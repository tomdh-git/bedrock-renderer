#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66e9dc0, reverse-engineered from the disassembly
// of [0x66e9dc0, 0x66e9fe4), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced. The structs are packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. The real object may have compiler-inserted alignment
// padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the dest/return object, copied to r9) [proven base]
#pragma pack(push, 1)
struct sub_66e9dc0_r9 {
    void* f00;                    // +0x00  void*  R/W  (0x66e9e0d:W)
    void* f08;                    // +0x08  void*  R/W  (0x66e9e10:W)
    void* f10;                    // +0x10  void*  W    (0x66e9e32:W)
    void* f18;                    // +0x18  void*  W    (0x66e9e36:W)
    std::uint64_t f20[2];         // +0x20  u64[2] W    (0x66e9e3e:W)
    void* f30;                    // +0x30  void*  W    (0x66e9e47:W)
    double f38;                   // +0x38  double W     (0x66e9e4f:W)
    float f40;                    // +0x40  float W     (0x66e9e5a:W)
    std::uint8_t pad0x44[0x4];    // +0x44..0x47 padding (no observed access)
    void* f48;                    // +0x48  void*  W    (0x66e9e63:W)
    std::uint8_t f50[0x78];       // +0x50  u8[0x78] W  (filled by sub_e869ff0 at 0x66e9e73)
    void* fC8;                    // +0xC8 void*  W     (0x66e9e84:W)
    std::uint16_t fD0;            // +0xD0 u16   W      (0x66e9e99:W)
    std::uint8_t pad0xd2[0x6];    // +0xD2..0xD7 padding (no observed access)
    std::uint64_t fD8[2];         // +0xD8 u64[2] W     (0x66e9ebf:W, 0x66e9f0f:W)
    std::uint64_t fE8[2];         // +0xE8 u64[2] W     (0x66e9eca:W, 0x66e9f16:W)
    std::uint64_t fF8[2];         // +0xF8 u64[2] W     (0x66e9ed5:W)
    std::uint64_t f108[2];        // +0x108 u64[2] W    (0x66e9ee0:W)
    std::uint8_t f118;            // +0x118 u8   W      (0x66e9ea1:W, 0x66e9f1d:W)
    std::uint8_t pad0x119[0x7];   // +0x119..0x11f padding
    std::uint64_t f120[2];        // +0x120 u64[2] W    (0x66e9f2e:W)
    std::uint64_t f130[2];        // +0x130 u64[2] W    (0x66e9f40:W)
    void* f140;                   // +0x140 void* W      (0x66e9f4b:W)
    std::uint64_t f148;           // +0x148 u64   W      (0x66e9f83:W, 0x66e9fae:W)
    void* f150;                   // +0x150 void* W      (0x66e9fb5:W)
    std::uint8_t f158;            // +0x158 u8   W      (0x66e9f52:W, 0x66e9fbc:W)
    std::uint8_t pad0x159[0x7];   // +0x159..0x15f padding
    std::uint64_t f160[2];        // +0x160 u64[2] W    (0x66e9fd2:W)
    void* f170;                   // +0x170 void* W      (0x66e9fc7:W)
};
#pragma pack(pop)

// Struct for base register rax (object loaded from [rbp+0x60]) [proven base]
#pragma pack(push, 1)
struct sub_66e9dc0_rax {
    void* f00;                    // +0x00  void* R     (0x66e9e0a:R)
    void* f08;                    // +0x08  void* R     (0x66e9ded:R, 0x66e9dfa:R) refcounted
    void* f10;                    // +0x10  void* R     (0x66e9e2e:R)
    void* f18;                    // +0x18  void* R     (0x66e9e19:R, 0x66e9e26:R) refcounted
    std::uint64_t f20[2];         // +0x20  u64[2] R    (0x66e9e3a:R)
    void* f30;                    // +0x30  void* R     (0x66e9e43:R)
};
#pragma pack(pop)

// Struct for base register loaded from [rbp+0x58] (double/float source) [proven base]
#pragma pack(push, 1)
struct sub_66e9dc0_dblsrc {
    double f00;                   // +0x00 double R     (0x66e9e4b:R)
    float f08;                    // +0x08 float R      (0x66e9e55:R)
};
#pragma pack(pop)

// Struct for base register r14 (loaded from [rbp+0x50]) [proven base]
#pragma pack(push, 1)
struct sub_66e9dc0_r14 {
    void* f00;                    // +0x00  void* R     (0x66e9e60:R)
    std::uint8_t f08[0x78];       // +0x08  u8[0x78] R  (source of sub_e869ff0 at 0x66e9e73)
    void* f80;                    // +0x80  void* R/W   (0x66e9e79:R, 0x66e9e8b:W)
};
#pragma pack(pop)

// Struct for base register rsi (= rdx arg, object loaded via rsi) [proven base]
#pragma pack(push, 1)
struct sub_66e9dc0_rsi {
    std::uint8_t f00[16];         // +0x00  u8[16]  R   (0x66e9f23:R); +8 zeroed (0x66e9f26:W)
    std::uint8_t f10[16];         // +0x10  u8[16]  R/W (0x66e9f35:R, 0x66e9f3c:W)
    void* f20;                    // +0x20  void* R     (0x66e9f47:R)
    std::uint8_t f28[8];          // +0x28  u8[8]   R   (switch source at 0x66e9f6b)
    void* f30;                    // +0x30  void* R     (0x66e9f96:R, 0x66e9fa3:R) refcounted
    std::uint8_t f38;             // +0x38  u8    R     (switch index at 0x66e9f59)
    std::uint8_t pad0x39[0x7];    // +0x39..0x3f padding
    std::uint8_t f40[16];         // +0x40  u8[16]  R   (0x66e9fce:R)
    void* f50;                    // +0x50  void* R     (0x66e9fc3:R)
};
#pragma pack(pop)

// Struct for base register rdi (= r8 arg) [proven base]
#pragma pack(push, 1)
struct sub_66e9dc0_rdi {
    std::uint8_t f00[16];         // +0x00  u8[16]  R/W (0x66e9ebc:R, 0x66e9eee:R, 0x66e9f06:R, 0x66e9f0c:W)
    std::uint8_t f10[16];         // +0x10  u8[16]  R/W (0x66e9ec6:R, 0x66e9efa:R, 0x66e9efe:W)
    std::uint8_t f20[16];         // +0x20  u8[16]  R   (0x66e9ed1:R)
    std::uint8_t f30[16];         // +0x30  u8[16]  R   (0x66e9edc:R)
    std::uint8_t f40;             // +0x40  u8    R     (switch value at 0x66e9ea9)
};
#pragma pack(pop)

// Struct for base register rbx (= r9 arg) [proven base]
#pragma pack(push, 1)
struct sub_66e9dc0_rbx {
    std::uint16_t f00;            // +0x00  u16   R     (0x66e9e96:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_66e9dc0_r9, f00) == 0x00, "r9+0x00");
static_assert(offsetof(sub_66e9dc0_r9, f08) == 0x08, "r9+0x08");
static_assert(offsetof(sub_66e9dc0_r9, f10) == 0x10, "r9+0x10");
static_assert(offsetof(sub_66e9dc0_r9, f18) == 0x18, "r9+0x18");
static_assert(offsetof(sub_66e9dc0_r9, f20) == 0x20, "r9+0x20");
static_assert(offsetof(sub_66e9dc0_r9, f30) == 0x30, "r9+0x30");
static_assert(offsetof(sub_66e9dc0_r9, f38) == 0x38, "r9+0x38");
static_assert(offsetof(sub_66e9dc0_r9, f40) == 0x40, "r9+0x40");
static_assert(offsetof(sub_66e9dc0_r9, f48) == 0x48, "r9+0x48");
static_assert(offsetof(sub_66e9dc0_r9, f50) == 0x50, "r9+0x50");
static_assert(offsetof(sub_66e9dc0_r9, fC8) == 0xc8, "r9+0xc8");
static_assert(offsetof(sub_66e9dc0_r9, fD0) == 0xd0, "r9+0xd0");
static_assert(offsetof(sub_66e9dc0_r9, fD8) == 0xd8, "r9+0xd8");
static_assert(offsetof(sub_66e9dc0_r9, fE8) == 0xe8, "r9+0xe8");
static_assert(offsetof(sub_66e9dc0_r9, fF8) == 0xf8, "r9+0xf8");
static_assert(offsetof(sub_66e9dc0_r9, f108) == 0x108, "r9+0x108");
static_assert(offsetof(sub_66e9dc0_r9, f118) == 0x118, "r9+0x118");
static_assert(offsetof(sub_66e9dc0_r9, f120) == 0x120, "r9+0x120");
static_assert(offsetof(sub_66e9dc0_r9, f130) == 0x130, "r9+0x130");
static_assert(offsetof(sub_66e9dc0_r9, f140) == 0x140, "r9+0x140");
static_assert(offsetof(sub_66e9dc0_r9, f148) == 0x148, "r9+0x148");
static_assert(offsetof(sub_66e9dc0_r9, f150) == 0x150, "r9+0x150");
static_assert(offsetof(sub_66e9dc0_r9, f158) == 0x158, "r9+0x158");
static_assert(offsetof(sub_66e9dc0_r9, f160) == 0x160, "r9+0x160");
static_assert(offsetof(sub_66e9dc0_r9, f170) == 0x170, "r9+0x170");
static_assert(sizeof(sub_66e9dc0_r9) >= 0x178, "r9 sizeof lower bound");

static_assert(offsetof(sub_66e9dc0_rax, f00) == 0x00, "rax+0x00");
static_assert(offsetof(sub_66e9dc0_rax, f08) == 0x08, "rax+0x08");
static_assert(offsetof(sub_66e9dc0_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_66e9dc0_rax, f18) == 0x18, "rax+0x18");
static_assert(offsetof(sub_66e9dc0_rax, f20) == 0x20, "rax+0x20");
static_assert(offsetof(sub_66e9dc0_rax, f30) == 0x30, "rax+0x30");
static_assert(sizeof(sub_66e9dc0_rax) >= 0x38, "rax sizeof lower bound");

static_assert(offsetof(sub_66e9dc0_dblsrc, f00) == 0x00, "dblsrc+0x00");
static_assert(offsetof(sub_66e9dc0_dblsrc, f08) == 0x08, "dblsrc+0x08");
static_assert(sizeof(sub_66e9dc0_dblsrc) >= 0x0c, "dblsrc sizeof lower bound");

static_assert(offsetof(sub_66e9dc0_r14, f00) == 0x00, "r14+0x00");
static_assert(offsetof(sub_66e9dc0_r14, f08) == 0x08, "r14+0x08");
static_assert(offsetof(sub_66e9dc0_r14, f80) == 0x80, "r14+0x80");
static_assert(sizeof(sub_66e9dc0_r14) >= 0x88, "r14 sizeof lower bound");

static_assert(offsetof(sub_66e9dc0_rsi, f00) == 0x00, "rsi+0x00");
static_assert(offsetof(sub_66e9dc0_rsi, f10) == 0x10, "rsi+0x10");
static_assert(offsetof(sub_66e9dc0_rsi, f20) == 0x20, "rsi+0x20");
static_assert(offsetof(sub_66e9dc0_rsi, f28) == 0x28, "rsi+0x28");
static_assert(offsetof(sub_66e9dc0_rsi, f30) == 0x30, "rsi+0x30");
static_assert(offsetof(sub_66e9dc0_rsi, f38) == 0x38, "rsi+0x38");
static_assert(offsetof(sub_66e9dc0_rsi, f40) == 0x40, "rsi+0x40");
static_assert(offsetof(sub_66e9dc0_rsi, f50) == 0x50, "rsi+0x50");
static_assert(sizeof(sub_66e9dc0_rsi) >= 0x58, "rsi sizeof lower bound");

static_assert(offsetof(sub_66e9dc0_rdi, f00) == 0x00, "rdi+0x00");
static_assert(offsetof(sub_66e9dc0_rdi, f10) == 0x10, "rdi+0x10");
static_assert(offsetof(sub_66e9dc0_rdi, f20) == 0x20, "rdi+0x20");
static_assert(offsetof(sub_66e9dc0_rdi, f30) == 0x30, "rdi+0x30");
static_assert(offsetof(sub_66e9dc0_rdi, f40) == 0x40, "rdi+0x40");
static_assert(sizeof(sub_66e9dc0_rdi) >= 0x41, "rdi sizeof lower bound");

static_assert(offsetof(sub_66e9dc0_rbx, f00) == 0x00, "rbx+0x00");
static_assert(sizeof(sub_66e9dc0_rbx) >= 0x02, "rbx sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=dest (returned), rdx, r8, r9 are the first four
// arguments; the three stack-loaded objects (r14-base at [rbp+0x50], dblsrc at
// [rbp+0x58], rax-base at [rbp+0x60]) complete the argument list. The function
// returns the dest pointer (rax == dest at ret).
sub_66e9dc0_r9* sub_66e9dc0(sub_66e9dc0_r9* dest,
                            sub_66e9dc0_rsi* b,
                            sub_66e9dc0_rdi* c,
                            sub_66e9dc0_rbx* d,
                            sub_66e9dc0_r14* r14,
                            sub_66e9dc0_dblsrc* ds,
                            sub_66e9dc0_rax* a);

} // namespace native::helpers
