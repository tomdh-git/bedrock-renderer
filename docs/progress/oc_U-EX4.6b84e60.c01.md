## NEXT
DONE — chunk 0x6b85cb8..0x6b86a50 lifted, chunk source syntax-checks, liftcheck OK.

## FILES
- docs/progress/oc_U-EX4.6b84e60.c01.md (this file)
- docs/functions/6b84e60.md (added "Chunk state" and replaced "Reversed source (complete)")
- src/client/features/render/native/framebuilder/sub_6b84e60_c01.h (new)
- src/client/features/render/native/framebuilder/sub_6b84e60_c01.cpp (new)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6b84e60 0x6b85cb8 0x6b86a50`
Output:
`LIFTCHECK OK 0x6b84e60 0x6b85cb8..0x6b86a50`

Syntax check:
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6b84e60_c01.cpp`
`sub_6b84e60_c01.cpp: OK (syntax)`

Coverage: every instruction in [0x6b85cb8, 0x6b86a50) lies inside a cited
`// 0xA..0xB` range in the chunk source/dossier; all 83 call instructions in
the range are quoted verbatim in the `#if 0` block; first instruction
(`0x6b85cb8  mov r12,[rax]`) and last instruction
(`0x6b86a4b  jmp 0x6B86648`) are quoted.

## UNRESOLVED CALL
none

CLOSES? YES
