## NEXT
DONE — chunk 0xc288990..0xc28a010 lifted, cited, and verified.

## FILES
- docs/progress/oc_U-EX3.c288990.c00.md
- docs/functions/c288990.md
- src/client/features/render/native/dragon/sub_c288990_c00.h
- src/client/features/render/native/dragon/sub_c288990_c00.cpp

## LIFTCHECK
Coverage: the chunk range 0xc288990..0xc28a010 is covered by the prologue 0xc288990..0xc2889d5, the five explicit merge-pass ranges 0xc2889d6..0xc288e19, 0xc288e1a..0xc289289, 0xc28928a..0xc2896f9, 0xc2896fa..0xc289b69, 0xc289b6a..0xc289fd9, and the pass-6 entry 0xc289fda..0xc28a005 (including the secondary loop-tail entry at 0xc289ffd). First instruction `0xc288990  push r15`; last in range `0xc28a005  nop [rax+rax]`. All calls in the range are quoted verbatim in the trailing `#if 0` block: 10 x `call 0x9BC830`, 5 x `call 0xE935700`, 20 x `call qword ptr [0xF99FFA0]`.

Command: `python tools/sigs/liftcheck.py --range 0xc288990 0xc288990 0xc28a010`
Output:
```
LIFTCHECK OK 0xc288990 0xc288990..0xc28a010
```

Syntax check: `src/client/features/render/native/dragon/sub_c288990_c00.cpp: OK (syntax)`
Chunk gate: `GATE OK 0xC288990.c00`

## UNRESOLVED CALL
none

CLOSES? YES
