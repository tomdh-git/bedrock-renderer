# FrameMeter

Shows where each Minecraft Bedrock frame's time goes and records it to CSV. It comes two ways: a small standalone DLL that needs nothing from the client, and built into the client's testing DLL. Supports **1.26.62.01 only**.

## The testing DLL (client and meter in one)

```
build.bat testbed
```

Run it from the BlueySenseV2 root and inject `build\Testbed\BlueySenseTestbed.dll`, and nothing else (not `FrameMeter.dll`: that one has no console and no lifted functions). It is the client built from the same source, with the frame meter inside:

- Left out: the movement and player modules, the combat modules except AntiBot, and the other modules except ToggleSounds (`CMakeLists.txt`, `BS2_TESTBED`; `src\testbed\Register.cpp`). Their settings stay in your configs. Everything else is in, including the visual modules, menu, renderer and option loading.
- The lifted native renderer (`src\client\features\render\native`) is picked up by every testbed build, see Lifted functions below.
- The panel's command list is submitted around the client's command list tracker, so the passes under the game's UI do not take it for part of the game's frame.
- The meter's two detours are ordinary client hooks (`src\testbed\FrameMeterHook.cpp`). The client's resize hooks and option load serve the meter too, so its own are not built in. The client's eject removes both.
- It shares the client's data folder: configs, `sharedoptions` and logs.
- No keys for the meter or the lifted functions: the panel, the recording and the lifted code are always on.
- State is shown in two places: the top of the panel, and `[state]` lines in the client's console window (also in `blueysensev2.log`).
- Leave `BS_FRAMEPROBE` and `BS_REWRITE` unset: they can hook `submit` a second time, which stops the game at startup.

The sections below that mention `FrameMeter.dll`, its eject key or its own resize hooks and option load describe the standalone DLL.

### What you see

| Panel line | Meaning |
| --- | --- |
| `BlueySense testing DLL, built ...` | the build running; the next line counts the lifted files and those left out |
| `STATE:` | `waiting for the first game update`, the 10 s countdown to switch-on, `RUNNING LIFTED CODE` with how many functions, `NOT RUNNING LIFTS` with why, or `stopped` |
| `called so far` | functions the game has entered at least once, and calls in the last second. **A function never called is not being tested** |
| `off:` | how many are dropped, held out for a crash search, blocked, or could not be hooked |
| `crash search:` | how many suspects are left, and how long until this run counts |
| `last run:` | how the run before this one ended and what was concluded |
| `dropped ...` | the first five dropped functions (all are in `report.txt`) |
| the table | the 14 functions that took the most time in the last second |
| below `---- frame meter ----` | the meter's own rows (see Columns and panel rows) |

The console prints the same state when it changes, and every 10 s one `[state]` line for the lifts and one for the frame meter.

## Lifted functions (testing DLL only)

### Pickup, at every build

`build.bat testbed` runs `tools\lifts\pickup.py`, which only reads the lifted tree. It copies the tree into `build\ninja-Testbed\lifts\`, compiles each file on its own, leaves out the files that do not compile or link, and screens every `LIFT_FN`. The report is `build\ninja-Testbed\lifts\pickup.txt`: what was left out and why, and what may not be run and why. It is the to-do list for whoever writes the lifts. New files need nothing but the next build.

Compiling and linking say nothing about addresses, so after the link `tools\lifts\broken.py` reads the DLL's machine code (the linker map names each function's file) and leaves out, and relinks without, every file that is certain to crash the game:

| Reason in `pickup.txt` | What the lifted source did | What to write instead |
| --- | --- | --- |
| runs code while the DLL loads | a global initialized from a game address, read during injection | resolve it inside the function |
| calls the game's control-flow-guard dispatch | called `[0xF99FFA0]` or `sub_eea6040` as an allocator or release function; it is `jmp rax`, the compiler's indirect-call check | `call qword ptr [0xF99FFA0]` is an indirect call to whatever the code just put in `rax` (usually a vtable slot): call that |
| uses a game address without adding the image base | `*(void**)0x12ADF800`, `0x14...` addresses, or an rva stored as a pointer | `RewriteRegistry::imageBase() + rva` |

The check finds only these. A function that passes it has not been shown to work.

A function is blocked from running when it is a chunk of a bigger function, is not the start of a function (or is under 5 bytes), or names a boundary symbol that Sigs.json does not have. `sub_<hex>` boundaries need no signature in this DLL. A function called by a name `sub_<hex>` that nothing defines is forwarded to the game's own code at that address, so its callers still link.

### In game

Ten seconds after the first game update (the panel counts down, so the console and panel can be read first), **every function that may run is hooked and switched to its lifted code at once, and stays there.** Nothing has to be pressed, and nothing switches it back. **A lift that is wrong can crash the game or corrupt what it renders: use a world you can lose.**

Nothing is compared with the original. A comparison runs both, and `Lift.h` can only record calls made through a `Boundary`, which the original never uses: a lifted `Boundary` call then ends the process, and any other call happens twice. So a function that is on has only not crashed the game. Wrong rendering has to be spotted by eye. The originals are never run, so there is no original timing; for the game's own frame times, record a session with the standalone DLL instead.

Timing is sampled: one call in 32 (per function and thread), as the median of the last 60 one-second samples. A rarely called function's number rests on few calls.

### Crashes

A function that crashes the game is left out from the next injection on. Restart the game and inject again; no other step is needed.

| How the last run ended | What the next injection does |
| --- | --- |
| a crash inside a lifted function | drops that function |
| a crash elsewhere, or the process vanishing within 120 s | everything that was on is suspected; half of the suspects stay off. Each further run halves them, until one is left and is dropped |
| 120 s or more without a crash, while some are suspected | clears the suspects that were on |
| closed normally | nothing changes (after 120 s it also clears the suspects that were on) |

A crash inside a lift costs one restart. A crash elsewhere costs about 8 restarts to pin down, with a run of 120 s or more whenever the culprit was among those held out. A function can be dropped for a crash it did not cause: bad data from another lift, an unrelated game crash, or killing the game from outside within 120 s.

State is in `%APPDATA%\BlueySenseV2\native\state.txt`. A dropped function comes back when its source (or `Lift.h`) changes. Delete the file to start over.

`native\report.txt` is rewritten every 5 s: every function's state, calls per second and ns per call, listed by time spent per second (ns times calls per second, callees included), which is the order worth optimizing in.

### Optimizing a function

Put the new version in `src\testbed\optimized\<name>.cpp` and register it with `LIFT_OPTIMIZED` (`src\testbed\lifts\Optimized.h`), leaving the lifted source as it is. Build and inject: the optimized version runs in place of the lifted one, except that every other sampled call (1 in 64) still runs the lifted one, so its row shows both times (`lifted ns`, `opt ns`).

## Use

```
tools\framemeter\build.bat
```

Inject `tools\framemeter\build\FrameMeter.dll` into the running game. Recording starts at once.

The panel and the recording are always on; each injection writes a new CSV. The one key is Ctrl+Shift+F10, which ejects the DLL for rebuilding without restarting the game.

Output, under `%APPDATA%\BlueySenseV2\`:

- `framemeter\frames_<date>_<time>.csv`, one row per presented frame
- `logs\framemeter.log`

For comparable numbers: turn vsync off (`gfx_vsync:0`), set the frame rate limit to unlimited (`gfx_max_framerate:0`), in the baseline options file below.

## Measuring the overlay

The standalone DLL alone gives the game's own numbers. The testing DLL shows what the client adds: record the same scene with every module off and the menu closed, then with your usual modules, then with the menu open. `frame_ms` holds the whole cost. The client draws its UI from inside the game's Present call, so that CPU time is in `present_ms`, and its GPU work there is outside `gpu_ms`; its passes under the game's UI are inside the game's frame. For a split by overlay stage, the client's Debug UI profiler times each one.

Use one DLL per game session: the testing DLL or the standalone one, not both.

## Resizing and fullscreen

The game aborts (`Unable Initialize. FAILED 0x887a0001`) when DXGI refuses to resize its swapchain. The meter handles this the way the client does:

- `ResizeBuffers` and `ResizeBuffers1` are hooked in the game swapchain's vtable.
- Before the call, the panel's command lists are waited for and emptied, and no panel is drawn until the call returns.
- A refused call is retried for half a second, then `ResizeBuffers(0, 0, unknown)` is tried. If DXGI still refuses, the old buffers stay and the game is told the resize worked, so the picture can be scaled wrongly until the next resize.
- Every resize and its result is written to the log.
- No panel is drawn on a minimised window or a removed device, and the font is rebuilt when the window height calls for another size.

If another module (the client, for one) has hooked over these slots, Ctrl+Shift+F10 stops the meter but leaves the DLL loaded; restart the game before injecting a new build.

## Options

The meter loads game options the way the client does. If `%APPDATA%\BlueySenseV2\sharedoptions\options.txt` exists, it is copied to `options.txt.applied` and that copy is loaded into the game once, on the first game update after injection. The game saves later option changes into the copy; the baseline is never written. Without the file, nothing is loaded and the log says so.

- Every injection loads it again, which undoes option changes made since the last one.
- Recording is already running while the options load, so the first rows of the file can include that hitch. Skip the first seconds when comparing.

## Columns and panel rows

| CSV | Panel | Meaning |
| --- | --- | --- |
| `time_s` | | seconds since the file's first frame |
| `frame` | | the game's frame number |
| `frame_ms` | frame, FPS, lows | time from one Present to the next |
| `gpu_ms` | GPU | the game's own whole-frame GPU timestamp pair |
| `gpu_frame` | | the frame number `gpu_ms` was measured on; it trails `frame` by a few frames, so join on it |
| `game_ms` | game thread | `frame_ms` minus the game thread's wait for the render thread. It includes any sleeping the game does itself (a frame cap) |
| `render_ms` | render submit | render thread inside the backend's `submit` |
| `render_wait_ms` | render wait | render thread waiting for the game thread |
| `present_ms` | present | time inside the game's Present call |
| `draws`, `triangles` | draws, triangles | backend counters for the frame |
| `vram_mb` | VRAM | DXGI local memory in use, as the game queries it |
| `width`, `height` | | back buffer size, not the internal render size when upscaling |

Panel only: compute count, game wait, process RAM, process CPU, and the meter's own cost.

`1% low` and `0.1% low` are the frame rate of the slowest 1% and 0.1% of frames in the last 10 seconds (mean frame time of that group).

`limit` is a rule of thumb over the window: GPU if GPU time is at least 90% of the frame; else game thread if the render thread waits 20% or more of the frame; else, if the game waits 20% or more, present (when Present takes 30% or more) or render thread; else mixed.

## Where each number comes from

The game already measures most of this every frame, whether or not its debug overlay is on. The meter reads it from memory; it adds no timer queries around the game's work.

| What | Source (rva) |
| --- | --- |
| stats block at `Frame+0xE60DE8` (submit begin/end, GPU begin/end/frequency, counters, VRAM) | written at the end of `RendererContextD3D12::submit` 0xE82E230 (stores at 0xE831D89..0xE831ECC) |
| the GPU pair is a whole-frame query | `TimerQueryD3D12` at renderer+0x410, slot 256: begin 0xE81D660 (call at 0xE82E367), end 0xE81D850 |
| render thread wait, `Frame+0xE746C8` | written in `renderFrame` 0xBC63150 before `submit` |
| game thread wait, `Frame+0xE746D0` | written in `frame` 0xBC65800 before the swap |
| Present | `flip` 0xE811FB0, swapchain at renderer+0x2D8, command queue at renderer+0xCC9268 |

Option loading uses the client's lookups and offsets: `MinecraftGame::_update` 0x879480 (found through its call site), the primary `ClientInstance` from the map at `MinecraftGame+0x9D0`, `ClientInstance` vtable slot 172 (`getOptions`), `Options` vtable slot 18 (`loadFile`), and the game's allocator, read out of `User::getGamertag` 0xFB2F30, for the path string.

The standalone DLL detours three functions (`submit`, `flip` and `_update`), all found by byte pattern, and replaces two slots of the swapchain's vtable (see Resizing and fullscreen). The meter stops the game with a message in the log if a pattern does not match exactly once, or if the stats block's timer frequency is not the system's.

## Known limit: the two thread waits read zero

In the first in-game runs (31,000 rows) `render_wait_ms` and the game's wait were 0 in every row, so `game_ms` equalled `frame_ms`. This build appears to run bgfx's frame and render steps on one thread, which would make both waits meaningless. Until that is settled, do not read `game_ms`, `render_wait_ms` or a `limit` of anything but GPU as a thread breakdown.

## Cost

Not zero, and shown on the panel so it can be checked.

- Game thread: one option load after injection, then a flag test per update.
- Render thread: copying a few fields, and, recording and submitting one command list with one instanced draw. It never waits for the GPU: if its previous list is still in flight, that frame has no panel.
- GPU: one alpha-blended panel. Offline test at 1920x1080 on a Radeon 760M: about 0.06 ms.
- Disk and statistics run on the meter's own thread.

## Status

- Testing DLL (2026-11-27): compiles and links, and its symbol map holds the meter's two hooks and none of the sampled gameplay modules. **Never injected**: startup, the two hooks beside the client's own, resizing, eject, the console lines and the lifted functions are untested in the game. The lift runner was tested offline against stand-in functions, and the panel in an offline D3D12 test.

- Verified: builds; the panel, summary and CSV in an offline D3D12 test (no validation warnings, GPU-based validation on the software adapter, `ResizeBuffers` still succeeds after drawing); the submit and flip patterns match once in the 1.26.62.01 exe; the option lookups resolve to the addresses above against that exe, and the load runs once with the right path against a stand-in game object.
- Run in the game (2026-11-27): hooks and option load worked and rows were plausible (median 3.2 ms frame, 1.4 ms GPU at 1920x1137, vsync off on a 144 Hz display). Both sessions then died on a resize, before the resize handling above existed.
- Resize handling: tested offline only (resizes between drawn frames with both calls, a held buffer reference, a late release, a minimised window, unhooking, with and without the D3D12 debug layer). In the game (standalone DLL, 2026-11-27) two `ResizeBuffers1` calls were refused, the `(0, 0, unknown)` fallback cleared both and the session went on. What held the buffers is not known.
