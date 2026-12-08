#pragma once

namespace native::helpers {

// Stack frame for sub_c28f5e0 (rbp = rsp + 0x70); all fields are rsp-relative.
// Offsets/widths come straight from the instruction operands of [0xc28f5e0, 0xc28f6dc).
// Field NAMES and MEANINGS are best-effort; offsets and widths are fixed.
#pragma pack(push, 1)
struct sub_c28f5e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W  (R/W cited: 0xc28f6c2:W)
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding (no observed access)
    std::uint64_t f30;            // +0x30: std::uint64_t W  (R/W cited: 0xc28f616:W)
    std::uint32_t f38;            // +0x38: std::uint32_t W  (R/W cited: 0xc28f605:W, 0xc28f644:W)
    std::uint8_t f3c;             // +0x3c: std::uint8_t W   (R/W cited: 0xc28f5fe:W, 0xc28f660:W)
    std::uint8_t f3d;             // +0x3d: std::uint8_t W   (R/W cited: 0xc28f660:W)
    std::uint8_t f3e;             // +0x3e: std::uint8_t W   (R/W cited: 0xc28f63c:W)
    std::uint8_t pad0x3f[0x1];    // +0x3f padding (no observed access)
    std::uint64_t f40;            // +0x40: std::uint64_t RW (R/W cited: 0xc28f640:W, 0xc28f67b:R)
    std::uint8_t f48[0x10];       // +0x48..+0x57: std::uint8_t RW (R/W cited: 0xc28f61a:W, 0xc28f685:R)
    std::uint64_t f58;            // +0x58: std::uint64_t W  (R/W cited: 0xc28f625:W)
    std::uint64_t size;           // +0x60: std::uint64_t RW (R/W cited: 0xc28f62d:W, 0xc28f67b:R)
    std::uint32_t f68;            // +0x68: std::uint32_t W  (R/W cited: 0xc28f635:W, 0xc28f65d:W)
    std::uint8_t pad0x6c[0x1];    // +0x6c padding (no observed access)
    std::uint8_t f6d;             // +0x6d: std::uint8_t W   (R/W cited: 0xc28f63c:W)
    std::uint8_t pad0x6e[0x2];    // +0x6e..+0x6f padding (no observed access)
    std::uint64_t cookie;         // +0x70: std::uint64_t W  (R/W cited: 0xc28f5ed:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_c28f5e0_rsp, f20) == 0x20, "sub_0xc28f5e0 rsp+0x20 field");
static_assert(offsetof(sub_c28f5e0_rsp, f30) == 0x30, "sub_0xc28f5e0 rsp+0x30 field");
static_assert(offsetof(sub_c28f5e0_rsp, f38) == 0x38, "sub_0xc28f5e0 rsp+0x38 field");
static_assert(offsetof(sub_c28f5e0_rsp, f3c) == 0x3c, "sub_0xc28f5e0 rsp+0x3c field");
static_assert(offsetof(sub_c28f5e0_rsp, f3d) == 0x3d, "sub_0xc28f5e0 rsp+0x3d field");
static_assert(offsetof(sub_c28f5e0_rsp, f3e) == 0x3e, "sub_0xc28f5e0 rsp+0x3e field");
static_assert(offsetof(sub_c28f5e0_rsp, f40) == 0x40, "sub_0xc28f5e0 rsp+0x40 field");
static_assert(offsetof(sub_c28f5e0_rsp, f48) == 0x48, "sub_0xc28f5e0 rsp+0x48 field");
static_assert(offsetof(sub_c28f5e0_rsp, f58) == 0x58, "sub_0xc28f5e0 rsp+0x58 field");
static_assert(offsetof(sub_c28f5e0_rsp, size) == 0x60, "sub_0xc28f5e0 rsp+0x60 field");
static_assert(offsetof(sub_c28f5e0_rsp, f68) == 0x68, "sub_0xc28f5e0 rsp+0x68 field");
static_assert(offsetof(sub_c28f5e0_rsp, f6d) == 0x6d, "sub_0xc28f5e0 rsp+0x6d field");
static_assert(offsetof(sub_c28f5e0_rsp, cookie) == 0x70, "sub_0xc28f5e0 rsp+0x70 field");
static_assert(sizeof(sub_c28f5e0_rsp) >= 0x78, "sub_0xc28f5e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=a1 (saved to rsi, returned in rax), rdx=a2 (saved to rdi),
// r8=a3 (low 32 bits saved to ebx). Prologue: push rbp/rsi/rdi/rbx; sub rsp,0x78.
uintptr_t sub_c28f5e0(void* a1, void* a2, std::uint32_t a3);

} // namespace native::helpers
