## NEXT
DONE — sub_e81af20 lifted; docs/progress/oc_U-EX2.e81af20.md is the only file created (existing docs/functions/e81af20.md, src/client/features/render/native/d3d12/sub_e81af20.cpp/.h already complete and unchanged).

## FILES
docs/progress/oc_U-EX2.e81af20.md

## LIFTCHECK
LIFTCHECK OK 0xe81af20

## UNRESOLVED CALL
none — callees are 0xe81ac80 (lifted, native::sub_e81ac80), 0xe833210 (lifted, native::helpers::sub_e833210), and 0x38a1520 (classified `lift` in docs/data/native_boundary.tsv, forward-declared as extern "C" bool sub_38a1520(void*) and called directly); the three `call qword ptr [0xF99FFA0]` sites invoke the command list's vtable slot 9 (+0x48) loaded into RAX just before each call, not the slot itself.

CLOSES? YES
