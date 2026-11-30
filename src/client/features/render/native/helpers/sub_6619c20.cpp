// LIFT 0x6619c20 size 0x1f4 1.26.62.01 sub_6619c20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6619c20.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6619c20, "sub_6619c20", 0x6619c20, sub_6619c20, nullptr);

// Verbatim call instructions from the disassembly of [0x6619c20, 0x6619e14) (rdis `fn` output).
#if 0
0x6619c7b  call qword ptr [0xF99FFA0]
0x6619cb4  call 0xABD50
0x6619cc6  call 0x5F6920
0x6619ce6  call qword ptr [0xF99FFA0]
0x6619d10  call qword ptr [0xF99FFA0]
0x6619d26  call qword ptr [0xF99FFA0]
0x6619d47  call qword ptr [0xF99FFA0]
0x6619d5d  call qword ptr [0xF99FFA0]
0x6619d8e  call qword ptr [0xF99FFA0]
0x6619da4  call qword ptr [0xF99FFA0]
0x6619dc5  call qword ptr [0xF99FFA0]
0x6619ddb  call qword ptr [0xF99FFA0]
0x6619e0e  call 0xEEC6D80
#endif

// Helper for guarded vtable calls: the exe uses `call qword ptr [0xF99FFA0]`
// where RAX holds the target function pointer and RCX holds 'this'.
// We replicate by calling the function pointer in RAX directly.
template <typename Fn, typename... Args>
static void guarded_vcall(void* fnPtr, Args... args) {
    reinterpret_cast<Fn>(fnPtr)(args...);
}

// Helper to release a refcounted resource (strong then weak)
static void releaseRefcounted(sub_6619c20_refcounted* res) {
    if (!res) return;
    // Strong refcount decrement
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&res->strongRefCount)) == 0) {
        // Call vtable slot 0 (destructor)
        void* dtor = res->vtable;
        guarded_vcall<void(__fastcall*)(void*)>(dtor, res);
        // Weak refcount decrement
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&res->weakRefCount)) == 0) {
            // Call vtable slot 1 (deallocator)
            void* dealloc = *reinterpret_cast<void**>(reinterpret_cast<char*>(res->vtable) + 8);
            guarded_vcall<void(__fastcall*)(void*)>(dealloc, res);
        }
    }
}

uintptr_t sub_6619c20(void* self, std::uint32_t width, std::uint32_t height) {
    auto* thisPtr = static_cast<sub_6619c20_rcx*>(self);

    // Pre-declare all variables to avoid goto initialization skipping
    sub_6619c20_renderState* rs = nullptr;
    void* vcall168 = nullptr;
    bool flag = false;
    std::uint32_t stateFlags = 0;
    void* frameBuilderPtr = nullptr;
    void* frameBuilder = nullptr;
    void* data_f478950 = nullptr;
    void* stackArg[2] = { nullptr, nullptr };
    void** stackArgPtr = nullptr;
    void* abd50Arg = nullptr;
    uintptr_t abd50Result = 0;
    void* fb = nullptr;

    // 0x6619c20..0x6619c41: basic block 0
    // prologue, stack setup, check width < 0x10000
    if (width >= 0x10000) {
        goto L_0x6619df1;
    }

    // 0x6619c41..0x6619c5d: basic block 1
    // save args, store width, check height < 0x10000
    if (height >= 0x10000) {
        goto L_0x6619df1;
    }

    // 0x6619c5d..0x6619cbf: basic block 2
    thisPtr->height = static_cast<std::uint16_t>(height);
    flag = (thisPtr->flags == 0);

    // Call vtable slot 168 (at offset 0x2A0) on 'this'
    rs = static_cast<sub_6619c20_renderState*>(thisPtr->renderState);
    vcall168 = rs->vtable_slot168;
    guarded_vcall<void(__fastcall*)(void*, bool)>(vcall168, thisPtr, flag);

    // Update renderState width/height
    rs->width = width;
    rs->height = height;

    // Prepare for sub_abd50 call
    stateFlags = rs->stateFlags;
    frameBuilderPtr = rs->frameBuilderPtr;
    frameBuilder = thisPtr->frameBuilder;

    // Stack frame setup for sub_abd50 / sub_5f6920
    data_f478950 = native::gameData<void*>(0xF478950);
    stackArg[0] = data_f478950;
    stackArg[1] = nullptr;
    stackArgPtr = stackArg;

    // Call sub_abd50 with rcx = frameBuilderPtr->f48 (at offset 0x48)
    fb = static_cast<sub_6619c20_rcx*>(frameBuilderPtr);
    abd50Arg = *reinterpret_cast<void**>(reinterpret_cast<char*>(fb) + 0x48);
    abd50Result = sub_abd50(abd50Arg);

    if (abd50Result != 0) {
        // 0x6619cbf..0x6619ccc: basic block 3
        sub_5f6920(reinterpret_cast<void*>(abd50Result), stackArgPtr);
    }

    // 0x6619ccc..0x6619cd5: basic block 4
    // stackArgPtr is at [rbp-8] which is stackArg
    if (stackArgPtr != nullptr) {
        // 0x6619cd5..0x6619cec: basic block 5
        bool notEqual = (stackArgPtr != stackArg);
        // Call vtable slot 1 (at offset 0x20) on the object pointed by stackArgPtr
        void* obj = *stackArgPtr;
        if (obj) {
            void* vtable = *reinterpret_cast<void**>(obj);
            void* vcall20 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x20);
            guarded_vcall<void(__fastcall*)(void*, bool)>(vcall20, obj, notEqual);
        }
    }

    // 0x6619cec..0x6619cf5: basic block 6
    if (thisPtr->resource2Active == 1) {
        // 0x6619cf5..0x6619d01: basic block 7
        // 0x6619d01..0x6619d2c: basic blocks 8-10
        releaseRefcounted(static_cast<sub_6619c20_refcounted*>(thisPtr->resource2));
        // 0x6619d2c..0x6619d63: basic blocks 11-15
        releaseRefcounted(static_cast<sub_6619c20_refcounted*>(thisPtr->resource1));
        // 0x6619d63: write 0 to resource2Active
        thisPtr->resource2Active = 0;
    }

    // 0x6619d6a..0x6619d73: basic block 16
    if (thisPtr->resource4Active == 1) {
        // 0x6619d73..0x6619d7f: basic block 17
        // 0x6619d7f..0x6619daa: basic blocks 18-20
        releaseRefcounted(static_cast<sub_6619c20_refcounted*>(thisPtr->resource4));
        // 0x6619daa..0x6619de1: basic blocks 21-24
        releaseRefcounted(static_cast<sub_6619c20_refcounted*>(thisPtr->resource3));
        // 0x6619de1: write 0 to resource4Active
        thisPtr->resource4Active = 0;
    }

    // 0x6619de8..0x6619df1: basic block 26 - normal return
    return 0;

L_0x6619df1:
    // 0x6619df1..0x6619e14: basic block 27 - error path
    // xorps xmm0,xmm0; movups [rbp-0x38],xmm0 - zero out 16 bytes
    // lea rax,[0xF08E738]; mov [rbp-0x40],rax
    // lea rdx,[0xFB3B080]; lea rcx,[rbp-0x40]; call 0xEEC6D80; int3
    void* data_f08e738 = native::gameData<void*>(0xF08E738);
    void* data_fb3b080 = native::gameData<void*>(0xFB3B080);
    void* errorArgs[2] = { data_f08e738, nullptr };
    // sub_eec6d80 takes 4 args: (exceptionObject, throwInfo, a2, a3)
    // The call passes rcx=&errorArgs, rdx=data_fb3b080, r8/r9 unchanged
    sub_eec6d80(errorArgs, reinterpret_cast<std::uintptr_t>(data_fb3b080), 0, 0);
    __debugbreak(); // int3
    return 0;
}

} // namespace native::helpers