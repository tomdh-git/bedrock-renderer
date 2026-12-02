## NEXT
DONE: chunk plan complete for 0xe870870 (Material::parseBody); no further steps.

## FILES
- docs/progress/oc_U-EX2.e870870.plan.md (this result file)
- docs/data/native_chunks/e870870.tsv (created: 48 chunk rows)
- docs/functions/e870870.md (extended: Function-wide facts (chunking basis) section)

## LIFTCHECK
Coverage statement: docs/data/native_chunks/e870870.tsv covers [0xe870870, 0xe8735ea) exactly (size 0x2d7a) with 48 chunks, no gap or overlap; every chunk <= 0x1800 bytes; every 0xSTART/0xEND boundary is a basic-block start from the rdis CFG (all starts verified block starts); every chunk has a single clean entry (all intra-function edges into a chunk target its start only, verified by predecessor check over all 770 intra edges); inter-chunk jumps target chunk starts only, so chunks are compositional. Live-state (registers/stack slots live across each boundary) documented per row.

## UNRESOLVED CALL
none (this plan item only chunks; it lifts no calls and introduces no unresolved callee).

CLOSES? YES
