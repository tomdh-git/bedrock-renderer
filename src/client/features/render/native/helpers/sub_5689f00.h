#pragma once

namespace native::helpers {

// sub_5689f00 operates on three arrays (a0=rcx, a1=rdx, a2=r8) of 0x18-byte
// elements. Every element access in the listing is at +0x00 (signed 64-bit key,
// compared with jge/jl), +0x08 and +0x10 (copied verbatim during a 24-byte swap).
#pragma pack(push, 1)
struct sub_5689f00_elem {
    std::int64_t  key;   // +0x00: signed 64-bit sort key (cmp/jge/jl)
    std::uint64_t f8;    // +0x08: copied verbatim on swap
    std::uint64_t f10;   // +0x10: copied verbatim on swap
};
#pragma pack(pop)

// Stack scratch frame: a 16-byte spill at +0x20, an 8-byte spill at +0x30 and the
// security-cookie copy at +0x38 (movups/movaps spills and the cookie xor rsp).
#pragma pack(push, 1)
struct sub_5689f00_rsp {
    std::uint8_t  pad0x00[0x20];  // +0x00..+0x1f: no observed access
    std::uint8_t  f20[16];        // +0x20..+0x2f: 16-byte swap spill
    std::uint64_t f30;            // +0x30: 8-byte swap spill
    std::uint64_t f38;            // +0x38: cookie ^ rsp
};
#pragma pack(pop)

static_assert(offsetof(sub_5689f00_elem, key) == 0x0, "sub_0x5689f00 elem+0x0 key");
static_assert(offsetof(sub_5689f00_elem, f8)  == 0x8, "sub_0x5689f00 elem+0x8 field");
static_assert(offsetof(sub_5689f00_elem, f10) == 0x10, "sub_0x5689f00 elem+0x10 field");
static_assert(sizeof(sub_5689f00_elem) >= 0x18, "sub_0x5689f00 elem sizeof lower bound");

static_assert(offsetof(sub_5689f00_rsp, f20) == 0x20, "sub_0x5689f00 rsp+0x20 field");
static_assert(offsetof(sub_5689f00_rsp, f30) == 0x30, "sub_0x5689f00 rsp+0x30 field");
static_assert(offsetof(sub_5689f00_rsp, f38) == 0x38, "sub_0x5689f00 rsp+0x38 field");
static_assert(sizeof(sub_5689f00_rsp) >= 0x40, "sub_0x5689f00 rsp sizeof lower bound");

// x64 Microsoft ABI: three pointer arguments (rcx, rdx, r8), void return.
// 0x5689f00  push rsi; 0x5689f01  sub rsp,0x40; 0x5689f05  mov rax,[0x1230A0C0]
void sub_5689f00(void* a0, void* a1, void* a2);

} // namespace native::helpers