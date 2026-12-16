## NEXT
DONE — 0x66a6830 Shadow volume builder lifted as one joined function (real prologue/epilogue/locals, cold entries as labels/gotos in the same function), dossier docs/functions/66a6830.md complete ("Reversed source (complete)", no chunk-state section), src/client/features/render/native/framebuilder/sub_66a6830.cpp + .h in place with LIFT marker, layout static_asserts and LIFT_FN registry entry. liftcheck prints OK. Unit closed, nothing to resume.

## FILES
docs/progress/oc_U-EX4.66a6830.asm.md (this result file; created this session)
Verified unchanged (pre-existing, liftcheck-clean): src/client/features/render/native/framebuilder/sub_66a6830.cpp, src/client/features/render/native/framebuilder/sub_66a6830.h, docs/functions/66a6830.md

## TOOL REQUESTS
None

## LIFTCHECK
LIFTCHECK OK 0x66a6830

## UNRESOLVED CALL
none — every call target in [0x66a6830, 0x66a88c7) is resolved: lift-set callees called by native symbol (sub_675e440, sub_675f3b0, sub_675fb30, sub_6760560, sub_6760710, sub_6760a80, sub_6760e60, sub_67d50c0, sub_66a6190, sub_66a9ad0, sub_66a9c10, sub_aa6580, sub_1751590, sub_4de9fa0, sub_4dedd00, sub_4e69050, sub_4e69370, sub_5668ac0, sub_5679db0, sub_567db00, sub_5aba5c0, sub_bbd7c70, sub_e869ff0, sub_e86b370, sub_e935700); remaining direct calls (0x73150, 0x79580, 0x9bc830, 0x1ef6f90, 0x1770a70, 0x5aba6d0, 0xeec6de0, 0xeec6ec0, 0x75740, 0x75b60, 0xe935740, 0xe938cb0, 0xe938d70) go through native::boundary::<name> wrappers; the two indirect calls (0x66a69e2..0x66a880b through [0xF99FFA0], 0x66a880b through [0xF9A8C78]) read the slot pointer at call time via boundary::tls_slot_* per hard rule #83. No target is outside lift set + boundary.

CLOSES? YES
