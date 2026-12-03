#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 5/22: 0x66ec126..0x66ec64c (0x526 bytes) -- Body A prologue + pass 1: clone pass record, resolve pass kind,
// reserve draw-list vector, lock builder, iterate draw-list entries, lookup shared objects via rb-tree,
// dedupe, grow vector, unlock builder, setup pass-2 loop constants.
// See docs/functions/66ea3d0.md section 'Chunk state' and 'Body A'.
// Live-in at 0x66ec126 (from chunk 4 / phase5_dispatch, TSV line 6):
//   r12=desc, r13=builder, rbx=ctx+0x48, r14=ctx+0x30, r15=ctx+0x40, rsi=*ctx, rbp=frame base
//   [rbp+0x16A0]=builder, [rbp+0x16A8]=ctx, [rbp+0x16C0]=desc,
//   [rbp+0x1388]=fogA, [rbp+0x1368]=isAB, [rbp+0x16CF]=f16cf, [rbp+0x1658]=f1658,
//   [rbp+0x16D4]=f16d4, [rbp+0x16D0]=isMode3, [rbp+0x1688]=f1688, [rbp+0x16B0]=descB8,
//   [rbp+0xEF0]=passRecord, [rbp+0xF20]=bindingArray, [rbp+0xF2A]=bindingCount,
//   [rbp+0x1698]=K, [rbp+0xC80]=clonedRec, [rbp+0x1670]=vecResolved,
//   xmm6..xmm15 spilled at [rbp+0x16E0].
// Callees in this range (all lift set, called directly):
//   0xE86B370 sub_e86b370 (clone pass record)
//   0x6722CB0 sub_6722cb0 (RenderChunkFogAlpha builder)
//   0x678D170 sub_678d170 (reserve vector)
//   0xEEC59F0 sub_eec59f0 (_Mtx_lock)
//   0xBC090B0 sub_bc090b0 (binding lookup)
//   0x678D3F0 sub_678d3f0 (grow vector)
//   0xEEC5A10 sub_eec5a10 (_Mtx_unlock)
//   0xF99FFA0 x2 (CFG guard -> sub_eea6040 thunk; modeled as direct vtable calls, not via guard)
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

// Callee headers (already lifted).
#include "client/features/render/native/framebuilder/sub_6722cb0_c00.h" // native::framebuilder::sub_6722cb0

namespace native {
namespace framebuilder {

// Frame slots relative to rbp accessed in this chunk.
constexpr uint64_t kFrame_66ea3d0_c05_materialInst    = 0xEE8; // passRecord_ee8 / material instance
constexpr uint64_t kFrame_66ea3d0_c05_passRecord      = 0xEF0; // pass record pointer
constexpr uint64_t kFrame_66ea3d0_c05_bindingArray    = 0xF20; // binding array pointer
constexpr uint64_t kFrame_66ea3d0_c05_bindingCount    = 0xF2A; // binding count (u16)
constexpr uint64_t kFrame_66ea3d0_c05_clonedRecPrefix = 0xC78; // clonedRec prefix (material instance)
constexpr uint64_t kFrame_66ea3d0_c05_clonedRec       = 0xC80; // std::vector<ResolvedItem> (ptr, size, cap)
constexpr uint64_t kFrame_66ea3d0_c05_clonedRecZero   = 0xCF8; // zero qword after clonedRec
constexpr uint64_t kFrame_66ea3d0_c05_scratchDB8      = 0xDB8; // scratch
constexpr uint64_t kFrame_66ea3d0_c05_scratchE10      = 0xE10; // scratch
constexpr uint64_t kFrame_66ea3d0_c05_scratchF70      = 0xF70; // scratch (kind ptr for binding lookup)
constexpr uint64_t kFrame_66ea3d0_c05_scratch1050     = 0x1050; // scratch for descriptor copy
constexpr uint64_t kFrame_66ea3d0_c05_scratch1210     = 0x1210; // scratch
constexpr uint64_t kFrame_66ea3d0_c05_lockPtr         = 0x1368; // builder+0x2E8 (mutex ptr) -- reused isAB slot
constexpr uint64_t kFrame_66ea3d0_c05_fogA            = 0x1388; // fogA flag
constexpr uint64_t kFrame_66ea3d0_c05_isAB            = 0x1368; // isAB flag (K in {10,11}) -- same slot as lockPtr
constexpr uint64_t kFrame_66ea3d0_c05_f16cf           = 0x16CF; // f16cf flag
constexpr uint64_t kFrame_66ea3d0_c05_f1658           = 0x1658; // f1658 flag / descMat pointer
constexpr uint64_t kFrame_66ea3d0_c05_f16d4           = 0x16D4; // render-state word
constexpr uint64_t kFrame_66ea3d0_c05_isMode3         = 0x16D0; // isMode3 flag (desc[+0xD8]==3)
constexpr uint64_t kFrame_66ea3d0_c05_f1688           = 0x1688; // f1688 = ctx[+0x75]
constexpr uint64_t kFrame_66ea3d0_c05_descB8          = 0x16B0; // desc[+0xB8] / v (kind class)
constexpr uint64_t kFrame_66ea3d0_c05_builder         = 0x16A0; // builder (FrameBuilder*)
constexpr uint64_t kFrame_66ea3d0_c05_ctx             = 0x16A8; // ctx (FrameContext*)
constexpr uint64_t kFrame_66ea3d0_c05_desc            = 0x16C0; // desc (ChunkGeometryDescription*)
constexpr uint64_t kFrame_66ea3d0_c05_vecResolvedPtr  = 0x1670; // vecResolved ptr (data)
constexpr uint64_t kFrame_66ea3d0_c05_vecResolvedEnd  = 0x1678; // vecResolved end (write ptr)
constexpr uint64_t kFrame_66ea3d0_c05_vecResolvedCap  = 0x1680; // vecResolved capacity
constexpr uint64_t kFrame_66ea3d0_c05_scratch1440     = 0x1440; // scratch (n, then modelMat)
constexpr uint64_t kFrame_66ea3d0_c05_scratch1448     = 0x1448; // scratch
constexpr uint64_t kFrame_66ea3d0_c05_scratch1450     = 0x1450; // scratch
constexpr uint64_t kFrame_66ea3d0_c05_scratch1458     = 0x1458; // scratch
constexpr uint64_t kFrame_66ea3d0_c05_drawItemStaging = 0x1650; // draw item staging (passed to sub_6722cb0)
constexpr uint64_t kFrame_66ea3d0_c05_K               = 0x1698; // K (pass kind value)
constexpr uint64_t kFrame_66ea3d0_c05_endPtr          = 0x1690; // loop end pointer (desc[+0x40] + n*0x58)
constexpr uint64_t kFrame_66ea3d0_c05_K_and_flag50    = 0x1690; // K_and_flag50 pair (reused as endPtr)

// Data slots (static data pointers used in thread-local static guards / constant loads).
constexpr uintptr_t kSlot_66ea3d0_c05_tlsIndex        = 0x128767C8; // TLS index (dword)
constexpr uintptr_t kSlot_66ea3d0_c05_eec8060         = 0xEEC8060;  // 1.0f (xmm7, xmm10)
constexpr uintptr_t kSlot_66ea3d0_c05_efd32f0         = 0xEFD32F0;  // {0, 0.0078125} as double (xmm8, xmm11)
constexpr uintptr_t kSlot_66ea3d0_c05_f0a4080         = 0xF0A4080;  // {-0, -0, 0, 0} (xmm9)
constexpr uintptr_t kSlot_66ea3d0_c05_efc13a4         = 0xEFC13A4;  // 8.0f (xmm13)
constexpr uintptr_t kSlot_66ea3d0_c05_f0b8740         = 0xF0B8740;  // {8, 8, 0, 0} (xmm14)

// CFG dispatch slot holding sub_eea6040 thunk (never called directly -- call the vtable function in RAX).
constexpr uintptr_t kSlot_66ea3d0_c05_cfgGuard        = 0xF99FFA0;

// Callee RVAs (lift set).
constexpr uintptr_t kCallee_66ea3d0_c05_e86b370       = 0xE86B370;  // sub_e86b370 (clone pass record)
constexpr uintptr_t kCallee_66ea3d0_c05_6722cb0       = 0x6722CB0;  // sub_6722cb0 (RenderChunkFogAlpha)
constexpr uintptr_t kCallee_66ea3d0_c05_678d170       = 0x678D170;  // sub_678d170 (reserve)
constexpr uintptr_t kCallee_66ea3d0_c05_eec59f0       = 0xEEC59F0;  // sub_eec59f0 (_Mtx_lock)
constexpr uintptr_t kCallee_66ea3d0_c05_bc090b0       = 0xBC090B0;  // sub_bc090b0 (binding lookup)
constexpr uintptr_t kCallee_66ea3d0_c05_678d3f0       = 0x678D3F0;  // sub_678d3f0 (grow)
constexpr uintptr_t kCallee_66ea3d0_c05_eec5a10       = 0xEEC5A10;  // sub_eec5a10 (_Mtx_unlock)

// Next-address constant: chunk ends at 0x66ec64c (exclusive), falls into chunk 6 (body A pass-2 loop at 0x66ec64c).
constexpr uintptr_t kNext_66ea3d0_c05_end             = 0x66EC64C;

// Live state of chunk 5, passed in and out of the step function.
// In:  all registers and frame slots listed as live-in at 0x66ec126.
// Out: registers and frame slots potentially modified by this chunk.
// Non-volatile registers preserved across the whole function: r12, r13, rbx, r14, r15, rsi, rbp.
struct ChunkState_66ea3d0_c05 {
    uintptr_t r12; // +0x00  desc (ChunkGeometryDescription*)
    uintptr_t r13; // +0x08  builder (FrameBuilder*)
    uintptr_t rbx; // +0x10  ctx+0x48
    uintptr_t r14; // +0x18  ctx+0x30
    uintptr_t r15; // +0x20  ctx+0x40
    uintptr_t rsi; // +0x28  *ctx (owner)
    uintptr_t rbp; // +0x30  frame base
};

static_assert(sizeof(ChunkState_66ea3d0_c05) == 0x38, "ChunkState_66ea3d0_c05 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c05, r12) == 0x00, "ChunkState_66ea3d0_c05 r12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c05, r13) == 0x08, "ChunkState_66ea3d0_c05 r13 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c05, rbx) == 0x10, "ChunkState_66ea3d0_c05 rbx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c05, r14) == 0x18, "ChunkState_66ea3d0_c05 r14 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c05, r15) == 0x20, "ChunkState_66ea3d0_c05 r15 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c05, rsi) == 0x28, "ChunkState_66ea3d0_c05 rsi offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c05, rbp) == 0x30, "ChunkState_66ea3d0_c05 rbp offset mismatch");

} // namespace framebuilder
} // namespace native

// Forward declarations for callees (lift set, native symbols) in global native namespace.
namespace native {
void sub_e86b370(void* dst, void* src);                              // 0xE86B370
void sub_6722cb0(void* rcx, void* rdx, void* r8, void* r9);          // 0x6722CB0
void sub_678d170(void* rcx, void* rdx);                              // 0x678D170
void sub_eec59f0(void* rcx);                                         // 0xEEC59F0 (_Mtx_lock)
void sub_bc090b0(void* rcx, void* rdx, void* r8);                    // 0xBC090B0
void sub_678d3f0(void* rcx, void* r8);                               // 0x678D3F0
void sub_eec5a10(void* rcx);                                         // 0xEEC5A10 (_Mtx_unlock)
} // namespace native

// Step function for chunk 5 (body A prologue + pass 1).
// Executes 0x66ec126..0x66ec64c and returns the successor RVA (0x66EC64C).
namespace native {
namespace framebuilder {
static inline uintptr_t sub_66ea3d0_c05_step(ChunkState_66ea3d0_c05& s);
} // namespace framebuilder
} // namespace native
