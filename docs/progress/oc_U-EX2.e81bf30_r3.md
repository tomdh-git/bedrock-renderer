## NEXT
Blocked at step 2 until unresolved callees are classified.
## UNRESOLVED CALL
0xebd1590 at 0xe81bf9e: `call 0xEBD1590`. The pack lists it as unresolved; current docs/data/native_functions.tsv and docs/data/native_boundary.tsv contain no row for it. The other unresolved direct callees in the pack are 0xebd1570, 0xebd1550, 0xebce430, and 0xebd1560. The lift contract requires stopping at an out-of-set call and forbids inventing a wrapper.
## FILES
- docs/progress/oc_U-EX2.e81bf30.md
## TOOL REQUESTS
None
## LIFTCHECK
  - dossier has no 'Reversed source' section
  - no source file under src/client/features/render/native whose first line is '// LIFT 0xe81bf30 size 0x...'
LIFTCHECK FAIL 0xe81bf30
GATE FAIL 0xE81BF30: no source with // LIFT 0xE81BF30 first line
CLOSES? NO 0xebd1590 at 0xe81bf9e is unresolved and absent from both classification tables.
