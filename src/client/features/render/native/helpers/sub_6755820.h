#pragma once

namespace native::helpers {

// Typed state layout for sub_6755820, reverse-engineered from the disassembly of
// [0x6755820, 0x67559c9), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands. The function is a destructor: it releases
// several owning pointers (each with an inline SSO buffer) and resets two strings.
// The struct is packed so every declared field sits at its observed offset and
// offsetof() matches it; the real object may carry compiler-inserted alignment
// padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_6755820_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot 4  (0x6755841:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding
    std::uint8_t f20;   // +0x20: std::uint8_t R // inline SSO buffer for f58  (0x675598a:R)
    std::uint8_t pad0x21[0x37];   // +0x21..+0x57 padding
    void* f58;   // +0x58: void* R/W // owning pointer, inline buffer at f20  (0x6755981:R, 0x67559a1:W)
    std::uint8_t f60;   // +0x60: std::uint8_t R // enable flag for f58  (0x675597b:R)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding
    void* f68;   // +0x68: void* R/W // string data pointer  (0x6755933:R, 0x6755977:W)
    std::uint8_t pad0x70[0x8];   // +0x70..+0x77 padding
    std::uint64_t f78;   // +0x78: std::uint64_t W // string size  (0x6755964:W)
    std::uint64_t f80;   // +0x80: std::uint64_t R/W // string capacity  (0x6755926:R, 0x675596c:W)
    std::uint8_t pad0x88[0x8];   // +0x88..+0x8f padding
    std::uint8_t f90;   // +0x90: std::uint8_t R // enable flag for string at f68  (0x675591d:R)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding
    std::uint8_t f98;   // +0x98: std::uint8_t R // inline SSO buffer for fd0  (0x67558f8:R)
    std::uint8_t pad0x99[0x37];   // +0x99..+0xcf padding
    void* fd0;   // +0xd0: void* R/W // owning pointer, inline buffer at f98  (0x67558ec:R, 0x6755912:W)
    std::uint8_t fd8;   // +0xd8: std::uint8_t R // inline SSO buffer for f110  (0x67558c7:R)
    std::uint8_t pad0xd9[0x37];   // +0xd9..+0x10f padding
    void* f110;   // +0x110: void* R/W // owning pointer, inline buffer at fd8  (0x67558bb:R, 0x67558e1:W)
    std::uint8_t pad0x118[0x18];   // +0x118..+0x12f padding
    void* f130;   // +0x130: void* R/W // string data pointer  (0x6755866:R, 0x67558b4:W)
    std::uint8_t pad0x138[0x8];   // +0x138..+0x13f padding
    std::uint64_t f140;   // +0x140: std::uint64_t W // string size  (0x675589e:W)
    std::uint64_t f148;   // +0x148: std::uint64_t R/W // string capacity  (0x6755859:R, 0x67558a9:W)
    std::uint8_t pad0x150[0x38];   // +0x150..+0x187 padding
    std::uint8_t f188;   // +0x188: std::uint8_t R // inline SSO buffer for f1c0  (0x6755834:R)
    std::uint8_t pad0x189[0x37];   // +0x189..+0x1bf padding
    void* f1c0;   // +0x1c0: void* R/W // owning pointer, inline buffer at f188  (0x6755828:R, 0x675584e:W)
};
#pragma pack(pop)

// Base register r8: the vtable pointer loaded from an owning object before the
// guarded indirect release call.
#pragma pack(push, 1)
struct sub_6755820_r8 {
    void* f0;   // +0x00: void* R // vtable pointer  (0x67558d4:R, 0x6755905:R, 0x6755994:R)
};
#pragma pack(pop)

// Base register rax: the loaded vtable slot (function pointer) used by the guarded
// indirect release call.
#pragma pack(push, 1)
struct sub_6755820_rax {
    void* f0;   // +0x00: void* R // release function pointer (vtable slot 4)  (0x6755844:R, 0x67558d7:R, 0x6755908:R, 0x6755997:R)
};
#pragma pack(pop)

// Base register rsp: the stack slot used to pass the fifth argument to the
// noreturn error handler.
#pragma pack(push, 1)
struct sub_6755820_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t W // fifth argument slot for the error call  (0x67559af:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_6755820_rcx, f0) == 0x0, "sub_0x6755820 rcx+0x0 field");
static_assert(offsetof(sub_6755820_rcx, f20) == 0x20, "sub_0x6755820 rcx+0x20 field");
static_assert(offsetof(sub_6755820_rcx, f58) == 0x58, "sub_0x6755820 rcx+0x58 field");
static_assert(offsetof(sub_6755820_rcx, f60) == 0x60, "sub_0x6755820 rcx+0x60 field");
static_assert(offsetof(sub_6755820_rcx, f68) == 0x68, "sub_0x6755820 rcx+0x68 field");
static_assert(offsetof(sub_6755820_rcx, f78) == 0x78, "sub_0x6755820 rcx+0x78 field");
static_assert(offsetof(sub_6755820_rcx, f80) == 0x80, "sub_0x6755820 rcx+0x80 field");
static_assert(offsetof(sub_6755820_rcx, f90) == 0x90, "sub_0x6755820 rcx+0x90 field");
static_assert(offsetof(sub_6755820_rcx, f98) == 0x98, "sub_0x6755820 rcx+0x98 field");
static_assert(offsetof(sub_6755820_rcx, fd0) == 0xd0, "sub_0x6755820 rcx+0xd0 field");
static_assert(offsetof(sub_6755820_rcx, fd8) == 0xd8, "sub_0x6755820 rcx+0xd8 field");
static_assert(offsetof(sub_6755820_rcx, f110) == 0x110, "sub_0x6755820 rcx+0x110 field");
static_assert(offsetof(sub_6755820_rcx, f130) == 0x130, "sub_0x6755820 rcx+0x130 field");
static_assert(offsetof(sub_6755820_rcx, f140) == 0x140, "sub_0x6755820 rcx+0x140 field");
static_assert(offsetof(sub_6755820_rcx, f148) == 0x148, "sub_0x6755820 rcx+0x148 field");
static_assert(offsetof(sub_6755820_rcx, f188) == 0x188, "sub_0x6755820 rcx+0x188 field");
static_assert(offsetof(sub_6755820_rcx, f1c0) == 0x1c0, "sub_0x6755820 rcx+0x1c0 field");
static_assert(sizeof(sub_6755820_rcx) >= 0x1c8, "sub_0x6755820 rcx sizeof lower bound");

static_assert(offsetof(sub_6755820_r8, f0) == 0x0, "sub_0x6755820 r8+0x0 field");
static_assert(sizeof(sub_6755820_r8) >= 0x8, "sub_0x6755820 r8 sizeof lower bound");

static_assert(offsetof(sub_6755820_rax, f0) == 0x0, "sub_0x6755820 rax+0x0 field");
static_assert(sizeof(sub_6755820_rax) >= 0x8, "sub_0x6755820 rax sizeof lower bound");

static_assert(offsetof(sub_6755820_rsp, f20) == 0x20, "sub_0x6755820 rsp+0x20 field");
static_assert(sizeof(sub_6755820_rsp) >= 0x28, "sub_0x6755820 rsp sizeof lower bound");

// x64 Microsoft ABI signature: single 'this' pointer in rcx, no return value
// (the lone ret at 0x67559ae pops no value). Prologue: 0x6755820 push rsi;
// 0x6755821 sub rsp,0x30; 0x6755825 mov rsi,rcx; 0x6755828 mov rcx,[rcx+0x1C0].
void sub_6755820(void* a0);

} // namespace native::helpers
