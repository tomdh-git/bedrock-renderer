#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc75440, reverse-engineered from the disassembly
// of [0xbc75440, 0xbc75aba), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc75440_rcx {
    std::uint8_t pad0x00[0x1cfd0c8];   // +0x00..+0x1cfd0c7 padding (no observed access)
    void* f1cfd0c8;   // // +0x1cfd0c8: void* R  (R/W cited: 0xbc75765:R, 0xbc759a2:R)
    std::uint8_t pad0x1cfd0d0[0xfe5c0];   // +0x1cfd0d0..+0x1dfb68f padding (no observed access)
    std::uint16_t f1dfb690;   // // +0x1dfb690: std::uint16_t R/W  (R/W cited: 0xbc7557f:R, 0xbc7559d:W)
    std::uint16_t f1dfb692;   // // +0x1dfb692: std::uint16_t R  (R/W cited: 0xbc75586:R)
    std::uint8_t pad0x1dfb694[0x20c0c];   // +0x1dfb694..+0x1e1c29f padding (no observed access)
    std::uint32_t f1e1c2a0;   // // +0x1e1c2a0: std::uint32_t RW  (R/W cited: 0xbc7599c:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc75440_rdx {
    std::uint16_t f0;   // // +0x00: std::uint16_t W  (R/W cited: 0xbc756e4:W, 0xbc75707:W, 0xbc75761:W, 0xbc75ab2:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc75886:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x02[0x14];   // +0x02..+0x15 padding (no observed access)
    std::uint16_t f16;   // // +0x16: std::uint16_t RW  (R/W cited: 0xbc7587d:RW)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc75440_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc7562f:R, 0xbc756b0:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc75440_r13 {
    std::uint8_t pad0x00[0xdc5818];   // +0x00..+0xdc5817 padding (no observed access)
    std::uint32_t fdc5818;   // // +0xdc5818: std::uint32_t R/RW/W  (R/W cited: 0xbc75770:R, 0xbc75796:R, 0xbc757a3:W, 0xbc757bc:R, 0xbc757c9:W, 0xbc757e2:R, 0xbc757ef:W, 0xbc75810:RW, 0xbc7582b:R, 0xbc75845:R, 0xbc7584e:W, 0xbc7586c:RW)
    std::uint8_t pad0xdc581c[0x4];   // +0xdc581c..+0xdc581f padding (no observed access)
    std::uint8_t fdc5820;   // // +0xdc5820: std::uint8_t R  (R/W cited: 0xbc7578f:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc75440_r15 {
    void* f0;   // // +0x00: void* R/W  (R/W cited: 0xbc7562c:R, 0xbc7565f:W, 0xbc7569e:R, 0xbc7575e:W, 0xbc758a3:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t R/W  (R/W cited: 0xbc75619:R, 0xbc75662:W, 0xbc75692:R, 0xbc7588c:W)
    std::uint8_t pad0x0c[0x4];   // +0x0c..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbc758ad:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0xbc758b1:W)
    std::uint8_t pad0x15[0x1];   // +0x15..+0x15 padding (no observed access)
    std::uint16_t f16;   // // +0x16: std::uint16_t W  (R/W cited: 0xbc758a6:W)
    std::uint8_t pad0x18[0xdc5800];   // +0x18..+0xdc5817 padding (no observed access)
    std::uint32_t fdc5818;   // // +0xdc5818: std::uint32_t R/RW/W  (R/W cited: 0xbc759ad:R, 0xbc759d6:R, 0xbc759e3:W, 0xbc759fd:R, 0xbc75a0a:W, 0xbc75a24:R, 0xbc75a31:W, 0xbc75a4b:RW, 0xbc75a66:R, 0xbc75a80:R, 0xbc75a89:W, 0xbc75aa7:RW)
    std::uint8_t pad0xdc581c[0x4];   // +0xdc581c..+0xdc581f padding (no observed access)
    std::uint8_t fdc5820;   // // +0xdc5820: std::uint8_t R  (R/W cited: 0xbc759cf:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc75440_rax {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW  (R/W cited: 0xbc7554d:RW)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xbc75599:R, 0xbc756a1:R)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc75632:R, 0xbc756b3:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc75440_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xbc75455:W)
    std::uint8_t pad0x08[0x68];   // +0x08..+0x6f padding (no observed access)
    std::uint16_t f70;   // // +0x70: std::uint16_t R/W  (R/W cited: 0xbc75469:R, 0xbc754a4:W, 0xbc75a3b:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc75440_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc75645:W, 0xbc756c6:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xbc7563d:W, 0xbc756be:W)
    std::uint8_t pad0x2c[0x44];   // +0x2c..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0xbc75450:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc75440_rcx, f1cfd0c8) == 0x1cfd0c8, "sub_0xbc75440 rcx+0x1cfd0c8 field");
static_assert(offsetof(sub_bc75440_rcx, f1dfb690) == 0x1dfb690, "sub_0xbc75440 rcx+0x1dfb690 field");
static_assert(offsetof(sub_bc75440_rcx, f1dfb692) == 0x1dfb692, "sub_0xbc75440 rcx+0x1dfb692 field");
static_assert(offsetof(sub_bc75440_rcx, f1e1c2a0) == 0x1e1c2a0, "sub_0xbc75440 rcx+0x1e1c2a0 field");
static_assert(sizeof(sub_bc75440_rcx) >= 0x1e1c2a4, "sub_0xbc75440 rcx sizeof lower bound");

static_assert(offsetof(sub_bc75440_rdx, f0) == 0x0, "sub_0xbc75440 rdx+0x0 field");
static_assert(offsetof(sub_bc75440_rdx, f16) == 0x16, "sub_0xbc75440 rdx+0x16 field");
static_assert(sizeof(sub_bc75440_rdx) >= 0x18, "sub_0xbc75440 rdx sizeof lower bound");

static_assert(offsetof(sub_bc75440_r8, f0) == 0x0, "sub_0xbc75440 r8+0x0 field");
static_assert(sizeof(sub_bc75440_r8) >= 0x8, "sub_0xbc75440 r8 sizeof lower bound");

static_assert(offsetof(sub_bc75440_r13, fdc5818) == 0xdc5818, "sub_0xbc75440 r13+0xdc5818 field");
static_assert(offsetof(sub_bc75440_r13, fdc5820) == 0xdc5820, "sub_0xbc75440 r13+0xdc5820 field");
static_assert(sizeof(sub_bc75440_r13) >= 0xdc5821, "sub_0xbc75440 r13 sizeof lower bound");

static_assert(offsetof(sub_bc75440_r15, f0) == 0x0, "sub_0xbc75440 r15+0x0 field");
static_assert(offsetof(sub_bc75440_r15, f8) == 0x8, "sub_0xbc75440 r15+0x8 field");
static_assert(offsetof(sub_bc75440_r15, f10) == 0x10, "sub_0xbc75440 r15+0x10 field");
static_assert(offsetof(sub_bc75440_r15, f14) == 0x14, "sub_0xbc75440 r15+0x14 field");
static_assert(offsetof(sub_bc75440_r15, f16) == 0x16, "sub_0xbc75440 r15+0x16 field");
static_assert(offsetof(sub_bc75440_r15, fdc5818) == 0xdc5818, "sub_0xbc75440 r15+0xdc5818 field");
static_assert(offsetof(sub_bc75440_r15, fdc5820) == 0xdc5820, "sub_0xbc75440 r15+0xdc5820 field");
static_assert(sizeof(sub_bc75440_r15) >= 0xdc5821, "sub_0xbc75440 r15 sizeof lower bound");

static_assert(offsetof(sub_bc75440_rax, f0) == 0x0, "sub_0xbc75440 rax+0x0 field");
static_assert(offsetof(sub_bc75440_rax, f1) == 0x1, "sub_0xbc75440 rax+0x1 field");
static_assert(offsetof(sub_bc75440_rax, f8) == 0x8, "sub_0xbc75440 rax+0x8 field");
static_assert(sizeof(sub_bc75440_rax) >= 0x10, "sub_0xbc75440 rax sizeof lower bound");

static_assert(offsetof(sub_bc75440_rbp, f0) == 0x0, "sub_0xbc75440 rbp+0x0 field");
static_assert(offsetof(sub_bc75440_rbp, f70) == 0x70, "sub_0xbc75440 rbp+0x70 field");
static_assert(sizeof(sub_bc75440_rbp) >= 0x72, "sub_0xbc75440 rbp sizeof lower bound");

static_assert(offsetof(sub_bc75440_rsp, f20) == 0x20, "sub_0xbc75440 rsp+0x20 field");
static_assert(offsetof(sub_bc75440_rsp, f28) == 0x28, "sub_0xbc75440 rsp+0x28 field");
static_assert(offsetof(sub_bc75440_rsp, f70) == 0x70, "sub_0xbc75440 rsp+0x70 field");
static_assert(sizeof(sub_bc75440_rsp) >= 0x71, "sub_0xbc75440 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). Argument/return types are fixed by the prologue and by
// how each argument register is used: rcx=self (hash table object), rdx=out uint16*, r8=name,
// r9=maxlen. Return value is the out-parameter written through rdx; rax holds rsi at return.
uintptr_t sub_bc75440(void* self, uint16_t* out, const char* name, std::uint32_t maxlen);

} // namespace native::helpers
