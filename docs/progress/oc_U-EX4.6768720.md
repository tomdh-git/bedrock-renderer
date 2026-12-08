## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6768720.h
- src/client/features/render/native/helpers/sub_6768720.cpp
- docs/functions/6768720.md (appended Reversed source section)

## LIFTCHECK
GATE OK 0x6768720
LIFTCHECK OK 0x6768720
BOUNDARY OK

## UNRESOLVED CALL
none

## Reversed source summary
sub_6768720 is an item group visitor (0x6768720..0x6768a0b, size 0x2eb).
Signature: uintptr_t sub_6768720(void** a0, void* a1, void** a2, uintptr_t a3)
- rcx=a0: pointer to begin-pointer slot of item vector
- rdx=a1: pointer to searched item (key fields at +0x0, +0x10, +0x18, +0x1C)
- r8=a2: pointer to end-pointer slot
- r9=a3: element count
- Return: final count in rax

The function performs an early-exit comparison (*a1==*a2, *a0==*a1), then a forward scan
removing elements matching the key (data1/field18/field1c), followed by backward cleanup,
a memmove with refcounted element destruction (vtable[1] dtor via [data_f99ffa0] guard
thunk = sub_eea6040 `jmp rax`), and an epilogue. Special case count==1 does forward
memmove and calls sub_6767df0/sub_67677c0/sub_6767a80 helpers.

Callees:
- 0x6768856/0x6768877/0x676891b: call qword ptr [0xF99FFA0] — vtable[1] destructor
  via guard thunk, RCX = refcounted object
- 0x6768978: call 0x6767DF0 — sub_6767df0(&stack_50, &stack_60, &stack_40, rax)
- 0x67689c3: call 0x67677C0 — sub_67677c0(&stack_50, &stack_60, &stack_40, stack_E8)
- 0x6768a01: call 0x6767A80 — sub_6767a80(&stack_50, &stack_60, &stack_40, stack_E8)

sub_6767df0 has no lifted header; signature derived from the call site and declared in
the lift header. stack_E8 (from [rsp+0xE8], caller's stack frame) is passed as the 4th
pointer arg where r9 is not explicitly set before those calls.

## NOTES
stack_E0/stack_E8/stack_F0 (r10/r9/r11 initial values) are read from the caller's stack
frame via _AddressOfReturnAddress()+0x28/+0x30/+0x38 (not zeroed), matching the listing's
mov r10,[rsp+0xE0]/[rsp+0xE8]/[rsp+0xF0] and the sub_6769ee0.cpp idiom. This was the
fix that made the gate pass for input 0.

CLOSES? YES
