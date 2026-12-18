# Denpa Men: standalone decompilation

**Hard rule (user, 18 Dec): the standalone contains NO emulation of any kind.** No ARM interpreter or translated code, no 3DS kernel/service layer, no PICA200 command-list
interpreter, no guest memory map. Rendering = the game's own render code decompiled so it issues OpenGL calls through a PC renderer interface; audio = a PC mixer fed by the
game's sound code; files = plain files. `oracle/` and `DENPA_ORACLE` exist only to test decompiled functions against the original inside the recompilation (dev tool, never in src builds).
 (local only; this folder is gitignored because it holds game code)
A real PC program written as plain C++, with no translated code and no 3DS emulation. It is built 32-bit because the original program is
32-bit: pointers are 4 bytes and structures keep the original offsets (checked with `static_assert`).

    .\build.ps1 -Run          builds build\denpa_decomp1.exe (cl, 32-bit) and runs it

Layout
- `src/platform/`  PC layer: window + OpenGL context, input, clock, file access (replaces what the 3DS system services gave the game).
- `src/ctr/`       basic types and, later, small re-implementations of the 3DS libraries the game uses (only what it actually calls).
- `src/game1/`     the decompiled game: `engine.h` has the structures, one .cpp per area. A comment above each function gives its original address.
- `src/main.cpp`   starts the platform and runs the frame loop.
- `oracle/game1/`  (local test harness, not in this repository) the same functions as `DECOMP(...)` overrides for the recompilation (`..\build.ps1` builds them into `denpa1.exe`). Used to prove each
                   function against the original: run a save state with `DENPA_NO_OVERRIDE=1` and without, the frames must be identical.
- `tools/`         `guestdis.py` (disassemble from `extracted\<n>\code.bin`), `ncch.py`/`romfs.py`/`blz.py` (unpack a ROM), `extract.py`.
- `data/`          the game's own files go here (never committed: you need your own copy of the game; this repository contains no game data).
- `symbols_game1.txt`  names and offsets found so far.

Workflow for each function: disassemble (`python tools\guestdis.py 1 <addr> 60`), write the C++ in `src/game1`, mirror it as an oracle override,
run the A/B test, then call it from the standalone main loop. Status: platform layer, FrameRateIs60 (0x20d830) and the resource-pack loader (src/ctr/pack.cpp, compress.cpp; `denpa_decomp1.exe --verify-packs data\1 [--crc]` decodes every resource of every pack and checks its size) are in.
Note on proving functions that change the amount of work (like decoders): the recompilation's virtual clock counts code blocks, so a replacement that runs fewer blocks shifts time and the frames differ;
for those, prove the output bytes (CRC against an independent decoder) instead of comparing frames.
The big remaining pieces for a playable standalone are: the PICA200 render commands (replace with direct OpenGL draws in the game code),
the audio (DSP voices), file loading (RomFS containers), save data, then the scene code (title, island, dungeon, battle).
