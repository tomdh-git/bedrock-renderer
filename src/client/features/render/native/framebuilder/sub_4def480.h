#pragma once
// LIFT 0x4def480 size 0x714 1.26.62.01 insert<RenderMeshFallbackDescription> generic mesh insert (Item tag 2)


// Forward declarations for SDK types (avoid including broken SDK headers)
namespace mce::framebuilder {
struct SharedRef {
    void* mPtr;
    void* mCtrl;
};
struct RenderMeshFallbackDescription;
}

// Boundary callee forward declarations (classified as boundary by pack analysis)
// 0x78ed0, 0x1166e0: boundary=crt
// 0xe935740, 0xe938cb0, 0xe938d70: boundary=os
namespace native::boundary {
void sub_78ed0();
void sub_1166e0();
void sub_e935740(void* a1);
void sub_e938cb0(void* a1);
void sub_e938d70(void* a1);
}

// Lifted callee forward declarations (from native_functions.tsv, status=set)
namespace native::helpers {
bool sub_4def080(void* self);
uintptr_t sub_4de7670(void* self);
uintptr_t sub_4e00c00(uintptr_t self, void* a1, void* a2);
void sub_4e00d40(std::uint32_t index, void* a1, void* a2);
void sub_4e01c30(std::int32_t index, void* a1, void* a2);
bool sub_39a7d40(void* self, void* out, void* src);
void sub_77a2500(void* a1, void* a2, void* a3);
}
namespace native::framebuilder {
mce::framebuilder::RenderMeshFallbackDescription* sub_668b850(
    mce::framebuilder::RenderMeshFallbackDescription* out,
    const void* ctx,
    const void* mesh,
    const float* cameraRecord,
    const mce::framebuilder::SharedRef* material,
    const void* textures,
    const float* camPos,
    std::uint8_t b65,
    std::uint8_t b66,
    std::uint8_t b6B,
    std::uint8_t b6C,
    const void* params,
    const std::uint16_t* flags,
    const void* override,
    const void* pv,
    const float* meshBounds
);
}

// Layout structs for this function's memory accesses
// All structs are #pragma pack(1) to match exact offsets from disassembly

// Mesh: accessed at +0x178 (passed to sub_668b850)
#pragma pack(push, 1)
struct MeshLayout {
    std::uint8_t pad0x00[0x180];  // +0x178 accessed, so need >= 0x180
};
#pragma pack(pop)
static_assert(sizeof(MeshLayout) >= 0x180, "MeshLayout sizeof lower bound");
static_assert(offsetof(MeshLayout, pad0x00) == 0x0, "MeshLayout base");

// ExtractCtx (rbx): accessed at +0x08, +0x10, +0x50, +0x64, +0x65, +0x66, +0x6B, +0x6C
#pragma pack(push, 1)
struct ExtractCtxLayout {
    std::uint8_t pad0x00[0x08];
    void* cameraRing;          // +0x08
    void* field10;             // +0x10
    std::uint8_t pad0x18[0x38];
    void* field50;             // +0x50
    std::uint8_t pad0x58[0x0C];
    std::uint8_t b64;          // +0x64
    std::uint8_t b65;          // +0x65
    std::uint8_t b66;          // +0x66
    std::uint8_t pad0x67[0x04];
    std::uint8_t b6B;          // +0x6B
    std::uint8_t b6C;          // +0x6C
};
#pragma pack(pop)
static_assert(offsetof(ExtractCtxLayout, cameraRing) == 0x08, "ExtractCtxLayout cameraRing offset");
static_assert(offsetof(ExtractCtxLayout, field10) == 0x10, "ExtractCtxLayout field10 offset");
static_assert(offsetof(ExtractCtxLayout, field50) == 0x50, "ExtractCtxLayout field50 offset");
static_assert(offsetof(ExtractCtxLayout, b64) == 0x64, "ExtractCtxLayout b64 offset");
static_assert(offsetof(ExtractCtxLayout, b65) == 0x65, "ExtractCtxLayout b65 offset");
static_assert(offsetof(ExtractCtxLayout, b66) == 0x66, "ExtractCtxLayout b66 offset");
static_assert(offsetof(ExtractCtxLayout, b6B) == 0x6B, "ExtractCtxLayout b6B offset");
static_assert(offsetof(ExtractCtxLayout, b6C) == 0x6C, "ExtractCtxLayout b6C offset");
static_assert(sizeof(ExtractCtxLayout) >= 0x6D, "ExtractCtxLayout sizeof lower bound");

// Material / shared_ptr<Material> (r14): accessed at +0x00 (ptr), +0x40 (field)
#pragma pack(push, 1)
struct MaterialSharedPtrLayout {
    void* ptr;                 // +0x00
    std::uint8_t pad0x08[0x38];
    std::uint64_t field40;     // +0x40
};
#pragma pack(pop)
static_assert(offsetof(MaterialSharedPtrLayout, ptr) == 0x00, "MaterialSharedPtrLayout ptr offset");
static_assert(offsetof(MaterialSharedPtrLayout, field40) == 0x40, "MaterialSharedPtrLayout field40 offset");
static_assert(sizeof(MaterialSharedPtrLayout) >= 0x48, "MaterialSharedPtrLayout sizeof lower bound");

// MeshArgs (r12): bindings at +0x20 (array of Binding28), numBindings at +0x140, payloadIndex at +0x18
#pragma pack(push, 1)
struct Binding28Layout {
    void* resource;            // +0x00 (relative to binding base)
    void* controlBlock;        // +0x08 (relative to binding base)
    std::uint8_t type;         // +0x10: binding type (0-3) - wait, disassembly says [rsi+0x20]
    std::uint8_t pad0x11[0x17];
};
#pragma pack(pop)
// Binding is at args+0x20, so binding->type at args+0x40? No, disassembly: [rsi+0x20] where rsi = args+0x20
// So Binding28Layout should have type at +0x20 from MeshArgs base, i.e. +0x00 from binding base?
// Actually rsi = args + 0x20, then [rsi+0x20] = args+0x40 for type.
// But bindings array starts at args+0x20, each binding is 0x28 bytes.
// binding[0] at args+0x20, type at binding[0]+0x20 = args+0x40.
// So Binding28Layout has type at offset 0x20.
#pragma pack(push, 1)
struct Binding28LayoutFixed {
    std::uint8_t pad0x00[0x20];
    std::uint8_t type;         // +0x20: binding type (0-3)
    std::uint8_t pad0x21[0x7];
    // Resource and control block accessed via binding base at +0x00 and +0x08
    void* resource;            // +0x00 (relative to binding)
    void* controlBlock;        // +0x08 (relative to binding)
};
#pragma pack(pop)
static_assert(offsetof(Binding28LayoutFixed, type) == 0x20, "Binding28LayoutFixed type offset");
static_assert(offsetof(Binding28LayoutFixed, resource) == 0x00, "Binding28LayoutFixed resource offset");
static_assert(offsetof(Binding28LayoutFixed, controlBlock) == 0x08, "Binding28LayoutFixed controlBlock offset");
static_assert(sizeof(Binding28LayoutFixed) == 0x28, "Binding28LayoutFixed size");

#pragma pack(push, 1)
struct MeshArgsLayout {
    std::uint8_t pad0x00[0x18];
    std::uint32_t payloadIndex; // +0x18
    std::uint8_t pad0x1C[0x124];
    std::uint64_t numBindings;  // +0x140
    // bindings[0] at +0x20 from MeshArgs base (i.e., MeshArgs+0x20)
};
#pragma pack(pop)
static_assert(offsetof(MeshArgsLayout, payloadIndex) == 0x18, "MeshArgsLayout payloadIndex offset");
static_assert(offsetof(MeshArgsLayout, numBindings) == 0x140, "MeshArgsLayout numBindings offset");
static_assert(sizeof(MeshArgsLayout) >= 0x148, "MeshArgsLayout sizeof lower bound");

// ParamOverride (r15, 5th arg at [rsp+0x28]): hasValue at +0x38, value at +0x10, typeIndex at +0x30, payload at +0x18
#pragma pack(push, 1)
struct ParamOverrideLayout {
    std::uint8_t pad0x00[0x10];
    void* payload;             // +0x10
    std::uint8_t pad0x18[0x18];
    std::uint8_t typeIndex;    // +0x30
    std::uint8_t pad0x31[0x7];
    std::uint8_t hasValue;     // +0x38
};
#pragma pack(pop)
static_assert(offsetof(ParamOverrideLayout, payload) == 0x10, "ParamOverrideLayout payload offset");
static_assert(offsetof(ParamOverrideLayout, typeIndex) == 0x30, "ParamOverrideLayout typeIndex offset");
static_assert(offsetof(ParamOverrideLayout, hasValue) == 0x38, "ParamOverrideLayout hasValue offset");
static_assert(sizeof(ParamOverrideLayout) >= 0x39, "ParamOverrideLayout sizeof lower bound");

// CameraRing (from ExtractCtx+0x08): accessed at +0x48, +0x50, +0x58, +0x60, +0x68, +0x70, +0x78
#pragma pack(push, 1)
struct CameraRingLayout {
    std::uint8_t pad0x00[0x48];
    void* ringData;            // +0x48: pointer to camera record array
    std::uint64_t head;        // +0x50
    std::uint64_t size;        // +0x58
    std::uint64_t mask;        // +0x60
    std::uint64_t field68;     // +0x68
    std::uint8_t useAlt;       // +0x70
    std::uint8_t pad0x71[0x7];
    std::uint8_t flag78;       // +0x78
};
#pragma pack(pop)
static_assert(offsetof(CameraRingLayout, ringData) == 0x48, "CameraRingLayout ringData offset");
static_assert(offsetof(CameraRingLayout, head) == 0x50, "CameraRingLayout head offset");
static_assert(offsetof(CameraRingLayout, size) == 0x58, "CameraRingLayout size offset");
static_assert(offsetof(CameraRingLayout, mask) == 0x60, "CameraRingLayout mask offset");
static_assert(offsetof(CameraRingLayout, field68) == 0x68, "CameraRingLayout field68 offset");
static_assert(offsetof(CameraRingLayout, useAlt) == 0x70, "CameraRingLayout useAlt offset");
static_assert(offsetof(CameraRingLayout, flag78) == 0x78, "CameraRingLayout flag78 offset");
static_assert(sizeof(CameraRingLayout) >= 0x79, "CameraRingLayout sizeof lower bound");

// RefCountedObject (texture control blocks): vtable at +0x00, strongRefs at +0x08, weakRefs at +0x0C
#pragma pack(push, 1)
struct RefCountedObjectLayout {
    void* vfptr;               // +0x00
    std::uint32_t strongRefs;  // +0x08
    std::uint32_t weakRefs;    // +0x0C
};
#pragma pack(pop)
static_assert(offsetof(RefCountedObjectLayout, vfptr) == 0x00, "RefCountedObjectLayout vfptr offset");
static_assert(offsetof(RefCountedObjectLayout, strongRefs) == 0x08, "RefCountedObjectLayout strongRefs offset");
static_assert(offsetof(RefCountedObjectLayout, weakRefs) == 0x0C, "RefCountedObjectLayout weakRefs offset");
static_assert(sizeof(RefCountedObjectLayout) >= 0x10, "RefCountedObjectLayout sizeof lower bound");

// Texture span (passed to sub_668b850): count at +0x00, data at +0x08
#pragma pack(push, 1)
struct TextureSpanLayout {
    std::uint64_t count;       // +0x00
    const void* data;          // +0x08 (Binding16*)
};
#pragma pack(pop)
static_assert(offsetof(TextureSpanLayout, count) == 0x00, "TextureSpanLayout count offset");
static_assert(offsetof(TextureSpanLayout, data) == 0x08, "TextureSpanLayout data offset");
static_assert(sizeof(TextureSpanLayout) == 0x10, "TextureSpanLayout size");

// ParamVariant (on stack at rbp+0x350): head[16] at +0x00, byte at +0x10, index at +0x14, payload at +0x18
// BUT this function uses a different layout on stack! See LocalParamVariant in .cpp
#pragma pack(push, 1)
struct ParamVariantLayout {
    std::uint8_t head[16];     // +0x00
    std::uint8_t byte;         // +0x10
    std::uint8_t pad0x11[0x3];
    std::uint32_t index;       // +0x14
    std::uint8_t pad0x18[0x4];
    void* payload;             // +0x1C (actually +0x18 in some contexts, but disassembly shows +0x18 from pv base)
};
#pragma pack(pop)
static_assert(offsetof(ParamVariantLayout, head) == 0x00, "ParamVariantLayout head offset");
static_assert(offsetof(ParamVariantLayout, byte) == 0x10, "ParamVariantLayout byte offset");
static_assert(offsetof(ParamVariantLayout, index) == 0x14, "ParamVariantLayout index offset");
static_assert(sizeof(ParamVariantLayout) >= 0x20, "ParamVariantLayout sizeof lower bound");

// Item header (for builder insert): desc ptr at +0x00, tag at +0x08
#pragma pack(push, 1)
struct ItemHeaderLayout {
    void* desc;                // +0x00
    std::uint8_t tag;          // +0x08
    std::uint8_t pad0x09[0x7];
};
#pragma pack(pop)
static_assert(offsetof(ItemHeaderLayout, desc) == 0x00, "ItemHeaderLayout desc offset");
static_assert(offsetof(ItemHeaderLayout, tag) == 0x08, "ItemHeaderLayout tag offset");
static_assert(sizeof(ItemHeaderLayout) == 0x10, "ItemHeaderLayout size");

// RenderMeshFallbackDescription (built by sub_668b850) - size 0x1D0 per sub_668b850.h
#pragma pack(push, 1)
struct RenderMeshFallbackDescriptionLayout {
    std::uint8_t pad0x00[0x1D0];
};
#pragma pack(pop)
static_assert(sizeof(RenderMeshFallbackDescriptionLayout) == 0x1D0, "RenderMeshFallbackDescriptionLayout size");

// Global data addresses (from disassembly)
constexpr std::uint32_t DATA_F215870 = 0xF215870;        // jump table for binding types
constexpr std::uint32_t DATA_129C1210 = 0x129C1210;      // default resource pointer
constexpr std::uint32_t DATA_129C13B8 = 0x129C13B8;      // profile counter
constexpr std::uint32_t DATA_128767C8 = 0x128767C8;      // thread local storage index
constexpr std::uint32_t DATA_129C1280 = 0x129C1280;      // profile context pointer
constexpr std::uint32_t DATA_1244FD00 = 0x1244FD00;      // profile data pointer
constexpr std::uint32_t DATA_F52E07A = 0xF52E07A;        // "FrameBuilder - Insert" string
constexpr std::uint32_t DATA_F0BCBF8 = 0xF0BCBF8;        // log data
constexpr std::uint32_t DATA_F215730 = 0xF215730;        // log context
constexpr std::uint32_t DATA_4E04820 = 0x4E04820;        // sub_4e04820 (log function)
constexpr std::uint32_t GUARDED_CALL_SLOT = 0xF99FFA0;   // guarded call thunk (sub_eea6040)

// Vtable slot indices
constexpr std::size_t VTABLE_SLOT_INSERT = 111;  // builder->vtbl[111] for insert
constexpr std::size_t VTABLE_SLOT_DTOR0 = 0;     // vfptr[0] - destructor
constexpr std::size_t VTABLE_SLOT_DTOR1 = 1;     // vfptr[1] - cleanup/release

// Function signature (x64 Microsoft ABI)
// rcx = mesh (const Mesh*)
// rdx = ctx (ExtractCtx*)
// r8  = material (const std::shared_ptr<Material>*)
// r9  = args (const MeshArgs*)
// [rsp+0x28] = params (const ParamOverride*)  -- 5th argument
namespace native::framebuilder {

void sub_4def480(
    const MeshLayout* mesh,
    ExtractCtxLayout* ctx,
    const MaterialSharedPtrLayout* material,
    const MeshArgsLayout* args,
    const ParamOverrideLayout* params
);

} // namespace native::framebuilder