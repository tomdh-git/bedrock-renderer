## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67ccf50.h
src/client/features/render/native/helpers/sub_67ccf50.cpp

## LIFTCHECK
GATE OK 0x67CCF50

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift for 0x67ccf50 is in src/client/features/render/native/helpers/sub_67ccf50.cpp with its typed state structs in src/client/features/render/native/helpers/sub_67ccf50.h. The header contains offsetof static_assert layout checks for all accessed fields (ArrayObject::context at 0x50, ContextVTable::slot4 at 0x20, etc.) as required by liftcheck.

CLOSES? YES