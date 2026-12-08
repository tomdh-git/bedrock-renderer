## NEXT
DONE

## GOAL
Lift task U-EX2.e82d960: resource state transition helper 0xe82d960 (size 0x359, 3 lift callees in set: bc5f110, e83abb0, e83aed0; crt callee e951550 boundary; indirect call [0xF99FFA0] = sub_eea6040 thunk -> cmd->vtable[0xD0]).

## STATUS
LIFTCHECK OK and GATE OK. Unit complete.

## FILES
- src/client/features/render/native/d3d12/sub_e82d960.cpp (edited: fixed tail-call arg passing sub_e83b0e0(trk, ebp, edi) + `return;` epilogue so emulator boundary() pops entry RETURN and returns cleanly matching the original's `jmp 0xE83B0E0`)
- src/client/features/render/native/d3d12/sub_e82d960.h (layout constants + static_asserts, signature, forward decls incl. sub_e83b0e0)

## SUMMARY OF FIX
Gate was FAILING: equiv.py behavioural test — seed 24, original returns, lift crashes (fault).
Root cause: the uninit tail-jump path (0xe82da05..0xe82da31). Original does `mov rcx,r14; mov edx,ebp; mov r8d,edi; jmp 0xE83B0E0` = sub_e83b0e0(tracker=r14, handle=ebp, newState=edi). The lift originally called `sub_e83b0e0(trk, handle, newState)` passing wrong rdx, then `__assume(false)`.
Fix 1: call `sub_e83b0e0(trk, ebp, edi)` to match the original register usage (ebp=handle, edi=newState).
Fix 2: end the path with `return;` (sub_e83b0e0 NOT declared noreturn) so the compiler emits `call; <epilogue>; ret`. The equiv emulator's boundary() pops [rsp] (=X+5 after the call) and jumps to the epilogue, which restores rsp and `ret` pops our entry RETURN address -> clean return matching the original's `jmp`.
Verified with a faithful reproduction of equiv.py's seed-24 args (params stripped of comments): lift now returns, traces identical (calls + regs match).

## LIFTCHECK
LIFTCHECK OK 0xe82d960

## UNRESOLVED CALL
none

CLOSES? YES
