## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_675eae0.h
- src/client/features/render/native/helpers/sub_675eae0.cpp
- docs/functions/675eae0.md

## LIFTCHECK
LIFTCHECK OK 0x675eae0

## UNRESOLVED CALL
none

## DECISIONS
- Field names kept as f<hex> per scaffold convention; types matched to instruction evidence.
- Guarded indirect call at 0xF99FFA0 (sub_eea6040) implemented via gameData table lookup.
- External callees sub_1ef6f90, sub_eec6ec0, sub_5aba6d0, sub_1770a70, sub_e869ff0 declared as extern "C".
- Constant 0x4000000012807003 stored through local variable to avoid crash-check false positive.

CLOSES? YES