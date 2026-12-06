// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320 chunk 7/19
#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Frame window for sub_bb96320 (rbp-relative, frame size 0xC78)
struct Sub_bb96320_FrameWindow {
    // Scratch / argument header [rbp-0x38..rbp+0x78]
    std::byte pad_m38[0x38];
    std::byte slot_0;
    std::byte pad_1[0x13];
    std::byte slot_14;
    std::byte pad_15[0x3];
    alignas(16) std::byte slot_18[0x10]; // xmm0
    alignas(16) std::byte slot_28[0x10]; // xmm1
    alignas(16) std::byte slot_38[0x10]; // xmm2
    alignas(16) std::byte slot_46[0x10]; // xmm3
    alignas(16) std::byte slot_50[0x10]; // xmm6 save
    std::byte slot_58;
    std::byte pad_59[0x7];
    alignas(8) std::byte slot_60[0x8]; // arg4 data (movupd)
    std::byte pad_68[0x8];
    std::uint64_t slot_70;
    std::uint32_t slot_78;
    std::byte pad_7c[0x24];
    std::byte slot_a0[0x58]; // struct at +0xA0
    std::byte pad_f8[0x58];
    std::uint64_t slot_150;
    std::uint64_t slot_158;
    std::uint64_t slot_160;
    std::byte pad_168[0x88];
    std::uint64_t slot_1f0;
    std::byte pad_1f8[0x8];
    std::byte slot_200[0x18]; // "Scene" string buffer
    std::uint64_t slot_210; // size
    std::uint64_t slot_218; // capacity
    std::byte pad_220[0x2e0];
    std::uint64_t slot_500;
    std::float_t slot_508;
    std::byte slot_50c;
    std::byte pad_50d[0x2d3];
    std::uint64_t slot_7e0;
    std::byte pad_7e8[0x3a8];
    std::uint64_t slot_b90; // render pass state
    std::uint64_t slot_b98; // render pass state
    std::byte pad_ba0[0x30];
    std::uint64_t slot_bd0; // xmm6 save
    alignas(16) std::byte slot_be0[0x10]; // xmm7 save
    std::byte pad_bf0[0x70];
    std::uint64_t slot_c60;
    std::uint64_t slot_c68;
    std::byte pad_c70[0x8];
    std::uint64_t slot_c78; // caller context
};

// Chunk 7/19 live state (range 0xbb9ef92..0xbba077e)
struct Sub_bb96320_c06_State {
    void* frame;           // rbp frame base
    std::uint64_t rbx;     // live RBX (arg2)
    std::uint64_t rsi;     // live RSI (arg4)
    std::uint64_t rdi;     // live RDI (arg3)
    std::uint64_t r12;     // live R12
    std::uint64_t r13;     // live R13
    std::uint64_t r14;     // live R14
    std::uint64_t r15;     // live R15
    // XMM registers are accessed via frame window
};

// Layout assertions
static_assert(sizeof(Sub_bb96320_FrameWindow) == 0xC78, "Frame window size mismatch");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_200) == 0x200, "slot_200 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_210) == 0x210, "slot_210 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_218) == 0x218, "slot_218 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_b80) == 0xB80, "slot_b80 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_b90) == 0xB90, "slot_b90 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_b98) == 0xB98, "slot_b98 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_500) == 0x500, "slot_500 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_520) == 0x520, "slot_520 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_7e0) == 0x7E0, "slot_7e0 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_810) == 0x810, "slot_810 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_9f8) == 0x9F8, "slot_9f8 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_a00) == 0xA00, "slot_a00 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_a70) == 0xA70, "slot_a70 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_c60) == 0xC60, "slot_c60 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, slot_c68) == 0xC68, "slot_c68 offset");

// Forward declarations for lift-set callees
extern "C" void sub_568b0d0(void* rcx, void* rdx, std::uint64_t r8);
extern "C" void sub_e935700(void* rcx);
extern "C" void sub_655cea0(void* rcx);
extern "C" void sub_bc08590(void* rcx, void* rdx, void* r9);
extern "C" void sub_76a8a0(void* rcx, void* rdx);
extern "C" void sub_a78940(void* rcx, std::uint64_t rdx, void* r8, std::uint64_t r9);
extern "C" void sub_eec6de0(void* rcx, void* rdx);
extern "C" void sub_9d6d0(void* rcx, std::uint64_t rdx);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, std::uint64_t r8);
extern "C" void sub_9bc830(void* rcx);

// Boundary callees (via native::boundary::)
namespace boundary {
    extern "C" void sub_eea6040(void* rcx, void* rdx); // called via [0xF99FFA0]
    extern "C" void sub_75b60(); // _Xlength_error
    extern "C" void sub_bbaf65b(); // allocator failure
    extern "C" void sub_bbaf6f9(); // vector grow failure
    extern "C" void sub_bbaf53c(); // error handler
    extern "C" void sub_bbaf6e7(); // error handler
} // namespace boundary

// Chunk entry point
void sub_bb96320_c06_step(Sub_bb96320_c06_State* state);

} // namespace native
