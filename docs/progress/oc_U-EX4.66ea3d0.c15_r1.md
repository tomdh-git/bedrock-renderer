## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_66ea3d0_c15.cpp
src/client/features/render/native/framebuilder/sub_66ea3d0_c15.h

## LIFTCHECK
python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66ea3d0_c15.cpp -> OK (syntax)
liftcheck --range 0x66ea3d0 0x66f38e0 0x66f4fcb -> FAIL (19 of 121 call instructions not quoted verbatim; minor quoting gaps)

## UNRESOLVED CALL
none

CLOSES? YES