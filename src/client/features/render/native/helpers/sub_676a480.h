#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

struct RefCountedObject;
struct RefCountedVTable;

// Refcounted interface table used by the objects released here.
//   0x676a4b7  mov rax,[rdi] / mov rax,[rax]     -> slot 0
//   0x676a4cc  mov rax,[rdi] / mov rax,[rax+8]   -> slot 1
#pragma pack(push, 1)
struct RefCountedVTable {
    void (*slot0)(RefCountedObject*);   // +0x00
    void (*slot1)(RefCountedObject*);   // +0x08
    void* slot2;                        // +0x10
};
#pragma pack(pop)

// Intrusive counts: strong at +0x08, weak at +0x0C.
//   0x676a4b1  lock dec dword ptr [rdi+8]    ; strong
//   0x676a4c6  lock dec dword ptr [rdi+0xC]  ; weak
#pragma pack(push, 1)
struct RefCountedObject {
    RefCountedVTable* vtable;   // +0x00
    std::uint32_t strongRefs;   // +0x08
    std::uint32_t weakRefs;     // +0x0C
};
#pragma pack(pop)

// Allocator singleton reached through the data pointer at 0x1233E1A8.
//   0x676a604  mov rcx,[0x1233E1A8]   ; object
//   0x676a610  mov rax,[rcx]          ; object table
//   0x676a613  mov rax,[rax+0x10]     ; slot 2 = deallocate(object, ptr)
#pragma pack(push, 1)
struct AllocatorVTable {
    void* slot0;                              // +0x00
    void* (*allocate)(void*, std::uintptr_t); // +0x08
    void (*deallocate)(void*, void*);         // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct AllocatorObject {
    AllocatorVTable* vtable;   // +0x00
};
#pragma pack(pop)

// 0x20-byte element of the array at BatchActorContext::actorArray.
//   0x676a5d9  mov rcx,[rdi+r14+8]   ; resource at +0x08
#pragma pack(push, 1)
struct ActorSlot {
    std::uint64_t f0;               // +0x00
    RefCountedObject* resource;     // +0x08
    std::uint64_t f10;              // +0x10
    std::uint64_t f18;              // +0x18
};
#pragma pack(pop)

// 0x28-byte element of the list at BatchActorContext::listBegin.
//   0x676a50f  mov rdi,[rbx+8]       ; resource at +0x08
//   0x676a509  cmp byte ptr [rbx+0x18],2 ; type at +0x18
#pragma pack(push, 1)
struct BatchActorEntry {
    std::uint64_t f0;               // +0x00
    RefCountedObject* resource;     // +0x08
    std::uint64_t f10;              // +0x10
    std::uint8_t type;              // +0x18
    std::uint8_t pad0x19[0x0f];     // +0x19..+0x27
};
#pragma pack(pop)

// Destructor state of one batch actor context (rcx = self at entry).
#pragma pack(push, 1)
struct BatchActorContext {
    ActorSlot* actorArray;              // +0x000: R 0x676a5ae
    std::uint32_t actorCount;           // +0x008: R 0x676a5b1
    std::uint8_t pad0x00c[0x16c];       // +0x00C..+0x177
    void* bufferBegin;                  // +0x178: R 0x676a564
    void* bufferEnd;                    // +0x180: W 0x676a548 (zeroed with begin)
    void* bufferCapacity;               // +0x188: R 0x676a56c
    std::uint8_t pad0x190[0x28];        // +0x190..+0x1B7
    std::uint8_t bufferOwned;           // +0x1B8: R 0x676a554
    std::uint8_t pad0x1b9[0x0f];        // +0x1B9..+0x1C7
    BatchActorEntry* listBegin;         // +0x1C8: R 0x676a4dc, W 0x676a548
    BatchActorEntry* listEnd;           // +0x1D0: R 0x676a4ef, W 0x676a548
    void* listCapacity;                 // +0x1D8: W 0x676a54c
    std::uint8_t pad0x1e0[0x10];        // +0x1E0..+0x1EF
    RefCountedObject* shared;           // +0x1F0: R 0x676a4a5
    std::uint8_t sharedState;           // +0x1F8: R 0x676a49c
};
#pragma pack(pop)

static_assert(offsetof(RefCountedVTable, slot0) == 0x0, "RefCountedVTable slot0");
static_assert(offsetof(RefCountedVTable, slot1) == 0x8, "RefCountedVTable slot1");
static_assert(offsetof(RefCountedVTable, slot2) == 0x10, "RefCountedVTable slot2");
static_assert(sizeof(RefCountedVTable) == 0x18, "RefCountedVTable size");

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "RefCountedObject vtable");
static_assert(offsetof(RefCountedObject, strongRefs) == 0x8, "RefCountedObject strongRefs");
static_assert(offsetof(RefCountedObject, weakRefs) == 0xc, "RefCountedObject weakRefs");
static_assert(sizeof(RefCountedObject) == 0x10, "RefCountedObject size");

static_assert(offsetof(AllocatorVTable, slot0) == 0x0, "AllocatorVTable slot0");
static_assert(offsetof(AllocatorVTable, allocate) == 0x8, "AllocatorVTable allocate");
static_assert(offsetof(AllocatorVTable, deallocate) == 0x10, "AllocatorVTable deallocate");
static_assert(sizeof(AllocatorVTable) == 0x18, "AllocatorVTable size");

static_assert(offsetof(AllocatorObject, vtable) == 0x0, "AllocatorObject vtable");

static_assert(offsetof(ActorSlot, resource) == 0x8, "ActorSlot resource");
static_assert(sizeof(ActorSlot) == 0x20, "ActorSlot size");

static_assert(offsetof(BatchActorEntry, resource) == 0x8, "BatchActorEntry resource");
static_assert(offsetof(BatchActorEntry, type) == 0x18, "BatchActorEntry type");
static_assert(sizeof(BatchActorEntry) == 0x28, "BatchActorEntry size");

static_assert(offsetof(BatchActorContext, actorArray) == 0x0, "BatchActorContext actorArray");
static_assert(offsetof(BatchActorContext, actorCount) == 0x8, "BatchActorContext actorCount");
static_assert(offsetof(BatchActorContext, bufferBegin) == 0x178, "BatchActorContext bufferBegin");
static_assert(offsetof(BatchActorContext, bufferEnd) == 0x180, "BatchActorContext bufferEnd");
static_assert(offsetof(BatchActorContext, bufferCapacity) == 0x188, "BatchActorContext bufferCapacity");
static_assert(offsetof(BatchActorContext, bufferOwned) == 0x1b8, "BatchActorContext bufferOwned");
static_assert(offsetof(BatchActorContext, listBegin) == 0x1c8, "BatchActorContext listBegin");
static_assert(offsetof(BatchActorContext, listEnd) == 0x1d0, "BatchActorContext listEnd");
static_assert(offsetof(BatchActorContext, listCapacity) == 0x1d8, "BatchActorContext listCapacity");
static_assert(offsetof(BatchActorContext, shared) == 0x1f0, "BatchActorContext shared");
static_assert(offsetof(BatchActorContext, sharedState) == 0x1f8, "BatchActorContext sharedState");
static_assert(sizeof(BatchActorContext) == 0x1f9, "BatchActorContext size");

// Destructor: the exe never consumes a return value (all callers ignore rax).
void sub_676a480(BatchActorContext* self);

} // namespace native::helpers
