## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c84.h (created)
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c84.cpp (created)
docs/progress/oc_U-EX7.bb4c2e0.c84.md (created)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5db43..0xbb5db49

Command: python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb5db43 0xbb5db49

## UNRESOLVED CALL
none

Range [0xbb5db43, 0xbb5db49) cited in full:
first instruction `0xbb5db43  call 0x75B60`, last instruction `0xbb5db48  nop` (verbatim quotes in the #if 0 block of sub_bb4c2e0_chunk_c84.cpp).
Call target sub_75b60 is classified stl boundary (docs/data/native_boundary.tsv) and is called via boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1) — live-in regs rcx, rdx, r8, r9, xmm0, xmm1 per docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db43..0xbb5db49; stack slots: none.
Chunk state struct ChunkState_bb4c2e0_c84 (offsets +0x00..+0x30, sizeof 0x40) with static_asserts in sub_bb4c2e0_chunk_c84.h; step function sub_bb4c2e0_chunk_c84_step(ChunkState_bb4c2e0_c84&) in sub_bb4c2e0_chunk_c84.cpp; LIFT marker // LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 on line 1 of both files; // CHUNK 0xbb5db43..0xbb5db49 marker present; LIFT_FN registry entry in the header.
cppsyntax: OK (syntax).

CLOSES? YES
