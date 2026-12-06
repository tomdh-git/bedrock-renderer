// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c19 (20/101)
#pragma once

// CHUNK 0xbb5123c..0xbb529b3
// Unit U-EX7.bb4c2e0.c19 -- sub_bb4c2e0 part 20/101 range 0xbb5123c..0xbb529b3
// Layout constants and chunk state for this chunk; the step function is defined in
// sub_bb4c2e0_chunk_c19.cpp. Documented in docs/functions/bb4c2e0.md section
// 'Chunk state (unit c19, chunk 20/101)'.
//
// Entry live state (docs/data/native_chunks/bb4c2e0.tsv row 20):
//   rcx, rdx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, rflags, xmm0-xmm3, xmm6
// plus the [rbp+...] stack slots the chunk reads. rbx and r15 are written before
// they are read (0xbb5123c, 0xbb51249), so they are pure outputs of the chunk.
//
// Exits (see C19Exit): 0xBB51230 (loop-back, c18's compare), 0xBB5DB67 (container
// count overflow), plus the cleanup entries at 0xbb52945/0xbb52954/0xbb52970 that
// later chunks jump back into (secondary entries), and the range end 0xbb529b3.

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Data referenced by this chunk (game image RVAs) -------------------------
static constexpr std::uintptr_t kC19DataEea6040SlotRva = 0xF99FFA0; // loader-resolved call trampoline (sub_eea6040)
static constexpr std::uintptr_t kC19DataDepthOnlyRva   = 0xF51B4B8; // "DepthOnly"

// --- Callees referenced by this chunk ----------------------------------------
static constexpr std::uintptr_t kC19CalleeSubA78940Rva  = 0xA78940;  // lift set (allocator/init)
static constexpr std::uintptr_t kC19CalleeSubE93b480Rva = 0xE93B480; // lift set (wchar search)
static constexpr std::uintptr_t kC19CalleeSubE935700Rva = 0xE935700; // lift set (free)
static constexpr std::uintptr_t kC19CalleeSubEec6de0Rva = 0xEEC6DE0; // lift set (memmove)
static constexpr std::uintptr_t kC19CalleeSubEec6ec0Rva = 0xEEC6EC0; // lift set (memcpy)
static constexpr std::uintptr_t kC19CalleeSub56894c0Rva = 0x56894C0; // lift set
static constexpr std::uintptr_t kC19CalleeSub5689800Rva = 0x5689800; // lift set
static constexpr std::uintptr_t kC19CalleeSub5697cc0Rva = 0x5697CC0; // lift set
static constexpr std::uintptr_t kC19CalleeSub56a01f0Rva = 0x56A01F0; // lift set
static constexpr std::uintptr_t kC19CalleeSub5667c80Rva = 0x5667C80; // lift set
static constexpr std::uintptr_t kC19CalleeSub5667e70Rva = 0x5667E70; // lift set
static constexpr std::uintptr_t kC19CalleeSub5669ae0Rva = 0x5669AE0; // lift set
static constexpr std::uintptr_t kC19CalleeSubBb66e20Rva = 0xBB66E20; // lift set
static constexpr std::uintptr_t kC19CalleeSub76a8a0Rva  = 0x76A8A0;  // STL boundary
static constexpr std::uintptr_t kC19CalleeSub655cea0Rva = 0x655CEA0; // STL boundary
static constexpr std::uintptr_t kC19CalleeSub9d6d0Rva   = 0x9D6D0;   // STL boundary (std::string assign)
static constexpr std::uintptr_t kC19CalleeSub9bc830Rva  = 0x9BC830;  // alloc boundary (operator delete-like)

// --- rbp-relative stack slots used by this chunk -----------------------------
static constexpr std::uintptr_t kC19OffRbp0x270 = 0x270; // outer container pointer
static constexpr std::uintptr_t kC19OffRbp0x340 = 0x340; // temp pair written before vendor calls / alloc result
static constexpr std::uintptr_t kC19OffRbp0x348 = 0x348;
static constexpr std::uintptr_t kC19OffRbp0x350 = 0x350;
static constexpr std::uintptr_t kC19OffRbp0x640 = 0x640; // 0x18-byte record copied into r14
static constexpr std::uintptr_t kC19OffRbp0x648 = 0x648;
static constexpr std::uintptr_t kC19OffRbp0x8B0 = 0x8B0; // base of wchar table
static constexpr std::uintptr_t kC19OffRbp0x8F0 = 0x8F0; // local compared against [rbp+0x928]
static constexpr std::uintptr_t kC19OffRbp0x928 = 0x928; // refcounted owner pointer
static constexpr std::uintptr_t kC19OffRbp0x930 = 0x930; // output container for sub_56894c0
static constexpr std::uintptr_t kC19OffRbp0xC78 = 0xC78; // loop end pointer copy
static constexpr std::uintptr_t kC19OffRbp0xCC0 = 0xCC0; // outer node pointer (vendor arg)
static constexpr std::uintptr_t kC19OffRbp0xCC8 = 0xCC8; // inner node +0x22C
static constexpr std::uintptr_t kC19OffRbp0xCB8 = 0xCB8; // cursor
static constexpr std::uintptr_t kC19OffRbp0xCF8 = 0xCF8; // current outer node
static constexpr std::uintptr_t kC19OffRbp0xD00 = 0xD00; // inner container ptr
static constexpr std::uintptr_t kC19OffRbp0xD08 = 0xD08; // inner node +0x28
static constexpr std::uintptr_t kC19OffRbp0xD10 = 0xD10; // inner end pointer
static constexpr std::uintptr_t kC19OffRbp0xD18 = 0xD18; // [rdi] source pointer for stride-0xC8 walk
static constexpr std::uintptr_t kC19OffRbp0xD20 = 0xD20; // saved r14 baseline

// --- Exit selection ----------------------------------------------------------
enum class C19Exit : std::uint8_t {
    None        = 0,
    Bb51230     = 1, // je short 0xBB51230 (loop back to c18's compare)
    Bb5db67     = 2, // jae 0xBB5DB67 (container count >= 0xAAAAAAAAAAAAAAB)
    Bb5db6d     = 3, // jae 0xBB5DB6D (insert range count >= 0xAAAAAAAAAAAAAAB)
    Bb5dafb     = 4, // jae 0xBB5DAFB (batch count >= 0xAAAAAAAAAAAAAAB)
    Bb5da6d     = 5, // jae 0xBB5DA6D (dealloc offset >= 0x20)
    Bb5d9b2     = 6, // je 0xBB5D9B2 (string resize with size 0)
    Bb5dac5     = 7, // js 0xBB5DAC5 (string resize with negative size)
    Bb52945     = 8, // je 0xBB52945 (aligned allocation returned null)
    Bb52954     = 9, // je 0xBB52954 (allocation returned null)
    Bb511c0     = 10, // jb/jmp 0xBB511C0 (string free tail continues the outer loop)
};

// --- Chunk state -------------------------------------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c19, chunk 20/101)'.
struct ChunkState_bb4c2e0_c19 {
    std::uintptr_t rbp;   // +0x00: frame pointer, all slots are [rbp+off]
    // Live-in registers (per TSV row) that the chunk reads and rewrites:
    std::uintptr_t rdi;   // +0x08: container base; [rdi+0x240]/[rdi+0x248] range
    std::uintptr_t rsi;   // +0x10: saved inner stride / scratch
    std::uintptr_t r12;   // +0x18: output element count baseline
    std::uintptr_t r13;   // +0x20: output cursor end
    std::uintptr_t r14;   // +0x28: output cursor / count
    std::uintptr_t rcx;   // +0x30
    std::uintptr_t rdx;   // +0x38
    std::uintptr_t r8;    // +0x40
    std::uintptr_t r9;    // +0x48
    __m128        xmm0;   // +0x50
    __m128        xmm1;   // +0x60
    __m128        xmm2;   // +0x70
    __m128        xmm3;   // +0x80
    __m128        xmm6;   // +0x90
    // Outputs:
    std::uintptr_t rax;   // +0xA0
    std::uintptr_t rbx;   // +0xA8
    std::uintptr_t r15;   // +0xB0
    std::uint8_t  entry;  // +0xB8: 0 = 0xbb5123c, 1 = 0xbb52945, 2 = 0xbb52954, 3 = 0xbb52970
    C19Exit       exit_taken; // +0xB9: which out-of-chunk exit was taken (None = range end 0xbb529b3)
    std::uint8_t  reserved[6]; // +0xBA pad to 16-byte boundary
};

static_assert(offsetof(ChunkState_bb4c2e0_c19, rbp)        == 0x00, "bb4c2e0 c19 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, rdi)        == 0x08, "bb4c2e0 c19 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, rsi)        == 0x10, "bb4c2e0 c19 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, r12)        == 0x18, "bb4c2e0 c19 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, r13)        == 0x20, "bb4c2e0 c19 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, r14)        == 0x28, "bb4c2e0 c19 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, rcx)        == 0x30, "bb4c2e0 c19 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, rdx)        == 0x38, "bb4c2e0 c19 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, r8)         == 0x40, "bb4c2e0 c19 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, r9)         == 0x48, "bb4c2e0 c19 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, xmm0)       == 0x50, "bb4c2e0 c19 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, xmm1)       == 0x60, "bb4c2e0 c19 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, xmm2)       == 0x70, "bb4c2e0 c19 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, xmm3)       == 0x80, "bb4c2e0 c19 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, xmm6)       == 0x90, "bb4c2e0 c19 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, rax)        == 0xA0, "bb4c2e0 c19 rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, rbx)        == 0xA8, "bb4c2e0 c19 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, r15)        == 0xB0, "bb4c2e0 c19 r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, entry)      == 0xB8, "bb4c2e0 c19 entry offset");
static_assert(offsetof(ChunkState_bb4c2e0_c19, exit_taken) == 0xB9, "bb4c2e0 c19 exit_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c19) == 0xC0, "bb4c2e0 c19 sizeof");

// Step function declaration (defined in sub_bb4c2e0_chunk_c19.cpp).
static inline void sub_bb4c2e0_chunk_c19_step(ChunkState_bb4c2e0_c19& state);

}} // namespace native::helpers
