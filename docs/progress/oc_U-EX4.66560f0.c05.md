## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.66560f0.c05.md
- src/client/features/render/native/framebuilder/sub_66560f0_c05.cpp
- src/client/features/render/native/framebuilder/sub_66560f0_c05.h
- docs/functions/66560f0.md
- docs/progress/gate/0x66560F0.c05.log (written by tools/ctx/gate.py)

## LIFTCHECK
=== liftcheck --range 0x66560F0.c05 0x665d8b2..0x665e7ae ===
LIFTCHECK OK 0x66560f0 0x665d8b2..0x665e7ae

Coverage statement: the whole chunk range 0x665d8b2..0x665e7ae is tiled by
52 contiguous instruction ranges (T1 0x665d8b3..0x665d90c through
T52 0x665e7a7..0x665e7ad), every instruction start falls inside a cited range,
and all 60 call instructions in the range are quoted verbatim in the
`#if 0` proof block. First instruction of the range is quoted as
`0x665d8b3  lea rdx,[0xF5638A8]` and the last as `0x665e7ad  int3`.

Gate: GATE OK 0x66560F0.c05
- cppsyntax src/client/features/render/native/framebuilder/sub_66560f0_c05.cpp: OK (syntax)

## UNRESOLVED CALL
none

- 0x5668AC0 (at 0x665dafe) is in the CALLEES/lift set; forward-declared as
  `extern "C" void sub_5668ac0(void*, void*, void*)`.
- All other 59 call sites go to boundary functions: 0x79580, 0x73150,
  0xE938CB0, 0xE938D70, 0x75740, 0x75B60, 0x1A2800.

CLOSES? YES
