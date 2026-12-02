// LIFT header for sub_bb4c2e0 chunk 0xbb5d9b2..0xbb5d9b7 (part 52/101)
// Unit U-EX7.bb4c2e0.c51 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
// 0x78ed0  sub_78ed0  (native_boundary.tsv: crt; boundary)
// x64 MSVC ABI: noreturn CRT handler (abort/terminate/invalid_parameter), no return.
// Called with whatever is in rcx, rdx, r8, r9 at entry; since noreturn, no args needed in lifted code.
[[noreturn]] void sub_78ed0();

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub78ed0Rva = 0x78ED0;  // RVA of sub_78ed0

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Holds the registers live at chunk entry (0xbb5d9b2).
// The call to sub_78ed0 at 0xbb5d9b2 is a noreturn boundary call.
// Caller-saved registers (rcx, rdx, r8, r9, etc.) are live at entry but need not be
// preserved across the call since sub_78ed0 does not return.
struct SubBb4c2e0ChunkC51State {
    std::uintptr_t rcx;   // live at entry: caller-saved
    std::uintptr_t rdx;   // live at entry: caller-saved
    std::uintptr_t r8;    // live at entry: caller-saved
    std::uintptr_t r9;    // live at entry: caller-saved
    std::uintptr_t rbx;   // live at entry: callee-saved
    std::uintptr_t rsi;   // live at entry: callee-saved
    std::uintptr_t r13;   // live at entry: callee-saved
    std::uintptr_t r14;   // live at entry: callee-saved
    std::uintptr_t rflags; // live at entry
    // xmm0..xmm3, xmm6 are live at entry but not needed for the boundary call
};

static_assert(offsetof(SubBb4c2e0ChunkC51State, rcx) == 0x00, "rcx at +0x00");
static_assert(offsetof(SubBb4c2e0ChunkC51State, rdx) == 0x08, "rdx at +0x08");
static_assert(offsetof(SubBb4c2e0ChunkC51State, r8) == 0x10, "r8 at +0x10");
static_assert(offsetof(SubBb4c2e0ChunkC51State, r9) == 0x18, "r9 at +0x18");
static_assert(offsetof(SubBb4c2e0ChunkC51State, rbx) == 0x20, "rbx at +0x20");
static_assert(offsetof(SubBb4c2e0ChunkC51State, rsi) == 0x28, "rsi at +0x28");
static_assert(offsetof(SubBb4c2e0ChunkC51State, r13) == 0x30, "r13 at +0x30");
static_assert(offsetof(SubBb4c2e0ChunkC51State, r14) == 0x38, "r14 at +0x38");
static_assert(offsetof(SubBb4c2e0ChunkC51State, rflags) == 0x40, "rflags at +0x40");
static_assert(sizeof(SubBb4c2e0ChunkC51State) == 0x48, "chunk state layout");

} } // namespace native::helpers