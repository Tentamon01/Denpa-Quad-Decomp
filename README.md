# Denpa Men: standalone decompilation

A PC program written in C++ that is being made out of the first Denpa Men game (3DS). It is not finished.

**State (24 December 2026):** the first game can be played from NEW GAME through the main story to the credits, and through the dungeons and bosses that open after them, with sound. Dungeons, battles, status ailments, catching,
shops, equipment and saving have been tried on the way, mostly with simulated input. Not everything has been walked through yet.
Where the program needs a function that has not been written, it stops and shows its address.

## What you need
Your own, decrypted copy of the game. Nothing of the game is in this repository: no files, pictures, sounds, text or data tables. Windows, a graphics card with OpenGL 3.3, and Visual Studio's C++ tools to build it.

    .\build.ps1                                                   builds build\denpa_decomp1.exe (32-bit)
    .\launcher\build.ps1                                          builds the launcher (.NET 10) and puts it into dist\ together with the game program
    build\denpa_decomp1.exe <folder> <game file>                  without the launcher: <folder> holds code.bin, unpacked from the game with the tools of the main repository

In the launcher choose your game file once ("File..."); it takes out what it needs. Volumes for music and effects are on its Options page.

Saves go to `save` inside the build folder.
Keys: arrows, Z = A, X = B, A = X, S = Y, Q = L, E = R, Enter = Start, Shift = Select. F5/F6: music quieter/louder, F7/F8: effects. The left mouse button is the pen on the lower screen. Game pads: buttons by position.
The console's camera is replaced by a drawn room around the player. To turn: hold the right mouse button and move the mouse, or use the right stick. The networks the game looks for are made up from the date.
Tried so far, with simulated input: A, the stick, the pen and turning. The other keys and a real pad or mouse have not been tried.

## What it is, and what it is not
There is no emulator inside: no ARM interpreter, no ARM code translated while it runs, no 3DS kernel or system services, no reader for the graphics chip's command lists.
These points should be known, though:
- **Most of the game code is machine-made and not readable yet.** A generator (`tools/draft.py` in the main repository) reads the original instructions and writes C++ functions. They have the original structure (ifs, loops, calls),
  but names like `sub_1F8C30` and variables like `r4`. Giving them names, types and meaning is work still to do; a small part has been done by hand.
- **The original addresses are kept.** The program is 32-bit and puts the game's data where the original had it (from 0x100000 and 0x08000000 on), because its data is full of pointers. It is the program's own memory, used directly.
- **Data tables come from your copy.** `code.bin` is loaded when the program starts, for the tables in it. It also contains the original instructions, which come along in the same file; they are never run.
- **Stored material settings are converted.** The game's model files hold ready-made settings for the console's graphics chip. `src/render/settings.cpp` turns those records into the renderer's own settings.
- **The shaders were written by hand** for the kinds of drawing seen so far. Known gap: the portal the first Denpa Man leaves through is not drawn.

## Layout
- `src/platform/`  window, input, threads, files, memory: Windows in place of the console's system.
- `src/render/`    the renderer (OpenGL).
- `src/ctr/`       basic types and the console's file formats (resource packs, sound archives), the voice mixer that plays what the game's own sound library asks for.
- `launcher/`      the launcher (C#).
- `src/game1/`     the game. `auto_*.cpp`: machine-made. `sys*.cpp`, `gfx*.cpp`: written by hand in place of the console's libraries. The others: decompiled by hand. A comment above a function gives its original address.
- `tools/`         helpers to unpack and disassemble a copy of the game.

`DENPA_ORACLE` and `DENPA_FUZZ` in the source belong to the tests, which compare functions with the original. They are not part of the program. How the tests work and what they have and have not shown: `PLAN.md`.
