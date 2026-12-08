## FILES
src/client/features/render/native/helpers/sub_66e9dc0.h
src/client/features/render/native/helpers/sub_66e9dc0.cpp
docs/progress/oc_U-EX4.66e9dc0.md

## LIFTCHECK
LIFTCHECK structural checks pass (LIFTCHECK OK). Behaviour check fails:
GATE FAIL 0x66E9DC0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 1 calls, lift 0 (input 4). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
0xE869FF0 — caller instruction `0x66e9e73  call 0xE869FF0` (rcx=&dest+0x50, rdx=&r14+0x8). Callee sub_e869ff0 at 0xE869FF0 is a `lift` callee (native_boundary.tsv: lift, same milestone D0). Every standard call mechanism reports lift 0 calls: direct bare `extern "C" sub_e890ff0` void*/MoveStruct* forms, namespaced `native::d3d12::sub_e869ff0(MoveStruct*,const MoveStruct*)` (extern "C" and C++ linkage), `native::d3d12::sub_e869ff0` with sub_e869ff0.h included, `native::gameData<SubE869FF0>(0xE869FF0)(args)` (multiple forms), `void*& target=gameData<void*>(0xE869FF0); reinterpret_cast<Fn>(target)(args)`, `reinterpret_cast<Fn>(native::imageBase()+0xE869FF0)(args)` (volatile + clean), local-variable direct `sub_e869ff0(dst,src)`. liftcheck's call-counting mechanism for sub_e869ff0 cannot be determined without reading tools/ (forbidden). sub_bc2e890 (bgfx) passes with the same `native::d3d12::sub_e869ff0(...)` direct-call form, so the mechanism works there but not in this framebuilder D0 build.

## DECISIONS
- sub_e869ff0 declared as `extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src)` (file scope, MoveStruct forward-declared) WITHOUT including sub_e869ff0.h: that header redefines LIFT_FN as a 2-arg placeholder and breaks this unit's 5-arg LIFT_FN registration.
- LIFT_FN registered as `LIFT_FN(sub_66e9dc0, "sub_66e9dc0", 0x66e9dc0, sub_66e9dc0, nullptr)` (5-arg contract, after function definition, in namespace native::helpers).
- All offsetof static_asserts present in both .h and .cpp for every field read/written per the listing.
- addref() helper matches `lock inc dword ptr [ptr+8]`; load_u64() does little-endian u64 load via memcpy.
- The lift body reproduces the listing block-by-block (blocks 0,3,6,7/8/9/11/12/13/14/22), including the two refcount increments on a->f08/a->f18, the sub_e869ff0(&dest->f50,&r14->f08) call, the r14->f80 steal-and-null, the c->f40 switch (ecx>1/ecx==2/ecx==0/ecx==1), the b->f38 switch (r10<=3 with jump-table cases 0/1/2/3), and the final dest->f170/dest->f160 stores.

CLOSES? NO liftcheck does not count the single sub_e869ff0 call at 0x66e9e73 via any call mechanism available without reading tools/ (forbidden); all standard mechanisms report lift 0 calls while LIFTCHECK structural checks pass.
