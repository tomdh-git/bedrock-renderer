#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcc3190, reverse-engineered from the disassembly
// of [0xbcc3190, 0xbcc38da), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// This is the function's first argument (rcx = self).
#pragma pack(push, 1)
struct sub_bcc3190_rcx {
    void* f0;       // +0x00: void* R  (R/W cited: 0xbcc31b8:R) vtable-call slot
    void* f8;       // +0x08: void* R  (R/W cited: 0xbcc31e4:R) vtable-call slot
    std::uint64_t f10;   // +0x10: std::uint64_t R  (R/W cited: 0xbcc31e9:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;      // +0x20: void* R  (R/W cited: 0xbcc31bb:R) vtable-call slot
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R/W cited: 0xbcc31c7:R)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    void* f38;      // +0x38: void* R  (R/W cited: 0xbcc31c3:R) vtable-call slot
    std::uint64_t f40;   // +0x40: std::uint64_t R  (R/W cited: 0xbcc31cb:R)
    std::uint8_t pad0x48[0x27fb8];   // +0x48..+0x27fff padding (no observed access)
    std::uint64_t f28000;   // +0x28000: std::uint64_t R  (R/W cited: 0xbcc3837:R ... 0xbcc3868:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc3190_rdx {
    std::uint8_t pad0x00[0x1e7dac0];   // +0x00..+0x1e7dabf padding (no observed access)
    std::uint64_t f1e7dac0;   // +0x1e7dac0: std::uint64_t RW  (R/W cited: 0xbcc367f:RW)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc3190_r8 {
    std::uint16_t f0;   // +0x00: std::uint16_t R  (R/W cited: 0xbcc374a:R)
    std::uint8_t pad0x02[0x27ffe];   // +0x02..+0x27fff padding (no observed access)
    void* f28000;   // +0x28000: void* R  (R/W cited: 0xbcc3817:R, 0xbcc3830:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc3190_r10 {
    std::uint8_t pad0x00[0x1f];   // +0x00..+0x1e padding (no observed access)
    std::uint8_t f1f;   // +0x1f: std::uint8_t R  (R/W cited: 0xbcc3892:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc3190_r13 {
    void* f0;       // +0x00: void* R  (R/W cited: 0xbcc333a:R, 0xbcc342b:R, ...)
    std::uint16_t f8;   // +0x08: std::uint16_t R  (R/W cited: 0xbcc32f0:R, ...)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint32_t fc;   // +0x0c: std::uint32_t R  (R/W cited: 0xbcc3332:R, ...)
    std::uint32_t f10;   // +0x10: std::uint32_t R  (R/W cited: 0xbcc3610:R, 0xbcc3713:R)
    std::uint32_t f14;   // +0x14: std::uint32_t R  (R/W cited: 0xbcc3336:R, 0xbcc360d:R)
    std::uint8_t f18;   // +0x18: std::uint8_t R  (R/W cited: 0xbcc3302:R)
    std::uint8_t pad0x19[0x1e55a9f];   // +0x19..+0x1e55ab7 padding (no observed access)
    std::uint8_t f1e55ab8;   // +0x1e55ab8: std::uint8_t R  (R/W cited: 0xbcc3635:R)
    std::uint8_t pad0x1e55ab9[0x27fff];   // +0x1e55ab9..+0x1e7dab7 padding (no observed access)
    std::uint64_t f1e7dab8;   // +0x1e7dab8: std::uint64_t R  (R/W cited: 0xbcc37c1:R)
    std::uint8_t pad0x1e7dac0[0x10];   // +0x1e7dac0..+0x1e7dacf padding (no observed access)
    std::uint8_t f1e7dad0;   // +0x1e7dad0: std::uint8_t R  (R/W cited: 0xbcc3641:R, 0xbcc36ce:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc3190_rax {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // +0x10: void* R  (R/W cited: 0xbcc31bf:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc3190_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xbcc3280:R, ...)
    void* f8;       // +0x08: void* R  (R/W cited: 0xbcc3283:R, ...)
    std::uint32_t f10;   // +0x10: std::uint32_t R  (R/W cited: 0xbcc31f4:R)
    std::uint8_t pad0x14[0x4];   // +0x14..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t R  (R/W cited: 0xbcc32cc:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc3190_rdi {
    std::uint16_t f0;   // +0x00: std::uint16_t R  (R/W cited: 0xbcc3211:R)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding (no observed access)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0xbcc31f0:R)
    std::uint16_t f10;   // +0x10: std::uint16_t R  (R/W cited: 0xbcc320d:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc3190_rsi {
    std::uint8_t pad0x00[0x14];   // +0x00..+0x13 padding (no observed access)
    std::uint16_t f14;   // +0x14: std::uint16_t R  (R/W cited: 0xbcc3231:R)
    std::uint8_t pad0x16[0x12a];   // +0x16..+0x13f padding (no observed access)
    std::uint8_t f140;   // +0x140: std::uint8_t R  (R/W cited: 0xbcc3266:R)
    std::uint8_t pad0x141[0x547];   // +0x141..+0x687 padding (no observed access)
    std::uint8_t f688;   // +0x688: std::uint8_t W  (R/W cited: 0xbcc32a9:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// This is the stack frame model: every [rsp+off] access is cited here.
#pragma pack(push, 1)
struct sub_bcc3190_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint16_t f20;   // +0x20: std::uint16_t W  (R/W cited: 0xbcc31f7:W, ...)
    std::uint8_t pad0x22[0x6];   // +0x22..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t W  (R/W cited: 0xbcc336f:W, ...)
    std::uint8_t f30;   // +0x30: std::uint8_t W  (R/W cited: 0xbcc334b:W, ...)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t W  (R/W cited: 0xbcc3366:W, ...)
    std::uint8_t f40;   // +0x40: std::uint8_t W  (R/W cited: 0xbcc3346:W, ...)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint64_t f48;   // +0x48: std::uint64_t W  (R/W cited: 0xbcc335d:W, ...)
    std::uint8_t f50;   // +0x50: std::uint8_t W  (R/W cited: 0xbcc3341:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint32_t f58;   // +0x58: std::uint32_t W  (R/W cited: 0xbcc3355:W)
    std::uint8_t pad0x5c[0xf];   // +0x5c..+0x6a padding (no observed access)
    std::uint8_t f6b;   // +0x6b: std::uint8_t R/W  (R/W cited: 0xbcc3664:W, ...)
    std::uint32_t f6c;   // +0x6c: std::uint32_t R/W  (R/W cited: 0xbcc365f:W, ...)
    std::uint64_t f70;   // +0x70: std::uint64_t R/W  (R/W cited: 0xbcc3669:W, ...)
    void* f78;       // +0x78: void* R/W  (R/W cited: 0xbcc363c:W, ...)
    std::uint8_t pad0x80[0x4];   // +0x80..+0x83 padding (no observed access)
    std::uint32_t f84;   // +0x84: std::uint32_t R/W  (R/W cited: 0xbcc364c:W, ...)
    void* f88;       // +0x88: void* R/W  (R/W cited: 0xbcc36a4:W, ...)
    std::uint64_t f90;   // +0x90: std::uint64_t R/W  (R/W cited: 0xbcc3626:W, ...)
    std::uint8_t pad0x98[0x4];   // +0x98..+0x9b padding (no observed access)
    std::uint8_t f9c;   // +0x9c: std::uint8_t R/W  (R/W cited: 0xbcc33c0:W, ...)
    std::uint8_t pad0x9d[0x3];   // +0x9d..+0x9f padding (no observed access)
    std::uint64_t fa0;   // +0xa0: std::uint64_t R/W  (R/W cited: 0xbcc31b0:W, ...)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcc3190_rcx, f0) == 0x0, "sub_0xbcc3190 rcx+0x0 field");
static_assert(offsetof(sub_bcc3190_rcx, f8) == 0x8, "sub_0xbcc3190 rcx+0x8 field");
static_assert(offsetof(sub_bcc3190_rcx, f10) == 0x10, "sub_0xbcc3190 rcx+0x10 field");
static_assert(offsetof(sub_bcc3190_rcx, f20) == 0x20, "sub_0xbcc3190 rcx+0x20 field");
static_assert(offsetof(sub_bcc3190_rcx, f28) == 0x28, "sub_0xbcc3190 rcx+0x28 field");
static_assert(offsetof(sub_bcc3190_rcx, f38) == 0x38, "sub_0xbcc3190 rcx+0x38 field");
static_assert(offsetof(sub_bcc3190_rcx, f40) == 0x40, "sub_0xbcc3190 rcx+0x40 field");
static_assert(offsetof(sub_bcc3190_rcx, f28000) == 0x28000, "sub_0xbcc3190 rcx+0x28000 field");
static_assert(sizeof(sub_bcc3190_rcx) >= 0x28008, "sub_0xbcc3190 rcx sizeof lower bound");

static_assert(offsetof(sub_bcc3190_rdx, f1e7dac0) == 0x1e7dac0, "sub_0xbcc3190 rdx+0x1e7dac0 field");
static_assert(sizeof(sub_bcc3190_rdx) >= 0x1e7dac8, "sub_0xbcc3190 rdx sizeof lower bound");

static_assert(offsetof(sub_bcc3190_r8, f0) == 0x0, "sub_0xbcc3190 r8+0x0 field");
static_assert(offsetof(sub_bcc3190_r8, f28000) == 0x28000, "sub_0xbcc3190 r8+0x28000 field");
static_assert(sizeof(sub_bcc3190_r8) >= 0x28008, "sub_0xbcc3190 r8 sizeof lower bound");

static_assert(offsetof(sub_bcc3190_r10, f1f) == 0x1f, "sub_0xbcc3190 r10+0x1f field");
static_assert(sizeof(sub_bcc3190_r10) >= 0x20, "sub_0xbcc3190 r10 sizeof lower bound");

static_assert(offsetof(sub_bcc3190_r13, f0) == 0x0, "sub_0xbcc3190 r13+0x0 field");
static_assert(offsetof(sub_bcc3190_r13, f8) == 0x8, "sub_0xbcc3190 r13+0x8 field");
static_assert(offsetof(sub_bcc3190_r13, fc) == 0xc, "sub_0xbcc3190 r13+0xc field");
static_assert(offsetof(sub_bcc3190_r13, f10) == 0x10, "sub_0xbcc3190 r13+0x10 field");
static_assert(offsetof(sub_bcc3190_r13, f14) == 0x14, "sub_0xbcc3190 r13+0x14 field");
static_assert(offsetof(sub_bcc3190_r13, f18) == 0x18, "sub_0xbcc3190 r13+0x18 field");
static_assert(offsetof(sub_bcc3190_r13, f1e55ab8) == 0x1e55ab8, "sub_0xbcc3190 r13+0x1e55ab8 field");
static_assert(offsetof(sub_bcc3190_r13, f1e7dab8) == 0x1e7dab8, "sub_0xbcc3190 r13+0x1e7dab8 field");
static_assert(offsetof(sub_bcc3190_r13, f1e7dad0) == 0x1e7dad0, "sub_0xbcc3190 r13+0x1e7dad0 field");
static_assert(sizeof(sub_bcc3190_r13) >= 0x1e7dad1, "sub_0xbcc3190 r13 sizeof lower bound");

static_assert(offsetof(sub_bcc3190_rax, f10) == 0x10, "sub_0xbcc3190 rax+0x10 field");
static_assert(sizeof(sub_bcc3190_rax) >= 0x18, "sub_0xbcc3190 rax sizeof lower bound");

static_assert(offsetof(sub_bcc3190_rbp, f0) == 0x0, "sub_0xbcc3190 rbp+0x0 field");
static_assert(offsetof(sub_bcc3190_rbp, f8) == 0x8, "sub_0xbcc3190 rbp+0x8 field");
static_assert(offsetof(sub_bcc3190_rbp, f10) == 0x10, "sub_0xbcc3190 rbp+0x10 field");
static_assert(offsetof(sub_bcc3190_rbp, f18) == 0x18, "sub_0xbcc3190 rbp+0x18 field");
static_assert(sizeof(sub_bcc3190_rbp) >= 0x19, "sub_0xbcc3190 rbp sizeof lower bound");

static_assert(offsetof(sub_bcc3190_rdi, f0) == 0x0, "sub_0xbcc3190 rdi+0x0 field");
static_assert(offsetof(sub_bcc3190_rdi, f8) == 0x8, "sub_0xbcc3190 rdi+0x8 field");
static_assert(offsetof(sub_bcc3190_rdi, f10) == 0x10, "sub_0xbcc3190 rdi+0x10 field");
static_assert(sizeof(sub_bcc3190_rdi) >= 0x12, "sub_0xbcc3190 rdi sizeof lower bound");

static_assert(offsetof(sub_bcc3190_rsi, f14) == 0x14, "sub_0xbcc3190 rsi+0x14 field");
static_assert(offsetof(sub_bcc3190_rsi, f140) == 0x140, "sub_0xbcc3190 rsi+0x140 field");
static_assert(offsetof(sub_bcc3190_rsi, f688) == 0x688, "sub_0xbcc3190 rsi+0x688 field");
static_assert(sizeof(sub_bcc3190_rsi) >= 0x689, "sub_0xbcc3190 rsi sizeof lower bound");

static_assert(offsetof(sub_bcc3190_rsp, f20) == 0x20, "sub_0xbcc3190 rsp+0x20 field");
static_assert(offsetof(sub_bcc3190_rsp, f28) == 0x28, "sub_0xbcc3190 rsp+0x28 field");
static_assert(offsetof(sub_bcc3190_rsp, f30) == 0x30, "sub_0xbcc3190 rsp+0x30 field");
static_assert(offsetof(sub_bcc3190_rsp, f38) == 0x38, "sub_0xbcc3190 rsp+0x38 field");
static_assert(offsetof(sub_bcc3190_rsp, f40) == 0x40, "sub_0xbcc3190 rsp+0x40 field");
static_assert(offsetof(sub_bcc3190_rsp, f48) == 0x48, "sub_0xbcc3190 rsp+0x48 field");
static_assert(offsetof(sub_bcc3190_rsp, f50) == 0x50, "sub_0xbcc3190 rsp+0x50 field");
static_assert(offsetof(sub_bcc3190_rsp, f58) == 0x58, "sub_0xbcc3190 rsp+0x58 field");
static_assert(offsetof(sub_bcc3190_rsp, f6b) == 0x6b, "sub_0xbcc3190 rsp+0x6b field");
static_assert(offsetof(sub_bcc3190_rsp, f6c) == 0x6c, "sub_0xbcc3190 rsp+0x6c field");
static_assert(offsetof(sub_bcc3190_rsp, f70) == 0x70, "sub_0xbcc3190 rsp+0x70 field");
static_assert(offsetof(sub_bcc3190_rsp, f78) == 0x78, "sub_0xbcc3190 rsp+0x78 field");
static_assert(offsetof(sub_bcc3190_rsp, f84) == 0x84, "sub_0xbcc3190 rsp+0x84 field");
static_assert(offsetof(sub_bcc3190_rsp, f88) == 0x88, "sub_0xbcc3190 rsp+0x88 field");
static_assert(offsetof(sub_bcc3190_rsp, f90) == 0x90, "sub_0xbcc3190 rsp+0x90 field");
static_assert(offsetof(sub_bcc3190_rsp, f9c) == 0x9c, "sub_0xbcc3190 rsp+0x9c field");
static_assert(offsetof(sub_bcc3190_rsp, fa0) == 0xa0, "sub_0xbcc3190 rsp+0xa0 field");
static_assert(sizeof(sub_bcc3190_rsp) >= 0xa8, "sub_0xbcc3190 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = self. Return type void: no path writes a
// meaningful return value; the only clean ret (0xbcc3265) returns with rax unset.
// Stack params (5th onward) for calls made by this function are at [rsp+0x20],
// [rsp+0x28], [rsp+0x30], [rsp+0x38], [rsp+0x40], [rsp+0x48] in order.
void sub_bcc3190(void* self);

} // namespace native::helpers
