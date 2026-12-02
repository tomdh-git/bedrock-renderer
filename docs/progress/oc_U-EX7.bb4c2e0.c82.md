## NEXT
DONE — unit U-EX7.bb4c2e0.c82 complete (sub_bb4c2e0 part 83/101, chunk range 0xbb5db37..0xbb5db3d): range fully cited, its one call quoted verbatim, chunk source compiles, liftcheck --range OK. Gate's full-function liftcheck fails only because the other 100 chunks are not yet lifted (all listed failures outside this range); expected for a chunk item.

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c82.md (created — this result file)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c82.h (created — LIFT marker, CHUNK marker, layout constants, ChunkState_bb4c2e0_c82 with 6 static_asserts + sizeof, boundary_sub_75b60 forward declaration, step signature, LIFT_FN registry entry)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c82.cpp (created — LIFT/CHUNK/unit marker lines, verbatim call quotes as plain lines in #if 0, step function body citing // 0xbb5db37..0xbb5db3d)
- docs/functions/bb4c2e0.md (extended — appended 'Chunk state (unit c82, chunk 83/101)' and 'Reversed source (complete) — unit c82 chunk 0xbb5db37..0xbb5db3d' sections)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb5db37 0xbb5db3d` -> LIFTCHECK OK 0xbb4c2e0 0xbb5db37..0xbb5db3d
Whole chunk range cited (// 0xbb5db37..0xbb5db3d beside the block). Calls in range quoted verbatim as plain lines in #if 0: first instruction `0xbb5db37  call 0x75B60`, last instruction `0xbb5db3c  nop` — both copied verbatim from the rdis listing of Minecraft.Windows.exe 1.26.62.01. cppsyntax: OK (syntax).
Note: docs/progress/gate/0xBB4C2E0.log full-function liftcheck FAIL lists 1433/1466 instructions uncited and 42/61 calls unquoted (first at 0xbb4c30d / 0xbb4c600) — all outside 0xbb5db37..0xbb5db3d, because chunks 1-82 and 84-101 of sub_bb4c2e0 are separate units not yet lifted; not a blocker for this chunk.

## UNRESOLVED CALL
none — 0x75b60 is class `stl` in docs/data/native_boundary.tsv and is called through the boundary wrapper `boundary_sub_75b60(rcx, rdx, r8, r9, xmm0, xmm1)`; no call target in the range is outside the lift set/boundary table.

## TOOL REQUESTS
none (no helper scripts written; used existing rdis, liftcheck.py, cppsyntax.py, gate.py only)

CLOSES? YES
