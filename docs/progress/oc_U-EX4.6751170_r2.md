## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6751170.h
src/client/features/render/native/helpers/sub_6751170.cpp
docs/functions/6751170.md

## LIFTCHECK
GATE FAIL 0x6751170: behaviour differs: memory 0x20010040: original leaves 248, lift unchanged (input 0)

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_6751170.cpp; offsetof static_assert layout checks are in the header.

CLOSES? NO equiv failure: memory 0x20010040 original leaves 248, lift leaves input 0 (could not resolve which store is missing)