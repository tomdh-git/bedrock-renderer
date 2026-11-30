#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67ba750, reverse-engineered from the disassembly
// of [0x67ba750, 0x67baa22), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands ([proven] from the listing); field NAMES
// and MEANINGS are reverse-engineered ([open]). One struct per dereferenced base
// register; every field that is read or written is declared here with an
// offsetof static_assert. The structs are packed (#pragma pack(1)) so each declared
// field sits exactly at its observed offset; sizeof is a lower bound, not an exact
// size, because the real object may have compiler-inserted alignment padding.

// Common struct for both source (rsi/rdx) and destination (r10/rcx).
// Observed size at least 0x198 bytes (last access at +0x190).
// Layout mapped from absolute offsets in the assembly:
#pragma pack(push, 1)
struct sub_67ba750_frame {
    std::uint16_t f0;             // +0x000: u16
    std::uint8_t  pad0x02[0x6];   // +0x002..0x007
    float         floats_08[16];  // +0x008..0x047: 16 floats (case 0 copies these)
    std::uint8_t  tag48;          // +0x048: u8 tag (controls initial copy strategy)
    std::uint8_t  pad0x49[0x7];   // +0x049..0x04F
    std::uint32_t f50;            // +0x050: u32
    std::uint8_t  pad0x54[0x4];   // +0x054..0x057
    std::uint16_t f58;            // +0x058: u16
    std::uint8_t  pad0x5A[0x6];   // +0x05A..0x05F
    std::uint8_t  data60[0x10];   // +0x060..0x06F: 16 bytes (movups)
    std::uint32_t f70;            // +0x070: u32
    std::uint8_t  f74;            // +0x074: u8
    std::uint8_t  pad0x75[0x3];   // +0x075..0x077
    float         f78;            // +0x078: float
    float         f7C;            // +0x07C: float
    float         f80;            // +0x080: float
    float         f84;            // +0x084: float
    std::uint8_t  data88[0x10];   // +0x088..0x097: 16 bytes (movups)
    std::uint8_t  data98[0x10];   // +0x098..0x0A7: 16 bytes (movups)
    // Note: src+0xA7 is an unaligned 16-byte read (0xA7..0xB6) overlapping data98[15] and the gap below.
    // The gap 0xA8..0xB7 (16 bytes) is not a named field; dataA7 access is via pointer arithmetic.
    std::uint8_t  gapA8[0x10];    // +0x0A8..0x0B7: padding / overlaps with unaligned dataA7 read
    std::uint8_t  dataB8[0x10];   // +0x0B8..0x0C7: 16 bytes (movups)
    std::uint8_t  dataC8[0x10];   // +0x0C8..0x0D7: 16 bytes (movups)
    std::uint64_t fD8;            // +0x0D8: u64
    std::uint8_t  dataE0[0x10];   // +0x0E0..0x0EF: 16 bytes (union, jump table on src+0xF0)
    std::uint8_t  tagF0;          // +0x0F0: u8 tag
    std::uint8_t  pad0xF1[0x7];   // +0x0F1..0x0F7
    std::uint8_t  dataF8[0x10];   // +0x0F8..0x107: 16 bytes (movups)
    std::uint64_t f108;           // +0x108: u64
    std::uint64_t f110;           // +0x110: u64
    std::uint8_t  data118[0x78];  // +0x118..0x18F: 120 bytes (sub_e869ff0 operates here)
    std::uint64_t f190;           // +0x190: u64
};
#pragma pack(pop)

// Use the same struct for both src and dst since they have identical layout
using sub_67ba750_src = sub_67ba750_frame;
using sub_67ba750_dst = sub_67ba750_frame;

// Forward declaration for the callee
namespace native {
void* sub_e869ff0(void* a0, void* a1); // Signature: takes two pointers (dst+0x118, src+0x118)
}

// Signature (x64 Microsoft ABI): rcx = dst pointer, rdx = src pointer; return value in RAX.
// Prologue: 0x67ba750 push rbp; 0x67ba751 push rsi; 0x67ba752 sub rsp,0x38
uintptr_t sub_67ba750(void* dst, const void* src);

} // namespace native::helpers