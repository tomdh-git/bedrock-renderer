## NEXT
DONE

## FILES
docs/progress/oc_U-EX7.bb418d0.plan.md (this result file)
docs/data/native_chunks/bb418d0.tsv (created)
docs/functions/bb418d0.md (created: function-wide facts for the chunk units)

## LIFTCHECK
PLAN item: no source written. Coverage statement (machine-checked):
`docs/data/native_chunks/bb418d0.tsv` covers [0xbb418d0, 0xbb4324b) exactly:
  0xbb418d0..0xbb43069 = 0x1799 bytes (chunk 1)
  0xbb43069..0xbb4324b = 0x1e2 bytes (chunk 2)
  0x1799 + 0x1e2 = 0x197b = function size from docs/data/functions.tsv; no gap, no overlap; both chunks <= 0x1800.
Boundary 0xbb43069 is a basic-block start and has a single predecessor (fallthrough from
`0xbb43064  call 0x655CEA0`); no branch in 0xbb418d0..0xbb4324a targets it. The only re-entry from
chunk 2 into chunk 1 is from the cold stubs (0xbb4312e/0xbb4314a/0xbb43165/0xbb43175/0xbb43183/
0xbb43194/0xbb431a2/0xbb431b0/0xbb431e1/0xbb43213), documented in the TSV live-state.
Quoted-instruction check on the dossier: `docs/functions/bb418d0.md: claimed=190 match=190 mismatch=0 no-such-instr=0`.

## UNRESOLVED CALL
- 0x394ae0 — caller 0xbb41f8d (`call 0x394AE0`); in docs/data/native_boundary_candidates.tsv as `0x394ae0 1 ?`, absent from native_boundary.tsv and native_functions.tsv.
- 0xbc01c50 — caller 0xbb42d52 (`call 0xBC01C50`); candidate `?`, absent from both tables.
- 0xbc0d070 — callers 0xbb41992 and 0xbb41ad6 (`call 0xBC0D070`); candidate `?`, absent from both tables.
- slot 0xf9a8c78 — caller 0xbb431c8 (`call qword ptr [0xF9A8C78]`); pointer target not statically resolved, no boundary row for the slot.
(0xf99ffa0 is covered: boundary vendor 0xeea6040 "thunk via data slot 0xF99FFA0".)

CLOSES? YES

## TOOL REQUESTS
None.
