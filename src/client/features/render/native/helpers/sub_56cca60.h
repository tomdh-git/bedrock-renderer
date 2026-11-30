#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56cca60, reverse-engineered from the disassembly
// of [0x56cca60, 0x56ccbe1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameGraphNode {
    void* vtable;                    // +0x00: void* R/W // vtable pointer (R/W cited: 0x56cca7e:W, 0x56cca8e:R, 0x56ccae3:W, 0x56ccaf0:R)
    FrameGraphNode* list_next;       // +0x08: FrameGraphNode* R/W // doubly-linked list next (R/W cited: 0x56cca83:W, 0x56ccaac:R, 0x56ccabb:W)
    FrameGraphNode* list_prev;       // +0x10: FrameGraphNode* R/W // doubly-linked list prev (R/W cited: 0x56cca83:W, 0x56ccaac:R, 0x56ccabb:W)
    void* pool_next;                 // +0x18: void* R/W // pool/arena next pointer (R/W cited: 0x56ccabf:R, 0x56ccac7:W, 0x56ccb0f:R, 0x56ccb46:W)
    void* pool_prev;                 // +0x20: void* R/W // pool/arena prev pointer (R/W cited: 0x56ccb51:W)
    std::uint64_t pool_cursor;       // +0x28: std::uint64_t R/W // pool allocation cursor (R/W cited: 0x56ccacb:W, 0x56ccb13:R, 0x56ccb55:W)
    std::uint64_t pool_limit;        // +0x30: std::uint64_t W // pool allocation limit (R/W cited: 0x56ccad3:W)
    std::uint64_t pool_chunk_size;   // +0x38: std::uint64_t W // pool chunk size (R/W cited: 0x56ccadb:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameGraphInitParams {
    std::uint32_t flags;             // +0x00: std::uint32_t R // initialization flags (R/W cited: 0x56cca7c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct PoolBlockHeader {
    std::uint8_t ref_count;          // +0x00: std::uint8_t W // reference count (R/W cited: 0x56ccab4:W, 0x56ccb59:W)
    std::uint8_t pad0x01[0x7];       // +0x01..+0x07 padding (no observed access)
    void* vtable;                    // +0x08: void* R/W // vtable pointer (R/W cited: 0x56cca91:R, 0x56ccab7:W, 0x56ccaf3:R, 0x56ccb5c:W)
    std::uint8_t f10;                // +0x10: std::uint8_t W (R/W cited: 0x56ccb60:W)
    std::uint8_t pad0x11[0x7];       // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;                // +0x18: std::uint8_t W (R/W cited: 0x56ccb64:W)
    std::uint8_t pad0x19[0x7];       // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;                // +0x20: std::uint8_t W (R/W cited: 0x56ccb68:W)
    std::uint8_t pad0x21[0x7];       // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;                // +0x28: std::uint8_t W (R/W cited: 0x56ccb6c:W)
    std::uint8_t pad0x29[0x7];       // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;                // +0x30: std::uint8_t W (R/W cited: 0x56ccb70:W)
    std::uint8_t pad0x31[0x7];       // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;                // +0x38: std::uint8_t W (R/W cited: 0x56ccb74:W)
    std::uint8_t pad0x39[0x7];       // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;                // +0x40: std::uint8_t W (R/W cited: 0x56ccb78:W)
    std::uint8_t pad0x41[0x7];       // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;                // +0x48: std::uint8_t W (R/W cited: 0x56ccb7c:W)
    std::uint8_t pad0x49[0x7];       // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;                // +0x50: std::uint8_t W (R/W cited: 0x56ccb80:W)
    std::uint8_t pad0x51[0x7];       // +0x51..+0x57 padding (no observed access)
    std::uint8_t f58;                // +0x58: std::uint8_t W (R/W cited: 0x56ccb84:W)
    std::uint8_t pad0x59[0x7];       // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;                // +0x60: std::uint8_t W (R/W cited: 0x56ccb88:W)
    std::uint8_t pad0x61[0x7];       // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;                // +0x68: std::uint8_t W (R/W cited: 0x56ccb8c:W)
    std::uint8_t pad0x69[0x7];       // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;                // +0x70: std::uint8_t W (R/W cited: 0x56ccb90:W)
    std::uint8_t pad0x71[0x7];       // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;                // +0x78: std::uint8_t W (R/W cited: 0x56ccb94:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame_56cca60 {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint64_t exception_info;    // +0x20: std::uint64_t W // SEH/exception frame (R/W cited: 0x56ccbc7:W)
    std::uint8_t pad0x28[0x28];      // +0x28..+0x4f padding (no observed access)
    std::uint8_t saved_xmm6_lo;      // +0x50: std::uint8_t R // low byte of saved xmm6 (R/W cited: 0x56cca68:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameGraphNode, vtable) == 0x0, "sub_0x56cca60 rcx+0x0 field");
static_assert(offsetof(FrameGraphNode, list_next) == 0x8, "sub_0x56cca60 rcx+0x8 field");
static_assert(offsetof(FrameGraphNode, list_prev) == 0x10, "sub_0x56cca60 rcx+0x10 field");
static_assert(offsetof(FrameGraphNode, pool_next) == 0x18, "sub_0x56cca60 rcx+0x18 field");
static_assert(offsetof(FrameGraphNode, pool_prev) == 0x20, "sub_0x56cca60 rcx+0x20 field");
static_assert(offsetof(FrameGraphNode, pool_cursor) == 0x28, "sub_0x56cca60 rcx+0x28 field");
static_assert(offsetof(FrameGraphNode, pool_limit) == 0x30, "sub_0x56cca60 rcx+0x30 field");
static_assert(offsetof(FrameGraphNode, pool_chunk_size) == 0x38, "sub_0x56cca60 rcx+0x38 field");
static_assert(sizeof(FrameGraphNode) >= 0x40, "sub_0x56cca60 rcx sizeof lower bound");

static_assert(offsetof(FrameGraphInitParams, flags) == 0x0, "sub_0x56cca60 rdx+0x0 field");
static_assert(sizeof(FrameGraphInitParams) >= 0x4, "sub_0x56cca60 rdx sizeof lower bound");

static_assert(offsetof(PoolBlockHeader, ref_count) == 0x0, "sub_0x56cca60 rax+0x0 field");
static_assert(offsetof(PoolBlockHeader, vtable) == 0x8, "sub_0x56cca60 rax+0x8 field");
static_assert(offsetof(PoolBlockHeader, f10) == 0x10, "sub_0x56cca60 rax+0x10 field");
static_assert(offsetof(PoolBlockHeader, f18) == 0x18, "sub_0x56cca60 rax+0x18 field");
static_assert(offsetof(PoolBlockHeader, f20) == 0x20, "sub_0x56cca60 rax+0x20 field");
static_assert(offsetof(PoolBlockHeader, f28) == 0x28, "sub_0x56cca60 rax+0x28 field");
static_assert(offsetof(PoolBlockHeader, f30) == 0x30, "sub_0x56cca60 rax+0x30 field");
static_assert(offsetof(PoolBlockHeader, f38) == 0x38, "sub_0x56cca60 rax+0x38 field");
static_assert(offsetof(PoolBlockHeader, f40) == 0x40, "sub_0x56cca60 rax+0x40 field");
static_assert(offsetof(PoolBlockHeader, f48) == 0x48, "sub_0x56cca60 rax+0x48 field");
static_assert(offsetof(PoolBlockHeader, f50) == 0x50, "sub_0x56cca60 rax+0x50 field");
static_assert(offsetof(PoolBlockHeader, f58) == 0x58, "sub_0x56cca60 rax+0x58 field");
static_assert(offsetof(PoolBlockHeader, f60) == 0x60, "sub_0x56cca60 rax+0x60 field");
static_assert(offsetof(PoolBlockHeader, f68) == 0x68, "sub_0x56cca60 rax+0x68 field");
static_assert(offsetof(PoolBlockHeader, f70) == 0x70, "sub_0x56cca60 rax+0x70 field");
static_assert(offsetof(PoolBlockHeader, f78) == 0x78, "sub_0x56cca60 rax+0x78 field");
static_assert(sizeof(PoolBlockHeader) >= 0x79, "sub_0x56cca60 rax sizeof lower bound");

static_assert(offsetof(StackFrame_56cca60, exception_info) == 0x20, "sub_0x56cca60 rsp+0x20 field");
static_assert(offsetof(StackFrame_56cca60, saved_xmm6_lo) == 0x50, "sub_0x56cca60 rsp+0x50 field");
static_assert(sizeof(StackFrame_56cca60) >= 0x51, "sub_0x56cca60 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void* sub_9bc830(std::uint64_t size);  // boundary: allocator
extern "C" void sub_e935700(void* block, void* sentinel, std::uint64_t size, std::uint64_t align);  // lifted callee

// Signature (x64 Microsoft ABI) - rcx = FrameGraphNode* (this), rdx = FrameGraphInitParams*
FrameGraphNode* sub_56cca60(FrameGraphNode* node, const FrameGraphInitParams* params);

} // namespace native::helpers