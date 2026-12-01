## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_4de83f0.cpp
src/client/features/render/native/helpers/sub_4de83f0.h

## LIFTCHECK
GATE OK 0x4DE83F0

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_4de83f0.cpp (with header sub_4de83f0.h). Its offsetof static_assert layout checks are in the header (and repeated in the .cpp). All `call qword ptr [0xF99FFA0]` indirect calls were replaced by calling the RAA-preloaded vtable slot value (reinterpret_cast<Fn>(rax)(args)) — no read of data slot 0xF99FFA0 remains. The allocator indirect call loads func from [[gameData(0x1233E1A8)]+8] and calls func(context, size). sub_eec6de0 is called directly (lift set, memmove). sub_75b60 (stl boundary), sub_9bc830 (alloc boundary), sub_ab0c50 (direct callee) are declared extern "C".

CLOSES? YES
