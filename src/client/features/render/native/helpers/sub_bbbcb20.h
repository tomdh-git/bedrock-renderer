#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for VV ColorPostProcess group builder (uniform, texture, view, declare), fully reversed,
// reverse-engineered from the disassembly of [0xbbbcb20, 0xbbbd231), Minecraft Windows 1.26.62.01.
// Offsets and widths come straight from the instruction operands; field NAMES and MEANINGS are inferred.
// One struct per base register that is dereferenced. The struct is packed (#pragma pack(1)) so every declared
// field sits exactly at its observed offset and offsetof() matches it. sizeof is a lower bound, not an exact size.

#pragma pack(push, 1)
struct sub_bbbcb20_rcx {
    void* f0;                                    // +0x00: void* R  (vtable pointer, cited: 0xbbbccc8:R)
    std::uint8_t pad0x08[0xe4];                  // +0x08..+0xeb padding
    float fec;                                   // +0xec: float R  (cited: 0xbbbcbb5:R)
    std::uint8_t pad0xf0[0x9];                   // +0xf0..+0xf8 padding
    std::int8_t ff9;                             // +0xf9: std::int8_t R (cited: 0xbbbcbbd:R, sign-extended via movsx)
};
#pragma pack(pop)

static_assert(offsetof(sub_bbbcb20_rcx, f0) == 0x0, "rcx+0x0 field");
static_assert(offsetof(sub_bbbcb20_rcx, fec) == 0xec, "rcx+0xec field");
static_assert(offsetof(sub_bbbcb20_rcx, ff9) == 0xf9, "rcx+0xf9 field");
static_assert(sizeof(sub_bbbcb20_rcx) >= 0xfa, "rcx sizeof lower bound");

#pragma pack(push, 1)
struct sub_bbbcb20_r8 {
    std::uint64_t f0;                            // +0x00: std::uint64_t R (cited: 0xbbbcc7d:R, 0xbbbcd71:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_bbbcb20_r8, f0) == 0x0, "r8+0x0 field");
static_assert(sizeof(sub_bbbcb20_r8) >= 0x8, "r8 sizeof lower bound");

#pragma pack(push, 1)
struct sub_bbbcb20_r9 {
    std::uint8_t pad0x00[0x8];                   // +0x00..+0x07 padding
    std::uint8_t f8;                             // +0x08: std::uint8_t R (cited: 0xbbbcc3d:R, lea [rbx+8])
    std::uint8_t pad0x09[0x2f];                  // +0x09..+0x37 padding
    void* f38;                                   // +0x38: void* R  (vtable-call slot 0,slot 1, cited: 0xbbbcbfc:R)
    std::uint8_t pad0x40[0x2];                   // +0x40..+0x41 padding
    std::uint16_t f42;                           // +0x42: std::uint16_t R (cited: 0xbbbcc00:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_bbbcb20_r9, f8) == 0x8, "r9+0x8 field");
static_assert(offsetof(sub_bbbcb20_r9, f38) == 0x38, "r9+0x38 field");
static_assert(offsetof(sub_bbbcb20_r9, f42) == 0x42, "r9+0x42 field");
static_assert(sizeof(sub_bbbcb20_r9) >= 0x44, "r9 sizeof lower bound");

#pragma pack(push, 1)
struct sub_bbbcb20_r10 {
    std::uint8_t pad0x00[0x28];                  // +0x00..+0x27 padding
    std::uint8_t f28;                            // +0x28: std::uint8_t R (cited: 0xbbbcc23:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_bbbcb20_r10, f28) == 0x28, "r10+0x28 field");
static_assert(sizeof(sub_bbbcb20_r10) >= 0x29, "r10 sizeof lower bound");

#pragma pack(push, 1)
struct sub_bbbcb20_rax {
    void* f0[2];                                 // +0x00: void*[2] R/W (cited: 0xbbbcc20:R, 0xbbbcd12:W)
    std::uint8_t pad0x10[0xa];                   // +0x10..+0x19 padding
    std::uint8_t f1a;                            // +0x1a: std::uint8_t W (cited: 0xbbbcd15:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_bbbcb20_rax, f0) == 0x0, "rax+0x0 field");
static_assert(offsetof(sub_bbbcb20_rax, f1a) == 0x1a, "rax+0x1a field");
static_assert(sizeof(sub_bbbcb20_rax) >= 0x1b, "rax sizeof lower bound");

#pragma pack(push, 1)
struct sub_bbbcb20_rbp {
    std::uint8_t pad0x00[0x8];                   // +0x00..+0x07 padding
    double f8;                                   // +0x08: double W (cited: 0xbbbcda4:W)
    std::uint64_t f10[2];                        // +0x10: std::uint64_t[2] W (cited: 0xbbbcda9:W)
    std::uint32_t f20;                           // +0x20: std::uint32_t W (cited: 0xbbbcdad:W)
    std::uint64_t f24[2];                        // +0x24: std::uint64_t[2] W (cited: 0xbbbcdb4:W)
    std::uint32_t f34;                           // +0x34: std::uint32_t W (cited: 0xbbbcdb8:W)
    std::uint64_t f38[2];                        // +0x38: std::uint64_t[2] W (cited: 0xbbbcdbf:W)
    std::uint32_t f48;                           // +0x48: std::uint32_t W (cited: 0xbbbcdc3:W)
    std::uint8_t f4c;                            // +0x4c: std::uint8_t W (cited: 0xbbbcdca:W)
    std::uint8_t pad0x4d[0x7];                   // +0x4d..+0x53 padding
    std::uint8_t f54;                            // +0x54: std::uint8_t W (cited: 0xbbbcdce:W)
    std::uint8_t pad0x55[0x7];                   // +0x55..+0x5b padding
    std::uint8_t f5c;                            // +0x5c: std::uint8_t W (cited: 0xbbbcddc:W)
    std::uint8_t pad0x5d[0x7];                   // +0x5d..+0x63 padding
    std::uint64_t f64[2];                        // +0x64: std::uint64_t[2] W (cited: 0xbbbcde0:W)
    std::uint32_t f74;                           // +0x74: std::uint32_t W (cited: 0xbbbcde4:W)
    std::uint64_t f78[2];                        // +0x78: std::uint64_t[2] W (cited: 0xbbbcdeb:W)
    std::uint32_t f88;                           // +0x88: std::uint32_t W (cited: 0xbbbcdef:W)
    std::uint64_t f8c[2];                        // +0x8c: std::uint64_t[2] W (cited: 0xbbbcdf9:W)
    double f9c;                                  // +0x9c: double W (cited: 0xbbbce00:W)
    std::uint64_t fa4[2];                        // +0xa4: std::uint64_t[2] W (cited: 0xbbbce08:W)
    std::uint32_t fb4;                           // +0xb4: std::uint32_t W (cited: 0xbbbce0f:W)
    std::uint64_t fb8[2];                        // +0xb8: std::uint64_t[2] W (cited: 0xbbbce19:W)
    std::uint32_t fc8;                           // +0xc8: std::uint32_t W (cited: 0xbbbce20:W)
    std::uint64_t fcc[2];                        // +0xcc: std::uint64_t[2] W (cited: 0xbbbce2a:W)
    std::uint32_t fdc;                           // +0xdc: std::uint32_t W (cited: 0xbbbce31:W)
    std::uint64_t fe0[2];                        // +0xe0: std::uint64_t[2] W (cited: 0xbbbce3b:W)
    std::uint32_t ff0;                           // +0xf0: std::uint32_t W (cited: 0xbbbce42:W)
    std::uint8_t ff4;                            // +0xf4: std::uint8_t W (cited: 0xbbbce4c:W)
    std::uint8_t pad0xf5[0x3];                   // +0xf5..+0xf7 padding
    std::uint32_t ff8;                           // +0xf8: std::uint32_t W (cited: 0xbbbce53:W)
    std::uint16_t ffc;                           // +0xfc: std::uint16_t W (cited: 0xbbbce5d:W)
    std::uint8_t ffe;                            // +0xfe: std::uint8_t W (cited: 0xbbbce66:W)
    std::uint8_t pad0xff[0x1];                   // +0xff..+0xff padding
    std::uint32_t f100;                          // +0x100: std::uint32_t W (cited: 0xbbbce6d:W)
    std::uint8_t f104;                           // +0x104: std::uint8_t W (cited: 0xbbbce77:W)
    std::uint8_t pad0x105[0x3];                  // +0x105..+0x107 padding
    std::uint64_t f108[2];                       // +0x108: std::uint64_t[2] W (cited: 0xbbbce7e:W)
    std::uint8_t pad0x118[0xc];                  // +0x118..+0x123 padding
    std::uint8_t f124;                           // +0x124: std::uint8_t W (cited: 0xbbbce8c:W)
    std::uint8_t pad0x125[0x3];                  // +0x125..+0x127 padding
    std::uint64_t f128;                          // +0x128: std::uint64_t W (cited: 0xbbbce93:W)
    std::uint32_t f130;                          // +0x130: std::uint32_t W (cited: 0xbbbce9e:W)
    std::uint8_t f134;                           // +0x134: std::uint8_t W (cited: 0xbbbcea8:W)
    std::uint64_t f135[2];                       // +0x135: std::uint64_t[2] W (cited: 0xbbbceb6:W)
    std::uint8_t f145;                           // +0x145: std::uint8_t W (cited: 0xbbbcec4:W)
    std::uint8_t f146;                           // +0x146: std::uint8_t W (cited: 0xbbbceca:W)
    std::uint8_t pad0x147[0x1];                  // +0x147..+0x147 padding
    std::uint8_t f148;                           // +0x148: std::uint8_t W (cited: 0xbbbced1:W)
    std::uint8_t pad0x149[0x6];                  // +0x149..+0x14e padding
    std::uint64_t f14f[2];                       // +0x14f: std::uint64_t[2] R (cited: 0xbbbceaf:R)
    std::uint8_t f15f;                           // +0x15f: std::uint8_t R (cited: 0xbbbcebd:R)
    std::uint64_t f160;                          // +0x160: std::uint64_t R/W (cited: 0xbbbcbe3:W, 0xbbbcc5b:R, 0xbbbcc87:W, 0xbbbced8:R)
    // f168 overlaps f16c: the code stores an 8-byte pointer at 0x168 (block 2), then zeroes
    // the low word at 0x168 and the following dword at 0x16c (block 9). Declared as uint64_t
    // to match the 8-byte store; f16c aliases the upper 4 bytes of the same storage.
    std::uint64_t f168;                          // +0x168: std::uint64_t R/W (cited: 0xbbbcbf5:W ptr, 0xbbbcc8e:W word)
    std::uint8_t f170;                           // +0x170: std::uint8_t W (cited: 0xbbbcca1:W)
    std::uint8_t pad0x171[0x7];                  // +0x171..+0x177 padding
    std::uint8_t f178;                           // +0x178: std::uint8_t W (cited: 0xbbbcca8:W, stores low byte of r12)
    std::uint8_t pad0x179[0x9];                  // +0x179..+0x181 padding
    std::uint8_t f182;                           // +0x182: std::uint8_t W (cited: 0xbbbccaf:W)
    std::uint8_t pad0x183[0x5];                  // +0x183..+0x187 padding
    std::uint8_t f188;                           // +0x188: std::uint8_t R/W (cited: 0xbbbcd74:W, 0xbbbcf03:R)
    std::uint8_t pad0x189[0x7];                  // +0x189..+0x18f padding
    std::uint64_t f190;                          // +0x190: std::uint64_t R/W (cited: 0xbbbcc46:W dx, 0xbbbcc54:R, 0xbbbcce3:W rax, 0xbbbceee:R, 0xbbbcf68:R)
    std::uint64_t f198;                          // +0x198: std::uint64_t W (cited: 0xbbbccb6:W)
    std::uint64_t f1a0;                          // +0x1a0: std::uint64_t W (cited: 0xbbbccea:W)
    void* f1a8;                                  // +0x1a8: void* R/W (cited: 0xbbbccf5:W alloc result, 0xbbbcf5b:R)
    float f1b0[2];                               // +0x1b0: float[2] R/W (cited: 0xbbbcbc8:W[0], 0xbbbcbd0:W[1], 0xbbbcbee:R[0], 0xbbbcd2a:W, 0xbbbcd6a:W u64, and string hash reads)
    std::uint64_t f1b8;                          // +0x1b8: std::uint64_t R/W (cited: 0xbbbcbd8:W, 0xbbbcd19:R, 0xbbbcf23:R)
    std::uint64_t f1c0;                          // +0x1c0: std::uint64_t R/W (cited: 0xbbbcd23:W, 0xbbbd000:R, 0xbbbd072:R)
    std::uint64_t f1c8;                          // +0x1c8: std::uint64_t R (cited: 0xbbbd007:R, 0xbbbd079:R)
    std::uint64_t f1d0;                          // +0x1d0: std::uint64_t R/W (cited: 0xbbbcd31:W, 0xbbbcf16:R)
    std::uint64_t f1d8;                          // +0x1d8: std::uint64_t W (cited: 0xbbbcd3c:W)
    std::uint8_t pad0x1e0[0x8];                  // +0x1e0..+0x1e7 padding
    std::uint64_t f1e8;                          // +0x1e8: std::uint64_t W (cited: 0xbbbcb42:W)
    std::uint8_t f1f0;                           // +0x1f0: std::uint8_t R/W (cited: 0xbbbcb3b:W, 0xbbbcfa0:R)
    std::uint8_t pad0x1f1[0x87];                 // +0x1f1..+0x277 padding
    void* f278;                                  // +0x278: void* R (cited: 0xbbbcbaa:R)
    void* f280;                                  // +0x280: void* R (cited: 0xbbbcba3:R)
    std::uint64_t f288;                          // +0x288: std::uint64_t R (cited: 0xbbbcd59:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_bbbcb20_rbp, f8) == 0x8, "rbp+0x8 field");
static_assert(offsetof(sub_bbbcb20_rbp, f10) == 0x10, "rbp+0x10 field");
static_assert(offsetof(sub_bbbcb20_rbp, f20) == 0x20, "rbp+0x20 field");
static_assert(offsetof(sub_bbbcb20_rbp, f24) == 0x24, "rbp+0x24 field");
static_assert(offsetof(sub_bbbcb20_rbp, f34) == 0x34, "rbp+0x34 field");
static_assert(offsetof(sub_bbbcb20_rbp, f38) == 0x38, "rbp+0x38 field");
static_assert(offsetof(sub_bbbcb20_rbp, f48) == 0x48, "rbp+0x48 field");
static_assert(offsetof(sub_bbbcb20_rbp, f4c) == 0x4c, "rbp+0x4c field");
static_assert(offsetof(sub_bbbcb20_rbp, f54) == 0x54, "rbp+0x54 field");
static_assert(offsetof(sub_bbbcb20_rbp, f5c) == 0x5c, "rbp+0x5c field");
static_assert(offsetof(sub_bbbcb20_rbp, f64) == 0x64, "rbp+0x64 field");
static_assert(offsetof(sub_bbbcb20_rbp, f74) == 0x74, "rbp+0x74 field");
static_assert(offsetof(sub_bbbcb20_rbp, f78) == 0x78, "rbp+0x78 field");
static_assert(offsetof(sub_bbbcb20_rbp, f88) == 0x88, "rbp+0x88 field");
static_assert(offsetof(sub_bbbcb20_rbp, f8c) == 0x8c, "rbp+0x8c field");
static_assert(offsetof(sub_bbbcb20_rbp, f9c) == 0x9c, "rbp+0x9c field");
static_assert(offsetof(sub_bbbcb20_rbp, fa4) == 0xa4, "rbp+0xa4 field");
static_assert(offsetof(sub_bbbcb20_rbp, fb4) == 0xb4, "rbp+0xb4 field");
static_assert(offsetof(sub_bbbcb20_rbp, fb8) == 0xb8, "rbp+0xb8 field");
static_assert(offsetof(sub_bbbcb20_rbp, fc8) == 0xc8, "rbp+0xc8 field");
static_assert(offsetof(sub_bbbcb20_rbp, fcc) == 0xcc, "rbp+0xcc field");
static_assert(offsetof(sub_bbbcb20_rbp, fdc) == 0xdc, "rbp+0xdc field");
static_assert(offsetof(sub_bbbcb20_rbp, fe0) == 0xe0, "rbp+0xe0 field");
static_assert(offsetof(sub_bbbcb20_rbp, ff0) == 0xf0, "rbp+0xf0 field");
static_assert(offsetof(sub_bbbcb20_rbp, ff4) == 0xf4, "rbp+0xf4 field");
static_assert(offsetof(sub_bbbcb20_rbp, ff8) == 0xf8, "rbp+0xf8 field");
static_assert(offsetof(sub_bbbcb20_rbp, ffc) == 0xfc, "rbp+0xfc field");
static_assert(offsetof(sub_bbbcb20_rbp, ffe) == 0xfe, "rbp+0xfe field");
static_assert(offsetof(sub_bbbcb20_rbp, f100) == 0x100, "rbp+0x100 field");
static_assert(offsetof(sub_bbbcb20_rbp, f104) == 0x104, "rbp+0x104 field");
static_assert(offsetof(sub_bbbcb20_rbp, f108) == 0x108, "rbp+0x108 field");
static_assert(offsetof(sub_bbbcb20_rbp, f124) == 0x124, "rbp+0x124 field");
static_assert(offsetof(sub_bbbcb20_rbp, f128) == 0x128, "rbp+0x128 field");
static_assert(offsetof(sub_bbbcb20_rbp, f130) == 0x130, "rbp+0x130 field");
static_assert(offsetof(sub_bbbcb20_rbp, f134) == 0x134, "rbp+0x134 field");
static_assert(offsetof(sub_bbbcb20_rbp, f135) == 0x135, "rbp+0x135 field");
static_assert(offsetof(sub_bbbcb20_rbp, f145) == 0x145, "rbp+0x145 field");
static_assert(offsetof(sub_bbbcb20_rbp, f146) == 0x146, "rbp+0x146 field");
static_assert(offsetof(sub_bbbcb20_rbp, f148) == 0x148, "rbp+0x148 field");
static_assert(offsetof(sub_bbbcb20_rbp, f14f) == 0x14f, "rbp+0x14f field");
static_assert(offsetof(sub_bbbcb20_rbp, f15f) == 0x15f, "rbp+0x15f field");
static_assert(offsetof(sub_bbbcb20_rbp, f160) == 0x160, "rbp+0x160 field");
static_assert(offsetof(sub_bbbcb20_rbp, f168) == 0x168, "rbp+0x168 field");
static_assert(offsetof(sub_bbbcb20_rbp, f170) == 0x170, "rbp+0x170 field");
static_assert(offsetof(sub_bbbcb20_rbp, f178) == 0x178, "rbp+0x178 field");
static_assert(offsetof(sub_bbbcb20_rbp, f182) == 0x182, "rbp+0x182 field");
static_assert(offsetof(sub_bbbcb20_rbp, f188) == 0x188, "rbp+0x188 field");
static_assert(offsetof(sub_bbbcb20_rbp, f190) == 0x190, "rbp+0x190 field");
static_assert(offsetof(sub_bbbcb20_rbp, f198) == 0x198, "rbp+0x198 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1a0) == 0x1a0, "rbp+0x1a0 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1a8) == 0x1a8, "rbp+0x1a8 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1b0) == 0x1b0, "rbp+0x1b0 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1b8) == 0x1b8, "rbp+0x1b8 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1c0) == 0x1c0, "rbp+0x1c0 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1c8) == 0x1c8, "rbp+0x1c8 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1d0) == 0x1d0, "rbp+0x1d0 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1d8) == 0x1d8, "rbp+0x1d8 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1e8) == 0x1e8, "rbp+0x1e8 field");
static_assert(offsetof(sub_bbbcb20_rbp, f1f0) == 0x1f0, "rbp+0x1f0 field");
static_assert(offsetof(sub_bbbcb20_rbp, f278) == 0x278, "rbp+0x278 field");
static_assert(offsetof(sub_bbbcb20_rbp, f280) == 0x280, "rbp+0x280 field");
static_assert(offsetof(sub_bbbcb20_rbp, f288) == 0x288, "rbp+0x288 field");
static_assert(sizeof(sub_bbbcb20_rbp) >= 0x290, "rbp sizeof lower bound");

#pragma pack(push, 1)
struct sub_bbbcb20_rsp {
    std::uint8_t pad0x00[0x20];                  // +0x00..+0x1f padding
    std::uint64_t f20;                           // +0x20: std::uint64_t W (cited: 0xbbbcefa:W, 0xbbbd0bb:W)
    std::uint8_t f28;                            // +0x28: std::uint8_t W (cited: 0xbbbcef5:W)
    std::uint8_t pad0x29[0x7];                   // +0x29..+0x2f padding
    std::uint8_t f30;                            // +0x30: std::uint8_t W (cited: 0xbbbcee9:W)
    std::uint8_t pad0x31[0x7];                   // +0x31..+0x37 padding
    std::uint8_t f38;                            // +0x38: std::uint8_t W (cited: 0xbbbcee4:W)
    std::uint8_t pad0x39[0x7];                   // +0x39..+0x3f padding
    std::uint8_t f40;                            // +0x40: std::uint8_t W (cited: 0xbbbcedf:W)
    std::uint8_t pad0x41[0x3f];                  // +0x41..+0x7f padding
    std::uint8_t f80;                            // +0x80: std::uint8_t R (cited: 0xbbbcb33:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_bbbcb20_rsp, f20) == 0x20, "rsp+0x20 field");
static_assert(offsetof(sub_bbbcb20_rsp, f28) == 0x28, "rsp+0x28 field");
static_assert(offsetof(sub_bbbcb20_rsp, f30) == 0x30, "rsp+0x30 field");
static_assert(offsetof(sub_bbbcb20_rsp, f38) == 0x38, "rsp+0x38 field");
static_assert(offsetof(sub_bbbcb20_rsp, f40) == 0x40, "rsp+0x40 field");
static_assert(offsetof(sub_bbbcb20_rsp, f80) == 0x80, "rsp+0x80 field");
static_assert(sizeof(sub_bbbcb20_rsp) >= 0x81, "rsp sizeof lower bound");

// Signature: x64 Microsoft ABI. rcx=self, rdx=a1, r8=a2, r9=a3; stack args p5..p12.
// The function reads its 6th, 7th and 8th arguments (p6 at [rbp+0x278], p7 at [rbp+0x280],
// p8 at [rbp+0x288]); those stack slots are incoming argument data, not frame locals.
// Returns void (no return value set on exit).
void sub_bbbcb20(void* self, void* a1, void* a2, void* a3,
                 void* p5, void* p6, void* p7, void* p8,
                 void* p9, void* p10, void* p11, void* p12);

} // namespace native::helpers
