## NEXT
DONE: lift of sub_bc97070 complete; fixed vtable dereference (vtbl = *(void***)obj, slot from vtbl[off/8]) in vtableDestroy/slot0, vtableDealloc/slot1, vtableRelease/slot4; liftcheck OK; gate OK; CLOSES? YES.

## FILES
- src/client/features/render/native/bgfx/sub_bc97070.cpp (edited: vtable helpers now read the vptr first, then the slot)
- docs/progress/oc_U-EX1.bc97070.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbc97070

## UNRESOLVED CALL
none

## GATE
GATE OK 0xBC97070

CLOSES? YES
