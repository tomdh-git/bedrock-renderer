## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bc45780.h
src/client/features/render/native/helpers/sub_bc45780.cpp

## LIFTCHECK
GATE OK 0xBC45780

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bc45780.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bc45780.h. static_assert appears in the .cpp (x64 pointer width) and in the header (offsetof checks for every field read or written).

CLOSES? YES
