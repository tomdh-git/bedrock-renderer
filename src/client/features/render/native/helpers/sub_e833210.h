#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e833210, reverse-engineered from the disassembly
// of [0xe833210, 0xe833ff4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e833210_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 9,slot 36  (R/W cited: 0xe833348:R, 0xe833378:R, 0xe8338df:R, 0xe8338fa:R, 0xe833966:R, 0xe833981:R)
    std::uint16_t f8;   // // +0x08: std::uint16_t R/W  (R/W cited: 0xe833283:R, 0xe8332b6:R, 0xe8332e3:R, 0xe8333f9:R, 0xe833408:W)
    std::uint8_t pad0x0a[0x6];   // +0x0a..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xe833263:R)
    std::uint8_t pad0x11[0xa1ff];   // +0x11..+0xa20f padding (no observed access)
    void* fa210;   // // +0xa210: void* R // vtable-call slot(s) slot 0,slot 2,slot 9,slot 36  (R/W cited: 0xe83350e:R, 0xe833544:R)
    std::uint16_t fa218;   // // +0xa218: std::uint16_t R/W  (R/W cited: 0xe833434:R, 0xe83346a:R, 0xe8334a3:R, 0xe8335cf:R, 0xe8335e1:W)
    std::uint8_t pad0xa21a[0x6];   // +0xa21a..+0xa21f padding (no observed access)
    std::uint8_t fa220;   // // +0xa220: std::uint8_t R  (R/W cited: 0xe833411:R)
    std::uint8_t pad0xa221[0xa1ff];   // +0xa221..+0x1441f padding (no observed access)
    void* f14420;   // // +0x14420: void* R // vtable-call slot(s) slot 0,slot 94208  (R/W cited: 0xe833bfa:R, 0xe833c45:R)
    std::uint8_t f14428;   // // +0x14428: std::uint8_t R  (R/W cited: 0xe833b9b:R)
    std::uint8_t pad0x14429[0xc01f];   // +0x14429..+0x20447 padding (no observed access)
    std::uint8_t f20448;   // // +0x20448: std::uint8_t R  (R/W cited: 0xe833ac3:R)
    std::uint8_t pad0x20449[0x1fff];   // +0x20449..+0x22447 padding (no observed access)
    void* f22448;   // // +0x22448: void* R // vtable-call slot(s) slot 10372  (R/W cited: 0xe833ad6:R)
    void* f22450;   // // +0x22450: void* R // vtable-call slot(s) slot 0,slot 2,slot 9,slot 36  (R/W cited: 0xe8335ed:R, 0xe833a5f:R, 0xe833aa3:R)
    std::uint8_t pad0x22458[0x8];   // +0x22458..+0x2245f padding (no observed access)
    void* f22460;   // // +0x22460: void* R // vtable-call slot(s) slot 0,slot 2,slot 9,slot 36  (R/W cited: 0xe8336fe:R, 0xe833732:R)
    std::uint16_t f22468;   // // +0x22468: std::uint16_t R/W  (R/W cited: 0xe833621:R, 0xe833657:R, 0xe833693:R, 0xe8337bf:R, 0xe8337d1:W)
    std::uint8_t pad0x2246a[0x6];   // +0x2246a..+0x2246f padding (no observed access)
    std::uint8_t f22470;   // // +0x22470: std::uint8_t R  (R/W cited: 0xe8335fe:R)
    std::uint8_t pad0x22471[0xa1ff];   // +0x22471..+0x2c66f padding (no observed access)
    void* f2c670;   // // +0x2c670: void* R // vtable-call slot(s) slot 0,slot 3,slot 1024,slot 94208  (R/W cited: 0xe8338c6:R, 0xe83394d:R)
    std::uint16_t f2c678;   // // +0x2c678: std::uint16_t R  (R/W cited: 0xe833804:R, 0xe833836:R, 0xe8339ff:R)
    std::uint8_t pad0x2c67a[0x6];   // +0x2c67a..+0x2c67f padding (no observed access)
    std::uint8_t f2c680;   // // +0x2c680: std::uint8_t R  (R/W cited: 0xe8337e4:R)
    std::uint8_t pad0x2c681[0x7];   // +0x2c681..+0x2c687 padding (no observed access)
    void* f2c688;   // // +0x2c688: void* R // vtable-call slot(s) slot 0,slot 2,slot 9,slot 36  (R/W cited: 0xe8337dd:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e833210_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xe8333b2:W, 0xe833585:W, 0xe833770:W, 0xe8339cd:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xe8333ae:W, 0xe833581:W, 0xe83376c:W, 0xe8339c9:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e833210_r9 {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0xe833cfc:RW, 0xe833d71:R, 0xe833da9:RW, 0xe833dcc:RW, 0xe833ece:W, 0xe833ed5:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R/W  (R/W cited: 0xe833ea3:R, 0xe833eba:R, 0xe833ec0:W)
    std::uint8_t pad0x09[0xc7];   // +0x09..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0xe833f40:R)
    std::uint8_t pad0xd8[0xb7f28];   // +0xd8..+0xb7fff padding (no observed access)
    std::uint64_t fb8000;   // // +0xb8000: std::uint64_t R  (R/W cited: 0xe833d07:R, 0xe833d0e:R, 0xe833d15:R, 0xe833d1c:R, 0xe833d23:R, 0xe833d2a:R, 0xe833d38:R, 0xe833dd7:R, 0xe833dde:R, 0xe833de5:R, 0xe833dec:R, 0xe833df3:R, 0xe833dfa:R, 0xe833e08:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e833210_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 10372  (R/W cited: 0xe8339dd:R, 0xe833add:R, 0xe833f3d:R)
    std::uint8_t pad0x08[0x10];   // +0x08..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 10372,slot 17545,slot 17546  (R/W cited: 0xe83397a:R)
    std::uint8_t pad0x20[0x1fe0];   // +0x20..+0x1fff padding (no observed access)
    void* f2000;   // // +0x2000: void* R // vtable-call slot(s) slot 10372  (R/W cited: 0xe833b26:R, 0xe833b40:R, 0xe833b47:R, 0xe833b4e:R, 0xe833b55:R, 0xe833b5c:R, 0xe833b63:R, 0xe833b6a:R, 0xe833b77:R)
    std::uint8_t pad0x2008[0xb5ff8];   // +0x2008..+0xb7fff padding (no observed access)
    std::uint64_t fb8000;   // // +0xb8000: std::uint64_t R  (R/W cited: 0xe833ce7:R, 0xe833d00:R, 0xe833db7:R, 0xe833dd0:R)
    std::uint8_t pad0xb8008[0x10];   // +0xb8008..+0xb8017 padding (no observed access)
    std::uint8_t fb8018;   // // +0xb8018: std::uint8_t R  (R/W cited: 0xe833ef0:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e833210_r15 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe833e26:R, 0xe833e62:R)
    std::uint8_t pad0x08[0xb7ff8];   // +0x08..+0xb7fff padding (no observed access)
    void* fb8000;   // // +0xb8000: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe833c9c:R, 0xe833d6a:R)
    std::uint8_t pad0xb8008[0x10];   // +0xb8008..+0xb8017 padding (no observed access)
    std::uint8_t fb8018;   // // +0xb8018: std::uint8_t R  (R/W cited: 0xe833c19:R, 0xe833c60:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e833210_rax {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/RW  (R/W cited: 0xe8333cc:RW, 0xe833b93:R, 0xe833bc0:R, 0xe833ca3:R)
    // // +0x04: std::uint32_t R  (R/W cited: 0xe833bc2:R, 0xe833bea:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0xe833bab:R, 0xe833bd3:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe8339e0:R)
    std::uint8_t pad0x18[0x30];   // +0x18..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 0,slot 2,slot 9,slot 36  (R/W cited: 0xe8338fd:R, 0xe833984:R)
    std::uint8_t pad0x50[0xd0];   // +0x50..+0x11f padding (no observed access)
    void* f120;   // // +0x120: void* R // vtable-call slot(s) slot 0,slot 2,slot 9,slot 36  (R/W cited: 0xe8338e2:R, 0xe833969:R)
    std::uint8_t pad0x128[0x142f8];   // +0x128..+0x1441f padding (no observed access)
    std::uint8_t f14420;   // // +0x14420: std::uint8_t R  (R/W cited: 0xe833a71:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e833210_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xe833245:W, 0xe83328e:R, 0xe833363:R, 0xe8333a0:R, 0xe833442:R, 0xe83352f:R, 0xe833573:R, 0xe83362f:R, 0xe83371d:R, 0xe83375e:R, 0xe8337f9:R, 0xe833927:R, 0xe8339bb:R, 0xe833a37:R, 0xe833e46:R, 0xe833e75:R, 0xe833f68:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xe83322b:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e833210_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xe833e8b:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xe833e87:W)
    // // +0x18: void* R // vtable-call slot(s) slot 0,slot 10372,slot 17545,slot 17546,slot 22734  (R/W cited: 0xe8338f3:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e833210_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe833fbb:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe833223:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e833210_rcx, f0) == 0x0, "sub_0xe833210 rcx+0x0 field");
static_assert(offsetof(sub_e833210_rcx, f8) == 0x8, "sub_0xe833210 rcx+0x8 field");
static_assert(offsetof(sub_e833210_rcx, f10) == 0x10, "sub_0xe833210 rcx+0x10 field");
static_assert(offsetof(sub_e833210_rcx, fa210) == 0xa210, "sub_0xe833210 rcx+0xa210 field");
static_assert(offsetof(sub_e833210_rcx, fa218) == 0xa218, "sub_0xe833210 rcx+0xa218 field");
static_assert(offsetof(sub_e833210_rcx, fa220) == 0xa220, "sub_0xe833210 rcx+0xa220 field");
static_assert(offsetof(sub_e833210_rcx, f14420) == 0x14420, "sub_0xe833210 rcx+0x14420 field");
static_assert(offsetof(sub_e833210_rcx, f14428) == 0x14428, "sub_0xe833210 rcx+0x14428 field");
static_assert(offsetof(sub_e833210_rcx, f20448) == 0x20448, "sub_0xe833210 rcx+0x20448 field");
static_assert(offsetof(sub_e833210_rcx, f22448) == 0x22448, "sub_0xe833210 rcx+0x22448 field");
static_assert(offsetof(sub_e833210_rcx, f22450) == 0x22450, "sub_0xe833210 rcx+0x22450 field");
static_assert(offsetof(sub_e833210_rcx, f22460) == 0x22460, "sub_0xe833210 rcx+0x22460 field");
static_assert(offsetof(sub_e833210_rcx, f22468) == 0x22468, "sub_0xe833210 rcx+0x22468 field");
static_assert(offsetof(sub_e833210_rcx, f22470) == 0x22470, "sub_0xe833210 rcx+0x22470 field");
static_assert(offsetof(sub_e833210_rcx, f2c670) == 0x2c670, "sub_0xe833210 rcx+0x2c670 field");
static_assert(offsetof(sub_e833210_rcx, f2c678) == 0x2c678, "sub_0xe833210 rcx+0x2c678 field");
static_assert(offsetof(sub_e833210_rcx, f2c680) == 0x2c680, "sub_0xe833210 rcx+0x2c680 field");
static_assert(offsetof(sub_e833210_rcx, f2c688) == 0x2c688, "sub_0xe833210 rcx+0x2c688 field");
static_assert(sizeof(sub_e833210_rcx) >= 0x2c690, "sub_0xe833210 rcx sizeof lower bound");

static_assert(offsetof(sub_e833210_rdx, f0) == 0x0, "sub_0xe833210 rdx+0x0 field");
static_assert(offsetof(sub_e833210_rdx, f10) == 0x10, "sub_0xe833210 rdx+0x10 field");
static_assert(sizeof(sub_e833210_rdx) >= 0x20, "sub_0xe833210 rdx sizeof lower bound");

static_assert(offsetof(sub_e833210_r9, f0) == 0x0, "sub_0xe833210 r9+0x0 field");
static_assert(offsetof(sub_e833210_r9, f8) == 0x8, "sub_0xe833210 r9+0x8 field");
static_assert(offsetof(sub_e833210_r9, fd0) == 0xd0, "sub_0xe833210 r9+0xd0 field");
static_assert(offsetof(sub_e833210_r9, fb8000) == 0xb8000, "sub_0xe833210 r9+0xb8000 field");
static_assert(sizeof(sub_e833210_r9) >= 0xb8008, "sub_0xe833210 r9 sizeof lower bound");

static_assert(offsetof(sub_e833210_r14, f0) == 0x0, "sub_0xe833210 r14+0x0 field");
static_assert(offsetof(sub_e833210_r14, f18) == 0x18, "sub_0xe833210 r14+0x18 field");
static_assert(offsetof(sub_e833210_r14, f2000) == 0x2000, "sub_0xe833210 r14+0x2000 field");
static_assert(offsetof(sub_e833210_r14, fb8000) == 0xb8000, "sub_0xe833210 r14+0xb8000 field");
static_assert(offsetof(sub_e833210_r14, fb8018) == 0xb8018, "sub_0xe833210 r14+0xb8018 field");
static_assert(sizeof(sub_e833210_r14) >= 0xb8019, "sub_0xe833210 r14 sizeof lower bound");

static_assert(offsetof(sub_e833210_r15, f0) == 0x0, "sub_0xe833210 r15+0x0 field");
static_assert(offsetof(sub_e833210_r15, fb8000) == 0xb8000, "sub_0xe833210 r15+0xb8000 field");
static_assert(offsetof(sub_e833210_r15, fb8018) == 0xb8018, "sub_0xe833210 r15+0xb8018 field");
static_assert(sizeof(sub_e833210_r15) >= 0xb8019, "sub_0xe833210 r15 sizeof lower bound");

static_assert(offsetof(sub_e833210_rax, f0) == 0x0, "sub_0xe833210 rax+0x0 field");
static_assert(offsetof(sub_e833210_rax, f8) == 0x8, "sub_0xe833210 rax+0x8 field");
static_assert(offsetof(sub_e833210_rax, f10) == 0x10, "sub_0xe833210 rax+0x10 field");
static_assert(offsetof(sub_e833210_rax, f48) == 0x48, "sub_0xe833210 rax+0x48 field");
static_assert(offsetof(sub_e833210_rax, f120) == 0x120, "sub_0xe833210 rax+0x120 field");
static_assert(offsetof(sub_e833210_rax, f14420) == 0x14420, "sub_0xe833210 rax+0x14420 field");
static_assert(sizeof(sub_e833210_rax) >= 0x14421, "sub_0xe833210 rax sizeof lower bound");

static_assert(offsetof(sub_e833210_rbp, f0) == 0x0, "sub_0xe833210 rbp+0x0 field");
static_assert(offsetof(sub_e833210_rbp, f10) == 0x10, "sub_0xe833210 rbp+0x10 field");
static_assert(sizeof(sub_e833210_rbp) >= 0x18, "sub_0xe833210 rbp sizeof lower bound");

static_assert(offsetof(sub_e833210_rsi, f0) == 0x0, "sub_0xe833210 rsi+0x0 field");
static_assert(offsetof(sub_e833210_rsi, f10) == 0x10, "sub_0xe833210 rsi+0x10 field");
static_assert(sizeof(sub_e833210_rsi) >= 0x20, "sub_0xe833210 rsi sizeof lower bound");

static_assert(offsetof(sub_e833210_rsp, f20) == 0x20, "sub_0xe833210 rsp+0x20 field");
static_assert(offsetof(sub_e833210_rsp, f80) == 0x80, "sub_0xe833210 rsp+0x80 field");
static_assert(sizeof(sub_e833210_rsp) >= 0x81, "sub_0xe833210 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe833210  push rbp; 0xe833211  push r15; 0xe833213  push r14; 0xe833215  push r13
std::uint64_t sub_e833210(void* self, void* context, void* state);

} // namespace native::helpers
