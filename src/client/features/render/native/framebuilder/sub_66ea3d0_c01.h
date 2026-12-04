#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 2/22: 0x66ea7fb..0x66eb581 (0xD86 bytes) -- Phase 2: material selection, render-state record, uniform setup.
// See docs/functions/66ea3d0.md section 'Chunk state' and 'Phase 2'.
// Live-in at 0x66ea7fb (from chunk 1):
//   r12 = desc, r13 = i13, r14 = i14, r15 = i15 (variant indices from c00's cmov chain),
//   bl = seasons flag, sil = non-seasons mode-1 flag, dil = ditherKind, rbp = frame base.
//   Frame slots: [rbp+0x16A0]=builder, [rbp+0x16A8]=ctx, [rbp+0x16C0]=desc, [rbp+0x1698]=mode,
//   [rbp+0x16D4]=f16d4, [rbp+0x16B0]=descB8, [rbp+0x16CF]=f16cf, [rbp+0x16D0]=isMode3,
//   [rbp+0x1690]=K&~1, [rbp+0x1388]=fogA, [rbp+0x1368]=isAB.
// Callees in this range: 0x675E440 x5, 0x67CFD80 x2, 0xE86B370, 0xBCABA00 x4, 0xBCAB8F0, 0xBCAC390
//   (all lifted; see docs/data/native_functions.tsv). Shared_ptr control release via [0xF99FFA0]
//   is modelled through the control block vtable, not as a call to sub_eea6040.
// Thread-local static initialisers (compiler-generated, boundary: os):
//   0x66F81E5, 0x66F824D, 0x66F84B6, 0x66F8500, 0x66F85A5, 0x66F85EF, 0x66F853D, 0x66F87D5,
//   0x66F881F, 0x66F8632, 0x66F86A4, 0x66F8908, 0x66F893B, 0x66F89EF, 0x66F8A61, 0x66F8196.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots read/written by this chunk, relative to rbp (rbp = rsp+0x80 after the 0x1808-byte prologue).
constexpr uint64_t kFrame_66ea3d0_c01_materialOut      = 0x1130; // material shared_ptr object
constexpr uint64_t kFrame_66ea3d0_c01_materialCtl      = 0x1138; // material shared_ptr control
constexpr uint64_t kFrame_66ea3d0_c01_materialSaved    = 0x12D0; // saved material object
constexpr uint64_t kFrame_66ea3d0_c01_materialSavedCtl = 0x12D8; // saved material control
constexpr uint64_t kFrame_66ea3d0_c01_scratch1440      = 0x1440; // name view / temp shared_ptr
constexpr uint64_t kFrame_66ea3d0_c01_scratch1448      = 0x1448; // temp shared_ptr control
constexpr uint64_t kFrame_66ea3d0_c01_scratchF70       = 0xF70;  // output / name view / index
constexpr uint64_t kFrame_66ea3d0_c01_scratchF78       = 0xF78;  // output control / name length
constexpr uint64_t kFrame_66ea3d0_c01_stateD28         = 0xD28;  // render-state record base
constexpr uint64_t kFrame_66ea3d0_c01_stateDA8         = 0xDA8;  // record back-pointer to desc
constexpr uint64_t kFrame_66ea3d0_c01_stateDB0         = 0xDB0;  // record back-pointer to D28
constexpr uint64_t kFrame_66ea3d0_c01_materialInst     = 0xEE8;  // material instance / resource
constexpr uint64_t kFrame_66ea3d0_c01_passRecord       = 0xEF0;  // pass record
constexpr uint64_t kFrame_66ea3d0_c01_ctx0Saved        = 0xF68;  // *ctx saved across E86B370
constexpr uint64_t kFrame_66ea3d0_c01_bindingArray     = 0xF30;  // binding array pointer
constexpr uint64_t kFrame_66ea3d0_c01_bindingCount     = 0xF3A;  // binding count (u16)
constexpr uint64_t kFrame_66ea3d0_c01_indexC78         = 0xC78;  // BCABA00 index struct
constexpr uint64_t kFrame_66ea3d0_c01_mode             = 0x1698; // pass mode
constexpr uint64_t kFrame_66ea3d0_c01_f16d4            = 0x16D4;
constexpr uint64_t kFrame_66ea3d0_c01_descB8           = 0x16B0;
constexpr uint64_t kFrame_66ea3d0_c01_f16cf            = 0x16CF;
constexpr uint64_t kFrame_66ea3d0_c01_isMode3          = 0x16D0;
constexpr uint64_t kFrame_66ea3d0_c01_Kand1            = 0x1690;
constexpr uint64_t kFrame_66ea3d0_c01_fogA             = 0x1388;
constexpr uint64_t kFrame_66ea3d0_c01_desc             = 0x16C0;
constexpr uint64_t kFrame_66ea3d0_c01_builder          = 0x16A0;
constexpr uint64_t kFrame_66ea3d0_c01_ctx              = 0x16A8;
constexpr uint64_t kFrame_66ea3d0_c01_isAB             = 0x1368;

// TLS and static data slots.
constexpr uintptr_t kSlot_66ea3d0_c01_tlsIndex           = 0x128767C8;
constexpr uintptr_t kSlot_66ea3d0_c01_materialGuard      = 0x129CA5E0;
constexpr uintptr_t kSlot_66ea3d0_c01_stringEndPortal    = 0x129F9950;
constexpr uintptr_t kSlot_66ea3d0_c01_stringEndPortalPbr = 0x129F9990;
constexpr uintptr_t kSlot_66ea3d0_c01_stringSeasons      = 0x129F99E8;
constexpr uintptr_t kSlot_66ea3d0_c01_stringRender       = 0x129F9A10;
constexpr uintptr_t kSlot_66ea3d0_c01_keyEndPortalPbr    = 0x129F9920;
constexpr uintptr_t kSlot_66ea3d0_c01_keyEndPortal       = 0x129F9938;
constexpr uintptr_t kSlot_66ea3d0_c01_keyString1         = 0x129F9978;
constexpr uintptr_t kSlot_66ea3d0_c01_keyString2         = 0x129F99B8;
constexpr uintptr_t kSlot_66ea3d0_c01_keyWater           = 0x129F99D0;
constexpr uintptr_t kSlot_66ea3d0_c01_table1             = 0x129F93D0;
constexpr uintptr_t kSlot_66ea3d0_c01_table2             = 0x129F96D8;
constexpr uintptr_t kSlot_66ea3d0_c01_bindingKey1        = 0x129F9A38;
constexpr uintptr_t kSlot_66ea3d0_c01_bindingKey2        = 0x129F9A48;
constexpr uintptr_t kSlot_66ea3d0_c01_bindingKey3        = 0x129F8318;
constexpr uintptr_t kSlot_66ea3d0_c01_bindingKey4        = 0x129F9A60;
constexpr uintptr_t kSlot_66ea3d0_c01_bindingKey5        = 0x129F9A70;
constexpr uintptr_t kSlot_66ea3d0_c01_bindingKey6        = 0x129F9A80;
constexpr uintptr_t kSlot_66ea3d0_c01_value1             = 0x128C1A5E;
constexpr uintptr_t kSlot_66ea3d0_c01_value2             = 0x129F9A54;
constexpr uintptr_t kSlot_66ea3d0_c01_value3             = 0x128C1A5C;
constexpr uintptr_t kSlot_66ea3d0_c01_value4             = 0x128C1A58;

// Guard slots (thread-safe-static initialisers).
constexpr uintptr_t kSlot_66ea3d0_c01_guardEndPortalPbr = 0x129F9930;
constexpr uintptr_t kSlot_66ea3d0_c01_guardEndPortal    = 0x129F9948;
constexpr uintptr_t kSlot_66ea3d0_c01_guardString1      = 0x129F9970;
constexpr uintptr_t kSlot_66ea3d0_c01_guardString1b     = 0x129F9988;
constexpr uintptr_t kSlot_66ea3d0_c01_guardString2      = 0x129F99B0;
constexpr uintptr_t kSlot_66ea3d0_c01_guardString2b     = 0x129F99C8;
constexpr uintptr_t kSlot_66ea3d0_c01_guardWater        = 0x129F99E0;
constexpr uintptr_t kSlot_66ea3d0_c01_guardSeasons      = 0x129F9A08;
constexpr uintptr_t kSlot_66ea3d0_c01_guardRender       = 0x129F9A30;
constexpr uintptr_t kSlot_66ea3d0_c01_guardKey1         = 0x129F9A40;
constexpr uintptr_t kSlot_66ea3d0_c01_guardKey2         = 0x129F9A50;
constexpr uintptr_t kSlot_66ea3d0_c01_guardKey3         = 0x129F9A58;
constexpr uintptr_t kSlot_66ea3d0_c01_guardKey4         = 0x129F9A68;
constexpr uintptr_t kSlot_66ea3d0_c01_guardKey5         = 0x129F9A78;
constexpr uintptr_t kSlot_66ea3d0_c01_guardKey6         = 0x129F9A88;

constexpr uintptr_t kCallee_66ea3d0_c01_675e440 = 0x675E440;
constexpr uintptr_t kCallee_66ea3d0_c01_67cfd80 = 0x67CFD80;
constexpr uintptr_t kCallee_66ea3d0_c01_e86b370 = 0xE86B370;
constexpr uintptr_t kCallee_66ea3d0_c01_bcaba00 = 0xBCABA00;
constexpr uintptr_t kCallee_66ea3d0_c01_bcab8f0 = 0xBCAB8F0;
constexpr uintptr_t kCallee_66ea3d0_c01_bcac390 = 0xBCAC390;

// Successor / failure addresses.
constexpr uintptr_t kNext_66ea3d0_c01_end  = 0x66EB581;
constexpr uintptr_t kExit_66ea3d0_c01_fail = 0x66F6E42;

// Live state of chunk 2, passed in and out of the step function.
// In:  all registers and frame slots listed as live-in at 0x66ea7fb.
// Out: r12=desc, r13/r14/r15=post-clamp indices, rbx/sil=flags, rbp=frame base;
//      frame slots 0x1130..0x1138, 0x1440..0x1448, 0xF70..0xF78, 0xD28..0xDB0,
//      0xEE8, 0xEF0, 0xF68, 0x12D0..0x12D8 are written.
struct ChunkState_66ea3d0_c01 {
    uintptr_t r12; // +0x00  desc (ChunkGeometryDescription*)
    uintptr_t r13; // +0x08  i13 (table1 index)
    uintptr_t r14; // +0x10  i14 (table2 additive index)
    uintptr_t r15; // +0x18  i15 (table1 index alternate)
    uintptr_t rbx; // +0x20  low byte = seasons flag
    uintptr_t rsi; // +0x28  low byte = non-seasons mode-1 flag
    uintptr_t rbp; // +0x30  frame base
};

static_assert(sizeof(ChunkState_66ea3d0_c01) == 0x38, "ChunkState_66ea3d0_c01 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c01, r12) == 0x00, "ChunkState_66ea3d0_c01 r12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c01, r13) == 0x08, "ChunkState_66ea3d0_c01 r13 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c01, r14) == 0x10, "ChunkState_66ea3d0_c01 r14 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c01, r15) == 0x18, "ChunkState_66ea3d0_c01 r15 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c01, rbx) == 0x20, "ChunkState_66ea3d0_c01 rbx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c01, rsi) == 0x28, "ChunkState_66ea3d0_c01 rsi offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c01, rbp) == 0x30, "ChunkState_66ea3d0_c01 rbp offset mismatch");

// Thread-local static initialisers (compiler-generated) -> boundary: os.
namespace boundary {
void sub_66f81e5(void* guard);   // 0x66F81E5  guard 0x129F9930
void sub_66f824d(void* guard);   // 0x66F824D  guard 0x129F9948
void sub_66f84b6(void* guard);   // 0x66F84B6  guard 0x129F9970
void sub_66f8500(void* guard);   // 0x66F8500  guard 0x129F9988
void sub_66f85a5(void* guard);   // 0x66F85A5  guard 0x129F99B0
void sub_66f85ef(void* guard);   // 0x66F85EF  guard 0x129F99C8
void sub_66f853d(void* guard);   // 0x66F853D  guard 0x129F99E0
void sub_66f87d5(void* guard);   // 0x66F87D5  guard 0x129F9A08
void sub_66f881f(void* guard);   // 0x66F881F  guard 0x129F9A30
void sub_66f8632(void* guard);   // 0x66F8632  guard 0x129F9A40
void sub_66f86a4(void* guard);   // 0x66F86A4  guard 0x129F9A50
void sub_66f8908(void* guard);   // 0x66F8908  guard 0x129F9A58
void sub_66f893b(void* guard);   // 0x66F893B  guard 0x129F9A68
void sub_66f89ef(void* guard);   // 0x66F89EF  guard 0x129F9A78
void sub_66f8a61(void* guard);   // 0x66F8A61  guard 0x129F9A88
void sub_66f8196(void* guard);   // 0x66F8196  guard 0x129CA5E0
} // namespace boundary

// Lifted callees (forward-declared with their native symbols).
namespace native {
void sub_675e440(void* cache, void* out, const void* key, void* loader, const void* name, const void* defines); // 0x675E440
void sub_67cfd80(void* cache, void* out, void* table2, void* loader, const void* name, const void* table1);      // 0x67CFD80
void sub_e86b370(void* dst, void* a2, void* a3);                                                                 // 0xE86B370
void sub_bcaba00(void* a0, void* a1, void* a2, void* a3, uint32_t a4);                                           // 0xBCABA00
void sub_bcab8f0(void* a0, void* a1, const void* a2, void* a3, const void* a4, uint32_t a5);                     // 0xBCAB8F0
void sub_bcac390(void* a0, void* a1, void* a2, const void* a3, uint32_t a4, uint8_t a5);                         // 0xBCAC390
} // namespace native

// Step function for chunk 2 (Phase 2 + render-state + uniforms).
// Executes 0x66ea7fb..0x66eb581 and returns the successor RVA (0x66EB581 or 0x66F6E42).
static inline uintptr_t sub_66ea3d0_c01_step(ChunkState_66ea3d0_c01& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc, void return).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
