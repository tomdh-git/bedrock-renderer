## NEXT
DONE

Unit: X4.6640d80.asm LIFT ASSEMBLE — Light group visitor, dispatch reversed (0x6640d80, size 0x401a).

## FILES
- src/client/features/render/native/framebuilder/sub_6640d80.cpp (rewritten: real prologue/epilogue + locals, switch dispatch, cases 0-7, noreturn default cold block, LIFT_FN registry, layout static_asserts, full-range citations, complete verbatim call quote list in #if 0)
- src/client/features/render/native/framebuilder/sub_6640d80.h (unchanged; frame constants + chunk state structs + static_asserts already present)
- docs/functions/6640d80.md (reversed source complete; chunk state retained as reference but source is unified)

## LIFTCHECK
LIFTCHECK OK 0x6640d80

(cppsyntax: src/client/features/render/native/framebuilder/sub_6640d80.cpp: OK (syntax))

## UNRESOLVED CALL
none

All 206 call instructions in [0x6640d80, 0x6644d9a) are quoted verbatim in the #if 0 block and match the exe (verify_oc mismatch=0, no-such-instr=0). Every call target is either a lifted function (sub_5aba5c0, sub_5aba6d0, sub_66ad430, sub_66ad570, sub_66ad820, sub_675fb30, sub_67b6300, sub_67b8030, sub_67d5ce0, sub_67d5ff0, sub_67e90d0, sub_e935700, sub_eec6de0, sub_eec6ec0), a boundary function (sub_75740 stl, sub_75b60 stl, sub_1166e0 crt, sub_9bc830 alloc, sub_1ef6f90 stl), or an indirect guard site (call qword ptr [0xF99FFA0] / [0xF9A8C78]) translated as a call through the RAX-loaded target per the hard rule (never sub_eea6040 or the slot itself).

## TOOL REQUESTS
None

CLOSES? YES
