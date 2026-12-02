#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56d05a0, reverse-engineered from the disassembly
// of [0x56d05a0, 0x56d0888), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

#pragma pack(push, 1)

// a0 (rcx/r12): container owned by the caller.
struct sub_56d05a0_a0 {
    std::uint8_t pad0x00[0x08];
    void*        f8;     // +0x08 vtable/this base (lea 0x56d05c3; this for sub_2679a0)
    void*        f10;    // +0x10 end pointer   (R 0x56d065d,0x56d0700; RW 0x56d0717; R 0x56d0723)
    void*        f18;    // +0x18 limit pointer (R 0x56d0662,0x56d0705)
    std::uint8_t pad0x20[0x38];
    void*        f58;    // +0x58 slot payload  (W 0x56d072c; R 0x56d0772 via rbp-8)
    std::uint8_t f60;    // +0x60 present flag  (W 0x56d071d; R 0x56d07f1)
};

// a1 (rdx/rsi): source description.
struct sub_56d05a0_a1 {
    void*         f0;    // +0x00 string data         (R 0x56d0633,0x56d06d6)
    std::uint8_t  pad0x08[0x08];
    std::uint64_t f10;   // +0x10 length              (R 0x56d0625,0x56d06c8)
    std::uint64_t f18;   // +0x18 capacity            (R 0x56d0629,0x56d06cc)
    std::uint8_t  f20;   // +0x20 address base only   (lea 0x56d05c7)
    std::uint8_t  pad0x21[0x6F];
    std::uint8_t  f90;   // +0x90 address base only   (lea 0x56d05cb)
    std::uint8_t  pad0x91[0x3F];
    std::uint8_t  fD0;   // +0xD0 address base only   (lea 0x56d0767)
    std::uint8_t  pad0xD1[0x07];
    std::uint64_t fD8;   // +0xD8 length              (R 0x56d0790)
    std::uint8_t  pad0xE0[0x08];
    void*         fE8;   // +0xE8 string data         (R 0x56d077f)
    std::uint64_t fF0;   // +0xF0 capacity            (R 0x56d0786)
    std::uint8_t  pad0xF8[0x08];
    std::uint8_t  f100;  // +0x100 address base only  (lea 0x56d0756)
    std::uint8_t  pad0x101[0x27];
    std::uint8_t  f128;  // +0x128 address base only  (lea 0x56d0745)
    std::uint8_t  pad0x129[0x0F];
    std::uint8_t  f138;  // +0x138 address base only  (lea 0x56d0731)
};

// str (a1->fD0): mutable string-like target reached via r14.
struct sub_56d05a0_str {
    std::uint8_t  pad0x00[0x10];
    void*         f10;   // +0x10 storage             (R 0x56d07a0,0x56d07c4)
    std::uint8_t  pad0x18[0x08];
    std::uint8_t  f20;   // +0x20 length              (W 0x56d07c8)
    std::uint8_t  pad0x21[0x07];
    void*         f28;   // +0x28 capacity            (R 0x56d07a4)
    std::uint64_t f30;   // +0x30 tag                 (W 0x56d07e5)
};

// ctrl (r13): allocated control block.
struct sub_56d05a0_ctrl {
    void*             f0;   // +0x00 vtable            (W 0x56d061d,0x56d06c0; R 0x56d05e6,0x56d0689,0x56d07de)
    std::uint64_t     f8;   // +0x08 strong count      (qword-init 0x56d060e/0x56d06b1)
};

// slot of the container at a0->f10 (16 bytes).
struct sub_56d05a0_slot {
    void* f0;   // +0x00 payload  (W 0x56d0710,0x56d06f4)
    void* f8;   // +0x08 ctrl     (W 0x56d0713,0x56d06fc)
};

// [0x1233E1A8]: allocator singleton.
struct sub_56d05a0_alloc {
    void* f0;   // +0x00 vtable (R 0x56d05e3,0x56d0687)
};

// deallocated ctrl target (rdi: [rbp-0x10]).
struct sub_56d05a0_dead {
    void* f0;   // +0x00 vtable (R 0x56d083c,0x56d0855)
    std::uint32_t f8;  // +0x08 strong count  (lock dec 0x56d0832)
    std::uint32_t fc;  // +0x0c weak count    (lock dec 0x56d084b)
};
#pragma pack(pop)

static_assert(offsetof(sub_56d05a0_a0, f8)  == 0x08, "sub_56d05a0 a0+0x08 field");
static_assert(offsetof(sub_56d05a0_a0, f10) == 0x10, "sub_56d05a0 a0+0x10 field");
static_assert(offsetof(sub_56d05a0_a0, f18) == 0x18, "sub_56d05a0 a0+0x18 field");
static_assert(offsetof(sub_56d05a0_a0, f58) == 0x58, "sub_56d05a0 a0+0x58 field");
static_assert(offsetof(sub_56d05a0_a0, f60) == 0x60, "sub_56d05a0 a0+0x60 field");
static_assert(sizeof(sub_56d05a0_a0) >= 0x61, "sub_56d05a0 a0 sizeof lower bound");

static_assert(offsetof(sub_56d05a0_a1, f0)  == 0x00, "sub_56d05a0 a1+0x00 field");
static_assert(offsetof(sub_56d05a0_a1, f10) == 0x10, "sub_56d05a0 a1+0x10 field");
static_assert(offsetof(sub_56d05a0_a1, f18) == 0x18, "sub_56d05a0 a1+0x18 field");
static_assert(offsetof(sub_56d05a0_a1, f20) == 0x20, "sub_56d05a0 a1+0x20 field");
static_assert(offsetof(sub_56d05a0_a1, f90) == 0x90, "sub_56d05a0 a1+0x90 field");
static_assert(offsetof(sub_56d05a0_a1, fD0) == 0xD0, "sub_56d05a0 a1+0xD0 field");
static_assert(offsetof(sub_56d05a0_a1, fD8) == 0xD8, "sub_56d05a0 a1+0xD8 field");
static_assert(offsetof(sub_56d05a0_a1, fE8) == 0xE8, "sub_56d05a0 a1+0xE8 field");
static_assert(offsetof(sub_56d05a0_a1, fF0) == 0xF0, "sub_56d05a0 a1+0xF0 field");
static_assert(offsetof(sub_56d05a0_a1, f100) == 0x100, "sub_56d05a0 a1+0x100 field");
static_assert(offsetof(sub_56d05a0_a1, f128) == 0x128, "sub_56d05a0 a1+0x128 field");
static_assert(offsetof(sub_56d05a0_a1, f138) == 0x138, "sub_56d05a0 a1+0x138 field");
static_assert(sizeof(sub_56d05a0_a1) >= 0x139, "sub_56d05a0 a1 sizeof lower bound");

static_assert(offsetof(sub_56d05a0_str, f10) == 0x10, "sub_56d05a0 str+0x10 field");
static_assert(offsetof(sub_56d05a0_str, f20) == 0x20, "sub_56d05a0 str+0x20 field");
static_assert(offsetof(sub_56d05a0_str, f28) == 0x28, "sub_56d05a0 str+0x28 field");
static_assert(offsetof(sub_56d05a0_str, f30) == 0x30, "sub_56d05a0 str+0x30 field");
static_assert(sizeof(sub_56d05a0_str) >= 0x38, "sub_56d05a0 str sizeof lower bound");

static_assert(offsetof(sub_56d05a0_ctrl, f0) == 0x00, "sub_56d05a0 ctrl+0x00 field");
static_assert(offsetof(sub_56d05a0_ctrl, f8) == 0x08, "sub_56d05a0 ctrl+0x08 field");
static_assert(sizeof(sub_56d05a0_ctrl) >= 0x10, "sub_56d05a0 ctrl sizeof lower bound");

static_assert(offsetof(sub_56d05a0_slot, f0) == 0x00, "sub_56d05a0 slot+0x00 field");
static_assert(offsetof(sub_56d05a0_slot, f8) == 0x08, "sub_56d05a0 slot+0x08 field");
static_assert(sizeof(sub_56d05a0_slot) == 0x10, "sub_56d05a0 slot size");

static_assert(offsetof(sub_56d05a0_alloc, f0) == 0x00, "sub_56d05a0 alloc+0x00 field");
static_assert(sizeof(sub_56d05a0_alloc) == 0x08, "sub_56d05a0 alloc size");

static_assert(offsetof(sub_56d05a0_dead, f0) == 0x00, "sub_56d05a0 dead+0x00 field");
static_assert(offsetof(sub_56d05a0_dead, f8) == 0x08, "sub_56d05a0 dead+0x08 field");
static_assert(offsetof(sub_56d05a0_dead, fc) == 0x0c, "sub_56d05a0 dead+0x0c field");
static_assert(sizeof(sub_56d05a0_dead) >= 0x10, "sub_56d05a0 dead sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x56d05a0, 0x56d0888) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d05ef  call qword ptr [0xF99FFA0]
0x56d064b  call 0x56D09D0
0x56d0674  call 0x2679A0
0x56d0692  call qword ptr [0xF99FFA0]
0x56d06ee  call 0x56D1040
0x56d073f  call 0x568C420
0x56d0750  call 0x568CB30
0x56d0761  call 0x5693A80
0x56d07b6  call 0x9D6D0
0x56d07d5  call 0xEEC6DE0
0x56d081f  call 0x2679A0
0x56d0845  call qword ptr [0xF99FFA0]
0x56d085f  call qword ptr [0xF99FFA0]
0x56d086f  call 0x9BC830
0x56d087e  call 0x9BC830
#endif

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8d = a2, result pointer in rax.
uintptr_t sub_56d05a0(void* a0, void* a1, std::uint32_t a2);

} // namespace native::helpers
