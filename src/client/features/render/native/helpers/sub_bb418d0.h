#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {

// Layout constants for sub_bb418d0 (0xbb418d0, size 0x197b, Minecraft Bedrock 1.26.62.01).
// Frame buffer covers rbp-0x80 .. rbp+0x828 (the a5 stack slot at rbp+0x820).
static constexpr std::uintptr_t kFrameBase     = 0x80;   // rbp-0x80 maps to buffer index 0
static constexpr std::uintptr_t kFrameSize     = 0x8A8;  // covers rbp-0x80 .. rbp+0x828
static constexpr std::uintptr_t kSlotA5        = 0x820;  // [rbp+0x820] 5th argument pointer
static constexpr std::uintptr_t kSlotVecBegin  = 0x6E8;  // [rbp+0x6E8] 0x90-stride vector begin
static constexpr std::uintptr_t kSlotVecEnd    = 0x6F0;  // [rbp+0x6F0] 0x90-stride vector end
static constexpr std::uintptr_t kSlotXmm6      = 0x790;  // [rbp+0x790] saved xmm6
static constexpr std::uintptr_t kSlotXmm7      = 0x7A0;  // [rbp+0x7A0] saved xmm7
static constexpr std::uintptr_t kStackAlloc    = 0x838;  // sub rsp, 0x838
static constexpr std::uintptr_t kDataF99FFA0   = 0xF99FFA0; // CFG guard thunk data slot
static constexpr std::uintptr_t kDataF9A8C78   = 0xF9A8C78; // fail handler data slot
static constexpr std::uintptr_t kStrTerrainAtlas = 0xF539A0B; // "TerrainAtlasBlit" string

struct sub_bb418d0Frame {
    static_assert(kSlotA5 + 8 <= kFrameBase + kFrameSize, "a5 slot within frame buffer");
    static_assert(kSlotVecBegin < kSlotVecEnd, "vector begin < end slots");
    static_assert(kStackAlloc == 0x838, "stack allocation size");
    static_assert(kFrameBase == 0x80, "frame base offset");
    static_assert(kFrameSize >= 0x828, "frame covers a5 slot");
};

// Signature (x64 Microsoft ABI): a1 = hidden sret out pointer (returned in rax),
// a2 = structure base, a3 = container/result object, a4 = owner object,
// a5 = 5th stack argument (0x18-byte value: 16 bytes + qword at +0x10).
void* sub_bb418d0(void* a1, char* a2, void* a3, void* a4, const void* a5);

} // namespace native
