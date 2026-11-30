#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_678f640, reverse-engineered from the disassembly
// of [0x678f640, 0x678f86a), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field names and meanings are inferred.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function)
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct DrawCommand {
    std::uint64_t baseHandle[2];        // +0x00: std::uint64_t[2] W  (R/W cited: 0x678f658:W, 0x678f6e1:W, 0x678f6e9:W, 0x678f6f1:W)
    std::uint8_t pad0x10[0x78];         // +0x10..+0x87 padding (no observed access) - used as MoveStruct by sub_e869ff0
    std::uint64_t sourceHandle;         // +0x88: std::uint64_t W  (R/W cited: 0x678f670:W)
    std::uint64_t transformRow0[2];     // +0x90: std::uint64_t[2] W  (R/W cited: 0x678f698:W) - 16 bytes from a2+0x00
    std::uint64_t transformRow1[2];     // +0xa0: std::uint64_t[2] W  (R/W cited: 0x678f69f:W) - 16 bytes from a2+0x10
    std::uint64_t indexCountOrPtr;      // +0xb0: std::uint64_t W  (R/W cited: 0x678f6aa:W) - from a2+0x20
    std::uint64_t vertexBuffer;         // +0xb8: std::uint64_t R/W  (R/W cited: 0x678f6c2:R, 0x678f6de:R, 0x678f6e6:R, 0x678f705:W) - from a2+0x28 or *a2+0x28
    std::uint64_t indexBuffer;          // +0xc0: std::uint64_t W  (R/W cited: 0x678f710:W) - from a2+0x30
    std::uint8_t drawFlags;             // +0xc8: std::uint8_t W  (R/W cited: 0x678f6b1:W, 0x678f717:W) - 0xFF then switch index
    std::uint8_t pad0xc9[0x7];          // +0xc9..+0xcf padding (no observed access)
    std::uint64_t extraData0[2];        // +0xd0: std::uint64_t[2] W  (R/W cited: 0x678f72c:W) - 16 bytes from a2+0x40
    std::uint64_t extraData1;           // +0xe0: std::uint64_t W  (R/W cited: 0x678f721:W) - from a2+0x50
    float shaderConstants[16];          // +0xe8: float[16] W  (R/W cited: 0x678f756:W..0x678f819:W, 0x678f82b:W, 0x678f849:W) - 16 floats from a1+0x00..0x3c
    std::uint8_t validFlag;             // +0x128: std::uint8_t W  (R/W cited: 0x678f733:W, 0x678f857:W) - 0xFF then al
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function)
#pragma pack(push, 1)
struct ShaderParameterBlock {
    void* vtableOrInterface[2];         // +0x00: void*[2] R  (R/W cited: 0x678f6de:R, 0x678f6e6:R, 0x678f752:R, 0x678f828:R, 0x678f840:R, 0x678f846:W)
    void* resourcePtr;                  // +0x10: void* R/W  (R/W cited: 0x678f785:R, 0x678f834:R, 0x678f838:W)
    float constants[10];                // +0x18: float[10] R  (R/W cited: 0x678f79f:R..0x678f814:R) - 10 floats at 0x18,0x1c,0x20,0x24,0x28,0x2c,0x30,0x34,0x38,0x3c
    std::uint8_t mode;                  // +0x40: std::uint8_t R  (R/W cited: 0x678f73a:R) - switch selector (0,1,2)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function)
#pragma pack(push, 1)
struct MeshSourceData {
    std::uint64_t transformRow0[2];     // +0x00: std::uint64_t[2] R  (R/W cited: 0x678f682:R) - 16 bytes
    std::uint64_t transformRow1[2];     // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x678f685:R, 0x678f694:W) - 16 bytes, zeroed after read
    std::uint64_t indexCountOrPtr;      // +0x20: std::uint64_t R  (R/W cited: 0x678f6a6:R)
    std::uint64_t vertexBufferPtr;      // +0x28: std::uint64_t R  (R/W cited: 0x678f6c9:R, 0x678f701:R)
    std::uint64_t indexBufferPtr;       // +0x30: std::uint64_t R  (R/W cited: 0x678f6f4:R, 0x678f70c:R) - refcounted
    std::uint8_t vertexFormat;          // +0x38: std::uint8_t R  (R/W cited: 0x678f6b8:R) - switch index 0..3
    std::uint8_t pad0x39[0x7];          // +0x39..+0x3f padding
    std::uint64_t boundsOrExtra[2];     // +0x40: std::uint64_t[2] R  (R/W cited: 0x678f728:R) - 16 bytes
    std::uint64_t extraData;            // +0x50: std::uint64_t R  (R/W cited: 0x678f71d:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function)
#pragma pack(push, 1)
struct RenderContext {
    std::uint64_t contextHandle;        // +0x00: std::uint64_t R  (R/W cited: 0x678f655:R)
    std::uint8_t contextFlags;          // +0x08: std::uint8_t R  (R/W cited: 0x678f660:R)
    std::uint8_t pad0x09[0x77];         // +0x09..+0x7f padding (no observed access) - used as MoveStruct by sub_e869ff0
    std::uint64_t tempResourceHandle;   // +0x80: std::uint64_t R/W  (R/W cited: 0x678f669:R, 0x678f677:W) - read then cleared
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(DrawCommand, baseHandle) == 0x0, "DrawCommand+0x0 field");
static_assert(offsetof(DrawCommand, pad0x10) == 0x10, "DrawCommand+0x10 field");
static_assert(offsetof(DrawCommand, sourceHandle) == 0x88, "DrawCommand+0x88 field");
static_assert(offsetof(DrawCommand, transformRow0) == 0x90, "DrawCommand+0x90 field");
static_assert(offsetof(DrawCommand, transformRow1) == 0xa0, "DrawCommand+0xa0 field");
static_assert(offsetof(DrawCommand, indexCountOrPtr) == 0xb0, "DrawCommand+0xb0 field");
static_assert(offsetof(DrawCommand, vertexBuffer) == 0xb8, "DrawCommand+0xb8 field");
static_assert(offsetof(DrawCommand, indexBuffer) == 0xc0, "DrawCommand+0xc0 field");
static_assert(offsetof(DrawCommand, drawFlags) == 0xc8, "DrawCommand+0xc8 field");
static_assert(offsetof(DrawCommand, extraData0) == 0xd0, "DrawCommand+0xd0 field");
static_assert(offsetof(DrawCommand, extraData1) == 0xe0, "DrawCommand+0xe0 field");
static_assert(offsetof(DrawCommand, shaderConstants) == 0xe8, "DrawCommand+0xe8 field");
static_assert(offsetof(DrawCommand, validFlag) == 0x128, "DrawCommand+0x128 field");
static_assert(sizeof(DrawCommand) >= 0x129, "DrawCommand sizeof lower bound");

static_assert(offsetof(ShaderParameterBlock, vtableOrInterface) == 0x0, "ShaderParameterBlock+0x0 field");
static_assert(offsetof(ShaderParameterBlock, resourcePtr) == 0x10, "ShaderParameterBlock+0x10 field");
static_assert(offsetof(ShaderParameterBlock, constants) == 0x18, "ShaderParameterBlock+0x18 field");
static_assert(offsetof(ShaderParameterBlock, mode) == 0x40, "ShaderParameterBlock+0x40 field");
static_assert(sizeof(ShaderParameterBlock) >= 0x41, "ShaderParameterBlock sizeof lower bound");

static_assert(offsetof(MeshSourceData, transformRow0) == 0x0, "MeshSourceData+0x0 field");
static_assert(offsetof(MeshSourceData, transformRow1) == 0x10, "MeshSourceData+0x10 field");
static_assert(offsetof(MeshSourceData, indexCountOrPtr) == 0x20, "MeshSourceData+0x20 field");
static_assert(offsetof(MeshSourceData, vertexBufferPtr) == 0x28, "MeshSourceData+0x28 field");
static_assert(offsetof(MeshSourceData, indexBufferPtr) == 0x30, "MeshSourceData+0x30 field");
static_assert(offsetof(MeshSourceData, vertexFormat) == 0x38, "MeshSourceData+0x38 field");
static_assert(offsetof(MeshSourceData, boundsOrExtra) == 0x40, "MeshSourceData+0x40 field");
static_assert(offsetof(MeshSourceData, extraData) == 0x50, "MeshSourceData+0x50 field");
static_assert(sizeof(MeshSourceData) >= 0x58, "MeshSourceData sizeof lower bound");

static_assert(offsetof(RenderContext, contextHandle) == 0x0, "RenderContext+0x0 field");
static_assert(offsetof(RenderContext, contextFlags) == 0x8, "RenderContext+0x08 field");
static_assert(offsetof(RenderContext, pad0x09) == 0x9, "RenderContext+0x09 field");
static_assert(offsetof(RenderContext, tempResourceHandle) == 0x80, "RenderContext+0x80 field");
static_assert(sizeof(RenderContext) >= 0x88, "RenderContext sizeof lower bound");

// Signature (x64 Microsoft ABI) - 4 arguments, returns first argument (draw command pointer)
DrawCommand* sub_678f640(DrawCommand* cmd, ShaderParameterBlock* params, MeshSourceData* mesh, RenderContext* ctx);

} // namespace native::helpers