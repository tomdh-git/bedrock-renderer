## NEXT
DONE

## FILES
docs/data/native_chunks/bb45050.tsv
docs/functions/bb45050.md

## LIFTCHECK
Coverage verified: TSV covers [0xbb45050, 0xbb472ca) exactly with 2 chunks:
- Chunk 1: 0xbb45050..0xbb46772 (size 0x1722 ≤ 0x1800), entry 0xbb45050 (function entry).
- Chunk 2: 0xbb46772..0xbb472ca (size 0xBB8 ≤ 0x1800), entry 0xbb46772 (basic-block start).
Both boundaries are basic-block starts (verified from 319-block CFG tiling the range). Chunk 2 entry 0xbb46772 has a single predecessor 0xbb45ded (fallthrough from chunk 1's last block), satisfying single clean entry. No gaps or overlaps.

## UNRESOLVED CALL
0xBB47BF0 — caller: `0xbb4574d  call 0xBB47BF0`, `0xbb46a86  call 0xBB47BF0` (direct call, 2 sites, target at 0xbb47bf0 > func end 0xbb472ca, not in native_functions.tsv or native_boundary.tsv)
0xE935700 — 17 call sites (e.g., 0xbb47003), unclassified
0xEEC6DE0 — 15 call sites (e.g., 0xbb45f2c), unclassified
0x75D00 — 7 call sites, unclassified
0x5667F60 — 3 call sites, unclassified
0x7E6D0 — 1 call site, unclassified
0x566B010 — 1 call site, unclassified

## CLOSES? YES