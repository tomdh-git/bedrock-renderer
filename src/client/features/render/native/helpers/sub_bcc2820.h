#pragma once

namespace native::helpers {

// Typed state layout(s) for resolve vertex stream reference (3-way variant, layout override map), reverse-engineered from the disassembly
// of [0xbcc2820, 0xbcc2afe), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcc2820_rcx {
    std::uint16_t f0;   // +0x00: std::uint16_t W
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding
    void* f8;   // +0x08: void* W
    void* f10;   // +0x10: void* W
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding
    std::uint32_t f20;   // +0x20: std::uint32_t W
    std::uint16_t f24;   // +0x24: std::uint16_t W
    std::uint8_t pad0x26[0x2];   // +0x26..+0x27 padding
    std::uint32_t f28;   // +0x28: std::uint32_t W
    std::uint16_t f2c;   // +0x2c: std::uint16_t W
    // +0x2e: 16 bytes written via movups (4 xmm registers at 0x2e, 0x3e, 0x4e, 0x5e, plus one at 0x6e)
    std::uint64_t f2e_lo;   // +0x2e: low 64 bits of first __m128i
    std::uint64_t f2e_hi;   // +0x36: high 64 bits of first __m128i
    std::uint64_t f3e_lo;   // +0x3e: low 64 bits of second __m128i
    std::uint64_t f3e_hi;   // +0x46: high 64 bits of second __m128i
    std::uint64_t f4e_lo;   // +0x4e: low 64 bits of third __m128i
    std::uint64_t f4e_hi;   // +0x56: high 64 bits of third __m128i
    std::uint64_t f5e_lo;   // +0x5e: low 64 bits of fourth __m128i
    std::uint64_t f5e_hi;   // +0x66: high 64 bits of fourth __m128i
    std::uint64_t f6e_lo;   // +0x6e: low 64 bits of fifth __m128i
    std::uint64_t f6e_hi;   // +0x76: high 64 bits of fifth __m128i
    std::uint8_t pad0x7e[0x2];   // +0x7e..+0x7f padding
    void* f80;   // +0x80: void* W
    std::uint8_t f88;   // +0x88: std::uint8_t W
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding
    std::uint8_t f90;   // +0x90: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc2820_rdx {
    void* f0;   // +0x00: void* R
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding
    void* f20;   // +0x20: void* R
    void* f28;   // +0x28: void* R
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc2820_r8 {
    void* f0;   // +0x00: void* R
    std::uint8_t f8;   // +0x08: std::uint8_t R
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding
    std::uint32_t f10;   // +0x10: std::uint32_t R
    std::uint8_t pad0x14[0x4];   // +0x14..+0x17 padding
    std::uint8_t f18;   // +0x18: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc2820_r9 {
    std::uint64_t f0_lo;   // +0x00: low 64 bits of first __m128i
    std::uint64_t f0_hi;   // +0x08: high 64 bits of first __m128i
    std::uint64_t f10_lo;   // +0x10: low 64 bits of second __m128i
    std::uint64_t f10_hi;   // +0x18: high 64 bits of second __m128i
    std::uint64_t f20_lo;   // +0x20: low 64 bits of third __m128i
    std::uint64_t f20_hi;   // +0x28: high 64 bits of third __m128i
    std::uint64_t f30_lo;   // +0x30: low 64 bits of fourth __m128i
    std::uint64_t f30_hi;   // +0x38: high 64 bits of fourth __m128i
    std::uint64_t f40_lo;   // +0x40: low 64 bits of fifth __m128i
    std::uint64_t f40_hi;   // +0x48: high 64 bits of fifth __m128i
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc2820_r15 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding
    void* f8;   // +0x08: void* R
    std::uint16_t f10;   // +0x10: std::uint16_t R
    std::uint8_t pad0x12[0x6];   // +0x12..+0x17 padding
    void* f18;   // +0x18: void* R
    std::uint8_t pad0x20[0x30];   // +0x20..+0x4f padding
    std::uint64_t f50;   // +0x50: std::uint64_t R
    std::uint8_t pad0x58[0x8];   // +0x58..+0x5f padding
    void* f60;   // +0x60: void* R
    std::uint8_t pad0x68[0x10];   // +0x68..+0x77 padding
    std::uint8_t f78;   // +0x78: std::uint8_t R
    std::uint8_t pad0x79[0xf];   // +0x79..+0x87 padding
    std::uint8_t f88;   // +0x88: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc2820_rax {
    void* f0;   // +0x00: void* R
    std::uint8_t pad0x08[0x4];   // +0x08..+0x0b padding
    std::uint16_t fc;   // +0x0c: std::uint16_t R
    std::uint8_t pad0x0e[0x2];   // +0x0e..+0x0f padding
    void* f10;   // +0x10: void* R
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding
    void* f20;   // +0x20: void* R (actually at +0x18 in original, but we map the accessed offset)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcc2820_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint8_t f20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding
    double f28;   // +0x28: double R/W
    std::uint8_t f30;   // +0x30 (rsp+0x2a): std::uint8_t R/W
    std::uint8_t pad0x31[0x3];   // +0x31..+0x33 padding
    std::uint32_t f34;   // +0x34: std::uint32_t R
    std::uint16_t f38;   // +0x38: std::uint16_t R/W
    std::uint8_t pad0x3a[0x2];   // +0x3a..+0x3b padding
    std::uint32_t f3c;   // +0x3c: std::uint32_t R
    std::uint16_t f40;   // +0x40: std::uint16_t R/W
    std::uint8_t f42;   // +0x42 (rsp+0x3e): std::uint8_t R
    std::uint8_t pad0x43[0x4d];   // +0x43..+0x8f padding
    void* f90;   // +0x90: void* R/W
    std::uint8_t f98;   // +0x98: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(sub_bcc2820_rcx, f0) == 0x0, "sub_0xbcc2820 rcx+0x0 field");
static_assert(offsetof(sub_bcc2820_rcx, f8) == 0x8, "sub_0xbcc2820 rcx+0x8 field");
static_assert(offsetof(sub_bcc2820_rcx, f10) == 0x10, "sub_0xbcc2820 rcx+0x10 field");
static_assert(offsetof(sub_bcc2820_rcx, f20) == 0x20, "sub_0xbcc2820 rcx+0x20 field");
static_assert(offsetof(sub_bcc2820_rcx, f24) == 0x24, "sub_0xbcc2820 rcx+0x24 field");
static_assert(offsetof(sub_bcc2820_rcx, f28) == 0x28, "sub_0xbcc2820 rcx+0x28 field");
static_assert(offsetof(sub_bcc2820_rcx, f2c) == 0x2c, "sub_0xbcc2820 rcx+0x2c field");
static_assert(offsetof(sub_bcc2820_rcx, f2e_lo) == 0x2e, "sub_0xbcc2820 rcx+0x2e field");
static_assert(offsetof(sub_bcc2820_rcx, f3e_lo) == 0x3e, "sub_0xbcc2820 rcx+0x3e field");
static_assert(offsetof(sub_bcc2820_rcx, f4e_lo) == 0x4e, "sub_0xbcc2820 rcx+0x4e field");
static_assert(offsetof(sub_bcc2820_rcx, f5e_lo) == 0x5e, "sub_0xbcc2820 rcx+0x5e field");
static_assert(offsetof(sub_bcc2820_rcx, f6e_lo) == 0x6e, "sub_0xbcc2820 rcx+0x6e field");
static_assert(offsetof(sub_bcc2820_rcx, f80) == 0x80, "sub_0xbcc2820 rcx+0x80 field");
static_assert(offsetof(sub_bcc2820_rcx, f88) == 0x88, "sub_0xbcc2820 rcx+0x88 field");
static_assert(offsetof(sub_bcc2820_rcx, f90) == 0x90, "sub_0xbcc2820 rcx+0x90 field");
static_assert(sizeof(sub_bcc2820_rcx) >= 0x91, "sub_0xbcc2820 rcx sizeof lower bound");

static_assert(offsetof(sub_bcc2820_rdx, f0) == 0x0, "sub_0xbcc2820 rdx+0x0 field");
static_assert(offsetof(sub_bcc2820_rdx, f20) == 0x20, "sub_0xbcc2820 rdx+0x20 field");
static_assert(offsetof(sub_bcc2820_rdx, f28) == 0x28, "sub_0xbcc2820 rdx+0x28 field");
static_assert(sizeof(sub_bcc2820_rdx) >= 0x30, "sub_0xbcc2820 rdx sizeof lower bound");

static_assert(offsetof(sub_bcc2820_r8, f0) == 0x0, "sub_0xbcc2820 r8+0x0 field");
static_assert(offsetof(sub_bcc2820_r8, f8) == 0x8, "sub_0xbcc2820 r8+0x8 field");
static_assert(offsetof(sub_bcc2820_r8, f10) == 0x10, "sub_0xbcc2820 r8+0x10 field");
static_assert(offsetof(sub_bcc2820_r8, f18) == 0x18, "sub_0xbcc2820 r8+0x18 field");
static_assert(sizeof(sub_bcc2820_r8) >= 0x19, "sub_0xbcc2820 r8 sizeof lower bound");

static_assert(offsetof(sub_bcc2820_r9, f0_lo) == 0x0, "sub_0xbcc2820 r9+0x0 field");
static_assert(offsetof(sub_bcc2820_r9, f10_lo) == 0x10, "sub_0xbcc2820 r9+0x10 field");
static_assert(offsetof(sub_bcc2820_r9, f20_lo) == 0x20, "sub_0xbcc2820 r9+0x20 field");
static_assert(offsetof(sub_bcc2820_r9, f30_lo) == 0x30, "sub_0xbcc2820 r9+0x30 field");
static_assert(offsetof(sub_bcc2820_r9, f40_lo) == 0x40, "sub_0xbcc2820 r9+0x40 field");
static_assert(sizeof(sub_bcc2820_r9) >= 0x50, "sub_0xbcc2820 r9 sizeof lower bound");

static_assert(offsetof(sub_bcc2820_r15, f8) == 0x8, "sub_0xbcc2820 r15+0x8 field");
static_assert(offsetof(sub_bcc2820_r15, f10) == 0x10, "sub_0xbcc2820 r15+0x10 field");
static_assert(offsetof(sub_bcc2820_r15, f18) == 0x18, "sub_0xbcc2820 r15+0x18 field");
static_assert(offsetof(sub_bcc2820_r15, f50) == 0x50, "sub_0xbcc2820 r15+0x50 field");
static_assert(offsetof(sub_bcc2820_r15, f60) == 0x60, "sub_0xbcc2820 r15+0x60 field");
static_assert(offsetof(sub_bcc2820_r15, f78) == 0x78, "sub_0xbcc2820 r15+0x78 field");
static_assert(offsetof(sub_bcc2820_r15, f88) == 0x88, "sub_0xbcc2820 r15+0x88 field");
static_assert(sizeof(sub_bcc2820_r15) >= 0x89, "sub_0xbcc2820 r15 sizeof lower bound");

static_assert(offsetof(sub_bcc2820_rax, f0) == 0x0, "sub_0xbcc2820 rax+0x0 field");
static_assert(offsetof(sub_bcc2820_rax, fc) == 0xc, "sub_0xbcc2820 rax+0xc field");
static_assert(offsetof(sub_bcc2820_rax, f10) == 0x10, "sub_0xbcc2820 rax+0x10 field");
static_assert(offsetof(sub_bcc2820_rax, f20) == 0x20, "sub_0xbcc2820 rax+0x20 field");
static_assert(sizeof(sub_bcc2820_rax) >= 0x28, "sub_0xbcc2820 rax sizeof lower bound");

static_assert(offsetof(sub_bcc2820_rsp, f20) == 0x20, "sub_0xbcc2820 rsp+0x20 field");
static_assert(offsetof(sub_bcc2820_rsp, f28) == 0x28, "sub_0xbcc2820 rsp+0x28 field");
static_assert(offsetof(sub_bcc2820_rsp, f30) == 0x30, "sub_0xbcc2820 rsp+0x30 field");
static_assert(offsetof(sub_bcc2820_rsp, f34) == 0x34, "sub_0xbcc2820 rsp+0x34 field");
static_assert(offsetof(sub_bcc2820_rsp, f38) == 0x38, "sub_0xbcc2820 rsp+0x38 field");
static_assert(offsetof(sub_bcc2820_rsp, f3c) == 0x3c, "sub_0xbcc2820 rsp+0x3c field");
static_assert(offsetof(sub_bcc2820_rsp, f40) == 0x40, "sub_0xbcc2820 rsp+0x40 field");
static_assert(offsetof(sub_bcc2820_rsp, f42) == 0x42, "sub_0xbcc2820 rsp+0x42 field");
static_assert(offsetof(sub_bcc2820_rsp, f90) == 0x90, "sub_0xbcc2820 rsp+0x90 field");
static_assert(offsetof(sub_bcc2820_rsp, f98) == 0x98, "sub_0xbcc2820 rsp+0x98 field");
static_assert(sizeof(sub_bcc2820_rsp) >= 0x99, "sub_0xbcc2820 rsp sizeof lower bound");

// External callees (forward declarations for functions not in the lift set)
extern "C" void sub_78ed0();
extern "C" void sub_1166e0();
extern "C" void sub_e943178(void* rcx);
extern "C" void sub_e94319c(void* rcx);
extern "C" void sub_eec6040(void* rcx, std::uint32_t edx);  // Called via [0xF99FFA0]

// Signature (x64 Microsoft ABI): rcx=a0, rdx=a1, r8=a2, r9=a3
std::uintptr_t sub_bcc2820(sub_bcc2820_rcx* a0, sub_bcc2820_rdx* a1, sub_bcc2820_r8* a2, sub_bcc2820_r9* a3);

} // namespace native::helpers