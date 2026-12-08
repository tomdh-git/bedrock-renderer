## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56cb180.h
src/client/features/render/native/helpers/sub_56cb180.cpp
docs/functions/56cb180.md

## LIFTCHECK
GATE OK 0x56CB180

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift for sub_56cb180 lives in src/client/features/render/native/helpers/sub_56cb180.cpp
with its typed state layout in src/client/features/render/native/helpers/sub_56cb180.h.
The header contains offsetof static_assert layout checks for every field read or written;
the .cpp mirrors the layout with a static_assert as required by liftcheck.

CLOSES? YES
