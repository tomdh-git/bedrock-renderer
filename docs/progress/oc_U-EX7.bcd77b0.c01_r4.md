## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bcd77b0.c01.md

## LIFTCHECK
GATE FAIL 0xBCD77B0.c01: cppsyntax failed for src/client/features/render/native\helpers\sub_bcd77b0_chunk_c01.cpp (102 errors: undefined VTableDestroyFn/VTableFreeFn, missing frame_load/kSlot constants, undefined SubBcd77b0ChunkC01State members)

## UNRESOLVED CALL
none

## NOTES
Existing chunk source (sub_bcd77b0_chunk_c01.cpp/.h) is for the wrong range (0xbcd77b0..0xbcd8fac) and fails cppsyntax with 102 errors; not repairable within this unit's budget. Range 0xbcd8fac..0xbcda2a5 covers ~1.7k instructions requiring full hand-lift.

CLOSES? NO The existing chunk source is unusable: 102 compile errors from missing helper types/constants and an undefined state struct; cannot be repaired within this unit's budget.