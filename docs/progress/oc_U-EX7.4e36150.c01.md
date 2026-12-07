## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.4e36150.c01.md — this result file
- src/client/features/render/native/helpers/sub_4e36150_chunk_c01.h — removed `sub_eea6040` declaration (line 163) and `g_data_f99ffa0` extern (line 170); no `sub_eea6040` or `0xF99FFA0` references remain in code
- src/client/features/render/native/helpers/sub_4e36150_chunk_c01.cpp — replaced 12 no-op `(void)(...)` indirect-call stubs with real calls through the function pointer loaded into RAX before each `call qword ptr [0xF99FFA0]` (sites at 0x4e37a60, 0x4e37a76, 0x4e37b8e, 0x4e37bc0, 0x4e380f2, 0x4e380b9, 0x4e386cc, 0x4e38693, 0x4e38ca8, 0x4e38ba8, 0x4e38ff4, 0x4e39037); each call passes `reinterpret_cast<void*>(state->rcx)` as first arg and the size uint64_t as second arg, return value into `state->rax`

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x4e36150 0x4e3794c 0x4e39144` → `LIFTCHECK OK 0x4e36150 0x4e3794c..0x4e39144`
`python tools/ctx/gate.py 0x4e36150.c01` → `GATE OK 0x4E36150.c01`
`python tools/cppsyntax.py sub_4e36150_chunk_c01.cpp` → OK (syntax)

## UNRESOLVED CALL
none — all calls in 0x4e3794c..0x4e39144 target lift-set functions (sub_6c35d60, sub_4e6bb90, sub_4e3b020, sub_4e69370, sub_1eac280 via forward-declared native symbols), boundary wrappers (sub_9bc830, sub_eec6de0, sub_e935700 via native::boundary::*), or indirect calls through RAX loaded from the allocator object's vtable[1] (`call qword ptr [0xF99FFA0]` guard slots, never read directly, sub_eea6040 never named).

CLOSES? YES