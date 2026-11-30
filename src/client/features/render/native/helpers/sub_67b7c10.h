#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67b7c10, reverse-engineered from the disassembly
// of [0x67b7c10, 0x67b7f89), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// rcx/a0 = the intrusive hash bucket array object (begin bucket, count, capacity).
// rdx/a1 = the allocator object (vtable slots: slot0 raw alloc(size), slot1 count fields,
//         slot4/7 bucket array ops). r14/rbx = bucket list nodes (f0=next, f10=hash key u16).
// rax = temporary node / bucket slot (f8=next pointer, f10=hash key u8).
// rsp = the function's stack frame (rbp-0x18 holds allocator scratch).

#pragma pack(push, 1)
struct sub_67b7c10_rcx {
    void* f0;            // +0x00: bucket array begin pointer (R/W)
    std::uint64_t f8[2]; // +0x08: count (f8[0]) and capacity (f8[1]) (R/W)
    std::uint64_t f18[2];// +0x18: bucket array base pointer (f18[0]) and mask (f18[1]) (R/W)
    std::uint64_t f28;   // +0x28: scratch element count (W)
    void* f30;           // +0x30: allocator scratch pointer (R/W)
    std::uint64_t f38;   // +0x38: bucket index / mask scratch (R/W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b7c10_rdx {
    std::uint32_t f0;    // +0x00: allocator raw-alloc size or scratch u32 (R)
    std::uint8_t pad0x04[0x4];   // +0x04..+0x07 padding (no observed access)
    void* f8;            // +0x08: allocator vtable (R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;    // +0x18: allocator count scratch u8 (R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;           // +0x20: allocator scratch pointer 1 (R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;           // +0x30: allocator scratch pointer 2 (R)
    void* f38;           // +0x38: allocator scratch pointer 3 (R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b7c10_r14 {
    void* f0;            // +0x00: next bucket node (R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // +0x10: hash key u16 (R)
    std::uint8_t pad0x12[0x2];   // +0x12..+0x13 padding (no observed access)
    float f14;           // +0x14: x coordinate (R)
    float f18;           // +0x18: y coordinate (R)
    float f1c;           // +0x1c: z coordinate (R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b7c10_rax {
    std::uint64_t f0;    // +0x00: bucket slot head pointer (R/W)
    void* f8;            // +0x08: next node pointer (R/W)
    std::uint8_t f10;    // +0x10: hash key u8 scratch (R/W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    float f14;           // +0x14: new x (W)
    float f18;           // +0x18: new y (W)
    float f1c;           // +0x1c: new z (W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b7c10_rbx {
    void* f0;            // +0x00: head node pointer (R)
};
#pragma pack(pop)

static_assert(offsetof(sub_67b7c10_rcx, f0) == 0x0, "sub_67b7c10 rcx+0x0 field");
static_assert(offsetof(sub_67b7c10_rcx, f8) == 0x8, "sub_67b7c10 rcx+0x8 field");
static_assert(offsetof(sub_67b7c10_rcx, f18) == 0x18, "sub_67b7c10 rcx+0x18 field");
static_assert(offsetof(sub_67b7c10_rcx, f28) == 0x28, "sub_67b7c10 rcx+0x28 field");
static_assert(offsetof(sub_67b7c10_rcx, f30) == 0x30, "sub_67b7c10 rcx+0x30 field");
static_assert(offsetof(sub_67b7c10_rcx, f38) == 0x38, "sub_67b7c10 rcx+0x38 field");
static_assert(sizeof(sub_67b7c10_rcx) >= 0x40, "sub_67b7c10 rcx sizeof lower bound");

static_assert(offsetof(sub_67b7c10_rdx, f0) == 0x0, "sub_67b7c10 rdx+0x0 field");
static_assert(offsetof(sub_67b7c10_rdx, f8) == 0x8, "sub_67b7c10 rdx+0x8 field");
static_assert(offsetof(sub_67b7c10_rdx, f18) == 0x18, "sub_67b7c10 rdx+0x18 field");
static_assert(offsetof(sub_67b7c10_rdx, f20) == 0x20, "sub_67b7c10 rdx+0x20 field");
static_assert(offsetof(sub_67b7c10_rdx, f30) == 0x30, "sub_67b7c10 rdx+0x30 field");
static_assert(offsetof(sub_67b7c10_rdx, f38) == 0x38, "sub_67b7c10 rdx+0x38 field");
static_assert(sizeof(sub_67b7c10_rdx) >= 0x40, "sub_67b7c10 rdx sizeof lower bound");

static_assert(offsetof(sub_67b7c10_r14, f0) == 0x0, "sub_67b7c10 r14+0x0 field");
static_assert(offsetof(sub_67b7c10_r14, f10) == 0x10, "sub_67b7c10 r14+0x10 field");
static_assert(offsetof(sub_67b7c10_r14, f14) == 0x14, "sub_67b7c10 r14+0x14 field");
static_assert(offsetof(sub_67b7c10_r14, f18) == 0x18, "sub_67b7c10 r14+0x18 field");
static_assert(offsetof(sub_67b7c10_r14, f1c) == 0x1c, "sub_67b7c10 r14+0x1c field");
static_assert(sizeof(sub_67b7c10_r14) >= 0x20, "sub_67b7c10 r14 sizeof lower bound");

static_assert(offsetof(sub_67b7c10_rax, f0) == 0x0, "sub_67b7c10 rax+0x0 field");
static_assert(offsetof(sub_67b7c10_rax, f8) == 0x8, "sub_67b7c10 rax+0x8 field");
static_assert(offsetof(sub_67b7c10_rax, f10) == 0x10, "sub_67b7c10 rax+0x10 field");
static_assert(offsetof(sub_67b7c10_rax, f14) == 0x14, "sub_67b7c10 rax+0x14 field");
static_assert(offsetof(sub_67b7c10_rax, f18) == 0x18, "sub_67b7c10 rax+0x18 field");
static_assert(offsetof(sub_67b7c10_rax, f1c) == 0x1c, "sub_67b7c10 rax+0x1c field");
static_assert(sizeof(sub_67b7c10_rax) >= 0x20, "sub_67b7c10 rax sizeof lower bound");

static_assert(offsetof(sub_67b7c10_rbx, f0) == 0x0, "sub_67b7c10 rbx+0x0 field");
static_assert(sizeof(sub_67b7c10_rbx) >= 0x8, "sub_67b7c10 rbx sizeof lower bound");

// sub_67b7c10 is an intrusive-hash-map insert-with-light.
// rcx = map* (this), rdx = allocator*.
// Returns the map pointer (rcx copy in rax) on success paths; returns nullptr and
// re-enters the top via sub_9bc830 when raw allocation fails (no normal return).
uintptr_t sub_67b7c10(void* map, void* allocator);

} // namespace native::helpers
