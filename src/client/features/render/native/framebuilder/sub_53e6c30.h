#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {

// rcx: +0x08 extraction context, +0x10 shadow state.
struct ExtractCtx2Layout {
    uint8_t pad0[0x08];
    void* extractionCtx;  // +0x08
    void* shadowState;    // +0x10
};
static_assert(offsetof(ExtractCtx2Layout, extractionCtx) == 0x08);
static_assert(offsetof(ExtractCtx2Layout, shadowState) == 0x10);

// Shadow state object reached through rcx+0x10.
struct ShadowStateLayout {
    uint8_t pad0[0x0C];
    float cam[3];              // +0x0C camera x, +0x10 y, +0x14 z
    uint8_t pad1[0x5F0 - 0x18];
    void* entriesBegin;        // +0x5F0
    void* entriesEnd;          // +0x5F8
    uint8_t pad2[0x08];
    void* mesh;                // +0x608
    uint8_t pad3[0x08];
    void* mesh2;               // +0x618
    uint8_t pad4[0x18];
    void* mat638;              // +0x638
    void* mat640;              // +0x640
    void* mat648;              // +0x648
    uint8_t params[16];        // +0x650
};
static_assert(offsetof(ShadowStateLayout, cam) == 0x0C);
static_assert(offsetof(ShadowStateLayout, entriesBegin) == 0x5F0);
static_assert(offsetof(ShadowStateLayout, entriesEnd) == 0x5F8);
static_assert(offsetof(ShadowStateLayout, mesh) == 0x608);
static_assert(offsetof(ShadowStateLayout, mesh2) == 0x618);
static_assert(offsetof(ShadowStateLayout, mat638) == 0x638);
static_assert(offsetof(ShadowStateLayout, mat640) == 0x640);
static_assert(offsetof(ShadowStateLayout, mat648) == 0x648);
static_assert(offsetof(ShadowStateLayout, params) == 0x650);

// One blob-shadow entry, stride 0x14.
struct ShadowEntryLayout {
    uint32_t id;     // +0x00
    float pos[3];    // +0x04, +0x08, +0x0C
    float scale;     // +0x10
};
static_assert(sizeof(ShadowEntryLayout) == 0x14);
static_assert(offsetof(ShadowEntryLayout, scale) == 0x10);

// Extraction context reached through rcx+0x08.
struct CtxLayout {
    uint8_t pad0[0x18];
    void* ring;          // +0x18 camera ring
    uint8_t pad1[0x10];
    void* paramsObj;     // +0x30
    uint8_t pad2[0x3C];
    uint8_t byte74;      // +0x74
};
static_assert(offsetof(CtxLayout, ring) == 0x18);
static_assert(offsetof(CtxLayout, paramsObj) == 0x30);
static_assert(offsetof(CtxLayout, byte74) == 0x74);

// Matrix stack living at ring+0x40.
struct MatrixStackLayout {
    uint8_t pad0[0x08];
    void** elements;     // +0x48 rel ring
    uint64_t head;       // +0x50 rel ring
    uint64_t mask;       // +0x58 rel ring
    uint64_t count;      // +0x60 rel ring
    uint64_t maxAt28;    // +0x28 rel stack
    uint8_t wrap;        // +0x30 rel stack
    uint8_t pad1[0x07];
    uint8_t dirty;       // +0x38 rel stack (ring+0x78)
    uint8_t pad2[0x07];
};
static_assert(offsetof(MatrixStackLayout, elements) == 0x08);
static_assert(offsetof(MatrixStackLayout, head) == 0x10);
static_assert(offsetof(MatrixStackLayout, mask) == 0x18);
static_assert(offsetof(MatrixStackLayout, count) == 0x20);
static_assert(offsetof(MatrixStackLayout, maxAt28) == 0x28);
static_assert(offsetof(MatrixStackLayout, wrap) == 0x30);
static_assert(offsetof(MatrixStackLayout, dirty) == 0x38);
static_assert(sizeof(MatrixStackLayout) == 0x40);

// Reference-control block released by the variant cleanup paths.
struct ShadowRefControl {
    void** vtbl;          // +0x00
    volatile long uses;   // +0x08
    volatile long weaks;  // +0x0C
};
static_assert(offsetof(ShadowRefControl, vtbl) == 0x00);
static_assert(offsetof(ShadowRefControl, uses) == 0x08);
static_assert(offsetof(ShadowRefControl, weaks) == 0x0C);

// 0x20-byte variant record handed to insertMeshFallback at [rbp+0x1D8].
struct Variant20Layout {
    void* field0;     // +0x00
    void* field8;     // +0x08
    void* field10;    // +0x10
    uint16_t tag;     // +0x18
    uint8_t pad[0x06];
};
static_assert(sizeof(Variant20Layout) == 0x20);
static_assert(offsetof(Variant20Layout, tag) == 0x18);

// Global RVAs read by sub_53e6c30.
namespace data {
constexpr std::uintptr_t DATA_128C4FD0 = 0x128C4FD0;
constexpr std::uintptr_t DATA_128C5030 = 0x128C5030;
constexpr std::uintptr_t DATA_128C5038 = 0x128C5038;
constexpr std::uintptr_t DATA_128C5040 = 0x128C5040;
constexpr std::uintptr_t DATA_128C5048 = 0x128C5048;
constexpr std::uintptr_t DATA_128767C8 = 0x128767C8;
constexpr std::uintptr_t DATA_129C6D58 = 0x129C6D58;
constexpr std::uintptr_t DATA_129C6C20 = 0x129C6C20;
constexpr std::uintptr_t DATA_1244FD00 = 0x1244FD00;
constexpr std::uintptr_t DATA_53DED50 = 0x53DED50;
constexpr std::uintptr_t DATA_F52E07A = 0xF52E07A;
constexpr std::uintptr_t DATA_F0BCBF8 = 0xF0BCBF8;
constexpr std::uintptr_t DATA_F248FD0 = 0xF248FD0;
constexpr std::uintptr_t DATA_EF3F050 = 0xEF3F050;
}  // namespace data

void sub_53e6c30(void* rcx);

}  // namespace native
