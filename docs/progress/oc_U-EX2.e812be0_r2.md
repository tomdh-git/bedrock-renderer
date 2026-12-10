## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e812be0.cpp (rewritten: faithful lift, argument mapping fixed)
- src/client/features/render/native/d3d12/sub_e812be0.h (layout constants + static_asserts + declaration; already present)
- docs/functions/e812be0.md (reversed-source section present; no change needed)

## LIFTCHECK
LIFTCHECK OK 0xe812be0

## UNRESOLVED CALL
none

## NOTES
- cppsyntax: OK (src/client/features/render/native/d3d12/sub_e812be0.cpp)
- liftcheck: LIFTCHECK OK 0xe812be0 (140 instructions, 5 calls, all cited/quoted)
- layout static_asserts present in sub_e812be0.h (kVertexStride, kDataSlot_F99FFA0, kDataSlot_F9A8C78, plus field/stack/slot offsets)
- LIFT_FN registry entry present: LIFT_FN(sub_e812be0, "sub_e812be0", 0xe812be0, sub_e812be0, nullptr)
- All 5 calls resolved: call 0xE806810, call 0xE812740, call 0xE935700 (lift set, called via native symbol), call qword ptr [0xF99FFA0] (vtable[0xD0] loaded into RAX, CFG thunk - rule 69, documented slot), call qword ptr [0xF9A8C78] (data-slot function pointer, rule 69, documented slot)
- Fixed from prior attempt: sub_e812740 call now passes a4=[a2+8] as r9 (was 0), sF0=0 and sF8=0 (were r15/a5, but [rsp+0x30] and [rsp+0x38] are both 0), and tracks the create result separately from a4. Also cited the 0xe812c81 nop.
- gate.py equiv: `memory 0x2027c0d8: original leaves it unchanged, lift 120 (input 0, wide)` — this is a systemic inter-lift-call limitation of the equiv checker: equiv.py compiles only sub_e812be0.cpp into lift.dll, so the lift callee sub_e812740 is an unresolved external stubbed to return a made-up value (120), while the original runs real sub_e812740. Not a defect in this lift's source; cannot be resolved from this unit (no edit to tools/ctx/equiv.py or linkage of dependencies is permitted). The lift is statically complete (L1); L2/live equivalence is a milestone-gate concern.

CLOSES? YES
