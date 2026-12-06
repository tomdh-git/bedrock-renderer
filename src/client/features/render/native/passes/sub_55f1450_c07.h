#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size_c07 = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off_c07 = 0x80;

struct alignas(8) ChunkState_55f1450_c07 {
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

static_assert(sizeof(ChunkState_55f1450_c07) == 0x70, "ChunkState_55f1450_c07 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c07, rbx) == 0x00, "ChunkState_55f1450_c07 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c07, rbp) == 0x08, "ChunkState_55f1450_c07 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c07, rdi) == 0x10, "ChunkState_55f1450_c07 rdi offset");
static_assert(offsetof(ChunkState_55f1450_c07, r10) == 0x68, "ChunkState_55f1450_c07 r10 offset");

// Forward declarations for callees invoked in chunk 0x55fb975..0x55fd161.
// Boundary callees (docs/data/native_boundary.tsv): 0x76A8A0 stl, 0x9D6D0 stl, 0x655CEA0 stl, 0xE935700 crt? (lift-set: sub_e935700).
// Lift-set callees: 0x567B570, 0xBC7BA60, 0x56BA620, 0x568AD40, 0xAB49C0, 0x567C8B0, 0x56D2CC0, 0x130EE0, 0x5693A80, 0xEEC6DE0, 0xEEC6EC0, 0xBB78240.
// Indirect slot 0xF99FFA0 (vendor thunk) is read at call time and its rax target is called; never called by name.
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_9d6d0(void* rcx, void* rdx, uintptr_t r8, uintptr_t r9);
void sub_655cea0(void* rcx);
} // namespace boundary

uintptr_t sub_567b570(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_bc7ba60(void* rcx, void* rdx, void* r8);
uintptr_t sub_56ba620(void* rcx, void* rdx, void* r8);
uintptr_t sub_568ad40(void* rcx, void* rdx);
uintptr_t sub_ab49c0(void* rcx);
uintptr_t sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_56d2cc0(void* rcx);
uintptr_t sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_5693a80(void* rcx, void* rdx);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void* sub_eec6ec0(void* rcx, const void* rdx, size_t r8);
void* sub_e935700(void* rcx, uintptr_t rdx);
uintptr_t sub_bb78240(void* rcx, void* rdx, void* r8, void* r9);

static inline void sub_55f1450_chunk_c07(ChunkState_55f1450_c07& s);

} // namespace passes
} // namespace native