#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_43c5d0, reverse-engineered from the disassembly
// of [0x43c5d0, 0x43c73b), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

// Struct for base register rdi (the `self`/a0 pointer, originally in rcx).
// Two owning pointer slots, each released (and cleared) by the function.
#pragma pack(push, 1)
struct sub_43c5d0_rcx {
    void* f0;   // +0x00: self->slot0 (R/W)  (R/W cited: 0x43c60c:R, 0x43c661:R, 0x43c664:W)
    void* f8;   // +0x08: self->slot8 (R/W)  (R/W cited: 0x43c681:R, 0x43c6ac:R, 0x43c6b0:W)
};
#pragma pack(pop)

// Struct for base register rax (vtable pointer of a released object).
#pragma pack(push, 1)
struct sub_43c5d0_rax {
    void* f0;   // +0x00: vtable slot 0 (destructor)  (R cited: 0x43c673:R, 0x43c6c0:R)
};
#pragma pack(pop)

// Struct for base register rbp (frame base, rbp = rsp+0x80). Stack overlay.
#pragma pack(push, 1)
struct sub_43c5d0_rbp {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    std::uint8_t f38;   // +0x38: obj2 base byte (R)  (R cited: 0x43c600:R, 0x43c694:R, 0x43c706:R, 0x43c71a:R)
    std::uint8_t pad0x39[0x47];   // +0x39..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: argStruct magic byte (R/W)  (R/W cited: 0x43c6d8:W, 0x43c70a:R)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // +0x88: argStruct pointer byte (W)  (W cited: 0x43c6e6:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint64_t f90;   // +0x90: argStruct qword=1 (W)  (W cited: 0x43c6ed:W)
    std::uint32_t f98;   // +0x98: argStruct dword=0x21 (W)  (W cited: 0x43c6f8:W)
    std::uint8_t pad0x9c[0x4];   // +0x9c..+0x9f padding (no observed access)
    void* fa0;   // +0xa0: mutex slot (R)  (R cited: 0x43c614:R, 0x43c63d:R)
    std::uint8_t fa8;   // +0xa8: mutex flag byte (R)  (R cited: 0x43c634:R)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint64_t fb0;   // +0xb0: stack cookie (W)  (W cited: 0x43c5e3:W)
};
#pragma pack(pop)

// Struct for base register rbx (released-object vtable base).
#pragma pack(push, 1)
struct sub_43c5d0_rbx {
    void* f0;   // +0x00: vtable slot 0 (R)  (R cited: 0x43c670:R, 0x43c6bd:R)
};
#pragma pack(pop)

// Struct for base register rsp (frame base before rbp is set).
#pragma pack(push, 1)
struct sub_43c5d0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: rbp base byte (R)  (R cited: 0x43c5db:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_43c5d0_rcx, f0) == 0x0, "sub_0x43c5d0 rcx+0x0 field");
static_assert(offsetof(sub_43c5d0_rcx, f8) == 0x8, "sub_0x43c5d0 rcx+0x8 field");
static_assert(sizeof(sub_43c5d0_rcx) >= 0x10, "sub_0x43c5d0 rcx sizeof lower bound");

static_assert(offsetof(sub_43c5d0_rax, f0) == 0x0, "sub_0x43c5d0 rax+0x0 field");
static_assert(sizeof(sub_43c5d0_rax) >= 0x8, "sub_0x43c5d0 rax sizeof lower bound");

static_assert(offsetof(sub_43c5d0_rbp, f38) == 0x38, "sub_0x43c5d0 rbp+0x38 field");
static_assert(offsetof(sub_43c5d0_rbp, f80) == 0x80, "sub_0x43c5d0 rbp+0x80 field");
static_assert(offsetof(sub_43c5d0_rbp, f88) == 0x88, "sub_0x43c5d0 rbp+0x88 field");
static_assert(offsetof(sub_43c5d0_rbp, f90) == 0x90, "sub_0x43c5d0 rbp+0x90 field");
static_assert(offsetof(sub_43c5d0_rbp, f98) == 0x98, "sub_0x43c5d0 rbp+0x98 field");
static_assert(offsetof(sub_43c5d0_rbp, fa0) == 0xa0, "sub_0x43c5d0 rbp+0xa0 field");
static_assert(offsetof(sub_43c5d0_rbp, fa8) == 0xa8, "sub_0x43c5d0 rbp+0xa8 field");
static_assert(offsetof(sub_43c5d0_rbp, fb0) == 0xb0, "sub_0x43c5d0 rbp+0xb0 field");
static_assert(sizeof(sub_43c5d0_rbp) >= 0xb8, "sub_0x43c5d0 rbp sizeof lower bound");

static_assert(offsetof(sub_43c5d0_rbx, f0) == 0x0, "sub_0x43c5d0 rbx+0x0 field");
static_assert(sizeof(sub_43c5d0_rbx) >= 0x8, "sub_0x43c5d0 rbx sizeof lower bound");

static_assert(offsetof(sub_43c5d0_rsp, f80) == 0x80, "sub_0x43c5d0 rsp+0x80 field");
static_assert(sizeof(sub_43c5d0_rsp) >= 0x81, "sub_0x43c5d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// RCX = self (a0, two owning pointer slots at +0x0/+0x8).
// RDX = out (a1), the object the rebuilt state is handed to; also the return value.
// 0x43c5d0  push rbp; 0x43c5d1  push rsi; 0x43c5d2  push rdi; 0x43c5d3  push rbx
void* sub_43c5d0(void* self, void* out);

} // namespace native::helpers