#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66385e0, reverse-engineered from the disassembly
// of [0x66385e0, 0x66388e6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reversed.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, reversed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_66385e0_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 4  (R/W cited: 0x66386b6:R, 0x6638723:R, 0x663876a:R)
    // +0x04: float R  (R/W cited: 0x6638685:R) -- overlaps with upper half of f0; access via get_f4()
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    float f10;   // +0x10: float R  (R/W cited: 0x663868a:R)
    std::uint8_t pad0x14[0xc];   // +0x14..+0x1f padding (no observed access)
    float f20;   // +0x20: float W  (R/W cited: 0x6638824:W, 0x66388a4:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R/W cited: 0x6638633:R)
    void* f30;   // +0x30: void* R  (R/W cited: 0x6638813:R, 0x6638893:R) -- memset destination
    std::uint8_t pad0x38[0x638];   // +0x38..+0x66f padding (no observed access)
    double f670;   // +0x670: double R  (R/W cited: 0x663864a:R, 0x663865d:R)
    void* f678;   // +0x678: void* R // vtable-call slot(s) slot 0,slot 2,slot 4  (R/W cited: 0x663861d:R)
    std::uint64_t f680;   // +0x680: std::uint64_t R  (R/W cited: 0x66386cb:R, 0x66386d2:R, 0x6638780:R, 0x6638861:R)
    std::uint64_t f688;   // +0x688: std::uint64_t R  (R/W cited: 0x66386d9:R, 0x6638777:R, 0x66387ee:R, 0x663887e:R)
    std::uint8_t pad0x690[0x40];   // +0x690..+0x6cf padding (no observed access)
    void* f6d0;   // +0x6d0: void* R // vtable-call slot(s) slot 0,slot 208,slot 209,slot 221  (R/W cited: 0x66386aa:R)
    float f6d8;   // +0x6d8: float R/W  (R/W cited: 0x66387a6:W, 0x66387cb:R, 0x66387fc:R, 0x663880a:W, 0x6638851:R, 0x663888b:W)
    float f6dc;   // +0x6dc: float R/W  (R/W cited: 0x6638789:R, 0x663879e:W)
    float f6e0;   // +0x6e0: float R  (R/W cited: 0x6638835:R)
    std::uint8_t pad0x6e4[0x4];   // +0x6e4..+0x6e7 padding (no observed access)
    std::uint64_t f6e8;   // +0x6e8: std::uint64_t W  (R/W cited: 0x663882a:W, 0x66388a9:W)
    std::uint8_t pad0x6f0[0x18];   // +0x6f0..+0x707 padding (no observed access)
    float f708;   // +0x708: float R  (R/W cited: 0x6638859:R)
    std::uint8_t pad0x70c[0x10];   // +0x70c..+0x71b padding (no observed access)
    std::uint32_t f71c;   // +0x71c: std::uint32_t R  (R/W cited: 0x663883f:R)
    std::uint32_t f720;   // +0x720: std::uint32_t R  (R/W cited: 0x66387b4:R)
    std::uint8_t pad0x724[0x1c];   // +0x724..+0x73f padding (no observed access)
    float f740;   // +0x740: float W  (R/W cited: 0x663867c:W)

    // Accessor for the float at offset 0x4 (overlaps with upper half of f0)
    float get_f4() const {
        return *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(this) + 0x4);
    }
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, reversed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_66385e0_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 2,slot 4  (R/W cited: 0x66386b9:R, 0x66387f7:R, 0x6638887:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x6638726:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t R  (R/W cited: 0x663876d:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, reversed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_66385e0_rbp {
    __m128 f0;   // +0x00: __m128 R/W  (R/W cited: 0x663860a:W, 0x66388b8:R) -- xmm7
    __m128 f10;   // +0x10: __m128 R/W  (R/W cited: 0x6638605:W, 0x66388bc:R) -- xmm8
    __m128 f20;   // +0x20: __m128 R/W  (R/W cited: 0x6638600:W, 0x66388c1:R) -- xmm9
    __m128 f30;   // +0x30: __m128 R/W  (R/W cited: 0x66385fb:W, 0x66388c6:R) -- xmm10
    std::uint64_t f40;   // +0x40: std::uint64_t R/W  (R/W cited: 0x663860e:W, 0x66388b4:R) -- xmm6 (low 64)
    std::uint64_t f48;   // +0x48: std::uint64_t R/W  (R/W cited: 0x6638612:W) -- sentinel
    float f50;   // +0x50: float R/W  (R/W cited: 0x663870c:W, 0x6638711:W, 0x6638737:R, 0x6638868:W, 0x663887a:R) -- [rbp-0x1C] and [rbp-0x20] area
    std::uint8_t pad0x54[0x4];   // +0x54..+0x57 padding
    std::uint64_t f58;   // +0x58: std::uint64_t R/W  (R/W cited: 0x66386a2:W, 0x66386c7:W, 0x6638716:R, 0x6638757:R, 0x6638760:R, 0x66388df:R) -- [rbp-0x28]
    std::uint64_t f60;   // +0x60: std::uint64_t R/W  (R/W cited: 0x66386bc:W, 0x663872a:W, 0x6638760:W, 0x66387da:W, 0x663886d:W, 0x663887a:R, 0x663888e:R) -- [rbp-0x60]
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, reversed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_66385e0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x66385f3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66385e0_rcx, f0) == 0x0, "sub_0x66385e0 rcx+0x0 field");
static_assert(offsetof(sub_66385e0_rcx, f10) == 0x10, "sub_0x66385e0 rcx+0x10 field");
static_assert(offsetof(sub_66385e0_rcx, f20) == 0x20, "sub_0x66385e0 rcx+0x20 field");
static_assert(offsetof(sub_66385e0_rcx, f28) == 0x28, "sub_0x66385e0 rcx+0x28 field");
static_assert(offsetof(sub_66385e0_rcx, f30) == 0x30, "sub_0x66385e0 rcx+0x30 field");
static_assert(offsetof(sub_66385e0_rcx, f670) == 0x670, "sub_0x66385e0 rcx+0x670 field");
static_assert(offsetof(sub_66385e0_rcx, f678) == 0x678, "sub_0x66385e0 rcx+0x678 field");
static_assert(offsetof(sub_66385e0_rcx, f680) == 0x680, "sub_0x66385e0 rcx+0x680 field");
static_assert(offsetof(sub_66385e0_rcx, f688) == 0x688, "sub_0x66385e0 rcx+0x688 field");
static_assert(offsetof(sub_66385e0_rcx, f6d0) == 0x6d0, "sub_0x66385e0 rcx+0x6d0 field");
static_assert(offsetof(sub_66385e0_rcx, f6d8) == 0x6d8, "sub_0x66385e0 rcx+0x6d8 field");
static_assert(offsetof(sub_66385e0_rcx, f6dc) == 0x6dc, "sub_0x66385e0 rcx+0x6dc field");
static_assert(offsetof(sub_66385e0_rcx, f6e0) == 0x6e0, "sub_0x66385e0 rcx+0x6e0 field");
static_assert(offsetof(sub_66385e0_rcx, f6e8) == 0x6e8, "sub_0x66385e0 rcx+0x6e8 field");
static_assert(offsetof(sub_66385e0_rcx, f708) == 0x708, "sub_0x66385e0 rcx+0x708 field");
static_assert(offsetof(sub_66385e0_rcx, f71c) == 0x71c, "sub_0x66385e0 rcx+0x71c field");
static_assert(offsetof(sub_66385e0_rcx, f720) == 0x720, "sub_0x66385e0 rcx+0x720 field");
static_assert(offsetof(sub_66385e0_rcx, f740) == 0x740, "sub_0x66385e0 rcx+0x740 field");
static_assert(sizeof(sub_66385e0_rcx) >= 0x744, "sub_0x66385e0 rcx sizeof lower bound");

static_assert(offsetof(sub_66385e0_rax, f0) == 0x0, "sub_0x66385e0 rax+0x0 field");
static_assert(offsetof(sub_66385e0_rax, f10) == 0x10, "sub_0x66385e0 rax+0x10 field");
static_assert(offsetof(sub_66385e0_rax, f20) == 0x20, "sub_0x66385e0 rax+0x20 field");
static_assert(sizeof(sub_66385e0_rax) >= 0x28, "sub_0x66385e0 rax sizeof lower bound");

static_assert(offsetof(sub_66385e0_rbp, f0) == 0x0, "sub_0x66385e0 rbp+0x0 field");
static_assert(offsetof(sub_66385e0_rbp, f10) == 0x10, "sub_0x66385e0 rbp+0x10 field");
static_assert(offsetof(sub_66385e0_rbp, f20) == 0x20, "sub_0x66385e0 rbp+0x20 field");
static_assert(offsetof(sub_66385e0_rbp, f30) == 0x30, "sub_0x66385e0 rbp+0x30 field");
static_assert(offsetof(sub_66385e0_rbp, f40) == 0x40, "sub_0x66385e0 rbp+0x40 field");
static_assert(offsetof(sub_66385e0_rbp, f48) == 0x48, "sub_0x66385e0 rbp+0x48 field");
static_assert(offsetof(sub_66385e0_rbp, f50) == 0x50, "sub_0x66385e0 rbp+0x50 field");
static_assert(offsetof(sub_66385e0_rbp, f58) == 0x58, "sub_0x66385e0 rbp+0x58 field");
static_assert(offsetof(sub_66385e0_rbp, f60) == 0x60, "sub_0x66385e0 rbp+0x60 field");
static_assert(sizeof(sub_66385e0_rbp) >= 0x68, "sub_0x66385e0 rbp sizeof lower bound");

static_assert(offsetof(sub_66385e0_rsp, f80) == 0x80, "sub_0x66385e0 rsp+0x80 field");
static_assert(sizeof(sub_66385e0_rsp) >= 0x81, "sub_0x66385e0 rsp sizeof lower bound");

// Forward declarations for callees (in native namespace per Lift.h)
namespace native {
    uintptr_t sub_67ccf50(void** out_ptr, float* array_begin, float* value);
    void* memset(void* dst, int val, size_t count);
    [[noreturn]] void sub_eec59e0(void);
}

// Signature (x64 Microsoft ABI): exact argument and return types are reversed from
// the prologue and the observed reads/writes/calls.
// 0x66385e0  push rbp; 0x66385e1  push r15; 0x66385e3  push r14; 0x66385e5  push r13
void sub_66385e0(void* self);

} // namespace native::helpers