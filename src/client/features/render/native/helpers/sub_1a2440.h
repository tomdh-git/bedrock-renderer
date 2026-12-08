#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout for sub_1a2440, reverse-engineered from the disassembly of
// [0x1a2440, 0x1a2676), Minecraft Windows 1.26.62.01. Offsets, widths and signedness
// are taken directly from the instruction operands. The object (base register
// rsi = rcx = self) is an aggregate of six 0x20-byte small-string members, each laid
// out as:
//   +0x00  void*     buffer pointer (read as a qword; reset clears a single byte)
//   +0x10  uint64_t  byte size   (write-only here; reset to 0)
//   +0x18  uint64_t  capacity   (read and compared with 0x10 to pick heap vs SSO;
//                                reset to 0xF)
// Member bases are 0x08, 0x28, 0x48, 0x68, 0x88, 0xa8 (str0..str5). The struct is
// packed so every declared field sits exactly at its observed offset.
#pragma pack(push, 1)
struct sub_1a2440_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)

    void*         str0_ptr;      // +0x08: buffer pointer  R 0x1a2611, W 0x1a2652 (byte 0)
    std::uint8_t  pad0x10[0x8];  // +0x10..+0x17 padding
    std::uint64_t str0_size;     // +0x18: byte size       W 0x1a2642 (=0)
    std::uint64_t str0_count;    // +0x20: capacity        R 0x1a2607, W 0x1a264a (=0xF)

    void*         str1_ptr;      // +0x28: buffer pointer  R 0x1a25c2, W 0x1a2603 (byte 0)
    std::uint8_t  pad0x30[0x8];  // +0x30..+0x37 padding
    std::uint64_t str1_size;     // +0x38: byte size       W 0x1a25f3 (=0)
    std::uint64_t str1_count;    // +0x40: capacity        R 0x1a25b8, W 0x1a25fb (=0xF)

    void*         str2_ptr;      // +0x48: buffer pointer  R 0x1a256f, W 0x1a25b4 (byte 0)
    std::uint8_t  pad0x50[0x8];  // +0x50..+0x57 padding
    std::uint64_t str2_size;     // +0x58: byte size       W 0x1a25a4 (=0)
    std::uint64_t str2_count;    // +0x60: capacity        R 0x1a2565, W 0x1a25ac (=0xF)

    void*         str3_ptr;      // +0x68: buffer pointer  R 0x1a2519, W 0x1a2561 (byte 0)
    std::uint8_t  pad0x70[0x8];  // +0x70..+0x77 padding
    std::uint64_t str3_size;     // +0x78: byte size       W 0x1a254e (=0)
    std::uint64_t str3_count;    // +0x80: capacity        R 0x1a250c, W 0x1a2556 (=0xF)

    void*         str4_ptr;      // +0x88: buffer pointer  R 0x1a24b7, W 0x1a2505 (byte 0)
    std::uint8_t  pad0x90[0x8];  // +0x90..+0x97 padding
    std::uint64_t str4_size;     // +0x98: byte size       W 0x1a24ef (=0)
    std::uint64_t str4_count;    // +0xa0: capacity        R 0x1a24aa, W 0x1a24fa (=0xF)

    void*         str5_ptr;      // +0xa8: buffer pointer  R 0x1a2455, W 0x1a24a3 (byte 0)
    std::uint8_t  pad0xb0[0x8];  // +0xb0..+0xb7 padding
    std::uint64_t str5_size;     // +0xb8: byte size       W 0x1a248d (=0)
    std::uint64_t str5_count;    // +0xc0: capacity        R 0x1a2448, W 0x1a2498 (=0xF)
};
#pragma pack(pop)

static_assert(offsetof(sub_1a2440_rcx, str0_ptr) == 0x08, "sub_0x1a2440 str0_ptr");
static_assert(offsetof(sub_1a2440_rcx, str0_size) == 0x18, "sub_0x1a2440 str0_size");
static_assert(offsetof(sub_1a2440_rcx, str0_count) == 0x20, "sub_0x1a2440 str0_count");
static_assert(offsetof(sub_1a2440_rcx, str1_ptr) == 0x28, "sub_0x1a2440 str1_ptr");
static_assert(offsetof(sub_1a2440_rcx, str1_size) == 0x38, "sub_0x1a2440 str1_size");
static_assert(offsetof(sub_1a2440_rcx, str1_count) == 0x40, "sub_0x1a2440 str1_count");
static_assert(offsetof(sub_1a2440_rcx, str2_ptr) == 0x48, "sub_0x1a2440 str2_ptr");
static_assert(offsetof(sub_1a2440_rcx, str2_size) == 0x58, "sub_0x1a2440 str2_size");
static_assert(offsetof(sub_1a2440_rcx, str2_count) == 0x60, "sub_0x1a2440 str2_count");
static_assert(offsetof(sub_1a2440_rcx, str3_ptr) == 0x68, "sub_0x1a2440 str3_ptr");
static_assert(offsetof(sub_1a2440_rcx, str3_size) == 0x78, "sub_0x1a2440 str3_size");
static_assert(offsetof(sub_1a2440_rcx, str3_count) == 0x80, "sub_0x1a2440 str3_count");
static_assert(offsetof(sub_1a2440_rcx, str4_ptr) == 0x88, "sub_0x1a2440 str4_ptr");
static_assert(offsetof(sub_1a2440_rcx, str4_size) == 0x98, "sub_0x1a2440 str4_size");
static_assert(offsetof(sub_1a2440_rcx, str4_count) == 0xa0, "sub_0x1a2440 str4_count");
static_assert(offsetof(sub_1a2440_rcx, str5_ptr) == 0xa8, "sub_0x1a2440 str5_ptr");
static_assert(offsetof(sub_1a2440_rcx, str5_size) == 0xb8, "sub_0x1a2440 str5_size");
static_assert(offsetof(sub_1a2440_rcx, str5_count) == 0xc0, "sub_0x1a2440 str5_count");
static_assert(sizeof(sub_1a2440_rcx) >= 0xc8, "sub_0x1a2440 sizeof lower bound");

// Signature (x64 Microsoft ABI): void sub_1a2440(void* self).
// Prologue: 0x1a2440 push rsi; 0x1a2441 sub rsp,0x30; 0x1a2445 mov rsi,rcx.
// Only rcx is consumed and the ret path does not define a return value.
void sub_1a2440(void* self);

} // namespace native::helpers
