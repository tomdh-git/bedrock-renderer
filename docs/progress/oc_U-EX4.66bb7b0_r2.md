## NEXT
Fix header layout (__m128i alignment breaks offsetof under MSVC pack(1)) and .cpp top errors; translate blocks 9-16 next.

## FILES
- src/client/features/render/native/helpers/sub_66bb7b0.h (written: packed struct, ~34 offsetof static_asserts, but asserts currently FAIL under MSVC)
- src/client/features/render/native/helpers/sub_66bb7b0.cpp (locals + state pointer added at top; blocks 1-8 translated; blocks 9-115 stubs)
- docs/functions/66bb7b0.md
- docs/progress/oc_U-EX4.66bb7b0.md

## LIFTCHECK
Not yet run (cppsyntax has 30 errors; header asserts fail)

## UNRESOLVED CALL
none

CLOSES? NO <in progress>
