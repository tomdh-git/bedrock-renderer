#pragma once

namespace native::helpers {

// Forward declarations
struct ResourceEntry;
struct Resource;
struct RefCounted;

// Typed state layout(s) for loader shutdown unload (tracked resources, drop pending), reverse-engineered from the disassembly
// of [0xc28bcf0, 0xc28be76), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the resource tracker object) [proven base]
#pragma pack(push, 1)
struct ResourceTracker {
    ResourceEntry* begin;        // +0x00: ResourceEntry* R  (cited: 0xc28bd1a:R)
    ResourceEntry* end;          // +0x08: ResourceEntry* R  (cited: 0xc28bd1d:R, 0xc28bd56:R, 0xc28bd67:RW)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t data18[2];     // +0x18: std::uint64_t[2] R/W  (cited: 0xc28be46:R, 0xc28be52:W)
    std::uint64_t data28;        // +0x28: std::uint64_t W  (cited: 0xc28be56:W)
};
#pragma pack(pop)

// Struct for base register r14 (each resource entry, 0x10 bytes) [proven base]
#pragma pack(push, 1)
struct ResourceEntry {
    Resource* resource;          // +0x00: Resource* R  (cited: 0xc28bd6e:R)
    RefCounted* refcounted;      // +0x08: RefCounted* R  (cited: 0xc28bd4d:R, 0xc28bd71:R)
};
#pragma pack(pop)

// Struct for base register r13 (Resource object) [proven base]
#pragma pack(push, 1)
struct Resource {
    std::uint8_t pad0x00[0x12];  // +0x00..+0x11 padding (no observed access)
    std::uint8_t flag;           // +0x12: std::uint8_t RW  (cited: 0xc28be01:RW)
    std::uint8_t pad0x13[0x5];   // +0x13..+0x17 padding (no observed access)
    void* cleanupVtable;         // +0x18: void* R // vtable slot 5  (cited: 0xc28bdc5:R)
};
#pragma pack(pop)

// Struct for base register rbx (RefCounted object) [proven base]
#pragma pack(push, 1)
struct RefCounted {
    void* vtable;                // +0x00: void* R // vtable slots 0,1  (cited: 0xc28be18:R, 0xc28be31:R)
    std::uint32_t strongRefs;    // +0x08: std::uint32_t RW  (cited: 0xc28be0e:RW)
    std::uint32_t weakRefs;      // +0x0c: std::uint32_t RW  (cited: 0xc28be27:RW)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base]
#pragma pack(push, 1)
struct StackFrame {
    void (*cleanupFn)();         // +0x00: void(*)() R // set by sub_e325430  (cited: 0xc28bdd7:R)
    std::uint8_t pad0x08[0x28];  // +0x08..+0x2f padding (no observed access)
    std::uint8_t flag;           // +0x30: std::uint8_t R  (cited: 0xc28bdd1:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t cookie;        // +0x38: std::uint64_t W  (cited: 0xc28bd0f:W)
    std::uint8_t xmm6save;       // +0x40: std::uint8_t R/W  (cited: 0xc28bd0b:W, 0xc28be5e:R)
};
#pragma pack(pop)

// Struct for base register r12 (stack buffer at rbp-0x38) [proven base]
#pragma pack(push, 1)
struct StackBuffer {
    std::uint64_t slots[14];     // +0x00..+0x6f: 7 xmm registers zeroed  (cited: 0xc28bda2:W, 0xc28bd9c:W, 0xc28bd96:W, 0xc28bd90:W, 0xc28bd8a:W, 0xc28bd84:W, 0xc28bd7e:W)
};
#pragma pack(pop)

// VTable layout for RefCounted (accessed via rax) [proven base]
#pragma pack(push, 1)
struct RefCountedVTable {
    void (*dtor)(RefCounted*);   // +0x00: void(*)(RefCounted*) R  (cited: 0xc28be1b:R)
    void (*deleter)(RefCounted*); // +0x08: void(*)(RefCounted*) R  (cited: 0xc28be34:R)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(ResourceTracker, begin) == 0x0, "ResourceTracker+0x0");
static_assert(offsetof(ResourceTracker, end) == 0x8, "ResourceTracker+0x8");
static_assert(offsetof(ResourceTracker, data18) == 0x18, "ResourceTracker+0x18");
static_assert(offsetof(ResourceTracker, data28) == 0x28, "ResourceTracker+0x28");
static_assert(sizeof(ResourceTracker) >= 0x30, "ResourceTracker sizeof");

static_assert(offsetof(ResourceEntry, resource) == 0x0, "ResourceEntry+0x0");
static_assert(offsetof(ResourceEntry, refcounted) == 0x8, "ResourceEntry+0x8");
static_assert(sizeof(ResourceEntry) >= 0x10, "ResourceEntry sizeof");

static_assert(offsetof(Resource, flag) == 0x12, "Resource+0x12");
static_assert(offsetof(Resource, cleanupVtable) == 0x18, "Resource+0x18");
static_assert(sizeof(Resource) >= 0x20, "Resource sizeof");

static_assert(offsetof(RefCounted, vtable) == 0x0, "RefCounted+0x0");
static_assert(offsetof(RefCounted, strongRefs) == 0x8, "RefCounted+0x8");
static_assert(offsetof(RefCounted, weakRefs) == 0xc, "RefCounted+0xc");
static_assert(sizeof(RefCounted) >= 0x10, "RefCounted sizeof");

static_assert(offsetof(StackFrame, cleanupFn) == 0x0, "StackFrame+0x0");
static_assert(offsetof(StackFrame, flag) == 0x30, "StackFrame+0x30");
static_assert(offsetof(StackFrame, cookie) == 0x38, "StackFrame+0x38");
static_assert(offsetof(StackFrame, xmm6save) == 0x40, "StackFrame+0x40");
static_assert(sizeof(StackFrame) >= 0x41, "StackFrame sizeof");

static_assert(offsetof(StackBuffer, slots) == 0x0, "StackBuffer+0x0");
static_assert(sizeof(StackBuffer) >= 0x70, "StackBuffer sizeof");

static_assert(offsetof(RefCountedVTable, dtor) == 0x0, "RefCountedVTable+0x0");
static_assert(offsetof(RefCountedVTable, deleter) == 0x8, "RefCountedVTable+0x8");
static_assert(sizeof(RefCountedVTable) >= 0x10, "RefCountedVTable sizeof");

// Signature (x64 Microsoft ABI)
void sub_c28bcf0(ResourceTracker* tracker);

} // namespace native::helpers