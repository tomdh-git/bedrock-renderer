#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_bcd4d20, reverse-engineered from the disassembly
// of [0xbcd4d20, 0xbcd507f), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field NAMES are chosen to match the observed access patterns (pointer / array /
// header / counter / size / cap) and are not the original compiler names.

#pragma pack(push, 1)
struct sub_bcd4d20_state {
    void*   begin;   // +0x00: void*    R/W  (cited: R at 0xbcd4d33, W at 0xbcd5013)
    void*   end;     // +0x08: void*    R/W  (cited: R at 0xbcd4d89/0xbcd4eac/0xbcd4fae, W at 0xbcd5024)
    void*   cap;     // +0x10: void*    R/W  (cited: R at 0xbcd4d36/0xbcd4fe3, W at 0xbcd502b)
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd4d20_state, begin) == 0x00, "state+0x00");
static_assert(offsetof(sub_bcd4d20_state, end) == 0x08, "state+0x08");
static_assert(offsetof(sub_bcd4d20_state, cap) == 0x10, "state+0x10");
static_assert(sizeof(sub_bcd4d20_state) >= 0x18, "state sizeof lower bound");

// The object pointed to by r15 (an allocated block):
//   +0x00 u32  head (first dword, copied into dst header)
//   +0x08 u64  ptr[2]
//   +0x18 u64  len[2]
//   +0x28 u64  extra (copied into dst header)
//   +0x30 u64  ptr[2]
//   +0x40 u64  len[2]
//   +0x50 u64  ptr[2]
//   +0x60 u64  len[2]
//   +0x70 u64  tail
//   +0x78 u32  flag
//   +0x80 u8   mark
#pragma pack(push, 1)
struct sub_bcd4d20_block {
    std::uint32_t head;
    std::uint8_t  pad0x04[0x4];
    std::uint64_t ptr0[2];   // +0x08
    std::uint64_t len0[2];   // +0x18
    std::uint64_t extra;     // +0x28
    std::uint64_t ptr1[2];   // +0x30
    std::uint64_t len1[2];   // +0x40
    std::uint64_t ptr2[2];   // +0x50
    std::uint64_t len2[2];   // +0x60
    std::uint64_t tail;      // +0x70
    std::uint32_t flag;      // +0x78
    std::uint8_t  pad0x7c[0x4];
    std::uint8_t  mark;      // +0x80
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd4d20_block, head)  == 0x00, "block+0x00");
static_assert(offsetof(sub_bcd4d20_block, ptr0)  == 0x08, "block+0x08");
static_assert(offsetof(sub_bcd4d20_block, len0)  == 0x18, "block+0x18");
static_assert(offsetof(sub_bcd4d20_block, extra) == 0x28, "block+0x28");
static_assert(offsetof(sub_bcd4d20_block, ptr1)  == 0x30, "block+0x30");
static_assert(offsetof(sub_bcd4d20_block, len1)  == 0x40, "block+0x40");
static_assert(offsetof(sub_bcd4d20_block, ptr2)  == 0x50, "block+0x50");
static_assert(offsetof(sub_bcd4d20_block, len2)  == 0x60, "block+0x60");
static_assert(offsetof(sub_bcd4d20_block, tail)  == 0x70, "block+0x70");
static_assert(offsetof(sub_bcd4d20_block, flag)  == 0x78, "block+0x78");
static_assert(offsetof(sub_bcd4d20_block, mark)  == 0x80, "block+0x80");
static_assert(sizeof(sub_bcd4d20_block) >= 0x81, "block sizeof lower bound");

// Signature (x64 Microsoft ABI): first arg rcx = state object, second arg rdx = size.
// Returns rax = new end pointer value (uintptr_t).
uintptr_t sub_bcd4d20(sub_bcd4d20_state* self, uintptr_t size);

} // namespace native::helpers
