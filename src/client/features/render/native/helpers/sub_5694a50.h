#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5694a50, reverse-engineered from the disassembly
// of [0x5694a50, 0x5694ce9), Minecraft Windows 1.26.62.01. Offsets/widths come
// straight from the instruction operands; field NAMES are inferred from the
// access pattern. One struct per base register that is dereferenced. Field
// f<hex> is at offset 0x<hex>. The structures are packed so every declared field
// sits exactly at its observed offset; sizeof is a lower bound because the real
// object may carry more padding.

// rcx / r12: frame-graph builder. Holds a pointer slot at +0x00, the vector
// begin iterator at +0x10, the end/capacity value at +0x18, the current node
// pointer at +0x58 and a flag at +0x60.
#pragma pack(push, 1)
struct sub_5694a50_rcx {
    void* f0;                    // +0x00: pointer slot
    std::uint8_t f8;             // +0x08: byte (address taken as &a0+8)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;                   // +0x10: vector begin iterator (R/W)
    std::uint64_t f18;           // +0x18: vector end/capacity value (R, compared as qword)
    std::uint8_t pad0x20[0x38];  // +0x20..+0x57 padding (no observed access)
    void* f58;                   // +0x58: current node pointer (R/W)
    std::uint8_t f60;            // +0x60: has-current flag (R/W)
};
#pragma pack(pop)

// rdx / rsi: input element. A std::string-like object at +0x00 (buffer at +0x10,
// size at +0x18) and several flagged sub-objects addressed by lea (+0x20, +0x268,
// +0x3C8, +0x3D8, +0x3E0, +0x3F0, +0x3F8, +0x408). Stride between elements is 0x2A8.
#pragma pack(push, 1)
struct sub_5694a50_rdx {
    void* f0;                    // +0x00: heap buffer pointer (R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;                   // +0x10: string buffer / SSO pointer (R)
    std::uint64_t f18;           // +0x18: string size (R, compared as qword)
    std::uint8_t f20;            // +0x20: address forwarded (R as address)
    std::uint8_t pad0x21[0x247]; // +0x21..+0x267 padding (no observed access)
    std::uint8_t f268;           // +0x268: address forwarded (R as address)
    std::uint8_t pad0x269[0x15f];// +0x269..+0x3c7 padding (no observed access)
    std::uint8_t f3c8;           // +0x3c8: flag byte (R)
    std::uint8_t pad0x3c9[0xf];  // +0x3c9..+0x3d7 padding (no observed access)
    std::uint8_t f3d8;           // +0x3d8: flag byte (R)
    std::uint8_t pad0x3d9[0x7];  // +0x3d9..+0x3df padding (no observed access)
    std::uint8_t f3e0;           // +0x3e0: flag byte (R)
    std::uint8_t pad0x3e1[0xf];  // +0x3e1..+0x3ef padding (no observed access)
    std::uint8_t f3f0;           // +0x3f0: flag byte (R)
    std::uint8_t pad0x3f1[0x7];  // +0x3f1..+0x3f7 padding (no observed access)
    std::uint8_t f3f8;           // +0x3f8: flag byte (R)
    std::uint8_t pad0x3f9[0xf];  // +0x3f9..+0x407 padding (no observed access)
    std::uint8_t f408;           // +0x408: flag byte (R)
};
#pragma pack(pop)

// r14: address of a1+0x268, forwarded by reference to callees (never dereferenced here).
#pragma pack(push, 1)
struct sub_5694a50_r14 {
    std::uint8_t f0;             // +0x00: byte
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;             // +0x08: byte
};
#pragma pack(pop)

// rax: freshly allocated control block. +0x00 vtable pointer, +0x08 size/count field.
#pragma pack(push, 1)
struct sub_5694a50_rax {
    void* f0;                    // +0x00: vtable pointer (W)
    void* f8;                    // +0x08: size / strong count (R/W)
};
#pragma pack(pop)

// rbp: stack frame slot.
#pragma pack(push, 1)
struct sub_5694a50_rbp {
    std::uint64_t f0;            // +0x00: frame slot (W)
};
#pragma pack(pop)

// rdi: control block seen from the release path (same object as sub_5694a50_rax).
#pragma pack(push, 1)
struct sub_5694a50_rdi {
    void* f0;                    // +0x00: vtable pointer (R)
    std::uint32_t f8;            // +0x08: strong count (RW)
    std::uint32_t fc;            // +0x0c: weak count (RW)
};
#pragma pack(pop)

// rsp: stack frame.
#pragma pack(push, 1)
struct sub_5694a50_rsp {
    std::uint8_t pad0x00[0x50];  // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;            // +0x50: frame slot (R)
};
#pragma pack(pop)

static_assert(offsetof(sub_5694a50_rcx, f0) == 0x0, "sub_0x5694a50 rcx+0x0 field");
static_assert(offsetof(sub_5694a50_rcx, f8) == 0x8, "sub_0x5694a50 rcx+0x8 field");
static_assert(offsetof(sub_5694a50_rcx, f10) == 0x10, "sub_0x5694a50 rcx+0x10 field");
static_assert(offsetof(sub_5694a50_rcx, f18) == 0x18, "sub_0x5694a50 rcx+0x18 field");
static_assert(offsetof(sub_5694a50_rcx, f58) == 0x58, "sub_0x5694a50 rcx+0x58 field");
static_assert(offsetof(sub_5694a50_rcx, f60) == 0x60, "sub_0x5694a50 rcx+0x60 field");
static_assert(sizeof(sub_5694a50_rcx) >= 0x61, "sub_0x5694a50 rcx sizeof lower bound");

static_assert(offsetof(sub_5694a50_rdx, f0) == 0x0, "sub_0x5694a50 rdx+0x0 field");
static_assert(offsetof(sub_5694a50_rdx, f10) == 0x10, "sub_0x5694a50 rdx+0x10 field");
static_assert(offsetof(sub_5694a50_rdx, f18) == 0x18, "sub_0x5694a50 rdx+0x18 field");
static_assert(offsetof(sub_5694a50_rdx, f20) == 0x20, "sub_0x5694a50 rdx+0x20 field");
static_assert(offsetof(sub_5694a50_rdx, f268) == 0x268, "sub_0x5694a50 rdx+0x268 field");
static_assert(offsetof(sub_5694a50_rdx, f3c8) == 0x3c8, "sub_0x5694a50 rdx+0x3c8 field");
static_assert(offsetof(sub_5694a50_rdx, f3d8) == 0x3d8, "sub_0x5694a50 rdx+0x3d8 field");
static_assert(offsetof(sub_5694a50_rdx, f3e0) == 0x3e0, "sub_0x5694a50 rdx+0x3e0 field");
static_assert(offsetof(sub_5694a50_rdx, f3f0) == 0x3f0, "sub_0x5694a50 rdx+0x3f0 field");
static_assert(offsetof(sub_5694a50_rdx, f3f8) == 0x3f8, "sub_0x5694a50 rdx+0x3f8 field");
static_assert(offsetof(sub_5694a50_rdx, f408) == 0x408, "sub_0x5694a50 rdx+0x408 field");
static_assert(sizeof(sub_5694a50_rdx) >= 0x409, "sub_0x5694a50 rdx sizeof lower bound");

static_assert(offsetof(sub_5694a50_r14, f0) == 0x0, "sub_0x5694a50 r14+0x0 field");
static_assert(offsetof(sub_5694a50_r14, f8) == 0x8, "sub_0x5694a50 r14+0x8 field");
static_assert(sizeof(sub_5694a50_r14) >= 0x9, "sub_0x5694a50 r14 sizeof lower bound");

static_assert(offsetof(sub_5694a50_rax, f0) == 0x0, "sub_0x5694a50 rax+0x0 field");
static_assert(offsetof(sub_5694a50_rax, f8) == 0x8, "sub_0x5694a50 rax+0x8 field");
static_assert(sizeof(sub_5694a50_rax) >= 0x10, "sub_0x5694a50 rax sizeof lower bound");

static_assert(offsetof(sub_5694a50_rbp, f0) == 0x0, "sub_0x5694a50 rbp+0x0 field");
static_assert(sizeof(sub_5694a50_rbp) >= 0x8, "sub_0x5694a50 rbp sizeof lower bound");

static_assert(offsetof(sub_5694a50_rdi, f0) == 0x0, "sub_0x5694a50 rdi+0x0 field");
static_assert(offsetof(sub_5694a50_rdi, f8) == 0x8, "sub_0x5694a50 rdi+0x8 field");
static_assert(offsetof(sub_5694a50_rdi, fc) == 0xc, "sub_0x5694a50 rdi+0xc field");
static_assert(sizeof(sub_5694a50_rdi) >= 0x10, "sub_0x5694a50 rdi sizeof lower bound");

static_assert(offsetof(sub_5694a50_rsp, f50) == 0x50, "sub_0x5694a50 rsp+0x50 field");
static_assert(sizeof(sub_5694a50_rsp) >= 0x51, "sub_0x5694a50 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = builder (a0), RDX = input element (a1),
// R8D = kind (1 selects the 0x308 node type, anything else the 0x2F0 type);
// returns RAX = the current node pointer (or null when the builder had none).
// 0x5694a50  push rbp; 0x5694a51  push r15; 0x5694a53  push r14; 0x5694a55  push r13
uintptr_t sub_5694a50(void* a0, void* a1, std::uint32_t a2);

} // namespace native::helpers
