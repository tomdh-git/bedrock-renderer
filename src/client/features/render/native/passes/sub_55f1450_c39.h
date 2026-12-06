#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph), range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 39/54: range [0x562a895, 0x562bf76).
// Frame: prologue 0x55f1450 push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x3398 + lea rbp,[rsp+0x80]; 0x3398-byte frame below entry rsp.
// rbp = rsp + 0x80; every stack slot in this chunk is addressed through rbp.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk state passed to the step function of chunk 39/54 (range 0x562a895..0x562bf76).
// Live-in registers at 0x562a895: rbx, rbp, rdi, rsi, r12, r13, r14, r15,
// rax, rcx, rdx, r8, r9, r10. rsp is implicit (frame-live through rbp).
// The chunk reads/writes the full GPR file and xmm0..xmm15 scratch.
struct alignas(8) ChunkState_55f1450_c39 {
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

static_assert(sizeof(ChunkState_55f1450_c39) == 0x70, "ChunkState_55f1450_c39 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c39, rbx) == 0x00, "ChunkState_55f1450_c39 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c39, rbp) == 0x08, "ChunkState_55f1450_c39 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c39, r10) == 0x68, "ChunkState_55f1450_c39 r10 offset");

// Forward declarations for callees invoked in chunk 0x562a895..0x562bf76.
// Boundary callees (docs/data/native_boundary.tsv): 0x76A8A0 stl, 0x655CEA0 stl, 0x9BC830 alloc.
// Lift-set callees: 0x5693680, 0xE935700, 0xEEC6DE0, 0x567B570, 0x668F080, 0x6691610,
// 0x66912E0, 0x56BA620, 0xBCD77B0, 0x56A06A0, 0x568AD40, 0x56AEA80, 0xBCDBA70.
// The vendor thunk at slot 0xF99FFA0 is read at call time, never called by name; each indirect
// site calls the pointer the listing loads into rax (vtable slot or allocator entry).
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
} // namespace boundary

void sub_5693680(void* rcx, void* rdx);
void sub_e935700(void* rcx, void* rdx);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void sub_567b570(void* rcx, void* rdx, void* r8, void* r9);
void sub_668f080(void* rcx, void* rdx, void* r8, void* r9, void* stack0);
void sub_6691610(void* rcx, void* rdx);
void sub_66912e0(void* rcx, void* rdx);
uintptr_t sub_56ba620(void* rcx, void* rdx, void* r8);
void sub_bcd77b0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s0, void* s1, void* s2, uint16_t s3, uint32_t s4);
void sub_56a06a0(void* rcx, void* rdx, void* r8, uint32_t r9,
                 uint16_t s0, void* s1, void* s2, void* s3, void* s4, void* s5);
void sub_568ad40(void* rcx, void* rdx);
void sub_56aea80(void* rcx, void* rdx);
void sub_bcdba70(void* rcx, void* rdx, void* r8, void* r9,
                 void* s0, void* s1, void* s2, uint8_t s3, uint32_t s4,
                 uint16_t s5, uint16_t s6, uint16_t s7, uint32_t s8);

// Signature of the chunk step function: reads live-in registers, executes
// [0x562a895, 0x562bf76), writes live-out registers back into the same struct.
static inline void sub_55f1450_chunk_c39(ChunkState_55f1450_c39& s);

} // namespace passes

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..53; this unit provides chunk 39 (0x562a895..0x562bf76).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);
