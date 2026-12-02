#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6757450, reverse-engineered from the disassembly
// of [0x6757450, 0x675765b), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the object pointer, self). Packed (#pragma pack(1)) so
// every declared field sits exactly at its observed offset and offsetof() matches it.
// The real object may have compiler-inserted alignment padding, so sizeof is a lower bound.
#pragma pack(push, 1)
struct sub_6757450_rcx {
    void* f0[2];   // +0x00: begin/end pointers  (cited: 0x67575ba:R, 0x67575c2:R, 0x675762d:W)
    std::uint64_t f10;   // +0x10: storage end pointer  (cited: 0x67575fa:R, 0x6757630:W)
    std::uint8_t f18;   // +0x18: subobject  (cited: 0x67575b1:R)
    std::uint8_t pad0x19[0x17];   // +0x19..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: subobject  (cited: 0x67575a8:R)
    std::uint8_t pad0x31[0xa7];   // +0x31..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // +0xd8: subobject  (cited: 0x6757508:R)
    std::uint8_t pad0xd9[0x37];   // +0xd9..+0x10f padding (no observed access)
    void* f110;   // +0x110: owned pointer  (cited: 0x675757e:R, 0x675759d:W)
    void* f118;   // +0x118: node list head (self-sentinel next)  (cited: 0x6757524:R, 0x675752b:R, 0x6757570:W)
    std::uint64_t f120;   // +0x120: node list tail (self-sentinel prev)  (cited: 0x6757562:R, 0x6757577:W)
    std::uint8_t pad0x128[0x50];   // +0x128..+0x177 padding (no observed access)
    std::uint8_t f178;   // +0x178: subobject  (cited: 0x6757518:R)
    std::uint8_t pad0x179[0x7];   // +0x179..+0x17f padding (no observed access)
    std::uint8_t f180;   // +0x180: embedded subobject (deletion-comparison address)  (cited: 0x675746e:R)
    std::uint8_t pad0x181[0x37];   // +0x181..+0x1b7 padding (no observed access)
    void* f1b8;   // +0x1b8: owned pointer, compared against +0x180  (cited: 0x67574de:R, 0x67574fd:W)
    void* f1c0;   // +0x1c0: node list head (self-sentinel next)  (cited: 0x675748a:R, 0x6757491:R, 0x67574d0:W)
    std::uint64_t f1c8;   // +0x1c8: node list tail (self-sentinel prev)  (cited: 0x67574c2:R, 0x67574d7:W)
    std::uint8_t pad0x1d0[0x50];   // +0x1d0..+0x21f padding (no observed access)
    std::uint8_t f220;   // +0x220: subobject  (cited: 0x675747e:R)
};
#pragma pack(pop)

// Struct for base register rdi: intrusive list node / vector element (stride 0x10).
#pragma pack(push, 1)
struct sub_6757450_rdi {
    void* f0;   // +0x00: next / first pointer  (cited: 0x67574a0:R, 0x67574ae:W, 0x67574f0:R, 0x6757540:R, 0x675754e:W, 0x6757590:R, 0x67575e8:R)
    void* f8;   // +0x08: prev / second pointer   (cited: 0x67574a3:R, 0x67574b1:W, 0x67574cc:W, 0x6757543:R, 0x6757551:W, 0x675756c:W, 0x67575d9:R)
};
#pragma pack(pop)

// Shared-reference control block: vtable at +0x00, refcount at +0x0c.
#pragma pack(push, 1)
struct sub_6757450_ctrl {
    void* f0;   // +0x00: vtable pointer  (cited: 0x67575e8:R, 0x67575eb:R)
    std::uint8_t pad0x08[4];   // +0x08..+0x0b padding
    std::uint32_t fc;   // +0x0c: atomic reference count  (cited: 0x67575e2:RW)
};
#pragma pack(pop)

static_assert(offsetof(sub_6757450_rcx, f0) == 0x0, "sub_0x6757450 rcx+0x0 field");
static_assert(offsetof(sub_6757450_rcx, f10) == 0x10, "sub_0x6757450 rcx+0x10 field");
static_assert(offsetof(sub_6757450_rcx, f18) == 0x18, "sub_0x6757450 rcx+0x18 field");
static_assert(offsetof(sub_6757450_rcx, f30) == 0x30, "sub_0x6757450 rcx+0x30 field");
static_assert(offsetof(sub_6757450_rcx, fd8) == 0xd8, "sub_0x6757450 rcx+0xd8 field");
static_assert(offsetof(sub_6757450_rcx, f110) == 0x110, "sub_0x6757450 rcx+0x110 field");
static_assert(offsetof(sub_6757450_rcx, f118) == 0x118, "sub_0x6757450 rcx+0x118 field");
static_assert(offsetof(sub_6757450_rcx, f120) == 0x120, "sub_0x6757450 rcx+0x120 field");
static_assert(offsetof(sub_6757450_rcx, f178) == 0x178, "sub_0x6757450 rcx+0x178 field");
static_assert(offsetof(sub_6757450_rcx, f180) == 0x180, "sub_0x6757450 rcx+0x180 field");
static_assert(offsetof(sub_6757450_rcx, f1b8) == 0x1b8, "sub_0x6757450 rcx+0x1b8 field");
static_assert(offsetof(sub_6757450_rcx, f1c0) == 0x1c0, "sub_0x6757450 rcx+0x1c0 field");
static_assert(offsetof(sub_6757450_rcx, f1c8) == 0x1c8, "sub_0x6757450 rcx+0x1c8 field");
static_assert(offsetof(sub_6757450_rcx, f220) == 0x220, "sub_0x6757450 rcx+0x220 field");
static_assert(sizeof(sub_6757450_rcx) >= 0x221, "sub_0x6757450 rcx sizeof lower bound");

static_assert(offsetof(sub_6757450_rdi, f0) == 0x0, "sub_0x6757450 rdi+0x0 field");
static_assert(offsetof(sub_6757450_rdi, f8) == 0x8, "sub_0x6757450 rdi+0x8 field");
static_assert(sizeof(sub_6757450_rdi) >= 0x10, "sub_0x6757450 rdi sizeof lower bound");

static_assert(offsetof(sub_6757450_ctrl, f0) == 0x0, "sub_0x6757450 ctrl+0x0 field");
static_assert(offsetof(sub_6757450_ctrl, fc) == 0xc, "sub_0x6757450 ctrl+0xc field");
static_assert(sizeof(sub_6757450_ctrl) >= 0x10, "sub_0x6757450 ctrl sizeof lower bound");

// Signature (x64 Microsoft ABI): destructor-style member function. The object pointer is
// the first argument (rcx); the function returns nothing. Prologue cited:
// 0x6757450 push rbp; 0x6757451 push rsi; 0x6757452 push rdi; 0x6757453 push rbx
void sub_6757450(void* self);

} // namespace native::helpers
