#pragma once
// Layout constants for BgfxFrameBuilder::endFrame (0x67b8030, size 0x1b83).
// Field layout [V] from the disassembly of 0x67b8030: 45 field groups (vector + list pairs)
// at stride 0x40, from offset 0x8 (list) / 0x18 (vector) down to 0xAD8 (vector).
// Vector header: start at +0x00, end at +0x10 (24 bytes total: start, pad, end).
// ListContainer: head at +0x00, tail at +0x08 (16 bytes).
// All offsets are instruction-proven ([V]); static_assert guards byte-identical layout.
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {

// Signature of the assembled function sub_67b8030 "BgfxFrameBuilder::endFrame"
// (exact x64 Microsoft ABI: rcx = this (BgfxFrameBuilder*), void return).
void sub_67b8030(void* rcx);

// List container (16 bytes): head at +0x00, tail at +0x08.
struct alignas(8) ListContainer {
    void* head;   // +0x00
    void* tail;   // +0x08
};

// Vector header (24 bytes): start at +0x00, pad at +0x08, end at +0x10.
struct alignas(8) VecHdr {
    void* start;      // +0x00
    uint64_t pad;     // +0x08
    void* end;        // +0x10
};

static_assert(sizeof(ListContainer) == 0x10, "ListContainer size mismatch");
static_assert(offsetof(ListContainer, head) == 0x00, "ListContainer::head offset mismatch");
static_assert(offsetof(ListContainer, tail) == 0x08, "ListContainer::tail offset mismatch");
static_assert(sizeof(VecHdr) == 0x18, "VecHdr size mismatch");
static_assert(offsetof(VecHdr, start) == 0x00, "VecHdr::start offset mismatch");
static_assert(offsetof(VecHdr, pad) == 0x08, "VecHdr::pad offset mismatch");
static_assert(offsetof(VecHdr, end) == 0x10, "VecHdr::end offset mismatch");

// Probe of the BgfxFrameBuilder field region used by this function.
// Fields at stride 0x40: list at +0x08+0x40k, vector at +0x18+0x40k for k=0..21,
// plus final vector at 0xAD8 (k=22 for vectors, no list at 0xAE8).
// Total size: 0xAF0 bytes (covers up to vec_0xad8.end at 0xAE8).
struct alignas(8) BgfxFrameBuilder_probe {
    char pad_000[0x08];          // +0x000
    ListContainer* list_0x08;    // +0x008
    char pad_010[0x08];          // +0x010
    VecHdr vec_0x18;             // +0x018 (end absolute 0x028)
    char pad_030[0x18];          // +0x030
    ListContainer* list_0x48;    // +0x048
    char pad_050[0x08];          // +0x050
    VecHdr vec_0x58;             // +0x058 (end absolute 0x068)
    char pad_070[0x18];          // +0x070
    ListContainer* list_0x88;    // +0x088
    char pad_090[0x08];          // +0x090
    VecHdr vec_0x98;             // +0x098 (end absolute 0x0A8)
    char pad_0b0[0x18];          // +0x0B0
    ListContainer* list_0xc8;    // +0x0C8
    char pad_0d0[0x08];          // +0x0D0
    VecHdr vec_0xd8;             // +0x0D8 (end absolute 0x0E8)
    char pad_0f0[0x18];          // +0x0F0
    ListContainer* list_0x108;   // +0x108
    char pad_110[0x08];          // +0x110
    VecHdr vec_0x118;            // +0x118 (end absolute 0x128)
    char pad_130[0x18];          // +0x130
    ListContainer* list_0x148;   // +0x148
    char pad_150[0x08];          // +0x150
    VecHdr vec_0x158;            // +0x158 (end absolute 0x168)
    char pad_170[0x18];          // +0x170
    ListContainer* list_0x188;   // +0x188
    char pad_190[0x08];          // +0x190
    VecHdr vec_0x198;            // +0x198 (end absolute 0x1A8)
    char pad_1b0[0x18];          // +0x1B0
    ListContainer* list_0x1c8;   // +0x1C8
    char pad_1d0[0x08];          // +0x1D0
    VecHdr vec_0x1d8;            // +0x1D8 (end absolute 0x1E8)
    char pad_1f0[0x18];          // +0x1F0
    ListContainer* list_0x208;   // +0x208
    char pad_210[0x08];          // +0x210
    VecHdr vec_0x218;            // +0x218 (end absolute 0x228)
    char pad_230[0x18];          // +0x230
    ListContainer* list_0x248;   // +0x248
    char pad_250[0x08];          // +0x250
    VecHdr vec_0x258;            // +0x258 (end absolute 0x268)
    char pad_270[0x18];          // +0x270
    ListContainer* list_0x288;   // +0x288
    char pad_290[0x08];          // +0x290
    VecHdr vec_0x298;            // +0x298 (end absolute 0x2A8)
    char pad_2b0[0x18];          // +0x2B0
    ListContainer* list_0x2c8;   // +0x2C8
    char pad_2d0[0x08];          // +0x2D0
    VecHdr vec_0x2d8;            // +0x2D8 (end absolute 0x2E8)
    char pad_2f0[0x18];          // +0x2F0
    ListContainer* list_0x308;   // +0x308
    char pad_310[0x08];          // +0x310
    VecHdr vec_0x318;            // +0x318 (end absolute 0x328)
    char pad_330[0x18];          // +0x330
    ListContainer* list_0x348;   // +0x348
    char pad_350[0x08];          // +0x350
    VecHdr vec_0x358;            // +0x358 (end absolute 0x368)
    char pad_370[0x18];          // +0x370
    ListContainer* list_0x388;   // +0x388
    char pad_390[0x08];          // +0x390
    VecHdr vec_0x398;            // +0x398 (end absolute 0x3A8)
    char pad_3b0[0x18];          // +0x3B0
    ListContainer* list_0x3c8;   // +0x3C8
    char pad_3d0[0x08];          // +0x3D0
    VecHdr vec_0x3d8;            // +0x3D8 (end absolute 0x3E8)
    char pad_3f0[0x18];          // +0x3F0
    ListContainer* list_0x408;   // +0x408
    char pad_410[0x08];          // +0x410
    VecHdr vec_0x418;            // +0x418 (end absolute 0x428)
    char pad_430[0x18];          // +0x430
    ListContainer* list_0x448;   // +0x448
    char pad_450[0x08];          // +0x450
    VecHdr vec_0x458;            // +0x458 (end absolute 0x468)
    char pad_470[0x18];          // +0x470
    ListContainer* list_0x488;   // +0x488
    char pad_490[0x08];          // +0x490
    VecHdr vec_0x498;            // +0x498 (end absolute 0x4A8)
    char pad_4b0[0x18];          // +0x4B0
    ListContainer* list_0x4c8;   // +0x4C8
    char pad_4d0[0x08];          // +0x4D0
    VecHdr vec_0x4d8;            // +0x4D8 (end absolute 0x4E8)
    char pad_4f0[0x18];          // +0x4F0
    ListContainer* list_0x508;   // +0x508
    char pad_510[0x08];          // +0x510
    VecHdr vec_0x518;            // +0x518 (end absolute 0x528)
    char pad_530[0x18];          // +0x530
    ListContainer* list_0x548;   // +0x548
    char pad_550[0x08];          // +0x550
    VecHdr vec_0x558;            // +0x558 (end absolute 0x568)
    char pad_570[0x18];          // +0x570
    ListContainer* list_0x588;   // +0x588
    char pad_590[0x08];          // +0x590
    VecHdr vec_0x598;            // +0x598 (end absolute 0x5A8)
    char pad_5b0[0x18];          // +0x5B0
    ListContainer* list_0x5c8;   // +0x5C8
    char pad_5d0[0x08];          // +0x5D0
    VecHdr vec_0x5d8;            // +0x5D8 (end absolute 0x5E8)
    char pad_5f0[0x18];          // +0x5F0
    ListContainer* list_0x608;   // +0x608
    char pad_610[0x08];          // +0x610
    VecHdr vec_0x618;            // +0x618 (end absolute 0x628)
    char pad_630[0x18];          // +0x630
    ListContainer* list_0x648;   // +0x648
    char pad_650[0x08];          // +0x650
    VecHdr vec_0x658;            // +0x658 (end absolute 0x668)
    char pad_670[0x18];          // +0x670
    ListContainer* list_0x688;   // +0x688
    char pad_690[0x08];          // +0x690
    VecHdr vec_0x698;            // +0x698 (end absolute 0x6A8)
    char pad_6b0[0x18];          // +0x6B0
    ListContainer* list_0x6c8;   // +0x6C8
    char pad_6d0[0x08];          // +0x6D0
    VecHdr vec_0x6d8;            // +0x6D8 (end absolute 0x6E8)
    char pad_6f0[0x18];          // +0x6F0
    ListContainer* list_0x708;   // +0x708
    char pad_710[0x08];          // +0x710
    VecHdr vec_0x718;            // +0x718 (end absolute 0x728)
    char pad_730[0x18];          // +0x730
    ListContainer* list_0x748;   // +0x748
    char pad_750[0x08];          // +0x750
    VecHdr vec_0x758;            // +0x758 (end absolute 0x768)
    char pad_770[0x18];          // +0x770
    ListContainer* list_0x788;   // +0x788
    char pad_790[0x08];          // +0x790
    VecHdr vec_0x798;            // +0x798 (end absolute 0x7A8)
    char pad_7b0[0x18];          // +0x7B0
    ListContainer* list_0x7c8;   // +0x7C8
    char pad_7d0[0x08];          // +0x7D0
    VecHdr vec_0x7d8;            // +0x7D8 (end absolute 0x7E8)
    char pad_7f0[0x18];          // +0x7F0
    ListContainer* list_0x808;   // +0x808
    char pad_810[0x08];          // +0x810
    VecHdr vec_0x818;            // +0x818 (end absolute 0x828)
    char pad_830[0x18];          // +0x830
    ListContainer* list_0x848;   // +0x848
    char pad_850[0x08];          // +0x850
    VecHdr vec_0x858;            // +0x858 (end absolute 0x868)
    char pad_870[0x18];          // +0x870
    ListContainer* list_0x888;   // +0x888
    char pad_890[0x08];          // +0x890
    VecHdr vec_0x898;            // +0x898 (end absolute 0x8A8)
    char pad_8b0[0x18];          // +0x8B0
    ListContainer* list_0x8c8;   // +0x8C8
    char pad_8d0[0x08];          // +0x8D0
    VecHdr vec_0x8d8;            // +0x8D8 (end absolute 0x8E8)
    char pad_8f0[0x18];          // +0x8F0
    ListContainer* list_0x908;   // +0x908
    char pad_910[0x08];          // +0x910
    VecHdr vec_0x918;            // +0x918 (end absolute 0x928)
    char pad_930[0x18];          // +0x930
    ListContainer* list_0x948;   // +0x948
    char pad_950[0x08];          // +0x950
    VecHdr vec_0x958;            // +0x958 (end absolute 0x968)
    char pad_970[0x18];          // +0x970
    ListContainer* list_0x988;   // +0x988
    char pad_990[0x08];          // +0x990
    VecHdr vec_0x998;            // +0x998 (end absolute 0x9A8)
    char pad_9b0[0x18];          // +0x9B0
    ListContainer* list_0x9c8;   // +0x9C8
    char pad_9d0[0x08];          // +0x9D0
    VecHdr vec_0x9d8;            // +0x9D8 (end absolute 0x9E8)
    char pad_9f0[0x18];          // +0x9F0
    ListContainer* list_0xa08;   // +0xA08
    char pad_a10[0x08];          // +0xA10
    VecHdr vec_0xa18;            // +0xA18 (end absolute 0xA28)
    char pad_a30[0x18];          // +0xA30
    ListContainer* list_0xa48;   // +0xA48
    char pad_a50[0x08];          // +0xA50
    VecHdr vec_0xa58;            // +0xA58 (end absolute 0xA68)
    char pad_a70[0x18];          // +0xA70
    ListContainer* list_0xa88;   // +0xA88
    char pad_a90[0x08];          // +0xA90
    VecHdr vec_0xa98;            // +0xA98 (end absolute 0xAA8)
    char pad_ab0[0x18];          // +0xAB0
    ListContainer* list_0xac8;   // +0xAC8
    char pad_ad0[0x08];          // +0xAD0
    VecHdr vec_0xad8;            // +0xAD8 (end absolute 0xAE8, last field)
};

static_assert(offsetof(BgfxFrameBuilder_probe, list_0x08) == 0x008, "probe list_0x08 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe, vec_0x18) == 0x018, "probe vec_0x18 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe, list_0xac8) == 0xAC8, "probe list_0xac8 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe, vec_0xad8) == 0xAD8, "probe vec_0xad8 offset mismatch");
static_assert(offsetof(BgfxFrameBuilder_probe, vec_0xad8) + offsetof(VecHdr, end) == 0xAE8, "probe vec_0xad8.end offset mismatch");
static_assert(sizeof(BgfxFrameBuilder_probe) == 0xAF0, "BgfxFrameBuilder_probe size mismatch");

// sub_e935700 is the game allocator free: (pointer, size); its return value is never observed
// here. It is classified lift in docs/data/native_boundary.tsv and lifted by its own unit;
// forward-declared with its exact ABI and called through that symbol.
extern "C" void sub_e935700(void* a1, uintptr_t a2);

// Validation failure handler (boundary): reads pointer from data slot 0xF9A8C78 at call time.
using validation_failure_t = void(__fastcall*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);

} // namespace native
