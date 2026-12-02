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

} // namespace native::helpers
