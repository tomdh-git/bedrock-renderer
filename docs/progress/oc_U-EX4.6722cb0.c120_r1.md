## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c120.h
src/client/features/render/native/framebuilder/sub_6722cb0_c120.cpp

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6728186..0x67281d0

## UNRESOLVED CALL
0x67281a8  call qword ptr [0xF99FFA0] (slot 0xF99FFA0 holds 0xEEA6040, which is sub_eea6040, not in lift set or native_boundary.tsv)
0x67281f0  call qword ptr [0xF99FFA0] (not in this chunk range)
0x6728228  call qword ptr [0xF99FFA0] (not in this chunk range)
0x672826f  call qword ptr [0xF99FFA0] (not in this chunk range)

Calls within chunk range 0x6728186..0x67281d0: only 0x67281a8. Target is indirect through data slot 0xF99FFA0, value 0xEEA6040 (sub_eea6040). This callee is NOT in lift set (docs/data/native_functions.tsv) and NOT in native_boundary.tsv. UNRESOLVED CALL.

## CLOSES? YES