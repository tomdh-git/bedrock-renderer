#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native::dragon {

// Chunk c00 of sub_c288990 (0xc288990..0xc28a010): per-frame loader
// tracked-list merge (from endFrame), part 1/2.  Five merge passes over
// tracked-list/vector pairs plus the entry of the sixth pass.
// Live state is ChunkState_c288990_c00; documented in docs/functions/c288990.md
// section 'Chunk state'.  Entry 0xc288990; secondary loop-tail entry 0xc289ffd.
// Exit is through next_pc: 0xc28a01d (pass 6 node present), 0xc28a010
// (secondary loop-tail), 0xc28a44a (pass 6 list empty), or an error/epilogue
// entry 0xc28a8d0 / 0xc28a8d5 / 0xc28a8ee..0xc28a902.

constexpr std::uintptr_t kC00Sentinel = 0x0FFFFFFFFFFFFFFFull; // rbx limit
constexpr std::uintptr_t kC00AllocatorSlot = 0x1233E1A8;      // [data_1233e1a8]
constexpr std::uintptr_t kC00ElemSize = 0x10;
constexpr std::uintptr_t kC00RefcountOffset = 0xC;
constexpr std::uintptr_t kC00NodeNext = 0x00;
constexpr std::uintptr_t kC00NodeBegin = 0x18;
constexpr std::uintptr_t kC00NodeEnd = 0x20;
constexpr std::uintptr_t kC00NodeTag = 0x30;
constexpr std::uintptr_t kC00ListOffsets[6] = {0x688, 0x8D0, 0xB18, 0x1020, 0xDA8, 0x1280};
constexpr std::uintptr_t kC00VectorOffsets[6] = {0x4C8, 0x710, 0x958, 0xE60, 0xBE8, 0x1280};

// Chunk state carried at the 0xc288990 entry of sub_c288990.  It mirrors the
// registers the chunk reads and the stack slots it keeps live:
//   r12  object base (this)
//   rbp  current node: [rbp]=next, [rbp+0x18]=begin, [rbp+0x20]=end, [rbp+0x30]=tag
//   rbx  capacity limit / sentinel 0x0FFFFFFFFFFFFFFF
//   r14  element count / list end limit
//   rsi  old vector begin / scratch
//   rdi  node byte count / new end / scratch
//   r15  vector end cursor / scratch
//   slot28 [rsp+0x28] new element count
//   slot30 [rsp+0x30] new byte count
//   slot38 [rsp+0x38] this
//   slot40 [rsp+0x40] aligned allocation size
//   slot48 [rsp+0x48] current list end cursor
// next_pc is the continuation address in the assembled function (0 means the
// chunk continues); entry_pc selects the normal entry or the secondary
// loop-tail entry 0xc289ffd used by chunk 2.
struct ChunkState_c288990_c00 {
    std::uintptr_t r12 = 0;                    // +0x00
    std::uintptr_t rbp = 0;                    // +0x08
    std::uintptr_t rbx = kC00Sentinel;         // +0x10
    std::uintptr_t r14 = 0;                    // +0x18
    std::uintptr_t rsi = 0;                    // +0x20
    std::uintptr_t rdi = 0;                    // +0x28
    std::uintptr_t r15 = 0;                    // +0x30
    std::uintptr_t slot28 = 0;                 // +0x38
    std::uintptr_t slot30 = 0;                 // +0x40
    std::uintptr_t slot38 = 0;                 // +0x48
    std::uintptr_t slot40 = 0;                 // +0x50
    std::uintptr_t slot48 = 0;                 // +0x58
    std::uintptr_t next_pc = 0;                // +0x60
    std::uintptr_t entry_pc = 0xc288990;       // +0x68
    __m128i xmm6;                              // +0x70 zero vector
};

static_assert(offsetof(ChunkState_c288990_c00, r12) == 0x00, "c288990 c00: r12 at 0x00");
static_assert(offsetof(ChunkState_c288990_c00, rbp) == 0x08, "c288990 c00: rbp at 0x08");
static_assert(offsetof(ChunkState_c288990_c00, rbx) == 0x10, "c288990 c00: rbx at 0x10");
static_assert(offsetof(ChunkState_c288990_c00, r14) == 0x18, "c288990 c00: r14 at 0x18");
static_assert(offsetof(ChunkState_c288990_c00, rsi) == 0x20, "c288990 c00: rsi at 0x20");
static_assert(offsetof(ChunkState_c288990_c00, rdi) == 0x28, "c288990 c00: rdi at 0x28");
static_assert(offsetof(ChunkState_c288990_c00, r15) == 0x30, "c288990 c00: r15 at 0x30");
static_assert(offsetof(ChunkState_c288990_c00, slot28) == 0x38, "c288990 c00: slot28 at 0x38");
static_assert(offsetof(ChunkState_c288990_c00, slot30) == 0x40, "c288990 c00: slot30 at 0x40");
static_assert(offsetof(ChunkState_c288990_c00, slot38) == 0x48, "c288990 c00: slot38 at 0x48");
static_assert(offsetof(ChunkState_c288990_c00, slot40) == 0x50, "c288990 c00: slot40 at 0x50");
static_assert(offsetof(ChunkState_c288990_c00, slot48) == 0x58, "c288990 c00: slot48 at 0x58");
static_assert(offsetof(ChunkState_c288990_c00, next_pc) == 0x60, "c288990 c00: next_pc at 0x60");
static_assert(offsetof(ChunkState_c288990_c00, entry_pc) == 0x68, "c288990 c00: entry_pc at 0x68");
static_assert(offsetof(ChunkState_c288990_c00, xmm6) == 0x70, "c288990 c00: xmm6 at 0x70");
static_assert(sizeof(ChunkState_c288990_c00) == 0x80, "c288990 c00: state size 0x80");

// 0xE935700 is lift-set (native_boundary.tsv class 'lift'): deallocate
// rcx=pointer, rdx=size.  Forward-declared and called through its native
// symbol, not a Boundary wrapper.
void sub_e935700(void* ptr, std::uintptr_t size);

// 0x9BC830 is the alloc boundary (native_boundary.tsv class 'alloc'):
// reports an allocation failure.  It has a returning fast path, so it is not
// declared noreturn; the original continues into its failure continuation.
void sub_9bc830(std::uintptr_t bytes);

// Step c00 of the assembled sub_c288990.
static inline void chunk_c288990_c00(ChunkState_c288990_c00& s);

} // namespace native::dragon
