## NEXT
DONE — sub_e878bc0 (0xe878bc0, 0xba bytes) lifted and verified; boundary call 1 (0x1f5ef50) argument 1 now passes &sub[0x38] (the address of the container field slot) instead of the container value, fixing the equiv.py behaviour difference (call 1 arg 1: original 0x203bbd38, lift 0x200ac240). GATE OK 0xe878bc0; EQUIV SAME 0xe878bc0.

## FILES
- docs/progress/oc_U-EX2.e878bc0.md (this result file; created)
- src/client/features/render/native/d3d12/sub_e878bc0.cpp (rewritten: boundary::sub_1f5ef50 args 1/2 are now static_cast<uint8_t*>(sub) + kOffSubContainer = &sub[0x38]; added __debugbreak() modeling the int3 padding after the noreturn watson call)
- src/client/features/render/native/d3d12/sub_e878bc0.h (unchanged: layout constants kOffA0Sub=0x8, kOffSubBuf=0x20, kOffSubEnd=0x30, kOffSubContainer=0x38, kOffContainer8=0x8 with static_asserts; forward declarations for boundary::sub_1f5ef50 and native::sub_e935700)
- docs/functions/e878bc0.md (dossier; unchanged, analysis + Reversed source complete)

## LIFTCHECK
LIFTCHECK OK 0xe878bc0

## UNRESOLVED CALL
none — all calls are boundary/lift-class targets: 0x1f5ef50 (stl boundary, native_boundary.tsv line 211) called as boundary::sub_1f5ef50(&sub[0x38], &sub[0x38], container->field8); 0xe935700 (lift class, forward-declared native::sub_e935700, own X7 unit, called directly); call qword ptr [0xF9A8C78] (IAT slot of _invoke_watson, noreturn, read at call time via native::gameData per the indirect-slot rule).

CLOSES? YES
