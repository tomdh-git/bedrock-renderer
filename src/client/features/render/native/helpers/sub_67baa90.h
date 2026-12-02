#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_67baa90, reverse-engineered from the disassembly
// of [0x67baa90, 0x67bb1f3), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from access patterns.
// One struct per base register that is dereferenced.

// Struct for base register rcx (mutex/lock object reached through the global at 0x1233E1B0) [proven base]
#pragma pack(push, 1)
struct sub_67baa90_rcx {
    void* f0;   // +0x00: vtable pointer of the lock object (read at 0x67bab01/0x67baccf/...)
};
#pragma pack(pop)

// Struct for base register r9 (4th argument, the inserted record description) [proven base]
#pragma pack(push, 1)
struct sub_67baa90_r9 {
    std::uint64_t f0[2];   // +0x00: 16 bytes copied at 0x67bae8a
    std::uint32_t f10;     // +0x10: read at 0x67bae84
    std::uint8_t f14;      // +0x14: read at 0x67bae90
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;             // +0x18: read at 0x67bae97
    float f1c;             // +0x1c: read at 0x67baea1
    float f20;             // +0x20: read at 0x67baeab
    float f24;             // +0x24: read at 0x67baeb5
    std::uint64_t f28[2];  // +0x28: 16 bytes copied at 0x67baebf
    std::uint64_t f38[2];  // +0x38: 16 bytes copied at 0x67baec3
    std::uint8_t pad0x48[0x10];   // +0x48..+0x57 padding (copy at 0x67baec7 covers 0x47..0x56)
};
#pragma pack(pop)

// Struct for base register r12 (element address used by the inlined copy/rotate loop) [derived]
#pragma pack(push, 1)
struct sub_67baa90_r12 {
    void* f0;              // +0x00: element head (read at 0x67bad9c, written at 0x67bad9f)
    std::uint8_t f8;       // +0x08: start of sub-object copied at 0x67bada2
    std::uint8_t pad0x09[0x1e];   // +0x09..+0x26 padding (no observed access)
    std::uint8_t f27;      // +0x27: tail byte of the 0x88-byte element (0x67badb0..)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    void* f80;             // +0x80: owned pointer moved at 0x67badb7 / cleared at 0x67badbe
};
#pragma pack(pop)

// Struct for base register rax (return value of sub_5aba5c0, the per-thread frame-data block) [proven base]
#pragma pack(push, 1)
struct sub_67baa90_rax {
    void* f0[2];           // +0x00: begin/end of a vector (0x67bb158 reads +0x08, 0x67bb15c reads +0x10)
    void* f10;             // +0x10: end pointer of the same vector
    std::uint8_t pad0x18[0x330];   // +0x18..+0x347 padding (no observed access)
    std::uint64_t f348;    // +0x348: byte-container begin (0x67bab3e, 0x67bac0a, 0x67bac9b)
    void* f350;            // +0x350: byte-container end (0x67bab12, 0x67bab25)
    std::uint64_t f358;    // +0x358: byte-container capacity end (0x67bab19, 0x67bacaf)
    std::uint8_t pad0x360[0x2d0];  // +0x360..+0x62f padding (no observed access)
    std::uint8_t f630;     // +0x630: vector begin at 0x630 (0x67baffa, 0x67bb02c)
    std::uint8_t pad0x631[0x7];
    std::uint64_t f638;    // +0x638: vector end at 0x638 (0x67bafdc, 0x67baff0)
    std::uint8_t f640;     // +0x640: vector capacity at 0x640 (0x67bafe3)
    std::uint8_t pad0x641[0x7];
    std::uint8_t f648;     // +0x648: transform-variant vector begin (0x67bb042, 0x67bb093)
    std::uint8_t pad0x649[0x7];
    std::uint32_t f650;    // +0x650: transform-variant vector end (low dword read at 0x67bb08d)
    std::uint8_t pad0x654[0x3c];
    std::uint8_t f690;     // +0x690: uint16 vector begin (0x67baf6b, 0x67bafb2)
    std::uint8_t pad0x691[0x7];
    std::uint64_t f698;    // +0x698: uint16 vector end (0x67baf4b, 0x67baf61)
    std::uint8_t f6a0;     // +0x6a0: uint16 vector capacity (0x67baf52)
    std::uint8_t pad0x6a1[0xaf];
    std::uint8_t f750;     // +0x750: 0x58-record vector begin (0x67baee1, 0x67baf13)
    std::uint8_t pad0x751[0x7];
    std::uint64_t f758;    // +0x758: 0x58-record vector end (0x67bae74, 0x67baed7)
    std::uint8_t f760;     // +0x760: 0x58-record vector capacity (0x67bae7b)
    std::uint8_t pad0x761[0x7];
    std::uint8_t f768;     // +0x768: 0x88-record vector begin (0x67badd6, 0x67bae0b)
    std::uint8_t pad0x769[0x7];
    std::uint64_t f770;    // +0x770: 0x88-record vector end (0x67bad8c, 0x67badc9)
    std::uint8_t f778;     // +0x778: 0x88-record vector capacity (0x67bad93)
    std::uint8_t pad0x779[0x7];
    std::uint8_t f780;     // +0x780: 0x58 material-record vector begin (0x67bae20, 0x67bae43)
    std::uint8_t pad0x781[0x7];
    std::uint32_t f788;    // +0x788: material-record vector end (low dword read at 0x67bae3d)
    std::uint8_t pad0x78c[0x84];
    std::uint32_t f810;    // +0x810: uint32 vector begin (0x67bad35, 0x67bad5e)
    std::uint8_t pad0x814[0x4];
    std::uint64_t f818;    // +0x818: uint32 vector end (0x67bad19, 0x67bad2c)
    std::uint8_t f820;     // +0x820: uint32 vector capacity (0x67bad20)
    std::uint8_t pad0x821[0x7f];
    std::uint8_t f8a0;     // +0x8a0: uint16 vector begin (0x67bb12e)
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t f8a8;    // +0x8a8: uint16 vector end (0x67bb0cb, 0x67bb0e1)
    std::uint8_t f8b0;     // +0x8b0: uint16 vector capacity (0x67bb0d2)
};
#pragma pack(pop)

// Struct for base register rbp (this function's own stack frame) [proven base]
#pragma pack(push, 1)
struct sub_67baa90_rbp {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8[2];
    std::uint64_t f18[2];
    std::uint64_t f28[2];
    std::uint64_t f38[2];
    std::uint64_t f48[2];
    std::uint64_t f58[2];
    std::uint64_t f68[2];
    std::uint64_t f78;     // +0x78: saved element pointer (0x67bab37 / 0x67bacbd)
    std::uint64_t f80;     // +0x80: saved 3rd argument (0x67bab7c / 0x67bacb6)
    std::uint8_t pad0x88[0x7];
    std::uint8_t f8f;      // +0x8f: saved lock token byte (0x67bab31 ... 0x67bb19c)
    std::uint64_t f90;     // +0x90: -2 security cookie init (0x67baaab)
    std::uint8_t pad0x98[0x68];
    std::uint64_t f100;    // +0x100: saved r9 argument (0x67baf19)
    std::uint64_t f108;    // +0x108: saved r9 argument (0x67baf97)
    std::uint64_t f110;    // +0x110: saved r9 argument (0x67bb032)
    std::uint64_t f118;    // +0x118: saved r9 argument (0x67bb099)
};
#pragma pack(pop)

// Struct for base register rsp (guarded-call scratch) [proven base]
#pragma pack(push, 1)
struct sub_67baa90_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;     // +0x20: out-argument slot (0x67bb1d9)
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_67baa90_rcx, f0) == 0x0, "sub_0x67baa90 rcx+0x0 field");
static_assert(sizeof(sub_67baa90_rcx) >= 0x8, "sub_0x67baa90 rcx sizeof lower bound");

static_assert(offsetof(sub_67baa90_r9, f0) == 0x0, "sub_0x67baa90 r9+0x0 field");
static_assert(offsetof(sub_67baa90_r9, f10) == 0x10, "sub_0x67baa90 r9+0x10 field");
static_assert(offsetof(sub_67baa90_r9, f14) == 0x14, "sub_0x67baa90 r9+0x14 field");
static_assert(offsetof(sub_67baa90_r9, f18) == 0x18, "sub_0x67baa90 r9+0x18 field");
static_assert(offsetof(sub_67baa90_r9, f1c) == 0x1c, "sub_0x67baa90 r9+0x1c field");
static_assert(offsetof(sub_67baa90_r9, f20) == 0x20, "sub_0x67baa90 r9+0x20 field");
static_assert(offsetof(sub_67baa90_r9, f24) == 0x24, "sub_0x67baa90 r9+0x24 field");
static_assert(offsetof(sub_67baa90_r9, f28) == 0x28, "sub_0x67baa90 r9+0x28 field");
static_assert(offsetof(sub_67baa90_r9, f38) == 0x38, "sub_0x67baa90 r9+0x38 field");
static_assert(sizeof(sub_67baa90_r9) >= 0x58, "sub_0x67baa90 r9 sizeof lower bound");

static_assert(offsetof(sub_67baa90_r12, f0) == 0x0, "sub_0x67baa90 r12+0x0 field");
static_assert(offsetof(sub_67baa90_r12, f8) == 0x8, "sub_0x67baa90 r12+0x8 field");
static_assert(offsetof(sub_67baa90_r12, f27) == 0x27, "sub_0x67baa90 r12+0x27 field");
static_assert(offsetof(sub_67baa90_r12, f80) == 0x80, "sub_0x67baa90 r12+0x80 field");
static_assert(sizeof(sub_67baa90_r12) >= 0x88, "sub_0x67baa90 r12 sizeof lower bound");

static_assert(offsetof(sub_67baa90_rax, f0) == 0x0, "sub_0x67baa90 rax+0x0 field");
static_assert(offsetof(sub_67baa90_rax, f10) == 0x10, "sub_0x67baa90 rax+0x10 field");
static_assert(offsetof(sub_67baa90_rax, f348) == 0x348, "sub_0x67baa90 rax+0x348 field");
static_assert(offsetof(sub_67baa90_rax, f350) == 0x350, "sub_0x67baa90 rax+0x350 field");
static_assert(offsetof(sub_67baa90_rax, f358) == 0x358, "sub_0x67baa90 rax+0x358 field");
static_assert(offsetof(sub_67baa90_rax, f630) == 0x630, "sub_0x67baa90 rax+0x630 field");
static_assert(offsetof(sub_67baa90_rax, f638) == 0x638, "sub_0x67baa90 rax+0x638 field");
static_assert(offsetof(sub_67baa90_rax, f640) == 0x640, "sub_0x67baa90 rax+0x640 field");
static_assert(offsetof(sub_67baa90_rax, f648) == 0x648, "sub_0x67baa90 rax+0x648 field");
static_assert(offsetof(sub_67baa90_rax, f650) == 0x650, "sub_0x67baa90 rax+0x650 field");
static_assert(offsetof(sub_67baa90_rax, f690) == 0x690, "sub_0x67baa90 rax+0x690 field");
static_assert(offsetof(sub_67baa90_rax, f698) == 0x698, "sub_0x67baa90 rax+0x698 field");
static_assert(offsetof(sub_67baa90_rax, f6a0) == 0x6a0, "sub_0x67baa90 rax+0x6a0 field");
static_assert(offsetof(sub_67baa90_rax, f750) == 0x750, "sub_0x67baa90 rax+0x750 field");
static_assert(offsetof(sub_67baa90_rax, f758) == 0x758, "sub_0x67baa90 rax+0x758 field");
static_assert(offsetof(sub_67baa90_rax, f760) == 0x760, "sub_0x67baa90 rax+0x760 field");
static_assert(offsetof(sub_67baa90_rax, f768) == 0x768, "sub_0x67baa90 rax+0x768 field");
static_assert(offsetof(sub_67baa90_rax, f770) == 0x770, "sub_0x67baa90 rax+0x770 field");
static_assert(offsetof(sub_67baa90_rax, f778) == 0x778, "sub_0x67baa90 rax+0x778 field");
static_assert(offsetof(sub_67baa90_rax, f780) == 0x780, "sub_0x67baa90 rax+0x780 field");
static_assert(offsetof(sub_67baa90_rax, f788) == 0x788, "sub_0x67baa90 rax+0x788 field");
static_assert(offsetof(sub_67baa90_rax, f810) == 0x810, "sub_0x67baa90 rax+0x810 field");
static_assert(offsetof(sub_67baa90_rax, f818) == 0x818, "sub_0x67baa90 rax+0x818 field");
static_assert(offsetof(sub_67baa90_rax, f820) == 0x820, "sub_0x67baa90 rax+0x820 field");
static_assert(offsetof(sub_67baa90_rax, f8a0) == 0x8a0, "sub_0x67baa90 rax+0x8a0 field");
static_assert(offsetof(sub_67baa90_rax, f8a8) == 0x8a8, "sub_0x67baa90 rax+0x8a8 field");
static_assert(offsetof(sub_67baa90_rax, f8b0) == 0x8b0, "sub_0x67baa90 rax+0x8b0 field");
static_assert(sizeof(sub_67baa90_rax) >= 0x8b1, "sub_0x67baa90 rax sizeof lower bound");

static_assert(offsetof(sub_67baa90_rbp, f8) == 0x8, "sub_0x67baa90 rbp+0x8 field");
static_assert(offsetof(sub_67baa90_rbp, f18) == 0x18, "sub_0x67baa90 rbp+0x18 field");
static_assert(offsetof(sub_67baa90_rbp, f28) == 0x28, "sub_0x67baa90 rbp+0x28 field");
static_assert(offsetof(sub_67baa90_rbp, f38) == 0x38, "sub_0x67baa90 rbp+0x38 field");
static_assert(offsetof(sub_67baa90_rbp, f48) == 0x48, "sub_0x67baa90 rbp+0x48 field");
static_assert(offsetof(sub_67baa90_rbp, f58) == 0x58, "sub_0x67baa90 rbp+0x58 field");
static_assert(offsetof(sub_67baa90_rbp, f68) == 0x68, "sub_0x67baa90 rbp+0x68 field");
static_assert(offsetof(sub_67baa90_rbp, f78) == 0x78, "sub_0x67baa90 rbp+0x78 field");
static_assert(offsetof(sub_67baa90_rbp, f80) == 0x80, "sub_0x67baa90 rbp+0x80 field");
static_assert(offsetof(sub_67baa90_rbp, f8f) == 0x8f, "sub_0x67baa90 rbp+0x8f field");
static_assert(offsetof(sub_67baa90_rbp, f90) == 0x90, "sub_0x67baa90 rbp+0x90 field");
static_assert(offsetof(sub_67baa90_rbp, f100) == 0x100, "sub_0x67baa90 rbp+0x100 field");
static_assert(offsetof(sub_67baa90_rbp, f108) == 0x108, "sub_0x67baa90 rbp+0x108 field");
static_assert(offsetof(sub_67baa90_rbp, f110) == 0x110, "sub_0x67baa90 rbp+0x110 field");
static_assert(offsetof(sub_67baa90_rbp, f118) == 0x118, "sub_0x67baa90 rbp+0x118 field");
static_assert(sizeof(sub_67baa90_rbp) >= 0x120, "sub_0x67baa90 rbp sizeof lower bound");

static_assert(offsetof(sub_67baa90_rsp, f20) == 0x20, "sub_0x67baa90 rsp+0x20 field");
static_assert(offsetof(sub_67baa90_rsp, f80) == 0x80, "sub_0x67baa90 rsp+0x80 field");
static_assert(sizeof(sub_67baa90_rsp) >= 0x81, "sub_0x67baa90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = this, rdx = arg2 (element), r8 = arg3 (saved), r9 = arg4 (record source).
uintptr_t sub_67baa90(void* self, void* arg2, void* arg3, void* arg4);

} // namespace native::helpers
