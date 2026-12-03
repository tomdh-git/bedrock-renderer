// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67288c0..0x67289b7

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {
namespace framebuilder {

// Data slots
constexpr uintptr_t kObj_6722cb0_c134 = 0x1233E1B0;
constexpr uintptr_t kVtableSlot_6722cb0_c134 = 0x10;
constexpr uintptr_t kCallSlot_6722cb0_c134 = 0xF99FFA0;

// Stack frame offsets (relative to rbp)
constexpr uintptr_t kStack_6722cb0_c134_slot_827 = 0x827;
constexpr uintptr_t kStack_6722cb0_c134_slot_2A0 = 0x2A0;
constexpr uintptr_t kStack_6722cb0_c134_slot_2B0 = 0x2B0;
constexpr uintptr_t kStack_6722cb0_c134_slot_6C8 = 0x6C8;
constexpr uintptr_t kStack_6722cb0_c134_slot_6DC = 0x6DC;
constexpr uintptr_t kStack_6722cb0_c134_slot_6E0 = 0x6E0;
constexpr uintptr_t kStack_6722cb0_c134_slot_6E4 = 0x6E4;
constexpr uintptr_t kStack_6722cb0_c134_slot_6E8 = 0x6E8;
constexpr uintptr_t kStack_6722cb0_c134_slot_6EC = 0x6EC;
constexpr uintptr_t kStack_6722cb0_c134_slot_564 = 0x564;

// r14 member offsets
constexpr uintptr_t kOff_6722cb0_c134_758 = 0x758;
constexpr uintptr_t kOff_6722cb0_c134_760 = 0x760;
constexpr uintptr_t kOff_6722cb0_c134_8A0 = 0x8A0;
constexpr uintptr_t kOff_6722cb0_c134_8A8 = 0x8A8;

// Constants
constexpr uint64_t kConst_6722cb0_c134_1 = 1;
constexpr uint8_t kByte_6722cb0_c134_4A = 0x4A;

// Offsets from rbp+0x564 for the 128-bit loads
constexpr uintptr_t kOff_6722cb0_c134_18C = 0x18C;
constexpr uintptr_t kOff_6722cb0_c134_19C = 0x19C;
constexpr uintptr_t kOff_6722cb0_c134_1AB = 0x1AB;

// Record size
constexpr uintptr_t kRecord_6722cb0_c134_size = 0x58;

// Branch targets
constexpr uintptr_t kBranch_6722cb0_c134_je = 0x6728AC2;
constexpr uintptr_t kBranch_6722cb0_c134_jmp = 0x6728AD6;
constexpr uintptr_t kNext_6722cb0_c134 = 0x67289B7;

// Frame layout
constexpr uintptr_t kFrame_6722cb0_c134_size = 0x998;
constexpr uintptr_t kFrame_6722cb0_c134_rbp_from_entry = 0x918;
constexpr uintptr_t kPush_6722cb0_c134_rbp = 0x08;
constexpr uintptr_t kPush_6722cb0_c134_r15 = 0x10;
constexpr uintptr_t kPush_6722cb0_c134_r14 = 0x18;
constexpr uintptr_t kPush_6722cb0_c134_r13 = 0x20;
constexpr uintptr_t kPush_6722cb0_c134_r12 = 0x28;
constexpr uintptr_t kPush_6722cb0_c134_rsi = 0x30;
constexpr uintptr_t kPush_6722cb0_c134_rdi = 0x38;
constexpr uintptr_t kPush_6722cb0_c134_rbx = 0x40;

// Callee RVAs (lift-set)
constexpr uintptr_t kCallee_6722cb0_c134_6760a80 = 0x6760A80;

// XMM register save structure
struct Xmm128_6722cb0_c134 {
    uint64_t lo;
    uint64_t hi;
};

// Chunk state for 0x67288c0..0x67289b7
// Live-in registers: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi
// Frame: 0x998 bytes at s.frame, rbp = frame + 0x80
struct alignas(8) ChunkState_6722cb0_c134 {
    uintptr_t r12;
    uintptr_t r13;
    uintptr_t r14;
    uintptr_t r15;
    uintptr_t rax;
    uintptr_t rbp;
    uintptr_t rbx;
    uintptr_t rcx;
    uintptr_t rdi;
    uintptr_t rdx;
    uintptr_t rsi;
    // rsp is implicit (frame base)
    uint8_t frame[kFrame_6722cb0_c134_size];
};

static_assert(sizeof(ChunkState_6722cb0_c134) == 0x58 + kFrame_6722cb0_c134_size);
static_assert(offsetof(ChunkState_6722cb0_c134, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c134, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c134, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c134, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c134, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c134, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c134, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c134, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c134, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c134, rdx) == 0x48);
static_assert(offsetof(ChunkState_6722cb0_c134, rsi) == 0x50);
static_assert(offsetof(ChunkState_6722cb0_c134, frame) == 0x58);

// Forward declarations for lift-set callees
namespace helpers {
    uintptr_t sub_6760a80(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
}

} // namespace framebuilder
} // namespace native