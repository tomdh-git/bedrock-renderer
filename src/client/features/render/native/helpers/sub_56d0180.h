#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d0180, reverse-engineered from the disassembly
// of [0x56d0180, 0x56d0396), Minecraft Windows 1.26.62.01.
// [proven] offsets/widths/signedness come straight from the instruction operands;
// field NAMES and MEANINGS are [open] (chosen below to match the access patterns).
//
// One struct per base register that is dereferenced. The structs are packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. The real object may have compiler-inserted alignment
// padding, so sizeof is a lower bound, not an exact size.

// Base register rcx = 'this' (self). Dereferenced offsets: 0x08, 0x18, 0x30, 0x38.
#pragma pack(push, 1)
struct sub_56d0180_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 no observed access
    void* listHead;              // +0x08: void* R   (0x56d01be:R, 0x56d01e1:R)
                                 // Head/sentinel of the intrusive element list.
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 no observed access
    void* buckets;               // +0x18: void* R   (0x56d01ba:R via lea, 0x56d02ba:R)
                                 // Bucket array; each entry is 16 bytes: {void* node, void* node}.
    std::uint8_t pad0x20[0x10];  // +0x20..+0x2f no observed access
    std::uint64_t bucketMask;    // +0x30: std::uint64_t R/W (0x56d01d9:W, 0x56d02b6:R) = bucketCount - 1
    std::uint64_t bucketCount;   // +0x38: std::uint64_t W   (0x56d01dd:W) = power-of-two bucket count
};
#pragma pack(pop)

static_assert(offsetof(sub_56d0180_rcx, listHead) == 0x8, "sub_0x56d0180 rcx+0x8 field");
static_assert(offsetof(sub_56d0180_rcx, buckets) == 0x18, "sub_0x56d0180 rcx+0x18 field");
static_assert(offsetof(sub_56d0180_rcx, bucketMask) == 0x30, "sub_0x56d0180 rcx+0x30 field");
static_assert(offsetof(sub_56d0180_rcx, bucketCount) == 0x38, "sub_0x56d0180 rcx+0x38 field");
static_assert(sizeof(sub_56d0180_rcx) >= 0x39, "sub_0x56d0180 rcx sizeof lower bound");

// Element node of the intrusive list (base registers r8/r11/r14/r15/rdx).
// Dereferenced offsets: 0x00, 0x08, 0x10.
#pragma pack(push, 1)
struct sub_56d0180_node {
    void* next;      // +0x00: void* R/W   (0x56d02b3:R, 0x56d02ef:R, 0x56d0320:R)
                     // Forward link of the element list.
    void* backSlot;  // +0x08: void* R/W   (0x56d02e5:R, 0x56d02f9:R, 0x56d0300:R, 0x56d0304:W,
                     //                 0x56d0307:W, 0x56d0333:R, 0x56d0345:W, 0x56d0359:R, 0x56d036b:W)
                     // Points at a void* slot that references this node; accessed as *(void**)node->backSlot.
    std::uint64_t hash; // +0x10: std::uint64_t R (0x56d0225:R, 0x56d02d4:R, 0x56d02e9:R)
                        // FNV-1a 64-bit hash of the element.
};
#pragma pack(pop)

static_assert(offsetof(sub_56d0180_node, next) == 0x0, "sub_0x56d0180 node+0x0 field");
static_assert(offsetof(sub_56d0180_node, backSlot) == 0x8, "sub_0x56d0180 node+0x8 field");
static_assert(offsetof(sub_56d0180_node, hash) == 0x10, "sub_0x56d0180 node+0x10 field");
static_assert(sizeof(sub_56d0180_node) >= 0x18, "sub_0x56d0180 node sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   rcx = this (the container), rdx = requested bucket count
// Return value is path-dependent: when the element list is empty after the
// rehash it is the reloaded this->listHead; otherwise it is the FNV-1a basis
// constant 0xCBF29CE484222325 left in RAX (the original never explicitly sets
// RAX on that path).
uintptr_t sub_56d0180(void* self, std::uint64_t bucketCount);

} // namespace native::helpers
