#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e835d00, reverse-engineered from the disassembly
// of [0xe835d00, 0xe835ef1), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES are chosen to match the
// observed usage (vtable/heap pointer, allocated size, paged-heap flag).
// One struct per base register that is dereferenced. The struct is packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. The real object may have compiler-inserted alignment
// padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the heap object, dereferenced in this function).
#pragma pack(push, 1)
struct sub_e835d00_rcx {
    void* vtable;                     // +0x0000: void* R  vtable-call slot(s) slot 6144  (R/W cited: 0xe835de1:R)
    std::uint8_t pad0x08[0xBFF8];     // +0x0008..+0xBFFF padding (no observed access)
    void* heap;                       // +0xC000: void* R  vtable-call slot(s) slot 0,slot 6144  (R/W cited: 0xe835dda:R, 0xe835df6:R, 0xe835e26:R, 0xe835ea7:R, 0xe835eae:R, 0xe835eb5:R, 0xe835ebc:R, 0xe835ec3:R, 0xe835eca:R, 0xe835ed7:R)
    std::uint64_t size;               // +0xC008: std::uint64_t RW  (R/W cited: 0xe835d2e:RW, 0xe835d64:RW, 0xe835d7b:W)
    std::uint8_t pad0xC010[0x8];      // +0xC010..+0xC017 padding (no observed access)
    std::uint8_t paged_flag;          // +0xC018: std::uint8_t R  (R/W cited: 0xe835d0d:R, 0xe835d82:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e835d00_r8 {
    std::uint8_t pad0x00[0xC000];     // +0x0000..+0xBFFF padding (no observed access)
    void* heap;                       // +0xC000: void* R  vtable-call slot(s) slot 6144  (R/W cited: 0xe835e86:R, 0xe835ea0:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e835d00_rax {
    std::uint8_t byte0;               // +0x0000: std::uint8_t RW  (R/W cited: 0xe835dec:RW)
    std::uint8_t pad0x01[0x7];        // +0x0001..+0x0007 padding (no observed access)
    std::uint8_t byte8;               // +0x0008: std::uint8_t W  (R/W cited: 0xe835db3:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e835d00_rbx {
    void* vtable;                     // +0x0000: void* R  vtable-call slot(s) slot 6144  (R/W cited: 0xe835e2d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e835d00_rcx, vtable) == 0x0, "sub_0xe835d00 rcx+0x0 field");
static_assert(offsetof(sub_e835d00_rcx, heap) == 0xc000, "sub_0xe835d00 rcx+0xc000 field");
static_assert(offsetof(sub_e835d00_rcx, size) == 0xc008, "sub_0xe835d00 rcx+0xc008 field");
static_assert(offsetof(sub_e835d00_rcx, paged_flag) == 0xc018, "sub_0xe835d00 rcx+0xc018 field");
static_assert(sizeof(sub_e835d00_rcx) >= 0xc019, "sub_0xe835d00 rcx sizeof lower bound");

static_assert(offsetof(sub_e835d00_r8, heap) == 0xc000, "sub_0xe835d00 r8+0xc000 field");
static_assert(sizeof(sub_e835d00_r8) >= 0xc008, "sub_0xe835d00 r8 sizeof lower bound");

static_assert(offsetof(sub_e835d00_rax, byte0) == 0x0, "sub_0xe835d00 rax+0x0 field");
static_assert(offsetof(sub_e835d00_rax, byte8) == 0x8, "sub_0xe835d00 rax+0x8 field");
static_assert(sizeof(sub_e835d00_rax) >= 0x9, "sub_0xe835d00 rax sizeof lower bound");

static_assert(offsetof(sub_e835d00_rbx, vtable) == 0x0, "sub_0xe835d00 rbx+0x0 field");
static_assert(sizeof(sub_e835d00_rbx) >= 0x8, "sub_0xe835d00 rbx sizeof lower bound");

// x64 Microsoft ABI: RCX = a0 (heap object), RDX = a1 (index/size). Returns RAX pointer.
uintptr_t sub_e835d00(void* a0, uintptr_t a1);

} // namespace native::helpers
