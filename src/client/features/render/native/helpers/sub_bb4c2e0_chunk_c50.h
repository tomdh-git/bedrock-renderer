// LIFT header for sub_bb4c2e0 chunk 0xbb5c23a..0xbb5d9b2 (part 51/101)
// Unit U-EX7.bb4c2e0.c50 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
// Lift-set: 0xa78940, 0x56894c0, 0x5689800, 0x56a01f0, 0xeec6de0,
//           0xeec6ec0, 0xe935700, 0xe93b480.
void* sub_a78940(void* self, void* out, void* size, void* flags);
std::uintptr_t sub_56894c0(void* self);
std::uintptr_t sub_5689800(void* begin, void* end, std::int64_t count);
void* sub_56a01f0(void* builder, void* input, std::uint32_t kind);
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
void* sub_eec6ec0(void* dst, const void* src, std::size_t size);
void* sub_e935700(void* ptr);
wchar_t* sub_e93b480(wchar_t* first, wchar_t* last, wchar_t ch);

// --- Boundary callees used by this chunk -------------------------------------
// 0x76a8a0 stl, 0x655cea0 stl, 0x9d6d0 stl, 0x9bc830 alloc.
// They are defined as native::Boundary objects in the chunk source so the
// emitted unit links (0xeea6040 / [0xF99FFA0] is called through rax instead).

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kC50CalleeA78940   = 0xA78940;
static constexpr std::uintptr_t kC50Callee56894C0  = 0x56894C0;
static constexpr std::uintptr_t kC50Callee5689800  = 0x5689800;
static constexpr std::uintptr_t kC50Callee56A01F0  = 0x56A01F0;
static constexpr std::uintptr_t kC50CalleeEEC6DE0  = 0xEEC6DE0;
static constexpr std::uintptr_t kC50CalleeEEC6EC0  = 0xEEC6EC0;
static constexpr std::uintptr_t kC50CalleeE935700  = 0xE935700;
static constexpr std::uintptr_t kC50CalleeE93B480  = 0xE93B480;
static constexpr std::uintptr_t kC50Boundary76A8A0 = 0x76A8A0;
static constexpr std::uintptr_t kC50Boundary655CEA0= 0x655CEA0;
static constexpr std::uintptr_t kC50Boundary9D6D0  = 0x9D6D0;
static constexpr std::uintptr_t kC50Boundary9BC830 = 0x9BC830;
static constexpr std::uintptr_t kC50ThunkF99FFA0   = 0xF99FFA0;

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Entry 0xbb5c23a is reached from the loop head 0xbb5c220 with
// rax = [rbp+0xCB0] + 0x290 (the next 0x290-byte record) and the callee-saved
// registers rbx, r12, r13, r14, r15, rsi, rdi, xmm6 live from the previous chunk.
// The chunk writes back every callee-saved register it modifies and returns one of
// the external branch targets in exit_code (0 = fall through to 0xbb5c220).
struct SubBb4c2e0ChunkC50State {
    std::uint8_t*  rbp;       // +0x00: parent frame base (locals are [rbp+0x..])
    std::uintptr_t rax;       // +0x08: live-in rax = [rbp+0xCB0] + 0x290
    std::uintptr_t rbx;       // +0x10: live-in
    std::uintptr_t r12;       // +0x18: live-in (0xbb4c2e0 frame + 0x930)
    std::uintptr_t r13;       // +0x20: live-in
    std::uintptr_t r14;       // +0x28: live-in
    std::uintptr_t r15;       // +0x30: live-in
    std::uintptr_t rsi;       // +0x38: live-in
    std::uintptr_t rdi;       // +0x40: live-in
    __m128         xmm0;      // +0x50: live-in
    __m128         xmm1;      // +0x60: live-in
    __m128         xmm2;      // +0x70: live-in
    __m128         xmm3;      // +0x80: live-in
    __m128         xmm6;      // +0x90: live-in (zero in the parent)
    std::uintptr_t rax_out;   // +0xA0: write-back
    std::uintptr_t rbx_out;   // +0xA8: write-back
    std::uintptr_t r12_out;   // +0xB0: write-back
    std::uintptr_t r13_out;   // +0xB8: write-back
    std::uintptr_t r14_out;   // +0xC0: write-back
    std::uintptr_t r15_out;   // +0xC8: write-back
    std::uintptr_t rsi_out;   // +0xD0: write-back
    std::uintptr_t rdi_out;   // +0xD8: write-back
    std::uint32_t  exit_code; // +0xE0: external branch target (0 = 0xbb5c220)
    std::uint32_t  pad;       // +0xE4: alignment
};

static_assert(offsetof(SubBb4c2e0ChunkC50State, rbp)       == 0x00, "c50 rbp");
static_assert(offsetof(SubBb4c2e0ChunkC50State, rax)       == 0x08, "c50 rax");
static_assert(offsetof(SubBb4c2e0ChunkC50State, rbx)       == 0x10, "c50 rbx");
static_assert(offsetof(SubBb4c2e0ChunkC50State, r12)       == 0x18, "c50 r12");
static_assert(offsetof(SubBb4c2e0ChunkC50State, r13)       == 0x20, "c50 r13");
static_assert(offsetof(SubBb4c2e0ChunkC50State, r14)       == 0x28, "c50 r14");
static_assert(offsetof(SubBb4c2e0ChunkC50State, r15)       == 0x30, "c50 r15");
static_assert(offsetof(SubBb4c2e0ChunkC50State, rsi)       == 0x38, "c50 rsi");
static_assert(offsetof(SubBb4c2e0ChunkC50State, rdi)       == 0x40, "c50 rdi");
static_assert(offsetof(SubBb4c2e0ChunkC50State, xmm0)      == 0x50, "c50 xmm0");
static_assert(offsetof(SubBb4c2e0ChunkC50State, xmm1)      == 0x60, "c50 xmm1");
static_assert(offsetof(SubBb4c2e0ChunkC50State, xmm2)      == 0x70, "c50 xmm2");
static_assert(offsetof(SubBb4c2e0ChunkC50State, xmm3)      == 0x80, "c50 xmm3");
static_assert(offsetof(SubBb4c2e0ChunkC50State, xmm6)      == 0x90, "c50 xmm6");
static_assert(offsetof(SubBb4c2e0ChunkC50State, rax_out)   == 0xA0, "c50 rax_out");
static_assert(offsetof(SubBb4c2e0ChunkC50State, rbx_out)   == 0xA8, "c50 rbx_out");
static_assert(offsetof(SubBb4c2e0ChunkC50State, r12_out)   == 0xB0, "c50 r12_out");
static_assert(offsetof(SubBb4c2e0ChunkC50State, r13_out)   == 0xB8, "c50 r13_out");
static_assert(offsetof(SubBb4c2e0ChunkC50State, r14_out)   == 0xC0, "c50 r14_out");
static_assert(offsetof(SubBb4c2e0ChunkC50State, r15_out)   == 0xC8, "c50 r15_out");
static_assert(offsetof(SubBb4c2e0ChunkC50State, rsi_out)   == 0xD0, "c50 rsi_out");
static_assert(offsetof(SubBb4c2e0ChunkC50State, rdi_out)   == 0xD8, "c50 rdi_out");
static_assert(offsetof(SubBb4c2e0ChunkC50State, exit_code) == 0xE0, "c50 exit_code");
static_assert(sizeof(SubBb4c2e0ChunkC50State) == 0xF0, "c50 sizeof");

// --- Chunk entry point -------------------------------------------------------
void sub_bb4c2e0_chunk_c50_step(SubBb4c2e0ChunkC50State& state);

}} // namespace native::helpers
