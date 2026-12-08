#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

#pragma pack(push, 1)
// TLS-array entry reached through RCX at 0xa77c02: [gs:0x58 + ecx*8].
// Offsets and widths match the instruction operands of [0xa77be0, 0xa77d98).
struct sub_a77be0_rcx {
    std::uint8_t pad0x00[0x4];    // +0x00..+0x03 not accessed here
    std::int32_t f4;              // +0x4  R dword, signed compare with EAX at 0xa77c06 (jg)
    void* f8;                     // +0x8
    std::uint8_t f10;             // +0x10
    std::uint8_t pad0x11[0x1f];   // +0x11..+0x2f not accessed here
    std::uint8_t f30;             // +0x30
    std::uint8_t pad0x31[0xb6f];  // +0x31..+0xb9f not accessed here
    void* fba0;                   // +0xba0 R qword
    void* fba8;                   // +0xba8 R qword
    std::uint8_t pad0xbb0[0x8];   // +0xbb0..+0xbb7 not accessed here
    std::uint8_t fbb8;            // +0xbb8 R/W byte
};
#pragma pack(pop)

#pragma pack(push, 1)
// Object reached through RDX: [rsi+8] (RDX2 below). Fields f0/f8 mirror [rsi+8]/[rsi+0x10].
struct sub_a77be0_rdx {
    void* f0;   // +0x0 R/W qword ([rsi+8], also written through RDX2)
    void* f8;   // +0x8 R qword ([rsi+0x10], also written through RDX2+8)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Temporary R9 = [R8-0x10] in the scan loop at 0xa77c65; only [R9] is compared.
struct sub_a77be0_r9 {
    void* f0;   // +0x0 R qword ([r8-0x10] at 0xa77c69)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Return value of sub_a784c0 (RAX at 0xa77cb6..0xa77ce0).
struct sub_a77be0_rax {
    std::uint8_t pad0x00[0x8];
    std::int8_t f8;     // +0x8 R byte, sign-extended at 0xa77cd0
    std::uint8_t pad0x09[0x3];
    std::uint32_t fc;   // +0xc
    std::uint8_t f10;   // +0x10 R byte compared with 1 at 0xa77cb6
};
#pragma pack(pop)

#pragma pack(push, 1)
// Stack slots [rsp+0x20..0x38] stored before the sub_a785d0 call at 0xa77ce0.
struct sub_a77be0_rsp {
    std::uint8_t pad0x00[0x20];
    void* f20;   // +0x20 W RSI at 0xa77cbc
    void* f28;   // +0x28 W RDI at 0xa77cc1
    void* f30;   // +0x30 W RSI at 0xa77cc6
    void* f38;   // +0x38 W RDI at 0xa77ccb
};
#pragma pack(pop)

static_assert(offsetof(sub_a77be0_rcx, f4) == 0x4, "sub_0xa77be0 rcx+0x4 field");
static_assert(offsetof(sub_a77be0_rcx, f8) == 0x8, "sub_0xa77be0 rcx+0x8 field");
static_assert(offsetof(sub_a77be0_rcx, f10) == 0x10, "sub_0xa77be0 rcx+0x10 field");
static_assert(offsetof(sub_a77be0_rcx, f30) == 0x30, "sub_0xa77be0 rcx+0x30 field");
static_assert(offsetof(sub_a77be0_rcx, fba0) == 0xba0, "sub_0xa77be0 rcx+0xba0 field");
static_assert(offsetof(sub_a77be0_rcx, fba8) == 0xba8, "sub_0xa77be0 rcx+0xba8 field");
static_assert(offsetof(sub_a77be0_rcx, fbb8) == 0xbb8, "sub_0xa77be0 rcx+0xbb8 field");
static_assert(sizeof(sub_a77be0_rcx) >= 0xbb9, "sub_0xa77be0 rcx sizeof lower bound");

static_assert(offsetof(sub_a77be0_rdx, f0) == 0x0, "sub_0xa77be0 rdx+0x0 field");
static_assert(offsetof(sub_a77be0_rdx, f8) == 0x8, "sub_0xa77be0 rdx+0x8 field");
static_assert(sizeof(sub_a77be0_rdx) >= 0x10, "sub_0xa77be0 rdx sizeof lower bound");

static_assert(offsetof(sub_a77be0_r9, f0) == 0x0, "sub_0xa77be0 r9+0x0 field");
static_assert(sizeof(sub_a77be0_r9) >= 0x8, "sub_0xa77be0 r9 sizeof lower bound");

static_assert(offsetof(sub_a77be0_rax, f8) == 0x8, "sub_0xa77be0 rax+0x8 field");
static_assert(offsetof(sub_a77be0_rax, fc) == 0xc, "sub_0xa77be0 rax+0xc field");
static_assert(offsetof(sub_a77be0_rax, f10) == 0x10, "sub_0xa77be0 rax+0x10 field");
static_assert(sizeof(sub_a77be0_rax) >= 0x11, "sub_0xa77be0 rax sizeof lower bound");

static_assert(offsetof(sub_a77be0_rsp, f20) == 0x20, "sub_0xa77be0 rsp+0x20 field");
static_assert(offsetof(sub_a77be0_rsp, f28) == 0x28, "sub_0xa77be0 rsp+0x28 field");
static_assert(offsetof(sub_a77be0_rsp, f30) == 0x30, "sub_0xa77be0 rsp+0x30 field");
static_assert(offsetof(sub_a77be0_rsp, f38) == 0x38, "sub_0xa77be0 rsp+0x38 field");
static_assert(sizeof(sub_a77be0_rsp) >= 0x39, "sub_0xa77be0 rsp sizeof lower bound");

void* sub_a77be0(void* self, void* arg);

} // namespace native::helpers
