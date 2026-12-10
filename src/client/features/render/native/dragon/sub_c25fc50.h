#pragma once


namespace native::dragon {

// GraphicsTasks object layout (offsets observed in 0xc25fc50).
#pragma pack(push, 1)
struct GraphicsTasks {
    std::uint8_t pad0x00[0x5];
    std::uint8_t flag;           // +0x05: u8 R (0xc25fcca) / W (0xc25fce3)
    std::uint8_t pad0x06[0x62];
    void* queue1;                // +0x68: void* R (0xc25fcc0 -> sub_c25fe20)
    std::uint8_t pad0x70[0x8];
    void* queue2;                // +0x78: void* R (0xc25fce7 -> sub_c25fe20)
    std::uint8_t pad0x80[0xC0];  // +0x80..+0x13f
    std::uint32_t bgfxContext;   // +0x140: u32 R/W, 32-bit xchg at 0xc25fcdd (NOT 8 bytes)
};
#pragma pack(pop)

static_assert(offsetof(GraphicsTasks, flag) == 0x5, "GraphicsTasks flag offset");
static_assert(offsetof(GraphicsTasks, queue1) == 0x68, "GraphicsTasks queue1 offset");
static_assert(offsetof(GraphicsTasks, queue2) == 0x78, "GraphicsTasks queue2 offset");
static_assert(offsetof(GraphicsTasks, bgfxContext) == 0x140, "GraphicsTasks bgfxContext offset");
static_assert(sizeof(GraphicsTasks) >= 0x144, "GraphicsTasks sizeof lower bound");

// Lifted function signature (x64 Microsoft ABI, this = RCX). Returns void.
void sub_c25fc50(GraphicsTasks* thisPtr);

// Boundary callees (class os, listed in docs/data/native_boundary.tsv).
namespace boundary {
void sub_e938cb0(void* rcx); // 0xe938cb0: rcx = &game data u32 at 0x12AEB928
void sub_e935740(void* rcx); // 0xe935740: rcx = 0xC262390
void sub_e938d70(void* rcx); // 0xe938d70: rcx = &game data u32 at 0x12AEB928
} // namespace boundary

} // namespace native::dragon
