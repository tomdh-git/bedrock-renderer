#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Stack frame for sub_c28f710 (rbp = rsp + 0x70); all fields are rsp-relative.
// Offsets/widths come straight from the instruction operands of [0xc28f710, 0xc28f805).
// Field NAMES and MEANINGS are best-effort; offsets and widths are fixed.
#pragma pack(push, 1)
struct sub_c28f710_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W  (R/W cited: 0xc28f7eb:W)
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding (no observed access)
    std::uint64_t f30;            // +0x30: std::uint64_t W  (R/W cited: 0xc28f770:W)
    std::uint32_t f38;            // +0x38: std::uint32_t W  (R/W cited: 0xc28f735:W, 0xc28f774:W)
    std::uint8_t f3c;             // +0x3c: std::uint8_t W   (R/W cited: 0xc28f72e:W)
    std::uint8_t f3d;             // +0x3d: std::uint8_t W   (R/W cited: 0xc28f72e:W, 0xc28f790:W)
    std::uint8_t f3e;             // +0x3e: std::uint8_t W   (R/W cited: 0xc28f72e:W)
    std::uint8_t pad0x3f[0x1];    // +0x3f padding (no observed access)
    std::uint64_t f40;            // +0x40: std::uint64_t RW (R/W cited: 0xc28f746:W, 0xc28f7bf:R)
    std::uint8_t f48[0x10];       // +0x48..+0x57: std::uint8_t RW (R/W cited: 0xc28f751:W, 0xc28f7ae:R)
    std::uint64_t f58;            // +0x58: std::uint64_t W  (R/W cited: 0xc28f755:W)
    std::uint64_t size;           // +0x60: std::uint64_t RW (R/W cited: 0xc28f75d:W, 0xc28f7a4:R)
    std::uint32_t f68;            // +0x68: std::uint32_t W  (R/W cited: 0xc28f765:W, 0xc28f78d:W)
    std::uint8_t pad0x6c[0x1];    // +0x6c padding (no observed access)
    std::uint8_t f6d;             // +0x6d: std::uint8_t W   (R/W cited: 0xc28f76c:W)
    std::uint8_t pad0x6e[0x2];    // +0x6e..+0x6f padding (no observed access)
    std::uint64_t cookie;         // +0x70: std::uint64_t W  (R/W cited: 0xc28f71d:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_c28f710_rsp, f20) == 0x20, "sub_0xc28f710 rsp+0x20 field");
static_assert(offsetof(sub_c28f710_rsp, f30) == 0x30, "sub_0xc28f710 rsp+0x30 field");
static_assert(offsetof(sub_c28f710_rsp, f38) == 0x38, "sub_0xc28f710 rsp+0x38 field");
static_assert(offsetof(sub_c28f710_rsp, f3c) == 0x3c, "sub_0xc28f710 rsp+0x3c field");
static_assert(offsetof(sub_c28f710_rsp, f3d) == 0x3d, "sub_0xc28f710 rsp+0x3d field");
static_assert(offsetof(sub_c28f710_rsp, f3e) == 0x3e, "sub_0xc28f710 rsp+0x3e field");
static_assert(offsetof(sub_c28f710_rsp, f40) == 0x40, "sub_0xc28f710 rsp+0x40 field");
static_assert(offsetof(sub_c28f710_rsp, f48) == 0x48, "sub_0xc28f710 rsp+0x48 field");
static_assert(offsetof(sub_c28f710_rsp, f58) == 0x58, "sub_0xc28f710 rsp+0x58 field");
static_assert(offsetof(sub_c28f710_rsp, size) == 0x60, "sub_0xc28f710 rsp+0x60 field");
static_assert(offsetof(sub_c28f710_rsp, f68) == 0x68, "sub_0xc28f710 rsp+0x68 field");
static_assert(offsetof(sub_c28f710_rsp, f6d) == 0x6d, "sub_0xc28f710 rsp+0x6d field");
static_assert(offsetof(sub_c28f710_rsp, cookie) == 0x70, "sub_0xc28f710 rsp+0x70 field");
static_assert(sizeof(sub_c28f710_rsp) >= 0x78, "sub_0xc28f710 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=a1 (saved to rsi, returned in rax), rdx=a2 (saved to rdi),
// r8=a3 (low 32 bits saved to ebx). Prologue: push rbp/rsi/rdi/rbx; sub rsp,0x78.
uintptr_t sub_c28f710(void* a1, void* a2, void* a3);

} // namespace native::helpers
