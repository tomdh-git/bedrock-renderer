## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_67b9c90.cpp (replaced placeholder blocks with real statements/calls; kept range comments and labels)
- src/client/features/render/native/helpers/sub_67b9c90.h (kept scaffold header with offsetof static_asserts)

## LIFTCHECK
LIFTCHECK OK 0x67b9c90 (cppsyntax + liftcheck pass)
Gate: GATE FAIL 0x67B9C90 — behaviour differs: call 2 (game+0xe869ff0) argument 2 (r8): original 0x20304008, lift differs (guided input 1).

## UNRESOLVED CALL
none — all calls resolved: sub_67bc2c0, sub_67bb680, sub_67ba750, sub_e869ff0, sub_e935700, sub_1a2800, and data-slot call qword ptr [0xF9A8C78] via native::gameData<void(*)()>(0xF9A8C78)().

## DECISIONS / blocker
Call 0x67ba3af `call 0xE869FF0` (sub_e869ff0): argument 2 = r8 is a leftover value computed by the jump table at data 0xF2BFFBC (`movsxd r8,[r9+r14*4]; add r8,r9`), which on the guided input equals 0x20304008. This value is not derivable from the static pack (no jump-table contents, no exe handle to query rdis), so the lift cannot reproduce the exact r8 register value at that call. Declared sub_e869ff0 with 4 void* parameters (rcx,rdx,r8,r9) per ABI rule; r8 is passed as the a0->f20[1] read ([a0+0x28]) which does not equal the game's leftover on guided input 1.

CLOSES? NO cannot reproduce r8 = 0x20304008 at call 0x67ba3af (sub_e869ff0 argument 2); value is jump-table/data-dependent and not available statically
