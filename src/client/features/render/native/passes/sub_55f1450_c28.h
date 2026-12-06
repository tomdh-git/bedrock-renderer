#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph), range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 28/54: range [0x561a4ec, 0x561bcab).
// Frame: prologue 0x55f1450 push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x3398 + lea rbp,[rsp+0x80]; 0x3398-byte frame below entry rsp.
// rbp = rsp + 0x80; every stack slot in this chunk is addressed through rbp.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk state passed to the step function of chunk 28/54 (range 0x561a4ec..0x561bcab).
// Live-in registers at 0x561a4ec: rbx, rbp, rdi, rsi, r12, r13, r14, r15,
// rax, rcx, rdx, r8, r9, r10. rsp is implicit (frame-live through rbp).
// xmm15 is live-in zero and is the zero source for every movdqu/movdqa fill.
struct alignas(8) ChunkState_55f1450_c28 {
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

static_assert(sizeof(ChunkState_55f1450_c28) == 0x70, "ChunkState_55f1450_c28 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c28, rbx) == 0x00, "ChunkState_55f1450_c28 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c28, rbp) == 0x08, "ChunkState_55f1450_c28 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c28, rdi) == 0x10, "ChunkState_55f1450_c28 rdi offset");
static_assert(offsetof(ChunkState_55f1450_c28, r10) == 0x68, "ChunkState_55f1450_c28 r10 offset");

// Forward declarations for callees invoked in chunk 0x561a4ec..0x561bcab.
// Boundary callees: 0x655CEA0 stl, 0x76A8A0 stl, 0x9D6D0 stl (4 args: dst, count, unused, src), 0x9BC830 alloc.
// Lift-set callees: 0xEEC6DE0, 0xEEC6EC0, 0xE935700, 0x5694A50, 0xA78940.
// The vendor thunk at slot 0xF99FFA0 is read at call time, never called by name; each indirect
// site calls the pointer the listing loads into rax (vtable slot / allocator entry).
namespace boundary {
void sub_655cea0(void* rcx);
void sub_76a8a0(void* rcx, void* rdx);
void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_9bc830(uintptr_t rcx);
} // namespace boundary

void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void* sub_eec6ec0(void* rcx, const void* rdx, uintptr_t r8);
void sub_e935700(void* rcx, void* rdx);
void sub_5694a50(void* rcx, void* rdx, uint32_t r8);
void sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Signature of the chunk step function: reads live-in registers, executes
// [0x561a4ec, 0x561bcab), writes live-out registers back into the same struct.
static inline void sub_55f1450_chunk_c28(ChunkState_55f1450_c28& s);

} // namespace passes

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native
