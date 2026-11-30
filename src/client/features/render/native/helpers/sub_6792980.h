#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6792980, reverse-engineered from the disassembly
// of [0x6792980, 0x6792be2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [resolved].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (first argument, draw item context being initialized) [proven base]
// Layout replicates the scaffold exactly for static_assert compatibility.
#pragma pack(push, 1)
struct DrawItemContext {
    std::uint64_t self_ptr_and_flags[2]; // +0x00
    std::uint8_t  field_10;              // +0x10
    std::uint8_t  pad0x11[0x27];         // +0x11
    std::uint8_t  arg4_first_qword_lo;   // +0x38
    std::uint8_t  pad0x39[0x7];          // +0x39
    std::uint8_t  move_struct_00;        // +0x40
    std::uint8_t  pad0x41[0x77];         // +0x41
    std::uint8_t  arg4_offset80_lo;      // +0xB8
    std::uint8_t  pad0xB9[0x7];          // +0xB9
    std::uint64_t xmm0_data[2];          // +0xC0
    std::uint64_t xmm1_data[2];          // +0xD0
    std::uint8_t  arg3_offset20_lo;      // +0xE0
    std::uint8_t  pad0xE1[0x7];          // +0xE1
    std::uint8_t  switch_dst_00;         // +0xE8
    std::uint8_t  pad0xE9[0x7];          // +0xE9
    std::uint8_t  arg3_offset30_lo;      // +0xF0
    std::uint8_t  pad0xF1[0x7];          // +0xF1
    std::uint8_t  arg3_type_byte;        // +0xF8
    std::uint8_t  pad0xF9[0x7];          // +0xF9
    std::uint64_t arg3_xmm2[2];          // +0x100
    std::uint8_t  arg3_offset50_lo;      // +0x110
    std::uint8_t  pad0x111[0x7];         // +0x111
    float       arg2_floats_0_1[2];      // +0x118
    std::uint8_t  pad0x120[0x8];         // +0x120 (covers floats at 0x120, 0x124)
    float       arg2_float_10;           // +0x128
    float       arg2_float_11;           // +0x12C
    float       arg2_float_12;           // +0x130
    float       arg2_float_13;           // +0x134
    float       arg2_float_14;           // +0x138
    float       arg2_float_15;           // +0x13C
    float       arg2_float_16;           // +0x140
    float       arg2_float_17;           // +0x144
    float       arg2_float_18;           // +0x148
    float       arg2_float_19;           // +0x14C
    float       arg2_float_20;           // +0x150
    float       arg2_float_21;           // +0x154
    std::uint8_t  arg2_type_byte;        // +0x158
};
#pragma pack(pop)

// Struct for base register rdx (second argument, source parameters) [proven base]
// Scaffold layout: f0[2] (void*[2]) at 0x00, f10 (void*) at 0x10, f18 at 0x18, f1c at 0x1C, f20 at 0x20, f24 at 0x24, f28 at 0x28, f2c at 0x2C, f30 at 0x30, f34 at 0x34, f38 at 0x38, f3c at 0x3C, f40 at 0x40
#pragma pack(push, 1)
struct DrawItemParams {
    void*         float_storage_ptr[2];  // +0x00
    void*         offset10_ptr;          // +0x10
    float         float_06;              // +0x18
    float         float_07;              // +0x1C
    float         float_08;              // +0x20
    float         float_09;              // +0x24
    float         float_10;              // +0x28
    float         float_11;              // +0x2C
    float         float_12;              // +0x30
    float         float_13;              // +0x34
    float         float_14;              // +0x38
    float         float_15;              // +0x3C
    std::uint8_t  type_byte;             // +0x40
};
#pragma pack(pop)

// Struct for base register r8 (third argument, resource descriptors) [proven base]
#pragma pack(push, 1)
struct ResourceDescriptors {
    std::uint64_t xmm0_data[2];          // +0x00
    std::uint64_t xmm1_data[2];          // +0x10
    std::uint64_t offset20;              // +0x20
    std::uint64_t switch_src_ptr;        // +0x28
    std::uint64_t refcounted_ptr;        // +0x30
    std::uint8_t  type_byte;             // +0x38
    std::uint8_t  pad0x39[0x7];          // +0x39
    std::uint64_t xmm2_data[2];          // +0x40
    std::uint64_t offset50;              // +0x50
};
#pragma pack(pop)

// Struct for base register r9 (fourth argument, pool entry) [proven base]
#pragma pack(push, 1)
struct PoolEntry {
    std::uint64_t first_qword;           // +0x00
    std::uint8_t  move_struct_08;        // +0x08
    std::uint8_t  pad0x09[0x77];         // +0x09
    std::uint64_t offset80;              // +0x80
};
#pragma pack(pop)

// Static assertions matching the scaffold's expected offsets
static_assert(offsetof(DrawItemContext, self_ptr_and_flags) == 0x00, "DrawItemContext+0x00");
static_assert(offsetof(DrawItemContext, field_10) == 0x10, "DrawItemContext+0x10");
static_assert(offsetof(DrawItemContext, arg4_first_qword_lo) == 0x38, "DrawItemContext+0x38");
static_assert(offsetof(DrawItemContext, move_struct_00) == 0x40, "DrawItemContext+0x40");
static_assert(offsetof(DrawItemContext, arg4_offset80_lo) == 0xB8, "DrawItemContext+0xB8");
static_assert(offsetof(DrawItemContext, xmm0_data) == 0xC0, "DrawItemContext+0xC0");
static_assert(offsetof(DrawItemContext, xmm1_data) == 0xD0, "DrawItemContext+0xD0");
static_assert(offsetof(DrawItemContext, arg3_offset20_lo) == 0xE0, "DrawItemContext+0xE0");
static_assert(offsetof(DrawItemContext, switch_dst_00) == 0xE8, "DrawItemContext+0xE8");
static_assert(offsetof(DrawItemContext, arg3_offset30_lo) == 0xF0, "DrawItemContext+0xF0");
static_assert(offsetof(DrawItemContext, arg3_type_byte) == 0xF8, "DrawItemContext+0xF8");
static_assert(offsetof(DrawItemContext, arg3_xmm2) == 0x100, "DrawItemContext+0x100");
static_assert(offsetof(DrawItemContext, arg3_offset50_lo) == 0x110, "DrawItemContext+0x110");
static_assert(offsetof(DrawItemContext, arg2_floats_0_1) == 0x118, "DrawItemContext+0x118");
static_assert(offsetof(DrawItemContext, arg2_float_10) == 0x128, "DrawItemContext+0x128");
static_assert(offsetof(DrawItemContext, arg2_float_11) == 0x12C, "DrawItemContext+0x12C");
static_assert(offsetof(DrawItemContext, arg2_float_12) == 0x130, "DrawItemContext+0x130");
static_assert(offsetof(DrawItemContext, arg2_float_13) == 0x134, "DrawItemContext+0x134");
static_assert(offsetof(DrawItemContext, arg2_float_14) == 0x138, "DrawItemContext+0x138");
static_assert(offsetof(DrawItemContext, arg2_float_15) == 0x13C, "DrawItemContext+0x13C");
static_assert(offsetof(DrawItemContext, arg2_float_16) == 0x140, "DrawItemContext+0x140");
static_assert(offsetof(DrawItemContext, arg2_float_17) == 0x144, "DrawItemContext+0x144");
static_assert(offsetof(DrawItemContext, arg2_float_18) == 0x148, "DrawItemContext+0x148");
static_assert(offsetof(DrawItemContext, arg2_float_19) == 0x14C, "DrawItemContext+0x14C");
static_assert(offsetof(DrawItemContext, arg2_float_20) == 0x150, "DrawItemContext+0x150");
static_assert(offsetof(DrawItemContext, arg2_float_21) == 0x154, "DrawItemContext+0x154");
static_assert(offsetof(DrawItemContext, arg2_type_byte) == 0x158, "DrawItemContext+0x158");
static_assert(sizeof(DrawItemContext) >= 0x159, "DrawItemContext sizeof lower bound");

static_assert(offsetof(DrawItemParams, float_storage_ptr) == 0x00, "DrawItemParams+0x00");
static_assert(offsetof(DrawItemParams, offset10_ptr) == 0x10, "DrawItemParams+0x10");
static_assert(offsetof(DrawItemParams, type_byte) == 0x40, "DrawItemParams+0x40");
static_assert(sizeof(DrawItemParams) >= 0x41, "DrawItemParams sizeof lower bound");

static_assert(offsetof(ResourceDescriptors, xmm0_data) == 0x00, "ResourceDescriptors+0x00");
static_assert(offsetof(ResourceDescriptors, xmm1_data) == 0x10, "ResourceDescriptors+0x10");
static_assert(offsetof(ResourceDescriptors, offset20) == 0x20, "ResourceDescriptors+0x20");
static_assert(offsetof(ResourceDescriptors, switch_src_ptr) == 0x28, "ResourceDescriptors+0x28");
static_assert(offsetof(ResourceDescriptors, refcounted_ptr) == 0x30, "ResourceDescriptors+0x30");
static_assert(offsetof(ResourceDescriptors, type_byte) == 0x38, "ResourceDescriptors+0x38");
static_assert(offsetof(ResourceDescriptors, xmm2_data) == 0x40, "ResourceDescriptors+0x40");
static_assert(offsetof(ResourceDescriptors, offset50) == 0x50, "ResourceDescriptors+0x50");
static_assert(sizeof(ResourceDescriptors) >= 0x58, "ResourceDescriptors sizeof lower bound");

static_assert(offsetof(PoolEntry, first_qword) == 0x00, "PoolEntry+0x00");
static_assert(offsetof(PoolEntry, move_struct_08) == 0x08, "PoolEntry+0x08");
static_assert(offsetof(PoolEntry, offset80) == 0x80, "PoolEntry+0x80");
static_assert(sizeof(PoolEntry) >= 0x88, "PoolEntry sizeof lower bound");

// Function signature (x64 Microsoft ABI): 5 arguments (RCX, RDX, R8, R9, stack)
uintptr_t sub_6792980(DrawItemContext* ctx, DrawItemParams* params, ResourceDescriptors* res, PoolEntry* pool, void* stack_arg5);

} // namespace native::helpers