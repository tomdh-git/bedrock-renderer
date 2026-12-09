// CHUNK 0xbba9672..0xbbaae3f
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native::helpers {

// Chunk 14/19 of sub_bb96320 (0xbb96320, size 0x196ae). Range
// [0xbba9672, 0xbbaae3f): viewport/scissor state.
#pragma pack(push, 1)
struct Sub_bb96320_c13_State {
    std::uint8_t* frame;   // +0x00: rbp frame base
    std::uint64_t rbx;     // +0x08: live RBX
    std::uint64_t rsi;     // +0x10: live RSI
    std::uint64_t rdi;     // +0x18: live RDI
    std::uint64_t r12;     // +0x20: live R12
    std::uint64_t r13;     // +0x28: live R13
    std::uint64_t r14;     // +0x30: live R14
    std::uint64_t r15;     // +0x38: live R15
    double xmm6;           // +0x40: zero vector (xmm6 spilled by prologue)
    double xmm7;           // +0x48: saved xmm7 (non-volatile)
    std::uint64_t stack_20; // +0x50: [rsp+0x20] scratch
    std::uint64_t stack_28; // +0x58: [rsp+0x28] scratch
    std::uint64_t stack_30; // +0x60: [rsp+0x30] scratch
    std::uint64_t stack_38; // +0x68: [rsp+0x38] scratch
};
#pragma pack(pop)

static constexpr std::size_t kSub_bb96320_c13_frame = 0x00;
static constexpr std::size_t kSub_bb96320_c13_rbx   = 0x08;
static constexpr std::size_t kSub_bb96320_c13_rsi   = 0x10;
static constexpr std::size_t kSub_bb96320_c13_rdi   = 0x18;
static constexpr std::size_t kSub_bb96320_c13_r12   = 0x20;
static constexpr std::size_t kSub_bb96320_c13_r13   = 0x28;
static constexpr std::size_t kSub_bb96320_c13_r14   = 0x30;
static constexpr std::size_t kSub_bb96320_c13_r15   = 0x38;
static constexpr std::size_t kSub_bb96320_c13_xmm6  = 0x40;
static constexpr std::size_t kSub_bb96320_c13_xmm7  = 0x48;

static_assert(offsetof(Sub_bb96320_c13_State, frame) == kSub_bb96320_c13_frame,
              "sub_bb96320 c13 state frame offset");
static_assert(offsetof(Sub_bb96320_c13_State, rbx)   == kSub_bb96320_c13_rbx,
              "sub_bb96320 c13 state rbx offset");
static_assert(offsetof(Sub_bb96320_c13_State, rsi)   == kSub_bb96320_c13_rsi,
              "sub_bb96320 c13 state rsi offset");
static_assert(offsetof(Sub_bb96320_c13_State, rdi)   == kSub_bb96320_c13_rdi,
              "sub_bb96320 c13 state rdi offset");
static_assert(offsetof(Sub_bb96320_c13_State, r12)   == kSub_bb96320_c13_r12,
              "sub_bb96320 c13 state r12 offset");
static_assert(offsetof(Sub_bb96320_c13_State, r13)   == kSub_bb96320_c13_r13,
              "sub_bb96320 c13 state r13 offset");
static_assert(offsetof(Sub_bb96320_c13_State, r14)   == kSub_bb96320_c13_r14,
              "sub_bb96320 c13 state r14 offset");
static_assert(offsetof(Sub_bb96320_c13_State, r15)   == kSub_bb96320_c13_r15,
              "sub_bb96320 c13 state r15 offset");
static_assert(offsetof(Sub_bb96320_c13_State, xmm6)  == kSub_bb96320_c13_xmm6,
              "sub_bb96320 c13 state xmm6 offset");
static_assert(offsetof(Sub_bb96320_c13_State, xmm7)  == kSub_bb96320_c13_xmm7,
              "sub_bb96320 c13 state xmm7 offset");
static_assert(sizeof(Sub_bb96320_c13_State) == 0x70,
              "sub_bb96320 c13 state size");

static constexpr std::size_t kSub_bb96320_frame_size = 0xC78;
static_assert(sizeof(Sub_bb96320_c13_State) == 0x70,
              "sub_bb96320 c13 state size 0x50");

// Forward declarations of callees
extern "C" void sub_e935700(void* ptr, std::uint64_t size);
extern "C" void sub_56ab340(std::uint64_t rcx, std::uint64_t rdx, std::uint32_t r8, std::uint64_t r9);
extern "C" void sub_56876f0(std::uint64_t rcx, std::uint64_t rdx, std::uint32_t r8, std::uint64_t r9);
extern "C" void sub_567fd70(std::uint64_t rcx, std::uint64_t rdx, std::uint32_t r8, std::uint64_t r9);
extern "C" void sub_56c63c0(std::uint64_t rcx, std::uint64_t rdx, std::uint64_t r8, std::uint64_t r9, std::uint64_t rsp20);
extern "C" void sub_76a8a0(std::uint64_t dst, std::uint64_t src);
extern "C" void sub_655cea0(void* obj);
extern "C" void sub_a78940(std::uint64_t rcx, std::uint64_t rdx, std::uint64_t r8, std::uint32_t r9);
extern "C" void sub_eec6de0(void* dst, const void* src, std::uint64_t size);
extern "C" void sub_eec6ec0(void* dst, const void* src, std::uint64_t size);
extern "C" void sub_9d6d0(void* dst, std::uint64_t size, std::uint64_t unused, const void* src);
extern "C" void sub_568b0d0(std::uint64_t rcx, std::uint64_t rdx, std::uint32_t r8);
extern "C" void sub_9bc830(std::uint64_t size);
extern "C" void sub_75720();

// Boundary callees (alloc/stl)
namespace boundary {
extern "C" void sub_9bc830(std::uint64_t size);
extern "C" void sub_bbaf53c();
extern "C" void sub_bbaf65b();
extern "C" void sub_bbaf753();
extern "C" void sub_bbaf779();
}

// Step function
void sub_bb96320_c13_step(Sub_bb96320_c13_State* state);

} // namespace native::helpers