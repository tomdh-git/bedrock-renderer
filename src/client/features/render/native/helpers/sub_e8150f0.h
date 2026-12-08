#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e8150f0, reverse-engineered from the disassembly
// of [0xe8150f0, 0xe815588), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RendererContextD3D12 {
    std::uint64_t vtable_ptr;                    // +0x00: R (0xe8153db:R, 0xe81541b:R)
    std::uint8_t pad0x08[0x4d];                  // +0x08..+0x54 padding
    std::uint8_t feature_flags;                  // +0x55: R (0xe81552f:R)
    std::uint8_t pad0x56[0x3aa];                 // +0x56..+0x3ff padding
    void* d3d12_device;                          // +0x400: R // vtable-call slot(s) slot 0,slot 13284,slot 13291 (0xe81528e:R)
    std::uint8_t pad0x408[0x19b18];              // +0x408..+0x19f1f padding
    std::uint64_t resource_heap_ptr;             // +0x19f20: R (0xe815522:R)
    std::uint8_t pad0x19f28[0x30];               // +0x19f28..+0x19f57 padding
    void* command_queue;                         // +0x19f58: R/W // vtable-call slot(s) slot 0,slot 128,slot 13284,slot 13291 (0xe815230:R, 0xe8153d0:R, 0xe81544c:W)
    std::uint8_t pad0x19f60[0xbc4218];           // +0x19f60..+0xbde177 padding
    std::uint8_t heap_guard_enabled;             // +0xbde178: R (0xe81511e:R)
    std::uint8_t pad0xbde179[0xb7fff];           // +0xbde179..+0xc96177 padding
    void* texture_atlas_ptr;                     // +0xc96178: R // vtable-call slot(s) slot 0 (0xe815178:R)
    std::uint8_t pad0xc96180[0x10];              // +0xc96180..+0xc9618f padding
    std::uint8_t texture_atlas_guard_flag;       // +0xc96190: R (0xe81513d:R)
    std::uint8_t pad0xc96191[0x330d7];           // +0xc96191..+0xcc9267 padding
    std::uint8_t readback_state;                 // +0xcc9268: R (0xe815430:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct TextureReadbackRequest {
    std::uint8_t request_type;                   // +0x00: RW (0xe8151dc:RW)
    std::uint8_t pad0x01[0xf];                   // +0x01..+0x0f padding
    std::uint64_t texture_resource_ptr;          // +0x10: R (0xe815541:R)
    std::uint8_t pad0x18[0x18];                  // +0x18..+0x2f padding
    void* readback_heap;                         // +0x30: R // vtable-call slot(s) slot 0,slot 13284 (0xe8153d7:R)
    std::uint8_t pad0x38[0x8];                   // +0x38..+0x3f padding
    std::uint64_t src_offset;                    // +0x40: R (0xe8154b4:R)
    std::uint64_t dst_buffer_ptr;                // +0x48: R (0xe81550e:R)
    std::uint8_t pad0x50[0x30];                  // +0x50..+0x7f padding
    std::uint64_t row_pitch;                     // +0x80: R (0xe8153de:R)
    std::uint8_t pad0x88[0xa8];                  // +0x88..+0x12f padding
    std::uint64_t slice_pitch;                   // +0x130: R (0xe81529c:R)
    std::uint8_t pad0x138[0xb0];                 // +0x138..+0x1e7 padding
    std::uint64_t resource_desc_ptr;             // +0x1e8: R (0xe81541e:R)
    std::uint8_t pad0x1f0[0xb7e10];              // +0x1f0..+0xb7fff padding
    void* page_table_root;                       // +0xb8000: R // vtable-call slot(s) slot 0,slot 128,slot 13284,slot 13291 (0xe8151e7:R, 0xe8151ee:R, 0xe8151f5:R, 0xe8151fc:R, 0xe815203:R, 0xe81520a:R, 0xe815218:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct HeapPageTableNode {
    void* child_ptr;                             // +0x00: R // vtable-call slot(s) slot 0,slot 128,slot 13284,slot 13291 (0xe815250:R, 0xe815299:R, 0xe8153c5:R)
    std::uint8_t pad0x08[0x28];                  // +0x08..+0x2f padding
    std::uint64_t page_flags;                    // +0x30: R (0xe815237:R)
    std::uint8_t pad0x38[0x64];                  // +0x38..+0x9b padding
    std::uint64_t allocation_bitmap;             // +0x9c: R (0xe81534e:R, 0xe815453:R)
    // +0xa0: std::uint32_t R (0xe81545f:R) [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xa4[0xc];                   // +0xa4..+0xaf padding
    std::uint8_t page_level;                     // +0xb0: R (0xe815476:R)
    std::uint8_t pad0xb1[0xb7f4f];               // +0xb1..+0xb7fff padding
    void* next_level_ptr;                        // +0xb8000: R // vtable-call slot(s) slot 0,slot 128,slot 13284,slot 13291 (0xe8151c7:R, 0xe8151e0:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ReadbackBuffer {
    std::uint64_t vtable_ptr;                    // +0x00: R (0xe8154b1:R, 0xe81550b:R, 0xe81553e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VTableEntry {
    void* fn_ptr;                                // +0x00: R // vtable-call slot(s) slot 0,slot 128,slot 13284,slot 13291 (0xe81517f:R)
};
#pragma pack(pop)

// Stack frame layout for sub_e8150f0
// Fields that store pointers are declared as std::uintptr_t to match the 8-byte stores
// in the disassembly. Fields that store 64-bit integers are std::uint64_t.
#pragma pack(push, 1)
struct sub_e8150f0_stack {
    std::uint8_t pad0x00[0x20];                  // +0x00..+0x1f padding
    std::uintptr_t saved_rcx;                    // +0x20: W (0xe8152d7:W, 0xe815307:W, 0xe8153ff:W)
    std::uintptr_t saved_r9d;                    // +0x28: W (0xe8152d2:W, 0xe81530c:W, 0xe8153fa:W)
    std::uintptr_t saved_rdx_ptr;                // +0x30: W (0xe8152c5:W, 0xe815303:W, 0xe8153ed:W)
    std::uintptr_t saved_r8_ptr;                 // +0x38: W (0xe8152b8:W)
    std::uintptr_t saved_rsp_offset;             // +0x40: W (0xe8152ab:W)
    std::uint8_t pad0x48[0x8];                   // +0x48..+0x4f padding
    std::uint64_t scratch_xmm_storage;           // +0x50: R/W (0xe815506:W, 0xe815512:R)
    std::uint8_t pad0x58[0x10];                  // +0x58..+0x67 padding
    std::uint64_t loop_counter;                  // +0x68: R/W (0xe81549d:W, 0xe8154b8:R)
    std::uint64_t temp_storage_70;               // +0x70: W (0xe8154ac:W)
    std::uint64_t texture_offset;                // +0x78: R/W (0xe8154bd:R, 0xe8154cd:R, 0xe8154f2:R, 0xe8154f7:W)
    std::uintptr_t readback_result_ptr;          // +0x80: R/W (0xe8153c8:W, 0xe8153f2:R)
    std::uint8_t pad0x88[0x10];                  // +0x88..+0x97 padding (was xmm_save_88[2])
    std::uint8_t pad0x98[0x10];                  // +0x98..+0xa7 padding (was xmm_save_98[2])
    std::uintptr_t zero_a8;                      // +0xa8: W (0xe8153b9:W)
    void* readback_request_ptr;                  // +0xb0: R/W // vtable-call slot(s) slot 0 (0xe81531b:R, 0xe815331:R, 0xe815373:W, 0xe815407:R)
    std::uint32_t readback_flags;                // +0xb8: W (0xe81537b:W)
    std::uint8_t pad0xbc[0x4];                   // +0xbc..+0xbf padding
    std::uint8_t pad0xc0[0x20];                  // +0xc0..+0xdf padding (was xmm_save_c0[2], xmm_save_d0[2])
    std::uintptr_t heap_node_ptr;                // +0xe0: R/W (0xe815342:W, 0xe8153e5:R)
    std::uint32_t zero_e8;                       // +0xe8: W (0xe81535d:W)
    std::uintptr_t allocation_count;             // +0xec: W (0xe815355:W) - stores 64-bit value from [r14+0x9c]
    std::uint32_t one_f4;                        // +0xf4: W (0xe815368:W)
    std::uint32_t saved_f8;                      // +0xf8: R (0xe8152b0:R, 0xe81548f:R)
    std::uint8_t pad0xfc[0x4];                   // +0xfc..+0xff padding
    void* vtable_slot_130;                       // +0x100: R // vtable-call slot(s) slot 0,slot 13284,slot 13291 (0xe8152a3:R, 0xe8152fb:R)
    std::uint8_t pad0x108[0x4];                  // +0x108..+0x10b padding
    std::uint8_t saved_10c;                      // +0x10c: R (0xe8152bd:R)
    std::uint8_t pad0x10d[0x3];                  // +0x10d..+0x10f padding
    std::uint8_t pad0x110[0x10];                 // +0x110..+0x11f padding (was xmm_save_110[2])
    std::uint8_t pad0x120[0x8];                  // +0x120..+0x127 padding (was xmm_save_120[2])
    std::uint32_t readback_extra;               // +0x128: R (0xe8154eb:R)
    std::uint8_t pad0x12c[0x4];                  // +0x12c..+0x12f padding
    std::uint8_t stack_canary;                   // +0x130: R/W (0xe815258:R, 0xe81527a:W, 0xe8152e0:R)
    std::uint8_t pad0x131[0xf];                  // +0x131..+0x13f padding
    std::uint8_t zero_140;                       // +0x140: W (0xe815272:W)
    std::uint8_t pad0x141[0xf];                  // +0x141..+0x14f padding
    std::uint8_t zero_150;                       // +0x150: W (0xe81526a:W)
    std::uint8_t pad0x151[0xf];                  // +0x151..+0x15f padding
    std::uint64_t stack_cookie_xor;              // +0x160: R/W (0xe815282:W, 0xe8152f4:R)
    std::uint64_t stack_cookie_orig;             // +0x168: R/W (0xe815116:W, 0xe81554e:R, 0xe815577:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RendererContextD3D12, vtable_ptr) == 0x0, "RendererContextD3D12+0x0 field");
static_assert(offsetof(RendererContextD3D12, feature_flags) == 0x55, "RendererContextD3D12+0x55 field");
static_assert(offsetof(RendererContextD3D12, d3d12_device) == 0x400, "RendererContextD3D12+0x400 field");
static_assert(offsetof(RendererContextD3D12, resource_heap_ptr) == 0x19f20, "RendererContextD3D12+0x19f20 field");
static_assert(offsetof(RendererContextD3D12, command_queue) == 0x19f58, "RendererContextD3D12+0x19f58 field");
static_assert(offsetof(RendererContextD3D12, heap_guard_enabled) == 0xbde178, "RendererContextD3D12+0xbde178 field");
static_assert(offsetof(RendererContextD3D12, texture_atlas_ptr) == 0xc96178, "RendererContextD3D12+0xc96178 field");
static_assert(offsetof(RendererContextD3D12, texture_atlas_guard_flag) == 0xc96190, "RendererContextD3D12+0xc96190 field");
static_assert(offsetof(RendererContextD3D12, readback_state) == 0xcc9268, "RendererContextD3D12+0xcc9268 field");
static_assert(sizeof(RendererContextD3D12) >= 0xcc9269, "RendererContextD3D12 sizeof lower bound");

static_assert(offsetof(TextureReadbackRequest, request_type) == 0x0, "TextureReadbackRequest+0x0 field");
static_assert(offsetof(TextureReadbackRequest, texture_resource_ptr) == 0x10, "TextureReadbackRequest+0x10 field");
static_assert(offsetof(TextureReadbackRequest, readback_heap) == 0x30, "TextureReadbackRequest+0x30 field");
static_assert(offsetof(TextureReadbackRequest, src_offset) == 0x40, "TextureReadbackRequest+0x40 field");
static_assert(offsetof(TextureReadbackRequest, dst_buffer_ptr) == 0x48, "TextureReadbackRequest+0x48 field");
static_assert(offsetof(TextureReadbackRequest, row_pitch) == 0x80, "TextureReadbackRequest+0x80 field");
static_assert(offsetof(TextureReadbackRequest, slice_pitch) == 0x130, "TextureReadbackRequest+0x130 field");
static_assert(offsetof(TextureReadbackRequest, resource_desc_ptr) == 0x1e8, "TextureReadbackRequest+0x1e8 field");
static_assert(offsetof(TextureReadbackRequest, page_table_root) == 0xb8000, "TextureReadbackRequest+0xb8000 field");
static_assert(sizeof(TextureReadbackRequest) >= 0xb8008, "TextureReadbackRequest sizeof lower bound");

static_assert(offsetof(HeapPageTableNode, child_ptr) == 0x0, "HeapPageTableNode+0x0 field");
static_assert(offsetof(HeapPageTableNode, page_flags) == 0x30, "HeapPageTableNode+0x30 field");
static_assert(offsetof(HeapPageTableNode, allocation_bitmap) == 0x9c, "HeapPageTableNode+0x9c field");
static_assert(offsetof(HeapPageTableNode, page_level) == 0xb0, "HeapPageTableNode+0xb0 field");
static_assert(offsetof(HeapPageTableNode, next_level_ptr) == 0xb8000, "HeapPageTableNode+0xb8000 field");
static_assert(sizeof(HeapPageTableNode) >= 0xb8008, "HeapPageTableNode sizeof lower bound");

static_assert(offsetof(ReadbackBuffer, vtable_ptr) == 0x0, "ReadbackBuffer+0x0 field");
static_assert(sizeof(ReadbackBuffer) >= 0x8, "ReadbackBuffer sizeof lower bound");

static_assert(offsetof(VTableEntry, fn_ptr) == 0x0, "VTableEntry+0x0 field");
static_assert(sizeof(VTableEntry) >= 0x8, "VTableEntry sizeof lower bound");

static_assert(offsetof(sub_e8150f0_stack, saved_rcx) == 0x20, "stack+0x20 field");
static_assert(offsetof(sub_e8150f0_stack, saved_r9d) == 0x28, "stack+0x28 field");
static_assert(offsetof(sub_e8150f0_stack, saved_rdx_ptr) == 0x30, "stack+0x30 field");
static_assert(offsetof(sub_e8150f0_stack, saved_r8_ptr) == 0x38, "stack+0x38 field");
static_assert(offsetof(sub_e8150f0_stack, saved_rsp_offset) == 0x40, "stack+0x40 field");
static_assert(offsetof(sub_e8150f0_stack, scratch_xmm_storage) == 0x50, "stack+0x50 field");
static_assert(offsetof(sub_e8150f0_stack, loop_counter) == 0x68, "stack+0x68 field");
static_assert(offsetof(sub_e8150f0_stack, temp_storage_70) == 0x70, "stack+0x70 field");
static_assert(offsetof(sub_e8150f0_stack, texture_offset) == 0x78, "stack+0x78 field");
static_assert(offsetof(sub_e8150f0_stack, readback_result_ptr) == 0x80, "stack+0x80 field");
static_assert(offsetof(sub_e8150f0_stack, zero_a8) == 0xa8, "stack+0xa8 field");
static_assert(offsetof(sub_e8150f0_stack, readback_request_ptr) == 0xb0, "stack+0xb0 field");
static_assert(offsetof(sub_e8150f0_stack, readback_flags) == 0xb8, "stack+0xb8 field");
static_assert(offsetof(sub_e8150f0_stack, heap_node_ptr) == 0xe0, "stack+0xe0 field");
static_assert(offsetof(sub_e8150f0_stack, zero_e8) == 0xe8, "stack+0xe8 field");
static_assert(offsetof(sub_e8150f0_stack, allocation_count) == 0xec, "stack+0xec field");
static_assert(offsetof(sub_e8150f0_stack, one_f4) == 0xf4, "stack+0xf4 field");
static_assert(offsetof(sub_e8150f0_stack, saved_f8) == 0xf8, "stack+0xf8 field");
static_assert(offsetof(sub_e8150f0_stack, vtable_slot_130) == 0x100, "stack+0x100 field");
static_assert(offsetof(sub_e8150f0_stack, saved_10c) == 0x10c, "stack+0x10c field");
static_assert(offsetof(sub_e8150f0_stack, readback_extra) == 0x128, "stack+0x128 field");
static_assert(offsetof(sub_e8150f0_stack, stack_canary) == 0x130, "stack+0x130 field");
static_assert(offsetof(sub_e8150f0_stack, zero_140) == 0x140, "stack+0x140 field");
static_assert(offsetof(sub_e8150f0_stack, zero_150) == 0x150, "stack+0x150 field");
static_assert(offsetof(sub_e8150f0_stack, stack_cookie_xor) == 0x160, "stack+0x160 field");
static_assert(offsetof(sub_e8150f0_stack, stack_cookie_orig) == 0x168, "stack+0x168 field");
static_assert(sizeof(sub_e8150f0_stack) >= 0x170, "stack sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" void sub_e83abb0(std::uint8_t* ptr, std::uint32_t index);
extern "C" void sub_bc5f110(int level, const char* message);
extern "C" void sub_e82d960(void* command_queue, void* heap, std::uint32_t flags, std::uint32_t count);
extern "C" void sub_45eb90(void* ptr, void* dst);
extern "C" std::uintptr_t sub_e815590(void* self, void** request, const char* name, std::uint32_t type, void* a5, std::uint32_t a6, std::uint32_t a7, void* a8, void* a9);
extern "C" void sub_e80ecb0(void* ptr, std::uint32_t value);
extern "C" void* sub_e81ac80(void* ptr);
extern "C" std::uint8_t sub_ebd1570(std::uint8_t index);
extern "C" void sub_ebce390(void* dst, std::uint32_t count);
extern "C" void sub_e92a800(void* buffer);
extern "C" void sub_e951550(std::uintptr_t cookie);

// Signature (x64 Microsoft ABI)
std::uintptr_t sub_e8150f0(RendererContextD3D12* self, std::uint32_t a1, TextureReadbackRequest* a2, void* a3);

} // namespace native::helpers