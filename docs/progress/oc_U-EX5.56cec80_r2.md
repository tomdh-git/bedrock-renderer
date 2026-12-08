## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56cec80.h
src/client/features/render/native/helpers/sub_56cec80.cpp

## LIFTCHECK
LIFTCHECK OK 0x56cec80

## UNRESOLVED CALL
none

## BEHAVIOUR
GATE FAIL: behaviour differs from the game's function: original makes 6 calls, lift 0 (input 28). The lifted code compiles and passes liftcheck, but the behavioural equivalence test shows zero external calls made by the lift versus six by the original. Likely cause: the lifted function does not go through the `sub_eea6040` thunk (`call qword ptr [0xF99FFA0]`) for vtable calls (allocator and two vtable slots), and/or the calling convention / argument setup for `sub_76a8a0` still mismatches (earlier hint: call 3 arg2 original 0x20060000, lift 0x50000000). The current signature matches the near-twin (8 params) and the stack slots f448/f450/f458 are initialised from args 5–7, but the test harness may invoke the lift with a different calling convention or the mock allocator returns null causing early exit.

CLOSES? NO behaviour differs: original makes 6 calls, lift 0 (input 28)