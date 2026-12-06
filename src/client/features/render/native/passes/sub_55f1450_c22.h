#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

struct alignas(8) ChunkState_55f1450_c22 {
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

static_assert(sizeof(ChunkState_55f1450_c22) == 0x70, "ChunkState_55f1450_c22 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c22, rbx) == 0x00, "ChunkState_55f1450_c22 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c22, r10) == 0x68, "ChunkState_55f1450_c22 r10 offset");

// Forward declarations for callees invoked in chunk 0x5611c7f..0x5613458.
// Boundary callees (native_boundary.tsv): 0x76A8A0 stl, 0x655CEA0 stl,
// 0x9D6D0 stl, 0x9BC830 alloc, 0x75720 crt, 0x75740 crt, 0x75B60 crt.
// Lift-set callees (direct, via function-pointer cast): 0x5668D90, 0x56685C0,
// 0xBB66E20, 0x5669AE0, 0x56894C0, 0xA78940, 0x5689800, 0xEEC6DE0, 0xEEC6EC0,
// 0xE935700, 0xE93B480.
// Indirect slot 0xF99FFA0 (= sub_eea6040 vendor thunk) is read at call time via
// eea6040_target(), never called by name and sub_eea6040 is never referenced directly.
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9d6d0(void* rcx, void* rdx);
void sub_9bc830(void* rcx);
} // namespace boundary

void sub_5668d90(void* rcx, void* rdx, void* r8, void* r9,
                 void* rsp20, void* rsp28, void* rsp30, void* rsp38,
                 void* rsp40, void* rsp48, void* rsp50);
void sub_56685c0(void* rcx, void* rdx, void* r8, void* r9);
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9);
void sub_5669ae0(void* rcx);
void sub_56894c0(void* rcx, void* rdx);
void sub_a78940(void* rcx, void* rdx, void* r8, void* r9);
void sub_5689800(void* rcx, void* rdx, void* r8);
void sub_eec6de0(void* rcx, void* rdx);
void sub_eec6ec0(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx, void* rdx);
void sub_e93b480(void* rcx, void* rdx);

// Indirect call through compiler guard slot 0xF99FFA0. The listing loads the
// real function pointer into RAX just before the call; we model this by reading
// the slot at call time.
static inline uintptr_t eea6040_target() {
    return *reinterpret_cast<uintptr_t*>(0xF99FFA0);
}

static inline void sub_55f1450_chunk_c22(ChunkState_55f1450_c22& s);

} // namespace passes
} // namespace native
