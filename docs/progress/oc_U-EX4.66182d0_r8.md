## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.66182d0.md (this result file; created)
- src/client/features/render/native/framebuilder/sub_66182d0.cpp (created: LIFT marker `// LIFT 0x66182d0 size 0x4ef 1.26.62.01 sub_66182d0`, verbatim `#if 0` call-quote block for [0x66182d0, 0x66187bf), lifted body with `// 0xA..0xB` range citations, releaseSharedPtr helper, layout constants, static_asserts, LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_66182d0.h (layout constants kOff_*, BgfxFrameBuilder_sub_66182d0_probe struct with offset static_asserts, callee forward declarations, signature void sub_66182d0(void* a0))
- docs/functions/66182d0.md (dossier: signature, register/argument map, Reversed source (complete), struct fields touched, callees, verification)

## LIFTCHECK
LIFTCHECK OK 0x66182d0

## UNRESOLVED CALL
none

All callees are lift-classified and already lifted: sub_53dc590, sub_6618810, sub_6698610, sub_c25f960, sub_c26ab80, sub_c288880, sub_c288990, sub_c28d3e0, sub_c2aa180, sub_c25c5c0, plus lift callee sub_e935700 (5x). The [0xF99FFA0] sites are virtual calls read from each object's vtable at call time (mov rax,[obj]; mov rax,[rax+N]): destroy = vfptr[0], dealloc = vfptr[8], slot +0x20 = vfptr[4]; never sub_eea6040 by name, never [0xF99FFA0] by name. No call target is outside the lift set / boundary. The orchestrator hint "original makes 14 calls, lift 13 (guided input 4)" describes the pre-fix state; the current .cpp (r7 fixes: removed the two bogus extra gates on the vfptr[4] virtual calls, changed four movups flag-zeroing stores from 8 to 16 bytes) makes every call the assembly makes, verified instruction-by-instruction against the listing.

CLOSES? YES
