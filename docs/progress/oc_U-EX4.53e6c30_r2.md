## NEXT
DONE: fixed the cppsyntax compile errors in sub_53e6c30.cpp; gate and liftcheck both pass.

## FILES
- docs/progress/oc_U-EX4.53e6c30.md (created, this file)
- src/client/features/render/native/framebuilder/sub_53e6c30.cpp (modified: declared the missing `void* saved188` local next to flag190/saved198, and cast the vtable slot-108 call through `void (*)(void*, uint8_t*)` so the two-argument call `vtbl[108](r15obj, argsBuf)` evaluates; mirrors `53e73f6  mov rax,[rax+0x360]` / `53e7404  call qword ptr [0xF99FFA0]`. Behaviour unchanged: saved188 is `[rbp+0x188]`, zeroed at `53e6d2c`, set to profObj (r12 = global 0x128C4FD0) at `53e72c3`, read back for sub_3b2020 at `53e7292`/`53e7299`.)

Pre-existing artifacts from the earlier closed unit, untouched by this pass: docs/functions/53e6c30.md, src/client/features/render/native/framebuilder/sub_53e6c30.h, LIFT_FN registry entry in the .cpp.

## LIFTCHECK
Command: python tools/sigs/liftcheck.py 0x53e6c30

LIFTCHECK OK 0x53e6c30

Command: python tools/ctx/gate.py 0x53e6c30

GATE OK 0x53E6C30

## UNRESOLVED CALL
none

CLOSES? YES
