#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e86d7f0, reverse-engineered from the disassembly
// of [0xe86d7f0, 0xe86e7c6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 3  (R/W cited: 0xe86d965:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xe86d954:R, 0xe86d969:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 5,slot 13  (R/W cited: 0xe86d974:R)
    std::uint8_t pad0x20[0x350];   // +0x20..+0x36f padding (no observed access)
    void* f370;   // // +0x370: void* R // vtable-call slot(s) slot 5,slot 13  (R/W cited: 0xe86d938:R)
    std::uint8_t pad0x378[0x8];   // +0x378..+0x37f padding (no observed access)
    std::uint64_t f380;   // // +0x380: std::uint64_t R  (R/W cited: 0xe86d93f:R)
    std::uint8_t pad0x388[0x10];   // +0x388..+0x397 padding (no observed access)
    std::uint64_t f398;   // // +0x398: std::uint64_t R  (R/W cited: 0xe86d92e:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xe86ddc0:W, 0xe86decf:R, 0xe86e1a0:W, 0xe86e20d:R, 0xe86e4f6:R)
    // // +0x04: std::uint8_t W  (R/W cited: 0xe86ddc4:W, 0xe86e1a4:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/W  (R/W cited: 0xe86d850:R, 0xe86d874:R, 0xe86da7b:R, 0xe86da9b:R, 0xe86dcac:R, 0xe86ddc8:W, 0xe86e1a8:W, 0xe86e203:R, 0xe86e3a1:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/RW  (R/W cited: 0xe86db69:R, 0xe86db8e:RW, 0xe86dcb0:R, 0xe86e22d:R, 0xe86e3a5:R)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 1,slot 3,slot 110,slot 112,slot 115  (R/W cited: 0xe86d870:R, 0xe86da97:R, 0xe86db6d:R, 0xe86de71:R, 0xe86de8e:W, 0xe86e2bd:R, 0xe86e2da:W)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 5,slot 13  (R/W cited: 0xe86dda8:R, 0xe86de36:R, 0xe86e181:R, 0xe86e284:R, 0xe86e300:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 5,slot 13  (R/W cited: 0xe86de24:R, 0xe86e272:R)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xe86e218:R, 0xe86e223:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0xe86de3a:R, 0xe86e288:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R  (R/W cited: 0xe86de28:R, 0xe86e212:R, 0xe86e276:R)
    std::uint8_t pad0x48[0x10];   // +0x48..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe86e2f4:R)
    std::uint8_t pad0x60[0x2];   // +0x60..+0x61 padding (no observed access)
    std::uint16_t f62;   // // +0x62: std::uint16_t R  (R/W cited: 0xe86e2eb:R)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_r11 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0xe86e34a:R, 0xe86e490:R, 0xe86e5a7:R, 0xe86e622:R, 0xe86e653:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe86dca0:R, 0xe86dcb9:R, 0xe86e1dc:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1,slot 2,slot 4,slot 5,slot 7,slot 8,slot 11  (R/W cited: 0xe86dc40:R, 0xe86dc8c:R, 0xe86e1c5:R)
    // // +0x0c: std::uint32_t R  (R/W cited: 0xe86e231:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xe86dc79:R, 0xe86e236:R)
    std::uint8_t pad0x11[0x4];   // +0x11..+0x14 padding (no observed access)
    std::uint8_t f15;   // // +0x15: std::uint8_t R  (R/W cited: 0xe86e262:R)
    std::uint8_t pad0x16[0x2];   // +0x16..+0x17 padding (no observed access)
    std::uint32_t f18;   // // +0x18: std::uint32_t R  (R/W cited: 0xe86dcbc:R, 0xe86e268:R)
    std::uint8_t pad0x1c[0x4];   // +0x1c..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0xe86dc45:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xe86da6e:W, 0xe86db8b:W, 0xe86e3e1:R, 0xe86e4ce:R, 0xe86e5d6:R, 0xe86e682:R)
    // // +0x02: std::uint8_t R  (R/W cited: 0xe86e5da:R, 0xe86e686:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint32_t R  (R/W cited: 0xe86e601:R, 0xe86e6ad:R, 0xe86e73e:R, 0xe86e76b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint8_t R  (R/W cited: 0xe86e3d7:R, 0xe86e4c6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xe86da62:W, 0xe86db7f:W, 0xe86e404:R, 0xe86e4f2:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xe86e5b3:R, 0xe86e65f:R)
    void* f20;   // // +0x20: void* R  (R/W cited: 0xe86e52b:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xe86da25:R, 0xe86e519:R)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xe86da2f:R, 0xe86e3ed:R, 0xe86e3f9:R, 0xe86e4d9:R, 0xe86e4e8:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0xe86e52f:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R  (R/W cited: 0xe86e3e6:R, 0xe86e4d3:R, 0xe86e51d:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_r14 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 5,slot 13  (R/W cited: 0xe86d90d:R, 0xe86d9cd:R, 0xe86da09:R, 0xe86df49:R, 0xe86df78:R, 0xe86df9b:R, 0xe86dfe7:R, 0xe86e011:R, 0xe86e038:R)
    // // +0x02: std::uint8_t R  (R/W cited: 0xe86df9f:R, 0xe86e03c:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint32_t R  (R/W cited: 0xe86dfc6:R, 0xe86e063:R, 0xe86e0db:R, 0xe86e108:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R  (R/W cited: 0xe86da18:R, 0xe86e1cf:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint8_t R  (R/W cited: 0xe86d9f0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xe86e1d3:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xe86df80:R, 0xe86e01d:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xe86e1e0:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 1,slot 3,slot 110,slot 112,slot 115  (R/W cited: 0xe86d8fc:RW, 0xe86d92b:R, 0xe86e199:RW)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe86d83f:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5  (R/W cited: 0xe86d843:R)
    std::uint8_t pad0x18[0x10];   // +0x18..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe86d91f:R, 0xe86e399:R)
    std::uint16_t f30;   // // +0x30: std::uint16_t R  (R/W cited: 0xe86da3b:R, 0xe86db5d:R)
    std::uint16_t f32;   // // +0x32: std::uint16_t R  (R/W cited: 0xe86da0c:R, 0xe86db35:R, 0xe86df59:R, 0xe86dfc2:R, 0xe86e05f:R, 0xe86e08f:R, 0xe86e0d7:R, 0xe86e104:R, 0xe86e413:R, 0xe86e503:R, 0xe86e5fd:R, 0xe86e6a9:R, 0xe86e6d9:R, 0xe86e73a:R, 0xe86e767:R)
    std::uint8_t f34;   // // +0x34: std::uint8_t R  (R/W cited: 0xe86d910:R, 0xe86db11:R, 0xe86df12:R, 0xe86e38a:R)
    std::uint8_t pad0x35[0x3];   // +0x35..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5  (R/W cited: 0xe86d8d6:R)
    std::uint8_t pad0x40[0x2];   // +0x40..+0x41 padding (no observed access)
    std::uint16_t f42;   // // +0x42: std::uint16_t R  (R/W cited: 0xe86d861:R, 0xe86d8a9:R)
    std::uint8_t pad0x44[0x24];   // +0x44..+0x67 padding (no observed access)
    void* f68;   // // +0x68: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe86dda1:R, 0xe86e176:R)
    std::uint8_t pad0x70[0x2];   // +0x70..+0x71 padding (no observed access)
    std::uint16_t f72;   // // +0x72: std::uint16_t R  (R/W cited: 0xe86dd95:R, 0xe86e168:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 5  (R/W cited: 0xe86e387:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0xe86e482:R)
    std::uint8_t pad0x09[0xf];   // +0x09..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xe86e470:R)
    std::uint8_t pad0x19[0xb];   // +0x19..+0x23 padding (no observed access)
    std::uint8_t f24;   // // +0x24: std::uint8_t R  (R/W cited: 0xe86e390:R)
    std::uint8_t f25;   // // +0x25: std::uint8_t R  (R/W cited: 0xe86e394:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_rdi {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0xe86dcf1:R, 0xe86e58e:W)
    std::uint8_t pad0x01[0x1];   // +0x01..+0x01 padding (no observed access)
    std::uint8_t f2;   // // +0x02: std::uint8_t W  (R/W cited: 0xe86e596:W)
    std::uint8_t pad0x03[0x1];   // +0x03..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t W  (R/W cited: 0xe86e59a:W)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1,slot 2,slot 4,slot 5,slot 7,slot 8,slot 11  (R/W cited: 0xe86dbc0:R, 0xe86dce7:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xe86dbf1:R, 0xe86dd0d:R)
    // // +0x18: std::int8_t R/W  (R/W cited: 0xe86e56c:R, 0xe86e58a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xe86dbc4:R, 0xe86dd11:R)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xe86dcfc:R, 0xe86dd07:R)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0xe86dcf6:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe86dc1b:R)
    std::uint8_t pad0x50[0x2];   // +0x50..+0x51 padding (no observed access)
    std::uint16_t f52;   // // +0x52: std::uint16_t R  (R/W cited: 0xe86dc0e:R)
    std::uint8_t pad0x54[0x4];   // +0x54..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0xe86deac:R)
    std::uint8_t pad0x60[0x2];   // +0x60..+0x61 padding (no observed access)
    std::uint16_t f62;   // // +0x62: std::uint16_t R  (R/W cited: 0xe86de9f:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_rsi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 7,slot 13  (R/W cited: 0xe86d83b:R, 0xe86dca8:R, 0xe86e1cb:R, 0xe86e39d:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/RW  (R/W cited: 0xe86da4c:R, 0xe86da71:RW)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xe86da50:R)
    std::uint8_t pad0x19[0xf];   // +0x19..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xe86db47:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint16_t f30;   // // +0x30: std::uint16_t R  (R/W cited: 0xe86d9e4:R, 0xe86db51:R)
    std::uint16_t f32;   // // +0x32: std::uint16_t R  (R/W cited: 0xe86d9d0:R)
    std::uint8_t pad0x34[0x4];   // +0x34..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe86dad7:R)
    std::uint8_t pad0x40[0x2];   // +0x40..+0x41 padding (no observed access)
    std::uint16_t f42;   // // +0x42: std::uint16_t R  (R/W cited: 0xe86da87:R, 0xe86dac6:R)
    std::uint8_t pad0x44[0x4];   // +0x44..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 1,slot 9,slot 11  (R/W cited: 0xe86dba5:R)
    std::uint8_t pad0x50[0x2];   // +0x50..+0x51 padding (no observed access)
    std::uint16_t f52;   // // +0x52: std::uint16_t R  (R/W cited: 0xe86db98:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86d7f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xe86dbc8:W, 0xe86dc4a:W, 0xe86dd41:W, 0xe86de4d:W, 0xe86dee0:W, 0xe86dff8:W, 0xe86e29b:W, 0xe86e35b:W, 0xe86e545:W, 0xe86e633:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xe86dbcd:W, 0xe86dc4f:W, 0xe86dd3d:W, 0xe86dedb:W, 0xe86dff3:W, 0xe86e356:W, 0xe86e62e:W)
    std::uint8_t pad0x29[0xb];   // +0x29..+0x33 padding (no observed access)
    std::uint32_t f34;   // // +0x34: std::uint32_t R/W  (R/W cited: 0xe86dc2b:W, 0xe86dc62:R, 0xe86dc68:W, 0xe86dd89:W, 0xe86e14d:W, 0xe86e158:W, 0xe86e30b:R, 0xe86e311:R, 0xe86e59e:R, 0xe86e7a2:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R/W  (R/W cited: 0xe86d830:W, 0xe86da47:R, 0xe86dc37:R, 0xe86ddd2:R, 0xe86e151:R, 0xe86e1b2:R, 0xe86e35f:R, 0xe86e456:R, 0xe86e514:R, 0xe86e637:R, 0xe86e715:R)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 1,slot 3,slot 110,slot 112,slot 115  (R/W cited: 0xe86d854:W, 0xe86d897:R, 0xe86d8ef:R, 0xe86ddac:W, 0xe86de52:R, 0xe86e185:W, 0xe86e2a0:R, 0xe86e507:W, 0xe86e591:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0xe86d80b:W, 0xe86dfff:R, 0xe86e63c:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R/W  (R/W cited: 0xe86d806:W, 0xe86dee7:R, 0xe86e364:R)
    std::uint8_t pad0x58[0x7];   // +0x58..+0x5e padding (no observed access)
    std::uint8_t f5f;   // // +0x5f: std::uint8_t R/W  (R/W cited: 0xe86de1f:W, 0xe86de48:R, 0xe86e26d:W, 0xe86e296:R)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0xe86de3e:W, 0xe86de5a:R, 0xe86e28c:W, 0xe86e2a8:R, 0xe86e533:W, 0xe86e555:R)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t W  (R/W cited: 0xe86de43:W, 0xe86e291:W, 0xe86e538:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R/W  (R/W cited: 0xe86d8e8:R, 0xe86d978:W, 0xe86d9a0:W, 0xe86de2c:W, 0xe86de5f:R, 0xe86e192:R, 0xe86e27a:W, 0xe86e521:W, 0xe86e55a:R)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0xe86d97d:W, 0xe86d9a5:W, 0xe86de31:W, 0xe86e27f:W, 0xe86e526:W)
    std::uint8_t pad0x79[0xb];   // +0x79..+0x83 padding (no observed access)
    std::uint8_t f84;   // // +0x84: std::uint8_t R/W  (R/W cited: 0xe86ddee:W, 0xe86de04:R, 0xe86e23c:W, 0xe86e252:R, 0xe86e50c:W, 0xe86e53d:R)
    std::uint8_t pad0x85[0x3];   // +0x85..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0xe86ddf6:W, 0xe86e244:W)
    std::uint8_t pad0x89[0x3];   // +0x89..+0x8b padding (no observed access)
    std::uint8_t f8c;   // // +0x8c: std::uint8_t W  (R/W cited: 0xe86ddfd:W, 0xe86e24b:W)
    std::uint8_t pad0x8d[0x3];   // +0x8d..+0x8f padding (no observed access)
    void* f90[2];   // // +0x90: void*[2] R/W // vtable-call slot(s) slot 1,slot 2,slot 4,slot 5,slot 7,slot 8,slot 11  (R/W cited: 0xe86d868:W, 0xe86d88f:R, 0xe86d8e0:R, 0xe86d9d4:W, 0xe86da10:W, 0xe86da66:R, 0xe86da8f:W, 0xe86dab6:R, 0xe86dae2:R, 0xe86db39:W, 0xe86db83:R, 0xe86dd1d:W, 0xe86dd35:R, 0xe86ddb4:R, 0xe86dec5:R, 0xe86ded3:W, 0xe86df62:W, 0xe86dfca:W, 0xe86dfeb:W, 0xe86e067:W, 0xe86e098:W, 0xe86e0df:W, 0xe86e10c:W, 0xe86e18a:R, 0xe86e34e:W, 0xe86e369:R, 0xe86e423:W, 0xe86e45e:R, 0xe86e54d:R, 0xe86e57a:R, 0xe86e604:W, 0xe86e626:W, 0xe86e641:R, 0xe86e6b0:W, 0xe86e6e2:W, 0xe86e71d:R, 0xe86e741:W, 0xe86e76e:W)
    // // +0x92: std::uint16_t W  (R/W cited: 0xe86df69:W, 0xe86dfd1:W, 0xe86e06e:W, 0xe86e09f:W, 0xe86e0e6:W, 0xe86e113:W, 0xe86e42b:W, 0xe86e60c:W, 0xe86e6b8:W, 0xe86e6ea:W, 0xe86e749:W, 0xe86e776:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x94: std::uint8_t W  (R/W cited: 0xe86dfda:W, 0xe86e077:W, 0xe86e0a8:W, 0xe86e0ef:W, 0xe86e11c:W, 0xe86e433:W, 0xe86e615:W, 0xe86e6c1:W, 0xe86e6f3:W, 0xe86e752:W, 0xe86e77f:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x96: std::uint8_t W  (R/W cited: 0xe86e0b0:W, 0xe86e124:W, 0xe86e43b:W, 0xe86e6fb:W, 0xe86e787:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x98: void* R/W // vtable-call slot(s) slot 5,slot 13  (R/W cited: 0xe86d9c2:R, 0xe86d9dc:W, 0xe86da33:W, 0xe86db55:W, 0xe86dc2f:R, 0xe86de69:R, 0xe86e0b8:W, 0xe86e12c:W, 0xe86e2b5:R, 0xe86e443:W, 0xe86e564:R, 0xe86e703:W, 0xe86e78f:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x9c: std::uint32_t W  (R/W cited: 0xe86e0bf:W, 0xe86e133:W, 0xe86e44b:W, 0xe86e70a:W, 0xe86e796:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* fa0;   // // +0xa0: void* R/W // vtable-call slot(s) slot 5,slot 13  (R/W cited: 0xe86d990:R, 0xe86d9b8:R, 0xe86da3f:W, 0xe86da5a:R, 0xe86db61:W, 0xe86db77:R, 0xe86dd15:W)
    // // +0xa4: std::uint8_t R  (R/W cited: 0xe86dd2d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xa8[0x8];   // +0xa8..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0xe86dd25:W)
    std::uint8_t pad0xb1[0xf];   // +0xb1..+0xbf padding (no observed access)
    void* fc0;   // // +0xc0: void* R/W // vtable-call slot(s) slot 5  (R/W cited: 0xe86d825:W, 0xe86e315:R, 0xe86e7b5:R)
    std::uint8_t pad0xc8[0x68];   // +0xc8..+0x12f padding (no observed access)
    void* f130;   // // +0x130: void* R // vtable-call slot(s) slot 0,slot 1,slot 5,slot 7,slot 9,slot 13  (R/W cited: 0xe86d859:R, 0xe86d8a1:R, 0xe86d8ce:R, 0xe86d923:R, 0xe86da1d:R, 0xe86da7f:R, 0xe86dc06:R, 0xe86dd8d:R, 0xe86de97:R, 0xe86e160:R, 0xe86e2e3:R)
    void* f138;   // // +0x138: void* R // vtable-call slot(s) slot 1,slot 2,slot 7,slot 9  (R/W cited: 0xe86d813:R, 0xe86e1b7:R, 0xe86e376:R, 0xe86e4a0:R, 0xe86e5ba:R, 0xe86e666:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86d7f0_rcx, f8) == 0x8, "sub_0xe86d7f0 rcx+0x8 field");
static_assert(offsetof(sub_e86d7f0_rcx, f10) == 0x10, "sub_0xe86d7f0 rcx+0x10 field");
static_assert(offsetof(sub_e86d7f0_rcx, f18) == 0x18, "sub_0xe86d7f0 rcx+0x18 field");
static_assert(offsetof(sub_e86d7f0_rcx, f370) == 0x370, "sub_0xe86d7f0 rcx+0x370 field");
static_assert(offsetof(sub_e86d7f0_rcx, f380) == 0x380, "sub_0xe86d7f0 rcx+0x380 field");
static_assert(offsetof(sub_e86d7f0_rcx, f398) == 0x398, "sub_0xe86d7f0 rcx+0x398 field");
static_assert(sizeof(sub_e86d7f0_rcx) >= 0x3a0, "sub_0xe86d7f0 rcx sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_r9, f0) == 0x0, "sub_0xe86d7f0 r9+0x0 field");
static_assert(offsetof(sub_e86d7f0_r9, f10) == 0x10, "sub_0xe86d7f0 r9+0x10 field");
static_assert(offsetof(sub_e86d7f0_r9, f18) == 0x18, "sub_0xe86d7f0 r9+0x18 field");
static_assert(offsetof(sub_e86d7f0_r9, f20) == 0x20, "sub_0xe86d7f0 r9+0x20 field");
static_assert(offsetof(sub_e86d7f0_r9, f28) == 0x28, "sub_0xe86d7f0 r9+0x28 field");
static_assert(offsetof(sub_e86d7f0_r9, f30) == 0x30, "sub_0xe86d7f0 r9+0x30 field");
static_assert(offsetof(sub_e86d7f0_r9, f38) == 0x38, "sub_0xe86d7f0 r9+0x38 field");
static_assert(offsetof(sub_e86d7f0_r9, f40) == 0x40, "sub_0xe86d7f0 r9+0x40 field");
static_assert(offsetof(sub_e86d7f0_r9, f58) == 0x58, "sub_0xe86d7f0 r9+0x58 field");
static_assert(offsetof(sub_e86d7f0_r9, f62) == 0x62, "sub_0xe86d7f0 r9+0x62 field");
static_assert(sizeof(sub_e86d7f0_r9) >= 0x64, "sub_0xe86d7f0 r9 sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_r11, f0) == 0x0, "sub_0xe86d7f0 r11+0x0 field");
static_assert(sizeof(sub_e86d7f0_r11) >= 0x10, "sub_0xe86d7f0 r11 sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_r12, f0) == 0x0, "sub_0xe86d7f0 r12+0x0 field");
static_assert(offsetof(sub_e86d7f0_r12, f8) == 0x8, "sub_0xe86d7f0 r12+0x8 field");
static_assert(offsetof(sub_e86d7f0_r12, f10) == 0x10, "sub_0xe86d7f0 r12+0x10 field");
static_assert(offsetof(sub_e86d7f0_r12, f15) == 0x15, "sub_0xe86d7f0 r12+0x15 field");
static_assert(offsetof(sub_e86d7f0_r12, f18) == 0x18, "sub_0xe86d7f0 r12+0x18 field");
static_assert(offsetof(sub_e86d7f0_r12, f20) == 0x20, "sub_0xe86d7f0 r12+0x20 field");
static_assert(sizeof(sub_e86d7f0_r12) >= 0x21, "sub_0xe86d7f0 r12 sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_r13, f0) == 0x0, "sub_0xe86d7f0 r13+0x0 field");
static_assert(offsetof(sub_e86d7f0_r13, f10) == 0x10, "sub_0xe86d7f0 r13+0x10 field");
static_assert(offsetof(sub_e86d7f0_r13, f18) == 0x18, "sub_0xe86d7f0 r13+0x18 field");
static_assert(offsetof(sub_e86d7f0_r13, f20) == 0x20, "sub_0xe86d7f0 r13+0x20 field");
static_assert(offsetof(sub_e86d7f0_r13, f28) == 0x28, "sub_0xe86d7f0 r13+0x28 field");
static_assert(offsetof(sub_e86d7f0_r13, f30) == 0x30, "sub_0xe86d7f0 r13+0x30 field");
static_assert(offsetof(sub_e86d7f0_r13, f38) == 0x38, "sub_0xe86d7f0 r13+0x38 field");
static_assert(offsetof(sub_e86d7f0_r13, f40) == 0x40, "sub_0xe86d7f0 r13+0x40 field");
static_assert(sizeof(sub_e86d7f0_r13) >= 0x48, "sub_0xe86d7f0 r13 sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_r14, f0) == 0x0, "sub_0xe86d7f0 r14+0x0 field");
static_assert(offsetof(sub_e86d7f0_r14, f10) == 0x10, "sub_0xe86d7f0 r14+0x10 field");
static_assert(offsetof(sub_e86d7f0_r14, f18) == 0x18, "sub_0xe86d7f0 r14+0x18 field");
static_assert(offsetof(sub_e86d7f0_r14, f28) == 0x28, "sub_0xe86d7f0 r14+0x28 field");
static_assert(sizeof(sub_e86d7f0_r14) >= 0x30, "sub_0xe86d7f0 r14 sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_rax, f0) == 0x0, "sub_0xe86d7f0 rax+0x0 field");
static_assert(offsetof(sub_e86d7f0_rax, f8) == 0x8, "sub_0xe86d7f0 rax+0x8 field");
static_assert(offsetof(sub_e86d7f0_rax, f10) == 0x10, "sub_0xe86d7f0 rax+0x10 field");
static_assert(offsetof(sub_e86d7f0_rax, f28) == 0x28, "sub_0xe86d7f0 rax+0x28 field");
static_assert(offsetof(sub_e86d7f0_rax, f30) == 0x30, "sub_0xe86d7f0 rax+0x30 field");
static_assert(offsetof(sub_e86d7f0_rax, f32) == 0x32, "sub_0xe86d7f0 rax+0x32 field");
static_assert(offsetof(sub_e86d7f0_rax, f34) == 0x34, "sub_0xe86d7f0 rax+0x34 field");
static_assert(offsetof(sub_e86d7f0_rax, f38) == 0x38, "sub_0xe86d7f0 rax+0x38 field");
static_assert(offsetof(sub_e86d7f0_rax, f42) == 0x42, "sub_0xe86d7f0 rax+0x42 field");
static_assert(offsetof(sub_e86d7f0_rax, f68) == 0x68, "sub_0xe86d7f0 rax+0x68 field");
static_assert(offsetof(sub_e86d7f0_rax, f72) == 0x72, "sub_0xe86d7f0 rax+0x72 field");
static_assert(sizeof(sub_e86d7f0_rax) >= 0x74, "sub_0xe86d7f0 rax sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_rbx, f0) == 0x0, "sub_0xe86d7f0 rbx+0x0 field");
static_assert(offsetof(sub_e86d7f0_rbx, f8) == 0x8, "sub_0xe86d7f0 rbx+0x8 field");
static_assert(offsetof(sub_e86d7f0_rbx, f18) == 0x18, "sub_0xe86d7f0 rbx+0x18 field");
static_assert(offsetof(sub_e86d7f0_rbx, f24) == 0x24, "sub_0xe86d7f0 rbx+0x24 field");
static_assert(offsetof(sub_e86d7f0_rbx, f25) == 0x25, "sub_0xe86d7f0 rbx+0x25 field");
static_assert(sizeof(sub_e86d7f0_rbx) >= 0x26, "sub_0xe86d7f0 rbx sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_rdi, f0) == 0x0, "sub_0xe86d7f0 rdi+0x0 field");
static_assert(offsetof(sub_e86d7f0_rdi, f2) == 0x2, "sub_0xe86d7f0 rdi+0x2 field");
static_assert(offsetof(sub_e86d7f0_rdi, f4) == 0x4, "sub_0xe86d7f0 rdi+0x4 field");
static_assert(offsetof(sub_e86d7f0_rdi, f8) == 0x8, "sub_0xe86d7f0 rdi+0x8 field");
static_assert(offsetof(sub_e86d7f0_rdi, f10) == 0x10, "sub_0xe86d7f0 rdi+0x10 field");
static_assert(offsetof(sub_e86d7f0_rdi, f20) == 0x20, "sub_0xe86d7f0 rdi+0x20 field");
static_assert(offsetof(sub_e86d7f0_rdi, f30) == 0x30, "sub_0xe86d7f0 rdi+0x30 field");
static_assert(offsetof(sub_e86d7f0_rdi, f40) == 0x40, "sub_0xe86d7f0 rdi+0x40 field");
static_assert(offsetof(sub_e86d7f0_rdi, f48) == 0x48, "sub_0xe86d7f0 rdi+0x48 field");
static_assert(offsetof(sub_e86d7f0_rdi, f52) == 0x52, "sub_0xe86d7f0 rdi+0x52 field");
static_assert(offsetof(sub_e86d7f0_rdi, f58) == 0x58, "sub_0xe86d7f0 rdi+0x58 field");
static_assert(offsetof(sub_e86d7f0_rdi, f62) == 0x62, "sub_0xe86d7f0 rdi+0x62 field");
static_assert(sizeof(sub_e86d7f0_rdi) >= 0x64, "sub_0xe86d7f0 rdi sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_rsi, f8) == 0x8, "sub_0xe86d7f0 rsi+0x8 field");
static_assert(offsetof(sub_e86d7f0_rsi, f10) == 0x10, "sub_0xe86d7f0 rsi+0x10 field");
static_assert(offsetof(sub_e86d7f0_rsi, f18) == 0x18, "sub_0xe86d7f0 rsi+0x18 field");
static_assert(offsetof(sub_e86d7f0_rsi, f28) == 0x28, "sub_0xe86d7f0 rsi+0x28 field");
static_assert(offsetof(sub_e86d7f0_rsi, f30) == 0x30, "sub_0xe86d7f0 rsi+0x30 field");
static_assert(offsetof(sub_e86d7f0_rsi, f32) == 0x32, "sub_0xe86d7f0 rsi+0x32 field");
static_assert(offsetof(sub_e86d7f0_rsi, f38) == 0x38, "sub_0xe86d7f0 rsi+0x38 field");
static_assert(offsetof(sub_e86d7f0_rsi, f42) == 0x42, "sub_0xe86d7f0 rsi+0x42 field");
static_assert(offsetof(sub_e86d7f0_rsi, f48) == 0x48, "sub_0xe86d7f0 rsi+0x48 field");
static_assert(offsetof(sub_e86d7f0_rsi, f52) == 0x52, "sub_0xe86d7f0 rsi+0x52 field");
static_assert(sizeof(sub_e86d7f0_rsi) >= 0x54, "sub_0xe86d7f0 rsi sizeof lower bound");

static_assert(offsetof(sub_e86d7f0_rsp, f20) == 0x20, "sub_0xe86d7f0 rsp+0x20 field");
static_assert(offsetof(sub_e86d7f0_rsp, f28) == 0x28, "sub_0xe86d7f0 rsp+0x28 field");
static_assert(offsetof(sub_e86d7f0_rsp, f34) == 0x34, "sub_0xe86d7f0 rsp+0x34 field");
static_assert(offsetof(sub_e86d7f0_rsp, f38) == 0x38, "sub_0xe86d7f0 rsp+0x38 field");
static_assert(offsetof(sub_e86d7f0_rsp, f40) == 0x40, "sub_0xe86d7f0 rsp+0x40 field");
static_assert(offsetof(sub_e86d7f0_rsp, f48) == 0x48, "sub_0xe86d7f0 rsp+0x48 field");
static_assert(offsetof(sub_e86d7f0_rsp, f50) == 0x50, "sub_0xe86d7f0 rsp+0x50 field");
static_assert(offsetof(sub_e86d7f0_rsp, f5f) == 0x5f, "sub_0xe86d7f0 rsp+0x5f field");
static_assert(offsetof(sub_e86d7f0_rsp, f60) == 0x60, "sub_0xe86d7f0 rsp+0x60 field");
static_assert(offsetof(sub_e86d7f0_rsp, f68) == 0x68, "sub_0xe86d7f0 rsp+0x68 field");
static_assert(offsetof(sub_e86d7f0_rsp, f70) == 0x70, "sub_0xe86d7f0 rsp+0x70 field");
static_assert(offsetof(sub_e86d7f0_rsp, f78) == 0x78, "sub_0xe86d7f0 rsp+0x78 field");
static_assert(offsetof(sub_e86d7f0_rsp, f84) == 0x84, "sub_0xe86d7f0 rsp+0x84 field");
static_assert(offsetof(sub_e86d7f0_rsp, f88) == 0x88, "sub_0xe86d7f0 rsp+0x88 field");
static_assert(offsetof(sub_e86d7f0_rsp, f8c) == 0x8c, "sub_0xe86d7f0 rsp+0x8c field");
static_assert(offsetof(sub_e86d7f0_rsp, f90) == 0x90, "sub_0xe86d7f0 rsp+0x90 field");
static_assert(offsetof(sub_e86d7f0_rsp, fa0) == 0xa0, "sub_0xe86d7f0 rsp+0xa0 field");
static_assert(offsetof(sub_e86d7f0_rsp, fb0) == 0xb0, "sub_0xe86d7f0 rsp+0xb0 field");
static_assert(offsetof(sub_e86d7f0_rsp, fc0) == 0xc0, "sub_0xe86d7f0 rsp+0xc0 field");
static_assert(offsetof(sub_e86d7f0_rsp, f130) == 0x130, "sub_0xe86d7f0 rsp+0x130 field");
static_assert(offsetof(sub_e86d7f0_rsp, f138) == 0x138, "sub_0xe86d7f0 rsp+0x138 field");
static_assert(sizeof(sub_e86d7f0_rsp) >= 0x140, "sub_0xe86d7f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): 6 arguments (rcx, rdx, r8, r9, then two stack arguments)
// rcx = arg1 (uint32_t), rdx = arg2 (void*), r8 = arg3 (void*), r9 = arg4 (void*),
// [rsp+0x28] = arg5 (void*), [rsp+0x30] = arg6 (void*)
uintptr_t sub_e86d7f0(std::uint32_t arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6);

} // namespace native::helpers