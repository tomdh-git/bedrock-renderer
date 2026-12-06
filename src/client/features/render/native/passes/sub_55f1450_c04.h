#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ab49c0.h"
#include "client/features/render/native/helpers/sub_bb6a1a0.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size_c04 = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off_c04 = 0x80;

struct alignas(8) ChunkState_55f1450_c04 {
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

static_assert(sizeof(ChunkState_55f1450_c04) == 0x70, "ChunkState_55f1450_c04 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c04, rbx) == 0x00, "ChunkState_55f1450_c04 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c04, rbp) == 0x08, "ChunkState_55f1450_c04 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c04, rdi) == 0x10, "ChunkState_55f1450_c04 rdi offset");
static_assert(offsetof(ChunkState_55f1450_c04, r10) == 0x68, "ChunkState_55f1450_c04 r10 offset");

// Forward declarations for callees invoked in chunk 0x55f7260..0x55f8a16.
// Boundary callee (docs/data/native_boundary.tsv): 0x9BC830 alloc.
// Lift-set callees: 0xA78940, 0xEEC6DE0, 0x5689800, 0x56C2910, 0x56C24E0,
// 0x111BB0, 0xBC5DDB0, 0x567B570, 0xE93B480, 0xE935700, 0x56BA620,
// 0xAB49C0, 0xBB6A1A0. The [0xF99FFA0] slot is read at call time and its target
// is called; it is never called by name.
namespace boundary {
void sub_9bc830(void* rcx);
} // namespace boundary

uintptr_t sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
uintptr_t sub_5689800(void* rcx, void* rdx, uintptr_t r8);
uintptr_t sub_56c2910(uintptr_t rcx, uintptr_t rdx);
uintptr_t sub_56c24e0(void* rcx, void* rdx, uint64_t r8);
uintptr_t sub_111bb0(void* rcx, uintptr_t rdx);
void sub_bc5ddb0(void* rcx, const void* rdx, void* r8, uint8_t r9);
void sub_567b570(void* rcx, void* rdx, void* r8, void* r9);
void* sub_e93b480(void* rcx, void* rdx, uint32_t r8);
void* sub_e935700(void* rcx, uintptr_t rdx);
uintptr_t sub_56ba620(void* rcx, void* rdx, void* r8);

static inline void sub_55f1450_chunk_c04(ChunkState_55f1450_c04& s);

} // namespace passes
} // namespace native
