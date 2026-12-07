# Dossier: 0x5acbe20 - Effect BlitFlipbook thin insert clone (1.26.62.01)

Static analysis only. Target exe: `C:\Users\Atomi\AppData\Local\LeviLauncher\Instances\1.26.62.01\Minecraft.Windows.exe`. Tags `[V]` verified from disassembly/rdis, `[I]` inferred, `[?]` unknown.

## Identity / role [V]
- Function: `sub_5acbe20` (`0x5acbe20..0x5acbf59`, 0x139 bytes, `.pdata` extent).
- Thin `FrameBuilder::insert<RenderBlitFlipbookDescription>` clone for Effect group, **tag 1 (BlitFlipbook)**.
- Same body shape as the 21 thin clones documented in `docs/functions/insert_thin_clones.md` / `docs/data/frame_path_functions.tsv` (D2 root).

Evidence:
- `rdis sum 0x5acbe20`: TLS/profile scope setup (`sub_39a7d40`, guard/init paths), builds variant on stack as `{desc_ptr, tag}` and stores `tag = 0x1` at `0x5acbe94` (`&stk-0x118 <- 0x1`) with desc pointer at `&stk-0x120 <- a1` (`@0x5acbe90`).
- Dispatches through builder vtbl slot **+0x360 / index 108**: loads `*(a0)` then `(*(a0)+0x360)` and performs indirect call `vcall obj=a0 slot=108` with `(a0, &variant)` (`@0x5acbe98..0x5acbea9`).
- Matches group visitor mapping in `docs/functions/group_visitors.md`: slot 108 / offset 0x360 = Effect insert wrapper `0x666aa00` -> visitor `0x666aca0`, case tag 1 = BlitFlipbook (`0x666aec2`).

## Signature [V/I]
```cpp
// [V] call shape from rdis sum: (a0=rcx builder/framebuilder impl, a1=rdx description*)
void insertBlitFlipbook(/*BgfxFrameBuilder*/ void* builder, const RenderBlitFlipbookDescription* desc); // [I] typed name
```
- Does **not** read description contents [V]; only passes description pointer in `{ptr, u8 tag}` variant to group insert virtual.

## Description/layout consumed (by pointer only) [V]
- Description object passed as `a1` is the stack-built `RenderBlitFlipbookDescription` from producer `0x5aca680` (see `docs/functions/5aca680.md`).
- Verified description layout at 1.26.62.01: **0x20 bytes** `{ SharedRef mRef00 @+0x00; u64 mCount @+0x10; Element* mElements @+0x18; }` (size contradicts older 0xA0 claims; see progress report).
- Element stride 0x40, copied by `0x5acb9c0` (see `docs/functions/5acb9c0.md`) and consumed by Effect visitor case 1 / shared tail (see `docs/functions/666aca0_blitflipbook.md`).

## Control flow notes [V]
- Standard profiler scope enter/leave with TLS once-init pattern (globals `data_129cfd68`, TLS index `data_128767c8`).
- Calls include `sub_39a7d40`, `sub_77a2500` (profiler leave path), lazy registration/error helpers `sub_e938cb0`, `sub_2fe330`, `sub_e935740`, `sub_e938d70`.

## Verification
- [V] rdis `sum 0x5acbe20` (static).
- [V] Cross-check with `docs/functions/insert_thin_clones.md` row for `0x5acbe20` (Effect tag 1 BlitFlipbook).
- [V] Cross-check with `docs/functions/group_visitors.md` Effect slot/case mapping.

## Open
- None for this thin clone body; description semantics live in producer/consumer dossiers.

## Reversed source (complete)

Lifted at `src/client/features/render/native/framebuilder/sub_5acbe20.cpp` (+ `.h`). Every instruction in
`[0x5acbe20, 0x5acbf59)` falls inside a cited `// 0xA..0xB` range. Signature (x64 Microsoft ABI):
`std::uintptr_t sub_5acbe20(void* builder /*RCX*/, void* description /*RDX*/);`; RDX is saved to RDI and RCX to
RSI at entry (`0x5acbe3b`, `0x5acbe3e`).

### Prologue and thread-safe static-init guard
- `0x5acbe20..0x5acbe33`: pushes rbp/rsi/rdi/rbx, `sub rsp,0xC8`, `lea rbp,[rsp+0x80]`, and stores the -2 frame
  cookie at `[rbp+0x40]`.
- `0x5acbe41..0x5acbe60`: reads `data_129cfd68` (guard state) and `data_128767c8` (TLS index), forms
  `rcx = [gs:[0x58] + index*8]`, compares the guard dword with `[rcx+4]` signed, and jumps to the init block
  when the guard is greater.

### Main path
- `0x5acbe62..0x5acbe8d`: stores `&data_129cfc30` at `[rbp+0x20]` (the profiler object also used as self), clears
  `[rbp+0x28]` and `[rbp-0x18]`, clears the timer word at `[rbp+0x38]`, and calls
  `sub_39a7d40(self=&data_129cfc30, out=&timer@rbp+0x30, src=&[rbp-0x50])`; the returned AL is stored at
  `[rbp+0x28]`.
- `0x5acbe90..0x5acbea9`: builds `InsertVariant { description, tag }` at `[rbp+0x10]`, `tag = 1` (BlitFlipbook),
  loads `*(void**)builder` then `*(void**)(vtbl+0x360)` and calls that slot with `(builder, &variant)`.
- `0x5acbeb0..0x5acbecd`: when the scope byte is 1, calls
  `sub_77a2500(rcx=&data_1244fd00, rdx=&timer, r8=profilerObject+0x60)`.
- `0x5acbece..0x5acbed9`: epilogue, returns the insert slot's value.

### Cold init path
- `0x5acbeda..0x5acbeed`: `sub_e938cb0(&data_129cfd68)`; if the guard dword is not `0xFFFFFFFF`, jumps back to the
  main path.
- `0x5acbef3..0x5acbf36`: builds the `"FrameBuilder - Insert"` label (pointer at rbp+0x00, length `0x15` at
  rbp+0x08), copies 16 bytes from `data_f0bcbf8` to `[rbp-0x10]`, sets stack args `0` and `&data_f276918`, and
  calls `sub_2fe330(rcx=&data_129cfc30, rdx=&[rbp-0x10], r8b=1, r9=rbp)`.
- `0x5acbf3c..0x5acbf54`: `sub_e935740(&sub_5af27c0)`, `sub_e938d70(&data_129cfd68)`, then jumps back to the main
  path.

### Verbatim calls
```text
0x5acbe88  call 0x39A7D40
0x5acbea9  call qword ptr [0xF99FFA0]
0x5acbec8  call 0x77A2500
0x5acbee1  call 0xE938CB0
0x5acbf36  call 0x2FE330
0x5acbf43  call 0xE935740
0x5acbf4f  call 0xE938D70
```

Callee classification: `0x39a7d40`, `0x77a2500`, `0x2fe330` are lift-set helpers (called by native symbol);
`0xe938cb0`, `0xe935740`, `0xe938d70` are `os` boundary functions. `0x5acbea9` is the compiler indirect-call guard:
its target is the pointer loaded from `*(builder)+0x360`, called directly with `(builder, &variant)`.

### Struct fields touched
| Struct | Offset | Size | Direction | Meaning | Tag |
|---|---|---|---|---|---|
| BlitFlipbookVariant | +0x00 | 8 | W | description pointer | [V] |
| BlitFlipbookVariant | +0x08 | 1 | W | group tag = 1 (BlitFlipbook) | [V] |
| BlitFlipbookTimer | +0x08 | 8 | W | timer elapsed (via sub_39a7d40) | [V] |
| BlitFlipbookScopeSource | +0x38 | 1 | W | profiler-source enabled byte cleared before the call | [V] |
| builder vtable | +0x360 | 8 | R | Effect group insert slot (index 108) | [V] |
