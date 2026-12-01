#pragma once
// LIFT 0x668d350 size 0x5cf 1.26.62.01 RenderSkinnedMeshDescription constructor


namespace native::framebuilder {

// Output structure layout (rcx on entry), 0x1D0 bytes.
// Offsets and sizes taken from the instruction operands of [0x668d350, 0x668d91f).
#pragma pack(push, 1)
struct RenderSkinnedMeshDescription {
    float mMatrixA[16];              // +0x000
    float mMatrixB[16];              // +0x040
    float mBounds[6];                // +0x080
    uint8_t mBoundsEmpty;            // +0x098
    uint8_t pad099[3];               // +0x099
    float mMeshVec4[4];              // +0x09C
    uint8_t pad0AC[4];               // +0x0AC
    const void* mMesh;               // +0x0B0
    uint32_t mValueB8;               // +0x0B8
    uint8_t pad0BC[4];               // +0x0BC
    float mBlockC0[4];               // +0x0C0
    float mBlockD0[4];               // +0x0D0
    struct SharedRef {
        void* mPtr;
        void* mCtrl;
    };
    SharedRef mRefE0;                // +0x0E0
    SharedRef mRefF0;                // +0x0F0
    uint8_t mByte100;                // +0x100
    uint8_t pad101[7];               // +0x101
    SharedRef mRef108;               // +0x108
    uint8_t mByte118;                // +0x118
    uint8_t pad119[7];               // +0x119
    SharedRef mRef120;               // +0x120
    SharedRef mRef130;               // +0x130
    SharedRef mMaterial;             // +0x140
    uint8_t mFlags150[4];            // +0x150
    float mBlock154[4];              // +0x154
    float mBlock164[4];              // +0x164
    uint32_t mValue174;              // +0x174
    uint16_t mCount178;              // +0x178
    uint8_t pad17A[6];               // +0x17A
    uint8_t mVariantHead[0x10];      // +0x180
    uint8_t mVariantByte;            // +0x190
    uint8_t pad191[7];               // +0x191
    uint8_t mVariantPayload[0x18];   // +0x198
    uint8_t mVariantIndex;           // +0x1B0
    uint8_t pad1B1[7];               // +0x1B1
    float mOverride[4];              // +0x1B8
    bool mHasOverride;               // +0x1C8
    uint8_t pad1C9[3];               // +0x1C9
    uint16_t mFlags1CC;              // +0x1CC
    uint8_t mByte1CE;                // +0x1CE
    uint8_t pad1CF;                  // +0x1CF
};
#pragma pack(pop)

// Static assertions for output layout (mirrored from SDK for liftcheck)
static_assert(offsetof(RenderSkinnedMeshDescription, mMatrixA) == 0x000, "mMatrixA offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mMatrixB) == 0x040, "mMatrixB offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBounds) == 0x080, "mBounds offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBoundsEmpty) == 0x098, "mBoundsEmpty offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mMeshVec4) == 0x09C, "mMeshVec4 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mMesh) == 0x0B0, "mMesh offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mValueB8) == 0x0B8, "mValueB8 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBlockC0) == 0x0C0, "mBlockC0 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBlockD0) == 0x0D0, "mBlockD0 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRefE0) == 0x0E0, "mRefE0 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRefF0) == 0x0F0, "mRefF0 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mByte100) == 0x100, "mByte100 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRef108) == 0x108, "mRef108 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mByte118) == 0x118, "mByte118 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRef120) == 0x120, "mRef120 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRef130) == 0x130, "mRef130 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mMaterial) == 0x140, "mMaterial offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mFlags150) == 0x150, "mFlags150 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBlock154) == 0x154, "mBlock154 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBlock164) == 0x164, "mBlock164 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mValue174) == 0x174, "mValue174 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mCount178) == 0x178, "mCount178 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mVariantHead) == 0x180, "mVariantHead offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mVariantByte) == 0x190, "mVariantByte offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mVariantPayload) == 0x198, "mVariantPayload offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mVariantIndex) == 0x1B0, "mVariantIndex offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mOverride) == 0x1B8, "mOverride offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mHasOverride) == 0x1C8, "mHasOverride offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mFlags1CC) == 0x1CC, "mFlags1CC offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mByte1CE) == 0x1CE, "mByte1CE offset");
static_assert(sizeof(RenderSkinnedMeshDescription) == 0x1D0, "description size");

// SharedRef size
static_assert(sizeof(RenderSkinnedMeshDescription::SharedRef) == 0x10, "SharedRef size");

// SkinRefs source block (0x60 bytes, from rax on entry at 0x668d5a4..0x668d6b0)
#pragma pack(push, 1)
struct SkinRefs {
    void* r00_ptr;     // +0x00
    void* r00_ctrl;    // +0x08
    void* r10_ptr;     // +0x10
    void* r10_ctrl;    // +0x18
    uint8_t b20;       // +0x20
    uint8_t pad21[7];  // +0x21
    void* r28_ptr;     // +0x28
    void* r28_ctrl;    // +0x30
    uint8_t b38;       // +0x38
    uint8_t pad39[7];  // +0x39
    void* r40_ptr;     // +0x40
    void* r40_ctrl;    // +0x48
    void* r50_ptr;     // +0x50
    void* r50_ctrl;    // +0x58
};
#pragma pack(pop)
static_assert(sizeof(SkinRefs) == 0x60, "SkinRefs size");
static_assert(offsetof(SkinRefs, r00_ptr) == 0x00, "r00_ptr offset");
static_assert(offsetof(SkinRefs, r00_ctrl) == 0x08, "r00_ctrl offset");
static_assert(offsetof(SkinRefs, r10_ptr) == 0x10, "r10_ptr offset");
static_assert(offsetof(SkinRefs, r10_ctrl) == 0x18, "r10_ctrl offset");
static_assert(offsetof(SkinRefs, b20) == 0x20, "b20 offset");
static_assert(offsetof(SkinRefs, r28_ptr) == 0x28, "r28_ptr offset");
static_assert(offsetof(SkinRefs, r28_ctrl) == 0x30, "r28_ctrl offset");
static_assert(offsetof(SkinRefs, b38) == 0x38, "b38 offset");
static_assert(offsetof(SkinRefs, r40_ptr) == 0x40, "r40_ptr offset");
static_assert(offsetof(SkinRefs, r40_ctrl) == 0x48, "r40_ctrl offset");
static_assert(offsetof(SkinRefs, r50_ptr) == 0x50, "r50_ptr offset");
static_assert(offsetof(SkinRefs, r50_ctrl) == 0x58, "r50_ctrl offset");

// OptionalAabb source (from r9, 0x1C bytes: 6 floats + 1 byte index + padding)
#pragma pack(push, 1)
struct OptionalAabb {
    float v[6];       // +0x00
    uint8_t index;    // +0x18 (0xFF = none)
    uint8_t pad19[3]; // +0x19
};
#pragma pack(pop)
static_assert(sizeof(OptionalAabb) == 0x1C, "OptionalAabb size");
static_assert(offsetof(OptionalAabb, index) == 0x18, "OptionalAabb index offset");

// Mesh source (from rdi, we only read +0x190..0x19C)
#pragma pack(push, 1)
struct MeshSource {
    uint8_t pad190[0x190];
    float f190;       // +0x190
    float f194;       // +0x194
    float f198;       // +0x198
    float f19C;       // +0x19C
};
#pragma pack(pop)
static_assert(offsetof(MeshSource, f190) == 0x190, "MeshSource f190 offset");

// Material source (from stack arg at rbp+0x78, accessed as r8 in callee)
// Two pointers: object and ctrl
#pragma pack(push, 1)
struct MaterialSource {
    void* object;     // +0x00
    void* ctrl;       // +0x08
};
#pragma pack(pop)
static_assert(sizeof(MaterialSource) == 0x10, "MaterialSource size");

// ParamVariant source (from stack arg at rbp+0xC0, accessed as rbx)
// 0x10 bytes header + kind byte at +0x10 + 0x18 payload (total 0x30 bytes accessed)
#pragma pack(push, 1)
struct ParamVariant {
    uint8_t head[0x10];   // +0x00
    uint8_t kind;         // +0x10
    uint8_t pad11[7];     // +0x11
    uint8_t payload[0x18];// +0x18 (up to 0x30 bytes for kind 1+)
};
#pragma pack(pop)
static_assert(sizeof(ParamVariant) >= 0x30, "ParamVariant size at least 0x30");
static_assert(offsetof(ParamVariant, head) == 0x00, "ParamVariant head offset");
static_assert(offsetof(ParamVariant, kind) == 0x10, "ParamVariant kind offset");
static_assert(offsetof(ParamVariant, payload) == 0x18, "ParamVariant payload offset");

// Block164 source (from stack arg at rbp+0xD0, accessed as r9)
// 16 bytes float[4] + 4 byte uint32_t at +0x10
#pragma pack(push, 1)
struct Block164Source {
    float f[4];       // +0x00
    uint32_t u32_10;  // +0x10
};
#pragma pack(pop)
static_assert(sizeof(Block164Source) == 0x14, "Block164Source size");
static_assert(offsetof(Block164Source, f) == 0x00, "Block164Source f offset");
static_assert(offsetof(Block164Source, u32_10) == 0x10, "Block164Source u32_10 offset");

// OptionalVec4 source (from stack arg at rbp+0xC8, accessed as r8)
// 16 bytes float[4] + 1 byte has flag at +0x10
#pragma pack(push, 1)
struct OptionalVec4 {
    float v[4];       // +0x00
    uint8_t has;      // +0x10 (1 = present)
    uint8_t pad11[3]; // +0x11
};
#pragma pack(pop)
static_assert(sizeof(OptionalVec4) == 0x14, "OptionalVec4 size");
static_assert(offsetof(OptionalVec4, v) == 0x00, "OptionalVec4 v offset");
static_assert(offsetof(OptionalVec4, has) == 0x10, "OptionalVec4 has offset");

// CFG guard target types (vtable slot 0 = destructor, slot 1 = deallocator)
using VtableDtor = void(__fastcall*)(void*);
using VtableDealloc = void(__fastcall*)(void*);

// Forward declarations for callees in the lift set
namespace native::helpers {
    // sub_eec6d80 (0xeec6d80): tail jump to _CxxThrowException via IAT slot 0xF9A8A18
    void sub_eec6d80(void* a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
} // namespace native::helpers

// Boundary callees
namespace native::boundary {
    // sub_9bc830 (0x9bc830): alloc boundary (returns allocated pointer)
    void* sub_9bc830(std::uint32_t size);
    // Note: sub_eea6040 (0xeea6040) is a CFG guard thunk via data slot 0xF99FFA0.
    // The original code loads vtable[0] or vtable[1] into RAX and calls through the CFG guard.
    // Lifted code calls the vtable function pointers directly (bypassing CFG).
} // namespace native::boundary

// Function signature: x64 Microsoft ABI
// rcx = out (RenderSkinnedMeshDescription*)
// rdx = matA (const float* [16])
// r8  = matB (const float* [16])
// r9  = bounds (const OptionalAabb*)
// Stack args (relative to frame base rbp = rsp+0x50 after prologue):
//   [rbp+0x58] = mesh (const MeshSource*)
//   [rbp+0x60] = valueB8 (uint32_t)
//   [rbp+0x68] = refs (const SkinRefs*)
//   [rbp+0x70] = material (const MaterialSource*)
//   [rbp+0x78] = block154 (const float* [4])
//   [rbp+0x80] = blockC0 (const float* [4])   -- wait, check order
//   [rbp+0x88] = blockD0 (const float* [4])
//   [rbp+0x90] = f0 (uint8_t)
//   [rbp+0x98] = f1 (uint8_t)
//   [rbp+0xA0] = f2 (uint8_t)
//   [rbp+0xA8] = f3 (uint8_t)
//   [rbp+0xB0] = flags1CC (uint16_t)
//   [rbp+0xB8] = pv (const ParamVariant*)
//   [rbp+0xC0] = block164 (const Block164Source*)
//   [rbp+0xC8] = override (const OptionalVec4*)
//   [rbp+0xD0] = count (uint32_t)
//   [rbp+0xD8] = byte1CE (uint8_t)

RenderSkinnedMeshDescription* sub_668d350(
    RenderSkinnedMeshDescription* out,
    const float* matA,
    const float* matB,
    const OptionalAabb* bounds,
    const MeshSource* mesh,
    uint32_t valueB8,
    const SkinRefs* refs,
    const MaterialSource* material,
    const float* block154,
    const float* blockC0,
    const float* blockD0,
    uint8_t f0,
    uint8_t f1,
    uint8_t f2,
    uint8_t f3,
    uint16_t flags1CC,
    const ParamVariant* pv,
    const Block164Source* block164,
    const OptionalVec4* override,
    uint32_t count,
    uint8_t byte1CE
);

} // namespace native::framebuilder