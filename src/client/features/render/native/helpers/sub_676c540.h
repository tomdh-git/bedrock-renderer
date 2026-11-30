#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676c540, reverse-engineered from the disassembly
// of [0x676c540, 0x676c7c2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Overlapping accesses (transformRow1_1/transformRow2_raw, vertexDataRaw interpretations)
// are handled via raw byte arrays with pointer casts in the .cpp.

// Destination render command buffer (base register rsi, originally rcx/arg0)
#pragma pack(push, 1)
struct RenderCommand {
    std::uint8_t pad0x00[0x4];           // +0x00..+0x03 no observed write
    std::uint16_t indexCount;            // +0x04: uint16_t W (0x676c56a)
    std::uint8_t pad0x06[0x4];           // +0x06..+0x09 padding
    std::uint16_t vertexCount;           // +0x0A: uint16_t W (0x676c571)
    // +0x0C: 16 bytes W via movups (0x676c578) from layout+0x00
    std::uint64_t vertexBufferPtr0;      // +0x0C: uint64_t W
    std::uint64_t vertexBufferPtr1;      // +0x14: uint64_t W
    std::uint32_t vertexStride;          // +0x1C: uint32_t W (0x676c57f)
    std::uint8_t vertexFormat;           // +0x20: uint8_t W (0x676c586)
    std::uint8_t pad0x21[0x3];           // +0x21..+0x23 padding
    float bboxMinX;                      // +0x24: float W (0x676c58e)
    float bboxMinY;                      // +0x28: float W (0x676c598)
    float bboxMinZ;                      // +0x2C: float W (0x676c5a2)
    float bboxMaxX;                      // +0x30: float W (0x676c5ac)
    // +0x34: 16 bytes W via movups (0x676c5bd) from layout+0x28
    std::uint64_t transformRow0_0;       // +0x34: uint64_t W
    std::uint64_t transformRow0_1;       // +0x3C: uint64_t W
    // +0x44: 16 bytes W via movups (0x676c5c1) from layout+0x38
    std::uint64_t transformRow1_0;       // +0x44: uint64_t W
    // +0x4C..+0x67: raw bytes covering transformRow1_1 (0x4C-0x53), transformRow2_raw (0x53-0x63, overlaps at 0x53), pad (0x63-0x67)
    std::uint8_t transformBlock[0x1C];   // +0x4C: 28 bytes raw W (0x676c5c1 upper half, 0x676c5c5)
    std::uint64_t itemGroupPtr;          // +0x68: uint64_t W (0x676c5cc)
    // +0x70..+0xE7: passed by reference to sub_e869ff0, no direct field writes observed
    std::uint8_t pad0x70[0x78];          // +0x70..+0xE7
    std::uint64_t itemGroupData;         // +0xE8: uint64_t W (0x676c5e4)
    // +0xF0..+0x107: item transform (conditional)
    float itemPosX;                      // +0xF0: float W (0x676c607)
    float itemPosY;                      // +0xF4: float W (0x676c614)
    float itemPosZ;                      // +0xF8: float W (0x676c621)
    float itemRotX;                      // +0xFC: float W (0x676c62e)
    float itemRotY;                      // +0x100: float W (0x676c63b)
    float itemRotZ;                      // +0x104: float W (0x676c648)
    std::uint8_t hasItemTransform;       // +0x108: uint8_t W (0x676c5f6: 0xFF, 0x676c650: 0)
    std::uint8_t pad0x109[0x3];          // +0x109..+0x10B padding
    float itemScaleX;                    // +0x10C: float W (0x676c65c)
    float itemScaleY;                    // +0x110: float W (0x676c669)
    float itemScaleZ;                    // +0x114: float W (0x676c676)
    float itemAlpha;                     // +0x118: float W (0x676c683)
    std::uint8_t pad0x11C[0x4];          // +0x11C..+0x11F padding
    // +0x120: vertex data area, 64 bytes raw. Mode 0: 16 floats. Mode 1: 2xuint64 + uint64 at +0x130. Mode 2: single uint64 at +0x120.
    std::uint8_t vertexDataRaw[0x40];    // +0x120: 64 bytes raw W/R
    std::uint8_t renderFlags;            // +0x160: uint8_t W (0x676c68b: 0xFF, 0x676c7af: al)
};
#pragma pack(pop)

// Static assertions for RenderCommand
static_assert(offsetof(RenderCommand, indexCount) == 0x4, "RenderCommand indexCount offset");
static_assert(offsetof(RenderCommand, vertexCount) == 0xA, "RenderCommand vertexCount offset");
static_assert(offsetof(RenderCommand, vertexBufferPtr0) == 0xC, "RenderCommand vertexBufferPtr0 offset");
static_assert(offsetof(RenderCommand, vertexBufferPtr1) == 0x14, "RenderCommand vertexBufferPtr1 offset");
static_assert(offsetof(RenderCommand, vertexStride) == 0x1C, "RenderCommand vertexStride offset");
static_assert(offsetof(RenderCommand, vertexFormat) == 0x20, "RenderCommand vertexFormat offset");
static_assert(offsetof(RenderCommand, bboxMinX) == 0x24, "RenderCommand bboxMinX offset");
static_assert(offsetof(RenderCommand, bboxMinY) == 0x28, "RenderCommand bboxMinY offset");
static_assert(offsetof(RenderCommand, bboxMinZ) == 0x2C, "RenderCommand bboxMinZ offset");
static_assert(offsetof(RenderCommand, bboxMaxX) == 0x30, "RenderCommand bboxMaxX offset");
static_assert(offsetof(RenderCommand, transformRow0_0) == 0x34, "RenderCommand transformRow0_0 offset");
static_assert(offsetof(RenderCommand, transformRow0_1) == 0x3C, "RenderCommand transformRow0_1 offset");
static_assert(offsetof(RenderCommand, transformRow1_0) == 0x44, "RenderCommand transformRow1_0 offset");
static_assert(offsetof(RenderCommand, transformBlock) == 0x4C, "RenderCommand transformBlock offset");
static_assert(offsetof(RenderCommand, itemGroupPtr) == 0x68, "RenderCommand itemGroupPtr offset");
static_assert(offsetof(RenderCommand, itemGroupData) == 0xE8, "RenderCommand itemGroupData offset");
static_assert(offsetof(RenderCommand, itemPosX) == 0xF0, "RenderCommand itemPosX offset");
static_assert(offsetof(RenderCommand, itemPosY) == 0xF4, "RenderCommand itemPosY offset");
static_assert(offsetof(RenderCommand, itemPosZ) == 0xF8, "RenderCommand itemPosZ offset");
static_assert(offsetof(RenderCommand, itemRotX) == 0xFC, "RenderCommand itemRotX offset");
static_assert(offsetof(RenderCommand, itemRotY) == 0x100, "RenderCommand itemRotY offset");
static_assert(offsetof(RenderCommand, itemRotZ) == 0x104, "RenderCommand itemRotZ offset");
static_assert(offsetof(RenderCommand, hasItemTransform) == 0x108, "RenderCommand hasItemTransform offset");
static_assert(offsetof(RenderCommand, itemScaleX) == 0x10C, "RenderCommand itemScaleX offset");
static_assert(offsetof(RenderCommand, itemScaleY) == 0x110, "RenderCommand itemScaleY offset");
static_assert(offsetof(RenderCommand, itemScaleZ) == 0x114, "RenderCommand itemScaleZ offset");
static_assert(offsetof(RenderCommand, itemAlpha) == 0x118, "RenderCommand itemAlpha offset");
static_assert(offsetof(RenderCommand, vertexDataRaw) == 0x120, "RenderCommand vertexDataRaw offset");
static_assert(offsetof(RenderCommand, renderFlags) == 0x160, "RenderCommand renderFlags offset");
static_assert(sizeof(RenderCommand) >= 0x161, "RenderCommand sizeof lower bound");

// Vertex source data (base register rdi, originally rdx/arg1)
// All floats laid out sequentially at proven offsets. Mode 1 uint64_t accesses at +0x00/+0x10
// use pointer casts over the float fields (they occupy the same bytes).
#pragma pack(push, 1)
struct VertexSource {
    float f0x00;   // +0x00: float (mode 0: vertexData[0], mode 1/2: movups low part / uint64_t)
    float f0x04;   // +0x04: float
    float f0x08;   // +0x08: float
    float f0x0C;   // +0x0C: float
    float f0x10;   // +0x10: float (mode 0), part of uint64_t at +0x10 (mode 1: indexBufferPtr)
    float f0x14;   // +0x14: float (mode 0), part of uint64_t at +0x10 (mode 1: indexBufferPtr high)
    float f0x18;   // +0x18: float
    float f0x1C;   // +0x1C: float
    float f0x20;   // +0x20: float
    float f0x24;   // +0x24: float
    float f0x28;   // +0x28: float
    float f0x2C;   // +0x2C: float
    float f0x30;   // +0x30: float
    float f0x34;   // +0x34: float
    float f0x38;   // +0x38: float
    float f0x3C;   // +0x3C: float
    std::uint8_t renderMode; // +0x40: uint8_t R (0x676c692)
};
#pragma pack(pop)

// Static assertions for VertexSource
static_assert(offsetof(VertexSource, f0x00) == 0x00, "VertexSource f0x00 offset");
static_assert(offsetof(VertexSource, f0x04) == 0x04, "VertexSource f0x04 offset");
static_assert(offsetof(VertexSource, f0x08) == 0x08, "VertexSource f0x08 offset");
static_assert(offsetof(VertexSource, f0x0C) == 0x0C, "VertexSource f0x0C offset");
static_assert(offsetof(VertexSource, f0x10) == 0x10, "VertexSource f0x10 offset");
static_assert(offsetof(VertexSource, f0x14) == 0x14, "VertexSource f0x14 offset");
static_assert(offsetof(VertexSource, f0x18) == 0x18, "VertexSource f0x18 offset");
static_assert(offsetof(VertexSource, f0x1C) == 0x1C, "VertexSource f0x1C offset");
static_assert(offsetof(VertexSource, f0x20) == 0x20, "VertexSource f0x20 offset");
static_assert(offsetof(VertexSource, f0x24) == 0x24, "VertexSource f0x24 offset");
static_assert(offsetof(VertexSource, f0x28) == 0x28, "VertexSource f0x28 offset");
static_assert(offsetof(VertexSource, f0x2C) == 0x2C, "VertexSource f0x2C offset");
static_assert(offsetof(VertexSource, f0x30) == 0x30, "VertexSource f0x30 offset");
static_assert(offsetof(VertexSource, f0x34) == 0x34, "VertexSource f0x34 offset");
static_assert(offsetof(VertexSource, f0x38) == 0x38, "VertexSource f0x38 offset");
static_assert(offsetof(VertexSource, f0x3C) == 0x3C, "VertexSource f0x3C offset");
static_assert(offsetof(VertexSource, renderMode) == 0x40, "VertexSource renderMode offset");
static_assert(sizeof(VertexSource) >= 0x41, "VertexSource sizeof lower bound");

// Item transform data (base register rbx, originally r8/arg2)
#pragma pack(push, 1)
struct ItemTransform {
    float posX;              // +0x00: float R (0x676c603)
    float posY;              // +0x04: float R (0x676c60f)
    float posZ;              // +0x08: float R (0x676c61c)
    float rotX;              // +0x0C: float R (0x676c629)
    float rotY;              // +0x10: float R (0x676c636)
    float rotZ;              // +0x14: float R (0x676c643)
    std::uint8_t hasTransform; // +0x18: uint8_t R (0x676c5fd)
    std::uint8_t pad0x19[0x3]; // +0x19..+0x1B padding
    float scaleX;            // +0x1C: float R (0x676c657)
    float scaleY;            // +0x20: float R (0x676c664)
    float scaleZ;            // +0x24: float R (0x676c671)
    float alpha;             // +0x28: float R (0x676c67e)
};
#pragma pack(pop)

// Static assertions for ItemTransform
static_assert(offsetof(ItemTransform, posX) == 0x00, "ItemTransform posX offset");
static_assert(offsetof(ItemTransform, posY) == 0x04, "ItemTransform posY offset");
static_assert(offsetof(ItemTransform, posZ) == 0x08, "ItemTransform posZ offset");
static_assert(offsetof(ItemTransform, rotX) == 0x0C, "ItemTransform rotX offset");
static_assert(offsetof(ItemTransform, rotY) == 0x10, "ItemTransform rotY offset");
static_assert(offsetof(ItemTransform, rotZ) == 0x14, "ItemTransform rotZ offset");
static_assert(offsetof(ItemTransform, hasTransform) == 0x18, "ItemTransform hasTransform offset");
static_assert(offsetof(ItemTransform, scaleX) == 0x1C, "ItemTransform scaleX offset");
static_assert(offsetof(ItemTransform, scaleY) == 0x20, "ItemTransform scaleY offset");
static_assert(offsetof(ItemTransform, scaleZ) == 0x24, "ItemTransform scaleZ offset");
static_assert(offsetof(ItemTransform, alpha) == 0x28, "ItemTransform alpha offset");
static_assert(sizeof(ItemTransform) >= 0x2C, "ItemTransform sizeof lower bound");

// Item group data (base register r14, originally r9/arg3)
#pragma pack(push, 1)
struct ItemGroup {
    std::uint64_t groupPtr;      // +0x00: uint64_t R (0x676c5c9)
    std::uint8_t pad0x08[0x78];  // +0x08..+0x7F padding
    std::uint64_t groupData;     // +0x80: uint64_t R/W (0x676c5dd: read, 0x676c5eb: write 0)
};
#pragma pack(pop)

// Static assertions for ItemGroup
static_assert(offsetof(ItemGroup, groupPtr) == 0x00, "ItemGroup groupPtr offset");
static_assert(offsetof(ItemGroup, groupData) == 0x80, "ItemGroup groupData offset");
static_assert(sizeof(ItemGroup) >= 0x88, "ItemGroup sizeof lower bound");

// Vertex layout data (base register rax, originally [rsp+0x70]/stack arg 0)
#pragma pack(push, 1)
struct VertexLayout {
    // +0x00: 16 bytes R via movups (0x676c575)
    std::uint64_t vertexBufferPtr0; // +0x00: uint64_t R
    std::uint64_t vertexBufferPtr1; // +0x08: uint64_t R
    std::uint32_t vertexStride;       // +0x10: uint32_t R (0x676c57c)
    std::uint8_t vertexFormat;        // +0x14: uint8_t R (0x676c582)
    std::uint8_t pad0x15[0x3];        // +0x15..+0x17 padding
    float bboxMinX;                   // +0x18: float R (0x676c589)
    float bboxMinY;                   // +0x1C: float R (0x676c593)
    float bboxMinZ;                   // +0x20: float R (0x676c59d)
    float bboxMaxX;                   // +0x24: float R (0x676c5a7)
    // +0x28: 16 bytes R via movups (0x676c5b1)
    std::uint64_t transformRow0_0;   // +0x28: uint64_t R
    std::uint64_t transformRow0_1;   // +0x30: uint64_t R
    // +0x38: 16 bytes R via movups (0x676c5b5)
    std::uint64_t transformRow1_0;   // +0x38: uint64_t R
    // +0x40..+0x56: raw bytes covering transformRow1_1 (0x40-0x47), transformRow2_raw (0x47-0x56, overlaps at 0x47)
    std::uint8_t transformBlock[0x17]; // +0x40: 23 bytes raw R (0x676c5b5 upper half, 0x676c5b9)
    // +0x57: sizeof lower bound
};
#pragma pack(pop)

// Static assertions for VertexLayout
static_assert(offsetof(VertexLayout, vertexBufferPtr0) == 0x00, "VertexLayout vertexBufferPtr0 offset");
static_assert(offsetof(VertexLayout, vertexBufferPtr1) == 0x08, "VertexLayout vertexBufferPtr1 offset");
static_assert(offsetof(VertexLayout, vertexStride) == 0x10, "VertexLayout vertexStride offset");
static_assert(offsetof(VertexLayout, vertexFormat) == 0x14, "VertexLayout vertexFormat offset");
static_assert(offsetof(VertexLayout, bboxMinX) == 0x18, "VertexLayout bboxMinX offset");
static_assert(offsetof(VertexLayout, bboxMinY) == 0x1C, "VertexLayout bboxMinY offset");
static_assert(offsetof(VertexLayout, bboxMinZ) == 0x20, "VertexLayout bboxMinZ offset");
static_assert(offsetof(VertexLayout, bboxMaxX) == 0x24, "VertexLayout bboxMaxX offset");
static_assert(offsetof(VertexLayout, transformRow0_0) == 0x28, "VertexLayout transformRow0_0 offset");
static_assert(offsetof(VertexLayout, transformRow0_1) == 0x30, "VertexLayout transformRow0_1 offset");
static_assert(offsetof(VertexLayout, transformRow1_0) == 0x38, "VertexLayout transformRow1_0 offset");
static_assert(offsetof(VertexLayout, transformBlock) == 0x40, "VertexLayout transformBlock offset");
static_assert(sizeof(VertexLayout) >= 0x57, "VertexLayout sizeof lower bound");

// Stack arguments (base register rsp)
#pragma pack(push, 1)
struct StackArgs {
    std::uint8_t pad0x00[0x70];      // +0x00..+0x6F
    VertexLayout* layout;            // +0x70: pointer R (0x676c555)
    std::uint16_t* indexCountPtr;    // +0x78: pointer R (0x676c55a)
    std::uint16_t* vertexCountPtr;   // +0x80: pointer R (0x676c55f)
};
#pragma pack(pop)

// Static assertions for StackArgs
static_assert(offsetof(StackArgs, layout) == 0x70, "StackArgs layout offset");
static_assert(offsetof(StackArgs, indexCountPtr) == 0x78, "StackArgs indexCountPtr offset");
static_assert(offsetof(StackArgs, vertexCountPtr) == 0x80, "StackArgs vertexCountPtr offset");
static_assert(sizeof(StackArgs) >= 0x88, "StackArgs sizeof lower bound");

// Function signature (x64 Microsoft ABI)
// RCX = RenderCommand* (dest/self)
// RDX = VertexSource* (src vertex data)
// R8  = ItemTransform* (item transform)
// R9  = ItemGroup* (item group)
// [RSP+0x70] = VertexLayout* (layout)
// [RSP+0x78] = uint16_t* (indexCountPtr)
// [RSP+0x80] = uint16_t* (vertexCountPtr)
// Returns: RenderCommand* (RAX = RCX = dest)
RenderCommand* sub_676c540(
    RenderCommand* cmd,
    VertexSource* vertexSrc,
    ItemTransform* itemXform,
    ItemGroup* group,
    VertexLayout* layout,
    std::uint16_t* indexCountPtr,
    std::uint16_t* vertexCountPtr
);

} // namespace native::helpers