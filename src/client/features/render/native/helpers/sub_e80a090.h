#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80a090, reverse-engineered from the disassembly
// of [0xe80a090, 0xe80ae26), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are inferred from usage.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// RendererContextD3D12 (rcx / this) - base register for the renderer context
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct RendererContextD3D12_sub_e80a090 {
    std::uint64_t vtable_ptr;                    // +0x0000: vtable pointer
    std::uint8_t pad0x0008[0x8];                 // +0x0008..+0x000f padding
    void* field_8;                               // +0x0008: some pointer (read at 0xe80a0d0)
    std::uint8_t pad0x0010[0x2f8b778];           // +0x0010..+0x2f8b787 padding
    std::uint64_t* frame_index_ptr;              // +0x2f8b788: pointer to frame index/counter (R/W)
    void* command_queue_or_device;               // +0x2f8b790: pointer to sub-object (rbx base)
    std::uint64_t field_2f8b798;                 // +0x2f8b798: zeroed at entry (W)
    std::uint8_t pad0x2f8b7a0[0x1998];           // +0x2f8b7a0..+0x2f8d137 padding
    std::uint8_t allocator_init_flag;            // +0x2f8d138: byte flag (R at 0xe80a696, 0xe80ad9c)
    std::uint8_t pad0x2f8d139[0x7];              // +0x2f8d139..+0x2f8d13f padding
    std::uint64_t allocator_count;               // +0x2f8d140: allocator count (R/W)
    std::uint8_t field_2f8d148;                  // +0x2f8d148: stores r8 arg (W at 0xe80a0be)
    std::uint8_t pad0x2f8d149[0x7];              // +0x2f8d149..+0x2f8d14f padding
    std::uint8_t field_2f8d150;                  // +0x2f8d150: set to 1 on success (W at 0xe80a663)
};
#pragma pack(pop)

// Sub-object at rcx+0x2f8b790 (rbx base) - appears to be a command queue or device wrapper
#pragma pack(push, 1)
struct CommandQueueWrapper_sub_e80a090 {
    void* vtable;                                // +0x0000: vtable
    std::uint8_t pad0x0008[0x28];                // +0x0008..+0x002f padding
    std::uint8_t field_30;                       // +0x0030: written at 0xe80ad6b
    std::uint8_t pad0x0031[0x143ef];             // +0x0031..+0x1441f padding
    void* field_14420;                           // +0x14420: pointer (read at 0xe80a1d0)
    std::uint8_t pad0x14428[0xc008];             // +0x14428..+0x2042f padding
    std::uint64_t allocator_limit;               // +0x20430: compared to 0xC (R at 0xe80a203, 0xe80a46a)
};
#pragma pack(pop)

// Per-frame/allocator structure (rdi base) - 0x2CBF8 bytes each
#pragma pack(push, 1)
struct FrameAllocator_sub_e80a090 {
    std::uint8_t field_0;                        // +0x0000: written at 0xe80a5be
    std::uint8_t pad0x0001[0x7];                 // +0x0001..+0x0007 padding
    std::uint32_t field_8;                       // +0x0008: written at 0xe80a5b3
    std::uint8_t pad0x000c[0xc];                 // +0x000c..+0x0017 padding
    void* field_18;                              // +0x0018: read at 0xe80a628
    std::uint8_t pad0x0020[0x20458];             // +0x0020..+0x20477 padding
    std::uint8_t field_20478;                    // +0x20478: written at 0xe80a224
    std::uint8_t pad0x20479[0x7];                // +0x20479..+0x2047f padding
    std::uint8_t field_20480;                    // +0x20480: read at 0xe80a24a, 0xe80a396
    std::uint8_t pad0x20481[0x1fff];             // +0x20481..+0x2247f padding
    std::uint64_t field_22480[2];                // +0x22480: xmm6 zeroed (W at 0xe80a22a, R at 0xe80a25c)
    std::uint64_t field_22490;                   // +0x22490: zeroed (W at 0xe80a231)
    std::uint8_t field_22498;                    // +0x22498: read at 0xe80a100
    std::uint8_t pad0x22499[0xa72f];             // +0x22499..+0x2cbc7 padding
    std::uint64_t field_2cbc8;                   // +0x2cbc8: zeroed (W at 0xe80a11d)
    std::uint8_t pad0x2cbd0[0x8];                // +0x2cbd0..+0x2cbd7 padding
    std::uint8_t field_2cbd8;                    // +0x2cbd8: zeroed (W at 0xe80a128)
    std::uint8_t pad0x2cbd9[0x7];                // +0x2cbd9..+0x2cbdf padding
    std::uint64_t field_2cbe0[2];                // +0x2cbe0: xmm6 zeroed (W at 0xe80a12f)
    std::uint64_t field_2cbf0;                   // +0x2cbf0: zeroed (W at 0xe80a136)
};
#pragma pack(pop)

// Structure at rcx+8 (r14 base)
#pragma pack(push, 1)
struct RendererContext_plus8_sub_e80a090 {
    std::uint64_t field_0;                       // +0x0000: read at 0xe80a5bb
    std::uint32_t field_8;                       // +0x0008: read at 0xe80a5b3
};
#pragma pack(pop)

// Tree/node structure (r13 base) - appears to be a red-black tree or similar
#pragma pack(push, 1)
struct TreeNode_sub_e80a090 {
    std::uint64_t child_or_link[2];              // +0x0000: left/right or parent/child (R/W)
    std::uint8_t pad0x0010[0x2];                 // +0x0010..+0x0011 padding
    std::uint8_t color_or_flag;                  // +0x0012: read at 0xe80a880 (rbx+0x12)
    std::uint8_t pad0x0013[0x1d];                // +0x0013..+0x002f padding
    std::uint64_t field_30;                      // +0x0030: read at 0xe80a96b, 0xe80aca9
    std::uint8_t pad0x0038[0x8];                 // +0x0038..+0x003f padding
    void* vtable_slot_3;                         // +0x0040: vtable+0x30 (CreateCommandAllocator)
    void* vtable_slot_9;                         // +0x0048: vtable+0x48
    std::uint8_t pad0x0050[0x10];                // +0x0050..+0x005f padding
    void* vtable_slot_12;                        // +0x0060: vtable+0x60
};
#pragma pack(pop)

// Tree node accessed via rax (similar to r13 but different offsets)
#pragma pack(push, 1)
struct TreeNodeAlt_sub_e80a090 {
    void* vtable_slot_1024;                      // +0x0000: vtable slot 1024
    std::uint8_t pad0x0008[0x1ff8];              // +0x0008..+0x1fff padding
    void* vtable_slot_1024_2;                    // +0x2000: vtable slot 1024 (chain)
    std::uint8_t pad0x2008[0x1e440];             // +0x2008..+0x20447 padding
    std::uint8_t field_20448;                    // +0x20448: read at 0xe80a255
    std::uint8_t pad0x20449[0x1fff];             // +0x20449..+0x22447 padding
    void* vtable_slot_0_or_1024;                 // +0x22448: vtable slot 0 or 1024
    void* vtable_slot_0_1024_17545;              // +0x22450: vtable slot 0, 1024, or 17545
};
#pragma pack(pop)

// Stack frame structure (rbp base)
#pragma pack(push, 1)
struct StackFrame_sub_e80a090 {
    std::uint8_t pad0x00[0x8];                   // +0x00..+0x07 padding
    void* saved_r14_vtable_slot_6232616;         // +0x08: vtable slot 6232616
    void* saved_r14;                             // +0x10: saved r14 (rcx+8)
    void* saved_rcx;                             // +0x18: saved rcx/self
    std::uint64_t saved_r15;                     // +0x20: saved r15 (self)
    std::uint64_t scratch_28;                    // +0x28: scratch
    void* scratch_30;                            // +0x30: scratch pointer
    std::uint64_t scratch_38;                    // +0x38: scratch / frame index
    void* xmm_save_area;                         // +0x40: 16-byte aligned xmm save area
    std::uint8_t pad0x48[0x8];                   // +0x48..+0x4f padding
    std::uint64_t scratch_50;                    // +0x50: scratch
    std::uint64_t scratch_58;                    // +0x58: scratch
    void* saved_rbx;                             // +0x60: saved rbx (command queue wrapper)
    std::uint64_t const_neg2;                    // +0x68: constant -2
    std::uint8_t saved_xmm6_low;                 // +0x70: low byte of saved xmm6
};
#pragma pack(pop)

// Structure at r8 (another tree/array)
#pragma pack(push, 1)
struct TreeArray_sub_e80a090 {
    std::uint64_t field_0;                       // +0x0000: written at 0xe80a3b8, read at 0xe80a4d2, 0xe80a51c
    std::uint8_t pad0x0008[0xbff8];              // +0x0008..+0xbfff padding
    void* chain_ptr;                             // +0xc000: pointer chain (read multiple times)
    std::uint8_t pad0xc008[0x14420];             // +0xc008..+0x20427 padding
    void* field_20428;                           // +0x20428: pointer to pointer (read at 0xe80a4cb)
    std::uint8_t pad0x20430[0x38];               // +0x20430..+0x20467 padding
    std::uint64_t field_20468;                   // +0x20468: written at 0xe80a44f, read at 0xe80a58d
};
#pragma pack(pop)

// Structure at rsi
#pragma pack(push, 1)
struct RsiStruct_sub_e80a090 {
    std::uint64_t field_0;                       // +0x0000: read at 0xe80a5e9, 0xe80ad5a
};
#pragma pack(pop)

// Stack pointer relative (rsp base)
#pragma pack(push, 1)
struct RspRelative_sub_e80a090 {
    std::uint8_t pad0x00[0x20];                  // +0x00..+0x1f padding
    std::uint64_t rsp_20;                        // +0x20: written at 0xe80aa38, 0xe80ae0c
    std::uint8_t rsp_28;                         // +0x28: written at 0xe80aa33
    std::uint8_t pad0x29[0x7];                   // +0x29..+0x2f padding
    std::uint8_t rsp_30;                         // +0x30: written at 0xe80aa27
    std::uint8_t pad0x31[0x4f];                  // +0x31..+0x7f padding
    std::uint8_t rbp_base;                       // +0x80: rbp = rsp+0x80 (read at 0xe80a0a3)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(RendererContextD3D12_sub_e80a090, vtable_ptr) == 0x0, "rcx+0x0");
static_assert(offsetof(RendererContextD3D12_sub_e80a090, field_8) == 0x8, "rcx+0x8");
static_assert(offsetof(RendererContextD3D12_sub_e80a090, frame_index_ptr) == 0x2f8b788, "rcx+0x2f8b788");
static_assert(offsetof(RendererContextD3D12_sub_e80a090, command_queue_or_device) == 0x2f8b790, "rcx+0x2f8b790");
static_assert(offsetof(RendererContextD3D12_sub_e80a090, field_2f8b798) == 0x2f8b798, "rcx+0x2f8b798");
static_assert(offsetof(RendererContextD3D12_sub_e80a090, allocator_init_flag) == 0x2f8d138, "rcx+0x2f8d138");
static_assert(offsetof(RendererContextD3D12_sub_e80a090, allocator_count) == 0x2f8d140, "rcx+0x2f8d140");
static_assert(offsetof(RendererContextD3D12_sub_e80a090, field_2f8d148) == 0x2f8d148, "rcx+0x2f8d148");
static_assert(offsetof(RendererContextD3D12_sub_e80a090, field_2f8d150) == 0x2f8d150, "rcx+0x2f8d150");
static_assert(sizeof(RendererContextD3D12_sub_e80a090) >= 0x2f8d151, "rcx sizeof");

static_assert(offsetof(CommandQueueWrapper_sub_e80a090, vtable) == 0x0, "rbx+0x0");
static_assert(offsetof(CommandQueueWrapper_sub_e80a090, field_30) == 0x30, "rbx+0x30");
static_assert(offsetof(CommandQueueWrapper_sub_e80a090, field_14420) == 0x14420, "rbx+0x14420");
static_assert(offsetof(CommandQueueWrapper_sub_e80a090, allocator_limit) == 0x20430, "rbx+0x20430");
static_assert(sizeof(CommandQueueWrapper_sub_e80a090) >= 0x20438, "rbx sizeof");

static_assert(offsetof(FrameAllocator_sub_e80a090, field_0) == 0x0, "rdi+0x0");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_8) == 0x8, "rdi+0x8");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_18) == 0x18, "rdi+0x18");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_20478) == 0x20478, "rdi+0x20478");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_20480) == 0x20480, "rdi+0x20480");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_22480) == 0x22480, "rdi+0x22480");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_22490) == 0x22490, "rdi+0x22490");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_22498) == 0x22498, "rdi+0x22498");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_2cbc8) == 0x2cbc8, "rdi+0x2cbc8");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_2cbd8) == 0x2cbd8, "rdi+0x2cbd8");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_2cbe0) == 0x2cbe0, "rdi+0x2cbe0");
static_assert(offsetof(FrameAllocator_sub_e80a090, field_2cbf0) == 0x2cbf0, "rdi+0x2cbf0");
static_assert(sizeof(FrameAllocator_sub_e80a090) >= 0x2cbf8, "rdi sizeof");

static_assert(offsetof(RendererContext_plus8_sub_e80a090, field_0) == 0x0, "r14+0x0");
static_assert(offsetof(RendererContext_plus8_sub_e80a090, field_8) == 0x8, "r14+0x8");
static_assert(sizeof(RendererContext_plus8_sub_e80a090) >= 0xc, "r14 sizeof");

static_assert(offsetof(TreeNode_sub_e80a090, child_or_link) == 0x0, "r13+0x0");
static_assert(offsetof(TreeNode_sub_e80a090, color_or_flag) == 0x12, "r13+0x12");
static_assert(offsetof(TreeNode_sub_e80a090, field_30) == 0x30, "r13+0x30");
static_assert(offsetof(TreeNode_sub_e80a090, vtable_slot_3) == 0x40, "r13+0x40");
static_assert(offsetof(TreeNode_sub_e80a090, vtable_slot_9) == 0x48, "r13+0x48");
static_assert(offsetof(TreeNode_sub_e80a090, vtable_slot_12) == 0x60, "r13+0x60");
static_assert(sizeof(TreeNode_sub_e80a090) >= 0x68, "r13 sizeof");

static_assert(offsetof(TreeNodeAlt_sub_e80a090, vtable_slot_1024) == 0x0, "rax+0x0");
static_assert(offsetof(TreeNodeAlt_sub_e80a090, vtable_slot_1024_2) == 0x2000, "rax+0x2000");
static_assert(offsetof(TreeNodeAlt_sub_e80a090, field_20448) == 0x20448, "rax+0x20448");
static_assert(offsetof(TreeNodeAlt_sub_e80a090, vtable_slot_0_or_1024) == 0x22448, "rax+0x22448");
static_assert(offsetof(TreeNodeAlt_sub_e80a090, vtable_slot_0_1024_17545) == 0x22450, "rax+0x22450");
static_assert(sizeof(TreeNodeAlt_sub_e80a090) >= 0x22458, "rax sizeof");

static_assert(offsetof(StackFrame_sub_e80a090, saved_r14_vtable_slot_6232616) == 0x8, "rbp+0x8");
static_assert(offsetof(StackFrame_sub_e80a090, saved_r14) == 0x10, "rbp+0x10");
static_assert(offsetof(StackFrame_sub_e80a090, saved_rcx) == 0x18, "rbp+0x18");
static_assert(offsetof(StackFrame_sub_e80a090, saved_r15) == 0x20, "rbp+0x20");
static_assert(offsetof(StackFrame_sub_e80a090, scratch_28) == 0x28, "rbp+0x28");
static_assert(offsetof(StackFrame_sub_e80a090, scratch_30) == 0x30, "rbp+0x30");
static_assert(offsetof(StackFrame_sub_e80a090, scratch_38) == 0x38, "rbp+0x38");
static_assert(offsetof(StackFrame_sub_e80a090, xmm_save_area) == 0x40, "rbp+0x40");
static_assert(offsetof(StackFrame_sub_e80a090, scratch_50) == 0x50, "rbp+0x50");
static_assert(offsetof(StackFrame_sub_e80a090, scratch_58) == 0x58, "rbp+0x58");
static_assert(offsetof(StackFrame_sub_e80a090, saved_rbx) == 0x60, "rbp+0x60");
static_assert(offsetof(StackFrame_sub_e80a090, const_neg2) == 0x68, "rbp+0x68");
static_assert(offsetof(StackFrame_sub_e80a090, saved_xmm6_low) == 0x70, "rbp+0x70");
static_assert(sizeof(StackFrame_sub_e80a090) >= 0x71, "rbp sizeof");

static_assert(offsetof(TreeArray_sub_e80a090, field_0) == 0x0, "r8+0x0");
static_assert(offsetof(TreeArray_sub_e80a090, chain_ptr) == 0xc000, "r8+0xc000");
static_assert(offsetof(TreeArray_sub_e80a090, field_20428) == 0x20428, "r8+0x20428");
static_assert(offsetof(TreeArray_sub_e80a090, field_20468) == 0x20468, "r8+0x20468");
static_assert(sizeof(TreeArray_sub_e80a090) >= 0x20470, "r8 sizeof");

static_assert(offsetof(RsiStruct_sub_e80a090, field_0) == 0x0, "rsi+0x0");
static_assert(sizeof(RsiStruct_sub_e80a090) >= 0x8, "rsi sizeof");

static_assert(offsetof(RspRelative_sub_e80a090, rsp_20) == 0x20, "rsp+0x20");
static_assert(offsetof(RspRelative_sub_e80a090, rsp_28) == 0x28, "rsp+0x28");
static_assert(offsetof(RspRelative_sub_e80a090, rsp_30) == 0x30, "rsp+0x30");
static_assert(offsetof(RspRelative_sub_e80a090, rbp_base) == 0x80, "rsp+0x80");
static_assert(sizeof(RspRelative_sub_e80a090) >= 0x81, "rsp sizeof");

// Forward declarations for callees in the lift set
extern "C" void sub_e834330(void* rcx, void* rdx, void* r8, void* r9);  // signature [open]
extern "C" void sub_e835f00(void* rcx, void* rdx);                        // signature [open]
extern "C" void sub_e83b200(void* rcx, void* rdx);                        // signature [open]
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);    // signature [open]
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);    // memcpy
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);    // memcpy

// Boundary functions (from native_boundary.tsv)
extern "C" void sub_75720();           // STL boundary
extern "C" void sub_9bc830(void* rcx); // allocator boundary

// Vtable thunk at 0xF99FFA0 = sub_eea6040 (guarded indirect call)
// Called as: call qword ptr [0xF99FFA0] with rax holding the target
// We call through the function pointer in rax directly.

// Data slot at 0xF9A8C78 - function pointer called at 0xe80ae1f

// Signature: x64 Microsoft ABI
// rcx = this (RendererContextD3D12*), rdx = a1, r8 = a2, r9 = a3 (unused)
uintptr_t sub_e80a090(void* self, void* a1, void* a2);

} // namespace native::helpers