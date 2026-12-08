#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc56990, reverse-engineered from the disassembly
// of [0xbc56990, 0xbc56c35), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Packed (#pragma pack(1)) so every declared field sits exactly at its observed
// offset and offsetof() matches it. sizeof is a lower bound (real objects may have
// compiler-inserted alignment padding).

// ---- base register rcx: frame-graph / clear-pass output state -----------------
#pragma pack(push, 1)
struct sub_bc56990_rcx {
    std::uint64_t f0;      // +0x00: u64 W (0xbc569d3)
    std::uint64_t f8;      // +0x08: u64 W (0xbc56a7e)
    std::uint64_t f10;     // +0x10: u64 W (0xbc56a85)
    float f18;             // +0x18: f32 W (0xbc569da = 0x3F800000 -> 1.0f)
    std::uint64_t f1c[2];  // +0x1c: u64[2] W (0xbc569e1)
    float f2c;             // +0x2c: f32 W (0xbc569e5 = 0x3F800000 -> 1.0f)
    std::uint64_t f30[2];  // +0x30: u64[2] W (0xbc569ec)
    float f40;             // +0x40: f32 W (0xbc569f0 = 0x3F800000 -> 1.0f)
    std::uint64_t f44[2];  // +0x44: u64[2] W (0xbc569f7)
    double f54;            // +0x54: f64 W (0xbc56a03 = data_efd3400)
    std::uint64_t f5c[2];  // +0x5c: u64[2] W (0xbc56a08)
    float f6c;             // +0x6c: f32 W (0xbc56a0c = 0x3F800000 -> 1.0f)
    std::uint64_t f70[2];  // +0x70: u64[2] W (0xbc56a13)
    float f80;             // +0x80: f32 W (0xbc56a17 = 0x3F800000 -> 1.0f)
    std::uint64_t f84[2];  // +0x84: u64[2] W (0xbc56a21)
    float f94;             // +0x94: f32 W (0xbc56a28 = 0x3F800000 -> 1.0f)
    double f98;            // +0x98: f64 W (0xbc56bfe movsd; 0xbc56a32 u64[2] overlaps)
    float fa0f;            // +0xa0: f32 W (0xbc56c06 movss)
    std::uint8_t fa4f;     // +0xa4: u8  W (0xbc56c18 movlps low byte)
    std::uint8_t pad0xa5[0x3]; // +0xa5..+0xa7 gap
    std::uint32_t fa8;     // +0xa8: u32 W (0xbc56a39 = 0)
    float facf;            // +0xac: f32 W (0xbc56c1f addss result)
    float fb0;             // +0xb0: f32 W (0xbc56ba1)
    std::uint64_t fb4[2];  // +0xb4: u64[2] W (0xbc56bbe)  spans 0xb4..0xc3
    std::uint8_t pad0xc4[0x4]; // +0xc4..+0xc7 gap
    float fc8;             // +0xc8: f32 W (0xbc56bdc)
    float fcc;             // +0xcc: f32 W (0xbc56be4); 0xbc56a69 writes f64 via cast
    float fd0;             // +0xd0: f32 W (0xbc56bec)
    float fd4;             // +0xd4: f32 W (0xbc56a71 = 1.0f; overwritten 0xbc56b92)
    std::uint64_t fd8[2];  // +0xd8: u64[2] W (0xbc56a91)
    std::uint64_t fe8[2];  // +0xe8: u64[2] W (0xbc569cc)
    std::uint64_t ff8[2];  // +0xf8: u64[2] W (0xbc569c5)
    std::uint64_t f108[2]; // +0x108: u64[2] W (0xbc569be)
};
#pragma pack(pop)

static_assert(offsetof(sub_bc56990_rcx, f0)  == 0x00, "sub_0xbc56990 rcx+0x00 field");
static_assert(offsetof(sub_bc56990_rcx, f8)  == 0x08, "sub_0xbc56990 rcx+0x08 field");
static_assert(offsetof(sub_bc56990_rcx, f10) == 0x10, "sub_0xbc56990 rcx+0x10 field");
static_assert(offsetof(sub_bc56990_rcx, f18) == 0x18, "sub_0xbc56990 rcx+0x18 field");
static_assert(offsetof(sub_bc56990_rcx, f1c) == 0x1c, "sub_0xbc56990 rcx+0x1c field");
static_assert(offsetof(sub_bc56990_rcx, f2c) == 0x2c, "sub_0xbc56990 rcx+0x2c field");
static_assert(offsetof(sub_bc56990_rcx, f30) == 0x30, "sub_0xbc56990 rcx+0x30 field");
static_assert(offsetof(sub_bc56990_rcx, f40) == 0x40, "sub_0xbc56990 rcx+0x40 field");
static_assert(offsetof(sub_bc56990_rcx, f44) == 0x44, "sub_0xbc56990 rcx+0x44 field");
static_assert(offsetof(sub_bc56990_rcx, f54) == 0x54, "sub_0xbc56990 rcx+0x54 field");
static_assert(offsetof(sub_bc56990_rcx, f5c) == 0x5c, "sub_0xbc56990 rcx+0x5c field");
static_assert(offsetof(sub_bc56990_rcx, f6c) == 0x6c, "sub_0xbc56990 rcx+0x6c field");
static_assert(offsetof(sub_bc56990_rcx, f70) == 0x70, "sub_0xbc56990 rcx+0x70 field");
static_assert(offsetof(sub_bc56990_rcx, f80) == 0x80, "sub_0xbc56990 rcx+0x80 field");
static_assert(offsetof(sub_bc56990_rcx, f84) == 0x84, "sub_0xbc56990 rcx+0x84 field");
static_assert(offsetof(sub_bc56990_rcx, f94) == 0x94, "sub_0xbc56990 rcx+0x94 field");
static_assert(offsetof(sub_bc56990_rcx, f98) == 0x98, "sub_0xbc56990 rcx+0x98 field");
static_assert(offsetof(sub_bc56990_rcx, fa0f) == 0xa0, "sub_0xbc56990 rcx+0xa0 field");
static_assert(offsetof(sub_bc56990_rcx, fa4f) == 0xa4, "sub_0xbc56990 rcx+0xa4 field");
static_assert(offsetof(sub_bc56990_rcx, fa8) == 0xa8, "sub_0xbc56990 rcx+0xa8 field");
static_assert(offsetof(sub_bc56990_rcx, facf) == 0xac, "sub_0xbc56990 rcx+0xac field");
static_assert(offsetof(sub_bc56990_rcx, fb0) == 0xb0, "sub_0xbc56990 rcx+0xb0 field");
static_assert(offsetof(sub_bc56990_rcx, fb4) == 0xb4, "sub_0xbc56990 rcx+0xb4 field");
static_assert(offsetof(sub_bc56990_rcx, fc8) == 0xc8, "sub_0xbc56990 rcx+0xc8 field");
static_assert(offsetof(sub_bc56990_rcx, fcc) == 0xcc, "sub_0xbc56990 rcx+0xcc field");
static_assert(offsetof(sub_bc56990_rcx, fd0) == 0xd0, "sub_0xbc56990 rcx+0xd0 field");
static_assert(offsetof(sub_bc56990_rcx, fd4) == 0xd4, "sub_0xbc56990 rcx+0xd4 field");
static_assert(offsetof(sub_bc56990_rcx, fd8) == 0xd8, "sub_0xbc56990 rcx+0xd8 field");
static_assert(offsetof(sub_bc56990_rcx, fe8) == 0xe8, "sub_0xbc56990 rcx+0xe8 field");
static_assert(offsetof(sub_bc56990_rcx, ff8) == 0xf8, "sub_0xbc56990 rcx+0xf8 field");
static_assert(offsetof(sub_bc56990_rcx, f108) == 0x108, "sub_0xbc56990 rcx+0x108 field");
static_assert(sizeof(sub_bc56990_rcx) >= 0x118, "sub_0xbc56990 rcx sizeof lower bound");

// ---- base register rdx: frame parameter object (read only) -------------------
// Actual layout from disassembly: rax = rdx+0x10, then [rax+0],[rax+8],[rax+0x10],[rax+0x18],[rax+0x20],[rax+0x28]
// So rdx+0x10 = u64[2], rdx+0x20 = u64[2], rdx+0x30 = double, rdx+0x38 = double
// [rdx+0x18] is checked as a byte flag (0xbc56a98: cmp byte ptr [rdx+0x18],1)
#pragma pack(push, 1)
struct sub_bc56990_rdx {
    std::uint64_t f0[2];       // +0x00: u64[2] R (0xbc56aca, 0xbc56a7b)
    std::uint64_t f10_0;       // +0x10: u64 R (0xbc56b0d) - via rax = rdx+0x10, [rax+0]
    std::uint8_t flag_at_18;   // +0x18: u8  R (0xbc56a98) - byte flag checked == 1
    std::uint8_t pad0x19[0x7]; // +0x19..+0x1f gap
    std::uint64_t f20[2];      // +0x20: u64[2] R (0xbc56b11, 0xbc56b60) - via rax+0x10
    double f30;                // +0x30: f64 R (0xbc56b75) - via rax+0x20
    double f38;                // +0x38: f64 R (0xbc56b15, 0xbc56b64) - via rax+0x28
    std::uint64_t f40;         // +0x40: u64 R (0xbc56ab7) stack slot source
    std::uint8_t pad0x48[0x10]; // +0x48..+0x57 gap
    std::uint64_t f58;         // +0x58: u64 R (0xbc56ab3) stack slot source
    std::uint8_t pad0x60[0x38]; // +0x60..+0x97 gap
    double f98;                // +0x98: f64 W (0xbc56bfe) output slot
    float fa0f;                // +0xa0: f32 W (0xbc56c06) output slot
    std::uint8_t fa4f;         // +0xa4: u8  W (0xbc56c18) output slot
    std::uint8_t pad0xa5[0x7]; // +0xa5..+0xab gap
    float fac;                 // +0xac: f32 W (0xbc56c1f) output slot
    float fb0;                 // +0xb0: f32 W (0xbc56ba1) output slot
    std::uint64_t fb4[2];      // +0xb4: u64[2] W (0xbc56bbe) output slot
    float fc4;                 // +0xc4: f32 W (0xbc56bc5) output slot
    float fc8;                 // +0xc8: f32 W (0xbc56bdc) output slot
    float fcc;                 // +0xcc: f32 W (0xbc56be4) output slot
    float fd0;                 // +0xd0: f32 W (0xbc56bec) output slot
    float fd4;                 // +0xd4: f32 W (0xbc56b92) output slot overwritten to 1.0f
    std::uint8_t pad0xd8[0x10]; // +0xd8..+0xe7 gap
};
#pragma pack(pop)

static_assert(offsetof(sub_bc56990_rdx, f0)       == 0x00, "sub_0xbc56990 rdx+0x00 field");
static_assert(offsetof(sub_bc56990_rdx, f10_0)    == 0x10, "sub_0xbc56990 rdx+0x10 field");
static_assert(offsetof(sub_bc56990_rdx, flag_at_18) == 0x18, "sub_0xbc56990 rdx+0x18 field");
static_assert(offsetof(sub_bc56990_rdx, f20)      == 0x20, "sub_0xbc56990 rdx+0x20 field");
static_assert(offsetof(sub_bc56990_rdx, f30)      == 0x30, "sub_0xbc56990 rdx+0x30 field");
static_assert(offsetof(sub_bc56990_rdx, f38)      == 0x38, "sub_0xbc56990 rdx+0x38 field");
static_assert(offsetof(sub_bc56990_rdx, f40)      == 0x40, "sub_0xbc56990 rdx+0x40 field");
static_assert(offsetof(sub_bc56990_rdx, f58)      == 0x58, "sub_0xbc56990 rdx+0x58 field");
static_assert(offsetof(sub_bc56990_rdx, f98)      == 0x98, "sub_0xbc56990 rdx+0x98 field");
static_assert(offsetof(sub_bc56990_rdx, fa0f)     == 0xa0, "sub_0xbc56990 rdx+0xa0 field");
static_assert(offsetof(sub_bc56990_rdx, fa4f)     == 0xa4, "sub_0xbc56990 rdx+0xa4 field");
static_assert(offsetof(sub_bc56990_rdx, fac)      == 0xac, "sub_0xbc56990 rdx+0xac field");
static_assert(offsetof(sub_bc56990_rdx, fb0)      == 0xb0, "sub_0xbc56990 rdx+0xb0 field");
static_assert(offsetof(sub_bc56990_rdx, fb4)      == 0xb4, "sub_0xbc56990 rdx+0xb4 field");
static_assert(offsetof(sub_bc56990_rdx, fc4)      == 0xc4, "sub_0xbc56990 rdx+0xc4 field");
static_assert(offsetof(sub_bc56990_rdx, fc8)      == 0xc8, "sub_0xbc56990 rdx+0xc8 field");
static_assert(offsetof(sub_bc56990_rdx, fcc)      == 0xcc, "sub_0xbc56990 rdx+0xcc field");
static_assert(offsetof(sub_bc56990_rdx, fd0)      == 0xd0, "sub_0xbc56990 rdx+0xd0 field");
static_assert(offsetof(sub_bc56990_rdx, fd4)      == 0xd4, "sub_0xbc56990 rdx+0xd4 field");
static_assert(sizeof(sub_bc56990_rdx) >= 0xe8, "sub_0xbc56990 rdx sizeof lower bound");

// ---- base register r8 ---------------------------------------------------------
#pragma pack(push, 1)
struct sub_bc56990_r8 {
    std::uint64_t f0;  // +0x00: u64 R (0xbc56a82)
};
#pragma pack(pop)
static_assert(offsetof(sub_bc56990_r8, f0) == 0x00, "sub_0xbc56990 r8+0x00 field");
static_assert(sizeof(sub_bc56990_r8) >= 0x08, "sub_0xbc56990 r8 sizeof lower bound");

// ---- base register r9: output block filled from rsi (a3) ---------------------
// rsi (a3) has data at +0x00, +0x10, +0x20, +0x30 copied to r9+0x58, +0x68, +0x78, +0x88
#pragma pack(push, 1)
struct sub_bc56990_r9 {
    std::uint64_t f0[2];   // +0x00: u64[2] R (0xbc56a89), W (0xbc56acd) - source at a3+0x00
    std::uint64_t f10[2];  // +0x10: u64[2] R (0xbc56adc) - source at a3+0x10
    std::uint64_t f20[2];  // +0x20: u64[2] R - source at a3+0x20
    std::uint64_t f30[2];  // +0x30: u64[2] R (0xbc56aee) - source at a3+0x30
    std::uint8_t pad0x40[0x8]; // +0x40..+0x47 gap
    std::uint64_t f48[2];  // +0x48: u64[2] W (0xbc56b7d)
    std::uint64_t f58[2];  // +0x58: u64[2] W (0xbc56ad7) <- a3+0x00
    std::uint64_t f68[2];  // +0x68: u64[2] W (0xbc56ae0) <- a3+0x10
    std::uint64_t f78[2];  // +0x78: u64[2] W (0xbc56ae9) <- a3+0x20
    std::uint64_t f88[2];  // +0x88: u64[2] W (0xbc56af2) <- a3+0x30
    std::uint8_t pad0x98[0x70]; // +0x98..+0x107 gap
    std::uint32_t f108;    // +0x108: u32 W (0xbc56ac3 low 32 of u64 store)
    std::uint8_t pad0x10c[0x4]; // +0x10c..+0x10f gap
    std::uint8_t f110;     // +0x110: u8 W (0xbc56ac3)
};
#pragma pack(pop)

static_assert(offsetof(sub_bc56990_r9, f0)  == 0x00, "sub_0xbc56990 r9+0x00 field");
static_assert(offsetof(sub_bc56990_r9, f10) == 0x10, "sub_0xbc56990 r9+0x10 field");
static_assert(offsetof(sub_bc56990_r9, f20) == 0x20, "sub_0xbc56990 r9+0x20 field");
static_assert(offsetof(sub_bc56990_r9, f30) == 0x30, "sub_0xbc56990 r9+0x30 field");
static_assert(offsetof(sub_bc56990_r9, f48) == 0x48, "sub_0xbc56990 r9+0x48 field");
static_assert(offsetof(sub_bc56990_r9, f58) == 0x58, "sub_0xbc56990 r9+0x58 field");
static_assert(offsetof(sub_bc56990_r9, f68) == 0x68, "sub_0xbc56990 r9+0x68 field");
static_assert(offsetof(sub_bc56990_r9, f78) == 0x78, "sub_0xbc56990 r9+0x78 field");
static_assert(offsetof(sub_bc56990_r9, f88) == 0x88, "sub_0xbc56990 r9+0x88 field");
static_assert(offsetof(sub_bc56990_r9, f108) == 0x108, "sub_0xbc56990 r9+0x108 field");
static_assert(offsetof(sub_bc56990_r9, f110) == 0x110, "sub_0xbc56990 r9+0x110 field");
static_assert(sizeof(sub_bc56990_r9) >= 0x111, "sub_0xbc56990 r9 sizeof lower bound");

// ---- base register rbp: stack frame / argument area ---------------------------
#pragma pack(push, 1)
struct sub_bc56990_rbp {
    std::uint8_t pad0x00[0x40]; // +0x00..+0x3f gap
    std::uint64_t f40;   // +0x40: u64 R (0xbc56ab7)
    std::uint64_t f48;   // +0x48: u64 R (0xbc569b7)
    void* f50;           // +0x50: void* R (0xbc569b3)
    void* f58;           // +0x58: void* R (0xbc56ab3)
    std::uint8_t f60;    // +0x60: u8  R (0xbc56aaf)
};
#pragma pack(pop)

static_assert(offsetof(sub_bc56990_rbp, f40) == 0x40, "sub_0xbc56990 rbp+0x40 field");
static_assert(offsetof(sub_bc56990_rbp, f48) == 0x48, "sub_0xbc56990 rbp+0x48 field");
static_assert(offsetof(sub_bc56990_rbp, f50) == 0x50, "sub_0xbc56990 rbp+0x50 field");
static_assert(offsetof(sub_bc56990_rbp, f58) == 0x58, "sub_0xbc56990 rbp+0x58 field");
static_assert(offsetof(sub_bc56990_rbp, f60) == 0x60, "sub_0xbc56990 rbp+0x60 field");
static_assert(sizeof(sub_bc56990_rbp) >= 0x61, "sub_0xbc56990 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI): sub_bc56990(void* self /*rcx*/, void* a1 /*rdx*/,
// void* a2 /*r8*/, void* a3 /*r9*/). rcx = output state object; rdx = frame param object;
// r8 = object whose [0] is stored at out+8; r9 = output block filled from rsi.
// Return value: the original returns self (rax = saved [rbp-0x20] = self at ret).
uintptr_t sub_bc56990(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers