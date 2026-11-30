// LIFT 0xc25c820 size 0x241 1.26.62.01 sub_c25c820
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25c820.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_ac130.h"
#include "client/features/render/native/helpers/sub_c266ba0.h"
#include "client/features/render/native/helpers/sub_eec5b90.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Layout assertions for structs used in this function
static_assert(offsetof(FrameContext, vtable) == 0x0, "FrameContext vtable offset");
static_assert(offsetof(FrameContext, refCountByte) == 0x90, "FrameContext refCountByte offset");
static_assert(offsetof(FrameContext, renderTargetPtr) == 0x98, "FrameContext renderTargetPtr offset");
static_assert(offsetof(FrameContext, frameDataPtr) == 0x138, "FrameContext frameDataPtr offset");
static_assert(offsetof(FrameContext, flag350) == 0x350, "FrameContext flag350 offset");
static_assert(sizeof(FrameContext) >= 0x351, "FrameContext sizeof");

static_assert(offsetof(DrawContext, resourcePtr) == 0x38, "DrawContext resourcePtr offset");
static_assert(sizeof(DrawContext) >= 0x40, "DrawContext sizeof");

static_assert(offsetof(BgfxFrameBuilder, vtable) == 0x0, "BgfxFrameBuilder vtable offset");
static_assert(offsetof(BgfxFrameBuilder, refCount) == 0x8, "BgfxFrameBuilder refCount offset");
static_assert(offsetof(BgfxFrameBuilder, flags10) == 0x10, "BgfxFrameBuilder flags10 offset");
static_assert(offsetof(BgfxFrameBuilder, data18) == 0x18, "BgfxFrameBuilder data18 offset");
static_assert(offsetof(BgfxFrameBuilder, ptrs28) == 0x28, "BgfxFrameBuilder ptrs28 offset");
static_assert(offsetof(BgfxFrameBuilder, data38) == 0x38, "BgfxFrameBuilder data38 offset");
static_assert(offsetof(BgfxFrameBuilder, data48) == 0x48, "BgfxFrameBuilder data48 offset");
static_assert(offsetof(BgfxFrameBuilder, data58) == 0x58, "BgfxFrameBuilder data58 offset");
static_assert(offsetof(BgfxFrameBuilder, flags60) == 0x60, "BgfxFrameBuilder flags60 offset");
static_assert(offsetof(BgfxFrameBuilder, data68) == 0x68, "BgfxFrameBuilder data68 offset");
static_assert(offsetof(BgfxFrameBuilder, data78) == 0x78, "BgfxFrameBuilder data78 offset");
static_assert(offsetof(BgfxFrameBuilder, data88) == 0x88, "BgfxFrameBuilder data88 offset");
static_assert(offsetof(BgfxFrameBuilder, data98) == 0x98, "BgfxFrameBuilder data98 offset");
static_assert(offsetof(BgfxFrameBuilder, dataA8) == 0xa8, "BgfxFrameBuilder dataA8 offset");
static_assert(offsetof(BgfxFrameBuilder, byteB0) == 0xb0, "BgfxFrameBuilder byteB0 offset");
static_assert(offsetof(BgfxFrameBuilder, ptrE8) == 0xe8, "BgfxFrameBuilder ptrE8 offset");
static_assert(offsetof(BgfxFrameBuilder, byteF0) == 0xf0, "BgfxFrameBuilder byteF0 offset");
static_assert(sizeof(BgfxFrameBuilder) >= 0xf1, "BgfxFrameBuilder sizeof");

static_assert(offsetof(StackFrame, savedBuilder) == 0x0, "StackFrame savedBuilder offset");
static_assert(offsetof(StackFrame, savedCookie) == 0x8, "StackFrame savedCookie offset");
static_assert(offsetof(StackFrame, savedXmm6) == 0x10, "StackFrame savedXmm6 offset");
static_assert(sizeof(StackFrame) >= 0x20, "StackFrame sizeof");

LIFT_FN(sub_c25c820, "sub_c25c820", 0xc25c820, sub_c25c820, nullptr);

// Verbatim call instructions from the disassembly of [0xc25c820, 0xc25ca61) (rdis `fn` output).
#if 0
0xc25c85a  call qword ptr [0xF99FFA0]
0xc25c8b2  call 0xEEC5860
0xc25c8ed  call 0xEEC5870
0xc25c91b  call qword ptr [0xF99FFA0]
0xc25c988  call 0xABD50
0xc25c99a  call 0xAC130
0xc25c9a7  call 0xEEC5B90
0xc25c9de  call 0xC266BA0
0xc25c9fe  call qword ptr [0xF99FFA0]
0xc25ca1d  call qword ptr [0xF99FFA0]
0xc25ca34  call qword ptr [0xF99FFA0]
0xc25ca57  call 0x9BC830
#endif

// Call the vendor thunk at [0xF99FFA0] (sub_eea6040): takes (void* this, uint32_t size) in RCX, RDX
static inline void* call_vendor_thunk(void* fnPtr, std::uint32_t size) {
    using VendorThunk = void* (*)(void*, std::uint32_t);
    return reinterpret_cast<VendorThunk>(fnPtr)(nullptr, size);
}

// Call a vtable slot: obj in RCX, slot index, returns rax
static inline void* vcall_slot0(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = void* (*)(void*);
    return reinterpret_cast<Fn>(vtable[0])(obj);
}
static inline void* vcall_slot1(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = void* (*)(void*);
    return reinterpret_cast<Fn>(vtable[1])(obj);
}
static inline void* vcall_slot0_with_arg(void* obj, void* arg) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = void* (*)(void*, void*);
    return reinterpret_cast<Fn>(vtable[0])(obj, arg);
}
static inline void* vcall_slot4(void* obj, void* arg) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = void* (*)(void*, void*);
    return reinterpret_cast<Fn>(vtable[4])(obj, arg);
}

// Callees outside the lift set - call via image base
using Eec5860Fn = void(*)(void*);
using Eec5870Fn = void(*)(void*, std::uint32_t);
using AllocFn = void*(*)(std::uint32_t);

bool sub_c25c820(FrameContext* frameCtx, DrawContext* drawCtx) {
    // Pre-declare all variables at function scope to avoid C++ goto initialization errors
    BgfxFrameBuilder* builder = nullptr;
    void* rdi = nullptr;
    void* frameData = nullptr;
    void* ac130Args[3] = {};
    void** ac130ArgsPtr = nullptr;
    void* tempPtr = nullptr;
    uintptr_t abd50Result = 0;
    void* listHead = nullptr;
    std::uint32_t loopCounter = 0;

    // 0xc25c820..0xc25c86f: basic block 0 - allocate builder
    {
        void* factory = native::gameData<void*>(0x1233E1A8);
        void** factoryVtable = *reinterpret_cast<void***>(factory);
        void* allocFn = factoryVtable[1]; // slot 1 (offset 8)
        builder = reinterpret_cast<BgfxFrameBuilder*>(call_vendor_thunk(allocFn, 0xF8));
        if (!builder) {
            // 0xc25ca52..0xc25ca61: block 16 - allocation failure, retry via allocator
            AllocFn alloc = reinterpret_cast<AllocFn>(native::imageBase() + 0x9BC830);
            builder = reinterpret_cast<BgfxFrameBuilder*>(alloc(0xF8));
            // Fall through to initialization (original jmp to 0xc25c86f)
        }
    }

    // 0xc25c86f..0xc25c906: basic block 1 - initialize builder
    builder->refCount = 0x100000001ULL;
    builder->vtable = native::gameData<void*>(0xF478670); // "Pd&L"
    builder->flags10 = 0;
    builder->data18[0] = 0;
    builder->data18[1] = 0;
    builder->ptrs28[0] = nullptr;
    builder->ptrs28[1] = nullptr;
    builder->data38[0] = 0;
    builder->data38[1] = 0;
    builder->data48[0] = 0;
    builder->data48[1] = 0;
    builder->data58 = 0;
    // 0xc25c8b2: call sub_eec5860 on builder+0x18
    {
        Eec5860Fn fn = reinterpret_cast<Eec5860Fn>(native::imageBase() + 0xEEC5860);
        fn(&builder->data18[0]);
    }
    builder->flags60 = 0;
    builder->data68[0] = 0;
    builder->data68[1] = 0;
    builder->data78[0] = 0;
    builder->data78[1] = 0;
    builder->data88[0] = 0;
    builder->data88[1] = 0;
    builder->data98[0] = 0;
    builder->data98[1] = 0;
    builder->dataA8 = 0;
    // 0xc25c8ed: call sub_eec5870 on builder+0x60 with edx=2
    {
        Eec5870Fn fn = reinterpret_cast<Eec5870Fn>(native::imageBase() + 0xEEC5870);
        fn(&builder->flags60, 2);
    }
    builder->ptrE8 = 0;

    // Check drawCtx->resourcePtr (rbx+0x38)
    if (drawCtx->resourcePtr) {
        // 0xc25c906..0xc25c92d: basic block 2
        void* rdxArg = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(builder) + 0xB0); // rdi+0xB0 where rdi=builder
        builder->ptrE8 = reinterpret_cast<uintptr_t>(vcall_slot0_with_arg(drawCtx->resourcePtr, rdxArg));
    }

    // 0xc25c92d..0xc25c951: basic block 3
    builder->byteF0 = 0;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(builder) + 0x10);
    frameData = frameCtx->frameDataPtr;
    if (!frameData) {
        goto cleanup_builder;
    }

    // 0xc25c951..0xc25c993: basic block 4
    // Setup args for potential sub_ac130 call
    ac130Args[0] = native::gameData<void*>(0xF478750); // "`p&L"
    ac130Args[1] = rdi;
    ac130Args[2] = builder;
    ac130ArgsPtr = ac130Args;
    tempPtr = ac130ArgsPtr;

    // Atomic increment frameData+0x90
    _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(frameData) + 0x90), 1);

    // 0xc25c988: call sub_abd50 on frameData+0x98
    abd50Result = sub_abd50(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frameData) + 0x98));

    if (abd50Result != 0) {
        // 0xc25c993..0xc25c9a0: basic block 5
        sub_ac130(reinterpret_cast<void*>(abd50Result), ac130ArgsPtr);
    }

    // 0xc25c9a0..0xc25c9b8: basic block 6
    sub_eec5b90(reinterpret_cast<_Cnd_t>(reinterpret_cast<uintptr_t>(frameData) + 0x350));

    // 0xc25c9ac..0xc25c9d5: iterate linked list at frameData+0x98
    listHead = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(frameData) + 0x98);
    if (listHead) {
        void* current = listHead;
        while (current) {
            // Traverse via offset +8 (the last load in the loop)
            void* next = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 8);
            if (!next) break;
            current = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(next) - 8);
        }
    }

    // 0xc25c9d5..0xc25c9ed / 0xc25ca04..: loop calling sub_c266ba0
    loopCounter = 1;
    while (true) {
        // 0xc25c9de: call sub_c266ba0(frameData, loopCounter)
        sub_c266ba0(frameData, reinterpret_cast<void*>(static_cast<uintptr_t>(loopCounter)));

        // 0xc25c9e4..0xc25ca04: check tempPtr vs ac130ArgsPtr
        if (tempPtr != ac130ArgsPtr) {
            // 0xc25c9ed..0xc25ca04: basic block 10
            void** vtable = *reinterpret_cast<void***>(tempPtr);
            using Fn = void* (*)(void*);
            call_vendor_thunk(reinterpret_cast<void*>(vtable[4]), 0);
        }

        // 0xc25ca04..0xc25ca0d: basic block 11
        if (!builder) {
            break;
        }

        // 0xc25ca0d..0xc25ca14: basic block 12 - refcount decrement
        std::uint32_t newRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&builder->refCount));
        if (newRefCount != 0) {
            break;
        }

        // 0xc25ca14..0xc25ca2a: basic block 13 - vtable[0] (destructor)
        call_vendor_thunk(vcall_slot0(builder), 0);

        // 0xc25ca23..0xc25ca2a: dec refcount at +0xC
        std::uint32_t newRefCount2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(builder) + 0xC));
        if (newRefCount2 != 0) {
            break;
        }

        // 0xc25ca2a..0xc25ca3a: basic block 14 - vtable[1] (deallocator)
        call_vendor_thunk(vcall_slot1(builder), 0);
        break;
    }

    // 0xc25ca3a..0xc25ca52: basic block 15 - return
    return (frameData != nullptr);

cleanup_builder:
    // 0xc25ca0d..0xc25ca3a: cleanup when frameData == null or after loop
    if (builder) {
        std::uint32_t newRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&builder->refCount));
        if (newRefCount == 0) {
            call_vendor_thunk(vcall_slot0(builder), 0);
            std::uint32_t newRefCount2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(builder) + 0xC));
            if (newRefCount2 == 0) {
                call_vendor_thunk(vcall_slot1(builder), 0);
            }
        }
    }
    return false;
}

} // namespace native::helpers