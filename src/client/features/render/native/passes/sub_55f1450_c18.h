#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk 19/54 of sub_55f1450 (VV frame-graph builder), range [0x560bf32, 0x560d4ec).
// Live-in registers at 0x560bf32 (per function prologue 0x55f1450..0x55f14cd and CFG):
//   rbx, rbp, rdi, rsi, r12, r13, r14, r15 (callee-saved, preserved throughout)
//   rsp implicit (frame-live, 0x3398-byte frame, rbp = rsp + 0x80)
// The chunk reads/writes: rax, rcx, rdx, r8, r9, r10, r11, xmm0..xmm15, memory via [rbp+off]
// Calls: direct lift-set callees, boundary callees (stl/alloc), indirect via [0xF99FFA0] (sub_eea6040).
struct alignas(8) ChunkState_55f1450_c18 {
    uintptr_t rbx;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rdi;   // +0x10
    uintptr_t rsi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rax;   // +0x40
    uintptr_t rcx;   // +0x48
    uintptr_t rdx;   // +0x50
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
    uintptr_t r10;   // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c18) == 0x70, "ChunkState_55f1450_c18 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c18, rbx) == 0x00, "ChunkState_55f1450_c18 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c18, r10) == 0x68, "ChunkState_55f1450_c18 r10 offset");

// Forward declarations for callees invoked in chunk [0x560bf32, 0x560d4ec).
// Boundary callees (native_boundary.tsv): 0x9D6D0 (stl), 0x76A8A0 (stl), 0x655CEA0 (stl).
namespace boundary {
void sub_9d6d0(void* rcx, void* rdx);
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
} // namespace boundary

// Lift-set callees (native_functions.tsv): 0x5668D90, 0xE935700, 0x567B570, 0xBB3E2B0,
// 0xBB43A90, 0xBB6B350, 0xBB74040, 0xBB66E20, 0x5694510, 0xA78940, 0xEEC6DE0, 0xEEC6EC0.
void sub_5668d90(void* rcx, void* rdx, void* r8, uint32_t r9);
void sub_e935700(void* rcx, void* rdx);
void sub_567b570(void* rcx, void* rdx, void* r8, void* r9);
void sub_bb3e2b0(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30, void* stack38, void* stack40, void* stack48, void* stack50, void* stack58);
void sub_bb43a90(void* rcx, void* rdx);
void sub_bb6b350(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30, void* stack38, void* stack40, void* stack48, void* stack50, void* stack58, void* stack60, void* stack68, void* stack70, void* stack78, void* stack80, void* stack88, void* stack90, void* stack98);
void sub_bb74040(void* rcx, void* rdx, void* r8, void* r9);
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30);
void sub_5694510(void* rcx, void* rdx, void* r8, void* r9);
void sub_a78940(void* rcx, void* rdx, void* r8, uint32_t r9);
void sub_eec6de0(void* rcx, void* rdx);
void sub_eec6ec0(void* rcx, void* rdx, void* r8);


// Step function for chunk 19/54.
static inline void sub_55f1450_chunk_c18(ChunkState_55f1450_c18& s);

} // namespace passes
} // namespace native