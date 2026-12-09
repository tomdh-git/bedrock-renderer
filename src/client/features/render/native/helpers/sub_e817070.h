#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_e817070, reverse-engineered from [0xe817070,0xe817652).
// Every struct is packed so each declared field sits exactly at its observed offset
// and offsetof() matches it; sizeof is a lower bound, not an exact size.

#pragma pack(push, 1)
struct RendererContextD3D12 {
    std::uint64_t allocator_vtable_ptr;   // +0x00
    std::uint8_t pad0x08[0x19fd8];        // +0x08..+0x19fdf
    std::uint64_t arena_base;             // +0x19fe0
    std::uint64_t arena_current;          // +0x19fe8
    std::uint64_t arena_limit;            // +0x19ff0
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ArenaTempState {
    std::uint64_t zero_scratch[2];        // +0x00
    std::uint64_t zero_scratch_end;       // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ArenaBlock {
    std::uint16_t size_class;             // +0x00
    std::uint8_t pad0x02[0x6];            // +0x02..+0x07
    std::uint64_t alloc_ptr;              // +0x08
    std::uint64_t alloc_end;              // +0x10
    std::uint64_t alloc_end2;             // +0x18
    std::uint8_t pad0x20[0x7];            // +0x20..+0x26
    std::uint8_t alloc_size_class;        // +0x27
    std::uint8_t pad0x28[0x8];            // +0x28..+0x2f
    std::uint64_t block_size;             // +0x30
    std::uint8_t pad0x38[0x98];           // +0x38..+0xcf
    std::uint64_t vtable_slot_d0;         // +0xd0
    std::uint8_t pad0xd8[0x19e80];        // +0xd8..+0x19f57
    std::uint64_t context_ptr;            // +0x19f58
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t input_param_low;         // +0x00
    std::uint8_t pad0x01[0x7];            // +0x01..+0x07
    std::uint64_t alloc_ptr[2];           // +0x08
    std::uint64_t alloc_end;              // +0x18
    std::uint64_t a3_ptr;                 // +0x20
    std::uint64_t new_block_ptr;          // +0x28
    std::uint8_t pad0x30[0x6];            // +0x30..+0x35
    std::uint16_t word_param;             // +0x36
    std::uint64_t saved_xmm6;             // +0x38
    std::uint8_t xmm6_saved_flag;         // +0x40
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ResourceHandle {
    std::uint64_t resource_ptr;           // +0x00
    std::uint64_t vtable_ptr;             // +0x08
    std::uint32_t ref_count;              // +0x10
    std::uint8_t pad0x14[0x4];            // +0x14..+0x17
    std::uint64_t parent_ptr;             // +0x18
    std::uint8_t pad0x20[0x38];           // +0x20..+0x57
    std::uint64_t resource_type;          // +0x58
    std::uint32_t resource_flags;         // +0x60
    std::uint16_t resource_subtype;       // +0x64
    std::uint8_t resource_state;          // +0x66
    std::uint8_t pad0x67[0x9];            // +0x67..+0x6f
    std::uint32_t resource_id;            // +0x70
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CallStackArgs {
    std::uint8_t pad0x00[0x20];           // +0x00..+0x1f
    std::uint64_t stack_arg_20;           // +0x20
    std::uint8_t stack_arg_28;            // +0x28
    std::uint8_t pad0x29[0x7];            // +0x29..+0x2f
    std::uint32_t stack_arg_30;           // +0x30
    std::uint8_t pad0x34[0x4c];           // +0x34..+0x7f
    std::uint8_t rbp_anchor;              // +0x80
};
#pragma pack(pop)

static_assert(offsetof(RendererContextD3D12, allocator_vtable_ptr) == 0x0, "ctx+0x0");
static_assert(offsetof(RendererContextD3D12, arena_base) == 0x19fe0, "ctx+0x19fe0");
static_assert(offsetof(RendererContextD3D12, arena_current) == 0x19fe8, "ctx+0x19fe8");
static_assert(offsetof(RendererContextD3D12, arena_limit) == 0x19ff0, "ctx+0x19ff0");
static_assert(sizeof(RendererContextD3D12) >= 0x19ff8, "ctx size");

static_assert(offsetof(ArenaTempState, zero_scratch) == 0x0, "tmp+0x0");
static_assert(offsetof(ArenaTempState, zero_scratch_end) == 0x10, "tmp+0x10");
static_assert(sizeof(ArenaTempState) >= 0x18, "tmp size");

static_assert(offsetof(ArenaBlock, size_class) == 0x0, "blk+0x0");
static_assert(offsetof(ArenaBlock, alloc_ptr) == 0x8, "blk+0x8");
static_assert(offsetof(ArenaBlock, alloc_end) == 0x10, "blk+0x10");
static_assert(offsetof(ArenaBlock, alloc_end2) == 0x18, "blk+0x18");
static_assert(offsetof(ArenaBlock, alloc_size_class) == 0x27, "blk+0x27");
static_assert(offsetof(ArenaBlock, block_size) == 0x30, "blk+0x30");
static_assert(offsetof(ArenaBlock, vtable_slot_d0) == 0xd0, "blk+0xd0");
static_assert(offsetof(ArenaBlock, context_ptr) == 0x19f58, "blk+0x19f58");
static_assert(sizeof(ArenaBlock) >= 0x19f60, "blk size");

static_assert(offsetof(StackFrame, input_param_low) == 0x0, "sf+0x0");
static_assert(offsetof(StackFrame, alloc_ptr) == 0x8, "sf+0x8");
static_assert(offsetof(StackFrame, alloc_end) == 0x18, "sf+0x18");
static_assert(offsetof(StackFrame, a3_ptr) == 0x20, "sf+0x20");
static_assert(offsetof(StackFrame, new_block_ptr) == 0x28, "sf+0x28");
static_assert(offsetof(StackFrame, word_param) == 0x36, "sf+0x36");
static_assert(offsetof(StackFrame, saved_xmm6) == 0x38, "sf+0x38");
static_assert(offsetof(StackFrame, xmm6_saved_flag) == 0x40, "sf+0x40");
static_assert(sizeof(StackFrame) >= 0x41, "sf size");

static_assert(offsetof(ResourceHandle, resource_ptr) == 0x0, "rh+0x0");
static_assert(offsetof(ResourceHandle, vtable_ptr) == 0x8, "rh+0x8");
static_assert(offsetof(ResourceHandle, ref_count) == 0x10, "rh+0x10");
static_assert(offsetof(ResourceHandle, parent_ptr) == 0x18, "rh+0x18");
static_assert(offsetof(ResourceHandle, resource_type) == 0x58, "rh+0x58");
static_assert(offsetof(ResourceHandle, resource_flags) == 0x60, "rh+0x60");
static_assert(offsetof(ResourceHandle, resource_subtype) == 0x64, "rh+0x64");
static_assert(offsetof(ResourceHandle, resource_state) == 0x66, "rh+0x66");
static_assert(offsetof(ResourceHandle, resource_id) == 0x70, "rh+0x70");
static_assert(sizeof(ResourceHandle) >= 0x74, "rh size");

static_assert(offsetof(CallStackArgs, stack_arg_20) == 0x20, "cs+0x20");
static_assert(offsetof(CallStackArgs, stack_arg_28) == 0x28, "cs+0x28");
static_assert(offsetof(CallStackArgs, stack_arg_30) == 0x30, "cs+0x30");
static_assert(offsetof(CallStackArgs, rbp_anchor) == 0x80, "cs+0x80");
static_assert(sizeof(CallStackArgs) >= 0x81, "cs size");

// Callee declarations.
using AllocFn = void *(*)(void *, std::uint64_t);
extern "C" void sub_eec6ed0(void *dest, std::uint64_t value, std::uint64_t size); // CRT memset
extern "C" void sub_eec6ec0(void *dest, const void *src, std::uint64_t size);     // CRT memcpy
extern "C" void sub_9bc830(void *ptr);   // boundary=alloc failure handler
extern "C" void sub_75740();             // boundary=stl throw
extern "C" void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);
uintptr_t sub_e815590(void *self, void *a1, const char *a2, int idx, void *a4, int a5, int a6);

// Signature (x64 Microsoft ABI): rcx=this, edx=index, r8d=count, r9=source array.
std::uint64_t sub_e817070(RendererContextD3D12 *ctx, std::uint32_t size_class,
                          std::uint32_t flags, void *a3);

} // namespace native::helpers
