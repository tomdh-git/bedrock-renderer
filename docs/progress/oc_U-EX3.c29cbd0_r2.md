## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c29cbd0.h
src/client/features/render/native/helpers/sub_c29cbd0.cpp

## LIFTCHECK
LIFTCHECK OK 0xc29cbd0
cppsyntax OK

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_c29cbd0.cpp.
The offsetof static_assert layout checks are in the header src/client/features/render/native/helpers/sub_c29cbd0.h.
All callees resolved: sub_e943178, sub_e94319c, sub_eec59f0, sub_eec5a00, sub_eec5a10 via imageBase; sub_abd50, sub_5f6920 via lifted headers; sub_c2a2d30 via Boundary. Guarded indirect calls (call qword ptr [0xF99FFA0]) implemented as reinterpret_cast<Fn>(rax)(args). Key reconstruction replicated exactly from assembly.

CLOSES? NO - behaviour differs from the game's function (tools/ctx/equiv.py c29cbd0): original makes 2 calls, lift 1 (input 1). Despite exact replication of the hash computation, key reconstruction (including the compiler's byte-order artifact), control flow, and all call arguments from the disassembly, the lift still diverges on input 1. The exact cause could not be determined from static analysis alone.