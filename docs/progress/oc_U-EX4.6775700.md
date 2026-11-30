## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6775700.h
src/client/features/render/native/helpers/sub_6775700.cpp
docs/functions/6775700.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x6775700 (liftcheck OK, cppsyntax OK)

## UNRESOLVED CALL
none (all calls resolved: 6x `call qword ptr [0xF99FFA0]` are direct calls to loaded vtable slots via `reinterpret_cast<Fn>(rax)(obj)`, 1x `call 0xE935700` is `::native::sub_e935700(rdi)`, 1x `call qword ptr [0xF9A8C78]` at block 31 is a data-slot call through `native::gameData<uintptr_t>(0xF9A8C78)` in unreachable code ending in int3)

CLOSES? YES
