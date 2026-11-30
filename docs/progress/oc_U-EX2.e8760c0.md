## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e8760c0.h (rewritten: typed state structs, field names/types fixed per access evidence, offsetof static_asserts, signature)
- src/client/features/render/native/helpers/sub_e8760c0.cpp (rewritten: lifted block logic, all calls resolved)
- docs/functions/e8760c0.md (appended ## Reversed source (complete) section)

## LIFTCHECK
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xe8760c0
gate: GATE OK 0xE8760C0

## UNRESOLVED CALL
none: sub_9b020 (native symbol), sub_9bc830 (boundary alloc), sub_e935700 (native symbol), vtable[1] guard calls via reinterpret_cast<AllocatorFn>(rax)(g, size) on native::gameData<void*>(0x1233E1A8), native::gameData<ErrorHandlerFn>(0xF9A8C78)(0, 0, 0, 0) data-slot call

## DECISIONS
- f48 typed as float (written 0 then 0x3F800000 = 1.0f)
- f50/f60/f68/f70 typed as pointer slots (width-8 stores of allocation results)
- rdi/rbx buffers modeled as void* pointer fields at 0x00..0x78
- return value is self (RAX = RSI at 0xe87621e)
- sub_9b020 called with (self + 8, &local_08); the r8 = rbp-1 setup is not read by the callee
- sub_e935700 called with (rcx, rdx, nullptr, nullptr); oldPtr/allocator registers unused by callee
- error path: native::gameData<ErrorHandlerFn>(0xF9A8C78)(0, 0, 0, 0) then int3

CLOSES? YES
