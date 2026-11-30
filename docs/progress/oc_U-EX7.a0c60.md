## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_a0c60.h
- src/client/features/render/native/helpers/sub_a0c60.cpp
- docs/functions/a0c60.md (appended `## Reversed source (complete)`)
- docs/progress/oc_U-EX7.a0c60.md (this file)

## LIFTCHECK
GATE OK 0xA0C60

## UNRESOLVED CALL
none — all six calls resolved: `call qword ptr [0xF99FFA0]` x2 (guarded indirect; target = global object 0x1233E1A8 vtable slot 1, called via reinterpret_cast on the RAX value), `call 0xE935700` x1 (lift-set callee native::sub_e935700), `call 0x9BC830` x2 (boundary allocator via native::Boundary, return discarded), `call qword ptr [0xF9A8C78]` x1 (data-slot function pointer via native::gameData, all args zeroed, followed by int3).

CLOSES? YES