#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4def2b0, reverse-engineered from the disassembly
// of [0x4def2b0, 0x4def47f), Minecraft Windows 1.26.62.01. Offsets/widths come
// straight from the instruction operands; field NAMES and MEANINGS are not
// derivable from the listing, so fields keep their f<hex> names at offset 0x<hex>.
// One struct per base register that is dereferenced. Each struct is packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. The real object may have compiler-inserted alignment
// padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument).
// Observed accesses: f0 (8-byte R at 0x4def361), f10 (4-byte R at 0x4def2b7),
// f58 (8-byte R at 0x4def2fc via sub rax,[rcx+0x58]), f60 (8-byte R at 0x4def2f8),
// fa0 (8-byte R at 0x4def3a2 via cmp rax,[rcx+0xA0]), fa8 (8-byte R at 0x4def39b),
// f1b0 (8-byte R at 0x4def2ba), f1c0 (8-byte R at 0x4def31b), f244 (1-byte R at 0x4def312).
#pragma pack(push, 1)
struct sub_4def2b0_rcx {
    void* f0;                   // +0x00: void* R
    std::uint8_t pad0x08[0x8];  // +0x08..+0x0f padding (no observed access)
    std::uint32_t f10;          // +0x10: std::uint32_t R
    std::uint8_t pad0x14[0x44]; // +0x14..+0x57 padding (no observed access)
    std::uint64_t f58;          // +0x58: std::uint64_t R
    std::uint64_t f60;          // +0x60: std::uint64_t R
    std::uint8_t pad0x68[0x38]; // +0x68..+0x9f padding (no observed access)
    std::uint64_t fa0;          // +0xa0: std::uint64_t R
    std::uint64_t fa8;          // +0xa8: std::uint64_t R
    std::uint8_t pad0xb0[0x100];// +0xb0..+0x1af padding (no observed access)
    void* f1b0;                 // +0x1b0: void* R
    std::uint8_t pad0x1b8[0x8]; // +0x1b8..+0x1bf padding (no observed access)
    void* f1c0;                 // +0x1c0: void* R
    std::uint8_t pad0x1c8[0x7c];// +0x1c8..+0x243 padding (no observed access)
    std::uint8_t f244;          // +0x244: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (holds *(gs:[0x58] + data_128767c8*8)).
// Observed access: f4 (4-byte R at 0x4def2df, 0x4def344, 0x4def382 via cmp eax,[rdx+4]).
#pragma pack(push, 1)
struct sub_4def2b0_rdx {
    std::uint8_t pad0x00[0x4]; // +0x00..+0x03 padding (no observed access)
    std::uint32_t f4;          // +0x04: std::uint32_t R
};
#pragma pack(pop)

// Struct for base register rdi (== rcx->f1b0 or rcx->f1c0, a refcounted object).
// Observed accesses: f10 (16-byte atomic RW at 0x4def2eb, 0x4def350 via lock inc word ptr),
// f12 (1-byte R at 0x4def2f0, 0x4def355 via movzx).
#pragma pack(push, 1)
struct sub_4def2b0_rdi {
    std::uint8_t pad0x00[0x10]; // +0x00..+0x0f padding (no observed access)
    std::uint16_t f10;          // +0x10: std::uint16_t RW
    std::uint8_t f12;           // +0x12: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rsi (== rcx->f0, a refcounted object).
// Observed accesses: f10 (16-byte atomic RW at 0x4def38e via lock inc word ptr),
// f12 (1-byte R at 0x4def393 via movzx).
#pragma pack(push, 1)
struct sub_4def2b0_rsi {
    std::uint8_t pad0x00[0x10]; // +0x00..+0x0f padding (no observed access)
    std::uint16_t f10;          // +0x10: std::uint16_t RW
    std::uint8_t f12;           // +0x12: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_4def2b0_rcx, f0) == 0x0, "sub_0x4def2b0 rcx+0x0 field");
static_assert(offsetof(sub_4def2b0_rcx, f10) == 0x10, "sub_0x4def2b0 rcx+0x10 field");
static_assert(offsetof(sub_4def2b0_rcx, f58) == 0x58, "sub_0x4def2b0 rcx+0x58 field");
static_assert(offsetof(sub_4def2b0_rcx, f60) == 0x60, "sub_0x4def2b0 rcx+0x60 field");
static_assert(offsetof(sub_4def2b0_rcx, fa0) == 0xa0, "sub_0x4def2b0 rcx+0xa0 field");
static_assert(offsetof(sub_4def2b0_rcx, fa8) == 0xa8, "sub_0x4def2b0 rcx+0xa8 field");
static_assert(offsetof(sub_4def2b0_rcx, f1b0) == 0x1b0, "sub_0x4def2b0 rcx+0x1b0 field");
static_assert(offsetof(sub_4def2b0_rcx, f1c0) == 0x1c0, "sub_0x4def2b0 rcx+0x1c0 field");
static_assert(offsetof(sub_4def2b0_rcx, f244) == 0x244, "sub_0x4def2b0 rcx+0x244 field");
static_assert(sizeof(sub_4def2b0_rcx) >= 0x245, "sub_0x4def2b0 rcx sizeof lower bound");

static_assert(offsetof(sub_4def2b0_rdx, f4) == 0x4, "sub_0x4def2b0 rdx+0x4 field");
static_assert(sizeof(sub_4def2b0_rdx) >= 0x8, "sub_0x4def2b0 rdx sizeof lower bound");

static_assert(offsetof(sub_4def2b0_rdi, f10) == 0x10, "sub_0x4def2b0 rdi+0x10 field");
static_assert(offsetof(sub_4def2b0_rdi, f12) == 0x12, "sub_0x4def2b0 rdi+0x12 field");
static_assert(sizeof(sub_4def2b0_rdi) >= 0x13, "sub_0x4def2b0 rdi sizeof lower bound");

static_assert(offsetof(sub_4def2b0_rsi, f10) == 0x10, "sub_0x4def2b0 rsi+0x10 field");
static_assert(offsetof(sub_4def2b0_rsi, f12) == 0x12, "sub_0x4def2b0 rsi+0x12 field");
static_assert(sizeof(sub_4def2b0_rsi) >= 0x13, "sub_0x4def2b0 rsi sizeof lower bound");

// Signature (x64 Microsoft ABI). The function returns 0 or 1 (eax, zero-extended).
// 0x4def2b0  push rsi; 0x4def2b1  push rdi; 0x4def2b2  push rbx; 0x4def2b3  sub rsp,0x20
uintptr_t sub_4def2b0(void* self);

} // namespace native::helpers
