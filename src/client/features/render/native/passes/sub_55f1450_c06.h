#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size_c06 = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off_c06 = 0x80;

struct alignas(8) ChunkState_55f1450_c06 {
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

static_assert(sizeof(ChunkState_55f1450_c06) == 0x70, "ChunkState_55f1450_c06 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c06, rbx) == 0x00, "ChunkState_55f1450_c06 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c06, rbp) == 0x08, "ChunkState_55f1450_c06 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c06, rdi) == 0x10, "ChunkState_55f1450_c06 rdi offset");
static_assert(offsetof(ChunkState_55f1450_c06, r10) == 0x68, "ChunkState_55f1450_c06 r10 offset");

// Forward declarations for callees invoked in chunk 0x55fa20c..0x55fb975.
// Boundary callees (docs/data/native_boundary.tsv): 0x9D6D0 stl, 0xE935700 crt? (lift-set: sub_e935700), 0xEEC6DE0 lift, 0x76A8A0 stl.
// Lift-set callees: 0x567B570, 0x567C3F0, 0x6752DF0, 0x6691110, 0xBC5DAF0, 0xBC7B7D0, 0xBC7B3A0, 0x56C2B60, 0xE935700, 0xEEA6040 (via [data_F99FFA0]).
// Indirect slot 0xF99FFA0 (vendor thunk) is read at call time and its rax target is called; never called by name.
namespace boundary {
void sub_9d6d0(void* rcx, void* rdx, uintptr_t r8, uintptr_t r9);
void sub_76a8a0(void* rcx, void* rdx);
} // namespace boundary

uintptr_t sub_567b570(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_567c3f0(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_6691110(void* rcx, void* rdx);
float sub_6752df0(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_ab49c0(void* rcx);
uintptr_t sub_6752fd0(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_bc5daf0(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp20, void* stack_rsp28);
uintptr_t sub_bc7b7d0(void* rcx, void* rdx);
uintptr_t sub_bc7b3a0(void* rcx, void* rdx);
uintptr_t sub_56c2b60(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp20);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
uintptr_t sub_e935700(void* rcx, uintptr_t rdx);

static inline void sub_55f1450_chunk_c06(ChunkState_55f1450_c06& s);

} // namespace passes
} // namespace native