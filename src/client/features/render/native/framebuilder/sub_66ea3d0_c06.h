#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 6/22: 0x66ec64c..0x66eca7c (0x430 bytes) -- body A pass-2 loop (translation matrix, matmul, draw-list builder,
// FogAlpha uniform, draw-item staging, item-packing branches).
// See docs/functions/66ea3d0.md section 'Chunk state' and 'Body A (0x66ec126 ..)'.
// Live-in at 0x66ec64c (from chunk 5 / body_a_prologue_pass1):
//   r12=desc, r13=builder, rbx=ctx+0x48, r14=ctx+0x30, r15=ctx+0x40, rsi=*ctx, rbp=frame base,
//   rdi=current draw-list entry pointer e (loop index), xmm6..xmm15 spilled at [rbp+0x16E0].
//   XMM constants: xmm7=xmm10=1.0f, xmm8=xmm11={0,0.0078125}, xmm9={-0,-0,0,0}, xmm13=8.0f, xmm14={8,8,0,0}.
//   Loop-carried: xmm12 (shift accumulator), xmm15 (vec2 accumulator) -- carried via ChunkState.
// Frame slots: [rbp+0x16A0]=builder, [rbp+0x16A8]=ctx, [rbp+0x16C0]=desc, [rbp+0x1698]=K, [rbp+0x1690]=end ptr,
//   [rbp+0x1388]=fogA, [rbp+0x16BE]=fogAlphaBound, [rbp+0x16BC]=fogAlphaSlot, [rbp+0x16CF]=f16cf,
//   [rbp+0x1658]=f1658/descMat ptr, [rbp+0x1670]=vecResolved, [rbp+0x1440]=modelMat (64B), [rbp+0xEA8]=drawItemStaging,
//   [rbp+0xF70]=drawlist tmp, [rbp+0x1120]=recPtr, [rbp+0x16D0]=isMode3/featureFlag, [rbp+0x16D4]=render-state word.
// Callees in this range (all lift set, called directly):
//   0xAA6580 sub_aa6580 (mat4 multiply) x2, 0x678C4C0 sub_678c4c0 (draw-list builder),
//   0x5679DB0 sub_5679db0 (uniform write) x1, 0x67A75D0 sub_67a75d0 (matrix copy + pass-record fill) x3,
//   0x678E1D0 sub_678e1d0 (geometry+material) x2, 0x67E23F0 sub_67e23f0 (release) x2,
//   0x678E420 sub_678e420 (assemble) x2, 0x678F640 sub_678f640 (ChunkDrawDescriptor pack) x2,
//   0x5ABA5C0 sub_5aba5c0 (thread-local getter) x3, 0x67E1990 sub_67e1990 (copy/hash run) x1,
//   0x67E1660 sub_67e1660 (destroy) x2.
// Indirect (CFG guard via data slot 0xF99FFA0 = sub_EEA6040): real target = vtable[2] of object at global 0x1233E1B0,
//   called with rcx=object, dl=0x4A; result AL stored at [rbp+0x16D0] (feature flag 0x4A query). x2.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (rbp-relative) read/written by this chunk.
constexpr uint64_t kFrame_66ea3d0_c06_builder         = 0x16A0;
constexpr uint64_t kFrame_66ea3d0_c06_ctx             = 0x16A8;
constexpr uint64_t kFrame_66ea3d0_c06_desc            = 0x16C0;
constexpr uint64_t kFrame_66ea3d0_c06_K               = 0x1698;
constexpr uint64_t kFrame_66ea3d0_c06_endPtr          = 0x1690;
constexpr uint64_t kFrame_66ea3d0_c06_fogA            = 0x1388;
constexpr uint64_t kFrame_66ea3d0_c06_fogAlphaBound   = 0x16BE;
constexpr uint64_t kFrame_66ea3d0_c06_fogAlphaSlot    = 0x16BC;
constexpr uint64_t kFrame_66ea3d0_c06_f16cf           = 0x16CF;
constexpr uint64_t kFrame_66ea3d0_c06_f1658           = 0x1658;
constexpr uint64_t kFrame_66ea3d0_c06_vecResolved      = 0x1670;
constexpr uint64_t kFrame_66ea3d0_c06_modelMat         = 0x1440;
constexpr uint64_t kFrame_66ea3d0_c06_drawItemStaging  = 0xEA8;
constexpr uint64_t kFrame_66ea3d0_c06_drawlist         = 0xF70;
constexpr uint64_t kFrame_66ea3d0_c06_recPtr           = 0x1120;
constexpr uint64_t kFrame_66ea3d0_c06_isMode3          = 0x16D0;
constexpr uint64_t kFrame_66ea3d0_c06_renderState      = 0x16D4;
constexpr uint64_t kFrame_66ea3d0_c06_passRecord       = 0xEF0;
constexpr uint64_t kFrame_66ea3d0_c06_materialInst     = 0xEE8;
constexpr uint64_t kFrame_66ea3d0_c06_clonedRec        = 0xC78;
constexpr uint64_t kFrame_66ea3d0_c06_xmm6Spill       = 0x16E0;
constexpr uint64_t kFrame_66ea3d0_c06_kindMask         = 0x1130;
constexpr uint64_t kFrame_66ea3d0_c06_itemIndex        = 0x1140;
constexpr uint64_t kFrame_66ea3d0_c06_startIndex       = 0x11BC;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1390      = 0x1390;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1210      = 0x1210;
constexpr uint64_t kFrame_66ea3d0_c06_scratch11B8      = 0x11B8;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1130      = 0x1130;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1060      = 0x1060;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1008      = 0x1008;
constexpr uint64_t kFrame_66ea3d0_c06_scratchF80       = 0xF80;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1580      = 0x1580;
constexpr uint64_t kFrame_66ea3d0_c06_scratch15D8      = 0x15D8;
constexpr uint64_t kFrame_66ea3d0_c06_scratch15D0      = 0x15D0;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1274      = 0x1274;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1278      = 0x1278;
constexpr uint64_t kFrame_66ea3d0_c06_scratch12B8      = 0x12B8;
constexpr uint64_t kFrame_66ea3d0_c06_scratch10B4      = 0x10B4;
constexpr uint64_t kFrame_66ea3d0_c06_scratch10B8      = 0x10B8;
constexpr uint64_t kFrame_66ea3d0_c06_scratch10F8      = 0x10F8;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1530      = 0x1530;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1420      = 0x1420;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1430      = 0x1430;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1450      = 0x1450;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1454      = 0x1454;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1468      = 0x1468;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1478      = 0x1478;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1650      = 0x1650;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1660      = 0x1660;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1368      = 0x1368;
constexpr uint64_t kFrame_66ea3d0_c06_scratch1370      = 0x1370;

// Callee RVAs (lift set).
constexpr uintptr_t kCallee_66ea3d0_c06_aa6580         = 0xAA6580;  // sub_aa6580 (mat4 multiply)
constexpr uintptr_t kCallee_66ea3d0_c06_678c4c0        = 0x678C4C0; // sub_678c4c0 (draw-list builder)
constexpr uintptr_t kCallee_66ea3d0_c06_5679db0        = 0x5679DB0; // sub_5679db0 (uniform write)
constexpr uintptr_t kCallee_66ea3d0_c06_67a75d0        = 0x67A75D0; // sub_67a75d0 (matrix copy + pass-record fill)
constexpr uintptr_t kCallee_66ea3d0_c06_678e1d0        = 0x678E1D0; // sub_678e1d0 (geometry+material)
constexpr uintptr_t kCallee_66ea3d0_c06_67e23f0        = 0x67E23F0; // sub_67e23f0 (release)
constexpr uintptr_t kCallee_66ea3d0_c06_678e420        = 0x678E420; // sub_678e420 (assemble)
constexpr uintptr_t kCallee_66ea3d0_c06_678f640        = 0x678F640; // sub_678f640 (ChunkDrawDescriptor pack)
constexpr uintptr_t kCallee_66ea3d0_c06_5aba5c0        = 0x5ABA5C0; // sub_5aba5c0 (thread-local getter)
constexpr uintptr_t kCallee_66ea3d0_c06_67e1990        = 0x67E1990; // sub_67e1990 (copy/hash run)
constexpr uintptr_t kCallee_66ea3d0_c06_67e1660        = 0x67E1660; // sub_67e1660 (destroy)
// Indirect (CFG guard) data slot:
constexpr uintptr_t kSlot_66ea3d0_c06_cfgGuard         = 0xF99FFA0; // data slot holding sub_EEA6040 guard; real target = vtable[2] of object at 0x1233E1B0
constexpr uintptr_t kSlot_66ea3d0_c06_featureObj       = 0x1233E1B0; // global object whose vtable[2] is queried with feature id 0x4A

// Next-address constant: chunk ends at 0x66eca7c (exclusive), falls into chunk 7 (body_a_item_emit_main at 0x66eca7c).
constexpr uintptr_t kNext_66ea3d0_c06_end              = 0x66ECA7C;

// Live state of chunk 6, passed in and out of the step function.
// In:  r12=desc, r13=builder, rbx=ctx+0x48, r14=ctx+0x30, r15=ctx+0x40, rsi=*ctx, rbp=frame base, rdi=entry e.
//      xmm6 = *(float4*)[rbp+0x16E0] (spill), xmm7=xmm10=1.0f, xmm8=xmm11={0,0.0078125}, xmm9={-0},
//      xmm12, xmm13=8.0f, xmm14={8,8,0,0}, xmm15 (loop-carried).
// Out: rdi advanced (rdi += 0x58 per entry), xmm12 += 8.0f (on the shift path), xmm15 += xmm14 (on the shift path),
//      frame slots written: [rbp+0x1440..0x147F] (modelMat), [rbp+0xEA8..0xEC0] (drawItemStaging), [rbp+0x1120],
//      [rbp+0x15D8] (u16), [rbp+0x15D0], [rbp+0x1580..], [rbp+0x16D0] (feature flag), [rbp+0x1660..0x1668] (seasons).
struct ChunkState_66ea3d0_c06 {
    uintptr_t r12;        // +0x00  desc (ChunkGeometryDescription*)
    uintptr_t r13;        // +0x08  builder (FrameBuilder*)
    uintptr_t rbx;        // +0x10  ctx+0x48
    uintptr_t r14;        // +0x18  ctx+0x30
    uintptr_t r15;        // +0x20  ctx+0x40
    uintptr_t rsi;        // +0x28  *ctx
    uintptr_t rbp;        // +0x30  frame base
    uintptr_t rdi;        // +0x38  current draw-list entry pointer e
    __m128    xmm12;      // +0x40  shift accumulator (loop-carried)
    __m128    xmm15;      // +0x50  vec2 accumulator (loop-carried)
};

static_assert(sizeof(ChunkState_66ea3d0_c06) == 0x60, "ChunkState_66ea3d0_c06 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, r12)    == 0x00, "ChunkState_66ea3d0_c06 r12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, r13)    == 0x08, "ChunkState_66ea3d0_c06 r13 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, rbx)    == 0x10, "ChunkState_66ea3d0_c06 rbx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, r14)    == 0x18, "ChunkState_66ea3d0_c06 r14 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, r15)    == 0x20, "ChunkState_66ea3d0_c06 r15 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, rsi)    == 0x28, "ChunkState_66ea3d0_c06 rsi offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, rbp)    == 0x30, "ChunkState_66ea3d0_c06 rbp offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, rdi)    == 0x38, "ChunkState_66ea3d0_c06 rdi offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, xmm12)  == 0x40, "ChunkState_66ea3d0_c06 xmm12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c06, xmm15)  == 0x50, "ChunkState_66ea3d0_c06 xmm15 offset mismatch");

// Lifted callees (forward-declared with their native symbols).
namespace native {
void* sub_aa6580(void* dst, void* A, void* B);            // 0xAA6580 (mat4 multiply: dst = A * B)
void  sub_678c4c0(void* drawlist, void* ctx, uint8_t fogA, void* passRecord, void* entry); // 0x678C4C0
void  sub_5679db0(void* passRecord, void* slot, void* value); // 0x5679DB0 (uniform write)
void  sub_67a75d0(void* staging, void* drawlist);          // 0x67A75D0
void  sub_678e1d0(void* f70, void* r1210, void* r11b8, void* r1130, void* r1390); // 0x678E1D0
void  sub_67e23f0(void* r1130);                           // 0x67E23F0 (release)
void  sub_678e420(void* modelMat, void* r1060, void* r1008, void* rF80, void* f70); // 0x678E420
void  sub_678f640(void* modelMat, void* r1050, void* rFF8, void* drawlist); // 0x678F640
void* sub_5aba5c0(void* passPlus9d0);                      // 0x5ABA5C0 (thread-local getter)
void  sub_67e1990(void* r1530, void* r1440, void* r1390); // 0x67E1990 (copy/hash run)
void  sub_67e1660(void* ptr);                              // 0x67E1660 (destroy)
} // namespace native

// Step function for chunk 6 (body A pass-2 loop). Executes 0x66ec64c..0x66eca7c and returns the successor RVA.
static inline uintptr_t sub_66ea3d0_c06_step(ChunkState_66ea3d0_c06& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc, void return).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
