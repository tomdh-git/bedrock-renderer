#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6692480, reverse-engineered from the disassembly
// of [0x6692480, 0x6692c17), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    void* vtable;                    // +0x00: void* R // vtable-call slot(s) slot 0,1,2,4
    uint64_t field_8;                // +0x08: uint64_t R/RW
    void* field_10;                  // +0x10: void* R // vtable-call slot(s) slot 0,1,2
    uint8_t pad0x18[0x98];           // +0x18..+0xaf padding
    void* field_B0;                  // +0xb0: void* R/W // vtable-call slot(s) slot 0,1,2,23
    void* field_B8;                  // +0xb8: void* R/W // vtable-call slot(s) slot 0,1,2
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawCallArgs {
    uint8_t field_0;                 // +0x00: uint8_t R
    uint8_t pad0x01[0x7];            // +0x01..+0x07 padding
    void* field_8;                   // +0x08: void* R // vtable-call slot(s) slot 0,2
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// Appears to be a vertex buffer with 0x40-byte elements
#pragma pack(push, 1)
struct VertexBuffer {
    void* field_0[2];                // +0x00: void*[2] R/RW/W // vtable-call slot(s) 0,2
    void* field_10[2];               // +0x10: void*[2] R/W // vtable-call slot(s) 0,1,2,23
    void* field_20;                  // +0x20: void* R/W // vtable-call slot(s) 0,1,2,23
    uint8_t pad0x28[0xc];            // +0x28..+0x33 padding
    double field_34;                 // +0x34: double W
    uint32_t field_3c;               // +0x3c: uint32_t W (0x40400000 = 3.0f)
    uint64_t field_40[2];            // +0x40: uint64_t[2] W
    uint64_t field_50[2];            // +0x50: uint64_t[2] W
    uint32_t field_60;               // +0x60: uint32_t W
    uint64_t field_64[2];            // +0x64: uint64_t[2] W
    double field_74;                 // +0x74: double W
    uint32_t field_7c;               // +0x7c: uint32_t W (0x40400000 = 3.0f)
    uint64_t field_80[2];            // +0x80: uint64_t[2] W
    uint64_t field_90[2];            // +0x90: uint64_t[2] W
    uint32_t field_a0;               // +0xa0: uint32_t W
    uint64_t field_a4[2];            // +0xa4: uint64_t[2] W
    double field_b4;                 // +0xb4: double W
    uint32_t field_bc;               // +0xbc: uint32_t W (0x40400000 = 3.0f)
    uint64_t field_c0[2];            // +0xc0: uint64_t[2] W
    uint64_t field_d0[2];            // +0xd0: uint64_t[2] W
    uint32_t field_e0;               // +0xe0: uint32_t W
    uint64_t field_e4[2];            // +0xe4: uint64_t[2] W
    double field_f4;                 // +0xf4: double W
    uint32_t field_fc;               // +0xfc: uint32_t W (0x40400000 = 3.0f)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// Returned from allocation function (sub_eea6040 via slot 0xF99FFA0)
#pragma pack(push, 1)
struct AllocatedBlock {
    void* vtable;                    // +0x00: void* R/W // vtable-call slot(s) 0,1,2,23
    void* field_8;                   // +0x08: void* R/W // vtable-call slot(s) 0,2,4 (set to 0x100000001)
    void* field_10[2];               // +0x10: void*[2] R/W // vtable-call slot(s) 0,1,2,4 (zeroed)
    uint64_t field_20;               // +0x20: uint64_t W (zeroed)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    uint64_t field_0;                // +0x00: uint64_t W (set to -1)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// Loaded from [rsi+0xB0] - appears to be a buffer descriptor
#pragma pack(push, 1)
struct BufferDesc {
    void* begin;                     // +0x00: void* R // vtable-call slot(s) 0,1,2,22,23
    void* end;                       // +0x08: void* R/RW // vtable-call slot(s) 0,1,2,3,4,23
    void* field_10;                  // +0x10: void* R // vtable-call slot(s) 0
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RspFrame {
    uint8_t pad0x00[0x20];           // +0x00..+0x1f padding
    uint64_t field_20;               // +0x20: uint64_t W
    uint8_t pad0x28[0x48];           // +0x28..+0x6f padding
    uint8_t field_70;                // +0x70: uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(BgfxFrameBuilder, vtable) == 0x0, "BgfxFrameBuilder+0x0 field");
static_assert(offsetof(BgfxFrameBuilder, field_8) == 0x8, "BgfxFrameBuilder+0x8 field");
static_assert(offsetof(BgfxFrameBuilder, field_10) == 0x10, "BgfxFrameBuilder+0x10 field");
static_assert(offsetof(BgfxFrameBuilder, field_B0) == 0xb0, "BgfxFrameBuilder+0xb0 field");
static_assert(offsetof(BgfxFrameBuilder, field_B8) == 0xb8, "BgfxFrameBuilder+0xb8 field");
static_assert(sizeof(BgfxFrameBuilder) >= 0xc0, "BgfxFrameBuilder sizeof lower bound");

static_assert(offsetof(DrawCallArgs, field_0) == 0x0, "DrawCallArgs+0x0 field");
static_assert(offsetof(DrawCallArgs, field_8) == 0x8, "DrawCallArgs+0x8 field");
static_assert(sizeof(DrawCallArgs) >= 0x10, "DrawCallArgs sizeof lower bound");

static_assert(offsetof(VertexBuffer, field_0) == 0x0, "VertexBuffer+0x0 field");
static_assert(offsetof(VertexBuffer, field_10) == 0x10, "VertexBuffer+0x10 field");
static_assert(offsetof(VertexBuffer, field_20) == 0x20, "VertexBuffer+0x20 field");
static_assert(offsetof(VertexBuffer, field_34) == 0x34, "VertexBuffer+0x34 field");
static_assert(offsetof(VertexBuffer, field_3c) == 0x3c, "VertexBuffer+0x3c field");
static_assert(offsetof(VertexBuffer, field_40) == 0x40, "VertexBuffer+0x40 field");
static_assert(offsetof(VertexBuffer, field_50) == 0x50, "VertexBuffer+0x50 field");
static_assert(offsetof(VertexBuffer, field_60) == 0x60, "VertexBuffer+0x60 field");
static_assert(offsetof(VertexBuffer, field_64) == 0x64, "VertexBuffer+0x64 field");
static_assert(offsetof(VertexBuffer, field_74) == 0x74, "VertexBuffer+0x74 field");
static_assert(offsetof(VertexBuffer, field_7c) == 0x7c, "VertexBuffer+0x7c field");
static_assert(offsetof(VertexBuffer, field_80) == 0x80, "VertexBuffer+0x80 field");
static_assert(offsetof(VertexBuffer, field_90) == 0x90, "VertexBuffer+0x90 field");
static_assert(offsetof(VertexBuffer, field_a0) == 0xa0, "VertexBuffer+0xa0 field");
static_assert(offsetof(VertexBuffer, field_a4) == 0xa4, "VertexBuffer+0xa4 field");
static_assert(offsetof(VertexBuffer, field_b4) == 0xb4, "VertexBuffer+0xb4 field");
static_assert(offsetof(VertexBuffer, field_bc) == 0xbc, "VertexBuffer+0xbc field");
static_assert(offsetof(VertexBuffer, field_c0) == 0xc0, "VertexBuffer+0xc0 field");
static_assert(offsetof(VertexBuffer, field_d0) == 0xd0, "VertexBuffer+0xd0 field");
static_assert(offsetof(VertexBuffer, field_e0) == 0xe0, "VertexBuffer+0xe0 field");
static_assert(offsetof(VertexBuffer, field_e4) == 0xe4, "VertexBuffer+0xe4 field");
static_assert(offsetof(VertexBuffer, field_f4) == 0xf4, "VertexBuffer+0xf4 field");
static_assert(offsetof(VertexBuffer, field_fc) == 0xfc, "VertexBuffer+0xfc field");
static_assert(sizeof(VertexBuffer) >= 0x100, "VertexBuffer sizeof lower bound");

static_assert(offsetof(AllocatedBlock, vtable) == 0x0, "AllocatedBlock+0x0 field");
static_assert(offsetof(AllocatedBlock, field_8) == 0x8, "AllocatedBlock+0x8 field");
static_assert(offsetof(AllocatedBlock, field_10) == 0x10, "AllocatedBlock+0x10 field");
static_assert(offsetof(AllocatedBlock, field_20) == 0x20, "AllocatedBlock+0x20 field");
static_assert(sizeof(AllocatedBlock) >= 0x28, "AllocatedBlock sizeof lower bound");

static_assert(offsetof(StackFrame, field_0) == 0x0, "StackFrame+0x0 field");
static_assert(sizeof(StackFrame) >= 0x8, "StackFrame sizeof lower bound");

static_assert(offsetof(BufferDesc, begin) == 0x0, "BufferDesc+0x0 field");
static_assert(offsetof(BufferDesc, end) == 0x8, "BufferDesc+0x8 field");
static_assert(offsetof(BufferDesc, field_10) == 0x10, "BufferDesc+0x10 field");
static_assert(sizeof(BufferDesc) >= 0x18, "BufferDesc sizeof lower bound");

static_assert(offsetof(RspFrame, field_20) == 0x20, "RspFrame+0x20 field");
static_assert(offsetof(RspFrame, field_70) == 0x70, "RspFrame+0x70 field");
static_assert(sizeof(RspFrame) >= 0x71, "RspFrame sizeof lower bound");

// Forward declarations for external functions
extern "C" void sub_75740();
extern "C" void sub_75b60();
extern "C" void* sub_9bc830(uint64_t size);
extern "C" void sub_e935700(void* ptr, uint64_t size, void* a3, void* a4);
extern "C" void* sub_eec6de0(void* dst, void* src, uint64_t size);

// Signature (x64 Microsoft ABI)
uintptr_t sub_6692480(BgfxFrameBuilder* self, DrawCallArgs* args, uint8_t flag);

} // namespace native::helpers