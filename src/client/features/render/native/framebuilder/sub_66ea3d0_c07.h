#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 7/22: 0x66eca7c..0x66ed053 (0x5D7 bytes) -- body A item emit main path (thread-local getter, zero 12 slots,
// feature flag 0x4A query, u16 pool push; flag al!=0 branch with kind==2 && r12b: sub_67a75d0, sub_678f640,
// descriptor copy, second pool push; seasons/alpha paths kind 9/5 shared_ptr; 0x66ecd2d vec2/float for geometry;
// then seasons path: sub_673cc80, shared_ptr copies, UV scroll, same item recipe, sub_678dce0, pool pushes).
// See docs/functions/66ea3d0.md section 'Chunk state' and 'Body A continued 0x66eca7c..0x66ed053'.
// Live-in at 0x66eca7c (from chunk 6 / body_a_pass2_loop):
//   r12=desc, r13=builder, rbx=ctx+0x48, r14=ctx+0x30, r15=ctx+0x40, rsi=*ctx, rbp=frame base,
//   rdi=current draw-list entry pointer e (loop index), xmm6..xmm15 spilled at [rbp+0x16E0].
//   Loop-carried: xmm12 (shift accumulator), xmm15 (vec2 accumulator) -- carried via ChunkState.
// Frame slots read/written by this chunk:
//   [rbp+0x16A0]=builder, [rbp+0x16A8]=ctx, [rbp+0x16C0]=desc, [rbp+0x1698]=K,
//   [rbp+0x16BE]=fogAlphaBound, [rbp+0x16BC]=fogAlphaSlot, [rbp+0x16CF]=f16cf,
//   [rbp+0x16D0]=featureFlag0x4A, [rbp+0x16D4]=renderStateWord, [rbp+0x16BE]=fogAlphaBound,
//   [rbp+0xEF0]=passRecord, [rbp+0xEE8]=materialInst, [rbp+0xF70]=drawlist tmp,
//   [rbp+0x1120]=recPtr, [rbp+0xEA8]=drawItemStaging, [rbp+0x1130]=kindMask,
//   [rbp+0x1140]=itemIndex, [rbp+0x115C]=?, [rbp+0x11BC]=startIndex,
//   [rbp+0x1370]=seasonsVec4a, [rbp+0x1390]=scratchVec2Float, [rbp+0x1410]=uvScroll,
//   [rbp+0x1420..0x1430]=sharedPtr, [rbp+0x1660..0x1668]=seasonsPtr,
//   [rbp+0x1578..]=descriptor copy staging, [rbp+0x15D0/0x15D8]=u16 pool indices,
//   [rbp+0x15E8..]=item staging, [rbp+0x12E0..]=shaderBindingBlock.
// Callees in this range (all lift set, called directly):
//   0x5ABA5C0 sub_5aba5c0 (thread-local getter) x3,
//   0x67A75D0 sub_67a75d0 (matrix copy + pass-record fill) x4,
//   0x678F640 sub_678f640 (ChunkDrawDescriptor pack) x2,
//   0x678E1D0 sub_678e1d0 (geometry+material) x2,
//   0x67E23F0 sub_67e23f0 (release) x2,
//   0x678E420 sub_678e420 (assemble) x1,
//   0x67E1990 sub_67e1990 (copy/hash run) x1,
//   0x67E1660 sub_67e1660 (destroy) x2,
//   0x673CC80 sub_673cc80 (shader binding block) x1,
//   0x678DCE0 sub_678dce0 (item assemble) x1,
//   0x1EF6F90 sub_1ef6f90 (pool realloc) x1,
//   0x6760A80 sub_6760a80 (pool push slow) x1.
// Indirect (CFG guard via data slot 0xF99FFA0 = sub_EEA6040): real target = vtable[2] of object at global 0x1233E1B0,
//   called with rcx=object, dl=0x4A; result AL stored at [rbp+0x16D0] (feature flag 0x4A query). x3.
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (rbp-relative) read/written by this chunk.
constexpr uint64_t kFrame_66ea3d0_c07_builder         = 0x16A0;
constexpr uint64_t kFrame_66ea3d0_c07_ctx             = 0x16A8;
constexpr uint64_t kFrame_66ea3d0_c07_desc            = 0x16C0;
constexpr uint64_t kFrame_66ea3d0_c07_K               = 0x1698;
constexpr uint64_t kFrame_66ea3d0_c07_fogAlphaBound   = 0x16BE;
constexpr uint64_t kFrame_66ea3d0_c07_fogAlphaSlot    = 0x16BC;
constexpr uint64_t kFrame_66ea3d0_c07_f16cf           = 0x16CF;
constexpr uint64_t kFrame_66ea3d0_c07_featureFlag     = 0x16D0; // isMode3/featureFlag0x4A
constexpr uint64_t kFrame_66ea3d0_c07_renderState     = 0x16D4;
constexpr uint64_t kFrame_66ea3d0_c07_passRecord      = 0xEF0;
constexpr uint64_t kFrame_66ea3d0_c07_materialInst    = 0xEE8;
constexpr uint64_t kFrame_66ea3d0_c07_drawlist        = 0xF70;
constexpr uint64_t kFrame_66ea3d0_c07_recPtr          = 0x1120;
constexpr uint64_t kFrame_66ea3d0_c07_drawItemStaging = 0xEA8;
constexpr uint64_t kFrame_66ea3d0_c07_kindMask        = 0x1130;
constexpr uint64_t kFrame_66ea3d0_c07_itemIndex       = 0x1140;
constexpr uint64_t kFrame_66ea3d0_c07_scratch115C     = 0x115C;
constexpr uint64_t kFrame_66ea3d0_c07_startIndex      = 0x11BC;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1370     = 0x1370;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1390     = 0x1390;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1410     = 0x1410;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1420     = 0x1420;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1430     = 0x1430;
constexpr uint64_t kFrame_66ea3d0_c07_modelMat        = 0x1440;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1660     = 0x1660;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1578     = 0x1578;
constexpr uint64_t kFrame_66ea3d0_c07_scratch158C     = 0x158C;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1580     = 0x1580;
constexpr uint64_t kFrame_66ea3d0_c07_scratch15D0     = 0x15D0;
constexpr uint64_t kFrame_66ea3d0_c07_scratch15D8     = 0x15D8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch15E8     = 0x15E8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch12E0     = 0x12E0;
constexpr uint64_t kFrame_66ea3d0_c07_xmm6Spill       = 0x16E0;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1050     = 0x1050;
constexpr uint64_t kFrame_66ea3d0_c07_scratchFF8      = 0xFF8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1210     = 0x1210;
constexpr uint64_t kFrame_66ea3d0_c07_scratch11B8     = 0x11B8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1060     = 0x1060;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1008     = 0x1008;
constexpr uint64_t kFrame_66ea3d0_c07_scratchF80      = 0xF80;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1274     = 0x1274;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1278     = 0x1278;
constexpr uint64_t kFrame_66ea3d0_c07_scratch12B8     = 0x12B8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch10B4     = 0x10B4;
constexpr uint64_t kFrame_66ea3d0_c07_scratch10B8     = 0x10B8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch10F8     = 0x10F8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch10C4     = 0x10C4;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1108     = 0x1108;
constexpr uint64_t kFrame_66ea3d0_c07_scratch13A0     = 0x13A0;
constexpr uint64_t kFrame_66ea3d0_c07_scratch13B8     = 0x13B8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch13C8     = 0x13C8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch13D8     = 0x13D8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch13E8     = 0x13E8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch14D8     = 0x14D8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1450     = 0x1450;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1530     = 0x1530;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1640     = 0x1640;
constexpr uint64_t kFrame_66ea3d0_c07_scratch15FC     = 0x15FC;
constexpr uint64_t kFrame_66ea3d0_c07_scratch1600     = 0x1600;
constexpr uint64_t kFrame_66ea3d0_c07_scratch750      = 0x750;
constexpr uint64_t kFrame_66ea3d0_c07_scratch758      = 0x758;
constexpr uint64_t kFrame_66ea3d0_c07_scratch858      = 0x858;
constexpr uint64_t kFrame_66ea3d0_c07_scratch8A0      = 0x8A0;
constexpr uint64_t kFrame_66ea3d0_c07_scratch8A8      = 0x8A8;
constexpr uint64_t kFrame_66ea3d0_c07_scratch8B0      = 0x8B0;

// Callee RVAs (lift set).
constexpr uintptr_t kCallee_66ea3d0_c07_5aba5c0       = 0x5ABA5C0; // sub_5aba5c0 (thread-local getter)
constexpr uintptr_t kCallee_66ea3d0_c07_67a75d0       = 0x67A75D0; // sub_67a75d0 (matrix copy + pass-record fill)
constexpr uintptr_t kCallee_66ea3d0_c07_678f640       = 0x678F640; // sub_678f640 (ChunkDrawDescriptor pack)
constexpr uintptr_t kCallee_66ea3d0_c07_678e1d0       = 0x678E1D0; // sub_678e1d0 (geometry+material)
constexpr uintptr_t kCallee_66ea3d0_c07_67e23f0       = 0x67E23F0; // sub_67e23f0 (release)
constexpr uintptr_t kCallee_66ea3d0_c07_678e420       = 0x678E420; // sub_678e420 (assemble)
constexpr uintptr_t kCallee_66ea3d0_c07_67e1990       = 0x67E1990; // sub_67e1990 (copy/hash run)
constexpr uintptr_t kCallee_66ea3d0_c07_67e1660       = 0x67E1660; // sub_67e1660 (destroy)
constexpr uintptr_t kCallee_66ea3d0_c07_673cc80       = 0x673CC80; // sub_673cc80 (shader binding block)
constexpr uintptr_t kCallee_66ea3d0_c07_678dce0       = 0x678DCE0; // sub_678dce0 (item assemble)
constexpr uintptr_t kCallee_66ea3d0_c07_1ef6f90       = 0x1EF6F90; // sub_1ef6f90 (pool realloc)
constexpr uintptr_t kCallee_66ea3d0_c07_6760a80       = 0x6760A80; // sub_6760a80 (pool push slow)

// Indirect (CFG guard) data slots.
constexpr uintptr_t kSlot_66ea3d0_c07_cfgGuard        = 0xF99FFA0; // data slot holding sub_EEA6040 guard; real target = vtable[2] of object at 0x1233E1B0
constexpr uintptr_t kSlot_66ea3d0_c07_featureObj      = 0x1233E1B0; // global object whose vtable[2] is queried with feature id 0x4A

// Next-address constant: chunk ends at 0x66ed053 (exclusive), falls into chunk 8 (body_a_seasons_continue at 0x66ed053).
constexpr uintptr_t kNext_66ea3d0_c07_end              = 0x66ED053;

// Live state of chunk 7, passed in and out of the step function.
// In:  r12=desc, r13=builder, rbx=ctx+0x48, r14=ctx+0x30, r15=ctx+0x40, rsi=*ctx, rbp=frame base, rdi=entry e.
//      xmm6 = *(float4*)[rbp+0x16E0] (spill), xmm12 (shift accumulator), xmm15 (vec2 accumulator).
// Out: rdi advanced (rdi += 0x58 per entry -- handled by caller), xmm12, xmm15 updated (shift paths),
//      frame slots written extensively (see disassembly), r12/r13/rbx/r14/r15/rsi/rbp preserved.
struct ChunkState_66ea3d0_c07 {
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

static_assert(sizeof(ChunkState_66ea3d0_c07) == 0x60, "ChunkState_66ea3d0_c07 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, r12)    == 0x00, "ChunkState_66ea3d0_c07 r12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, r13)    == 0x08, "ChunkState_66ea3d0_c07 r13 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, rbx)    == 0x10, "ChunkState_66ea3d0_c07 rbx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, r14)    == 0x18, "ChunkState_66ea3d0_c07 r14 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, r15)    == 0x20, "ChunkState_66ea3d0_c07 r15 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, rsi)    == 0x28, "ChunkState_66ea3d0_c07 rsi offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, rbp)    == 0x30, "ChunkState_66ea3d0_c07 rbp offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, rdi)    == 0x38, "ChunkState_66ea3d0_c07 rdi offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, xmm12)  == 0x40, "ChunkState_66ea3d0_c07 xmm12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c07, xmm15)  == 0x50, "ChunkState_66ea3d0_c07 xmm15 offset mismatch");

// Lifted callees (forward-declared with their native symbols).
namespace native {
void* sub_5aba5c0(void* passPlus9d0);                                   // 0x5ABA5C0 (thread-local getter)
void  sub_67a75d0(void* staging, void* drawlist);                       // 0x67A75D0 (matrix copy + pass-record fill)
void  sub_678f640(void* modelMat, void* r1050, void* rFF8, void* drawlist); // 0x678F640 (ChunkDrawDescriptor pack)
void  sub_678e1d0(void* f70, void* r1210, void* r11b8, void* r1130, void* r1390); // 0x678E1D0 (geometry+material)
void  sub_67e23f0(void* r1130);                                         // 0x67E23F0 (release)
void  sub_678e420(void* modelMat, void* r1060, void* r1008, void* rF80, void* f70); // 0x678E420 (assemble)
void  sub_67e1990(void* r1530, void* r1440, void* r1390);               // 0x67E1990 (copy/hash run)
void  sub_67e1660(void* ptr);                                           // 0x67E1660 (destroy)
void  sub_673cc80(void* out, void* r1420, uint32_t r8d, uint64_t r9, void* stack20, void* stack28, void* stack30, void* stack38, void* stack40, void* stack48); // 0x673CC80 (shader binding block)
void  sub_678dce0(void* modelMat, void* rF70, void* r1390);             // 0x678DCE0 (item assemble)
void  sub_1ef6f90(void* poolBase, void* indexPtr);                      // 0x1EF6F90 (pool realloc)
void  sub_6760a80(void* poolBase, void* itemPtr);                       // 0x6760A80 (pool push slow)
} // namespace native

// Step function for chunk 7 (body A item emit main). Executes 0x66eca7c..0x66ed053 and returns the successor RVA.
static inline uintptr_t sub_66ea3d0_c07_step(ChunkState_66ea3d0_c07& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc, void return).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
