#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_66a0f60, recovered from the disassembly of
// [0x66a0f60, 0x66a131a), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands. Structs are packed so
// each declared field sits exactly at its observed offset; offsetof() matches the
// operand. sizeof is therefore a lower bound (the real object may carry alignment
// padding).

// Output object written through rcx (a0) and returned in rax.
#pragma pack(push, 1)
struct sub_66a0f60_rcx {
    void*     f0;         // +0x00  result header pointer, written from *(*(a1))
    std::uint64_t f8[2];  // +0x08  zeroed in pairs (movups)
    std::uint64_t f18[2]; // +0x18  zeroed in pairs (movups)
    std::uint8_t  f28;    // +0x28  address taken (lea r15+0x28), destination slot
    std::uint8_t  pad0x29[0xf];
    std::uint8_t  f38;    // +0x38  written 0
    std::uint8_t  pad0x39[0x7];
    std::uint32_t f40;    // +0x40  written 0 then a5
    std::uint8_t  pad0x44[0x4];
    std::uint64_t f48;    // +0x48  written 0 then item count
    void*     f50;        // +0x50  owner pointer (a1)
};
#pragma pack(pop)

// rdx (a1): a pointer whose target is itself dereferenced once.
#pragma pack(push, 1)
struct sub_66a0f60_rdx {
    void* f0;             // +0x00  *(a1)
};
#pragma pack(pop)

// r8 (a2): source smart pointer plus leading discriminator.
#pragma pack(push, 1)
struct sub_66a0f60_r8 {
    void*     f0;         // +0x00  leading u32 discriminator (word read)
    std::uint32_t f8;     // +0x08  control-block strong count
    std::uint32_t fc;     // +0x0c  control-block weak count
    std::uint8_t pad0x10[0x38];
    void*     f48;        // +0x48  smart-pointer payload
    void*     f50;        // +0x50  smart-pointer control block
};
#pragma pack(pop)

// r9 (a3): view holding a node pointer plus a refcounted control block.
#pragma pack(push, 1)
struct sub_66a0f60_r9 {
    void*     f0;         // +0x00  node pointer
    void*     f8;         // +0x08  refcounted control block
};
#pragma pack(pop)

// r14: node visited by the walker; also a smart pointer (payload + control).
#pragma pack(push, 1)
struct sub_66a0f60_r14 {
    std::uint64_t f0[2];  // +0x00  {payload, control block}
    std::uint8_t pad0x10[0x18];
    std::uint8_t f28;     // +0x28  state discriminator compared against 2
};
#pragma pack(pop)

// rax: outer node reached through a3->f0; its +0x18 field yields r14.
#pragma pack(push, 1)
struct sub_66a0f60_rax {
    void*     f0;         // +0x00  vtable slot target
    std::uint64_t f8;     // +0x08  control strong count
    std::uint8_t pad0x10[0x8];
    void*     f18;        // +0x18  visited node
};
#pragma pack(pop)

// Stack arguments (rbp based) and prologue scratch (rsp based).
#pragma pack(push, 1)
struct sub_66a0f60_rbp {
    std::uint8_t pad0x00[0x60];
    std::uint32_t f60;    // +0x60  argument a4
    std::uint8_t pad0x64[0x4];
    std::uint32_t f68;    // +0x68  argument a5
    std::uint8_t pad0x6c[0x4];
    std::uint32_t f70;    // +0x70  argument a6
};
#pragma pack(pop)

// Refcounted control block referenced by every smart pointer.
#pragma pack(push, 1)
struct sub_66a0f60_ctrl {
    void**        vtable; // +0x00  {dtor slot0, deleting-dtor slot1}
    std::uint32_t strong; // +0x08
    std::uint32_t weak;   // +0x0c
};
#pragma pack(pop)

// Stack scratch shared by the std::variant-like temporaries.
#pragma pack(push, 1)
struct sub_66a0f60_scratch {
    void*        f0;      // +0x00  payload copy
    void*        f8;      // +0x08  control copy
    std::uint8_t f10;     // +0x10  tag written before the 3-armed call
    std::uint8_t pad0x11[0x7];
    std::uint8_t f18;     // +0x18  tag written before the 2-armed call
    std::uint8_t pad0x19[0x7];
};
#pragma pack(pop)

static_assert(offsetof(sub_66a0f60_rcx, f0) == 0x0, "sub_0x66a0f60 rcx+0x0 field");
static_assert(offsetof(sub_66a0f60_rcx, f8) == 0x8, "sub_0x66a0f60 rcx+0x8 field");
static_assert(offsetof(sub_66a0f60_rcx, f18) == 0x18, "sub_0x66a0f60 rcx+0x18 field");
static_assert(offsetof(sub_66a0f60_rcx, f28) == 0x28, "sub_0x66a0f60 rcx+0x28 field");
static_assert(offsetof(sub_66a0f60_rcx, f38) == 0x38, "sub_0x66a0f60 rcx+0x38 field");
static_assert(offsetof(sub_66a0f60_rcx, f40) == 0x40, "sub_0x66a0f60 rcx+0x40 field");
static_assert(offsetof(sub_66a0f60_rcx, f48) == 0x48, "sub_0x66a0f60 rcx+0x48 field");
static_assert(offsetof(sub_66a0f60_rcx, f50) == 0x50, "sub_0x66a0f60 rcx+0x50 field");
static_assert(sizeof(sub_66a0f60_rcx) >= 0x58, "sub_0x66a0f60 rcx sizeof lower bound");

static_assert(offsetof(sub_66a0f60_rdx, f0) == 0x0, "sub_0x66a0f60 rdx+0x0 field");
static_assert(sizeof(sub_66a0f60_rdx) >= 0x8, "sub_0x66a0f60 rdx sizeof lower bound");

static_assert(offsetof(sub_66a0f60_r8, f0) == 0x0, "sub_0x66a0f60 r8+0x0 field");
static_assert(offsetof(sub_66a0f60_r8, f8) == 0x8, "sub_0x66a0f60 r8+0x8 field");
static_assert(offsetof(sub_66a0f60_r8, fc) == 0xc, "sub_0x66a0f60 r8+0xc field");
static_assert(offsetof(sub_66a0f60_r8, f48) == 0x48, "sub_0x66a0f60 r8+0x48 field");
static_assert(offsetof(sub_66a0f60_r8, f50) == 0x50, "sub_0x66a0f60 r8+0x50 field");
static_assert(sizeof(sub_66a0f60_r8) >= 0x58, "sub_0x66a0f60 r8 sizeof lower bound");

static_assert(offsetof(sub_66a0f60_r9, f0) == 0x0, "sub_0x66a0f60 r9+0x0 field");
static_assert(offsetof(sub_66a0f60_r9, f8) == 0x8, "sub_0x66a0f60 r9+0x8 field");
static_assert(sizeof(sub_66a0f60_r9) >= 0x10, "sub_0x66a0f60 r9 sizeof lower bound");

static_assert(offsetof(sub_66a0f60_r14, f0) == 0x0, "sub_0x66a0f60 r14+0x0 field");
static_assert(offsetof(sub_66a0f60_r14, f28) == 0x28, "sub_0x66a0f60 r14+0x28 field");
static_assert(sizeof(sub_66a0f60_r14) >= 0x29, "sub_0x66a0f60 r14 sizeof lower bound");

static_assert(offsetof(sub_66a0f60_rax, f0) == 0x0, "sub_0x66a0f60 rax+0x0 field");
static_assert(offsetof(sub_66a0f60_rax, f8) == 0x8, "sub_0x66a0f60 rax+0x8 field");
static_assert(offsetof(sub_66a0f60_rax, f18) == 0x18, "sub_0x66a0f60 rax+0x18 field");
static_assert(sizeof(sub_66a0f60_rax) >= 0x20, "sub_0x66a0f60 rax sizeof lower bound");

static_assert(offsetof(sub_66a0f60_rbp, f60) == 0x60, "sub_0x66a0f60 rbp+0x60 field");
static_assert(offsetof(sub_66a0f60_rbp, f68) == 0x68, "sub_0x66a0f60 rbp+0x68 field");
static_assert(offsetof(sub_66a0f60_rbp, f70) == 0x70, "sub_0x66a0f60 rbp+0x70 field");
static_assert(sizeof(sub_66a0f60_rbp) >= 0x74, "sub_0x66a0f60 rbp sizeof lower bound");

static_assert(offsetof(sub_66a0f60_ctrl, vtable) == 0x0, "sub_0x66a0f60 ctrl+0x0 field");
static_assert(offsetof(sub_66a0f60_ctrl, strong) == 0x8, "sub_0x66a0f60 ctrl+0x8 field");
static_assert(offsetof(sub_66a0f60_ctrl, weak) == 0xc, "sub_0x66a0f60 ctrl+0xc field");

static_assert(offsetof(sub_66a0f60_scratch, f0) == 0x0, "sub_0x66a0f60 scratch+0x0 field");
static_assert(offsetof(sub_66a0f60_scratch, f8) == 0x8, "sub_0x66a0f60 scratch+0x8 field");
static_assert(offsetof(sub_66a0f60_scratch, f10) == 0x10, "sub_0x66a0f60 scratch+0x10 field");
static_assert(offsetof(sub_66a0f60_scratch, f18) == 0x18, "sub_0x66a0f60 scratch+0x18 field");

// x64 Microsoft ABI: rcx=a0 (out), rdx=a1, r8=a2, r9=a3, stack a4@+0x28,
// a5@+0x30, a6@+0x38. Returns a0 in rax (0x66a1035 mov rax,r15).
void* sub_66a0f60(void* a0, void* a1, void* a2, void* a3,
                  std::uint32_t a4, std::uint32_t a5, std::uint32_t a6);

} // namespace native::helpers
