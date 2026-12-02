#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c2aa290, reverse-engineered from the disassembly
// of [0xc2aa290, 0xc2ab33c), Minecraft Windows 1.26.62.01.
// Fields carry meaningful names where the listing settles them; f<hex> names
// remain where meaning is [open]. One struct per dereferenced base register.

#pragma pack(push, 1)
struct sub_c2aa290_rcx {
    std::uint32_t f0;      // +0x00: R
    std::uint8_t pad0x04[0x4];
    void* f8;              // +0x08: vtable object, R
    std::uint64_t f10;     // +0x10: R
    std::uint64_t f18[2];  // +0x18: R
    std::uint8_t f28;      // +0x28: R/W
    std::uint8_t pad0x29[0x7];
    std::uint64_t f30[2];  // +0x30: R/W  [0x30=ptr, 0x38=len]
    void* f40;             // +0x40: R/W
    std::uint8_t f48;      // +0x48: W
    std::uint8_t pad0x49[0x7];
    std::uint64_t f50;     // +0x50: R/W
    std::uint32_t f58;     // +0x58: R/W (count)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_rdx {
    std::uint8_t pad0x00[0x1];
    std::uint8_t f1;
    std::uint8_t f2;
    std::uint8_t f3;
    std::uint8_t f4;
    std::uint8_t pad0x05[0x1];
    std::uint8_t f6;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_r8 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;
    std::uint8_t f2;
    std::uint8_t f3;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_r9 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;
    std::uint8_t f2;
    std::uint8_t f3;
    std::uint8_t f4;
    std::uint8_t pad0x05[0x1];   // +0x05..+0x05 padding (no observed access)
    std::uint8_t f6;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_r12 {
    std::uint64_t f0[2];   // +0x00: R
    std::uint64_t f10;     // +0x10: R/W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_r13 {
    std::uint32_t f0;      // +0x00: RW (refcount)
    std::uint8_t pad0x04[0x8];
    std::uint32_t fc;      // +0x0c: RW (refcount)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_r14 {
    std::uint8_t pad0x00[0x27];
    std::uint8_t f27;      // +0x27: R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_rax {
    void* f0[2];           // +0x00: vtable object, R/RW/W
    std::uint64_t f10[2];  // +0x10: R/W
    std::uint64_t f20;     // +0x20: W
    std::uint8_t f28;      // +0x28: R/W
    std::uint8_t pad0x29[0x2f];
    std::uint64_t f58[2];  // +0x58: W
    std::uint64_t f68[2];  // +0x68: W
    std::uint64_t f78[2];  // +0x78: W
    std::uint64_t f88;     // +0x88: W
    std::uint64_t f90;     // +0x90: W
    std::uint8_t f98;      // +0x98: W
    std::uint8_t pad0x99[0x18f];
    std::uint8_t f228;     // +0x228: R
    std::uint8_t pad0x229[0x17];
    std::uint8_t f240;     // +0x240: R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_rbp {
    void* f0[2];           // +0x00: R/W
    std::uint64_t f10;     // +0x10: W
    void* f18;             // +0x18: R/W
    void* f20[2];          // +0x20: R/W
    std::uint8_t f30;      // +0x30: W
    std::uint8_t pad0x31[0x7];
    void* f38;             // +0x38: R/W
    std::uint64_t f40[2];  // +0x40: R/W
    std::uint64_t f50[2];  // +0x50: R/W
    std::uint8_t pad0x60[0x8];
    void* f68;             // +0x68: R/W
    std::uint8_t pad0x70[0x8];
    void* f78;             // +0x78: R/W
    void* f80;             // +0x80: R/W
    std::uint64_t f88;     // +0x88: R/W
    std::uint64_t f90;     // +0x90: R/W
    std::uint64_t f98;     // +0x98: R/W
    void* fa0;             // +0xa0: R/W
    void* fa8;             // +0xa8: R/W
    void* fb0[2];          // +0xb0: R/W
    std::uint64_t fc0[2];  // +0xc0: W
    void* fd0[2];          // +0xd0: R/W
    void* fe0;             // +0xe0: R/W
    void* fe8[2];          // +0xe8: R/W
    std::uint8_t ff8;      // +0xf8: W
    std::uint8_t pad0xf9[0x1f];
    std::uint64_t f118;    // +0x118: W
    std::uint8_t f120;     // +0x120: R/W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_rdi {
    void* f0[2];           // +0x00: R/W
    std::uint64_t f10;     // +0x10: W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2aa290_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;     // +0x20: W
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;      // +0x80: R
};
#pragma pack(pop)

static_assert(offsetof(sub_c2aa290_rcx, f0) == 0x0, "sub_0xc2aa290 rcx+0x0 field");
static_assert(offsetof(sub_c2aa290_rcx, f8) == 0x8, "sub_0xc2aa290 rcx+0x8 field");
static_assert(offsetof(sub_c2aa290_rcx, f10) == 0x10, "sub_0xc2aa290 rcx+0x10 field");
static_assert(offsetof(sub_c2aa290_rcx, f18) == 0x18, "sub_0xc2aa290 rcx+0x18 field");
static_assert(offsetof(sub_c2aa290_rcx, f28) == 0x28, "sub_0xc2aa290 rcx+0x28 field");
static_assert(offsetof(sub_c2aa290_rcx, f30) == 0x30, "sub_0xc2aa290 rcx+0x30 field");
static_assert(offsetof(sub_c2aa290_rcx, f40) == 0x40, "sub_0xc2aa290 rcx+0x40 field");
static_assert(offsetof(sub_c2aa290_rcx, f48) == 0x48, "sub_0xc2aa290 rcx+0x48 field");
static_assert(offsetof(sub_c2aa290_rcx, f50) == 0x50, "sub_0xc2aa290 rcx+0x50 field");
static_assert(offsetof(sub_c2aa290_rcx, f58) == 0x58, "sub_0xc2aa290 rcx+0x58 field");
static_assert(sizeof(sub_c2aa290_rcx) >= 0x5c, "sub_0xc2aa290 rcx sizeof lower bound");

static_assert(offsetof(sub_c2aa290_rdx, f1) == 0x1, "sub_0xc2aa290 rdx+0x1 field");
static_assert(offsetof(sub_c2aa290_rdx, f2) == 0x2, "sub_0xc2aa290 rdx+0x2 field");
static_assert(offsetof(sub_c2aa290_rdx, f3) == 0x3, "sub_0xc2aa290 rdx+0x3 field");
static_assert(offsetof(sub_c2aa290_rdx, f4) == 0x4, "sub_0xc2aa290 rdx+0x4 field");
static_assert(offsetof(sub_c2aa290_rdx, f6) == 0x6, "sub_0xc2aa290 rdx+0x6 field");
static_assert(sizeof(sub_c2aa290_rdx) >= 0x7, "sub_0xc2aa290 rdx sizeof lower bound");

static_assert(offsetof(sub_c2aa290_r8, f1) == 0x1, "sub_0xc2aa290 r8+0x1 field");
static_assert(offsetof(sub_c2aa290_r8, f2) == 0x2, "sub_0xc2aa290 r8+0x2 field");
static_assert(offsetof(sub_c2aa290_r8, f3) == 0x3, "sub_0xc2aa290 r8+0x3 field");
static_assert(sizeof(sub_c2aa290_r8) >= 0x4, "sub_0xc2aa290 r8 sizeof lower bound");

static_assert(offsetof(sub_c2aa290_r9, f1) == 0x1, "sub_0xc2aa290 r9+0x1 field");
static_assert(offsetof(sub_c2aa290_r9, f2) == 0x2, "sub_0xc2aa290 r9+0x2 field");
static_assert(offsetof(sub_c2aa290_r9, f3) == 0x3, "sub_0xc2aa290 r9+0x3 field");
static_assert(offsetof(sub_c2aa290_r9, f4) == 0x4, "sub_0xc2aa290 r9+0x4 field");
static_assert(offsetof(sub_c2aa290_r9, f6) == 0x6, "sub_0xc2aa290 r9+0x6 field");
static_assert(sizeof(sub_c2aa290_r9) >= 0x7, "sub_0xc2aa290 r9 sizeof lower bound");

static_assert(offsetof(sub_c2aa290_r12, f0) == 0x0, "sub_0xc2aa290 r12+0x0 field");
static_assert(offsetof(sub_c2aa290_r12, f10) == 0x10, "sub_0xc2aa290 r12+0x10 field");
static_assert(sizeof(sub_c2aa290_r12) >= 0x18, "sub_0xc2aa290 r12 sizeof lower bound");

static_assert(offsetof(sub_c2aa290_r13, f0) == 0x0, "sub_0xc2aa290 r13+0x0 field");
static_assert(offsetof(sub_c2aa290_r13, fc) == 0xc, "sub_0xc2aa290 r13+0xc field");
static_assert(sizeof(sub_c2aa290_r13) >= 0x10, "sub_0xc2aa290 r13 sizeof lower bound");

static_assert(offsetof(sub_c2aa290_r14, f27) == 0x27, "sub_0xc2aa290 r14+0x27 field");
static_assert(sizeof(sub_c2aa290_r14) >= 0x28, "sub_0xc2aa290 r14 sizeof lower bound");

static_assert(offsetof(sub_c2aa290_rax, f0) == 0x0, "sub_0xc2aa290 rax+0x0 field");
static_assert(offsetof(sub_c2aa290_rax, f10) == 0x10, "sub_0xc2aa290 rax+0x10 field");
static_assert(offsetof(sub_c2aa290_rax, f20) == 0x20, "sub_0xc2aa290 rax+0x20 field");
static_assert(offsetof(sub_c2aa290_rax, f28) == 0x28, "sub_0xc2aa290 rax+0x28 field");
static_assert(offsetof(sub_c2aa290_rax, f58) == 0x58, "sub_0xc2aa290 rax+0x58 field");
static_assert(offsetof(sub_c2aa290_rax, f68) == 0x68, "sub_0xc2aa290 rax+0x68 field");
static_assert(offsetof(sub_c2aa290_rax, f78) == 0x78, "sub_0xc2aa290 rax+0x78 field");
static_assert(offsetof(sub_c2aa290_rax, f88) == 0x88, "sub_0xc2aa290 rax+0x88 field");
static_assert(offsetof(sub_c2aa290_rax, f90) == 0x90, "sub_0xc2aa290 rax+0x90 field");
static_assert(offsetof(sub_c2aa290_rax, f98) == 0x98, "sub_0xc2aa290 rax+0x98 field");
static_assert(offsetof(sub_c2aa290_rax, f228) == 0x228, "sub_0xc2aa290 rax+0x228 field");
static_assert(offsetof(sub_c2aa290_rax, f240) == 0x240, "sub_0xc2aa290 rax+0x240 field");
static_assert(sizeof(sub_c2aa290_rax) >= 0x241, "sub_0xc2aa290 rax sizeof lower bound");

static_assert(offsetof(sub_c2aa290_rbp, f0) == 0x0, "sub_0xc2aa290 rbp+0x0 field");
static_assert(offsetof(sub_c2aa290_rbp, f10) == 0x10, "sub_0xc2aa290 rbp+0x10 field");
static_assert(offsetof(sub_c2aa290_rbp, f18) == 0x18, "sub_0xc2aa290 rbp+0x18 field");
static_assert(offsetof(sub_c2aa290_rbp, f20) == 0x20, "sub_0xc2aa290 rbp+0x20 field");
static_assert(offsetof(sub_c2aa290_rbp, f30) == 0x30, "sub_0xc2aa290 rbp+0x30 field");
static_assert(offsetof(sub_c2aa290_rbp, f38) == 0x38, "sub_0xc2aa290 rbp+0x38 field");
static_assert(offsetof(sub_c2aa290_rbp, f40) == 0x40, "sub_0xc2aa290 rbp+0x40 field");
static_assert(offsetof(sub_c2aa290_rbp, f50) == 0x50, "sub_0xc2aa290 rbp+0x50 field");
static_assert(offsetof(sub_c2aa290_rbp, f68) == 0x68, "sub_0xc2aa290 rbp+0x68 field");
static_assert(offsetof(sub_c2aa290_rbp, f78) == 0x78, "sub_0xc2aa290 rbp+0x78 field");
static_assert(offsetof(sub_c2aa290_rbp, f80) == 0x80, "sub_0xc2aa290 rbp+0x80 field");
static_assert(offsetof(sub_c2aa290_rbp, f88) == 0x88, "sub_0xc2aa290 rbp+0x88 field");
static_assert(offsetof(sub_c2aa290_rbp, f90) == 0x90, "sub_0xc2aa290 rbp+0x90 field");
static_assert(offsetof(sub_c2aa290_rbp, f98) == 0x98, "sub_0xc2aa290 rbp+0x98 field");
static_assert(offsetof(sub_c2aa290_rbp, fa0) == 0xa0, "sub_0xc2aa290 rbp+0xa0 field");
static_assert(offsetof(sub_c2aa290_rbp, fa8) == 0xa8, "sub_0xc2aa290 rbp+0xa8 field");
static_assert(offsetof(sub_c2aa290_rbp, fb0) == 0xb0, "sub_0xc2aa290 rbp+0xb0 field");
static_assert(offsetof(sub_c2aa290_rbp, fc0) == 0xc0, "sub_0xc2aa290 rbp+0xc0 field");
static_assert(offsetof(sub_c2aa290_rbp, fd0) == 0xd0, "sub_0xc2aa290 rbp+0xd0 field");
static_assert(offsetof(sub_c2aa290_rbp, fe0) == 0xe0, "sub_0xc2aa290 rbp+0xe0 field");
static_assert(offsetof(sub_c2aa290_rbp, fe8) == 0xe8, "sub_0xc2aa290 rbp+0xe8 field");
static_assert(offsetof(sub_c2aa290_rbp, ff8) == 0xf8, "sub_0xc2aa290 rbp+0xf8 field");
static_assert(offsetof(sub_c2aa290_rbp, f118) == 0x118, "sub_0xc2aa290 rbp+0x118 field");
static_assert(offsetof(sub_c2aa290_rbp, f120) == 0x120, "sub_0xc2aa290 rbp+0x120 field");
static_assert(sizeof(sub_c2aa290_rbp) >= 0x121, "sub_0xc2aa290 rbp sizeof lower bound");

static_assert(offsetof(sub_c2aa290_rdi, f0) == 0x0, "sub_0xc2aa290 rdi+0x0 field");
static_assert(offsetof(sub_c2aa290_rdi, f10) == 0x10, "sub_0xc2aa290 rdi+0x10 field");
static_assert(sizeof(sub_c2aa290_rdi) >= 0x18, "sub_0xc2aa290 rdi sizeof lower bound");

static_assert(offsetof(sub_c2aa290_rsp, f20) == 0x20, "sub_0xc2aa290 rsp+0x20 field");
static_assert(offsetof(sub_c2aa290_rsp, f80) == 0x80, "sub_0xc2aa290 rsp+0x80 field");
static_assert(sizeof(sub_c2aa290_rsp) >= 0x81, "sub_0xc2aa290 rsp sizeof lower bound");

uintptr_t sub_c2aa290(void* self, uint32_t a1);

} // namespace native::helpers
