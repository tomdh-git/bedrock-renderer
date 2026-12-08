## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56d55e0.h
- src/client/features/render/native/helpers/sub_56d55e0.cpp

## LIFTCHECK
GATE OK 0x56D55E0

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift for sub_56d55e0 is in src/client/features/render/native/helpers/sub_56d55e0.cpp with its typed state structs and offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_56d55e0.h. The function searches an array of item entries for a matching typeId and returns the index via the result struct, calling sub_56d56a0 on success.

CLOSES? YES