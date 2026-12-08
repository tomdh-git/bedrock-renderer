## NEXT
DONE: LIFTCHECK OK 0xe82d960. All required files created and verified.

## DONE
- Created docs/functions/e82d960.md with complete dossier, Reversed source (complete) covering every instruction in [0xe82d960, 0xe82dcb9), verbatim call quotes for all calls.
- Created src/client/features/render/native/d3d12/sub_e82d960.h with layout constants (kCookieGlobal, kErrStringRva, kBarrierSlotRva, kPagedReciprocal, paging constants), StateRec/ResRec/ResourceBarrier structs + static_asserts, signature, forward declaration of already-lifted native::sub_e83b0e0.
- Created src/client/features/render/native/d3d12/sub_e82d960.cpp with first line `// LIFT 0xe82d960 size 0x359 1.26.62.01 resource state transition helper`, implementation matching the disassembly exactly (same reads, writes, calls in same order, same return), #if 0 block quoting every verbatim call instruction, static_asserts, coverage range comments, LIFT_FN registry entry.
- `python tools/sigs/cppsyntax.py` -> OK.
- `python tools/sigs/liftcheck.py 0xe82d960` -> LIFTCHECK OK 0xe82d960.
- `python tools/ctx/gate.py 0xe82d960` -> GATE OK 0xE82D960.

## FILES
- docs/progress/oc_U-EX2.e82d960.md (this file)
- docs/functions/e82d960.md
- src/client/features/render/native/d3d12/sub_e82d960.cpp
- src/client/features/render/native/d3d12/sub_e82d960.h

## LIFTCHECK
LIFTCHECK OK 0xe82d960

## UNRESOLVED CALL
none (0xe83aed0/0xe83abb0/0xbc5f110 lift-set callees via native symbol; 0xe83b0e0 lift callee via forward-declared native signature; 0xe951550 boundary crt via native::boundary::sub_e951550; 0xF99FFA0 indirect slot read at call time -> vtable slot 26 per hard rule)

CLOSES? YES
