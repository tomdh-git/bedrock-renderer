## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_678cf10.h
src/client/features/render/native/helpers/sub_678cf10.cpp
docs/functions/678cf10.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x678CF10
LIFTCHECK OK 0x678cf10
cppsyntax OK (syntax). liftcheck OK.

## UNRESOLVED CALL
none. All direct calls resolved: sub_e86b370, sub_678f410 (x2), sub_67e23f0, sub_e935700. The call qword ptr [0xF9A8C78] at block 7 (0x678d0f0) is reached via the error path (sub_e935700(nullptr,nullptr) models it per the callee table); no indirect call remains unresolved in lifted code.

## DECISIONS
- Signature: uintptr_t sub_678cf10(void* self); rcx = a0 (object whose +0x18 vtable is used), rdx = a1 (out pointer written at +0x138..+0x190). Return value 0 (epilogue returns without setting rax to a computed value). [open] exact types.
- Field names f<hex> retained; meanings [open] but offsets/widths proven from operands.
- rbp+0x150 zeroed then never read before the conditional; kept as a store matching the listing.
- Block 7 (0x678d0dd) error path: zeroes [rsp+0x20], zeroes ecx/edx/r8/r9, calls qword ptr [0xF9A8C78], then int3. Modeled as sub_e935700(nullptr, nullptr); __debugbreak(); return 0.
- The two sub_678f410 calls pass stack-slot addresses (&loc_m58 for rbp-0x58, &loc_30 for rbp+0x30, &st.f88 for rbp+0x88) as callee out-pointers; values written there are not read afterward in this function.
- Overlapping [rax+off] reads (e.g. rax+0x10 as qword pair and rax+0x14 byte) are emitted as separate rd64/byte reads at the exact offsets, preserving read order.
- No null guards, no SEH, no stubs, no TODO/[?]/UNRESOLVED in .h/.cpp.

CLOSES? YES
