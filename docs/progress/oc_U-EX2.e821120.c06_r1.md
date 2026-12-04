## NEXT
DONE — chunk c06 (0xe82609e..0xe82719f) of function 0xe821120 lifted as a chunk step function into src/client/features/render/native/d3d12/ and validated.

## FILES
- src/client/features/render/native/d3d12/sub_e821120_chunk06.h — chunk c06 header: layout constants (incl. kGlobal_12ADF800), ChunkState_e821120_c06 struct + static_asserts, callee/cont_* forward declarations, entry declaration.
- src/client/features/render/native/d3d12/sub_e821120_chunk06.cpp — full chunk c06 transcription (static inline chunk_e821120_c06_step): every instruction in 0xe82609e..0xe82719f translated, all call sites quoted verbatim in the file's `#if 0` block, CFG dispatch calls (0xe82681d/0xe8268d3 call r10; 0xe826be7/0xe827094/0xe827193 call qword ptr [0xF99FFA0]) lifted as `reinterpret_cast<Fn>(rax)(args)` with the target materialized in RAX first — never named sub_eea6040 / 0xF99FFA0 slot, all cont_* defined as non-static non-inline stubs, LIFT_FN registration.

## LIFTCHECK
cppsyntax.py: OK (syntax) — 0 errors (2 pre-existing C4312 warnings on the uint32_t->void* upload-ring slot pattern).
liftcheck.py --range 0xe821120 0xe82609e 0xe82719f: LIFTCHECK OK 0xe821120 0xe82609e..0xe82719f

## UNRESOLVED CALL
none — every call in range targets a lift-set callee (sub_e83ace0 / sub_e83abb0 / sub_e835f00 / sub_e83aed0 / sub_bc5f110) or a CRT boundary (sub_ebce430 / sub_eec6ed0); CFG dispatch targets are values materialized in RAX.

CLOSES? YES
