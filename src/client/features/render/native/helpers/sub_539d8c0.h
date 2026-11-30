#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_539d8c0, reverse-engineered from the disassembly
// of [0x539d8c0, 0x539dbb0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (a1) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_539d8c0_a1 {
    double pos_x;   // +0x00: double R  (R/W cited: 0x539d96c:R, 0x539d99d:R)
    float time_delta;   // +0x08: float R  (R/W cited: 0x539d95d:R, 0x539d990:R)
};
#pragma pack(pop)

// Struct for base register r8 (a2) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_539d8c0_a2 {
    float bounds_min_x;   // +0x00: float R/W  (R/W cited: 0x539d9f2:R, 0x539da1e:W)
    float bounds_min_y;   // +0x04: float R  (R/W cited: 0x539dab1:R, 0x539dacb:R)
    float bounds_min_z;   // +0x08: float R  (R/W cited: 0x539da68:R, 0x539da82:R)
    float bounds_min_w;   // +0x0c: float R  (R/W cited: 0x539daf6:R, 0x539db05:R)
    float bounds_max_x;   // +0x10: float R/W  (R/W cited: 0x539da27:R, 0x539da2f:W, 0x539dab6:R, 0x539dac6:R)
    float bounds_max_y;   // +0x14: float R  (R/W cited: 0x539da6d:R, 0x539da7d:R)
};
#pragma pack(pop)

// Struct for base register r9 (a3) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_539d8c0_a3 {
    std::uint32_t coord_x;   // +0x00: std::uint32_t R/W  (R/W cited: 0x539daee:R, 0x539db03:W)
    std::uint32_t coord_y;   // +0x04: std::uint32_t R/W  (R/W cited: 0x539daac:R, 0x539dac3:W)
    std::uint32_t coord_z;   // +0x08: std::uint32_t R/W  (R/W cited: 0x539da63:R, 0x539da7a:W)
};
#pragma pack(pop)

// Struct for base register r12 (output) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_539d8c0_out {
    std::uint8_t flags;   // +0x00: std::uint8_t W  (R/W cited: 0x539da33:W, 0x539db3b:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    float result_val;   // +0x08: float W  (R/W cited: 0x539da38:W, 0x539db40:W)
};
#pragma pack(pop)

// Struct for base register r13 (output2) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_539d8c0_out2 {
    std::uint32_t val_x;   // +0x00: std::uint32_t R/W  (R/W cited: 0x539db11:R, 0x539db1f:W)
    std::uint32_t val_y;   // +0x04: std::uint32_t R/W  (R/W cited: 0x539dad3:R, 0x539dae1:W)
    std::uint32_t val_z;   // +0x08: std::uint32_t R/W  (R/W cited: 0x539da8a:R, 0x539da98:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_539d8c0_stack {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20_lo;   // +0x20: low 64 bits of xmm save (R/W cited: 0x539d9c3:W, 0x539d9dd:R)
    std::uint64_t f20_hi;   // +0x28: high 64 bits / scratch (R/W cited: 0x539d9d4:W)
    double scratch_double;   // +0x30: double R  (R/W cited: 0x539d942:R, 0x539d963:R, 0x539d975:R, 0x539d996:R, 0x539d9d8:R, 0x539d9ed:R)
    std::uint32_t scratch_uint;   // +0x38: std::uint32_t R  (R/W cited: 0x539d956:R, 0x539d989:R)
    std::uint8_t pad0x3c[0x4];   // +0x3c..+0x3f padding (no observed access)
    double max_val;   // +0x40: double R  (R/W cited: 0x539da21:R)
    std::uint64_t cookie;   // +0x48: std::uint64_t R/W  (R/W cited: 0x539d91c:W, 0x539db47:R, 0x539dba2:R)
    std::uint8_t xmm6_save[0x10];   // +0x50: xmm6 save (R/W cited: 0x539d901:W, 0x539db5b:R)
    std::uint8_t xmm7_save[0x10];   // +0x60: xmm7 save (R/W cited: 0x539d8fc:W, 0x539db60:R)
    std::uint8_t xmm8_save[0x10];   // +0x70: xmm8 save (R/W cited: 0x539d8f6:W, 0x539db65:R)
    std::uint8_t xmm9_save[0x10];   // +0x80: xmm9 save (R/W cited: 0x539d8ed:W, 0x539db6b:R)
    std::uint8_t xmm10_save[0x10];  // +0x90: xmm10 save (R/W cited: 0x539d8e4:W, 0x539db74:R)
    std::uint8_t xmm11_save[0x10];  // +0xa0: xmm11 save (R/W cited: 0x539d8db:W, 0x539db7d:R)
    std::uint8_t xmm12_save[0x10];  // +0xb0: xmm12 save (R/W cited: 0x539d8d2:W, 0x539db86:R)
    std::uint8_t pad0xc0[0x60];   // +0xc0..+0x11f padding (no observed access)
    void* arg1_ptr;   // +0x120: void* R  (R/W cited: 0x539d93a:R)
    void* arg2_ptr;   // +0x128: void* R  (R/W cited: 0x539d932:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_539d8c0_a1, pos_x) == 0x0, "sub_0x539d8c0 a1+0x0 field");
static_assert(offsetof(sub_539d8c0_a1, time_delta) == 0x8, "sub_0x539d8c0 a1+0x8 field");
static_assert(sizeof(sub_539d8c0_a1) >= 0xc, "sub_0x539d8c0 a1 sizeof lower bound");

static_assert(offsetof(sub_539d8c0_a2, bounds_min_x) == 0x0, "sub_0x539d8c0 a2+0x0 field");
static_assert(offsetof(sub_539d8c0_a2, bounds_min_y) == 0x4, "sub_0x539d8c0 a2+0x4 field");
static_assert(offsetof(sub_539d8c0_a2, bounds_min_z) == 0x8, "sub_0x539d8c0 a2+0x8 field");
static_assert(offsetof(sub_539d8c0_a2, bounds_min_w) == 0xc, "sub_0x539d8c0 a2+0xc field");
static_assert(offsetof(sub_539d8c0_a2, bounds_max_x) == 0x10, "sub_0x539d8c0 a2+0x10 field");
static_assert(offsetof(sub_539d8c0_a2, bounds_max_y) == 0x14, "sub_0x539d8c0 a2+0x14 field");
static_assert(sizeof(sub_539d8c0_a2) >= 0x18, "sub_0x539d8c0 a2 sizeof lower bound");

static_assert(offsetof(sub_539d8c0_a3, coord_x) == 0x0, "sub_0x539d8c0 a3+0x0 field");
static_assert(offsetof(sub_539d8c0_a3, coord_y) == 0x4, "sub_0x539d8c0 a3+0x4 field");
static_assert(offsetof(sub_539d8c0_a3, coord_z) == 0x8, "sub_0x539d8c0 a3+0x8 field");
static_assert(sizeof(sub_539d8c0_a3) >= 0xc, "sub_0x539d8c0 a3 sizeof lower bound");

static_assert(offsetof(sub_539d8c0_out, flags) == 0x0, "sub_0x539d8c0 out+0x0 field");
static_assert(offsetof(sub_539d8c0_out, result_val) == 0x8, "sub_0x539d8c0 out+0x8 field");
static_assert(sizeof(sub_539d8c0_out) >= 0xc, "sub_0x539d8c0 out sizeof lower bound");

static_assert(offsetof(sub_539d8c0_out2, val_x) == 0x0, "sub_0x539d8c0 out2+0x0 field");
static_assert(offsetof(sub_539d8c0_out2, val_y) == 0x4, "sub_0x539d8c0 out2+0x4 field");
static_assert(offsetof(sub_539d8c0_out2, val_z) == 0x8, "sub_0x539d8c0 out2+0x8 field");
static_assert(sizeof(sub_539d8c0_out2) >= 0xc, "sub_0x539d8c0 out2 sizeof lower bound");

static_assert(offsetof(sub_539d8c0_stack, f20_lo) == 0x20, "sub_0x539d8c0 stack+0x20 field");
static_assert(offsetof(sub_539d8c0_stack, f20_hi) == 0x28, "sub_0x539d8c0 stack+0x28 field");
static_assert(offsetof(sub_539d8c0_stack, scratch_double) == 0x30, "sub_0x539d8c0 stack+0x30 field");
static_assert(offsetof(sub_539d8c0_stack, scratch_uint) == 0x38, "sub_0x539d8c0 stack+0x38 field");
static_assert(offsetof(sub_539d8c0_stack, max_val) == 0x40, "sub_0x539d8c0 stack+0x40 field");
static_assert(offsetof(sub_539d8c0_stack, cookie) == 0x48, "sub_0x539d8c0 stack+0x48 field");
static_assert(offsetof(sub_539d8c0_stack, xmm6_save) == 0x50, "sub_0x539d8c0 stack+0x50 field");
static_assert(offsetof(sub_539d8c0_stack, xmm7_save) == 0x60, "sub_0x539d8c0 stack+0x60 field");
static_assert(offsetof(sub_539d8c0_stack, xmm8_save) == 0x70, "sub_0x539d8c0 stack+0x70 field");
static_assert(offsetof(sub_539d8c0_stack, xmm9_save) == 0x80, "sub_0x539d8c0 stack+0x80 field");
static_assert(offsetof(sub_539d8c0_stack, xmm10_save) == 0x90, "sub_0x539d8c0 stack+0x90 field");
static_assert(offsetof(sub_539d8c0_stack, xmm11_save) == 0xa0, "sub_0x539d8c0 stack+0xa0 field");
static_assert(offsetof(sub_539d8c0_stack, xmm12_save) == 0xb0, "sub_0x539d8c0 stack+0xb0 field");
static_assert(offsetof(sub_539d8c0_stack, arg1_ptr) == 0x120, "sub_0x539d8c0 stack+0x120 field");
static_assert(offsetof(sub_539d8c0_stack, arg2_ptr) == 0x128, "sub_0x539d8c0 stack+0x128 field");
static_assert(sizeof(sub_539d8c0_stack) >= 0x130, "sub_0x539d8c0 stack sizeof lower bound");

// Forward declarations for callees in the lift set
uintptr_t sub_3165a70();
uintptr_t sub_5c5a8b0(uintptr_t, void*, void*);
uintptr_t sub_5c59cd0(uintptr_t, void*, void*);
void sub_eec75a0(__m128*); // takes xmm0 by reference, returns in xmm0
uintptr_t sub_5c5a430(uintptr_t, void*, void*, __m128i*);
uintptr_t sub_5c5a100(uintptr_t, void*);
// CRT boundary function from Lift.h - called via native::Boundary
// void native::boundary::sub_e951550(uintptr_t);

// Signature (x64 Microsoft ABI)
uintptr_t sub_539d8c0(void* self, sub_539d8c0_a1* a1, sub_539d8c0_a2* a2, sub_539d8c0_a3* a3,
                      sub_539d8c0_out* out, sub_539d8c0_out2* out2, void* arg1, void* arg2);

} // namespace native::helpers