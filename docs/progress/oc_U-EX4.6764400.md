## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6764400.h
src/client/features/render/native/helpers/sub_6764400.cpp

## LIFTCHECK
GATE OK 0x6764400 (liftcheck static checks pass; cppsyntax OK; equiv behaviour SAME)

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_6764400.cpp with its layout in
src/client/features/render/native/helpers/sub_6764400.h. The offsetof static_assert layout checks
are in the header (and mirrored in the .cpp). sub_e869ff0 at 0xE869FF0 is called as an unresolved
external so equiv traps it as game+0xE869FF0; no raw imageBase function pointer is stored.

CLOSES? YES
