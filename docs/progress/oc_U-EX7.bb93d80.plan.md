## NEXT
DONE — PLAN complete. docs/data/native_chunks/bb93d80.tsv covers 0xbb93d80..0xbb95e00 exactly with two chunks; function-wide facts are in docs/functions/bb93d80.md. No source written (PLAN item).

## FILES
- docs/progress/oc_U-EX7.bb93d80.plan.md (this file)
- docs/data/native_chunks/bb93d80.tsv
- docs/functions/bb93d80.md

## LIFTCHECK
PLAN coverage statement (no liftcheck command is run for a PLAN item):

docs/data/native_chunks/bb93d80.tsv has 2 rows and covers [0xbb93d80, 0xbb93d80+0x2080) = [0xbb93d80, 0xbb95e00) exactly, with no gap and no overlap:
- row 1: 0xbb93d80..0xbb94d00 (0xF80 bytes) — prologue/arg save, outer 0x290-stride loop, a5 flag branch, a2 selector dispatch, three 0xC8-stride collect loops, common setup, inner-loop head.
- row 2: 0xbb94d00..0xbb95e00 (0x1100 bytes) — inner-loop body, capacity/grow, string and temporary-object construction, cold stubs, epilogue.
- 0xF80 + 0x1100 = 0x2080, so the two rows tile the whole function range.

Boundary justification: 0xbb94d00 is a basic-block start in the rdis CFG. Its only predecessor is the block at 0xbb94c92, edge kind NotTaken, from the conditional jump at 0xbb94cfa. No direct `jmp` or `call` in the function targets 0xbb94d00. The live state across the boundary is recorded in the row (rbp, rsp, frame rbp-0x80..rbp+0x9A7, rbx/r13/r15/r12/r14/rdi/xmm6, and the listed stack slots). Both chunks are <= 0x1800 bytes.

Quote check: `python tools/sigs/verify_oc.py docs/functions/bb93d80.md` -> `claimed=36 match=36 mismatch=0 no-such-instr=0`.

## UNRESOLVED CALL
none

CLOSES? YES
