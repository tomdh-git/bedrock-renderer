## NEXT
DONE - PLAN task complete

## FILES
- docs/data/native_chunks/66d9af0.tsv (created)
- docs/functions/66d9af0.md (extended with function-wide facts section)

## LIFTCHECK
PLAN coverage verified: TSV covers [0x66d9af0, 0x66e26a7) exactly with 6 chunks, no gaps or overlaps.
Chunk boundaries (all basic-block starts with single clean entry):
  0x66d9af0..0x66db2e1 (0x17f1 bytes) - prologue + Phase 1 grouping
  0x66db2e1..0x66dcae0 (0x17ff bytes) - Phase 2 handle compute
  0x66dcae0..0x66de27d (0x179d bytes) - Phase 3 uniform binding
  0x66de27d..0x66dfa6a (0x17ed bytes) - Phase 4 material/pass
  0x66dfa6a..0x66e1117 (0x16ad bytes) - Phase 5 draw build part 1
  0x66e1117..0x66e26a7 (0x1590 bytes) - Phase 5 draw build part 2 + epilogue
All chunks ≤ 0x1800 bytes. Live state documented per boundary (callee-saved registers, xmm6-xmm15, key stack slots).
Function-wide facts added to dossier: frame size 0x908, saved registers (8 int + 10 xmm), argument map, 25+ local stack slots, 4 jump tables.

## UNRESOLVED CALL
none (PLAN task only; call classification into lift vs boundary will be verified per-chunk during lifting. Callee list from dossier: 59 direct callees. Known boundary (stl/crt): 0x73150, 0x75740, 0x75b60, 0x78ed0, 0x79580. Remaining callees are candidate lift functions (rendering subsystem) or require individual classification via native_boundary.tsv.)

CLOSES? YES