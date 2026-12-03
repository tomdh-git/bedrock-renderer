#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for RendererContextD3D12::submit (0xe82e230) chunk 3 (0xe832a30..0xe832fc1).
// Mirrors the live register state and stack frame at chunk entry.
// Frame size 0x1778, RBP frame pointer, RBX/RSI/RDI/R12-R15/XMM6/XMM7 preserved across chunks.
struct ChunkState_e82e230_c03 {
    // General purpose registers (live across chunk boundary per plan)
    uint64_t rax = 0;
    uint64_t rcx = 0;   // this (RendererContextD3D12*)
    uint64_t rdx = 0;   // frame (Frame*)
    uint64_t rbx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint64_t rbp = 0;   // frame pointer (RBP = RSP + 0x80 at function entry)

    // XMM registers saved at RBP+0x16D0 / RBP+0x16E0
    // Stored as two uint64_t each (low/high 64 bits of 128-bit XMM)
    uint64_t xmm6_low  = 0;
    uint64_t xmm6_high = 0;
    uint64_t xmm7_low  = 0;
    uint64_t xmm7_high = 0;

    // Stack frame pointer (points to the 0x1778-byte frame at RBP-0x1778..RBP)
    // The frame contains saved registers, locals, and argument block at RBP+0x7E0..0x808
    uint8_t* stack_frame = nullptr;  // base of frame (RBP - 0x1778)
};

// Layout assertions
static_assert(offsetof(ChunkState_e82e230_c03, rax) == 0, "rax at offset 0");
static_assert(offsetof(ChunkState_e82e230_c03, rcx) == 8, "rcx at offset 8");
static_assert(offsetof(ChunkState_e82e230_c03, rdx) == 16, "rdx at offset 16");
static_assert(offsetof(ChunkState_e82e230_c03, rbx) == 24, "rbx at offset 24");
static_assert(offsetof(ChunkState_e82e230_c03, rsi) == 32, "rsi at offset 32");
static_assert(offsetof(ChunkState_e82e230_c03, rdi) == 40, "rdi at offset 40");
static_assert(offsetof(ChunkState_e82e230_c03, r8)  == 48, "r8 at offset 48");
static_assert(offsetof(ChunkState_e82e230_c03, r9)  == 56, "r9 at offset 56");
static_assert(offsetof(ChunkState_e82e230_c03, r10) == 64, "r10 at offset 64");
static_assert(offsetof(ChunkState_e82e230_c03, r11) == 72, "r11 at offset 72");
static_assert(offsetof(ChunkState_e82e230_c03, r12) == 80, "r12 at offset 80");
static_assert(offsetof(ChunkState_e82e230_c03, r13) == 88, "r13 at offset 88");
static_assert(offsetof(ChunkState_e82e230_c03, r14) == 96, "r14 at offset 96");
static_assert(offsetof(ChunkState_e82e230_c03, r15) == 104, "r15 at offset 104");
static_assert(offsetof(ChunkState_e82e230_c03, rbp) == 112, "rbp at offset 112");
static_assert(offsetof(ChunkState_e82e230_c03, xmm6_low) == 120, "xmm6_low at offset 120");
static_assert(offsetof(ChunkState_e82e230_c03, xmm6_high) == 128, "xmm6_high at offset 128");
static_assert(offsetof(ChunkState_e82e230_c03, xmm7_low) == 136, "xmm7_low at offset 136");
static_assert(offsetof(ChunkState_e82e230_c03, xmm7_high) == 144, "xmm7_high at offset 144");
static_assert(offsetof(ChunkState_e82e230_c03, stack_frame) == 152, "stack_frame at offset 152");
static_assert(sizeof(ChunkState_e82e230_c03) == 160, "state struct size 160");

// Vtable slot offsets used in this chunk [V]
static constexpr std::uintptr_t kVtableSlot26  = 0xD0;   // slot 26: [r12+0xD0] at 0xe832a97
static constexpr std::uintptr_t kVtableSlot61  = 0x1E8;  // slot 61: [rdi+0x1E8] at 0xe832ac2
static constexpr std::uintptr_t kVtableSlot10  = 0x50;   // slot 10: [obj+0x50] at 0xe832ba4
static constexpr std::uintptr_t kVtableSlot14  = 0x70;   // slot 14: [obj+0x70] at 0xe832c74
static constexpr std::uintptr_t kVtableSlot2   = 0x10;   // slot 2:  [obj+0x10] at 0xe832cb7

// Forward declarations for lifted callees (from the callee list in the data file)
extern "C" void sub_e81b3b0(void* rcx);
extern "C" void sub_e935700(void* rcx);
extern "C" void sub_ebdb760(void* rcx);
extern "C" void sub_eec5a00(int ecx);

// Boundary callees (per docs/data/native_boundary.tsv and function row data)
namespace boundary {
    extern "C" void sub_1a2800(void* rcx);
    extern "C" void sub_9bc830(void* rcx);
    extern "C" void sub_e938cb0(void* rcx);
    extern "C" void sub_e938d70(void* rcx);
    extern "C" void sub_75740(void* rcx);
    extern "C" void sub_75b60(void* rcx);
}

// One call target at 0xe832d16 (0xeec59e0) is not in lift set or boundary set

} // namespace native
