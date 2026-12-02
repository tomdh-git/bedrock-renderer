## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_5682e20.h — typed layouts + offsetof static_asserts
- src/client/features/render/native/helpers/sub_5682e20.cpp — complete lift of [0x5682e20, 0x56842e5)
- docs/functions/5682e20.md — appended `## Reversed source (complete)` with layout assertions
- docs/progress/oc_U-EX5.5682e20.md — this result file

## LIFTCHECK
- `python tools/sigs/liftcheck.py 0x5682e20` → `LIFTCHECK OK 0x5682e20`
- `python tools/ctx/gate.py 0x5682e20` → `GATE OK 0x5682E20`
- `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_5682e20.cpp` → `OK (syntax)`

## UNRESOLVED CALL
- None. `call qword ptr [0xF99FFA0]` is invoked through the value already in RAX; `sub_eea6040` is never called by name.

CLOSES? YES
