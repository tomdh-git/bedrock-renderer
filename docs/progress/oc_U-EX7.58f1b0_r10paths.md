## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_58f1b0.h (rewritten: typed state structs with real field names, offsetof static_asserts, signature)
- src/client/features/render/native/helpers/sub_58f1b0.cpp (rewritten: complete lifted logic, block by block, all calls resolved)
- docs/functions/58f1b0.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x58F1B0: cppsyntax OK (syntax), LIFTCHECK OK 0x58f1b0

## UNRESOLVED CALL
none — all calls resolved: sub_eea6040 via data slot 0xF99FFA0 (allocator vfptr[1] left in RAX for the thunk's jmp rax; RCX = allocator from VA 0x15233E1A8, RDX = size), sub_9bc830 (RCX = object), sub_75720 (RCX = self), sub_eec6ec0 (native symbol, in lift set).

CLOSES? YES
