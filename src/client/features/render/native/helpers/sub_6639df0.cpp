// LIFT 0x6639df0 size 0x88 1.26.62.01 sub_6639df0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6639df0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6639df0, "sub_6639df0", 0x6639df0, sub_6639df0, nullptr);

// Verbatim call instructions from the disassembly of [0x6639df0, 0x6639e78) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6639e39  call 0xABD50
0x6639e4b  call 0x5F6920
0x6639e6b  call qword ptr [0xF99FFA0]
#endif

// Local temporary object layout matching [rbp-0x48]..[rbp-0x2C]
struct TempObject {
    const void* typeInfo;   // +0x00: [rbp-0x48] = address of data_f2bec40
    void* self;             // +0x08: [rbp-0x40] = self (rcx)
    float param2;           // +0x10: [rbp-0x38] = xmm1
    float param3;           // +0x14: [rbp-0x34] = xmm2
    float param4;           // +0x18: [rbp-0x30] = xmm3
    float param5;           // +0x1C: [rbp-0x2C] = xmm0 (from stack)
    // Total size 0x20 bytes
};

static_assert(offsetof(TempObject, typeInfo) == 0x00, "TempObject+0x00 field");
static_assert(offsetof(TempObject, self) == 0x08, "TempObject+0x08 field");
static_assert(offsetof(TempObject, param2) == 0x10, "TempObject+0x10 field");
static_assert(offsetof(TempObject, param3) == 0x14, "TempObject+0x14 field");
static_assert(offsetof(TempObject, param4) == 0x18, "TempObject+0x18 field");
static_assert(offsetof(TempObject, param5) == 0x1C, "TempObject+0x1C field");
static_assert(sizeof(TempObject) == 0x20, "TempObject sizeof");

uintptr_t sub_6639df0(void* self, float, float param2, float param3, float param4, float param5) {
    // 0x6639df0..0x6639e44: basic block 0
    // 0x6639df0  push rbp
    // 0x6639df1  sub rsp,0x70
    // 0x6639df5  lea rbp,[rsp+0x70]
    // 0x6639dfa  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x6639e02  movss xmm0,[rbp+0x30]
    // 0x6639e07  lea rax,[0xF2BEC40]
    // 0x6639e0e  mov [rbp-0x48],rax
    // 0x6639e12  mov [rbp-0x40],rcx
    // 0x6639e16  movss [rbp-0x38],xmm1
    // 0x6639e1b  movss [rbp-0x34],xmm2
    // 0x6639e20  movss [rbp-0x30],xmm3
    // 0x6639e25  movss [rbp-0x2C],xmm0
    // 0x6639e2a  lea rax,[rbp-0x48]
    // 0x6639e2e  mov [rbp-0x10],rax
    // 0x6639e32  mov rcx,[rcx+0x158]
    // 0x6639e39  call 0xABD50
    // 0x6639e3e  nop
    // 0x6639e3f  test rax,rax
    // 0x6639e42  je short 0x6639E51
    // -> if ret@6639e39 == 0 goto L_0x6639e51
    // -> if ret@6639e39 != 0 goto L_0x6639e44
    L_0x6639df0:;
    TempObject tempObj;
    tempObj.typeInfo = native::gameData<void*>(0xF2BEC40);
    tempObj.self = self;
    tempObj.param2 = param2;
    tempObj.param3 = param3;
    tempObj.param4 = param4;
    tempObj.param5 = param5;
    TempObject* tempObjPtr = &tempObj;

    auto* selfStruct = static_cast<const sub_6639df0_rcx*>(self);
    void* rendererPtr = reinterpret_cast<void*>(selfStruct->rendererPtr);
    uintptr_t abd50Result = sub_abd50(rendererPtr);

    if (abd50Result == 0) {
        goto L_0x6639e51;
    }

    // 0x6639e44..0x6639e51: basic block 1
    // 0x6639e44  lea rdx,[rbp-0x48]
    // 0x6639e48  mov rcx,rax
    // 0x6639e4b  call 0x5F6920
    // 0x6639e50  nop
    // -> if fallthrough goto L_0x6639e51
    L_0x6639e44:;
    sub_5f6920(reinterpret_cast<void*>(abd50Result), tempObjPtr);

    // 0x6639e51..0x6639e5a: basic block 2
    // 0x6639e51  mov rcx,[rbp-0x10]
    // 0x6639e55  test rcx,rcx
    // 0x6639e58  je short 0x6639E72
    // -> if ? == 0 goto L_0x6639e72
    // -> if ? != 0 goto L_0x6639e5a
    L_0x6639e51:;
    if (tempObjPtr == nullptr) {
        goto L_0x6639e72;
    }

    // 0x6639e5a..0x6639e72: basic block 3
    // 0x6639e5a  lea rax,[rbp-0x48]
    // 0x6639e5e  cmp rcx,rax
    // 0x6639e61  setne dl
    // 0x6639e64  mov rax,[rcx]
    // 0x6639e67  mov rax,[rax+0x20]
    // 0x6639e6b  call qword ptr [0xF99FFA0]
    // 0x6639e71  nop
    // -> if fallthrough goto L_0x6639e72
    L_0x6639e5a:;
    if (tempObjPtr != &tempObj) {
        auto* obj = reinterpret_cast<const sub_6639df0_rax*>(tempObjPtr);
        uintptr_t dtor = obj->dtorPtr;
        // Guarded indirect call: call qword ptr [0xF99FFA0] calls the value in RAX
        reinterpret_cast<void(*)(void*)>(dtor)(tempObjPtr);
    }

    // 0x6639e72..0x6639e78: basic block 4
    // 0x6639e72  add rsp,0x70
    // 0x6639e76  pop rbp
    // 0x6639e77  ret
    // -> (fall-through / ret / end)
    L_0x6639e72:;
    return abd50Result;
}

} // namespace native::helpers