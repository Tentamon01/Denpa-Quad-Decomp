using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Drawing;
using System.Drawing.Drawing2D;
using System.IO;
using System.Linq;
using System.Text;
using System.Text.Json;
using System.Windows.Forms;
namespace DenpaLauncher;

// The music maker (only in the developer's builds, see DenpaLauncher.csproj): songs of our own, played with the instruments in the player's own copy of the game (src/dev/jukebox.cpp, "song"). A song is kept as a
// small text file (.denpasong) with notes only: nothing of the game is in it. 96 ticks are one beat.
public sealed class Note { public int At { get; set; } public int Length { get; set; } public int Key { get; set; } public int Loud { get; set; } = 100; public Note Copy() => (Note)MemberwiseClone(); }
public sealed class Track
{
    public int Instrument { get; set; } public int Volume { get; set; } = 100; public int Pan { get; set; } = 64; public bool Mute { get; set; } public string Name { get; set; } = ""; public List<Note> Notes { get; set; } = new();
    public Track Copy() { var t = (Track)MemberwiseClone(); t.Notes = Notes.Select(n => n.Copy()).ToList(); return t; }
}
public sealed class TempoChange { public int At { get; set; } public int Tempo { get; set; } }
public sealed class Song
{
    public const int Beat = 96, MostTracks = 16; public int Tempo { get; set; } = 140; public int BeatsInBar { get; set; } = 4; public int Bars { get; set; } = 8; public bool Loop { get; set; } = true; public int LoopBar { get; set; }
    public List<TempoChange> Changes { get; set; } = new(); public List<Track> Tracks { get; set; } = new(); public int End => Bars * BeatsInBar * Beat;
    public Song Copy() { var s = (Song)MemberwiseClone(); s.Tracks = Tracks.Select(t => t.Copy()).ToList(); s.Changes = Changes.Select(c => new TempoChange { At = c.At, Tempo = c.Tempo }).ToList(); return s; }
    public int TempoAt(int tick) => Changes.Where(c => c.At <= tick).OrderBy(c => c.At).LastOrDefault()?.Tempo ?? Tempo;
    public double Seconds(int from, int to) { double s = 0; int at = from; foreach (var c in Changes.Where(c => c.At > from && c.At < to).OrderBy(c => c.At)) { s += (c.At - at) * 60.0 / Beat / TempoAt(at); at = c.At; } return s + (to - at) * 60.0 / Beat / TempoAt(at); }

    // the commands of the game's sequence format; from: where to begin (then the first round is the rest of the song)
    static void Number(List<byte> o, int v) { var b = new List<byte> { (byte)(v & 127) }; for (v >>= 7; v > 0; v >>= 7) b.Insert(0, (byte)(v & 127 | 128)); o.AddRange(b); }
    public byte[] Commands(int from = 0, bool loop = true, Func<int, int> instrument = null)
    {
        var use = Tracks.Take(MostTracks).ToList(); if (use.Count == 0) use.Add(new Track()); int start = Math.Min(LoopBar * BeatsInBar * Beat, End - Beat); loop &= Loop; var bodies = new List<byte[]>(); int head = 3 + 5 * (use.Count - 1) + 5;
        for (int i = 0; i < use.Count; ++i)
        {
            var t = use[i]; var o = new List<byte> { 0x81 }; Number(o, instrument?.Invoke(t.Instrument) ?? t.Instrument); o.AddRange(new byte[] { 0xc1, (byte)(t.Mute ? 0 : t.Volume), 0xc0, (byte)t.Pan, 0xc6, 64, 0xc7, 0 });
            void Part(int a, int b)      // everything that begins from tick a up to b, then the wait until b
            {
                int at = a; void Wait(int to) { if (to > at) { o.Add(0x80); Number(o, to - at); at = to; } }
                var events = new List<(int At, int Order, byte[] What)>(); if (i == 0) { int first = TempoAt(a); events.Add((a, 0, new byte[] { 0xe1, (byte)(first >> 8), (byte)first })); foreach (var c in Changes) if (c.At > a && c.At < b) events.Add((c.At, 0, new byte[] { 0xe1, (byte)(c.Tempo >> 8), (byte)c.Tempo })); }
                if (!t.Mute) foreach (var n in t.Notes) if (n.At >= a && n.At < b) { var w = new List<byte> { (byte)Math.Clamp(n.Key, 0, 127), (byte)Math.Clamp(n.Loud, 1, 127) }; Number(w, Math.Max(1, n.Length)); events.Add((n.At, 1, w.ToArray())); }
                foreach (var e in events.OrderBy(e => e.At).ThenBy(e => e.Order)) { Wait(e.At); o.AddRange(e.What); } Wait(b);
            }
            if (!loop) { Part(from, End); o.Add(0xff); }
            else if (from <= start) { if (from < start) Part(from, start); int mark = head + o.Count; Part(start, End); o.Add(0x89); o.AddRange(new[] { (byte)(mark >> 16), (byte)(mark >> 8), (byte)mark }); }
            else { Part(from, End); int mark = head + o.Count; Part(start, End); o.Add(0x89); o.AddRange(new[] { (byte)(mark >> 16), (byte)(mark >> 8), (byte)mark }); }
            head += o.Count; bodies.Add(o.ToArray());
        }
        int mask = (1 << use.Count) - 1, place = 3 + 5 * (use.Count - 1) + 5; var all = new List<byte> { 0xfe, (byte)(mask >> 8), (byte)mask };
        for (int i = 0; i < use.Count; ++i) { if (i > 0) all.AddRange(new[] { (byte)0x88, (byte)i, (byte)(place >> 16), (byte)(place >> 8), (byte)place }); place += bodies[i].Length; }
        all.AddRange(new byte[] { 0xb0, Beat, 0xe1, (byte)(TempoAt(from) >> 8), (byte)TempoAt(from) }); foreach (var b in bodies) all.AddRange(b); return all.ToArray();
    }

    // a standard MIDI file: each channel of each track becomes a track here
    public static Song FromMidi(byte[] d, Func<int, bool, int> instrument)
    {
        int p = 0; int U(int n) { if (p + n > d.Length) throw new InvalidDataException("The MIDI file is cut off."); int v = 0; for (int i = 0; i < n; ++i) v = v << 8 | d[p++]; return v; } int Var() { int v = 0; for (int i = 0; i < 4; ++i) { int c = U(1); v = v << 7 | c & 127; if (c < 128) break; } return v; }
        if (d.Length < 14 || Encoding.ASCII.GetString(d, 0, 4) != "MThd") throw new InvalidDataException("This is not a MIDI file."); p = 4; int size = U(4), format = U(2), tracks = U(2), division = U(2); if (format > 1 || (division & 0x8000) != 0 || division == 0) throw new InvalidDataException("This kind of MIDI file is not supported."); p = 8 + size;
        var s = new Song { Loop = false, Tempo = 120 }; int Tick(long t) => (int)((t * Beat + division / 2) / division); int last = 0; bool barSet = false;
        for (int k = 0; k < tracks && p + 8 <= d.Length; ++k)
        {
            var id = Encoding.ASCII.GetString(d, p, 4); p += 4; int len = U(4), end = Math.Min(d.Length, p + len); if (id != "MTrk") { p = end; --k; continue; } long time = 0; int status = 0; var parts = new Dictionary<int, Track>(); var open = new Dictionary<(int, int), Queue<(Note N, long At)>>(); string name = "";
            Track Of(int c) => parts.TryGetValue(c, out var t) ? t : parts[c] = new Track { Instrument = instrument(0, c == 9), Volume = 100 };
            while (p < end)
            {
                time += Var(); int b = U(1); if (b < 0x80) { if (status == 0) throw new InvalidDataException("The MIDI file is damaged."); --p; b = status; } else if (b < 0xf0) status = b; int c = b & 15;
                switch (b >> 4)
                {
                    case 8: case 9: { int key = U(1), loud = U(1); if (b >> 4 == 9 && loud > 0) { var n = new Note { At = Tick(time), Key = key, Loud = loud, Length = 1 }; Of(c).Notes.Add(n); if (!open.TryGetValue((c, key), out var q)) q = open[(c, key)] = new(); q.Enqueue((n, time)); } else if (open.TryGetValue((c, key), out var q) && q.Count > 0) { var (n, at) = q.Dequeue(); n.Length = Math.Max(1, Tick(time) - n.At); last = Math.Max(last, n.At + n.Length); } break; }
                    case 0xa: case 0xe: U(2); break; case 0xd: U(1); break;
                    case 0xb: { int what = U(1), v = U(1); if (what == 7) Of(c).Volume = v; else if (what == 10) Of(c).Pan = v; break; }
                    case 0xc: { int program = U(1); var t = Of(c); if (t.Notes.Count > 0 && t.Instrument != instrument(program, c == 9)) { var other = new Track { Instrument = instrument(program, c == 9), Volume = t.Volume, Pan = t.Pan, Name = t.Name }; parts[c + 100 * (parts.Count + 1)] = t; parts[c] = other; } else t.Instrument = instrument(program, c == 9); break; }
                    default:
                        if (b == 0xff) { int what = U(1), n = Var(), next = p + n; if (next > d.Length) throw new InvalidDataException("The MIDI file is cut off."); if (what == 3) name = Encoding.Latin1.GetString(d, p, n).Trim(); else if (what == 0x51 && n == 3) { int us = U(3); int bpm = Math.Clamp((int)Math.Round(60e6 / Math.Max(1, us)), 20, 1000); if (time == 0) s.Tempo = bpm; else s.Changes.Add(new TempoChange { At = Tick(time), Tempo = bpm }); } else if (what == 0x58 && n >= 2 && !barSet) { int top = U(1), bottom = U(1); if (bottom == 2) { s.BeatsInBar = Math.Clamp(top, 1, 12); barSet = true; } } p = next; if (what == 0x2f) p = end; }
                        else if (b is 0xf0 or 0xf7) p += Var(); else throw new InvalidDataException("The MIDI file is damaged."); break;
                }
            }
            p = end; foreach (var t in parts.Values.Where(t => t.Notes.Count > 0)) { t.Name = name; s.Tracks.Add(t); }
        }
        if (s.Tracks.Count == 0) throw new InvalidDataException("There are no notes in this MIDI file."); while (s.Tracks.Count > MostTracks) { var a = s.Tracks.GroupBy(t => t.Instrument).Where(g => g.Count() > 1).OrderBy(g => g.Sum(t => t.Notes.Count)).FirstOrDefault()?.Take(2).ToArray() ?? s.Tracks.OrderBy(t => t.Notes.Count).Take(2).Reverse().ToArray(); a[0].Notes.AddRange(a[1].Notes); s.Tracks.Remove(a[1]); }
        s.Bars = Math.Clamp((last + s.BeatsInBar * Beat - 1) / (s.BeatsInBar * Beat), 1, 999); return s;
    }
}

// The notes of a song: time to the right, pitch upwards. Left button: a new note, move, or longer and shorter at its end; right button: away with it.
class PianoRoll : Control
{
    public Song Song = new(); public int Current, Snap = 48; public float Zoom = 0.6f; public int From, TopKey = 84, Play = -1, Marker; int last = 48; Note held; bool stretch; int grabTick, grabKey; bool changed; const int Row = 12, Edge = 46, Head = 20;
    public event Action Before, Changed; public event Action<int> Heard; public event Action Moved;
    public PianoRoll() { SetStyle(ControlStyles.AllPaintingInWmPaint | ControlStyles.OptimizedDoubleBuffer | ControlStyles.UserPaint | ControlStyles.ResizeRedraw | ControlStyles.Selectable, true); TabStop = true; }
    Track T => Current >= 0 && Current < Song.Tracks.Count ? Song.Tracks[Current] : null; public int Rows => Math.Max(1, (Height - Head) / Row); public int Wide => (int)((Width - Edge) / Zoom);
    int X(int tick) => Edge + (int)((tick - From) * Zoom); int Y(int key) => Head + (TopKey - key) * Row; int Tick(int x) => From + (int)((x - Edge) / Zoom); int Key(int y) => Math.Clamp(TopKey - (y - Head) / Row, 0, 127);
    internal void Mouse(string what, int tick, int key, bool right = false) { var e = new MouseEventArgs(right ? MouseButtons.Right : MouseButtons.Left, 1, X(tick) + 1, Y(key) + 3, 0); if (what == "down") OnMouseDown(e); else if (what == "move") OnMouseMove(e); else OnMouseUp(e); }      // for checking
    static readonly string[] Names = { "C", "C#", "D", "D#", "E", "F", "F#", "G", "G#", "A", "A#", "B" }; static bool Black(int k) => (k % 12) is 1 or 3 or 6 or 8 or 10;
    public void Bound() { From = Math.Clamp(From, 0, Math.Max(0, Song.End - Wide + Song.Beat)); TopKey = Math.Clamp(TopKey, Math.Min(127, Rows - 1), 127); Moved?.Invoke(); Invalidate(); }
    protected override void OnPaint(PaintEventArgs e)
    {
        var g = e.Graphics; g.Clear(Color.White); using var small = new Font(Theme.Body, 7.5f); using var line = new Pen(Color.FromArgb(232, 232, 240)); using var beat = new Pen(Color.FromArgb(214, 214, 228)); using var bar = new Pen(Color.FromArgb(150, 150, 180)); using var dark = new SolidBrush(Color.FromArgb(243, 243, 249));
        for (int k = TopKey; k > TopKey - Rows - 1 && k >= 0; --k) { if (Black(k)) g.FillRectangle(dark, Edge, Y(k), Width, Row); g.DrawLine(k % 12 == 0 ? beat : line, Edge, Y(k) + Row, Width, Y(k) + Row); }
        int step = Snap * Zoom >= 8 ? Snap : Song.Beat; for (int t = From / step * step; X(t) < Width; t += step) { if (t < From) continue; bool isBar = t % (Song.BeatsInBar * Song.Beat) == 0; if (!isBar && Song.Beat * Zoom < 6) continue; g.DrawLine(isBar ? bar : t % Song.Beat == 0 ? beat : line, X(t), Head, X(t), Height); }
        void Draw(Track t, Color c, bool mine) { using var fill = new SolidBrush(c); using var edge = new Pen(ControlPaint.Dark(c, 0.1f)); foreach (var n in t.Notes) { int x = X(n.At), w = Math.Max(3, (int)(n.Length * Zoom) - 1), y = Y(n.Key); if (x + w < Edge || x > Width || y < Head || y > Height) continue; if (x < Edge) { w -= Edge - x; x = Edge; } g.FillRectangle(fill, x, y + 1, w, Row - 2); if (mine) g.DrawRectangle(edge, x, y + 1, w, Row - 2); } }
        for (int i = 0; i < Song.Tracks.Count; ++i) if (i != Current && !Song.Tracks[i].Mute) Draw(Song.Tracks[i], Color.FromArgb(56, Theme.Rainbow[i % 6]), false); if (T != null) Draw(T, Theme.Rainbow[Current % 6], true);
        using (var over = new SolidBrush(Color.FromArgb(60, 120, 120, 150))) if (X(Song.End) < Width) g.FillRectangle(over, Math.Max(Edge, X(Song.End)), Head, Width, Height);
        using var top = new SolidBrush(Color.FromArgb(236, 240, 252)); g.FillRectangle(top, 0, 0, Width, Head); int each = Math.Max(1, (int)Math.Ceiling(34 / (Song.BeatsInBar * Song.Beat * Zoom)));
        for (int b = 0; b < Song.Bars; b += each) { int x = X(b * Song.BeatsInBar * Song.Beat); if (x >= Edge && x < Width) g.DrawString((b + 1).ToString(), small, Brushes.DimGray, x + 1, 3); }
        if (Song.Loop) { int x = X(Song.LoopBar * Song.BeatsInBar * Song.Beat); if (x >= Edge) g.DrawString("⟲", small, Brushes.OrangeRed, x + 14, 3); }
        for (int k = TopKey; k > TopKey - Rows - 1 && k >= 0; --k) { g.FillRectangle(Black(k) ? Brushes.DimGray : Brushes.White, 0, Y(k), Edge - 1, Row); g.DrawLine(line, 0, Y(k) + Row, Edge, Y(k) + Row); if (k % 12 is 0 or 5 or 9) g.DrawString(Names[k % 12] + (k / 12 - 1), small, Brushes.DimGray, 18, Y(k) - 1); } g.DrawLine(bar, Edge - 1, 0, Edge - 1, Height);
        using var mark = new Pen(Color.SteelBlue, 2) { DashStyle = DashStyle.Dash }; if (X(Marker) >= Edge) g.DrawLine(mark, X(Marker), 0, X(Marker), Height); if (Play >= 0 && X(Play) >= Edge) { using var now = new Pen(Color.Crimson, 2); g.DrawLine(now, X(Play), 0, X(Play), Height); }
    }
    Note Hit(int x, int y) { if (T == null) return null; int k = Key(y); return T.Notes.LastOrDefault(n => n.Key == k && x >= X(n.At) - 1 && x <= X(n.At) + Math.Max(4, n.Length * Zoom)); }
    int Snapped(int t) => Math.Clamp((int)Math.Floor(t / (double)Snap) * Snap, 0, Math.Max(0, Song.End - 1));
    protected override void OnMouseDown(MouseEventArgs e)
    {
        Focus(); if (e.Y < Head) { if (e.X >= Edge) { Marker = Snapped(Tick(e.X) + Snap / 2); Moved?.Invoke(); Invalidate(); } return; } if (e.X < Edge) { Heard?.Invoke(Key(e.Y)); return; } if (T == null) return; var n = Hit(e.X, e.Y);
        if (e.Button == MouseButtons.Right) { if (n != null) { Before?.Invoke(); T.Notes.Remove(n); Changed?.Invoke(); Invalidate(); } return; } if (e.Button != MouseButtons.Left) return; Before?.Invoke(); changed = n == null;
        if (n == null) { if (Tick(e.X) >= Song.End) return; n = new Note { At = Snapped(Tick(e.X)), Key = Key(e.Y), Length = last }; T.Notes.Add(n); stretch = false; } else stretch = e.X > X(n.At) + Math.Max(4, n.Length * Zoom) - 6; held = n; grabTick = Tick(e.X) - n.At; grabKey = n.Key; Heard?.Invoke(n.Key); Invalidate();
    }
    protected override void OnMouseMove(MouseEventArgs e)
    {
        if (held == null) { var n = e.Y < Head || e.X < Edge ? null : Hit(e.X, e.Y); Cursor = n == null ? Cursors.Default : e.X > X(n.At) + Math.Max(4, n.Length * Zoom) - 6 ? Cursors.SizeWE : Cursors.Hand; return; } int t = Tick(e.X);
        if (stretch) { int len = Math.Max(Snap, (int)Math.Round((t - held.At) / (double)Snap) * Snap); if (len != held.Length) { held.Length = len; changed = true; } } else { int at = Math.Clamp((int)Math.Round((t - grabTick) / (double)Snap) * Snap, 0, Math.Max(0, Song.End - Snap)), k = Key(e.Y); if (at != held.At && Math.Abs(t - grabTick - held.At) >= Snap / 2) { held.At = at; changed = true; } if (k != held.Key) { held.Key = k; changed = true; Heard?.Invoke(k); } } Invalidate();
    }
    protected override void OnMouseUp(MouseEventArgs e) { if (held == null) return; last = held.Length; held = null; if (changed) Changed?.Invoke(); }
    protected override void OnMouseWheel(MouseEventArgs e)
    {
        int way = Math.Sign(e.Delta); if ((ModifierKeys & Keys.Control) != 0) { int at = Tick(e.X); Zoom = Math.Clamp(Zoom * (way > 0 ? 1.25f : 0.8f), 0.04f, 3f); From = at - (int)((e.X - Edge) / Zoom); } else if ((ModifierKeys & Keys.Shift) != 0) From -= way * (int)(120 / Zoom); else TopKey += way * 3; ((HandledMouseEventArgs)e).Handled = true; Bound();
    }
}

class ComposerPage : PagePanel
{
    // the game's songs, whose instruments can be used: a sound that uses them, the name, then number : what the game uses it for : its usual key
    static readonly string[] Table =
    {
        "83|Island|0:bass:51 5:chords:39 11:bass:39 12:drums:40 14:high:77 15:chords:42 18:chords:58 19:melody:42 20:chords:52 21:chords:76 22:chords:84 23:melody:74 24:high:85 25:melody:70 26:drums:42",
        "84|Antenna|0:soft:84 1:bass:41 2:melody:67 3:high:79 4:bass:43",
        "86|Departure|0:bass:44 1:chords:63 2:high:84 3:chords:70 4:chords:77 5:melody:75 6:high:89 7:chords:72",
        "88|Museum|0:bass:51 1:chords:60 2:melody:59 3:high:84 4:soft:69 5:drums:43 6:melody:69 7:high:77 8:high:90",
        "90|Cave|0:chords:55 1:melody:64 2:melody:58 3:melody:72 4:bass:46 5:chords:68 6:chords:68 7:melody:73 8:melody:74 9:chords:56 10:melody:70 11:melody:69 12:bass:43 13:unused:74 15:bass:46",
        "91|Tower|0:drums:43 1:soft:77 2:melody:67 3:chords:101 4:melody:64 5:soft:70 6:soft:61 7:chords:82 8:bass:43 9:drums:38 10:drums:42",
        "92|Ruins 1|0:melody:74 1:bass:52 2:soft:57 3:melody:69 4:drums:41 5:bass:45 6:soft:55 7:melody:55 8:melody:59",
        "93|Ruins 2|0:melody:57 1:bass:44 2:soft:62 3:melody:57 4:melody:68 5:melody:55 6:soft:62 7:high:80 8:soft:73 9:high:76 10:melody:66 11:drums:49",
        "94|Forest|0:drums:30 1:bass:47 2:chords:73 3:high:85 4:melody:70 5:melody:71 6:chords:58 7:chords:73 9:high:82 11:melody:64",
        "95|Volcano|0:bass:40 1:bass:48 2:chords:60 3:chords:61 4:drums:40 5:soft:57 6:chords:77 7:chords:56",
        "96|Frigid zone|0:high:77 1:high:90 2:melody:57 3:high:76 4:melody:63 5:melody:63 6:bass:50 7:soft:72 8:soft:75",
        "97|Dwarves|0:bass:48 1:drums:39 2:bass:42 3:soft:64 4:chords:57 5:melody:62 6:bass:48 7:soft:63 8:soft:60",
        "98|Fairies|0:melody:68 1:melody:64 2:high:85 3:soft:76 4:soft:66 5:soft:49",
        "99|Battle|0:melody:55 1:chords:60 2:chords:84 3:chords:60 4:bass:43 5:drums:50 6:chords:67 7:high:85 8:melody:72 9:high:79 10:high:79 11:high:82 12:drums:36 13:melody:67 14:bass:48 15:unused:41 16:unused:36 17:unused:60 18:unused:72 19:unused:43 20:unused:62 21:unused:62",
        "100|Boss|0:bass:52 1:bass:50 2:melody:65 3:bass:41 4:high:88 5:high:88 6:high:80 7:chords:80 8:high:77 9:drums:42 10:soft:76",
        "101|Last boss|0:bass:48 1:soft:52 2:chords:67 3:chords:77 4:melody:64 5:drums:37 6:melody:61 7:drums:69 8:bass:51"
    };
    sealed record Tool(int Number, string Name, string Use, int Key) { public override string ToString() => Name; }
    static readonly List<Tool> Tools = Table.SelectMany((l, i) => { var p = l.Split('|'); return p[2].Split(' ').Select(x => x.Split(':')).Select(x => new Tool(i * 64 + int.Parse(x[0]), $"{p[1]}: {x[1]} {int.Parse(x[0]) + 1}", x[1], int.Parse(x[2]))); }).ToList();
    static readonly string Sets = string.Join(',', Table.Select(l => l.Split('|')[0]));
    // what a MIDI file asks for, roughly; all of it can be changed afterwards
    static int Guess(int program, bool drums) => (drums ? Of("Battle", 5) : program switch { < 8 => Of("Battle", 6), < 16 => Of("Battle", 7), < 24 => Of("Boss", 7), < 32 => Of("Battle", 0), < 40 => Of("Boss", 0), < 56 => Of("Boss", 2), < 64 => Of("Battle", 1), < 72 => Of("Battle", 8), < 80 => Of("Battle", 9), < 96 => Of("Boss", 6), _ => Of("Battle", 11) });
    static int Of(string set, int n) => Array.FindIndex(Table, l => l.Split('|')[1] == set) * 64 + n;

    readonly string root; readonly Func<(string Exe, string Data, string Rom)?> game; Song song = new(); string file = "", saved = ""; readonly Stack<Song> undo = new(), redo = new(); bool filling, playing; readonly Stopwatch clock = new(); int playedFrom; Process box;
    readonly CardPanel card = new() { Accent = Theme.Rainbow[1], Band = 10 }; readonly PianoRoll roll = new(); readonly ListBox tracks = new() { IntegralHeight = false, BorderStyle = BorderStyle.FixedSingle, DrawMode = DrawMode.OwnerDrawFixed, ItemHeight = 24 };
    readonly ComboBox tool = new() { DropDownStyle = ComboBoxStyle.DropDownList, MaxDropDownItems = 24 }, snap = new() { DropDownStyle = ComboBoxStyle.DropDownList }; readonly TrackBar volume = Bar(0, 127), pan = Bar(0, 127); readonly CheckBox mute = Check("Off"), loop = Check("Repeat from bar");
    readonly NumericUpDown tempo = Num(20, 1000, 140), bars = Num(1, 999, 8), beats = Num(1, 12, 4), loopBar = Num(1, 999, 1); readonly HScrollBar across = new(); readonly VScrollBar down = new(); readonly Label state = Say(""), title = Say("New song"); readonly System.Windows.Forms.Timer timer = new() { Interval = 30 };
    static TrackBar Bar(int a, int b) => new() { Minimum = a, Maximum = b, TickStyle = TickStyle.None, AutoSize = false, Height = 26, BackColor = Color.White }; static NumericUpDown Num(int a, int b, int v) => new() { Minimum = a, Maximum = b, Value = v }; static CheckBox Check(string t) => new() { Text = t, AutoSize = true, BackColor = Color.Transparent }; static Label Say(string t) => new() { Text = t, AutoSize = true, BackColor = Color.Transparent };
    string Folder { get { var d = Path.Combine(root, "songs"); Directory.CreateDirectory(d); return d; } }

    public ComposerPage(string root, Func<(string, string, string)?> game)
    {
        this.root = root; this.game = game; Controls.Add(card); title.Font = new Font(Theme.Display, 13f); foreach (Control c in new Control[] { roll, tracks, tool, snap, volume, pan, mute, loop, tempo, bars, beats, loopBar, across, down, state, title }) card.Controls.Add(c);
        int bx = 24; void B(string s, int w, Action a) { var b = new Button { Text = s, FlatStyle = FlatStyle.Flat, BackColor = Color.White, Bounds = new Rectangle(bx, 22, w, 30) }; b.Click += (_, _) => { a(); roll.Focus(); }; card.Controls.Add(b); bx += w + 6; }
        B("New", 48, () => { if (Sure()) Set(Fresh(), ""); }); B("Open…", 62, Open); B("Save", 50, () => Save(false)); B("Save as…", 74, () => Save(true)); B("MIDI…", 62, Midi); bx += 8; B("▶ Play", 68, () => Start(roll.Marker)); B("From start", 100, () => Start(0)); B("Stop", 50, Stop); bx += 8; B("Undo", 52, () => Back(undo, redo)); B("Redo", 52, () => Back(redo, undo)); bx += 8; B("Record OGG…", 112, Export);
        int ty = 0; Button T(string s, int x, int w, Action a) { var b = new Button { Text = s, FlatStyle = FlatStyle.Flat, BackColor = Color.White, Size = new Size(w, 28), Tag = x }; b.Click += (_, _) => { a(); roll.Focus(); }; card.Controls.Add(b); return b; }
        var add = T("Add track", 24, 86, () => { if (song.Tracks.Count >= Song.MostTracks) { state.Text = "A song can have 16 tracks."; return; } Keep(); song.Tracks.Add(new Track { Instrument = Of("Battle", 9) }); Fill(song.Tracks.Count - 1); }); var away = T("Remove", 112, 76, () => { if (tracks.SelectedIndex < 0 || song.Tracks.Count < 2) return; Keep(); int i = tracks.SelectedIndex; song.Tracks.RemoveAt(i); Fill(Math.Max(0, i - 1)); });
        var l1 = Say("Volume"); var l2 = Say("Left / right"); var l3 = Say("Instrument"); var l4 = Say("Tempo"); var l5 = Say("Bars"); var l6 = Say("Beats per bar"); var l7 = Say("Notes"); var tip = Say("Click: new note.  Drag: move, or longer at its end.  Right-click: remove.  Wheel: up and down, with Shift: sideways, with Ctrl: closer.  Click the bar numbers to choose where Play begins."); foreach (var l in new[] { l1, l2, l3, l4, l5, l6, l7, tip }) card.Controls.Add(l);
        void Lay()
        {
            card.SetBounds(0, 0, Width, Height); int w = Width, h = Height; title.Location = new Point(24, 60); int x = 250; void P(Control l, Control c, int cw) { l.Location = new Point(x, 64); x += TextRenderer.MeasureText(l.Text, Font).Width + 14; c.SetBounds(x, 60, cw, 26); x += cw + 12; } P(l4, tempo, 58); P(l5, bars, 52); P(l6, beats, 48); P(l7, snap, 86); loop.Location = new Point(x, 62); loopBar.SetBounds(x + TextRenderer.MeasureText(loop.Text, Font).Width + 28, 60, 48, 26);
            ty = 92; int tl = h - 92 - 238; tracks.SetBounds(24, ty, 208, Math.Max(80, tl)); ty += Math.Max(80, tl) + 6; add.Location = new Point(24, ty); away.Location = new Point(112, ty); mute.Location = new Point(192, ty + 4); ty += 34; l3.Location = new Point(24, ty); tool.SetBounds(24, ty + 18, 208, 28); ty += 50; l1.Location = new Point(24, ty); volume.SetBounds(20, ty + 16, 216, 26); ty += 42; l2.Location = new Point(24, ty); pan.SetBounds(20, ty + 16, 216, 26);
            roll.SetBounds(246, 92, w - 246 - 40, h - 92 - 76); down.SetBounds(w - 40, 112, 17, roll.Height - 20); across.SetBounds(246 + 46, 92 + roll.Height, roll.Width - 46, 17); state.Location = new Point(246, h - 34); tip.AutoSize = false; tip.AutoEllipsis = true; tip.SetBounds(246, h - 54, w - 270, 18); tip.Font = new Font(Theme.Body, 8f); roll.Bound();
        }
        Resize += (_, _) => { if (Width > 300 && Height > 300) Lay(); }; tool.Items.AddRange(Tools.ToArray()); foreach (var s in new[] { "1/4", "1/8", "1/16", "1/32", "1/8 triplet", "1/16 triplet" }) snap.Items.Add(s); snap.SelectedIndexChanged += (_, _) => { roll.Snap = new[] { 96, 48, 24, 12, 32, 16 }[snap.SelectedIndex]; roll.Invalidate(); }; snap.SelectedIndex = 1;
        tracks.DrawItem += (_, e) => { if (e.Index < 0 || e.Index >= song.Tracks.Count) return; var t = song.Tracks[e.Index]; e.DrawBackground(); using var c = new SolidBrush(t.Mute ? Color.LightGray : Theme.Rainbow[e.Index % 6]); e.Graphics.FillRectangle(c, e.Bounds.X + 4, e.Bounds.Y + 6, 12, 12); TextRenderer.DrawText(e.Graphics, $"{(t.Name.Length > 0 ? t.Name + ", " : "")}{ToolName(t.Instrument)}", Font, new Rectangle(e.Bounds.X + 22, e.Bounds.Y, e.Bounds.Width - 24, e.Bounds.Height), (e.State & DrawItemState.Selected) != 0 ? SystemColors.HighlightText : ForeColor, TextFormatFlags.VerticalCenter | TextFormatFlags.EndEllipsis); };
        tracks.SelectedIndexChanged += (_, _) => { if (filling || tracks.SelectedIndex < 0) return; roll.Current = tracks.SelectedIndex; ShowTrack(true); }; tool.SelectedIndexChanged += (_, _) => { if (filling || T0 is not { } t) return; Keep(); t.Instrument = ((Tool)tool.SelectedItem).Number; tracks.Invalidate(); Hear(((Tool)tool.SelectedItem).Key); };
        volume.MouseDown += (_, _) => Keep(); pan.MouseDown += (_, _) => Keep(); volume.ValueChanged += (_, _) => { if (!filling && T0 is { } t) t.Volume = volume.Value; }; pan.ValueChanged += (_, _) => { if (!filling && T0 is { } t) t.Pan = pan.Value; }; volume.MouseUp += (_, _) => Again(); pan.MouseUp += (_, _) => Again(); mute.CheckedChanged += (_, _) => { if (filling || T0 is not { } t) return; Keep(); t.Mute = mute.Checked; tracks.Invalidate(); roll.Invalidate(); Again(); };
        void Whole(NumericUpDown n, Action<int> a) => n.ValueChanged += (_, _) => { if (filling) return; Keep(); a((int)n.Value); roll.Bound(); }; Whole(tempo, v => { song.Tempo = v; song.Changes.Clear(); Again(); }); Whole(bars, v => song.Bars = v); Whole(beats, v => song.BeatsInBar = v); Whole(loopBar, v => song.LoopBar = v - 1); loop.CheckedChanged += (_, _) => { if (filling) return; Keep(); song.Loop = loop.Checked; roll.Invalidate(); };
        roll.Before += Keep; roll.Changed += () => { }; roll.Heard += k => { if (!playing) Hear(k); }; roll.Moved += Bars; across.Scroll += (_, e) => { roll.From = e.NewValue; roll.Bound(); }; down.Scroll += (_, e) => { roll.TopKey = 127 - e.NewValue; roll.Bound(); };
        roll.KeyDown += (_, e) => { if (e.Control && e.KeyCode == Keys.Z) Back(undo, redo); else if (e.Control && e.KeyCode == Keys.Y) Back(redo, undo); else if (e.Control && e.KeyCode == Keys.S) Save(false); else if (e.KeyCode == Keys.Space) { if (playing) Stop(); else Start(roll.Marker); } else return; e.Handled = true; };
        timer.Tick += (_, _) => Follow(); Set(Fresh(), ""); Disposed += (_, _) => End(); VisibleChanged += (_, _) => { if (!Visible && playing) Stop(); };
    }
    static Song Fresh() => new() { Tracks = { new Track { Instrument = Of("Battle", 9) }, new Track { Instrument = Of("Battle", 6), Volume = 80 }, new Track { Instrument = Of("Battle", 0) }, new Track { Instrument = Of("Battle", 5) } } };
    Track T0 => roll.Current >= 0 && roll.Current < song.Tracks.Count ? song.Tracks[roll.Current] : null; static string ToolName(int n) => Tools.FirstOrDefault(t => t.Number == n)?.Name ?? $"Instrument {n}";
    public void Opened() { if (box == null && game() == null) state.Text = "Set up the first game on the Games page first."; }
    void Bars() { across.Minimum = 0; across.LargeChange = Math.Max(1, roll.Wide); across.SmallChange = 96; across.Maximum = Math.Max(across.LargeChange, song.End + 96); across.Value = Math.Clamp(roll.From, 0, across.Maximum); down.Minimum = 0; down.LargeChange = roll.Rows; down.Maximum = 127; down.Value = Math.Clamp(127 - roll.TopKey, 0, 127); }

    // ---- the song ----
    void Set(Song s, string name) { Stop(); song = s; roll.Song = s; file = name; saved = JsonSerializer.Serialize(s); undo.Clear(); redo.Clear(); roll.From = roll.Marker = 0; roll.Play = -1; Fill(0); }
    void Fill(int track)
    {
        filling = true; roll.Song = song; tempo.Value = Math.Clamp(song.Tempo, 20, 1000); bars.Value = Math.Clamp(song.Bars, 1, 999); beats.Value = Math.Clamp(song.BeatsInBar, 1, 12); loop.Checked = song.Loop; loopBar.Value = Math.Clamp(song.LoopBar + 1, 1, 999); tracks.Items.Clear(); foreach (var t in song.Tracks) tracks.Items.Add(t.Name);
        roll.Current = Math.Clamp(track, 0, Math.Max(0, song.Tracks.Count - 1)); if (tracks.Items.Count > 0) tracks.SelectedIndex = roll.Current; filling = false; title.Text = file.Length > 0 ? Path.GetFileNameWithoutExtension(file) : "New song"; ShowTrack(true);
    }
    void ShowTrack(bool go)
    {
        if (T0 is not { } t) return; filling = true; tool.SelectedItem = Tools.FirstOrDefault(x => x.Number == t.Instrument); volume.Value = Math.Clamp(t.Volume, 0, 127); pan.Value = Math.Clamp(t.Pan, 0, 127); mute.Checked = t.Mute; filling = false;
        if (go) { int middle = t.Notes.Count > 0 ? t.Notes.OrderBy(n => n.Key).ElementAt(t.Notes.Count / 2).Key : Tools.FirstOrDefault(x => x.Number == t.Instrument)?.Key ?? 60; roll.TopKey = middle + roll.Rows / 2; } roll.Bound();
    }
    void Keep() { undo.Push(song.Copy()); redo.Clear(); }
    void Back(Stack<Song> from, Stack<Song> to) { if (from.Count == 0) return; to.Push(song.Copy()); song = from.Pop(); int c = roll.Current; Fill(c); }
    bool Sure() => JsonSerializer.Serialize(song) == saved || MessageBox.Show(this, "This song has changes that are not saved. Go on without them?", "Music maker", MessageBoxButtons.YesNo, MessageBoxIcon.Question) == DialogResult.Yes;
    void Open() { if (!Sure()) return; using var f = new OpenFileDialog { InitialDirectory = Folder, Filter = "Songs (*.denpasong)|*.denpasong" }; if (f.ShowDialog(this) == DialogResult.OK) Load(f.FileName); }
    internal void Load(string name)
    {
        try
        {
            if (Path.GetExtension(name).ToLowerInvariant() is ".mid" or ".midi") { Set(Song.FromMidi(File.ReadAllBytes(name), Guess), ""); title.Text = Path.GetFileNameWithoutExtension(name); state.Text = $"{song.Tracks.Count} tracks. Choose an instrument for each on the left."; saved = ""; return; }
            var s = JsonSerializer.Deserialize<Song>(File.ReadAllText(name)); if (s == null || s.Tracks == null || s.Tracks.Count is 0 or > Song.MostTracks || s.Tracks.Any(t => t?.Notes == null || t.Notes.Any(n => n == null || n.At < 0 || n.Length < 1 || n.Key is < 0 or > 127)) || s.Bars is < 1 or > 999 || s.Tempo is < 20 or > 1000 || s.BeatsInBar is < 1 or > 12 || s.Changes == null) throw new InvalidDataException("This is not a song of the music maker."); Set(s, name);
        }
        catch (Exception e) when (e is IOException or InvalidDataException or JsonException or UnauthorizedAccessException) { state.Text = e is JsonException ? "This is not a song of the music maker." : e.Message; }
    }
    void Midi() { if (!Sure()) return; using var f = new OpenFileDialog { Filter = "MIDI files (*.mid;*.midi)|*.mid;*.midi" }; if (f.ShowDialog(this) == DialogResult.OK) Load(f.FileName); }
    void Save(bool ask)
    {
        if (ask || file.Length == 0) { using var f = new SaveFileDialog { InitialDirectory = Folder, Filter = "Songs (*.denpasong)|*.denpasong", FileName = title.Text }; if (f.ShowDialog(this) != DialogResult.OK) return; file = f.FileName; }
        SaveTo(file);
    }
    internal void SaveTo(string name) { try { var s = JsonSerializer.Serialize(song); File.WriteAllText(name + ".new", s); File.Move(name + ".new", name, true); file = name; saved = s; title.Text = Path.GetFileNameWithoutExtension(name); state.Text = "Saved."; } catch (Exception e) when (e is IOException or UnauthorizedAccessException) { state.Text = e.Message; } }

    // ---- sound ----
    bool Ready()
    {
        if (box is { HasExited: false }) return true; if (game() is not { } g) { state.Text = "Set up the first game on the Games page first."; return false; }
        var s = new ProcessStartInfo(g.Exe) { WorkingDirectory = root, UseShellExecute = false, CreateNoWindow = true, RedirectStandardInput = true, RedirectStandardOutput = true, StandardInputEncoding = new UTF8Encoding(false), StandardOutputEncoding = Encoding.UTF8, ArgumentList = { "--jukebox", g.Rom } };
        try { box = Process.Start(s); } catch (Exception e) { state.Text = e.Message; return false; } var mine = box; mine.OutputDataReceived += (_, e) => { try { if (IsHandleCreated) BeginInvoke(() => { if (mine == box) Answer(e.Data); }); } catch (InvalidOperationException) { } }; mine.BeginOutputReadLine(); return true;
    }
    void End() { try { box?.StandardInput.Close(); } catch (Exception e) when (e is IOException or InvalidOperationException) { } box = null; timer.Stop(); }
    void Tell(string l) { try { box?.StandardInput.WriteLine(l); box?.StandardInput.Flush(); } catch (Exception e) when (e is IOException or InvalidOperationException) { } }
    bool ours; internal string Last = "";
    void Answer(string l)
    {
        if (l == null) { box = null; playing = false; timer.Stop(); roll.Play = -1; roll.Invalidate(); return; } var p = l.Split(' ', 2); if (p[0] is "song" or "at") return; Last = l;
        if (p[0] == "playing" && ours) { playing = true; clock.Restart(); timer.Start(); } else if (p[0] == "stopped") { if (playing && clock.ElapsedMilliseconds > 100) { playing = false; timer.Stop(); roll.Play = -1; roll.Invalidate(); } } else if (p[0] == "saved") state.Text = "Saved: " + p[1]; else if (p[0] == "failed") state.Text = "That did not work: " + p[1];
    }
    internal string TryMouse()
    {
        Set(Fresh(), ""); song.Tracks[0].Notes.Clear(); roll.TopKey = 90; roll.Bound(); string N() => string.Join(" ", song.Tracks[0].Notes.Select(n => $"{n.At}/{n.Key}/{n.Length}")) + $" [{undo.Count} back]; "; var o = "";
        void Do(int t1, int k1, int t2, int k2, bool right = false) { roll.Mouse("down", t1, k1, right); if (!right) { roll.Mouse("move", (t1 + t2) / 2, k2); roll.Mouse("move", t2, k2); } roll.Mouse("up", t2, k2, right); o += N(); }
        Do(100, 72, 100, 72); Do(300, 76, 300, 76); Do(110, 72, 206, 74); Do(238, 74, 336, 74); Do(300, 76, 0, 0, true); Back(undo, redo); o += "undone " + N(); Back(redo, undo); return o + "redone " + N();
    }
    internal string AsHex(int from = 0) => Hex(song.Commands(from)); internal int At => roll.Play;
    static string Hex(byte[] b) => Convert.ToHexString(b).ToLowerInvariant();
    internal void Start(int from) { if (!Ready()) return; if (from >= song.End) from = 0; playedFrom = from; ours = true; Tell($"song {Sets} 0 {Hex(song.Commands(from))}"); }
    void Again() { if (playing) Start(Now()); }
    internal void Stop() { if (box == null) return; ours = false; playing = false; timer.Stop(); roll.Play = -1; roll.Invalidate(); Tell("stop"); }
    void Hear(int key) { if (T0 is not { } t || !Ready()) return; ours = false; playing = false; timer.Stop(); var s = new Song { Bars = 1, Loop = false, Tempo = 120, Tracks = { new Track { Instrument = t.Instrument, Volume = t.Volume, Pan = t.Pan, Notes = { new Note { Key = key, Length = 72, Loud = 110 } } } } }; Tell($"song {Sets} 0 {Hex(s.Commands())}"); }
    int Now()
    {
        double s = clock.Elapsed.TotalSeconds; int begin = playedFrom, start = Math.Min(song.LoopBar * song.BeatsInBar * Song.Beat, song.End - Song.Beat); double first = song.Seconds(begin, song.End); if (s >= first) { if (!song.Loop) return song.End; double round = song.Seconds(start, song.End); s = (s - first) % Math.Max(0.01, round); begin = start; }
        int lo = begin, hi = song.End; while (hi - lo > 1) { int m = (lo + hi) / 2; if (song.Seconds(begin, m) <= s) lo = m; else hi = m; } return lo;
    }
    void Follow() { if (!playing) return; roll.Play = Now(); if (roll.Play < roll.From || roll.Play > roll.From + roll.Wide * 9 / 10) { roll.From = Math.Max(0, roll.Play - roll.Wide / 10); roll.Bound(); } else roll.Invalidate(); }
    void Export()
    {
        using var f = new SaveFileDialog { InitialDirectory = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.UserProfile), "Downloads"), Filter = "OGG (*.ogg)|*.ogg", FileName = title.Text }; if (f.ShowDialog(this) == DialogResult.OK) ExportTo(f.FileName);
    }
    // two rounds of a song that repeats, with its end fading; made without playing it
    internal void ExportTo(string name)
    {
        if (game() is not { } g) return; double s = song.Seconds(0, song.End); if (song.Loop) s += song.Seconds(Math.Min(song.LoopBar * song.BeatsInBar * Song.Beat, song.End - Song.Beat), song.End); state.Text = "Recording…"; var line = $"song {Sets} {(song.Loop ? (int)Math.Ceiling(s) + 2 : 0)} {Hex(song.Commands())} {name}";
        if (line.Length > 30000) { if (!Ready()) return; ours = true; Tell(line); state.Text = "Recording while it plays, as the song is long."; return; }
        System.Threading.Tasks.Task.Run(() => { using var p = Process.Start(new ProcessStartInfo(g.Exe) { WorkingDirectory = root, UseShellExecute = false, CreateNoWindow = true, RedirectStandardOutput = true, StandardOutputEncoding = Encoding.UTF8, ArgumentList = { "--jukebox", g.Rom, "render", line } }); var o = p.StandardOutput.ReadToEnd(); p.WaitForExit(); BeginInvoke(() => { Last = o; state.Text = o.Contains("saved ") ? "Saved: " + name : "That did not work."; }); });
    }
}
