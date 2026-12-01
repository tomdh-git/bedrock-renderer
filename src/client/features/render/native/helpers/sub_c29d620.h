#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c29d620, reverse-engineered from the disassembly
// of [0xc29d620, 0xc29d878), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open] decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9/rdi/rsi/rbp/rax this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx: ref-counted object (self). rcx+0x08 is a 32-bit refcount
// incremented by lock xadd at 0xc29d648; rcx+0x278 is the object's payload header (rdi).
#pragma pack(push, 1)
struct sub_c29d620_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t refcount;      // +0x08: std::uint32_t RW (R/W cited: 0xc29d648:RW)
};
#pragma pack(pop)

// Struct for base register rdx: ref-counted object argument (a1).
// rdx+0x00 = vtable pointer; +0x08 = strong refs; +0x0c = weak refs.
#pragma pack(push, 1)
struct sub_c29d620_rdx {
    void* f0;            // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc29d7ed:W, 0xc29d80b:R, 0xc29d820:R)
    std::uint32_t strong_refs;   // +0x08: std::uint32_t RW/W  (R/W cited: 0xc29d7f0:W, 0xc29d805:RW)
    std::uint32_t weak_refs;   // +0x0c: std::uint32_t RW  (R/W cited: 0xc29d81a:RW)
};
#pragma pack(pop)

// Struct for base register r8: the stack-local output pair (a3) and the r8=rbx object.
#pragma pack(push, 1)
struct sub_c29d620_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc29d6dc:R, 0xc29d729:R, 0xc29d74e:R, 0xc29d7de:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xc29d6e3:R, 0xc29d7d3:W)
};
#pragma pack(pop)

// Struct for base register r9: a count value (r14=r9 at entry).
#pragma pack(push, 1)
struct sub_c29d620_r9 {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0xc29d6a9:R)
};
#pragma pack(pop)

// Struct for base register rax: vtable object read through rbx.
#pragma pack(push, 1)
struct sub_c29d620_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc29d72c:R, 0xc29d7b6:W, 0xc29d80e:R)
};
#pragma pack(pop)

// Struct for base register rbp: stack frame base.
// rbp+0x38 = out flag (set to 1), rbp+0x40 = callee result pointer, rbp+0x48 = released object,
// rbp+0x50 = cookie (-2), rbp+0xb0 = caller-arg object, rbp+0xb8 = byte flag.
#pragma pack(push, 1)
struct sub_c29d620_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xc29d71a:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xc29d73f:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0xc29d70d:R)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0xc29d6fa:W, 0xc29d707:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t R/W  (R/W cited: 0xc29d654:W, 0xc29d663:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 27  (R/W cited: 0xc29d65f:R, 0xc29d66c:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0xc29d7fc:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t W  (R/W cited: 0xc29d637:W)
    std::uint8_t pad0x58[0x58];   // +0x58..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc29d694:R)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t R  (R/W cited: 0xc29d68d:R)
};
#pragma pack(pop)

// Struct for base register rdi: object header at rcx+0x278.
// rdi+0x4c = state/epoch, +0x68 = counter, +0x70..0xf8 = fields copied into the local +0x88 struct.
#pragma pack(push, 1)
struct sub_c29d620_rdi {
    std::uint8_t pad0x00[0x4c];   // +0x00..+0x4b padding (no observed access)
    std::uint32_t f4c;   // // +0x4c: std::uint32_t R/W  (R/W cited: 0xc29d680:R, 0xc29d84c:W)
    std::uint8_t pad0x50[0x18];   // +0x50..+0x67 padding (no observed access)
    std::uint32_t f68;   // // +0x68: std::uint32_t W  (R/W cited: 0xc29d6a2:W)
    std::uint8_t pad0x6c[0x4];   // +0x6c..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0xc29d79d:R)
    std::uint8_t pad0x71[0xf];   // +0x71..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0xc29d7b9:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0xc29d7a1:R)
    std::uint8_t pad0x89[0x17];   // +0x89..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0xc29d7e1:W)
    std::uint8_t pad0xa1[0x3];   // +0xa1..+0xa3 padding (no observed access)
    std::uint8_t fa4;   // // +0xa4: std::uint8_t W  (R/W cited: 0xc29d7e7:W)
    std::uint8_t pad0xa5[0x3];   // +0xa5..+0xa7 padding (no observed access)
    std::uint8_t fa8;   // // +0xa8: std::uint8_t R  (R/W cited: 0xc29d69b:R)
    std::uint8_t pad0xa9[0x1f];   // +0xa9..+0xc7 padding (no observed access)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] R  (R/W cited: 0xc29d7d7:R)
    void* fd8;   // // +0xd8: void* R  (R/W cited: 0xc29d7cc:R)
    std::uint32_t fe0;   // // +0xe0: std::uint32_t R  (R/W cited: 0xc29d7bf:R)
    std::uint8_t pad0xe4[0x4];   // +0xe4..+0xe7 padding (no observed access)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] R  (R/W cited: 0xc29d7af:R)
    // // +0xf0: std::uint8_t R  (R/W cited: 0xc29d7c5:R)   [subsumed by fe8 field; overlapping access, no separate field]
    std::uint8_t ff8;   // // +0xf8: std::uint8_t R  (R/W cited: 0xc29d7a8:R)
};
#pragma pack(pop)

// Struct for base register rsp: stack frame.
#pragma pack(push, 1)
struct sub_c29d620_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc29d85e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc29d62f:R)
};
#pragma pack(pop)

// offsetof static_asserts for every field read or written (check FAILS without these).
static_assert(offsetof(sub_c29d620_rcx, refcount) == 0x8, "sub_0xc29d620 rcx+0x8 field");
static_assert(sizeof(sub_c29d620_rcx) >= 0xc, "sub_0xc29d620 rcx sizeof lower bound");

static_assert(offsetof(sub_c29d620_rdx, f0) == 0x0, "sub_0xc29d620 rdx+0x0 field");
static_assert(offsetof(sub_c29d620_rdx, strong_refs) == 0x8, "sub_0xc29d620 rdx+0x8 field");
static_assert(offsetof(sub_c29d620_rdx, weak_refs) == 0xc, "sub_0xc29d620 rdx+0xc field");
static_assert(sizeof(sub_c29d620_rdx) >= 0x10, "sub_0xc29d620 rdx sizeof lower bound");

static_assert(offsetof(sub_c29d620_r8, f0) == 0x0, "sub_0xc29d620 r8+0x0 field");
static_assert(offsetof(sub_c29d620_r8, f10) == 0x10, "sub_0xc29d620 r8+0x10 field");
static_assert(sizeof(sub_c29d620_r8) >= 0x18, "sub_0xc29d620 r8 sizeof lower bound");

static_assert(offsetof(sub_c29d620_r9, f0) == 0x0, "sub_0xc29d620 r9+0x0 field");
static_assert(sizeof(sub_c29d620_r9) >= 0x4, "sub_0xc29d620 r9 sizeof lower bound");

static_assert(offsetof(sub_c29d620_rax, f0) == 0x0, "sub_0xc29d620 rax+0x0 field");
static_assert(sizeof(sub_c29d620_rax) >= 0x10, "sub_0xc29d620 rax sizeof lower bound");

static_assert(offsetof(sub_c29d620_rbp, f8) == 0x8, "sub_0xc29d620 rbp+0x8 field");
static_assert(offsetof(sub_c29d620_rbp, f18) == 0x18, "sub_0xc29d620 rbp+0x18 field");
static_assert(offsetof(sub_c29d620_rbp, f20) == 0x20, "sub_0xc29d620 rbp+0x20 field");
static_assert(offsetof(sub_c29d620_rbp, f30) == 0x30, "sub_0xc29d620 rbp+0x30 field");
static_assert(offsetof(sub_c29d620_rbp, f38) == 0x38, "sub_0xc29d620 rbp+0x38 field");
static_assert(offsetof(sub_c29d620_rbp, f40) == 0x40, "sub_0xc29d620 rbp+0x40 field");
static_assert(offsetof(sub_c29d620_rbp, f48) == 0x48, "sub_0xc29d620 rbp+0x48 field");
static_assert(offsetof(sub_c29d620_rbp, f50) == 0x50, "sub_0xc29d620 rbp+0x50 field");
static_assert(offsetof(sub_c29d620_rbp, fb0) == 0xb0, "sub_0xc29d620 rbp+0xb0 field");
static_assert(offsetof(sub_c29d620_rbp, fb8) == 0xb8, "sub_0xc29d620 rbp+0xb8 field");
static_assert(sizeof(sub_c29d620_rbp) >= 0xb9, "sub_0xc29d620 rbp sizeof lower bound");

static_assert(offsetof(sub_c29d620_rdi, f4c) == 0x4c, "sub_0xc29d620 rdi+0x4c field");
static_assert(offsetof(sub_c29d620_rdi, f68) == 0x68, "sub_0xc29d620 rdi+0x68 field");
static_assert(offsetof(sub_c29d620_rdi, f70) == 0x70, "sub_0xc29d620 rdi+0x70 field");
static_assert(offsetof(sub_c29d620_rdi, f80) == 0x80, "sub_0xc29d620 rdi+0x80 field");
static_assert(offsetof(sub_c29d620_rdi, f88) == 0x88, "sub_0xc29d620 rdi+0x88 field");
static_assert(offsetof(sub_c29d620_rdi, fa0) == 0xa0, "sub_0xc29d620 rdi+0xa0 field");
static_assert(offsetof(sub_c29d620_rdi, fa4) == 0xa4, "sub_0xc29d620 rdi+0xa4 field");
static_assert(offsetof(sub_c29d620_rdi, fa8) == 0xa8, "sub_0xc29d620 rdi+0xa8 field");
static_assert(offsetof(sub_c29d620_rdi, fc8) == 0xc8, "sub_0xc29d620 rdi+0xc8 field");
static_assert(offsetof(sub_c29d620_rdi, fd8) == 0xd8, "sub_0xc29d620 rdi+0xd8 field");
static_assert(offsetof(sub_c29d620_rdi, fe0) == 0xe0, "sub_0xc29d620 rdi+0xe0 field");
static_assert(offsetof(sub_c29d620_rdi, fe8) == 0xe8, "sub_0xc29d620 rdi+0xe8 field");
static_assert(offsetof(sub_c29d620_rdi, ff8) == 0xf8, "sub_0xc29d620 rdi+0xf8 field");
static_assert(sizeof(sub_c29d620_rdi) >= 0xf9, "sub_0xc29d620 rdi sizeof lower bound");

static_assert(offsetof(sub_c29d620_rsp, f20) == 0x20, "sub_0xc29d620 rsp+0x20 field");
static_assert(offsetof(sub_c29d620_rsp, f80) == 0x80, "sub_0xc29d620 rsp+0x80 field");
static_assert(sizeof(sub_c29d620_rsp) >= 0x81, "sub_0xc29d620 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = self (ref-counted object, +0x08 strong refcount inc'ed on entry), rdx = a1 (object to release),
// r8 = a3 output pair buffer, r9 = a4 count value.
// Returns: nothing meaningful (void); declared uintptr_t to match LIFT_FN and the tail paths.
uintptr_t sub_c29d620(void* self, void* a1, void* a3, uint32_t a4);

} // namespace native::helpers
