## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c2a7b60.h
- src/client/features/render/native/helpers/sub_c2a7b60.cpp
- docs/functions/c2a7b60.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0xC2A7B60
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xc2a7b60

## UNRESOLVED CALL
none

## Reversed source (complete)
Signature: uintptr_t sub_c2a7b60(void* self, void* out) returning 0 or 1 in al.
rcx = self (slot allocator object), rdx = out (16-byte buffer).
Indirect call at 0xc2a7c4b through data slot 0xF99FFA0 (sub_eea6040, boundary/vendor).
All 13 basic blocks translated; no stubs, no __debugbreak left.
Layout static_asserts present in .cpp; struct field offsetof static_asserts in .h.

CLOSES? YES
