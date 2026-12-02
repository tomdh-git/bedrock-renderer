# sub_bbc9db0 — function-wide facts (PLAN)

## At a glance

- rva `0xbbc9db0`, size `0x297c`, end `0xbbcc72c`, depth 0, milestone 7, region root, status `D0`.
- Name field empty in `docs/data/native_functions.tsv` (placeholder `added 0xbbc9db0`).
- Callers (one call site each): `sub_55f1450`, `sub_bbd25f0`, `sub_bbe2d50`.
- Character: very large inlined scene/render packet builder: descriptor copy, many `std::string` assigns, frame-graph helper calls, three FNV-1a hash accumulations, then a bulk teardown of temporaries.
- No jump tables, no indirect jumps. All `jmp`/`jcc` targets are direct immediates.
- Single `ret`, single shared epilogue.

## Frame

Prologue `0xbbc9db0..0xbbc9dc2`: eight pushes (`rbp r15 r14 r13 r12 rsi rdi rbx`), `sub rsp,0xEC8`, `lea rbp,[rsp+0x80]`.

```
0xbbc9db0  push rbp
```

Frame size is `0xEC8`; `rbp` is anchored `0x80` above the post-`sub` `rsp`. Return address is at `[rbp+0xE88]`; the first stack argument is at `[rbp+0xE90]`.

Saved-register home slots (all inside the frame, written by the prologue pushes):

| register | home |
|---|---|
| rbp | `[rbp+0xE80]` |
| r15 | `[rbp+0xE78]` |
| r14 | `[rbp+0xE70]` |
| r13 | `[rbp+0xE68]` |
| r12 | `[rbp+0xE60]` |
| rsi | `[rbp+0xE58]` |
| rdi | `[rbp+0xE50]` |
| rbx | `[rbp+0xE48]` |
| xmm7 | `[rbp+0xE30]` |
| xmm6 | `[rbp+0xE20]` |

Stack canary (`/GS`) cookie is the frame-wide negative sentinel `-2`, not a random cookie:

```
0xbbc9dda  mov qword ptr [rbp+0xE18],0xFFFFFFFFFFFFFFFE
```

Epilogue `0xbbcc3a9..0xbbcc3ca`: restore xmm6/xmm7, `add rsp,0xEC8`, pop rbx, rdi, rsi, r12, r13, r14, r15, rbp, then `ret`. Exactly one `ret` exists in the whole function, so every exit path (including the early guard at `0xbbc9dfb`) funnels through this epilogue.

```
0xbbcc3a9  movaps xmm6,[rbp+0xE20]
0xbbcc3b7  add rsp,0xEC8
0xbbcc3ca  ret
```

Return type is `void`: no exit path writes `rax`/`al` as a result, and the shared epilogue restores nothing into `rax`.

## Arguments

Only `rcx`, `rdx`, `r8`, `r9` are spilled as incoming arguments. The five stack slots that are read are argument slots 9..13 (args 5..8 in `[rbp+0xE90..0xEA8]` are never referenced by this function).

| incoming | spill | evidence | use |
|---|---|---|---|
| a1 = rcx | `[rbp+0xDF0]` | `0xbbc9dec  mov [rbp+0xDF0],rcx` | `rcx` for calls at `0xbbc9f75`, `0xbbc9faf`, `0xbbca0ba`, `0xbbca1d9`, `0xbbcba93`, `0xbbcc29f` |
| a2 = rdx | `[rbp+0xE08]` | `0xbbc9de5  mov [rbp+0xE08],rdx` | iterated object/container in the main loop (`0xbbc9e34`, `0xbbc9f67`, `0xbbc9fa1`, `0xbbca1e0`, `0xbbca1fb`, `0xbbca274`, `0xbbcc247`) |
| a3 = r8 | `[rbp+0xE00]` | `0xbbc9e01  mov [rbp+0xE00],r8` | used at `0xbbca1e7`, then slot reused as scratch for a list-node pointer (`0xbbca994`), later a saved `rbx` (`0xbbcb1a4`, `0xbbcb2a2`) |
| a4 = r9 | `[rbp+0xDB8]` | `0xbbc9e08  mov [rbp+0xDB8],r9` | gate object: `[r9+0x518]` at `0xbbc9df3`; re-read at `0xbbca1ee`, `0xbbca654`, `0xbbcc106` |
| arg9 | `[rbp+0xEB0]` | `0xbbc9fbf` | passed/compared during descriptor build |
| arg10 | `[rbp+0xEB8]` | `0xbbca1c1` | descriptor build arg |
| arg11 | `[rbp+0xEC0]` | `0xbbca1b5` | descriptor build arg |
| arg12 | `[rbp+0xEC8]` | `0xbbcb659`, `0xbbcc265` | size/count argument in two later sequences |
| arg13 | `[rbp+0xED0]` | `0xbbcb643` | `r8` argument at `0xbbcb643` call setup |

Entry guard (after a1/a2 are spilled, before a3/a4 are spilled): if the `a4` object's `+0x518` pointer is null the function returns immediately through the shared epilogue.

```
0xbbc9df3  cmp qword ptr [r9+0x518],0
0xbbc9dfb  je 0xBBCC3A9
0xbbc9e01  mov [rbp+0xE00],r8
0xbbc9e08  mov [rbp+0xDB8],r9
```

`[rbp+0xE10]` is a frame local (a pointer consumed as `rsi` by later blocks), not an incoming argument. Args 5..8 being unreferenced is a fact about this function body, not proof about the caller's full prototype; the lift must still keep the exact ABI of the 13 observed slots.

## Local slots

239 distinct `[rbp+off]` offsets in use, running `0x38..0xED0`. Main clusters:

- `0x1D0`/`0x1F0`/`0x1F4`/`0x204`/`0x248`: copied descriptor block (bytes pointer, size, capacity-like fields).
- `0x390..0x3A8`: `std::string` temporary (r12 points at `0x3B0` just past it at the boundary).
- `0x690..0x6C0`: record/string area (`rdi` = `&[rbp+0x6B0]`).
- `0x970`/`0x980`: pointer/size pair; `0x9C8..0x9D8` likewise.
- `0xB88..0xBB8`: `std::string` (r15 = `&[rbp+0xB88]`).
- `0xC18..0xC88`: `std::string` plus its capacity/size fields (`0xC80` written in the boundary block).
- `0xD40..0xD68`, `0xD80..0xDD0`: further string/descriptor temporaries (`0xD58` is a string capacity read at the boundary).
- `0xDF0..0xE10`: argument spills and scratch pointer `0xE10`.
- `0xE18` canary, `0xE20`/`0xE30` xmm saves, `0xE48..0xE88` saved GPRs and return address, `0xEB0..0xED0` stack-argument slots.

## Indirect calls and jump tables

- Jump tables: none. All intra-function control transfers are direct immediates, and there are no `jmp qword ptr` instructions.
- Indirect call slot 1: `call qword ptr [0xF99FFA0]` — 30 sites (allocation/CFG-dispatch slot used throughout the inlined containers). Sites: `0xbbc9f11`, `0xbbc9f27`, `0xbbca063`, `0xbbca390`, `0xbbca3d1`, `0xbbca7ca`, `0xbbca7f5`, `0xbbca8e6`, `0xbbca8fc`, `0xbbcab4c`, `0xbbcab69`, `0xbbcac79`, `0xbbcac8f`, `0xbbcae97`, `0xbbcaead`, `0xbbcb205`, `0xbbcb237`, `0xbbcb9de`, `0xbbcba04`, `0xbbcbb2c`, `0xbbcbcd5`, `0xbbcbf41`, `0xbbcc13b`, `0xbbcc214`, `0xbbcc22a`, `0xbbcc2d0`, `0xbbcc2e6`, `0xbbcc38d`, `0xbbcc3a3`.
- Indirect call slot 2: `call qword ptr [0xF9A8C78]` at `0xbbcc3f4`, the noreturn invalid-parameter/abort handler in the cold stub area (never returns):

```
0xbbcc3f4  call qword ptr [0xF9A8C78]
```

## Chunk plan

Two chunks split at `0xbbcb2ab`, a basic-block start with a single predecessor block (`0xbbcb251..0xbbcb2a9`) and no branch target of its own in the whole listing (the address appears only as the block's own first instruction). The preceding block ends with a conditional jump whose fallthrough enters the boundary:

```
0xbbcb2a9  jb short 0xBBCB2E3
0xbbcb2ab  mov rcx,[rbp+0xD40]
```

Sizes: chunk 1 `0xbbc9db0..0xbbcb2ab` = `0x14fb`; chunk 2 `0xbbcb2ab..0xbbcc72c` = `0x1481`. Both are below `0x1800`, and the two ranges tile `[0xbbc9db0,0xbbcc72c)` with no gap or overlap. The authoritative tiling plus live state is `docs/data/native_chunks/bbc9db0.tsv`.

### Boundary live state (state at 0xbbcb2ab)

Registers: `rax`, `r9`, `rsi`, `rdi`, `r12`, `r13`, `r14`, `r15`, `rbx`, `rbp`, `rsp`, `xmm6`, `xmm7`.

- `rax = [rbp+0xD58]` (string capacity loaded in the boundary block):

```
0xbbcb271  mov rax,[rbp+0xD58]
```

- `r9` = current list-node pointer of the main loop (live across the back edge `0xbbcbf18`; consumed by `0xbbca994  mov [rbp+0xE00],r9`).
- `rsi = [rbp+0xE10]`, `rdi = &[rbp+0x6B0]`, `r14 = &[rbp+0x8F8]`, `r15 = &[rbp+0xB88]`, `r12 = &[rbp+0x3B0]`, `r13` = previous `rbx` (=`[rbp+0xE00]`), `rbx = [rbp+0xE00]`:

```
0xbbcb27c  lea r15,[rbp+0xB88]
0xbbcb283  mov rsi,[rbp+0xE10]
0xbbcb28a  lea rdi,[rbp+0x6B0]
0xbbcb291  lea r14,[rbp+0x8F8]
0xbbcb298  lea r12,[rbp+0x3B0]
0xbbcb29f  mov r13,rbx
0xbbcb2a2  mov rbx,[rbp+0xE00]
```

- `xmm6 = 0.0` (zeroed at `0xbbca661`), `xmm7 = double at [0xF25B278]` (loaded at `0xbbca6f6`):

```
0xbbca661  xorps xmm6,xmm6
0xbbca6f6  movsd xmm7,[0xF25B278]
```

- `rbp`/`rsp`: frame base/stack pointer unchanged across the boundary.
- Stack arguments `[rbp+0xEB0]`, `[rbp+0xEB8]`, `[rbp+0xEC0]`, `[rbp+0xEC8]`, `[rbp+0xED0]` are live for the whole function.
- Cross-boundary local slots (written in chunk 1, read in chunk 2): `0x390-0x3A8`, `0x690`, `0x970`, `0x980`, `0x9A0-0x9A8`, `0x9B8`, `0x9C8-0x9D0`, `0x9E8`, `0x9F8`, `0xA08`, `0xA18`, `0xA28`, `0xA38`, `0xA48`, `0xA58`, `0xA7C`, `0xA8C`, `0xA9C`, `0xAAC`, `0xABC`, `0xACC`, `0xADC`, `0xAEC`, `0xB2C-0xB30`, `0xB88`, `0xBA8`, `0xBB8`, `0xBF0`, `0xC00`, `0xC30`, `0xC48`, `0xC60`, `0xC70`, `0xC80`, `0xD80`, `0xD98`, `0xDB0-0xDD0`, `0xDF0`, `0xE08`, `0xE20`, `0xE30` (52 offsets).

### Control transfers crossing the boundary

Chunk 1 -> chunk 2:
- `0xbbca225  jmp 0xBBCC0A4` (forward entry into the chunk-2 body at an interior block).
- `0xbbc9dfb  je 0xBBCC3A9` (early-exit path into the shared epilogue, interior of chunk 2).

Chunk 2 -> chunk 1 (loop back edges):
- `0xbbcbea6  jmp 0xBBCAD30`
- `0xbbcbeb4  jmp 0xBBCB218`
- `0xbbcbec4  jmp 0xBBCB24A`
- `0xbbcbf18  jmp 0xBBCA700`
- `0xbbcbf47  jmp 0xBBCA705`
- `0xbbcc46c  jmp 0xBBC9E34`
- `0xbbcc4b5  jmp 0xBBC9ED1`
- `0xbbcc691  jmp 0xBBC9F67`
- `0xbbcc727  jmp 0xBBCC0C9`

These back edges mean chunk 1's live-in set at its own entry is not the same as the boundary live-in; chunk 1 must tolerate re-entry at `0xbbc9e34`, `0xbbc9ed1`, `0xbbc9f67`, `0xbbca700`, `0xbbca705`, `0xbbcad30`, `0xbbcb218`, `0xbbcb24a`, and chunk 2 at `0xbbcc0c9`. The chunk units reproduce the same function body split verbatim; control transfers become direct calls/returns or a shared helper per unit, preserving those edges.

### Chunk 1 (0xbbc9db0..0xbbcb2ab) call sites

Direct calls, all in the lift set (`docs/data/native_functions.tsv`) or boundary (`docs/data/native_boundary.tsv`):

`0xbbc9e94  call 0x567C8B0`; `0xbbc9f7f  call 0x56BA620`; `0xbbc9fb9  call 0x56BA620`; `0xbbca000  call 0xE935700`; `0xbbca0d2  call 0x5669CF0`; `0xbbca12a  call 0x9BC830`; `0xbbca1f5  call 0xBBBFC50`; `0xbbca252  call 0x5667860`; `0xbbca2a8  call 0xE935700`; `0xbbca333  call 0xBC56990`; `0xbbca415  call 0xEEC6DE0`; `0xbbca43b  call 0x566A450`; `0xbbca457  call 0x5667C80`; `0xbbca47a  call 0x56B68C0`; `0xbbca483  call 0x5667E70`; `0xbbca494  call 0x655CEA0`; `0xbbca4d4  call 0xE935700`; `0xbbca51d  call 0xE935700`; `0xbbca585  call 0x9BC830`; `0xbbca593  call 0x9BC830`; `0xbbca65b  call 0xBB66E20`; `0xbbca700  call 0xE935700`; `0xbbca8b4  call 0xA78940`; `0xbbcaa84  call 0xE93B480`; `0xbbcab13  call 0xA78940`; `0xbbcab9b  call 0xEEC6DE0`; `0xbbcac0d  call 0x5689800`; `0xbbcac47  call 0xA78940`; `0xbbcaca8  call 0xEEC6DE0`; `0xbbcaccb  call 0x76A8A0`; `0xbbcad46  call 0x655CEA0`; `0xbbcae65  call 0xA78940`; `0xbbcaee9  call 0xEEC6DE0`; `0xbbcb123  call 0x9D6D0`; `0xbbcb144  call 0xEEC6DE0`; `0xbbcb268  call 0xEEC6EC0`; `0xbbcb2de  call 0xE935700`.

Indirect `[0xF99FFA0]` sites in chunk 1: `0xbbc9f11`, `0xbbc9f27`, `0xbbca063`, `0xbbca390`, `0xbbca3d1`, `0xbbca7ca`, `0xbbca7f5`, `0xbbca8e6`, `0xbbca8fc`, `0xbbcab4c`, `0xbbcab69`, `0xbbcac79`, `0xbbcac8f`, `0xbbcae97`, `0xbbcaead`, `0xbbcb205`, `0xbbcb237`.

### Chunk 2 (0xbbcb2ab..0xbbcc72c) call sites

`0xbbcb5e0  call 0x76A8A0`; `0xbbcbaa4  call 0x568B0D0`; `0xbbcbaea  call 0xE935700`; `0xbbcbb7d  call 0xE935700`; `0xbbcbbc4  call 0x655CEA0`; `0xbbcbc10  call 0xE935700`; `0xbbcbc72  call 0xE935700`; `0xbbcbcb7  call 0xE935700`; `0xbbcbd26  call 0xE935700`; `0xbbcbd6a  call 0x655CEA0`; `0xbbcbe11  call 0xE935700`; `0xbbcbe56  call 0xE935700`; `0xbbcbeae  call 0x9BC830`; `0xbbcbebc  call 0x9BC830`; `0xbbcbf8c  call 0xE935700`; `0xbbcbfd1  call 0xE935700`; `0xbbcbfdd  call 0x5669AE0`; `0xbbcc003  call 0x5667E70`; `0xbbcc04d  call 0xE935700`; `0xbbcc09f  call 0xE935700`; `0xbbcc2af  call 0x5668D90`; `0xbbcc32c  call 0xE935700`; `0xbbcc36d  call 0xE935700`; `0xbbcc3cb  call 0x78ED0`; `0xbbcc3d6  call 0x9BC830`; `0xbbcc3f4  call qword ptr [0xF9A8C78]`; `0xbbcc3fb  call 0x75720`; `0xbbcc401  call 0x75B60`; `0xbbcc40e  call 0xE938CB0`; `0xbbcc45a  call 0x5668AC0`; `0xbbcc467  call 0xE938D70`; `0xbbcc471  call 0x75B60`; `0xbbcc47e  call 0xE938CB0`; `0xbbcc497  call 0x567DB00`; `0xbbcc4a4  call 0xE935740`; `0xbbcc4b0  call 0xE938D70`; `0xbbcc4ba  call 0x75B60`; `0xbbcc4c0  call 0x75B60`; `0xbbcc4cd  call 0xE938CB0`; `0xbbcc4f0  call 0x79580`; `0xbbcc53c  call 0xE938CB0`; `0xbbcc55f  call 0x79580`; `0xbbcc680  call 0x73150`; `0xbbcc68c  call 0xE938D70`; `0xbbcc716  call 0x73150`; `0xbbcc722  call 0xE938D70`.

Indirect `[0xF99FFA0]` sites in chunk 2: `0xbbcb9de`, `0xbbcba04`, `0xbbcbb2c`, `0xbbcbcd5`, `0xbbcbf41`, `0xbbcc13b`, `0xbbcc214`, `0xbbcc22a`, `0xbbcc2d0`, `0xbbcc2e6`, `0xbbcc38d`, `0xbbcc3a3`.

## Callee classification

Boundary functions (`docs/data/native_boundary.tsv`): `0x73150`, `0x75720`, `0x75B60`, `0x78ED0`, `0x79580`, `0x9D6D0`, `0x76A8A0`, `0x9BC830`, `0x655CEA0`, `0xE938CB0`, `0xE938D70`, `0xE935740`.

Lift-set functions (`docs/data/native_functions.tsv`): `0x567C8B0`, `0x56BA620`, `0x5669CF0`, `0xBBBFC50`, `0x5667860`, `0xBC56990`, `0xEEC6DE0`, `0xEEC6EC0`, `0x566A450`, `0x5667C80`, `0x56B68C0`, `0x5667E70`, `0xBB66E20`, `0xA78940`, `0xE93B480`, `0x5689800`, `0x568B0D0`, `0x5669AE0`, `0x5668AC0`, `0x5668D90`, `0x567DB00`, `0xE935700`.

No call target is outside the lift set plus boundary table.
