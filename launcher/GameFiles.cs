// Reads the player's own game file (a decrypted .cxi, .3ds or .cci): the program part, the banner and single data files. Nothing of a game is shipped with the launcher.
using System.Security.Cryptography;
using System.Text;
namespace DenpaLauncher;

public sealed class GameFile : IDisposable
{
    readonly FileStream f; readonly long start, exefs, romfs; readonly byte[] head, exheader;
    public string Product { get; }
    public GameFile(string path)
    {
        f = new FileStream(path, FileMode.Open, FileAccess.Read, FileShare.Read);
        try
        {
            head = At(0, 0x200);
            if (Magic(head) == "NCSD") { start = U32(head, 0x120) * 0x200L; head = At(start, 0x200); }            // a cartridge image: the game is its first part
            if (Magic(head) != "NCCH") throw new InvalidDataException("This is not a 3DS game file (.cxi, .3ds or .cci).");
            Product = Encoding.ASCII.GetString(head, 0x150, 16).TrimEnd('\0');
            exheader = At(start + 0x200, 0x400); exefs = start + U32(head, 0x1A0) * 0x200L; romfs = start + U32(head, 0x1B0) * 0x200L;
        }
        catch { f.Dispose(); throw; }
    }
    public void Dispose() => f.Dispose();
    static string Magic(byte[] h) => Encoding.ASCII.GetString(h, 0x100, 4);
    static uint U32(byte[] b, int o) => BitConverter.ToUInt32(b, o);
    byte[] At(long offset, int size)
    {
        var b = new byte[size]; f.Position = offset;
        try { f.ReadExactly(b); } catch (EndOfStreamException) { throw new InvalidDataException("The game file is cut off."); }
        return b;
    }

    // a file of the program part (".code", "banner", ...); its checksum tells whether the copy is decrypted and whole
    byte[] Exe(string name)
    {
        var h = At(exefs, 0x200);
        for (int i = 0; i < 10; ++i)
        {
            if (Encoding.ASCII.GetString(h, i * 16, 8).TrimEnd('\0') != name) continue;
            var d = At(exefs + 0x200 + U32(h, i * 16 + 8), checked((int)U32(h, i * 16 + 12)));
            if (!SHA256.HashData(d).AsSpan().SequenceEqual(h.AsSpan(0xC0 + (9 - i) * 0x20, 0x20))) throw new InvalidDataException("The game file is encrypted or damaged. A decrypted copy is needed.");
            return d;
        }
        throw new InvalidDataException("The game file is encrypted or damaged. A decrypted copy is needed.");
    }
    public byte[] Banner() => Exe("banner");
    public byte[] Code() { var d = Exe(".code"); return (exheader[0xD] & 1) != 0 ? Unpack(d) : d; }
    static byte[] Unpack(byte[] d)                                      // the program is packed from its end to its start
    {
        int extra = BitConverter.ToInt32(d, d.Length - 4); if (extra == 0) return d;
        int packed = d[^8] | d[^7] << 8 | d[^6] << 16, src = d.Length - d[^5], dst = d.Length + extra, stop = d.Length - packed; var o = new byte[dst]; d.CopyTo(o, 0);
        while (src > stop)
        {
            int flags = o[--src];
            for (int i = 0; i < 8 && src > stop; ++i, flags <<= 1)
                if ((flags & 0x80) != 0) { src -= 2; int v = o[src] | o[src + 1] << 8, back = (v & 0xFFF) + 3; for (int n = (v >> 12) + 3; n > 0; --n) { --dst; o[dst] = o[dst + back]; } }
                else o[--dst] = o[--src];
        }
        return o;
    }

    // a file in the top folder of the game's data
    public byte[] Data(string name)
    {
        var iv = At(romfs, 0x60); long l3 = romfs + (0x60 + U32(iv, 8) + 0xFFF & ~0xFFFL); var h = At(l3, 0x28); var dirs = At(l3 + U32(h, 0x0C), 0x18);
        for (uint o = U32(dirs, 12); o != 0xFFFFFFFF;)
        {
            var e = At(l3 + U32(h, 0x1C) + o, 32); var n = Encoding.Unicode.GetString(At(l3 + U32(h, 0x1C) + o + 32, (int)U32(e, 28)));
            if (n == name) return At(l3 + U32(h, 0x24) + (long)BitConverter.ToUInt64(e, 8), checked((int)BitConverter.ToUInt64(e, 16)));
            o = U32(e, 4);
        }
        return null;
    }
    // entry `index` of a pack: 12 bytes, then 28 bytes for each entry (hash, kind, size, offset, ...)
    public byte[] Packed(string pack, int index)
    {
        var d = Data(pack); if (d == null || index >= U32(d, 8)) return null;
        int size = (int)U32(d, 12 + index * 28 + 8), at = (int)U32(d, 12 + index * 28 + 12); return d.AsSpan(at, size).ToArray();
    }
}
