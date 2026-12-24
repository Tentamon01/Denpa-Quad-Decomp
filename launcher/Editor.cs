using System;
using System.Collections.Generic;
using System.Drawing;
using System.IO;
using System.IO.Compression;
using System.Linq;
using System.Text;
using System.Windows.Forms;
namespace DenpaLauncher;

// The game editor (only in the developer's builds, see DenpaLauncher.csproj). It shows the tables of the player's own copy and writes only the differences, to edits\changes.txt next to the games' programs;
// the game lays them over its tables in memory (src/dev/edits.cpp), also while it is running. No file of the game is changed.
sealed class GameTables
{
    public sealed record Table(int Rows, int Step, byte[] Data);
    readonly Dictionary<string, Table> tables = new(); public readonly List<string> Texts = new();
    public Table this[string n] => tables[n];
    public GameTables(string rom)
    {
        using var file = new GameFile(rom); var d = file.Data("56562135") ?? throw new InvalidDataException("The game's tables are not in this file."); int parts = BitConverter.ToInt32(d, 8);
        for (int i = 0; i < parts; ++i)
        {
            int size = BitConverter.ToInt32(d, 12 + i * 28 + 8), at = BitConverter.ToInt32(d, 12 + i * 28 + 12); if (at < 0 || size < 4 || at + (long)size > d.Length || d[at] != 'P' || d[at + 1] != 'K') continue;
            using var zip = new ZipArchive(new MemoryStream(d, at, size));
            foreach (var e in zip.Entries)
            {
                using var s = e.Open(); using var m = new MemoryStream(); s.CopyTo(m); var b = m.ToArray();
                if (e.Name == "MessageSystemCommon_US.gsmb") ReadTexts(b);
                else if (e.Name.EndsWith(".bin") && b.Length > 32) { int rows = BitConverter.ToInt32(b, 0), step = BitConverter.ToInt32(b, 4), from = BitConverter.ToInt32(b, 16); if (rows > 0 && step > 0 && from > 0 && from + (long)rows * step <= b.Length) tables[e.Name[..^4]] = new(rows, step, b.AsSpan(from, rows * step).ToArray()); }
            }
        }
        if (Texts.Count == 0) throw new InvalidDataException("The game's texts are not in this file.");
    }
    void ReadTexts(byte[] b)
    {
        int n = BitConverter.ToInt32(b, 12), start = BitConverter.ToInt32(b, 28);
        for (int i = 0; i < n; ++i) { int a = start + BitConverter.ToInt32(b, 32 + i * 4) + 2; var t = new StringBuilder(); for (; a + 1 < b.Length; a += 2) { char c = (char)(b[a] | b[a + 1] << 8); if (c == 0) break; t.Append(c); } Texts.Add(t.ToString()); }
    }
}

class EditorPage : PagePanel
{
    // one number inside a row. Kind: a number, or a choice from a list (items, skills, attacks, drop chances)
    enum Kind { Number, Item, Skill, Attack, Chance, Growth, Yes, Decimal }
    sealed record Field(string Name, int Bit, int Bits, bool Signed = false, Kind Kind = Kind.Number, string Help = "");
    sealed record Row(int Index, string Name, int NameText = -1, int AboutText = -1) { public override string ToString() => Name; }
    sealed record Category(string Name, string Table, List<Row> Rows, Func<int, Field[]> Fields, string About) { public override string ToString() => Name; }
    readonly string root; readonly Func<(string Exe, string Data, string Rom)?> game; GameTables t; bool filling;
    readonly SortedDictionary<(string Table, int Row, int Bit, int Bits), uint> changes = new(); readonly SortedDictionary<int, string> texts = new(); int cap = 999;
    readonly ComboBox kinds = new() { DropDownStyle = ComboBoxStyle.DropDownList }; readonly TextBox find = new() { PlaceholderText = "Search" }, name = new() { MaxLength = 60 }, about = new() { MaxLength = 200, Multiline = true };
    readonly ListBox list = new() { IntegralHeight = false, BorderStyle = BorderStyle.FixedSingle, DrawMode = DrawMode.OwnerDrawFixed, ItemHeight = 22 }; readonly Panel fields = new() { AutoScroll = true, BackColor = Color.White };
    readonly Label state = Say("", 26, 566), title = Say("", 330, 62), help = Say("", 330, 22), aboutLabel = Say("Text", 330, 130), nameLabel = Say("Name", 330, 98); readonly CheckBox use = new() { Text = "Use my changes", Checked = true, AutoSize = true, BackColor = Color.Transparent };
    readonly NumericUpDown percent = new() { Minimum = 1, Maximum = 1000, Value = 100, Width = 70 }, capBox = new() { Minimum = 1, Maximum = 9999, Value = 999, Width = 80 }; readonly ComboBox column = new() { DropDownStyle = ComboBoxStyle.DropDownList };
    (string Table, byte[] Data)? copied; readonly CardPanel card = new() { Accent = Theme.Rainbow[4], Band = 10 }; readonly List<Category> all = new();
    string FileName => Path.Combine(root, "edits", "changes.txt");
    static Label Say(string s, int x, int y) => new() { Text = s, BackColor = Color.Transparent, AutoSize = true, Location = new Point(x, y) };

    public EditorPage(string root, Func<(string, string, string)?> game)
    {
        this.root = root; this.game = game; Controls.Add(card); Resize += (_, _) => card.SetBounds(0, 0, Width, Height); title.Font = new Font(Theme.Display, 14f);
        void Put(Control c, int x, int y, int w, int h) { c.SetBounds(x, y, w, h); card.Controls.Add(c); }
        void B(string s, int x, int y, int w, Action a) { var b = new Button { Text = s, FlatStyle = FlatStyle.Flat, BackColor = Color.White }; b.Click += (_, _) => a(); Put(b, x, y, w, 32); }
        Put(kinds, 26, 24, 280, 28); Put(find, 26, 58, 280, 28); Put(list, 26, 92, 280, 440); foreach (var l in new[] { state, title, help, nameLabel, aboutLabel }) card.Controls.Add(l); help.AutoSize = false; help.SetBounds(332, 24, 600, 34);
        Put(name, 400, 95, 250, 28); Put(about, 400, 127, 530, 44); Put(fields, 330, 178, 602, 300);
        B("Put this one back", 660, 92, 134, () => { if (Current is { } r) { Forget(r); Fill(); } }); B("Copy", 800, 92, 60, Copy); B("Paste", 866, 92, 64, Paste);
        card.Controls.Add(Say("Whole list:", 330, 492)); Put(column, 408, 488, 220, 28); Put(percent, 638, 488, 70, 28); card.Controls.Add(Say("% of the original", 712, 492)); B("Apply", 850, 486, 80, Scale);
        card.Controls.Add(Say("Greatest stat of a Denpa Man:", 330, 530)); Put(capBox, 540, 526, 80, 28); use.Location = new Point(636, 529); card.Controls.Add(use); B("Put everything back", 780, 524, 150, () => { if (Asking("Put everything back to how the game has it?")) { changes.Clear(); texts.Clear(); cap = 999; capBox.Value = 999; Save(); Fill(); } });
        kinds.SelectedIndexChanged += (_, _) => FillList(); find.TextChanged += (_, _) => FillList(); list.SelectedIndexChanged += (_, _) => Fill(); use.CheckedChanged += (_, _) => { if (!filling) Save(); }; capBox.ValueChanged += (_, _) => { if (filling) return; cap = (int)capBox.Value; Save(); };
        name.TextChanged += (_, _) => Words(name, Current?.NameText ?? -1); about.TextChanged += (_, _) => Words(about, Current?.AboutText ?? -1);
        list.DrawItem += (_, e) =>
        {
            if (e.Index < 0) return; e.DrawBackground(); var r = (Row)list.Items[e.Index]; bool mine = Changed(r);
            TextRenderer.DrawText(e.Graphics, (mine ? "● " : "") + Shown(r), Font, e.Bounds, (e.State & DrawItemState.Selected) != 0 ? SystemColors.HighlightText : mine ? Color.FromArgb(190, 90, 0) : ForeColor, TextFormatFlags.Left | TextFormatFlags.VerticalCenter | TextFormatFlags.EndEllipsis);
        };
    }
    bool Asking(string q) => MessageBox.Show(this, q, "Editor", MessageBoxButtons.YesNo, MessageBoxIcon.Question) == DialogResult.Yes;
    public void Opened()
    {
        if (t != null) return; if (game() is not { } g) { state.Text = "Set up the first game on the Games page first."; return; }
        try { t = new GameTables(g.Rom); Read(); Build(); state.Text = "Changes are kept at once. A running game follows them."; } catch (Exception e) when (e is IOException or InvalidDataException or KeyNotFoundException) { t = null; state.Text = e.Message; }
    }

    // ---- what the tables mean ----
    Category Cat => kinds.SelectedItem as Category; Row Current => list.SelectedItem as Row;
    string Words(long n) => n < 0 ? "" : texts.TryGetValue((int)n, out var s) ? s : n < t.Texts.Count ? t.Texts[(int)n] : "";
    string Flat(long n) => Words(n).Replace('\n', ' ').Trim();
    string Shown(Row r) => r.NameText >= 0 && texts.ContainsKey(r.NameText) ? $"{r.Index}  {Flat(r.NameText)}" : r.Name;
    uint Original(string table, int row, int bit, int bits) { var a = t[table]; ulong v = 0; int at = row * a.Step; for (int i = 0; i < 8 && bit / 8 + i < a.Step; ++i) v |= (ulong)a.Data[at + bit / 8 + i] << (i * 8); return (uint)(v >> bit % 8 & (bits == 32 ? 0xffffffffUL : (1UL << bits) - 1)); }
    uint Get(string table, int row, int bit, int bits) => changes.TryGetValue((table, row, bit, bits), out var v) ? v : Original(table, row, bit, bits);
    static long Signed(uint v, Field f) => f.Signed && (v >> (f.Bits - 1) & 1) != 0 ? (long)v - (1L << f.Bits) : v;
    string Item(int i) => i == 0 ? "(nothing)" : $"{i}  {Flat(Get("itemData", i, 0, 32))}"; string Skill(int i) => i == 0 ? "(nothing)" : $"{i}  {Flat(Get("skillData", i, 0, 32))}";
    const int NewTexts = 20000;      // names and descriptions for free items: numbers behind the game's own
    void Build()
    {
        all.Clear(); var none = Array.Empty<Field>(); Field F(string n, int b, int w, bool s = false, Kind k = Kind.Number, string h = "") => new(n, b, w, s, k, h);
        List<Row> Rows(string table, Func<int, string> n, Func<int, int> nt = null, Func<int, int> at = null) => Enumerable.Range(0, t[table].Rows).Where(i => n(i) != null).Select(i => new Row(i, $"{i}  {n(i)}", nt?.Invoke(i) ?? -1, at?.Invoke(i) ?? -1)).ToList();
        int Species(int i) => (int)Original("monsterBattleParameter", i, 0x2c * 8, 8);
        var enemy = new[] { F("Level", 0, 7), F("HP, greatest", 7, 15), F("HP, smallest", 0x88, 15), F("Attack, greatest", 22, 10), F("Attack, smallest", 0xa0, 10), F("Defense, greatest", 32, 10), F("Defense, smallest", 0xaa, 10), F("Speed, greatest", 42, 10), F("Speed, smallest", 0xb4, 10), F("Evade", 0xd3, 3),
            F("EXP", 76, 16), F("Gold", 0x60, 16), F("Item 1", 55, 9, k: Kind.Item), F("Item 1, chance class", 52, 3, k: Kind.Chance), F("Item 2", 67, 9, k: Kind.Item), F("Item 2, chance class", 64, 3, k: Kind.Chance) }.Concat(Enumerable.Range(0, 6).Select(k => F($"Attack {k + 1}", (0x20 + k * 2) * 8, 16, k: Kind.Attack))).ToArray();
        all.Add(new("Enemies", "monsterBattleParameter", Rows("monsterBattleParameter", i => i == 0 ? null : $"{Flat(502 + Species(i))}, Lv {Original("monsterBattleParameter", i, 0, 7)}", i => 502 + Species(i)), _ => enemy, "Every enemy gets values between smallest and greatest. A name belongs to all enemies of that kind."));
        var users = new Dictionary<uint, SortedSet<string>>(); for (int i = 1; i < t["monsterBattleParameter"].Rows; ++i) for (int k = 0; k < 6; ++k) { var a = Original("monsterBattleParameter", i, (0x20 + k * 2) * 8, 16); if (a != 0) (users.TryGetValue(a, out var s) ? s : users[a] = new()).Add(Flat(502 + Species(i))); }
        string Users(int i) => users.TryGetValue((uint)i, out var s) ? string.Join(", ", s) : "(not used)";
        all.Add(new("Enemy attacks", "monsterAttackSkill", Rows("monsterAttackSkill", i => i == 0 ? null : Users(i)), _ => new[] { F("Strength in %", 64, 32, k: Kind.Decimal, h: "0: a fixed amount, below"), F("Fixed amount, smallest", 96, 16), F("Fixed amount, greatest", 112, 16) }, "The list says who uses the attack."));
        bool Free(int i) => Original("itemData", i, 0, 32) == 0;
        all.Add(new("Items", "itemData", Rows("itemData", i => i == 0 ? null : Free(i) ? "(free)" : Flat(Original("itemData", i, 0, 32)), i => Free(i) ? NewTexts + i * 2 : (int)Original("itemData", i, 0, 32), i => Free(i) ? NewTexts + i * 2 + 1 : (int)Original("itemData", i, 32, 32)),
            i => new[] { F("Price", 0x60, 32), F("Sells for", 0x80, 32) }.Concat(Equips(i) ? EquipFields : new[] { F("What it does", 0x40, 32, k: Kind.Skill) }).ToArray(), "A new item: Copy one that is alike, Paste it onto a (free) one, then change its name and numbers."));
        var skill = new[] { F("AP needed", 18 * 8, 16), F("Amount, smallest", 20 * 8, 16), F("Amount, greatest", 22 * 8, 16) };
        all.Add(new("Skills", "skillData", Rows("skillData", i => Flat(Original("skillData", i, 0, 32)) is { Length: > 0 } s && i > 1 ? s : null, i => (int)Original("skillData", i, 0, 32), i => (int)Original("skillData", i, 32, 32)), _ => skill, "Skills of the antennas and of items."));
        var antenna = Enumerable.Range(0, 4).SelectMany(k => new[] { F($"Skill {k + 1}", (4 + k * 4) * 8, 16, k: Kind.Skill), F($"Skill {k + 1}, from level", (6 + k * 4) * 8, 8, h: "100: never") }).Append(F("Growth", 0x15 * 8, 3, k: Kind.Growth)).ToArray();
        all.Add(new("Antennas", "skillGroup", Rows("skillGroup", i => i == 0 ? "No antenna" : Flat(Original("skillGroup", i, 0, 32)), i => i == 0 ? -1 : (int)Original("skillGroup", i, 0, 32)), _ => antenna, "Which skill an antenna learns, at which level, and how its owner grows."));
        for (int g = 0; g < 7; ++g)
        {
            int k = g, b = g * 96; var f = new[] { F("HP", b + 20, 12), F("AP", b + 32, 12), F("Attack", b + 44, 10), F("Defense", b + 54, 10), F("Speed", b + 64, 8), F("EXP needed in all", b + 72, 24) };
            all.Add(new("Growth " + GrowthName(k), "levelData", Rows("levelData", i => $"Level {i + 1}").Select(r => r with { Name = $"Level {r.Index + 1}" }).ToList(), _ => f, "Stats at each level, before the body's percentages and the equipment."));
        }
        var body = new[] { F("HP %", 0x13 * 8, 8), F("Attack %", 0x14 * 8, 8), F("Defense %", 0x15 * 8, 8), F("Speed %", 0x16 * 8, 8), F("Evade", 0x11 * 8, 8), F("EXP needed %", 0x12 * 8, 8) };
        all.Add(new("Bodies", "bodyData", Rows("bodyData", i => "Body"), _ => body, "How a Denpa Man's shape changes the stats of the growth tables."));
        var shops = new List<Row>(); var group = t["shopItemGroup"]; for (int s = 0; s < group.Rows; ++s) for (int i = (int)Original("shopItemGroup", s, 0, 16), e = (int)Original("shopItemGroup", s, 16, 16); i <= e && i < t["shopItemData"].Rows; ++i) shops.Add(new(i, $"Shop step {s + 1}: {Item((int)Original("shopItemData", i, 0, 16))}"));
        all.Add(new("Shops", "shopItemData", shops, _ => new[] { F("Item", 0, 16, k: Kind.Item) }, "The shop grows with the story: every step has its own list."));
        filling = true; kinds.Items.Clear(); kinds.Items.AddRange(all.ToArray()); filling = false; kinds.SelectedIndex = 0;
    }
    // an item that can be put on: its values are in a table of their own, whose row the item names
    bool Equips(int i) => Get("itemData", i, 0x14 * 8, 8) == 1 && Get("itemData", i, 0x1a * 8, 8) == 3 && Get("itemData", i, 0x19 * 8, 8) != 0;
    const int InEquip = 1 << 20;      // (fields with this mark are in the equipment's row)
    static readonly Field[] EquipFields = new Field[] { new("Kept in equipment row", 0x19 * 8, 8, Help: "a new item needs a row of its own"),
        new("HP +", InEquip + 0xd * 8, 8), new("AP +", InEquip + 0x12 * 8, 8), new("Attack", InEquip + 0xe * 8, 8, true), new("Defense", InEquip + 0xf * 8, 8, true), new("Speed", InEquip + 0x10 * 8, 8, true), new("Evade", InEquip + 0x11 * 8, 8, true) }
        .Concat(new[] { "Fire", "Water", "Ice", "Earth", "Wind", "Darkness" }.Select((n, i) => new Field($"Resists {n}", InEquip + i * 3, 3))).Concat(new[] { "Poison", "Fatal", "Burn", "Sleep", "Paralyzed", "Frozen", "Blind" }.Select((n, i) => new Field($"Protects: {n}", InEquip + 32 + i * 3, 3, Help: "5: fully")))
        .Concat(new[] { "Fire", "Water", "Ice", "Earth", "Wind", "Light" }.Select((n, i) => new Field($"Attacks with {n}", InEquip + 0xa * 8 + i, 1, Kind: Kind.Yes))).Append(new("Can hit ghosts", InEquip + 0x13 * 8 + 4, 1, Kind: Kind.Yes)).ToArray();
    (string Table, int Row, int Bit, int Bits) Key(Row r, Field f) => f.Bit >= InEquip ? ("equipData", (int)Get("itemData", r.Index, 0x19 * 8, 8), f.Bit - InEquip, f.Bits) : (Cat.Table, r.Index, f.Bit, f.Bits);
    string GrowthName(int k) { var who = Enumerable.Range(0, t["skillGroup"].Rows).Where(i => Original("skillGroup", i, 0x15 * 8, 3) == k).Select(i => i == 0 ? "No antenna" : Flat(Original("skillGroup", i, 0, 32))).Distinct().ToList(); return $"{k + 1}: " + (who.Count == 0 ? "(not used)" : string.Join(", ", who.Take(3)) + (who.Count > 3 ? " ..." : "")); }

    // ---- the page ----
    void FillList()
    {
        if (filling || Cat is not { } c) return; list.BeginUpdate(); list.Items.Clear(); foreach (var r in c.Rows) if (find.Text.Length == 0 || Shown(r).Contains(find.Text, StringComparison.CurrentCultureIgnoreCase)) list.Items.Add(r); list.EndUpdate(); help.Text = c.About;
        column.Items.Clear(); if (c.Table != "itemData") foreach (var f in c.Fields(c.Rows[0].Index)) { if (f.Kind is Kind.Number or Kind.Decimal) column.Items.Add(f.Name); } else column.Items.AddRange(new object[] { "Price", "Sells for" }); if (column.Items.Count > 0) column.SelectedIndex = 0;
        if (list.Items.Count > 0) list.SelectedIndex = 0; else Fill();
    }
    bool Changed(Row r) => changes.Keys.Any(k => k.Table == Cat.Table && k.Row == r.Index && (k.Table != "levelData" || Cat.Fields(0).Any(f => f.Bit == k.Bit))) || r.NameText >= 0 && texts.ContainsKey(r.NameText) || r.AboutText >= 0 && texts.ContainsKey(r.AboutText)
        || Cat.Table == "itemData" && Equips(r.Index) && changes.Keys.Any(k => k.Table == "equipData" && k.Row == Get("itemData", r.Index, 0x19 * 8, 8));
    void Fill()
    {
        filling = true; fields.SuspendLayout(); foreach (var c in fields.Controls.Cast<Control>().ToArray()) c.Dispose(); fields.Controls.Clear(); fields.AutoScrollPosition = new Point(0, 0); var r = Current;
        title.Text = r == null ? "" : Shown(r); name.Visible = nameLabel.Visible = r?.NameText >= 0; about.Visible = aboutLabel.Visible = r?.AboutText >= 0; name.Text = Flat(r?.NameText ?? -1); about.Text = Words(r?.AboutText ?? -1).Replace("\n", "\r\n");
        if (r != null) { int n = 0; foreach (var f in Cat.Fields(r.Index)) { AddField(r, f, n % 2 * 292, n / 2 * 54); ++n; } }
        fields.ResumeLayout(); filling = false;
    }
    void AddField(Row r, Field f, int x, int y)
    {
        var key = Key(r, f); uint was = Original(key.Table, key.Row, key.Bit, key.Bits), v = Get(key.Table, key.Row, key.Bit, key.Bits); var label = Say("", x + 8, y + 2); fields.Controls.Add(label); Control box;
        string As(uint u) => f.Kind switch { Kind.Decimal => BitConverter.UInt32BitsToSingle(u).ToString("0.##"), Kind.Item => Item((int)u), Kind.Skill => Skill((int)u), Kind.Yes => u != 0 ? "yes" : "no", Kind.Growth => GrowthName((int)u), _ => Signed(u, f).ToString() };
        void Tell() { bool mine = changes.ContainsKey(key); label.Text = f.Name + (mine ? $"  (was {As(was)})" : f.Help.Length > 0 ? $"  ({f.Help})" : ""); label.ForeColor = mine ? Color.FromArgb(190, 90, 0) : ForeColor; }
        void Take(uint n) { if (filling) return; if (n == was) changes.Remove(key); else changes[key] = n; Tell(); Save(); list.Invalidate(); if (f.Bit == 0x19 * 8 && Cat.Table == "itemData") BeginInvoke(Fill); }
        uint mask = f.Bits == 32 ? 0xffffffff : (1u << f.Bits) - 1;
        if (f.Kind is Kind.Number or Kind.Decimal)
        {
            var n = new NumericUpDown { Width = 130, DecimalPlaces = f.Kind == Kind.Decimal ? 1 : 0 }; if (f.Kind == Kind.Decimal) { n.Minimum = -1000; n.Maximum = 100000; n.Value = (decimal)Math.Clamp(BitConverter.UInt32BitsToSingle(v), -1000f, 100000f); n.ValueChanged += (_, _) => Take(BitConverter.SingleToUInt32Bits((float)n.Value)); }
            else { n.Minimum = f.Signed ? -(1L << (f.Bits - 1)) : 0; n.Maximum = f.Bits == 32 ? 9999999 : f.Signed ? (1L << (f.Bits - 1)) - 1 : mask; n.Value = Math.Clamp(Signed(v, f), n.Minimum, n.Maximum); n.ValueChanged += (_, _) => Take((uint)(long)n.Value & mask); } box = n;
        }
        else
        {
            var c = new ComboBox { DropDownStyle = ComboBoxStyle.DropDownList, Width = 262, DropDownWidth = 360, MaxDropDownItems = 20 }; int count = f.Kind switch { Kind.Item => t["itemData"].Rows, Kind.Skill => t["skillData"].Rows, Kind.Attack => t["monsterAttackSkill"].Rows, Kind.Growth => 7, Kind.Yes => 2, _ => 8 };
            var attacks = all.FirstOrDefault(a => a.Table == "monsterAttackSkill"); for (int i = 0; i < count; ++i) c.Items.Add(f.Kind switch { Kind.Attack => i == 0 ? "(nothing)" : attacks!.Rows.First(a => a.Index == i).Name, Kind.Chance => $"Class {i}", _ => As((uint)i) });
            if (v < count) c.SelectedIndex = (int)v; c.SelectedIndexChanged += (_, _) => Take((uint)c.SelectedIndex); c.MouseWheel += (_, e) => ((HandledMouseEventArgs)e).Handled = !c.DroppedDown; box = c;
        }
        box.Location = new Point(x + 8, y + 22); fields.Controls.Add(box); Tell();
    }
    void Words(TextBox b, int n)
    {
        if (filling || n < 0) return; var s = b.Text.Replace("\r\n", "\n"); if (n < t.Texts.Count && (b == name ? s == t.Texts[n].Replace('\n', ' ').Trim() : s == t.Texts[n]) || n >= t.Texts.Count && s.Length == 0) texts.Remove(n); else texts[n] = s;
        if (n >= NewTexts) { int row = (n - NewTexts) / 2; Mark("itemData", row, (n & 1) == 0 ? 0 : 32, 32, texts.ContainsKey(n) ? (uint)n : 0); } title.Text = Current == null ? "" : Shown(Current); Save(); list.Invalidate();
    }
    void Mark(string table, int row, int bit, int bits, uint v) { if (v == Original(table, row, bit, bits)) changes.Remove((table, row, bit, bits)); else changes[(table, row, bit, bits)] = v; }
    void Forget(Row r)
    {
        int equip = Cat.Table == "itemData" && Equips(r.Index) ? (int)Get("itemData", r.Index, 0x19 * 8, 8) : -1; var mine = Cat.Table == "levelData" ? Cat.Fields(0).Select(f => f.Bit).ToHashSet() : null;
        foreach (var k in changes.Keys.Where(k => k.Table == Cat.Table && k.Row == r.Index && (mine == null || mine.Contains(k.Bit)) || k.Table == "equipData" && k.Row == equip).ToList()) changes.Remove(k); texts.Remove(r.NameText); texts.Remove(r.AboutText); Save(); list.Invalidate();
    }
    byte[] Now(string table, int row) { var a = t[table]; var d = a.Data.AsSpan(row * a.Step, a.Step).ToArray(); foreach (var (k, v) in changes) if (k.Table == table && k.Row == row) for (int i = 0; i < k.Bits; ++i) { int b = k.Bit + i; d[b / 8] = (byte)(d[b / 8] & ~(1 << b % 8) | (int)(v >> i & 1) << b % 8); } return d; }
    void Copy() { if (Current is not { } r) return; copied = (Cat.Table, Now(Cat.Table, r.Index)); state.Text = $"Copied: {Shown(r)}. Choose another one and press Paste."; }
    void Paste()
    {
        if (Current is not { } r || copied is not { } c || c.Table != Cat.Table) { state.Text = "Copy something from this list first."; return; } Forget(r); int from = Cat.Table is "itemData" or "skillData" ? 8 : Cat.Table == "skillGroup" ? 4 : 0;      // (names stay)
        for (int i = from; i < c.Data.Length; ++i) Whole(Cat.Table, r.Index, i, c.Data[i], Cat.Table == "levelData" ? Cat.Fields(0) : Cat.Fields(r.Index));
        Tidy(r); if (r.NameText >= NewTexts) { texts[r.NameText] = "New item"; texts[r.AboutText] = "..."; Mark("itemData", r.Index, 0, 32, (uint)r.NameText); Mark("itemData", r.Index, 32, 32, (uint)r.AboutText); } Save(); Fill(); list.Invalidate();
    }
    void Whole(string table, int row, int at, byte v, Field[] _) => Mark(table, row, at * 8, 8, v);
    // changes made byte by byte are turned into changes of whole fields where they belong to one, so that the page and the file name each thing once
    void Tidy(Row r)
    {
        var d = Now(Cat.Table, r.Index); uint At(int bit, int bits) { ulong v = 0; for (int i = 0; i < 8 && bit / 8 + i < d.Length; ++i) v |= (ulong)d[bit / 8 + i] << (i * 8); return (uint)(v >> bit % 8 & (bits == 32 ? 0xffffffffUL : (1UL << bits) - 1)); }
        foreach (var k in changes.Keys.Where(k => k.Table == Cat.Table && k.Row == r.Index).ToList()) changes.Remove(k); var owned = new HashSet<int>(); if (Cat.Table is "itemData" or "skillData") for (int i = 0; i < 64; ++i) owned.Add(i);
        foreach (var f in Cat.Fields(r.Index).Concat(Cat.Table == "itemData" ? new Field[] { new("", 0x40, 32), new("", 0x19 * 8, 8), new("", 0x14 * 8, 8), new("", 0x1a * 8, 8) } : Array.Empty<Field>())) { if (f.Bit >= InEquip || owned.Contains(f.Bit)) continue; Mark(Cat.Table, r.Index, f.Bit, f.Bits, At(f.Bit, f.Bits)); for (int i = 0; i < f.Bits; ++i) owned.Add(f.Bit + i); }
        for (int b = 0; b < d.Length * 8; ++b) if (!owned.Contains(b)) Mark(Cat.Table, r.Index, b, 1, At(b, 1));
    }
    void Scale()
    {
        if (Cat is not { } c || column.SelectedItem is not string n) return;
        foreach (var r in c.Rows) { var f = c.Fields(r.Index).First(x => x.Name == n); var k = Key(r, f); var o = Original(k.Table, k.Row, k.Bit, k.Bits); if (f.Kind == Kind.Decimal) { Mark(k.Table, k.Row, k.Bit, k.Bits, BitConverter.SingleToUInt32Bits(BitConverter.UInt32BitsToSingle(o) * (float)percent.Value / 100)); continue; }
            long most = f.Bits == 32 ? 9999999 : f.Signed ? (1L << (f.Bits - 1)) - 1 : (1L << f.Bits) - 1, v = Signed(o, f), w = (long)Math.Round(v * percent.Value / 100); if (v > 0 && w == 0) w = 1; Mark(k.Table, k.Row, k.Bit, k.Bits, (uint)Math.Min(w, most) & (f.Bits == 32 ? 0xffffffff : (1u << f.Bits) - 1)); }
        Save(); Fill(); list.Invalidate(); state.Text = $"{c.Name}: {n} is now {percent.Value}% of the original, for the whole list.";
    }

    // for checking, through the page's own controls: "list;row;field;value", also "list;row;copy", "...;paste", "...;back", "list;;column;percent"
    internal string Try(string line)
    {
        var p = line.Split(';'); kinds.SelectedItem = all.First(c => c.Name.StartsWith(p[0])); if (p[1] == "") { column.SelectedItem = p[2]; percent.Value = int.Parse(p[3]); Scale(); return state.Text; }
        list.SelectedItem = list.Items.Cast<Row>().First(r => r.Index == int.Parse(p[1])); if (p[2] == "copy") { Copy(); return state.Text; } if (p[2] == "paste") { Paste(); return state.Text; } if (p[2] == "back") { Forget(Current); Fill(); return state.Text; }
        if (p[2] is "name" or "about") { (p[2] == "name" ? name : about).Text = p[3]; return title.Text; }
        var labels = fields.Controls.Cast<Control>().ToList(); int i = labels.FindIndex(c => c is Label && (c.Text == p[2] || c.Text.StartsWith(p[2] + "  ("))); if (i < 0) return "no field " + p[2]; var box = labels[i + 1];
        if (box is NumericUpDown n) n.Value = decimal.Parse(p[3]); else ((ComboBox)box).SelectedIndex = int.Parse(p[3]); return labels[i].Text;
    }

    // ---- the file ----
    void Read()
    {
        changes.Clear(); texts.Clear(); cap = 999; filling = true; use.Checked = true;
        if (File.Exists(FileName)) foreach (var l in File.ReadAllLines(FileName))
        {
            var p = l.Split(' '); if (p[0] == "off") use.Checked = false; else if (p[0] == "cap" && p.Length == 2 && int.TryParse(p[1], out var c)) cap = Math.Clamp(c, 1, 9999);
            else if (p[0] == "text" && p.Length >= 2 && int.TryParse(p[1], out var n)) texts[n] = string.Join(' ', p.Skip(2)).Replace("\\n", "\n");
            else if (p[0] == "set" && p.Length == 6 && int.TryParse(p[2], out var row) && int.TryParse(p[3], out var bit) && int.TryParse(p[4], out var bits) && uint.TryParse(p[5], out var v)) changes[(p[1], row, bit, bits)] = v;
        }
        capBox.Value = cap; filling = false;
    }
    void Save()
    {
        var o = new StringBuilder("# Changes made with the editor of the launcher. The game's own files stay as they are.\n"); if (!use.Checked) o.Append("off\n"); if (cap != 999) o.Append($"cap {cap}\n");
        foreach (var (k, v) in changes) o.Append($"set {k.Table} {k.Row} {k.Bit} {k.Bits} {v}\n"); foreach (var (n, s) in texts) o.Append($"text {n} {s.Replace("\n", "\\n")}\n");
        try { Directory.CreateDirectory(Path.GetDirectoryName(FileName)!); File.WriteAllText(FileName + ".new", o.ToString()); File.Move(FileName + ".new", FileName, true); state.Text = use.Checked ? $"Kept: {changes.Count + texts.Count} changes. A running game follows them." : "Your changes are kept, but the game does not use them."; }
        catch (Exception e) when (e is IOException or UnauthorizedAccessException) { state.Text = "Could not be kept: " + e.Message; }
    }
}
