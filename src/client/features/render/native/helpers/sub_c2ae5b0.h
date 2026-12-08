#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_c2ae5b0, recovered from the disassembly of
// [0xc2ae5b0, 0xc2ae6b5), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9/rax and any
// other register used as a memory base). Field f<hex> sits at offset 0x<hex>.
// Packed so every field is at its observed offset and offsetof() matches; the real
// object can carry compiler padding, so sizeof is a lower bound.

// Base register rdx: the input object read at +0x0..+0x40.
#pragma pack(push, 1)
struct sub_c2ae5b0_rdx {
    void* f0;    // +0x00: void* R  (0xc2ae635:R) = base object; read then dereferenced at +0x18
    void* f8;    // +0x08: void* R  (0xc2ae5de:R) = in_obj+0x8 passed to sub_c2ae800
    void* f10;   // +0x10: void* R  (0xc2ae645:R) = object; dereferenced at +0x18
    void* f18;   // +0x18: void* R  (0xc2ae5f7:R) = in_obj+0x18 passed to sub_c2ae800
    void* f20;   // +0x20: void* R  (0xc2ae656:R) = object; dereferenced at +0x18
    void* f28;   // +0x28: void* R  (0xc2ae610:R) = in_obj+0x28 passed to sub_c2ae800
    void* f30;   // +0x30: void* R  (0xc2ae667:R) = object; dereferenced at +0x18
    void* f38;   // +0x38: void* R  (0xc2ae629:R) = in_obj+0x38 passed to sub_c2ae800
    void* f40;   // +0x40: void* R  (0xc2ae679:R) = object; dereferenced at +0x18
};
#pragma pack(pop)

// Base register rcx: the output state written at +0x268..+0x288.
#pragma pack(push, 1)
struct sub_c2ae5b0_rcx {
    std::uint8_t pad0x00[0x268];   // +0x00..+0x267 padding (no observed access)
    uintptr_t f268;   // +0x268: uintptr_t W  (0xc2ae68b:W) = [input->f0+0x18] or 0; also the return value
    uintptr_t f270;   // +0x270: uintptr_t W  (0xc2ae692:W) = [input->f10+0x18] or 0
    uintptr_t f278;   // +0x278: uintptr_t W  (0xc2ae699:W) = [input->f20+0x18] or 0
    uintptr_t f280;   // +0x280: uintptr_t W  (0xc2ae6a0:W) = [input->f30+0x18] or 0
    uintptr_t f288;   // +0x288: uintptr_t W  (0xc2ae6a7:W) = [input->f40+0x18] or 0
};
#pragma pack(pop)

// Base register r8: [rdi+0x30] object, read at +0x18.
#pragma pack(push, 1)
struct sub_c2ae5b0_r8 {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    uintptr_t f18;   // +0x18: uintptr_t R  (0xc2ae670:R) = [p30+0x18]
};
#pragma pack(pop)

// Base register r9: [rdi+0x40] object, read at +0x18.
#pragma pack(push, 1)
struct sub_c2ae5b0_r9 {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    uintptr_t f18;   // +0x18: uintptr_t R  (0xc2ae682:R) = [p40+0x18]
};
#pragma pack(pop)

// Base register rax: [rdi] object, read at +0x18; this value is the return.
#pragma pack(push, 1)
struct sub_c2ae5b0_rax {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    uintptr_t f18;   // +0x18: uintptr_t R  (0xc2ae63d:R) = [p0+0x18]
};
#pragma pack(pop)

static_assert(offsetof(sub_c2ae5b0_rdx, f0) == 0x0, "sub_0xc2ae5b0 rdx+0x0 field");
static_assert(offsetof(sub_c2ae5b0_rdx, f8) == 0x8, "sub_0xc2ae5b0 rdx+0x8 field");
static_assert(offsetof(sub_c2ae5b0_rdx, f10) == 0x10, "sub_0xc2ae5b0 rdx+0x10 field");
static_assert(offsetof(sub_c2ae5b0_rdx, f18) == 0x18, "sub_0xc2ae5b0 rdx+0x18 field");
static_assert(offsetof(sub_c2ae5b0_rdx, f20) == 0x20, "sub_0xc2ae5b0 rdx+0x20 field");
static_assert(offsetof(sub_c2ae5b0_rdx, f28) == 0x28, "sub_0xc2ae5b0 rdx+0x28 field");
static_assert(offsetof(sub_c2ae5b0_rdx, f30) == 0x30, "sub_0xc2ae5b0 rdx+0x30 field");
static_assert(offsetof(sub_c2ae5b0_rdx, f38) == 0x38, "sub_0xc2ae5b0 rdx+0x38 field");
static_assert(offsetof(sub_c2ae5b0_rdx, f40) == 0x40, "sub_0xc2ae5b0 rdx+0x40 field");
static_assert(sizeof(sub_c2ae5b0_rdx) >= 0x48, "sub_0xc2ae5b0 rdx sizeof lower bound");

static_assert(offsetof(sub_c2ae5b0_rcx, f268) == 0x268, "sub_0xc2ae5b0 rcx+0x268 field");
static_assert(offsetof(sub_c2ae5b0_rcx, f270) == 0x270, "sub_0xc2ae5b0 rcx+0x270 field");
static_assert(offsetof(sub_c2ae5b0_rcx, f278) == 0x278, "sub_0xc2ae5b0 rcx+0x278 field");
static_assert(offsetof(sub_c2ae5b0_rcx, f280) == 0x280, "sub_0xc2ae5b0 rcx+0x280 field");
static_assert(offsetof(sub_c2ae5b0_rcx, f288) == 0x288, "sub_0xc2ae5b0 rcx+0x288 field");
static_assert(sizeof(sub_c2ae5b0_rcx) >= 0x290, "sub_0xc2ae5b0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2ae5b0_r8, f18) == 0x18, "sub_0xc2ae5b0 r8+0x18 field");
static_assert(sizeof(sub_c2ae5b0_r8) >= 0x20, "sub_0xc2ae5b0 r8 sizeof lower bound");

static_assert(offsetof(sub_c2ae5b0_r9, f18) == 0x18, "sub_0xc2ae5b0 r9+0x18 field");
static_assert(sizeof(sub_c2ae5b0_r9) >= 0x20, "sub_0xc2ae5b0 r9 sizeof lower bound");

static_assert(offsetof(sub_c2ae5b0_rax, f18) == 0x18, "sub_0xc2ae5b0 rax+0x18 field");
static_assert(sizeof(sub_c2ae5b0_rax) >= 0x20, "sub_0xc2ae5b0 rax sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = output state (written at +0x268..+0x288),
// rdx = input object (read at +0x0..+0x40). Returns uintptr_t:
// [input->f0+0x18] or 0 when f0 is null.
uintptr_t sub_c2ae5b0(sub_c2ae5b0_rcx* out_state, sub_c2ae5b0_rdx* in_obj);

// sub_c2ae800 is a callee outside the lift set (not in native_functions.tsv). Called
// at imageBase()+0xc2ae800. Signature proven by the call sites: rcx =
// sub_c2635e0 result (uintptr_t), rdx = in_obj + {0x0,0x10,0x20,0x30,0x40} (void*);
// its return value is never read.
using sub_c2ae800_fn = void (*)(uintptr_t, void*);

} // namespace native::helpers
