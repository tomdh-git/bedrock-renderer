## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_a1c40.cpp (finished the lift body; replaced __debugbreak/[open] blocks with real logic)
- src/client/features/render/native/helpers/sub_a1c40.h (already present; offsetof static_assert layout checks)
- docs/functions/a1c40.md (appended "## Reversed source (complete)" section)

## LIFTCHECK
GATE OK 0xA1C40 (cppsyntax OK, liftcheck OK, static_assert present, hollow checks clear, equiv passed)

## UNRESOLVED CALL
none

## Reversed source (complete)
- Lift lives in src/client/features/render/native/helpers/sub_a1c40.cpp (with header sub_a1c40.h); its offsetof static_assert layout checks are in sub_a1c40.h (and repeated in the .cpp).

CLOSES? YES
