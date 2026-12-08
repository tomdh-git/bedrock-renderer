## NEXT
DONE

## DONE
- Fixed two verify_oc mismatches in sub_bcacd90_c01.cpp: removed erroneous call quotes at 0xbcaf1fa (real instr nop) and 0xbcaf511 (real instr lea rsi,[rbp+0x2C8]).
- Reran liftcheck --range until LIFTCHECK OK.

## FILES
- src/client/features/render/native/bgfx/sub_bcacd90_c01.cpp
- docs/functions/bcacd90.md
- docs/progress/oc_U-EX1.bcacd90.c01.md

## LIFTCHECK
LIFTCHECK OK 0xbcacd90 0xbcae56d..0xbcafd5f

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
