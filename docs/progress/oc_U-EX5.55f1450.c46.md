## NEXT
DONE - gate and range liftcheck pass; CLOSES? YES

## FILES
- src/client/features/render/native/passes/sub_55f1450_c46.cpp
- src/client/features/render/native/passes/sub_55f1450_c46.h
- docs/functions/55f1450.md

## LIFTCHECK
Chunk 47/54, range [0x5634edd, 0x56366be). Every instruction in the range is
inside a cited `// 0xA..0xB` block; every one of the 120 call instructions is
quoted verbatim in the trailing `#if 0` block. Command:
`python tools/sigs/liftcheck.py --range 0x55f1450 0x5634edd 0x56366be`
result: `LIFTCHECK OK 0x55f1450 0x5634edd..0x56366be`.
Gate: `python tools/ctx/gate.py 0x55f1450.c46` result: `GATE OK 0x55F1450.c46`.
Syntax: `src/client/features/render/native/passes/sub_55f1450_c46.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES
