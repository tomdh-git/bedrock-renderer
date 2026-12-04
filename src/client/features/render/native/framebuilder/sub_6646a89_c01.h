// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89
// CHUNK 0x664824b..0x6648f34
// Shared tail 1: vertex buffer processing within visitor tag-4 body.
// Live-in at 0x664824b: rbp (frame), rbx (object), rsi (control block / vertex buffer), rdi (desc ptr),
//   r12-r15 (callee-saved), xmm6-xmm13 (saved XMM). Frame: rbp = rsp + 0x80, frame size 0x9B8.
// XMM6-XMM13 spilled to [rbp+0x8B0..0x920]. Stack cookie at [rbp+0x8A8].

#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <emmintrin.h>   // __m128i

namespace native {

// Chunk state for 0x664824b..0x6648f34
// Carries all GP registers and key XMM state live across the chunk boundary.
struct alignas(16) ChunkState_6646a89_c01 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20
    uint64_t rbp;  // +0x28
    uint64_t rbx;  // +0x30 (object)
    uint64_t rdi;  // +0x38 (desc ptr)
    uint64_t rsi;  // +0x40 (control block / vertex buffer)
    uint64_t rcx;  // +0x48
    uint64_t rdx;  // +0x50
    uint64_t r8;   // +0x58
    uint64_t r9;   // +0x60
    // xmm6..xmm13 at +0x70..+0xE0 (spilled to [rbp+0x8B0..0x920] in frame, modeled here as registers)
    __m128i xmm6;  // +0x68
    __m128i xmm7;  // +0x78
    __m128i xmm8;  // +0x88
    __m128i xmm9;  // +0x98
    __m128i xmm10; // +0xA8
    __m128i xmm11; // +0xB8
    __m128i xmm12; // +0xC8
    __m128i xmm13; // +0xD8
    // rsp implicit: frame-live, rbp = rsp + 0x80 after prologue
};

static_assert(sizeof(ChunkState_6646a89_c01) == 0xF0, "ChunkState_6646a89_c01 size mismatch");
static_assert(offsetof(ChunkState_6646a89_c01, r12) == 0x00, "r12 offset");
static_assert(offsetof(ChunkState_6646a89_c01, r13) == 0x08, "r13 offset");
static_assert(offsetof(ChunkState_6646a89_c01, r14) == 0x10, "r14 offset");
static_assert(offsetof(ChunkState_6646a89_c01, r15) == 0x18, "r15 offset");
static_assert(offsetof(ChunkState_6646a89_c01, rax) == 0x20, "rax offset");
static_assert(offsetof(ChunkState_6646a89_c01, rbp) == 0x28, "rbp offset");
static_assert(offsetof(ChunkState_6646a89_c01, rbx) == 0x30, "rbx offset");
static_assert(offsetof(ChunkState_6646a89_c01, rdi) == 0x38, "rdi offset");
static_assert(offsetof(ChunkState_6646a89_c01, rsi) == 0x40, "rsi offset");
static_assert(offsetof(ChunkState_6646a89_c01, rcx) == 0x48, "rcx offset");
static_assert(offsetof(ChunkState_6646a89_c01, rdx) == 0x50, "rdx offset");
static_assert(offsetof(ChunkState_6646a89_c01, r8)   == 0x58, "r8 offset");
static_assert(offsetof(ChunkState_6646a89_c01, r9)   == 0x60, "r9 offset");
static_assert(offsetof(ChunkState_6646a89_c01, xmm6) == 0x70, "xmm6 offset");
static_assert(offsetof(ChunkState_6646a89_c01, xmm13) == 0xE0, "xmm13 offset");

// Lift-set callee forward declarations (from docs/data/native_functions.tsv, callee list for chunk)
void sub_567cf50(void* rcx, void* rdx, void* r8, void* r9);
void sub_567d9f0(void* rcx, void* rdx, void* r8, void* r9);
void sub_567d280(void* rcx, void* rdx, void* r8, void* r9);
void sub_567dbb0(void* rcx, void* rdx, void* r8, void* r9);
void sub_567e2b0(void* rcx, void* rdx, void* r8, void* r9);
void sub_bcbf730(void* rcx, void* rdx, void* r8, void* r9);
void sub_bbd7c70(void* rcx, void* rdx, void* r8, void* r9);
void sub_bbd7f70(void* rcx, void* rdx, void* r8, void* r9);
void sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9);
void sub_4dedd00(void* rcx, void* rdx, void* r8, void* r9);
void sub_e86b370(void* rcx, void* rdx, void* r8, void* r9);
void sub_6693320(void* rcx, void* rdx, void* r8, void* r9);
void sub_66e75f0(void* rcx, void* rdx, void* r8, void* r9);
void sub_9b020(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec5a10(void* rcx, void* rdx, void* r8, void* r9);

// Boundary callees (from native_boundary.tsv). stl boundary functions are called through
// this namespace; the testing DLL forwards sub_<hex rva> names to the game's own code.
namespace boundary {
    void sub_58f330(void* rcx, void* rdx, void* r8, void* r9);  // stl
    void sub_82be0(void* rcx, void* rdx, void* r8, void* r9);   // stl
    void sub_539dd40(void* rcx, void* rdx, void* r8, void* r9); // stl
}

// Step function for chunk 0x664824b..0x6648f34. Rule 74: `call qword ptr [0xF99FFA0]` sites
// call the value the listing has in RAX (vtable slot loaded just before), never the 0xF99FFA0 slot itself.
static inline void sub_6646a89_chunk_c01(ChunkState_6646a89_c01& s);

} // namespace native
