## NEXT
DONE

## FILES
docs/data/native_chunks/e821120.tsv
docs/functions/e821120.md

## LIFTCHECK
TSV covers [0xe821120, 0xe82d4e3) exactly (size 0xc3c3) with 16 chunks, each ≤ 0x1800 bytes, no gaps or overlaps. All 16 boundaries are basic-block starts verified against CFG/disassembly: 0xe821120 (entry), 0xe8221f5 (item loop head / re-entry), 0xe822c68 (after stream setup), 0xe8232a0 (texture bind loop), 0xe82497a (vertex/index bind), 0xe825b0c (bind type dispatch), 0xe82609e (bind case 5), 0xe82719f (bind case 3), 0xe827f3a (predef uniform dispatch), 0xe828d3b (predef case 13), 0xe829b50 (branch B entry), 0xe829cd2 (branch B bind hit), 0xe82a49e (predef uniform loop), 0xe82b341 (predef case 6), 0xe82c40f (indirect draws), 0xe82d110 (loop exit), 0xe82d4e3 (function end). Live register/stack state documented per boundary in TSV.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES