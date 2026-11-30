#pragma once

#include "client/features/render/native/Lift.h"
#include "sdk/mc/deps/minecraft_renderer/framebuilder/RenderCloudsDescription.h"


// sub_668e940 (0x668e940, size 0x1c3, 1.26.62.01, "RenderCloudsDescription constructor").
//
// Builds a 0xA8-byte mce::framebuilder::RenderCloudsDescription for the Clouds clone 0x53e88a0.
//   RCX = out, RDX = matA (16 floats, +0x00), R8 = matB (16 floats, +0x40),
//   R9 = mesh (+0x80), stack args: const float* color vec4 (+0x88), u8 a (+0x98),
//   u8 b (+0x99), u8 c (+0x9A), u64 opt -- bit 32 is the has-value flag, value is
//   (uint32_t)opt when clear (+0x9C), const void* params -- when bit 32 of opt is
//   set, +0x9C = *(uint32_t*)(*(uint64_t*)(params + 0x80) + 0x40) --, u16 flags (+0xA0).
//   Returns out in RAX.
// Leaf function: no call instructions; UNRESOLVED CALL = none
//
// All field offsets below are [V] from the disassembly of [0x668e940, 0x668eb03).
//
// Field writes [V]:
//   0x668e965..0x668e9fe   out->mMatrixA[0..15] = matA[0..15]
//   0x668ea03..0x668eaad   out->mMatrixB[0..15] = matB[0..15]
//   0x668eab2              out->mMesh = mesh
//   0x668eab9..0x668eabc   out->mColor[0..3] = color[0..3] (16-byte movups copy)
//   0x668eac3              out->mByte98 = a
//   0x668eaca              out->mByte99 = b
//   0x668ead0              out->mByte9A = c
//   0x668ead7..0x668eaf1   out->mValue9C = bit32(opt) ? *(uint32_t*)(*(uint64_t*)(params + 0x80) + 0x40) : (uint32_t)opt
//   0x668eaf8              out->mFlags = flags
//
// Calls [V]: none.

// ---------------------------------------------------------------------------
// Layout: mce::framebuilder::RenderCloudsDescription (0xA8 bytes)
//   Offsets [V] from ctor 0x668e940; size 0xA8 is the aligned end [I] (last
//   ctor store ends at +0xA0/+0xA2).
// ---------------------------------------------------------------------------

static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mMatrixA) == 0x00, "sub_668e940 mMatrixA +0x00");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mMatrixB) == 0x40, "sub_668e940 mMatrixB +0x40");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mMesh) == 0x80, "sub_668e940 mMesh +0x80");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mColor) == 0x88, "sub_668e940 mColor +0x88");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mByte98) == 0x98, "sub_668e940 mByte98 +0x98");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mByte99) == 0x99, "sub_668e940 mByte99 +0x99");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mByte9A) == 0x9A, "sub_668e940 mByte9A +0x9A");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mValue9C) == 0x9C, "sub_668e940 mValue9C +0x9C");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mFlags) == 0xA0, "sub_668e940 mFlags +0xA0");
static_assert(sizeof(mce::framebuilder::RenderCloudsDescription) == 0xA8, "sub_668e940 description size 0xA8");

// ---------------------------------------------------------------------------
// Forward declarations for callees
// ---------------------------------------------------------------------------
// none (leaf function, no callees).

// ---------------------------------------------------------------------------
// Function signature: exact x64 Microsoft ABI mirror of the original.
// ---------------------------------------------------------------------------

namespace native {

mce::framebuilder::RenderCloudsDescription* sub_668e940(
    mce::framebuilder::RenderCloudsDescription* out,
    const float* matA,
    const float* matB,
    const void* mesh,
    const float* color,
    std::uint8_t a,
    std::uint8_t b,
    std::uint8_t c,
    std::uint64_t opt,
    const void* params,
    std::uint16_t flags);

} // namespace native
