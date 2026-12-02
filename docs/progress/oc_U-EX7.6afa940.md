## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6afa940.cpp
src/client/features/render/native/helpers/sub_6afa940.h

## LIFTCHECK
GATE OK 0x6AFA940
cppsyntax OK; liftcheck LIFTCHECK OK 0x6afa940; pathcheck no suspect paths remaining; hollow-lift allocator-object check passed.

## UNRESOLVED CALL
none

All calls resolved: `call qword ptr [0xF99FFA0]` x2 (vtable slot 1 of the global heap object at 0x1233E1A8, called as `fn(object, size)`; RAX preloaded = vtable[1]), `call 0x9BC830` x2 (alloc failure, noreturn), `call 0xEEC6DE0` (memmove), `call 0xE935700` (realloc helper), `call 0x75740` (noreturn, bad_array_new_length), `call qword ptr [0xF9A8C78]` (error/data-slot function pointer with zeroed args).

CLOSES? YES
