## NEXT
DONE

## UNIT
U-EX4.66e75f0.plan — PLAN only. Split 0x66e75f0..0x66e92fc (size 0x1d0c) into chunks of <= 0x1800 bytes at basic-block starts with single clean entry; write docs/data/native_chunks/66e75f0.tsv; write function-wide facts into docs/functions/66e75f0.md; no source written.

## FILES
- docs/data/native_chunks/66e75f0.tsv (created)
- docs/functions/66e75f0.md (extended: added Function-wide facts for chunking section)
- docs/progress/oc_U-EX4.66e75f0.plan.md (this file, updated)
- docs/progress/cfg_66e75f0.json (read-only artifact, cfg output)

## LIFTCHECK
Coverage statement: TSV covers [0x66e75f0, 0x66e92fc) exactly with no gap or overlap.
- Chunk 1: 0x66e75f0..0x66e8de7 (size 0x17f7 <= 0x1800), role=prologue+body, entry=0x66e75f0 (function entry, clean block start)
- Chunk 2: 0x66e8de7..0x66e92fc (size 0x515 <= 0x1800), role=tail+epilogue, entry=0x66e8de7 (clean block start; block 0x66e8de1..0x66e8de7 falls through to it)
- All 254 CFG blocks are contiguous from 0x66e75f0 to 0x66e92fc (verified: 0 gaps, 0 overlaps)
- Both chunk starts are basic-block starts (clean entries)
- Boundary at 0x66e8de7 justified: it is a block start, the predecessor block ends exactly there, and it splits the function into two chunks each <= 0x1800 bytes

## UNRESOLVED CALL
none (PLAN item: no source written, no calls to resolve)

## TOOL REQUESTS
none

CLOSES? YES
