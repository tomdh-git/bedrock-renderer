#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67681d0, reverse-engineered from the disassembly
// of [0x67681d0, 0x6768717), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Ref-counted object pointed to by element+8.
//   +0x00 void** vfptr            (vtable; vfptr[1] called when refcount reaches 0)
//   +0x08 unobserved (4 bytes)
//   +0x0C std::uint32_t refcount  (atomic, lock dec)
struct RefObj {
    void** vfptr;                   // +0x00
    std::uint8_t pad0x08[4];        // +0x08..0x0B unobserved
    std::uint32_t refcount;         // +0x0C
};

// Element: 0x20-byte record with a refcounted object at +0x08.
//   +0x00 uint64_t field0
//   +0x08 RefObj*  refobj
//   +0x10 uint64_t field10
//   +0x18 uint64_t field18

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67681d0_rcx {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable pointer slot(s) (R/W cited: 0x67682e4:R, 0x676830e:R, 0x6768405:R, 0x6768414:W, 0x676845f:R, 0x676848c:R, 0x67684fc:R, 0x6768526:R, 0x676859c:R, 0x67685c6:R, 0x67685f2:W, 0x6768667:R, 0x67686c5:R, 0x67686d4:W, 0x67686dd:RW, 0x67686fc:R, 0x676870b:W)
    // // +0x0C: std::uint32_t RW  (R/W cited: 0x67682de:RW, 0x6768308:RW, 0x67683ff:RW, 0x6768459:RW, 0x6768486:RW, 0x67684f6:RW, 0x6768520:RW, 0x6768596:RW, 0x67685c0:RW, 0x6768661:RW, 0x67686bf:RW, 0x67686f6:RW)   [accessed via RefObj, not a separate field here]
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_rdx {
    void* f0[2];   // // +0x00: void*[2] R // (R/W cited: 0x676824d:R, 0x676832c:R, 0x6768363:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_r8 {
    void* f0;   // // +0x00: void* R // (R/W cited: 0x676824a:R, 0x6768329:R, 0x6768366:R, 0x676836e:R, 0x67683a8:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_r9 {
    void* f0[2];   // // +0x00: void*[2] R // (R/W cited: 0x6768241:R, 0x6768320:R, 0x676836b:R, 0x67683a5:R, 0x67683b7:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67683e8:R, 0x67683ed:W, 0x6768639:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x67683d0:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67682c7:R, 0x67682cc:W, 0x67682fe:W, 0x6768380:R, 0x6768389:W, 0x67684df:R, 0x67684e4:W, 0x6768516:W, 0x676857f:R, 0x6768584:W, 0x67685b6:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x6768290:R, 0x67682f1:R, 0x676838e:R, 0x67684b0:R, 0x6768509:R, 0x6768550:R, 0x67685a9:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67682b6:R, 0x67682be:W, 0x67682d5:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x67682ba:R, 0x67682f6:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x6768340:R, 0x6768348:W, 0x67683f6:W, 0x6768434:W, 0x67686b6:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x676834c:R, 0x67683d6:W, 0x6768696:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_rax {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] RW/W  (R/W cited: 0x6768299:W, 0x67684b9:W, 0x676854d:RW, 0x6768559:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // (R/W cited: 0x6768344:W, 0x6768385:W, 0x6768445:R, 0x6768448:W, 0x67684ce:R, 0x67684d6:W, 0x67684ed:W, 0x676856e:R, 0x6768576:W, 0x676858d:W, 0x67685ef:R, 0x6768616:R, 0x6768676:R, 0x67686a8:R, 0x67686ad:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x6768351:W, 0x6768393:W, 0x6768430:R, 0x67684d2:R, 0x676850e:W, 0x6768572:R, 0x67685ae:W, 0x6768690:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67681d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R/W // (R/W cited: 0x6768250:W, 0x6768255:R, 0x6768268:R, 0x67685de:W)
    std::uint64_t f28;   // // +0x28: std::uint64_t R/W  (R/W cited: 0x6768276:R, 0x67685e3:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x6768294:R, 0x67682c2:W, 0x67684b4:R, 0x67684da:W, 0x6768554:R, 0x676857a:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R/W // (R/W cited: 0x6768245:W, 0x6768263:R, 0x67685ea:R)
    std::uint8_t pad0x48[0x8];   // +0x48..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0x67681e5:W, 0x67685f8:R)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0x67681e0:W, 0x67685fd:R)
    std::uint8_t pad0x61[0x7f];   // +0x61..+0xdf padding (no observed access)
    void* fe0;   // // +0xe0: void* R // (R/W cited: 0x67681ed:R)
    void* fe8;   // // +0xe8: void* R // (R/W cited: 0x6768201:R)
    void* ff0;   // // +0xf0: void* R // (R/W cited: 0x676821a:R)
    void* ff8;   // // +0xf8: void* R // (R/W cited: 0x6768212:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67681d0_rcx, f0) == 0x0, "sub_0x67681d0 rcx+0x0 field");
static_assert(sizeof(sub_67681d0_rcx) >= 0x10, "sub_0x67681d0 rcx sizeof lower bound");

static_assert(offsetof(sub_67681d0_rdx, f0) == 0x0, "sub_0x67681d0 rdx+0x0 field");
static_assert(sizeof(sub_67681d0_rdx) >= 0x10, "sub_0x67681d0 rdx sizeof lower bound");

static_assert(offsetof(sub_67681d0_r8, f0) == 0x0, "sub_0x67681d0 r8+0x0 field");
static_assert(sizeof(sub_67681d0_r8) >= 0x8, "sub_0x67681d0 r8 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r9, f0) == 0x0, "sub_0x67681d0 r9+0x0 field");
static_assert(sizeof(sub_67681d0_r9) >= 0x10, "sub_0x67681d0 r9 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r12, f0) == 0x0, "sub_0x67681d0 r12+0x0 field");
static_assert(offsetof(sub_67681d0_r12, f10) == 0x10, "sub_0x67681d0 r12+0x10 field");
static_assert(sizeof(sub_67681d0_r12) >= 0x20, "sub_0x67681d0 r12 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r13, f0) == 0x0, "sub_0x67681d0 r13+0x0 field");
static_assert(offsetof(sub_67681d0_r13, f10) == 0x10, "sub_0x67681d0 r13+0x10 field");
static_assert(sizeof(sub_67681d0_r13) >= 0x20, "sub_0x67681d0 r13 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r14, f0) == 0x0, "sub_0x67681d0 r14+0x0 field");
static_assert(offsetof(sub_67681d0_r14, f10) == 0x10, "sub_0x67681d0 r14+0x10 field");
static_assert(sizeof(sub_67681d0_r14) >= 0x20, "sub_0x67681d0 r14 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r15, f0) == 0x0, "sub_0x67681d0 r15+0x0 field");
static_assert(offsetof(sub_67681d0_r15, f10) == 0x10, "sub_0x67681d0 r15+0x10 field");
static_assert(sizeof(sub_67681d0_r15) >= 0x20, "sub_0x67681d0 r15 sizeof lower bound");

static_assert(offsetof(sub_67681d0_rax, f0) == 0x0, "sub_0x67681d0 rax+0x0 field");
static_assert(sizeof(sub_67681d0_rax) >= 0x10, "sub_0x67681d0 rax sizeof lower bound");

static_assert(offsetof(sub_67681d0_rbx, f0) == 0x0, "sub_0x67681d0 rbx+0x0 field");
static_assert(offsetof(sub_67681d0_rbx, f10) == 0x10, "sub_0x67681d0 rbx+0x10 field");
static_assert(sizeof(sub_67681d0_rbx) >= 0x20, "sub_0x67681d0 rbx sizeof lower bound");

static_assert(offsetof(sub_67681d0_rsp, f20) == 0x20, "sub_0x67681d0 rsp+0x20 field");
static_assert(offsetof(sub_67681d0_rsp, f28) == 0x28, "sub_0x67681d0 rsp+0x28 field");
static_assert(offsetof(sub_67681d0_rsp, f30) == 0x30, "sub_0x67681d0 rsp+0x30 field");
static_assert(offsetof(sub_67681d0_rsp, f40) == 0x40, "sub_0x67681d0 rsp+0x40 field");
static_assert(offsetof(sub_67681d0_rsp, f50) == 0x50, "sub_0x67681d0 rsp+0x50 field");
static_assert(offsetof(sub_67681d0_rsp, f60) == 0x60, "sub_0x67681d0 rsp+0x60 field");
static_assert(offsetof(sub_67681d0_rsp, fe0) == 0xe0, "sub_0x67681d0 rsp+0xe0 field");
static_assert(offsetof(sub_67681d0_rsp, fe8) == 0xe8, "sub_0x67681d0 rsp+0xe8 field");
static_assert(offsetof(sub_67681d0_rsp, ff0) == 0xf0, "sub_0x67681d0 rsp+0xf0 field");
static_assert(offsetof(sub_67681d0_rsp, ff8) == 0xf8, "sub_0x67681d0 rsp+0xf8 field");
static_assert(sizeof(sub_67681d0_rsp) >= 0x100, "sub_0x67681d0 rsp sizeof lower bound");

// RefObj layout assertions (used for [rcx+0x0C] refcount and [rcx+0x00] vfptr access).
static_assert(offsetof(RefObj, vfptr) == 0x00, "sub_0x67681d0 RefObj+0x00 field");
static_assert(offsetof(RefObj, refcount) == 0x0C, "sub_0x67681d0 RefObj+0x0C field");
static_assert(sizeof(RefObj) >= 0x10, "sub_0x67681d0 RefObj sizeof lower bound");

// Signature (x64 Microsoft ABI). self in RCX (saved to RSI and returned), a1 in RDX,
// a2 in R8, a3 in R9. The function reloads rcx/rax/rbx/rdx from the stack home
// slots [rsp+0xE0]/[rsp+0xE8]/[rsp+0xF0]/[rsp+0xF8] which, after the 8 pushes +
// sub rsp,0x78 prologue, correspond to the stack-passed arguments a4..a7.
// The function writes a 16-byte result to *self and returns self.
void* sub_67681d0(void* self, void* a1, void* a2, void* a3,
                  void* a4, void* a5, void* a6, void* a7);

} // namespace native::helpers
