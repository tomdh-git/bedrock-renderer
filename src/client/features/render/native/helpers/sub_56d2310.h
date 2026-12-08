#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_56d2310, reverse-engineered from the disassembly
// of [0x56d2310, 0x56d25e7), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. Field NAMES are inferred from the
// access pattern (builder / input descriptor / shared control block / shared node).
// One struct per base register that is dereferenced (rcx a0, rdx a1, r13 control
// block, r14 node payload, rdi control block). Field f<hex> is at offset 0x<hex>.
// The structures are packed so every declared field sits exactly at its observed
// offset; sizeof is a lower bound because the real object may carry more padding.

// rcx / r12: frame-graph builder. Holds the std::vector<shared_ptr> at +0x08
// (begin/end/capacity), the current node pointer at +0x58 and a flag at +0x60.
#pragma pack(push, 1)
struct sub_56d2310_rcx {
    void* f0;                    // +0x00: vtable (no observed access in this function)
    void* f8;                    // +0x08: vector begin (passed as vector this at 0x56d2333)
    void* f10;                   // +0x10: vector end   (R 0x56d23cd, 0x56d2470; W 0x56d2487, R 0x56d2493)
    void* f18;                   // +0x18: vector capacity (R 0x56d23d2, 0x56d2475)
    std::uint8_t pad0x20[0x38];  // +0x20..+0x57
    void* f58;                   // +0x58: current node (W 0x56d249c)
    std::uint8_t f60;            // +0x60: has-current flag (W 0x56d248d)
};
#pragma pack(pop)

// rdx / rsi: input descriptor. A std::string at +0x00 (buffer/size/capacity),
// sub-objects whose addresses are forwarded (+0x20, +0x90, +0x100, +0x128) and a
// second std::string at +0xD8 (buffer/size/capacity) plus a value at +0xD0.
#pragma pack(push, 1)
struct sub_56d2310_rdx {
    void* f0;                    // +0x00: string buffer / SSO storage (R 0x56d23a3, 0x56d2446)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f
    std::uint64_t f10;           // +0x10: string size (R 0x56d2395, 0x56d2438)
    std::uint64_t f18;           // +0x18: string capacity (R 0x56d2399, 0x56d243c)
    std::uint8_t f20;            // +0x20: address forwarded (R as address 0x56d2337, width unproven)
    std::uint8_t pad0x21[0x6f];  // +0x21..+0x8f
    std::uint8_t f90;            // +0x90: address forwarded (R as address 0x56d233b, width unproven)
    std::uint8_t pad0x91[0x3f];  // +0x91..+0xcf
    std::uint64_t fd0;           // +0xd0: value copied to node+0x08 (R 0x56d24d1 via r14->f8)
    void* fd8;                   // +0xd8: second string buffer (R 0x56d24ef)
    std::uint8_t pad0xe0[0x8];   // +0xe0..+0xe7
    std::uint64_t fe8;           // +0xe8: second string size (R 0x56d24de)
    std::uint64_t ff0;           // +0xf0: second string capacity (R 0x56d24e5)
    std::uint8_t pad0xf8[0x8];   // +0xf8..+0xff
    std::uint8_t f100;           // +0x100: address forwarded (R as address 0x56d24b5, width unproven)
    std::uint8_t pad0x101[0x27]; // +0x101..+0x127
    std::uint8_t f128;           // +0x128: address forwarded (R as address 0x56d24a1, width unproven)
};
#pragma pack(pop)

// r13 / rax: MSVC shared_ptr control block (single allocation with the node).
// +0x00 vtable, +0x08 strong count (packed with weak at +0x0c), +0x10 node payload.
#pragma pack(push, 1)
struct sub_56d2310_rax {
    void* f0;                    // +0x00: control-block vtable (W 0x56d238d, 0x56d2430; R 0x56d253d, 0x56d259e)
    std::uint64_t f8;            // +0x08: strong count (W 0x56d237e, 0x56d2421; R 0x56d2356, 0x56d23f9, 0x56d25b7)
    std::uint8_t pad0x10[0x48];  // +0x10..+0x57
    void* f58;                   // +0x58: no observed access in this function
};
#pragma pack(pop)

// r14: shared node payload (lives at control-block + 0x10). A std::string at
// +0x10 (buffer/size/capacity) plus an id at +0x08 and a zeroed field at +0x30.
#pragma pack(push, 1)
struct sub_56d2310_r14 {
    std::uint8_t f0;             // +0x00: no observed access
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07
    std::uint64_t f8;            // +0x08: id copied from input +0xd0 (W 0x56d2480, R 0x56d24d5, W 0x56d2540)
    void* f10;                   // +0x10: string buffer (R 0x56d24ff, 0x56d2523)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f
    std::uint64_t f20;           // +0x20: string size (W 0x56d2527)
    void* f28;                   // +0x28: string capacity (R 0x56d2503)
    std::uint64_t f30;           // +0x30: zeroed (W 0x56d2544)
};
#pragma pack(pop)

// rdi: control block seen from the release path (same object as sub_56d2310_rax).
#pragma pack(push, 1)
struct sub_56d2310_rdi {
    void* f0;                    // +0x00: vtable (R 0x56d259b, 0x56d25b4)
    std::uint32_t f8;            // +0x08: strong count (RW 0x56d2591)
    std::uint32_t fc;            // +0x0c: weak count (RW 0x56d25aa)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56d2310_rbp {
    std::uint64_t f0;            // +0x00: frame slot (W 0x56d2325)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56d2310_rbx {
    std::uint8_t pad0x00[0x58];  // +0x00..+0x57
    void* f58;                   // +0x58: no observed access in this function
    std::uint8_t f60;            // +0x60: no observed access in this function
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56d2310_rsp {
    std::uint8_t pad0x00[0x50];  // +0x00..+0x4f
    std::uint8_t f50;            // +0x50: frame slot
};
#pragma pack(pop)

static_assert(offsetof(sub_56d2310_rcx, f0) == 0x0, "sub_0x56d2310 rcx+0x0 field");
static_assert(offsetof(sub_56d2310_rcx, f8) == 0x8, "sub_0x56d2310 rcx+0x8 field");
static_assert(offsetof(sub_56d2310_rcx, f10) == 0x10, "sub_0x56d2310 rcx+0x10 field");
static_assert(offsetof(sub_56d2310_rcx, f18) == 0x18, "sub_0x56d2310 rcx+0x18 field");
static_assert(offsetof(sub_56d2310_rcx, f58) == 0x58, "sub_0x56d2310 rcx+0x58 field");
static_assert(offsetof(sub_56d2310_rcx, f60) == 0x60, "sub_0x56d2310 rcx+0x60 field");
static_assert(sizeof(sub_56d2310_rcx) >= 0x61, "sub_0x56d2310 rcx sizeof lower bound");

static_assert(offsetof(sub_56d2310_rdx, f0) == 0x0, "sub_0x56d2310 rdx+0x0 field");
static_assert(offsetof(sub_56d2310_rdx, f10) == 0x10, "sub_0x56d2310 rdx+0x10 field");
static_assert(offsetof(sub_56d2310_rdx, f18) == 0x18, "sub_0x56d2310 rdx+0x18 field");
static_assert(offsetof(sub_56d2310_rdx, f20) == 0x20, "sub_0x56d2310 rdx+0x20 field");
static_assert(offsetof(sub_56d2310_rdx, f90) == 0x90, "sub_0x56d2310 rdx+0x90 field");
static_assert(offsetof(sub_56d2310_rdx, fd0) == 0xd0, "sub_0x56d2310 rdx+0xd0 field");
static_assert(offsetof(sub_56d2310_rdx, fd8) == 0xd8, "sub_0x56d2310 rdx+0xd8 field");
static_assert(offsetof(sub_56d2310_rdx, fe8) == 0xe8, "sub_0x56d2310 rdx+0xe8 field");
static_assert(offsetof(sub_56d2310_rdx, ff0) == 0xf0, "sub_0x56d2310 rdx+0xf0 field");
static_assert(offsetof(sub_56d2310_rdx, f100) == 0x100, "sub_0x56d2310 rdx+0x100 field");
static_assert(offsetof(sub_56d2310_rdx, f128) == 0x128, "sub_0x56d2310 rdx+0x128 field");
static_assert(sizeof(sub_56d2310_rdx) >= 0x129, "sub_0x56d2310 rdx sizeof lower bound");

static_assert(offsetof(sub_56d2310_rax, f0) == 0x0, "sub_0x56d2310 rax+0x0 field");
static_assert(offsetof(sub_56d2310_rax, f8) == 0x8, "sub_0x56d2310 rax+0x8 field");
static_assert(offsetof(sub_56d2310_rax, f58) == 0x58, "sub_0x56d2310 rax+0x58 field");
static_assert(sizeof(sub_56d2310_rax) >= 0x60, "sub_0x56d2310 rax sizeof lower bound");

static_assert(offsetof(sub_56d2310_r14, f0) == 0x0, "sub_0x56d2310 r14+0x0 field");
static_assert(offsetof(sub_56d2310_r14, f8) == 0x8, "sub_0x56d2310 r14+0x8 field");
static_assert(offsetof(sub_56d2310_r14, f10) == 0x10, "sub_0x56d2310 r14+0x10 field");
static_assert(offsetof(sub_56d2310_r14, f20) == 0x20, "sub_0x56d2310 r14+0x20 field");
static_assert(offsetof(sub_56d2310_r14, f28) == 0x28, "sub_0x56d2310 r14+0x28 field");
static_assert(offsetof(sub_56d2310_r14, f30) == 0x30, "sub_0x56d2310 r14+0x30 field");
static_assert(sizeof(sub_56d2310_r14) >= 0x38, "sub_0x56d2310 r14 sizeof lower bound");

static_assert(offsetof(sub_56d2310_rdi, f0) == 0x0, "sub_0x56d2310 rdi+0x0 field");
static_assert(offsetof(sub_56d2310_rdi, f8) == 0x8, "sub_0x56d2310 rdi+0x8 field");
static_assert(offsetof(sub_56d2310_rdi, fc) == 0xc, "sub_0x56d2310 rdi+0xc field");
static_assert(sizeof(sub_56d2310_rdi) >= 0x10, "sub_0x56d2310 rdi sizeof lower bound");

static_assert(offsetof(sub_56d2310_rbp, f0) == 0x0, "sub_0x56d2310 rbp+0x0 field");
static_assert(sizeof(sub_56d2310_rbp) >= 0x8, "sub_0x56d2310 rbp sizeof lower bound");

static_assert(offsetof(sub_56d2310_rbx, f58) == 0x58, "sub_0x56d2310 rbx+0x58 field");
static_assert(offsetof(sub_56d2310_rbx, f60) == 0x60, "sub_0x56d2310 rbx+0x60 field");
static_assert(sizeof(sub_56d2310_rbx) >= 0x61, "sub_0x56d2310 rbx sizeof lower bound");

static_assert(offsetof(sub_56d2310_rsp, f50) == 0x50, "sub_0x56d2310 rsp+0x50 field");
static_assert(sizeof(sub_56d2310_rsp) >= 0x51, "sub_0x56d2310 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx = builder, rdx = input, r8d = kind (1 selects the 0x130
// node type, anything else the 0x118 type); returns rax = the current node pointer
// (or null when the builder had no current node).
// 0x56d2310  push rbp; 0x56d2311  push r15; 0x56d2313  push r14; 0x56d2315  push r13
void* sub_56d2310(void* builder, void* input, std::uint32_t kind);

} // namespace native::helpers
