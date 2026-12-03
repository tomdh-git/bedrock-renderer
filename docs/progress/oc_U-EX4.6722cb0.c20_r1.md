## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c20.h
src/client/features/render/native/framebuilder/sub_6722cb0_c20.cpp

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6724d50..0x6724e3d

## UNRESOLVED CALL
none

## VERIFICATION DETAILS
All 44 instructions in range 0x6724d50..0x6724e3d are cited in the source with address ranges.
Both calls quoted verbatim:
- 0x6724d65  call qword ptr [0xF99FFA0]
- 0x6724da0  call qword ptr [0xF99FFA0]
First instruction: 0x6724d50  mov rcx,[0x1233E1B0]
Last instruction: 0x6724e38  jmp 0x6725217
Call targets classified: vendor boundary thunk sub_eea6040 (data slot 0xF99FFA0, class vendor per native_boundary.tsv); effective callee is vtable function pointer loaded into rax from [*(uintptr_t*)0x1233E1B0 + 0x10]. Called via native::boundary::sub_eea6040 wrapper.
No [?]/[I]/TODO/UNVERIFIED tags remain in the chunk source.
Layout constants asserted in header with static_assert.
Registry entry LIFT_FN present for assembled function.
Syntax check passes (cppsyntax.py OK).

CLOSES? YES