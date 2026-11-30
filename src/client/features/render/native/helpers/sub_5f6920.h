#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_5f6920, reverse-engineered from the disassembly
// of [0x5f6920, 0x5f6abf), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are decisions.
// One struct per base register that is dereferenced. The struct is packed (#pragma pack(1))
// so every declared field sits exactly at its observed offset and offsetof() matches it.
// The real object may have compiler-inserted alignment padding, so sizeof is a lower bound.

// Struct for base register rcx/r14 (the `self` object) [proven base, names are decisions]
// +0x20 allocIndex  R/W   0x5f693c:R, 0x5f6985:W, 0x5f6994:R
// +0x28 poolEnd     R     0x5f6990:R
// +0x40 bucketArray R/W   0x5f694d:R, 0x5f6a87:W
// +0x50 allocator   R     0x5f6a2d:R
// +0x60 freeList    R     0x5f69b7:R, 0x5f6a01:R, 0x5f6a90:R
#pragma pack(push, 1)
struct sub_5f6920_self {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t allocIndex;     // +0x20
    std::uint64_t poolEnd;        // +0x28
    std::uint8_t pad0x30[0x10];   // +0x30..+0x3f padding (no observed access)
    void* bucketArray;            // +0x40
    std::uint8_t pad0x48[0x8];    // +0x48..+0x4f padding (no observed access)
    void* allocator;              // +0x50
    std::uint8_t pad0x58[0x8];    // +0x58..+0x5f padding (no observed access)
    void* freeList;               // +0x60
};
#pragma pack(pop)

// Struct for base register rdx (the `a1` argument) [proven base, names are decisions]
// +0x38 object  R   0x5f695d:R  (vtable object; slot 0 called through the [0xF99FFA0] veneer)
#pragma pack(push, 1)
struct sub_5f6920_arg {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* object;                 // +0x38
};
#pragma pack(pop)

// Struct for base register r8 (bucket element = self->bucketArray + index*0x40)
// +0x38 value  W   0x5f6954:W, 0x5f6981:W
#pragma pack(push, 1)
struct sub_5f6920_bucket {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* value;                  // +0x38
};
#pragma pack(pop)

// Struct for base register r15 (free-list node = freeList->nodeArray[index])
// +0x00 tag    R/W  0x5f69df:R, 0x5f6a1d:W, 0x5f6a26:W
// +0x08 payload R/W  0x5f69e8:R, 0x5f6a83:W, 0x5f6aa8:W
#pragma pack(push, 1)
struct sub_5f6920_node {
    std::uint64_t tag;     // +0x00
    std::uint64_t payload; // +0x08
};
#pragma pack(pop)

// Struct for base register rax (free list = self->freeList)
// +0x00 mask     R   0x5f69ce:R, 0x5f6a0c:R, 0x5f6a9b:R
// +0x08 headIndex R/W 0x5f69c7:R, 0x5f69d5:R, 0x5f6a05:R, 0x5f6a13:R, 0x5f6a20:W, 0x5f6a29:W, 0x5f6a94:R, 0x5f6aa4:W
// +0x18 nodeArray R   0x5f69d1:R, 0x5f6a0f:R
#pragma pack(push, 1)
struct sub_5f6920_freeList {
    std::uint64_t mask;      // +0x00
    std::uint64_t headIndex; // +0x08
    std::uint8_t pad0x10[0x8]; // +0x10..+0x17 padding (no observed access)
    void* nodeArray;         // +0x18
};
#pragma pack(pop)

// Struct for base register rax (sub_acc50 return value at 0x5f6a31)
// +0x38 value  W   0x5f6a49:W, 0x5f6a77:W
// +0x808 marker W   0x5f6a3e:W
#pragma pack(push, 1)
struct sub_5f6920_acc50 {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* value;                  // +0x38
    std::uint8_t pad0x40[0x7c8];  // +0x40..+0x807 padding (no observed access)
    std::uint64_t marker;         // +0x808
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5f6920_self, allocIndex) == 0x20, "sub_0x5f6920 self+0x20 field");
static_assert(offsetof(sub_5f6920_self, poolEnd) == 0x28, "sub_0x5f6920 self+0x28 field");
static_assert(offsetof(sub_5f6920_self, bucketArray) == 0x40, "sub_0x5f6920 self+0x40 field");
static_assert(offsetof(sub_5f6920_self, allocator) == 0x50, "sub_0x5f6920 self+0x50 field");
static_assert(offsetof(sub_5f6920_self, freeList) == 0x60, "sub_0x5f6920 self+0x60 field");
static_assert(sizeof(sub_5f6920_self) >= 0x68, "sub_0x5f6920 self sizeof lower bound");

static_assert(offsetof(sub_5f6920_arg, object) == 0x38, "sub_0x5f6920 arg+0x38 field");
static_assert(sizeof(sub_5f6920_arg) >= 0x40, "sub_0x5f6920 arg sizeof lower bound");

static_assert(offsetof(sub_5f6920_bucket, value) == 0x38, "sub_0x5f6920 bucket+0x38 field");
static_assert(sizeof(sub_5f6920_bucket) >= 0x40, "sub_0x5f6920 bucket sizeof lower bound");

static_assert(offsetof(sub_5f6920_node, tag) == 0x0, "sub_0x5f6920 node+0x0 field");
static_assert(offsetof(sub_5f6920_node, payload) == 0x8, "sub_0x5f6920 node+0x8 field");
static_assert(sizeof(sub_5f6920_node) >= 0x10, "sub_0x5f6920 node sizeof lower bound");

static_assert(offsetof(sub_5f6920_freeList, mask) == 0x0, "sub_0x5f6920 freeList+0x0 field");
static_assert(offsetof(sub_5f6920_freeList, headIndex) == 0x8, "sub_0x5f6920 freeList+0x8 field");
static_assert(offsetof(sub_5f6920_freeList, nodeArray) == 0x18, "sub_0x5f6920 freeList+0x18 field");
static_assert(sizeof(sub_5f6920_freeList) >= 0x20, "sub_0x5f6920 freeList sizeof lower bound");

static_assert(offsetof(sub_5f6920_acc50, value) == 0x38, "sub_0x5f6920 acc50+0x38 field");
static_assert(offsetof(sub_5f6920_acc50, marker) == 0x808, "sub_0x5f6920 acc50+0x808 field");
static_assert(sizeof(sub_5f6920_acc50) >= 0x810, "sub_0x5f6920 acc50 sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = self, rdx = a1; return in eax (0 or 1).
uintptr_t sub_5f6920(void* self, void* a1);

} // namespace native::helpers
