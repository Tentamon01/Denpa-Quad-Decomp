using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Drawing;
using System.IO;
using System.IO.MemoryMappedFiles;
using System.Linq;
using System.Text;
using System.Windows.Forms;
namespace DenpaLauncher;

// The corruptor (only in the developer's builds, see DenpaLauncher.csproj): a jukebox for the game's songs (src/dev/jukebox.cpp, driven through its input and output), and the controls for a running game
// (src/dev/corrupt_win32.cpp; both share one piece of memory, laid out as corrupt::Shared). Neither changes a file of the game.
class CorruptorPage : PagePanel
{
    enum F { Size, On, Engine, Amount, Every, Areas, Careful, Most, Burst, Stop, Undo, Replay, Steps, Done, Lasting, Count }
    const int Units = 64, UnitSize = 16, MostUnits = 8192, Record = Units + UnitSize * MostUnits, RecordTo = Record + 8, All = RecordTo + 520;
    static readonly (string Name, string What)[] Engines =
    {
        ("Nightmare", "changes single bytes: random, one more or one less"), ("Hellgenie", "changes bytes and keeps them that way"), ("Freeze", "holds numbers at what they are now"),
        ("Distortion", "brings old numbers back a little later"), ("Pipe", "keeps copying one place to another"), ("Vector", "swaps decimal numbers: shapes, sizes, movement"),
    };
    static readonly Dictionary<string, string> Songs = new()
    {
        ["BGM_ILD_ROOT"] = "Island", ["BGM_ILD_ANTENNA"] = "Island, antenna", ["BGM_ILD_HOME"] = "Home", ["BGM_ILD_DEPARTURE"] = "Departure", ["BGM_ILD_LAB"] = "Laboratory", ["BGM_ILD_MUSEUM"] = "Museum", ["BGM_ILD_PC"] = "Computer",
        ["BGM_FLD_CAVE"] = "Cave", ["BGM_FLD_TOWER"] = "Tower", ["BGM_FLD_RUINS1"] = "Ruins 1", ["BGM_FLD_RUINS2"] = "Ruins 2", ["BGM_FLD_FOREST"] = "Forest", ["BGM_FLD_VOLCANO"] = "Volcano", ["BGM_FLD_FRIGIDZONE"] = "Frigid zone", ["BGM_FLD_DWARF"] = "Dwarves", ["BGM_FLD_FAIRY"] = "Fairies",
        ["BGM_BTL_NORMAL"] = "Battle", ["BGM_BTL_BOSS"] = "Boss battle", ["BGM_BTL_LASTBOSS"] = "Last boss", ["BGM_ILD_ROOT_SOLO"] = "Island (cut)", ["BGM_ILD_HOME_SOLO"] = "Home (cut)", ["BGM_ILD_LAB_SOLO"] = "Laboratory (cut)", ["BGM_ILD_PC_SOLO"] = "Computer (cut)",
        ["ME_SYS_CLEAR"] = "Jingle: clear", ["ME_SYS_ITEMGET"] = "Jingle: item", ["ME_SYS_RAREGET"] = "Jingle: rare item", ["ME_ILD_ADD"] = "Jingle: joined", ["ME_ILD_SUCCESS"] = "Jingle: success", ["ME_FLD_RECOVER"] = "Jingle: recovered", ["ME_BTL_LVUP"] = "Jingle: level up", ["ME_BTL_FANFARE1"] = "Fanfare 1", ["ME_BTL_FANFARE2"] = "Fanfare 2", ["ME_BTL_DEFEAT"] = "Defeat",
    };
    record Song(int Id, string Name) { public override string ToString() => Name; }
    readonly MemoryMappedFile map = MemoryMappedFile.CreateOrOpen("Local\\DenpaCorruptor", All); readonly MemoryMappedViewAccessor m;
    readonly string root; readonly Func<(string Exe, string Data, string Rom)?> game; readonly System.Windows.Forms.Timer timer = new() { Interval = 300 };
    uint Get(F f) => m.ReadUInt32((int)f * 4); void Set(F f, uint v) => m.Write((int)f * 4, v); void Ask(F f) => Set(f, Get(f) + 1);
    string Folder => Path.Combine(root, "corruptions"); 
    // where recordings go: the player's Downloads, or the folder chosen here (kept in recordings.txt); the variable is for tests
    string FolderFile => Path.Combine(root, "recordings.txt"); readonly Label where = new() { BackColor = Color.Transparent, AutoEllipsis = true, Location = new Point(296, 284), Size = new Size(530, 20) };
    string Recordings
    {
        get
        {
            var d = Environment.GetEnvironmentVariable("DENPA_RECORDINGS") ?? (File.Exists(FolderFile) ? File.ReadAllText(FolderFile).Trim() : ""); var normal = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.UserProfile), "Downloads");
            try { Directory.CreateDirectory(d); return d; } catch (Exception e) when (e is IOException or ArgumentException or UnauthorizedAccessException or NotSupportedException) { Directory.CreateDirectory(normal); return normal; }      // (none chosen, or it is gone)
        }
    }
    void ChooseFolder() { using var f = new FolderBrowserDialog { Description = "Where should recordings be saved?", UseDescriptionForTitle = true, InitialDirectory = Recordings }; if (f.ShowDialog(this) != DialogResult.OK) return; File.WriteAllText(FolderFile, f.SelectedPath); where.Text = "Saved in " + Recordings; }

    // ---- small pieces of the page ----
    static Label Say(string t, int x, int y) => new() { Text = t, BackColor = Color.Transparent, AutoSize = true, Location = new Point(x, y) };
    static Button B(Control c, string t, int x, int y, int w, Action a) { var b = new Button { Text = t, FlatStyle = FlatStyle.Flat, BackColor = Color.White, Location = new Point(x, y), Size = new Size(w, 34) }; b.Click += (_, _) => a(); c.Controls.Add(b); return b; }
    static CheckBox Check(Control c, string t, int x, int y, bool on, Action<bool> a) { var b = new CheckBox { Text = t, BackColor = Color.Transparent, AutoSize = true, Location = new Point(x, y), Checked = on }; b.CheckedChanged += (_, _) => a?.Invoke(b.Checked); c.Controls.Add(b); return b; }
    static TrackBar Strength(Control c, int x, int y, int w, int start, Action<int> a)
    {
        var bar = new TrackBar { Minimum = 1, Maximum = 100, TickFrequency = 10, LargeChange = 10, BackColor = Color.White, Value = start, Location = new Point(x + 86, y), Width = w - 140 }; var l = Say(start.ToString(), x + w - 46, y + 6);
        bar.ValueChanged += (_, _) => { l.Text = bar.Value.ToString(); a?.Invoke(bar.Value); }; c.Controls.Add(Say("Strength", x, y + 6)); c.Controls.Add(bar); c.Controls.Add(l); return bar;
    }
    CardPanel Card(string title, string text, int color, int top, int height)
    {
        var card = new CardPanel { Accent = Theme.Rainbow[color], Band = 10 }; Controls.Add(card); Resize += (_, _) => card.SetBounds(0, top, Width, height);
        card.Controls.Add(new Label { Text = title, Font = new Font(Theme.Display, 14f), BackColor = Color.Transparent, AutoSize = true, Location = new Point(24, 22) }); card.Controls.Add(Say(text, 26, 52)); return card;
    }

    // ---- the jukebox ----
    Process box; readonly ListBox songs = new() { IntegralHeight = false, BorderStyle = BorderStyle.FixedSingle }; readonly Label boxState = Say("", 296, 258); TrackBar boxStrength; NumericUpDown seed, most; CheckBox notes, tools, samples, auto; Button rec; bool playing, recording; string now = "", last = "", taken = "";
    void BuildJukebox()
    {
        var c = Card("Jukebox", "Plays the songs of the game, as they are or corrupted. The same number and strength always give the same result.", 4, 0, 312);
        songs.SetBounds(26, 82, 250, 212); songs.DoubleClick += (_, _) => Attempt(); c.Controls.Add(songs);
        B(c, "Play the original", 296, 82, 150, () => Play(0)); B(c, "New attempt", 454, 82, 150, Attempt); B(c, "Same again", 612, 82, 120, () => Play(boxStrength.Value)); B(c, "Stop", 740, 82, 80, () => Tell("stop"));
        c.Controls.Add(Say("Number", 296, 134)); seed = new NumericUpDown { Minimum = 1, Maximum = 999999, Value = 1, Location = new Point(382, 130), Width = 100 }; c.Controls.Add(seed);
        c.Controls.Add(Say("Change", 520, 134)); notes = Check(c, "Notes", 590, 133, true, null); tools = Check(c, "Instruments", 666, 133, true, null); samples = Check(c, "Samples", 780, 133, true, null);
        boxStrength = Strength(c, 296, 166, 524, 40, null);
        auto = Check(c, "Record every attempt from its first moment", 296, 222, false, null); c.Controls.Add(Say("at most", 610, 223)); most = new NumericUpDown { Minimum = 5, Maximum = 1800, Value = 120, Location = new Point(668, 219), Width = 64 }; c.Controls.Add(most); c.Controls.Add(Say("seconds", 738, 223));
        B(c, "Save full song", 836, 168, 104, SaveFull);
        rec = B(c, "Record", 836, 82, 104, () => { if (recording) Tell("save"); else if (playing) Tell("record " + FileFor(now)); }); B(c, "Recordings…", 836, 219, 104, () => Process.Start(new ProcessStartInfo("explorer.exe", $"\"{Recordings}\"")));
        B(c, "Folder…", 836, 258, 104, ChooseFolder); where.Text = "Saved in " + Recordings; c.Controls.Add(where);
        c.Controls.Add(boxState); boxState.Text = "Choose a song.";
    }
    void StartBox()
    {
        if (box is { HasExited: false }) return; if (game() is not { } g) { boxState.Text = "Choose the file of game 1 on the Games page first."; return; }
        var s = new ProcessStartInfo(g.Exe) { WorkingDirectory = root, UseShellExecute = false, CreateNoWindow = true, RedirectStandardInput = true, RedirectStandardOutput = true, StandardInputEncoding = new UTF8Encoding(false), StandardOutputEncoding = Encoding.UTF8, ArgumentList = { "--jukebox", g.Rom } };
        try { box = Process.Start(s); } catch (Exception e) { boxState.Text = e.Message; return; } var mine = box; songs.Items.Clear();
        mine.OutputDataReceived += (_, e) => { try { if (IsHandleCreated) BeginInvoke(() => { if (mine == box) Heard(e.Data); }); } catch (InvalidOperationException) { } }; mine.BeginOutputReadLine();
    }
    void Heard(string l)
    {
        if (l == null) { playing = recording = false; rec.Text = "Record"; boxState.Text = "The jukebox has ended. Play something to start it again."; return; }
        int k = l.IndexOf(' '); string w = k < 0 ? l : l[..k], r = k < 0 ? "" : l[(k + 1)..];
        if (w == "song") { k = r.IndexOf(' '); var n = r[(k + 1)..]; songs.Items.Add(new Song(int.Parse(r[..k]), Songs.TryGetValue(n, out var t) ? t : n)); if (n == "BGM_BTL_NORMAL" || songs.Items.Count == 1) songs.SelectedIndex = songs.Items.Count - 1; return; }
        if (w == "playing") { playing = true; boxState.Text = now; }
        else if (w == "stopped") { playing = recording = false; if (!last.StartsWith("Saving")) boxState.Text = "Stopped."; }
        else if (w == "recording") { recording = true; last = ""; }
        else if (w == "saved") { recording = false; last = "Saved: " + Path.GetFileName(r); }
        else if (w == "failed") { recording = false; last = "That did not work: " + r; }
        else if (w == "at") { var v = r.Split(' ')[0].Split('.')[0]; boxState.Text = $"{now}, {int.Parse(v) / 60}:{int.Parse(v) % 60:00}{(recording ? "  ●  recording" : "")}{(last == "" ? "" : "      " + last)}"; }
        if (w is "saved" or "failed" or "stopped") boxState.Text = playing ? now + "      " + last : last == "" ? "Stopped." : last; rec.Text = recording ? "End recording" : "Record";
    }
    void Tell(string line) { try { box?.StandardInput.WriteLine(line); box?.StandardInput.Flush(); } catch (Exception e) when (e is IOException or InvalidOperationException) { } }
    void Attempt() { seed.Value = Random.Shared.Next(1, 1000000); Play(boxStrength.Value); }
    void Play(int strength)
    {
        StartBox(); if (songs.SelectedItem is not Song s) return; int parts = (notes.Checked ? 1 : 0) | (tools.Checked ? 2 : 0) | (samples.Checked ? 4 : 0); last = "";
        now = strength == 0 ? s.Name : $"{s.Name}, number {seed.Value} at {strength}" + (parts == 7 ? "" : " (" + string.Join(", ", new[] { (1, "notes"), (2, "instruments"), (4, "samples") }.Where(p => (parts & p.Item1) != 0).Select(p => p.Item2)) + ")");
        bool save = auto.Checked && strength > 0; taken = $"{s.Id} {seed.Value} {strength} {parts}"; Tell($"play {s.Id} {seed.Value} {strength} {parts} {(save ? most.Value : 0)}" + (save ? " " + FileFor(now) : ""));
    }
    void SaveFull()      // the song last played, made again from its first note at once, without playing it: the same numbers give the same sound
    {
        if (taken == "" || game() is not { } g) { boxState.Text = "Play a song first; this saves the one last played."; return; }
        string file = FileFor(now), line = $"{taken} {most.Value} {file}"; boxState.Text = "Saving the whole song..."; Directory.CreateDirectory(Recordings);
        System.Threading.Tasks.Task.Run(() =>
        {
            string o = "";
            try { using var p = Process.Start(new ProcessStartInfo(g.Exe) { WorkingDirectory = root, UseShellExecute = false, CreateNoWindow = true, RedirectStandardOutput = true, StandardOutputEncoding = Encoding.UTF8, ArgumentList = { "--jukebox", g.Rom, "render", line } }); o = p.StandardOutput.ReadToEnd(); p.WaitForExit(); } catch (Exception e) when (e is System.ComponentModel.Win32Exception or IOException or InvalidOperationException) { }
            try { if (IsHandleCreated) BeginInvoke(() => boxState.Text = last = o.Contains("saved ") ? "Saved: " + Path.GetFileName(file) : "That did not work."); } catch (InvalidOperationException) { }
        });
    }
    string FileFor(string name) { name = string.Concat(name.Split(Path.GetInvalidFileNameChars())); string P(int i) => Path.Combine(Recordings, name + (i == 1 ? "" : $" ({i})") + ".ogg"); int k = 1; while (File.Exists(P(k)) || File.Exists(P(k) + ".wav")) ++k; return P(k); }

    // ---- the running game ----
    readonly Label state = Say("", 224, 92); readonly ListBox kept = new() { IntegralHeight = false, BorderStyle = BorderStyle.FixedSingle }; Process running; string ended = "", wav; Button recGame; TrackBar gameStrength; ComboBox zone;
    void BuildGame()
    {
        var c = Card("The running game", "Breaks the game on purpose while it runs. It plays on a copy of your saves and backs yours up first (save_backups). \"Everything\" can end the game.", 0, 320, 300);
        B(c, "Start the game", 26, 84, 180, Start); c.Controls.Add(state);
        c.Controls.Add(Say("What", 28, 138)); zone = new ComboBox { DropDownStyle = ComboBoxStyle.DropDownList, Location = new Point(114, 134), Width = 330 }; zone.Items.AddRange(new object[] { "Graphics: textures and models on the screen", "Everything the game keeps in memory" }); zone.SelectedIndex = 0; c.Controls.Add(zone);
        gameStrength = Strength(c, 28, 170, 524, 30, _ => Apply()); zone.SelectedIndexChanged += (_, _) => Apply(); B(c, "More…", 454, 131, 98, More);
        B(c, "Corrupt once", 26, 226, 130, () => Ask(F.Burst)); B(c, "Undo", 164, 226, 80, () => Ask(F.Undo)); Check(c, "Keep corrupting", 260, 233, false, on => Set(F.On, on ? 1u : 0)); recGame = B(c, "Record the sound", 400, 226, 152, RecordGame);
        c.Controls.Add(Say("Kept results", 590, 84)); kept.SetBounds(590, 106, 350, 112); c.Controls.Add(kept); kept.DoubleClick += (_, _) => PlayKept(); B(c, "Keep the last", 590, 226, 170, Keep); B(c, "Do it again", 770, 226, 170, PlayKept);
        List();
    }
    void Apply() { int s = gameStrength.Value; bool g = zone.SelectedIndex == 0; Set(F.Areas, g ? 8u : 3u); Set(F.Amount, (uint)(1 + s * s / (g ? 60 : 100))); Set(F.Every, g ? (uint)(60 - s / 2) : 30); }
    void More()      // the numbers behind the slider, for "Everything"
    {
        using var f = new Form { Text = "More: for \"Everything\"", FormBorderStyle = FormBorderStyle.FixedDialog, MaximizeBox = false, MinimizeBox = false, StartPosition = FormStartPosition.CenterParent, ClientSize = new Size(640, 270), BackColor = Color.White, Font = Font };
        f.Controls.Add(Say("Kind", 20, 24)); var engine = new ComboBox { DropDownStyle = ComboBoxStyle.DropDownList, Location = new Point(190, 20), Width = 420 }; engine.Items.AddRange(Engines.Select(e => (object)$"{e.Name}: {e.What}").ToArray()); engine.SelectedIndex = (int)Math.Min(Get(F.Engine), 5); engine.SelectedIndexChanged += (_, _) => Set(F.Engine, (uint)engine.SelectedIndex); f.Controls.Add(engine);
        void Number(string label, F k, int y, int top, string unit) { var n = new NumericUpDown { Minimum = 1, Maximum = top, Value = Math.Clamp((int)Get(k), 1, top), Location = new Point(190, y), Width = 90 }; n.ValueChanged += (_, _) => Set(k, (uint)n.Value); f.Controls.Add(Say(label, 20, y + 4)); f.Controls.Add(n); f.Controls.Add(Say(unit, 290, y + 4)); }
        Number("Changes at a time", F.Amount, 60, MostUnits, ""); Number("Every", F.Every, 96, 3600, "steps of the game (30 or 60 a second)"); Number("At most", F.Most, 132, 4096, "lasting changes; the oldest end first");
        Check(f, "Careful: leave alone what looks like an address (the game lives much longer)", 20, 176, Get(F.Careful) != 0, on => Set(F.Careful, on ? 1u : 0)); B(f, "End lasting changes", 20, 216, 180, () => Ask(F.Stop)); f.ShowDialog(this);
    }
    void Start()
    {
        if (running is { HasExited: false }) return; if (game() is not { } g) { MessageBox.Show(this, "Choose the file of game 1 on the Games page first.", "Corruptor"); return; } Tell("stop");
        var s = new ProcessStartInfo(g.Exe) { WorkingDirectory = root, UseShellExecute = false, CreateNoWindow = true, ArgumentList = { g.Data, g.Rom } }; s.Environment["DENPA_CORRUPT"] = "1"; Set(F.Lasting, 0); ended = "";
        try { running = Process.Start(s); } catch (Exception e) { MessageBox.Show(this, e.Message, "Could not start the game"); }
    }
    void RecordGame()
    {
        if (wav != null) { EndGameRecording(); return; } if (running is not { HasExited: false }) return;
        wav = Path.Combine(Recordings, $"Game {DateTime.Now:yyyy-MM-dd HH.mm.ss}.wav"); var b = new byte[520]; Encoding.Unicode.GetBytes(wav, 0, Math.Min(wav.Length, 259), b, 0); m.WriteArray(RecordTo, b, 0, b.Length); m.Write(Record, 1u); recGame.Text = "End recording";
    }
    void EndGameRecording()      // also when the game broke down: the sound up to then is there
    {
        if (wav == null) return; m.Write(Record, 0u); recGame.Text = "Record the sound"; string w = wav, o = Path.ChangeExtension(w, ".ogg"); wav = null; if (game() is not { } g) return;
        System.Threading.Tasks.Task.Run(() => { System.Threading.Thread.Sleep(500); using var p = Process.Start(new ProcessStartInfo(g.Exe) { WorkingDirectory = root, UseShellExecute = false, CreateNoWindow = true, ArgumentList = { "--ogg", w, o } }); p.WaitForExit(); if (p.ExitCode == 0 && File.Exists(o)) File.Delete(w); });
    }
    void Show_()
    {
        if (running is { HasExited: true }) { ended = running.ExitCode == 0 ? "The game was closed." : "The game broke down. Start it again and go on."; running.Dispose(); running = null; EndGameRecording(); }
        state.Text = running == null ? ended == "" ? "The game is not running." : ended : $"Running. Changes so far: {Get(F.Done)}, the last time: {Get(F.Count)}, lasting now: {Get(F.Lasting)}" + (wav != null ? "  ●  recording" : "");
    }
    // a kept result: one change per line, "engine address value extra"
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

    public CorruptorPage(string root, Func<(string, string, string)?> game)
    {
        this.root = root; this.game = game; m = map.CreateViewAccessor(0, All); if (Get(F.Size) != All) { Set(F.Careful, 1); Set(F.Most, 100); Set(F.Size, All); } Set(F.On, 0); m.Write(Record, 0u);
        BuildJukebox(); BuildGame(); Apply(); timer.Tick += (_, _) => Show_(); timer.Start(); Show_();
    }
    public void Opened() { if (songs.Items.Count == 0) StartBox(); }
    protected override void Dispose(bool d) { if (d) { EndGameRecording(); Set(F.On, 0); try { box?.StandardInput.Close(); } catch (Exception e) when (e is IOException or InvalidOperationException) { } timer.Dispose(); m.Dispose(); map.Dispose(); } base.Dispose(d); }
}
