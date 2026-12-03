## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c40.h
src/client/features/render/native/framebuilder/sub_6722cb0_c40.cpp

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672551f..0x6725671

## UNRESOLVED CALL
none

## COVERAGE STATEMENT
Chunk range 0x672551f..0x6725671 (0x152 bytes, 55 instructions) fully cited.
Calls in range (7):
- 0x6725534  call qword ptr [0xF99FFA0] → boundary/vendor thunk sub_eea6040 (data slot 0xF99FFA0)
- 0x672556d  call qword ptr [0xF99FFA0] → boundary/vendor thunk sub_eea6040 (data slot 0xF99FFA0)
- 0x6725587  call 0x675FB30 → lift-set callee native::helpers::sub_675fb30
- 0x67255a2  call qword ptr [0xF99FFA0] → boundary/vendor thunk sub_eea6040 (data slot 0xF99FFA0)
- 0x67255d7  call 0x675F3B0 → lift-set callee native::helpers::sub_675f3b0
- 0x672560d  call qword ptr [0xF99FFA0] → boundary/vendor thunk sub_eea6040 (data slot 0xF99FFA0)
- 0x6725642  call 0xE869FF0 → lift-set callee native::d3d12::sub_e869ff0
First instruction: 0x672551f  mov rcx,[0x1233E1B0]
Last instruction: 0x672566c  jmp 0x6725C99

CLOSES? YES
