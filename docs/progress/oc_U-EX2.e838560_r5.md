## NEXT
DONE

## FILES
src/client/features/render/native/d3d12/sub_e838560.cpp
src/client/features/render/native/d3d12/sub_e838560.h
docs/functions/e838560.md
docs/progress/oc_U-EX2.e838560.md

## LIFTCHECK
LIFTCHECK OK 0xe838560

## UNRESOLVED CALL
none

## LIFTCHECK (gate)
GATE FAIL 0xE838560: behaviour differs from the game's function: memory 0x20259ba0: original leaves 0, lift 55 (input 31).

CLOSES? NO gate fails: memory 0x20259ba0: original leaves 0, lift 55 (input 31) - behavioral difference in differential test, likely xmm/register modeling error in the lift.