## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6760560.h (rewritten: real field names/types, fixed f8/f10 from uint8_t to uint64_t, fixed signature to 4 args, added offsetof static_asserts)
- src/client/features/render/native/helpers/sub_6760560.cpp (rewritten: full lifted logic block by block, no __debugbreak, no return 0 placeholder, Boundary calls to sub_9bc830 and sub_75b60, data-slot indirect alloc via vtable[1] of gameData(0x1233E1A8), static_assert layout assertions)
- docs/functions/6760560.md (appended `## Reversed source (complete)` section)

## LIFTCHECK
GATE OK 0x6760560
LIFTCHECK OK 0x6760560

## UNRESOLVED CALL
none

CLOSES? YES
