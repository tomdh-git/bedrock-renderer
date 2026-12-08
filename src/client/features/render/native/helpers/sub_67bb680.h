#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::helpers {

// Typed state layout(s) for sub_67bb680, reverse-engineered from the disassembly
// of [0x67bb680, 0x67bb925). Offsets and widths come straight from the instruction
// operands ([proven] from the listing); field NAMES and MEANINGS are reverse-engineered.
// One struct per dereferenced base register; every field that is read or written is
// declared here with an offsetof static_assert. The structs are packed (#pragma pack(1))
// so each declared field sits exactly at its observed offset; sizeof is a lower bound,
// not an exact size, because the real object may have compiler-inserted alignment padding.

// Struct for base register rcx/rdi == dst (destination object).
// Last observed write at +0x190 (via [rdi+0x190]); frame home slots are separate.
#pragma pack(push, 1)
struct sub_67bb680_dst {
    std::uint16_t f0;                 // +0x000: u16  W (0x67bb6ad)
    std::uint8_t pad0x02[0x6];        // +0x002..0x007
    float f8;                         // +0x008: float W
    float f0c;                        // +0x00C: float W
    float f10;                        // +0x010: float W (also W at 0x67bb7ab via mov [rdi+0x18])
    float f14;                        // +0x014: float W
    float f18;                        // +0x018: float W
    float f1c;                        // +0x01C: float W
    float f20;                        // +0x020: float W
    float f24;                        // +0x024: float W
    float f28;                        // +0x028: float W
    float f2c;                        // +0x02C: float W
    float f30;                        // +0x030: float W
    float f34;                        // +0x034: float W
    float f38;                        // +0x038: float W
    float f3c;                        // +0x03C: float W
    float f40;                        // +0x040: float W
    float f44;                        // +0x044: float W
    std::uint8_t tag48;               // +0x048: u8   W (0x67bb6b0; 0x67bb7af)
    std::uint8_t pad0x49[0x7];        // +0x049..0x04F
    std::uint32_t f50;                // +0x050: u32  W (0x67bb7b4)
    std::uint8_t pad0x54[0x4];        // +0x054..0x057
    std::uint16_t f58;                // +0x058: u16  W (0x67bb7ba)
    std::uint8_t pad0x5A[0x6];        // +0x05A..0x05F
    std::uint8_t data60[0x10];        // +0x060..0x06F: 16 bytes W (movups from r9+0x00)
    std::uint32_t f70;                // +0x070: u32  W
    std::uint8_t f74;                 // +0x074: u8   W
    std::uint8_t pad0x75[0x3];        // +0x075..0x077
    float f78;                        // +0x078: float W
    float f7c;                        // +0x07C: float W
    float f80;                        // +0x080: float W
    float f84;                        // +0x084: float W
    std::uint8_t data88[0x10];        // +0x088..0x097: 16 bytes W (movups from r9+0x28)
    std::uint8_t data98[0x10];        // +0x098..0x0A7: 16 bytes W (movups from r9+0x38)
    // +0xA7 movups overlaps data98[15] + gap; covered via pointer arithmetic at 0xA7.
    std::uint8_t gapA8[0x10];         // +0x0A8..0x0B7: padding / overlaps unaligned 0xA7 write
    std::uint8_t dataB8[0x10];        // +0x0B8..0x0C7: 16 bytes W (movups from r8+0x00)
    std::uint8_t dataC8[0x10];        // +0x0C8..0x0D7: 16 bytes W (movups from r8+0x10)
    std::uint64_t fD8;                // +0x0D8: u64  W (mov [rdi+0xD8])
    std::uint8_t dataE0[0x10];        // +0x0E0..0x0EF: 16 bytes W (jump table on r8+0x38)
    std::uint8_t tagF0;               // +0x0F0: u8   W (0x67bb85d sets 0xFF; 0x67bb8c4 stores al)
    std::uint8_t pad0xF1[0x7];        // +0x0F1..0x0F7
    std::uint8_t dataF8[0x10];        // +0x0F8..0x107: 16 bytes W (movups from r8+0x40)
    std::uint64_t f108;               // +0x108: u64  W (mov [rdi+0x108])
    std::uint64_t f110;               // +0x110: u64  W (mov [rdi+0x110] via [rsi])
    std::uint8_t data118[0x78];       // +0x118..0x18F: 120 bytes W (sub_e869ff0 operates here)
    std::uint64_t f190;               // +0x190: u64  W (mov [rax+0x190], rax=rdi+0x190)
};
#pragma pack(pop)

// Struct for base register rdx/rsi (source object). Reads at +0x0, +0x8, +0x80.
#pragma pack(push, 1)
struct sub_67bb680_rdx {
    std::uint16_t f0;                 // +0x000: u16  R (0x67bb6aa via a8)
    std::uint8_t pad0x02[0x7E];       // +0x002..0x07F
    std::uint64_t f80;                // +0x080: u64  R/W (0x67bb8e1:R, 0x67bb912:W)
};
#pragma pack(pop)

// Struct for base register r8 (source object).
#pragma pack(push, 1)
struct sub_67bb680_r8 {
    std::uint8_t data00[0x10];        // +0x000..0x00F: 16 bytes R (movups from r8+0x00)
    std::uint8_t data10[0x10];        // +0x010..0x01F: 16 bytes R/W (movups r8+0x10; then zeroed)
    std::uint64_t f20;                // +0x020: u64  R
    std::uint64_t f28;                // +0x028: u64  R
    std::uint64_t f30;                // +0x030: u64  R
    std::uint8_t f38;                 // +0x038: u8   R (jump table index)
    std::uint8_t pad0x39[0x7];        // +0x039..0x03F
    std::uint8_t data40[0x10];        // +0x040..0x04F: 16 bytes R (movups from r8+0x40)
    std::uint64_t f50;                // +0x050: u64  R
};
#pragma pack(pop)

// Struct for base register r10/r9 (source object for first block). r9 == a4 == r10.
#pragma pack(push, 1)
struct sub_67bb680_r10 {
    std::uint8_t data00[0x10];        // +0x000..0x00F: 16 bytes R/W (movups r10+0x00; zeroed)
    float f10;                        // +0x010: float R/W (also written as qword 0 at +0x10)
    std::uint8_t pad0x14[0x4];        // +0x014..0x017
    float f18;                        // +0x018: float R
    float f1c;                        // +0x01C: float R
    float f20;                        // +0x020: float R
    float f24;                        // +0x024: float R
    float f28;                        // +0x028: float R
    float f2c;                        // +0x02C: float R
    float f30;                        // +0x030: float R
    float f34;                        // +0x034: float R
    float f38;                        // +0x038: float R
    float f3c;                        // +0x03C: float R
    std::uint8_t f40;                 // +0x040: u8   R (branch tag -> r11)
};
#pragma pack(pop)

struct sub_67bb680_rbp {
    std::uint8_t pad0x00[0x40];       // +0x000..0x03F
    void* f40;                        // +0x040: void* R -> rax  (5th stack arg a5)
    void* f48;                        // +0x048: void* R -> rcx  (6th stack arg a6)
    void* f50;                        // +0x050: void* R -> r10  (7th stack arg a7)
    void* f58;                        // +0x058: void* R -> rdx  (8th stack arg a8)
};

// Callee declaration (field-copy function, from CALLEES list at 0xE869FF0).
namespace native {
void* sub_e869ff0(void* a0, void* a1);
}

// Signature (x64 Microsoft ABI): rcx=self=dst, rdx=a2=rdx-state, r8=a3=r8-state,
// r9=a4=r10-state, 5th stack arg=a5 -> rax(f58 source), 6th=a6 -> rcx(f50 source),
// 7th=a7 -> r10(r10s object), 8th=a8 -> rdx(dx source). Returns RAX = dst (rdi).
uintptr_t sub_67bb680(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);

static_assert(offsetof(sub_67bb680_dst, f0) == 0x0, "sub_67bb680 dst f0");
static_assert(offsetof(sub_67bb680_dst, f8) == 0x8, "sub_67bb680 dst f8");
static_assert(offsetof(sub_67bb680_dst, f0c) == 0xC, "sub_67bb680 dst f0c");
static_assert(offsetof(sub_67bb680_dst, f10) == 0x10, "sub_67bb680 dst f10");
static_assert(offsetof(sub_67bb680_dst, f14) == 0x14, "sub_67bb680 dst f14");
static_assert(offsetof(sub_67bb680_dst, f18) == 0x18, "sub_67bb680 dst f18");
static_assert(offsetof(sub_67bb680_dst, f1c) == 0x1C, "sub_67bb680 dst f1c");
static_assert(offsetof(sub_67bb680_dst, f20) == 0x20, "sub_67bb680 dst f20");
static_assert(offsetof(sub_67bb680_dst, f24) == 0x24, "sub_67bb680 dst f24");
static_assert(offsetof(sub_67bb680_dst, f28) == 0x28, "sub_67bb680 dst f28");
static_assert(offsetof(sub_67bb680_dst, f2c) == 0x2C, "sub_67bb680 dst f2c");
static_assert(offsetof(sub_67bb680_dst, f30) == 0x30, "sub_67bb680 dst f30");
static_assert(offsetof(sub_67bb680_dst, f34) == 0x34, "sub_67bb680 dst f34");
static_assert(offsetof(sub_67bb680_dst, f38) == 0x38, "sub_67bb680 dst f38");
static_assert(offsetof(sub_67bb680_dst, f3c) == 0x3C, "sub_67bb680 dst f3c");
static_assert(offsetof(sub_67bb680_dst, f40) == 0x40, "sub_67bb680 dst f40");
static_assert(offsetof(sub_67bb680_dst, f44) == 0x44, "sub_67bb680 dst f44");
static_assert(offsetof(sub_67bb680_dst, tag48) == 0x48, "sub_67bb680 dst tag48");
static_assert(offsetof(sub_67bb680_dst, f50) == 0x50, "sub_67bb680 dst f50");
static_assert(offsetof(sub_67bb680_dst, f58) == 0x58, "sub_67bb680 dst f58");
static_assert(offsetof(sub_67bb680_dst, data60) == 0x60, "sub_67bb680 dst data60");
static_assert(offsetof(sub_67bb680_dst, f70) == 0x70, "sub_67bb680 dst f70");
static_assert(offsetof(sub_67bb680_dst, f74) == 0x74, "sub_67bb680 dst f74");
static_assert(offsetof(sub_67bb680_dst, f78) == 0x78, "sub_67bb680 dst f78");
static_assert(offsetof(sub_67bb680_dst, f7c) == 0x7C, "sub_67bb680 dst f7c");
static_assert(offsetof(sub_67bb680_dst, f80) == 0x80, "sub_67bb680 dst f80");
static_assert(offsetof(sub_67bb680_dst, f84) == 0x84, "sub_67bb680 dst f84");
static_assert(offsetof(sub_67bb680_dst, data88) == 0x88, "sub_67bb680 dst data88");
static_assert(offsetof(sub_67bb680_dst, data98) == 0x98, "sub_67bb680 dst data98");
static_assert(offsetof(sub_67bb680_dst, dataB8) == 0xB8, "sub_67bb680 dst dataB8");
static_assert(offsetof(sub_67bb680_dst, dataC8) == 0xC8, "sub_67bb680 dst dataC8");
static_assert(offsetof(sub_67bb680_dst, fD8) == 0xD8, "sub_67bb680 dst fD8");
static_assert(offsetof(sub_67bb680_dst, dataE0) == 0xE0, "sub_67bb680 dst dataE0");
static_assert(offsetof(sub_67bb680_dst, tagF0) == 0xF0, "sub_67bb680 dst tagF0");
static_assert(offsetof(sub_67bb680_dst, dataF8) == 0xF8, "sub_67bb680 dst dataF8");
static_assert(offsetof(sub_67bb680_dst, f108) == 0x108, "sub_67bb680 dst f108");
static_assert(offsetof(sub_67bb680_dst, f110) == 0x110, "sub_67bb680 dst f110");
static_assert(offsetof(sub_67bb680_dst, data118) == 0x118, "sub_67bb680 dst data118");
static_assert(offsetof(sub_67bb680_dst, f190) == 0x190, "sub_67bb680 dst f190");
static_assert(sizeof(sub_67bb680_dst) >= 0x191, "sub_67bb680 dst sizeof lower bound");

static_assert(offsetof(sub_67bb680_rdx, f0) == 0x0, "sub_67bb680 rdx f0");
static_assert(offsetof(sub_67bb680_rdx, f80) == 0x80, "sub_67bb680 rdx f80");
static_assert(sizeof(sub_67bb680_rdx) >= 0x88, "sub_67bb680 rdx sizeof lower bound");

static_assert(offsetof(sub_67bb680_r8, data00) == 0x0, "sub_67bb680 r8 data00");
static_assert(offsetof(sub_67bb680_r8, data10) == 0x10, "sub_67bb680 r8 data10");
static_assert(offsetof(sub_67bb680_r8, f20) == 0x20, "sub_67bb680 r8 f20");
static_assert(offsetof(sub_67bb680_r8, f28) == 0x28, "sub_67bb680 r8 f28");
static_assert(offsetof(sub_67bb680_r8, f30) == 0x30, "sub_67bb680 r8 f30");
static_assert(offsetof(sub_67bb680_r8, f38) == 0x38, "sub_67bb680 r8 f38");
static_assert(offsetof(sub_67bb680_r8, data40) == 0x40, "sub_67bb680 r8 data40");
static_assert(offsetof(sub_67bb680_r8, f50) == 0x50, "sub_67bb680 r8 f50");
static_assert(sizeof(sub_67bb680_r8) >= 0x58, "sub_67bb680 r8 sizeof lower bound");

static_assert(offsetof(sub_67bb680_r10, data00) == 0x0, "sub_67bb680 r10 data00");
static_assert(offsetof(sub_67bb680_r10, f10) == 0x10, "sub_67bb680 r10 f10");
static_assert(offsetof(sub_67bb680_r10, f18) == 0x18, "sub_67bb680 r10 f18");
static_assert(offsetof(sub_67bb680_r10, f1c) == 0x1C, "sub_67bb680 r10 f1c");
static_assert(offsetof(sub_67bb680_r10, f20) == 0x20, "sub_67bb680 r10 f20");
static_assert(offsetof(sub_67bb680_r10, f24) == 0x24, "sub_67bb680 r10 f24");
static_assert(offsetof(sub_67bb680_r10, f28) == 0x28, "sub_67bb680 r10 f28");
static_assert(offsetof(sub_67bb680_r10, f2c) == 0x2C, "sub_67bb680 r10 f2c");
static_assert(offsetof(sub_67bb680_r10, f30) == 0x30, "sub_67bb680 r10 f30");
static_assert(offsetof(sub_67bb680_r10, f34) == 0x34, "sub_67bb680 r10 f34");
static_assert(offsetof(sub_67bb680_r10, f38) == 0x38, "sub_67bb680 r10 f38");
static_assert(offsetof(sub_67bb680_r10, f3c) == 0x3C, "sub_67bb680 r10 f3c");
static_assert(offsetof(sub_67bb680_r10, f40) == 0x40, "sub_67bb680 r10 f40");
static_assert(sizeof(sub_67bb680_r10) >= 0x41, "sub_67bb680 r10 sizeof lower bound");

static_assert(offsetof(sub_67bb680_rbp, f40) == 0x40, "sub_67bb680 rbp f40");
static_assert(offsetof(sub_67bb680_rbp, f48) == 0x48, "sub_67bb680 rbp f48");
static_assert(offsetof(sub_67bb680_rbp, f50) == 0x50, "sub_67bb680 rbp f50");
static_assert(offsetof(sub_67bb680_rbp, f58) == 0x58, "sub_67bb680 rbp f58");
static_assert(sizeof(sub_67bb680_rbp) >= 0x60, "sub_67bb680 rbp sizeof lower bound");

} // namespace native::helpers
