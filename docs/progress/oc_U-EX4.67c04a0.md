## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_67c04a0.h (rewritten: typed structs rcx/rdx/rax/slot_entry/slot/rsi with offsetof static_asserts; f28 corrected to 64-bit atomic; rdi removed as it is a local counter, not a dereferenced struct)
- src/client/features/render/native/helpers/sub_67c04a0.cpp (rewritten: full block-by-block lift of [0x67c04a0, 0x67c05dd), all four `call qword ptr [0xF99FFA0]` calls routed to sub_eea6040 boundary via data slot)
- docs/functions/67c04a0.md (appended `## Reversed source (complete)` section)

## LIFTCHECK
LIFTCHECK OK 0x67c04a0
GATE OK 0x67C04A0

## UNRESOLVED CALL
none

CLOSES? YES
