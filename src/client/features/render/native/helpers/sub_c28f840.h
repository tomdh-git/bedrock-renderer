#pragma once

namespace native::helpers {

// Stack frame for sub_c28f840 (rbp = rsp + 0x70); all fields are rsp-relative.
// Offsets/widths come straight from the instruction operands of [0xc28f840, 0xc28f952).
// Field NAMES and MEANINGS are best-effort; offsets and widths are fixed.
// [rbp-X] maps to struct offset 0x70 - X; [rsp+Y] maps to offset Y.
#pragma pack(push, 1)
struct sub_c28f840_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W  (R/W cited: 0xc28f938:W)
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding (no observed access)
    std::uint64_t f30;            // +0x30: std::uint64_t RW (R/W cited: 0xc28f8b6:W, 0xc28f8e1:R)
    std::uint32_t f38;            // +0x38: std::uint32_t W  (R/W cited: 0xc28f87b:W, 0xc28f8ba:W)
    std::uint8_t f3c;             // +0x3c: std::uint8_t W   (R/W cited: 0xc28f874:W) -- dword at rbp-0x35
    std::uint8_t f3d;             // +0x3d: std::uint8_t W   (R/W cited: 0xc28f8d6:W) -- byte at rbp-0x33
    std::uint8_t f3e;             // +0x3e: std::uint8_t W   (R/W cited: 0xc28f874:W) -- dword at rbp-0x35
    std::uint8_t pad0x3f[0x1];    // +0x3f padding (no observed access)
    std::uint64_t f40;            // +0x40: std::uint64_t RW (R/W cited: 0xc28f88c:W, 0xc28f8da:W)
    std::uint8_t f48[0x10];       // +0x48..+0x57: std::uint8_t RW (R/W cited: 0xc28f897:W, 0xc28f8fb:R) -- xmm at rbp-0x28
    std::uint64_t f58;            // +0x58: std::uint64_t W  (R/W cited: 0xc28f89b:W) -- qword at rbp-0x18
    std::uint64_t size;           // +0x60: std::uint64_t RW (R/W cited: 0xc28f8a3:W, 0xc28f8f1:R) -- qword at rbp-0x10
    std::uint32_t f68;            // +0x68: std::uint32_t RW (R/W cited: 0xc28f8ab:W, 0xc28f8d3:W) -- dword at rbp-8
    std::uint8_t pad0x6c[0x1];    // +0x6c padding (no observed access)
    std::uint8_t f6d;             // +0x6d: std::uint8_t W   (R/W cited: 0xc28f8b2:W) -- byte at rbp-3
    std::uint8_t pad0x6e[0x2];    // +0x6e..+0x6f padding (no observed access)
    std::uint64_t cookie;         // +0x70: std::uint64_t W  (R/W cited: 0xc28f84d:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_c28f840_rsp, f20) == 0x20, "sub_0xc28f840 rsp+0x20 field");
static_assert(offsetof(sub_c28f840_rsp, f30) == 0x30, "sub_0xc28f840 rsp+0x30 field");
static_assert(offsetof(sub_c28f840_rsp, f38) == 0x38, "sub_0xc28f840 rsp+0x38 field");
static_assert(offsetof(sub_c28f840_rsp, f3c) == 0x3c, "sub_0xc28f840 rsp+0x3c field");
static_assert(offsetof(sub_c28f840_rsp, f3d) == 0x3d, "sub_0xc28f840 rsp+0x3d field");
static_assert(offsetof(sub_c28f840_rsp, f3e) == 0x3e, "sub_0xc28f840 rsp+0x3e field");
static_assert(offsetof(sub_c28f840_rsp, f40) == 0x40, "sub_0xc28f840 rsp+0x40 field");
static_assert(offsetof(sub_c28f840_rsp, f48) == 0x48, "sub_0xc28f840 rsp+0x48 field");
static_assert(offsetof(sub_c28f840_rsp, f58) == 0x58, "sub_0xc28f840 rsp+0x58 field");
static_assert(offsetof(sub_c28f840_rsp, size) == 0x60, "sub_0xc28f840 rsp+0x60 field");
static_assert(offsetof(sub_c28f840_rsp, f68) == 0x68, "sub_0xc28f840 rsp+0x68 field");
static_assert(offsetof(sub_c28f840_rsp, f6d) == 0x6d, "sub_0xc28f840 rsp+0x6d field");
static_assert(offsetof(sub_c28f840_rsp, cookie) == 0x70, "sub_0xc28f840 rsp+0x70 field");
static_assert(sizeof(sub_c28f840_rsp) >= 0x78, "sub_0xc28f840 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self (saved to rsi, returned in rax), rdx=arg2 (saved to rdi),
// r8=arg3 (low 32 bits saved to ebx). Prologue: push rbp/rsi/rdi/rbx; sub rsp,0x78; lea rbp,[rsp+0x70].
void* sub_c28f840(void* self, void* arg2, std::uint32_t arg3);

} // namespace native::helpers
