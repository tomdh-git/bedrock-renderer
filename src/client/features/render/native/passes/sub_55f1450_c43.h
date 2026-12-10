#pragma once
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

struct alignas(8) ChunkState_55f1450_c43 {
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

static_assert(sizeof(ChunkState_55f1450_c43) == 0x70, "ChunkState_55f1450_c43 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c43, rbx) == 0x00, "ChunkState_55f1450_c43 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c43, r10) == 0x68, "ChunkState_55f1450_c43 r10 offset");

// Indirect call through the compiler guard slot 0xF99FFA0: the listing loads the real
// target into RAX just before `call qword ptr [0xF99FFA0]`; the target's result comes
// back in RAX (allocator calls return the block, release helpers return nothing).
using GuardCallFn = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx);

// Boundary callees (docs/data/native_boundary.tsv): 0x9D6D0 stl, 0x76A8A0 stl,
// 0x655CEA0 stl string reset, 0x9BC830 allocator failure path.
// Lift-set callees: 0xA78940, 0xE935700, 0xE93B480, 0xEEC6DE0, 0xEEC6EC0, 0x5689800, 0x568B0D0.
// Out-of-chunk jump targets (labels in sibling chunks): 0x562EFC7, 0x562F140, 0x562F31D,
// 0x562F331, 0x562F920, 0x562FDF4, 0x562FE20, 0x56322FE, 0x56322DF, 0x56322ED, 0x5632360,
// 0x563E718, 0x563E938, 0x563EE03, 0x563EE27, 0x563F3DB, 0x563F3E1.
// Vendor thunk slot [0xF99FFA0] (sub_eea6040) and data slots are read at call time from RAX.
namespace boundary {
void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(uintptr_t rcx);
// Out-of-chunk jump targets within the same function (other chunks):
void sub_562efc7();
void sub_562f140();
void sub_562f31d();
void sub_562f331();
void sub_562f920();
void sub_562fdf4();
void sub_562fe20();
void sub_56322fe();
void sub_56322df();
void sub_56322ed();
void sub_5632360();
void sub_563e718();
void sub_563e938();
void sub_563ee03();
void sub_563ee27();
void sub_563f3db();
void sub_563f3e1();
} // namespace boundary

// Lift-set callees (forward declared per liftset)
void sub_a78940(void* rcx, void* rdx, void* r8, uint32_t r9d);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);
void sub_e935700(void* rcx, void* rdx);
uintptr_t sub_e93b480(uint16_t r8w);
uintptr_t sub_5689800(void* rcx, void* rdx, uintptr_t r8);
uintptr_t sub_568b0d0(void* rcx, void* rdx, uint32_t r8d);

static inline void sub_55f1450_chunk_c43(ChunkState_55f1450_c43& s);

} // namespace passes
} // namespace native