#pragma once
// LIFT 0x668d990 size 0x2f0 1.26.62.01 RenderBlockSelectionOverlayBlockEntityDescription constructor

#include <cstdint>
#include <cstring>

namespace native::framebuilder {

// Layout of the output structure (rcx on entry), 0xB8 bytes.
// Offsets and sizes taken from the instruction operands of [0x668d990, 0x668dc80).
#pragma pack(push, 1)
struct RenderBlockSelectionOverlayBlockEntityDescription {
    // +0x00..0x3C: 4x4 matrix (16 floats)
    float matrix[16];                    // +0x00: 0x668d9c6..0x668da5f R/W (movss)
    // +0x40: mesh pointer
    void* mesh;                          // +0x40: 0x668da64 W (mov [rsi+0x40],r8)
    // +0x48: value48
    std::uint32_t value48;               // +0x48: 0x668da68 W (mov [rsi+0x48],r9d)
    // +0x4C..0x4F: padding
    std::uint8_t pad0x4c[4];
    // +0x50..0x5F: block50 (16 bytes)
    std::uint8_t block50[16];            // +0x50: 0x668da6c..0x668da73 W (movups)
    // +0x60..0x67: texture.ptr (8 bytes)
    void* texture_ptr;                   // +0x60: 0x668da77 W (movups), 0x668da76 R (lea)
    // +0x68..0x6F: texture.ctrl (8 bytes)
    void* texture_ctrl;                  // +0x68: 0x668da7b W (movups), 0x668da94 R (lea)
    // +0x70..0x77: material.ptr (8 bytes)
    void* material_ptr;                  // +0x70: 0x668da9f R (mov rdx,[r10]), 0x668daa3 W
    // +0x78..0x7F: material.ctrl (8 bytes)
    void* material_ctrl;                 // +0x78: 0x668daa7 R (mov rdx,[r10+8]), 0x668daa7 W
    // +0x80..0x8F: color (16 bytes, 4 floats)
    float color[4];                      // +0x80: 0x668daab..0x668daae W (movups)
    // +0x90: flags (2 bytes)
    std::uint16_t flags;                 // +0x90: 0x668dab5 W (mov [rsi+0x90],ax)
    // +0x92..0x97: padding
    std::uint8_t pad0x92[6];
    // +0x98..0x9F: variant.ptr (8 bytes)
    void* variant_ptr;                   // +0x98: 0x668dabc R (lea), 0x668daec/0x668db66 W
    // +0xA0..0xA7: variant.data0 (8 bytes)
    void* variant_data0;                 // +0xA0: 0x668dafa R (lea), 0x668daf3..0x668db1f W
    // +0xA8..0xAF: variant.data1 (8 bytes)
    void* variant_data1;                 // +0xA8: 0x668db1f R, 0x668db1f W
    // +0xB0: variant kind (1 byte)
    std::uint8_t variant_kind;           // +0xB0: 0x668daca W (mov byte ptr [rsi+0xB0],0xFF), 0x668dbb1 W
    // +0xB1..0xB7: padding
    std::uint8_t pad0xB1[7];
};
#pragma pack(pop)

// Layout of the variant source (rbx on entry at jump table, originally rbp+0x60 stack arg)
#pragma pack(push, 1)
struct Variant3Source {
    void* ptr;                    // +0x00: 0x668dae9 R (mov rax,[rbx])
    void* data0;                  // +0x08: 0x668db11 R (mov rcx,[rbx+8])
    void* data1;                  // +0x10: 0x668db1c R (mov rax,[rbx+0x10])
    std::uint8_t kind;            // +0x18: 0x668dacf R (movzx r14d,byte ptr [rbx+0x18])
    std::uint8_t pad0x19[7];
};
#pragma pack(pop)

// Texture source handle (r10 on entry, from stack arg at rbp+0x68)
#pragma pack(push, 1)
struct TextureSourceHandle {
    void* object;                 // +0x00: 0x668da9c R (mov rdx,[r10])
    void* ctrl;                   // +0x08: 0x668da7f R (mov rdx,[r10+8])
};
#pragma pack(pop)

// Material handle (rcx on entry for sub_4dfb570 call, from stack arg at rbp+0x70)
#pragma pack(push, 1)
struct MaterialHandle {
    void* object;                 // +0x00: 0x668dbc6 R (lea rcx,[rbp-0x20] -> material handle)
    void* ctrl;                   // +0x08: implied by sub_4dfb570
};
#pragma pack(pop)

// sub_4dfb570 output (16 bytes)
#pragma pack(push, 1)
struct Sub4dfb570Out {
    void* ptr;
    void* ctrl;
};
#pragma pack(pop)

// Static assertions for layout
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, matrix) == 0x00, "matrix offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, mesh) == 0x40, "mesh offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, value48) == 0x48, "value48 offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, block50) == 0x50, "block50 offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, texture_ptr) == 0x60, "texture_ptr offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, texture_ctrl) == 0x68, "texture_ctrl offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, material_ptr) == 0x70, "material_ptr offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, material_ctrl) == 0x78, "material_ctrl offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, color) == 0x80, "color offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, flags) == 0x90, "flags offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, variant_ptr) == 0x98, "variant_ptr offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, variant_data0) == 0xA0, "variant_data0 offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, variant_data1) == 0xA8, "variant_data1 offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, variant_kind) == 0xB0, "variant_kind offset");
static_assert(sizeof(RenderBlockSelectionOverlayBlockEntityDescription) == 0xB8, "description size");

static_assert(offsetof(Variant3Source, ptr) == 0x00, "variant3 ptr offset");
static_assert(offsetof(Variant3Source, data0) == 0x08, "variant3 data0 offset");
static_assert(offsetof(Variant3Source, data1) == 0x10, "variant3 data1 offset");
static_assert(offsetof(Variant3Source, kind) == 0x18, "variant3 kind offset");
static_assert(sizeof(Variant3Source) == 0x20, "variant3 size");

static_assert(offsetof(TextureSourceHandle, object) == 0x00, "texture handle object offset");
static_assert(offsetof(TextureSourceHandle, ctrl) == 0x08, "texture handle ctrl offset");
static_assert(sizeof(TextureSourceHandle) == 0x10, "texture handle size");

static_assert(offsetof(Sub4dfb570Out, ptr) == 0x00, "sub_4dfb570 out ptr offset");
static_assert(offsetof(Sub4dfb570Out, ctrl) == 0x08, "sub_4dfb570 out ctrl offset");
static_assert(sizeof(Sub4dfb570Out) == 0x10, "sub_4dfb570 out size");

// Forward declarations for callees in the lift set
namespace native::helpers {
struct sub_4dfb570_out;
sub_4dfb570_out* sub_4dfb570(sub_4dfb570_out* out, const void* handle);
} // namespace native::helpers

// Boundary callees
namespace native::boundary {
void* sub_9bc830(std::uint32_t size);  // alloc
} // namespace native::boundary

// Function signature: x64 Microsoft ABI
// rcx = out (RenderBlockSelectionOverlayBlockEntityDescription*)
// rdx = matrix (const float*)
// r8  = mesh (const void*)
// r9  = value48 (uint32_t)
// stack args (rbp+0x58 relative to frame base, which is rbp-0x50 after sub rsp):
//   [rbp+0x60] = textureSource (TextureSourceHandle*)
//   [rbp+0x68] = material (MaterialHandle*)
//   [rbp+0x70] = color (const float*)
//   [rbp+0x78] = flags (uint16_t)
//   [rbp+0x80] = block50 (const float*)
//   [rbp+0x88] = v (Variant3Source*)
RenderBlockSelectionOverlayBlockEntityDescription* sub_668d990(
    RenderBlockSelectionOverlayBlockEntityDescription* out,
    const float* matrix,
    const void* mesh,
    std::uint32_t value48,
    const TextureSourceHandle* textureSource,
    const MaterialHandle* material,
    const float* color,
    std::uint16_t flags,
    const float* block50,
    const Variant3Source* v
);

} // namespace native::framebuilder