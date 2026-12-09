## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67e1990.h
src/client/features/render/native/helpers/sub_67e1990.cpp

## LIFTCHECK
GATE OK 0x67E1990

## UNRESOLVED CALL
none

## DECISIONS
- Orchestrator hint applied: sub_675f3b0 second argument is stack arg5 ([rbp+0xD0]), sixth argument is stack arg6 ([rbp+0xD8]); all [rbp+0xD0..] stack arguments checked against listing.
- Indirect call at 0x67e1bed (call qword [0xF99FFA0]) result is not stored (no mov [rbp+0x77],al); the call is still made via vtable2 with result discarded.
- sub_675fb30 called with a3 (TransformSource*), not arg5/arg6.
- sub_675f3b0 called with arg5 ([rbp+0xD0]) as second argument.
- sub_6760710 called with arg6 ([rbp+0xD8]) as r8/third argument.
- sub_1770a70 called with arg7 ([rbp+0xE0]) as r8/third argument.
- Constant 0x4000000002807009 stored via local variable loc_58 (not as immediate address).
- offsetof static_assert layout checks are in the header; sizeof static_asserts in the .cpp.
- Header field names derived from use; offsets unchanged from skeleton.
- No null guards or SEH added; no stubs, no TODO, no UNRESOLVED markers in .h/.cpp.

CLOSES? YES
