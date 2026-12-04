#pragma once
// Layout constants for BgfxFrameBuilder::endFrame (0x67b8030, size 0x1b83), chunk 1/2:
// range 0x67b8030..0x67b8e4b (docs/data/native_chunks/67b8030.tsv line 1).
// Field layout [V] from the disassembly of 0x67b8030: 45 fields in this chunk.
//  - VecHdr {start, pad, end} at 0x558+0x40k for k = 0..22 (last at 0xAD8; end at +0x10),
//  - ListContainer* (heap {head, tail}) at 0x588+0x40k for k = 0..21 (last at 0xAC8).
// All offsets below are instruction-proven ([V]); static_assert guards byte-identical layout.
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {

// Signature of the assembled function sub_67b8030 "BgfxFrameBuilder::endFrame" (exact x64
// Microsoft ABI: rcx = this (BgfxFrameBuilder*), void return). This unit provides chunk 1/2
// (0x67b8030..0x67b8e4b); the step function below is called with the live state struct.
void sub_67b8030(void* rcx);

// List container (16 bytes): head at +0x00, tail at +0x08. The block writes [tail] = 0, walks
// the nodes via head freeing each, then frees the container itself.
struct alignas(8) ListContainer_c00 {
    void* head;   // +0x00
    void* tail;   // +0x08
};
// Vector header as touched by this chunk: start at +0x00, end at +0x10 (16 zero bytes are
// written at the header followed by qword 0 at +0x10).
struct alignas(8) VecHdr_c00 {
    void* start;      // +0x00
    uint64_t pad;     // +0x08
    void* end;        // +0x10
};

static_assert(sizeof(ListContainer_c00) == 0x10, "ListContainer_c00 size mismatch");
static_assert(offsetof(ListContainer_c00, head) == 0x00, "ListContainer_c00::head offset mismatch");
static_assert(offsetof(ListContainer_c00, tail) == 0x08, "ListContainer_c00::tail offset mismatch");
static_assert(sizeof(VecHdr_c00) == 0x18, "VecHdr_c00 size mismatch");
static_assert(offsetof(VecHdr_c00, start) == 0x00, "VecHdr_c00::start offset mismatch");
static_assert(offsetof(VecHdr_c00, end) == 0x10, "VecHdr_c00::end offset mismatch");

// Probe of the BgfxFrameBuilder field region used by this chunk. Ascending field order:
// vec@0x558, list@0x588, vec@0x598, list@0x5C8, ... vec@0xAD8 (stride 0x40).
// Each group is [VecHdr 0x18][pad 0x18][ListContainer* 0x08][pad 0x08].
struct alignas(8) BgfxFrameBuilder_probe_c00 {
    char pad_000[0x558];          // +0x000..+0x557 (groups below this chunk's range)
    VecHdr_c00 vec_0x558;         // +0x558 (end absolute 0x568)
    char pad_570[0x18];           // +0x570
    ListContainer_c00* list_0x588; // +0x588
    char pad_590[0x08];           // +0x590
    VecHdr_c00 vec_0x598;         // +0x598 (end absolute 0x5A8)
    char pad_5b0[0x18];           // +0x5B0
    ListContainer_c00* list_0x5c8; // +0x5C8
    char pad_5d0[0x08];           // +0x5D0
    VecHdr_c00 vec_0x5d8;         // +0x5D8 (end absolute 0x5E8)
    char pad_5f0[0x18];           // +0x5F0
    ListContainer_c00* list_0x608; // +0x608
    char pad_610[0x08];           // +0x610
    VecHdr_c00 vec_0x618;         // +0x618 (end absolute 0x628)
    char pad_630[0x18];           // +0x630
    ListContainer_c00* list_0x648; // +0x648
    char pad_650[0x08];           // +0x650
    VecHdr_c00 vec_0x658;         // +0x658 (end absolute 0x668)
    char pad_670[0x18];           // +0x670
    ListContainer_c00* list_0x688; // +0x688
    char pad_690[0x08];           // +0x690
    VecHdr_c00 vec_0x698;         // +0x698 (end absolute 0x6A8)
    char pad_6b0[0x18];           // +0x6B0
    ListContainer_c00* list_0x6c8; // +0x6C8
    char pad_6d0[0x08];           // +0x6D0
    VecHdr_c00 vec_0x6d8;         // +0x6D8 (end absolute 0x6E8)
    char pad_6f0[0x18];           // +0x6F0
    ListContainer_c00* list_0x708; // +0x708
    char pad_710[0x08];           // +0x710
    VecHdr_c00 vec_0x718;         // +0x718 (end absolute 0x728)
    char pad_730[0x18];           // +0x730
    ListContainer_c00* list_0x748; // +0x748
    char pad_750[0x08];           // +0x750
    VecHdr_c00 vec_0x758;         // +0x758 (end absolute 0x768)
    char pad_770[0x18];           // +0x770
    ListContainer_c00* list_0x788; // +0x788
    char pad_790[0x08];           // +0x790
    VecHdr_c00 vec_0x798;         // +0x798 (end absolute 0x7A8)
    char pad_7b0[0x18];           // +0x7B0
    ListContainer_c00* list_0x7c8; // +0x7C8
    char pad_7d0[0x08];           // +0x7D0
    VecHdr_c00 vec_0x7d8;         // +0x7D8 (end absolute 0x7E8)
    char pad_7f0[0x18];           // +0x7F0
    ListContainer_c00* list_0x808; // +0x808
    char pad_810[0x08];           // +0x810
    VecHdr_c00 vec_0x818;         // +0x818 (end absolute 0x828)
    char pad_830[0x18];           // +0x830
    ListContainer_c00* list_0x848; // +0x848
    char pad_850[0x08];           // +0x850
    VecHdr_c00 vec_0x858;         // +0x858 (end absolute 0x868)
    char pad_870[0x18];           // +0x870
    ListContainer_c00* list_0x888; // +0x888
    char pad_890[0x08];           // +0x890
    VecHdr_c00 vec_0x898;         // +0x898 (end absolute 0x8A8)
    char pad_8b0[0x18];           // +0x8B0
    ListContainer_c00* list_0x8c8; // +0x8C8
    char pad_8d0[0x08];           // +0x8D0
    VecHdr_c00 vec_0x8d8;         // +0x8D8 (end absolute 0x8E8)
    char pad_8f0[0x18];           // +0x8F0
    ListContainer_c00* list_0x908; // +0x908
    char pad_910[0x08];           // +0x910
    VecHdr_c00 vec_0x918;         // +0x918 (end absolute 0x928)
    char pad_930[0x18];           // +0x930
    ListContainer_c00* list_0x948; // +0x948
    char pad_950[0x08];           // +0x950
    VecHdr_c00 vec_0x958;         // +0x958 (end absolute 0x968)
    char pad_970[0x18];           // +0x970
    ListContainer_c00* list_0x988; // +0x988
    char pad_990[0x08];           // +0x990
    VecHdr_c00 vec_0x998;         // +0x998 (end absolute 0x9A8)
    char pad_9b0[0x18];           // +0x9B0
    ListContainer_c00* list_0x9c8; // +0x9C8
    char pad_9d0[0x08];           // +0x9D0
    VecHdr_c00 vec_0x9d8;         // +0x9D8 (end absolute 0x9E8)
    char pad_9f0[0x18];           // +0x9F0
    ListContainer_c00* list_0xa08; // +0xA08
    char pad_a10[0x08];           // +0xA10
    VecHdr_c00 vec_0xa18;         // +0xA18 (end absolute 0xA28)
    char pad_a30[0x18];           // +0xA30
    ListContainer_c00* list_0xa48; // +0xA48
    char pad_a50[0x08];           // +0xA50
    VecHdr_c00 vec_0xa58;         // +0xA58 (end absolute 0xA68)
    char pad_a70[0x18];           // +0xA70
    ListContainer_c00* list_0xa88; // +0xA88
    char pad_a90[0x08];           // +0xA90
    VecHdr_c00 vec_0xa98;         // +0xA98 (end absolute 0xAA8)
    char pad_ab0[0x18];           // +0xAB0
    ListContainer_c00* list_0xac8; // +0xAC8
    char pad_ad0[0x08];           // +0xAD0
    VecHdr_c00 vec_0xad8;         // +0xAD8 (end absolute 0xAE8, last field)
};

static_assert(offsetof(BgfxFrameBuilder_probe_c00, vec_0x558) == 0x558, "probe vec_0x558 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe_c00, list_0x588) == 0x588, "probe list_0x588 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe_c00, vec_0x598) == 0x598, "probe vec_0x598 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe_c00, list_0xac8) == 0xAC8, "probe list_0xac8 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe_c00, vec_0xad8) == 0xAD8, "probe vec_0xad8 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe_c00, vec_0xad8) + offsetof(VecHdr_c00, end) == 0xAE8, "probe vec_0xad8.end offset mismatch");
static_assert(sizeof(BgfxFrameBuilder_probe_c00) == 0xAF0, "BgfxFrameBuilder_probe_c00 size mismatch");

// Chunk state passed into the step function. Live-in at 0x67b8030: rcx = this (consumed into
// rsi at 0x67b8036). Live-out at 0x67b8e4b: rsi = this (callee-saved, preserved throughout);
// rax, rcx, rdx, rdi, xmm0 are scratch and dead on exit; rbx, rbp, r12-r15 are unused.
struct alignas(8) ChunkState_67b8030_c00 {
    uintptr_t rsi; // +0x00 this (BgfxFrameBuilder*)
};

static_assert(sizeof(ChunkState_67b8030_c00) == 0x08, "ChunkState_67b8030_c00 size mismatch");
static_assert(offsetof(ChunkState_67b8030_c00, rsi) == 0x00, "ChunkState_67b8030_c00::rsi offset mismatch");

// sub_e935700 is the game allocator free: (pointer, size); its return value is never observed
// here. It is classified lift in docs/data/native_boundary.tsv and lifted by its own unit;
// forward-declared with its exact ABI and called through that symbol.
extern "C" void sub_e935700(void* a1, uintptr_t a2);

// Step function for chunk 0x67b8030..0x67b8e4b (part 1/2 of BgfxFrameBuilder::endFrame).
// rcx is the incoming this pointer (prologue 0x67b8030..0x67b8036); the state struct carries
// rsi across the chunk boundary.
static inline void sub_67b8030_chunk_c00(ChunkState_67b8030_c00& s, void* rcx);

} // namespace native
