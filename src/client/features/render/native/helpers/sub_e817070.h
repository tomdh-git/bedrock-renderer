#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e817070, reverse-engineered from the disassembly
// of [0xe817070, 0xe817652), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RendererContextD3D12 {
    std::uint64_t allocator_vtable_ptr;   // +0x00: std::uint64_t R  (R/W cited: 0xe8170ea:R, 0xe81712e:R)
    std::uint8_t pad0x08[0x19fd8];        // +0x08..+0x19fdf padding (no observed access)
    std::uint64_t arena_base;             // +0x19fe0: std::uint64_t R/W  (R/W cited: 0xe8171c4:R, 0xe8172cb:R, 0xe8173e1:R, 0xe817478:R, 0xe8174b2:W)
    std::uint64_t arena_current;          // +0x19fe8: std::uint64_t R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6,slot 26,slot 13291  (R/W cited: 0xe817185:R, 0xe8171b4:RW, 0xe8172d2:R, 0xe817331:R, 0xe8173f1:R, 0xe8174c4:W)
    std::uint64_t arena_limit;            // +0x19ff0: std::uint64_t R/W  (R/W cited: 0xe81718c:R, 0xe81747f:R, 0xe8174d2:W)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ArenaTempState {
    std::uint64_t zero_scratch[2];        // +0x00: std::uint64_t[2] W  (R/W cited: 0xe81719c:W)
    std::uint64_t zero_scratch_end;       // +0x10: std::uint64_t W  (R/W cited: 0xe8171a0:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ArenaBlock {
    std::uint64_t prev_next[2];           // +0x00: std::uint64_t[2] R/RW/W  (R/W cited: 0xe817195:W, 0xe8172b1:W, 0xe8172e9:RW, 0xe817420:W, 0xe8175f8:R)
    // +0x01: std::uint8_t R  (R/W cited: 0xe8171d2:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x08: std::uint64_t R/W  (R/W cited: 0xe8171a8:W, 0xe817246:R, 0xe81727d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t user_ptr;               // +0x10: std::uint64_t W  (R/W cited: 0xe8171ac:W, 0xe8172b4:W, 0xe817424:W, 0xe8174f9:W)
    std::uint8_t block_flags;             // +0x18: std::uint8_t W  (R/W cited: 0xe8171b0:W)
    std::uint8_t pad0x19[0xe];            // +0x19..+0x26 padding (no observed access)
    std::uint8_t alloc_size_class;        // +0x27: std::uint8_t R  (R/W cited: 0xe8170df:R, 0xe817238:R)
    std::uint8_t pad0x28[0x8];            // +0x28..+0x2f padding (no observed access)
    std::uint64_t block_size;             // +0x30: std::uint64_t R  (R/W cited: 0xe8175f4:R)
    std::uint8_t pad0x38[0x98];           // +0x38..+0xcf padding (no observed access)
    std::uint64_t vtable_slot_d0;         // +0xd0: std::uint64_t R  (R/W cited: 0xe8175fb:R)
    std::uint8_t pad0xd8[0x19e80];        // +0xd8..+0x19f57 padding (no observed access)
    std::uint64_t context_ptr;            // +0x19f58: std::uint64_t R  (R/W cited: 0xe8175af:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t input_param_low;         // +0x00: std::uint8_t W  (R/W cited: 0xe8170b4:W)
    std::uint8_t pad0x01[0x7];            // +0x01..+0x07 padding (no observed access)
    std::uint64_t alloc_ptr[2];           // +0x08: std::uint64_t[2] R/W  (R/W cited: 0xe8170bb:W, 0xe817158:W, 0xe817172:R, 0xe8172ad:R)
    // +0x10: std::uint8_t W  (R/W cited: 0xe817167:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t alloc_end;              // +0x18: std::uint64_t W  (R/W cited: 0xe8170bf:W, 0xe81716b:W)
    std::uint64_t a3_ptr;                 // +0x20: std::uint64_t R/W  (R/W cited: 0xe817097:W, 0xe817179:R, 0xe8174f5:R)
    std::uint64_t new_block_ptr;          // +0x28: std::uint64_t R/W // vtable-call slot(s) slot 13308,slot 13309,slot 13310  (R/W cited: 0xe817215:W, 0xe817234:R, 0xe817281:R, 0xe817294:R, 0xe8174cb:R)
    std::uint8_t pad0x30[0x6];            // +0x30..+0x35 padding (no observed access)
    std::uint16_t word_param;             // +0x36: std::uint16_t R/W  (R/W cited: 0xe81721c:W, 0xe8172a1:R, 0xe8174d9:R)
    std::uint64_t saved_xmm6;             // +0x38: std::uint64_t W  (R/W cited: 0xe81708f:W)
    std::uint8_t xmm6_saved_flag;         // +0x40: std::uint8_t R/W  (R/W cited: 0xe81708b:W, 0xe817500:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ResourceHandle {
    std::uint64_t resource_ptr;           // +0x00: std::uint64_t R/W  (R/W cited: 0xe817243:R, 0xe81727a:R, 0xe817581:W)
    std::uint64_t vtable_ptr;             // +0x08: std::uint64_t R/W // vtable-call slot(s) slot 13308,slot 13310  (R/W cited: 0xe8170ed:R, 0xe817131:R, 0xe817417:R, 0xe817435:R, 0xe817599:W)
    std::uint32_t ref_count;              // +0x10: std::uint32_t W  (R/W cited: 0xe81759d:W)
    std::uint8_t pad0x14[0x4];            // +0x14..+0x17 padding (no observed access)
    std::uint64_t parent_ptr;             // +0x18: std::uint64_t R/W  (R/W cited: 0xe81743e:R, 0xe8175a4:W)
    std::uint8_t pad0x20[0x38];           // +0x20..+0x57 padding (no observed access)
    std::uint8_t resource_type;           // +0x58: std::uint8_t W  (R/W cited: 0xe817588:W)
    std::uint8_t pad0x59[0x7];            // +0x59..+0x5f padding (no observed access)
    std::uint32_t resource_flags;         // +0x60: std::uint32_t W  (R/W cited: 0xe817523:W)
    std::uint16_t resource_subtype;       // +0x64: std::uint16_t W  (R/W cited: 0xe81752a:W)
    std::uint8_t resource_state;          // +0x66: std::uint8_t W  (R/W cited: 0xe817530:W)
    std::uint8_t pad0x67[0x9];            // +0x67..+0x6f padding (no observed access)
    std::uint32_t resource_id;            // +0x70: std::uint32_t W  (R/W cited: 0xe817534:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct CallStackArgs {
    std::uint8_t pad0x00[0x20];           // +0x00..+0x1f padding (no observed access)
    std::uint64_t stack_arg_20;           // +0x20: std::uint64_t W  (R/W cited: 0xe81745f:W, 0xe817554:W)
    std::uint8_t stack_arg_28;            // +0x28: std::uint8_t W  (R/W cited: 0xe817548:W)
    std::uint8_t pad0x29[0x7];            // +0x29..+0x2f padding (no observed access)
    std::uint32_t stack_arg_30;           // +0x30: std::uint32_t W  (R/W cited: 0xe81754c:W)
    std::uint8_t pad0x34[0x4c];           // +0x34..+0x7f padding (no observed access)
    std::uint8_t rbp_anchor;              // +0x80: std::uint8_t R  (R/W cited: 0xe817083:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RendererContextD3D12, allocator_vtable_ptr) == 0x0, "sub_0xe817070 rcx+0x0 field");
static_assert(offsetof(RendererContextD3D12, arena_base) == 0x19fe0, "sub_0xe817070 rcx+0x19fe0 field");
static_assert(offsetof(RendererContextD3D12, arena_current) == 0x19fe8, "sub_0xe817070 rcx+0x19fe8 field");
static_assert(offsetof(RendererContextD3D12, arena_limit) == 0x19ff0, "sub_0xe817070 rcx+0x19ff0 field");
static_assert(sizeof(RendererContextD3D12) >= 0x19ff8, "sub_0xe817070 rcx sizeof lower bound");

static_assert(offsetof(ArenaTempState, zero_scratch) == 0x0, "sub_0xe817070 r14+0x0 field");
static_assert(offsetof(ArenaTempState, zero_scratch_end) == 0x10, "sub_0xe817070 r14+0x10 field");
static_assert(sizeof(ArenaTempState) >= 0x18, "sub_0xe817070 r14 sizeof lower bound");

static_assert(offsetof(ArenaBlock, prev_next) == 0x0, "sub_0xe817070 r15+0x0 field");
static_assert(offsetof(ArenaBlock, user_ptr) == 0x10, "sub_0xe817070 r15+0x10 field");
static_assert(offsetof(ArenaBlock, block_flags) == 0x18, "sub_0xe817070 r15+0x18 field");
static_assert(offsetof(ArenaBlock, alloc_size_class) == 0x27, "sub_0xe817070 r15+0x27 field");
static_assert(offsetof(ArenaBlock, block_size) == 0x30, "sub_0xe817070 r15+0x30 field");
static_assert(offsetof(ArenaBlock, vtable_slot_d0) == 0xd0, "sub_0xe817070 r15+0xd0 field");
static_assert(offsetof(ArenaBlock, context_ptr) == 0x19f58, "sub_0xe817070 r15+0x19f58 field");
static_assert(sizeof(ArenaBlock) >= 0x19f60, "sub_0xe817070 r15 sizeof lower bound");

static_assert(offsetof(StackFrame, input_param_low) == 0x0, "sub_0xe817070 rbp+0x0 field");
static_assert(offsetof(StackFrame, alloc_ptr) == 0x8, "sub_0xe817070 rbp+0x8 field");
static_assert(offsetof(StackFrame, alloc_end) == 0x18, "sub_0xe817070 rbp+0x18 field");
static_assert(offsetof(StackFrame, a3_ptr) == 0x20, "sub_0xe817070 rbp+0x20 field");
static_assert(offsetof(StackFrame, new_block_ptr) == 0x28, "sub_0xe817070 rbp+0x28 field");
static_assert(offsetof(StackFrame, word_param) == 0x36, "sub_0xe817070 rbp+0x36 field");
static_assert(offsetof(StackFrame, saved_xmm6) == 0x38, "sub_0xe817070 rbp+0x38 field");
static_assert(offsetof(StackFrame, xmm6_saved_flag) == 0x40, "sub_0xe817070 rbp+0x40 field");
static_assert(sizeof(StackFrame) >= 0x41, "sub_0xe817070 rbp sizeof lower bound");

static_assert(offsetof(ResourceHandle, resource_ptr) == 0x0, "sub_0xe817070 rsi+0x0 field");
static_assert(offsetof(ResourceHandle, vtable_ptr) == 0x8, "sub_0xe817070 rsi+0x8 field");
static_assert(offsetof(ResourceHandle, ref_count) == 0x10, "sub_0xe817070 rsi+0x10 field");
static_assert(offsetof(ResourceHandle, parent_ptr) == 0x18, "sub_0xe817070 rsi+0x18 field");
static_assert(offsetof(ResourceHandle, resource_type) == 0x58, "sub_0xe817070 rsi+0x58 field");
static_assert(offsetof(ResourceHandle, resource_flags) == 0x60, "sub_0xe817070 rsi+0x60 field");
static_assert(offsetof(ResourceHandle, resource_subtype) == 0x64, "sub_0xe817070 rsi+0x64 field");
static_assert(offsetof(ResourceHandle, resource_state) == 0x66, "sub_0xe817070 rsi+0x66 field");
static_assert(offsetof(ResourceHandle, resource_id) == 0x70, "sub_0xe817070 rsi+0x70 field");
static_assert(sizeof(ResourceHandle) >= 0x74, "sub_0xe817070 rsi sizeof lower bound");

static_assert(offsetof(CallStackArgs, stack_arg_20) == 0x20, "sub_0xe817070 rsp+0x20 field");
static_assert(offsetof(CallStackArgs, stack_arg_28) == 0x28, "sub_0xe817070 rsp+0x28 field");
static_assert(offsetof(CallStackArgs, stack_arg_30) == 0x30, "sub_0xe817070 rsp+0x30 field");
static_assert(offsetof(CallStackArgs, rbp_anchor) == 0x80, "sub_0xe817070 rsp+0x80 field");
static_assert(sizeof(CallStackArgs) >= 0x81, "sub_0xe817070 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void sub_eec6ed0(void* dest, std::uint64_t value, std::uint64_t size); // CRT memset
extern "C" void sub_eec6ec0(void* dest, const void* src, std::uint64_t size); // CRT memcpy
extern "C" void sub_9bc830(void* ptr); // boundary=alloc
extern "C" void sub_75740(); // boundary=stl
extern "C" void sub_e935700(std::uint64_t a1, std::uint64_t a2, void* a3, void* a4); // from previous lifts
extern "C" void sub_e815590(void* rcx, void** rdx, const char* r8, std::uint32_t r9, std::uint64_t stack_20, std::uint32_t stack_28, std::uint32_t stack_30); // lifted header exists

// Signature (x64 Microsoft ABI)
std::uint64_t sub_e817070(RendererContextD3D12* ctx, std::uint32_t size_class, std::uint32_t flags, void* a3);

} // namespace native::helpers