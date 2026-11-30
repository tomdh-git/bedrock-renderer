#pragma once

namespace native::helpers {

// Typed state layout(s) for DrawItem pool +0x108 push (0x38: two shared_ptr, 16 bytes, u64), reverse-engineered from the disassembly
// of [0x67693f0, 0x6769893), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67693f0_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x676941a:R, 0x676949b:R, 0x6769518:R, 0x676954a:R, 0x67695c7:R, 0x676974f:R, 0x67697e8:R, 0x676981b:W)
    void* f8;   // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x676942c:R, 0x676948e:RW, 0x67695ca:R, 0x676964f:R, 0x676975b:R, 0x6769825:W)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x6769430:R, 0x67697eb:R, 0x676982c:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67693f0_rdx {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x676944b:R, 0x6769587:R, 0x676958a:W, 0x676961e:W, 0x676962e:R, 0x6769631:W, 0x6769669:RW, 0x676971e:W, 0x676972e:R, 0x6769731:W, 0x6769769:RW, 0x676978c:R, 0x67697c3:R, 0x676983c:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67694b3:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x676943e:R, 0x6769452:R, 0x676951b:R, 0x676954d:R, 0x676957a:R, 0x676958d:R, 0x6769591:W, 0x6769621:R, 0x6769634:R, 0x6769638:W, 0x6769721:R, 0x6769734:R, 0x6769738:W, 0x67697a2:R, 0x67697b0:R, 0x67697d9:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x676946c:R, 0x6769595:W, 0x67695a6:R, 0x67695aa:W, 0x67695f0:R, 0x67695f4:W, 0x676963c:W, 0x67696f0:R, 0x67696f4:W, 0x676973c:W, 0x676983f:R)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x676945f:R, 0x6769474:R, 0x6769599:R, 0x67695ae:R, 0x67695b2:W, 0x67695f8:R, 0x67695fc:W, 0x6769640:R, 0x67696f8:R, 0x67696fc:W, 0x6769740:R, 0x6769779:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x676947c:R, 0x67695be:R, 0x67695c3:W, 0x6769600:R, 0x6769605:W, 0x6769700:R, 0x6769705:W)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6769486:R, 0x67695b6:R, 0x67695ba:W, 0x6769609:R, 0x676960d:W, 0x6769709:R, 0x676970d:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67693f0_r13 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x6769439:W, 0x676944e:W, 0x67696b2:R, 0x6769789:R, 0x676979f:R, 0x67697c0:R, 0x67697d6:R)
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x6769456:W, 0x67696a5:R, 0x67696b9:R, 0x6769782:RW, 0x67697b9:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x6769798:RW, 0x67697cf:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x676945a:W, 0x6769470:W, 0x6769670:R)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x6769478:W, 0x6769678:R, 0x67696c5:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x6769481:W, 0x6769680:R)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x676948a:W, 0x6769689:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67693f0_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x6769447:RW, 0x6769468:RW)
    std::uint8_t pad0x0c[0x4];   // +0x0c..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x676941d:R)
};
#pragma pack(pop)

// Struct for base register rsi (the pool/vector object: begin/end/capacity) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67693f0_rsi {
    void* f0;   // +0x00: begin
    void* f8;   // +0x08: end
    void* f10;  // +0x10: capacity end
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67693f0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x6769405:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67693f0_rdi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67696a2:W, 0x67696b6:W)
    // // +0x08: std::uint32_t RW/W  (R/W cited: 0x6769583:RW, 0x67695a2:RW, 0x676962a:RW, 0x6769649:RW, 0x67696ae:RW, 0x67696bd:W, 0x67696ce:RW, 0x676972a:RW, 0x6769749:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x6769674:W, 0x67696c1:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x676967c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x6769685:W)
    // // +0x27: std::uint8_t R  (R/W cited: 0x676950d:R, 0x676985e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x676968d:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67693f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x6769879:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x6769400:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67693f0_rcx, f0) == 0x0, "sub_0x67693f0 rcx+0x0 field");
static_assert(offsetof(sub_67693f0_rcx, f8) == 0x8, "sub_0x67693f0 rcx+0x8 field");
static_assert(offsetof(sub_67693f0_rcx, f10) == 0x10, "sub_0x67693f0 rcx+0x10 field");
static_assert(sizeof(sub_67693f0_rcx) >= 0x18, "sub_0x67693f0 rcx sizeof lower bound");

static_assert(offsetof(sub_67693f0_rdx, f0) == 0x0, "sub_0x67693f0 rdx+0x0 field");
static_assert(offsetof(sub_67693f0_rdx, f10) == 0x10, "sub_0x67693f0 rdx+0x10 field");
static_assert(offsetof(sub_67693f0_rdx, f20) == 0x20, "sub_0x67693f0 rdx+0x20 field");
static_assert(offsetof(sub_67693f0_rdx, f30) == 0x30, "sub_0x67693f0 rdx+0x30 field");
static_assert(sizeof(sub_67693f0_rdx) >= 0x38, "sub_0x67693f0 rdx sizeof lower bound");

static_assert(offsetof(sub_67693f0_r13, f0) == 0x0, "sub_0x67693f0 r13+0x0 field");
static_assert(offsetof(sub_67693f0_r13, f10) == 0x10, "sub_0x67693f0 r13+0x10 field");
static_assert(offsetof(sub_67693f0_r13, f20) == 0x20, "sub_0x67693f0 r13+0x20 field");
static_assert(offsetof(sub_67693f0_r13, f30) == 0x30, "sub_0x67693f0 r13+0x30 field");
static_assert(sizeof(sub_67693f0_r13) >= 0x38, "sub_0x67693f0 r13 sizeof lower bound");

static_assert(offsetof(sub_67693f0_rax, f8) == 0x8, "sub_0x67693f0 rax+0x8 field");
static_assert(offsetof(sub_67693f0_rax, f10) == 0x10, "sub_0x67693f0 rax+0x10 field");
static_assert(sizeof(sub_67693f0_rax) >= 0x18, "sub_0x67693f0 rax sizeof lower bound");

static_assert(offsetof(sub_67693f0_rbp, f0) == 0x0, "sub_0x67693f0 rbp+0x0 field");
static_assert(sizeof(sub_67693f0_rbp) >= 0x8, "sub_0x67693f0 rbp sizeof lower bound");

static_assert(offsetof(sub_67693f0_rdi, f0) == 0x0, "sub_0x67693f0 rdi+0x0 field");
static_assert(offsetof(sub_67693f0_rdi, f10) == 0x10, "sub_0x67693f0 rdi+0x10 field");
static_assert(offsetof(sub_67693f0_rdi, f20) == 0x20, "sub_0x67693f0 rdi+0x20 field");
static_assert(offsetof(sub_67693f0_rdi, f30) == 0x30, "sub_0x67693f0 rdi+0x30 field");

static_assert(offsetof(sub_67693f0_rsi, f0) == 0x0, "sub_0x67693f0 rsi+0x0 field");
static_assert(offsetof(sub_67693f0_rsi, f8) == 0x8, "sub_0x67693f0 rsi+0x8 field");
static_assert(offsetof(sub_67693f0_rsi, f10) == 0x10, "sub_0x67693f0 rsi+0x10 field");
static_assert(sizeof(sub_67693f0_rsi) >= 0x18, "sub_0x67693f0 rsi sizeof lower bound");
static_assert(sizeof(sub_67693f0_rdi) >= 0x31, "sub_0x67693f0 rdi sizeof lower bound");

static_assert(offsetof(sub_67693f0_rsp, f20) == 0x20, "sub_0x67693f0 rsp+0x20 field");
static_assert(offsetof(sub_67693f0_rsp, f30) == 0x30, "sub_0x67693f0 rsp+0x30 field");
static_assert(sizeof(sub_67693f0_rsp) >= 0x31, "sub_0x67693f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67693f0  push rbp; 0x67693f1  push r15; 0x67693f3  push r14; 0x67693f5  push r13
uintptr_t sub_67693f0(void* a0, void* a1);   // rcx = a0 (pool), rdx = a1 (item to push)

} // namespace native::helpers
