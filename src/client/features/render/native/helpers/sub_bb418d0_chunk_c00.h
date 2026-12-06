// LIFT 0xbb418d0 size 0x197b 1.26.62.01 sub_bb418d0 chunk c00 (0xbb418d0..0xbb43069)
#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native { namespace helpers {

// --- Data addresses (relative to image base, 1.26.62.01) ---
static constexpr std::uintptr_t kData1233E1A8 = 0x1233E1A8; // allocator vtable pointer
static constexpr std::uintptr_t kDataF99FFA0  = 0xF99FFA0;  // allocator CFG thunk slot
static constexpr std::uintptr_t kData12ADF408 = 0x12ADF408;
static constexpr std::uintptr_t kData12ADF3E8 = 0x12ADF3E8;
static constexpr std::uintptr_t kDataF43EFC0  = 0xF43EFC0;
static constexpr std::uintptr_t kDataF43EFF0  = 0xF43EFF0;
static constexpr std::uintptr_t kDataF25CB70  = 0xF25CB70;
static constexpr std::uintptr_t kDataEFD3400  = 0xEFD3400;
static constexpr std::uintptr_t kDataF539A0B  = 0xF539A0B;  // "TerrainAtlasBlit"
static constexpr std::uintptr_t kDataBC01B50  = 0xBC01B50;
static constexpr std::uintptr_t kDataF9A8C78  = 0xF9A8C78;

// --- Frame layout constants ---
static constexpr std::uintptr_t kFrameBase  = 0x80;   // rbp+0 -> frame[kFrameBase]
static constexpr std::uintptr_t kFrameSize  = 0x900;  // covers rbp-0x80 .. rbp+0x880

// Allocator function-pointer type: the real target is vtable[1] loaded into rax
// at each call site; `call qword ptr [0xF99FFA0]` is a CFG guard, not a callee.
using AllocFn = void*(void* this_ptr, std::uint64_t size);
// Destroy / free thunk type: target loaded from vtable into rax, called directly.
using DestroyFn = void(void* ctrl);
using FreeFn    = void(void* ctrl);

// --- Lift-set callees (forward declarations; called directly) ---
// 0xBC0D070  sub_bc0d070  (lift candidate: blit-param build)
void sub_bc0d070(void* rcx);
// 0xC260A60  sub_c260a60  (lift candidate: 0x400-byte blob init)
void sub_c260a60(void* rcx, std::uint32_t size);
// 0xC25A260  sub_c25a260  (lift candidate: 0x40-step item copy)
void sub_c25a260(void* rcx, void* rdx);
// 0xC25A8D0  sub_c25a8d0  (lift candidate: blob teardown)
void sub_c25a8d0(void* rcx);
// 0x67577C0  sub_67577c0  (lift candidate: blob teardown)
void sub_67577c0(void* rcx);
// 0xA78940   sub_a78940   (lift candidate: 0x90-byte item vector copy)
void sub_a78940(void* rcx, void* rdx, void* r8, std::uint32_t r9);
// 0xEEC6DE0  sub_eec6de0  (lift candidate: 0x90-byte item vector copy)
void sub_eec6de0(void* dst, const void* src, std::size_t size);
// 0xEEC6EC0  sub_eec6ec0  (lift candidate: name string build)
void sub_eec6ec0(void* rcx, void* rdx, void* r8);
// 0x130EE0   sub_130ee0   (lift candidate: job build)
void sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
// 0x568AD40  sub_568ad40  (lift candidate: job param build)
void sub_568ad40(void* rcx);
// 0x568C420  sub_568c420  (lift candidate: job param build)
void sub_568c420(void* rcx);
// 0x394AE0   sub_394ae0   (lift candidate: name string build)
void sub_394ae0(void* rdx, void* rcx, void* r8);

// --- Boundary callees (classes per docs/data/native_boundary.tsv) ---
// 0x76A8A0   sub_76a8a0   (stl boundary: string ctor)
::native::Boundary<void, void*, void*> sub_76a8a0("sub_76a8a0");
// 0x655CEA0  sub_655cea0  (stl boundary: string dtor)
::native::Boundary<void, void*> sub_655cea0("sub_655cea0");
// 0x9D6D0    sub_9d6d0    (stl boundary: string assign)
::native::Boundary<void, void*, void*> sub_9d6d0("sub_9d6d0");
// 0xBC01C50  sub_bc01c50  (unresolved in boundary.tsv -> Boundary wrapper)
::native::Boundary<void, void*> sub_bc01c50("sub_bc01c50");
// 0xE935700  sub_e935700  (lift)
void sub_e935700(void* ptr);

// Frame buffer index helper: rbp+offset -> &state.frame[offset + kFrameBase]
#define FR(off) (&state.frame[(off) + kFrameBase])

// Live state handed to the chunk step function.
// Documented in docs/functions/bb418d0.md section 'Chunk state (unit c00)'.
struct SubBb418d0ChunkC00State {
    // Live-in general registers (Microsoft x64 ABI entry values at 0xbb418d0)
    std::uint64_t rax;   // +0x00
    std::uint64_t rcx;   // +0x08  a1 (sret out pointer)
    std::uint64_t rdx;   // +0x10  a2
    std::uint64_t rbx;   // +0x18
    std::uint64_t rsp;   // +0x20
    std::uint64_t rbp;   // +0x28  (frame pointer; restored on exit)
    std::uint64_t rsi;   // +0x30
    std::uint64_t rdi;   // +0x38  a3 copy
    std::uint64_t r8;    // +0x40  a4
    std::uint64_t r9;    // +0x48  a5
    std::uint64_t r10;   // +0x50
    std::uint64_t r11;   // +0x58
    std::uint64_t r12;   // +0x60
    std::uint64_t r13;   // +0x68
    std::uint64_t r14;   // +0x70
    std::uint64_t r15;   // +0x78
    // Callee-saved XMM registers (saved at [rbp+0x790]/[rbp+0x7A0] in prologue)
    std::uint64_t xmm6_lo; // +0x80
    std::uint64_t xmm6_hi; // +0x88
    std::uint64_t xmm7_lo; // +0x90
    std::uint64_t xmm7_hi; // +0x98
    // Flat frame buffer: rbp+offset -> frame[offset + kFrameBase].
    // Covers every stack slot the chunk touches ([rbp-0x80 .. rbp+0x880)).
    std::uint8_t frame[kFrameSize]; // +0xA0
};

static_assert(offsetof(SubBb418d0ChunkC00State, rax) == 0x00, "state rax at +0x00");
static_assert(offsetof(SubBb418d0ChunkC00State, rcx) == 0x08, "state rcx at +0x08");
static_assert(offsetof(SubBb418d0ChunkC00State, rdx) == 0x10, "state rdx at +0x10");
static_assert(offsetof(SubBb418d0ChunkC00State, rbx) == 0x18, "state rbx at +0x18");
static_assert(offsetof(SubBb418d0ChunkC00State, rsp) == 0x20, "state rsp at +0x20");
static_assert(offsetof(SubBb418d0ChunkC00State, rbp) == 0x28, "state rbp at +0x28");
static_assert(offsetof(SubBb418d0ChunkC00State, rsi) == 0x30, "state rsi at +0x30");
static_assert(offsetof(SubBb418d0ChunkC00State, rdi) == 0x38, "state rdi at +0x38");
static_assert(offsetof(SubBb418d0ChunkC00State, r8)  == 0x40, "state r8 at +0x40");
static_assert(offsetof(SubBb418d0ChunkC00State, r9)  == 0x48, "state r9 at +0x48");
static_assert(offsetof(SubBb418d0ChunkC00State, r10) == 0x50, "state r10 at +0x50");
static_assert(offsetof(SubBb418d0ChunkC00State, r11) == 0x58, "state r11 at +0x58");
static_assert(offsetof(SubBb418d0ChunkC00State, r12) == 0x60, "state r12 at +0x60");
static_assert(offsetof(SubBb418d0ChunkC00State, r13) == 0x68, "state r13 at +0x68");
static_assert(offsetof(SubBb418d0ChunkC00State, r14) == 0x70, "state r14 at +0x70");
static_assert(offsetof(SubBb418d0ChunkC00State, r15) == 0x78, "state r15 at +0x78");
static_assert(offsetof(SubBb418d0ChunkC00State, xmm6_lo) == 0x80, "state xmm6_lo at +0x80");
static_assert(offsetof(SubBb418d0ChunkC00State, xmm6_hi) == 0x88, "state xmm6_hi at +0x88");
static_assert(offsetof(SubBb418d0ChunkC00State, xmm7_lo) == 0x90, "state xmm7_lo at +0x90");
static_assert(offsetof(SubBb418d0ChunkC00State, xmm7_hi) == 0x98, "state xmm7_hi at +0x98");
static_assert(offsetof(SubBb418d0ChunkC00State, frame) == 0xA0, "state frame at +0xA0");
static_assert(sizeof(SubBb418d0ChunkC00State) == 0xA0 + kFrameSize, "chunk c00 state layout");

// Chunk step function. Entered at function entry (0xbb418d0) with 'state'
// holding the live-in register values. Executes the prologue and chunk body
// up to 0xbb43069; returns when control leaves the chunk (to chunk 2 at 0xbb43069,
// or to a chunk-2 cold exit). Callee-saved registers and the frame buffer are
// synced back to 'state' at each exit so the next chunk can resume.
static inline void sub_bb418d0_chunk_c00_step(SubBb418d0ChunkC00State& state);

}} // namespace native::helpers