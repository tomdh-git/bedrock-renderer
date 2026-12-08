## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56685c0.h
src/client/features/render/native/helpers/sub_56685c0.cpp

## LIFTCHECK
GATE OK 0x56685C0 (cppsyntax, liftcheck, static_assert layout check, hollow-lift checks all passed; equiv behaviour check passed on made-up inputs).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is held in src/client/features/render/native/helpers/sub_56685c0.cpp with layout declarations in src/client/features/render/native/helpers/sub_56685c0.h. The header contains offsetof() static_assert layout checks for every field read or written by the function.

CLOSES? YES
