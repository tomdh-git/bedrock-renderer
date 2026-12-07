#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e87a470, reverse-engineered from the disassembly
// of [0xe87a470, 0xe87aab5), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. Field names describe observed use.
#pragma pack(push, 1)
struct sub_e87a470_rcx {
    std::uint64_t f0;
    std::uint8_t pad0x08[0x38];
    std::uint64_t f40;
    std::uint64_t f48;
};

struct sub_e87a470_rdx {
    void* f0;
    std::uint64_t f8[2];
    std::uint8_t f18;
    std::uint8_t pad0x19[0x7];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x3f];
    std::uint64_t f60;
};

struct sub_e87a470_r8 {
    std::uint8_t pad0x00[0x8];
    void* f8;
};

struct sub_e87a470_rbp {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8;
    std::uint8_t pad0x10[0x8];
    std::uint64_t f18;
    std::uint8_t pad0x20[0x10];
    std::uint64_t f30;
    std::uint32_t f38;
    std::uint8_t pad0x3c[0x4];
    std::uint8_t f40;
    std::uint8_t pad0x41[0x7];
    std::uint64_t f48;
    std::uint64_t f50;
    std::uint8_t f58;
    std::uint8_t pad0x59[0x7];
    std::uint64_t f60;
    std::uint8_t pad0x68[0x8];
    std::uint64_t f70;
    void* f78;
    void* f80;
    std::uint64_t f88;
    std::uint64_t f90;
    std::uint8_t pad0x98[0xf];
    std::uint8_t fa7;
    std::uint64_t fa8;
    std::uint8_t fb0;
};

struct sub_e87a470_rdi {
    void* f0[2];
    std::uint64_t f10;
    std::uint8_t pad0x18[0x18];
    std::uint8_t f30;
    std::uint8_t pad0x31[0xf];
    std::uint64_t f40;
    std::uint64_t f48;
};

struct sub_e87a470_rsi {
    void* f0[2];
    std::uint64_t f10;
};

struct sub_e87a470_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_e87a470_rcx, f0) == 0x0, "sub_0xe87a470 rcx+0x0 field");
static_assert(offsetof(sub_e87a470_rcx, f40) == 0x40, "sub_0xe87a470 rcx+0x40 field");
static_assert(offsetof(sub_e87a470_rcx, f48) == 0x48, "sub_0xe87a470 rcx+0x48 field");
static_assert(sizeof(sub_e87a470_rcx) >= 0x50, "sub_0xe87a470 rcx sizeof lower bound");

static_assert(offsetof(sub_e87a470_rdx, f0) == 0x0, "sub_0xe87a470 rdx+0x0 field");
static_assert(offsetof(sub_e87a470_rdx, f8) == 0x8, "sub_0xe87a470 rdx+0x8 field");
static_assert(offsetof(sub_e87a470_rdx, f18) == 0x18, "sub_0xe87a470 rdx+0x18 field");
static_assert(offsetof(sub_e87a470_rdx, f20) == 0x20, "sub_0xe87a470 rdx+0x20 field");
static_assert(offsetof(sub_e87a470_rdx, f60) == 0x60, "sub_0xe87a470 rdx+0x60 field");
static_assert(sizeof(sub_e87a470_rdx) >= 0x68, "sub_0xe87a470 rdx sizeof lower bound");

static_assert(offsetof(sub_e87a470_r8, f8) == 0x8, "sub_0xe87a470 r8+0x8 field");
static_assert(sizeof(sub_e87a470_r8) >= 0x10, "sub_0xe87a470 r8 sizeof lower bound");

static_assert(offsetof(sub_e87a470_rbp, f8) == 0x8, "sub_0xe87a470 rbp+0x8 field");
static_assert(offsetof(sub_e87a470_rbp, f18) == 0x18, "sub_0xe87a470 rbp+0x18 field");
static_assert(offsetof(sub_e87a470_rbp, f30) == 0x30, "sub_0xe87a470 rbp+0x30 field");
static_assert(offsetof(sub_e87a470_rbp, f38) == 0x38, "sub_0xe87a470 rbp+0x38 field");
static_assert(offsetof(sub_e87a470_rbp, f40) == 0x40, "sub_0xe87a470 rbp+0x40 field");
static_assert(offsetof(sub_e87a470_rbp, f48) == 0x48, "sub_0xe87a470 rbp+0x48 field");
static_assert(offsetof(sub_e87a470_rbp, f50) == 0x50, "sub_0xe87a470 rbp+0x50 field");
static_assert(offsetof(sub_e87a470_rbp, f58) == 0x58, "sub_0xe87a470 rbp+0x58 field");
static_assert(offsetof(sub_e87a470_rbp, f60) == 0x60, "sub_0xe87a470 rbp+0x60 field");
static_assert(offsetof(sub_e87a470_rbp, f70) == 0x70, "sub_0xe87a470 rbp+0x70 field");
static_assert(offsetof(sub_e87a470_rbp, f78) == 0x78, "sub_0xe87a470 rbp+0x78 field");
static_assert(offsetof(sub_e87a470_rbp, f80) == 0x80, "sub_0xe87a470 rbp+0x80 field");
static_assert(offsetof(sub_e87a470_rbp, f88) == 0x88, "sub_0xe87a470 rbp+0x88 field");
static_assert(offsetof(sub_e87a470_rbp, f90) == 0x90, "sub_0xe87a470 rbp+0x90 field");
static_assert(offsetof(sub_e87a470_rbp, fa7) == 0xa7, "sub_0xe87a470 rbp+0xa7 field");
static_assert(offsetof(sub_e87a470_rbp, fa8) == 0xa8, "sub_0xe87a470 rbp+0xa8 field");
static_assert(offsetof(sub_e87a470_rbp, fb0) == 0xb0, "sub_0xe87a470 rbp+0xb0 field");
static_assert(sizeof(sub_e87a470_rbp) >= 0xb1, "sub_0xe87a470 rbp sizeof lower bound");

static_assert(offsetof(sub_e87a470_rdi, f0) == 0x0, "sub_0xe87a470 rdi+0x0 field");
static_assert(offsetof(sub_e87a470_rdi, f10) == 0x10, "sub_0xe87a470 rdi+0x10 field");
static_assert(offsetof(sub_e87a470_rdi, f30) == 0x30, "sub_0xe87a470 rdi+0x30 field");
static_assert(offsetof(sub_e87a470_rdi, f40) == 0x40, "sub_0xe87a470 rdi+0x40 field");
static_assert(offsetof(sub_e87a470_rdi, f48) == 0x48, "sub_0xe87a470 rdi+0x48 field");
static_assert(sizeof(sub_e87a470_rdi) >= 0x50, "sub_0xe87a470 rdi sizeof lower bound");

static_assert(offsetof(sub_e87a470_rsi, f0) == 0x0, "sub_0xe87a470 rsi+0x0 field");
static_assert(offsetof(sub_e87a470_rsi, f10) == 0x10, "sub_0xe87a470 rsi+0x10 field");
static_assert(sizeof(sub_e87a470_rsi) >= 0x18, "sub_0xe87a470 rsi sizeof lower bound");

static_assert(offsetof(sub_e87a470_rsp, f20) == 0x20, "sub_0xe87a470 rsp+0x20 field");
static_assert(offsetof(sub_e87a470_rsp, f80) == 0x80, "sub_0xe87a470 rsp+0x80 field");
static_assert(sizeof(sub_e87a470_rsp) >= 0x81, "sub_0xe87a470 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx=a0 (source), rdx=a1 (output object), r8=a2 (list owner).
// Return value is a1 (rax=rbx at the epilogue).
void* sub_e87a470(void* a0, void* a1, void* a2);

} // namespace native::helpers
