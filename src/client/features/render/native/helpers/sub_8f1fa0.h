#pragma once

// Forward declarations for callees in lift set (avoid including headers with static_assert issues)
namespace native {
    void* sub_e935700(void* a0);                    // 0xe935700
    void sub_8f21d0(void* ptr);                    // 0x8f21d0
}

// Forward declarations for callees not in lift set (boundary/unresolved)
void sub_8f2120(void* ctx);                    // 0x8f2120
void sub_a1330(void* ctx);                     // 0xa1330

namespace native::helpers {

// Typed state layout(s) for sub_8f1fa0, reverse-engineered from the disassembly
// of [0x8f1fa0, 0x8f211d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderResourceContext {
    std::uint64_t buffer[2];        // +0x00: 16-byte buffer (cleared with xmm0)
    void* ptr_0x10;                 // +0x10: pointer (read/written)
    std::uint8_t pad0x18[0x8];      // +0x18..+0x1f padding
    std::uint64_t capacity_0x20;    // +0x20: capacity/size value (read)
    void* data_ptr_0x28;            // +0x28: data pointer (read/written)
    std::uint8_t pad0x30[0x8];      // +0x30..+0x37 padding
    std::uint64_t field_0x38;       // +0x38: written to 0
    std::uint64_t size_0x40;        // +0x40: size/length (read, written to 0xF)
    std::uint8_t pad0x48[0x8];      // +0x48..+0x4f padding
    std::uint8_t flag_0x50;         // +0x50: flag byte (read for comparison)
    std::uint8_t pad0x51[0x37];     // +0x51..+0x87 padding
    void* resource_0x88;            // +0x88: resource pointer (read, cleared to 0)
    std::uint8_t pad0x90[0x8];      // +0x90..+0x97 padding
    std::uint8_t flag_0x98;         // +0x98: flag byte (passed to sub_a1330)
    std::uint8_t pad0x99[0x2ff];    // +0x99..+0x397 padding
    void* callback_0x398;           // +0x398: callback pointer (passed to sub_8f2120)
    std::uint8_t flag_0x3a0;        // +0x3a0: flag byte (passed to sub_8f2120)
    std::uint8_t pad0x3a1[0x17];    // +0x3a1..+0x3b7 padding
    void* allocator_0x3b8;          // +0x3b8: allocator pointer (passed to sub_e935700)
    std::uint8_t pad0x3c0[0x8];     // +0x3c0..+0x3c7 padding
    std::uint64_t alloc_limit_0x3c8;// +0x3c8: allocation limit (read)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct AllocatorState {
    void* vptrs[2];                 // +0x00: two vtable pointers (cleared with xmm0)
    std::uint64_t field_0x10;       // +0x10: written to 0
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StringHeader {
    std::uint8_t pad0x00[0x1];      // +0x00 padding
    std::uint8_t small_string_flag; // +0x01: small string optimization flag (read)
    std::uint8_t pad0x02[0x1e];     // +0x02..+0x1f padding
    std::uint64_t vtable_slot_0x20; // +0x20: vtable slot for destructor (read)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];     // +0x00..+0x1f padding
    std::uint64_t field_0x20;       // +0x20: written to 0 before error call
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(RenderResourceContext, buffer) == 0x0, "sub_0x8f1fa0 rcx+0x0 field");
static_assert(offsetof(RenderResourceContext, ptr_0x10) == 0x10, "sub_0x8f1fa0 rcx+0x10 field");
static_assert(offsetof(RenderResourceContext, capacity_0x20) == 0x20, "sub_0x8f1fa0 rcx+0x20 field");
static_assert(offsetof(RenderResourceContext, data_ptr_0x28) == 0x28, "sub_0x8f1fa0 rcx+0x28 field");
static_assert(offsetof(RenderResourceContext, field_0x38) == 0x38, "sub_0x8f1fa0 rcx+0x38 field");
static_assert(offsetof(RenderResourceContext, size_0x40) == 0x40, "sub_0x8f1fa0 rcx+0x40 field");
static_assert(offsetof(RenderResourceContext, flag_0x50) == 0x50, "sub_0x8f1fa0 rcx+0x50 field");
static_assert(offsetof(RenderResourceContext, resource_0x88) == 0x88, "sub_0x8f1fa0 rcx+0x88 field");
static_assert(offsetof(RenderResourceContext, flag_0x98) == 0x98, "sub_0x8f1fa0 rcx+0x98 field");
static_assert(offsetof(RenderResourceContext, callback_0x398) == 0x398, "sub_0x8f1fa0 rcx+0x398 field");
static_assert(offsetof(RenderResourceContext, flag_0x3a0) == 0x3a0, "sub_0x8f1fa0 rcx+0x3a0 field");
static_assert(offsetof(RenderResourceContext, allocator_0x3b8) == 0x3b8, "sub_0x8f1fa0 rcx+0x3b8 field");
static_assert(offsetof(RenderResourceContext, alloc_limit_0x3c8) == 0x3c8, "sub_0x8f1fa0 rcx+0x3c8 field");
static_assert(sizeof(RenderResourceContext) >= 0x3d0, "sub_0x8f1fa0 rcx sizeof lower bound");

static_assert(offsetof(AllocatorState, vptrs) == 0x0, "sub_0x8f1fa0 rdi+0x0 field");
static_assert(offsetof(AllocatorState, field_0x10) == 0x10, "sub_0x8f1fa0 rdi+0x10 field");
static_assert(sizeof(AllocatorState) >= 0x18, "sub_0x8f1fa0 rdi sizeof lower bound");

static_assert(offsetof(StringHeader, small_string_flag) == 0x1, "sub_0x8f1fa0 rax+0x1 field");
static_assert(offsetof(StringHeader, vtable_slot_0x20) == 0x20, "sub_0x8f1fa0 rax+0x20 field");
static_assert(sizeof(StringHeader) >= 0x28, "sub_0x8f1fa0 rax sizeof lower bound");

static_assert(offsetof(StackFrame, field_0x20) == 0x20, "sub_0x8f1fa0 rsp+0x20 field");
static_assert(sizeof(StackFrame) >= 0x28, "sub_0x8f1fa0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI)
void sub_8f1fa0(RenderResourceContext* self);

} // namespace native::helpers