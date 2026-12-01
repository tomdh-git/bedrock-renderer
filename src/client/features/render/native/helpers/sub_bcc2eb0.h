#pragma once

namespace native::helpers {

// Typed state layout(s) for bindIndexBuffer (geometry ref index variant +0x28, start +0x40, count +0x48 -> RenderDraw), reverse-engineered from the disassembly
// of [0xbcc2eb0, 0xbcc3137), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reversed.
#pragma pack(push, 1)
struct This_bcc2eb0 {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 7
};
#pragma pack(pop)

#pragma pack(push, 1)
struct GeomRef_bcc2eb0 {
    std::uint8_t pad0x00[0x28];
    void* indexData;   // +0x28: void* R // vtable-call slot(s) slot 0,slot 3
    std::uint8_t variant;   // +0x30: std::uint8_t R
    std::uint8_t pad0x31[0x7];
    std::uint8_t indexType;   // +0x38: std::uint8_t R  (switch index 0..3)
    std::uint8_t pad0x39[0x7];
    std::uint32_t startIndex;   // +0x40: std::uint32_t R
    std::uint8_t pad0x44[0x4];
    std::uint64_t indexCount;   // +0x48: std::uint64_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct IndexBuffer_bcc2eb0 {
    std::uint16_t index;   // +0x00: std::uint16_t R
    std::uint8_t type;   // +0x02: std::uint8_t R
    std::uint8_t pad0x03;
    std::uint32_t value;   // +0x04: std::uint32_t R
    std::uint8_t pad0x08[0x4];
    std::uint8_t flag;   // +0x0c: std::uint8_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct VTableResult_bcc2eb0 {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 7
    std::uint8_t pad0x08[0x8];
    void* field10;   // +0x10: void* R
    void* field18;   // +0x18: void* R
    void* field20;   // +0x20: void* R // vtable-call slot(s) slot 0,slot 3,slot 7
    std::uint8_t pad0x28[0x10];
    void* field38;   // +0x38: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct IndexBufferObj_bcc2eb0 {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0
};
#pragma pack(pop)

#pragma pack(push, 1)
struct RenderDraw_bcc2eb0 {
    std::uint8_t pad0x00[0x80];
    std::uint32_t indexOffset;   // +0x80: std::uint32_t W
    std::uint32_t indexCount;   // +0x84: std::uint32_t W
    std::uint32_t baseVertex;   // +0x88: std::uint32_t W
    std::uint8_t pad0x8c[0x28];
    std::uint16_t indexFormat;   // +0xb4: std::uint16_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame_bcc2eb0 {
    std::uint8_t pad0x00[0x20];
    std::uint8_t subE32E310Result;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x3f];
    std::uint64_t savedRbp;   // +0x60: std::uint64_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(This_bcc2eb0, vtable) == 0x0, "sub_0xbcc2eb0 rcx+0x0 field");
static_assert(sizeof(This_bcc2eb0) >= 0x8, "sub_0xbcc2eb0 rcx sizeof lower bound");

static_assert(offsetof(GeomRef_bcc2eb0, indexData) == 0x28, "sub_0xbcc2eb0 rdx+0x28 field");
static_assert(offsetof(GeomRef_bcc2eb0, variant) == 0x30, "sub_0xbcc2eb0 rdx+0x30 field");
static_assert(offsetof(GeomRef_bcc2eb0, indexType) == 0x38, "sub_0xbcc2eb0 rdx+0x38 field");
static_assert(offsetof(GeomRef_bcc2eb0, startIndex) == 0x40, "sub_0xbcc2eb0 rdx+0x40 field");
static_assert(offsetof(GeomRef_bcc2eb0, indexCount) == 0x48, "sub_0xbcc2eb0 rdx+0x48 field");
static_assert(sizeof(GeomRef_bcc2eb0) >= 0x50, "sub_0xbcc2eb0 rdx sizeof lower bound");

static_assert(offsetof(IndexBuffer_bcc2eb0, index) == 0x0, "sub_0xbcc2eb0 r9+0x0 field");
static_assert(offsetof(IndexBuffer_bcc2eb0, type) == 0x2, "sub_0xbcc2eb0 r9+0x2 field");
static_assert(offsetof(IndexBuffer_bcc2eb0, value) == 0x4, "sub_0xbcc2eb0 r9+0x4 field");
static_assert(offsetof(IndexBuffer_bcc2eb0, flag) == 0xc, "sub_0xbcc2eb0 r9+0xc field");
static_assert(sizeof(IndexBuffer_bcc2eb0) >= 0xd, "sub_0xbcc2eb0 r9 sizeof lower bound");

static_assert(offsetof(VTableResult_bcc2eb0, vtable) == 0x0, "sub_0xbcc2eb0 rax+0x0 field");
static_assert(offsetof(VTableResult_bcc2eb0, field10) == 0x10, "sub_0xbcc2eb0 rax+0x10 field");
static_assert(offsetof(VTableResult_bcc2eb0, field18) == 0x18, "sub_0xbcc2eb0 rax+0x18 field");
static_assert(offsetof(VTableResult_bcc2eb0, field20) == 0x20, "sub_0xbcc2eb0 rax+0x20 field");
static_assert(offsetof(VTableResult_bcc2eb0, field38) == 0x38, "sub_0xbcc2eb0 rax+0x38 field");
static_assert(sizeof(VTableResult_bcc2eb0) >= 0x40, "sub_0xbcc2eb0 rax sizeof lower bound");

static_assert(offsetof(IndexBufferObj_bcc2eb0, vtable) == 0x0, "sub_0xbcc2eb0 rbx+0x0 field");
static_assert(sizeof(IndexBufferObj_bcc2eb0) >= 0x8, "sub_0xbcc2eb0 rbx sizeof lower bound");

static_assert(offsetof(RenderDraw_bcc2eb0, indexOffset) == 0x80, "sub_0xbcc2eb0 rsi+0x80 field");
static_assert(offsetof(RenderDraw_bcc2eb0, indexCount) == 0x84, "sub_0xbcc2eb0 rsi+0x84 field");
static_assert(offsetof(RenderDraw_bcc2eb0, baseVertex) == 0x88, "sub_0xbcc2eb0 rsi+0x88 field");
static_assert(offsetof(RenderDraw_bcc2eb0, indexFormat) == 0xb4, "sub_0xbcc2eb0 rsi+0xb4 field");
static_assert(sizeof(RenderDraw_bcc2eb0) >= 0xb6, "sub_0xbcc2eb0 rsi sizeof lower bound");

static_assert(offsetof(StackFrame_bcc2eb0, subE32E310Result) == 0x20, "sub_0xbcc2eb0 rsp+0x20 field");
static_assert(offsetof(StackFrame_bcc2eb0, savedRbp) == 0x60, "sub_0xbcc2eb0 rsp+0x60 field");
static_assert(sizeof(StackFrame_bcc2eb0) >= 0x68, "sub_0xbcc2eb0 rsp sizeof lower bound");

// Forward declarations for external callees
extern "C" uintptr_t sub_78ed0(void* rcx);
extern "C" void sub_1166e0(void);
extern "C" uintptr_t sub_e32e310(void* self, void* a1, uintptr_t a2, uintptr_t a3);
extern "C" void sub_eec6d80(void* a0, uintptr_t a1, uintptr_t a2, uintptr_t a3);

// Signature (x64 Microsoft ABI): rcx = this, rdx = geomRef
uintptr_t sub_bcc2eb0(This_bcc2eb0* self, GeomRef_bcc2eb0* geomRef);

} // namespace native::helpers