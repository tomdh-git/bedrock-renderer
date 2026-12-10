## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_66bf290.cpp
src/client/features/render/native/helpers/sub_66bf290.h
docs/functions/66bf290.md

## LIFTCHECK
GATE OK 0x66BF290

## UNRESOLVED CALL
none

## DECISIONS
- All 18 direct callees resolved through their lifted headers or declared extern: sub_6769ee0, sub_676a670, sub_5aba5c0, sub_675f3b0, sub_675fb30, sub_6762270, sub_6760710, sub_6764990, sub_6760a80, sub_6760e60, sub_6765870, sub_67d8d30, sub_e869ff0, sub_eec6ec0, sub_5aba6d0, sub_e935700, sub_78ed0, plus indirect vtable/data-slot calls via [0xF99FFA0] and [0xF9A8C78].
- Guarded indirect calls `call qword ptr [0xF99FFA0]` implemented as `guard_call(g, byte)` reading vtable[2] of gameData(0x1233E1B0).
- Invalid parameter path uses `native::gameData<InvalidParameter>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr)`.
- sub_e935700 declared `extern "C"` as `void* sub_e935700(void*)` per listing register usage.
- Signature: `void sub_66bf290(void* self, void* descriptor, void* frame, void* stack_arg, void* rsi_ptr, float scale)` matching the skeleton.
- State structs in sub_66bf290.h with f<hex> fields at observed offsets, packed layout, offsetof static_asserts for every field.
- First half uses rbp+0x30F for guard-call byte; second half uses rbp+0x300.
- `add rsi,4` in second half before storing `0x3087001` at [rbp+0xA8].
- `not eax` patterns for counters at [rbp-0x1A], [rbp-0x14], [rbp+0x38], [rbp+0x24], [rbp-0x3E], [rbp+0x130], [rbp+0x11C], [rbp+0xBA].
- Immediate counter stores `0x1000000003487001`/`0x1004000003487003`/`0x1004000203487003` at [rbp-0x50]/[rbp+0xA8].
- Release/destroy loops call vtable[2] (decrement) then vtable[1] (destroy).
- Loops over [rbx, r13) step 0x20 calling sub_676a670(r14, r15, rbx).
- Block 2 calls sub_6769ee0 (matching original; not sub_676a670).
- First half zeroes rbp+0xB0..0x170 via 0xC0-byte memset; second half zeroes rbp+0xB0..0x170 via 0xC0-byte memset.

CLOSES? YES
