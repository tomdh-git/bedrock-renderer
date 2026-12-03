#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 1/11: 0x66ea3d0..0x66ea7fb (0x42B bytes) -- prologue + Phase 0 (registry owner stamp) + Phase 1 (pass-kind predicates).
// See docs/functions/66ea3d0.md section 'Chunk state' and 'Phase 0' / 'Phase 1'.
// Live-in at 0x66ea3d0 (function entry):
//   rcx = builder (FrameBuilder*), rdx = per-frame context (FrameContext*), r8 = description (ChunkGeometryDescription*)
//   Saved: r13 = builder, r12 = desc, rbx = ctx+0x48, r14 = ctx+0x30, r15 = ctx+0x40, rsi = *ctx, rbp = frame base (rsp+0x80 after prologue).
//   Frame slots: [rbp+0x16A0]=builder, [rbp+0x16A8]=ctx, [rbp+0x16C0]=desc,
//   [rbp+0x1388]=fogA, [rbp+0x1368]=isAB, [rbp+0x16CF]=f16cf, [rbp+0x1658]=f1658,
//   [rbp+0x16D4]=f16d4, [rbp+0x16D0]=isMode3, [rbp+0x1688]=f1688, [rbp+0x16B0]=descB8,
//   [rbp+0x1698]=K/mode, [rbp+0x1690]=K_and_flag50, [rbp+0x16D8]=cookie, [rbp+0x12D0]=xmm0 zero.
// Callees in this range:
//   0xE9E7970 (sub_e9e7970, boundary: crt stack probe) at 0x66ea3e1
//   0xEEC58F0 (sub_eec58f0, UNRESOLVED -- not in lift set or boundary) at 0x66ea4a3
//   0xA784C0 (sub_a784c0, lift set: registry stamp) x3 at 0x66ea530/0x66ea547/0x66ea55e
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots read/written by this chunk, relative to rbp (rbp = rsp+0x80 after the 0x1808-byte prologue at 0x66ea3e9).
constexpr uint64_t kFrame_66ea3d0_c00_cookie        = 0x16D8; // stack cookie/guard (0xFFFFFFFFFFFFFFFE)
constexpr uint64_t kFrame_66ea3d0_c00_d00           = 0xD00;  // vtable-like constant (rip+0x8bd4a70)
constexpr uint64_t kFrame_66ea3d0_c00_d20           = 0xD20;  // registry stamp flag (0 then 1)
constexpr uint64_t kFrame_66ea3d0_c00_d08           = 0xD08;  // saved rbx (ctx+0x48)
constexpr uint64_t kFrame_66ea3d0_c00_d10           = 0xD10;  // saved r14 (ctx+0x30)
constexpr uint64_t kFrame_66ea3d0_c00_d18           = 0xD18;  // saved r15 (ctx+0x40)
constexpr uint64_t kFrame_66ea3d0_c00_builder       = 0x16A0; // FrameBuilder*
constexpr uint64_t kFrame_66ea3d0_c00_ctx           = 0x16A8; // FrameContext*
constexpr uint64_t kFrame_66ea3d0_c00_desc          = 0x16C0; // ChunkGeometryDescription*
constexpr uint64_t kFrame_66ea3d0_c00_descB8        = 0x16B0; // desc[+0xB8] mode selector
constexpr uint64_t kFrame_66ea3d0_c00_K             = 0x1698; // K (pass kind value) / mode
constexpr uint64_t kFrame_66ea3d0_c00_K_and_flag50  = 0x1690; // K_and_flag50 pair
constexpr uint64_t kFrame_66ea3d0_c00_f16d4         = 0x16D4; // f16d4 flag / render-state word
constexpr uint64_t kFrame_66ea3d0_c00_f1688         = 0x1688; // f1688 = ctx[+0x75]
constexpr uint64_t kFrame_66ea3d0_c00_isMode3       = 0x16D0; // isMode3 flag (desc[+0xD8]==3)
constexpr uint64_t kFrame_66ea3d0_c00_fogA          = 0x1388; // fogA flag (K in {5,9})
constexpr uint64_t kFrame_66ea3d0_c00_isAB          = 0x1368; // isAB flag (K in {10,11})
constexpr uint64_t kFrame_66ea3d0_c00_f16cf         = 0x16CF; // f16cf flag
constexpr uint64_t kFrame_66ea3d0_c00_f1658         = 0x1658; // f1658 flag
constexpr uint64_t kFrame_66ea3d0_c00_xmmZero       = 0x12D0; // xmm0 zero store

// Game data slots (TLS and static data) touched in this chunk.
constexpr uintptr_t kSlot_66ea3d0_c00_state        = 0x128CC420; // state dword
constexpr uintptr_t kSlot_66ea3d0_c00_tlsIndex     = 0x128767C8; // TLS index (dword)
constexpr uintptr_t kSlot_66ea3d0_c00_staticData   = 0x128CC3D0; // static data pointer
constexpr uintptr_t kSlot_66ea3d0_c00_cfeac        = 0x129CFEAC; // comparison dword
constexpr uintptr_t kSlot_66ea3d0_c00_f96d0        = 0x129F96D0; // comparison dword
constexpr uintptr_t kSlot_66ea3d0_c00_f9918        = 0x129F9918; // comparison dword

// Callee RVAs (lifted in this module or boundary).
constexpr uintptr_t kCallee_66ea3d0_c00_e9e7970    = 0xE9E7970; // boundary: crt (stack probe __chkstk)
constexpr uintptr_t kCallee_66ea3d0_c00_eec58f0    = 0xEEC58F0; // UNRESOLVED: thread-safe static init (not in lift set or boundary)
constexpr uintptr_t kCallee_66ea3d0_c00_a784c0     = 0xA784C0; // lifted: sub_a784c0 (registry stamp)

// Next-address constant: chunk ends at 0x66ea7fb (exclusive), falls into chunk 1 (phase2_material_select at 0x66ea7fb).
constexpr uintptr_t kNext_66ea3d0_c00_end          = 0x66EA7FB;

// Live state of chunk 0, passed in and out of the step function.
// In:  all registers and frame slots listed as live-in at 0x66ea3d0.
// Out: registers and frame slots potentially modified by this chunk:
//      r12=desc, r13=builder, rbx=ctx+0x48 (repurposed), r14=ctx+0x30 (repurposed),
//      r15=ctx+0x40 (repurposed as mode), rsi=*ctx, rbp=frame base.
//      Frame slots: all kFrame_* slots listed above are written.
struct ChunkState_66ea3d0_c00 {
    uintptr_t r12; // +0x00  desc (ChunkGeometryDescription*)
    uintptr_t r13; // +0x08  builder (FrameBuilder*)
    uintptr_t rbx; // +0x10  ctx+0x48
    uintptr_t r14; // +0x18  ctx+0x30
    uintptr_t r15; // +0x20  ctx+0x40 (repurposed as mode in Phase 1)
    uintptr_t rsi; // +0x28  *ctx (owner for registry stamps)
    uintptr_t rbp; // +0x30  frame base
};

static_assert(sizeof(ChunkState_66ea3d0_c00) == 0x38, "ChunkState_66ea3d0_c00 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c00, r12) == 0x00, "ChunkState_66ea3d0_c00 r12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c00, r13) == 0x08, "ChunkState_66ea3d0_c00 r13 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c00, rbx) == 0x10, "ChunkState_66ea3d0_c00 rbx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c00, r14) == 0x18, "ChunkState_66ea3d0_c00 r14 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c00, r15) == 0x20, "ChunkState_66ea3d0_c00 r15 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c00, rsi) == 0x28, "ChunkState_66ea3d0_c00 rsi offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c00, rbp) == 0x30, "ChunkState_66ea3d0_c00 rbp offset mismatch");

// Boundary callees of this chunk (docs/data/native_boundary.tsv classifications).
// 0xE9E7970 is crt (stack probe). 0xEEC58F0 is UNRESOLVED (not in lift set or boundary table).
namespace boundary {
void sub_e9e7970(uint32_t size);     // 0xE9E7970  (crt: stack probe / __chkstk)
void sub_eec58f0(void* guard);       // 0xEEC58F0  (UNRESOLVED: thread-safe static init)
} // namespace boundary

// Lifted callees (forward-declared with their native symbols).
namespace native {
void* sub_a784c0(void* slot);        // 0xA784C0  (registry stamp: returns slot ptr; slot[0]=owner, slot[8]=0, slot[0x10]=1)
} // namespace native

// Step function for chunk 0 (prologue + Phase 0 + Phase 1).
// Executes 0x66ea3d0..0x66ea7fb and returns the successor RVA (0x66ea7fb, start of chunk 1 / phase2_material_select).
static inline uintptr_t sub_66ea3d0_c00_step(ChunkState_66ea3d0_c00& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc, void return).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
