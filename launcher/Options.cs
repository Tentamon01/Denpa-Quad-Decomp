// The options the games read: settings.ini next to the program.
using System.Runtime.InteropServices;
namespace DenpaLauncher;
static class Options
{
    [DllImport("kernel32", CharSet = CharSet.Unicode)] static extern int GetPrivateProfileInt(string section, string key, int normal, string file);
    [DllImport("kernel32", CharSet = CharSet.Unicode)] static extern bool WritePrivateProfileString(string section, string key, string value, string file);
    static string Ini => Path.Combine(AppContext.BaseDirectory, "settings.ini");
    public static int Get(string section, string key, int normal) => GetPrivateProfileInt(section, key, normal, Ini);
    public static void Set(string section, string key, int value) => WritePrivateProfileString(section, key, value.ToString(), Ini);
}
