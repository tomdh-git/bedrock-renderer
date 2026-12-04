#pragma once
// Layout constants for sub_67c1790 "BgfxFrameBuilder teardown" (framebuilder), range
// [0x67c1790, 0x67c388e), size 0x20fe. Chunk 2/2: 0x67c2c9c..0x67c388e.
// Facts from the disassembly (docs/functions/67c1790.md, docs/data/native_chunks/67c1790.tsv):
// the destroyed prefix is 78 consecutive 24-byte vector heads at this+0x738 .. this+0x0.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// BgfxFrameBuilder prefix destroyed by sub_67c1790 (descending sweep over 78 heads).
constexpr uint32_t kFb67c1790_VectorStride = 0x18;  // head: +0x00 begin, +0x08 end, +0x10 capacity end
constexpr uint32_t kFb67c1790_FirstHead    = 0x738; // first destroyed head
constexpr uint32_t kFb67c1790_LastHead     = 0x000; // last destroyed head
constexpr uint32_t kFb67c1790_HeadCount    = 78;    // (0x738 - 0x0) / 0x18 + 1
constexpr uint32_t kFb67c1790_PrefixEnd    = 0x750; // 78 * 0x18
constexpr uint32_t kFb67c1790_LargeAlloc   = 0x1000; // header check threshold (cmp rdx,0x1000)
constexpr uint32_t kFb67c1790_HomeSlot     = 0x20;  // [rsp+0x20] 5th-argument home

// Field offsets destroyed by chunk 2/2, in execution order (0x67c2c9c..0x67c388e).
constexpr uint32_t kFb67c1790_Field_228 = 0x228; // plain buffer free, cap at +0x10
constexpr uint32_t kFb67c1790_Field_210 = 0x210;
constexpr uint32_t kFb67c1790_Field_1F8 = 0x1F8;
constexpr uint32_t kFb67c1790_Field_1E0 = 0x1E0;
constexpr uint32_t kFb67c1790_Field_1C8 = 0x1C8;
constexpr uint32_t kFb67c1790_Field_1B0 = 0x1B0; // elements 0x50, shared_ptr at +0x48
constexpr uint32_t kFb67c1790_Field_198 = 0x198;
constexpr uint32_t kFb67c1790_Field_180 = 0x180;
constexpr uint32_t kFb67c1790_Field_168 = 0x168;
constexpr uint32_t kFb67c1790_Field_150 = 0x150; // elements 0x20, inner vector at +0x8
constexpr uint32_t kFb67c1790_Field_138 = 0x138;
constexpr uint32_t kFb67c1790_Field_120 = 0x120; // elements 0x40, dtor sub_66ad730
constexpr uint32_t kFb67c1790_Field_108 = 0x108;
constexpr uint32_t kFb67c1790_Field_0F0 = 0x0F0; // elements 0x38, shared_ptr +0x18/+0x8
constexpr uint32_t kFb67c1790_Field_0D8 = 0x0D8; // elements 0x38, shared_ptr +0x18/+0x8
constexpr uint32_t kFb67c1790_Field_0C0 = 0x0C0; // elements 0x40, shared_ptr +0x18/+0x8
constexpr uint32_t kFb67c1790_Field_0A8 = 0x0A8;
constexpr uint32_t kFb67c1790_Field_090 = 0x090; // elements 0x10, shared_ptr +0x8
constexpr uint32_t kFb67c1790_Field_078 = 0x078;
constexpr uint32_t kFb67c1790_Field_060 = 0x060; // elements 0x58, shared_ptr +0x8
constexpr uint32_t kFb67c1790_Field_048 = 0x048;
constexpr uint32_t kFb67c1790_Field_030 = 0x030; // elements 0x2B0, dtor sub_566d350 + sub_a10cc0 at +0x250
constexpr uint32_t kFb67c1790_Field_018 = 0x018; // elements 0xF18, dtor sub_6638a50
constexpr uint32_t kFb67c1790_Field_000 = 0x000; // elements 0x250, dtor sub_566d350

// Element strides / sub-object offsets used by the chunk-2 element loops.
constexpr uint32_t kFb67c1790_Stride_1B0 = 0x50;
constexpr uint32_t kFb67c1790_Stride_150 = 0x20;
constexpr uint32_t kFb67c1790_Stride_120 = 0x40;
constexpr uint32_t kFb67c1790_Stride_0F0 = 0x38;
constexpr uint32_t kFb67c1790_Stride_0D8 = 0x38;
constexpr uint32_t kFb67c1790_Stride_0C0 = 0x40;
constexpr uint32_t kFb67c1790_Stride_090 = 0x10;
constexpr uint32_t kFb67c1790_Stride_060 = 0x58;
constexpr uint32_t kFb67c1790_Stride_030 = 0x2B0;
constexpr uint32_t kFb67c1790_Stride_018 = 0xF18;
constexpr uint32_t kFb67c1790_Stride_000 = 0x250;
constexpr uint32_t kFb67c1790_SubObj_030 = 0x250; // sub_a10cc0 argument = element + 0x250

// One vector head inside the destroyed prefix.
struct Fb67c1790Vector {
    void* begin;     // +0x00
    void* end;       // +0x08
    void* capacity;  // +0x10
};
static_assert(sizeof(Fb67c1790Vector) == kFb67c1790_VectorStride, "vector head must be 0x18 bytes");
static_assert(offsetof(Fb67c1790Vector, end) == 0x08, "head +0x08 is end");
static_assert(offsetof(Fb67c1790Vector, capacity) == 0x10, "head +0x10 is capacity end");
static_assert(kFb67c1790_FirstHead + kFb67c1790_VectorStride == kFb67c1790_PrefixEnd,
              "field table must end at 0x750");
static_assert(kFb67c1790_LastHead + (kFb67c1790_HeadCount - 1) * kFb67c1790_VectorStride ==
                  kFb67c1790_FirstHead,
              "78 heads cover 0x738..0x0");
static_assert(kFb67c1790_Field_228 + kFb67c1790_VectorStride == 0x240, "field 0x228 cap at 0x238");

// Live state carried into chunk 2/2 at 0x67c2c9c: only rsi (this) is live; the frame
// (rbp/rsp, saved registers, xmm6 at [rbp-0x10]) belongs to chunk 1.
struct ChunkState_67c1790_c01 {
    void* self;  // rsi = BgfxFrameBuilder* this
};
static_assert(sizeof(ChunkState_67c1790_c01) == 0x08, "chunk state is the single live pointer rsi");
static_assert(offsetof(ChunkState_67c1790_c01, self) == 0x00, "self is the first field");

} // namespace framebuilder
} // namespace native
