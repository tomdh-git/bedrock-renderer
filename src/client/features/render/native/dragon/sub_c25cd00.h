#pragma once

#include <cstddef>
#include <cstdint>

namespace native::dragon {

// Frame layout of sub_c25cd00 (0xc25cd00, size 0x1d8b).
// Original prologue: push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x318;
// lea rbp,[rsp+0x80].  rsp is 16-byte aligned after the pushes and the
// subtraction, so rbp is 16-byte aligned and addresses the frame
// [rbp-0x38 .. rbp+0x290).  A lifted chunk keeps that image in
// ChunkState_c25cd00::frame; rbp points at frame + kRbp_c25cd00_off.
inline constexpr std::size_t kFrame_c25cd00_size = 0x2D0; // rbp-0x40 .. rbp+0x290
inline constexpr std::size_t kRbp_c25cd00_off = 0x40;     // rbp == frame + 0x40

static_assert((kRbp_c25cd00_off + 0x280) % 16 == 0,
              "movaps [rbp+0x280],xmm6 requires a 16-byte aligned rbp+0x280");

// rbp-relative slots named by chunk c00 (value = slot offset from rbp).
inline constexpr std::ptrdiff_t kSlot_c25cd00_a0A8 = -0x38;      // [rbp-0x38] = a0+0xA8
inline constexpr std::ptrdiff_t kSlot_c25cd00_a1 = -0x18;        // [rbp-0x18] = a1
inline constexpr std::ptrdiff_t kSlot_c25cd00_a2p20 = 0x40;      // [rbp+0x40] = &a2[0x20]
inline constexpr std::ptrdiff_t kSlot_c25cd00_a2p30 = 0x48;      // [rbp+0x48] = &a2[0x30]
inline constexpr std::ptrdiff_t kSlot_c25cd00_a2p10 = 0x50;      // [rbp+0x50] = &a2[0x10]
inline constexpr std::ptrdiff_t kSlot_c25cd00_loopB0 = 0xB0;     // r15 = rbp+0xB0 (loop temp)
inline constexpr std::ptrdiff_t kSlot_c25cd00_flag130 = 0x130;   // [rbp+0x130] flag byte
inline constexpr std::ptrdiff_t kSlot_c25cd00_state170 = 0x170;  // [rbp+0x170] state byte
inline constexpr std::ptrdiff_t kSlot_c25cd00_a0_260 = 0x260;    // [rbp+0x260] = a0
inline constexpr std::ptrdiff_t kSlot_c25cd00_a2_268 = 0x268;    // [rbp+0x268] = a2
inline constexpr std::ptrdiff_t kSlot_c25cd00_cookie278 = 0x278; // [rbp+0x278] = -2
inline constexpr std::ptrdiff_t kSlot_c25cd00_xmm6_280 = 0x280;  // [rbp+0x280] saved xmm6

// Chunk c02 slots (read/written in range 0xc25e4f5..0xc25e8c6).
inline constexpr std::ptrdiff_t kSlot_c25cd00_tmp70 = 0x70;      // [rbp+0x70] fifth-arg output for sub_c25c5c0/sub_c25c820
inline constexpr std::ptrdiff_t kSlot_c25cd00_objA8 = 0xA8;      // [rbp+0xA8] rdi copy
inline constexpr std::ptrdiff_t kSlot_c25cd00_objD8 = 0xD8;      // [rbp+0xD8] release object 1
inline constexpr std::ptrdiff_t kSlot_c25cd00_objD0 = 0xD0;      // [rbp+0xD0] release object 2
inline constexpr std::ptrdiff_t kSlot_c25cd00_objE8 = 0xE8;      // [rbp+0xE8] release object 3
inline constexpr std::ptrdiff_t kSlot_c25cd00_objE0 = 0xE0;      // [rbp+0xE0] release object 4
inline constexpr std::ptrdiff_t kSlot_c25cd00_objB8 = 0xB8;      // [rbp+0xB8] release object 5 / rax live-in source at entry
inline constexpr std::ptrdiff_t kSlot_c25cd00_obj1C8 = 0x1C8;    // [rbp+0x1C8] release object 6
inline constexpr std::ptrdiff_t kSlot_c25cd00_obj1B8 = 0x1B8;    // [rbp+0x1B8] release object 7
inline constexpr std::ptrdiff_t kSlot_c25cd00_obj198 = 0x198;    // [rbp+0x198] release object 8
inline constexpr std::ptrdiff_t kSlot_c25cd00_tmp270 = 0x270;    // [rbp+0x270] rdi copy / call-result object ptr
// 16-byte movaps temp objects (chunk c02):
inline constexpr std::ptrdiff_t kSlot_c25cd00_tmp140 = 0x140;    // [rbp+0x140] copy target of [rbp+0x1A0]
inline constexpr std::ptrdiff_t kSlot_c25cd00_tmp150 = 0x150;    // [rbp+0x150] copy of [rbp+0x1B0]
inline constexpr std::ptrdiff_t kSlot_c25cd00_tmp160 = 0x160;    // [rbp+0x160] copy of [rbp+0x1C0]
inline constexpr std::ptrdiff_t kSlot_c25cd00_tmp190 = 0x190;    // [rbp+0x190] object copied to [rbp+0x130]
inline constexpr std::ptrdiff_t kSlot_c25cd00_tmp1A0 = 0x1A0;    // [rbp+0x1A0] 16-byte object (qword+qword)
inline constexpr std::ptrdiff_t kSlot_c25cd00_tmp1B0 = 0x1B0;    // [rbp+0x1B0] object copied to [rbp+0x150], then zeroed
inline constexpr std::ptrdiff_t kSlot_c25cd00_tmp1C0 = 0x1C0;    // [rbp+0x1C0] object copied to [rbp+0x160]

// Switch table whose int32 entries are relative to the table base; the
// dispatch reads [rsi + tag*4] and adds rsi.
inline constexpr std::uintptr_t kSwitchTable_c25cd00 = 0xF478860;

// Chunk state carried between the four chunks of sub_c25cd00.
// Entry arguments are the Microsoft x64 register arguments a0..a3.  After
// chunk c00 the live registers are rbp, r14, rdi, rsi, r15, rcx and xmm6
// (rbx, r12, r13 are not initialised by the lifted range).  xmm6 is a
// callee-saved register in the Microsoft ABI; it is kept here as raw bytes
// because chunk c00 both spills it to [rbp+0x280] and then zeroes it.
struct alignas(16) ChunkState_c25cd00 {
    std::uintptr_t a0;    // +0x000 rcx, owner/builder object
    std::uintptr_t a1;    // +0x008 rdx, output object (returned by the function)
    std::uintptr_t a2;    // +0x010 r8,  frame-state object
    std::uintptr_t a3;    // +0x018 r9,  never read before being overwritten
    std::uintptr_t r14;   // +0x020 == a0
    std::uintptr_t rdi;   // +0x028 == a2
    std::uintptr_t rsi;   // +0x030 == imageBase() + kSwitchTable_c25cd00
    std::uintptr_t r15;   // +0x038 == rbp + kSlot_c25cd00_loopB0
    std::uintptr_t rcx;   // +0x040 zero-extended byte [a2+0x40] (switch tag)
    std::uintptr_t rbp;   // +0x048 == frame + kRbp_c25cd00_off
    alignas(16) std::uint8_t xmm6[16];                 // +0x050 live xmm6 (zero after c00)
    alignas(16) std::uint8_t frame[kFrame_c25cd00_size]; // +0x060 frame image
    std::uintptr_t rax;                                // +0x330 live-in rax for chunk c02 entry
};

static_assert(offsetof(ChunkState_c25cd00, a0) == 0x000);
static_assert(offsetof(ChunkState_c25cd00, a1) == 0x008);
static_assert(offsetof(ChunkState_c25cd00, a2) == 0x010);
static_assert(offsetof(ChunkState_c25cd00, a3) == 0x018);
static_assert(offsetof(ChunkState_c25cd00, r14) == 0x020);
static_assert(offsetof(ChunkState_c25cd00, rdi) == 0x028);
static_assert(offsetof(ChunkState_c25cd00, rsi) == 0x030);
static_assert(offsetof(ChunkState_c25cd00, r15) == 0x038);
static_assert(offsetof(ChunkState_c25cd00, rcx) == 0x040);
static_assert(offsetof(ChunkState_c25cd00, rbp) == 0x048);
static_assert(offsetof(ChunkState_c25cd00, xmm6) == 0x050);
static_assert(offsetof(ChunkState_c25cd00, frame) == 0x060);
static_assert(offsetof(ChunkState_c25cd00, rax) == 0x330);
static_assert(sizeof(ChunkState_c25cd00) == 0x340);
static_assert(alignof(ChunkState_c25cd00) == 16);

// Exact x64 signature of the assembled function (declaration only: the body
// is assembled from chunks c00..c03 at the milestone gate).
extern "C" void* sub_c25cd00(void* a0, void* a1, void* a2, void* a3);

} // namespace native::dragon
