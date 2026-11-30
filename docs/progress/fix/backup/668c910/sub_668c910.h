#pragma once
// LIFT 0x668c910 size 0x21a 1.26.62.01 RenderSkyDescription constructor

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4dfb570.h"


// sub_668c910 (0x668c910, size 0x21a, 1.26.62.01, "RenderSkyDescription constructor").
//
// Builds a 0xB0-byte mce::framebuilder::RenderSkyDescription for the sky clone 0x5369b30
// (inserted with tag 3 by the EndSky thin clone 0x53707a0).
//
// x64 Microsoft ABI:
//   RCX = out (RenderSkyDescription*, returned in RAX)
//   RDX = source (const void*, +0x00 = object ptr -> mSource, +0x40 = SharedRef* -> texture)
//   R8  = color (const float[4], 16 bytes -> mColor at +0x1C)
//   R9  = matrix (const float[16] -> mMatrix at +0x2C)
//   stack 5th = uv2x3 (const float[6] -> mUvTransform at +0x6C)
//   stack 6th = valueAC (float -> mValueAC at +0xAC)
//   stack 7th = flags (std::uint16_t -> mFlags at +0x18)
//
// Direct callee: native::helpers::sub_4dfb570 (lift set).
// Indirect call qword ptr [0xF99FFA0] = sub_eea6040 (vendor boundary via data slot,
// docs/data/native_boundary.tsv line 506) -- wrapper Boundary<std::uintptr_t, void*, void*>.
//
// Every instruction of [0x668c910, 0x668cb2a) is cited beside the statement that implements it;
// the verbatim instruction text of the whole range is quoted in the #if 0 block in the .cpp.

// Reference-counted pointer as stored by the game (object ptr + control block).
struct SharedRef {
    void* mPtr;     // +0x00
    void* mCtrl;    // +0x08
};
static_assert(sizeof(SharedRef) == 0x10, "SharedRef size 0x10");

// Shared reference control block: vtable at +0x00, strong count at +0x08, weak count at +0x0C.
#pragma pack(push, 1)
struct RefCountCtrl {
    void** vtable;       // +0x00
    std::uint32_t strong;  // +0x08
    std::uint32_t weak;    // +0x0C
};
#pragma pack(pop)
static_assert(offsetof(RefCountCtrl, vtable) == 0x00, "RefCountCtrl vtable +0x00");
static_assert(offsetof(RefCountCtrl, strong) == 0x08, "RefCountCtrl strong +0x08");
static_assert(offsetof(RefCountCtrl, weak) == 0x0C, "RefCountCtrl weak +0x0C");
static_assert(sizeof(RefCountCtrl) == 0x10, "RefCountCtrl size 0x10");

namespace mce::framebuilder {

struct RenderSkyDescription {
    const void* mSource;           // +0x00
    SharedRef mTexture;            // +0x08
    std::uint16_t mFlags;          // +0x18
    char pad1A[2];                 // +0x1A
    float mColor[4];               // +0x1C
    float mMatrix[16];             // +0x2C
    float mUvTransform[16];        // +0x6C
    float mValueAC;                // +0xAC
};
static_assert(sizeof(RenderSkyDescription) == 0xB0, "RenderSkyDescription size 0xB0");
static_assert(offsetof(RenderSkyDescription, mSource) == 0x00, "RenderSkyDescription mSource +0x00");
static_assert(offsetof(RenderSkyDescription, mTexture) == 0x08, "RenderSkyDescription mTexture +0x08");
static_assert(offsetof(RenderSkyDescription, mFlags) == 0x18, "RenderSkyDescription mFlags +0x18");
static_assert(offsetof(RenderSkyDescription, mColor) == 0x1C, "RenderSkyDescription mColor +0x1C");
static_assert(offsetof(RenderSkyDescription, mMatrix) == 0x2C, "RenderSkyDescription mMatrix +0x2C");
static_assert(offsetof(RenderSkyDescription, mUvTransform) == 0x6C, "RenderSkyDescription mUvTransform +0x6C");
static_assert(offsetof(RenderSkyDescription, mValueAC) == 0xAC, "RenderSkyDescription mValueAC +0xAC");

} // namespace mce::framebuilder

namespace native {

mce::framebuilder::RenderSkyDescription* sub_668c910(
    mce::framebuilder::RenderSkyDescription* out,
    const void* source,
    const float* color,
    const float* matrix,
    const float* uv2x3,
    float valueAC,
    std::uint16_t flags);

} // namespace native
