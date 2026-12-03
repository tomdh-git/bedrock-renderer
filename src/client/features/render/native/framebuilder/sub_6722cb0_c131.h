// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67282c9..0x672889b
#pragma once

#include <cstdint>
#include <cstddef>

namespace native::framebuilder {

// Chunk state for 0x67282c9..0x672889b (chunk 131/207)
// Live-in registers at 0x67282c9: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (rsp implicit)
// r8, r9 are used within the chunk
struct alignas(8) ChunkState_6722cb0_c131 {
    uintptr_t r12;  // +0x00
    uintptr_t r13;  // +0x08
    uintptr_t r14;  // +0x10
    uintptr_t r15;  // +0x18
    uintptr_t rax;  // +0x20
    uintptr_t rbp;  // +0x28
    uintptr_t rbx;  // +0x30
    uintptr_t rcx;  // +0x38
    uintptr_t rdi;  // +0x40
    uintptr_t rdx;  // +0x48
    uintptr_t rsi;  // +0x50
    uintptr_t r8;   // +0x58
    uintptr_t r9;   // +0x60
    // rsp is implicit (machine stack pointer), not passed in struct
};

static constexpr size_t kChunkState_6722cb0_c131_Size = 0x68; // 13 * 8
static_assert(sizeof(ChunkState_6722cb0_c131) == kChunkState_6722cb0_c131_Size, "ChunkState_6722cb0_c131 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, r13) == 0x08, "r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, r14) == 0x10, "r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, r15) == 0x18, "r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, rbx) == 0x30, "rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, rcx) == 0x38, "rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, rdi) == 0x40, "rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, rdx) == 0x48, "rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, rsi) == 0x50, "rsi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, r8) == 0x58, "r8 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c131, r9) == 0x60, "r9 offset mismatch");

// Frame layout constants
constexpr uint32_t kFrame_6722cb0_size = 0x998;
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;

// Stack slots (rbp-relative)
constexpr uint32_t kStack_6722cb0_c131_slot_808 = 0x808;
constexpr uint32_t kStack_6722cb0_c131_slot_568 = 0x568;
constexpr uint32_t kStack_6722cb0_c131_slot_818 = 0x818;
constexpr uint32_t kStack_6722cb0_c131_slot_560 = 0x560;
constexpr uint32_t kStack_6722cb0_c131_slot_500 = 0x500;
constexpr uint32_t kStack_6722cb0_c131_slot_570 = 0x570;
constexpr uint32_t kStack_6722cb0_c131_slot_4A8 = 0x4A8;
constexpr uint32_t kStack_6722cb0_c131_slot_4BC = 0x4BC;
constexpr uint32_t kStack_6722cb0_c131_slot_4C0 = 0x4C0;
constexpr uint32_t kStack_6722cb0_c131_slot_4C4 = 0x4C4;
constexpr uint32_t kStack_6722cb0_c131_slot_4C8 = 0x4C8;
constexpr uint32_t kStack_6722cb0_c131_slot_4CC = 0x4CC;
constexpr uint32_t kStack_6722cb0_c131_slot_378 = 0x378;
constexpr uint32_t kStack_6722cb0_c131_slot_380 = 0x380;
constexpr uint32_t kStack_6722cb0_c131_slot_3F8 = 0x3F8;
constexpr uint32_t kStack_6722cb0_c131_slot_58C = 0x58C;
constexpr uint32_t kStack_6722cb0_c131_slot_576 = 0x576;
constexpr uint32_t kStack_6722cb0_c131_slot_458 = 0x458;
constexpr uint32_t kStack_6722cb0_c131_slot_400 = 0x400;
constexpr uint32_t kStack_6722cb0_c131_slot_588 = 0x588;
constexpr uint32_t kStack_6722cb0_c131_slot_58A = 0x58A;
constexpr uint32_t kStack_6722cb0_c131_slot_5EC = 0x5EC;
constexpr uint32_t kStack_6722cb0_c131_slot_598 = 0x598;
constexpr uint32_t kStack_6722cb0_c131_slot_59A = 0x59A;
constexpr uint32_t kStack_6722cb0_c131_slot_370 = 0x370;
constexpr uint32_t kStack_6722cb0_c131_slot_530 = 0x530;
constexpr uint32_t kStack_6722cb0_c131_slot_2A0 = 0x2A0;
constexpr uint32_t kStack_6722cb0_c131_slot_5A2 = 0x5A2;

// Global data RVAs (accessed via native::gameData<T>(rva))
constexpr uint32_t kGlobal_6722cb0_c131_data_1233E1B0 = 0x1233E1B0;
constexpr uint32_t kGlobal_6722cb0_c131_slot_F99FFA0 = 0xF99FFA0;

// Object field offsets (relative to r14 which holds a context object pointer)
constexpr uint32_t kObj_6722cb0_c131_off_8A8 = 0x8A8;
constexpr uint32_t kObj_6722cb0_c131_off_8B0 = 0x8B0;
constexpr uint32_t kObj_6722cb0_c131_off_8A0 = 0x8A0;
constexpr uint32_t kObj_6722cb0_c131_off_758 = 0x758;
constexpr uint32_t kObj_6722cb0_c131_off_760 = 0x760;
constexpr uint32_t kObj_6722cb0_c131_off_750 = 0x750;
constexpr uint32_t kObj_6722cb0_c131_off_860 = 0x860;
constexpr uint32_t kObj_6722cb0_c131_off_868 = 0x868;
constexpr uint32_t kObj_6722cb0_c131_off_858 = 0x858;
constexpr uint32_t kObj_6722cb0_c131_off_648 = 0x648;
constexpr uint32_t kObj_6722cb0_c131_off_650 = 0x650;
constexpr uint32_t kObj_6722cb0_c131_off_780 = 0x780;
constexpr uint32_t kObj_6722cb0_c131_off_788 = 0x788;
constexpr uint32_t kObj_6722cb0_c131_off_770 = 0x770;
constexpr uint32_t kObj_6722cb0_c131_off_778 = 0x778;
constexpr uint32_t kObj_6722cb0_c131_off_768 = 0x768;
constexpr uint32_t kObj_6722cb0_c131_off_2D8 = 0x2D8;
constexpr uint32_t kObj_6722cb0_c131_off_2E0 = 0x2E0;
constexpr uint32_t kObj_6722cb0_c131_off_2D0 = 0x2D0;
constexpr uint32_t kObj_6722cb0_c131_off_6C8 = 0x6C8;
constexpr uint32_t kObj_6722cb0_c131_off_6D0 = 0x6D0;
constexpr uint32_t kObj_6722cb0_c131_off_6C0 = 0x6C0;
constexpr uint32_t kObj_6722cb0_c131_off_6B0 = 0x6B0;
constexpr uint32_t kObj_6722cb0_c131_off_6B8 = 0x6B8;
constexpr uint32_t kObj_6722cb0_c131_off_6A8 = 0x6A8;
constexpr uint32_t kObj_6722cb0_c131_off_8 = 0x8;
constexpr uint32_t kObj_6722cb0_c131_off_10 = 0x10;

// Vtable slot
constexpr uint32_t kVtableSlot_6722cb0_c131 = 0x10;

// Constants
constexpr uint8_t kConst_6722cb0_c131_DL_4A = 0x4A;
constexpr uint64_t kConst_6722cb0_c131_560_val1 = 1;
constexpr uint64_t kConst_6722cb0_c131_560_val2 = 0x2005009;
constexpr uint64_t kConst_6722cb0_c131_560_val3 = 0x4000000002007009;
constexpr uint64_t kConst_6722cb0_c131_560_val4 = 0x4000000002307009;
constexpr uint32_t kConst_6722cb0_c131_r8d_C8 = 0xC8;

// Multipliers for interval calculations (32-bit signed)
constexpr int32_t kMul_6722cb0_c131_FFFF8BA3 = static_cast<int32_t>(0xFFFF8BA3);
constexpr int32_t kMul_6722cb0_c131_FFFF8E39 = static_cast<int32_t>(0xFFFF8E39);
constexpr int32_t kMul_6722cb0_c131_FFFFF0F1 = static_cast<int32_t>(0xFFFFF0F1);

// Callee RVAs (lift-set)
constexpr uintptr_t kCallee_6722cb0_c131_5aba5c0 = 0x5ABA5C0;
constexpr uintptr_t kCallee_6722cb0_c131_6760a80 = 0x6760A80;
constexpr uintptr_t kCallee_6722cb0_c131_6760e60 = 0x6760E60;
constexpr uintptr_t kCallee_6722cb0_c131_675fb30 = 0x675FB30;
constexpr uintptr_t kCallee_6722cb0_c131_675f3b0 = 0x675F3B0;
constexpr uintptr_t kCallee_6722cb0_c131_6760710 = 0x6760710;
constexpr uintptr_t kCallee_6722cb0_c131_e869ff0 = 0xE869FF0;
constexpr uintptr_t kCallee_6722cb0_c131_67e1840 = 0x67E1840;

// Callee RVAs (boundary / not in lift set)
constexpr uintptr_t kCallee_6722cb0_c131_1ef6f90 = 0x1EF6F90;
constexpr uintptr_t kCallee_6722cb0_c131_eec6ec0 = 0xEEC6EC0;
constexpr uintptr_t kCallee_6722cb0_c131_5aba6d0 = 0x5ABA6D0;

// Branch targets (RVAs)
constexpr uintptr_t kBranch_6722cb0_c131_368 = 0x6728368;
constexpr uintptr_t kBranch_6722cb0_c131_37c = 0x672837C;
constexpr uintptr_t kBranch_6722cb0_c131_465 = 0x6728465;
constexpr uintptr_t kBranch_6722cb0_c131_479 = 0x6728479;
constexpr uintptr_t kBranch_6722cb0_c131_4ee = 0x67284EE;
constexpr uintptr_t kBranch_6722cb0_c131_4fb = 0x67284FB;
constexpr uintptr_t kBranch_6722cb0_c131_646 = 0x6728646;
constexpr uintptr_t kBranch_6722cb0_c131_65d = 0x672865D;
constexpr uintptr_t kBranch_6722cb0_c131_6d2 = 0x67286D2;
constexpr uintptr_t kBranch_6722cb0_c131_6df = 0x67286DF;
constexpr uintptr_t kBranch_6722cb0_c131_75c = 0x672875C;
constexpr uintptr_t kBranch_6722cb0_c131_769 = 0x6728769;
constexpr uintptr_t kBranch_6722cb0_c131_7d5 = 0x67287D5;
constexpr uintptr_t kBranch_6722cb0_c131_7e5 = 0x67287E5;
constexpr uintptr_t kBranch_6722cb0_c131_86f = 0x672886F;
constexpr uintptr_t kBranch_6722cb0_c131_87f = 0x672887F;
constexpr uintptr_t kBranch_6722cb0_c131_next = 0x672889B; // lea rcx,[rbp+0x370] - next chunk entry

// CFG dispatch function type (target signature: rcx, rdx, r8, r9 -> rax)
using cfg_target_fn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// Forward declarations for lift-set callees
extern "C" uintptr_t sub_5aba5c0(uintptr_t rcx);
extern "C" void sub_6760a80(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
extern "C" void sub_6760e60(uintptr_t rcx);
extern "C" void sub_675fb30(uintptr_t rcx, uintptr_t rdx);
extern "C" void sub_675f3b0(uintptr_t rcx, uintptr_t rdx);
extern "C" void sub_6760710(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
extern "C" void sub_e869ff0(uintptr_t rcx, uintptr_t rdx);
extern "C" uintptr_t sub_67e1840(uintptr_t rcx);

// Boundary callees (called via native::Boundary or native::gameData at runtime)
// 0x1EF6F90 - not in lift set or native_boundary.tsv
// 0xEEC6EC0 - not in lift set or native_boundary.tsv
// 0x5ABA6D0 - not in lift set or native_boundary.tsv

// Chunk step function (returns next RIP to execute, or 0 to fall through)
extern "C" uintptr_t sub_6722cb0_chunk_c131(ChunkState_6722cb0_c131* s);

} // namespace native::framebuilder