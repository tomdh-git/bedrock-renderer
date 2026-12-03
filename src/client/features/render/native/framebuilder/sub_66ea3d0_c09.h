#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 9/22: 0x66ed053..0x66ed500 (0x4AD bytes) -- Body A seasons/alpha path.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint64_t kFrame_66ea3d0_c09_passRecord      = 0xEF0;
constexpr uint64_t kFrame_66ea3d0_c09_bindingArray    = 0xF20;
constexpr uint64_t kFrame_66ea3d0_c09_bindingCount    = 0xF2A;
constexpr uint64_t kFrame_66ea3d0_c09_builder         = 0x16A0;
constexpr uint64_t kFrame_66ea3d0_c09_ctx             = 0x16A8;
constexpr uint64_t kFrame_66ea3d0_c09_desc            = 0x16C0;
constexpr uint64_t kFrame_66ea3d0_c09_K              = 0x1698;
constexpr uint64_t kFrame_66ea3d0_c09_fogAlphaBound   = 0x16BE;
constexpr uint64_t kFrame_66ea3d0_c09_fogAlphaSlot   = 0x16BC;
constexpr uint64_t kFrame_66ea3d0_c09_clonedRec      = 0xC80;
constexpr uint64_t kFrame_66ea3d0_c09_vecResolved    = 0x1670;
constexpr uint64_t kFrame_66ea3d0_c09_modelMat       = 0x1440;
constexpr uint64_t kFrame_66ea3d0_c09_drawItemStaging = 0xEA8;
constexpr uint64_t kFrame_66ea3d0_c09_drawlist       = 0xF70;
constexpr uint64_t kFrame_66ea3d0_c09_recPtr         = 0x1120;
constexpr uint64_t kFrame_66ea3d0_c09_shaderBinding  = 0x12E0;
constexpr uint64_t kFrame_66ea3d0_c09_uvScroll       = 0x1390;
constexpr uint64_t kFrame_66ea3d0_c09_fogA           = 0x1388;
constexpr uint64_t kFrame_66ea3d0_c09_f16cf          = 0x16CF;
constexpr uint64_t kFrame_66ea3d0_c09_f1658          = 0x1658;
constexpr uint64_t kFrame_66ea3d0_c09_f16d4          = 0x16D4;
constexpr uint64_t kFrame_66ea3d0_c09_isMode3        = 0x16D0;
constexpr uint64_t kFrame_66ea3d0_c09_f1688          = 0x1688;
constexpr uint64_t kFrame_66ea3d0_c09_descB8         = 0x16B0;
constexpr uint64_t kFrame_66ea3d0_c09_isAB           = 0x1368;

constexpr uintptr_t kCallee_66ea3d0_c09_673cc80       = 0x673CC80;
constexpr uintptr_t kCallee_66ea3d0_c09_67a75d0       = 0x67A75D0;
constexpr uintptr_t kCallee_66ea3d0_c09_678e1d0       = 0x678E1D0;
constexpr uintptr_t kCallee_66ea3d0_c09_67e23f0       = 0x67E23F0;
constexpr uintptr_t kCallee_66ea3d0_c09_678dce0       = 0x678DCE0;
constexpr uintptr_t kCallee_66ea3d0_c09_5aba5c0       = 0x5ABA5C0;
constexpr uintptr_t kCallee_66ea3d0_c09_1ef6f90       = 0x1EF6F90;
constexpr uintptr_t kCallee_66ea3d0_c09_6760a80       = 0x6760A80;
constexpr uintptr_t kCallee_66ea3d0_c09_678f260       = 0x678F260;
constexpr uintptr_t kCallee_66ea3d0_c09_67e23f0b      = 0x67E23F0;
constexpr uintptr_t kCallee_66ea3d0_c09_e935700       = 0xE935700;
constexpr uintptr_t kCallee_66ea3d0_c09_eea6040_slot  = 0xF99FFA0;

constexpr uintptr_t kNext_66ea3d0_c09_end             = 0x66ED500;

struct ChunkState_66ea3d0_c09 {
    uintptr_t r12; // +0x00 desc
    uintptr_t r13; // +0x08 builder
    uintptr_t rbx; // +0x10 ctx+0x48
    uintptr_t r14; // +0x18 ctx+0x30
    uintptr_t r15; // +0x20 ctx+0x40
    uintptr_t rsi; // +0x28 *ctx
    uintptr_t rbp; // +0x30 frame base
    // xmm accumulators
    float xmm12; // +0x38 shiftAccum
    float xmm15x; // +0x3C vec2Accum.x
    float xmm15y; // +0x40 vec2Accum.y
};

static_assert(sizeof(ChunkState_66ea3d0_c09) == 0x44, "ChunkState_66ea3d0_c09 size mismatch");

namespace native {
void sub_673cc80(void* out, void* vec, uint32_t kind, int r9, void* s0, void* s1, uint16_t s2, void* s3, void* s4, uint32_t s5, uint32_t s6);
void sub_67a75d0(void* a, void* b);
void sub_678e1d0(void* a, void* b, void* c, void* d, void* e);
void sub_67e23f0(void* p);
void sub_678dce0(void* a, void* b, void* c);
void sub_5aba5c0(void* framePlus);
void sub_678f260(void* p);
void sub_1ef6f90(void* pool, void* src);
void sub_6760a80(void* pool, void* src);
}
namespace boundary {
void sub_e935700(void* ptr);
}

static inline uintptr_t sub_66ea3d0_c09_step(ChunkState_66ea3d0_c09& s);
} // namespace framebuilder
} // namespace native

namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
