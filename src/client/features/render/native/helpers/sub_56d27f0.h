#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_56d27f0, reverse-engineered from the disassembly
// of [0x56d27f0, 0x56d2ab6), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. Field NAMES are inferred from the
// access pattern (builder / input / shared control block / shared node).
// One struct per base register that is dereferenced (rcx a0, rdx a1, r13 control
// block, r14 node payload, rdi control block). Field f<hex> is at offset 0x<hex>.
// The structures are packed so every declared field sits exactly at its observed
// offset; sizeof is a lower bound because the real object may carry more padding.

// rcx / r12: frame-graph builder. Holds the std::vector<shared_ptr> at +0x08
// (begin/end/capacity), the current node pointer at +0x58 and a flag at +0x60.
#pragma pack(push, 1)
struct sub_56d27f0_rcx {
    void* f0;                    // +0x00: no observed access
    void* f8;                    // +0x08: vector begin (passed as vector this at 0x56d28c1)
    void* f10;                   // +0x10: vector end   (R 0x56d28ad, 0x56d2950, 0x56d2973; W 0x56d2967)
    void* f18;                   // +0x18: vector capacity (R 0x56d28b2, 0x56d2955)
    std::uint8_t pad0x20[0x38];  // +0x20..+0x57
    void* f58;                   // +0x58: current node (W 0x56d297c, R 0x56d2a25, W 0x56d2a2d)
    std::uint8_t f60;            // +0x60: has-current flag (W 0x56d296d, R 0x56d2a1f)
};
#pragma pack(pop)

// rdx / rsi: input descriptor. A std::string at +0x00 (buffer/size/capacity),
// two sub-objects whose addresses are forwarded (+0x20, +0x90, +0x100) and a
// second std::string at +0xD8 (buffer/size/capacity) plus a value at +0xD0.
#pragma pack(push, 1)
struct sub_56d27f0_rdx {
    void* f0;                    // +0x00: string buffer / SSO storage (R 0x56d2883, 0x56d2926)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f
    std::uint64_t f10;           // +0x10: string size (R 0x56d2875, 0x56d2918)
    std::uint64_t f18;           // +0x18: string capacity (R 0x56d2879, 0x56d291c)
    std::uint8_t f20;            // +0x20: address forwarded (R as address 0x56d2817)
    std::uint8_t pad0x21[0x6f];  // +0x21..+0x8f
    std::uint8_t f90;            // +0x90: address forwarded (R as address 0x56d281b)
    std::uint8_t pad0x91[0x3f];  // +0x91..+0xcf
    std::uint64_t fd0;           // +0xd0: value copied to node+0x08 (R 0x56d2a0c)
    void* fd8;                   // +0xd8: second string buffer (R 0x56d29be)
    std::uint8_t pad0xe0[0x8];   // +0xe0..+0xe7
    std::uint64_t fe8;           // +0xe8: second string size (R 0x56d29ad)
    std::uint64_t ff0;           // +0xf0: second string capacity (R 0x56d29b4)
    std::uint8_t pad0xf8[0x8];   // +0xf8..+0xff
    std::uint8_t f100;           // +0x100: address forwarded (R as address 0x56d2981)
};
#pragma pack(pop)

// r13 / rax: MSVC shared_ptr control block (single allocation with the node).
// +0x00 vtable, +0x08 strong count, +0x0c weak count, +0x10 node payload.
#pragma pack(push, 1)
struct sub_56d27f0_rax {
    void* f0;                    // +0x00: control-block vtable (W 0x56d286d, 0x56d2910; R 0x56d2a6a, 0x56d2a83)
    std::uint32_t f8;            // +0x08: strong count (W 0x56d285e, 0x56d2901; RW 0x56d2a60)
    std::uint32_t fc;            // +0x0c: weak count (RW 0x56d2a79)
    std::uint8_t pad0x10[0x48];  // +0x10..+0x57
    void* f58;                   // +0x58: no observed access in this function
};
#pragma pack(pop)

// r14: shared node payload (lives at control-block + 0x10). A std::string at
// +0x10 (buffer/size/capacity) plus an id at +0x08 and a zeroed field at +0x30.
#pragma pack(push, 1)
struct sub_56d27f0_r14 {
    std::uint8_t f0;             // +0x00: no observed access
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07
    std::uint64_t f8;            // +0x08: id copied from input +0xd0 (W 0x56d2a0f)
    void* f10;                   // +0x10: string buffer (R 0x56d29ce, 0x56d29f2)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f
    std::uint64_t f20;           // +0x20: string size (W 0x56d29f6)
    void* f28;                   // +0x28: string capacity (R 0x56d29d2)
    std::uint64_t f30;           // +0x30: zeroed (W 0x56d2a13)
};
#pragma pack(pop)

// rdi: control block seen from the release path (same object as sub_56d27f0_rax).
#pragma pack(push, 1)
struct sub_56d27f0_rdi {
    void* f0;                    // +0x00: vtable (R 0x56d2a6a, 0x56d2a83)
    std::uint32_t f8;            // +0x08: strong count (RW 0x56d2a60)
    std::uint32_t fc;            // +0x0c: weak count (RW 0x56d2a79)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56d27f0_rbp {
    std::uint64_t f0;            // +0x00: frame slot (W 0x56d2805)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56d27f0_rbx {
    std::uint8_t pad0x00[0x58];  // +0x00..+0x57
    void* f58;                   // +0x58: no observed access in this function
    std::uint8_t f60;            // +0x60: no observed access in this function
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56d27f0_rsp {
    std::uint8_t pad0x00[0x50];  // +0x00..+0x4f
    std::uint8_t f50;            // +0x50: frame slot
};
#pragma pack(pop)

static_assert(offsetof(sub_56d27f0_rcx, f0) == 0x0, "sub_0x56d27f0 rcx+0x0 field");
static_assert(offsetof(sub_56d27f0_rcx, f8) == 0x8, "sub_0x56d27f0 rcx+0x8 field");
static_assert(offsetof(sub_56d27f0_rcx, f10) == 0x10, "sub_0x56d27f0 rcx+0x10 field");
static_assert(offsetof(sub_56d27f0_rcx, f18) == 0x18, "sub_0x56d27f0 rcx+0x18 field");
static_assert(offsetof(sub_56d27f0_rcx, f58) == 0x58, "sub_0x56d27f0 rcx+0x58 field");
static_assert(offsetof(sub_56d27f0_rcx, f60) == 0x60, "sub_0x56d27f0 rcx+0x60 field");
static_assert(sizeof(sub_56d27f0_rcx) >= 0x61, "sub_0x56d27f0 rcx sizeof lower bound");

static_assert(offsetof(sub_56d27f0_rdx, f0) == 0x0, "sub_0x56d27f0 rdx+0x0 field");
static_assert(offsetof(sub_56d27f0_rdx, f10) == 0x10, "sub_0x56d27f0 rdx+0x10 field");
static_assert(offsetof(sub_56d27f0_rdx, f18) == 0x18, "sub_0x56d27f0 rdx+0x18 field");
static_assert(offsetof(sub_56d27f0_rdx, f20) == 0x20, "sub_0x56d27f0 rdx+0x20 field");
static_assert(offsetof(sub_56d27f0_rdx, f90) == 0x90, "sub_0x56d27f0 rdx+0x90 field");
static_assert(offsetof(sub_56d27f0_rdx, fd0) == 0xd0, "sub_0x56d27f0 rdx+0xd0 field");
static_assert(offsetof(sub_56d27f0_rdx, fd8) == 0xd8, "sub_0x56d27f0 rdx+0xd8 field");
static_assert(offsetof(sub_56d27f0_rdx, fe8) == 0xe8, "sub_0x56d27f0 rdx+0xe8 field");
static_assert(offsetof(sub_56d27f0_rdx, ff0) == 0xf0, "sub_0x56d27f0 rdx+0xf0 field");
static_assert(offsetof(sub_56d27f0_rdx, f100) == 0x100, "sub_0x56d27f0 rdx+0x100 field");
static_assert(sizeof(sub_56d27f0_rdx) >= 0x101, "sub_0x56d27f0 rdx sizeof lower bound");

static_assert(offsetof(sub_56d27f0_rax, f0) == 0x0, "sub_0x56d27f0 rax+0x0 field");
static_assert(offsetof(sub_56d27f0_rax, f8) == 0x8, "sub_0x56d27f0 rax+0x8 field");
static_assert(offsetof(sub_56d27f0_rax, fc) == 0xc, "sub_0x56d27f0 rax+0xc field");
static_assert(offsetof(sub_56d27f0_rax, f58) == 0x58, "sub_0x56d27f0 rax+0x58 field");
static_assert(sizeof(sub_56d27f0_rax) >= 0x60, "sub_0x56d27f0 rax sizeof lower bound");

static_assert(offsetof(sub_56d27f0_r14, f0) == 0x0, "sub_0x56d27f0 r14+0x0 field");
static_assert(offsetof(sub_56d27f0_r14, f8) == 0x8, "sub_0x56d27f0 r14+0x8 field");
static_assert(offsetof(sub_56d27f0_r14, f10) == 0x10, "sub_0x56d27f0 r14+0x10 field");
static_assert(offsetof(sub_56d27f0_r14, f20) == 0x20, "sub_0x56d27f0 r14+0x20 field");
static_assert(offsetof(sub_56d27f0_r14, f28) == 0x28, "sub_0x56d27f0 r14+0x28 field");
static_assert(offsetof(sub_56d27f0_r14, f30) == 0x30, "sub_0x56d27f0 r14+0x30 field");
static_assert(sizeof(sub_56d27f0_r14) >= 0x38, "sub_0x56d27f0 r14 sizeof lower bound");

static_assert(offsetof(sub_56d27f0_rdi, f0) == 0x0, "sub_0x56d27f0 rdi+0x0 field");
static_assert(offsetof(sub_56d27f0_rdi, f8) == 0x8, "sub_0x56d27f0 rdi+0x8 field");
static_assert(offsetof(sub_56d27f0_rdi, fc) == 0xc, "sub_0x56d27f0 rdi+0xc field");
static_assert(sizeof(sub_56d27f0_rdi) >= 0x10, "sub_0x56d27f0 rdi sizeof lower bound");

static_assert(offsetof(sub_56d27f0_rbp, f0) == 0x0, "sub_0x56d27f0 rbp+0x0 field");
static_assert(sizeof(sub_56d27f0_rbp) >= 0x8, "sub_0x56d27f0 rbp sizeof lower bound");

static_assert(offsetof(sub_56d27f0_rbx, f58) == 0x58, "sub_0x56d27f0 rbx+0x58 field");
static_assert(offsetof(sub_56d27f0_rbx, f60) == 0x60, "sub_0x56d27f0 rbx+0x60 field");
static_assert(sizeof(sub_56d27f0_rbx) >= 0x61, "sub_0x56d27f0 rbx sizeof lower bound");

static_assert(offsetof(sub_56d27f0_rsp, f50) == 0x50, "sub_0x56d27f0 rsp+0x50 field");
static_assert(sizeof(sub_56d27f0_rsp) >= 0x51, "sub_0x56d27f0 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx = builder, rdx = input, r8d = kind (1 selects the 0x130
// node type, anything else the 0x118 type); returns rax = the current node pointer
// (or null when the builder had no current node).
// 0x56d27f0  push rbp; 0x56d27f1  push r15; 0x56d27f3  push r14; 0x56d27f5  push r13
void* sub_56d27f0(void* builder, void* input, std::uint32_t kind);

} // namespace native::helpers
