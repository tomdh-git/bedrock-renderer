// CHUNK 0xbbaf581..0xbbaf96b
#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Chunk 18/19 of sub_bb96320 (0xbb96320, size 0x196ae). Range
// [0xbbaf581, 0xbbaf96b): "Scene" string setup, a call to sub_bb93c60,
// size/overflow checks, the function epilogue (pop/ret), and the cold
// length-error/allocator/TLS tail that transfers to other chunks.
//
// Live state entering 0xbbaf581: the rbp frame base, the [rsp+0x20] scratch
// slot, and the live RSI/RBX/RDI/R14 registers. The chunk reads/writes
// [rbp+0x200]..[rbp+0x218] (the "Scene" string and its size/capacity),
// [rbp+0xA0] (address taken for two calls), [rbp+0xBD0]/[rbp+0xBE0]
// (xmm6/xmm7 spills), and [rbp+0xC60]/[rbp+0xC68] (arguments).
#pragma pack(push, 1)
struct Sub_bb96320_c17_State {
    std::uint8_t* frame;   // +0x00: rbp frame base
    std::uint64_t stack_20;// +0x08: [rsp+0x20] scratch slot
    std::uint64_t rsi;     // +0x10: live RSI (arg4)
    std::uint64_t rbx;     // +0x18: live RBX (arg2)
    std::uint64_t rdi;     // +0x20: live RDI (arg3)
    std::uint64_t r14;     // +0x28: live R14
};
#pragma pack(pop)

// rbp-relative frame window for the slots touched by this chunk.
#pragma pack(push, 1)
struct Sub_bb96320_c17_FrameWindow {
    std::uint8_t pad_0000[0xA0];
    std::uint8_t slot_A0;                      // +0xA0: lea target (address taken)
    std::uint8_t pad_A1[0x200 - 0xA1];
    std::uint32_t slot_200;                    // +0x200: "Scen"
    std::uint8_t  slot_204;                    // +0x204: 'e'
    std::uint8_t  bytes_205[0x210 - 0x205];    // +0x205..+0x210 (qword 0x205 and dword 0x20C zero-stores overlap here)
    std::uint64_t slot_210;                    // +0x210: 5
    std::uint64_t slot_218;                    // +0x218: 0xF
    std::uint8_t  pad_220[0xBD0 - 0x220];
    std::uint8_t  slot_BD0[16];                // +0xBD0: xmm6 save (movaps)
    std::uint8_t  slot_BE0[16];                // +0xBE0: xmm7 save (movaps)
    std::uint8_t  pad_BF0[0xC60 - 0xBF0];
    std::uint64_t slot_C60;                    // +0xC60
    std::uint64_t slot_C68;                    // +0xC68
};
#pragma pack(pop)

static constexpr std::size_t kSub_bb96320_c17_frame    = 0x00;
static constexpr std::size_t kSub_bb96320_c17_stack_20 = 0x08;
static constexpr std::size_t kSub_bb96320_c17_rsi      = 0x10;
static constexpr std::size_t kSub_bb96320_c17_rbx      = 0x18;
static constexpr std::size_t kSub_bb96320_c17_rdi      = 0x20;
static constexpr std::size_t kSub_bb96320_c17_r14      = 0x28;
static constexpr std::size_t kSub_bb96320_c17_slot_A0  = 0xA0;
static constexpr std::size_t kSub_bb96320_c17_slot_200 = 0x200;
static constexpr std::size_t kSub_bb96320_c17_slot_204 = 0x204;
static constexpr std::size_t kSub_bb96320_c17_bytes_205 = 0x205;
static constexpr std::size_t kSub_bb96320_c17_slot_210 = 0x210;
static constexpr std::size_t kSub_bb96320_c17_slot_218 = 0x218;
static constexpr std::size_t kSub_bb96320_c17_slot_BD0 = 0xBD0;
static constexpr std::size_t kSub_bb96320_c17_slot_BE0 = 0xBE0;
static constexpr std::size_t kSub_bb96320_c17_slot_C60 = 0xC60;
static constexpr std::size_t kSub_bb96320_c17_slot_C68 = 0xC68;

static_assert(offsetof(Sub_bb96320_c17_State, frame)    == kSub_bb96320_c17_frame,
              "sub_bb96320 c17 state frame offset");
static_assert(offsetof(Sub_bb96320_c17_State, stack_20) == kSub_bb96320_c17_stack_20,
              "sub_bb96320 c17 state stack_20 offset");
static_assert(offsetof(Sub_bb96320_c17_State, rsi)      == kSub_bb96320_c17_rsi,
              "sub_bb96320 c17 state rsi offset");
static_assert(offsetof(Sub_bb96320_c17_State, rbx)      == kSub_bb96320_c17_rbx,
              "sub_bb96320 c17 state rbx offset");
static_assert(offsetof(Sub_bb96320_c17_State, rdi)      == kSub_bb96320_c17_rdi,
              "sub_bb96320 c17 state rdi offset");
static_assert(offsetof(Sub_bb96320_c17_State, r14)      == kSub_bb96320_c17_r14,
              "sub_bb96320 c17 state r14 offset");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, slot_A0)  == kSub_bb96320_c17_slot_A0,
              "sub_bb96320 c17 frame +0xA0");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, slot_200) == kSub_bb96320_c17_slot_200,
              "sub_bb96320 c17 frame +0x200");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, slot_204) == kSub_bb96320_c17_slot_204,
              "sub_bb96320 c17 frame +0x204");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, bytes_205) == kSub_bb96320_c17_bytes_205,
              "sub_bb96320 c17 frame +0x205");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, slot_210) == kSub_bb96320_c17_slot_210,
              "sub_bb96320 c17 frame +0x210");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, slot_218) == kSub_bb96320_c17_slot_218,
              "sub_bb96320 c17 frame +0x218");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, slot_BD0) == kSub_bb96320_c17_slot_BD0,
              "sub_bb96320 c17 frame +0xBD0");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, slot_BE0) == kSub_bb96320_c17_slot_BE0,
              "sub_bb96320 c17 frame +0xBE0");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, slot_C60) == kSub_bb96320_c17_slot_C60,
              "sub_bb96320 c17 frame +0xC60");
static_assert(offsetof(Sub_bb96320_c17_FrameWindow, slot_C68) == kSub_bb96320_c17_slot_C68,
              "sub_bb96320 c17 frame +0xC68");
static_assert(sizeof(Sub_bb96320_c17_State) == 0x30,
              "sub_bb96320 c17 state size");
static_assert(sizeof(Sub_bb96320_c17_FrameWindow) >= 0xC70,
              "sub_bb96320 c17 frame window size lower bound");

// Forward declarations of callees in this chunk.
// Lift-set callees (call via native symbol):
void sub_e935700();
void sub_bb93c60(std::uint8_t*, std::uint64_t, std::uint32_t*, std::uint64_t);
void sub_5669ae0(std::uint8_t*);
// Boundary callees (docs/data/native_boundary.tsv):
void sub_75720();
void sub_75b60();
void sub_9bc830(std::uint64_t);
void sub_76a6f0(void*, const char*);
void sub_e935740(void*);
void sub_e938cb0(void*);
void sub_e938d70(void*);

// Step function for chunk 17/19; called by the assembled sub_bb96320 with the
// live state above.
void sub_bb96320_c17_step(Sub_bb96320_c17_State* state);

} // namespace native::helpers
