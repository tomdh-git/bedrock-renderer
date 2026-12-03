#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), chunk 04.
// Range [0x66ebc51, 0x66ec126), size 0x4D5 bytes -- Phase 5: dispatch to variant bodies.
// See docs/data/native_chunks/66ea3d0.tsv line 5 (phase5_dispatch).
// Live-in at 0x66ebc51 (TSV line 5):
//   r12=desc, r13=builder, rbx=ctx+0x48, r14=ctx+0x30, r15=ctx+0x40, rsi=*ctx, rbp=frame base
//   [rbp+0x16A0]=builder, [rbp+0x16A8]=ctx, [rbp+0x16C0]=desc,
//   [rbp+0x1388]=fogA, [rbp+0x1368]=isAB, [rbp+0x16CF]=f16cf, [rbp+0x1658]=f1658,
//   [rbp+0x16D4]=f16d4, [rbp+0x16D0]=isMode3, [rbp+0x1688]=f1688, [rbp+0x16B0]=descB8,
//   [rbp+0xEF0]=passRecord, [rbp+0xF20]=bindingArray, [rbp+0xF2A]=bindingCount,
//   xmm6-15@rbp+0x16e0
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

// Callee headers (already lifted).
#include "client/features/render/native/framebuilder/sub_678c4c0.h"   // native::helpers::sub_678c4c0
#include "client/features/render/native/framebuilder/sub_6722cb0_c00.h" // native::framebuilder::sub_6722cb0

namespace native {
namespace framebuilder {

// Frame slots relative to rbp accessed in this chunk.
constexpr uint64_t kFrame_66ea3d0_c04_f16cf       = 0x16CF; // f16cf flag
constexpr uint64_t kFrame_66ea3d0_c04_f1688       = 0x1688; // f1688 = ctx[+0x75] (mode selector)
constexpr uint64_t kFrame_66ea3d0_c04_scratch1370 = 0x1370; // scratch ptr (arg slot)
constexpr uint64_t kFrame_66ea3d0_c04_scratch168F = 0x168F; // scratch ptr (arg slot)
constexpr uint64_t kFrame_66ea3d0_c04_scratch111F = 0x111F; // scratch ptr (arg slot)
constexpr uint64_t kFrame_66ea3d0_c04_scratch1378 = 0x1378; // scratch ptr (arg slot)
constexpr uint64_t kFrame_66ea3d0_c04_scratch1380 = 0x1380; // scratch ptr (arg slot)
constexpr uint64_t kFrame_66ea3d0_c04_K           = 0x1698; // K (pass kind value)
constexpr uint64_t kFrame_66ea3d0_c04_K_and_flag50 = 0x1690; // K_and_flag50 pair
constexpr uint64_t kFrame_66ea3d0_c04_scratch1440 = 0x1440; // scratch / material ptr
constexpr uint64_t kFrame_66ea3d0_c04_slotF70     = 0xF70;  // binding slot pointer/value
constexpr uint64_t kFrame_66ea3d0_c04_slotF78     = 0xF78;  // pointer (binding record)
constexpr uint64_t kFrame_66ea3d0_c04_bindingArray = 0xF20; // binding array pointer
constexpr uint64_t kFrame_66ea3d0_c04_bindingCount = 0xF2A; // binding count (u16)
constexpr uint64_t kFrame_66ea3d0_c04_f1658       = 0x1658; // f1658 flag
constexpr uint64_t kFrame_66ea3d0_c04_scratch1410 = 0x1410; // scratch ptr
constexpr uint64_t kFrame_66ea3d0_c04_scratch1418 = 0x1418; // scratch ptr
constexpr uint64_t kFrame_66ea3d0_c04_scratch1650 = 0x1650; // scratch ptr
constexpr uint64_t kFrame_66ea3d0_c04_fogA        = 0x1388; // fogA flag
constexpr uint64_t kFrame_66ea3d0_c04_fogAlphaSlot = 0x16BC; // fogAlphaSlot (u16)
constexpr uint64_t kFrame_66ea3d0_c04_fogAlphaBound = 0x16BE; // fogAlphaBound (byte)
constexpr uint64_t kFrame_66ea3d0_c04_passRecord   = 0xEF0; // pass record pointer

// Data slots (static data pointers used in thread-local static guards).
constexpr uintptr_t kData_66ea3d0_c04_129FB1E8 = 0x129FB1E8ull;
constexpr uintptr_t kData_66ea3d0_c04_129FB1E0 = 0x129FB1E0ull;
constexpr uintptr_t kData_66ea3d0_c04_129FB208 = 0x129FB208ull;
constexpr uintptr_t kData_66ea3d0_c04_129FB200 = 0x129FB200ull;
constexpr uintptr_t kData_66ea3d0_c04_129FB228 = 0x129FB228ull;
constexpr uintptr_t kData_66ea3d0_c04_129FB220 = 0x129FB220ull;
constexpr uintptr_t kData_66ea3d0_c04_129FB388 = 0x129FB388ull;
constexpr uintptr_t kData_66ea3d0_c04_129FB380 = 0x129FB380ull;
constexpr uintptr_t kSlot_66ea3d0_c04_tlsIndex  = 0x128767C8ull; // TLS index (dword)

// CFG dispatch slot holding sub_eea6040 thunk (never called directly -- call the RAX pointer).
constexpr uintptr_t kSlot_66ea3d0_c04_eea6040 = 0xF99FFA0ull;

// Callee RVAs (lift set, forward-declared below unless already declared in an included header).
constexpr uintptr_t kCallee_66ea3d0_c04_67762e0 = 0x67762E0ull;
constexpr uintptr_t kCallee_66ea3d0_c04_670b6e0 = 0x670B6E0ull;
constexpr uintptr_t kCallee_66ea3d0_c04_678d170 = 0x678D170ull;
constexpr uintptr_t kCallee_66ea3d0_c04_eec59f0 = 0xEEC59F0ull;
constexpr uintptr_t kCallee_66ea3d0_c04_bc090b0 = 0xBC090B0ull;
constexpr uintptr_t kCallee_66ea3d0_c04_678d3f0 = 0x678D3F0ull;
constexpr uintptr_t kCallee_66ea3d0_c04_eec5a10 = 0xEEC5A10ull;
constexpr uintptr_t kCallee_66ea3d0_c04_5679db0 = 0x5679DB0ull;

// Next-address constant: chunk ends at 0x66ec126 (exclusive), falls into chunk 5.
constexpr uintptr_t kNext_66ea3d0_c04_end = 0x66EC126ull;

// Live state of chunk 4, passed in and out of the step function.
// In:  all registers and frame slots listed as live-in at 0x66ebc51.
// Out: registers and frame slots potentially modified by this chunk.
struct ChunkState_66ea3d0_c04 {
    uintptr_t r12; // +0x00  desc (ChunkGeometryDescription*)
    uintptr_t r13; // +0x08  builder (FrameBuilder*)
    uintptr_t rbx; // +0x10  ctx+0x48
    uintptr_t r14; // +0x18  ctx+0x30
    uintptr_t r15; // +0x20  ctx+0x40
    uintptr_t rsi; // +0x28  *ctx (owner)
    uintptr_t rbp; // +0x30  frame base
};

static_assert(sizeof(ChunkState_66ea3d0_c04) == 0x38, "ChunkState_66ea3d0_c04 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c04, r12) == 0x00, "ChunkState_66ea3d0_c04 r12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c04, r13) == 0x08, "ChunkState_66ea3d0_c04 r13 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c04, rbx) == 0x10, "ChunkState_66ea3d0_c04 rbx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c04, r14) == 0x18, "ChunkState_66ea3d0_c04 r14 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c04, r15) == 0x20, "ChunkState_66ea3d0_c04 r15 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c04, rsi) == 0x28, "ChunkState_66ea3d0_c04 rsi offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c04, rbp) == 0x30, "ChunkState_66ea3d0_c04 rbp offset mismatch");

// Forward declarations for callees not yet lifted (lift set, native symbols).
namespace native {
void* sub_67762e0(void* rcx, void* rdx, void* r8, void* r9);   // 0x67762E0
void* sub_670b6e0(void* rcx, void* rdx, void* r8, void* r9);   // 0x670B6E0
void* sub_678d170(void* rcx, void* rdx);                        // 0x678D170
void* sub_eec59f0(void* rcx);                                   // 0xEEC59F0 (_Mtx_lock)
void* sub_bc090b0(void* rcx, void* rdx, void* r8);              // 0xBC090B0
void* sub_678d3f0(void* rcx, void* r8);                         // 0x678D3F0
void* sub_eec5a10(void* rcx, void* rdx);                        // 0xEEC5A10 (_Mtx_unlock)
void* sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);    // 0x5679DB0 (uniform write)
} // namespace native

// Step function for chunk 4 (phase5_dispatch).
// Executes 0x66ebc51..0x66ec126 and returns the successor RVA (0x66ec126, start of chunk 5).
static inline uintptr_t sub_66ea3d0_c04_step(ChunkState_66ea3d0_c04& s);

} // namespace framebuilder
} // namespace native
