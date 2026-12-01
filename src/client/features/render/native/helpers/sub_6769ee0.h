#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6769ee0, reverse-engineered from the disassembly
// of [0x6769ee0, 0x676a41a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// rcx = output growable buffer: f0[0]=data ptr, f0[1]=last (insert cursor), f10=end ptr.
#pragma pack(push, 1)
struct sub_6769ee0_rcx {
    std::uint64_t f0[2];   // +0x00: f0[0]=data, f0[1]=last (R/W cited: 0x6769f1c:W, 0x6769f6b:R, 0x6769fa7:R, 0x6769fc8:W, 0x676a024:W, 0x676a12f:R, 0x6769fcc:W, 0x676a02f:W, 0x676a111:R, 0x676a119:W)
    std::uint64_t f10;   // +0x10: end ptr (R/W cited: 0x6769f1f:W, 0x6769fd3:W, 0x676a03a:W, 0x676a0e7:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6769ee0_rdx {
    std::uint64_t f0[2];   // +0x00 (R/RW/W)
    void* f10[2];   // +0x10: R/W cited: 0x676a10d:W, 0x676a23c:W, 0x676a37b:R
    std::uint8_t pad0x20[0x7];   // +0x20..+0x26 padding (no observed access)
    std::uint8_t f27;   // +0x27: R cited: 0x6769f60:R
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// r8 = input item (0x30 bytes stride). f20 is read as a 4-byte float at 0x676a05d (subss),
// so it is typed float, not uint8_t.
#pragma pack(push, 1)
struct sub_6769ee0_r8 {
    std::uint64_t f0;   // +0x00: R (R/W cited: 0x676a0f7:R, 0x676a21b:R)
    std::uint64_t f8;   // +0x08: R (R/W cited: 0x676a0f0:R, 0x676a0fd:R, 0x676a211:R, 0x676a221:R)
    std::uint64_t f10[2];   // +0x10: R (R/W cited: 0x676a109:R, 0x676a238:R)
    float f20;   // +0x20: R as 4-byte float (0x676a05d:R)
    double f24;   // +0x24: R as double (0x676a06b:R)
    std::uint8_t f2c;   // +0x2c: R (0x676a062:R)
    std::uint8_t f2d;   // +0x2d: R (0x676a0a0:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// r9 = query point: f0=float x, f4=float y (read as double via movsd at 0x676a066).
#pragma pack(push, 1)
struct sub_6769ee0_r9 {
    float f0;   // +0x00: float R (0x676a059:R)
    double f4;   // +0x04: double R (0x676a066:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// rbp is the frame pointer; [rbp+0x70] is a stack-passed float scale read at 0x6769fd7.
#pragma pack(push, 1)
struct sub_6769ee0_rbp {
    std::uint8_t pad0x00[0x70];   // +0x00..+0x6f padding (no observed access)
    float f70;   // +0x70: float R (0x6769fd7:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6769ee0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: W (0x676a3f3:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: R (0x6769ef3:R)
};
#pragma pack(pop)

// Output element written into the growable buffer (0x20 bytes): f0, f8(refcounted ptr), f10[2].
#pragma pack(push, 1)
struct sub_6769ee0_out_elem {
    std::uint64_t f0;
    std::uint64_t f8;
    std::uint64_t f10[2];
};
#pragma pack(pop)

static_assert(offsetof(sub_6769ee0_rcx, f0) == 0x0, "sub_0x6769ee0 rcx+0x0 field");
static_assert(offsetof(sub_6769ee0_rcx, f10) == 0x10, "sub_0x6769ee0 rcx+0x10 field");
static_assert(sizeof(sub_6769ee0_rcx) >= 0x18, "sub_0x6769ee0 rcx sizeof lower bound");

static_assert(offsetof(sub_6769ee0_rdx, f0) == 0x0, "sub_0x6769ee0 rdx+0x0 field");
static_assert(offsetof(sub_6769ee0_rdx, f10) == 0x10, "sub_0x6769ee0 rdx+0x10 field");
static_assert(offsetof(sub_6769ee0_rdx, f27) == 0x27, "sub_0x6769ee0 rdx+0x27 field");
static_assert(sizeof(sub_6769ee0_rdx) >= 0x28, "sub_0x6769ee0 rdx sizeof lower bound");

static_assert(offsetof(sub_6769ee0_r8, f0) == 0x0, "sub_0x6769ee0 r8+0x0 field");
static_assert(offsetof(sub_6769ee0_r8, f8) == 0x8, "sub_0x6769ee0 r8+0x8 field");
static_assert(offsetof(sub_6769ee0_r8, f10) == 0x10, "sub_0x6769ee0 r8+0x10 field");
static_assert(offsetof(sub_6769ee0_r8, f20) == 0x20, "sub_0x6769ee0 r8+0x20 field");
static_assert(offsetof(sub_6769ee0_r8, f24) == 0x24, "sub_0x6769ee0 r8+0x24 field");
static_assert(offsetof(sub_6769ee0_r8, f2c) == 0x2c, "sub_0x6769ee0 r8+0x2c field");
static_assert(offsetof(sub_6769ee0_r8, f2d) == 0x2d, "sub_0x6769ee0 r8+0x2d field");
static_assert(sizeof(sub_6769ee0_r8) >= 0x2e, "sub_0x6769ee0 r8 sizeof lower bound");

static_assert(offsetof(sub_6769ee0_r9, f0) == 0x0, "sub_0x6769ee0 r9+0x0 field");
static_assert(offsetof(sub_6769ee0_r9, f4) == 0x4, "sub_0x6769ee0 r9+0x4 field");
static_assert(sizeof(sub_6769ee0_r9) >= 0xc, "sub_0x6769ee0 r9 sizeof lower bound");

static_assert(offsetof(sub_6769ee0_rbp, f70) == 0x70, "sub_0x6769ee0 rbp+0x70 field");
static_assert(sizeof(sub_6769ee0_rbp) >= 0x74, "sub_0x6769ee0 rbp sizeof lower bound");

static_assert(offsetof(sub_6769ee0_rsp, f20) == 0x20, "sub_0x6769ee0 rsp+0x20 field");
static_assert(offsetof(sub_6769ee0_rsp, f80) == 0x80, "sub_0x6769ee0 rsp+0x80 field");
static_assert(sizeof(sub_6769ee0_rsp) >= 0x81, "sub_0x6769ee0 rsp sizeof lower bound");

static_assert(offsetof(sub_6769ee0_out_elem, f0) == 0x0, "sub_0x6769ee0 out_elem+0x0 field");
static_assert(offsetof(sub_6769ee0_out_elem, f8) == 0x8, "sub_0x6769ee0 out_elem+0x8 field");
static_assert(offsetof(sub_6769ee0_out_elem, f10) == 0x10, "sub_0x6769ee0 out_elem+0x10 field");
static_assert(sizeof(sub_6769ee0_out_elem) == 0x20, "sub_0x6769ee0 out_elem sizeof");

// Signature (x64 Microsoft ABI). rcx=output buffer, rdx=item count, r8=input items,
// r9=query point; a stack-passed float scale is read at [rbp+0x70] (entry_rsp+0x28).
// The return value (RAX) is not cleanly defined by the listing and is passed through.
uintptr_t sub_6769ee0(void* outBuffer, std::uint64_t itemCount, sub_6769ee0_r8* items, sub_6769ee0_r9* query);

} // namespace native::helpers
