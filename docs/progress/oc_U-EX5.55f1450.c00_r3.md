## NEXT
DONE

## FILES
- src/client/features/render/native/passes/sub_55f1450_c00.cpp (fixed guard dispatch calls)
- src/client/features/render/native/passes/sub_55f1450_c00.h

## LIFTCHECK
Gate fix: replaced all 16 `eea6040_target(rcx, rdx)` calls (which read 0xF99FFA0) with direct calls through the RAX function pointer loaded just before each call: `reinterpret_cast<void(*)(void*, void*)>(rax)(rcx, rdx)`.

## UNRESOLVED CALL
none

CLOSES? YES