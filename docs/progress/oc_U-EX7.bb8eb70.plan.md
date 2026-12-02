## NEXT
DONE - PLAN for sub_bb8eb70 (0xbb8eb70..0xbb918d8, size 0x2d68) complete. Chunk TSV written with 3 rows; dossier written with frame/args/locals/jump-table/callee facts and boundary justification. No source written.

## FILES
- docs/data/native_chunks/bb8eb70.tsv (created: 3 chunks covering the full range)
- docs/functions/bb8eb70.md (created: function-wide facts + chunk plan)
- docs/progress/oc_U-EX7.bb8eb70.plan.md (this file)

## LIFTCHECK
PLAN coverage statement: `docs/data/native_chunks/bb8eb70.tsv` covers `[0xbb8eb70, 0xbb918d8)` exactly: `0x13a5 + 0xb32 + 0xe91 = 0x2d68`, no gap and no overlap. Both boundaries are basic-block starts: `0xbb8ff15` has exactly one predecessor (NotTaken edge of block `0xbb8eef2`, terminator `0xbb8ff11`) and `0xbb90a47` has exactly one predecessor (NotTaken edge of `jne` at `0xbb8ffa1`, block `0xbb8ff44`). Live state at each boundary is recorded in column 4 of the TSV and in docs/functions/bb8eb70.md. All chunks are <= `0x1800` bytes. (PLAN item: no liftcheck command run.)

## UNRESOLVED CALL
- `0xbb8dbd0` at caller instruction `0xbb8f653  call 0xBB8DBD0` (inside chunk C1). Not in `native_boundary.tsv`, not in `native_functions.tsv`; only `native_boundary_candidates.tsv` line 99 as `0xbb8dbd0\t2\t?`; `functions_full.tsv` shows a 0x2000-byte `sub_bb8dbd0`. Must be classified before C1 lift; does not block TSV coverage.

CLOSES? YES
