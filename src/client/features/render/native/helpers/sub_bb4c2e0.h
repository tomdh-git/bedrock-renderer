#pragma once
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0

// Layout constants for sub_bb4c2e0 chunk c11 (0xbb4f62d..0xbb4f632)
// All offsets verified against disassembly; static_assert ensures byte-identical layout.

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native::helpers {

// Chunk state for sub_bb4c2e0 chunk c11 (0xbb4f62d..0xbb4f632)
// Live at entry: rcx, rdx (call arguments to sub_e935700)
// rcx = pointer to free (loaded from [prev_rcx-8] via r8 at 0xbb4f60e/0xbb4f62a)
// rdx = size (rax + 0x28 at 0xbb4f623/0xbb4f627)
struct ChunkState_bb4c2e0_c11 {
    void* rcx;          // +0x00: pointer argument (allocation base)
    std::size_t rdx;    // +0x08: size argument
};

static_assert(offsetof(ChunkState_bb4c2e0_c11, rcx) == 0x0, "bb4c2e0 c11 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c11, rdx) == 0x8, "bb4c2e0 c11 rdx offset");
static_assert(sizeof(ChunkState_bb4c2e0_c11) == 0x10, "bb4c2e0 c11 sizeof");

// Chunk state for sub_bb4c2e0 chunk c58 (0xbb5daa7..0xbb5daad)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to sub_75720)
struct ChunkState_bb4c2e0_c58 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c58, rcx)  == 0x00, "bb4c2e0 c58 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c58, rdx)  == 0x08, "bb4c2e0 c58 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c58, r8)   == 0x10, "bb4c2e0 c58 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c58, r9)   == 0x18, "bb4c2e0 c58 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c58, xmm0) == 0x20, "bb4c2e0 c58 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c58, xmm1) == 0x30, "bb4c2e0 c58 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c58) == 0x40, "bb4c2e0 c58 sizeof");

// Callee forward declarations (lift set)
void sub_e935700(void*, std::size_t);

// Boundary callee forward declarations (STL)
void boundary_sub_75720(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);

// Chunk state for sub_bb4c2e0 chunk c60 (0xbb5dab3..0xbb5dab9)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to sub_75720)
struct ChunkState_bb4c2e0_c60 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c60, rcx)  == 0x00, "bb4c2e0 c60 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c60, rdx)  == 0x08, "bb4c2e0 c60 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c60, r8)   == 0x10, "bb4c2e0 c60 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c60, r9)   == 0x18, "bb4c2e0 c60 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c60, xmm0) == 0x20, "bb4c2e0 c60 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c60, xmm1) == 0x30, "bb4c2e0 c60 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c60) == 0x40, "bb4c2e0 c60 sizeof");

// Chunk state for sub_bb4c2e0 chunk c61 (0xbb5dab9..0xbb5dabf)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to sub_75720)
struct ChunkState_bb4c2e0_c61 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c61, rcx)  == 0x00, "bb4c2e0 c61 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c61, rdx)  == 0x08, "bb4c2e0 c61 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c61, r8)   == 0x10, "bb4c2e0 c61 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c61, r9)   == 0x18, "bb4c2e0 c61 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c61, xmm0) == 0x20, "bb4c2e0 c61 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c61, xmm1) == 0x30, "bb4c2e0 c61 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c61) == 0x40, "bb4c2e0 c61 sizeof");

// Chunk state for sub_bb4c2e0 chunk c63 (0xbb5dac5..0xbb5dacb)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to sub_75720)
struct ChunkState_bb4c2e0_c63 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c63, rcx)  == 0x00, "bb4c2e0 c63 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, rdx)  == 0x08, "bb4c2e0 c63 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, r8)   == 0x10, "bb4c2e0 c63 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, r9)   == 0x18, "bb4c2e0 c63 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, xmm0) == 0x20, "bb4c2e0 c63 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, xmm1) == 0x30, "bb4c2e0 c63 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c63) == 0x40, "bb4c2e0 c63 sizeof");

// Chunk state for sub_bb4c2e0 chunk c64 (0xbb5dacb..0xbb5dad1)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to boundary_sub_75b60)
struct ChunkState_bb4c2e0_c64 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c64, rcx)  == 0x00, "bb4c2e0 c64 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c64, rdx)  == 0x08, "bb4c2e0 c64 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c64, r8)   == 0x10, "bb4c2e0 c64 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c64, r9)   == 0x18, "bb4c2e0 c64 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c64, xmm0) == 0x20, "bb4c2e0 c64 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c64, xmm1) == 0x30, "bb4c2e0 c64 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c64) == 0x40, "bb4c2e0 c64 sizeof");

// Chunk state for sub_bb4c2e0 chunk c93 (0xbb5db79..0xbb5db7f)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to sub_75b60)
struct ChunkState_bb4c2e0_c93 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 0, live across the call
    __m128      xmm1;   // +0x30: xmm register 1, live across the call
};

static_assert(offsetof(ChunkState_bb4c2e0_c93, rcx)  == 0x00, "bb4c2e0 c93 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, rdx)  == 0x08, "bb4c2e0 c93 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, r8)   == 0x10, "bb4c2e0 c93 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, r9)   == 0x18, "bb4c2e0 c93 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, xmm0) == 0x20, "bb4c2e0 c93 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, xmm1) == 0x30, "bb4c2e0 c93 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c93) == 0x40, "bb4c2e0 c93 sizeof");

// Boundary callee forward declaration (STL)
void boundary_sub_75b60(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);

// Chunk state for sub_bb4c2e0 chunk c96 (0xbb5db8b..0xbb5db91)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to boundary_sub_75b60)
struct ChunkState_bb4c2e0_c96 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c96, rcx)  == 0x00, "bb4c2e0 c96 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, rdx)  == 0x08, "bb4c2e0 c96 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, r8)   == 0x10, "bb4c2e0 c96 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, r9)   == 0x18, "bb4c2e0 c96 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, xmm0) == 0x20, "bb4c2e0 c96 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, xmm1) == 0x30, "bb4c2e0 c96 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c96) == 0x40, "bb4c2e0 c96 sizeof");

// Chunk state for sub_bb4c2e0 chunk c97 (0xbb5db91..0xbb5db97)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to boundary_sub_75b60)
struct ChunkState_bb4c2e0_c97 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c97, rcx)  == 0x00, "bb4c2e0 c97 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c97, rdx)  == 0x08, "bb4c2e0 c97 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c97, r8)   == 0x10, "bb4c2e0 c97 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c97, r9)   == 0x18, "bb4c2e0 c97 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c97, xmm0) == 0x20, "bb4c2e0 c97 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c97, xmm1) == 0x30, "bb4c2e0 c97 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c97) == 0x40, "bb4c2e0 c97 sizeof");

// Chunk state for sub_bb4c2e0 chunk c98 (0xbb5db97..0xbb5db9d)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to boundary_sub_75b60)
struct ChunkState_bb4c2e0_c98 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c98, rcx)  == 0x00, "bb4c2e0 c98 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c98, rdx)  == 0x08, "bb4c2e0 c98 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c98, r8)   == 0x10, "bb4c2e0 c98 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c98, r9)   == 0x18, "bb4c2e0 c98 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c98, xmm0) == 0x20, "bb4c2e0 c98 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c98, xmm1) == 0x30, "bb4c2e0 c98 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c98) == 0x40, "bb4c2e0 c98 sizeof");

// Chunk state for sub_bb4c2e0 chunk c18 (0xbb51230..0xbb5123c)
// Live at entry (per TSV): rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk reads rdi (not listed in TSV but used), rsi; writes rdi (mov rdi,[rdi]), rflags (cmp).
// The je at 0xbb51236 branches to 0xbb529b3 (chunk c19) if rdi==rsi, else falls through to 0xbb5123c (chunk c20).
// The branch outcome is communicated via the je_taken field.
struct ChunkState_bb4c2e0_c18 {
    std::uintptr_t rdi;   // +0x00: live at entry, read by mov rdi,[rdi], written with loaded value
    std::uintptr_t rsi;   // +0x08: live at entry, read by cmp rdi,rsi
    bool           je_taken; // +0x10: output, true if je taken (rdi==rsi), false if fall-through
};

static_assert(offsetof(ChunkState_bb4c2e0_c18, rdi)      == 0x00, "bb4c2e0 c18 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c18, rsi)      == 0x08, "bb4c2e0 c18 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c18, je_taken) == 0x10, "bb4c2e0 c18 je_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c18) == 0x18, "bb4c2e0 c18 sizeof");

// Chunk step function declarations
void sub_bb4c2e0_chunk_c11(ChunkState_bb4c2e0_c11& s);
static inline void sub_bb4c2e0_chunk_c58_step(ChunkState_bb4c2e0_c58& state);
static inline void sub_bb4c2e0_chunk_c60_step(ChunkState_bb4c2e0_c60& state);
static inline void sub_bb4c2e0_chunk_c61_step(ChunkState_bb4c2e0_c61& state);
static inline void sub_bb4c2e0_chunk_c63_step(ChunkState_bb4c2e0_c63& state);
static inline void sub_bb4c2e0_chunk_c64_step(ChunkState_bb4c2e0_c64& state);
static inline void sub_bb4c2e0_chunk_c93_step(ChunkState_bb4c2e0_c93& state);
static inline void sub_bb4c2e0_chunk_c96_step(ChunkState_bb4c2e0_c96& state);
static inline void sub_bb4c2e0_chunk_c97_step(ChunkState_bb4c2e0_c97& state);
static inline void sub_bb4c2e0_chunk_c98_step(ChunkState_bb4c2e0_c98& state);
static inline void sub_bb4c2e0_chunk_c18_step(ChunkState_bb4c2e0_c18& state);

// Chunk state for sub_bb4c2e0 chunk c28 (0xbb5438c..0xbb5439f)
// Live at entry (TSV row 0xbb5438c..0xbb5439f): rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13,
// r14, xmm0-xmm3, xmm6 and stack slots. This chunk takes the address of [rbp+0x1C0]
// (lea rcx,[rbp+0x1C0] at 0xbb5438c) and passes it as `self` to sub_5669ae0 (lift set,
// void(void*); call at 0xbb54393). sub_5669ae0(self) touches self+0x10, self+0x18,
// self+0x20 (range #1) and self+0xB8, self+0xC0, self+0xC8 (range #2), i.e.
// [rbp+0x1D0], [rbp+0x1D8], [rbp+0x1E0] and [rbp+0x278], [rbp+0x280], [rbp+0x288].
// The chunk then reads [rbp+0xDC0] into rdx (mov rdx,[rbp+0xDC0] at 0xbb54398).
// Registers written: rcx = &[rbp+0x1C0] (dead: call argument), rdx = [rbp+0xDC0] (live-out).
struct ChunkState_bb4c2e0_c28 {
    // pad keeps [rbp+0x1C0] at offset 0x1C0 so &state->self_base is exactly the `self`
    // value the original computes at 0xbb5438c.
    std::uint8_t pad0x000[0x1C0];   // +0x000..0x1BF: [rbp+0x000..0x1BF] not read by this chunk
    void*       f1c0;               // +0x1C0: [rbp+0x1C0] mirror; &state->f1c0 is `self` (passed to sub_5669ae0)
    std::uint8_t pad0x1c8[0x8];     // +0x1C8..0x1CF: self+0x08..0x0F not touched here
    void*       f1d0;               // +0x1D0: [rbp+0x1D0] == self+0x10 (range #1 begin)
    void*       f1d8;               // +0x1D8: [rbp+0x1D8] == self+0x18 (range #1 end)
    void*       f1e0;               // +0x1E0: [rbp+0x1E0] == self+0x20 (range #1 cap)
    std::uint8_t pad0x1e8[0x90];    // +0x1E8..0x277
    void*       f278;               // +0x278: [rbp+0x278] == self+0xB8 (range #2 begin)
    void*       f280;               // +0x280: [rbp+0x280] == self+0xC0 (range #2 end)
    void*       f288;               // +0x288: [rbp+0x288] == self+0xC8 (range #2 cap)
    std::uint8_t pad0x290[0xB30];   // +0x290..0xDBF
    void*       fdc0;               // +0xDC0: [rbp+0xDC0] mirror; read into rdx at 0xbb54398
    void*       rdx;                // +0xDC8: output register, rdx = state->fdc0 after 0xbb54398
};

static_assert(offsetof(ChunkState_bb4c2e0_c28, f1c0) == 0x1C0, "bb4c2e0 c28 f1c0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f1d0)    == 0x1D0, "bb4c2e0 c28 f1d0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f1d8)    == 0x1D8, "bb4c2e0 c28 f1d8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f1e0)    == 0x1E0, "bb4c2e0 c28 f1e0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f278)    == 0x278, "bb4c2e0 c28 f278 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f280)    == 0x280, "bb4c2e0 c28 f280 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f288)    == 0x288, "bb4c2e0 c28 f288 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, fdc0)    == 0xDC0, "bb4c2e0 c28 fdc0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, rdx)     == 0xDC8, "bb4c2e0 c28 rdx offset");
static_assert(sizeof(ChunkState_bb4c2e0_c28) == 0xDD0, "bb4c2e0 c28 sizeof");

// Callee forward declaration (lift set). Signature: void sub_5669ae0(void* self);
// x64 Microsoft ABI: RCX = self, return void.
void sub_5669ae0(void* self);

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c28_step(ChunkState_bb4c2e0_c28& state);

// Chunk state for sub_bb4c2e0 chunk c07 (0xbb4dd4d..0xbb4dd7c)
// Live at entry (per TSV): rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk reads [rbp+0x928] into rcx, tests it; if zero, je to 0xBB4C605 (je_taken=true).
// Otherwise: loads rax from [rcx] (vtable), lea rdx=[rbp+0x8F0], cmp rcx,rdx, setne dl,
// loads rax from [rax+0x20] (vtable func), calls sub_eea6040 via [0xF99FFA0] with (rcx=rax, rdx=dl),
// then jmp to 0xBB4C605. Both paths merge at 0xBB4C605.
// The je_taken field communicates the branch outcome; on fall-through, output registers reflect post-call state.
struct ChunkState_bb4c2e0_c07 {
    std::uintptr_t slot_928;   // +0x00: [rbp+0x928] input pointer (loaded into rcx at 0xbb4dd4d)
    std::uintptr_t slot_8f0;   // +0x08: [rbp+0x8F0] local variable (address taken at 0xbb4dd60)
    // Live registers preserved across this chunk (not read/written by chunk):
    std::uintptr_t rbx;        // +0x10
    std::uintptr_t rsi;        // +0x18
    std::uintptr_t r8;         // +0x20
    std::uintptr_t r9;         // +0x28
    std::uintptr_t r13;        // +0x30
    std::uintptr_t r14;        // +0x38
    __m128       xmm0;         // +0x40
    __m128       xmm1;         // +0x50
    __m128       xmm2;         // +0x60
    __m128       xmm3;         // +0x70
    __m128       xmm6;         // +0x80
    // Outputs:
    bool         je_taken;     // +0x90: true if je taken at 0xbb4dd57 (rcx==0), false if fall-through
    // Fall-through path register state at merge point 0xBB4C605:
    std::uintptr_t rcx_out;    // +0x98: rcx after call (vtable[0x20] argument)
    std::uintptr_t rdx_out;    // +0xA0: rdx after call (dl=0/1 argument)
    std::uintptr_t rax_out;    // +0xA8: rax return from sub_eea6040
};

static_assert(offsetof(ChunkState_bb4c2e0_c07, slot_928) == 0x00, "bb4c2e0 c07 slot_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, slot_8f0)  == 0x08, "bb4c2e0 c07 slot_8f0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, rbx)       == 0x10, "bb4c2e0 c07 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, rsi)       == 0x18, "bb4c2e0 c07 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, r8)        == 0x20, "bb4c2e0 c07 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, r9)        == 0x28, "bb4c2e0 c07 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, r13)       == 0x30, "bb4c2e0 c07 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, r14)       == 0x38, "bb4c2e0 c07 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, xmm0)      == 0x40, "bb4c2e0 c07 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, xmm1)      == 0x50, "bb4c2e0 c07 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, xmm2)      == 0x60, "bb4c2e0 c07 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, xmm3)      == 0x70, "bb4c2e0 c07 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, xmm6)      == 0x80, "bb4c2e0 c07 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, je_taken)  == 0x90, "bb4c2e0 c07 je_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, rcx_out)   == 0x98, "bb4c2e0 c07 rcx_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, rdx_out)   == 0xA0, "bb4c2e0 c07 rdx_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, rax_out)   == 0xA8, "bb4c2e0 c07 rax_out offset");
static_assert(sizeof(ChunkState_bb4c2e0_c07) == 0xB0, "bb4c2e0 c07 sizeof");

// Boundary callee forward declaration (vendor): sub_eea6040 via [0xF99FFA0]
// Signature: void sub_eea6040(void* rcx, std::uint8_t rdx_dl); // refcount destroy thunk
void boundary_sub_eea6040(void* rcx, std::uint8_t rdx_dl);

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c07_step(ChunkState_bb4c2e0_c07& state);

// Chunk state for sub_bb4c2e0 chunk c20 (0xbb529b3..0xbb529e2)
// Live at entry (per TSV row 0xbb529b3..0xbb529e2): rdx, rbx, rsp, rbp, rsi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk reads [rbp+0x928] into rcx, tests it; if zero, je to 0xBB511C0 (je_taken=true).
// Otherwise: loads rax from [rcx] (vtable), lea rdx=[rbp+0x8F0], cmp rcx,rdx, setne dl,
// loads rax from [rax+0x20] (vtable func), calls sub_eea6040 via [0xF99FFA0] with (rcx=ptr_928, rdx_dl=dl),
// then jmp to 0xBB511C0. Both paths merge at 0xBB511C0.
// The je_taken field communicates the branch outcome; vendor_call_made indicates fall-through path took the call.
struct ChunkState_bb4c2e0_c20 {
    std::uintptr_t rbp;            // +0x00: frame pointer (for [rbp+0x928] and [rbp+0x8F0] access)
    std::uintptr_t ptr_928;        // +0x08: value of [rbp+0x928] at entry (loaded into rcx at 0xbb529b3)
    // Outputs:
    bool           je_taken;       // +0x10: true if je taken at 0xbb529bd (ptr_928 == 0)
    bool           vendor_call_made; // +0x11: true if fall-through path executed call to boundary_sub_eea6040
};

static_assert(offsetof(ChunkState_bb4c2e0_c20, rbp)             == 0x00, "bb4c2e0 c20 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c20, ptr_928)         == 0x08, "bb4c2e0 c20 ptr_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c20, je_taken)        == 0x10, "bb4c2e0 c20 je_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c20, vendor_call_made) == 0x11, "bb4c2e0 c20 vendor_call_made offset");
static_assert(sizeof(ChunkState_bb4c2e0_c20) == 0x18, "bb4c2e0 c20 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c20_step(ChunkState_bb4c2e0_c20& state);

// Chunk state for sub_bb4c2e0 chunk c34 (0xbb55d17..0xbb55d46)
// Live at entry (per TSV row 0xbb55d17..0xbb55d46): rdx, rbx, rsi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk reads [rbp+0x928] into rcx, tests it; if zero, je to 0xBB54575 (je_taken=true).
// Otherwise: loads rax from [rcx] (vtable), lea rdx=[rbp+0x8F0], cmp rcx,rdx, setne dl,
// loads rax from [rax+0x20] (vtable func), calls sub_eea6040 via [0xF99FFA0] with (rcx=rax, rdx=dl),
// then jmp to 0xBB54575. Both paths merge at 0xBB54575.
// The je_taken field communicates the branch outcome; vendor_call_made indicates fall-through path took the call.
struct ChunkState_bb4c2e0_c34 {
    std::uintptr_t rbp;                // +0x00: frame pointer (for [rbp+0x928] and [rbp+0x8F0] access)
    std::uintptr_t ptr_928;            // +0x08: value of [rbp+0x928] at entry (loaded into rcx at 0xbb55d17)
    // Outputs:
    bool           je_taken;           // +0x10: true if je taken at 0xbb55d21 (ptr_928 == 0)
    bool           vendor_call_made;   // +0x11: true if fall-through path executed call to boundary_sub_eea6040
};

static_assert(offsetof(ChunkState_bb4c2e0_c34, rbp)              == 0x00, "bb4c2e0 c34 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c34, ptr_928)          == 0x08, "bb4c2e0 c34 ptr_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c34, je_taken)         == 0x10, "bb4c2e0 c34 je_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c34, vendor_call_made) == 0x11, "bb4c2e0 c34 vendor_call_made offset");
static_assert(sizeof(ChunkState_bb4c2e0_c34) == 0x18, "bb4c2e0 c34 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c34_step(ChunkState_bb4c2e0_c34& state);

// Chunk state for sub_bb4c2e0 chunk c36 (0xbb57540..0xbb5758d)
// Live at entry (per TSV row 0xbb57540..0xbb5758d): rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk reads [rbp+0xBA0] (string length) and [rbp+0xB88] (string data pointer).
// It implements string deallocation size classification:
//   - If length < 0x10: SSO string, branch to 0xBB55E05 (branch_0_sso)
//   - Else if length+1 < 0x1000: normal string, branch to 0xBB55E00 with rcx=string_data, rdx=length+1 (branch_1_normal)
//   - Else: computes allocation base from [string_data-8], checks allocation header offset:
//       - If offset >= 0x20: large allocation, branch to 0xBB5DA6D (branch_2_large)
//       - Else: branch to 0xBB55E00 with rcx=alloc_base, rdx=length+0x28 (branch_3_normal_adj)
enum class Bb4c2e0_c36_Branch : uint8_t {
    Branch_0_SSO         = 0, // jb 0xBB55E05 at 0xbb5754b
    Branch_1_Normal      = 1, // jb 0xBB55E00 at 0xbb57563
    Branch_2_Large       = 2, // jae 0xBB5DA6D at 0xbb57578
    Branch_3_Normal_Adj  = 3, // jmp 0xBB55E00 at 0xbb57588
};

struct ChunkState_bb4c2e0_c36 {
    std::uintptr_t rbp;                    // +0x00: frame pointer (for [rbp+0xBA0] and [rbp+0xB88] access)
    // Outputs:
    Bb4c2e0_c36_Branch branch_taken;       // +0x08: which branch was taken
    // Branch 0 (SSO) outputs: none (control transfers to 0xBB55E05)
    // Branch 1 (Normal) outputs:
    std::uintptr_t branch1_rcx;            // +0x10: rcx = string_data ([rbp+0xB88])
    std::uintptr_t branch1_rdx;            // +0x18: rdx = length + 1
    // Branch 2 (Large) outputs:
    std::uintptr_t branch2_rcx;            // +0x20: rcx = allocation_base (from [string_data-8])
    std::uintptr_t branch2_rdx;            // +0x28: rdx = undefined (original doesn't set before jmp)
    // Branch 3 (Normal Adjusted) outputs:
    std::uintptr_t branch3_rcx;            // +0x30: rcx = allocation_base (r8)
    std::uintptr_t branch3_rdx;            // +0x38: rdx = length + 0x28
    std::uintptr_t branch3_rax;            // +0x40: rax = length + 0x28 (same as rdx)
};

static_assert(offsetof(ChunkState_bb4c2e0_c36, rbp)            == 0x00, "bb4c2e0 c36 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, branch_taken)   == 0x08, "bb4c2e0 c36 branch_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, branch1_rcx)    == 0x10, "bb4c2e0 c36 branch1_rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, branch1_rdx)    == 0x18, "bb4c2e0 c36 branch1_rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, branch2_rcx)    == 0x20, "bb4c2e0 c36 branch2_rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, branch2_rdx)    == 0x28, "bb4c2e0 c36 branch2_rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, branch3_rcx)    == 0x30, "bb4c2e0 c36 branch3_rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, branch3_rdx)    == 0x38, "bb4c2e0 c36 branch3_rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, branch3_rax)    == 0x40, "bb4c2e0 c36 branch3_rax offset");
static_assert(sizeof(ChunkState_bb4c2e0_c36) == 0x48, "bb4c2e0 c36 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c36_step(ChunkState_bb4c2e0_c36& state);

// Chunk state for sub_bb4c2e0 chunk c15 (0xbb4f980..0xbb4f9e2)
// Live at entry (per TSV row 0xbb4f980..0xbb4f9e2): rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk reads [rbp+0xBA0] (string length) and [rbp+0xB88] (string data pointer).
// It implements string deallocation size classification with loop counter:
//   - If length < 0x10: SSO string, branch to 0xBB4E260 (Exit_SSO)
//   - Else if length+1 < 0x1000: normal string, call sub_e935700(string_data, length+1), then loop check (Exit_Loop_Continue/Exit_Loop_Exit)
//   - Else: computes allocation base from [string_data-8], checks allocation header offset:
//       - If offset >= 0x20: large allocation, branch to 0xBB5DA6D (Exit_Large)
//       - Else: call sub_e935700(alloc_base, length+0x28), then loop check (Exit_Loop_Continue/Exit_Loop_Exit)
// After call: add r13, 0x290; cmp r13, [rbp+0x638]; jne -> Exit_Loop_Continue; jmp -> Exit_Loop_Exit
enum class Bb4c2e0_c15_Exit : uint8_t {
    Exit_SSO            = 0, // jb 0xBB4E260 at 0xbb4f98b
    Exit_Large          = 1, // jae 0xBB5DA6D at 0xbb4f9b4
    Exit_Loop_Continue  = 2, // jne 0xBB4E274 at 0xbb4f9d7 (after call)
    Exit_Loop_Exit      = 3, // jmp 0xBB4DFC5 at 0xbb4f9dd (after call)
};

struct ChunkState_bb4c2e0_c15 {
    std::uintptr_t rbp;                    // +0x00: frame pointer (for [rbp+0xBA0], [rbp+0xB88], [rbp+0x638] access)
    // Live-across registers preserved (not modified by this chunk):
    std::uintptr_t rbx;                    // +0x08
    std::uintptr_t rsi;                    // +0x10
    std::uintptr_t rdi;                    // +0x18
    std::uintptr_t r9;                     // +0x20
    std::uintptr_t r14;                    // +0x28
    __m128       xmm0;                     // +0x30
    __m128       xmm1;                     // +0x40
    __m128       xmm2;                     // +0x50
    __m128       xmm3;                     // +0x60
    __m128       xmm6;                     // +0x70
    // Input register modified and live-out:
    std::uintptr_t r13;                    // +0x80: loop counter, read at 0xbb4f9d0, written at 0xbb4f9c9
    // Outputs:
    Bb4c2e0_c15_Exit exit_taken;           // +0x88: which exit was taken
    // Exit_SSO (0xBB4E260) outputs: none (control transfers)
    // Exit_Large (0xBB5DA6D) outputs:
    std::uintptr_t exit_large_rcx;         // +0x90: rcx = allocation_base (r8 at 0xbb4f9c1)
    std::uintptr_t exit_large_rdx;         // +0x98: rdx = undefined (original doesn't set before jmp)
    // Exit_Loop_Continue (0xBB4E274) / Exit_Loop_Exit (0xBB4DFC5) outputs (post-call state):
    std::uintptr_t exit_loop_rcx;          // +0xA0: rcx after call (arg1 to sub_e935700)
    std::uintptr_t exit_loop_rdx;          // +0xA8: rdx after call (arg2 to sub_e935700)
    std::uintptr_t exit_loop_rax;          // +0xB0: rax return from sub_e935700
    std::uintptr_t exit_loop_r13;          // +0xB8: r13 after add 0x290
    std::uintptr_t exit_loop_rflags;       // +0xC0: rflags after cmp r13,[rbp+0x638]
};

static_assert(offsetof(ChunkState_bb4c2e0_c15, rbp)              == 0x00, "bb4c2e0 c15 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, rbx)              == 0x08, "bb4c2e0 c15 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, rsi)              == 0x10, "bb4c2e0 c15 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, rdi)              == 0x18, "bb4c2e0 c15 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, r9)               == 0x20, "bb4c2e0 c15 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, r14)              == 0x28, "bb4c2e0 c15 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, xmm0)             == 0x30, "bb4c2e0 c15 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, xmm1)             == 0x40, "bb4c2e0 c15 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, xmm2)             == 0x50, "bb4c2e0 c15 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, xmm3)             == 0x60, "bb4c2e0 c15 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, xmm6)             == 0x70, "bb4c2e0 c15 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, r13)              == 0x80, "bb4c2e0 c15 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, exit_taken)       == 0x88, "bb4c2e0 c15 exit_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, exit_large_rcx)   == 0x90, "bb4c2e0 c15 exit_large_rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, exit_large_rdx)   == 0x98, "bb4c2e0 c15 exit_large_rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, exit_loop_rcx)    == 0xA0, "bb4c2e0 c15 exit_loop_rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, exit_loop_rdx)    == 0xA8, "bb4c2e0 c15 exit_loop_rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, exit_loop_rax)    == 0xB0, "bb4c2e0 c15 exit_loop_rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, exit_loop_r13)    == 0xB8, "bb4c2e0 c15 exit_loop_r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, exit_loop_rflags) == 0xC0, "bb4c2e0 c15 exit_loop_rflags offset");
static_assert(sizeof(ChunkState_bb4c2e0_c15) == 0xD0, "bb4c2e0 c15 sizeof");

// Callee forward declaration (lift set). Signature: void sub_e935700(void*, std::size_t);
// x64 Microsoft ABI: RCX = ptr, RDX = size, return void.
void sub_e935700(void* ptr, std::size_t size);

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c15_step(ChunkState_bb4c2e0_c15& state);

// Chunk state for sub_bb4c2e0 chunk c16 (0xbb4f9e2..0xbb4fa34)
// Live at entry (per TSV row 22): rax, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, rflags, xmm0-xmm3, xmm6
// Two entry points:
//   0xbb4f9e2 (chunk entry): rcx=[rbp+0x928]; if rcx==0 je to 0xBB4E260;
//       else: vtable=[rcx], rdx=&slot_8f0, dl=(rcx!=rdx), rax=[vtable+0x20],
//       call sub_eea6040(vtable_func, dl) via [0xF99FFA0], jmp to 0xBB4E260
//   0xbb4fa20 (external entry from later chunks): r12+=0x290; cmp r12,[rbp+0x638];
//       je to 0xBB4E112 if equal; else fall through to 0xbb4fa34 (next chunk c17)
// The entry field selects which entry point is used: 0=0xbb4f9e2, 1=0xbb4fa20.
struct ChunkState_bb4c2e0_c16 {
    std::uintptr_t slot_928;   // +0x00: [rbp+0x928] value (loaded into rcx at 0xbb4f9e2)
    std::uintptr_t slot_8f0;   // +0x08: [rbp+0x8F0] (address taken via lea rdx,[rbp+0x8F0] at 0xbb4f9f5)
    // Live registers preserved across this chunk (not read/written by chunk):
    std::uintptr_t rbx;        // +0x10
    std::uintptr_t rsi;        // +0x18
    std::uintptr_t r8;         // +0x20
    std::uintptr_t r9;         // +0x28
    std::uintptr_t r13;        // +0x30
    std::uintptr_t r14;        // +0x38
    __m128       xmm0;         // +0x40
    __m128       xmm1;         // +0x50
    __m128       xmm2;         // +0x60
    __m128       xmm3;         // +0x70
    __m128       xmm6;         // +0x80
    std::uintptr_t slot_638;   // +0x90: [rbp+0x638] loop limit (read at 0xbb4fa27)
    std::uintptr_t r12;        // +0x98: loop counter (live-in for bb4fa20 entry, written by add r12,0x290)
    // Entry selector: 0 = 0xbb4f9e2 (chunk entry), 1 = 0xbb4fa20 (external entry)
    std::uint8_t  entry;       // +0xA0
    // Outputs:
    std::uint8_t  exit_to_bb4e260; // +0xA1: control transfers to 0xBB4E260
    std::uint8_t  exit_to_bb4e112; // +0xA2: control transfers to 0xBB4E112
    std::uint8_t  fallthrough_next;// +0xA3: control falls through to 0xbb4fa34 (next chunk)
    // Register outputs (post-chunk state):
    std::uintptr_t rcx_out;    // +0xA8: rcx (vtable_func argument to sub_eea6040)
    std::uintptr_t rax_out;    // +0xB0: rax return from sub_eea6040
    std::uintptr_t rdx_out;    // +0xB8: rdx = dl after setne
    std::uintptr_t r12_out;    // +0xC0: r12 after add 0x290
    std::uintptr_t rflags_out; // +0xC8: rflags after cmp r12,[rbp+0x638]
};

static_assert(offsetof(ChunkState_bb4c2e0_c16, slot_928)   == 0x00, "bb4c2e0 c16 slot_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, slot_8f0)   == 0x08, "bb4c2e0 c16 slot_8f0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, rbx)        == 0x10, "bb4c2e0 c16 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, rsi)        == 0x18, "bb4c2e0 c16 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, r8)         == 0x20, "bb4c2e0 c16 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, r9)         == 0x28, "bb4c2e0 c16 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, r13)        == 0x30, "bb4c2e0 c16 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, r14)        == 0x38, "bb4c2e0 c16 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, xmm0)       == 0x40, "bb4c2e0 c16 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, xmm1)       == 0x50, "bb4c2e0 c16 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, xmm2)       == 0x60, "bb4c2e0 c16 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, xmm3)       == 0x70, "bb4c2e0 c16 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, xmm6)       == 0x80, "bb4c2e0 c16 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, slot_638)   == 0x90, "bb4c2e0 c16 slot_638 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, r12)        == 0x98, "bb4c2e0 c16 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, entry)      == 0xA0, "bb4c2e0 c16 entry offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, exit_to_bb4e260) == 0xA1, "bb4c2e0 c16 exit_to_bb4e260 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, exit_to_bb4e112) == 0xA2, "bb4c2e0 c16 exit_to_bb4e112 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, fallthrough_next) == 0xA3, "bb4c2e0 c16 fallthrough_next offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, rcx_out)    == 0xA8, "bb4c2e0 c16 rcx_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, rax_out)    == 0xB0, "bb4c2e0 c16 rax_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, rdx_out)    == 0xB8, "bb4c2e0 c16 rdx_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, r12_out)    == 0xC0, "bb4c2e0 c16 r12_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, rflags_out) == 0xC8, "bb4c2e0 c16 rflags_out offset");
static_assert(sizeof(ChunkState_bb4c2e0_c16) == 0xD0, "bb4c2e0 c16 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c16_step(ChunkState_bb4c2e0_c16& state);

// Chunk state for sub_bb4c2e0 chunk c08 (0xbb4dd7c..0xbb4de20)
// Live at entry (per TSV row 13): rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk implements two string deallocations (first: [rbp+0xBD0]/[rbp+0xBB8], second: [rbp+0xCE8]/[rbp+0xCD0])
// followed by a call to sub_5669ae0(&[rbp+0x1C0]), then reads [rbp+0xCF7] into al and [rbp+0xDC0] into rdx.
// Each string deallocation has three paths: SSO (<0x10), normal (len+1<0x1000), large (allocation offset>=0x20 -> 0xBB5DA6D),
// and adjusted normal (len+1>=0x1000 but offset<0x20). The large path jumps to 0xBB5DA6D (sub_bb5da6d) and does not return.
// All non-error paths merge at 0xbb4de06 (call sub_5669ae0), then fall through to 0xbb4de20 (next chunk).
enum class Bb4c2e0_c08_Exit : uint8_t {
    Exit_Large_First    = 0, // jae 0xBB5DA6D at 0xbb4ddac (first string large allocation)
    Exit_Large_Second   = 1, // jae 0xBB5DA6D at 0xbb4ddf1 (second string large allocation)
    Exit_Normal         = 2, // fall through to 0xbb4de20 (next chunk)
};

struct ChunkState_bb4c2e0_c08 {
    std::uintptr_t rbp;                    // +0x00: frame pointer (for stack slot access)
    // Preserved non-volatile registers (live across calls, not modified by this chunk):
    std::uintptr_t rbx;                    // +0x08
    std::uintptr_t rsi;                    // +0x10
    std::uintptr_t rdi;                    // +0x18
    std::uintptr_t r12;                    // +0x20
    std::uintptr_t r13;                    // +0x28
    std::uintptr_t r14;                    // +0x30
    std::uintptr_t r15;                    // +0x38
    __m128       xmm0;                     // +0x40
    __m128       xmm1;                     // +0x50
    __m128       xmm2;                     // +0x60
    __m128       xmm3;                     // +0x70
    __m128       xmm6;                     // +0x80
    // Outputs:
    Bb4c2e0_c08_Exit exit_taken;           // +0x90: which exit was taken
    // Exit_Large_First / Exit_Large_Second: control transfers to 0xBB5DA6D (sub_bb5da6d)
    // Exit_Normal outputs (register state at 0xbb4de20, before next chunk's test al,2):
    std::uintptr_t rax_out;                // +0x98: rax = zero-extended byte from [rbp+0xCF7]
    std::uintptr_t rdx_out;                // +0xA0: rdx = value from [rbp+0xDC0]
};

static_assert(offsetof(ChunkState_bb4c2e0_c08, rbp)        == 0x00, "bb4c2e0 c08 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, rbx)        == 0x08, "bb4c2e0 c08 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, rsi)        == 0x10, "bb4c2e0 c08 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, rdi)        == 0x18, "bb4c2e0 c08 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, r12)        == 0x20, "bb4c2e0 c08 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, r13)        == 0x28, "bb4c2e0 c08 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, r14)        == 0x30, "bb4c2e0 c08 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, r15)        == 0x38, "bb4c2e0 c08 r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, xmm0)       == 0x40, "bb4c2e0 c08 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, xmm1)       == 0x50, "bb4c2e0 c08 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, xmm2)       == 0x60, "bb4c2e0 c08 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, xmm3)       == 0x70, "bb4c2e0 c08 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, xmm6)       == 0x80, "bb4c2e0 c08 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, exit_taken) == 0x90, "bb4c2e0 c08 exit_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, rax_out)    == 0x98, "bb4c2e0 c08 rax_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c08, rdx_out)    == 0xA0, "bb4c2e0 c08 rdx_out offset");
static_assert(sizeof(ChunkState_bb4c2e0_c08) == 0xB0, "bb4c2e0 c08 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c08_step(ChunkState_bb4c2e0_c08& state);

// Chunk state for sub_bb4c2e0 chunk c45 (0xbb58edc..0xbb58f99)
// Live at entry (per TSV row 0xbb58edc..0xbb58f99): rax, rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r14, rflags, xmm0, xmm1, xmm2, xmm3
// This chunk initializes three string buffers (DepthOnly, DepthOnlyOpaque, lyOpaque) on the stack,
// loads r13 from [rbp+0x278], loads rax from [rbp+0x280] to [rbp+0xC78], sets r12 = &[rbp+0xB48],
// zeroes xmm6, compares r13 with [rbp+0xC78], and branches via jne to 0xBB5AA54 if not equal,
// otherwise falls through to 0xbb58f99 (next chunk c46).
// Registers written and live at exit: r13, xmm6, rflags (via cmp/jne).
// Branch outcome communicated via jne_taken.
struct ChunkState_bb4c2e0_c45 {
    std::uintptr_t rbp;          // +0x00: frame pointer (for [rbp+...] stack access)
    // Preserved non-volatile registers live across this chunk (not modified):
    std::uintptr_t rbx;          // +0x08
    std::uintptr_t rsi;          // +0x10
    std::uintptr_t r14;          // +0x18
    __m128       xmm0;           // +0x20
    __m128       xmm1;           // +0x30
    __m128       xmm2;           // +0x40
    __m128       xmm3;           // +0x50
    // Outputs:
    std::uintptr_t r13;          // +0x60: r13 loaded from [rbp+0x278] at 0xbb58f6d
    std::uint8_t   pad_0x68[8];  // +0x68: padding for 16-byte alignment of xmm6
    __m128       xmm6;           // +0x70: xmm6 zeroed at 0xbb58f89
    bool         jne_taken;      // +0x80: true if jne taken at 0xbb58f93 (r13 != [rbp+0xC78])
    std::uint8_t   pad_0x81[7];  // +0x81: padding to 16-byte boundary
};

static_assert(offsetof(ChunkState_bb4c2e0_c45, rbp)      == 0x00, "bb4c2e0 c45 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, rbx)      == 0x08, "bb4c2e0 c45 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, rsi)      == 0x10, "bb4c2e0 c45 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, r14)      == 0x18, "bb4c2e0 c45 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm0)     == 0x20, "bb4c2e0 c45 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm1)     == 0x30, "bb4c2e0 c45 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm2)     == 0x40, "bb4c2e0 c45 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm3)     == 0x50, "bb4c2e0 c45 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, r13)      == 0x60, "bb4c2e0 c45 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, xmm6)     == 0x70, "bb4c2e0 c45 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c45, jne_taken) == 0x80, "bb4c2e0 c45 jne_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c45) == 0x90, "bb4c2e0 c45 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c45_step(ChunkState_bb4c2e0_c45& state);

// Chunk state for sub_bb4c2e0 chunk c30 (0xbb55b9c..0xbb55c92)
// Live at entry (per TSV row 0xbb55b9c..0xbb55c92): rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk:
//   1. Initializes string buffer at [rbp+0x650]/[rbp+0x658]/[rbp+0x640] to SSO empty (len=0, cap=0xF, null)
//   2. Processes first string at [rbp+0xC28] (len) / [rbp+0xC10] (ptr):
//      - If len < 0x10: SSO, no deallocation
//      - Else if len+1 < 0x1000: call sub_e935700(ptr, len+1)
//      - Else: compute alloc_base from [ptr-8], if (ptr-8 - alloc_base) >= 0x20 -> jmp 0xBB5DA6D (Exit_Large_First)
//              else call sub_e935700(alloc_base, len+0x28)
//   3. Processes second string at [rbp+0xB68] (len) / [rbp+0xB50] (ptr): same logic
//      - Large allocation -> jmp 0xBB5DA6D (Exit_Large_Second)
//   4. Re-initializes second string buffer at [rbp+0xB60]/[rbp+0xB68]/[rbp+0xB50] to SSO empty
//   5. Checks [rbp+0x990] == 1 and [rbp+0x978] != 0:
//      - If [rbp+0x990] != 1 -> jmp 0xBB54B70 (Exit_To_54B70_From_Flag1)
//      - If [rbp+0x978] == 0 -> jmp 0xBB54B70 (Exit_To_54B70_From_Flag2)
//      - Else: store xmm6 at [rsi-0x1D0], zero at [rsi-0x1C0], jmp 0xBB54B70 (Exit_To_54B70_From_Pass)
//   6. All paths exit via jumps; no fallthrough to 0xbb55c92 from within this chunk.
// Registers read: rbp (frame), rsi (for stores), r14 (value), xmm6 (for store)
// Registers written (scratch): rax, rcx, rdx, r8, rflags
// Registers preserved (live across): rbx, rdi, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3
// Stack slots read: [rbp+0xC28], [rbp+0xC10], [rbp+0xB68], [rbp+0xB50], [rbp+0x990], [rbp+0x978]
// Stack slots written: [rbp+0x650], [rbp+0x658], [rbp+0x640], [rbp+0xB60], [rbp+0xB68], [rbp+0xB50]
// Memory written: [rsi-0x1D0] (xmm6), [rsi-0x1C0] (zero)
// Calls: sub_e935700 (lift set) at 0xbb55bf9 and 0xbb55c3e
// Jumps: 0xBB5DA6D (sub_bb5da6d, boundary), 0xBB54B70 (sub_bb54b70, boundary)
enum class Bb4c2e0_c30_Exit : uint8_t {
    Exit_Large_First           = 0, // jae 0xBB5DA6D at 0xbb55be9
    Exit_Large_Second          = 1, // jae 0xBB5DA6D at 0xbb55c2e
    Exit_To_54B70_From_Flag1   = 2, // jne 0xBB54B70 at 0xbb55c67 ([rbp+0x990] != 1)
    Exit_To_54B70_From_Flag2   = 3, // je  0xBB54B70 at 0xbb55c75 ([rbp+0x978] == 0)
    Exit_To_54B70_From_Pass    = 4, // jmp 0xBB54B70 at 0xbb55c8d (after xmm6 store)
};

struct ChunkState_bb4c2e0_c30 {
    // Frame pointer and register inputs
    std::uintptr_t rbp;                    // +0x00: frame pointer (for [rbp+...] access)
    std::uintptr_t rsi;                    // +0x08: for [rsi-0x1D0], [rsi-0x1C0] stores
    std::uintptr_t r14;                    // +0x10: value (used in next chunk at 0xbb55c92)
    std::uint8_t   pad_18[8];              // +0x18: padding for 16-byte alignment of xmm6
    __m128       xmm6;                     // +0x20: for movups [rsi-0x1D0], xmm6 (16-byte aligned)
    // Preserved non-volatile registers (live across, not modified by this chunk)
    std::uintptr_t rbx;                    // +0x30
    std::uintptr_t rdi;                    // +0x38
    std::uintptr_t r9;                     // +0x40
    std::uintptr_t r12;                    // +0x48
    std::uintptr_t r13;                    // +0x50
    std::uintptr_t r15;                    // +0x58
    // xmm0-xmm3 follow at 16-byte aligned offsets (0x60 is 16-byte aligned)
    __m128       xmm0;                     // +0x60
    __m128       xmm1;                     // +0x70
    __m128       xmm2;                     // +0x80
    __m128       xmm3;                     // +0x90
    // Stack slot inputs (read at chunk entry)
    std::uintptr_t mem_C28;                // +0xA0: [rbp+0xC28] first string length
    std::uintptr_t mem_C10;                // +0xA8: [rbp+0xC10] first string pointer
    std::uintptr_t mem_B68;                // +0xB0: [rbp+0xB68] second string length
    std::uintptr_t mem_B50;                // +0xB8: [rbp+0xB50] second string pointer
    std::uint8_t   mem_990;                // +0xC0: [rbp+0x990] flag byte
    std::uint8_t   pad_C1[7];              // +0xC1: padding to 8-byte boundary
    std::uintptr_t mem_978;                // +0xC8: [rbp+0x978] pointer
    // Stack slot outputs (written by this chunk, live for subsequent chunks)
    std::uintptr_t mem_650;                // +0xD0: [rbp+0x650] first string buffer data ptr
    std::uintptr_t mem_658;                // +0xD8: [rbp+0x658] first string buffer capacity
    std::uint8_t   mem_640;                // +0xE0: [rbp+0x640] first string buffer null terminator
    std::uint8_t   pad_E1[7];              // +0xE1: padding to 8-byte boundary
    std::uintptr_t mem_B60;                // +0xE8: [rbp+0xB60] second string buffer data ptr
    std::uintptr_t mem_B68_out;            // +0xF0: [rbp+0xB68] second string buffer capacity (overwrites input)
    std::uint8_t   mem_B50_out;            // +0xF8: [rbp+0xB50] second string buffer null terminator (overwrites input)
    std::uint8_t   pad_F9[7];              // +0xF9: padding to 8-byte boundary
    // Exit information
    Bb4c2e0_c30_Exit exit_taken;           // +0x100: which exit was taken
    std::uint8_t   pad_101[7];             // +0x101: padding to 16-byte boundary
};

static_assert(offsetof(ChunkState_bb4c2e0_c30, rbp)          == 0x00, "bb4c2e0 c30 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, rsi)          == 0x08, "bb4c2e0 c30 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, r14)          == 0x10, "bb4c2e0 c30 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, xmm6)         == 0x20, "bb4c2e0 c30 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, rbx)          == 0x30, "bb4c2e0 c30 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, rdi)          == 0x38, "bb4c2e0 c30 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, r9)           == 0x40, "bb4c2e0 c30 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, r12)          == 0x48, "bb4c2e0 c30 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, r13)          == 0x50, "bb4c2e0 c30 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, r15)          == 0x58, "bb4c2e0 c30 r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, xmm0)         == 0x60, "bb4c2e0 c30 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, xmm1)         == 0x70, "bb4c2e0 c30 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, xmm2)         == 0x80, "bb4c2e0 c30 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, xmm3)         == 0x90, "bb4c2e0 c30 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_C28)      == 0xA0, "bb4c2e0 c30 mem_C28 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_C10)      == 0xA8, "bb4c2e0 c30 mem_C10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_B68)      == 0xB0, "bb4c2e0 c30 mem_B68 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_B50)      == 0xB8, "bb4c2e0 c30 mem_B50 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_990)      == 0xC0, "bb4c2e0 c30 mem_990 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_978)      == 0xC8, "bb4c2e0 c30 mem_978 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_650)      == 0xD0, "bb4c2e0 c30 mem_650 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_658)      == 0xD8, "bb4c2e0 c30 mem_658 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_640)      == 0xE0, "bb4c2e0 c30 mem_640 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_B60)      == 0xE8, "bb4c2e0 c30 mem_B60 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_B68_out)  == 0xF0, "bb4c2e0 c30 mem_B68_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, mem_B50_out)  == 0xF8, "bb4c2e0 c30 mem_B50_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c30, exit_taken)   == 0x100, "bb4c2e0 c30 exit_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c30) == 0x110, "bb4c2e0 c30 sizeof");

// Chunk state for sub_bb4c2e0 chunk c03 (0xbb4dae6..0xbb4dcdb)
// Live at entry (per TSV row 0xbb4dae6..0xbb4dcdb): rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk implements:
//   1. Refcount cleanup for [rbp+0x8E0]: if non-null and not pointing to local [rbp+0x8A8], call sub_eea6040 via [0xF99FFA0], then zero [rbp+0x8E0].
//   2. Four string deallocations (SSO-aware):
//      a) String at [rbp+0x898]/[rbp+0x880] -> if len>=0x10: free via sub_e935700; else SSO zero.
//      b) String at [rbp+0x658]/[rbp+0x640] -> same pattern, plus conditional xmm6 store to [rdi+0x48] and zero to [rdi+0x58] if [rbp+0x6C0]==1 && [rbp+0x6A8]!=0.
//      c) Call sub_655CEA0 (STL boundary) with rcx=rdi.
//      d) String at [rbp+0xC28]/[rbp+0xC10] -> same free pattern.
//      e) String at [rbp+0xB68]/[rbp+0xB50] -> same free pattern, then reinitialize to SSO empty.
//   3. Final flag check: if [rbp+0x990]==1 && [rbp+0x978]!=0, store xmm6 to [rsi-0x1D0] and zero [rsi-0x1C0].
//   4. All paths exit via jumps: large allocation -> 0xBB5DA6D (sub_bb5da6d); otherwise -> 0xBB4CBB0 (sub_bb4cbb0).
// No fallthrough to next chunk (0xbb4dcdb).
enum class Bb4c2e0_c03_Exit : uint8_t {
    Exit_Error_Large_1     = 0, // jae 0xBB5DA6D at 0xbb4db43 (first string large)
    Exit_Error_Large_2     = 1, // jae 0xBB5DA6D at 0xbb4dbd0 (second string large)
    Exit_Error_Large_3     = 2, // jae 0xBB5DA6D at 0xbb4dc32 (third string large)
    Exit_Error_Large_4     = 3, // jae 0xBB5DA6D at 0xbb4dc77 (fourth string large)
    Exit_To_BB4CBB0_Flag   = 4, // jne 0xBB4CBB0 at 0xbb4dca9 ([rbp+0x990] != 1)
    Exit_To_BB4CBB0_Ptr    = 5, // je  0xBB4CBB0 at 0xbb4dcbe ([rbp+0x978] == 0)
    Exit_To_BB4CBB0_Pass   = 6, // jmp 0xBB4CBB0 at 0xbb4dcd6 (after xmm6 store)
};

struct ChunkState_bb4c2e0_c03 {
    // Frame pointer and register inputs
    std::uintptr_t rbp;                    // +0x00: frame pointer (for [rbp+...] access)
    std::uintptr_t rdi;                    // +0x08: for [rdi+0x48], [rdi+0x58] stores and sub_655CEA0 call
    std::uintptr_t rsi;                    // +0x10: for [rsi-0x1D0], [rsi-0x1C0] stores
    std::uint8_t   pad_18[8];              // +0x18: padding for 16-byte alignment of xmm6
    __m128       xmm6;                     // +0x20: for movups stores
    // Preserved non-volatile registers (live across, not modified by this chunk)
    std::uintptr_t rbx;                    // +0x30
    std::uintptr_t r8;                     // +0x38
    std::uintptr_t r9;                     // +0x40
    std::uintptr_t r12;                    // +0x48
    std::uintptr_t r13;                    // +0x50
    std::uintptr_t r14;                    // +0x58
    __m128       xmm0;                     // +0x60
    __m128       xmm1;                     // +0x70
    __m128       xmm2;                     // +0x80
    __m128       xmm3;                     // +0x90
    // Stack slot inputs (read at chunk entry)
    std::uintptr_t mem_8E0;                // +0xA0: [rbp+0x8E0] refcount pointer
    std::uintptr_t mem_8A8;                // +0xA8: [rbp+0x8A8] local address (for cmp)
    std::uintptr_t mem_898;                // +0xB0: [rbp+0x898] string 1 length
    std::uintptr_t mem_880;                // +0xB8: [rbp+0x880] string 1 data pointer
    std::uintptr_t mem_890;                // +0xC0: [rbp+0x890] string 1 data (zeroed on SSO)
    std::uintptr_t mem_6C0;                // +0xC8: [rbp+0x6C0] flag byte
    std::uintptr_t mem_6A8;                // +0xD0: [rbp+0x6A8] pointer
    std::uintptr_t mem_658;                // +0xD8: [rbp+0x658] string 2 length
    std::uintptr_t mem_640;                // +0xE0: [rbp+0x640] string 2 data pointer
    std::uintptr_t mem_650;                // +0xE8: [rbp+0x650] string 2 data (zeroed on SSO)
    std::uintptr_t mem_C28;                // +0xF0: [rbp+0xC28] string 3 length
    std::uintptr_t mem_C10;                // +0xF8: [rbp+0xC10] string 3 data pointer
    std::uintptr_t mem_B68;                // +0x100: [rbp+0xB68] string 4 length
    std::uintptr_t mem_B50;                // +0x108: [rbp+0xB50] string 4 data pointer
    std::uintptr_t mem_B60;                // +0x110: [rbp+0xB60] string 4 data (zeroed on SSO)
    std::uint8_t   mem_990;                // +0x118: [rbp+0x990] flag byte
    std::uint8_t   pad_119[7];             // +0x119: padding to 8-byte boundary
    std::uintptr_t mem_978;                // +0x120: [rbp+0x978] pointer
    // Stack slot outputs (written by this chunk, live for subsequent chunks)
    std::uintptr_t mem_8E0_out;            // +0x128: [rbp+0x8E0] zeroed after refcount cleanup
    std::uintptr_t mem_890_out;            // +0x130: [rbp+0x890] zeroed on SSO path
    std::uintptr_t mem_898_out;            // +0x138: [rbp+0x898] set to 0xF on SSO path
    std::uint8_t   mem_880_out;            // +0x140: [rbp+0x880] null terminator on SSO path
    std::uint8_t   pad_141[7];             // +0x141: padding
    std::uintptr_t mem_650_out;            // +0x148: [rbp+0x650] zeroed on SSO path
    std::uintptr_t mem_658_out;            // +0x150: [rbp+0x658] set to 0xF on SSO path
    std::uint8_t   mem_640_out;            // +0x158: [rbp+0x640] null terminator on SSO path
    std::uint8_t   pad_159[7];             // +0x159: padding
    std::uintptr_t mem_B60_out;            // +0x160: [rbp+0xB60] zeroed on SSO path
    std::uintptr_t mem_B68_out;            // +0x168: [rbp+0xB68] set to 0xF on SSO path
    std::uint8_t   mem_B50_out;            // +0x170: [rbp+0xB50] null terminator on SSO path
    std::uint8_t   pad_171[7];             // +0x171: padding
    // Memory outputs (non-stack)
    std::uintptr_t mem_rdi_48_xmm6;        // +0x178: [rdi+0x48] = xmm6 (if flag check passes)
    std::uintptr_t mem_rdi_58_zero;        // +0x180: [rdi+0x58] = 0 (if flag check passes)
    std::uintptr_t mem_rsi_1D0_xmm6;       // +0x188: [rsi-0x1D0] = xmm6 (if final flag check passes)
    std::uintptr_t mem_rsi_1C0_zero;       // +0x190: [rsi-0x1C0] = 0 (if final flag check passes)
    // Exit information
    Bb4c2e0_c03_Exit exit_taken;           // +0x198: which exit was taken
    std::uint8_t   pad_199[7];             // +0x199: padding to 16-byte boundary
};

static_assert(offsetof(ChunkState_bb4c2e0_c03, rbp)            == 0x00, "bb4c2e0 c03 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, rdi)            == 0x08, "bb4c2e0 c03 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, rsi)            == 0x10, "bb4c2e0 c03 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm6)           == 0x20, "bb4c2e0 c03 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, rbx)            == 0x30, "bb4c2e0 c03 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r8)             == 0x38, "bb4c2e0 c03 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r9)             == 0x40, "bb4c2e0 c03 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r12)            == 0x48, "bb4c2e0 c03 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r13)            == 0x50, "bb4c2e0 c03 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r14)            == 0x58, "bb4c2e0 c03 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm0)           == 0x60, "bb4c2e0 c03 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm1)           == 0x70, "bb4c2e0 c03 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm2)           == 0x80, "bb4c2e0 c03 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm3)           == 0x90, "bb4c2e0 c03 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_8E0)        == 0xA0, "bb4c2e0 c03 mem_8E0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_8A8)        == 0xA8, "bb4c2e0 c03 mem_8A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_898)        == 0xB0, "bb4c2e0 c03 mem_898 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_880)        == 0xB8, "bb4c2e0 c03 mem_880 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_890)        == 0xC0, "bb4c2e0 c03 mem_890 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_6C0)        == 0xC8, "bb4c2e0 c03 mem_6C0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_6A8)        == 0xD0, "bb4c2e0 c03 mem_6A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_658)        == 0xD8, "bb4c2e0 c03 mem_658 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_640)        == 0xE0, "bb4c2e0 c03 mem_640 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_650)        == 0xE8, "bb4c2e0 c03 mem_650 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_C28)        == 0xF0, "bb4c2e0 c03 mem_C28 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_C10)        == 0xF8, "bb4c2e0 c03 mem_C10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B68)        == 0x100, "bb4c2e0 c03 mem_B68 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B50)        == 0x108, "bb4c2e0 c03 mem_B50 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B60)        == 0x110, "bb4c2e0 c03 mem_B60 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_990)        == 0x118, "bb4c2e0 c03 mem_990 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_978)        == 0x120, "bb4c2e0 c03 mem_978 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_8E0_out)     == 0x128, "bb4c2e0 c03 mem_8E0_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_890_out)     == 0x130, "bb4c2e0 c03 mem_890_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_898_out)     == 0x138, "bb4c2e0 c03 mem_898_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_880_out)     == 0x140, "bb4c2e0 c03 mem_880_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_650_out)     == 0x148, "bb4c2e0 c03 mem_650_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_658_out)     == 0x150, "bb4c2e0 c03 mem_658_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_640_out)     == 0x158, "bb4c2e0 c03 mem_640_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B60_out)     == 0x160, "bb4c2e0 c03 mem_B60_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B68_out)     == 0x168, "bb4c2e0 c03 mem_B68_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B50_out)     == 0x170, "bb4c2e0 c03 mem_B50_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rdi_48_xmm6)  == 0x178, "bb4c2e0 c03 mem_rdi_48_xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rdi_58_zero)  == 0x180, "bb4c2e0 c03 mem_rdi_58_zero offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rsi_1D0_xmm6) == 0x188, "bb4c2e0 c03 mem_rsi_1D0_xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rsi_1C0_zero) == 0x190, "bb4c2e0 c03 mem_rsi_1C0_zero offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, exit_taken)       == 0x198, "bb4c2e0 c03 exit_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c03) == 0x1A0, "bb4c2e0 c03 sizeof");

// Boundary callee forward declarations
void boundary_sub_bb5da6d(); // sub_bb5da6d at 0xBB5DA6D (large allocation error)
void boundary_sub_bb54b70(); // sub_bb54b70 at 0xBB54B70
void boundary_sub_655cea0(void* rcx); // sub_655CEA0 at 0x655CEA0 (STL boundary)
void boundary_sub_eea6040(void* rcx, std::uint8_t rdx_dl); // sub_eea6040 via [0xF99FFA0] (vendor)

// Callee forward declaration (lift set)
void sub_e935700(void* ptr, std::size_t size);

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c03_step(ChunkState_bb4c2e0_c03& state);

} // namespace native::helpers
