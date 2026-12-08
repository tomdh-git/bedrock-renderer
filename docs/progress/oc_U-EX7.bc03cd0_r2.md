## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_bc03cd0.cpp with its layout in src/client/features/render/native/helpers/sub_bc03cd0.h. The header contains offsetof static_assert checks for every field read or written by the function.

## DECISIONS
- Virtual call at 0xbc03cf9: loads vtable from [this+0x368], calls vtable[4] (offset 0x20) with args (vtablePtr, dl) where dl = (vtablePtr != &this->field330). The CFG thunk at [0xF99FFA0] is not called directly; the vtable slot function is invoked directly.
- Free calls at 0xbc03d4d and 0xbc03d9e call 0xE935700 with two arguments (ptr, size), not sub_392960.
- mov byte ptr [rsi],0 at 0xbc03db3 writes to the first byte of the object itself, not through stringData.

## FILES
src/client/features/render/native/helpers/sub_bc03cd0.h
src/client/features/render/native/helpers/sub_bc03cd0.cpp

## LIFTCHECK
GATE OK 0xBC03CD0

## UNRESOLVED CALL
none

## NEXT
DONE
CLOSES? YES