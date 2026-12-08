#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_e93e0f0, reverse-engineered from the disassembly
// of [0xe93e0f0, 0xe93e24f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (this pointer) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderState {
    // +0x00: 16 bytes written (zeroed via xorps/movups)
    std::uint64_t data_0[2];
    // +0x10: 8 bytes written (zeroed)
    void* ptr_10;
    // +0x18: 8 bytes written (zeroed)
    void* ptr_18;
};
#pragma pack(pop)

// Struct for base register rdx (first input parameter a1) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct InputParams1 {
    // +0x00: pointer to vtable/object (loaded into rax at 0xe93e148)
    void* obj_ptr;
    // +0x08: type tag (compared to 2 at 0xe93e14b)
    std::uint64_t type_tag;
};
#pragma pack(pop)

// Struct for base register r8 (second input parameter a2, 128-bit value) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct InputParams2 {
    // +0x00: 16 bytes read (movups xmm0, [r8] at 0xe93e144 and 0xe93e1d3)
    std::uint64_t vals[2];
};
#pragma pack(pop)

// Struct for base register rax (points to InputParams1::obj_ptr) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTableObject {
    // +0x00: 16 bytes read (movups xmm0, [rax] at 0xe93e19c); low 16 bits = magic 0x7D7B (checked at 0xe93e152)
    std::uint64_t data_0[2];
    // +0x10: double read (movsd xmm1, [rax+0x10] at 0xe93e17c)
    double value_10;
};
#pragma pack(pop)

// Struct for base register rbp (stack frame base) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x1b0];
    // +0x1b0: stack cookie (saved at 0xe93e114, read at 0xe93e22b)
    std::uint64_t stack_cookie;
};
#pragma pack(pop)

// Struct for base register rsp (stack slots) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackLayout {
    std::uint8_t pad0x00[0x18];
    // +0x18: saved rbx (0xe93e0f0)
    std::uint64_t saved_rbx;
    // +0x20: saved rdi / rcx / various (0xe93e0f5, 0xe93e11e, 0xe93e1a8, 0xe93e1e3, 0xe93e1ed)
    std::uint64_t slot_20;
    std::uint8_t pad0x28[0x10];
    // +0x38: 16 bytes for xmm0 spill (0xe93e19f, 0xe93e1b2)
    std::uint64_t xmm_spill_38[2];
    // +0x48: double / uint32 spill (0xe93e15e, 0xe93e181, 0xe93e18c)
    double xmm_spill_48;
    // +0x50: 16 bytes for xmm0 spill (0xe93e1c1, 0xe93e1e8)
    std::uint64_t xmm_spill_50[2];
    // +0x60: zero (0xe93e1c6)
    std::uint64_t zero_60;
    // +0x68: pointer to local buffer (0xe93e1ce)
    void* local_buf_ptr_68;
    // +0x70: 16 bytes for xmm0 spill (0xe93e1d7)
    std::uint64_t xmm_spill_70[2];
    std::uint8_t pad0x80[0x240];
    // +0x2c0: stack end marker (0xe93e23a)
    std::uint8_t stack_end_2c0;
};
#pragma pack(pop)

// Struct for base register r11 (stack restore at epilogue) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackRestore {
    std::uint8_t pad0x00[0x20];
    // +0x20: restored rbx (0xe93e242)
    std::uint64_t restored_rbx;
    // +0x28: restored rdi (0xe93e246)
    std::uint64_t restored_rdi;
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(RenderState, data_0) == 0x0, "RenderState+0x0 field");
static_assert(offsetof(RenderState, ptr_10) == 0x10, "RenderState+0x10 field");
static_assert(offsetof(RenderState, ptr_18) == 0x18, "RenderState+0x18 field");
static_assert(sizeof(RenderState) >= 0x20, "RenderState sizeof lower bound");

static_assert(offsetof(InputParams1, obj_ptr) == 0x0, "InputParams1+0x0 field");
static_assert(offsetof(InputParams1, type_tag) == 0x8, "InputParams1+0x8 field");
static_assert(sizeof(InputParams1) >= 0x10, "InputParams1 sizeof lower bound");

static_assert(offsetof(InputParams2, vals) == 0x0, "InputParams2+0x0 field");
static_assert(sizeof(InputParams2) >= 0x10, "InputParams2 sizeof lower bound");

static_assert(offsetof(VTableObject, data_0) == 0x0, "VTableObject+0x0 field");
static_assert(offsetof(VTableObject, value_10) == 0x10, "VTableObject+0x10 field");
static_assert(sizeof(VTableObject) >= 0x18, "VTableObject sizeof lower bound");

static_assert(offsetof(StackFrame, stack_cookie) == 0x1b0, "StackFrame+0x1b0 field");
static_assert(sizeof(StackFrame) >= 0x1b8, "StackFrame sizeof lower bound");

static_assert(offsetof(StackLayout, saved_rbx) == 0x18, "StackLayout+0x18 field");
static_assert(offsetof(StackLayout, slot_20) == 0x20, "StackLayout+0x20 field");
static_assert(offsetof(StackLayout, xmm_spill_38) == 0x38, "StackLayout+0x38 field");
static_assert(offsetof(StackLayout, xmm_spill_48) == 0x48, "StackLayout+0x48 field");
static_assert(offsetof(StackLayout, xmm_spill_50) == 0x50, "StackLayout+0x50 field");
static_assert(offsetof(StackLayout, zero_60) == 0x60, "StackLayout+0x60 field");
static_assert(offsetof(StackLayout, local_buf_ptr_68) == 0x68, "StackLayout+0x68 field");
static_assert(offsetof(StackLayout, xmm_spill_70) == 0x70, "StackLayout+0x70 field");
static_assert(offsetof(StackLayout, stack_end_2c0) == 0x2c0, "StackLayout+0x2c0 field");
static_assert(sizeof(StackLayout) >= 0x2c1, "StackLayout sizeof lower bound");

static_assert(offsetof(StackRestore, restored_rbx) == 0x20, "StackRestore+0x20 field");
static_assert(offsetof(StackRestore, restored_rdi) == 0x28, "StackRestore+0x28 field");
static_assert(sizeof(StackRestore) >= 0x30, "StackRestore sizeof lower bound");

// Forward declarations for callees not in the lift set (signatures match disassembly calling convention)
extern "C" void sub_e93ec30(const __m128i* xmm_data, void** buffer_ptr_ptr, const InputParams2* a2, void* r9);
extern "C" void sub_e93f430(const InputParams1* a1_aligned, const InputParams1* a1_unaligned, const InputParams2* a2, void* r9);
extern "C" void sub_e934ef0(RenderState* self, void* buffer_ptr, std::uint64_t zero, void* r9);
extern "C" void sub_392960(void* ptr);

// Boundary: __security_check_cookie
extern "C" void sub_e951550(std::uintptr_t cookie);

// Signature (x64 Microsoft ABI): rcx=this, rdx=a1, r8=a2, returns this
RenderState* sub_e93e0f0(RenderState* self, const InputParams1* a1, const InputParams2* a2);

} // namespace native::helpers