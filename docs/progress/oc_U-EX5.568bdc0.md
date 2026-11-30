## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_568bdc0.h
- src/client/features/render/native/helpers/sub_568bdc0.cpp
- docs/functions/568bdc0.md (appended `## Reversed source (complete)`)

## LIFTCHECK
GATE OK 0x568BDC0

## UNRESOLVED CALL
none — all call targets are in-set/boundary: sub_5669770, sub_eec6ec0 (lift set); sub_9bc830 (alloc OOM, noreturn), sub_75720 (stl length_error, noreturn) (boundary); the three `call qword ptr [0xF99FFA0]` are CFG-guarded indirect calls whose target is the value in RAX (object/allocator vtable slot), invoked directly.

CLOSES? YES