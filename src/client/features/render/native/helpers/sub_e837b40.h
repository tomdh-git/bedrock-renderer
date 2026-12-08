#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e837b40, reverse-engineered from the disassembly
// of [0xe837b40, 0xe837c6b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// RendererContextD3D12 (rcx) - base register rcx (dereferenced in this function) [proven base]
#pragma pack(push, 1)
struct RendererContextD3D12 {
    void* vtable;   // +0x00: void* R // vtable pointer
    void* f8;       // +0x08: void* R // second field (resource ptr)
};
#pragma pack(pop)

// VTable for RendererContextD3D12 (rax = *rcx) - base register rax
#pragma pack(push, 1)
struct RendererContextD3D12_VTable {
    void* f0;           // +0x00: void* R // vtable[0]
    void* f8;           // +0x08: void* R // vtable[1]
    void* f10;          // +0x10: void* R // vtable[2]
    std::uint8_t pad0x18[0x4];   // +0x18..+0x1b padding
    std::uint32_t typeOrId;      // +0x1c: std::uint32_t R // type/id field
    std::uint8_t pad0x20[0x28];  // +0x20..+0x47 padding
    void* f48;          // +0x48: void* R // vtable[9] (slot 9)
    std::uint8_t pad0x50[0x5];   // +0x50..+0x54 padding
    std::uint8_t flag55;         // +0x55: std::uint8_t R // flag byte
    std::uint8_t pad0x56[0x19ec2]; // +0x56..+0x19f17 padding
    std::uint64_t ptr19F18;      // +0x19f18: std::uint64_t R // pointer field
};
#pragma pack(pop)

// Stack frame base (rbp)
#pragma pack(push, 1)
struct StackFrameBase {
    std::uint64_t cookie;   // +0x00: std::uint64_t W // stack cookie
};
#pragma pack(pop)

// Resource/Object (rsi = *vtable[0]) - base register rsi
#pragma pack(push, 1)
struct RenderResource {
    void* vtable;           // +0x00: void* R // vtable pointer
    std::uint32_t refCount1; // +0x08: std::uint32_t RW // reference count 1
    std::uint32_t refCount2; // +0x0c: std::uint32_t RW // reference count 2
    std::uint8_t pad0x10[0x20]; // +0x10..+0x2f padding
    std::uint8_t state30;   // +0x30: std::uint8_t R // state flag
    std::uint8_t pad0x31[0x24]; // +0x31..+0x54 padding
    std::uint8_t flag55;    // +0x55: std::uint8_t R // flag byte
    std::uint8_t pad0x56[0x26]; // +0x56..+0x7b padding
    std::uint32_t value7C;  // +0x7c: std::uint32_t R/W // value compared to 0x7FFFFFFF
};
#pragma pack(pop)

// Stack pointer offsets (rsp)
#pragma pack(push, 1)
struct StackOffsets {
    std::uint8_t pad0x00[0x40]; // +0x00..+0x3f padding
    std::uint8_t frameMarker;   // +0x40: std::uint8_t R // frame marker
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(RendererContextD3D12, vtable) == 0x0, "RendererContextD3D12+0x0 field");
static_assert(offsetof(RendererContextD3D12, f8) == 0x8, "RendererContextD3D12+0x8 field");
static_assert(sizeof(RendererContextD3D12) >= 0x10, "RendererContextD3D12 sizeof lower bound");

static_assert(offsetof(RendererContextD3D12_VTable, f0) == 0x0, "VTable+0x0 field");
static_assert(offsetof(RendererContextD3D12_VTable, f8) == 0x8, "VTable+0x8 field");
static_assert(offsetof(RendererContextD3D12_VTable, f10) == 0x10, "VTable+0x10 field");
static_assert(offsetof(RendererContextD3D12_VTable, typeOrId) == 0x1c, "VTable+0x1c field");
static_assert(offsetof(RendererContextD3D12_VTable, f48) == 0x48, "VTable+0x48 field");
static_assert(offsetof(RendererContextD3D12_VTable, flag55) == 0x55, "VTable+0x55 field");
static_assert(offsetof(RendererContextD3D12_VTable, ptr19F18) == 0x19f18, "VTable+0x19f18 field");
static_assert(sizeof(RendererContextD3D12_VTable) >= 0x19f20, "VTable sizeof lower bound");

static_assert(offsetof(StackFrameBase, cookie) == 0x0, "StackFrameBase+0x0 field");
static_assert(sizeof(StackFrameBase) >= 0x8, "StackFrameBase sizeof lower bound");

static_assert(offsetof(RenderResource, vtable) == 0x0, "RenderResource+0x0 field");
static_assert(offsetof(RenderResource, refCount1) == 0x8, "RenderResource+0x8 field");
static_assert(offsetof(RenderResource, refCount2) == 0xc, "RenderResource+0xc field");
static_assert(offsetof(RenderResource, state30) == 0x30, "RenderResource+0x30 field");
static_assert(offsetof(RenderResource, flag55) == 0x55, "RenderResource+0x55 field");
static_assert(offsetof(RenderResource, value7C) == 0x7c, "RenderResource+0x7c field");
static_assert(sizeof(RenderResource) >= 0x80, "RenderResource sizeof lower bound");

static_assert(offsetof(StackOffsets, frameMarker) == 0x40, "StackOffsets+0x40 field");
static_assert(sizeof(StackOffsets) >= 0x41, "StackOffsets sizeof lower bound");

// Forward declarations for callees (already lifted)
uintptr_t sub_e92a800(void* a1, void* a2);  // signature [open], from set
uintptr_t sub_eec59f0(void* a1);             // signature [open], from set
void sub_eec5a10(void* a1);                  // signature [open], from set
void sub_eec5a00(int a1);                    // signature [open], from set

// Function signature (x64 Microsoft ABI)
uintptr_t sub_e837b40(RendererContextD3D12* self);

} // namespace native::helpers