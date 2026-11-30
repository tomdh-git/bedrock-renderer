#pragma once

namespace native::helpers {

// Forward declaration
struct FrameResourceArray;

// Typed state layout(s) for sub_e80da50, reverse-engineered from the disassembly
// of [0xe80da50, 0xe80dd37), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived from context].

// Struct for base register rcx (the RendererContextD3D12 'this' pointer) [proven base, [derived] name/meaning]
// This is the main renderer context object. The function cleans up its resources.
#pragma pack(push, 1)
struct RendererContextD3D12 {
    void* f0;   // +0x00: void* R/W // vtable pointer (slot 0,1,2,9,14,...)
    std::uint8_t pad0x08[0x2cbe0];   // +0x08..+0x2cbe7 padding (no observed access)
    std::uint8_t f2cbe8;   // +0x2cbe8: std::uint8_t R  (byte flag)
    std::uint8_t pad0x2cbe9[0x2f5eb9f];   // +0x2cbe9..+0x2f8b787 padding (no observed access)
    std::uint64_t frameResourceCount;   // +0x2f8b788: std::uint64_t R/W  (count of frame resources)
    std::uint8_t pad0x2f8b790[0x890];   // +0x2f8b790..+0x2f8c01f padding
    std::uint64_t f2f8c020;   // +0x2f8c020: std::uint64_t W  (reset to 0x110)
    std::uint8_t pad0x2f8c028[0x880];   // +0x2f8c028..+0x2f8c8a7 padding
    std::uint64_t f2f8c8a8;   // +0x2f8c8a8: std::uint64_t W  (reset to 0x110)
    std::uint64_t f2f8c8b0;   // +0x2f8c8b0: std::uint64_t W  (reset to 0x110)
    std::uint8_t pad0x2f8c8b8[0x880];   // +0x2f8c8b8..+0x2f8d137 padding
    std::uint64_t f2f8d138;   // +0x2f8d138: std::uint64_t W  (reset to 0x110)
    std::uint64_t f2f8d140;   // +0x2f8d140: std::uint64_t W  (reset to 0x110)
    FrameResourceArray* frameResources;   // +0x2f8d148: FrameResourceArray* R
    std::uint8_t f2f8d150;   // +0x2f8d150: std::uint8_t R  (byte flag)
};
#pragma pack(pop)

// Struct for base register r14 (FrameResourceArray element pointer) [proven base, [derived] name/meaning]
// Each element is 0x88 bytes (stride). The function iterates [begin, end) calling notify at +0x78.
#pragma pack(push, 1)
struct FrameResourceElement {
    std::uint8_t pad0x00[0x78];   // +0x00..+0x77 padding
    void* notifyVtable;   // +0x78: void* R // vtable pointer for notification (slot 0,1,2,9,14,15)
};
#pragma pack(pop)

// FrameResourceArray: a simple begin/end pointer pair at the start of the sub-object
// Matches sub_e81b3b0.h E81b3b0Context layout
#pragma pack(push, 1)
struct FrameResourceArray {
    FrameResourceElement* begin;        // +0x00
    FrameResourceElement* end;          // +0x08
    std::uint8_t pad0x10[0x8];          // +0x10..+0x17
    void* idSource;                     // +0x18: object with vtable[0x40] returning frame ID
    void* notifyTarget;                 // +0x20: target for notify calls
    std::uint64_t count;                // +0x28: element count
    std::uint64_t currentId;            // +0x30: current frame ID
};
#pragma pack(pop)

// Struct for vtable pointers (rax base) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct VTable {
    std::uint8_t f0;   // +0x00: std::uint8_t RW (first byte of vtable, rarely used directly)
    std::uint8_t pad0x01[0x7];
    void* slot1;        // +0x08: void* R // vtable slot 1 (offset 0x08 = index 1)
    void* slot2;        // +0x10: void* R // vtable slot 2 (offset 0x10 = index 2)
    std::uint8_t pad0x18[0x30];
    void* slot9;        // +0x48: void* R // vtable slot 9 (offset 0x48 = index 9)
    std::uint8_t pad0x50[0x20];
    void* slot14;       // +0x70: void* R // vtable slot 14 (offset 0x70 = index 14)
};
#pragma pack(pop)

// Stack frame layout at rbp [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];
    std::uint64_t savedCount;      // +0x20: std::uint64_t W
    std::uint32_t savedFlags;      // +0x28: std::uint32_t W
    std::uint8_t pad0x2c[0x24];
    std::uint8_t savedXmm6_lo;     // +0x50: low byte of saved xmm6 (rbp-0x10)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(RendererContextD3D12, f0) == 0x0, "rcx+0x0 field");
static_assert(offsetof(RendererContextD3D12, f2cbe8) == 0x2cbe8, "rcx+0x2cbe8 field");
static_assert(offsetof(RendererContextD3D12, frameResourceCount) == 0x2f8b788, "rcx+0x2f8b788 field");
static_assert(offsetof(RendererContextD3D12, f2f8c020) == 0x2f8c020, "rcx+0x2f8c020 field");
static_assert(offsetof(RendererContextD3D12, f2f8c8a8) == 0x2f8c8a8, "rcx+0x2f8c8a8 field");
static_assert(offsetof(RendererContextD3D12, f2f8c8b0) == 0x2f8c8b0, "rcx+0x2f8c8b0 field");
static_assert(offsetof(RendererContextD3D12, f2f8d138) == 0x2f8d138, "rcx+0x2f8d138 field");
static_assert(offsetof(RendererContextD3D12, f2f8d140) == 0x2f8d140, "rcx+0x2f8d140 field");
static_assert(offsetof(RendererContextD3D12, frameResources) == 0x2f8d148, "rcx+0x2f8d148 field");
static_assert(offsetof(RendererContextD3D12, f2f8d150) == 0x2f8d150, "rcx+0x2f8d150 field");
static_assert(sizeof(RendererContextD3D12) >= 0x2f8d151, "rcx sizeof lower bound");

static_assert(offsetof(FrameResourceElement, notifyVtable) == 0x78, "r14+0x78 field");
static_assert(sizeof(FrameResourceElement) >= 0x80, "r14 sizeof lower bound");

static_assert(offsetof(FrameResourceArray, begin) == 0x00, "frame array begin at +0x00");
static_assert(offsetof(FrameResourceArray, end) == 0x08, "frame array end at +0x08");
static_assert(offsetof(FrameResourceArray, idSource) == 0x18, "frame array idSource at +0x18");
static_assert(offsetof(FrameResourceArray, notifyTarget) == 0x20, "frame array notifyTarget at +0x20");
static_assert(offsetof(FrameResourceArray, count) == 0x28, "frame array count at +0x28");
static_assert(offsetof(FrameResourceArray, currentId) == 0x30, "frame array currentId at +0x30");
static_assert(sizeof(FrameResourceArray) == 0x38, "frame array footprint");

static_assert(offsetof(VTable, f0) == 0x0, "rax+0x0 field");
static_assert(offsetof(VTable, slot1) == 0x8, "rax+0x8 field (vtable slot 1)");
static_assert(offsetof(VTable, slot2) == 0x10, "rax+0x10 field (vtable slot 2)");
static_assert(offsetof(VTable, slot9) == 0x48, "rax+0x48 field (vtable slot 9)");
static_assert(offsetof(VTable, slot14) == 0x70, "rax+0x70 field (vtable slot 14)");
static_assert(sizeof(VTable) >= 0x78, "rax sizeof lower bound");

static_assert(offsetof(StackFrame, savedCount) == 0x20, "rsp+0x20 field");
static_assert(offsetof(StackFrame, savedFlags) == 0x28, "rsp+0x28 field");
static_assert(offsetof(StackFrame, savedXmm6_lo) == 0x50, "rsp+0x50 field (rbp-0x10)");
static_assert(sizeof(StackFrame) >= 0x51, "rsp sizeof lower bound");

// Forward declarations for callees in the lift set
namespace native::d3d12 {
bool sub_e81b3b0(void* self);   // 0xe81b3b0 - frame resource notify
void sub_e834660(void* a0);     // 0xe834660 - cleanup helper
}

// Boundary / CRT functions
[[noreturn]] void std__Xbad_function_call(void);  // sub_eec59e0 target
void* memset(void* dest, int ch, size_t count);   // sub_eec6ed0 = CRT memset

// Signature: x64 Microsoft ABI, rcx = this (RendererContextD3D12*)
// Returns: void (no meaningful return, cleanup function)
void sub_e80da50(RendererContextD3D12* self);

} // namespace native::helpers