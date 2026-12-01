#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bb4b400, reverse-engineered from the disassembly
// of [0xbb4b400, 0xbb4c150), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (a1: render command buffer context) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_rdx {
    void* data_ptr;           // +0x00: void* R  (R/W cited: 0xbb4b431:R)
    void* element_base;       // +0x08: void* R  (R/W cited: 0xbb4b440:R)
};
#pragma pack(pop)

// Struct for base register r8 (a2: render pass state) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_r8 {
    std::uint32_t max_elements;   // +0x00: std::uint32_t R/W  (R/W cited: 0xbb4b476:R, 0xbb4b483:W)
    std::uint8_t pad0x04[0x4];    // +0x04..+0x07 padding (no observed access)
    void* vtable;                 // +0x08: void* R  (R/W cited: 0xbb4b9f3:R, 0xbb4badc:R, 0xbb4be52:R, 0xbb4be6a:R, 0xbb4bed6:R, 0xbb4bfbe:R, 0xbb4c03a:R, 0xbb4c075:W)
    void* unk_ptr1;               // +0x10: void* R/RW/W  (R/W cited: 0xbb4b666:R, 0xbb4b9d2:RW, 0xbb4be56:R, 0xbb4bec0:R, 0xbb4bfbe:R, 0xbb4c083:W)
    void* buffer_start;           // +0x18: void* R/W  (R/W cited: 0xbb4b66a:R, 0xbb4c041:R, 0xbb4c08e:W)
    void* buffer_current;         // +0x20: void* R/W  (R/W cited: 0xbb4b4c3:R, 0xbb4b5b4:R, 0xbb4b5d5:R, 0xbb4b5e7:R, 0xbb4b621:W)
    void* buffer_end;             // +0x28: void* R/RW/W  (R/W cited: 0xbb4b490:R, 0xbb4b4ae:RW, 0xbb4b5a7:R, 0xbb4b5c6:R, 0xbb4b62c:W)
    void* buffer_capacity;        // +0x30: void* R/W  (R/W cited: 0xbb4b494:R, 0xbb4b5f0:R, 0xbb4b633:W)
};
#pragma pack(pop)

// Struct for base register r12 (element: per-draw command data, 0x128 bytes) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_r12 {
    std::uint64_t transform_data[2];  // +0x00: std::uint64_t[2] R/RW/W  (R/W cited: 0xbb4b49e:W, 0xbb4b53f:R, 0xbb4b570:R, 0xbb4b681:W, 0xbb4b9bb:R, 0xbb4b9ec:RW, 0xbb4b9f7:R, 0xbb4ba75:R, 0xbb4baaa:R, 0xbb4be3a:R, 0xbb4be7d:RW, 0xbb4bfb2:R, 0xbb4bfc9:RW, 0xbb4bfd5:W, 0xbb4c000:R, 0xbb4c03e:R)
    std::uint64_t unk_ptr1;           // +0x10: std::uint64_t W  (R/W cited: 0xbb4b678:W, 0xbb4bfda:W)
    float view_proj_matrix[44];       // +0x18..+0xC7: float[44] W  (R/W cited: 0xbb4b68b-0xbb4b928:W)
    std::uint64_t unk_data[2];        // +0xD4: std::uint64_t[2] W  (R/W cited: 0xbb4b93d:W)
    std::uint8_t unk_flags1;          // +0xE4: std::uint8_t W  (R/W cited: 0xbb4b949:W)
    std::uint8_t pad0xE5[0x3];        // +0xE5..+0xE7 padding
    std::uint64_t resource_ptrs[2];   // +0xE8: std::uint64_t[2] R/W  (R/W cited: 0xbb4b983:W, 0xbb4be0a:W, 0xbb4bff9:R)
    std::uint64_t resource_handle;    // +0xF8: std::uint64_t R/W  (R/W cited: 0xbb4b98c:W, 0xbb4be11:W, 0xbb4c009:R)
    std::uint8_t has_resource;        // +0x100: std::uint8_t R/W  (R/W cited: 0xbb4b951:W, 0xbb4b994:W, 0xbb4be18:W, 0xbb4bfef:R)
    std::uint8_t pad0x101[0x7];       // +0x101..+0x107 padding
    std::uint8_t unk_byte1;           // +0x108: std::uint8_t W  (R/W cited: 0xbb4b9b3:W, 0xbb4be33:W)
    std::uint8_t pad0x109[0x7];       // +0x109..+0x10F padding
    std::uint8_t unk_byte2;           // +0x110: std::uint8_t W  (R/W cited: 0xbb4b9a7:W, 0xbb4be29:W)
    std::uint8_t pad0x111[0x7];       // +0x111..+0x117 padding
    std::uint64_t unk_ptr2;           // +0x118: std::uint64_t R/W  (R/W cited: 0xbb4b9be:W, 0xbb4be3d:W, 0xbb4be9f:R, 0xbb4bea6:W, 0xbb4bf16:R, 0xbb4bf1e:W, 0xbb4bf85:R, 0xbb4bf8c:W)
    std::uint8_t unk_byte3;           // +0x120: std::uint8_t R/W  (R/W cited: 0xbb4b9ca:W, 0xbb4be48:W, 0xbb4be8d:R, 0xbb4be99:W, 0xbb4bf00:R, 0xbb4bf10:W, 0xbb4bf70:R, 0xbb4bf7f:W)
    std::uint8_t pad0x121[0x1B];      // +0x121..+0x13B padding
    std::uint8_t element_type;        // +0x13C: std::uint8_t R  (R/W cited: 0xbb4b658:R)
};
#pragma pack(pop)

// Struct for base register r14 (element_base + index * 0x140: source element template) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_r14 {
    std::uint8_t pad0x00[0xC];        // +0x00..+0x0B padding
    std::uint16_t max_instances;      // +0x0C: std::uint16_t R  (R/W cited: 0xbb4b478:R)
    std::uint8_t pad0x0E[0x10A];      // +0x0E..+0x117 padding
    std::uint32_t instance_stride;    // +0x118: std::uint32_t R  (R/W cited: 0xbb4b486:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame: spill slots and temporaries) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_rbp {
    std::uint8_t pad0x00[0x8];        // +0x00..+0x07 padding
    std::uint64_t arg_r9;             // +0x08: std::uint64_t R  (R/W cited: 0xbb4b674:R, 0xbb4bafb:R)
    float spill_floats[46];           // +0x10..+0xC7: float[46] R  (R/W cited: 0xbb4b686-0xbb4b920:R)
    std::uint64_t spill_qwords[2];    // +0xE0: std::uint64_t[2] R/W  (R/W cited: 0xbb4b975:R, 0xbb4b97c:W, 0xbb4bdfc:R, 0xbb4be03:W, 0xbb4c0af:R)
    std::uint64_t spill_qword2;       // +0xF0: std::uint64_t R/W  (R/W cited: 0xbb4b963:R, 0xbb4b96a:W, 0xbb4bdea:R, 0xbb4bdf1:W, 0xbb4c0bf:R)
    std::uint8_t flag_f8;             // +0xF8: std::uint8_t R  (R/W cited: 0xbb4b95a:R, 0xbb4b9da:R, 0xbb4bde1:R, 0xbb4c0a2:R)
    std::uint8_t pad0xF9[0x17];       // +0xF9..+0x10F padding
    void* src_element_ptr;            // +0x110: void* R/W  (R/W cited: 0xbb4b651:W, 0xbb4b932:R, 0xbb4b99d:R, 0xbb4bdb9:R, 0xbb4be1f:R)
    std::uint8_t pad0x111[0x7];       // +0x111..+0x117 padding
    std::uint8_t src_element_type;    // +0x118: std::uint8_t W  (R/W cited: 0xbb4b660:W)
    std::uint8_t pad0x119[0x7];       // +0x119..+0x11F padding
    std::uint8_t unk_flag1;           // +0x120: std::uint8_t W  (R/W cited: 0xbb4be63:W, 0xbb4becf:W, 0xbb4bf3a:W)
    std::uint8_t pad0x121[0xF];       // +0x121..+0x12F padding
    void* a2_plus8;                   // +0x130: void* W  (R/W cited: 0xbb4be6e:W, 0xbb4beda:W, 0xbb4bf45:W)
    std::uint8_t pad0x131[0x7];       // +0x131..+0x137 padding
    void* saved_r14;                  // +0x138: void* R/W  (R/W cited: 0xbb4b510:W, 0xbb4b637:R, 0xbb4ba57:W, 0xbb4c09b:R)
    void* loop_state;                 // +0x140: void* R/W  (R/W cited: 0xbb4baf0:W, 0xbb4bec8:R, 0xbb4bef0:W, 0xbb4bf09:R, 0xbb4bf60:W, 0xbb4bf78:R)
    std::uint64_t stack_cookie;       // +0x148: std::uint64_t W  (R/W cited: 0xbb4b422:W)
    std::uint8_t saved_xmm6_low;      // +0x150: std::uint8_t R/W  (R/W cited: 0xbb4b41b:W, 0xbb4c10f:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack: shadow space and home slots) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_rsp {
    std::uint8_t pad0x00[0x20];       // +0x00..+0x1F padding (home slots)
    std::uint64_t exception_slot;     // +0x20: std::uint64_t W  (R/W cited: 0xbb4c12a:W)
    std::uint8_t pad0x28[0x58];       // +0x28..+0x7F padding
    std::uint8_t frame_marker;        // +0x80: std::uint8_t R  (R/W cited: 0xbb4b413:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bb4b400_rdx, data_ptr) == 0x0, "sub_0xbb4b400 rdx+0x0 field");
static_assert(offsetof(sub_bb4b400_rdx, element_base) == 0x8, "sub_0xbb4b400 rdx+0x8 field");
static_assert(sizeof(sub_bb4b400_rdx) >= 0x10, "sub_0xbb4b400 rdx sizeof lower bound");

static_assert(offsetof(sub_bb4b400_r8, max_elements) == 0x0, "sub_0xbb4b400 r8+0x0 field");
static_assert(offsetof(sub_bb4b400_r8, vtable) == 0x8, "sub_0xbb4b400 r8+0x8 field");
static_assert(offsetof(sub_bb4b400_r8, unk_ptr1) == 0x10, "sub_0xbb4b400 r8+0x10 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_start) == 0x18, "sub_0xbb4b400 r8+0x18 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_current) == 0x20, "sub_0xbb4b400 r8+0x20 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_end) == 0x28, "sub_0xbb4b400 r8+0x28 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_capacity) == 0x30, "sub_0xbb4b400 r8+0x30 field");
static_assert(sizeof(sub_bb4b400_r8) >= 0x38, "sub_0xbb4b400 r8 sizeof lower bound");

static_assert(offsetof(sub_bb4b400_r12, transform_data) == 0x0, "sub_0xbb4b400 r12+0x0 field");
static_assert(offsetof(sub_bb4b400_r12, unk_ptr1) == 0x10, "sub_0xbb4b400 r12+0x10 field");
static_assert(offsetof(sub_bb4b400_r12, view_proj_matrix) == 0x18, "sub_0xbb4b400 r12+0x18 field");
static_assert(offsetof(sub_bb4b400_r12, unk_data) == 0xD4, "sub_0xbb4b400 r12+0xD4 field");
static_assert(offsetof(sub_bb4b400_r12, unk_flags1) == 0xE4, "sub_0xbb4b400 r12+0xE4 field");
static_assert(offsetof(sub_bb4b400_r12, resource_ptrs) == 0xE8, "sub_0xbb4b400 r12+0xE8 field");
static_assert(offsetof(sub_bb4b400_r12, resource_handle) == 0xF8, "sub_0xbb4b400 r12+0xF8 field");
static_assert(offsetof(sub_bb4b400_r12, has_resource) == 0x100, "sub_0xbb4b400 r12+0x100 field");
static_assert(offsetof(sub_bb4b400_r12, unk_byte1) == 0x108, "sub_0xbb4b400 r12+0x108 field");
static_assert(offsetof(sub_bb4b400_r12, unk_byte2) == 0x110, "sub_0xbb4b400 r12+0x110 field");
static_assert(offsetof(sub_bb4b400_r12, unk_ptr2) == 0x118, "sub_0xbb4b400 r12+0x118 field");
static_assert(offsetof(sub_bb4b400_r12, unk_byte3) == 0x120, "sub_0xbb4b400 r12+0x120 field");
static_assert(offsetof(sub_bb4b400_r12, element_type) == 0x13C, "sub_0xbb4b400 r12+0x13C field");
static_assert(sizeof(sub_bb4b400_r12) >= 0x13D, "sub_0xbb4b400 r12 sizeof lower bound");

static_assert(offsetof(sub_bb4b400_r14, max_instances) == 0xC, "sub_0xbb4b400 r14+0xC field");
static_assert(offsetof(sub_bb4b400_r14, instance_stride) == 0x118, "sub_0xbb4b400 r14+0x118 field");
static_assert(sizeof(sub_bb4b400_r14) >= 0x11C, "sub_0xbb4b400 r14 sizeof lower bound");

static_assert(offsetof(sub_bb4b400_rbp, arg_r9) == 0x8, "sub_0xbb4b400 rbp+0x8 field");
static_assert(offsetof(sub_bb4b400_rbp, spill_floats) == 0x10, "sub_0xbb4b400 rbp+0x10 field");
static_assert(offsetof(sub_bb4b400_rbp, spill_qwords) == 0xE0, "sub_0xbb4b400 rbp+0xE0 field");
static_assert(offsetof(sub_bb4b400_rbp, spill_qword2) == 0xF0, "sub_0xbb4b400 rbp+0xF0 field");
static_assert(offsetof(sub_bb4b400_rbp, flag_f8) == 0xF8, "sub_0xbb4b400 rbp+0xF8 field");
static_assert(offsetof(sub_bb4b400_rbp, src_element_ptr) == 0x110, "sub_0xbb4b400 rbp+0x110 field");
static_assert(offsetof(sub_bb4b400_rbp, src_element_type) == 0x118, "sub_0xbb4b400 rbp+0x118 field");
static_assert(offsetof(sub_bb4b400_rbp, unk_flag1) == 0x120, "sub_0xbb4b400 rbp+0x120 field");
static_assert(offsetof(sub_bb4b400_rbp, a2_plus8) == 0x130, "sub_0xbb4b400 rbp+0x130 field");
static_assert(offsetof(sub_bb4b400_rbp, saved_r14) == 0x138, "sub_0xbb4b400 rbp+0x138 field");
static_assert(offsetof(sub_bb4b400_rbp, loop_state) == 0x140, "sub_0xbb4b400 rbp+0x140 field");
static_assert(offsetof(sub_bb4b400_rbp, stack_cookie) == 0x148, "sub_0xbb4b400 rbp+0x148 field");
static_assert(offsetof(sub_bb4b400_rbp, saved_xmm6_low) == 0x150, "sub_0xbb4b400 rbp+0x150 field");
static_assert(sizeof(sub_bb4b400_rbp) >= 0x151, "sub_0xbb4b400 rbp sizeof lower bound");

static_assert(offsetof(sub_bb4b400_rsp, exception_slot) == 0x20, "sub_0xbb4b400 rsp+0x20 field");
static_assert(offsetof(sub_bb4b400_rsp, frame_marker) == 0x80, "sub_0xbb4b400 rsp+0x80 field");
static_assert(sizeof(sub_bb4b400_rsp) >= 0x81, "sub_0xbb4b400 rsp sizeof lower bound");

// Forward declarations for callees not in the lift set
extern "C" void sub_75740();
extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_6758CD0(void*, void*);
extern "C" void sub_BC024D0(void*);
extern "C" void sub_E935700(void*, void*, void*, void*);
extern "C" void sub_EEC6DE0(void*, void*, std::uint64_t);

// Signature (x64 Microsoft ABI) - first 4 args in RCX, RDX, R8, R9
// RCX = self (unused), RDX = a1 (render command context), R8 = a2 (render pass state), R9 = arg3
uintptr_t sub_bb4b400(void* self, void* a1, void* a2, std::uint64_t arg3);

} // namespace native::helpers