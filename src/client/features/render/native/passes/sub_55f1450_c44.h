#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 44/54 of sub_55f1450 (VV frame-graph builder), range [0x5631f00, 0x56336e2).
// rbp = rsp + 0x80; the frame is kFrame_55f1450_size bytes (prologue at 0x55f1450).
constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Live state crossing the chunk boundary. The 14 GPRs follow chunk 26/46's layout;
// xmm6 is the scalar factor read at 0x56323a4 / written at 0x5632918 and xmm8 is the
// live-in scale used at 0x56325f1 (both are nonvolatile in the Windows x64 ABI, so they
// survive the calls inside this chunk). xmm15 is zero for the whole function (its stores
// are emitted as zero stores); it needs no state field.
struct alignas(8) ChunkState_55f1450_c44 {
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
    float xmm6;      // +0x70
    float xmm8;      // +0x74
};

static_assert(sizeof(ChunkState_55f1450_c44) == 0x78, "ChunkState_55f1450_c44 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c44, rbx) == 0x00, "ChunkState_55f1450_c44 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c44, r10) == 0x68, "ChunkState_55f1450_c44 r10 offset");
static_assert(offsetof(ChunkState_55f1450_c44, xmm6) == 0x70, "ChunkState_55f1450_c44 xmm6 offset");
static_assert(offsetof(ChunkState_55f1450_c44, xmm8) == 0x74, "ChunkState_55f1450_c44 xmm8 offset");

// Indirect call through the compiler guard slot: the listing loads the real target into
// RAX just before `call qword ptr [0xF99FFA0]`; the target's result comes back in RAX
// (allocator calls return the block, release helpers return nothing).
using GuardCallFn = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx);

// Boundary callees (docs/data/native_boundary.tsv): 0x9BC830 is the noreturn allocator
// failure path (argument = requested size) and 0x655CEA0 is the stl string reset helper.
// Every other callee is in the lift set and is forward-declared with the argument count
// observed at the call sites (registers rcx/rdx/r8/r9, then stack slots [rsp+0x20]...).
namespace boundary {
void sub_9bc830(uintptr_t rcx);
void sub_655cea0(uintptr_t rcx);
} // namespace boundary

void sub_e935700(uintptr_t rcx, uintptr_t rdx);
void sub_e86b370(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
void sub_56c2b60(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9, uintptr_t a5);
void sub_eec6de0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
void sub_6751750(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_5698290(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
void sub_bcacd90(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9,
                 uintptr_t a5, uintptr_t a6, uintptr_t a7, uintptr_t a8, uintptr_t a9,
                 uintptr_t a10, uintptr_t a11, uintptr_t a12, uintptr_t a13,
                 uintptr_t a14, uintptr_t a15);
void sub_567c8b0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t a4, uintptr_t a5);
void sub_bcb64f0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9,
                 uintptr_t a5, uintptr_t a6, uintptr_t a7);
void sub_5668d90(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9,
                 uintptr_t a5, uintptr_t a6, uintptr_t a7, uintptr_t a8,
                 uintptr_t a9, uintptr_t a10, uintptr_t a11);
void sub_bb93890(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9, uintptr_t a5);
void sub_bbbd7f0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9,
                 uintptr_t a5, uintptr_t a6, uintptr_t a7, uintptr_t a8);
void sub_5669cf0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9, uintptr_t a5);
void sub_bbbcb20(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9,
                 uintptr_t a5, uintptr_t a6, uintptr_t a7, uintptr_t a8);

static inline void sub_55f1450_chunk_c44(ChunkState_55f1450_c44& s);

} // namespace passes

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..53; this unit provides chunk 44 (0x5631f00..0x56336e2).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);
