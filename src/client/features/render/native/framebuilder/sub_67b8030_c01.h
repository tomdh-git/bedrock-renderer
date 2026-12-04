#pragma once
// Layout constants for BgfxFrameBuilder::endFrame (0x67b8030, size 0x1b83), chunk 2/2:
// range 0x67b8e4b..0x67b9bb3 (docs/data/native_chunks/67b8030.tsv line 2).
// Field layout [V] from the disassembly of 0x67b8030: field groups every 0x40 bytes;
// ListContainer* (pointer to a heap ListContainer {head, tail}) at 0x8+0x40k,
// VecHdr {start, pad, end} at 0x18+0x40k with end at +0x10 from the vector start,
// k = 0..20 for vectors, k = 0..21 for lists, last field in this chunk at 0x548.
// All offsets below are instruction-proven ([V]); static_assert guards byte-identical layout.
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {

// Signature of the assembled function sub_67b8030 "BgfxFrameBuilder::endFrame" (exact x64
// Microsoft ABI: rcx = this (BgfxFrameBuilder*), void return). Declared here so the LIFT_FN
// entry below resolves within this translation unit; the assembled body is the chain of
// chunk step functions, this unit provides chunk 2/2 (0x67b8e4b..0x67b9bb3).
void sub_67b8030(void* rcx);

// List container (16 bytes): head at +0x00, tail at +0x08. Zeroing writes [tail]=0 then the
// nodes are walked via head and freed; finally the container itself is freed.
struct alignas(8) ListContainer {
    void* head;   // +0x00
    void* tail;   // +0x08
};
// Vector header as touched by this chunk: start at +0x00, end at +0x10. Zeroing writes 16
// bytes at the header (start + pad) then qword at +0x10 (end).
struct alignas(8) VecHdr {
    void* start;  // +0x00
    uint64_t pad; // +0x08
    void* end;    // +0x10
};

static_assert(sizeof(ListContainer) == 0x10, "ListContainer size mismatch");
static_assert(offsetof(ListContainer, head) == 0x00, "ListContainer::head offset mismatch");
static_assert(offsetof(ListContainer, tail) == 0x08, "ListContainer::tail offset mismatch");
static_assert(sizeof(VecHdr) == 0x18, "VecHdr size mismatch");
static_assert(offsetof(VecHdr, start) == 0x00, "VecHdr::start offset mismatch");
static_assert(offsetof(VecHdr, end) == 0x10, "VecHdr::end offset mismatch");

// Probe of the BgfxFrameBuilder field region used by this chunk (list k at 0x8+0x40k, vector k
// at 0x18+0x40k, stride 0x40, last field list_0x548 at +0x548; size 0x550).
// Each 0x40-byte group: [8 unused][ListContainer* @+0x08][8 unused][VecHdr @+0x18][0x18 pad].
struct alignas(8) BgfxFrameBuilder_probe {
    char pad_000[0x08];          // +0x00
    ListContainer* list_0x08;    // +0x08 pointer to heap ListContainer {head, tail}
    char pad_010[0x08];          // +0x10
    VecHdr vec_0x18;             // +0x18 (start absolute 0x18, end absolute 0x28)
    char pad_030[0x18];          // +0x30
    ListContainer* list_0x48;    // +0x48
    char pad_050[0x08];          // +0x50
    VecHdr vec_0x58;             // +0x58
    char pad_070[0x18];          // +0x70
    ListContainer* list_0x88;    // +0x88
    char pad_090[0x08];          // +0x90
    VecHdr vec_0x98;             // +0x98
    char pad_0b0[0x18];          // +0xb0
    ListContainer* list_0xc8;    // +0xc8
    char pad_0d0[0x08];          // +0xd0
    VecHdr vec_0xd8;             // +0xd8
    char pad_0f0[0x18];          // +0xf0
    ListContainer* list_0x108;   // +0x108
    char pad_110[0x08];          // +0x110
    VecHdr vec_0x118;            // +0x118
    char pad_130[0x18];          // +0x130
    ListContainer* list_0x148;   // +0x148
    char pad_150[0x08];          // +0x150
    VecHdr vec_0x158;            // +0x158
    char pad_170[0x18];          // +0x170
    ListContainer* list_0x188;   // +0x188
    char pad_190[0x08];          // +0x190
    VecHdr vec_0x198;            // +0x198
    char pad_1b0[0x18];          // +0x1b0
    ListContainer* list_0x1c8;   // +0x1c8
    char pad_1d0[0x08];          // +0x1d0
    VecHdr vec_0x1d8;            // +0x1d8
    char pad_1f0[0x18];          // +0x1f0
    ListContainer* list_0x208;   // +0x208
    char pad_210[0x08];          // +0x210
    VecHdr vec_0x218;            // +0x218
    char pad_230[0x18];          // +0x230
    ListContainer* list_0x248;   // +0x248
    char pad_250[0x08];          // +0x250
    VecHdr vec_0x258;            // +0x258
    char pad_270[0x18];          // +0x270
    ListContainer* list_0x288;   // +0x288
    char pad_290[0x08];          // +0x290
    VecHdr vec_0x298;            // +0x298
    char pad_2b0[0x18];          // +0x2b0
    ListContainer* list_0x2c8;   // +0x2c8
    char pad_2d0[0x08];          // +0x2d0
    VecHdr vec_0x2d8;            // +0x2d8
    char pad_2f0[0x18];          // +0x2f0
    ListContainer* list_0x308;   // +0x308
    char pad_310[0x08];          // +0x310
    VecHdr vec_0x318;            // +0x318
    char pad_330[0x18];          // +0x330
    ListContainer* list_0x348;   // +0x348
    char pad_350[0x08];          // +0x350
    VecHdr vec_0x358;            // +0x358
    char pad_370[0x18];          // +0x370
    ListContainer* list_0x388;   // +0x388
    char pad_390[0x08];          // +0x390
    VecHdr vec_0x398;            // +0x398
    char pad_3b0[0x18];          // +0x3b0
    ListContainer* list_0x3c8;   // +0x3c8
    char pad_3d0[0x08];          // +0x3d0
    VecHdr vec_0x3d8;            // +0x3d8
    char pad_3f0[0x18];          // +0x3f0
    ListContainer* list_0x408;   // +0x408
    char pad_410[0x08];          // +0x410
    VecHdr vec_0x418;            // +0x418
    char pad_430[0x18];          // +0x430
    ListContainer* list_0x448;   // +0x448
    char pad_450[0x08];          // +0x450
    VecHdr vec_0x458;            // +0x458
    char pad_470[0x18];          // +0x470
    ListContainer* list_0x488;   // +0x488
    char pad_490[0x08];          // +0x490
    VecHdr vec_0x498;            // +0x498
    char pad_4b0[0x18];          // +0x4b0
    ListContainer* list_0x4c8;   // +0x4c8
    char pad_4d0[0x08];          // +0x4d0
    VecHdr vec_0x4d8;            // +0x4d8
    char pad_4f0[0x18];          // +0x4f0
    ListContainer* list_0x508;   // +0x508
    char pad_510[0x08];          // +0x510
    VecHdr vec_0x518;            // +0x518
    char pad_530[0x18];          // +0x530
    ListContainer* list_0x548;   // +0x548 (probe ends at 0x550)
};

static_assert(offsetof(BgfxFrameBuilder_probe, list_0x08) == 0x08, "probe list_0x08 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe, vec_0x18) == 0x18, "probe vec_0x18 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe, list_0x548) == 0x548, "probe list_0x548 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe, vec_0x518) == 0x518, "probe vec_0x518 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe, vec_0x18) + offsetof(VecHdr, end) == 0x28, "probe vec_0x18.end offset mismatch");
static_assert(sizeof(BgfxFrameBuilder_probe) == 0x550, "BgfxFrameBuilder_probe size mismatch");

// Chunk state passed into the step function. Live-in at 0x67b8e4b
// (docs/data/native_chunks/67b8030.tsv line 2): rsi = this (callee-saved, preserved throughout);
// rax, rcx, rdx, rdi, xmm0 are scratch and dead on entry; rbx, rbp, r12-r15 are unused.
struct alignas(8) ChunkState_67b8030_c01 {
    uintptr_t rsi; // +0x00 this (BgfxFrameBuilder*)
};

static_assert(sizeof(ChunkState_67b8030_c01) == 0x08, "ChunkState_67b8030_c01 size mismatch");
static_assert(offsetof(ChunkState_67b8030_c01, rsi) == 0x00, "ChunkState_67b8030_c01::rsi offset mismatch");

// sub_e935700 is classified lift in docs/data/native_boundary.tsv (line 505) and is lifted by its
// own unit; forward-declared here with its exact ABI signature and called through that symbol.
// It is the game allocator free: (pointer, size); its return value is never observed here.
extern "C" void sub_e935700(void* a1, uintptr_t a2);

// Step function for chunk 0x67b8e4b..0x67b9bb3 (part 2/2 of BgfxFrameBuilder::endFrame).
static inline void sub_67b8030_chunk_c01(ChunkState_67b8030_c01& s);

// Registry entry for the assembled function (docs/RENDER_NATIVE_SPEC.md section 1 item 4).
LIFT_FN(sub_67b8030, "sub_67b8030", 0x67b8030, native::sub_67b8030, nullptr);

} // namespace native
