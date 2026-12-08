#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph), range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 42/54: range [0x562d775, 0x562ef18).
// Frame: prologue 0x55f1450 push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x3398 + lea rbp,[rsp+0x80]; 0x3398-byte frame below entry rsp.
// rbp = rsp + 0x80; every stack slot in this chunk is addressed through rbp, and every outgoing stack argument
// ([rsp+0x20] in the listing) is rbp-0x60, [rsp+0xA0] is rbp+0x20.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk state passed to the step function of chunk 42/54 (range 0x562d775..0x562ef18).
// Live-in registers at 0x562d775: rbx, rbp, rdi, rsi, r12, r13, r14, r15,
// rax, rcx, rdx, r8, r9, r10. rsp is implicit (frame-live through rbp).
struct alignas(8) ChunkState_55f1450_c41 {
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

static_assert(sizeof(ChunkState_55f1450_c41) == 0x70, "ChunkState_55f1450_c41 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c41, rbx) == 0x00, "ChunkState_55f1450_c41 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c41, rbp) == 0x08, "ChunkState_55f1450_c41 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c41, r10) == 0x68, "ChunkState_55f1450_c41 r10 offset");

// Forward declarations for callees invoked in chunk 0x562d775..0x562ef18.
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_9d6d0(void* rcx, void* rdx, void* r9);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void sub_e935700(void* rcx, void* rdx);
} // namespace boundary

void sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
void sub_568c420(void* rcx, void* rdx);
void sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
uintptr_t sub_eec5920(void* rcx);
void sub_eec5930();
void sub_eec7470();
uintptr_t sub_5698290(void* rcx, void* rdx, void* r8);
void sub_bc8eb90(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, uint8_t s3, void* s4, void* s5, void* s6, void* s7, void* s8, void* s9, void* s10, void* s11, void* s12, void* s13, void* s14, void* s15);
void sub_bc55100(void* rcx, void* rdx, void* r8, uint32_t r9, void* s0);
void sub_bc98310(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, void* s3, void* s4, void* s5, void* s6, uint32_t s7, void* s8);
void sub_bc9d7a0(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, void* s3, void* s4, void* s5, void* s6, void* s7, void* s8, void* s9, void* s10, void* s11, void* s12);
void sub_bc9ada0(void* rcx, void* rdx, void* r8, void* s0, void* s1, void* s2, void* s3, void* s4);
void sub_56a8550(void* rcx, void* rdx, void* r8, void* r9);
void sub_56af0f0(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, void* s3);
void sub_56b0940(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, void* s3);
void sub_5669ae0(void* rcx);
void sub_56b2190(void* rcx, void* rdx, uint32_t r8, void* r9, void* s0, void* s1, void* s2, void* s3);
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, void* s3);

// Signature of the chunk step function: reads live-in registers, executes
// [0x562d775, 0x562ef18), writes live-out registers back into the same struct.
static inline void sub_55f1450_chunk_c41(ChunkState_55f1450_c41& s);

} // namespace passes

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);
