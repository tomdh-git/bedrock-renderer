// CHUNK 0xbbadde5..0xbbaf581
#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct Sub_bb96320_c16_State {
    std::uint8_t* frame;   // +0x00: rbp frame base
    std::uint64_t rbp;     // +0x08
    std::uint64_t rsp;     // +0x10
    std::uint64_t rbx;     // +0x18
    std::uint64_t rsi;     // +0x20
    std::uint64_t rdi;     // +0x28
    std::uint64_t r12;     // +0x30
    std::uint64_t r13;     // +0x38
    std::uint64_t r14;     // +0x40
    std::uint64_t r15;     // +0x48
    double xmm6;           // +0x50
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Sub_bb96320_c16_FrameWindow {
    std::uint8_t bytes[0xC78];
};
#pragma pack(pop)

static constexpr std::size_t kSub_bb96320_c16_frame = 0x00;
static constexpr std::size_t kSub_bb96320_c16_rbx = 0x18;
static constexpr std::size_t kSub_bb96320_c16_rsi = 0x20;

static_assert(offsetof(Sub_bb96320_c16_State, frame) == kSub_bb96320_c16_frame, "c16 frame");
static_assert(offsetof(Sub_bb96320_c16_State, rbx) == kSub_bb96320_c16_rbx, "c16 rbx");
static_assert(offsetof(Sub_bb96320_c16_State, rsi) == kSub_bb96320_c16_rsi, "c16 rsi");
static_assert(sizeof(Sub_bb96320_c16_State) == 0x58, "c16 state size");
static_assert(sizeof(Sub_bb96320_c16_FrameWindow) == 0xC78, "c16 frame size");

void sub_a78940(std::uint64_t, std::uint64_t, std::uint64_t, int);
void sub_e93b480(std::uint64_t, std::uint64_t, std::uint64_t);
void sub_eec6de0(std::uint64_t, std::uint64_t, std::uint64_t);
void sub_eec6ec0(std::uint64_t, std::uint64_t, std::uint64_t);
void sub_5689800(std::uint64_t, std::uint64_t, std::uint64_t);
void sub_655cea0(std::uint64_t);
void sub_76a8a0(std::uint64_t, std::uint64_t);
void sub_9d6d0(std::uint64_t, std::uint64_t);
void sub_9bc830(std::uint64_t);
void sub_e935700();
void sub_568b0d0(std::uint64_t, std::uint64_t, int);
void sub_75720();
void sub_75b60();
void sub_bb93c60(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
void sub_5669ae0(std::uint64_t);
void sub_78ed0();

void sub_bb96320_c16_step(Sub_bb96320_c16_State* state);

} // namespace native::helpers