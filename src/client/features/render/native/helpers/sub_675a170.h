#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_675a170, reverse-engineered from the disassembly
// of [0x675a170, 0x675a5e9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Overlapping accesses (e.g. 8-byte field at +0x8 and 4-byte refcount at +0xC)
// are subsumed by the wider 16-byte field; no separate field is declared for them.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a170_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // +0x08: std::uint32_t R/RW  (R/W cited: 0x675a257:R, 0x675a267:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a170_rdx {
    void* f0[2];   // +0x00: void*[2] R/RW/W  (R/W cited: 0x675a1f3:R, 0x675a202:W, 0x675a21c:RW, 0x675a220:W, 0x675a227:W, 0x675a26e:R, 0x675a281:R, 0x675a284:R, 0x675a296:R, 0x675a2b9:R, 0x675a2be:W, 0x675a2c8:W, 0x675a2d8:R, 0x675a340:R, 0x675a355:R, 0x675a359:R, 0x675a36d:R, 0x675a3a9:RW, 0x675a3d4:R)
    // +0x01: std::uint8_t R  (subsumed by f0; overlapping access, no separate field)
    // +0x08: void* R/RW/W  (subsumed by f0; overlapping access, no separate field)
    // +0x0c: std::uint32_t RW  (subsumed by f0; overlapping access, no separate field)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R/W cited: 0x675a20a:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18;   // +0x18: void* R  (R/W cited: 0x675a22a:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a170_r8 {
    void* f0[2];   // +0x00: void*[2] R/W  (R/W cited: 0x675a3be:R, 0x675a476:R, 0x675a479:W)
    // +0x08: void* R  (subsumed by f0; overlapping access, no separate field)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a170_r13 {
    void* f0[2];   // +0x00: void*[2] R/W  (R/W cited: 0x675a223:R, 0x675a232:W, 0x675a3d1:R, 0x675a3f1:R, 0x675a481:W, 0x675a491:R, 0x675a4d3:R, 0x675a4e8:R, 0x675a53c:R)
    // +0x08: void* R/RW  (subsumed by f0; overlapping access, no separate field)
    // +0x0c: std::uint32_t RW  (subsumed by f0; overlapping access, no separate field)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R/W cited: 0x675a23b:R, 0x675a49e:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18;   // +0x18: void* R  (R/W cited: 0x675a24e:R, 0x675a272:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a170_rbp {
    void* f0[2];   // +0x00: void*[2] R/W  (R/W cited: 0x675a1ef:W, 0x675a1f6:W, 0x675a4cd:R, 0x675a4d0:W, 0x675a509:W, 0x675a5c9:W)
    // +0x08: void* R/W  (subsumed by f0; overlapping access, no separate field)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R/W cited: 0x675a206:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a170_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* W  (R/W cited: 0x675a44f:W, 0x675a55d:W, 0x675a5a9:W)
    void* f28;   // +0x28: void* W  (R/W cited: 0x675a44a:W, 0x675a558:W, 0x675a5a4:W)
    void* f30;   // +0x30: void* W  (R/W cited: 0x675a445:W, 0x675a553:W, 0x675a59f:W)
    void* f38;   // +0x38: void* R/W  (R/W cited: 0x675a1d9:W, 0x675a383:R, 0x675a57c:R, 0x675a5b1:R)
    void* f40;   // +0x40: void* R/W  (R/W cited: 0x675a3da:W, 0x675a3e5:R, 0x675a401:R)
    void* f48;   // +0x48: void* R/W  (R/W cited: 0x675a1a7:W, 0x675a504:R, 0x675a5c4:R)
    void* f50;   // +0x50: void* R  (R/W cited: 0x675a454:R, 0x675a464:R, 0x675a562:R, 0x675a572:R)
    int64_t f58;   // +0x58: int64_t R  (R/W cited: 0x675a469:R, 0x675a577:R)
    std::uint64_t f60[2];   // +0x60: std::uint64_t[2] R/W  (R/W cited: 0x675a180:W, 0x675a5d3:R)
    std::uint8_t pad0x70[0x70];   // +0x70..+0xdf padding (no observed access)
    void* fe0;   // +0xe0: void* R  (R/W cited: 0x675a193:R, 0x675a42f:R, 0x675a4a6:R)
    void* fe8;   // +0xe8: void* R  (R/W cited: 0x675a18b:R)
    int64_t ff0;   // +0xf0: int64_t R  (R/W cited: 0x675a19f:R, 0x675a43d:R, 0x675a54b:R, 0x675a594:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_675a170_rcx, f8) == 0x8, "sub_0x675a170 rcx+0x8 field");
static_assert(sizeof(sub_675a170_rcx) >= 0xc, "sub_0x675a170 rcx sizeof lower bound");

static_assert(offsetof(sub_675a170_rdx, f0) == 0x0, "sub_0x675a170 rdx+0x0 field");
static_assert(offsetof(sub_675a170_rdx, f10) == 0x10, "sub_0x675a170 rdx+0x10 field");
static_assert(offsetof(sub_675a170_rdx, f18) == 0x18, "sub_0x675a170 rdx+0x18 field");
static_assert(sizeof(sub_675a170_rdx) >= 0x20, "sub_0x675a170 rdx sizeof lower bound");

static_assert(offsetof(sub_675a170_r8, f0) == 0x0, "sub_0x675a170 r8+0x0 field");
static_assert(sizeof(sub_675a170_r8) >= 0x10, "sub_0x675a170 r8 sizeof lower bound");

static_assert(offsetof(sub_675a170_r13, f0) == 0x0, "sub_0x675a170 r13+0x0 field");
static_assert(offsetof(sub_675a170_r13, f10) == 0x10, "sub_0x675a170 r13+0x10 field");
static_assert(offsetof(sub_675a170_r13, f18) == 0x18, "sub_0x675a170 r13+0x18 field");
static_assert(sizeof(sub_675a170_r13) >= 0x20, "sub_0x675a170 r13 sizeof lower bound");

static_assert(offsetof(sub_675a170_rbp, f0) == 0x0, "sub_0x675a170 rbp+0x0 field");
static_assert(offsetof(sub_675a170_rbp, f10) == 0x10, "sub_0x675a170 rbp+0x10 field");
static_assert(sizeof(sub_675a170_rbp) >= 0x11, "sub_0x675a170 rbp sizeof lower bound");

static_assert(offsetof(sub_675a170_rsp, f20) == 0x20, "sub_0x675a170 rsp+0x20 field");
static_assert(offsetof(sub_675a170_rsp, f28) == 0x28, "sub_0x675a170 rsp+0x28 field");
static_assert(offsetof(sub_675a170_rsp, f30) == 0x30, "sub_0x675a170 rsp+0x30 field");
static_assert(offsetof(sub_675a170_rsp, f38) == 0x38, "sub_0x675a170 rsp+0x38 field");
static_assert(offsetof(sub_675a170_rsp, f40) == 0x40, "sub_0x675a170 rsp+0x40 field");
static_assert(offsetof(sub_675a170_rsp, f48) == 0x48, "sub_0x675a170 rsp+0x48 field");
static_assert(offsetof(sub_675a170_rsp, f50) == 0x50, "sub_0x675a170 rsp+0x50 field");
static_assert(offsetof(sub_675a170_rsp, f58) == 0x58, "sub_0x675a170 rsp+0x58 field");
static_assert(offsetof(sub_675a170_rsp, f60) == 0x60, "sub_0x675a170 rsp+0x60 field");
static_assert(offsetof(sub_675a170_rsp, fe0) == 0xe0, "sub_0x675a170 rsp+0xe0 field");
static_assert(offsetof(sub_675a170_rsp, fe8) == 0xe8, "sub_0x675a170 rsp+0xe8 field");
static_assert(offsetof(sub_675a170_rsp, ff0) == 0xf0, "sub_0x675a170 rsp+0xf0 field");
static_assert(sizeof(sub_675a170_rsp) >= 0xf8, "sub_0x675a170 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self, rdx=count, r8=endPtr, r9=dstBase,
// stack+0xE0=count, stack+0xE8=dstBase, stack+0xF0=limit. Returns the output base.
uintptr_t sub_675a170(void* self, int64_t count, void* endPtr, void* dstBase, int64_t arg5, void* arg6, int64_t limit);

} // namespace native::helpers
