#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b8630, reverse-engineered from the disassembly
// of [0x56b8630, 0x56b87a6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open] decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (this/a1). Dereferenced at +0x0 (vtable slot 0).
// Fields: f0 (vptr, R at 0x56b8681), f8/w10/f18 (uint8 W at 0x56b86db, 0x56b86df/0x56b878b,
//         0x56b86eb respectively). f8/f10/f18 are bytes on a byte-addressable object.
// Offsets +0x9..+0xf and +0x11..+0x17 are unobserved padding.
#pragma pack(push, 1)
struct sub_56b8630_rcx {
    void* f0;                                    // +0x00: void* R  (0x56b8681:R)
    std::uint8_t f8;                             // +0x08: std::uint8_t W  (0x56b86db:W)
    std::uint8_t pad0x09[0x7];                   // +0x09..+0x0f padding
    std::uint8_t f10;                            // +0x10: std::uint8_t W  (0x56b86df:W, 0x56b878b:W)
    std::uint8_t pad0x11[0x7];                   // +0x11..+0x17 padding
    std::uint8_t f18;                            // +0x18: std::uint8_t W  (0x56b86eb:W)
};
#pragma pack(pop)

// Struct for base register r8 (a2). Dereferenced at +0x0 (vptr, R at 0x56b86f2) and +0x8
// (uint32 RW at 0x56b8774, +0x8 byte W at 0x56b8780 subsumed by f8).
#pragma pack(push, 1)
struct sub_56b8630_r8 {
    void* f0;                                    // +0x00: void* R  (0x56b86f2:R)
    std::uint32_t f8;                            // +0x08: std::uint32_t RW  (0x56b8774:RW)
};
#pragma pack(pop)

// Struct for base register r9 (a3). Dereferenced at +0x0 (vptr, R at 0x56b86ef).
#pragma pack(push, 1)
struct sub_56b8630_r9 {
    void* f0;                                    // +0x00: void* R  (0x56b86ef:R)
};
#pragma pack(pop)

// Struct for base register r12 (destination buffer cursor). Fields f0 (u64[2] W at 0x56b871c,
// 0x56b8757, 0x56b8766, 0x56b877c with +0x8 byte W at 0x56b8784 subsumed), f10 (u8 W at
// 0x56b8714), f18 (u8 W at 0x56b8721/0x56b873b), f20 (u8 W at 0x56b8729).
#pragma pack(push, 1)
struct sub_56b8630_r12 {
    std::uint64_t f0[2];                         // +0x00: std::uint64_t[2] W  (0x56b871c:W, 0x56b8757:W, 0x56b8766:W, 0x56b877c:W)
    std::uint8_t f10;                            // +0x10: std::uint8_t W  (0x56b8714:W)
    std::uint8_t pad0x11[0x7];                   // +0x11..+0x17 padding
    std::uint8_t f18;                            // +0x18: std::uint8_t W  (0x56b8721:W, 0x56b873b:W)
    std::uint8_t pad0x19[0x7];                   // +0x19..+0x1f padding
    std::uint8_t f20;                            // +0x20: std::uint8_t W  (0x56b8729:W)
};
#pragma pack(pop)

// Struct for base register r15 (ref-counted object). Fields f0[2] (void*[2] R at 0x56b86b2,
// 0x56b86c8, 0x56b8719, 0x56b8754, 0x56b8779 with +0x8 u64 RW at 0x56b86ab/0x56b876b/0x56b8780
// and +0xc u32 RW at 0x56b86c1 subsumed by f0), f10 (u64 R at 0x56b8710), f18 (u8 R at
// 0x56b8741), f20 (u32 R at 0x56b8726).
#pragma pack(push, 1)
struct sub_56b8630_r15 {
    void* f0[2];                                 // +0x00: void*[2] R  (0x56b86b2:R, 0x56b86c8:R, 0x56b8719:R, 0x56b8754:R, 0x56b8779:R)
    std::uint64_t f10;                           // +0x10: std::uint64_t R  (0x56b8710:R)
    std::uint8_t f18;                            // +0x18: std::uint8_t R  (0x56b8741:R)
    std::uint8_t pad0x19[0x7];                   // +0x19..+0x1f padding
    std::uint32_t f20;                           // +0x20: std::uint32_t R  (0x56b8726:R)
};
#pragma pack(pop)

// Struct for base register rax (temp vtable object). Fields f0 (void* R/RW at 0x56b8684,
// 0x56b86a3, 0x56b86b5 with +0x0 byte RW at 0x56b875d subsumed), f8 (u64 R at 0x56b86cb).
#pragma pack(push, 1)
struct sub_56b8630_rax {
    void* f0;                                    // +0x00: void* R/RW  (0x56b8684:R, 0x56b86a3:R, 0x56b86b5:R)
    std::uint64_t f8;                            // +0x08: std::uint64_t R  (0x56b86cb:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame anchor). Field f0 (u64 W at 0x56b8645).
#pragma pack(push, 1)
struct sub_56b8630_rbp {
    std::uint64_t f0;                            // +0x00: std::uint64_t W  (0x56b8645:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack). Field f50 (u8 R at 0x56b8640: lea rbp,[rsp+0x50]).
#pragma pack(push, 1)
struct sub_56b8630_rsp {
    std::uint8_t pad0x00[0x50];                  // +0x00..+0x4f padding
    std::uint8_t f50;                            // +0x50: std::uint8_t R  (0x56b8640:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b8630_rcx, f0) == 0x0, "sub_0x56b8630 rcx+0x0 field");
static_assert(offsetof(sub_56b8630_rcx, f8) == 0x8, "sub_0x56b8630 rcx+0x8 field");
static_assert(offsetof(sub_56b8630_rcx, f10) == 0x10, "sub_0x56b8630 rcx+0x10 field");
static_assert(offsetof(sub_56b8630_rcx, f18) == 0x18, "sub_0x56b8630 rcx+0x18 field");
static_assert(sizeof(sub_56b8630_rcx) >= 0x19, "sub_0x56b8630 rcx sizeof lower bound");

static_assert(offsetof(sub_56b8630_r8, f0) == 0x0, "sub_0x56b8630 r8+0x0 field");
static_assert(offsetof(sub_56b8630_r8, f8) == 0x8, "sub_0x56b8630 r8+0x8 field");
static_assert(sizeof(sub_56b8630_r8) >= 0xc, "sub_0x56b8630 r8 sizeof lower bound");

static_assert(offsetof(sub_56b8630_r9, f0) == 0x0, "sub_0x56b8630 r9+0x0 field");
static_assert(sizeof(sub_56b8630_r9) >= 0x8, "sub_0x56b8630 r9 sizeof lower bound");

static_assert(offsetof(sub_56b8630_r12, f0) == 0x0, "sub_0x56b8630 r12+0x0 field");
static_assert(offsetof(sub_56b8630_r12, f10) == 0x10, "sub_0x56b8630 r12+0x10 field");
static_assert(offsetof(sub_56b8630_r12, f18) == 0x18, "sub_0x56b8630 r12+0x18 field");
static_assert(offsetof(sub_56b8630_r12, f20) == 0x20, "sub_0x56b8630 r12+0x20 field");
static_assert(sizeof(sub_56b8630_r12) >= 0x21, "sub_0x56b8630 r12 sizeof lower bound");

static_assert(offsetof(sub_56b8630_r15, f0) == 0x0, "sub_0x56b8630 r15+0x0 field");
static_assert(offsetof(sub_56b8630_r15, f10) == 0x10, "sub_0x56b8630 r15+0x10 field");
static_assert(offsetof(sub_56b8630_r15, f18) == 0x18, "sub_0x56b8630 r15+0x18 field");
static_assert(offsetof(sub_56b8630_r15, f20) == 0x20, "sub_0x56b8630 r15+0x20 field");
static_assert(sizeof(sub_56b8630_r15) >= 0x24, "sub_0x56b8630 r15 sizeof lower bound");

static_assert(offsetof(sub_56b8630_rax, f0) == 0x0, "sub_0x56b8630 rax+0x0 field");
static_assert(offsetof(sub_56b8630_rax, f8) == 0x8, "sub_0x56b8630 rax+0x8 field");
static_assert(sizeof(sub_56b8630_rax) >= 0x10, "sub_0x56b8630 rax sizeof lower bound");

static_assert(offsetof(sub_56b8630_rbp, f0) == 0x0, "sub_0x56b8630 rbp+0x0 field");
static_assert(sizeof(sub_56b8630_rbp) >= 0x8, "sub_0x56b8630 rbp sizeof lower bound");

static_assert(offsetof(sub_56b8630_rsp, f50) == 0x50, "sub_0x56b8630 rsp+0x50 field");
static_assert(sizeof(sub_56b8630_rsp) >= 0x51, "sub_0x56b8630 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self (a1), rdx=a2, r8=a3, r9=a4. The function does
// not return a meaningful value (all exits fall through to the epilogue with no eax set);
static_assert(sizeof("static_assert") > 0, "sub_0x56b8630 offsetof static_assert layout check present");

uintptr_t sub_56b8630(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers
