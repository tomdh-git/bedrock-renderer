// LIFT 0x6639ec0 size 0x88 1.26.62.01 sub_6639ec0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6639ec0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_6639ec0, "sub_6639ec0", 0x6639ec0, sub_6639ec0, nullptr);

// Verbatim call instructions from the disassembly of [0x6639ec0, 0x6639f48) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6639f09  call 0xABD50
0x6639f1b  call 0x5F6920
0x6639f3b  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6639ec0, 0x6639f48) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6639ec0(void* self, float xmm0, float xmm1, float xmm2, float xmm3) {
    // 0x6639ec0..0x6639f14: basic block 0
    // 0x6639ec0  push rbp
    // 0x6639ec1  sub rsp,0x70
    // 0x6639ec5  lea rbp,[rsp+0x70]
    // 0x6639eca  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x6639ed2  movss xmm0,[rbp+0x30]          // read xmm0 from shadow space (caller's frame)
    // 0x6639ed7  lea rax,[0xF2BEC70]            // address of global data_f2bec70 (RVA 0xF2BEC70)
    // 0x6639ede  mov [rbp-0x48],rax             // localDataPtr = &globalObject
    // 0x6639ee2  mov [rbp-0x40],rcx             // save self
    // 0x6639ee6  movss [rbp-0x38],xmm1          // spill xmm1
    // 0x6639eeb  movss [rbp-0x34],xmm2          // spill xmm2
    // 0x6639ef0  movss [rbp-0x30],xmm3          // spill xmm3
    // 0x6639ef5  movss [rbp-0x2C],xmm0          // spill xmm0 (from shadow space)
    // 0x6639efa  lea rax,[rbp-0x48]             // rax = &localDataPtr
    // 0x6639efe  mov [rbp-0x10],rax             // save &localDataPtr
    // 0x6639f02  mov rcx,[rcx+0x158]            // rcx = self->frameBuilder
    // 0x6639f09  call 0xABD50                   // rax = sub_abd50(frameBuilder)
    // 0x6639f0e  nop
    // 0x6639f0f  test rax,rax
    // 0x6639f12  je short 0x6639F21             // if rax==0 goto block 2
    // -> if ret@6639f09 == 0 goto L_0x6639f21
    // -> if ret@6639f09 != 0 goto L_0x6639f14
    L_0x6639ec0:;
    // Address of global object at RVA 0xF2BEC70 (has vtable)
    // lea rax, [0xF2BEC70] -> address of global object
    VTableObject* globalObjectPtr = reinterpret_cast<VTableObject*>(native::imageBase() + 0xF2BEC70);
    void* localDataPtr = globalObjectPtr;                    // [rbp-0x48]
    void* savedSelf = self;                               // [rbp-0x40]
    void* localDataPtrAddr = &localDataPtr;               // &localDataPtr = rbp-0x48
    void** savedLocalDataPtrAddr = &localDataPtrAddr;     // [rbp-0x10] = &localDataPtr

    // self->frameBuilder at offset 0x158
    auto* ctx = static_cast<BgfxFrameBuilderContext*>(self);
    void* frameBuilder = ctx->frameBuilder;

    // sub_abd50 returns uintptr_t (lifted signature), but the actual return is a pointer
    void* abd50Result = reinterpret_cast<void*>(sub_abd50(frameBuilder));  // 0x6639f09 call 0xABD50
    if (abd50Result == nullptr) {
        goto L_0x6639f21;
    }

    // 0x6639f14..0x6639f21: basic block 1
    // 0x6639f14  lea rdx,[rbp-0x48]             // rdx = &localDataPtr
    // 0x6639f18  mov rcx,rax                    // rcx = abd50Result
    // 0x6639f1b  call 0x5F6920                  // sub_5f6920(abd50Result, &localDataPtr)
    // 0x6639f20  nop
    // -> if fallthrough goto L_0x6639f21
    L_0x6639f14:;
    sub_5f6920(abd50Result, &localDataPtr);              // 0x6639f1b call 0x5F6920

    // 0x6639f21..0x6639f2a: basic block 2
    // 0x6639f21  mov rcx,[rbp-0x10]             // rcx = savedLocalDataPtrAddr (&localDataPtr)
    // 0x6639f25  test rcx,rcx
    // 0x6639f28  je short 0x6639F42             // if rcx==0 goto block 4 (return)
    // -> if ? == 0 goto L_0x6639f42
    // -> if ? != 0 goto L_0x6639f2a
    L_0x6639f21:;
    void* rcx_val = savedLocalDataPtrAddr;               // [rbp-0x10]
    if (rcx_val == nullptr) {
        goto L_0x6639f42;
    }

    // 0x6639f2a..0x6639f42: basic block 3
    // 0x6639f2a  lea rax,[rbp-0x48]             // rax = &localDataPtr
    // 0x6639f2e  cmp rcx,rax                    // compare rcx (&localDataPtr) with rax (&localDataPtr)
    // 0x6639f31  setne dl                       // dl = (rcx != rax) ? 1 : 0 (always 0 here)
    // 0x6639f34  mov rax,[rcx]                  // rax = *rcx = localDataPtr (address of globalObject)
    // 0x6639f37  mov rax,[rax+0x20]             // rax = vtableSlot4 of globalObject
    // 0x6639f3b  call qword ptr [0xF99FFA0]     // guarded indirect call -> call rax(rcx, dl)
    // 0x6639f41  nop
    // -> if fallthrough goto L_0x6639f42
    L_0x6639f2a:;
    {
        void* rax_val = &localDataPtr;                       // lea rax, [rbp-0x48]
        uint8_t dl = (rcx_val != rax_val) ? 1 : 0;           // setne dl (always 0)
        // rcx_val points to localDataPtr, which holds globalObject address
        void* objectPtr = *static_cast<void**>(rcx_val);     // mov rax, [rcx] -> objectPtr = globalObject
        // Get vtable slot 4 (offset 0x20) from object's vtable
        void** vtable = *static_cast<void***>(objectPtr);    // mov rax, [rax] (vtable pointer)
        void(*vfunc)(void*, uint8_t) = reinterpret_cast<void(*)(void*, uint8_t)>(vtable[4]); // [rax+0x20] / 8 = slot 4
        // Guarded indirect call: call the function pointer directly
        vfunc(objectPtr, dl);                                // call qword ptr [0xF99FFA0] -> calls rax
    }

    // 0x6639f42..0x6639f48: basic block 4
    // 0x6639f42  add rsp,0x70
    // 0x6639f46  pop rbp
    // 0x6639f47  ret
    // -> (fall-through / ret / end)
    L_0x6639f42:;
    return;
}

// Layout assertions for liftcheck
static_assert(offsetof(BgfxFrameBuilderContext, frameBuilder) == 0x158, "sub_0x6639ec0 rcx+0x158 field");
static_assert(sizeof(BgfxFrameBuilderContext) >= 0x160, "sub_0x6639ec0 rcx sizeof lower bound");
static_assert(offsetof(VTableObject, vtable) == 0x0, "sub_0x6639ec0 rax+0x0 field");
static_assert(offsetof(VTableObject, vtableSlot4) == 0x20, "sub_0x6639ec0 rax+0x20 field");
static_assert(sizeof(VTableObject) >= 0x28, "sub_0x6639ec0 rax sizeof lower bound");

} // namespace native::helpers