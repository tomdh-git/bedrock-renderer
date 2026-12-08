#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_ac130_rcx {
    void* vtable;
    std::uint8_t pad0x08[0x18];
    std::uint64_t allocIndex;
    void* poolBase;
    std::uint8_t pad0x30[0x10];
    void* bucketArray;
    std::uint8_t pad0x48[0x8];
    void* allocator;
    std::uint8_t pad0x58[0x8];
    void* freeList;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_ac130_rdx {
    std::uint8_t pad0x00[0x38];
    void* next;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_ac130_r12 {
    void* value;
    void* payload;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_ac130_rax {
    void* basePtr;
    std::uint64_t headIndex;
    std::uint8_t pad0x10[0x8];
    void* nodeArray;
    void* nodeVtable;
    std::uint8_t pad0x28[0x7e0];
    std::uint64_t zeroMarker;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_ac130_rdi {
    std::uint8_t pad0x00[0x38];
    void* bucketTag;
};
#pragma pack(pop)

static_assert(offsetof(sub_ac130_rcx, vtable) == 0x0, "sub_0xac130 rcx+0x0 field");
static_assert(offsetof(sub_ac130_rcx, allocIndex) == 0x20, "sub_0xac130 rcx+0x20 field");
static_assert(offsetof(sub_ac130_rcx, poolBase) == 0x28, "sub_0xac130 rcx+0x28 field");
static_assert(offsetof(sub_ac130_rcx, bucketArray) == 0x40, "sub_0xac130 rcx+0x40 field");
static_assert(offsetof(sub_ac130_rcx, allocator) == 0x50, "sub_0xac130 rcx+0x50 field");
static_assert(offsetof(sub_ac130_rcx, freeList) == 0x60, "sub_0xac130 rcx+0x60 field");
static_assert(sizeof(sub_ac130_rcx) >= 0x68, "sub_0xac130 rcx sizeof lower bound");

static_assert(offsetof(sub_ac130_rdx, next) == 0x38, "sub_0xac130 rdx+0x38 field");
static_assert(sizeof(sub_ac130_rdx) >= 0x40, "sub_0xac130 rdx sizeof lower bound");

static_assert(offsetof(sub_ac130_r12, value) == 0x0, "sub_0xac130 r12+0x0 field");
static_assert(offsetof(sub_ac130_r12, payload) == 0x8, "sub_0xac130 r12+0x8 field");
static_assert(sizeof(sub_ac130_r12) >= 0x10, "sub_0xac130 r12 sizeof lower bound");

static_assert(offsetof(sub_ac130_rax, basePtr) == 0x0, "sub_0xac130 rax+0x0 field");
static_assert(offsetof(sub_ac130_rax, headIndex) == 0x8, "sub_0xac130 rax+0x8 field");
static_assert(offsetof(sub_ac130_rax, nodeArray) == 0x18, "sub_0xac130 rax+0x18 field");
static_assert(offsetof(sub_ac130_rax, nodeVtable) == 0x20, "sub_0xac130 rax+0x20 field");
static_assert(offsetof(sub_ac130_rax, zeroMarker) == 0x808, "sub_0xac130 rax+0x808 field");
static_assert(sizeof(sub_ac130_rax) >= 0x810, "sub_0xac130 rax sizeof lower bound");

static_assert(offsetof(sub_ac130_rdi, bucketTag) == 0x38, "sub_0xac130 rdi+0x38 field");
static_assert(sizeof(sub_ac130_rdi) >= 0x40, "sub_0xac130 rdi sizeof lower bound");

uintptr_t sub_ac130(void* self, void* a1);

} // namespace native::helpers
