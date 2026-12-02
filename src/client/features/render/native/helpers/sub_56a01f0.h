#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_56a01f0, reverse-engineered from the disassembly
// of [0x56a01f0, 0x56a04b6), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands; names describe the
// access pattern (frame-graph builder, input descriptor, shared node, control block).
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// The structures are packed so every declared field sits exactly at its observed
// offset; sizeof is a lower bound because the real object may carry more padding.

// rcx / r12: frame-graph builder. std::vector<shared_ptr> at +0x08 (begin/end/
// capacity), the current node at +0x58 and a has-current flag at +0x60.
#pragma pack(push, 1)
struct sub_56a01f0_rcx {
    void* f0;                    // +0x00: no observed access in this function
    void* f8;                    // +0x08: vector begin (address taken 0x56a0213)
    void* f10;                   // +0x10: vector end (R 0x56a02ad, 0x56a0350; RW 0x56a0367, 0x56a0373)
    void* f18;                   // +0x18: vector capacity (R 0x56a02b2, 0x56a0355)
    std::uint8_t pad0x20[0x38];  // +0x20..+0x57
    void* f58;                   // +0x58: current node (W 0x56a037c; R 0x56a03a0, 0x56a0425; W 0x56a042d)
    std::uint8_t f60;            // +0x60: has-current flag (W 0x56a036d; R 0x56a041f)
};
#pragma pack(pop)

// rdx / rsi: input descriptor. A std::string at +0x00 (buffer/size/capacity), two
// sub-objects whose addresses are forwarded (+0x20, +0x268), an id at +0x2A8, a
// second std::string at +0x2B0 and a sub-object at +0x2D8.
#pragma pack(push, 1)
struct sub_56a01f0_rdx {
    void* f0;                    // +0x00: first string buffer / SSO (R 0x56a0283, 0x56a0326)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f
    std::uint64_t f10;           // +0x10: first string size (R 0x56a0275, 0x56a0318)
    std::uint64_t f18;           // +0x18: first string capacity (R 0x56a0279, 0x56a031c)
    std::uint8_t f20;            // +0x20: descriptor forwarded as r9 (address 0x56a0217)
    std::uint8_t pad0x21[0x247]; // +0x21..+0x267
    std::uint8_t f268;           // +0x268: descriptor forwarded as rdx (address 0x56a021b)
    std::uint8_t pad0x269[0x3f]; // +0x269..+0x2a7
    std::uint64_t f2a8;          // +0x2a8: node id (R as qword 0x56a040c)
    void* f2b0;                  // +0x2b0: second string buffer / SSO (R 0x56a03be)
    std::uint8_t pad0x2b8[0x8];  // +0x2b8..+0x2bf
    std::uint64_t f2c0;          // +0x2c0: second string size (R 0x56a03ad)
    std::uint64_t f2c8;          // +0x2c8: second string capacity (R 0x56a03b4)
    std::uint8_t pad0x2d0[0x8];  // +0x2d0..+0x2d7
    std::uint8_t f2d8;           // +0x2d8: descriptor forwarded as rdx (address 0x56a0381)
};
#pragma pack(pop)

// r14: shared node payload (lives at control-block + 0x10). A std::string at
// +0x10 (buffer/size/capacity), the id at +0x08 and a zeroed field at +0x30.
#pragma pack(push, 1)
struct sub_56a01f0_r14 {
    std::uint8_t f0;             // +0x00: no observed access in this function
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07
    std::uint64_t f8;            // +0x08: node id (W 0x56a040f)
    void* f10;                   // +0x10: string buffer (R 0x56a03ce, 0x56a03f2)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f
    std::uint64_t f20;           // +0x20: string size (W 0x56a03f6)
    void* f28;                   // +0x28: string capacity (R 0x56a03d2)
    std::uint64_t f30;           // +0x30: zeroed (W 0x56a0413)
};
#pragma pack(pop)

// rax / r13: MSVC shared_ptr control block (single allocation with the node).
// +0x00 vtable, +0x08 strong count, +0x0c weak count, +0x10 node payload.
#pragma pack(push, 1)
struct sub_56a01f0_rax {
    void* f0;                    // +0x00: control-block vtable (W 0x56a026d, 0x56a0310; R 0x56a046d, 0x56a0486)
    std::uint32_t f8;            // +0x08: strong count (W 0x56a025e, 0x56a0301; RW 0x56a0460)
    std::uint32_t fc;            // +0x0c: weak count (RW 0x56a0479)
    std::uint8_t pad0x10[0x48];  // +0x10..+0x57
    void* f58;                   // +0x58: no observed access in this function
};
#pragma pack(pop)

// rdi: control block seen from the release path (same object as sub_56a01f0_rax).
#pragma pack(push, 1)
struct sub_56a01f0_rdi {
    void* f0;                    // +0x00: vtable (R 0x56a046a, 0x56a0483)
    std::uint32_t f8;            // +0x08: strong count (RW 0x56a0460)
    std::uint32_t fc;            // +0x0c: weak count (RW 0x56a0479)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56a01f0_rbp {
    std::uint64_t f0;            // +0x00: frame slot (W 0x56a0205)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56a01f0_rbx {
    std::uint8_t pad0x00[0x58];  // +0x00..+0x57
    void* f58;                   // +0x58: no observed access in this function
    std::uint8_t f60;            // +0x60: no observed access in this function
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56a01f0_rsp {
    std::uint8_t pad0x00[0x50];  // +0x00..+0x4f
    std::uint8_t f50;            // +0x50: frame slot
};
#pragma pack(pop)

static_assert(offsetof(sub_56a01f0_rcx, f0) == 0x0, "sub_0x56a01f0 rcx+0x0 field");
static_assert(offsetof(sub_56a01f0_rcx, f8) == 0x8, "sub_0x56a01f0 rcx+0x8 field");
static_assert(offsetof(sub_56a01f0_rcx, f10) == 0x10, "sub_0x56a01f0 rcx+0x10 field");
static_assert(offsetof(sub_56a01f0_rcx, f18) == 0x18, "sub_0x56a01f0 rcx+0x18 field");
static_assert(offsetof(sub_56a01f0_rcx, f58) == 0x58, "sub_0x56a01f0 rcx+0x58 field");
static_assert(offsetof(sub_56a01f0_rcx, f60) == 0x60, "sub_0x56a01f0 rcx+0x60 field");
static_assert(sizeof(sub_56a01f0_rcx) >= 0x61, "sub_0x56a01f0 rcx sizeof lower bound");

static_assert(offsetof(sub_56a01f0_rdx, f0) == 0x0, "sub_0x56a01f0 rdx+0x0 field");
static_assert(offsetof(sub_56a01f0_rdx, f10) == 0x10, "sub_0x56a01f0 rdx+0x10 field");
static_assert(offsetof(sub_56a01f0_rdx, f18) == 0x18, "sub_0x56a01f0 rdx+0x18 field");
static_assert(offsetof(sub_56a01f0_rdx, f20) == 0x20, "sub_0x56a01f0 rdx+0x20 field");
static_assert(offsetof(sub_56a01f0_rdx, f268) == 0x268, "sub_0x56a01f0 rdx+0x268 field");
static_assert(offsetof(sub_56a01f0_rdx, f2a8) == 0x2a8, "sub_0x56a01f0 rdx+0x2a8 field");
static_assert(offsetof(sub_56a01f0_rdx, f2b0) == 0x2b0, "sub_0x56a01f0 rdx+0x2b0 field");
static_assert(offsetof(sub_56a01f0_rdx, f2c0) == 0x2c0, "sub_0x56a01f0 rdx+0x2c0 field");
static_assert(offsetof(sub_56a01f0_rdx, f2c8) == 0x2c8, "sub_0x56a01f0 rdx+0x2c8 field");
static_assert(offsetof(sub_56a01f0_rdx, f2d8) == 0x2d8, "sub_0x56a01f0 rdx+0x2d8 field");
static_assert(sizeof(sub_56a01f0_rdx) >= 0x2d9, "sub_0x56a01f0 rdx sizeof lower bound");

static_assert(offsetof(sub_56a01f0_r14, f0) == 0x0, "sub_0x56a01f0 r14+0x0 field");
static_assert(offsetof(sub_56a01f0_r14, f8) == 0x8, "sub_0x56a01f0 r14+0x8 field");
static_assert(offsetof(sub_56a01f0_r14, f10) == 0x10, "sub_0x56a01f0 r14+0x10 field");
static_assert(offsetof(sub_56a01f0_r14, f20) == 0x20, "sub_0x56a01f0 r14+0x20 field");
static_assert(offsetof(sub_56a01f0_r14, f28) == 0x28, "sub_0x56a01f0 r14+0x28 field");
static_assert(offsetof(sub_56a01f0_r14, f30) == 0x30, "sub_0x56a01f0 r14+0x30 field");
static_assert(sizeof(sub_56a01f0_r14) >= 0x38, "sub_0x56a01f0 r14 sizeof lower bound");

static_assert(offsetof(sub_56a01f0_rax, f0) == 0x0, "sub_0x56a01f0 rax+0x0 field");
static_assert(offsetof(sub_56a01f0_rax, f8) == 0x8, "sub_0x56a01f0 rax+0x8 field");
static_assert(offsetof(sub_56a01f0_rax, fc) == 0xc, "sub_0x56a01f0 rax+0xc field");
static_assert(offsetof(sub_56a01f0_rax, f58) == 0x58, "sub_0x56a01f0 rax+0x58 field");
static_assert(sizeof(sub_56a01f0_rax) >= 0x60, "sub_0x56a01f0 rax sizeof lower bound");

static_assert(offsetof(sub_56a01f0_rdi, f0) == 0x0, "sub_0x56a01f0 rdi+0x0 field");
static_assert(offsetof(sub_56a01f0_rdi, f8) == 0x8, "sub_0x56a01f0 rdi+0x8 field");
static_assert(offsetof(sub_56a01f0_rdi, fc) == 0xc, "sub_0x56a01f0 rdi+0xc field");
static_assert(sizeof(sub_56a01f0_rdi) >= 0x10, "sub_0x56a01f0 rdi sizeof lower bound");

static_assert(offsetof(sub_56a01f0_rbp, f0) == 0x0, "sub_0x56a01f0 rbp+0x0 field");
static_assert(sizeof(sub_56a01f0_rbp) >= 0x8, "sub_0x56a01f0 rbp sizeof lower bound");

static_assert(offsetof(sub_56a01f0_rbx, f58) == 0x58, "sub_0x56a01f0 rbx+0x58 field");
static_assert(offsetof(sub_56a01f0_rbx, f60) == 0x60, "sub_0x56a01f0 rbx+0x60 field");
static_assert(sizeof(sub_56a01f0_rbx) >= 0x61, "sub_0x56a01f0 rbx sizeof lower bound");

static_assert(offsetof(sub_56a01f0_rsp, f50) == 0x50, "sub_0x56a01f0 rsp+0x50 field");
static_assert(sizeof(sub_56a01f0_rsp) >= 0x51, "sub_0x56a01f0 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx = frame-graph builder, rdx = input descriptor,
// r8d = kind (1 selects the 0x308 node type, anything else the 0x2F0 type);
// returns rax = the current node pointer (or null when the builder had none).
// 0x56a01f0  push rbp; 0x56a01f1  push r15; 0x56a01f3  push r14; 0x56a01f5  push r13
void* sub_56a01f0(void* builder, void* input, std::uint32_t kind);

} // namespace native::helpers
