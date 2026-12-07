## NEXT
DONE — chunk c14 lifted, fixed, and gate-passed.

## FILES
src/client/features/render/native/passes/sub_55f1450_c14.cpp (fixed: all 16 `call qword ptr [0xF99FFA0]` now call the RAX-loaded function pointer instead of reading 0xF99FFA0)
src/client/features/render/native/passes/sub_55f1450_c14.h (removed `eea6040_target()` guard-slot reader)

## LIFTCHECK
LIFTCHECK OK 0x55f1450 0x5605ff4..0x56077ee

## UNRESOLVED CALL
none

## TOOL REQUESTS
none

CLOSES? YES
