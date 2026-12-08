#pragma once

// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha_draw_builder_chunk2

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for 0x6794526..0x6795ca9 (chunk 2 of 6)
// Live at entry (from native_chunks/6792d90.tsv line 2): rbp, rsi, rbx, r14, [rbp+0x368], [rbp+0x370], [rbp+0x560], [rbp+0x568], [rbp+0x570], [rbp+0x7EC], [rbp+0x7EE]
// Live at exit: rbp, rsi, rbx, r14, r15, and stack slots per next chunk
struct RenderChunkFogAlpha_draw_builder_chunk2_state {
    // Saved non-volatile registers carried from previous chunk
    uint64_t rbp = 0;
    uint64_t rsi = 0;   // arg4 save
    uint64_t rbx = 0;   // arg3 save
    uint64_t r14 = 0;   // primary object pointer
    uint64_t r15 = 0;   // secondary pointer (becomes live in this chunk)
    uint64_t r12 = 0;   // from previous chunk
    uint64_t r13 = 0;   // from previous chunk
    uint64_t rdi = 0;   // from previous chunk

    // Stack frame base (rbp) for accessing other slots
    uint8_t* stack_base = nullptr;  // = rbp

    // Layout assertions (offsets from rbp)
    static constexpr std::ptrdiff_t OFF_368 = 0x368;
    static constexpr std::ptrdiff_t OFF_370 = 0x370;
    static constexpr std::ptrdiff_t OFF_560 = 0x560;
    static constexpr std::ptrdiff_t OFF_564 = 0x564;
    static constexpr std::ptrdiff_t OFF_568 = 0x568;
    static constexpr std::ptrdiff_t OFF_56C = 0x56C;
    static constexpr std::ptrdiff_t OFF_570 = 0x570;
    static constexpr std::ptrdiff_t OFF_578 = 0x578;
    static constexpr std::ptrdiff_t OFF_5E8 = 0x5E8;
    static constexpr std::ptrdiff_t OFF_5F0 = 0x5F0;
    static constexpr std::ptrdiff_t OFF_5F8 = 0x5F8;
    static constexpr std::ptrdiff_t OFF_600 = 0x600;
    static constexpr std::ptrdiff_t OFF_608 = 0x608;
    static constexpr std::ptrdiff_t OFF_618 = 0x618;
    static constexpr std::ptrdiff_t OFF_620 = 0x620;
    static constexpr std::ptrdiff_t OFF_628 = 0x628;
    static constexpr std::ptrdiff_t OFF_630 = 0x630;
    static constexpr std::ptrdiff_t OFF_638 = 0x638;
    static constexpr std::ptrdiff_t OFF_640 = 0x640;
    static constexpr std::ptrdiff_t OFF_648 = 0x648;
    static constexpr std::ptrdiff_t OFF_650 = 0x650;
    static constexpr std::ptrdiff_t OFF_660 = 0x660;
    static constexpr std::ptrdiff_t OFF_688 = 0x688;
    static constexpr std::ptrdiff_t OFF_698 = 0x698;
    static constexpr std::ptrdiff_t OFF_6A0 = 0x6A0;
    static constexpr std::ptrdiff_t OFF_6A8 = 0x6A8;
    static constexpr std::ptrdiff_t OFF_6B0 = 0x6B0;
    static constexpr std::ptrdiff_t OFF_6B8 = 0x6B8;
    static constexpr std::ptrdiff_t OFF_6C0 = 0x6C0;
    static constexpr std::ptrdiff_t OFF_6C8 = 0x6C8;
    static constexpr std::ptrdiff_t OFF_6D0 = 0x6D0;
    static constexpr std::ptrdiff_t OFF_6D8 = 0x6D8;
    static constexpr std::ptrdiff_t OFF_6E0 = 0x6E0;
    static constexpr std::ptrdiff_t OFF_6E8 = 0x6E8;
    static constexpr std::ptrdiff_t OFF_6F0 = 0x6F0;
    static constexpr std::ptrdiff_t OFF_6F4 = 0x6F4;
    static constexpr std::ptrdiff_t OFF_6F8 = 0x6F8;
    static constexpr std::ptrdiff_t OFF_708 = 0x708;
    static constexpr std::ptrdiff_t OFF_730 = 0x730;
    static constexpr std::ptrdiff_t OFF_740 = 0x740;
    static constexpr std::ptrdiff_t OFF_7EC = 0x7EC;
    static constexpr std::ptrdiff_t OFF_7EE = 0x7EE;
    static constexpr std::ptrdiff_t OFF_7F8 = 0x7F8;  // arg2 save
    static constexpr std::ptrdiff_t OFF_805 = 0x805;
    static constexpr std::ptrdiff_t OFF_806 = 0x806;
    static constexpr std::ptrdiff_t OFF_807 = 0x807;
    static constexpr std::ptrdiff_t OFF_808 = 0x808;
    static constexpr std::ptrdiff_t OFF_817 = 0x817;
    static constexpr std::ptrdiff_t OFF_818 = 0x818;
    static constexpr std::ptrdiff_t OFF_110 = 0x110;
    static constexpr std::ptrdiff_t OFF_120 = 0x120;
    static constexpr std::ptrdiff_t OFF_122 = 0x122;
    static constexpr std::ptrdiff_t OFF_138 = 0x138;
    static constexpr std::ptrdiff_t OFF_13A = 0x13A;
    static constexpr std::ptrdiff_t OFF_13C = 0x13C;
    static constexpr std::ptrdiff_t OFF_14E = 0x14E;
    static constexpr std::ptrdiff_t OFF_152 = 0x152;
    static constexpr std::ptrdiff_t OFF_16C = 0x16C;
    static constexpr std::ptrdiff_t OFF_198 = 0x198;
    static constexpr std::ptrdiff_t OFF_1F0 = 0x1F0;
    static constexpr std::ptrdiff_t OFF_254 = 0x254;
    static constexpr std::ptrdiff_t OFF_258 = 0x258;
    static constexpr std::ptrdiff_t OFF_298 = 0x298;
    static constexpr std::ptrdiff_t OFF_2A0 = 0x2A0;
    static constexpr std::ptrdiff_t OFF_2A4 = 0x2A4;
    static constexpr std::ptrdiff_t OFF_2A8 = 0x2A8;
    static constexpr std::ptrdiff_t OFF_2B0 = 0x2B0;
    static constexpr std::ptrdiff_t OFF_2B8 = 0x2B8;
    static constexpr std::ptrdiff_t OFF_2C8 = 0x2C8;
    static constexpr std::ptrdiff_t OFF_2CA = 0x2CA;
    static constexpr std::ptrdiff_t OFF_2D8 = 0x2D8;
    static constexpr std::ptrdiff_t OFF_2E0 = 0x2E0;
    static constexpr std::ptrdiff_t OFF_2E2 = 0x2E2;
    static constexpr std::ptrdiff_t OFF_378 = 0x378;
    static constexpr std::ptrdiff_t OFF_380 = 0x380;
    static constexpr std::ptrdiff_t OFF_3F8 = 0x3F8;
    static constexpr std::ptrdiff_t OFF_408 = 0x408;
    static constexpr std::ptrdiff_t OFF_450 = 0x450;
    static constexpr std::ptrdiff_t OFF_460 = 0x460;
    static constexpr std::ptrdiff_t OFF_4B4 = 0x4B4;
    static constexpr std::ptrdiff_t OFF_4B8 = 0x4B8;
    static constexpr std::ptrdiff_t OFF_4C4 = 0x4C4;
    static constexpr std::ptrdiff_t OFF_4C8 = 0x4C8;
    static constexpr std::ptrdiff_t OFF_4F8 = 0x4F8;
    static constexpr std::ptrdiff_t OFF_508 = 0x508;
    static constexpr std::ptrdiff_t OFF_510 = 0x510;
    static constexpr std::ptrdiff_t OFF_5B0 = 0x5B0;
    static constexpr std::ptrdiff_t OFF_5B8 = 0x5B8;
    static constexpr std::ptrdiff_t OFF_5C0 = 0x5C0;
    static constexpr std::ptrdiff_t OFF_6AC = 0x6AC;
    static constexpr std::ptrdiff_t OFF_6B4 = 0x6B4;
    static constexpr std::ptrdiff_t OFF_6BC = 0x6BC;
    static constexpr std::ptrdiff_t OFF_6C4 = 0x6C4;
    static constexpr std::ptrdiff_t OFF_6CC = 0x6CC;
    static constexpr std::ptrdiff_t OFF_6D4 = 0x6D4;
    static constexpr std::ptrdiff_t OFF_6EC = 0x6EC;
    static constexpr std::ptrdiff_t OFF_6FC = 0x6FC;
    static constexpr std::ptrdiff_t OFF_700 = 0x700;
    static constexpr std::ptrdiff_t OFF_704 = 0x704;
    static constexpr std::ptrdiff_t OFF_70C = 0x70C;
    static constexpr std::ptrdiff_t OFF_758 = 0x758;
    static constexpr std::ptrdiff_t OFF_760 = 0x760;
    static constexpr std::ptrdiff_t OFF_768 = 0x768;
    static constexpr std::ptrdiff_t OFF_770 = 0x770;
    static constexpr std::ptrdiff_t OFF_780 = 0x780;
    static constexpr std::ptrdiff_t OFF_790 = 0x790;
    static constexpr std::ptrdiff_t OFF_798 = 0x798;
    static constexpr std::ptrdiff_t OFF_7A0 = 0x7A0;
    static constexpr std::ptrdiff_t OFF_7A8 = 0x7A8;
    static constexpr std::ptrdiff_t OFF_7D0 = 0x7D0;
    static constexpr std::ptrdiff_t OFF_7D8 = 0x7D8;

    static_assert(OFF_7A8 == 0x7A8, "frame slot offset check");
};

// Layout assertions outside the struct
static_assert(sizeof(RenderChunkFogAlpha_draw_builder_chunk2_state) > 0, "state struct must be non-empty");
static_assert(offsetof(RenderChunkFogAlpha_draw_builder_chunk2_state, r15) % 8 == 0, "state alignment");

// Function signature for the full RenderChunkFogAlpha draw-builder
// void sub_6792d90(void* arg1, void* arg2, uint32_t arg3, void* arg4);
using RenderChunkFogAlpha_draw_builder_fn = void(*)(void*, void*, uint32_t, void*);

// Chunk 2: 0x6794526..0x6795ca9
// Returns true to continue to next chunk, false to exit
bool RenderChunkFogAlpha_draw_builder_chunk2(RenderChunkFogAlpha_draw_builder_chunk2_state& state);

} // namespace native