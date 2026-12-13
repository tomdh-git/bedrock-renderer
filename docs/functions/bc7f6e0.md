# sub_bc7f6e0

- RVA: 0xbc7f6e0
- Size: 0x1a82
- Range: 0xbc7f6e0..0xbc81162
- Name: VV frame-graph builder (data file)
- Frame size / saved regs / arg map / locals / jump tables: see src/client/features/render/native/bgfx/sub_bc7f6e0.h

## Reversed source (complete)

The function is lifted as a single entry point `sub_bc7f6e0_entry` (x64 ABI: rcx, rdx, r8, r9) in `src/client/features/render/native/bgfx/sub_bc7f6e0.cpp`, registered via `LIFT_FN`. The implementation delegates to two internal chunk functions that together cover every instruction in 0xbc7f6e0..0xbc81162:

- **Chunk 0** (0xbc7f6e0..0xbc80ed3): `sub_bc7f6e0_chunk_c00_step` — prologue, TLS checks, shared_ptr handling, render pass setup, main loop with three search loops, command buffer allocation, "MinMax Hi-Z Initialize" and "MinMax Hi-Z Downsample" command emission, per-iteration matrix setup, resource freeing, and epilogue.
- **Chunk 1** (0xbc80ed3..0xbc81162): `sub_bc7f6e0_chunk_c01` — four variants of FNV-1a 64-bit hash computation over a scratch buffer, each storing the hash to a global slot, resetting a string object via `sub_73150` (STL), assigning a global counter via `sub_e938d70` (OS), loading a context pointer from `[rbp+0x308]`, and tail-calling one of `sub_bc7f920`, `sub_bc7f945`, `sub_bc7f96a`, `sub_bc7f98f`.

Call quotes are in `#if 0` blocks in `sub_bc7f6e0.cpp`. Address ranges are cited as `// 0xA..0xB` comments beside each C++ block in the chunk source files.

### Full function key phases (0xbc7f6e0..0xbc81162)

- **Prologue & TLS checks** (0xbc7f6e0..0xbc7f98f): saves registers, establishes rbp frame (lea rbp,[rsp+0x80]), nine consecutive TLS version checks against `native::gameData<uint32_t>(0x128767C8)` with jumps to init paths.
- **Dimension & mip calculation** (0xbc7f98f..0xbc7fa54): computes width/height mip levels from packed framebuffer dimensions.
- **Render pass descriptor init** (0xbc7fa54..0xbc7fad7): fills a stack descriptor, calls `sub_5698290`.
- **Texture descriptor & sub_e86b370** (0xbc7fad7..0xbc7fb2d): sets up texture descriptor, calls `sub_e86b370`.
- **Large matrix/transform stack init** (0xbc7fb2d..0xbc7fcb5): initializes a 0x1B0-byte stack region with identity matrices and constants.
- **Projection parameter computation** (0xbc7fcae..0xbc7fd0f): computes projection params using xmm6 (loaded from global 0xEFD3400).
- **Three search loops** (0xbc7fd11..0xbc7feda): each searches an array (base at [rbp+0x20], stride 0x10) for a match against a global data slot (0x12AE1858, 0x12AE1868, 0x12AE1898), calling `sub_5679db0` on match.
- **Command buffer allocation & "MinMax Hi-Z Initialize"** (0xbc7feda..0xbc8000b): allocates via game allocator (0x1233E1A8), initializes command name from global 0xF5BBD9B ("MinMax Hi-Z Initialize"), calls `sub_9b020` and `sub_bc81930`.
- **Main loop** (0xbc800fe..0xbc8081f): iterates up to 0x100 times, per-iteration matrix setup, three search loops (0x12AE1858, 0x12AE1868, 0x12AE1888), allocates and initializes "MinMax Hi-Z Downsample" command (name from 0xF5D95FE), calls `sub_9b020` and `sub_bc81930`, frees resources.
- **Resource freeing & epilogue** (0xbc8081f..0xbc80ed3): writes results to output struct, releases shared_ptrs with proper double-decrement control block logic, restores callee-saved xmm registers, returns.
- **FNV-1a hash variants** (0xbc80ed3..0xbc81162): four variants, each processes a scratch buffer, stores hash to global slot (0x12AE1868, 0x12AE1878, 0x12AE1888, 0x12AE1898), resets string at [rbp+0x90] via `sub_73150`, assigns counter via `sub_e938d70`, loads context from [rbp+0x308], tail-calls `sub_bc7f920`/`945`/`96a`/`98f`.

**Calls in full function range [0xbc7f6e0, 0xbc81162)**:
All calls target either lifted functions (0x9b020, 0x5668ac0, 0x5679db0, 0x567c8b0, 0x5698290, 0xbc81930, 0xe86b370) or boundary functions (0x73150 stl, 0x79580 stl, 0x9b250 stl, 0x76ad00 stl, 0x9bc830 alloc, 0xe935740 os, 0xe938cb0 os, 0xe938d70 os, 0xe935700 lift). The indirect calls through `[0xF99FFA0]` (sub_eea6040) and `[0xF9A8C78]` are invoke-the-pointer patterns, not callees. No UNRESOLVED calls.

**Global slots written**: 0x12AE1848, 0x12AE1858, 0x12AE1868, 0x12AE1878, 0x12AE1888, 0x12AE1898 (FNV hash results).
**Stack slot read**: [rbp+0x308] -> rdi (context pointer passed to tail functions).

## Callees (lift set)
- 0x9b020 (sub_9b020)
- 0x5668ac0 (sub_5668ac0)
- 0x5679db0 (sub_5679db0)
- 0x567c8b0 (sub_567c8b0)
- 0x5698290 (sub_5698290)
- 0xbc81930 (sub_bc81930)
- 0xe86b370 (sub_e86b370)

## Callees (outside, boundary)
- 0x73150 (stl), 0x79580 (stl), 0x9b250 (stl), 0x76ad00 (stl), 0x9bc830 (alloc), 0xe935740 (os), 0xe938cb0 (os), 0xe938d70 (os), 0xe935700 (lift)

## Verification
- `python tools/sigs/liftcheck.py 0xbc7f6e0` → LIFTCHECK OK
- `python tools/cppsyntax.py src/client/features/render/native/bgfx/sub_bc7f6e0.cpp` → OK
- `python tools/ctx/gate.py 0xbc7f6e0` → GATE OK
