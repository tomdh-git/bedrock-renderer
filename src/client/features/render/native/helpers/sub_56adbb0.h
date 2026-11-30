#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56adbb0, reverse-engineered from the disassembly
// of [0x56adbb0, 0x56add22), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field names are the lifted names.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// The struct is packed so every declared field sits exactly at its observed offset and
// offsetof() matches it. The real object may have compiler-inserted alignment padding,
// so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_56adbb0_rcx {
    void* f0;   // +0x00: string data pointer / inline buffer (R/W: 0x56adcb7:R, 0x56adcf7:W)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint64_t f10;   // +0x10: string size (W: 0x56adce7:W)
    void* f18;   // +0x18: string capacity (R/W: 0x56adcad:R, 0x56adcef:W)
    std::uint8_t f20;   // +0x20: sub-object base passed to sub_655cea0 (R: 0x56adc31:R)
    std::uint8_t pad0x21[0x3f];   // +0x21..+0x5f padding
    void* f60;   // +0x60: vector begin (R: 0x56adc35:R, 0x56adc3e:R)
    std::uint64_t f68;   // +0x68: vector end (R: 0x56adc42:R)
    std::uint8_t pad0x70[0x18];   // +0x70..+0x87 padding
    void* f88;   // +0x88: refcounted object pointer (R: 0x56adbfa:R)
    std::uint8_t f90;   // +0x90: type tag compared with 3 (R: 0x56adbf1:R)
    std::uint8_t pad0x91[0x227];   // +0x91..+0x2b7 padding
    std::uint8_t f2b8;   // +0x2b8: sentinel address compared against f2f0 (R: 0x56adbcc:R)
    std::uint8_t pad0x2b9[0x37];   // +0x2b9..+0x2ef padding
    void* f2f0;   // +0x2f0: object pointer cleared here (R/W: 0x56adbc0:R, 0x56adbe6:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56adbb0_r14 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding
    void* f8;   // +0x08: refcounted object pointer (R: 0x56adc60:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding
    std::uint8_t f18;   // +0x18: type tag compared with 2 (R: 0x56adc59:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56adbb0_r15 {
    std::uint64_t f0[2];   // +0x00: vector begin/end zeroed (W: 0x56adc99:W)
    std::uint64_t f10;   // +0x10: vector capacity zeroed (W: 0x56adc9d:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56adbb0_rax {
    void* f0;   // +0x00: vtable pointer (R: 0x56adc0f:R, 0x56adc72:R)
    void* f8;   // +0x08: vtable slot 1 (R: 0x56adc24:R, 0x56adc87:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding
    void* f20;   // +0x20: vtable slot 4 (R: 0x56adbdc:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56adbb0_rbx {
    void* f0;   // +0x00: vtable pointer (R: 0x56adc6f:R, 0x56adc84:R)
    std::uint32_t f8;   // +0x08: refcount (RW: 0x56adc69:RW)
    std::uint32_t fc;   // +0x0c: weak refcount (RW: 0x56adc7e:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56adbb0_rdi {
    void* f0;   // +0x00: vtable pointer (R: 0x56adc0c:R, 0x56adc21:R)
    std::uint32_t f8;   // +0x08: refcount (RW: 0x56adc06:RW)
    std::uint32_t fc;   // +0x0c: weak refcount (RW: 0x56adc1b:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56adbb0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: shadow-space slot zeroed before terminate call (W: 0x56add08:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_56adbb0_rcx, f0) == 0x0, "sub_0x56adbb0 rcx+0x0 field");
static_assert(offsetof(sub_56adbb0_rcx, f10) == 0x10, "sub_0x56adbb0 rcx+0x10 field");
static_assert(offsetof(sub_56adbb0_rcx, f18) == 0x18, "sub_0x56adbb0 rcx+0x18 field");
static_assert(offsetof(sub_56adbb0_rcx, f20) == 0x20, "sub_0x56adbb0 rcx+0x20 field");
static_assert(offsetof(sub_56adbb0_rcx, f60) == 0x60, "sub_0x56adbb0 rcx+0x60 field");
static_assert(offsetof(sub_56adbb0_rcx, f68) == 0x68, "sub_0x56adbb0 rcx+0x68 field");
static_assert(offsetof(sub_56adbb0_rcx, f88) == 0x88, "sub_0x56adbb0 rcx+0x88 field");
static_assert(offsetof(sub_56adbb0_rcx, f90) == 0x90, "sub_0x56adbb0 rcx+0x90 field");
static_assert(offsetof(sub_56adbb0_rcx, f2b8) == 0x2b8, "sub_0x56adbb0 rcx+0x2b8 field");
static_assert(offsetof(sub_56adbb0_rcx, f2f0) == 0x2f0, "sub_0x56adbb0 rcx+0x2f0 field");
static_assert(sizeof(sub_56adbb0_rcx) >= 0x2f8, "sub_0x56adbb0 rcx sizeof lower bound");

static_assert(offsetof(sub_56adbb0_r14, f8) == 0x8, "sub_0x56adbb0 r14+0x8 field");
static_assert(offsetof(sub_56adbb0_r14, f18) == 0x18, "sub_0x56adbb0 r14+0x18 field");
static_assert(sizeof(sub_56adbb0_r14) >= 0x19, "sub_0x56adbb0 r14 sizeof lower bound");

static_assert(offsetof(sub_56adbb0_r15, f0) == 0x0, "sub_0x56adbb0 r15+0x0 field");
static_assert(offsetof(sub_56adbb0_r15, f10) == 0x10, "sub_0x56adbb0 r15+0x10 field");
static_assert(sizeof(sub_56adbb0_r15) >= 0x18, "sub_0x56adbb0 r15 sizeof lower bound");

static_assert(offsetof(sub_56adbb0_rax, f0) == 0x0, "sub_0x56adbb0 rax+0x0 field");
static_assert(offsetof(sub_56adbb0_rax, f8) == 0x8, "sub_0x56adbb0 rax+0x8 field");
static_assert(offsetof(sub_56adbb0_rax, f20) == 0x20, "sub_0x56adbb0 rax+0x20 field");
static_assert(sizeof(sub_56adbb0_rax) >= 0x28, "sub_0x56adbb0 rax sizeof lower bound");

static_assert(offsetof(sub_56adbb0_rbx, f0) == 0x0, "sub_0x56adbb0 rbx+0x0 field");
static_assert(offsetof(sub_56adbb0_rbx, f8) == 0x8, "sub_0x56adbb0 rbx+0x8 field");
static_assert(offsetof(sub_56adbb0_rbx, fc) == 0xc, "sub_0x56adbb0 rbx+0xc field");
static_assert(sizeof(sub_56adbb0_rbx) >= 0x10, "sub_0x56adbb0 rbx sizeof lower bound");

static_assert(offsetof(sub_56adbb0_rdi, f0) == 0x0, "sub_0x56adbb0 rdi+0x0 field");
static_assert(offsetof(sub_56adbb0_rdi, f8) == 0x8, "sub_0x56adbb0 rdi+0x8 field");
static_assert(offsetof(sub_56adbb0_rdi, fc) == 0xc, "sub_0x56adbb0 rdi+0xc field");
static_assert(sizeof(sub_56adbb0_rdi) >= 0x10, "sub_0x56adbb0 rdi sizeof lower bound");

static_assert(offsetof(sub_56adbb0_rsp, f20) == 0x20, "sub_0x56adbb0 rsp+0x20 field");
static_assert(sizeof(sub_56adbb0_rsp) >= 0x28, "sub_0x56adbb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): sub_56adbb0 takes the object pointer in rcx and
// tears down its members; it sets no return register before ret.
// 0x56adbb0  push r15; 0x56adbb2  push r14; 0x56adbb4  push r12; 0x56adbb6  push rsi
uintptr_t sub_56adbb0(void* self);

} // namespace native::helpers