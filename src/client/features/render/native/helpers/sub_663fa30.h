#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_663fa30, reverse-engineered from the disassembly
// of [0x663fa30, 0x663fb21), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the frame builder passed in rcx) [proven base]
#pragma pack(push, 1)
struct sub_663fa30_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x663fab3:R)
    std::uint8_t pad0x08[0x10];   // +0x08..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x663fa46:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 3  (R/W cited: 0x663fa42:R)
};
#pragma pack(pop)

// Struct for the object reached through sub_663fa30_rcx::f28; only +0x18 is read.
#pragma pack(push, 1)
struct sub_663fa30_ctx {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R  (R/W cited: 0x663fa46:R)
};
#pragma pack(pop)

// Struct for base register rdx / rsi: the 16-byte result buffer.
#pragma pack(push, 1)
struct sub_663fa30_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x663fafa:W)
};
#pragma pack(pop)

// Struct for base register r8: the input descriptor.
#pragma pack(push, 1)
struct sub_663fa30_r8 {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0x663fa3a:R)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0x663fa3d:R)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x663fa4a:R)
};
#pragma pack(pop)

// Struct for base register rax: the freshly allocated 0x30-byte object.
#pragma pack(push, 1)
struct sub_663fa30_rax {
    void* f0;   // // +0x00: vtable pointer W  (R/W cited: 0x663fad5:W)
    std::uint64_t f8;   // // +0x08: std::uint64_t W  (R/W cited: 0x663faca:W)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 returned pointer target (no direct access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x663fad8:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x663fadc:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x663fae4:W)
};
#pragma pack(pop)

// Struct for the integer temporary slots the function keeps on its own stack.
#pragma pack(push, 1)
struct sub_663fa30_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t f20;   // // +0x20: std::uint32_t W  (R/W cited: 0x663fa7b:W)
    std::uint8_t pad0x24[0xc];   // +0x24..+0x2f padding (no observed access)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R/W  (R/W cited: 0x663fa66:W, 0x663fa88:R, 0x663fa9a:R)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x663fa59:W)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0x663fa83:R, 0x663fa92:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_663fa30_rcx, f0) == 0x0, "sub_0x663fa30 rcx+0x0 field");
static_assert(offsetof(sub_663fa30_rcx, f18) == 0x18, "sub_0x663fa30 rcx+0x18 field");
static_assert(offsetof(sub_663fa30_rcx, f28) == 0x28, "sub_0x663fa30 rcx+0x28 field");
static_assert(sizeof(sub_663fa30_rcx) >= 0x30, "sub_0x663fa30 rcx sizeof lower bound");

static_assert(offsetof(sub_663fa30_ctx, f18) == 0x18, "sub_0x663fa30 ctx+0x18 field");
static_assert(sizeof(sub_663fa30_ctx) >= 0x20, "sub_0x663fa30 ctx sizeof lower bound");

static_assert(offsetof(sub_663fa30_rdx, f0) == 0x0, "sub_0x663fa30 rdx+0x0 field");
static_assert(sizeof(sub_663fa30_rdx) >= 0x10, "sub_0x663fa30 rdx sizeof lower bound");

static_assert(offsetof(sub_663fa30_r8, f0) == 0x0, "sub_0x663fa30 r8+0x0 field");
static_assert(offsetof(sub_663fa30_r8, f4) == 0x4, "sub_0x663fa30 r8+0x4 field");
static_assert(offsetof(sub_663fa30_r8, f8) == 0x8, "sub_0x663fa30 r8+0x8 field");
static_assert(sizeof(sub_663fa30_r8) >= 0x9, "sub_0x663fa30 r8 sizeof lower bound");

static_assert(offsetof(sub_663fa30_rax, f0) == 0x0, "sub_0x663fa30 rax+0x0 field");
static_assert(offsetof(sub_663fa30_rax, f8) == 0x8, "sub_0x663fa30 rax+0x8 field");
static_assert(offsetof(sub_663fa30_rax, f18) == 0x18, "sub_0x663fa30 rax+0x18 field");
static_assert(offsetof(sub_663fa30_rax, f20) == 0x20, "sub_0x663fa30 rax+0x20 field");
static_assert(offsetof(sub_663fa30_rax, f28) == 0x28, "sub_0x663fa30 rax+0x28 field");
static_assert(sizeof(sub_663fa30_rax) >= 0x29, "sub_0x663fa30 rax sizeof lower bound");

static_assert(offsetof(sub_663fa30_rsp, f20) == 0x20, "sub_0x663fa30 rsp+0x20 field");
static_assert(offsetof(sub_663fa30_rsp, f30) == 0x30, "sub_0x663fa30 rsp+0x30 field");
static_assert(offsetof(sub_663fa30_rsp, f40) == 0x40, "sub_0x663fa30 rsp+0x40 field");
static_assert(offsetof(sub_663fa30_rsp, f50) == 0x50, "sub_0x663fa30 rsp+0x50 field");
static_assert(sizeof(sub_663fa30_rsp) >= 0x60, "sub_0x663fa30 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = frame builder (self), rdx = 16-byte out
// buffer (returned in rax), r8 = input descriptor.
// 0x663fa30  push rsi; 0x663fa31  push rdi; 0x663fa32  push rbx; 0x663fa33  sub rsp,0x60
void* sub_663fa30(sub_663fa30_rcx* self, sub_663fa30_rdx* out, const sub_663fa30_r8* param);

} // namespace native::helpers
