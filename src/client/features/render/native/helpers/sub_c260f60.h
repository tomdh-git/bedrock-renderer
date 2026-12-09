#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c260f60, reverse-engineered from the disassembly
// of [0xc260f60, 0xc261386), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. Fields sit at their observed
// offsets (#pragma pack(1)) with offsetof() static_asserts verifying every access.

#pragma pack(push, 1)
struct sub_c260f60_rcx {
    std::uint8_t f0;                 // +0x00: placeholder (no direct self+0x00 access)
    std::uint8_t pad0x01[0x3];       // +0x01..+0x03 padding
    std::uint8_t f4;                 // +0x04: placeholder (no direct self+0x04 access)
    std::uint8_t pad0x05[0x8b];      // +0x05..+0x8f padding
    std::uint64_t f90;               // +0x90: std::uint64_t R (0xc261114, 0xc261142, 0xc261160, 0xc261177, 0xc2611a9)
    std::uint8_t pad0x98[0x268];     // +0x98..+0x2ff padding
    std::uint8_t f300;               // +0x300: embedded _Mtx base (0xc26111b)
    std::uint8_t pad0x301[0x4b];     // +0x301..+0x34b padding
    std::uint32_t f34c;              // +0x34c: std::uint32_t R/W _Mtx state (0xc261132:R, 0xc2612f1:W)
    std::uint8_t f350;               // +0x350: embedded _Cnd base (0xc26114e)
    std::uint8_t pad0x351[0x67];     // +0x351..+0x3b7 padding
    std::uint32_t* f3b8;             // +0x3b8: std::uint32_t* R waiters begin (0xc260fd7, 0xc260fec)
    std::uint32_t* f3c0;             // +0x3c0: std::uint32_t* R waiters end (0xc260fde, 0xc260ff3)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c260f60_rbp {
    std::uint8_t f0;
    std::uint8_t pad0x01[0x7];
    std::uint64_t f8;
    std::uint8_t f10;
    std::uint8_t pad0x11[0xf];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    std::uint64_t f28;
    std::uint8_t pad0x30[0x8];
    std::uint64_t f38;
    std::uint64_t f40;
    std::uint8_t f48;
    std::uint8_t pad0x49[0x7];
    std::uint64_t f50;
    std::uint64_t f58;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c260f60_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint32_t f20;
    std::uint8_t pad0x24[0x4];
    std::uint8_t f28;
    std::uint8_t pad0x29[0x57];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_c260f60_rcx, f0) == 0x0, "sub_0xc260f60 rcx+0x0 field");
static_assert(offsetof(sub_c260f60_rcx, f4) == 0x4, "sub_0xc260f60 rcx+0x4 field");
static_assert(offsetof(sub_c260f60_rcx, f90) == 0x90, "sub_0xc260f60 rcx+0x90 field");
static_assert(offsetof(sub_c260f60_rcx, f300) == 0x300, "sub_0xc260f60 rcx+0x300 field");
static_assert(offsetof(sub_c260f60_rcx, f34c) == 0x34c, "sub_0xc260f60 rcx+0x34c field");
static_assert(offsetof(sub_c260f60_rcx, f350) == 0x350, "sub_0xc260f60 rcx+0x350 field");
static_assert(offsetof(sub_c260f60_rcx, f3b8) == 0x3b8, "sub_0xc260f60 rcx+0x3b8 field");
static_assert(offsetof(sub_c260f60_rcx, f3c0) == 0x3c0, "sub_0xc260f60 rcx+0x3c0 field");
static_assert(sizeof(sub_c260f60_rcx) >= 0x3c8, "sub_0xc260f60 rcx sizeof lower bound");

static_assert(offsetof(sub_c260f60_rbp, f0) == 0x0, "sub_0xc260f60 rbp+0x0 field");
static_assert(offsetof(sub_c260f60_rbp, f8) == 0x8, "sub_0xc260f60 rbp+0x8 field");
static_assert(offsetof(sub_c260f60_rbp, f10) == 0x10, "sub_0xc260f60 rbp+0x10 field");
static_assert(offsetof(sub_c260f60_rbp, f20) == 0x20, "sub_0xc260f60 rbp+0x20 field");
static_assert(offsetof(sub_c260f60_rbp, f28) == 0x28, "sub_0xc260f60 rbp+0x28 field");
static_assert(offsetof(sub_c260f60_rbp, f38) == 0x38, "sub_0xc260f60 rbp+0x38 field");
static_assert(offsetof(sub_c260f60_rbp, f40) == 0x40, "sub_0xc260f60 rbp+0x40 field");
static_assert(offsetof(sub_c260f60_rbp, f48) == 0x48, "sub_0xc260f60 rbp+0x48 field");
static_assert(offsetof(sub_c260f60_rbp, f50) == 0x50, "sub_0xc260f60 rbp+0x50 field");
static_assert(offsetof(sub_c260f60_rbp, f58) == 0x58, "sub_0xc260f60 rbp+0x58 field");
static_assert(sizeof(sub_c260f60_rbp) >= 0x60, "sub_0xc260f60 rbp sizeof lower bound");

static_assert(offsetof(sub_c260f60_rsp, f20) == 0x20, "sub_0xc260f60 rsp+0x20 field");
static_assert(offsetof(sub_c260f60_rsp, f28) == 0x28, "sub_0xc260f60 rsp+0x28 field");
static_assert(offsetof(sub_c260f60_rsp, f80) == 0x80, "sub_0xc260f60 rsp+0x80 field");
static_assert(sizeof(sub_c260f60_rsp) >= 0x81, "sub_0xc260f60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self (sub_c260f60_rcx*).
// Returns RAX as observed at the epilogue: `sete al` at 0xc2611d1 only overwrites AL,
// so the high bytes come from the last call before the epilogue and AL = (self->f90 == 0).
uintptr_t sub_c260f60(sub_c260f60_rcx* self);

} // namespace native::helpers
