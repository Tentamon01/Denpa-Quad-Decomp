using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Drawing;
using System.IO;
using System.IO.MemoryMappedFiles;
using System.Linq;
using System.Windows.Forms;
namespace DenpaLauncher;

// The controls of the real-time corruptor. The corrupting is done by the game (src/platform/corrupt_win32.cpp), when it was started from here; both share one piece of memory, laid out as corrupt::Shared.
class CorruptorPage : PagePanel
{
    enum F { Size, On, Engine, Amount, Every, Areas, Careful, Most, Burst, Stop, Undo, Replay, Steps, Done, Lasting, Count }
    const int Units = 64, UnitSize = 16, MostUnits = 1024, All = Units + UnitSize * MostUnits;
    static readonly (string Name, string What)[] Engines =
    {
        ("Nightmare", "changes single bytes: random, one more or one less"), ("Hellgenie", "changes bytes and keeps them that way"), ("Freeze", "holds numbers at what they are now"),
        ("Distortion", "brings old numbers back a little later"), ("Pipe", "keeps copying one place to another"), ("Vector", "swaps decimal numbers: shapes, sizes, movement"),
    };
    readonly MemoryMappedFile map = MemoryMappedFile.CreateOrOpen("Local\\DenpaCorruptor", All); readonly MemoryMappedViewAccessor m;
    readonly string root; readonly Func<(string Exe, string Data, string Rom)?> game; readonly ListBox kept = new() { IntegralHeight = false, BorderStyle = BorderStyle.FixedSingle }; readonly Label state = Say("", 24, 0);
    readonly System.Windows.Forms.Timer timer = new() { Interval = 300 }; Process running; string ended = "";
    uint Get(F f) => m.ReadUInt32((int)f * 4); void Set(F f, uint v) => m.Write((int)f * 4, v); void Ask(F f) => Set(f, Get(f) + 1);
    string Folder => Path.Combine(root, "corruptions");
    static Label Say(string t, int x, int y) => new() { Text = t, BackColor = Color.Transparent, AutoSize = true, Location = new Point(x, y) };

    public CorruptorPage(string root, Func<(string, string, string)?> game)
    {
        this.root = root; this.game = game; m = map.CreateViewAccessor(0, All);
        if (Get(F.Size) != All) { Set(F.Amount, 10); Set(F.Every, 30); Set(F.Areas, 3); Set(F.Careful, 1); Set(F.Most, 100); Set(F.Size, All); }
        Set(F.On, 0);
        var card = new CardPanel { Accent = Theme.Rainbow[0], Band = 10 }; Controls.Add(card); Resize += (_, _) => card.SetBounds(0, 0, Width, 600);
        card.Controls.Add(new Label { Text = "Corruptor", Font = new Font(Theme.Display, 14f), BackColor = Color.Transparent, AutoSize = true, Location = new Point(24, 26) });
        card.Controls.Add(Say("Breaks the game on purpose while it runs. No file is changed: it plays on a copy of your saves and backs yours up first (save_backups).", 28, 58));
        Button B(string t, int x, int y, int w, Action a) { var b = new Button { Text = t, FlatStyle = FlatStyle.Flat, BackColor = Color.White, Location = new Point(x, y), Size = new Size(w, 34) }; b.Click += (_, _) => a(); card.Controls.Add(b); return b; }
        B("Start the game", 28, 90, 180, Start); state.Location = new Point(224, 98); card.Controls.Add(state);

        card.Controls.Add(Say("Engine", 28, 146)); var engine = new ComboBox { DropDownStyle = ComboBoxStyle.DropDownList, Location = new Point(190, 142), Width = 440 };
        engine.Items.AddRange(Engines.Select(e => (object)$"{e.Name}: {e.What}").ToArray()); engine.SelectedIndex = (int)Math.Min(Get(F.Engine), 5); engine.SelectedIndexChanged += (_, _) => Set(F.Engine, (uint)engine.SelectedIndex); card.Controls.Add(engine);
        void Number(string label, F f, int y, int most, string unit)
        {
            var n = new NumericUpDown { Minimum = 1, Maximum = most, Value = Math.Clamp((int)Get(f), 1, most), Location = new Point(190, y), Width = 90 }; n.ValueChanged += (_, _) => Set(f, (uint)n.Value);
            card.Controls.Add(Say(label, 28, y + 4)); card.Controls.Add(n); card.Controls.Add(Say(unit, 290, y + 4));
        }
        Number("Changes per burst", F.Amount, 180, MostUnits, ""); Number("A burst every", F.Every, 216, 3600, "steps of the game (30 or 60 a second)"); Number("At most", F.Most, 252, 4096, "lasting changes; the oldest end first");
        void Check(string t, int x, int y, bool on, Action<bool> a) { var c = new CheckBox { Text = t, BackColor = Color.Transparent, AutoSize = true, Location = new Point(x, y), Checked = on }; c.CheckedChanged += (_, _) => a(c.Checked); card.Controls.Add(c); }
        void Area(string t, int x, uint bit) => Check(t, x, 294, (Get(F.Areas) & bit) != 0, on => Set(F.Areas, on ? Get(F.Areas) | bit : Get(F.Areas) & ~bit));
        card.Controls.Add(Say("Where", 28, 295)); Area("Variables", 190, 1); Area("Everything loaded", 300, 2); Area("Graphics memory", 460, 4);
        Check("Careful: leave alone what looks like an address (the game lives much longer)", 28, 328, Get(F.Careful) != 0, on => Set(F.Careful, on ? 1u : 0));
        Check("Corrupt all the time", 28, 372, false, on => Set(F.On, on ? 1u : 0));
        B("One burst", 28, 408, 130, () => Ask(F.Burst)); B("Undo it", 166, 408, 130, () => Ask(F.Undo)); B("End lasting ones", 304, 408, 150, () => Ask(F.Stop)); B("Same burst again", 462, 408, 150, () => Ask(F.Replay));

        card.Controls.Add(Say("Kept bursts", 650, 118)); kept.SetBounds(650, 142, 290, 250); card.Controls.Add(kept); kept.DoubleClick += (_, _) => PlayKept();
        B("Keep the last", 650, 408, 140, Keep); B("Play", 798, 408, 142, PlayKept);
        List(); timer.Tick += (_, _) => Show_(); timer.Start(); Show_();
    }
    void Start()
    {
        if (running is { HasExited: false }) return; if (game() is not { } g) { MessageBox.Show(this, "Choose the file of game 1 on the Games page first.", "Corruptor"); return; }
        var s = new ProcessStartInfo(g.Exe) { WorkingDirectory = root, UseShellExecute = false, CreateNoWindow = true, ArgumentList = { g.Data, g.Rom } }; s.Environment["DENPA_CORRUPT"] = "1"; Set(F.Lasting, 0); ended = "";
        try { running = Process.Start(s); } catch (Exception e) { MessageBox.Show(this, e.Message, "Could not start the game"); }
    }
    void Show_()
    {
        if (running is { HasExited: true }) { ended = running.ExitCode == 0 ? "The game was closed." : "The game broke down. Start it again and go on."; running.Dispose(); running = null; }
        state.Text = running == null ? ended == "" ? "The game is not running." : ended : $"Running. Changes so far: {Get(F.Done)}, lasting now: {Get(F.Lasting)}, in the last burst: {Get(F.Count)}";
    }
    // a kept burst: one change per line, "engine address value extra"
    void Keep()
    {
        int n = (int)Math.Min(Get(F.Count), MostUnits); if (n == 0) return; Directory.CreateDirectory(Folder); int k = 1; while (File.Exists(Name(k))) ++k; string Name(int i) => Path.Combine(Folder, $"Burst {i:000}.txt");
        File.WriteAllLines(Name(k), Enumerable.Range(0, n).Select(i => string.Join(" ", Enumerable.Range(0, 4).Select(j => m.ReadUInt32(Units + i * UnitSize + j * 4).ToString("x8"))))); List(); kept.SelectedItem = $"Burst {k:000}";
    }
    void PlayKept()
    {
        if (kept.SelectedItem is not string s) return; var units = new List<uint[]>();
        try { foreach (var l in File.ReadLines(Path.Combine(Folder, s + ".txt")).Take(MostUnits)) { var v = l.Split(' ', StringSplitOptions.RemoveEmptyEntries).Select(x => Convert.ToUInt32(x, 16)).ToArray(); if (v.Length == 4) units.Add(v); } }
        catch (Exception e) { MessageBox.Show(this, e.Message, s); return; }
        for (int i = 0; i < units.Count; ++i) for (int j = 0; j < 4; ++j) m.Write(Units + i * UnitSize + j * 4, units[i][j]); Set(F.Count, (uint)units.Count); Ask(F.Replay);
    }
    void List() { kept.Items.Clear(); if (Directory.Exists(Folder)) kept.Items.AddRange(Directory.GetFiles(Folder, "*.txt").Select(f => (object)Path.GetFileNameWithoutExtension(f)).OrderBy(x => x).ToArray()); if (kept.Items.Count > 0) kept.SelectedIndex = kept.Items.Count - 1; }
    protected override void Dispose(bool d) { if (d) { Set(F.On, 0); timer.Dispose(); m.Dispose(); map.Dispose(); } base.Dispose(d); }
}
