#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6a3a660, reverse-engineered from the disassembly
// of [0x6a3a660, 0x6a3a766), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are this lift's
// interpretation. One struct per base register that is dereferenced. Field f<hex> is at
// offset 0x<hex>. Each struct is packed (#pragma pack(1)) so every declared field sits
// exactly at its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the self object, saved into rbx at 0x6a3a66d).
// +0x00: vtable pointer (R: 0x6a3a724).
// +0x68: pointer to a second container whose +0x240 holds the hashed byte array
//        (R: 0x6a3a675, 0x6a3a682).
#pragma pack(push, 1)
struct sub_6a3a660_rcx {
    void* vtable;   // +0x00: void* R  (R/W cited: 0x6a3a724:R)
    std::uint8_t pad0x08[0x60];   // +0x08..+0x67 padding (no observed access)
    void* containerAt68;   // +0x68: void* R  (R/W cited: 0x6a3a675:R)
    std::uint8_t pad0x70[0x1d0];   // +0x70..+0x23f padding (no observed access)
    void* byteArrayAt240;   // +0x240: void* R  (R/W cited: 0x6a3a682:R)
};
#pragma pack(pop)

// Struct for base register rdx (points at the byte array container, rcx->containerAt68).
// +0x114: four hashed bytes read as a u32 (also used as the list-tag comparand)
//         (R: 0x6a3a689, 0x6a3a6fc). The individual byte reads at +0x115,+0x116,+0x117
//         are subsumed by this u32 access, so no separate byte fields are declared.
#pragma pack(push, 1)
struct sub_6a3a660_rdx {
    std::uint8_t pad0x00[0x114];   // +0x00..+0x113 padding (no observed access)
    std::uint32_t hashBytes;   // +0x114: std::uint32_t R  (R/W cited: 0x6a3a689:R, 0x6a3a6fc:R)
};
#pragma pack(pop)

// Struct for base register r8 (walks the linked list; each list node).
// +0x08: next pointer (R: 0x6a3a715).
// +0x10: u32 tag compared against the hashed bytes (R: 0x6a3a702, 0x6a3a719).
#pragma pack(push, 1)
struct sub_6a3a660_r8 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* next;   // +0x08: void* R  (R/W cited: 0x6a3a715:R)
    std::uint32_t tag;   // +0x10: std::uint32_t R  (R/W cited: 0x6a3a702:R, 0x6a3a719:R)
};
#pragma pack(pop)

// Struct for base register rax (the sub_3165620 result pointer, ret@0x6a3a670).
// +0x00: vtable pointer (R/W: 0x6a3a70c reads [rax] as the node's vtable field).
// +0x08: next pointer (R: 0x6a3a74f).
// +0x10: sentinel value compared against zero (R: 0x6a3a748).
// +0x64: byte read and returned as the low byte of rax (R: 0x6a3a756).
// +0x3d8: not a field of rcx; block 7 reads self->vtable then [vtable+0x3d8] (dead read,
//         the tail call target is loaded from data_0xF99FFA0 instead).
#pragma pack(push, 1)
struct sub_6a3a660_rax {
    void* vtable;   // +0x00: void* R/RW  (R/W cited: 0x6a3a70c:RW, 0x6a3a753:R)
    void* next;   // +0x08: void* R  (R/W cited: 0x6a3a74f:R)
    std::uint64_t sentinel;   // +0x10: std::uint64_t R  (R/W cited: 0x6a3a748:R)
    std::uint8_t pad0x18[0x4c];   // +0x18..+0x63 padding (no observed access)
    std::uint8_t resultByte;   // +0x64: std::uint8_t R  (R/W cited: 0x6a3a756:R)
    std::uint8_t pad0x65[0x373];   // +0x65..+0x3d7 padding (no observed access)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6a3a660_rcx, vtable) == 0x0, "sub_0x6a3a660 rcx+0x0 field");
static_assert(offsetof(sub_6a3a660_rcx, containerAt68) == 0x68, "sub_0x6a3a660 rcx+0x68 field");
static_assert(offsetof(sub_6a3a660_rcx, byteArrayAt240) == 0x240, "sub_0x6a3a660 rcx+0x240 field");
static_assert(sizeof(sub_6a3a660_rcx) >= 0x248, "sub_0x6a3a660 rcx sizeof lower bound");

static_assert(offsetof(sub_6a3a660_rdx, hashBytes) == 0x114, "sub_0x6a3a660 rdx+0x114 field");
static_assert(sizeof(sub_6a3a660_rdx) >= 0x118, "sub_0x6a3a660 rdx sizeof lower bound");

static_assert(offsetof(sub_6a3a660_r8, next) == 0x8, "sub_0x6a3a660 r8+0x8 field");
static_assert(offsetof(sub_6a3a660_r8, tag) == 0x10, "sub_0x6a3a660 r8+0x10 field");
static_assert(sizeof(sub_6a3a660_r8) >= 0x14, "sub_0x6a3a660 r8 sizeof lower bound");

static_assert(offsetof(sub_6a3a660_rax, vtable) == 0x0, "sub_0x6a3a660 rax+0x0 field");
static_assert(offsetof(sub_6a3a660_rax, next) == 0x8, "sub_0x6a3a660 rax+0x8 field");
static_assert(offsetof(sub_6a3a660_rax, sentinel) == 0x10, "sub_0x6a3a660 rax+0x10 field");
static_assert(offsetof(sub_6a3a660_rax, resultByte) == 0x64, "sub_0x6a3a660 rax+0x64 field");
static_assert(sizeof(sub_6a3a660_rax) >= 0x65, "sub_0x6a3a660 rax sizeof lower bound");

// Exact x64 Microsoft ABI mirror: RCX = self (the object), RAX = result.
// Returns the sub_3165620 result's vtable->+0x64 byte when the list walk finds a matching
// node, otherwise 5; when sub_3165620 returns 0, tail-calls the function at data_0xF99FFA0.
uintptr_t sub_6a3a660(void* self);

} // namespace native::helpers
