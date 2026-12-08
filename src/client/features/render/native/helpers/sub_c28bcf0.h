#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Forward declarations
struct ResourceEntry;
struct Resource;
struct RefCounted;

// Typed state layout for loader shutdown unload (tracked resources, drop pending),
// reverse-engineered from [0xc28bcf0, 0xc28be76), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness come from the instruction operands.

// Base register rcx: the resource tracker object.
struct ResourceTracker {
    ResourceEntry* begin;        // +0x00  R  (0xc28bd1a)
    ResourceEntry* end;          // +0x08  R  (0xc28bd1d)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17
    std::uint64_t data18[2];     // +0x18..+0x27  R/W
    std::uint64_t data28;        // +0x28  W
};

// Base register r14: each tracked entry, stride 0x10.
struct ResourceEntry {
    Resource* resource;          // +0x00  R
    RefCounted* refcounted;      // +0x08  R
};

// Base register r13: Resource object.
struct Resource {
    std::uint8_t pad0x00[0x12];  // +0x00..+0x11
    std::uint8_t flag;           // +0x12  RW (atomic exchange with 0)
    std::uint8_t pad0x13[0x5];   // +0x13..+0x17
    void* arg18;                 // +0x18  R  (first argument to sub_e325430)
};

// VTable layout for RefCounted (accessed via rax).
struct RefCountedVTable {
    void (*dtor)(RefCounted*);    // +0x00
    void (*deleter)(RefCounted*); // +0x08
};

// Base register rbx: RefCounted object.
struct RefCounted {
    void* vtable;                // +0x00  R
    std::uint32_t strongRefs;    // +0x08  RW (atomic)
    std::uint32_t weakRefs;      // +0x0c  RW (atomic)
};

// 0x90-byte stack object at rbp-0x58. sub_e325430 fills it; the lift then
// reads the callback at +0x50/+0x58 and the flag at +0x88.
struct CleanupCtx {
    void (*fn00)(void*);         // +0x00  W then R
    std::uint64_t arg08;         // +0x08  W then R
    std::uint8_t pad0x10[0x18];  // +0x10..+0x27
    std::uint32_t dword28;       // +0x28  W (set to 1)
    std::uint8_t pad0x2c[0x24];  // +0x2c..+0x4f
    void (*fn50)(void*);         // +0x50  R after sub_e325430
    std::uint64_t arg58;         // +0x58  R after sub_e325430
    std::uint8_t pad0x60[0x28];  // +0x60..+0x87
    std::uint8_t flag88;         // +0x88  R after sub_e325430
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f
};

static_assert(offsetof(ResourceTracker, begin) == 0x0, "ResourceTracker+0x0");
static_assert(offsetof(ResourceTracker, end) == 0x8, "ResourceTracker+0x8");
static_assert(offsetof(ResourceTracker, data18) == 0x18, "ResourceTracker+0x18");
static_assert(offsetof(ResourceTracker, data28) == 0x28, "ResourceTracker+0x28");
static_assert(sizeof(ResourceTracker) == 0x30, "ResourceTracker sizeof");

static_assert(offsetof(ResourceEntry, resource) == 0x0, "ResourceEntry+0x0");
static_assert(offsetof(ResourceEntry, refcounted) == 0x8, "ResourceEntry+0x8");
static_assert(sizeof(ResourceEntry) == 0x10, "ResourceEntry sizeof");

static_assert(offsetof(Resource, flag) == 0x12, "Resource+0x12");
static_assert(offsetof(Resource, arg18) == 0x18, "Resource+0x18");
static_assert(sizeof(Resource) == 0x20, "Resource sizeof");

static_assert(offsetof(RefCountedVTable, dtor) == 0x0, "RefCountedVTable+0x0");
static_assert(offsetof(RefCountedVTable, deleter) == 0x8, "RefCountedVTable+0x8");
static_assert(sizeof(RefCountedVTable) == 0x10, "RefCountedVTable sizeof");

static_assert(offsetof(RefCounted, vtable) == 0x0, "RefCounted+0x0");
static_assert(offsetof(RefCounted, strongRefs) == 0x8, "RefCounted+0x8");
static_assert(offsetof(RefCounted, weakRefs) == 0xc, "RefCounted+0xc");
static_assert(sizeof(RefCounted) == 0x10, "RefCounted sizeof");

static_assert(offsetof(CleanupCtx, fn00) == 0x00, "CleanupCtx+0x00");
static_assert(offsetof(CleanupCtx, arg08) == 0x08, "CleanupCtx+0x08");
static_assert(offsetof(CleanupCtx, dword28) == 0x28, "CleanupCtx+0x28");
static_assert(offsetof(CleanupCtx, fn50) == 0x50, "CleanupCtx+0x50");
static_assert(offsetof(CleanupCtx, arg58) == 0x58, "CleanupCtx+0x58");
static_assert(offsetof(CleanupCtx, flag88) == 0x88, "CleanupCtx+0x88");
static_assert(sizeof(CleanupCtx) == 0x90, "CleanupCtx sizeof");

// Signature (x64 Microsoft ABI)
void sub_c28bcf0(ResourceTracker* tracker);

} // namespace native::helpers
