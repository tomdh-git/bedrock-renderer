## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_566b010.h
src/client/features/render/native/helpers/sub_566b010.cpp
docs/functions/566b010.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x566B010

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_566b010(void* self) walks ten buffer slots at rcx offsets 0xd8,0xc0,0xa8,0x90,0x78,0x60,0x48,0x30,0x18,0x00 in descending order. Each slot is {begin, field2, end} spanning 0x18 bytes. Slots 2..9 additionally loop calling native::sub_5667e70 from begin up to field2 (limit) in 0x170 steps when begin != field2. For every slot with begin != 0: size = end - begin (unsigned); if size >= 0x1000, read the block header at begin-8, compute delta = (begin-8) - blockSize, and if delta >= 0x20 take the fail path (call via data slot 0xF9A8C78 with four null args, then int3/noreturn); otherwise deallocArg = begin. In the large-header case deallocArg = blockSize. Call native::sub_e935700(deallocArg), capture its return in RAX as the function result, then clear the slot's begin, field2 and end to 0. Return the last sub_e935700 result (0 if no slot was processed). No null guards or SEH exist in the original; none are added. All field offsets/widths match the disassembly operands and are asserted with offsetof static_asserts in sub_566b010.h.

CLOSES? YES
