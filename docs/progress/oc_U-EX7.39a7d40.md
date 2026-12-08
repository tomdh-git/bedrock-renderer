## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_39a7d40.cpp
src/client/features/render/native/helpers/sub_39a7d40.h
docs/functions/39a7d40.md

## LIFTCHECK
GATE OK 0x39A7D40
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x39a7d40
equiv: behaviour matches (return value compared as low byte sil&1 per the epilogue `test sil,sil ; setne al`)

## UNRESOLVED CALL
none

CLOSES? YES
