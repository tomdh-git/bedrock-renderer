## NEXT
DONE

## FILES
- docs/progress/oc_U-EX2.e81e860.plan.md
- docs/data/native_chunks/e81e860.tsv
- docs/functions/e81e860.md

## LIFTCHECK
Coverage statement (PLAN item): docs/data/native_chunks/e81e860.tsv covers
[0xe81e860, 0xe8204fa) exactly, with the four rows
0xe81e860..0xe81ef04 (0x6a4), 0xe81ef04..0xe81f357 (0x453),
0xe81f357..0xe81fd5b (0xa04), 0xe81fd5b..0xe8204fa (0x79f);
0x6a4+0x453+0xa04+0x79f = 0x1c9a, the size from docs/progress/_d_U-EX2.e81e860.plan.txt,
so there is no gap and no overlap. Every internal boundary (0xe81ef04, 0xe81f357,
0xe81fd5b) is a basic-block start in `rdis cfg 0xe81e860` (309 blocks, unresolved=[]),
each with a single clean entry: the only inbound edges are the fall-through / branch from
the preceding block in the same chunk plus loop back-edges inside the earlier chunk, and
no jump targets the interior of a chunk. Each row carries the live registers and stack
slots across its boundary; the function-wide facts (frame 0x768, 8 saved GPRs, xmm6/xmm7
at [rsp+0x740]/[rsp+0x750], cookie [rsp+0x738], 13-argument map, local slots, no jump
tables, one data-slot indirect call) are recorded in docs/functions/e81e860.md under
"Chunking plan and function-wide facts (U-EX2.e81e860.plan)".

## UNRESOLVED CALL
none

CLOSES? YES
