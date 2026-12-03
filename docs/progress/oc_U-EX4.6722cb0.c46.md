## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c46.h
- src/client/features/render/native/framebuilder/sub_6722cb0_c46.cpp
- docs/functions/6722cb0.md (extended with chunk 47/207 documentation)

## LIFTCHECK
Chunk 47/207 (range 0x672593c..0x6725a8e) coverage: all 73 instructions in range cited; 7 calls quoted verbatim in `#if 0` block in .cpp; first instruction `0x672593c  mov rcx,[0x1233E1B0]` and last instruction `0x6725a8e  lea rcx,[r15+0x858]` both quoted. Calls: `0x6725951  call qword ptr [0xF99FFA0]`, `0x672598a  call qword ptr [0xF99FFA0]`, `0x67259a4  call 0x675FB30`, `0x67259bf  call qword ptr [0xF99FFA0]`, `0x67259f4  call 0x675F3B0`, `0x6725a2a  call qword ptr [0xF99FFA0]`, `0x6725a5f  call 0xE869FF0`. All call targets are either lift-set (native::helpers::sub_675fb30, native::helpers::sub_675f3b0, native::framebuilder::sub_e869ff0) or vendor boundary (data slot 0xF99FFA0 → sub_eea6040 thunk). Layout constants asserted in header with static_assert.

## UNRESOLVED CALL
none

## CLOSES? YES