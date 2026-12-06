## NEXT
DONE - chunk 26/54 lifted (range 0x56175fc..0x5618dbc).

## FILES
- src/client/features/render/native/passes/sub_55f1450_c26.cpp
- src/client/features/render/native/passes/sub_55f1450_c26.h
- docs/functions/55f1450.md (appended 'Chunk state - chunk 26/54' and 'Reversed source (complete) - chunk 26/54')
- docs/progress/oc_U-EX5.55f1450.c26.md

## LIFTCHECK
LIFTCHECK OK 0x55f1450 0x56175fc..0x5618dbc

Coverage: every instruction in [0x56175fc, 0x5618dbc) lies inside a cited `// 0xA..0xB` range (the whole range is additionally covered by `// 0x56175fc..0x5618db7`). All 49 call instructions in the range are quoted verbatim in the source's `#if 0` log. First instruction `0x56175fc  mov qword ptr [rbp+0x2E60],0`; last instruction `0x5618db7  call 0xE935700` (the range end 0x5618dbc is the fall-through into chunk 27). `python tools/cppsyntax.py` reports OK (syntax). `python tools/sigs/verify_oc.py` reports 50/50 matched for the .cpp and 654/654 for the dossier, mismatch=0, no-such-instr=0.

## UNRESOLVED CALL
none

CLOSES? YES
