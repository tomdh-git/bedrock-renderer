#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56bdb50, reverse-engineered from the disassembly
// of [0x56bdb50, 0x56bdf22), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness are taken straight from the instruction operands. The struct is packed
// so every declared field sits exactly at its observed offset and offsetof() matches
// it; the real object may carry compiler-inserted alignment padding, so sizeof is a
// lower bound. One struct per base register that is dereferenced.

// Base register rcx = [0x1233E1A8]; first field is a vtable pointer.
#pragma pack(push, 1)
struct sub_56bdb50_rcx {
    void* f0;   // +0x00: void* R // allocation vtable slot base (R/W cited: 0x56bdb83:R)
};
#pragma pack(pop)

// Base register r12 = string capacity value; the +0x1 / +0x28 forms are address
// computations (lea), recorded here for offset documentation.
#pragma pack(push, 1)
struct sub_56bdb50_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0x56bdc64:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x56bdc38:R)
};
#pragma pack(pop)

// Base register rax: reused for the vtable pointer and the string data buffer.
#pragma pack(push, 1)
struct sub_56bdb50_rax {
    void* f0[2];   // +0x00: void*[2] R/W // vtable/string buffer (R/W cited: 0x56bdbc2:W, 0x56bdc28:R, 0x56bdd26:R, 0x56bdd45:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56bdd29:R, 0x56bdd35:W)
};
#pragma pack(pop)

// Base register rbp: stack frame; fields are the locals of the lifted body.
#pragma pack(push, 1)
struct sub_56bdb50_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (R/W cited: 0x56bdd2d:W, 0x56bdd98:W)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0x56bdd59:R, 0x56bdda0:W)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0x56bdbe2:W, 0x56bdc00:R, 0x56bdc7f:W, 0x56bdcc1:R, 0x56bde48:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (R/W cited: 0x56bdc83:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R/W  (R/W cited: 0x56bdc87:W, 0x56bde3e:R)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t R/W  (R/W cited: 0x56bdcb9:R, 0x56bdcf2:R, 0x56bdd17:R, 0x56bddb6:R, 0x56bddfb:W)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    void* f48;   // +0x48: void* R/W  (R/W cited: 0x56bdcce:R, 0x56bdd0a:W, 0x56bddeb:W)
    std::uint64_t f50;   // +0x50: std::uint64_t R/W  (R/W cited: 0x56bdcd2:R, 0x56bddac:R, 0x56bddf3:W)
    std::uint64_t f58;   // +0x58: std::uint64_t W  (R/W cited: 0x56bdb69:W)
};
#pragma pack(pop)

// Base register rsp: stack; +0x20 is the fifth (stack) argument slot.
#pragma pack(push, 1)
struct sub_56bdb50_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x56bdce2:W, 0x56bdf01:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x56bdb61:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_56bdb50_rcx, f0) == 0x0, "sub_0x56bdb50 rcx+0x0 field");
static_assert(sizeof(sub_56bdb50_rcx) >= 0x8, "sub_0x56bdb50 rcx sizeof lower bound");

static_assert(offsetof(sub_56bdb50_r12, f1) == 0x1, "sub_0x56bdb50 r12+0x1 field");
static_assert(offsetof(sub_56bdb50_r12, f28) == 0x28, "sub_0x56bdb50 r12+0x28 field");
static_assert(sizeof(sub_56bdb50_r12) >= 0x29, "sub_0x56bdb50 r12 sizeof lower bound");

static_assert(offsetof(sub_56bdb50_rax, f0) == 0x0, "sub_0x56bdb50 rax+0x0 field");
static_assert(offsetof(sub_56bdb50_rax, f10) == 0x10, "sub_0x56bdb50 rax+0x10 field");
static_assert(sizeof(sub_56bdb50_rax) >= 0x20, "sub_0x56bdb50 rax sizeof lower bound");

static_assert(offsetof(sub_56bdb50_rbp, f0) == 0x0, "sub_0x56bdb50 rbp+0x0 field");
static_assert(offsetof(sub_56bdb50_rbp, f8) == 0x8, "sub_0x56bdb50 rbp+0x8 field");
static_assert(offsetof(sub_56bdb50_rbp, f10) == 0x10, "sub_0x56bdb50 rbp+0x10 field");
static_assert(offsetof(sub_56bdb50_rbp, f20) == 0x20, "sub_0x56bdb50 rbp+0x20 field");
static_assert(offsetof(sub_56bdb50_rbp, f28) == 0x28, "sub_0x56bdb50 rbp+0x28 field");
static_assert(offsetof(sub_56bdb50_rbp, f38) == 0x38, "sub_0x56bdb50 rbp+0x38 field");
static_assert(offsetof(sub_56bdb50_rbp, f48) == 0x48, "sub_0x56bdb50 rbp+0x48 field");
static_assert(offsetof(sub_56bdb50_rbp, f50) == 0x50, "sub_0x56bdb50 rbp+0x50 field");
static_assert(offsetof(sub_56bdb50_rbp, f58) == 0x58, "sub_0x56bdb50 rbp+0x58 field");
static_assert(sizeof(sub_56bdb50_rbp) >= 0x60, "sub_0x56bdb50 rbp sizeof lower bound");

static_assert(offsetof(sub_56bdb50_rsp, f20) == 0x20, "sub_0x56bdb50 rsp+0x20 field");
static_assert(offsetof(sub_56bdb50_rsp, f80) == 0x80, "sub_0x56bdb50 rsp+0x80 field");
static_assert(sizeof(sub_56bdb50_rsp) >= 0x81, "sub_0x56bdb50 rsp sizeof lower bound");

// x64 Microsoft ABI: takes the caller's `this`/context pointer in rcx (saved to rsi
// and returned unchanged) and returns it in rax.
// 0x56bdb50  push rbp; 0x56bdb51  push r15; 0x56bdb53  push r14; 0x56bdb55  push r12
uintptr_t sub_56bdb50(void* self);

} // namespace native::helpers