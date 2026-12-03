// CHUNK 0xbbaf96b..0xbbaf9ce
#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Chunk 19/19 of sub_bb96320 (0xbb96320, size 0x196ae). See the
// docs/functions/bb96320.md section "Chunk state" for the live state.
//
// Live state entering 0xbbaf96b: the rbp frame base and the live RCX/R9
// registers. The chunk spills RCX to [rbp+0xB78] and R9 to [rbp+0xBA8]
// and calls the MSVC length-error helpers at 0x75b60 and 0x75740.
#pragma pack(push, 1)
struct Sub_bb96320_c18_State {
    std::uint8_t* frame;   // +0x00: rbp frame base
    std::uint64_t rcx;     // +0x08: live RCX
    std::uint64_t r9;      // +0x10: live R9
};
#pragma pack(pop)

// rbp-relative frame window for the two qword stores in this chunk.
#pragma pack(push, 1)
struct Sub_bb96320_c18_FrameWindow {
    std::uint8_t pad_0000[0xB78];
    std::uint64_t slot_B78;                       // +0xB78: RCX spill
    std::uint8_t pad_B80[0xBA8 - 0xB80];
    std::uint64_t slot_BA8;                       // +0xBA8: R9 spill
};
#pragma pack(pop)

static constexpr std::size_t kSub_bb96320_c18_frame    = 0x00;
static constexpr std::size_t kSub_bb96320_c18_rcx      = 0x08;
static constexpr std::size_t kSub_bb96320_c18_r9       = 0x10;
static constexpr std::size_t kSub_bb96320_c18_slot_B78 = 0xB78;
static constexpr std::size_t kSub_bb96320_c18_slot_BA8 = 0xBA8;

static_assert(offsetof(Sub_bb96320_c18_State, frame) == kSub_bb96320_c18_frame,
              "sub_bb96320 c18 state frame offset");
static_assert(offsetof(Sub_bb96320_c18_State, rcx) == kSub_bb96320_c18_rcx,
              "sub_bb96320 c18 state rcx offset");
static_assert(offsetof(Sub_bb96320_c18_State, r9) == kSub_bb96320_c18_r9,
              "sub_bb96320 c18 state r9 offset");
static_assert(offsetof(Sub_bb96320_c18_FrameWindow, slot_B78) == kSub_bb96320_c18_slot_B78,
              "sub_bb96320 c18 frame +0xB78");
static_assert(offsetof(Sub_bb96320_c18_FrameWindow, slot_BA8) == kSub_bb96320_c18_slot_BA8,
              "sub_bb96320 c18 frame +0xBA8");
static_assert(sizeof(Sub_bb96320_c18_State) == 0x18,
              "sub_bb96320 c18 state size");
static_assert(sizeof(Sub_bb96320_c18_FrameWindow) >= 0xBB0,
              "sub_bb96320 c18 frame window size lower bound");

// Step function for chunk 19/19; called by the assembled sub_bb96320 with the
// live state above.
void sub_bb96320_c18_step(Sub_bb96320_c18_State* state);

} // namespace native::helpers
