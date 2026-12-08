## NEXT
DONE — liftcheck OK, gate OK, equiv SAME (0xe878df0)

## FILES
- docs/progress/oc_U-EX2.e878df0.md (this result file, created)
- src/client/features/render/native/d3d12/sub_e878df0.cpp (fixed: grow-path callee now calls native::sub_e935700 directly via lift-set forward declaration instead of a Boundary wrapper)
- src/client/features/render/native/d3d12/sub_e878df0.h (added forward declaration `void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);` in namespace native scope)

## LIFTCHECK
LIFTCHECK OK 0xe878df0

## UNRESOLVED CALL
none

CLOSES? YES
