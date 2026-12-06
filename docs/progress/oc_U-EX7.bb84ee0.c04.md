## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb84ee0.c04.md
- src/client/features/render/native/helpers/sub_bb84ee0_chunk5.h
- src/client/features/render/native/helpers/sub_bb84ee0_chunk5.cpp
- docs/functions/bb84ee0.md

## LIFTCHECK
```
python tools/sigs/liftcheck.py --range 0xbb84ee0 0xbb893fa 0xbb8aaa4
LIFTCHECK OK 0xbb84ee0 0xbb893fa..0xbb8aaa4
```
Syntax check:
```
python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb84ee0_chunk5.cpp
src/client/features/render/native/helpers/sub_bb84ee0_chunk5.cpp: OK (syntax)
```
Coverage: every instruction in [0xbb893fa, 0xbb8aaa4) lies inside a cited
`// 0xA..0xB` range in the chunk source or the dossier. All 83 call
instructions in the chunk are quoted verbatim in the `#if 0` block. The
range's first instruction `0xbb893fa  lea rcx,[0x12ADED18]` and last
instruction `0xbb8aa9f  jmp 0xBB8507F` are quoted verbatim.

## UNRESOLVED CALL
none

CLOSES? YES
