#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 3/22: 0x66eba3b..0x66ebc51 (0x216 bytes) -- Phase 4: terrain info + kind-keyed vector.
// See docs/functions/66ea3d0.md section 'Chunk state' and 'Phase 4'.
// Live-in at 0x66eba3b (from chunk 2):
//   r12 = desc (ChunkGeometryDescription*), r13 = builder (FrameBuilder*), rbx = ctx+0x48,
//   r14 = ctx+0x30, r15 = ctx+0x40, rsi = *ctx, rbp = frame base (rsp+0x80 after prologue).
//   Frame slots: [rbp+0x16A0]=builder, [rbp+0x16A8]=ctx, [rbp+0x16C0]=desc,
//   [rbp+0x1388]=fogA, [rbp+0x1368]=isAB, [rbp+0x16CF]=f16cf, [rbp+0x1658]=f1658,
//   [rbp+0x16D4]=f16d4, [rbp+0x16D0]=isMode3, [rbp+0x1688]=f1688, [rbp+0x16B0]=descB8,
//   [rbp+0xEF0]=passRecord, [rbp+0xF20]=bindingArray, [rbp+0xF2A]=bindingCount,
//   xmm6..xmm15 spilled at [rbp+0x16E0]..[rbp+0x1770].
// Callees in this range:
//   0xBCAC390 (sub_bcac390, lifted) -- per-frame binding fetch
//   0x66A08B0 (sub_66a08b0, lifted) -- TerrainInfo setup
//   0x66D93C0 (sub_66d93c0, lifted) -- builds K-keyed vector
//   0xE935700 (sub_e935700, UNRESOLVED -- not in lift set or boundary) -- free scratch
//   Thread-local static initialisers (compiler-generated, treated as boundary: os):
//     0x66F8716 (guard 0x128767C8, slot 0x129F9AC8), 0x66F878E (guard 0x128767C8, slot 0x129FB168),
//     0x66F842A (guard 0x128767C8, slot 0x129FA890)
//   Shared_ptr control-block release via [0xF99FFA0] = sub_EEA6040 (boundary: stl)
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots read/written by this chunk, relative to rbp (rbp = rsp+0x80 after the 0x1808-byte prologue at 0x66ea3e9).
constexpr uint64_t kFrame_66ea3d0_c03_passRecord      = 0xEF0; // pass record (72 bytes)
constexpr uint64_t kFrame_66ea3d0_c03_bindingArray    = 0xF20; // binding array pointer
constexpr uint64_t kFrame_66ea3d0_c03_bindingCount    = 0xF2A; // binding count (u16)
constexpr uint64_t kFrame_66ea3d0_c03_fogA            = 0x1388;
constexpr uint64_t kFrame_66ea3d0_c03_isAB            = 0x1368;
constexpr uint64_t kFrame_66ea3d0_c03_f16cf           = 0x16CF;
constexpr uint64_t kFrame_66ea3d0_c03_f1658           = 0x1658;
constexpr uint64_t kFrame_66ea3d0_c03_f16d4           = 0x16D4;
constexpr uint64_t kFrame_66ea3d0_c03_isMode3         = 0x16D0;
constexpr uint64_t kFrame_66ea3d0_c03_f1688           = 0x1688;
constexpr uint64_t kFrame_66ea3d0_c03_descB8          = 0x16B0;
constexpr uint64_t kFrame_66ea3d0_c03_builder         = 0x16A0; // FrameBuilder*
constexpr uint64_t kFrame_66ea3d0_c03_ctx             = 0x16A8; // FrameContext*
constexpr uint64_t kFrame_66ea3d0_c03_desc            = 0x16C0; // ChunkGeometryDescription*

// Scratch slots used in this chunk (Phase 4 temps)
constexpr uint64_t kFrame_66ea3d0_c03_scratch1440     = 0x1440; // 16-byte temp (xmm0 zero / shared_ptr copy)
constexpr uint64_t kFrame_66ea3d0_c03_scratch1448     = 0x1448; // shared_ptr control pointer
constexpr uint64_t kFrame_66ea3d0_c03_scratch1450     = 0x1450; // shared_ptr end pointer (for size check)
constexpr uint64_t kFrame_66ea3d0_c03_scratch1458     = 0x1458; // flag byte (1 = heap allocation)
constexpr uint64_t kFrame_66ea3d0_c03_scratchF70      = 0xF70;  // u32 from [rbx+0x48] (K)
constexpr uint64_t kFrame_66ea3d0_c03_scratchF74      = 0xF74;  // zero
constexpr uint64_t kFrame_66ea3d0_c03_scratchF78      = 0xF78;  // pointer (for 0x66d93c0)
constexpr uint64_t kFrame_66ea3d0_c03_scratchF7C      = 0xF7C;  // zero
constexpr uint64_t kFrame_66ea3d0_c03_scratchEE8      = 0xEE8;  // material instance pointer

// Thread-local static guard / data slots touched in this chunk.
constexpr uintptr_t kSlot_66ea3d0_c03_tlsIndex        = 0x128767C8; // TLS index (dword)
constexpr uintptr_t kSlot_66ea3d0_c03_dataBinding1    = 0x129F9AC8; // per-frame binding data (mode==1 primary)
constexpr uintptr_t kSlot_66ea3d0_c03_dataBinding1Fb  = 0x129FB168; // per-frame binding data (mode==1 fallback)
constexpr uintptr_t kSlot_66ea3d0_c03_fallbackBinding = 0x129FB158; // fallback binding address (static)
constexpr uintptr_t kSlot_66ea3d0_c03_dataTerrain     = 0x129FA890; // terrain info data
constexpr uintptr_t kSlot_66ea3d0_c03_dataTerrainInit = 0x129FA888; // terrain info init helper

// Shared_ptr release thunk (via data slot [0xF99FFA0] = sub_EEA6040).
constexpr uintptr_t kSlot_66ea3d0_c03_sharedPtrRelease = 0xF99FFA0;

// Callee RVAs (lifted in this module or boundary).
constexpr uintptr_t kCallee_66ea3d0_c03_bcac390       = 0xBCAC390; // lifted: sub_bcac390
constexpr uintptr_t kCallee_66ea3d0_c03_66a08b0       = 0x66A08B0; // lifted: sub_66a08b0
constexpr uintptr_t kCallee_66ea3d0_c03_66d93c0       = 0x66D93C0; // lifted: sub_66d93c0
constexpr uintptr_t kCallee_66ea3d0_c03_e935700       = 0xE935700; // UNRESOLVED: sub_e935700
constexpr uintptr_t kCallee_66ea3d0_c03_tlsInit1      = 0x66F8716; // boundary: os (thread-local static init)
constexpr uintptr_t kCallee_66ea3d0_c03_tlsInit1Fb    = 0x66F878E; // boundary: os (thread-local static init)
constexpr uintptr_t kCallee_66ea3d0_c03_tlsInit2      = 0x66F842A; // boundary: os (thread-local static init)

// Next-address constant: chunk ends at 0x66ebc51, falls into chunk 4 (phase5_dispatch at 0x66ebc51).
constexpr uintptr_t kNext_66ea3d0_c03_end             = 0x66EBC51;

// Live state of chunk 3, passed in and out of the step function.
// In:  all registers and frame slots listed above as live-in at 0x66eba3b.
// Out: registers and frame slots potentially modified by this chunk:
//      rax, rcx, rdx, rsi, rdi, r8, r9, r10, r11, r14, xmm0;
//      frame slots: [rbp+0x1440..0x1458], [rbp+0xF70..0xF7C], [rbp+0xEE8] (unchanged),
//      xmm6..xmm15 at [rbp+0x16E0] preserved.
struct ChunkState_66ea3d0_c03 {
    // Register state (only those modified or needed for calls)
    uintptr_t r12; // +0x00  desc (ChunkGeometryDescription*)
    uintptr_t r13; // +0x08  builder (FrameBuilder*)
    uintptr_t rbx; // +0x10  ctx+0x48
    uintptr_t r14; // +0x18  ctx+0x30
    uintptr_t r15; // +0x20  ctx+0x40
    uintptr_t rsi; // +0x28  *ctx
    uintptr_t rbp; // +0x30  frame base

    // Frame slots (pointers to the actual memory locations, or we embed the frame base and use offsets)
    // We store the frame base (rbp) and use the kFrame_* constants as offsets.
    // No additional frame-slot fields needed; all accessed via s.rbp + offset.

    // For boundary calls that need the TLS index, we don't need to pass it explicitly;
    // the TLS access (gs:[0x58]) is done inline in the step function.
};

static_assert(sizeof(ChunkState_66ea3d0_c03) == 0x38, "ChunkState_66ea3d0_c03 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c03, r12) == 0x00, "ChunkState_66ea3d0_c03 r12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c03, r13) == 0x08, "ChunkState_66ea3d0_c03 r13 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c03, rbx) == 0x10, "ChunkState_66ea3d0_c03 rbx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c03, r14) == 0x18, "ChunkState_66ea3d0_c03 r14 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c03, r15) == 0x20, "ChunkState_66ea3d0_c03 r15 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c03, rsi) == 0x28, "ChunkState_66ea3d0_c03 rsi offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c03, rbp) == 0x30, "ChunkState_66ea3d0_c03 rbp offset mismatch");

// Boundary callees of this chunk (docs/data/native_boundary.tsv classifications).
// Thread-local static initialisers (compiler-generated) -> os.
// Shared_ptr control block release: called directly through vtable (not via sub_eea6040 CFG guard).
// sub_e935700 is UNRESOLVED (not in lift set or boundary); we forward-declare it here.
namespace boundary {
void sub_66f8716(void* guard);          // 0x66F8716  (os: _Init_thread_header for 0x129F9AC8)
void sub_66f878e(void* guard);          // 0x66F878E  (os: _Init_thread_header for 0x129FB168)
void sub_66f842a(void* guard);          // 0x66F842A  (os: _Init_thread_header for 0x129FA890)
void sub_e935700(void* ptr);            // 0xE935700  (UNRESOLVED: free scratch / allocator)
} // namespace boundary

// Lifted callees (forward-declared with their native symbols).
namespace native {
void sub_bcac390(void* passRecord, void* bindingOut, void* scratch1440, const void* dataSlot, uint32_t flags, uint8_t flag20); // 0xBCAC390
void sub_66a08b0(void* materialInstance); // 0x66A08B0
void sub_66d93c0(void* rec, void* tmp, const void* key); // 0x66D93C0
} // namespace native

// Step function for chunk 3 (Phase 4: terrain info + kind-keyed vector).
// Executes 0x66eba3b..0x66ebc51 and returns the successor RVA (0x66EBC51).
static inline uintptr_t sub_66ea3d0_c03_step(ChunkState_66ea3d0_c03& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc, void return).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
