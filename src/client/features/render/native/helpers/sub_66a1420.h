#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66a1420, reverse-engineered from the disassembly
// of [0x66a1420, 0x66a16df), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx holds `self` (first argument). Accessed fields: f0 (vtable ptr), f50 (small-vector begin),
// f58 (capacity), f60 (end ptr, address-only), f80 (u8 flag).
#pragma pack(push, 1)
struct sub_66a1420_rcx {
    void* f0;                                    // +0x00: void* R  (vtable; R/W cited: 0x66a1488:R)
    std::uint8_t pad0x08[0x48];                  // +0x08..+0x4f padding (no observed access)
    void* f50;                                   // +0x50: void* R/W  (small-vector begin; R/W cited: 0x66a1521:R(addr), 0x66a153d:W)
    std::uint64_t f58;                           // +0x58: std::uint64_t W (capacity; R/W cited: 0x66a1541:W)
    void* f60;                                   // +0x60: void* R (end ptr addr; R cited: 0x66a1539:R(addr))
    std::uint8_t pad0x68[0x18];                  // +0x68..+0x7f padding (no observed access)
    std::uint8_t f80;                            // +0x80: std::uint8_t R/W (flag; R/W cited: 0x66a1525:R, 0x66a154e:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// rdx holds `a1` (second argument). Accessed fields: f0 (vtable ptr), f8 (ptr at +8), f48 (u64 at +0x48).
#pragma pack(push, 1)
struct sub_66a1420_rdx {
    void* f0;                                    // +0x00: void* R  (vtable; R/W cited: 0x66a1446:R)
    void* f8;                                    // +0x08: void* R  (ptr; R/W cited: 0x66a1462:R)
    std::uint8_t pad0x10[0x38];                  // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;                           // +0x48: std::uint64_t R  (R/W cited: 0x66a148b:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// r8 holds `a2` (third argument). Accessed fields: f0 (vtable ptr), fc (refcount u32).
#pragma pack(push, 1)
struct sub_66a1420_r8 {
    void* f0;                                    // +0x00: void* R  (vtable; R/W cited: 0x66a1455:R, 0x66a1485:R, etc.)
    std::uint8_t pad0x08[0x4];                   // +0x08..+0x0b padding (no observed access)
    std::uint32_t fc;                            // +0x0c: std::uint32_t RW (refcount; R/W cited: 0x66a1583:RW, 0x66a15f3:RW, 0x66a1662:RW)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// r13 holds small-vector element pointers. Accessed fields: f0 (u8), f8 (vtable), f10 (vtable[2]).
#pragma pack(push, 1)
struct sub_66a1420_r13 {
    std::uint8_t f0;                             // +0x00: std::uint8_t RW (R/W cited: 0x66a14e9:RW)
    std::uint8_t pad0x01[0x7];                   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;                            // +0x08: std::uint64_t R  (vtable; R/W cited: 0x66a158c:R, 0x66a15fc:R, 0x66a166b:R)
    std::uint64_t f10;                           // +0x10: std::uint64_t R  (vtable[2]; R/W cited: 0x66a15b0:R, 0x66a1620:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// rbp is the frame pointer. Accessed fields: f10 (sv1 begin), f18 (sv1 end), f20 (u64), f2f (u8), f30 (cookie).
#pragma pack(push, 1)
struct sub_66a1420_rbp {
    std::uint8_t pad0x00[0x10];                  // +0x00..+0x0f padding (no observed access)
    void* f10;                                   // +0x10: void* R  (sv1 begin; R/W cited: 0x66a146e:R, 0x66a1477:R, 0x66a149a:R, 0x66a162e:R, 0x66a1677:R)
    void* f18;                                   // +0x18: void* R  (sv1 end; R/W cited: 0x66a147b:R, 0x66a149e:R, 0x66a1637:R)
    std::uint64_t f20;                           // +0x20: std::uint64_t R  (R/W cited: 0x66a167b:R)
    std::uint8_t pad0x28[0x7];                   // +0x28..+0x2e padding (no observed access)
    std::uint8_t f2f;                            // +0x2f: std::uint8_t R  (R/W cited: 0x66a148f:R)
    std::uint64_t f30;                           // +0x30: std::uint64_t W (cookie; R/W cited: 0x66a143b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// rdi iterates small-vector elements. Accessed field: f8 (vtable).
#pragma pack(push, 1)
struct sub_66a1420_rdi {
    std::uint8_t pad0x00[0x8];                   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;                            // +0x08: std::uint64_t R  (vtable; R/W cited: 0x66a1659:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// rsp is the stack pointer. Accessed fields: f20 (u64 slot), f80 (frame cookie byte).
#pragma pack(push, 1)
struct sub_66a1420_rsp {
    std::uint8_t pad0x00[0x20];                  // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;                           // +0x20: std::uint64_t W (R/W cited: 0x66a1466:W, 0x66a16c5:W)
    std::uint8_t pad0x28[0x58];                  // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;                            // +0x80: std::uint8_t R  (R/W cited: 0x66a1433:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66a1420_rcx, f0) == 0x0, "sub_0x66a1420 rcx+0x0 field");
static_assert(offsetof(sub_66a1420_rcx, f50) == 0x50, "sub_0x66a1420 rcx+0x50 field");
static_assert(offsetof(sub_66a1420_rcx, f58) == 0x58, "sub_0x66a1420 rcx+0x58 field");
static_assert(offsetof(sub_66a1420_rcx, f60) == 0x60, "sub_0x66a1420 rcx+0x60 field");
static_assert(offsetof(sub_66a1420_rcx, f80) == 0x80, "sub_0x66a1420 rcx+0x80 field");
static_assert(sizeof(sub_66a1420_rcx) >= 0x81, "sub_0x66a1420 rcx sizeof lower bound");

static_assert(offsetof(sub_66a1420_rdx, f0) == 0x0, "sub_0x66a1420 rdx+0x0 field");
static_assert(offsetof(sub_66a1420_rdx, f8) == 0x8, "sub_0x66a1420 rdx+0x8 field");
static_assert(offsetof(sub_66a1420_rdx, f48) == 0x48, "sub_0x66a1420 rdx+0x48 field");
static_assert(sizeof(sub_66a1420_rdx) >= 0x50, "sub_0x66a1420 rdx sizeof lower bound");

static_assert(offsetof(sub_66a1420_r8, f0) == 0x0, "sub_0x66a1420 r8+0x0 field");
static_assert(offsetof(sub_66a1420_r8, fc) == 0xc, "sub_0x66a1420 r8+0xc field");
static_assert(sizeof(sub_66a1420_r8) >= 0x10, "sub_0x66a1420 r8 sizeof lower bound");

static_assert(offsetof(sub_66a1420_r13, f0) == 0x0, "sub_0x66a1420 r13+0x0 field");
static_assert(offsetof(sub_66a1420_r13, f8) == 0x8, "sub_0x66a1420 r13+0x8 field");
static_assert(offsetof(sub_66a1420_r13, f10) == 0x10, "sub_0x66a1420 r13+0x10 field");
static_assert(sizeof(sub_66a1420_r13) >= 0x18, "sub_0x66a1420 r13 sizeof lower bound");

static_assert(offsetof(sub_66a1420_rbp, f10) == 0x10, "sub_0x66a1420 rbp+0x10 field");
static_assert(offsetof(sub_66a1420_rbp, f18) == 0x18, "sub_0x66a1420 rbp+0x18 field");
static_assert(offsetof(sub_66a1420_rbp, f20) == 0x20, "sub_0x66a1420 rbp+0x20 field");
static_assert(offsetof(sub_66a1420_rbp, f2f) == 0x2f, "sub_0x66a1420 rbp+0x2f field");
static_assert(offsetof(sub_66a1420_rbp, f30) == 0x30, "sub_0x66a1420 rbp+0x30 field");
static_assert(sizeof(sub_66a1420_rbp) >= 0x38, "sub_0x66a1420 rbp sizeof lower bound");

static_assert(offsetof(sub_66a1420_rdi, f8) == 0x8, "sub_0x66a1420 rdi+0x8 field");
static_assert(sizeof(sub_66a1420_rdi) >= 0x10, "sub_0x66a1420 rdi sizeof lower bound");

static_assert(offsetof(sub_66a1420_rsp, f20) == 0x20, "sub_0x66a1420 rsp+0x20 field");
static_assert(offsetof(sub_66a1420_rsp, f80) == 0x80, "sub_0x66a1420 rsp+0x80 field");
static_assert(sizeof(sub_66a1420_rsp) >= 0x81, "sub_0x66a1420 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): self=rcx, a1=rdx, a2=r8. Returns void (no value set on any return path).
void sub_66a1420(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
