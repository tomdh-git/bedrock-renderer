## NEXT
DONE

UNIT U-EX7.bb43a90 — lift 0xbb43a90 (size 0x132b) to C++ and make the gate pass.

STATUS: COMPLETE. `python tools/ctx/gate.py 0xbb43a90` prints `GATE OK 0xBB43A90`.

## FILES
- src/client/features/render/native/helpers/sub_bb43a90.cpp
- src/client/features/render/native/helpers/sub_bb43a90.h

## LIFTCHECK
GATE OK 0xBB43A90 (cppsyntax OK, LIFTCHECK OK, behaviour SAME in tools/ctx/equiv.py)

## UNRESOLVED CALL
none
CLOSES? YES
