## NEXT
DONE — PLAN complete: docs/data/native_chunks/bb3e2b0.tsv covers [0xbb3e2b0,0xbb40bee) exactly with 2 chunks split at basic-block start 0xbb3fa15; function-wide facts recorded in docs/functions/bb3e2b0.md. No source written (PLAN only).

## FILES
docs/progress/oc_U-EX7.bb3e2b0.plan.md
docs/data/native_chunks/bb3e2b0.tsv
docs/functions/bb3e2b0.md

## LIFTCHECK
coverage: [0xbb3e2b0,0xbb40bee) = 0x293e bytes covered exactly by 0xbb3e2b0..0xbb3fa15 (0x1765) + 0xbb3fa15..0xbb40bee (0x11d9); no gap, no overlap; both chunks <= 0x1800; boundary 0xbb3fa15 is a basic-block start with exactly one predecessor (fallthrough from block 0xbb3f982, terminator 0xbb3fa0f js 0xBB405D4); dossier quote check: `python tools/sigs/verify_oc.py docs/functions/bb3e2b0.md` -> claimed=30 match=30 mismatch=0 no-such-instr=0.

## UNRESOLVED CALL
none — every direct call target is either in the unit CALLEES lists or in docs/data/native_boundary.tsv. Note for the orchestrator: the four CALLEES outside-set rows absent from native_boundary.tsv (0x5af2080 at 0xbb3e3f0, 0xbc01190 at 0xbb3e54d, 0xbc09b10 at 0xbb3ea15 and 0xbb3edd6, 0xbc0ada0 at 0xbb3fdf5) appear as `?` rows in docs/data/native_boundary_candidates.tsv and are documented in docs/functions/bb3e2b0.md; this PLAN writes no calls, so they do not block chunking.

## TOOL REQUESTS
None

CLOSES? YES
