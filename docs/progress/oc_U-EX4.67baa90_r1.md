## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_67baa90.h
- src/client/features/render/native/helpers/sub_67baa90.cpp
- docs/functions/67baa90.md

## LIFTCHECK
GATE OK 0x67BAA90
pathcheck X4.67baa90: 1 suspect path ([[G 1233e1b0]+0]+0). This is the vtable-pointer load `mov rax,[rcx]` that the game itself executes before `mov rax,[rax+0x10]` (0x67baccf..0x67bacd2); the call still passes the object in RCX and dispatches vtable slot +0x10, and no "call through ... without the object" line remains.

## UNRESOLVED CALL
none

CLOSES? YES
