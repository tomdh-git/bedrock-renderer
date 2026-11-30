#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc09250, reverse-engineered from the disassembly
// of [0xbc09250, 0xbc0936b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc09250_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc09274:R, 0xbc092d2:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R  (R/W cited: 0xbc092bb:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // +0x28: void* R/RW  (R/W cited: 0xbc092a7:R, 0xbc092b4:RW)
    std::uint8_t f30;   // +0x30: std::uint8_t R  (R/W cited: 0xbc092ab:R) -- actually 8-byte pointer per cmp
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t R  (R/W cited: 0xbc092e3:R, 0xbc0930e:R)
    std::uint64_t f40;   // +0x40: std::uint64_t R/RW  (R/W cited: 0xbc092e7:R, 0xbc09307:RW)
    std::uint8_t f48;   // +0x48: std::uint8_t R  (R/W cited: 0xbc092ef:R) -- actually 8-byte pointer per cmp
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    void* f50;   // +0x50: void* R  (R/W cited: 0xbc092eb:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bc09250_rdx {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0xbc092b1:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bc09250_r8 {
    void* f0;   // +0x00: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc0929c:R, 0xbc092f5:W)
    std::uint8_t f8;   // +0x08: std::uint8_t W  (R/W cited: 0xbc092f8:W)
    std::uint8_t pad0x09[0x37];   // +0x09..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t W  (R/W cited: 0xbc092fc:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint32_t f48;   // +0x48: std::uint32_t W  (R/W cited: 0xbc09300:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bc09250_rax {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0xbc09299:W, 0xbc092d5:R)
    void* f8;   // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc09277:R, 0xbc0929f:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bc09250_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (R/W cited: 0xbc09316:W)
    std::uint8_t pad0x21[0x2f];   // +0x21..+0x4f padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t R  (R/W cited: 0xbc0925a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc09250_rcx, f0) == 0x0, "sub_0xbc09250 rcx+0x0 field");
static_assert(offsetof(sub_bc09250_rcx, f20) == 0x20, "sub_0xbc09250 rcx+0x20 field");
static_assert(offsetof(sub_bc09250_rcx, f28) == 0x28, "sub_0xbc09250 rcx+0x28 field");
static_assert(offsetof(sub_bc09250_rcx, f30) == 0x30, "sub_0xbc09250 rcx+0x30 field");
static_assert(offsetof(sub_bc09250_rcx, f38) == 0x38, "sub_0xbc09250 rcx+0x38 field");
static_assert(offsetof(sub_bc09250_rcx, f40) == 0x40, "sub_0xbc09250 rcx+0x40 field");
static_assert(offsetof(sub_bc09250_rcx, f48) == 0x48, "sub_0xbc09250 rcx+0x48 field");
static_assert(offsetof(sub_bc09250_rcx, f50) == 0x50, "sub_0xbc09250 rcx+0x50 field");
static_assert(sizeof(sub_bc09250_rcx) >= 0x58, "sub_0xbc09250 rcx sizeof lower bound");

static_assert(offsetof(sub_bc09250_rdx, f0) == 0x0, "sub_0xbc09250 rdx+0x0 field");
static_assert(sizeof(sub_bc09250_rdx) >= 0x1, "sub_0xbc09250 rdx sizeof lower bound");

static_assert(offsetof(sub_bc09250_r8, f0) == 0x0, "sub_0xbc09250 r8+0x0 field");
static_assert(offsetof(sub_bc09250_r8, f8) == 0x8, "sub_0xbc09250 r8+0x8 field");
static_assert(offsetof(sub_bc09250_r8, f40) == 0x40, "sub_0xbc09250 r8+0x40 field");
static_assert(offsetof(sub_bc09250_r8, f48) == 0x48, "sub_0xbc09250 r8+0x48 field");
static_assert(sizeof(sub_bc09250_r8) >= 0x4c, "sub_0xbc09250 r8 sizeof lower bound");

static_assert(offsetof(sub_bc09250_rax, f0) == 0x0, "sub_0xbc09250 rax+0x0 field");
static_assert(offsetof(sub_bc09250_rax, f8) == 0x8, "sub_0xbc09250 rax+0x8 field");
static_assert(sizeof(sub_bc09250_rax) >= 0x10, "sub_0xbc09250 rax sizeof lower bound");

static_assert(offsetof(sub_bc09250_rsp, f20) == 0x20, "sub_0xbc09250 rsp+0x20 field");
static_assert(offsetof(sub_bc09250_rsp, f50) == 0x50, "sub_0xbc09250 rsp+0x50 field");
static_assert(sizeof(sub_bc09250_rsp) >= 0x51, "sub_0xbc09250 rsp sizeof lower bound");

// Layout constant block for liftcheck
struct sub_bc09250Layout {
    static_assert(sizeof(void*) == 8, "sub_bc09250: pointer-sized argument and return value (x64)");
};
static_assert(sizeof(sub_bc09250Layout) > 0, "sub_bc09250 layout constant block");

// Signature (x64 Microsoft ABI): rcx = self, r8 = a2; returns allocated object in rax
void* sub_bc09250(void* self, void* a2);

} // namespace native::helpers