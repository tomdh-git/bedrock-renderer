// LIFT 0x66e75f0 size 0x1d0c 1.26.62.01 BlockSelectionOverlayBlockEntity extractor (Item tag 8 handler) chunk 2/2 (tail+epilogue)

#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for callees in the lift set (called via native symbol)
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_567db00(void* rcx);

// Boundary forward declarations (resolved via Sigs.json at runtime)
namespace boundary {
    void  sub_78ed0();                          // 0x78ED0 - crt
    void* sub_9bc830(uint64_t size);            // 0x9BC830 - alloc
    void  sub_79580(void* rcx);                 // 0x79580 - stl
    void  sub_73150(void* rcx);                 // 0x73150 - stl
    void  sub_e938cb0(void* rcx);               // 0xE938CB0 - os
    void  sub_e938d70(void* rcx);               // 0xE938D70 - os
    void  sub_e935740(void* rcx);               // 0xE935740 - os
    void  sub_1166e0();                         // 0x1166E0 - crt
    void  sub_1a2800();                         // 0x1A2800 - crt
    using F9A8C78Fn = void(*)(void*, void*, void*, void*, void*);
    extern F9A8C78Fn* f9a8c78_ptr;              // 0xF9A8C78 - data slot function pointer
}

// Stack frame layout constants for sub_66e75f0 (0x66e75f0) - offsets from rbp (ptrdiff_t, may be negative)
// Frame size 0x6D8, rbp = rsp + 0x80 after prologue (sub rsp,0x6D8 at 0x66e75fc)
struct Chunk2_66e75f0FrameOffsets {
    static constexpr ptrdiff_t SLOT_NEG_60  = -0x60;   // [rbp-0x60] = [rsp+0x20] fail-slot home
    static constexpr ptrdiff_t SLOT_NEG_20  = -0x20;   // [rbp-0x20] xmm zero store
    static constexpr ptrdiff_t SLOT_188     =  0x188;  // qword string pointer ("BlockSelectionOverlayBlockEntity")
    static constexpr ptrdiff_t SLOT_190     =  0x190;  // qword = 0x20
    static constexpr ptrdiff_t SLOT_200     =  0x200;  // 16-byte hash buffer
    static constexpr ptrdiff_t SLOT_210     =  0x210;  // qword count (MatColor string length)
    static constexpr ptrdiff_t SLOT_218     =  0x218;  // qword count limit (0x10 threshold)
    static constexpr ptrdiff_t SLOT_410     =  0x410;  // 16-byte xmm zero store
    static constexpr ptrdiff_t SLOT_4A8     =  0x4A8;  // qword list head (iterator start)
    static constexpr ptrdiff_t SLOT_4B0     =  0x4B0;  // qword list end (iterator limit)
    static constexpr ptrdiff_t SLOT_4D0     =  0x4D0;  // qword object ref (release candidate)
    static constexpr ptrdiff_t SLOT_4D8     =  0x4D8;  // byte flag (==3 check)
    static constexpr ptrdiff_t SLOT_4F8     =  0x4F8;  // byte flag (==1 check)
    static constexpr ptrdiff_t SLOT_5D0     =  0x5D0;  // qword string pointer ("BlockSelectionOverlay")
    static constexpr ptrdiff_t SLOT_5D8     =  0x5D8;  // qword = 0x15
    static constexpr ptrdiff_t SLOT_5E8     =  0x5E8;  // qword live-in rsi source (object ref from chunk 1)
    static constexpr ptrdiff_t SLOT_5F8     =  0x5F8;  // qword object ref (release candidate)
    static constexpr ptrdiff_t SAVED_XMM6   =  0x610;  // saved xmm6
    static constexpr ptrdiff_t SAVED_XMM7   =  0x620;  // saved xmm7
    static constexpr ptrdiff_t SAVED_XMM8   =  0x630;  // saved xmm8
    static constexpr ptrdiff_t SAVED_XMM9   =  0x640;  // saved xmm9
    static constexpr ptrdiff_t FRAME_SIZE   =  0x6D8;  // sub rsp,0x6D8
};

// Layout assertions - verify offsets are as expected
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_NEG_60  == -0x60, "SLOT_NEG_60 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_NEG_20  == -0x20, "SLOT_NEG_20 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_188     ==  0x188, "SLOT_188 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_190     ==  0x190, "SLOT_190 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_200     ==  0x200, "SLOT_200 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_210     ==  0x210, "SLOT_210 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_218     ==  0x218, "SLOT_218 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_410     ==  0x410, "SLOT_410 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_4A8     ==  0x4A8, "SLOT_4A8 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_4B0     ==  0x4B0, "SLOT_4B0 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_4D0     ==  0x4D0, "SLOT_4D0 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_4D8     ==  0x4D8, "SLOT_4D8 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_4F8     ==  0x4F8, "SLOT_4F8 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_5D0     ==  0x5D0, "SLOT_5D0 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_5D8     ==  0x5D8, "SLOT_5D8 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_5E8     ==  0x5E8, "SLOT_5E8 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SLOT_5F8     ==  0x5F8, "SLOT_5F8 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SAVED_XMM6   ==  0x610, "SAVED_XMM6 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SAVED_XMM7   ==  0x620, "SAVED_XMM7 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SAVED_XMM8   ==  0x630, "SAVED_XMM8 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::SAVED_XMM9   ==  0x640, "SAVED_XMM9 mismatch");
static_assert(Chunk2_66e75f0FrameOffsets::FRAME_SIZE   ==  0x6D8, "FRAME_SIZE mismatch");

// Frame accessor: base points to rbp; offsets are rbp-relative (ptrdiff_t, may be negative)
struct Chunk2_66e75f0Frame {
    uint8_t* base; // points to rbp

    explicit Chunk2_66e75f0Frame(uint8_t* rbp) : base(rbp) {}

    template <typename T>
    T& at(ptrdiff_t off) { return *reinterpret_cast<T*>(base + off); }

    template <typename T>
    const T& at(ptrdiff_t off) const { return *reinterpret_cast<const T*>(base + off); }
};

// Chunk 2 live state - captures all registers live across the chunk boundary at 0x66e8de7
// Live-in at 0x66e8de7: rsi = object ref (from [rbp+0x5E8] in chunk 1), rbp = frame base (rax, rcx dead)
struct ChunkState_66e75f0_c01 {
    // General purpose registers
    uintptr_t rax;
    uintptr_t rcx;
    uintptr_t rdx;
    uintptr_t rbx;
    uintptr_t rsi;
    uintptr_t rdi;
    uintptr_t r8;
    uintptr_t r9;
    uintptr_t r10;
    uintptr_t r15;

    // Frame base pointer (rbp)
    uint8_t* rbp_ptr;

    // Control flow return: 0 = function returned (ret reached), non-zero = jump to that RVA (into chunk 1)
    uint64_t next_rva;

    // Frame accessor
    Chunk2_66e75f0Frame frame() { return Chunk2_66e75f0Frame(rbp_ptr); }
    const Chunk2_66e75f0Frame frame() const { return Chunk2_66e75f0Frame(rbp_ptr); }
};

// Chunk 2 step function: 0x66e8de7..0x66e92fc (tail+epilogue)
// Returns next_rva: 0 for ret, non-zero RVA to jump back into chunk 1, or noreturn on int3
static inline uint64_t sub_66e75f0_chunk_c01(ChunkState_66e75f0_c01& s);

} // namespace native
