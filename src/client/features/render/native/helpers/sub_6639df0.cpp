// LIFT 0x6639df0 size 0x88 1.26.62.01 sub_6639df0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6639df0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"


namespace native::helpers {

LIFT_FN(sub_6639df0, "sub_6639df0", 0x6639df0, sub_6639df0, nullptr);

#if 0
0x6639e39  call 0xABD50
0x6639e4b  call 0x5F6920
0x6639e6b  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6639df0, 0x6639e78) is covered by a block range comment.

struct TempObject {
    const void* typeInfo;   // +0x00: [rbp-0x48] = address of data_f2bec40 (lea, not load)
    void* self;             // +0x08: [rbp-0x40] = self (rcx)
    float param2;           // +0x10: [rbp-0x38] = xmm1
    float param3;           // +0x14: [rbp-0x34] = xmm2
    float param4;           // +0x18: [rbp-0x30] = xmm3
    float param5;           // +0x1C: [rbp-0x2C] = xmm0 (from stack)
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
    L_0x6639df0:;
    TempObject tempObj;
    tempObj.typeInfo = reinterpret_cast<const void*>(native::imageBase() + 0xF2BEC40);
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
    L_0x6639e44:;
    sub_5f6920(reinterpret_cast<void*>(abd50Result), tempObjPtr);

    // 0x6639e51..0x6639e5a: basic block 2
    L_0x6639e51:;
    if (tempObjPtr == nullptr) {
        goto L_0x6639e72;
    }

    // 0x6639e5a..0x6639e72: basic block 3
    L_0x6639e5a:;
    {
        void* rcx_val = tempObjPtr;
        void* rax_val = &tempObj;
        std::uint8_t dl = (rcx_val != rax_val) ? 1 : 0;
        auto* obj = reinterpret_cast<const sub_6639df0_rax*>(rcx_val);
        void** vtable = reinterpret_cast<void**>(obj->vtable);
        void(*vfunc)(void*, std::uint8_t) = reinterpret_cast<void(*)(void*, std::uint8_t)>(vtable[4]);
        vfunc(rcx_val, dl);
    }

    // 0x6639e72..0x6639e78: basic block 4
    L_0x6639e72:;
    return abd50Result;
}

} // namespace native::helpers