## NEXT
DONE

## FILES
- docs/data/native_chunks/bb64cd0.tsv
- docs/functions/bb64cd0.md
- docs/progress/oc_U-EX7.bb64cd0.plan.md

## LIFTCHECK
Coverage (PLAN item): `0xbb64cd0..0xbb664cb` (0x17fb) + `0xbb664cb..0xbb66875` (0x3aa) = `[0xbb64cd0, 0xbb66875)` exactly, 2 rows, sizes sum 0x1ba5, no gap, no overlap, both parts <= 0x1800. Every boundary is a cfg basic-block start: chunk 1 starts at the function entry `0xbb64cd0`; boundary `0xbb664cb` is block `0xbb664cb..0xbb664d5` with the single predecessor `0xbb664b6` via its fallthrough `0xbb664c5` (no `jmp` targets it); chunk 2 ends at rva+size `0xbb66875` (last block `0xbb6686e..0xbb66875`). cfg = 215 blocks, `unresolved: []`, contiguous over the range. Quote check: `verify_oc.py docs/functions/bb64cd0.md` -> `claimed=106 match=106 mismatch=0 no-such-instr=0`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
cfg-json-blocks | rdis cfg <rva> (one huge JSON line, paginated by --offset) -> sorted block list + predecessor counts (done with python -c one-liners) | a `rdis blocks <rva> [--preds]` text mode would remove the JSON parsing and the manual two-page merge (215 blocks).
chunk-tsv-check | docs/data/native_chunks/<rva>.tsv -> gap/overlap/size-limit/endpoints check (done with an inline python one-liner) | a `tools/sigs/check_chunks.py <rva>` gate would let every PLAN unit prove coverage the same way and would catch off-by-one boundaries.

CLOSES? YES
