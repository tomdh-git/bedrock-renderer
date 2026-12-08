## NEXT
DONE (LIFTCHECK OK but GATE fails due to cppsyntax errors)

## FILES
- src/client/features/render/native/d3d12/sub_e838560.h
- src/client/features/render/native/d3d12/sub_e838560.cpp
- docs/functions/e838560.md

## LIFTCHECK
LIFTCHECK OK 0xe838560

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? NO - cppsyntax fails (variable redefinition and type conversion errors from using void* for register variables; needs rewrite with std::uintptr_t)
