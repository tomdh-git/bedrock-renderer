## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_66400a0.cpp
src/client/features/render/native/helpers/sub_66400a0.h

## LIFTCHECK
GATE FAIL 0x66400A0: behaviour differs from the game's function: memory 0x202b7f0c: original leaves 2, lift 3 (input 54). Check the listing at that call or write and fix the code.

The error persists across multiple struct-layout approaches. The increment at block 62 (`frame->local_b0 + 0x10`) writes one extra count in the lift vs the game. The lift's frame->local_b0 likely gets modified differently by sub_a77be0/sub_1771500 calls, or the allocation object layout causes the increment to hit a different memory cell than intended.

## UNRESOLVED CALL
0xEEC6E70 (sub_eec6e70): `call 0xEEC6E70` at 0x664016a - not in lift set or boundary table.
0xEEC7570 (sub_eec7570): `call 0xEEC7570` at 0x664017c - not in lift set or boundary table.

## CLOSES? NO behavioural mismatch: memory 0x202b7f0c original leaves 2, lift 3 (input 54). Unable to resolve within turn budget - the increment at 0x664076f writes to a different/extra memory location in the lift vs the game.