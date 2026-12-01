## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c2a4290.h
src/client/features/render/native/helpers/sub_c2a4290.cpp
docs/functions/c2a4290.md

## LIFTCHECK
cppsyntax: OK (syntax)
gate.py 0xc2a4290: GATE OK
liftcheck: LIFTCHECK OK 0xc2a4290 (cppsyntax OK; static_assert layout assertions present in .cpp and .h; 'Reversed source' section present in dossier). No remaining failures.

## Reversed source (complete)
The lift of sub_c2a4290 lives in src/client/features/render/native/helpers/sub_c2a4290.cpp, with the typed packed state layouts and offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_c2a4290.h (static_assert present in both files; check FAILS without these).

## UNRESOLVED CALL
none

CLOSES? YES
