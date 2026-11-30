#pragma once

namespace native::helpers {

// State layouts for sub_c2981f0, taken from the instruction operands of
// [0xc2981f0, 0xc298320), Minecraft Windows 1.26.62.01. Every struct is packed so
// each field sits at the byte offset the exe uses; sizeof is a lower bound because
// the original objects may carry trailing padding.

// rcx (a0): the sorted table that is searched. Keys are 8 bytes wide, values 4.
#pragma pack(push, 1)
struct sub_c2981f0_rcx {
    std::uint8_t pad0x00[0x30];       // +0x00..+0x2f: not accessed by this function
    std::uint64_t* keys_begin;        // +0x30: first key             (R at 0xc2981fc, 8 bytes)
    std::uint64_t* keys_end;          // +0x38: one past last key     (R at 0xc298200, 8 bytes)
    std::uint8_t pad0x40[0x8];        // +0x40..+0x47: not accessed by this function
    std::uint8_t* values_begin;       // +0x48: value array base      (R at 0xc2982f9, 8 bytes)
    std::uint8_t* values_end;         // +0x50: value array end       (R at 0xc298302, 8 bytes)
};
#pragma pack(pop)

// rdx (a1): result written by the function; `value` is stored only on a hit.
#pragma pack(push, 1)
struct sub_c2981f0_rdx {
    std::int32_t value;               // +0x00: 32-bit result         (W at 0xc29831a, 4 bytes)
    std::uint8_t found;               // +0x04: 1 on hit, 0 otherwise (W at 0xc29830a, 1 byte)
};
#pragma pack(pop)

// r8 (a2): the key to look up; `mov r8,[r8]` loads it before the search.
#pragma pack(push, 1)
struct sub_c2981f0_r8 {
    std::uint64_t value;              // +0x00: search key            (R at 0xc298217, 8 bytes)
};
#pragma pack(pop)

// rsi: one 4-byte entry of the value array addressed through rcx+0x48.
#pragma pack(push, 1)
struct sub_c2981f0_rsi {
    std::int32_t value;               // +0x00: value array element   (R at 0xc298317, 4 bytes)
};
#pragma pack(pop)

static_assert(offsetof(sub_c2981f0_rcx, keys_begin) == 0x30, "sub_0xc2981f0 rcx+0x30 field");
static_assert(offsetof(sub_c2981f0_rcx, keys_end) == 0x38, "sub_0xc2981f0 rcx+0x38 field");
static_assert(offsetof(sub_c2981f0_rcx, values_begin) == 0x48, "sub_0xc2981f0 rcx+0x48 field");
static_assert(offsetof(sub_c2981f0_rcx, values_end) == 0x50, "sub_0xc2981f0 rcx+0x50 field");
static_assert(sizeof(sub_c2981f0_rcx) >= 0x58, "sub_0xc2981f0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2981f0_rdx, value) == 0x0, "sub_0xc2981f0 rdx+0x0 field");
static_assert(offsetof(sub_c2981f0_rdx, found) == 0x4, "sub_0xc2981f0 rdx+0x4 field");
static_assert(sizeof(sub_c2981f0_rdx) >= 0x5, "sub_0xc2981f0 rdx sizeof lower bound");

static_assert(offsetof(sub_c2981f0_r8, value) == 0x0, "sub_0xc2981f0 r8+0x0 field");
static_assert(sizeof(sub_c2981f0_r8) >= 0x8, "sub_0xc2981f0 r8 sizeof lower bound");

static_assert(offsetof(sub_c2981f0_rsi, value) == 0x0, "sub_0xc2981f0 rsi+0x0 field");
static_assert(sizeof(sub_c2981f0_rsi) >= 0x4, "sub_0xc2981f0 rsi sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = table, rdx = result, r8 = key pointer;
// rax is set to rdx at 0xc2981f9 and never rewritten, so the pointer to the
// result is returned.
sub_c2981f0_rdx* sub_c2981f0(sub_c2981f0_rcx* self, sub_c2981f0_rdx* out, const sub_c2981f0_r8* key_ptr);

} // namespace native::helpers
