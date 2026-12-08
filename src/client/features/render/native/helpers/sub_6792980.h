#pragma once

#include <cstdint>
#include <emmintrin.h>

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
#pragma pack(push, 1)
struct DrawItemContext {
    std::uint64_t self_ptr;           // +0x00: set to &ctx->pad0x10 (ctx+0x10)
    std::uint64_t flags;              // +0x08: set to 0x100000000
    std::uint8_t  pad0x10[0x28];      // +0x10: 0x10-0x37
    std::uint64_t arg4_qword;         // +0x38: pool->first_qword
    std::uint8_t  move_struct[0x78];  // +0x40: 0x40-0xB7, passed to sub_e869ff0 as dst
    std::uint64_t arg4_offset80;      // +0xB8: pool->offset80, then pool->offset80 = 0
    __m128i       xmm0_data;          // +0xC0: res->xmm0 (16 bytes)
    __m128i       xmm1_data;          // +0xD0: res->xmm1 (16 bytes)
    std::uint64_t arg3_offset20;      // +0xE0: res->offset20
    std::uint64_t switch_dst_lo;      // +0xE8: res->switch_src_ptr (8 bytes, case 1 & case 3)
    std::uint64_t arg3_offset30;      // +0xF0: res->refcounted_ptr (case 3 part 2)
    std::uint8_t  arg3_type_byte;     // +0xF8: type_byte (0-3 switch, then 0xFF)
    std::uint8_t  pad0xF9[0x7];       // +0xF9: 0xF9-0xFF
    __m128i       arg3_xmm2;          // +0x100: res->xmm2 (16 bytes)
    std::uint64_t arg3_offset50;      // +0x110: res->offset50
    float         arg2_floats[16];    // +0x118: 16 floats copied from params (case 0)
    std::uint8_t  arg2_type_byte;     // +0x158: params_type
};
#pragma pack(pop)

// Struct for base register rdx (second argument, source parameters) [proven base]
#pragma pack(push, 1)
struct DrawItemParams {
    float         floats[16];         // +0x00: 16 floats (0x00-0x3C), also accessed as qwords at +0x00 and +0x10
    std::uint8_t  type_byte;          // +0x40: params_type (0-2 switch)
};
#pragma pack(pop)

// Struct for base register r8 (third argument, resource descriptors) [proven base]
#pragma pack(push, 1)
struct ResourceDescriptors {
    __m128i       xmm0_data;          // +0x00: copied to ctx+0xC0, +8 zeroed
    __m128i       xmm1_data;          // +0x10: copied to ctx+0xD0, then zeroed
    std::uint64_t offset20;           // +0x20: copied to ctx+0xE0
    std::uint64_t switch_src_ptr;     // +0x28: switch source, copied to ctx+0xE8
    std::uint64_t refcounted_ptr;     // +0x30: refcounted, inc'd then copied to ctx+0xF0
    std::uint8_t  type_byte;          // +0x38: switch index (0-3)
    std::uint8_t  pad0x39[0x7];       // +0x39: 0x39-0x3F
    __m128i       xmm2_data;          // +0x40: copied to ctx+0x100
    std::uint64_t offset50;           // +0x50: copied to ctx+0x110
};
#pragma pack(pop)

// Struct for base register r9 (fourth argument, pool entry) [proven base]
#pragma pack(push, 1)
struct PoolEntry {
    std::uint64_t first_qword;        // +0x00: copied to ctx+0x38
    std::uint8_t  move_struct[0x78];  // +0x08: 0x08-0x7F, passed to sub_e869ff0 as src
    std::uint64_t offset80;           // +0x80: copied to ctx+0xB8, then zeroed
};
#pragma pack(pop)

// Static assertions matching observed offsets
static_assert(offsetof(DrawItemContext, self_ptr) == 0x00, "DrawItemContext+0x00");
static_assert(offsetof(DrawItemContext, flags) == 0x08, "DrawItemContext+0x08");
static_assert(offsetof(DrawItemContext, arg4_qword) == 0x38, "DrawItemContext+0x38");
static_assert(offsetof(DrawItemContext, move_struct) == 0x40, "DrawItemContext+0x40");
static_assert(offsetof(DrawItemContext, arg4_offset80) == 0xB8, "DrawItemContext+0xB8");
static_assert(offsetof(DrawItemContext, xmm0_data) == 0xC0, "DrawItemContext+0xC0");
static_assert(offsetof(DrawItemContext, xmm1_data) == 0xD0, "DrawItemContext+0xD0");
static_assert(offsetof(DrawItemContext, arg3_offset20) == 0xE0, "DrawItemContext+0xE0");
static_assert(offsetof(DrawItemContext, switch_dst_lo) == 0xE8, "DrawItemContext+0xE8");
static_assert(offsetof(DrawItemContext, arg3_offset30) == 0xF0, "DrawItemContext+0xF0");
static_assert(offsetof(DrawItemContext, arg3_type_byte) == 0xF8, "DrawItemContext+0xF8");
static_assert(offsetof(DrawItemContext, arg3_xmm2) == 0x100, "DrawItemContext+0x100");
static_assert(offsetof(DrawItemContext, arg3_offset50) == 0x110, "DrawItemContext+0x110");
static_assert(offsetof(DrawItemContext, arg2_floats) == 0x118, "DrawItemContext+0x118");
static_assert(offsetof(DrawItemContext, arg2_type_byte) == 0x158, "DrawItemContext+0x158");
static_assert(sizeof(DrawItemContext) >= 0x159, "DrawItemContext sizeof lower bound");

static_assert(offsetof(DrawItemParams, floats) == 0x00, "DrawItemParams+0x00");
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
static_assert(offsetof(PoolEntry, move_struct) == 0x08, "PoolEntry+0x08");
static_assert(offsetof(PoolEntry, offset80) == 0x80, "PoolEntry+0x80");
static_assert(sizeof(PoolEntry) >= 0x88, "PoolEntry sizeof lower bound");

// Function signature (x64 Microsoft ABI): 5 arguments (RCX, RDX, R8, R9, stack)
uintptr_t sub_6792980(DrawItemContext* ctx, DrawItemParams* params, ResourceDescriptors* res, PoolEntry* pool, void* stack_arg5);

} // namespace native::helpers
