#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e84df40, reverse-engineered from the disassembly
// of [0xe84df40, 0xe84e1cf), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness are taken straight from the instruction operands. The structure is a
// std::unordered_map<std::uint16_t, std::uint32_t>-style hash map: self is the map,
// a node is {prev, next, key(u16), value(u32)}, and a bucket is {first, second}.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

// Map object (base register rcx / rdi = self, the "this" pointer).
#pragma pack(push, 1)
struct sub_e84df40_rcx {
    void* f0;   // +0x00: first 4 bytes read as float (load-factor threshold)  (R: 0xe84e05c)
    std::uint64_t f8;   // +0x08: end/sentinel node pointer  (R: 0xe84dfa3, 0xe84e105, 0xe84e16f)
    std::uint64_t f10;   // +0x10: element count  (R/W: 0xe84dff6:R, 0xe84e037:R, 0xe84e14b:RW)
    std::uint64_t f18;   // +0x18: bucket array base address  (R: 0xe84dfa7, 0xe84e109, 0xe84e15f)
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    std::uint64_t f30;   // +0x30: bucket-count mask (power-of-two minus one)  (R: 0xe84df9c, 0xe84e0fe, 0xe84e163)
    std::uint64_t f38;   // +0x38: max-load-factor numerator (signed)  (R: 0xe84e060)
};
#pragma pack(pop)

// Return slot (base register rdx / rsi = out): {node* result, bool inserted}.
#pragma pack(push, 1)
struct sub_e84df40_rdx {
    void* f0;   // +0x00: result node pointer (W: 0xe84e19b)
    std::uint8_t f8;   // +0x08: inserted flag (W: 0xe84e19e)
};
#pragma pack(pop)

// Key pointer (base register r8 / rbx = key): points to a 16-bit key.
#pragma pack(push, 1)
struct sub_e84df40_r8 {
    std::uint16_t f0;   // +0x00: 16-bit key  (R: 0xe84df64, 0xe84e025)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding
    std::uint64_t f8;   // +0x08: (node alias) next pointer  (R: 0xe84e135, 0xe84e147)
    std::uint16_t f10;   // +0x10: (node alias) 16-bit key  (R: 0xe84e125, 0xe84e139)
};
#pragma pack(pop)

// Node/list-sentinel (base register r12): {prev, next, key(u16), value(u32)}.
#pragma pack(push, 1)
struct sub_e84df40_r12 {
    void* f0;   // +0x00: prev node pointer
    std::uint64_t f8;   // +0x08: next node pointer  (R: 0xe84dfd5)
    std::uint16_t f10;   // +0x10: 16-bit key  (R: 0xe84dfb9, 0xe84dfda)
    std::uint8_t pad0x12[0x2];   // +0x12..+0x13 padding
    std::uint32_t f14;   // +0x14: 32-bit value
};
#pragma pack(pop)

// Newly allocated node (base register rax/r12): identical layout to the node above.
#pragma pack(push, 1)
struct sub_e84df40_rax {
    void* f0;   // +0x00: prev node pointer (W: 0xe84e14f)
    std::uint64_t f8;   // +0x08: next node pointer (R/W: 0xe84e00a:R, 0xe84e153:W)
    std::uint16_t f10;   // +0x10: 16-bit key (W: 0xe84e028, R: 0xe84e11f)
    std::uint8_t pad0x12[0x2];   // +0x12..+0x13 padding
    std::uint32_t f14;   // +0x14: 32-bit value (W: 0xe84e02e)
};
#pragma pack(pop)

static_assert(offsetof(sub_e84df40_rcx, f0) == 0x0, "sub_0xe84df40 rcx+0x0 field");
static_assert(offsetof(sub_e84df40_rcx, f8) == 0x8, "sub_0xe84df40 rcx+0x8 field");
static_assert(offsetof(sub_e84df40_rcx, f10) == 0x10, "sub_0xe84df40 rcx+0x10 field");
static_assert(offsetof(sub_e84df40_rcx, f18) == 0x18, "sub_0xe84df40 rcx+0x18 field");
static_assert(offsetof(sub_e84df40_rcx, f30) == 0x30, "sub_0xe84df40 rcx+0x30 field");
static_assert(offsetof(sub_e84df40_rcx, f38) == 0x38, "sub_0xe84df40 rcx+0x38 field");
static_assert(sizeof(sub_e84df40_rcx) >= 0x40, "sub_0xe84df40 rcx sizeof lower bound");

static_assert(offsetof(sub_e84df40_rdx, f0) == 0x0, "sub_0xe84df40 rdx+0x0 field");
static_assert(offsetof(sub_e84df40_rdx, f8) == 0x8, "sub_0xe84df40 rdx+0x8 field");
static_assert(sizeof(sub_e84df40_rdx) >= 0x9, "sub_0xe84df40 rdx sizeof lower bound");

static_assert(offsetof(sub_e84df40_r8, f0) == 0x0, "sub_0xe84df40 r8+0x0 field");
static_assert(offsetof(sub_e84df40_r8, f8) == 0x8, "sub_0xe84df40 r8+0x8 field");
static_assert(offsetof(sub_e84df40_r8, f10) == 0x10, "sub_0xe84df40 r8+0x10 field");
static_assert(sizeof(sub_e84df40_r8) >= 0x11, "sub_0xe84df40 r8 sizeof lower bound");

static_assert(offsetof(sub_e84df40_r12, f0) == 0x0, "sub_0xe84df40 r12+0x0 field");
static_assert(offsetof(sub_e84df40_r12, f8) == 0x8, "sub_0xe84df40 r12+0x8 field");
static_assert(offsetof(sub_e84df40_r12, f10) == 0x10, "sub_0xe84df40 r12+0x10 field");
static_assert(offsetof(sub_e84df40_r12, f14) == 0x14, "sub_0xe84df40 r12+0x14 field");
static_assert(sizeof(sub_e84df40_r12) >= 0x18, "sub_0xe84df40 r12 sizeof lower bound");

static_assert(offsetof(sub_e84df40_rax, f0) == 0x0, "sub_0xe84df40 rax+0x0 field");
static_assert(offsetof(sub_e84df40_rax, f8) == 0x8, "sub_0xe84df40 rax+0x8 field");
static_assert(offsetof(sub_e84df40_rax, f10) == 0x10, "sub_0xe84df40 rax+0x10 field");
static_assert(offsetof(sub_e84df40_rax, f14) == 0x14, "sub_0xe84df40 rax+0x14 field");
static_assert(sizeof(sub_e84df40_rax) >= 0x18, "sub_0xe84df40 rax sizeof lower bound");

// x64 Microsoft ABI signature, derived from the prologue and the epilogue
// (0xe84df40..0xe84df61 register moves, 0xe84e19b..0xe84e1b2 return sequence):
//   rcx = self (the hash map), rdx = out (hidden return slot, also returned in rax),
//   r8  = key (pointer to a 16-bit key). Returns rdx (the out pointer).
sub_e84df40_rdx* sub_e84df40(sub_e84df40_rcx* self, sub_e84df40_rdx* out, const void* key);

} // namespace native::helpers