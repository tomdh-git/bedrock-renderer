#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size_c02 = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off_c02 = 0x80;

struct alignas(8) ChunkState_55f1450_c02 {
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

static_assert(sizeof(ChunkState_55f1450_c02) == 0x70, "ChunkState_55f1450_c02 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c02, rbx) == 0x00, "ChunkState_55f1450_c02 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c02, rbp) == 0x08, "ChunkState_55f1450_c02 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c02, rdi) == 0x10, "ChunkState_55f1450_c02 rdi offset");
static_assert(offsetof(ChunkState_55f1450_c02, r10) == 0x68, "ChunkState_55f1450_c02 r10 offset");

// Forward declarations for callees invoked in chunk 0x55f4389..0x55f5a65.
// Boundary callees (docs/data/native_boundary.tsv): 0x429250 stl, 0x9BC830 alloc.
// Lift-set callees: 0xBB682B0, 0xBCE07C0, 0xA78940, 0xEEC6DE0, 0x5689800,
// 0xE93B480, 0xE935700, 0x567B570, 0x56C2080, 0xEEC6EC0, 0x6753290.
// Indirect slot 0xF99FFA0 (vendor thunk) is read at call time and its rax target is
// called; 0xF9A8E18 is read at call time and called. Neither is called by name.
namespace boundary {
void sub_429250(void* rcx);
void sub_9bc830(void* rcx);
} // namespace boundary

uintptr_t sub_bb682b0(void* rcx, void* rdx, void* r8, void* r9, void* a5, void* a6, void* a7);
void* sub_bce07c0(void* rcx, void* rdx, void* r8, void* r9, void* a5);
uintptr_t sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void* sub_eec6ec0(void* rcx, const void* rdx, size_t r8);
uintptr_t sub_5689800(void* rcx, void* rdx, uintptr_t r8);
void* sub_e93b480(void* rcx, void* rdx, uint32_t r8);
void* sub_e935700(void* rcx, uintptr_t rdx);
void sub_567b570(void* rcx, void* rdx, void* r8, void* r9);
void* sub_56c2080(void* rcx, void* rdx, void* r8, void* r9, void* a5);
void sub_6753290(void* rcx, const void* rdx, void* r8);

static inline void sub_55f1450_chunk_c02(ChunkState_55f1450_c02& s);

} // namespace passes
} // namespace native
