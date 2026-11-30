#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"


// Forward declare the callee's output type
namespace native::helpers {
struct sub_4dfb570_out;
}

// sub_668b400 (0x668b400, size 0x2db, 1.26.62.01, "RenderEnvironmentalTextDescription constructor").
//
// Constructs the 0xE8-byte RenderEnvironmentalTextDescription (Item tag 0: in-world text such as signs)
// for the text clone 0xe71330 (call at 0xe71bd1). Copies source pointer, one texture conversion
// (sub_4dfb570), 16-float matrix, vec3 position, 16-byte block, shared_ptr copy, two bytes,
// six material parameter values (vec4/vec2/float), and an optional vec4 override.
//
// x64 Microsoft ABI:
//   RCX = out                          (RenderEnvironmentalTextDescription*, return value)
//   RDX = src                          (const void*, stored at out+0x00)
//   R8  = fontTexture                  (const void*, handle passed to sub_4dfb570)
//   R9  = matrix                       (const float[16], copied to out+0x18..0x54)
//   [rsp+0x28] = pos                   (const float[3], copied to out+0x58..0x60)  (5th)
//   [rsp+0x30] = text                  (const SharedRef*, ptr@+0x0, ctrl@+0x8)    (6th)
//   [rsp+0x38] = block64               (const float[4]/16 bytes, copied to out+0x64) (7th)
//   [rsp+0x40] = b88                   (uint8_t, stored at out+0x88)               (8th)
//   [rsp+0x48] = b89                   (uint8_t, stored at out+0x89)               (9th)
//   [rsp+0x50] = params                (const ParamObject*, read at +0xD8,+0xE0,+0xE8,+0x70,+0x78,+0x80) (10th)
//   [rsp+0x58] = override              (const OptionalVec4*, float[4] at +0x0, u8 valid at +0x10) (11th)
//   [rsp+0x60] = flags                 (const uint16_t*, stored at out+0xE4)       (12th)
//   returns RAX = out.
//
// Layout of RenderEnvironmentalTextDescription (every offset [V] from the stores in [0x668b400,0x668b6db]):
//   +0x00  const void* mSource                (W, 8)
//   +0x08  sub_4dfb570_out mTexture            (W, 16)  {ptr, ctrl}
//   +0x18  float mMatrix[16]                   (W, 64)    (0x18..0x57)
//   +0x58  float mPosition[3]                  (W, 12)    (0x58,0x5C,0x60)
//   +0x64  float mBlock64[4]                   (W, 16)    (0x64..0x73)
//   +0x78  void* mSharedPtr                    (W, 8)     shared_ptr ptr
//   +0x80  void* mSharedCtrl                   (W, 8)     shared_ptr control block
//   +0x88  uint8_t mByte88                     (W, 1)
//   +0x89  uint8_t mByte89                     (W, 1)
//   +0x8C  float mParamD8[4]                   (W, 16)    vec4 from params+0xD8
//   +0x9C  float mParamE0[2]                   (W, 8)     vec2 from params+0xE0
//   +0xA4  float mParamE8[4]                   (W, 16)    vec4 from params+0xE8
//   +0xB4  float mParam70[4]                   (W, 16)    vec4 from params+0x70
//   +0xC4  float mParam78[2]                   (W, 8)     vec2 from params+0x78
//   +0xCC  float mParam80                      (W, 4)     float from params+0x80
//   +0xE0  uint8_t mHasOverride                (W, 1)
//   +0xD0  float mOverride[4]                  (W, 16)    (valid when mHasOverride=1)
//   +0xE4  uint16_t mFlags                     (W, 2)
//   sizeof = 0xE8

namespace native {

// Layout constants (asserted below).
static constexpr std::size_t kEnvText_MSource       = 0x00;
static constexpr std::size_t kEnvText_MTexture      = 0x08;
static constexpr std::size_t kEnvText_MMatrix       = 0x18;
static constexpr std::size_t kEnvText_MPosition     = 0x58;
static constexpr std::size_t kEnvText_MBlock64      = 0x64;
static constexpr std::size_t kEnvText_MSharedPtr    = 0x78;
static constexpr std::size_t kEnvText_MSharedCtrl   = 0x80;
static constexpr std::size_t kEnvText_MByte88       = 0x88;
static constexpr std::size_t kEnvText_MByte89       = 0x89;
static constexpr std::size_t kEnvText_MParamD8      = 0x8C;
static constexpr std::size_t kEnvText_MParamE0      = 0x9C;
static constexpr std::size_t kEnvText_MParamE8      = 0xA4;
static constexpr std::size_t kEnvText_MParam70      = 0xB4;
static constexpr std::size_t kEnvText_MParam78      = 0xC4;
static constexpr std::size_t kEnvText_MParam80      = 0xCC;
static constexpr std::size_t kEnvText_MHasOverride  = 0xE0;
static constexpr std::size_t kEnvText_MOverride     = 0xD0;
static constexpr std::size_t kEnvText_MFlags        = 0xE4;
static constexpr std::size_t kEnvText_Size          = 0xE8;

static_assert(kEnvText_MSource       == 0x00, "RenderEnvironmentalTextDescription mSource offset");
static_assert(kEnvText_MTexture      == 0x08, "RenderEnvironmentalTextDescription mTexture offset");
static_assert(kEnvText_MMatrix       == 0x18, "RenderEnvironmentalTextDescription mMatrix offset");
static_assert(kEnvText_MPosition     == 0x58, "RenderEnvironmentalTextDescription mPosition offset");
static_assert(kEnvText_MBlock64      == 0x64, "RenderEnvironmentalTextDescription mBlock64 offset");
static_assert(kEnvText_MSharedPtr    == 0x78, "RenderEnvironmentalTextDescription mSharedPtr offset");
static_assert(kEnvText_MSharedCtrl   == 0x80, "RenderEnvironmentalTextDescription mSharedCtrl offset");
static_assert(kEnvText_MByte88       == 0x88, "RenderEnvironmentalTextDescription mByte88 offset");
static_assert(kEnvText_MByte89       == 0x89, "RenderEnvironmentalTextDescription mByte89 offset");
static_assert(kEnvText_MParamD8      == 0x8C, "RenderEnvironmentalTextDescription mParamD8 offset");
static_assert(kEnvText_MParamE0      == 0x9C, "RenderEnvironmentalTextDescription mParamE0 offset");
static_assert(kEnvText_MParamE8      == 0xA4, "RenderEnvironmentalTextDescription mParamE8 offset");
static_assert(kEnvText_MParam70      == 0xB4, "RenderEnvironmentalTextDescription mParam70 offset");
static_assert(kEnvText_MParam78      == 0xC4, "RenderEnvironmentalTextDescription mParam78 offset");
static_assert(kEnvText_MParam80      == 0xCC, "RenderEnvironmentalTextDescription mParam80 offset");
static_assert(kEnvText_MHasOverride  == 0xE0, "RenderEnvironmentalTextDescription mHasOverride offset");
static_assert(kEnvText_MOverride     == 0xD0, "RenderEnvironmentalTextDescription mOverride offset");
static_assert(kEnvText_MFlags        == 0xE4, "RenderEnvironmentalTextDescription mFlags offset");
static_assert(kEnvText_Size          == 0xE8, "RenderEnvironmentalTextDescription size");

// A shared reference as the original copies it: {ptr@+0x0, control-block@+0x8}; the copy bumps the
// strong count at control-block+0x8 when the control block is non-null.
struct SharedRef {
    void* ptr;
    void* ctrl;
};

// Optional<vec4>: four floats then a validity byte at +0x10.
struct OptionalVec4 {
    float v[4];
    uint8_t valid;
};

// Parameter object layout (accessed at fixed offsets from the params pointer).
// Each parameter pointer is at params+offset, and its value is at param+0x40.
struct ParamObject {
    std::uint8_t pad0x00[0xD8];
    const float* pD8;   // +0xD8: vec4 value at pD8+0x40
    const float* pE0;   // +0xE0: vec2 value at pE0+0x40
    const float* pE8;   // +0xE8: vec4 value at pE8+0x40
    std::uint8_t pad0xF0[0x80];
    const float* p70;   // +0x70: vec4 value at p70+0x40  (relative to struct start, this is at +0x170?)
    const float* p78;   // +0x78: vec2 value at p78+0x40
    const float* p80;   // +0x80: float value at p80+0x40
};

// Exact x64 Microsoft ABI mirror of the original constructor. Returns out.
unsigned char* sub_668b400(
    unsigned char* out,
    const void* src,
    const void* fontTexture,
    const float* matrix,
    const float* pos,
    const SharedRef* text,
    const float* block64,
    uint8_t b88,
    uint8_t b89,
    const ParamObject* params,
    const OptionalVec4* override,
    const std::uint16_t* flags
);

} // namespace native