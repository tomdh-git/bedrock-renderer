## NEXT
step 2 blocked: five direct calls target functions absent from both classification tables; lift contract requires stopping without inventing wrappers.
## FILES
- docs/progress/oc_U-EX2.e81bf30.md
## LIFTCHECK
  - dossier has no 'Reversed source' section
  - no source file under src/client/features/render/native whose first line is '// LIFT 0xe81bf30 size 0x...'
LIFTCHECK FAIL 0xe81bf30
GATE FAIL 0xE81BF30: no source with // LIFT 0xE81BF30 first line
## UNRESOLVED CALL
- 0xebd1590, caller `0xe81bf9e  call 0xEBD1590`: pack identifies unresolved; absent from native_functions.tsv and native_boundary.tsv.
- 0xebd1570, caller `0xe81c086  call 0xEBD1570`: pack identifies unresolved; absent from both tables.
- 0xebd1550, caller `0xe81c122  call 0xEBD1550`: pack identifies unresolved; absent from both tables.
- 0xebce430, caller `0xe81c1ac  call 0xEBCE430`: pack identifies unresolved; absent from both tables.
- 0xebd1560, caller `0xe81c290  call 0xEBD1560`: pack identifies unresolved; absent from both tables.
## TOOL REQUESTS
None
CLOSES? NO unresolved direct calls 0xebd1590, 0xebd1570, 0xebd1550, 0xebce430, and 0xebd1560 are absent from both allowed callee tables.
