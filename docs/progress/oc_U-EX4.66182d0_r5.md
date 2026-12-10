## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.66182d0.md (this result file; created)
- src/client/features/render/native/framebuilder/sub_66182d0.cpp (created in earlier attempts; corrected this session: removed the two bogus extra gates on the vfptr[4] virtual calls, and changed four `movups` flag-zeroing stores from 8 bytes to 16 bytes so the adjacent pointer field is zeroed in memory exactly as the exe does)
- src/client/features/render/native/framebuilder/sub_66182d0.h (created in earlier attempts: layout constants kOff_*, probe struct with static_asserts, callee forward declarations, signature)
- docs/functions/66182d0.md (created in earlier attempts: dossier; its Reversed source section should be re-synced to the corrected .cpp)

## LIFTCHECK
LIFTCHECK OK 0x66182d0

## UNRESOLVED CALL
none

All 10 callees are lift-classified and already lifted (sub_53dc590, sub_6618810, sub_6698610, sub_c25f960, sub_c26ab80, sub_c288880, sub_c288990, sub_c28d3e0, sub_c2aa180, sub_c25c5c0), plus lift callee sub_e935700. The [0xF99FFA0] sites are virtual calls (destroy = vfptr[0], dealloc = vfptr[8], slot +0x20 = vfptr[4]); the target pointer is read from each object's vtable at call time (mov rax,[obj]; mov rax,[rax+N]), never sub_eea6040 by name. No call target is outside the lift set / boundary.

CLOSES? YES
