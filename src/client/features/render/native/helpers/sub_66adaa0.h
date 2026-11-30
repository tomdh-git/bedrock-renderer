#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66adaa0, reverse-engineered from the disassembly
// of [0x66adaa0, 0x66add03), Minecraft Windows 1.26.62.01. [proven] offsets/widths come
// straight from the instruction operands; field NAMES/MEANINGS are [open].
// One struct per base register that is dereferenced. Packed so offsetof() matches the
// observed offsets exactly; sizeof is a lower bound.

// 6-byte entry written into the entry array at self + 0x00, one per set bit:
//   +0x00 r13b (switch case value), +0x01 r12b (from sub_5ac26d0 return),
//   +0x02 r8w (*u16(a1 + 2*bit + 2)), +0x04 dl, +0x05 dil
// Offset 3 is untouched padding.
#pragma pack(push, 1)
struct sub_66adaa0_entry {
    std::uint8_t caseValue;   // +0x00: u8 W  (R/W cited: 0x66adae3:W, 0x66adc60:R)
    std::uint8_t returnLow;   // +0x01: u8 W  (R/W cited: 0x66adae6:W)
    std::uint16_t handle;     // +0x02: u16 W (occupies +0x02..+0x03, R/W cited: 0x66adaea:W)
    std::uint8_t flagByte;    // +0x04: u8 W  (R/W cited: 0x66adaef:W)
    std::uint8_t flagBit0;    // +0x05: u8 W  (R/W cited: 0x66adaf2:W)
};
#pragma pack(pop)

// Struct for base register rcx (the 'self' / first argument).
//   +0x00..0x77: entry array (sub_66adaa0_entry[20])
//   +0x78: u64 count of entries written
//   +0x80: u16 = *u16(a1+0x20) (copied once in the prologue)
#pragma pack(push, 1)
struct sub_66adaa0_self {
    sub_66adaa0_entry entries[20];  // +0x00..+0x77 entry array (R/W)
    std::uint64_t count;            // +0x78: u64 R/W  (0x66adac4:W, 0x66adafa:R, 0x66adb05:W)
    std::uint16_t slotMask;         // +0x80: u16 W    (0x66adad0:W)
};
#pragma pack(pop)

// Struct for base register rdx/rsi (the second argument, a1).
//   +0x00: u16 bitmask tested bit-by-bit (0x66adb1c:R)
//   +0x20: u16 copied to self+0x80 (0x66adac0:R)
//   +0x22: u8 mask used with the lazy-init flag (0x66adbab:R)
//   +2*bit+2: u16 read per set bit (0x66adbf9:R, dynamic offset)
#pragma pack(push, 1)
struct sub_66adaa0_rdx {
    std::uint16_t bitMask;     // +0x00: u16 R  (0x66adb1c:R)
    std::uint8_t pad0x02[0x1E];  // +0x02..+0x1F no observed access
    std::uint16_t slotSource;  // +0x20: u16 R  (0x66adac0:R)
    std::uint8_t guardMask;    // +0x22: u8 R   (0x66adbab:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_66adaa0_entry, caseValue) == 0x0, "sub_0x66adaa0 entry+0x00 field");
static_assert(offsetof(sub_66adaa0_entry, returnLow) == 0x1, "sub_0x66adaa0 entry+0x01 field");
static_assert(offsetof(sub_66adaa0_entry, handle) == 0x2, "sub_0x66adaa0 entry+0x02 field");
static_assert(offsetof(sub_66adaa0_entry, flagByte) == 0x4, "sub_0x66adaa0 entry+0x04 field");
static_assert(offsetof(sub_66adaa0_entry, flagBit0) == 0x5, "sub_0x66adaa0 entry+0x05 field");
static_assert(sizeof(sub_66adaa0_entry) == 0x6, "sub_0x66adaa0 entry size");

static_assert(offsetof(sub_66adaa0_self, count) == 0x78, "sub_0x66adaa0 self+0x78 field");
static_assert(offsetof(sub_66adaa0_self, slotMask) == 0x80, "sub_0x66adaa0 self+0x80 field");
static_assert(sizeof(sub_66adaa0_self) >= 0x82, "sub_0x66adaa0 self sizeof lower bound");

static_assert(offsetof(sub_66adaa0_rdx, bitMask) == 0x0, "sub_0x66adaa0 rdx+0x0 field");
static_assert(offsetof(sub_66adaa0_rdx, slotSource) == 0x20, "sub_0x66adaa0 rdx+0x20 field");
static_assert(offsetof(sub_66adaa0_rdx, guardMask) == 0x22, "sub_0x66adaa0 rdx+0x22 field");
static_assert(sizeof(sub_66adaa0_rdx) >= 0x23, "sub_0x66adaa0 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = self, rdx = a1. Returns self in rax.
//   0x66adaa0  push rbp; 0x66adaa1  push r15; ...
uintptr_t sub_66adaa0(void* self, void* a1);

} // namespace native::helpers
