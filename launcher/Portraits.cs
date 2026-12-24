using System.Diagnostics;
namespace DenpaLauncher;

// Real pictures of a Denpa Man: the game's own program draws them out of sight (its "--portraits" mode) and hands them over as files in a temporary folder.
// It runs only while the Denpa Men page is open. Without the program or the player's game file there are no pictures.
class Portraits : IDisposable
{
    readonly string dir = Path.Combine(Path.GetTempPath(), "DenpaMenPC_" + Environment.ProcessId);
    readonly System.Windows.Forms.Timer timer = new() { Interval = 10 };
    readonly Func<(string exe, string data, string rom)?> game;
    Process process; Task<Process> starting; Task work = Task.CompletedTask; string wanted, asked; int failures; public bool Possible => failures <= 2 && game() != null;
    public event Action<Bitmap> Ready;
    public Portraits(Func<(string, string, string)?> game) { this.game = game; timer.Tick += (_, _) => Step(); }

    public void Ask(byte[] genome, Color back, float turn)
    {
        wanted = FormattableString.Invariant($"{Convert.ToHexString(genome).ToLowerInvariant()} {back.R:x2}{back.G:x2}{back.B:x2} {turn:0}\n");
        if (timer.Enabled) Step();
    }
    public void Start()
    {
        if (timer.Enabled || failures > 2 || game() is not var (exe, data, rom)) return;
        asked = null; timer.Start(); int parent = Environment.ProcessId;
        starting = work.ContinueWith(_ =>      // (starting and ending a program takes a moment: not while the page waits)
        {
            Directory.CreateDirectory(dir); foreach (var n in new[] { "look.txt", "look.bmp" }) File.Delete(Path.Combine(dir, n));
            var start = new ProcessStartInfo(exe) { WorkingDirectory = Path.GetDirectoryName(exe), UseShellExecute = false, CreateNoWindow = true, ArgumentList = { data, rom, "--portraits", dir, parent.ToString() } }; start.Environment["DENPA_SPEED"] = "4"; return Process.Start(start);      // (it only works when asked for a picture)
        }, TaskScheduler.Default); work = starting;
    }
    public void Stop()
    {
        if (!timer.Enabled) return; timer.Stop(); process = null;
        work = starting.ContinueWith(t => { if (t.Status != TaskStatus.RanToCompletion || t.Result == null) return; try { t.Result.Kill(true); t.Result.WaitForExit(2000); } catch { } t.Result.Dispose(); }, TaskScheduler.Default);
    }
    void Step()
    {
        if (process == null)
        {
            if (!starting.IsCompleted) return;
            if (starting.Status != TaskStatus.RanToCompletion || starting.Result == null) { failures = 99; Stop(); return; }
            process = starting.Result;
        }
        if (process.HasExited) { ++failures; Stop(); return; }
        string bmp = Path.Combine(dir, "look.bmp");
        try
        {
            if (File.Exists(bmp))
            {
                Bitmap b; using (var m = new MemoryStream(File.ReadAllBytes(bmp))) using (var i = Image.FromStream(m)) b = new Bitmap(i);
                File.Delete(bmp); failures = 0; Ready?.Invoke(b);
            }
            if (wanted != null && wanted != asked) { string t = Path.Combine(dir, "new.tmp"); File.WriteAllText(t, wanted); File.Move(t, Path.Combine(dir, "look.txt"), true); asked = wanted; }
        }
        catch (IOException) { } catch (UnauthorizedAccessException) { }      // the other side has the file open: next time
    }
    public void Dispose() { Stop(); try { work.Wait(3000); } catch { } timer.Dispose(); try { if (Directory.Exists(dir)) Directory.Delete(dir, true); } catch { } }
}
