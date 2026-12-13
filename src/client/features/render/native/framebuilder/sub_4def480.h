#pragma once

namespace native {

// Layout constants and static_asserts for 0x4def480 (insertMeshFallback)
// All offsets verified against the disassembly of Minecraft.Windows.exe 1.26.62.01

// RefCounted object layout (used for texture binding control blocks)
struct RefCountedObjectLayout {
    void* vfptr;        // +0x00
    uint32_t strongRefs; // +0x08 (lock inc/dec at [obj+8])
    uint32_t weakRefs;   // +0x0C (lock dec at [obj+0xC])
};
static_assert(offsetof(RefCountedObjectLayout, strongRefs) == 0x08, "strongRefs at +0x08");
static_assert(offsetof(RefCountedObjectLayout, weakRefs) == 0x0C, "weakRefs at +0x0C");
static_assert(sizeof(RefCountedObjectLayout) >= 0x10, "RefCountedObjectLayout size >= 0x10");

// Texture binding layout (stride 0x28, type at +0x20)
struct Binding28Layout {
    void* resource;       // +0x00
    void* controlBlock;   // +0x08
    uint8_t pad[0x10];    // +0x10..+0x1F
    uint8_t type;         // +0x20
    uint8_t pad2[0x07];   // +0x21..+0x27
};
static_assert(offsetof(Binding28Layout, type) == 0x20, "type at +0x20");
static_assert(offsetof(Binding28Layout, resource) == 0x00, "resource at +0x00");
static_assert(offsetof(Binding28Layout, controlBlock) == 0x08, "controlBlock at +0x08");
static_assert(sizeof(Binding28Layout) == 0x28, "Binding28Layout size == 0x28");

// Texture reference entry (16 bytes: resource + controlBlock)
struct TextureRefLayout {
    void* resource;
    void* controlBlock;
};
static_assert(sizeof(TextureRefLayout) == 0x10, "TextureRefLayout size == 0x10");
static_assert(offsetof(TextureRefLayout, resource) == 0x00, "resource at +0x00");
static_assert(offsetof(TextureRefLayout, controlBlock) == 0x08, "controlBlock at +0x08");

// MeshArgs layout (numBindings at +0x140, bindings array at base)
struct MeshArgsLayout {
    uint8_t pad0[0x140];
    uint64_t numBindings;  // +0x140
};
static_assert(offsetof(MeshArgsLayout, numBindings) == 0x140, "numBindings at +0x140");
static_assert(sizeof(MeshArgsLayout) >= 0x148, "MeshArgsLayout size >= 0x148");

// ExtractCtx layout (fields read by this function)
struct ExtractCtxLayout {
    uint8_t pad0[0x08];
    void* cameraRing;      // +0x08
    uint64_t field10;      // +0x10
    uint8_t pad1[0x38];
    void* field50;         // +0x50
    uint8_t pad2[0x0C];
    uint8_t b64;           // +0x64
    uint8_t b65;           // +0x65
    uint8_t b66;           // +0x66
    uint8_t pad3[0x04];
    uint8_t b6B;           // +0x6B
    uint8_t b6C;           // +0x6C
};
static_assert(offsetof(ExtractCtxLayout, cameraRing) == 0x08, "cameraRing at +0x08");
static_assert(offsetof(ExtractCtxLayout, field10) == 0x10, "field10 at +0x10");
static_assert(offsetof(ExtractCtxLayout, field50) == 0x50, "field50 at +0x50");
static_assert(offsetof(ExtractCtxLayout, b64) == 0x64, "b64 at +0x64");
static_assert(offsetof(ExtractCtxLayout, b65) == 0x65, "b65 at +0x65");
static_assert(offsetof(ExtractCtxLayout, b66) == 0x66, "b66 at +0x66");
static_assert(offsetof(ExtractCtxLayout, b6B) == 0x6B, "b6B at +0x6B");
static_assert(offsetof(ExtractCtxLayout, b6C) == 0x6C, "b6C at +0x6C");

// CameraRing layout (referenced via ctx->cameraRing)
struct CameraRingLayout {
    uint8_t pad0[0x48];
    void* ringData;        // +0x48
    uint64_t head;         // +0x50
    uint64_t mask;         // +0x58
    uint64_t size;         // +0x60
    uint64_t altOff;       // +0x68
    uint8_t useAlt;        // +0x70
    uint8_t pad1[0x07];
    uint8_t flag78;        // +0x78
};
static_assert(offsetof(CameraRingLayout, ringData) == 0x48, "ringData at +0x48");
static_assert(offsetof(CameraRingLayout, head) == 0x50, "head at +0x50");
static_assert(offsetof(CameraRingLayout, mask) == 0x58, "mask at +0x58");
static_assert(offsetof(CameraRingLayout, size) == 0x60, "size at +0x60");
static_assert(offsetof(CameraRingLayout, altOff) == 0x68, "altOff at +0x68");
static_assert(offsetof(CameraRingLayout, useAlt) == 0x70, "useAlt at +0x70");
static_assert(offsetof(CameraRingLayout, flag78) == 0x78, "flag78 at +0x78");

// ParamVariant layout (9th argument, accessed via [rbp+0x440])
struct ParamVariantLayout {
    uint8_t value[0x10];   // +0x00..+0x0F (movups xmm)
    uint8_t index;         // +0x10 (byte)
    uint8_t pad1[0x07];
    void* payload;         // +0x18
    uint8_t pad2[0x10];    // +0x20..+0x2F
    int8_t typeIndex;      // +0x30 (sign-extended byte)
    uint8_t pad3[0x07];
    uint8_t hasValue;      // +0x38 (byte)
};
static_assert(offsetof(ParamVariantLayout, index) == 0x10, "index at +0x10");
static_assert(offsetof(ParamVariantLayout, payload) == 0x18, "payload at +0x18");
static_assert(offsetof(ParamVariantLayout, typeIndex) == 0x30, "typeIndex at +0x30");
static_assert(offsetof(ParamVariantLayout, hasValue) == 0x38, "hasValue at +0x38");
static_assert(sizeof(ParamVariantLayout) >= 0x40, "ParamVariantLayout size >= 0x40");

// Item header for builder insert (tag at +0x08 = 2 for MeshFallback)
struct ItemHeaderLayout {
    void* descPtr;     // +0x00
    uint64_t tag;      // +0x08
};
static_assert(sizeof(ItemHeaderLayout) == 0x10, "ItemHeaderLayout size == 0x10");
static_assert(offsetof(ItemHeaderLayout, tag) == 0x08, "tag at +0x08");

// RenderMeshFallbackDescription size (built by sub_668b850, placed at rbp+0x1D0)
struct RenderMeshFallbackDescriptionLayout {
    uint8_t data[0x1D0];
};
static_assert(sizeof(RenderMeshFallbackDescriptionLayout) == 0x1D0, "RenderMeshFallbackDescription size == 0x1D0");

// Forward declarations for lifted callees (exact ABI signatures)
unsigned char sub_4def080(const void* mesh);
void* sub_4de7670();
void sub_4e00c00(int a1, void* a2, void* a3);
void sub_4e00d40(int a1, void* a2, void* a3);
void sub_4e01c30(int a1, void* a2, const void* a3);
unsigned char sub_39a7d40(void* a1, void* a2, void* a3);
void sub_77a2500(void* a1, void* a2, const void* a3);
void sub_668b850(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6,
                 void* a7, void* a8, void* a9, void* a10, void* a11, void* a12,
                 void* a13, void* a14, void* a15, void* a16);
void sub_2fe330(void* a1, void* a2, int a3, void* a4, int a5, void* a6);

// Boundary callees (not in lift set)
namespace boundary {
    void sub_78ed0();
    void sub_1166e0();
    void sub_e938cb0(void* a1);
    void sub_e935740(void* a1);
    void sub_e938d70(void* a1);
}

// [rbp+0x430] and [rbp+0x440] map to entry RSP+0x38 (argument 7) and
// entry RSP+0x48 (argument 9), respectively.
void insertMeshFallback(const void* mesh, void* ctx, const void* material, const void* args,
                        uintptr_t arg5, uintptr_t arg6, const void* variantSource,
                        uintptr_t arg8, const void* params);

} // namespace native