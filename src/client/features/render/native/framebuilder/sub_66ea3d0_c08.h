#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 9/22: 0x66ed053..0x66ed500 (0x4AD bytes) -- Body A seasons/alpha path.
// Live-in at 0x66ed053 (from chunk 8):
//   r12 = desc, r13 = builder, rbx = ctx+0x48, r14 = ctx+0x30, r15 = ctx+0x40, rsi = *ctx, rbp = frame base.
//   Frame slots: [rbp+0x16A0]=builder, [rbp+0x16A8]=ctx, [rbp+0x16C0]=desc,
//   [rbp+0xEF0]=passRecord, [rbp+0xF20]=bindingArray, [rbp+0xF2A]=bindingCount,
//   [rbp+0x1698]=K, [rbp+0x16BE]=fogAlphaBound, [rbp+0x16BC]=fogAlphaSlot,
//   [rbp+0xC80]=clonedRec, [rbp+0x1670]=vecResolved, [rbp+0x1440]=modelMat,
//   [rbp+0xEA8]=drawItemStaging, [rbp+0xF70]=drawlist, [rbp+0x1120]=recPtr,
//   [rbp+0x12E0]=shaderBinding, [rbp+0x1390]=uvScroll,
//   xmm12=shiftAccum, xmm15=vec2Accum, xmm6-15@rbp+0x16E0.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (RBP-relative) used in chunk 0x66ed053..0x66ed500.
constexpr uintptr_t kFrame_66ea3d0_c08_scratch12E0 = 0x12E0;   // shader-binding out block
constexpr uintptr_t kFrame_66ea3d0_c08_scratch1390 = 0x1390;   // uvScroll out (shared_ptr pair)
constexpr uintptr_t kFrame_66ea3d0_c08_scratch13A0 = 0x13A0;   // shader binding entry
constexpr uintptr_t kFrame_66ea3d0_c08_scratch1410 = 0x1410;   // uvScroll vec2 (low 64 bits)
constexpr uintptr_t kFrame_66ea3d0_c08_scratch1418 = 0x1418;   // uvScroll float z
constexpr uintptr_t kFrame_66ea3d0_c08_scratch1440 = 0x1440;   // model matrix
constexpr uintptr_t kFrame_66ea3d0_c08_stagingEA8 = 0xEA8;     // draw-item staging
constexpr uintptr_t kFrame_66ea3d0_c08_kindMask1130 = 0x1130;  // kind mask word
constexpr uintptr_t kFrame_66ea3d0_c08_drawlistF70 = 0xF70;    // drawlist base
constexpr uintptr_t kFrame_66ea3d0_c08_scratch11B8 = 0x11B8;   // geometry scratch
constexpr uintptr_t kFrame_66ea3d0_c08_stateEntry15E8 = 0x15E8;// per-item state entry
constexpr uintptr_t kFrame_66ea3d0_c08_itemIndex1140 = 0x1140; // item index (u16)
constexpr uintptr_t kFrame_66ea3d0_c08_u16_1640 = 0x1640;      // u16 value
constexpr uintptr_t kFrame_66ea3d0_c08_modeFlag16D0 = 0x16D0;  // mode/flag byte
constexpr uintptr_t kFrame_66ea3d0_c08_f16d4_16D4 = 0x16D4;    // f16d4 u16
constexpr uintptr_t kFrame_66ea3d0_c08_descB8_16B0 = 0x16B0;   // desc[+0xB8] mode byte
constexpr uintptr_t kFrame_66ea3d0_c08_descSlot_16C0 = 0x16C0; // desc pointer slot
constexpr uintptr_t kFrame_66ea3d0_c08_ctxSlot_16A8 = 0x16A8;  // ctx pointer slot

// Next-address constant: chunk ends at 0x66ed500, falls into chunk 10 (body_a_pool_pushes).
constexpr uintptr_t kNext_66ea3d0_c08_end = 0x66ED500;

// Live state of chunk 9, passed in and out of the step function.
struct ChunkState_66ea3d0_c08 {
    uintptr_t rbp;    // +0x00  frame base
    uintptr_t r12;    // +0x08  desc
    uintptr_t r13;    // +0x10  builder
    uintptr_t r14;    // +0x18  ctx+0x30 (also entry source ptr)
    uintptr_t r15;    // +0x20  ctx+0x40 (reassigned locally)
    uintptr_t rsi;    // +0x28  *ctx
    float xmm12;      // +0x38  shiftAccum
    float xmm15x;     // +0x3C  vec2Accum.x
    float xmm15y;     // +0x40  vec2Accum.y
};

static_assert(sizeof(ChunkState_66ea3d0_c08) == 0x40, "ChunkState size");

static inline uintptr_t sub_66ea3d0_c08_step(ChunkState_66ea3d0_c08& s);

// Boundary callees (via data slot [0xF99FFA0] = CFG guard, target is RAX pointer, never sub_eea6040).
namespace boundary {
} // namespace boundary

// Lifted callees (forward-declared with their native symbols).
namespace native {
void sub_673cc80(void* out, void* vec, uint32_t kind, int r9, void* s0, void* s1,
                 uint16_t s2, void* s3, void* s4, uint32_t s5, uint32_t s6);    // 0x673CC80
void sub_67a75d0(void* a, void* b);                                            // 0x67A75D0
void sub_678e1d0(void* a, void* b, void* c, void* d, void* e);                 // 0x678E1D0
void sub_67e23f0(void* rcx);                                                   // 0x67E23F0
void sub_678dce0(void* a, void* b, void* c, void* d, void* e, void* f);        // 0x678DCE0
void* sub_5aba5c0(void* rcx);                                                  // 0x5ABA5C0
void sub_1ef6f90(void* pool, void* src);                                       // 0x1EF6F90
void sub_6760a80(void* self, void* end, void* src);                            // 0x6760A80
} // namespace native

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
