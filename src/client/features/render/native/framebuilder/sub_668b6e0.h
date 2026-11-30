#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"


// sub_668b6e0 (0x668b6e0, size 0x170, 1.26.62.01, "RenderNametagDescription constructor").
//
// Constructs the 0x98-byte RenderNametagDescription in place. Nine-argument call reached from the
// Nametag fat clone (0x1127330). No direct calls (0 callees in the lift set, 0 outside).
//
// x64 Microsoft ABI:
//   RCX = out   (RenderNametagDescription*, return value)
//   RDX = src   (const void*, stored at out+0x00)
//   R8  = rec   (const float[16], copied to out+0x08..+0x44)
//   R9  = text  (const SharedRef {ptr@+0x0, ctrl@+0x8})
//   [rsp+0x38] = raw16  (const float[4]/16 bytes -> out+0x68)   (5th)
//   [rsp+0x40] = camPos (const float[3] -> out+0x48)            (6th)
//   [rsp+0x48] = ctx20  (uint64 -> out+0x78)                    (7th)
//   [rsp+0x50] = flags  (const uint16 -> out+0x80)              (8th)
//   [rsp+0x58] = color  (const OptionalVec4 {float[4], u8 valid@+0x10}) (9th)
//   returns RAX = out.
//
// Layout of RenderNametagDescription (every offset [V] from the stores in [0x668b6e0,0x668b84f]):
//   +0x00  const void* mOwner        (W, 8)
//   +0x08  float mMatrix[16]         (W, 64)  (0x08..0x47)
//   +0x48  float mPosition[3]        (W, 12)  (0x48,0x4C,0x50)
//   +0x58  void*  mSharedPtr         (W, 8)   shared_ptr ptr
//   +0x5C  (zero padding)
//   +0x60  void*  mSharedCtrl        (W, 8)   shared_ptr control block
//   +0x64  (zero padding)
//   +0x68  unsigned char mRaw68[16]  (W, 16)  (0x68..0x77)
//   +0x78  uint64_t mCtx20           (W, 8)
//   +0x80  uint16_t mFlags           (W, 2)
//   +0x82  (padding)
//   +0x84  float mColor[4]           (W, 16)  (0x84..0x93)
//   +0x94  uint8_t mHasColor         (W, 1)
//   sizeof = 0x98

namespace native {

// Layout constants (asserted below).
static constexpr std::size_t kRenderNametag_MOwner   = 0x00;
static constexpr std::size_t kRenderNametag_MMatrix  = 0x08;
static constexpr std::size_t kRenderNametag_MPosition= 0x48;
static constexpr std::size_t kRenderNametag_MShared  = 0x58;
static constexpr std::size_t kRenderNametag_MRaws    = 0x68;
static constexpr std::size_t kRenderNametag_MCtx20   = 0x78;
static constexpr std::size_t kRenderNametag_MFlags   = 0x80;
static constexpr std::size_t kRenderNametag_MColor   = 0x84;
static constexpr std::size_t kRenderNametag_MHasColor= 0x94;
static constexpr std::size_t kRenderNametag_Size     = 0x98;

static_assert(kRenderNametag_MOwner    == 0x00, "RenderNametagDescription mOwner offset");
static_assert(kRenderNametag_MMatrix   == 0x08, "RenderNametagDescription mMatrix offset");
static_assert(kRenderNametag_MPosition == 0x48, "RenderNametagDescription mPosition offset");
static_assert(kRenderNametag_MShared   == 0x58, "RenderNametagDescription mShared offset");
static_assert(kRenderNametag_MRaws     == 0x68, "RenderNametagDescription mRaw68 offset");
static_assert(kRenderNametag_MCtx20    == 0x78, "RenderNametagDescription mCtx20 offset");
static_assert(kRenderNametag_MFlags    == 0x80, "RenderNametagDescription mFlags offset");
static_assert(kRenderNametag_MColor    == 0x84, "RenderNametagDescription mColor offset");
static_assert(kRenderNametag_MHasColor == 0x94, "RenderNametagDescription mHasColor offset");
static_assert(kRenderNametag_Size      == 0x98, "RenderNametagDescription size");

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

// Exact x64 Microsoft ABI mirror of the original constructor. Returns out.
unsigned char* sub_668b6e0(unsigned char* out, const void* src, const float* rec, const SharedRef* text,
                           const float* raw16, const float* camPos, std::uint64_t ctx20,
                           const std::uint16_t* flags, const OptionalVec4* color);

} // namespace native