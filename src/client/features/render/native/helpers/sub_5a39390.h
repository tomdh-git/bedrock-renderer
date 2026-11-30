#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_5a39390, reverse-engineered from the disassembly
// of [0x5a39390, 0x5a394ff), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness are taken straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

// self (rcx): the hash set.
//   +0x08 end-sentinel node pointer, +0x18 bucket-array base, +0x30 bucket mask.
#pragma pack(push, 1)
struct sub_5a39390_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // +0x08: end sentinel node pointer   (0x5a3945b:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // +0x18: bucket array base pointer   (0x5a3945f:R)
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    std::uint64_t f30;   // +0x30: bucket mask (64-bit AND)   (0x5a39457:R)
};
#pragma pack(pop)

// a1 (rdx): the lookup key, an MSVC std::string.
//   +0x00 inline buffer / heap pointer, +0x10 size, +0x18 capacity.
#pragma pack(push, 1)
struct sub_5a39390_rdx {
    std::uint64_t f0;   // +0x00: heap data pointer when capacity >= 0x10   (0x5a393a9:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // +0x10: size   (0x5a3939e:R)
    std::uint64_t f18;   // +0x18: capacity   (0x5a393a2:R)
};
#pragma pack(pop)

// r14: a hash-set node.
//   +0x08 next pointer, +0x10 inline key buffer / heap pointer,
//   +0x20 key size, +0x28 key capacity.
#pragma pack(push, 1)
struct sub_5a39390_r14 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: next node pointer   (0x5a394b8:R, 0x5a394d5:R)
    std::uint64_t f10;   // +0x10: heap key pointer when capacity >= 0x10   (0x5a3948d:R, 0x5a394a0:R lea)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: key size   (0x5a39480:R, 0x5a394bc:R, 0x5a394d9:R)
    std::uint64_t f28;   // +0x28: key capacity   (0x5a39486:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_5a39390_rcx, f8) == 0x8, "sub_0x5a39390 rcx+0x8 field");
static_assert(offsetof(sub_5a39390_rcx, f18) == 0x18, "sub_0x5a39390 rcx+0x18 field");
static_assert(offsetof(sub_5a39390_rcx, f30) == 0x30, "sub_0x5a39390 rcx+0x30 field");
static_assert(sizeof(sub_5a39390_rcx) >= 0x38, "sub_0x5a39390 rcx sizeof lower bound");

static_assert(offsetof(sub_5a39390_rdx, f0) == 0x0, "sub_0x5a39390 rdx+0x0 field");
static_assert(offsetof(sub_5a39390_rdx, f10) == 0x10, "sub_0x5a39390 rdx+0x10 field");
static_assert(offsetof(sub_5a39390_rdx, f18) == 0x18, "sub_0x5a39390 rdx+0x18 field");
static_assert(sizeof(sub_5a39390_rdx) >= 0x20, "sub_0x5a39390 rdx sizeof lower bound");

static_assert(offsetof(sub_5a39390_r14, f8) == 0x8, "sub_0x5a39390 r14+0x8 field");
static_assert(offsetof(sub_5a39390_r14, f10) == 0x10, "sub_0x5a39390 r14+0x10 field");
static_assert(offsetof(sub_5a39390_r14, f20) == 0x20, "sub_0x5a39390 r14+0x20 field");
static_assert(offsetof(sub_5a39390_r14, f28) == 0x28, "sub_0x5a39390 r14+0x28 field");
static_assert(sizeof(sub_5a39390_r14) >= 0x30, "sub_0x5a39390 r14 sizeof lower bound");

// x64 Microsoft ABI: RCX = self (hash set), RDX = a1 (key string), return AL = bool.
bool sub_5a39390(void* self, void* a1);

} // namespace native::helpers