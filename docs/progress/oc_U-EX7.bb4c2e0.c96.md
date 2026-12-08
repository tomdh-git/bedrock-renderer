## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c96.md (this unit output file)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c96.cpp (fixed/verified: LIFT marker size 0x118c4, CHUNK 0xbb5db8b..0xbb5db91, verbatim #if 0 quotes, step function translating both instructions)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c96.h (fixes the cppsyntax failure: self-contained header with ChunkState_bb4c2e0_c96 layout, offset/sizeof static_asserts, boundary_sub_75b60 declaration, step declaration, LIFT_FN registry)
- docs/functions/bb4c2e0.md (already contains '## Chunk state (unit c96)' at line 3798 and '## Reversed source (complete) - unit c96' at line 3802; no duplicate appended)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5db8b..0xbb5db91

(Full gate: `python tools/ctx/gate.py 0xbb4c2e0.c96` -> `GATE OK 0xBB4C2E0.c96`;
log docs/progress/gate/0xbb4c2e0.c96.log: liftcheck --range OK, cppsyntax OK.)

Chunk coverage statement: range 0xbb5db8b..0xbb5db91 is fully cited (6 bytes, 2 instructions).
First instruction: `0xbb5db8b  call 0x75B60` (STL boundary sub_75b60).
Last instruction:  `0xbb5db90  nop`.
Both instructions are translated in sub_bb4c2e0_chunk_c96_step; the single call is quoted.
The chunk's only call is 0x75B60, classified `stl` in docs/data/native_boundary.tsv (callees_outside_set), routed through boundary_sub_75b60, matching the convention used by the neighbouring c97/c95/c99 chunks.

## UNRESOLVED CALL
none

CLOSES? YES
