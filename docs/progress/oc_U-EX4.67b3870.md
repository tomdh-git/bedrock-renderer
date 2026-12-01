## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67b3870.cpp
src/client/features/render/native/helpers/sub_67b3870.h
docs/functions/67b3870.md

## LIFTCHECK
GATE OK 0x67B3870
LIFTCHECK OK 0x67b3870

## UNRESOLVED CALL
none

## Reversed source (complete)
Lifted sub_67b3870 to C++: 6-argument x64 ABI (rcx=self, rdx=a1, r8=a2, r9=a3, stack arg 5, stack arg 6). rsi = ThreadLocalObject_get(self). Multiple growable buffers inside the thread-local value node are filled from caller sources. 14 guarded-indirect vtable[2](g, flag) calls thread a result byte (first flag 0x4A). sub_1ef6f90/sub_5aba6d0 via native::Boundary; sub_e869ff0 and sub_eec6ec0 to their lifted implementations. Return value = [rsi+0x8] captured before buffer7 growth.

CLOSES? YES
