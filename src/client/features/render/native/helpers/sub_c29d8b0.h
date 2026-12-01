#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c29d8b0, reverse-engineered from the disassembly
// of [0xc29d8b0, 0xc29ddde), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29d8b0_rcx {
    std::uint8_t pad0x00[0x278];   // +0x00..+0x277 padding (no observed access)
    std::uint8_t f278;   // // +0x278: std::uint8_t R  (R/W cited: 0xc29d8e8:R)
    std::uint8_t pad0x279[0xF];    // +0x279..+0x287 padding
    std::uint64_t f288;   // // +0x288: std::uint64_t R  (R/W cited: 0xc29d998:R)
    std::uint8_t pad0x290[0x8];    // +0x290..+0x297 padding
    std::uint64_t f298;   // // +0x298: std::uint64_t R  (R/W cited: 0xc29d99f:R)
    std::uint8_t pad0x2a0[0x10];   // +0x2a0..+0x2af padding
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t R  (R/W cited: 0xc29d991:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29d8b0_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 13  (R/W cited: 0xc29da93:W, 0xc29db1b:R, 0xc29db5a:W, 0xc29db87:W, 0xc29db94:W, 0xc29dba1:R, 0xc29dba4:R, 0xc29dbb6:R, 0xc29dbc8:W, 0xc29dc5e:W, 0xc29dcbb:R, 0xc29dce3:R, 0xc29dce6:R, 0xc29dcf8:R, 0xc29dd17:R, 0xc29dd1a:R, 0xc29dd2c:R, 0xc29dd4b:R, 0xc29dd4e:R, 0xc29dd60:R, 0xc29dd87:R, 0xc29dd8a:R, 0xc29dda0:R)
    // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0xc29da96:W, 0xc29db29:R, 0xc29db4f:W, 0xc29db77:RW, 0xc29db90:RW, 0xc29db97:W, 0xc29db9b:RW, 0xc29dbb9:R, 0xc29dbcb:W, 0xc29dbe9:RW, 0xc29dc13:RW, 0xc29dc6c:RW, 0xc29dcdd:RW, 0xc29dcfb:R, 0xc29dd11:RW, 0xc29dd2f:R, 0xc29dd45:RW, 0xc29dd63:R, 0xc29dd7d:RW, 0xc29dda3:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xc29dbb0:RW, 0xc29dcf2:RW, 0xc29dd26:RW, 0xc29dd5a:RW, 0xc29dd96:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t W  (R/W cited: 0xc29db64:W)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0xc29db6b:W)
    std::uint8_t pad0x15[0xb];   // +0x15..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xc29dcbe:R)
    std::uint8_t pad0x28[0x260];   // +0x28..+0x287 padding (no observed access)
    std::uint64_t f288;   // // +0x288: std::uint64_t R  (R/W cited: 0xc29d998:R)
    std::uint8_t pad0x290[0x8];   // +0x290..+0x297 padding (no observed access)
    std::uint64_t f298;   // // +0x298: std::uint64_t R  (R/W cited: 0xc29d99f:R)
    std::uint8_t pad0x2a0[0x10];   // +0x2a0..+0x2af padding (no observed access)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t R  (R/W cited: 0xc29d991:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29d8b0_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xc29d8e5:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 3,slot 4  (R/W cited: 0xc29d8d6:R, 0xc29da05:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xc29d9f2:R, 0xc29da09:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xc29dae7:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 13  (R/W cited: 0xc29da14:R, 0xc29da25:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29d8b0_rax {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc29d9fc:RW, 0xc29da48:R, 0xc29da81:W, 0xc29daa8:R)
    void* f8;   // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc29da21:RW, 0xc29da4b:R, 0xc29da76:W, 0xc29dabd:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xc29da8b:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0xc29da8f:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29d8b0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xc29dc01:W, 0xc29dd08:R)
    void* f8[2];   // // +0x08: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xc29dc05:W, 0xc29dc36:W, 0xc29dc70:R)
    // // +0x10: std::uint64_t R/W  (R/W cited: 0xc29dc3a:W, 0xc29dc74:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xc29da56:W, 0xc29ddb5:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20[2];   // // +0x20: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xc29db01:W, 0xc29db0f:W, 0xc29dc32:R)
    // // +0x28: std::uint64_t R/W  (R/W cited: 0xc29db17:W, 0xc29dc0a:R, 0xc29dc17:R, 0xc29dd70:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0xc29db6f:W, 0xc29db7b:R, 0xc29dbf9:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xc29db73:W, 0xc29db7f:R, 0xc29dbe0:R, 0xc29dbed:R, 0xc29dd3c:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0xc29d8e1:W, 0xc29da3d:R, 0xc29dae3:R, 0xc29dcd3:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0xc29d919:W, 0xc29da32:R, 0xc29daeb:R, 0xc29db13:W, 0xc29dcd7:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t W  (R/W cited: 0xc29d8cb:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29d8b0_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc29daa5:R, 0xc29daba:R, 0xc29db26:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xc29da9f:RW, 0xc29db0b:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xc29dab4:RW)
    std::uint8_t pad0x10[0x58];   // +0x10..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0xc29dc8c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29d8b0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc29d8c3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c29d8b0_rcx, f278) == 0x278, "sub_0xc29d8b0 rcx+0x278 field");
static_assert(offsetof(sub_c29d8b0_rcx, f288) == 0x288, "sub_0xc29d8b0 rcx+0x288 field");
static_assert(offsetof(sub_c29d8b0_rcx, f298) == 0x298, "sub_0xc29d8b0 rcx+0x298 field");
static_assert(offsetof(sub_c29d8b0_rcx, f2b0) == 0x2b0, "sub_0xc29d8b0 rcx+0x2b0 field");
static_assert(sizeof(sub_c29d8b0_rcx) >= 0x2b1, "sub_0xc29d8b0 rcx sizeof lower bound");

static_assert(offsetof(sub_c29d8b0_rdx, f0) == 0x0, "sub_0xc29d8b0 rdx+0x0 field");
static_assert(offsetof(sub_c29d8b0_rdx, f10) == 0x10, "sub_0xc29d8b0 rdx+0x10 field");
static_assert(offsetof(sub_c29d8b0_rdx, f14) == 0x14, "sub_0xc29d8b0 rdx+0x14 field");
static_assert(offsetof(sub_c29d8b0_rdx, f20) == 0x20, "sub_0xc29d8b0 rdx+0x20 field");
static_assert(offsetof(sub_c29d8b0_rdx, f288) == 0x288, "sub_0xc29d8b0 rdx+0x288 field");
static_assert(offsetof(sub_c29d8b0_rdx, f298) == 0x298, "sub_0xc29d8b0 rdx+0x298 field");
static_assert(offsetof(sub_c29d8b0_rdx, f2b0) == 0x2b0, "sub_0xc29d8b0 rdx+0x2b0 field");
static_assert(sizeof(sub_c29d8b0_rdx) >= 0x2b1, "sub_0xc29d8b0 rdx sizeof lower bound");

static_assert(offsetof(sub_c29d8b0_r8, f0) == 0x0, "sub_0xc29d8b0 r8+0x0 field");
static_assert(offsetof(sub_c29d8b0_r8, f8) == 0x8, "sub_0xc29d8b0 r8+0x8 field");
static_assert(offsetof(sub_c29d8b0_r8, f10) == 0x10, "sub_0xc29d8b0 r8+0x10 field");
static_assert(offsetof(sub_c29d8b0_r8, f18) == 0x18, "sub_0xc29d8b0 r8+0x18 field");
static_assert(offsetof(sub_c29d8b0_r8, f20) == 0x20, "sub_0xc29d8b0 r8+0x20 field");
static_assert(sizeof(sub_c29d8b0_r8) >= 0x28, "sub_0xc29d8b0 r8 sizeof lower bound");

static_assert(offsetof(sub_c29d8b0_rax, f0) == 0x0, "sub_0xc29d8b0 rax+0x0 field");
static_assert(offsetof(sub_c29d8b0_rax, f8) == 0x8, "sub_0xc29d8b0 rax+0x8 field");
static_assert(offsetof(sub_c29d8b0_rax, f10) == 0x10, "sub_0xc29d8b0 rax+0x10 field");
static_assert(offsetof(sub_c29d8b0_rax, f14) == 0x14, "sub_0xc29d8b0 rax+0x14 field");
static_assert(sizeof(sub_c29d8b0_rax) >= 0x15, "sub_0xc29d8b0 rax sizeof lower bound");

static_assert(offsetof(sub_c29d8b0_rbp, f0) == 0x0, "sub_0xc29d8b0 rbp+0x0 field");
static_assert(offsetof(sub_c29d8b0_rbp, f8) == 0x8, "sub_0xc29d8b0 rbp+0x8 field");
static_assert(offsetof(sub_c29d8b0_rbp, f18) == 0x18, "sub_0xc29d8b0 rbp+0x18 field");
static_assert(offsetof(sub_c29d8b0_rbp, f20) == 0x20, "sub_0xc29d8b0 rbp+0x20 field");
static_assert(offsetof(sub_c29d8b0_rbp, f30) == 0x30, "sub_0xc29d8b0 rbp+0x30 field");
static_assert(offsetof(sub_c29d8b0_rbp, f38) == 0x38, "sub_0xc29d8b0 rbp+0x38 field");
static_assert(offsetof(sub_c29d8b0_rbp, f40) == 0x40, "sub_0xc29d8b0 rbp+0x40 field");
static_assert(offsetof(sub_c29d8b0_rbp, f48) == 0x48, "sub_0xc29d8b0 rbp+0x48 field");
static_assert(offsetof(sub_c29d8b0_rbp, f50) == 0x50, "sub_0xc29d8b0 rbp+0x50 field");
static_assert(sizeof(sub_c29d8b0_rbp) >= 0x58, "sub_0xc29d8b0 rbp sizeof lower bound");

static_assert(offsetof(sub_c29d8b0_rdi, f0) == 0x0, "sub_0xc29d8b0 rdi+0x0 field");
static_assert(offsetof(sub_c29d8b0_rdi, f8) == 0x8, "sub_0xc29d8b0 rdi+0x8 field");
static_assert(offsetof(sub_c29d8b0_rdi, fc) == 0xc, "sub_0xc29d8b0 rdi+0xc field");
static_assert(offsetof(sub_c29d8b0_rdi, f68) == 0x68, "sub_0xc29d8b0 rdi+0x68 field");
static_assert(sizeof(sub_c29d8b0_rdi) >= 0x70, "sub_0xc29d8b0 rdi sizeof lower bound");

static_assert(offsetof(sub_c29d8b0_rsp, f80) == 0x80, "sub_0xc29d8b0 rsp+0x80 field");
static_assert(sizeof(sub_c29d8b0_rsp) >= 0x81, "sub_0xc29d8b0 rsp sizeof lower bound");

// External function declarations (boundary/unresolved callees)
extern "C" uintptr_t sub_e943178(void* rcx);
extern "C" void sub_e94319c(void* rcx);
extern "C" void* sub_9bc830(std::uint32_t size);

// Lifted callees (already available)
extern "C" uintptr_t sub_abd50(uintptr_t rcx, void* rdx);
extern "C" void sub_5f6920(uintptr_t rcx, void* rdx);

// Signature (x64 Microsoft ABI)
uintptr_t sub_c29d8b0(void* self, uintptr_t a1, const sub_c29d8b0_r8* a2, uintptr_t a3);

} // namespace native::helpers