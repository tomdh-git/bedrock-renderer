#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph), range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 43/54: range [0x562ef18, 0x5630703).
// Frame: rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd.
// rbp = rsp + 0x80; every stack slot is addressed through rbp, and every outgoing stack argument
// ([rsp+X] in the listing) is rbp+(X-0x80).
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk state passed to the step function of chunk 43/54 (range 0x562ef18..0x5630703).
// Live-in registers at 0x562ef18: rbx, rbp, rdi, rsi, r12, r13, r14, r15,
// rax, rcx, rdx, r8, r9, r10. rsp is implicit (frame-live through rbp).
struct alignas(8) ChunkState_55f1450_c42 {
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

static_assert(sizeof(ChunkState_55f1450_c42) == 0x70, "ChunkState_55f1450_c42 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c42, rbx) == 0x00, "ChunkState_55f1450_c42 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c42, rbp) == 0x08, "ChunkState_55f1450_c42 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c42, r10) == 0x68, "ChunkState_55f1450_c42 r10 offset");

// Forward declarations for callees invoked in chunk 0x562ef18..0x5630703.
// Boundary callees (docs/data/native_boundary.tsv): 0x9D6D0 stl, 0x76A8A0 stl, 0x655CEA0 stl.
// Lift-set callees: 0xA78940, 0xEEC6DE0, 0xEEC6EC0, 0xE935700, 0xE93B480, 0x567C8B0, 0x5669AE0, 0x5689800, 0x568B0D0.
// Out-of-chunk jump targets (lift-set): 0x563E938, 0x563E718, 0x563EC6D, 0x563ECFD, 0x563F232, 0x563F238, 0x563D28A, 0x563D2DD, 0x5638265, 0x563238F, 0x56323AC, 0x5630AB4, 0x5630AC2, 0x5630B35, 0x5630B78, 0x5630AD3, 0x5630728.
// Vendor thunk slot [0xF99FFA0] (sub_eea6040) and data slots are read at call time from RAX.
namespace boundary {
void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_563e938();
void sub_563e718();
void sub_563ec6d();
void sub_563ecfd();
void sub_563f232();
void sub_563f238();
void sub_563d28a();
void sub_563d2dd();
void sub_5638265();
void sub_563238f();
void sub_56323ac();
void sub_5630ab4();
void sub_5630ac2();
void sub_5630b35();
void sub_5630b78();
void sub_5630ad3();
void sub_5630728();
} // namespace boundary

void sub_a78940(void* rcx, void* rdx, void* r8, uint32_t r9d);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);
void sub_e935700(void* rcx, void* rdx);
uintptr_t sub_e93b480(uint16_t r8w);
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1);
void sub_5669ae0(void* rcx);
uintptr_t sub_5689800(void* rcx, void* rdx, uintptr_t r8);
uintptr_t sub_568b0d0(void* rcx, void* rdx, uint32_t r8d);

// Signature of the chunk step function: reads live-in registers, executes
// [0x562ef18, 0x5630703), writes live-out registers back into the same struct.
static inline void sub_55f1450_chunk_c42(ChunkState_55f1450_c42& s);

} // namespace passes
} // namespace native