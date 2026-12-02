## NEXT
DONE

## FILES
docs/progress/oc_U-EX7.bb4c2e0.c86.md
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c86.cpp
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c86.h
docs/functions/bb4c2e0.md

## LIFTCHECK
Chunk coverage statement (unit c86, chunk 87/101; liftcheck runs on the assembled function only, not on individual chunks):
Range [0xbb5db4f, 0xbb5db55), 6 bytes, role body. Live-in at entry (docs/data/native_chunks/bb4c2e0.tsv): regs rcx, rdx, r8, r9, xmm0, xmm1; stack slots: none.
First instruction: `0xbb5db4f  call 0x75B60`
Last instruction: `0xbb5db54  nop`
Every instruction of the range is cited in the chunk source (call at 0xbb5db4f, nop at 0xbb5db54), and every call in the range is quoted verbatim:
  0xbb5db4f  call 0x75B60
Call target class: sub_75b60 is class `stl` boundary (docs/data/native_boundary.tsv), called through the wrapper `boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)` — not a lift-set symbol, not unresolved. No other call occurs in the range. The chunk source compiles in-head against the declared chunk state `ChunkState_bb4c2e0_c86` (six live-in registers passed by reference, no stack slots).

## UNRESOLVED CALL
none

CLOSES? YES
