#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c2639c0, reverse-engineered from the disassembly
// of [0xc2639c0, 0xc263c26), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands; field names reflect usage.
// One struct per base register that is dereferenced in this function.

// Struct for base register rcx (the container / allocator 'this' pointer) [proven base]
// Forward declaration: rdx (element / block pointer) is defined below.
struct sub_c2639c0_rdx;
#pragma pack(push, 1)
struct sub_c2639c0_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t headSlot;       // +0x20: ring head slot index               [R/W: 0xc2639cd:R, 0xc2639fe:W]
    void* slotTable;              // +0x28: pointer to slot-table object       [R: 0xc263a07:R]
    std::uint8_t pad0x30[0x10];   // +0x30..+0x3f padding (no observed access)
    sub_c2639c0_rdx* blockArray;  // +0x40: pointer to block array             [R/W: 0xc2639da:R, 0xc263c11:W]
    std::uint8_t pad0x48[0x8];    // +0x48..+0x4f padding (no observed access)
    void* slotObj;                // +0x50: pointer to slot object             [R: 0xc263aa2:R]
    std::uint8_t pad0x58[0x8];    // +0x58..+0x5f padding (no observed access)
    void* heapObject;             // +0x60: pointer to heap allocator object   [R: 0xc263a24:R, 0xc263a68:R]
};
#pragma pack(pop)

// Struct for base register rdx (element / block pointer) [proven base]
#pragma pack(push, 1)
struct sub_c2639c0_rdx {
    std::uint64_t count0;      // +0x00: element count slot                   [R/W: 0xc2639eb:R, 0xc2639fb:W, 0xc263a84:W, 0xc263a9b:W]
    std::uint64_t count1;      // +0x08: element count slot (overlapping use) [R/W: 0xc2639f2:R, 0xc263c0d:W]
};
#pragma pack(pop)

// Struct for base register r8 (block header) [proven base]
#pragma pack(push, 1)
struct sub_c2639c0_r8 {
    std::uint8_t pad0x00[0x8];  // +0x00..+0x07 padding (no observed access)
    std::uint64_t vtable;       // +0x08: block vtable pointer                 [R: 0xc263b9b:R]
    std::uint8_t pad0x10[0x1f0];// +0x10..+0x1ff padding (no observed access)
    std::uint64_t data000;      // +0x200: data[0]                             [W: 0xc263bc0:W]
    std::uint64_t data001;      // +0x208: data[1]                             [W: 0xc263c02:W]
    std::uint64_t data010;      // +0x210: data[0] (second 16-byte store)      [W: 0xc263bc7:W]
    std::uint64_t data011;      // +0x218: data[1] (second 16-byte store)      [W: 0xc263bc7:W]
    std::uint64_t data020;      // +0x220: data[0] (third 16-byte store)       [W: 0xc263bce:W]
    std::uint64_t data021;      // +0x228: data[1] (third 16-byte store)       [W: 0xc263bce:W]
    std::uint32_t flags;        // +0x230: block flags / refcount              [R/RW/W: 0xc263b03:R, 0xc263b14:RW, 0xc263b3d:RW, 0xc263b57:W, 0xc263b6f:RW, 0xc263bd5:W, 0xc263bfa:RW]
    std::uint8_t pad0x234[0x4]; // +0x234..+0x237 padding (no observed access)
    void* link;                 // +0x238: block link pointer                  [R/W: 0xc263b1f:R, 0xc263b50:W, 0xc263bb2:W]
    std::uint8_t state;         // +0x240: block state byte                    [W: 0xc263bdf:W]
};
#pragma pack(pop)

// Struct for base register r10 (slot object) [proven base]
#pragma pack(push, 1)
struct sub_c2639c0_r10 {
    std::uint8_t pad0x00[0x10]; // +0x00..+0x0f padding (no observed access)
    std::uint64_t nextIndex;    // +0x10: next allocation index               [R/RW: 0xc263aa6:R, 0xc263ab5:RW]
    std::uint64_t itemArray;    // +0x18: pointer to item array               [R: 0xc263ac3:R]
    std::uint8_t capacity;      // +0x20: item capacity                       [R: 0xc263aaa:R, 0xc263abb:R]
    std::uint8_t pad0x21[0x7];  // +0x21..+0x27 padding (no observed access)
    void* freeHead;             // +0x28: free-list head pointer              [R/RW: 0xc263adb:R, 0xc263af0:R, 0xc263b29:RW, 0xc263b4c:R, 0xc263b61:RW]
};
#pragma pack(pop)

// Struct for base register r14 (slot-table entry) [proven base]
#pragma pack(push, 1)
struct sub_c2639c0_r14 {
    std::uint64_t f0;          // +0x00: entry field                          [R: 0xc263a45:R]
    std::uint64_t f8;          // +0x08: entry field                          [R: 0xc263a4e:R]
};
#pragma pack(pop)

// Struct for base register rax (slot-table object) [proven base]
#pragma pack(push, 1)
struct sub_c2639c0_rax {
    std::uint64_t f0;          // +0x00: slot-table field                     [R: 0xc263a34:R, 0xc263a73:R]
    std::uint64_t count;       // +0x08: slot-table count                     [R/W: 0xc263a2d:R, 0xc263a6c:R, 0xc263a87:W, 0xc263a9e:W]
    std::uint8_t pad0x10[0x8]; // +0x10..+0x17 padding (no observed access)
    std::uint64_t itemArray;   // +0x18: pointer to entry array               [R: 0xc263a37:R, 0xc263a76:R]
};
#pragma pack(pop)

static_assert(offsetof(sub_c2639c0_rcx, headSlot) == 0x20, "sub_c2639c0 rcx+0x20");
static_assert(offsetof(sub_c2639c0_rcx, slotTable) == 0x28, "sub_c2639c0 rcx+0x28");
static_assert(offsetof(sub_c2639c0_rcx, blockArray) == 0x40, "sub_c2639c0 rcx+0x40");
static_assert(offsetof(sub_c2639c0_rcx, slotObj) == 0x50, "sub_c2639c0 rcx+0x50");
static_assert(offsetof(sub_c2639c0_rcx, heapObject) == 0x60, "sub_c2639c0 rcx+0x60");
static_assert(sizeof(sub_c2639c0_rcx) >= 0x68, "sub_c2639c0 rcx sizeof");

static_assert(offsetof(sub_c2639c0_rdx, count0) == 0x0, "sub_c2639c0 rdx+0x0");
static_assert(offsetof(sub_c2639c0_rdx, count1) == 0x8, "sub_c2639c0 rdx+0x8");
static_assert(sizeof(sub_c2639c0_rdx) >= 0x10, "sub_c2639c0 rdx sizeof");

static_assert(offsetof(sub_c2639c0_r8, vtable) == 0x8, "sub_c2639c0 r8+0x8");
static_assert(offsetof(sub_c2639c0_r8, data000) == 0x200, "sub_c2639c0 r8+0x200");
static_assert(offsetof(sub_c2639c0_r8, data010) == 0x210, "sub_c2639c0 r8+0x210");
static_assert(offsetof(sub_c2639c0_r8, data020) == 0x220, "sub_c2639c0 r8+0x220");
static_assert(offsetof(sub_c2639c0_r8, flags) == 0x230, "sub_c2639c0 r8+0x230");
static_assert(offsetof(sub_c2639c0_r8, link) == 0x238, "sub_c2639c0 r8+0x238");
static_assert(offsetof(sub_c2639c0_r8, state) == 0x240, "sub_c2639c0 r8+0x240");
static_assert(sizeof(sub_c2639c0_r8) >= 0x241, "sub_c2639c0 r8 sizeof");

static_assert(offsetof(sub_c2639c0_r10, nextIndex) == 0x10, "sub_c2639c0 r10+0x10");
static_assert(offsetof(sub_c2639c0_r10, itemArray) == 0x18, "sub_c2639c0 r10+0x18");
static_assert(offsetof(sub_c2639c0_r10, capacity) == 0x20, "sub_c2639c0 r10+0x20");
static_assert(offsetof(sub_c2639c0_r10, freeHead) == 0x28, "sub_c2639c0 r10+0x28");
static_assert(sizeof(sub_c2639c0_r10) >= 0x30, "sub_c2639c0 r10 sizeof");

static_assert(offsetof(sub_c2639c0_r14, f0) == 0x0, "sub_c2639c0 r14+0x0");
static_assert(offsetof(sub_c2639c0_r14, f8) == 0x8, "sub_c2639c0 r14+0x8");
static_assert(sizeof(sub_c2639c0_r14) >= 0x10, "sub_c2639c0 r14 sizeof");

static_assert(offsetof(sub_c2639c0_rax, f0) == 0x0, "sub_c2639c0 rax+0x0");
static_assert(offsetof(sub_c2639c0_rax, count) == 0x8, "sub_c2639c0 rax+0x8");
static_assert(offsetof(sub_c2639c0_rax, itemArray) == 0x18, "sub_c2639c0 rax+0x18");
static_assert(sizeof(sub_c2639c0_rax) >= 0x20, "sub_c2639c0 rax sizeof");

// Function signature: x64 Microsoft ABI, rcx = container, rdx = element, returns uintptr_t
uintptr_t sub_c2639c0(sub_c2639c0_rcx* self, sub_c2639c0_rdx* elem);

} // namespace native::helpers
