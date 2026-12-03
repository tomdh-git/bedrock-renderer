## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c173.cpp (fixed: forward-declared lift-set callees; replaced `call qword ptr [0xF99FFA0]` reads with calls through the vtable slot value loaded in RAX; removed placeholder al=0)
src/client/features/render/native/framebuilder/sub_6722cb0_c173.h (added `static_assert(sizeof(ChunkState_6722cb0_c173) == 0x58)` layout assertion)
docs/progress/oc_U-EX4.6722cb0.c173.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6729489..0x6729952
Gate: GATE OK 0x6722CB0.c173

## UNRESOLVED CALL
none

CLOSES? YES
