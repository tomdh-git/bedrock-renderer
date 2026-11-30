## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c2639c0.h
src/client/features/render/native/helpers/sub_c2639c0.cpp

## LIFTCHECK
GATE OK 0xC2639C0 (cppsyntax OK, liftcheck OK)

## UNRESOLVED CALL
none

## Reversed source (complete)
Intrusive slot allocator lifted into C++; same reads/writes/calls/order/return as the exe listing of [0xc2639c0, 0xc263c26). Callee sub_20b330 (lift set) called directly; sub_9bc830 via Boundary; heap alloc via gameData(0x1233E1A8) vtable[1] through data slot 0xF99FFA0.

CLOSES? YES
