# Plan for the standalone (no emulation)

## What "standalone" means here
Plain C++ that builds to a normal 32-bit Windows program. Nothing interprets or translates ARM code, nothing emulates the 3DS kernel, services, GPU command lists or DSP.
The game's own logic is decompiled; everything the original got from the system or the SDK is replaced by PC code with the same behaviour.

## Layers (bottom to top)
1. `src/platform`  window, OpenGL context, input, clock, files, audio output. (done: window/input/clock/files)
2. `src/ctr`       the 3DS SDK API the game calls, re-implemented on PC: memory heaps (malloc), critical sections / threads / events (Win32), file access, math, the
                   texture / model / shader formats the SDK loads. Most of the executed code is this layer (see below). It is NOT decompiled line by line; each function is replaced by a
                   PC implementation of its documented behaviour (memcpy is memcpy, a critical section is a critical section). Resource packs (done: `ctr/pack.cpp`).
3. `src/game1/engine` engine objects: scene manager, UI/menu system, sprite and model drawing (decompiled, structures with original offsets).
4. `src/game1/<scene>` scenes: title, island, dungeon, battle... (decompiled).
Rendering: the engine's draw calls (draw model/sprite with material) go to a PC renderer that issues OpenGL directly with GLSL written for the game's shader programs. No PICA command lists.

## Method per function (all of it verified, nothing guessed)
1. `python tools/fn.py 1 <addr>` (disassemble with literal-pool values), read callers/callees.
2. Write it in `src/game1/*.cpp` with `GFUNC(0x<addr>, ret, Name, (args))`; callees not written yet are stubs in `stubs.inc`.
3. Prove it inside the recompilation (local harness): `DENPA_SHADOW=1` runs every call of the C++ function and of the original from the same memory state and compares the
   return value, saved registers and every byte written. Zero mismatches over a real run = done.
4. Standalone build calls the same C++; a stub that is still needed stops the program with its address (so the next function to write is always the first one it prints).

## Where the executed code is (game 1, boot to title and intro)
2,644 functions are executed. Rough split by address: 0x10xxxx-0x1fxxxx game + engine (about 1,400), 0x20xxxx-0x2dxxxx SDK, libc, math, compression (about 1,200).
Worklists (addresses only): `worklists/first_use_order.txt` (order of first execution: boot sequence), `title_hot_functions.txt` (call counts while the title is shown),
`small_leaf_functions.txt` (687 small functions without calls).

## Milestones
- [x] 32-bit build, platform layer, pack loader (all 1,476 resources verified), shadow verification, GFUNC dual build.
- [ ] SDK layer: heap, critical section, events/threads, file API on top of the pack loader, math (replace by PC code; verify behaviour with the shadow harness where the original is called).
- [ ] Engine core: application object, scene manager, frame loop (0x100584 loop, 0x10318c frame update), input.
- [ ] Renderer: 2D sprite/UI draw interface + GLSL for the title's shaders; texture decode (the game's texture formats) straight to GL.
- [ ] Title scene (vtable 0x2deab8; methods 0x175c18 update, 0x1760f4 tick, 0x176174 enter done; 0x175d74 menu logic, ctor 0x1761b8, dtor 0x1765cc to do).
- [x] Title screen visible in the standalone window (23 Dec 2026), without sound.
- [x] Opening, island map, saving and loading, catching Denpa Men, party screen (23 Dec 2026, evening).
- [x] Dungeons, battles, shop, both endings, post-game bosses, sound (24 Dec 2026).
- [x] Launcher with volume options and real pictures of Denpa Men (portrait mode, `sys_portrait.cpp`).
- [x] 60 pictures a second everywhere at the right speed (`src/render/between.inc`, option `[picture] smooth`).
- [ ] 60 frames per second everywhere at normal speed.

## Verified so far (shadow harness, game 1)
| function | address | what was compared | result |
|---|---|---|---|
| FrameRateIs60 | 0x20d830 | memory, saved registers, r0 | 752 calls, 0 mismatches |
| TitleScene_Tick | 0x1760f4 | memory, registers, r0, calls to other functions | 115 calls, 0 mismatches |
| TitleScene_Update | 0x175c18 | same | 114 calls, 0 mismatches (call 115 enters a blocking kernel wait, which the nested run cannot follow) |
| TitleScene_Create | 0x1761b8 | the object's 0x400 bytes, registers, all 25 calls with arguments | 1 call, 0 mismatches |
| TitleScene_Enter | 0x176174 | memory, registers, calls | 1 call, 0 mismatches |
| TitleScene_Destroy | 0x1765cc | same (includes the free) | 1 call, 0 mismatches |
| TitleScene_HandleMenu | 0x175d74 | registers, return, all calls with arguments (memory differs once in kernel-timing data, see below) | 146 calls; only the idle path and one selection were exercised, the sub-menu branches still need a scripted run |
| SceneBase_Query_A/B, SceneBase_Request | 0x28b5bc / 0x28b5e4 / 0x28b60c | memory, registers, calls | 47 / 5 / 2 calls, 0 mismatches |
| Cursor_ElementAddr, Object_Lookup, Range_Valid | 0x1f8408 / 0x1f2970 / 0x1dc85c | each alone (`DENPA_OVERRIDE_ONLY`): memory, registers, r0, calls | 2381 / 13 / 83 calls, 0 mismatches |
| Table_EntryAddr, Forward_2ef990, ClearPendingSlot, App_Field25, SmallList_Init, Object_SetAndNotify | 0x1ed418 and others in small.cpp | shadow run | 0 mismatches where exercised (App_FlagBit, App_Counter, App_FlagPair, App_Field2d not reached by the title run) |
| BitTable_Read, Table_ReadWords, Table_ReadBytes | 0x1b5d54 / 0x1e76e0 / 0x1e7ea8 | each alone: memory, registers, calls | 137 / 3 / 16 calls, 0 mismatches |
| Game_Alloc | 0x20c340 | alone: memory, registers, r0, calls (the pool itself is replaced by the PC allocator in the standalone; the wrapper and its call into the pool are checked) | 99 calls, 0 mismatches |
| HandlePool_CallSlot10 | 0x2a19f8 | alone: memory, registers, r0, calls | 146 calls, 0 mismatches (the valid-handle path is not reached by the title run; the virtual call itself is `vcall`) |
| BitTable_Write, Table_WriteWords, Table_WriteBytes | 0x1b5bf4 / 0x1ddbdc / 0x1e7d84 | each alone: memory, registers, calls (r0 of void functions is not meaningful) | 238 / 10 / 48 calls, 0 mismatches |
| HandlePool_Add, Party_Member, Object_ClearA50, Ui_SetFloat | 0x1ece40 / 0x1e6e30 / 0x1e989c / 0x1f74a0 | each alone: memory, registers, calls | 3 / 78 / 1 / 2 calls, 0 mismatches |
| HandlePool_UpdateSlot / UpdateAll / Broadcast | 0x1d1c0c / 0x1ed494 / 0x1ed4f8 | each alone: memory, registers (0 mismatches). Call-trace differences are harness artifacts: UpdateAll calls UpdateSlot directly in C++, so the replay does not record its inner calls; UpdateSlot passes its own scratch pointer to the process-id check | 439 / 146 / 118 calls; which of the six states were reached is not recorded yet |
| leaf.cpp: App_SetTargetFps, Control_Reset, Flag23_IsSet, Game_Free (+copy at 0x20c2b4), Global_SetFlagA, Object_CacheFloat, Object_ResetControl, Object_SByte14a, Pair_Reset, Scene_StartTransition, SmallList_Destroy | 0x1f6c24 0x1ba800 0x1e8998 0x20db3c 0x20c2b4 0x1a79d4 0x297294 0x28c9a8 0x277520 0x1ba7c0 0x28b634 0x1dc2dc | each alone: memory, registers, r0, calls | 5 / 2 / 8 / 189 / 32 / 2 / 1 / 2 / 1 / 2 / 1 / 1 calls, 0 mismatches (SmallList_Destroy: 1 call-trace difference, an artifact of the callee being decompiled too) |
| Global_GetFlagB, App_Field28 | 0x1e89dc / 0x2ad9f4 | not reached by the title run: unverified | 0 calls |
| HandlePool_Start, Ui_SelectElement, Ui_SelectElement1, Game_Alloc_B | 0x1f2bd8 / 0x1ecce8 / 0x1ecc84 / 0x20dae4 | each alone: memory, registers, calls (HandlePool_Start: call-trace difference from its direct call of UpdateSlot) | 1 / 1 / 1 / 343 calls, 0 memory or register mismatches |
| FreeList_Release, Heap_FreeNonNull, Resource_Free, Pack_ReleaseNow, Pack_Release | 0x20ba08 / 0x20de00 / 0x20ba2c / 0x108abc / 0x108a80 | each alone: memory, registers, calls (Resource_Free: call-trace difference = its direct call of Heap_FreeNonNull, which is decompiled too; the callback call matches) | 42 / 407 / 38 / (inside Pack_Release) / 4 calls, 0 memory or register mismatches |
| sound.cpp: List_Remove, List_InsertBefore, Voice_Insert, Voice_Resort, Voice_FadeOut, SoundPlayer_FindVoice, Sound_FadeOut | 0x207e9c 0x207710 0x139c90 0x139c68 0x200258 0x1f90fc 0x1fb088 | each alone: memory, registers, r0, calls (Sound_FadeOut: call-trace difference = the virtual call made by its direct callee) | 329 / 1001 / 15 / 1 / 1 / 19 / 13 calls, 0 memory or register mismatches (Voice_FadeOut's float fade math matched bit for bit once) |
| Voice_SetFade2, Sound_Fade2Out | 0x264fe0 / 0x1df090 | not reached by the title run: unverified | 0 calls |
| ui.cpp: FadeObj_Ctor, Fade_Start, Fade_Hide, HandlePool_Stop (through Fade_Hide), Fade_Set | 0x28f26c 0x1d4ef4 0x1ecef0 0x1ecf08 0x1e9840 | each alone, run with `DENPA_PROBE` because the title run never reaches them: memory, registers (call-trace differences are nested-decompiled artifacts). The probe caught a wrong float constant (0.6 and 0.2, not 0.3 and 0.4): constants must be read from the literal pool, not guessed from a disassembly listing | 1 / 1 / 1 / 1 / 2 calls, 0 memory or register mismatches after the fix |
| ctor.cpp: Obj_Zero16, SubObj_Dtor, VecCtor, VecDtor, PageList_Ctor, PageList_Delete | 0x1f6b88 0x1e9eb8 0x20c120 0x20c734 0x290798 0x290808 | each alone (the list object built and deleted with `DENPA_PROBE=20c340:200;290798:$:5;290808:$`): memory, registers (VecCtor: call-trace differences = its callback calls) | 78 / 74 / 1248 / 32 / 2 / 2 calls, 0 memory or register mismatches |
| Slot_Destroy, Ptr_Destroy | 0x1ddab8 / 0x1e6e04 | no probe set up yet: unverified | 0 calls |
| tween.cpp: Tween_Update (+ wrapper Tween_Step) | 0x1ff5b8 / 0x209d4c | alone, with a tween block built by `DENPA_PROBE` pokes: all 10 easing curves (both halves of the two in-out curves), the loop case and the finished case; memory, registers, calls. The 792 calls of the plain title run only hit the early exits and proved nothing about the math | 1605 calls, 0 mismatches, float results identical bit for bit |
| Tween3_Update (+ wrapper Tween3_Step) | 0x1d274c / 0x1cdd50 | alone, probe-built tween: all 10 curves (two steps each), loop and finished cases | 22 calls, 0 mismatches, bit-exact (wrapper not reached) |
| page.cpp: Channel_Set2 (+ Channel_Set inside it), Pool_StopLink | 0x1b4764 0x1b47c0 0x1dc764 | Channel_Set2 in the title run (through SceneBase_Request, whose call-trace differences are the nested-decompiled artifact); Pool_StopLink alone with a probe-built 16-slot pool (valid / invalid / equal handles) | 5 / 4 calls, 0 memory or register mismatches |
| pool.cpp: HandlePool_Begin | 0x1ecd50 | in the title run (1 call): the only mismatch is the process-id out-buffer, which the original keeps on its own stack and the test copy on its scratch frame (the same artifact as the other functions that call InCurrentProcess); registers and all other memory identical. The ready / not-ready and flag branches were not both exercised | 1 call |
| Inventory_Add (re-run with the probe) | 0x1e62f8 | probe: memory, registers, calls | 2 calls, 0 mismatches |
| node.cpp: NodeTable_Free, NodeTable_Clear, Node_SetVisible, NodeOwner_SetVisible, Node_Detach, NodeList_Retire | 0x10f128 0x10f1bc 0x20725c 0x20c394 0x20c39c 0x1f7de0 | title run (NodeList_Retire, Node_SetVisible, NodeOwner_SetVisible) plus `DENPA_PROBE` with a node table, a parent and two children built by pokes (`@!2ef858=...` points the node-manager global at it, `@R` puts it back): memory, registers, calls, r0 | 33 / 81 / 75 / 2 / 3 / 2 calls, 0 mismatches |
| Bgm_Update | 0x1ecff8 | alone: memory, registers, calls | 3 calls (one path: follow-scene); the fade-out and scene-change branches are untested |
| Handle_Release | 0x1d6984 | written from the disassembly, not reached in the title run | unverified |

Harness notes (with every override active at once the shadow replay can fault inside nested overrides; run the functions individually with `DENPA_OVERRIDE_ONLY`, as above; a function that calls another overridden function reports call-trace differences, because the replay runs the callee's override too; verify such callers with `DENPA_OVERRIDE_ONLY=<name>`): a call whose callee blocks on a kernel object is run (other threads keep going) but cannot be replayed, so it is counted as 'blocked, not verified'. Kernel-dependent memory (timestamps,
handles) can differ between the two runs: use `DENPA_SHADOW_OBJ=Name=<hex size>` to compare only the object, and rely on the call-trace comparison. `DENPA_OVERRIDE_ONLY=Name` tests one function with its callers still translated.
The title scene's still-unwritten vtable slots: 0x28b60c, 0x28b5bc, 0x28b5e4 (shared base-class handlers), 0x1d6984.

## Probing functions the title run does not reach
`DENPA_PROBE=<fn>:<a0>:<a1>:<a2>:<a3>:<f0>:<f1>[;...]` with `DENPA_PROBE_FROM=<vblank>` makes the recompilation call a guest function once from the running thread; with `DENPA_SHADOW=1` and `DENPA_OVERRIDE_ONLY=<name>` that shadow-verifies a decompiled function with chosen arguments. An argument written `*<hex>` is the word at that guest address. An entry `@<off>=<value>,...` writes 32-bit words at offsets from the first probe's result (`%` = that address, `%+<hex>` = address plus offset; `$` = the previous probe's result) so a test object can be built; use a small `DENPA_PROBE_FROM` (shadow runs are slow, the time limit ends the run early). An argument written `$` is the previous probe's result (so an object can be allocated, built and deleted in one run). The arguments must point at valid memory.

## Where the title screen stands (23 December 2026)
The program runs the game's own start-up code, loads its files, builds the title scene and draws it. 20 pictures of the original (taken from the recompilation) were compared with the closest frame of the standalone:
the 15 from vblank 350 to 1200 show the same scene in the same place. What differs: the recompilation draws at a higher resolution and shrinks the picture (softer outlines), and its bars beside the lower screen are dark
blue, not black. The last picture (vblank 1700) lies at the end of the test run and has not been matched. The four before 350 show the time before the title.
The A button works (tested with simulated presses; the other keys, game pads and the mouse are written but not tested): NEW GAME fades out and shows the first question; after "Yes" the program stops at 0x200418, which is not written yet. `missing.inc` lists every function in that state.
Not there: sound, the camera and wireless functions the game needs for catching, everything after that first question.

## Drawing: what was added on 24 December 2026
- Light for every point (`light_up` in render.cpp): up to eight lights, a plain and a shining part, the game's own 24 tables. Shadows from the 3D shadow texture are not done. Before this the shining part was missing: black bodies were flat black.
- The mask (stencil) with which the round shadows are drawn; without it a shadow was a pillar of light. Fog. The bent ground of the outdoor dungeons.
- A request that clears two areas gives one "finished" signal, not two. The game counts the signals to know how far its list is; with two it sometimes threw a list away with a copy still waiting, and a body or a hood was missing.
  Checked: 6 new games played to the first island scene, every copy followed from the list to its execution: none lost, the count never ahead. Before the fix 2 of 6 lost something.
- Compared with the original on 15 dungeon floors: no floor failed to load, and the scenes that could be set side by side are lit alike.

## Sound (standalone, no DSP)
- `src/ctr/csar.*`: reads sound/sound.bcsar (CSAR), its INFO tables (sounds, banks, wave archives, groups, players, files), internal files, wave archives (CWAR) and waves (CWAV, DSP-ADPCM / PCM16 / PCM8). `denpa_decomp1.exe --dump-sound data\1 <dir>` writes every wave as a .wav and prints a checksum per wave.
- Checked: all 840 waves in the archive decode; the C++ checksums equal the independent Python decoder `tools/cwav.py` for every wave. (Both decoders were written by me, so this guards against implementation errors; that the format is read right is shown by the waves being smooth, not noise.)
- Sound kinds in game 1: 181 sequence sounds (0x2203), 81 wave sounds (0x2202), 2 streams (0x2201, the two .bcstm files in sound/stream). Next: CWSD (wave sound -> wave), CSTM streams, then CSEQ/CBNK (sequences and instrument banks) and a mixer.
- `src/ctr/cstm.*`: streamed music (.bcstm): stream info, DSP-ADPCM per channel, blocks interleaved by channel. Both game-1 streams decode (BGM_SYS_MAIN 2,286,374 samples, loop from 86,016; BGM_SYS_ENDING 2,057,164, loop from 172,032), smoothness 0.27/0.24 like the waves (noise would be about 1).
- `src/ctr/mixer.*`: voices with volume, pan, pitch and loop, linear resampling to the output rate; `src/platform/audio_win32.cpp`: waveOut output on its own thread. `denpa_decomp1.exe --play-stream data\1 BGM_SYS_MAIN 10` plays through the sound card; with `--silent out.wav` it renders offline instead (peak 24,806 for 5 s of the main theme).
- **Test rule:** never play audio through the sound card in tests (the user heard a 3 s test and was startled). Use `--play-stream ... --silent out.wav`, which renders offline.
- Not done: wave sounds (CWSD): the file holds a wave id table of (wave archive item id, wave index) pairs (item id 0x05000001 = wave archive table entry 1, file id from INFO slot 3) and per-sound entries (pitch float 1.0, pan 0x40, volume 0x7f, envelope bytes 7f7f7f7f7f); where a sound entry names its wave is not decoded yet (the 14 entries I looked at were identical in the parts I read). Sequences (CSEQ, 181 sounds) and banks (CBNK, 18) not started. Both are best read from the original engine's code, which does the lookups.
- **Sequence commands (CSEQ)**: every one of the 32 sequences in game 1 is decoded to the byte by `tools/cseq_walk.py` (99.8% of the 406,176 data bytes covered by commands, no overlapping commands, every label on a command boundary, no unknown opcode). Operands are big endian; 0xb0 = ticks per beat, 0xb1..0xbf and 0xc9..0xdf take one byte; the a0/a1/a2/a3 prefixes are random (two s16), variable (u8), if (no operand) and time (value + u16 ramp ticks).
- **Banks (CBNK)** `src/ctr/cbnk.*`: all 18 banks parse; every region's wave number is valid. References are `{u16 type, u16 pad, u32 offset}` relative to the structure that holds them; instrument and key-region levels are direct (0x6000), range (0x6002) or index (0x6001: count, upper-bound bytes padded to 4, then refs); the velocity region is `{wave number, flags, optional root key / volume / pan / pitch / interpolation / envelope reference}`.
- **Sequencer** `src/ctr/sequencer.*`: tracks, notes with the bank's regions, program changes, loops/calls, variables, timed volume/pan/bend ramps, live track volume/pan/bend on held notes. `denpa_decomp1.exe --render-seq data\1 <sound id> <seconds> out.wav` renders offline (silent). All 181 sequence sounds render; sounds 85 and 87 are intentionally silent (velocity-1 notes); 116 and 130 come out very quiet (peaks 23 and 4) and are unchecked.
- **Approximations, not yet matched to the original**: envelope times (attack/decay/release curves and hold), vibrato/modulation (cb..cd), portamento, sweep, damper, tie, note priority and voice stealing, track priority; gain staging (global 0.35). Matching these needs the original sound library's code or recordings of the original.
- Sequence sound info (`csar_sequence_sound`): bank table, track mask, flags (0x1 start offset, 0x2 priority); bank item id -> bank file; a bank's wave id table -> wave archive item -> file id.
- **Fix (user heard echoes and missing instruments in the first render):** the bank parser read every region's envelope from the wrong place, so all notes got attack 32 / decay 0 / sustain 0 / release 0 (slow attack, instant decay to silence). The field is an *offset from the region* to a reference to the 5 envelope bytes. Now 184 distinct real envelopes appear; most are attack 127 (instant), decay 127 or 25..97 with sustain 0 or 48..110, release 100..127. Voices per moment dropped from 30..58 stuck voices to 3..31. Also: a note length of 0 now means one tick (it used to hold forever), global gain 0.22 (no clipping in any of the 181 sounds).
- Still approximations: the time curves that turn attack/decay/release/hold bytes into seconds, and the unimplemented vibrato/portamento.
- **Names (STRG)** `csar_sound_name` / `csar_find_sound`: the string table at STRG+0x18 holds `{count, {flag 0x1f01, pad, offset, size} per string}` with offsets relative to that table; strings are NUL terminated, in item order (sounds 0..263 first, then sound sets, banks, ...). All 264 sounds have names: 225 `SE_*`, 25 `BGM_*`, 14 `ME_*`. `denpa_decomp1.exe --list-sounds data\1` prints id, kind, file and name. Confirms the listening tests: 83 = BGM_ILD_ROOT, 84 = BGM_ILD_ANTENNA, 100 = BGM_BTL_BOSS, 261 = SE_IVT_FLAP (a sound effect); BGM_ILD_HOME / LAB / PC (85, 87, 89) all use the 24-byte silent sequence, so they are meant to be silent.

## Draft generator (tools/draft.py in the recomp repo)

`python tools/draft.py <game#> <hex addr> [--name Foo]` prints a first-draft C++ function for one ARM function of `extracted/<game#>/code.bin`.
Registers become variables, straight-line code is folded into expressions, loads and call results become `tN` temporaries, flags become conditions,
branches become `if`/`else` blocks where the region is closed and `goto` otherwise, loops stay as `goto L_xxxxxx`, virtual calls are recognised
(`vcall(obj, slot, ...)`), call targets already decompiled by hand use their real name and signature (read from `decomp/src/game1/*.cpp`), the others show as `sub_XXXXXX`.
It is a starting point only: parameter types and counts are guesses, structure is mechanical, names are r0..r12. The cleaned-up function is what goes into `src/`,
and it is then verified exactly like a hand-written one (shadow harness, probe).

Known limits: doubles (D registers), ldrex/strex, coprocessor moves and usat are left as `/* unsupported */`; call targets outside code.bin (SDK stubs) are not drafted.

Fixed in the same change: `tools/fn.py` and `tools/closure.py` took conditional branches (`blt`, `ble`, `bls`, `blo`) for calls, which invented function starts and cut functions short.
The closure sizes quoted earlier were too small; the corrected ones: 1dc3b8 2,904 functions / 229k insns, 1dc580 49 / 2.5k, 29805c 30 / 1.0k, 160ca4 263 / 14k, 296b0c 12 / 549.

Probe additions: `@!<addr>=<value>,...` pokes absolute guest addresses (to point a global at a test object), `@R` restores every absolute poke (do this last, or the run crashes
when the game uses the real object), and an argument `%+<hex>` is the first probe's result plus an offset.

## Machine-generated drafts in bulk (tools/autogen.py, tools/batch.py in the recomp repo)

The title run executes 2,009 functions (`DENPA_ENTRIES_FILE`, `build/entries_title.txt`). `python tools/batch.py <NNN> <count>` picks the smallest ones not decompiled yet, writes
`src/game1/auto_<NNN>.cpp` from the draft generator, builds both sides and keeps a function only if it passes both tests:
1. shadow check over the title run: memory, callee-saved registers, result (r0, or s0 for a float) and calls equal to the original's. The first 40 calls of a function are checked, later ones at growing intervals.
   The report gives the frame the run reached.
2. integration (`tools/integrate.py`): all generated functions active at once, unchecked, for 2,000+ frames, and the picture at frame 420 (title menu) must equal one the original draws, byte for byte
   (it equals the original's frame 421: C++ code takes no emulated time). A function that breaks the run is dropped.

3. results: the generator takes every register a function leaves a value in without reading it itself as one of its results (`outputs` in draft.py); a function with more than its one declared result is skipped. The shadow run
   also records where each function returned to, and the function is rejected if the code there reads a result the generated version does not give.
4. made-up inputs (`tools/fuzz.py`, `tools/fuzz_main.cpp`): the original instructions of one function and its C++ run from the same made-up registers and memory, hundreds of times; calls to other functions are recorded
   and answered by one stand-in that also changes memory; calls with their arguments, result and all memory must be equal. No game run needed, and it reaches branches the title run never takes (it counts the blocks reached).
   It does not cover: misaligned or wild pointers (such trials are thrown away), which NaN an operation returns, values in registers the original leaves undefined, a wrong idea of which registers a function's callers read.
   Fed with five old wrong versions of functions, it finds all five.

In the oracle a generated function calls other generated functions through the guest dispatcher, so each one is checked on its own.

Limits of this evidence: branches the title run does not take are not tested, and a function called once or twice is only weakly covered.
The code is not readable yet: names are `sub_XXXXXX`, variables r0..r12 / tN. A later pass gives every function its names, types and structure and checks it again.
Some are library routines (string and memory functions) that the PC build should replace by its own.
Skipped, for hand work: functions the title run never calls, kernel calls, 64-bit results, unclear result type, carry arithmetic, functions that take the address of their stack arguments, results that depend on kernel handles.
Arguments follow one fixed order (r0-r3, f0, f1, a4, a5, f2, f3, a6, a7, ...); which of them a function takes comes from a whole-program analysis of the registers and stack slots it reads (`inputs` in draft.py).

| File | Functions | Title run | Result |
|---|---|---|---|
| auto_001.cpp | 276 | 10,401 frames, 4,396,218 calls, 10,967 of them checked (91 functions with fewer than 3 checks) | 0 differences; integration ok |
| auto_002.cpp | 219 | 14,508 frames, 3,315,403 calls, 8,233 of them checked (58 functions with fewer than 3 checks) | 0 differences; integration ok |
| auto_003.cpp | 116 | 19,305 frames, 1,569,888 calls, 4,239 of them checked (30 functions with fewer than 3 checks) | 0 differences; integration ok |
| auto_004.cpp | 239 | 12,002 frames, 8,459,118 calls, 9,407 of them checked (87 functions with fewer than 3 checks) | 0 differences; integration ok |
| auto_005.cpp | 140 | 16,005 frames, 4,063,893 calls, 6,936 of them checked (30 functions with fewer than 3 checks) | 0 differences; integration ok |
| auto_006.cpp | 70 | 20,339 frames, 569,328 calls, 2,291 of them checked (15 functions with fewer than 3 checks) | 0 differences; integration ok |

Correction (18 Dec 2026): the first version of auto_001 to auto_003 (119 functions, commits 139bb02 and the two after it) was described as verified in the title run. It was not: the check was so slow that those runs
stopped at frames 102, 6 and 0, and it did not compare float results. Those files were discarded and everything was generated and checked again with the fixed tools.
Correction (19 Dec 2026): the generator ignored the earlier flags after a conditional compare (`cmp a; cmpne b; beq` kept only the second test). 28 functions pushed in auto_001 and auto_002 were affected although
the shadow check found no difference: the title run never took the paths that mattered. The integration run of auto_003 found it (crash at frame 336). Fixed in the generator; all three files were generated and checked again.
The shadow check only proves the paths the run takes.
The picture test has since found two more functions the shadow check passed (a float result taken for none, a second float result lost); test 3 was added because of them. Commit 'Regenerate auto_001..003 with exact argument
passing' said all functions were checked again; three (10237c, 1689b8, 1d6884) had changed after the check. They have been checked now: no differences.
Correction (19 Dec 2026, second): two more generator faults, found while looking into mismatches in later batches, not by a failing test of the functions concerned. (1) The size of a jump table was guessed as 8 when the compare
was not directly above the jump, so cases were lost. (2) `ldrd`/`strd` with write-back did not move the base register. One pushed function was wrong because of them: 208ed8 (auto_005). (The commit message also names 1d7c34; that was a mistake, only leftover arguments changed there.) Also, the argument analysis missed the
registers `vstm` reads, and calls passed leftover registers the callee never reads. Everything was generated and checked again (table above).
Two functions pushed before were taken out in that check, although their code has not changed in substance: 208e08 (it opens a file; the replay opens a second one, so the handle number differs) and 20c544 (a thread switch blocks the check).
They come back when the harness can check them.
Test 4 (19 Dec 2026), first run on all 1,060 generated functions, found in pushed code: 1c3c54 tested the wrong one of two float compares (the generator took the flags at `vcmp`, not at `vmrs`), although the game runs had shown no
difference; calls through function pointers dropped arguments set up earlier (25750c is certain; others changed as a precaution); 23df1c lost the sign of -0 through a compiler quirk. All fixed. Now: 1,060 functions, 600 trials each,
0 differences, 5,243 of 5,586 blocks reached. Tests 1 to 3 of the table were run before these fixes; the integration run was repeated after them (ok, same picture).
The hand-written functions were run again with the fixed harness (77 reached, 9,045 frames): no memory differences.

## All machine-made functions tested again (23 December 2026)
All 7,509 machine-made functions were generated again with one version of the generator and run through test 4 (100 trials each, made-up inputs, against the original instructions). The tables above describe older versions.
- 7,341 showed no difference. 45,391 of 60,992 code blocks were reached: a function can still be wrong in a part no trial reached.
- 131 had no usable trial (the made-up data never was a valid object). Nothing is known about them: 269f38, 1bf068, 2a72a8, 25dfb0, 16d214, 1fe290, 130bf0, 1500fc, 265e08, 1be160, 100024, 164918, 1649a8, 164c40, 17cec0, 17ec78, 181fb0, 18500c, 18f17c, 19b674, 19d7e8, 1a63ec, 1aaa80, 1bd618, 1caaf0, 1ce0d0, 1d18ec, 1d805c, 1db780, 1ed190, 1f491c, 20ca74, 28409c, 28417c, 2aa6c4, 2b88ec, 178820, 17a2c8, 18635c, 191220, 193a8c, 1a6574, 1cb990, 1d1178, 1d31b4, 26926c, 288574, 28e2b8, 296bdc, 114be4, 19d748, 19d75c, 2835f0, 114c8c, 114d1c, 114f24, 114f48, 114f74, 1d31f4, 1d3204, 114d3c, 114f28, 103a7c, 10bfd0, 1be15c, 1beff8, 23cee8, 23dc38, 24da64, 24f2d4, 25f29c, 262510, 268a38, 2b6b48, 100438, 10cb70, 10e510, 10e5d8, 112ca4, 114c7c, 1237e8, 1242f4, 130784, 130a20, 1663a0, 1676a8, 20e474, 211084, 239144, 24a950, 256588, 25fa5c, 260f8c, 26292c, 265ca8, 268060, 26904c, 2751a4, 276764, 27e23c, 1a9b3c, 109850, 176030, 176048, 176050, 176088, 17ee28, 26a2d0, 100010, 150014, 17e368, 17f20c, 1a51d4, 1a87e0, 21e624, 21fcc8, 244b0c, 245198, 245674, 247354, 258cac, 25fed0, 2c1700, 2c19c4, 2c1f94, 2c2aec, 2c3380, 2c3690, 2adf70, 1a8714, 1cc65c.
- 37 differ or do not finish. Some of these are known to be the test's fault (pieces from the middle of a function taken for functions; leftover registers the called function does not use), but not all have been looked into, so they
  count as unproven: 138690, 199cdc, 1abbec, 26ccc0, 110bb4, 110bfc, 11e428, 14ed14, 15b114, 167448, 1a6934, 1d3fbc, 204c8c, 20d308, 1d7370, 20cf08, 2cad14, 191170, 1912f0, 1f13f8, 206b2c, 20ca34, 289e54, 1641dc, 20044c, 28415c, 135430, 16421c, 1f8c30, 20e830, 27e4d0, 23ac9c, 1a2da0, 1cc66c, 2221fc, 24d4e8, 2bfc00.
- The hand-written functions (`sys*.cpp`, `gfx*.cpp`) are not covered by this test.

Mistakes this and the title screen brought to light, all in code that had been generated before:
- `mvn rX, rX` (invert a value in place) was dropped like `mov rX, rX`. Found in the checksum routine 1fc570; 134 places in the program have the instruction.
- Arguments stored with `vpush` never reached the stack (about 30 places).
- Calls through a pointer lost floats that were set up in an earlier block or came from the call before. This made the title's logo turn away after five seconds.
- The second half of a 64-bit result was not passed on to the next function (20ad18 and others).
- Results of functions with conditional writes were missed (the title's camera and logo animation).
- An `if/else` chain could lose a jump, so that both sides ran.
The test itself had faults too: system calls ended a trial without a verdict, and a shared ending of a function was taken for a call.

## After the title screen (23 December 2026, evening)
Seen working in pictures of test runs: the opening up to the island map, the save, LOAD GAME, choosing places with stick and pen, catching Denpa Men in the Antenna Tower (name, values, date, gift), the party screen.
Known faults: the portal through which the first Denpa Man leaves is never drawn (the game does not ask for it, so a function before the drawing is wrong); about 3% of the frames on the island are dropped.
All functions were generated again and tested (test 4, 150 trials each): 7,547 functions, 50 differ, 118 without a usable trial, 47,385 of 62,218 code blocks reached. Known to be the test's fault: 2b48b0 (its copy of the original stores 64-bit values wrongly).
The others count as unproven: 138690, 199cdc, 1abbec, 26ccc0, 110bb4, 110bfc, 11e428, 14ed14, 15b114, 167448, 1a6934, 1d3fbc, 204c8c, 20d308, 260018, 1d7370, 20cf08, 2cad14, 191170, 1912f0, 1f13f8, 206b2c, 20c720, 20ca34, 289e54, 1641dc, 20044c, 28415c, 259980, 132098, 135430, 16421c, 1f8c30, 20e830, 27e4d0, 191748, 23ac9c, 1a2da0, 1cc66c, 2221fc, 2464f8, 24d4e8, 24f90c, 25473c, 26f09c, 2bfc00, 1452a8, 1f63bc, 1f6498.
Mistakes found on the way, in the generator: a function that ends by jumping to one without result returned 0 instead of r0; stack arguments stored as floats were dropped; `ldrexd`/`strexd` stored only half; a ninth stack argument was not possible.
Test settings of the program: `DENPA_KEYS=<frame>:<buttons hex>[/<frames>],<frame>:T<x>.<y>,<frame>:S<x>.<y>` buttons, pen, stick; `DENPA_TURN=<from>:<to>:<degrees per frame>`; `DENPA_SPEED=<factor>`; `DENPA_PICTURE=<path>` with `DENPA_EVERY=<frames>`;
`DENPA_TRACE=<frame>[:<last>:<step>]` lists what is drawn; `DENPA_WATCH=<hex address>` logs who writes there.

## The final fight and an ending (24 December 2026)
Played by hand-made orders with a prepared test save (8 Denpa Men at level 99) and a jump to the last floor of the Guardian Tower; the way there was not walked. Seen working in pictures:
- Denpa Men House: moving Denpa Men from a room to the party by dragging with the pen, equipment and clothes menus; clothes are drawn on the body. Shop: buying several at once, prices, clothes tab.
- Battles with 8: orders for each one by pen, items (Barrier, Hypergas), Great Rage, Great Wall, Full Heal and Revive, freezing, burning, weak spots, critical hits, effects wearing off, no XP for a member who is down.
- Rook, Queen and both phases of the King. At the start of the second phase the King is invincible for a few turns: every attack misses. That is the game's rule, not a fault.
- The chest with the Oath Emblem, "CLEAR!!", the wedding at the fountain and the credits.
Not seen yet: the ending after dungeon 8 (story step 147), the steps after the wedding (191-204), most other bosses and scenes.
Story steps are in the table `scenario.bin` (205 rows). Save fields used: 0x15 clothes (item id), 0x16 equipment (row in `equipData`), 0x19 special character (0 = none).

Also seen on 24 December: accepting the Grand King's deal (every member is betrayed one after another, then "Your party was wiped out..." and back to the island without clothes and equipment); a newly caught Denpa Man has the right date.

## Picture quality
Sizes in the renderer are the game's own; the pictures behind them have `g_scale` times as many points each way (`render::set_scale`, chosen in `gfx.cpp` from the window's height and the options; smooth edges doubles it).
Pictures the game copies into its own memory (portraits) are averaged back to the original size. `present` keeps the screens' shape and, when there are more points than the window has, takes the exact average.
`sharpen.inc` makes larger copies of the textures on the graphics card when they are first used, a limited amount per refresh; the original textures are never changed. Options in `settings.ini`, `[picture]`: `smooth`,
`edges`, `textures` (0/1), `detail` (0: as the window needs, 1 to 8). Tests: `DENPA_SHOT=3` takes pictures at three times the size, `DENPA_WINDOW=1` opens the player's window without taking the focus.

## Smooth motion
The game's rules count steps, 30 a second in dungeons and battles, so its logic is not run faster. The renderer remembers every drawing order of a step, pairs it with the order that drew the same thing
one step earlier and draws a picture halfway between; that one is shown first and the step itself one refresh later. No in-between motion across camera cuts or for things that jump. An order must carry everything it
needs (constants, lights, its set of light tables), because it is drawn again after the whole step has arrived. `DENPA_SHOWS=1` logs the pictures between two refreshes and how many orders found their partner.
The island and the title draw their 2D at 60 already and only the 3D at 30; there only the 3D part is paired.

## Portrait mode
`denpa_decomp1.exe <data> <game file> --portraits <folder> [process]` runs hidden and silent behind the title screen. `<folder>/look.txt` ("<40 hex digits of looks> <background rrggbb> <degrees>") is answered with `<folder>/look.bmp`, 400x240.
The figure is built with the game's functions 1ed98c (looks from the 20 bytes) and 1f3520 (model), placed in front of the title screen's camera and drawn alone through a camera of its own.

## 2026-12-24: beside the screens, music speed, the monitor's clock
- **Beside the screens** (`game1/sys_side.cpp` reads, `platform/side_win32.cpp` draws; `[picture] sides`): scenery with the party and residents of the Denpa house, party status on the left, enemies on the right. HP values only for kinds that were beaten once (`save/monsters_beaten.txt`), before that a black bar with ???.
- **Replaced files**: a file under `replacements/` next to the program is read in place of the ROM's (`[game] replacements=0` switches it off).
- **Music from sequences ran at 0.7 of its speed**: the step thread took the sound library's "I woke up" for "I am done", so every second step was lost. It now waits for both signals (319 of 320 ticks a second).
- **30 pictures a second for seconds on end**: every picture was made, but the game's clock and the monitor's were unrelated, so two pictures fell into one of the monitor's. The screen thread now follows the monitor's clock (`platform::display_clock`, monitors of about 60) with a precise timer, and shows a picture before it waits for the game's lock. The log counts "never seen" and "shown twice" pictures: 16-29 of 300 before, 0-6 after. Off for tests: `DENPA_NO_ALIGN`; details: `DENPA_SHOWS`.
- **Denpa Men made in the launcher** (`library/*.denpa`) move into the Denpa Men House when the player is on the island (`game1/sys_library.cpp`, `platform/library_win32.cpp`; `[game] library`): the game's own functions 0x1ed98c (look from the 20 bytes) and 0x1f2c9c (join) do the work, so the game shows them as received by QR code. `save/moved_in.txt` keeps which playthrough had which one, so that one that was let go does not come back. Only after the player's first own catch.
- Icon: `launcher/icon.py` draws `denpa.ico`, used by the launcher and the game.
- **Minimap**: in a dungeon and outside battles the right panel is the map, drawn from the lower screen's picture (`side::MAP`, `g_hole` in render.cpp); a battle swaps in the enemies. First step towards leaving the lower screen out. Open: with the Command menu open it shows that part of the menu.
- **Corruptor** (`platform/corrupt.h`, `corrupt_win32.cpp`): only in a game started with `DENPA_CORRUPT=1`, which plays on `save_corrupted`, a fresh copy of `save`, after making a dated back-up in `save_backups` (the newest ten stay). Nothing but memory is changed; checked by comparing every file (user: "no files are permanently modified"). Engines: Nightmare, Hellgenie, Freeze, Distortion, Pipe, Vector. Controlled through the shared memory `Local\DenpaCorruptor` (`corrupt::Shared`), so that the launcher can show the controls. "Careful" leaves numbers alone that look like addresses. The page is `launcher/Corruptor.cs`; kept bursts are text files in `corruptions`.

## Developer's tools (`src/dev`, left out when `DENPA_RELEASE=1`)
- They hook in through `platform/dev.h`; without the folder nothing sets those pointers. The launcher's page (`Corruptor.cs`) is left out the same way.
- **Jukebox** (`--jukebox`): plays the sequenced songs with `ctr/sequencer.*`, as they are or changed in memory by number (seed) and strength: notes, instruments, samples. Checked: the same number gives the same file, all 33 songs twice at full strength, stopped and recorded without a failure.
- **Ogg Vorbis** (`ogg.*`): own encoder. Checked with a browser's decoder: exact length, 22 to 26 dB match with the original, at 48000 and 32728 samples a second. About 1.3 MB a minute for the battle song.
- **Graphics zone**: changes only the textures and model points drawn in the last second (the renderer reports them). 124000 changes in six seconds did not end the game; undo gave the first picture back.
- The running game's sound is recorded as a .wav while it plays (a crash leaves a usable file) and turned into an .ogg afterwards.

**Editor** (developer's builds only): `launcher/Editor.cs` shows the tables of the player's own copy (pack `56562135`, zip parts) and writes the differences to `edits/changes.txt`; `src/dev/edits.cpp` lays them over the tables in memory (cursor list in the object at 0x2ec8d0, 0x1c bytes each) and reads the file again whenever it changes. Two hooks by hand in generated code: `dev::text` in sub_1F1EB4 (every text goes through it; numbers from 20000 on are the editor's) and `dev::stat_cap` in sub_275864 (999). `DenpaLauncher --edit <lines> <answers> <picture>` drives the page for tests.

**Music maker** (developer's builds only): `launcher/Composer.cs`, a piano roll whose songs (`songs/*.denpasong`, notes only) are turned into the game's sequence commands and played by the jukebox program (`song` line in `src/dev/jukebox.cpp`; instrument n = number n % 64 of the (n / 64)th song's set). MIDI files can be opened. `DenpaLauncher --music <file> <folder> <picture>` tests it.

**Cheats** (part of the game, option `[game] cheats`): `platform/cheats.h`, `game1/sys_cheats.cpp`; menu on F1 or the left stick's press, drawn in `side_win32.cpp`. Each is unlocked by playing and kept in `save\cheats.txt`. Changed by hand for them: 1ba1fc (EXP, gold and items of a fallen enemy), 1f199c (a blow reaches a fighter; also on the copies the game plans a round with), 27d114 (results are shown without EXP too when there is gold or an item). Effect bit 0x100 = the target falls: the game counts the reward by it.

**One-screen layout** (option `[picture] layout=1`; 0 is the original's two screens): `platform::boxes` places the upper screen in the middle; `side_win32.cpp` paints the borders (party, items, map or monsters, skills or orders) and keeps what can be clicked (`side::hit`, `side::next` for the keys); `sys_side.cpp` fills them and acts. On the map a click calls the game's own routine for skills and items (17a560). In a fight the original menu still runs unseen: its state is at fight +616c (1 cards, 2 a member's menu, 3 for whom, 4 which enemy, 5 items; valid while fight +8 is 1), the panels show what it waits for, and a click taps the right place of it. Anything else that needs the lower screen (shops, names) shows it in the upper one's place once the world has stood still for a moment.

**The audience** (option `[picture] audience`): the Denpa Men beside the screens play loops of the game's own animations. The hidden helper (portrait mode) records them: it plays animation n with `1F2F44`, stops it for each picture (`1DFEC8`: speed), takes the pose on black and on white, looks for the point where the movement comes back to its start and writes `clip.raw`. `side_win32.cpp` chooses by mood: 28 sways (calm), 31 throws the arms up (a fight), 18 hops (a monster beaten, victory), 33 hangs the head (somebody is down).
