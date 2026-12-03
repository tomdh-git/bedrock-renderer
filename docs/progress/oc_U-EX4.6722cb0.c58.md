# Progress: oc_U-EX4.6722cb0.c58 (Chunk 59/207 of RenderChunkFogAlpha)

## Summary
Successfully lifted chunk 59 (range 0x6725ea5..0x6725f34) of function 0x6722cb0 (RenderChunkFogAlpha draw-builder) into the native framebuilder codebase.

## Files Created/Modified

### Created
- `src/client/features/render/native/framebuilder/sub_6722cb0_c58.h` — Chunk header with `ChunkState_6722cb0_c58`, layout constants, `static_assert`s, and `LIFT_FN` registry entry.
- `src/client/features/render/native/framebuilder/sub_6722cb0_c58.cpp` — Static inline step function `sub_6722cb0_chunk_c58` covering all 27 instructions with verbatim instruction citations in `#if 0` block.

### Updated
- `docs/functions/6722cb0.md` — Added **Chunk state** and **Reversed source** sections for chunk 59 (inserted after chunk 53, before chunk 73).

## Verification

| Check | Result |
|-------|--------|
| `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6725ea5 0x6725f34` | **OK** — all 27 instructions accounted for, both `call qword ptr [0xF99FFA0]` quoted verbatim |
| `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c58.cpp` | **OK** — syntax valid (fixed initialization-skipped-by-goto issue) |

## Key Technical Details

- **Chunk range**: 0x6725ea5..0x6725f34 (0x8A bytes, 27 instructions)
- **Live registers**: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp
- **Stack frame**: 0x998 bytes, rbp = rsp + 0x80
- **CFG guard calls**: Two indirect calls at 0x6725eba and 0x6725efc through data slot 0xF99FFA0 (holds vendor thunk `sub_eea6040` = `jmp rax`). Real target is vtable slot +0x10 of global object at 0x1233E1B0. Implemented as function-pointer calls with signature `uint8_t (*)(uintptr_t self, uint8_t value)`.
- **Branch exits**:
  - `je 0x6726226` → chunk 69 (outside this chunk)
  - `jmp 0x672623A` → chunk 70 (outside this chunk)
- **No stubs, no skipped branches, no UNVERIFIED tags** in final code.

## Compliance
- ✅ Header and source in `src/client/features/render/native/framebuilder/` with LIFT marker and CHUNK marker
- ✅ Every instruction in range translated to C++ with address range citations
- ✅ Every `call` quoted verbatim as plain line `0xRVA  call target` inside `#if 0` block
- ✅ CFG guard calls invoke vtable slot +0x10 via function pointer
- ✅ Dossier updated with chunk state and reversed source sections

## CLOSES? YES

## NEXT
DONE — Chunk 59/207 (0x6725ea5..0x6725f34) of 0x6722cb0 fully lifted, verified, and documented. All requirements met: header/source created with LIFT/CHUNK markers, all 27 instructions translated with citations, both CFG guard calls handle vtable slot +0x10 via function pointer, branch exits documented, dossier updated, liftcheck and cppsyntax pass.