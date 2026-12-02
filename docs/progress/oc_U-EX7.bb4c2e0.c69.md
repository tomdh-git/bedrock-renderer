## NEXT
DONE

## UNIT
U-EX7.bb4c2e0.c69 — sub_bb4c2e0 chunk 70/101, range [0xbb5dae9, 0xbb5daef), function size 0x118c4 (Minecraft 1.26.62.01)

## SUMMARY
Lifted chunk c69 (70/101) of sub_bb4c2e0: range [0xbb5dae9, 0xbb5daef) is 6 bytes, two instructions:
  0xbb5dae9  call 0x75B60   (sub_75b60, stl boundary -> boundary_sub_75b60)
  0xbb5daee  nop            (no state change, falls through to next chunk)
Translated as static inline void sub_bb4c2e0_chunk_c69_step(ChunkState_bb4c2e0_c69& state) with the live-in register state passed by reference; rcx/rdx/r8/r9/xmm0/xmm1 are the six call arguments to boundary_sub_75b60. No stack slots are live. No registers/stack slots are modified by the chunk that flow out (nop is the last instruction).

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c69.h   (new: layout constants, static_asserts, ChunkState_bb4c2e0_c69, boundary_sub_75b60 forward declaration, step declaration)
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c69.cpp   (new: first line // LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0, // CHUNK 0xbb5dae9..0xbb5daef marker, step definition, verbatim call quotes in #if 0)
docs/functions/bb4c2e0.md   (extended: appended 'Chunk state' + 'Reversed source (complete)' section for unit c69 chunk 0xbb5dae9..0xbb5daef)

## DISASSEMBLY CITED (verbatim from rdis)
0xbb5dae9  call 0x75B60                                  ; -> sub_75b60
0xbb5daee  nop

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb5dae9 0xbb5daef
LIFTCHECK OK 0xbb4c2e0 0xbb5dae9..0xbb5daef

## UNRESOLVED CALL
none — the only call in the range is 0xbb5dae9  call 0x75B60; sub_75b60 is class stl in docs/data/native_boundary.tsv and is called via the boundary wrapper boundary_sub_75b60 (forward-declared in the chunk header). No call target is outside the lift set or boundary table.

## CHUNK STATE (docs/functions/bb4c2e0.md section 'Chunk state')
struct ChunkState_bb4c2e0_c69 { void* rcx (+0x00); void* rdx (+0x08); void* r8 (+0x10); void* r9 (+0x18); __m128 xmm0 (+0x20); __m128 xmm1 (+0x30); }; static_asserts for all offsets and sizeof == 0x40; passed by reference to the step function.

## RULES CHECK
- Every instruction of the range is cited (`// 0xbb5dae9..0xbb5daef` beside the block; per-instruction comments on each statement).
- Every `call` quoted verbatim as a plain line (`0xbb5dae9  call 0x75B60`) inside the `#if 0 ... #endif` block; first and last instruction of the range quoted.
- No stubs, skipped branches, [?]/[I]/TODO/UNVERIFIED; no null guards/SEH (original has none).
- Callee 0x75b60 is an stl boundary, not a lift callee; called via native:: boundary wrapper per spec section 6.

CLOSES? YES
