## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e82dcc0.cpp
- src/client/features/render/native/d3d12/sub_e82dcc0.h
- docs/functions/e82dcc0.md

## LIFTCHECK
LIFTCHECK OK 0xe82dcc0

## UNRESOLVED CALL
none

CLOSES? NO behaviour differs from the game's function (tools/ctx/equiv.py e82dcc0): the original returns, the lift crashes (input 0) — static fixes applied (stride 8, two-load vcall, boundary call, zero-init CallArgs) but equiv seed 0 still faults before any call; cause not settled statically.
