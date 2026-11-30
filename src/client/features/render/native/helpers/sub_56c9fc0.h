#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56c9fc0, reverse-engineered from the disassembly
// of [0x56c9fc0, 0x56ca215), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived from use].
#pragma pack(push, 1)
struct RenderResource {
    void* vtable;                    // +0x00: vtable pointer
    std::uint8_t pad0x08[0x78];      // +0x08..+0x7f padding (copied by sub_e869ff0)
    std::uint64_t gpuHandle;         // +0x80: GPU resource handle
    std::uint64_t transform0[2];     // +0x88: 16-byte transform/data (matrix/vector4)
    std::uint64_t transform1[2];     // +0x98: 16-byte transform/data
    void* pShaderResource;           // +0xA8: shader resource pointer
    void* pVariantData;              // +0xB0: variant data pointer (type-discriminated)
    void* pRefCountedObject;         // +0xB8: ref-counted object pointer
    std::uint8_t variantType;        // +0xC0: variant type discriminator (0-3)
    std::uint8_t pad0xC1[0x7];       // +0xC1..+0xC7 padding
    std::uint64_t extraData0[2];     // +0xC8: 16-byte extra data
    void* pBuffer;                   // +0xD8: buffer pointer
    void* pUnkE0;                    // +0xE0: unknown pointer
    std::uint8_t unkE8[0x18];        // +0xE8: 24-byte unknown (passed to sub_5669770)
    std::uint8_t pad0x100[0x10C];    // +0x100..+0x20B padding
    std::uint64_t vertexBufferData[2]; // +0x20C: 16-byte vertex buffer data
    std::uint32_t vertexCount;       // +0x21C: vertex count
    std::uint8_t format;             // +0x220: format byte
    std::uint8_t pad0x221[0x3];      // +0x221..+0x223 padding
    float f224;                      // +0x224: float parameter
    float f228;                      // +0x228: float parameter
    float f22C;                      // +0x22C: float parameter
    float f230;                      // +0x230: float parameter
    std::uint64_t indexBufferData[2]; // +0x234: 16-byte index buffer data
    std::uint64_t unk244[2];         // +0x244: 16-byte unknown
    std::uint8_t pad0x254[0x14];     // +0x254..+0x267 padding
    std::uint64_t unk268[2];         // +0x268: 16-byte unknown (passed to sub_a0c60)
    std::uint64_t unk278[2];         // +0x278: 16-byte unknown
    // Note: source has a uint64 at +0x280 overlapping unk278[1]; accessed via pointer arithmetic
    std::uint8_t unk288[0x18];       // +0x288: 24-byte unknown (passed to sub_a0c60)
};
#pragma pack(pop)

static_assert(offsetof(RenderResource, vtable) == 0x0, "rcx+0x0 field");
static_assert(offsetof(RenderResource, gpuHandle) == 0x80, "rcx+0x80 field");
static_assert(offsetof(RenderResource, transform0) == 0x88, "rcx+0x88 field");
static_assert(offsetof(RenderResource, transform1) == 0x98, "rcx+0x98 field");
static_assert(offsetof(RenderResource, pShaderResource) == 0xA8, "rcx+0xA8 field");
static_assert(offsetof(RenderResource, pVariantData) == 0xB0, "rcx+0xB0 field");
static_assert(offsetof(RenderResource, pRefCountedObject) == 0xB8, "rcx+0xB8 field");
static_assert(offsetof(RenderResource, variantType) == 0xC0, "rcx+0xC0 field");
static_assert(offsetof(RenderResource, extraData0) == 0xC8, "rcx+0xC8 field");
static_assert(offsetof(RenderResource, pBuffer) == 0xD8, "rcx+0xD8 field");
static_assert(offsetof(RenderResource, pUnkE0) == 0xE0, "rcx+0xE0 field");
static_assert(offsetof(RenderResource, unkE8) == 0xE8, "rcx+0xE8 field");
static_assert(offsetof(RenderResource, vertexBufferData) == 0x20C, "rcx+0x20C field");
static_assert(offsetof(RenderResource, vertexCount) == 0x21C, "rcx+0x21C field");
static_assert(offsetof(RenderResource, format) == 0x220, "rcx+0x220 field");
static_assert(offsetof(RenderResource, f224) == 0x224, "rcx+0x224 field");
static_assert(offsetof(RenderResource, f228) == 0x228, "rcx+0x228 field");
static_assert(offsetof(RenderResource, f22C) == 0x22C, "rcx+0x22C field");
static_assert(offsetof(RenderResource, f230) == 0x230, "rcx+0x230 field");
static_assert(offsetof(RenderResource, indexBufferData) == 0x234, "rcx+0x234 field");
static_assert(offsetof(RenderResource, unk244) == 0x244, "rcx+0x244 field");
static_assert(offsetof(RenderResource, unk268) == 0x268, "rcx+0x268 field");
static_assert(offsetof(RenderResource, unk278) == 0x278, "rcx+0x278 field");
static_assert(offsetof(RenderResource, unk288) == 0x288, "rcx+0x288 field");
static_assert(sizeof(RenderResource) >= 0x2A0, "RenderResource sizeof lower bound");

// Forward declarations for callees (actual signatures in their headers)
namespace d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}
void* sub_5669770(void* dst, const void* src);
void* sub_a0c60(void* a0, void* a1);

// Signature: RenderResource* sub_56c9fc0(RenderResource* dst, RenderResource* src)
// Returns dst (rax = rsi on exit)
RenderResource* sub_56c9fc0(RenderResource* dst, RenderResource* src);

} // namespace native::helpers