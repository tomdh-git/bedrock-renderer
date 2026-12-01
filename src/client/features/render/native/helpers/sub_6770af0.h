#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6770af0, reverse-engineered from the disassembly
// of [0x6770af0, 0x6771157), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6770af0_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x6770b89:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6770af0_rdx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x6770bae:R, 0x6770c1b:R, 0x6770c91:R, 0x6770ccc:R, 0x6770d62:R, 0x6770da5:R, 0x6770dee:R, 0x6770e1b:R, 0x6770e5d:R, 0x6770e90:R, 0x6770ed2:R, 0x6770f0c:R, 0x6770f55:R, 0x6770f82:R, 0x6770fc4:R, 0x6770ffd:R, 0x677103f:R, 0x677106a:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6770af0_r8 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x6770c3d:R)
    std::uint8_t f8;   // +0x08: std::uint8_t R  (R/W cited: 0x6770c47:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x6770c51:R, 0x6770c5f:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6770af0_r9 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x6770c40:W, 0x6770cf4:R, 0x6770cf7:W, 0x6770dc7:R, 0x6770dca:W, 0x6770f2e:R, 0x6770f31:W)
    std::uint32_t f10;   // +0x10: std::uint32_t R/W  (R/W cited: 0x6770cee:R, 0x6770cf1:W)
    std::uint8_t f14;   // +0x14: std::uint8_t R/W  (R/W cited: 0x6770cfa:R, 0x6770cfe:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // +0x18: float R/W  (R/W cited: 0x6770d01:R, 0x6770d06:W)
    float f1c;   // +0x1c: float R/W  (R/W cited: 0x6770d0b:R, 0x6770d10:W)
    float f20;   // +0x20: float R/W  (R/W cited: 0x6770d15:R, 0x6770d1a:W)
    float f24;   // +0x24: float R/W  (R/W cited: 0x6770d1f:R, 0x6770d24:W)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x6770d29:R, 0x6770d35:W)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x6770d2d:R, 0x6770d39:W)
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t W  (R/W cited: 0x6770c58:W)
};
#pragma pack(pop)

// FrameData - the thread-local frame-data block returned by sub_5aba5c0 (ThreadLocalObject_get)
// Contains DrawItem pools at +0x648, +0x660, +0x780 and buffer descriptor triples (begin, cur, end)
// All offsets must match exactly; use explicit padding for #pragma pack(1) layout.
#pragma pack(push, 1)
struct FrameData {
    // Offsets 0x000..0x007: unused in this function (buf008_begin at 0x8)
    std::uint8_t pad0x000[0x008];   // +0x000..0x007
    void* buf008_begin;             // +0x008
    void* buf008_end;               // +0x010
    std::uint8_t pad0x018[0x1E0];   // +0x018..0x1F7

    void* buf1F8_begin;             // +0x1F8
    void* buf1F8_cur;               // +0x200
    void* buf1F8_end;               // +0x208
    std::uint8_t pad0x210[0xF0];    // +0x210..0x2FF

    void* buf300_begin;             // +0x300
    void* buf300_cur;               // +0x308
    void* buf300_end;               // +0x310
    std::uint8_t pad0x318[0xD8];    // +0x318..0x3EF

    void* buf3F0_begin;             // +0x3F0
    void* buf3F0_cur;               // +0x3F8
    void* buf3F0_end;               // +0x400
    std::uint8_t pad0x408[0x240];   // +0x408..0x647

    void* pool648;                  // +0x648 (DrawItemPool*)
    std::uint32_t pool648_count;    // +0x650
    std::uint8_t pad0x654[0xC];     // +0x654..0x65F

    void* pool660;                  // +0x660 (DrawItemPool*)
    std::uint32_t pool660_count;    // +0x668
    std::uint8_t pad0x66C[0x24];    // +0x66C..0x68F

    void* buf690_begin;             // +0x690
    void* buf690_cur;               // +0x698
    void* buf690_end;               // +0x6A0
    std::uint8_t pad0x6A8[0x30];    // +0x6A8..0x6D7

    void* buf6D8_begin;             // +0x6D8
    void* buf6D8_cur;               // +0x6E0
    void* buf6D8_end;               // +0x6E8
    std::uint8_t pad0x6F0[0x60];    // +0x6F0..0x74F

    void* buf750_begin;             // +0x750
    void* buf750_cur;               // +0x758
    void* buf750_end;               // +0x760
    // no pad needed: 0x760 + 8 = 0x768

    void* buf768_begin;             // +0x768
    void* buf768_cur;               // +0x770
    void* buf768_end;               // +0x778
    // no pad needed: 0x778 + 8 = 0x780

    void* pool780;                  // +0x780 (DrawItemPool*)
    std::uint32_t pool780_count;    // +0x788
    std::uint8_t pad0x78C[0xCC];    // +0x78C..0x857

    void* buf858_begin;             // +0x858
    void* buf858_cur;               // +0x860
    void* buf858_end;               // +0x868
    std::uint8_t pad0x870[0x30];    // +0x870..0x89F

    void* buf8A0_begin;             // +0x8A0
    void* buf8A0_cur;               // +0x8A8
    void* buf8A0_end;               // +0x8B0
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6770af0_rbp {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (zeroed)
    std::uint64_t f10[2];  // +0x10: std::uint64_t[2] W  (zeroed)
    std::uint64_t f20[2];  // +0x20: std::uint64_t[2] W  (zeroed)
    std::uint64_t f30[2];  // +0x30: std::uint64_t[2] W  (zeroed, also written at 0x6770ff2)
    std::uint64_t f40[2];  // +0x40: std::uint64_t[2] W  (zeroed)
    std::uint64_t f50[2];  // +0x50: std::uint64_t[2] W  (zeroed)
    std::uint64_t f60[2];  // +0x60: std::uint64_t[2] W  (zeroed)
    std::uint8_t pad0x70[0x7];
    std::uint8_t f77;      // +0x77: std::uint8_t R/W - vtable call result byte
    std::uint64_t f78;     // +0x78: std::uint64_t W - frame cookie (-2)
    std::uint8_t pad0x80[0x50];
    std::uint64_t fd0;     // +0xd0: std::uint64_t R - stack arg 5
    std::uint64_t fd8;     // +0xd8: std::uint64_t R - stack arg 6
    std::uint64_t fe0;     // +0xe0: std::uint64_t R - stack arg 7
    std::uint64_t fe8;     // +0xe8: std::uint64_t R - stack arg 8
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6770af0_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;      // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6770af0_rcx, f0) == 0x0, "sub_0x6770af0 rcx+0x0 field");
static_assert(sizeof(sub_6770af0_rcx) >= 0x8, "sub_0x6770af0 rcx sizeof lower bound");

static_assert(offsetof(sub_6770af0_rdx, f0) == 0x0, "sub_0x6770af0 rdx+0x0 field");
static_assert(sizeof(sub_6770af0_rdx) >= 0x8, "sub_0x6770af0 rdx sizeof lower bound");

static_assert(offsetof(sub_6770af0_r8, f0) == 0x0, "sub_0x6770af0 r8+0x0 field");
static_assert(offsetof(sub_6770af0_r8, f8) == 0x8, "sub_0x6770af0 r8+0x8 field");
static_assert(offsetof(sub_6770af0_r8, f80) == 0x80, "sub_0x6770af0 r8+0x80 field");
static_assert(sizeof(sub_6770af0_r8) >= 0x88, "sub_0x6770af0 r8 sizeof lower bound");

static_assert(offsetof(sub_6770af0_r9, f0) == 0x0, "sub_0x6770af0 r9+0x0 field");
static_assert(offsetof(sub_6770af0_r9, f10) == 0x10, "sub_0x6770af0 r9+0x10 field");
static_assert(offsetof(sub_6770af0_r9, f14) == 0x14, "sub_0x6770af0 r9+0x14 field");
static_assert(offsetof(sub_6770af0_r9, f18) == 0x18, "sub_0x6770af0 r9+0x18 field");
static_assert(offsetof(sub_6770af0_r9, f1c) == 0x1c, "sub_0x6770af0 r9+0x1c field");
static_assert(offsetof(sub_6770af0_r9, f20) == 0x20, "sub_0x6770af0 r9+0x20 field");
static_assert(offsetof(sub_6770af0_r9, f24) == 0x24, "sub_0x6770af0 r9+0x24 field");
static_assert(offsetof(sub_6770af0_r9, f28) == 0x28, "sub_0x6770af0 r9+0x28 field");
static_assert(offsetof(sub_6770af0_r9, f38) == 0x38, "sub_0x6770af0 r9+0x38 field");
static_assert(offsetof(sub_6770af0_r9, f80) == 0x80, "sub_0x6770af0 r9+0x80 field");
static_assert(sizeof(sub_6770af0_r9) >= 0x81, "sub_0x6770af0 r9 sizeof lower bound");

// FrameData static_asserts - all offsets must match exactly
static_assert(offsetof(FrameData, buf008_begin) == 0x8, "FrameData buf008_begin at +0x008");
static_assert(offsetof(FrameData, buf008_end) == 0x10, "FrameData buf008_end at +0x010");
static_assert(offsetof(FrameData, buf1F8_begin) == 0x1F8, "FrameData buf1F8_begin at +0x1F8");
static_assert(offsetof(FrameData, buf1F8_cur) == 0x200, "FrameData buf1F8_cur at +0x200");
static_assert(offsetof(FrameData, buf1F8_end) == 0x208, "FrameData buf1F8_end at +0x208");
static_assert(offsetof(FrameData, buf300_begin) == 0x300, "FrameData buf300_begin at +0x300");
static_assert(offsetof(FrameData, buf300_cur) == 0x308, "FrameData buf300_cur at +0x308");
static_assert(offsetof(FrameData, buf300_end) == 0x310, "FrameData buf300_end at +0x310");
static_assert(offsetof(FrameData, buf3F0_begin) == 0x3F0, "FrameData buf3F0_begin at +0x3F0");
static_assert(offsetof(FrameData, buf3F0_cur) == 0x3F8, "FrameData buf3F0_cur at +0x3F8");
static_assert(offsetof(FrameData, buf3F0_end) == 0x400, "FrameData buf3F0_end at +0x400");
static_assert(offsetof(FrameData, pool648) == 0x648, "FrameData pool648 at +0x648");
static_assert(offsetof(FrameData, pool648_count) == 0x650, "FrameData pool648_count at +0x650");
static_assert(offsetof(FrameData, pool660) == 0x660, "FrameData pool660 at +0x660");
static_assert(offsetof(FrameData, pool660_count) == 0x668, "FrameData pool660_count at +0x668");
static_assert(offsetof(FrameData, buf690_begin) == 0x690, "FrameData buf690_begin at +0x690");
static_assert(offsetof(FrameData, buf690_cur) == 0x698, "FrameData buf690_cur at +0x698");
static_assert(offsetof(FrameData, buf690_end) == 0x6A0, "FrameData buf690_end at +0x6A0");
static_assert(offsetof(FrameData, buf6D8_begin) == 0x6D8, "FrameData buf6D8_begin at +0x6D8");
static_assert(offsetof(FrameData, buf6D8_cur) == 0x6E0, "FrameData buf6D8_cur at +0x6E0");
static_assert(offsetof(FrameData, buf6D8_end) == 0x6E8, "FrameData buf6D8_end at +0x6E8");
static_assert(offsetof(FrameData, buf750_begin) == 0x750, "FrameData buf750_begin at +0x750");
static_assert(offsetof(FrameData, buf750_cur) == 0x758, "FrameData buf750_cur at +0x758");
static_assert(offsetof(FrameData, buf750_end) == 0x760, "FrameData buf750_end at +0x760");
static_assert(offsetof(FrameData, buf768_begin) == 0x768, "FrameData buf768_begin at +0x768");
static_assert(offsetof(FrameData, buf768_cur) == 0x770, "FrameData buf768_cur at +0x770");
static_assert(offsetof(FrameData, buf768_end) == 0x778, "FrameData buf768_end at +0x778");
static_assert(offsetof(FrameData, pool780) == 0x780, "FrameData pool780 at +0x780");
static_assert(offsetof(FrameData, pool780_count) == 0x788, "FrameData pool780_count at +0x788");
static_assert(offsetof(FrameData, buf858_begin) == 0x858, "FrameData buf858_begin at +0x858");
static_assert(offsetof(FrameData, buf858_cur) == 0x860, "FrameData buf858_cur at +0x860");
static_assert(offsetof(FrameData, buf858_end) == 0x868, "FrameData buf858_end at +0x868");
static_assert(offsetof(FrameData, buf8A0_begin) == 0x8A0, "FrameData buf8A0_begin at +0x8A0");
static_assert(offsetof(FrameData, buf8A0_cur) == 0x8A8, "FrameData buf8A0_cur at +0x8A8");
static_assert(offsetof(FrameData, buf8A0_end) == 0x8B0, "FrameData buf8A0_end at +0x8B0");
static_assert(sizeof(FrameData) >= 0x8B1, "FrameData sizeof lower bound");

static_assert(offsetof(sub_6770af0_rbp, f0) == 0x0, "sub_0x6770af0 rbp+0x0 field");
static_assert(offsetof(sub_6770af0_rbp, f10) == 0x10, "sub_0x6770af0 rbp+0x10 field");
static_assert(offsetof(sub_6770af0_rbp, f20) == 0x20, "sub_0x6770af0 rbp+0x20 field");
static_assert(offsetof(sub_6770af0_rbp, f30) == 0x30, "sub_0x6770af0 rbp+0x30 field");
static_assert(offsetof(sub_6770af0_rbp, f40) == 0x40, "sub_0x6770af0 rbp+0x40 field");
static_assert(offsetof(sub_6770af0_rbp, f50) == 0x50, "sub_0x6770af0 rbp+0x50 field");
static_assert(offsetof(sub_6770af0_rbp, f60) == 0x60, "sub_0x6770af0 rbp+0x60 field");
static_assert(offsetof(sub_6770af0_rbp, f77) == 0x77, "sub_0x6770af0 rbp+0x77 field");
static_assert(offsetof(sub_6770af0_rbp, f78) == 0x78, "sub_0x6770af0 rbp+0x78 field");
static_assert(offsetof(sub_6770af0_rbp, fd0) == 0xd0, "sub_0x6770af0 rbp+0xd0 field");
static_assert(offsetof(sub_6770af0_rbp, fd8) == 0xd8, "sub_0x6770af0 rbp+0xd8 field");
static_assert(offsetof(sub_6770af0_rbp, fe0) == 0xe0, "sub_0x6770af0 rbp+0xe0 field");
static_assert(offsetof(sub_6770af0_rbp, fe8) == 0xe8, "sub_0x6770af0 rbp+0xe8 field");
static_assert(sizeof(sub_6770af0_rbp) >= 0xf0, "sub_0x6770af0 rbp sizeof lower bound");

static_assert(offsetof(sub_6770af0_rsp, f80) == 0x80, "sub_0x6770af0 rsp+0x80 field");
static_assert(sizeof(sub_6770af0_rsp) >= 0x81, "sub_0x6770af0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - RCX=self, RDX=a2, R8=a3, R9=a4, plus 4 stack args at [rbp+0xD0..0xE8]
uintptr_t sub_6770af0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);

} // namespace native::helpers