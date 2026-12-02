## NEXT
step 2 blocked: direct callees are absent from both allowed classification tables.

## FILES
docs/progress/oc_U-EX2.e81bf30.md (created)

## LIFTCHECK
  - dossier has no 'Reversed source' section
  - no source file under src/client/features/render/native whose first line is '// LIFT 0xe81bf30 size 0x...'
LIFTCHECK FAIL 0xe81bf30

## UNRESOLVED CALL
- 0xebd1590, caller instruction `0xe81bf9e  call 0xEBD1590`: absent from `docs/data/native_functions.tsv` and `docs/data/native_boundary.tsv`.
- 0xebd1570, caller instruction `0xe81c086  call 0xEBD1570`: absent from both tables.
- 0xebd1550, caller instruction `0xe81c122  call 0xEBD1550`: absent from both tables.
- 0xebce430, caller instruction `0xe81c1ac  call 0xEBCE430`: absent from both tables.
- 0xebd1560, caller instruction `0xe81c290  call 0xEBD1560`: absent from both tables.

## TOOL REQUESTS
None

## GATE
GATE FAIL 0xE81BF30: no source with // LIFT 0xE81BF30 first line

CLOSES? NO five direct call targets (0xebd1590, 0xebd1570, 0xebd1550, 0xebce430, 0xebd1560) are unclassified in both allowed tables
