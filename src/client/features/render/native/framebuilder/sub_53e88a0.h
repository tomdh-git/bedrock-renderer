#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_668e940.h"
#include "client/features/render/native/helpers/sub_1999140.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_3b2020.h"
#include "client/features/render/native/helpers/sub_4def080.h"
#include "client/features/render/native/helpers/sub_53d0be0.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

namespace native {

#pragma pack(push, 1)
struct CloudsMeshVec {
    std::uint8_t* begin; // +0x00
    std::uint8_t* end;   // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CloudsColorSlot {
    float color[4];     // +0x00
    std::uint8_t valid; // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CloudsRing {
    std::uint8_t pad0x00[0x40];
    RingBuffer matrixStack;       // +0x40 (elements at +0x48, capacity +0x50, indexMask +0x58, insertIndex +0x60, wrap +0x68, wrapFlag +0x70, dirty +0x78)
    std::uint8_t pad0x68[0x08];   // +0x68..+0x6F (within RingBuffer tail)
    std::uint8_t wrapFlag70;      // +0x70
    std::uint8_t pad0x71[0x07];
    std::uint8_t dirty78;         // +0x78
    std::uint8_t pad0x79[0xC7];
    helpers::sub_1999140_rcx frustum140; // +0x140
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CloudsOwner {
    std::uint8_t pad0x00[0x5D8];
    float f5D8;               // +0x5D8
    std::uint8_t pad0x5DC[0x9DC - 0x5DC];
    float originX;            // +0x9DC
    float originY;            // +0x9E0
    float originZ;            // +0x9E4
    std::uint8_t hasOrigin;   // +0x9E8
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CloudsExtractCtx {
    std::uint8_t pad0x00[0x18];
    CloudsRing* ring;           // +0x18
    void* params;               // +0x20
    std::uint8_t pad0x28[0x08];
    CloudsColorSlot* colorSlot; // +0x30
    std::uint8_t pad0x38[0x3C];
    std::uint8_t flags74;       // +0x74
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CloudsState {
    std::uint8_t pad0x00[0x90];
    CloudsMeshVec* meshesVec; // +0x90
    std::uint8_t pad0x98[0x10];
    float color[4];           // +0xA8
    float x0;                 // +0xB8
    float y0;                 // +0xBC
    float z0;                 // +0xC0
    float x1;                 // +0xC4
    std::uint8_t pad0xC8[0x04];
    float z1;                 // +0xCC
    float yOffset;            // +0xD0
    std::uint8_t byteD4;      // +0xD4
    std::uint8_t pad0xD5[0x03];
    std::int32_t gridStep;    // +0xD8
    std::int32_t gridDim;     // +0xDC
    std::uint8_t pad0xE0[0x818 - 0xE0];
    float skyBlend;           // +0x818
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CloudsExtractArgs {
    std::uint8_t pad0x00[0x08];
    CloudsOwner* owner;    // +0x08
    CloudsExtractCtx* ctx; // +0x10
    CloudsState* state;    // +0x18
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CloudsSharedState {
    std::uint8_t pad0x00[0x7BE];
    std::uint8_t byte7BE; // +0x7BE
    std::uint8_t pad0x7BF;
    float alpha7C0;       // +0x7C0
    std::uint8_t pad0x7C4[0x08];
    std::uint8_t byte7CC; // +0x7CC
    std::uint8_t byte7CD; // +0x7CD
    std::uint8_t pad0x7CE[0x02];
    float val7D0;         // +0x7D0
    std::uint8_t pad0x7D4[0xC50 - 0x7D4];
    float valC50;         // +0xC50
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CloudsRefControlBlock {
    void** vtbl;          // +0x00
    volatile long uses;   // +0x08
    volatile long weaks;  // +0x0C
};
#pragma pack(pop)

static_assert(offsetof(CloudsMeshVec, begin) == 0x00, "CloudsMeshVec::begin");
static_assert(offsetof(CloudsMeshVec, end) == 0x08, "CloudsMeshVec::end");
static_assert(offsetof(CloudsColorSlot, color) == 0x00, "CloudsColorSlot::color");
static_assert(offsetof(CloudsColorSlot, valid) == 0x10, "CloudsColorSlot::valid");
static_assert(offsetof(CloudsRing, matrixStack) == 0x40, "CloudsRing::matrixStack");
static_assert(offsetof(CloudsRing, wrapFlag70) == 0x70, "CloudsRing::wrapFlag70");
static_assert(offsetof(CloudsRing, dirty78) == 0x78, "CloudsRing::dirty78");
static_assert(offsetof(CloudsRing, frustum140) == 0x140, "CloudsRing::frustum140");
static_assert(offsetof(CloudsOwner, f5D8) == 0x5D8, "CloudsOwner::f5D8");
static_assert(offsetof(CloudsOwner, originX) == 0x9DC, "CloudsOwner::originX");
static_assert(offsetof(CloudsOwner, originY) == 0x9E0, "CloudsOwner::originY");
static_assert(offsetof(CloudsOwner, originZ) == 0x9E4, "CloudsOwner::originZ");
static_assert(offsetof(CloudsOwner, hasOrigin) == 0x9E8, "CloudsOwner::hasOrigin");
static_assert(offsetof(CloudsExtractCtx, ring) == 0x18, "CloudsExtractCtx::ring");
static_assert(offsetof(CloudsExtractCtx, params) == 0x20, "CloudsExtractCtx::params");
static_assert(offsetof(CloudsExtractCtx, colorSlot) == 0x30, "CloudsExtractCtx::colorSlot");
static_assert(offsetof(CloudsExtractCtx, flags74) == 0x74, "CloudsExtractCtx::flags74");
static_assert(offsetof(CloudsState, meshesVec) == 0x90, "CloudsState::meshesVec");
static_assert(offsetof(CloudsState, color) == 0xA8, "CloudsState::color");
static_assert(offsetof(CloudsState, x0) == 0xB8, "CloudsState::x0");
static_assert(offsetof(CloudsState, y0) == 0xBC, "CloudsState::y0");
static_assert(offsetof(CloudsState, z0) == 0xC0, "CloudsState::z0");
static_assert(offsetof(CloudsState, x1) == 0xC4, "CloudsState::x1");
static_assert(offsetof(CloudsState, z1) == 0xCC, "CloudsState::z1");
static_assert(offsetof(CloudsState, yOffset) == 0xD0, "CloudsState::yOffset");
static_assert(offsetof(CloudsState, byteD4) == 0xD4, "CloudsState::byteD4");
static_assert(offsetof(CloudsState, gridStep) == 0xD8, "CloudsState::gridStep");
static_assert(offsetof(CloudsState, gridDim) == 0xDC, "CloudsState::gridDim");
static_assert(offsetof(CloudsState, skyBlend) == 0x818, "CloudsState::skyBlend");
static_assert(offsetof(CloudsExtractArgs, owner) == 0x08, "CloudsExtractArgs::owner");
static_assert(offsetof(CloudsExtractArgs, ctx) == 0x10, "CloudsExtractArgs::ctx");
static_assert(offsetof(CloudsExtractArgs, state) == 0x18, "CloudsExtractArgs::state");
static_assert(offsetof(CloudsSharedState, byte7BE) == 0x7BE, "CloudsSharedState::byte7BE");
static_assert(offsetof(CloudsSharedState, alpha7C0) == 0x7C0, "CloudsSharedState::alpha7C0");
static_assert(offsetof(CloudsSharedState, byte7CC) == 0x7CC, "CloudsSharedState::byte7CC");
static_assert(offsetof(CloudsSharedState, byte7CD) == 0x7CD, "CloudsSharedState::byte7CD");
static_assert(offsetof(CloudsSharedState, val7D0) == 0x7D0, "CloudsSharedState::val7D0");
static_assert(offsetof(CloudsSharedState, valC50) == 0xC50, "CloudsSharedState::valC50");
static_assert(offsetof(CloudsRefControlBlock, vtbl) == 0x00, "CloudsRefControlBlock::vtbl");
static_assert(offsetof(CloudsRefControlBlock, uses) == 0x08, "CloudsRefControlBlock::uses");
static_assert(offsetof(CloudsRefControlBlock, weaks) == 0x0C, "CloudsRefControlBlock::weaks");

void sub_53e88a0(CloudsExtractArgs* args);

} // namespace native
