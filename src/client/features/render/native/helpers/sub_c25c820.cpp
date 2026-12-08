// LIFT 0xc25c820 size 0x241 1.26.62.01 sub_c25c820
#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25c820.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_ac130.h"
#include "client/features/render/native/helpers/sub_c266ba0.h"
#include "client/features/render/native/helpers/sub_eec5b90.h"


namespace native::helpers {

// Layout assertions for structs used in this function.
static_assert(offsetof(FrameContext, vtable) == 0x0, "FrameContext vtable offset");
static_assert(offsetof(FrameContext, atomicCounter) == 0x90, "FrameContext atomicCounter offset");
static_assert(offsetof(FrameContext, listStorage) == 0x98, "FrameContext listStorage offset");
static_assert(offsetof(FrameContext, frameData) == 0x138, "FrameContext frameData offset");
static_assert(offsetof(FrameContext, conditionVar) == 0x350, "FrameContext conditionVar offset");
static_assert(sizeof(FrameContext) >= 0x351, "FrameContext sizeof");

static_assert(offsetof(DrawContext, resourcePtr) == 0x38, "DrawContext resourcePtr offset");
static_assert(sizeof(DrawContext) >= 0x40, "DrawContext sizeof");

static_assert(offsetof(BgfxFrameBuilder, vtable) == 0x0, "BgfxFrameBuilder vtable offset");
static_assert(offsetof(BgfxFrameBuilder, refCount) == 0x8, "BgfxFrameBuilder refCount offset");
static_assert(offsetof(BgfxFrameBuilder, refCount2) == 0xc, "BgfxFrameBuilder refCount2 offset");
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

// Local object constructed at rbp-0x58 and passed by address to sub_ac130.
struct FrameGuard {
    void* vtable;                    // +0x00: image base + 0xF478750
    void* subobject;                 // +0x08: builder + 0x10
    void* builder;                   // +0x10: builder
    std::uint8_t pad0x18[0x20];      // +0x18..+0x37 (not written by this function)
    FrameGuard* self;                // +0x38: address of this object
};
static_assert(offsetof(FrameGuard, vtable) == 0x00, "FrameGuard vtable offset");
static_assert(offsetof(FrameGuard, subobject) == 0x08, "FrameGuard subobject offset");
static_assert(offsetof(FrameGuard, builder) == 0x10, "FrameGuard builder offset");
static_assert(offsetof(FrameGuard, self) == 0x38, "FrameGuard self offset");
static_assert(sizeof(FrameGuard) == 0x40, "FrameGuard size");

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

bool sub_c25c820(FrameContext* frameCtx, DrawContext* drawCtx) {
    // 0xc25c820..0xc25c86f: allocate the 0xF8-byte builder through the global
    // allocator object's vtable slot 1 (RCX = allocator object, RDX = 0xF8).
    void* allocator = native::gameData<void*>(0x1233E1A8);
    void* allocatorVtable = *reinterpret_cast<void**>(allocator);
    void* allocateEntry = *reinterpret_cast<void**>(reinterpret_cast<char*>(allocatorVtable) + 8);
    using AllocateFn = void* (*)(void*, std::uint64_t);
    BgfxFrameBuilder* builder = reinterpret_cast<BgfxFrameBuilder*>(
        reinterpret_cast<AllocateFn>(allocateEntry)(allocator, 0xF8));
    if (builder == nullptr) {
        // 0xc25ca52..0xc25ca61: allocation failure; control jumps back to the
        // constructor block with a null builder (same as the listing).
        using Fn9bc830 = void (*)(std::uint64_t);
        reinterpret_cast<Fn9bc830>(native::imageBase() + 0x9BC830)(0xF8);
    }

    // 0xc25c86f..0xc25c8fd: construct the builder object.
    builder->refCount = 1;
    builder->refCount2 = 0x10000u;   // qword store 0x100000001 at +0x08: refCount=1, refCount2=0x10000
    builder->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF478670);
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
    {
        using Eec5860Fn = void (*)(void*);
        reinterpret_cast<Eec5860Fn>(native::imageBase() + 0xEEC5860)(&builder->data18[0]);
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
    {
        using Eec5870Fn = void (*)(void*, std::uint32_t);
        reinterpret_cast<Eec5870Fn>(native::imageBase() + 0xEEC5870)(&builder->flags60, 2);
    }
    builder->ptrE8 = nullptr;

    // 0xc25c8fd..0xc25c92d: optional resource vtable slot 0
    if (drawCtx->resourcePtr != nullptr) {
        void* resource = drawCtx->resourcePtr;
        void* resourceVtable = *reinterpret_cast<void**>(resource);
        void* resourceEntry = *reinterpret_cast<void**>(resourceVtable);
        using ResourceFn = void* (*)(void*, void*);
        builder->ptrE8 = reinterpret_cast<void*>(
            reinterpret_cast<ResourceFn>(resourceEntry)(resource, &builder->byteB0));
    }

    // 0xc25c92d..0xc25c951: frame data from the first argument.
    builder->byteF0 = 0;
    FrameContext* frameData = frameCtx->frameData;
    if (frameData == nullptr) {
        // 0xc25ca0d..0xc25ca3a: release the builder and return false.
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&builder->refCount)) == 0) {
            void* builderVtable = *reinterpret_cast<void**>(builder);
            void* destructorEntry = *reinterpret_cast<void**>(builderVtable);
            reinterpret_cast<VTableFn0>(destructorEntry)(builder);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&builder->refCount2)) == 0) {
                void* builderVtable2 = *reinterpret_cast<void**>(builder);
                void* deallocatorEntry = *reinterpret_cast<void**>(reinterpret_cast<char*>(builderVtable2) + 8);
                reinterpret_cast<VTableFn1>(deallocatorEntry)(builder);
            }
        }
        return false;
    }

    // 0xc25c951..0xc25c9ac: local guard, counter increment, list lookup, insert, broadcast.
    FrameGuard guard;
    guard.vtable = reinterpret_cast<void*>(native::imageBase() + 0xF478750);
    guard.subobject = reinterpret_cast<void*>(reinterpret_cast<char*>(builder) + 0x10);
    guard.builder = builder;
    guard.self = &guard;

    const std::uint32_t previousCount = static_cast<std::uint32_t>(
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&frameData->atomicCounter), 1));
    const std::uintptr_t nextCount = static_cast<std::uintptr_t>(previousCount) + 1;

    const std::uintptr_t listResult = sub_abd50(reinterpret_cast<void*>(&frameData->listStorage));
    if (listResult != 0) {
        sub_ac130(reinterpret_cast<void*>(listResult), &guard);
    }

    sub_eec5b90(reinterpret_cast<_Cnd_t>(&frameData->conditionVar));

    // 0xc25c9ac..0xc25c9d5: walk the linked list at +0x98.
    void* node = frameData->listStorage;
    if (node != nullptr) {
        void* next;
        do {
            (void)*reinterpret_cast<void* volatile*>(reinterpret_cast<char*>(node) + 0x20);
            (void)*reinterpret_cast<void* volatile*>(reinterpret_cast<char*>(node) + 0x28);
            next = *reinterpret_cast<void**>(reinterpret_cast<char*>(node) + 0x8);
            node = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(next) - 8);
        } while (next != nullptr);
    }

    // 0xc25c9d5..0xc25c9e4: sub_c266ba0(frameData, counter+1).
    sub_c266ba0(frameData, reinterpret_cast<void*>(nextCount), static_cast<std::uintptr_t>(0));

    // 0xc25c9e4..0xc25ca04: release the local guard through its vtable slot 4
    // (RCX = guard, RDX = guard.self != &guard).
    if (guard.self != nullptr) {
        void* guardVtable = *reinterpret_cast<void**>(guard.self);
        void* guardEntry = *reinterpret_cast<void**>(reinterpret_cast<char*>(guardVtable) + 0x20);
        using GuardReleaseFn = void (*)(void*, bool);
        reinterpret_cast<GuardReleaseFn>(guardEntry)(guard.self, guard.self != &guard);
    }

    // 0xc25ca04..0xc25ca3a: the saved builder slot was cleared, so the direct
    // release below is skipped on this path.
    return true;
}

} // namespace native::helpers
