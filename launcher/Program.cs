// Denpa Men PC launcher: starts the decompiled games, sets their options, and designs and keeps Denpa Men. No game data in it.
using System.Diagnostics;
namespace DenpaLauncher;

static class Program
{
    [STAThread]
    static void Main()
    {
        var args = Environment.GetCommandLineArgs();
        if (args.Length == 3 && args[1] == "--selftest")       // writes a known Denpa Man (Red, Cure: Poison) for checking
        { File.WriteAllText(args[2], new Denpa { Name = "Rosie", Color = 2, Antenna = 3 }.Serialize()); return; }
        if (args.Length == 4 && args[1] == "--setup") { MainForm.SetUp(int.Parse(args[2]), args[3]); return; }      // what "File..." does
        ApplicationConfiguration.Initialize();
        if (args.Length is 4 or 5 && args[1] == "--shot")          // renders a tab to a PNG (for checking the layout)
        {
            var f = new MainForm(); f.Show(); f.SelectTab(int.Parse(args[3])); Application.DoEvents();
            void Wait(int ms) { var w = Stopwatch.StartNew(); while (w.ElapsedMilliseconds < ms) { Application.DoEvents(); Thread.Sleep(5); } }
            if (int.Parse(args[3]) - 3 is >= 0 and var dev && dev < f.more.Count) { f.more[dev].Button.Press(); Wait(1500); }
            if (args.Length == 5) foreach (var name in args[4].Split('|')) { Control Find(Control c) { foreach (Control k in c.Controls) { if (k is ButtonBase && k.Text.StartsWith(name)) return k; if (Find(k) is { } x) return x; } return null; } var hit = Find(f); if (hit is Button b) b.PerformClick(); else if (hit is CheckBox x) x.Checked = !x.Checked; Wait(args[3] == "3" ? 2500 : 0); }      // presses buttons first
            for (int i = 0; i < 200 && args[3] == "1" && !f.HasPortrait; ++i) { Thread.Sleep(50); Application.DoEvents(); }
            using var bmp = new Bitmap(f.Width, f.Height); f.DrawToBitmap(bmp, new Rectangle(0, 0, f.Width, f.Height)); bmp.Save(args[2]); f.Close(); return;
        }
        if (args.Length == 3 && args[1] == "--turn")                // how smoothly the Denpa Man turns
        {
            var f = new MainForm(); f.Show(); f.SelectTab(1); var w = Stopwatch.StartNew(); while (!f.HasPortrait && w.ElapsedMilliseconds < 15000) { Thread.Sleep(5); Application.DoEvents(); }
            int n = 0; double paint = 0; f.portraits.Ready += _ => ++n; w.Restart(); var one = new Stopwatch();
            while (w.ElapsedMilliseconds < 4000) { f.preview.Turn = w.ElapsedMilliseconds / 12f % 360; f.AskPortrait(); one.Restart(); Application.DoEvents(); paint = Math.Max(paint, one.Elapsed.TotalMilliseconds); Thread.Sleep(8); }
            File.WriteAllText(args[2], $"{n / 4.0:0.0} pictures a second, longest pause {paint:0} ms"); f.Close(); return;
        }
#if DEV
        if (args.Length == 5 && args[1] == "--music")               // tries the music maker: a song or MIDI file, a folder for a recording, the song and the answers, a picture
        {
            var f = new MainForm(); f.Show(); f.more[2].Button.Press(); var page = (ComposerPage)f.more[2].Page; void Wait(int ms) { var w = Stopwatch.StartNew(); while (w.ElapsedMilliseconds < ms) { Application.DoEvents(); Thread.Sleep(5); } }
            var o = new List<string>(); page.Load(args[2]); page.SaveTo(Path.Combine(args[3], "test.denpasong")); page.ExportTo(Path.Combine(args[3], "test.ogg")); for (int i = 0; i < 400 && page.Last == ""; ++i) Wait(50); o.Add(page.Last); File.WriteAllText(Path.Combine(args[3], "test.hex"), page.AsHex() + "\n" + page.AsHex(240) + "\n" + page.AsHex(1000));
            page.Start(96); Wait(2500); o.Add("playing at tick " + page.At); using var bmp = new Bitmap(f.Width, f.Height); f.DrawToBitmap(bmp, new Rectangle(0, 0, f.Width, f.Height)); bmp.Save(args[4]); page.Stop(); Wait(300); o.Add("stopped, at " + page.At); o.Add(page.TryMouse()); File.WriteAllLines(Path.Combine(args[3], "answers.txt"), o); f.Close(); return;
        }
        if (args.Length == 5 && args[1] == "--edit")                // tries the editor: a file with one change in each line, a file for the answers, a picture
        {
            var f = new MainForm(); f.Show(); f.more[1].Button.Press(); Application.DoEvents(); var page = (EditorPage)f.more[1].Page; File.WriteAllLines(args[3], File.ReadAllLines(args[2]).Where(l => l.Length > 0).Select(l => { var a = page.Try(l); Application.DoEvents(); return l + " -> " + a; }));
            using var bmp = new Bitmap(f.Width, f.Height); f.DrawToBitmap(bmp, new Rectangle(0, 0, f.Width, f.Height)); bmp.Save(args[4]); f.Close(); return;
        }
#endif
        if (args.Length == 3 && args[1] == "--pages")               // how long the pages take to appear
        {
            var f = new MainForm(); f.Show(); Application.DoEvents(); var lines = new List<string>(); var w = Stopwatch.StartNew(); while (w.ElapsedMilliseconds < 2500) { Thread.Sleep(10); Application.DoEvents(); }
            for (int i = 0; i < 12; ++i) { w.Restart(); f.SelectTab(i % (3 + f.more.Count)); f.Update(); Application.DoEvents(); lines.Add($"page {i % (3 + f.more.Count)}: {w.Elapsed.TotalMilliseconds:0} ms"); }
            File.WriteAllLines(args[2], lines); f.Close(); return;
        }
        Application.Run(new MainForm());
    }
}

// Code: the SHA-256 of the program part of the one version that is decompiled; null while there is no decompilation yet
record GameInfo(int Number, string Title, string Subtitle, string Code = null) { public bool Playable => Code != null; public string Exe => $"denpa_decomp{Number}.exe"; }

class MainForm : Form
{
    static readonly GameInfo[] Games =
    {
        new(1, "The Denpa Men", "They Came By Wave", "BD2900DA82A5D64802535C5EA725D9BFFCBD172CFC5926EC8CE49054E71623B5"),
        new(2, "The Denpa Men 2", "Beyond the Waves", "583FAF3D7AFE911060E3C5950571AE7A0C0DB2FA283E4FAEA58B644BE526B20A"),
        new(3, "The Denpa Men 3", "The Rise of Digitoll"),
        new(4, "Denpa Ningen no RPG FREE!", "Japanese, free-to-play"),
    };
    readonly string root = AppContext.BaseDirectory;      // everything lies next to the launcher: the games' programs, data\, save\, art\, library\, roms.ini, settings.ini
    readonly WaveBackground bg = new() { Dock = DockStyle.Fill };
    Panel gamesPage, denpaPage, optionsPage; internal readonly List<(PillButton Button, Panel Page)> more = new();      // more: pages only the developer's builds have
    readonly PillButton navGames = new() { Text = "Games" }, navDenpa = new() { Text = "Denpa Men" }, navOptions = new() { Text = "Options" };

    public MainForm()
    {
        DenpaPreview.Root = root;
        Text = "Denpa Men PC";
        Icon = Icon.ExtractAssociatedIcon(Application.ExecutablePath);
        ClientSize = new Size(1000, 760);
        MinimumSize = new Size(1000, 760);
        StartPosition = FormStartPosition.CenterScreen;
        Font = new Font(Theme.Body, 9.5f);
        ForeColor = Theme.Ink;
        DoubleBuffered = true;
        bg.Bolts = BannerArt.BoltArt(root);
        bg.Paint += (_, e) =>
        {
            Theme.Smooth(e.Graphics);
            using var big = new Font(Theme.Display, 30f, FontStyle.Regular);
            Theme.RainbowText(e.Graphics, "Denpa Men PC", big, new PointF(26, 18));
            using var small = new Font(Theme.Body, 10f);
            using var b = new SolidBrush(Color.FromArgb(200, Theme.Ink));
            e.Graphics.DrawString("Catch the waves on your computer", small, b, 30, 72);
        };
        Controls.Add(bg);

        navGames.SetBounds(392, 34, 120, 46); navDenpa.SetBounds(520, 34, 150, 46); navOptions.SetBounds(678, 34, 120, 46);
        navGames.Click += (_, _) => SelectTab(0); navDenpa.Click += (_, _) => SelectTab(1); navOptions.Click += (_, _) => SelectTab(2);
        bg.Controls.Add(navGames); bg.Controls.Add(navDenpa); bg.Controls.Add(navOptions);

        (string, string, string)? Game1()
        {
            string exe = P(Games[0].Exe), data = P("data", "1"), rom = RomPath(Games[0]);
            return rom != null && File.Exists(rom) && File.Exists(exe) && File.Exists(Path.Combine(data, "code.bin")) ? (exe, data, rom) : null;
        }
        portraits = new Portraits(Game1);
#if DEV
        { var page = new CorruptorPage(root, Game1); var nav = new PillButton { Text = "Corruptor" }; nav.SetBounds(814, 6, 130, 32); nav.Click += (_, _) => { SelectTab(3); page.Opened(); }; bg.Controls.Add(nav); more.Add((nav, page)); }
        { var page = new EditorPage(root, Game1); var nav = new PillButton { Text = "Editor" }; nav.SetBounds(814, 40, 130, 32); nav.Click += (_, _) => { SelectTab(4); page.Opened(); }; bg.Controls.Add(nav); more.Add((nav, page)); }
        { var page = new ComposerPage(root, Game1); var nav = new PillButton { Text = "Music" }; nav.SetBounds(814, 74, 130, 32); nav.Click += (_, _) => { SelectTab(5); page.Opened(); }; bg.Controls.Add(nav); more.Add((nav, page)); }
#endif
        portraits.Ready += b => { preview.Real?.Dispose(); preview.Real = b; preview.Invalidate(); };
        preview.Turned += AskPortrait; FormClosed += (_, _) => portraits.Dispose();
        gamesPage = BuildGamesPage(); denpaPage = BuildDenpaPage(); optionsPage = BuildOptionsPage();
        foreach (var p in new[] { gamesPage, denpaPage, optionsPage }.Concat(more.Select(x => x.Page))) { p.SetBounds(16, 124, ClientSize.Width - 32, ClientSize.Height - 136); p.Anchor = AnchorStyles.Top | AnchorStyles.Bottom | AnchorStyles.Left | AnchorStyles.Right; bg.Controls.Add(p); }
        SelectTab(0);
    }

    void RefreshGames()
    {
        var old = gamesPage; var vis = old.Visible;
        gamesPage = BuildGamesPage();
        gamesPage.Bounds = old.Bounds; gamesPage.Anchor = old.Anchor; gamesPage.Visible = vis;
        old.Parent.Controls.Add(gamesPage); old.Parent.Controls.Remove(old); old.Dispose();
    }

    public void SelectTab(int i)
    {
        gamesPage.Visible = i == 0; denpaPage.Visible = i == 1; optionsPage.Visible = i == 2; for (int k = 0; k < more.Count; ++k) more[k].Page.Visible = i == 3 + k;
        navGames.Base = i == 0 ? Theme.Rainbow[1] : Color.FromArgb(150, 170, 200);
        navDenpa.Base = i == 1 ? Theme.Rainbow[5] : Color.FromArgb(150, 170, 200);
        navOptions.Base = i == 2 ? Theme.Rainbow[3] : Color.FromArgb(150, 170, 200);
        for (int k = 0; k < more.Count; ++k) { more[k].Button.Base = i == 3 + k ? Theme.Rainbow[0] : Color.FromArgb(150, 170, 200); more[k].Button.Invalidate(); } navGames.Invalidate(); navDenpa.Invalidate(); navOptions.Invalidate();
        if (i == 1) { portraits.Start(); preview.Note = portraits.Possible ? "One moment…" : "The picture needs game 1:\nchoose its file on the Games page."; } else portraits.Stop();
    }
    // the pages not shown yet are made ready once the window stands, so that the first visit is as quick as the next
    protected override void OnShown(EventArgs e)
    {
        base.OnShown(e); var t = new System.Windows.Forms.Timer { Interval = 60 }; var left = new Queue<Panel>(new[] { optionsPage, denpaPage }.Concat(more.Select(x => x.Page)));
        t.Tick += (_, _) => { if (left.Count == 0) { t.Dispose(); return; } var p = left.Dequeue(); if (p.Visible) return; using var b = new Bitmap(Math.Max(1, p.Width), Math.Max(1, p.Height)); p.DrawToBitmap(b, new Rectangle(Point.Empty, b.Size)); }; t.Start();
    }
    string P(params string[] parts) => Path.Combine(new[] { root }.Concat(parts).ToArray());

    // ------------------------------------------------------------------ game files
    // The player picks each game's file once; the choice is kept in roms.ini ("<n>=<path>").
    string RomsIni => P("roms.ini");
    string RomPath(GameInfo g)
    {
        if (!File.Exists(RomsIni)) return null;
        var line = File.ReadAllLines(RomsIni).LastOrDefault(l => l.StartsWith(g.Number + "=")); var path = line?[(line.IndexOf('=') + 1)..].Trim();
        return File.Exists(path) ? path : null;
    }
    void ChooseRom(GameInfo g)
    {
        using var dlg = new OpenFileDialog { Title = $"Choose your decrypted file for {g.Title}", Filter = "3DS game files (*.cxi;*.3ds;*.cci)|*.cxi;*.3ds;*.cci|All files (*.*)|*.*" };
        if (dlg.ShowDialog(this) != DialogResult.OK) return;
        try { SetUp(root, g, dlg.FileName); }
        catch (Exception ex) { MessageBox.Show(this, ex.Message, g.Title, MessageBoxButtons.OK, MessageBoxIcon.Warning); return; }
        DenpaArt.Reload(); bg.Bolts = BannerArt.BoltArt(root); bg.Invalidate(); RefreshGames();
    }
    // Takes what is needed out of the player's file: the program's data (the game itself is native code and reads the rest from the file) and the pictures for the launcher.
    static void SetUp(string root, GameInfo g, string rom)
    {
        using var file = new GameFile(rom); var dir = Path.Combine(root, "data", g.Number.ToString());
        if (g.Playable)
        {
            var code = file.Code();
            if (Convert.ToHexString(System.Security.Cryptography.SHA256.HashData(code)) != g.Code)
                throw new InvalidDataException($"This file ({file.Product}) is another game or another version. The decompilation of {g.Title} needs the North American version.");
            Directory.CreateDirectory(dir); File.WriteAllBytes(Path.Combine(dir, "code.bin"), code);
        }
        Directory.CreateDirectory(dir); File.WriteAllBytes(Path.Combine(dir, "banner.bin"), file.Banner());
        if (g.Number == 1) BannerArt.TakeAtlases(root, file);
        var ini = Path.Combine(root, "roms.ini"); var lines = File.Exists(ini) ? File.ReadAllLines(ini).Where(l => !l.StartsWith(g.Number + "=")).ToList() : new List<string>();
        lines.Add($"{g.Number}={rom}"); File.WriteAllLines(ini, lines);
    }
    public static void SetUp(int number, string rom) => SetUp(AppContext.BaseDirectory, Games[number - 1], rom);
    static Panel Clear() => new PagePanel();

    // ------------------------------------------------------------------ games
    Panel BuildGamesPage()
    {
        var page = Clear();
        var grid = new TableLayoutPanel { Dock = DockStyle.Fill, ColumnCount = 2, RowCount = 2, BackColor = Color.Transparent };
        grid.ColumnStyles.Add(new ColumnStyle(SizeType.Percent, 50)); grid.ColumnStyles.Add(new ColumnStyle(SizeType.Percent, 50));
        grid.RowStyles.Add(new RowStyle(SizeType.Percent, 50)); grid.RowStyles.Add(new RowStyle(SizeType.Percent, 50));
        foreach (var g in Games) { var c = GameCard(g); c.Dock = DockStyle.Fill; c.Margin = new Padding(6); grid.Controls.Add(c); }
        page.Controls.Add(grid);
        return page;
    }

    Control GameCard(GameInfo g)
    {
        string exe = P(g.Exe), data = P("data", g.Number.ToString()), rom = RomPath(g);
        bool hasRom = rom != null && File.Exists(Path.Combine(data, "code.bin")), built = File.Exists(exe), ready = g.Playable && hasRom && built;
        string status = !g.Playable ? "Not decompiled yet" : ready ? g.Number == 1 ? "Ready to play" : "Early version" : !built ? g.Exe + " is missing" : "Choose your game file";
        Color accent = Theme.GameAccent[g.Number - 1];
        var card = new CardPanel { Accent = accent, Band = 10 };
        var logo = BannerArt.Logo(root, g.Number);
        var art = new Panel { BackColor = Color.Transparent, Anchor = AnchorStyles.Top | AnchorStyles.Left | AnchorStyles.Right };
        art.Paint += (_, e) =>
        {
            var gr = e.Graphics; Theme.Smooth(gr);
            if (logo != null)
            {
                float s = Math.Min(art.Width / (float)logo.Width, art.Height / (float)logo.Height);
                float w = logo.Width * s, h = logo.Height * s;
                gr.DrawImage(logo, (art.Width - w) / 2, (art.Height - h) / 2, w, h);
            }
            else
            {
                using var f = new Font(Theme.Display, 20f);
                Theme.RainbowText(gr, g.Title, f, new PointF(10, art.Height / 2f - 22), g.Number);
            }
        };
        var dot = new Panel { BackColor = Color.Transparent, Size = new Size(260, 26) };
        dot.Paint += (_, e) =>
        {
            var gr = e.Graphics; Theme.Smooth(gr);
            using (var b = new SolidBrush(ready ? Theme.Rainbow[3] : Color.FromArgb(235, 90, 80))) gr.FillEllipse(b, 2, 7, 12, 12);
            using var f = new Font(Theme.Body, 9.5f);
            using var tb = new SolidBrush(Theme.Ink);
            gr.DrawString($"Game {g.Number} · {status}", f, tb, 20, 3);
        };
        var play = new PillButton { Text = "PLAY", Base = accent, Enabled = ready, Size = new Size(140, 52) };
        play.Click += (_, _) =>
        {
            try { Process.Start(new ProcessStartInfo(exe) { WorkingDirectory = root, UseShellExecute = false, CreateNoWindow = true, ArgumentList = { Path.Combine("data", g.Number.ToString()), rom } }); }
            catch (Exception ex) { MessageBox.Show(this, ex.Message, "Could not start the game"); }
        };
        PillButton Small(string text, Action a) { var b = new PillButton { Text = text, Small = true, Base = Color.FromArgb(120, 150, 200), Size = new Size(66, 34) }; b.Click += (_, _) => a(); return b; }
        var file = Small("File…", () => ChooseRom(g));
        var saves = Small("Saves", () => OpenFolder(g.Number == 1 ? P("save") : P("save", "game" + g.Number))); saves.Visible = g.Playable;
        card.Controls.AddRange(new Control[] { art, dot, play, file, saves });
        card.Resize += (_, _) =>
        {
            int w = card.Width, h = card.Height;
            art.SetBounds(22, 22, w - 44, h - 112);
            dot.Location = new Point(20, h - 86);
            play.Location = new Point(20, h - 64);
            file.Location = new Point(w - 22 - 66, h - 56); saves.Location = new Point(file.Left - 72, h - 56);
            art.Invalidate();
        };
        return card;
    }

    static void OpenFolder(string dir) { Directory.CreateDirectory(dir); Process.Start(new ProcessStartInfo("explorer.exe", $"\"{dir}\"")); }

    // ------------------------------------------------------------------ options
    Panel BuildOptionsPage()
    {
        var page = Clear(); var card = new CardPanel { Accent = Theme.Rainbow[3], Band = 10 }; int y = 70;
        card.Controls.Add(new Label { Text = "Sound", Font = new Font(Theme.Display, 14f), BackColor = Color.Transparent, AutoSize = true, Location = new Point(24, 26) });
        void Volume(string label, string key)
        {
            var bar = new TrackBar { Minimum = 0, Maximum = 100, TickFrequency = 10, LargeChange = 10, BackColor = Color.White, Value = Math.Clamp(Options.Get("sound", key, 100), 0, 100) };
            var number = new Label { BackColor = Color.Transparent, AutoSize = true, Location = new Point(520, y + 6), Text = bar.Value + "%" };
            bar.SetBounds(150, y, 360, 45); bar.ValueChanged += (_, _) => { number.Text = bar.Value + "%"; Options.Set("sound", key, bar.Value); };
            card.Controls.AddRange(new Control[] { new Label { Text = label, BackColor = Color.Transparent, AutoSize = true, Location = new Point(28, y + 6) }, bar, number }); y += 56;
        }
        Volume("Music", "music"); Volume("Effects", "effects"); int p = y + 44;
        card.Controls.Add(new Label { Text = "Picture", Font = new Font(Theme.Display, 14f), BackColor = Color.Transparent, AutoSize = true, Location = new Point(24, p) });
        var smooth = new CheckBox { Text = "Smooth motion: 60 pictures a second everywhere (off: 30 in most places, as on the console). The game's speed stays the same.", BackColor = Color.Transparent, AutoSize = true, Location = new Point(28, p + 40), Checked = Options.Get("picture", "smooth", 1) != 0 };
        smooth.CheckedChanged += (_, _) => Options.Set("picture", "smooth", smooth.Checked ? 1 : 0); card.Controls.Add(smooth);
        void Tick(string label, string key, int row)
        {
            var box = new CheckBox { Text = label, BackColor = Color.Transparent, AutoSize = true, Location = new Point(28, p + 40 + row * 32), Checked = Options.Get("picture", key, 1) != 0 };
            box.CheckedChanged += (_, _) => Options.Set("picture", key, box.Checked ? 1 : 0); card.Controls.Add(box);
        }
        Tick("Smooth edges: everything is drawn at twice the size and averaged.", "edges", 1); Tick("Sharp textures: letters, signs and patterns get clean edges (off: the original textures).", "textures", 2);
        var detail = new ComboBox { DropDownStyle = ComboBoxStyle.DropDownList, FlatStyle = FlatStyle.Flat, Width = 330, Location = new Point(150, p + 40 + 3 * 32 + 2) };
        detail.Items.Add("As sharp as the window allows"); for (int k = 1; k <= 8; ++k) detail.Items.Add(k == 1 ? "Original (400 x 240)" : $"{k} times ({400 * k} x {240 * k})");
        detail.SelectedIndex = Math.Clamp(Options.Get("picture", "detail", 0), 0, 8); detail.SelectedIndexChanged += (_, _) => Options.Set("picture", "detail", detail.SelectedIndex);
        card.Controls.Add(new Label { Text = "Resolution", BackColor = Color.Transparent, AutoSize = true, Location = new Point(28, p + 40 + 3 * 32 + 5) }); card.Controls.Add(detail);
        var sides = new ComboBox { DropDownStyle = ComboBoxStyle.DropDownList, FlatStyle = FlatStyle.Flat, Width = 330, Location = new Point(150, p + 40 + 4 * 32 + 6) };
        sides.Items.AddRange(new object[] { "Black", "Scenery with your Denpa Men", "Scenery, party status and enemy HP", "One screen, everything around it" }); sides.SelectedIndex = Options.Get("picture", "layout", 1) == 1 && Options.Get("picture", "sides", 2) == 2 ? 3 : Math.Clamp(Options.Get("picture", "sides", 2), 0, 2);
        sides.SelectedIndexChanged += (_, _) => { Options.Set("picture", "sides", Math.Min(sides.SelectedIndex, 2)); Options.Set("picture", "layout", sides.SelectedIndex == 3 ? 1 : 0); };
        card.Controls.Add(new Label { Text = "Screen layout", BackColor = Color.Transparent, AutoSize = true, Location = new Point(28, p + 40 + 4 * 32 + 9) }); card.Controls.Add(sides);
        var own = new CheckBox { Text = "Denpa Men made in this launcher move into the Denpa Men House.", BackColor = Color.Transparent, AutoSize = true, Location = new Point(28, p + 40 + 5 * 32 + 10), Checked = Options.Get("game", "library", 1) != 0 };
        own.CheckedChanged += (_, _) => Options.Set("game", "library", own.Checked ? 1 : 0); card.Controls.Add(own);
        var audience = new CheckBox { Text = "The Denpa Men beside the screens move and cheer.", BackColor = Color.Transparent, AutoSize = true, Location = new Point(520, p + 40 + 4 * 32 + 9), Checked = Options.Get("picture", "audience", 1) != 0 }; audience.CheckedChanged += (_, _) => Options.Set("picture", "audience", audience.Checked ? 1 : 0); card.Controls.Add(audience);
        var repairs = new CheckBox { Text = "Small glitches of the original game are repaired.", BackColor = Color.Transparent, AutoSize = true, Location = new Point(520, p + 40 + 5 * 32 + 10), Checked = Options.Get("game", "repairs", 1) != 0 };
        repairs.CheckedChanged += (_, _) => Options.Set("game", "repairs", repairs.Checked ? 1 : 0); card.Controls.Add(repairs);
        var cheats = new CheckBox { Text = "Cheats: unlocked by playing, in the game's own menu (F1).", BackColor = Color.Transparent, AutoSize = true, Location = new Point(28, p + 40 + 6 * 32 + 10), Checked = Options.Get("game", "cheats", 1) != 0 };
        cheats.CheckedChanged += (_, _) => Options.Set("game", "cheats", cheats.Checked ? 1 : 0); card.Controls.Add(cheats);
        void All(string label, int x, bool on)      // every extra at once; the choices above follow
        {
            var b = new Button { Text = label, FlatStyle = FlatStyle.Flat, BackColor = Color.White, Location = new Point(x, p + 40 + 7 * 32 + 16), Size = new Size(230, 32) };
            b.Click += (_, _) => { foreach (var c in card.Controls.OfType<CheckBox>()) c.Checked = on; detail.SelectedIndex = on ? 0 : 1; sides.SelectedIndex = on ? 3 : 0; }; card.Controls.Add(b);
        }
        All("Original, as on the console", 28, false); All("All extras on", 270, true);
        card.Controls.Add(new Label { Text = "In the game: F11 for the whole screen.", BackColor = Color.Transparent, AutoSize = true, Location = new Point(520, p + 40 + 7 * 32 + 23) });
        card.Controls.Add(new Label { Text = "Changes are heard at once, also while a game runs. In the game: F5 and F6 for the music, F7 and F8 for the effects.", BackColor = Color.Transparent, AutoSize = true, Location = new Point(28, y + 4) });
        page.Controls.Add(card); page.Resize += (_, _) => card.SetBounds(0, 0, page.Width, 607); return page;
    }

    // ------------------------------------------------------------------ Denpa Men editor + library
    readonly ListBox library = new() { IntegralHeight = false, BorderStyle = BorderStyle.None, DrawMode = DrawMode.OwnerDrawFixed, ItemHeight = 34 };
    readonly ComboBox gamePick = new() { DropDownStyle = ComboBoxStyle.DropDownList, FlatStyle = FlatStyle.Flat, Width = 230 };
    readonly TextBox nameBox = new() { MaxLength = 12, Width = 230, BorderStyle = BorderStyle.FixedSingle };
    readonly Dictionary<string, ComboBox> pick = new();
    readonly Label status = new() { AutoSize = false, Height = 40, ForeColor = Theme.Ink, BackColor = Color.Transparent };
    internal readonly DenpaPreview preview = new();
    internal Portraits portraits; public bool HasPortrait => preview.Real != null;
    readonly Label previewName = new() { TextAlign = ContentAlignment.MiddleCenter, BackColor = Color.Transparent };
    string currentFile;
    bool showing;

    Panel BuildDenpaPage()
    {
        var page = Clear();
        // library card
        var lib = new CardPanel { Accent = Theme.Rainbow[5], Band = 10 };
        var libTitle = new Label { Text = "My Denpa Men", Font = new Font(Theme.Display, 14f), BackColor = Color.Transparent, AutoSize = true, Location = new Point(20, 22) };
        library.DrawItem += DrawLibraryItem;
        PillButton Btn(string t, Color c, int w) => new() { Text = t, Small = true, Base = c, Size = new Size(w, 36) };
        var bNew = Btn("New", Theme.Rainbow[3], 66); var bRand = Btn("Random", Theme.Rainbow[1], 84); var bDel = Btn("Delete", Color.FromArgb(225, 85, 85), 72);
        lib.Controls.AddRange(new Control[] { libTitle, library, bNew, bRand, bDel });
        lib.Resize += (_, _) =>
        {
            library.SetBounds(20, 58, lib.Width - 40, lib.Height - 122);
            bNew.Location = new Point(20, lib.Height - 58); bRand.Location = new Point(92, lib.Height - 58); bDel.Location = new Point(182, lib.Height - 58);
        };

        // preview card
        var view = new CardPanel { Accent = Theme.Rainbow[0], Band = 10 };
        previewName.Font = new Font(Theme.Display, 16f);
        view.Controls.AddRange(new Control[] { preview, previewName });
        view.Resize += (_, _) => { preview.SetBounds(20, 30, view.Width - 40, view.Height - 110); previewName.SetBounds(10, view.Height - 76, view.Width - 20, 40); };

        // traits card
        var traits = new CardPanel { Accent = Theme.Rainbow[3], Band = 10 };
        var grid = new TableLayoutPanel { ColumnCount = 2, BackColor = Color.Transparent, AutoSize = true, Location = new Point(20, 24) };
        grid.ColumnStyles.Add(new ColumnStyle(SizeType.Absolute, 100)); grid.ColumnStyles.Add(new ColumnStyle(SizeType.Absolute, 240));
        void Row(string label, Control c) { grid.Controls.Add(new Label { Text = label, AutoSize = true, BackColor = Color.Transparent, Anchor = AnchorStyles.Left, Margin = new Padding(3, 5, 3, 1) }); c.Margin = new Padding(3, 1, 3, 1); grid.Controls.Add(c); }
        foreach (var g in Games) gamePick.Items.Add($"Game {g.Number}: {g.Title}");
        gamePick.SelectedIndex = 0;
        Row("For game", gamePick);
        Row("Name", nameBox);
        void Pick(string key, string label, string[] items)
        {
            var cb = new ComboBox { DropDownStyle = ComboBoxStyle.DropDownList, FlatStyle = FlatStyle.Flat, Width = 230 }; cb.Items.AddRange(items); cb.SelectedIndex = 0;
            if (ThumbTraits.Contains(key) && DenpaArt.Available(root))
            {
                cb.DrawMode = DrawMode.OwnerDrawFixed; cb.ItemHeight = 24; cb.DropDownHeight = 420;
                cb.DrawItem += (_, e) => DrawTraitItem(cb, key, e);
            }
            cb.SelectedIndexChanged += (_, _) => UpdatePreview();
            pick[key] = cb; Row(label, cb);
        }
        Pick("color", "Body colour", Traits.Colors);
        Pick("antenna", "Antenna", Traits.Antennas);
        Pick("head", "Head", Traits.Heads);
        Pick("facehair", "Face / hair", Traits.FaceHair);
        Pick("haircolor", "Hair colour", Traits.HairColors);
        pick["haircolor"].SelectedIndexChanged += (_, _) => pick["facehair"].Invalidate();
        Pick("facecolor", "Skin tone", Traits.FaceColors);
        Pick("eyes", "Eyes", Traits.Numbered("Eyes", 32));
        Pick("eyebrows", "Eyebrows", Traits.Numbered("Eyebrows", 8));
        Pick("nose", "Nose", Traits.Numbered("Nose", 16));
        Pick("mouth", "Mouth", Traits.Numbered("Mouth", 32));
        Pick("cheeks", "Cheeks", Traits.Cheeks);
        Pick("glasses", "Glasses", Traits.Glasses);
        nameBox.TextChanged += (_, _) => UpdatePreview();
        var bSave = new PillButton { Text = "Save", Base = Theme.Rainbow[4], Size = new Size(120, 48) };
        traits.Controls.AddRange(new Control[] { grid, bSave, status });
        traits.Resize += (_, _) =>
        {
            bSave.Location = new Point(22, traits.Height - 112);
            status.SetBounds(22, traits.Height - 58, traits.Width - 44, 44);
        };
        page.Controls.AddRange(new Control[] { lib, view, traits });
        page.Resize += (_, _) =>
        {
            int h = page.Height, w = page.Width, lw = 270, tw = 380;
            lib.SetBounds(0, 0, lw, h); traits.SetBounds(w - tw, 0, tw, h); view.SetBounds(lw + 6, 0, w - lw - tw - 12, h);
        };

        bNew.Click += (_, _) => { currentFile = null; library.ClearSelected(); Show(new Denpa { Name = "Denpa", Game = GameNumber() }); };
        bRand.Click += (_, _) => { currentFile = null; library.ClearSelected(); Show(RandomDenpa()); };
        bDel.Click += (_, _) => DeleteSelected();
        bSave.Click += (_, _) => SaveCurrent();
        library.SelectedIndexChanged += (_, _) => { if (library.SelectedItem is LibItem li) { currentFile = li.File; Show(Denpa.Parse(File.ReadAllText(li.File))); } };
        RefreshLibrary();
        Show(new Denpa { Name = "Bill", Color = 3, Antenna = 2, Eyes = 22, Nose = 1, Mouth = 19, Eyebrows = 7, Glasses = 4, FaceColor = 5, FaceHair = 0, Head = 12 });   // looks like game 1's hero
        return page;
    }

    static readonly HashSet<string> ThumbTraits = new() { "antenna", "facehair", "eyes", "eyebrows", "nose", "mouth", "cheeks", "glasses" };
    readonly Dictionary<(string, int, int), Bitmap> thumbs = new();
    void DrawTraitItem(ComboBox cb, string key, DrawItemEventArgs e)
    {
        var g = e.Graphics; Theme.Smooth(g);
        bool sel = (e.State & DrawItemState.Selected) != 0 && (e.State & DrawItemState.ComboBoxEdit) == 0;
        using (var b = new SolidBrush(sel ? Color.FromArgb(205, 230, 255) : Color.White)) g.FillRectangle(b, e.Bounds);
        if (e.Index < 0) return;
        int hairIdx = key == "facehair" ? pick["haircolor"].SelectedIndex : 0;
        if (!thumbs.TryGetValue((key, e.Index, hairIdx), out var img))
            thumbs[(key, e.Index, hairIdx)] = img = DenpaArt.Thumb(root, key, e.Index, DenpaPreview.HairColor(hairIdx));
        int x = e.Bounds.X + 4;
        if (img != null)
        {
            float sc = Math.Min(44f / img.Width, (e.Bounds.Height - 2f) / img.Height);
            var r = new RectangleF(x + (44 - img.Width * sc) / 2, e.Bounds.Y + (e.Bounds.Height - img.Height * sc) / 2, img.Width * sc, img.Height * sc);
            using (var bg = new SolidBrush(Color.FromArgb(255, 236, 220))) g.FillRectangle(bg, x, e.Bounds.Y + 1, 44, e.Bounds.Height - 2);
            g.InterpolationMode = System.Drawing.Drawing2D.InterpolationMode.HighQualityBicubic;
            g.DrawImage(img, r);
        }
        using var tb = new SolidBrush(Theme.Ink);
        using var sf = new StringFormat { LineAlignment = StringAlignment.Center };
        g.DrawString(cb.Items[e.Index].ToString(), cb.Font, tb, new RectangleF(x + 52, e.Bounds.Y, e.Bounds.Width - 56, e.Bounds.Height), sf);
    }

    void DrawLibraryItem(object sender, DrawItemEventArgs e)
    {
        var g = e.Graphics; Theme.Smooth(g);
        bool sel = (e.State & DrawItemState.Selected) != 0;
        using (var b = new SolidBrush(sel ? Color.FromArgb(220, 238, 255) : Color.White)) g.FillRectangle(b, e.Bounds);
        if (e.Index < 0 || library.Items[e.Index] is not LibItem li) return;
        var (ca, cb) = DenpaPreview.Body(li.Color);
        var r = new Rectangle(e.Bounds.X + 6, e.Bounds.Y + 6, 22, 22);
        using (var b = new SolidBrush(ca)) g.FillPie(b, r, 90, 180);
        using (var b = new SolidBrush(cb)) g.FillPie(b, r, 270, 180);
        using (var p = new Pen(Theme.Ink, 2)) g.DrawEllipse(p, r);
        using var f = new Font(Theme.Body, 10f); using var tb = new SolidBrush(Theme.Ink); using var gb = new SolidBrush(Color.FromArgb(130, 140, 160));
        g.DrawString(li.Name, f, tb, e.Bounds.X + 36, e.Bounds.Y + 7);
        using var sf = new StringFormat { Alignment = StringAlignment.Far };
        g.DrawString($"Game {li.Game}", Font, gb, new RectangleF(e.Bounds.X, e.Bounds.Y + 9, e.Bounds.Width - 6, 20), sf);
    }

    internal void AskPortrait() => portraits.Ask(preview.Model.Genome(), Theme.Card, preview.Turn);
    void UpdatePreview()
    {
        if (showing) return;
        preview.Model = Current(); preview.Invalidate(); AskPortrait();
        previewName.Text = preview.Model.Name; previewName.ForeColor = Theme.Ink;
    }

    record LibItem(string File, string Name, int Game, int Color) { public override string ToString() => Name; }
    int GameNumber() => gamePick.SelectedIndex + 1;
    string LibraryDir => P("library");

    void RefreshLibrary(string select = null)
    {
        Directory.CreateDirectory(LibraryDir);
        library.BeginUpdate(); library.Items.Clear();
        foreach (var f in Directory.GetFiles(LibraryDir, "*.denpa").OrderBy(f => f))
        {
            var d = Denpa.Parse(File.ReadAllText(f));
            var item = new LibItem(f, d.Name, d.Game, d.Color);
            library.Items.Add(item);
            if (select != null && string.Equals(f, select, StringComparison.OrdinalIgnoreCase)) library.SelectedItem = item;
        }
        library.EndUpdate();
    }

    void Show(Denpa d)
    {
        showing = true;
        nameBox.Text = d.Name; gamePick.SelectedIndex = Math.Clamp(d.Game - 1, 0, Games.Length - 1);
        void S(string k, int v) { var cb = pick[k]; cb.SelectedIndex = Math.Clamp(v, 0, cb.Items.Count - 1); }
        S("color", d.Color); S("antenna", d.Antenna); S("head", d.Head); S("facehair", d.FaceHair); S("haircolor", d.HairColor);
        S("facecolor", d.FaceColor); S("eyes", d.Eyes); S("eyebrows", d.Eyebrows); S("nose", d.Nose); S("mouth", d.Mouth);
        S("cheeks", d.Cheeks); S("glasses", d.Glasses);
        status.Text = "";
        showing = false; UpdatePreview();
    }

    Denpa Current() => new()
    {
        Name = string.IsNullOrWhiteSpace(nameBox.Text) ? "Denpa" : nameBox.Text.Trim(), Game = GameNumber(),
        Color = pick["color"].SelectedIndex, Antenna = pick["antenna"].SelectedIndex, Head = pick["head"].SelectedIndex,
        FaceHair = pick["facehair"].SelectedIndex, HairColor = pick["haircolor"].SelectedIndex, FaceColor = pick["facecolor"].SelectedIndex,
        Eyes = pick["eyes"].SelectedIndex, Eyebrows = pick["eyebrows"].SelectedIndex, Nose = pick["nose"].SelectedIndex,
        Mouth = pick["mouth"].SelectedIndex, Cheeks = pick["cheeks"].SelectedIndex, Glasses = pick["glasses"].SelectedIndex,
    };

    static Denpa RandomDenpa()
    {
        var r = Random.Shared;
        string[] names = { "Aric", "Bea", "Cosmo", "Dot", "Echo", "Fizz", "Gale", "Hertz", "Ion", "Juno", "Kilo", "Lumen", "Mica", "Nova", "Ohm", "Pixel", "Quark", "Ray", "Sonic", "Tesla", "Uno", "Volt", "Watt", "Zeta" };
        return new Denpa
        {
            Name = names[r.Next(names.Length)], Color = r.Next(Traits.Colors.Length), Antenna = r.Next(Traits.Antennas.Length), Head = r.Next(24),
            FaceHair = r.Next(32), HairColor = r.Next(12), FaceColor = r.Next(6), Eyes = r.Next(32), Eyebrows = r.Next(8), Nose = r.Next(16),
            Mouth = r.Next(32), Cheeks = r.Next(8), Glasses = r.Next(4) == 0 ? r.Next(16) : 0,
        };
    }

    static string SafeFileName(string s) => string.Concat(s.Select(ch => Path.GetInvalidFileNameChars().Contains(ch) ? '_' : ch));

    void SaveCurrent()
    {
        var d = Current();
        Directory.CreateDirectory(LibraryDir);
        string file = currentFile;
        if (file == null)
        {
            string stem = SafeFileName(d.Name); file = Path.Combine(LibraryDir, stem + ".denpa");
            for (int i = 2; File.Exists(file); i++) file = Path.Combine(LibraryDir, $"{stem} {i}.denpa");
        }
        File.WriteAllText(file, d.Serialize());
        currentFile = file; RefreshLibrary(file);
        status.Text = d.Game == 1 ? $"Saved {d.Name}. {d.Name} moves into the Denpa Men House when you are on the island." : $"Saved {d.Name}.";
    }

    void DeleteSelected()
    {
        if (library.SelectedItem is not LibItem li) return;
        if (MessageBox.Show(this, $"Delete {li.Name} from your Denpa Men? This cannot be undone.", "Delete", MessageBoxButtons.YesNo, MessageBoxIcon.Question) != DialogResult.Yes) return;
        File.Delete(li.File); currentFile = null; RefreshLibrary(); status.Text = "Deleted.";
    }
}
