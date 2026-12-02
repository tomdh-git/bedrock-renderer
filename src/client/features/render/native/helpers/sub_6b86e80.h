#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_6b86e80, derived from the disassembly of
// [0x6b86e80, 0x6b87dfc). Offsets, widths and signedness come from the
// instruction operands; field names are descriptive of their role. Every
// declared field sits exactly at its observed offset (packed structs).
#pragma pack(push, 1)

// a0: outer container (begin/end/capacity at +0x00/+0x08/+0x10). Each element
// is 0x20 bytes and begins with a 64-bit key.
struct sub_6b86e80_rcx {
    std::uint64_t f0;   // +0x00 outer vector begin (R: 0x6b86ea0, 0x6b86fd1; W: 0x6b87157)
    void*         f8;   // +0x08 outer vector end   (R: 0x6b86ea3, 0x6b86fd4; W: 0x6b86eeb, 0x6b87161)
    void*         f10;  // +0x10 outer vector cap   (R: 0x6b86ed3, 0x6b87118; W: 0x6b8716d)
};

// rdx / a1-held vector element (0x20 bytes): key at +0, an intrusive value
// pointer at +0x08, a 16-byte payload at +0x08..+0x17 and a tail qword.
struct sub_6b86e80_rdx {
    std::uint64_t f0[2];    // +0x00 key and value pointer
    std::uint64_t f10[2];   // +0x10 payload pair
    std::uint64_t f20;      // +0x20 tail word
    std::uint8_t  f28;      // +0x28 trailing byte
};

// a2 / r8: parameter block and per-level node base.
struct sub_6b86e80_r8 {
    std::uint64_t f0;                 // +0x00 key read (0x6b87194, 0x6b8752f, 0x6b878b7)
    void*         f8;                 // +0x08 second-level vector begin
    std::uint8_t  pad0x10[0x8];       // +0x10..+0x17 (no access)
    void*         f18;                // +0x18 third-level vector begin
    std::uint8_t  pad0x20[0x8];       // +0x20..+0x27 (no access)
    void*         f28;                // +0x28 fourth-level vector begin
    std::uint64_t f30;                // +0x30 fifth-level vector begin
};

// r12: outer element used while scanning by key (key at +0).
struct sub_6b86e80_r12 {
    std::uint8_t f0;    // +0x00 first byte of the key (0x6b86ec0)
};

// rdi: generic node/vector base. Field names follow observed offset groups.
struct sub_6b86e80_rdi {
    void*         f0[2];    // +0x00 key/value and intrusive count slots
    void*         f10[2];   // +0x10 vector begin/end (or payload pair)
    void*         f20[2];   // +0x20 vector end/capacity
    std::uint64_t f30;      // +0x30 node tail word
};

// rsp: local frame slots (a3 spill and scratch size/argument).
struct sub_6b86e80_rsp {
    std::uint8_t  pad0x00[0x20];   // +0x00..+0x1f (no access)
    std::uint64_t f20;             // +0x20 scratch (0x6b87835)
    std::uint8_t  pad0x28[0x8];    // +0x28..+0x2f (no access)
    void*         f30;             // +0x30 allocation size scratch
    std::uint64_t f38;             // +0x38 spilled a3
    std::uint8_t  f40;             // +0x40 spilled xmm6 low byte
    std::uint8_t  pad0x41[0x7f];   // +0x41..+0xbf (no access)
    std::uint64_t fc0;             // +0xc0 fifth argument slot
};

#pragma pack(pop)

static_assert(offsetof(sub_6b86e80_rcx, f0) == 0x0, "sub_6b86e80 rcx+0x0");
static_assert(offsetof(sub_6b86e80_rcx, f8) == 0x8, "sub_6b86e80 rcx+0x8");
static_assert(offsetof(sub_6b86e80_rcx, f10) == 0x10, "sub_6b86e80 rcx+0x10");
static_assert(sizeof(sub_6b86e80_rcx) >= 0x18, "sub_6b86e80 rcx size");

static_assert(offsetof(sub_6b86e80_rdx, f0) == 0x0, "sub_6b86e80 rdx+0x0");
static_assert(offsetof(sub_6b86e80_rdx, f10) == 0x10, "sub_6b86e80 rdx+0x10");
static_assert(offsetof(sub_6b86e80_rdx, f20) == 0x20, "sub_6b86e80 rdx+0x20");
static_assert(offsetof(sub_6b86e80_rdx, f28) == 0x28, "sub_6b86e80 rdx+0x28");
static_assert(sizeof(sub_6b86e80_rdx) >= 0x29, "sub_6b86e80 rdx size");

static_assert(offsetof(sub_6b86e80_r8, f0) == 0x0, "sub_6b86e80 r8+0x0");
static_assert(offsetof(sub_6b86e80_r8, f8) == 0x8, "sub_6b86e80 r8+0x8");
static_assert(offsetof(sub_6b86e80_r8, f18) == 0x18, "sub_6b86e80 r8+0x18");
static_assert(offsetof(sub_6b86e80_r8, f28) == 0x28, "sub_6b86e80 r8+0x28");
static_assert(offsetof(sub_6b86e80_r8, f30) == 0x30, "sub_6b86e80 r8+0x30");
static_assert(sizeof(sub_6b86e80_r8) >= 0x38, "sub_6b86e80 r8 size");

static_assert(offsetof(sub_6b86e80_r12, f0) == 0x0, "sub_6b86e80 r12+0x0");
static_assert(sizeof(sub_6b86e80_r12) >= 0x1, "sub_6b86e80 r12 size");

static_assert(offsetof(sub_6b86e80_rdi, f0) == 0x0, "sub_6b86e80 rdi+0x0");
static_assert(offsetof(sub_6b86e80_rdi, f10) == 0x10, "sub_6b86e80 rdi+0x10");
static_assert(offsetof(sub_6b86e80_rdi, f20) == 0x20, "sub_6b86e80 rdi+0x20");
static_assert(offsetof(sub_6b86e80_rdi, f30) == 0x30, "sub_6b86e80 rdi+0x30");
static_assert(sizeof(sub_6b86e80_rdi) >= 0x38, "sub_6b86e80 rdi size");

static_assert(offsetof(sub_6b86e80_rsp, f20) == 0x20, "sub_6b86e80 rsp+0x20");
static_assert(offsetof(sub_6b86e80_rsp, f30) == 0x30, "sub_6b86e80 rsp+0x30");
static_assert(offsetof(sub_6b86e80_rsp, f38) == 0x38, "sub_6b86e80 rsp+0x38");
static_assert(offsetof(sub_6b86e80_rsp, f40) == 0x40, "sub_6b86e80 rsp+0x40");
static_assert(offsetof(sub_6b86e80_rsp, fc0) == 0xc0, "sub_6b86e80 rsp+0xc0");
static_assert(sizeof(sub_6b86e80_rsp) >= 0xc8, "sub_6b86e80 rsp size");

// x64 Microsoft ABI signature: a0 in rcx, a1 in rdx, a2 in r8, a3 in r9,
// a4 in the first stack slot ([rsp+0x28] at entry). Return value is void.
void sub_6b86e80(void* a0, std::uint64_t a1, void* a2, std::uint64_t a3, void* a4);

} // namespace native::helpers
