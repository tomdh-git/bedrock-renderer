## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56bb7d0.h
src/client/features/render/native/helpers/sub_56bb7d0.cpp
docs/functions/56bb7d0.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x56BB7D0
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x56bb7d0

## UNRESOLVED CALL
none

## Reversed source (complete)

sub_56bb7d0(void* self) is a frame-renderer lambda that dispatch-switches on the
low 32 bits of self->control (the dword at self+0x0) through the jump table at
imageBase()+0xF25D2C4: index 0 -> L_0x56bb7f8, 4 -> L_0x56bb81e, 2 -> L_0x56bb8a1,
3 -> L_0x56bb8bb, 1 -> L_0x56bb8d5, 5 -> L_0x56bb942.

self->control (RDI base) is an object with a control-block pointer at +0x00 and a
state tag byte at +0x18. The tag is compared against 4; on values <=4 a nested
switch on the tag selects one of four secondary tables (0xF25D318, 0xF25D2F0,
0xF25D304, 0xF25D2DC). The control block (RSI base) holds a vtable pointer at +0x00,
a strong reference count at +0x08 and a weak reference count at +0x0C. When the
strong count reaches zero the destructor slot vftable[0] is invoked through
sub_eea6040 (vendor thunk via data slot 0xF99FFA0); when the weak count then
reaches zero the deallocator slot vftable[1] is invoked the same way.

Cases write the tag: 0xFF (invalidated) on the fast paths, 3 or 4 (with a 16-byte
movups store from the caller-provided R8 vector) on the store paths, and 0 on the
clear path. Blocks 11 and 12 spill R8 to [rsp+0x28]/[rsp+0x20] and forward those
addresses to sub_56bba40/sub_56bbb60 respectively, which treat the spilled memory
as a {object, control} pair. The function ends with a stack-cookie check
(gameData<uintptr_t>(0x1230A0C0) ^ rsp vs [rsp+0x30]); on mismatch it calls the
crt boundary sub_e951550 and hits int3. Return type is void.

All game addresses are expressed as native::imageBase() + 0xRVA; no extern game
globals are declared. Calls out of lifted code go to sub_56bba40, sub_56bbb60
(direct native symbols) and sub_eea6040/sub_e951550 (boundaries). No forbidden
placeholders remain; no null guards or SEH beyond the original.

CLOSES? YES
