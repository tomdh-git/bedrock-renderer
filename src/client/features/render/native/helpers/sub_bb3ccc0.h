#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bb3ccc0, reverse-engineered from the disassembly
// of [0xbb3ccc0, 0xbb3cd92), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands.
// One struct per base register that is dereferenced (rcx/rdx/r8 and the result
// pointer in rax). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the caller's "self" object).
#pragma pack(push, 1)
struct sub_bb3ccc0_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;                    // +0x08: array header address (0xbb3ccdb: lea rdx,[rcx+8])
    void* f10;                   // +0x10: compared with result.f0 (0xbb3cd24: cmp rcx,[rdi+0x10])
    std::uint8_t pad0x18[0x10];  // +0x18..+0x27 padding
    void* f28;                   // +0x28: fallback pointer (0xbb3cd18: mov rdx,[rdi+0x28])
};
#pragma pack(pop)

// Struct for base register rdx (the function's a1 output slot).
#pragma pack(push, 1)
struct sub_bb3ccc0_rdx {
    std::uint64_t f0[2];         // +0x00..+0x0f: zeroed (0xbb3cd3f) then result pointer/ref (0xbb3cd5a)
    std::uint8_t f10;            // +0x10: success flag (0xbb3cd63)
};
#pragma pack(pop)

// Struct for base register r8 (the function's a2 input).
#pragma pack(push, 1)
struct sub_bb3ccc0_r8 {
    void* f0;                    // +0x00: read at 0xbb3ccdf (mov rax,[r8])
};
#pragma pack(pop)

// Struct for the pointer returned by sub_bc090b0 (base register rax).
#pragma pack(push, 1)
struct sub_bb3ccc0_rax {
    void* f0;                    // +0x00: read at 0xbb3cd57 (mov rax,[rax])
    void* f8;                    // +0x08: read at 0xbb3cd42 / 0xbb3cd4f
};
#pragma pack(pop)

// Struct for the stack frame of this function.
#pragma pack(push, 1)
struct sub_bb3ccc0_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding
    void* f20;                   // +0x20: key payload (0xbb3cce2 W, 0xbb3ccf1 R)
    std::uint8_t f28;            // +0x28: key flag (0xbb3cce7 W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding
    void* f30;                   // +0x30: sub_bc090b0 output.f0 (0xbb3ccfb R)
    void* f38;                   // +0x38: sub_bc090b0 output.f8 (0xbb3cd00 R)
    void* f40;                   // +0x40: sub_bc090b0 output.f10 (0xbb3cd05 R)
    void* f48;                   // +0x48: sub_bc090b0 output.f18 (0xbb3cd0d R)
    std::uintptr_t f50;          // +0x50: saved stack cookie (0xbb3ccd6 W, 0xbb3cd66 R)
};
#pragma pack(pop)

static_assert(offsetof(sub_bb3ccc0_rcx, f8) == 0x8, "sub_0xbb3ccc0 rcx+0x8 field");
static_assert(offsetof(sub_bb3ccc0_rcx, f10) == 0x10, "sub_0xbb3ccc0 rcx+0x10 field");
static_assert(offsetof(sub_bb3ccc0_rcx, f28) == 0x28, "sub_0xbb3ccc0 rcx+0x28 field");
static_assert(sizeof(sub_bb3ccc0_rcx) >= 0x30, "sub_0xbb3ccc0 rcx sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_rdx, f0) == 0x0, "sub_0xbb3ccc0 rdx+0x0 field");
static_assert(offsetof(sub_bb3ccc0_rdx, f10) == 0x10, "sub_0xbb3ccc0 rdx+0x10 field");
static_assert(sizeof(sub_bb3ccc0_rdx) >= 0x11, "sub_0xbb3ccc0 rdx sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_r8, f0) == 0x0, "sub_0xbb3ccc0 r8+0x0 field");
static_assert(sizeof(sub_bb3ccc0_r8) >= 0x8, "sub_0xbb3ccc0 r8 sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_rax, f0) == 0x0, "sub_0xbb3ccc0 rax+0x0 field");
static_assert(offsetof(sub_bb3ccc0_rax, f8) == 0x8, "sub_0xbb3ccc0 rax+0x8 field");
static_assert(sizeof(sub_bb3ccc0_rax) >= 0x10, "sub_0xbb3ccc0 rax sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_rsp, f20) == 0x20, "sub_0xbb3ccc0 rsp+0x20 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f28) == 0x28, "sub_0xbb3ccc0 rsp+0x28 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f30) == 0x30, "sub_0xbb3ccc0 rsp+0x30 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f38) == 0x38, "sub_0xbb3ccc0 rsp+0x38 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f40) == 0x40, "sub_0xbb3ccc0 rsp+0x40 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f48) == 0x48, "sub_0xbb3ccc0 rsp+0x48 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f50) == 0x50, "sub_0xbb3ccc0 rsp+0x50 field");
static_assert(sizeof(sub_bb3ccc0_rsp) >= 0x58, "sub_0xbb3ccc0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - matches the prologue: rcx, rdx, r8, r9
// 0xbb3ccc0  push rsi; 0xbb3ccc1  push rdi; 0xbb3ccc2  sub rsp,0x58; 0xbb3ccc6  mov rsi,rdx
std::uintptr_t sub_bb3ccc0(sub_bb3ccc0_rcx* self, sub_bb3ccc0_rdx* a1, const sub_bb3ccc0_r8* a2, std::uint8_t a3);

} // namespace native::helpers
