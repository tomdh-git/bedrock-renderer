#pragma once

namespace native::helpers {

// Forward declarations
struct RefCountedObject;
struct RefCountedVTable;

#pragma pack(push, 1)
struct BatchActorContext {
    void* f0;                   // +0x00: actor array base
    std::uint32_t f8;           // +0x08: actor count
    std::uint8_t pad0x0c[0x16c];
    std::uint8_t f178;          // +0x178: flag for memory deallocation path
    std::uint8_t pad0x179[0xf];
    std::uint64_t f188;         // +0x188: used in memory deallocation size calc
    std::uint8_t pad0x190[0x28];
    std::uint8_t f1b8;          // +0x1b8: flag for memory deallocation (==1)
    std::uint8_t pad0x1b9[0xf];
    void* f1c8;                 // +0x1c8: batch list head
    std::uint64_t f1d0;         // +0x1d0: batch list end
    std::uint8_t pad0x1d8[0x18];
    void* f1f0;                 // +0x1f0: shared resource with refcount
    std::uint8_t f1f8;          // +0x1f8: shared resource state (==3 triggers cleanup)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct BatchListRange {
    std::uint64_t f0[2];        // +0x00: zeroed on cleanup
    std::uint64_t f10;          // +0x10: zeroed on cleanup
};
#pragma pack(pop)

#pragma pack(push, 1)
struct RefCountedVTable {
    void (__fastcall* release)(RefCountedObject*);   // +0x00: vtable slot 0
    void (__fastcall* destroy)(RefCountedObject*);   // +0x08: vtable slot 1
    void* f10;                                       // +0x10: vtable slot 2
};
#pragma pack(pop)

#pragma pack(push, 1)
struct RefCountedObject {
    RefCountedVTable* vtable;   // +0x00
    std::uint32_t refCount;     // +0x08: strong reference count (atomic)
    std::uint32_t weakCount;    // +0x0c: weak reference count (atomic)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct BatchActorEntry {
    std::uint8_t pad0x00[0x8];
    RefCountedObject* f8;       // +0x08: resource pointer
    std::uint8_t pad0x10[0x8];
    std::uint8_t f18;           // +0x18: type flag (==2 processes resource)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct SharedResource {
    RefCountedVTable* vtable;   // +0x00: first vtable pointer (for release/destroy)
    RefCountedVTable* f8;       // +0x08: second vtable pointer
    std::uint32_t refCount;     // +0x10: strong refcount (actually at +0x08 per asm, but overlaps)
    std::uint32_t weakCount;    // +0x14: weak refcount (actually at +0x0c per asm, but overlaps)
    std::uint64_t f10;          // +0x18: zeroed on cleanup (actually at +0x10 per asm)
};
#pragma pack(pop)

// Alternative layout matching exact offsets from asm (using union for overlapping fields)
#pragma pack(push, 1)
struct SharedResourceExact {
    union {
        struct {
            RefCountedVTable* vtable;   // +0x00
            RefCountedVTable* f8;       // +0x08
        };
        struct {
            std::uint8_t pad0[8];
            std::uint32_t refCount;     // +0x08 (overlaps f8)
            std::uint32_t weakCount;    // +0x0c (overlaps f8+4)
        };
    };
    std::uint64_t f10;                  // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t f0;           // +0x00: set to -2
};
#pragma pack(pop)

#pragma pack(push, 1)
struct GlobalDispatcher {
    void* f0;
    void* f8;
    void* f10;                  // +0x10: function pointer
};
#pragma pack(pop)

static_assert(offsetof(BatchActorContext, f0) == 0x0, "BatchActorContext f0");
static_assert(offsetof(BatchActorContext, f8) == 0x8, "BatchActorContext f8");
static_assert(offsetof(BatchActorContext, f178) == 0x178, "BatchActorContext f178");
static_assert(offsetof(BatchActorContext, f188) == 0x188, "BatchActorContext f188");
static_assert(offsetof(BatchActorContext, f1b8) == 0x1b8, "BatchActorContext f1b8");
static_assert(offsetof(BatchActorContext, f1c8) == 0x1c8, "BatchActorContext f1c8");
static_assert(offsetof(BatchActorContext, f1d0) == 0x1d0, "BatchActorContext f1d0");
static_assert(offsetof(BatchActorContext, f1f0) == 0x1f0, "BatchActorContext f1f0");
static_assert(offsetof(BatchActorContext, f1f8) == 0x1f8, "BatchActorContext f1f8");
static_assert(sizeof(BatchActorContext) >= 0x1f9, "BatchActorContext sizeof");

static_assert(offsetof(BatchListRange, f0) == 0x0, "BatchListRange f0");
static_assert(offsetof(BatchListRange, f10) == 0x10, "BatchListRange f10");
static_assert(sizeof(BatchListRange) >= 0x18, "BatchListRange sizeof");

static_assert(offsetof(RefCountedVTable, release) == 0x0, "RefCountedVTable release");
static_assert(offsetof(RefCountedVTable, destroy) == 0x8, "RefCountedVTable destroy");
static_assert(offsetof(RefCountedVTable, f10) == 0x10, "RefCountedVTable f10");
static_assert(sizeof(RefCountedVTable) >= 0x18, "RefCountedVTable sizeof");

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "RefCountedObject vtable");
static_assert(offsetof(RefCountedObject, refCount) == 0x8, "RefCountedObject refCount");
static_assert(offsetof(RefCountedObject, weakCount) == 0xc, "RefCountedObject weakCount");
static_assert(sizeof(RefCountedObject) >= 0x10, "RefCountedObject sizeof");

static_assert(offsetof(BatchActorEntry, f8) == 0x8, "BatchActorEntry f8");
static_assert(offsetof(BatchActorEntry, f18) == 0x18, "BatchActorEntry f18");
static_assert(sizeof(BatchActorEntry) >= 0x19, "BatchActorEntry sizeof");

// SharedResourceExact matches the exact memory layout with overlapping fields
static_assert(offsetof(SharedResourceExact, vtable) == 0x0, "SharedResourceExact vtable");
static_assert(offsetof(SharedResourceExact, f8) == 0x8, "SharedResourceExact f8");
static_assert(offsetof(SharedResourceExact, refCount) == 0x8, "SharedResourceExact refCount");
static_assert(offsetof(SharedResourceExact, weakCount) == 0xc, "SharedResourceExact weakCount");
static_assert(offsetof(SharedResourceExact, f10) == 0x10, "SharedResourceExact f10");
static_assert(sizeof(SharedResourceExact) >= 0x18, "SharedResourceExact sizeof");

static_assert(offsetof(StackFrame, f0) == 0x0, "StackFrame f0");
static_assert(sizeof(StackFrame) >= 0x8, "StackFrame sizeof");

static_assert(offsetof(GlobalDispatcher, f10) == 0x10, "GlobalDispatcher f10");
static_assert(sizeof(GlobalDispatcher) >= 0x18, "GlobalDispatcher sizeof");

// External functions
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);

using RefCountedReleaseFn = void(__fastcall*)(RefCountedObject*);
using RefCountedDestroyFn = void(__fastcall*)(RefCountedObject*);
using DispatcherCallFn = void(__fastcall*)(void*, RefCountedObject*);
using ErrorHandlerFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);

uintptr_t sub_676a480(BatchActorContext* self);

} // namespace native::helpers