#pragma once
// LIFT 0x668b850 size 0x5f9 1.26.62.01 RenderMeshFallbackDescription constructor

// Forward declare SDK types to avoid including the broken SDK header
namespace mce::framebuilder {
struct SharedRef {
    void* mPtr;
    void* mCtrl;
};
struct RenderMeshFallbackDescription;
}

namespace native::framebuilder {

// Boundary callees (docs/data/native_boundary.tsv, class alloc)
using BoundaryAllocFail = native::Boundary<void, std::uint32_t>;

// Dispatch slot for allocator vtable calls (sub_eea6040 thunk)
using AllocatorVFunc = void*(__fastcall*)(void* thisptr, std::uint32_t size);
using DeallocatorVFunc = void(__fastcall*)(void* thisptr);

// Packed layout matching the game's RenderMeshFallbackDescription (0x1D0 bytes)
// Based on disassembly of 0x668b850 in Minecraft.Windows.exe 1.26.62.01
#pragma pack(push, 1)
struct RenderMeshFallbackDescriptionLayout {
    const void* mMesh;               // +0x000
    std::uint8_t pad008[0x80];       // +0x008 (mTextures[8] - 8 SharedRefs = 0x80 bytes)
    std::uint64_t mNumTextures;      // +0x088
    float mMatrix[16];               // +0x090
    float mCameraPos[3];             // +0x0D0
    std::uint8_t mFlagDC;            // +0x0DC
    std::uint8_t mFlagDD;            // +0x0DD
    std::uint8_t mFlagDE;            // +0x0DE
    std::uint8_t mFlagDF;            // +0x0DF
    std::uint8_t mFlagE0;            // +0x0E0
    std::uint8_t padE1[3];           // +0x0E1
    float mBlockE4[4];               // +0x0E4
    float mBlockF4[4];               // +0x0F4
    std::uint8_t pad104[4];          // +0x104
    mce::framebuilder::SharedRef mMaterial; // +0x108
    const void* mParams;             // +0x118
    float mParam100[4];              // +0x120
    float mParam150;                 // +0x130
    float mContext6D;                // +0x134
    float mParam70[4];               // +0x138
    float mParam78[2];               // +0x148
    float mParam80;                  // +0x150
    float mOverride[4];              // +0x154
    bool mHasOverride;               // +0x164
    std::uint8_t pad165[3];          // +0x165
    std::uint16_t mFlags;            // +0x168
    std::uint8_t pad16A[6];          // +0x16A
    std::uint8_t mVariantHead[0x10]; // +0x170
    std::uint8_t mVariantByte;       // +0x180
    std::uint8_t pad181[7];          // +0x181
    std::uint8_t mVariantPayload[0x18]; // +0x188
    std::uint8_t mVariantIndex;      // +0x1A0
    std::uint8_t pad1A1[7];          // +0x1A1
    float mBounds[6];                // +0x1A8
    float mMeshVec4[4];              // +0x1C0
};
#pragma pack(pop)

static_assert(sizeof(RenderMeshFallbackDescriptionLayout) == 0x1D0, "RenderMeshFallbackDescriptionLayout size");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mMesh) == 0x000, "mMesh offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mNumTextures) == 0x088, "mNumTextures offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mMatrix) == 0x090, "mMatrix offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mCameraPos) == 0x0D0, "mCameraPos offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagDC) == 0x0DC, "mFlagDC offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagDD) == 0x0DD, "mFlagDD offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagDE) == 0x0DE, "mFlagDE offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagDF) == 0x0DF, "mFlagDF offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagE0) == 0x0E0, "mFlagE0 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mBlockE4) == 0x0E4, "mBlockE4 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mBlockF4) == 0x0F4, "mBlockF4 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mMaterial) == 0x108, "mMaterial offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParams) == 0x118, "mParams offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam100) == 0x120, "mParam100 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam150) == 0x130, "mParam150 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mContext6D) == 0x134, "mContext6D offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam70) == 0x138, "mParam70 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam78) == 0x148, "mParam78 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam80) == 0x150, "mParam80 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mOverride) == 0x154, "mOverride offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mHasOverride) == 0x164, "mHasOverride offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlags) == 0x168, "mFlags offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mVariantHead) == 0x170, "mVariantHead offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mVariantByte) == 0x180, "mVariantByte offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mVariantPayload) == 0x188, "mVariantPayload offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mVariantIndex) == 0x1A0, "mVariantIndex offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mBounds) == 0x1A8, "mBounds offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mMeshVec4) == 0x1C0, "mMeshVec4 offset");

// x64 Microsoft ABI: matches the original function signature exactly
// rcx = out (RenderMeshFallbackDescription*)
// rdx = ctx (ExtractCtx*)
// r8  = mesh (const Mesh*)
// r9  = cameraRecord (const float* 16)
// [rsp+0x28] = material (const SharedRef*)
// [rsp+0x30] = textures (const TextureSpan*)
// [rsp+0x38] = camPos (const float* 3)
// [rsp+0x40] = b65 (uint8_t)
// [rsp+0x44] = b66 (uint8_t)
// [rsp+0x48] = b6B (uint8_t)
// [rsp+0x4C] = b6C (uint8_t)
// [rsp+0x50] = params (const void*)
// [rsp+0x58] = flags (const uint16_t*)
// [rsp+0x60] = override (const OptionalVec4*)
// [rsp+0x68] = pv (const ParamVariant*)
// [rsp+0x70] = meshBounds (const float* 6)
mce::framebuilder::RenderMeshFallbackDescription* sub_668b850(
    mce::framebuilder::RenderMeshFallbackDescription* out,
    const void* ctx,
    const void* mesh,
    const float* cameraRecord,
    const mce::framebuilder::SharedRef* material,
    const void* textures, // TextureSpan { uint64_t count; const Binding16* data; }
    const float* camPos,
    std::uint8_t b65,
    std::uint8_t b66,
    std::uint8_t b6B,
    std::uint8_t b6C,
    const void* params,
    const std::uint16_t* flags,
    const void* override, // OptionalVec4 { uint8_t has; float v[4]; }
    const void* pv,       // ParamVariant { uint8_t head[16]; uint8_t byte; uint8_t index; ... }
    const float* meshBounds
);

} // namespace native::framebuilder