## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_67eb810.h
- src/client/features/render/native/framebuilder/sub_67eb810.cpp
- docs/functions/67eb810.md
- docs/progress/oc_U-EX4.67eb810.md

## LIFTCHECK
LIFTCHECK OK 0x67eb810

## UNRESOLVED CALL
none - every call resolves to a lift-set callee (native::helpers::sub_a77be0, native::helpers::sub_1771500, native::sub_e935700, native::helpers::sub_eec6ec0), a boundary function (sub_9bc830, sub_11d1f0, sub_a0850, sub_75720), the CRT strlen intrinsic at 0xEEC7570, the static-name accessor import thunk 0xEEC6E70 (`jmp qword ptr [0xF9A8A70]`), the compiler-guarded indirect allocator slot [0xF99FFA0] called through the target value in RAX, or the data-slot function pointer [0xF9A8C78] invoked through native::gameData.

Checklist: X4.67eb810 LIFT sub_67eb810 (0x67eb810, 0x7f1 bytes, depth 1, D0, 2 callees in set)

Gate: GATE OK 0x67EB810

CLOSES? YES
