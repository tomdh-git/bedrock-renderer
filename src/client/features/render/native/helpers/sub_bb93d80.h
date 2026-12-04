// LIFT 0xbb93d80 size 0x2080 1.26.62.01 sub_bb93d80 chunk c00 (0xbb93d80..0xbb94d00)
#pragma once

#include "client/features/render/native/Lift.h"
#include <cstdint>
#include <cstddef>

namespace native {
namespace helpers {

// --- Lift callees (docs/data/native_boundary.tsv class "lift") -----------------
// Called through their native symbols, exact ABI as observed at the call sites.
//
// 0xA78940: rcx = *allocator object ([rbp+0x968] dereferenced), rdx = out pair
//           ([rbp-0x50]: [0]=block object, [8]=control block, [0x10]=offset),
//           r8 = size (bytes), r9 = 1; returns void, fills the out pair.
std::uintptr_t sub_a78940(void* self, void* out, void* a2, void* a3);

// 0x56894c0: rcx = partial object ([rbp+0x560]), rdx = record source ([rbp+0x2B0]),
//           returns uint64 key in rax.
std::uint64_t sub_56894c0(void* partial, const void* record);

// 0x5689800: rcx = begin, rdx = end, r8 = element count (0x18-byte records);
//           sort-like; returns void.
std::uintptr_t sub_5689800(void* begin, void* end, std::int64_t count);

// 0xE935700: tail jump to 0x392960; 1 arg rcx; returns void* (used as free/delete).
void* sub_e935700(void* block);

// 0xE93B480: tail jump to 0xE93B490; wchar_t* f(wchar_t* first, wchar_t* last,
//           wchar_t ch); rcx = first, rdx = last, r8 = zero-extended 16-bit ch;
//           returns pointer to match or last.
wchar_t* sub_e93b480(wchar_t* first, wchar_t* last, wchar_t ch);

// 0xEEC6DE0: memmove thunk; rcx = dst, rdx = src, r8 = size; returns dst.
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);

// --- Boundary callees (docs/data/native_boundary.tsv classes stl/alloc) -------
// Definitions live outside this chunk unit; declared here with the exact ABI.
namespace boundary {
void sub_76a8a0(void* self, void* a1); // stl: string/vector-like ctor
void sub_655cea0(void* self);          // stl: destructor-like on partial object
} // namespace boundary

// --- Layout constants ----------------------------------------------------------
// Frame (0xbb93d80..0xbb93d93): push rbp,r15,r14,r13,r12,rsi,rdi,rbx;
// sub rsp,0xA28; lea rbp,[rsp+0x80]. Frame locals span rbp-0x80..rbp+0x9A7,
// i.e. frame[0x00..0xA27] with rbp = frame + kRbpFromFrame.
static constexpr std::uintptr_t kFrameBytes   = 0xA28;
static constexpr std::uintptr_t kRbpFromFrame = 0x80;

// 0x18-byte records; source elements are 0xC8 apart; growth batch max 0x200.
static constexpr std::uintptr_t kRecordSize  = 0x18;
static constexpr std::uintptr_t kElemStride  = 0xC8;
static constexpr std::uintptr_t kBatchMax    = 0x200;

// Division-by-24 magic: (bytes >> 3) * 0xAAAAAAAAAAAAAAAB >> 64 == bytes / 24.
static constexpr std::uint64_t kInv3  = 0xAAAAAAAAAAAAAAABULL;
// Division-by-0xC8 magic: ((end - begin) >> 3) * 0x8F5C28F5C28F5C29 >> 64 == (end-begin)/0xC8.
static constexpr std::uint64_t kInv25 = 0x8F5C28F5C28F5C29ULL;
static constexpr std::uint64_t kMaxCount  = 0xAAAAAAAAAAAAAABULL; // bad-array-new-length threshold
static constexpr std::uint64_t kCapCount  = 0xAAAAAAAAAAAAAAAULL; // absolute growth cap

static constexpr std::uintptr_t kVtableGuard = 0xF99FFA0; // compiler indirect-call guard slot
static constexpr std::uintptr_t kLocalVtable = 0xF43FDE0;  // vtable of the local object at [rbp+0x7E0]

// Frame slots ([rbp + off] == frame[kRbpFromFrame + off]); out-of-frame argument
// slots ([rbp+0xA10] and above) live in the argument fields below.
static constexpr std::uintptr_t kSlotA0        = 0x8A8;
static constexpr std::uintptr_t kSlotA1Plus28  = 0x8B0;
static constexpr std::uintptr_t kSlotLoopEnd   = 0x8C0;
static constexpr std::uintptr_t kSlotA3Adv     = 0x8C8;
static constexpr std::uintptr_t kSlotA1        = 0x928;
static constexpr std::uintptr_t kSlotTmp930    = 0x930;
static constexpr std::uintptr_t kSlotTmp938    = 0x938;
static constexpr std::uintptr_t kSlotTmp940    = 0x940;
static constexpr std::uintptr_t kSlotByteSize  = 0x948;
static constexpr std::uintptr_t kSlotModeDword = 0x954;
static constexpr std::uintptr_t kSlotElemCount = 0x958;
static constexpr std::uintptr_t kSlotSavedPtr  = 0x960;
static constexpr std::uintptr_t kSlotAllocOwn  = 0x968;
static constexpr std::uintptr_t kSlotOuterIter = 0x970;
static constexpr std::uintptr_t kSlotSentinel  = 0x978;
static constexpr std::uintptr_t kSlotSavedXmm6 = 0x980;
static constexpr std::uintptr_t kSlotSavedXmm7 = 0x990;

static constexpr std::uintptr_t kSlotPartial   = 0x560; // partial object base
static constexpr std::uintptr_t kSlotPair0     = 0x30;   // [rbp-0x50]
static constexpr std::uintptr_t kSlotPair1     = 0x38;   // [rbp-0x48]
static constexpr std::uintptr_t kSlotPair2     = 0x40;   // [rbp-0x40]
static constexpr std::uintptr_t kSlotR14Base   = 0x778;  // r14 = rbp + 0x778
static constexpr std::uintptr_t kSlotContainer = 0x7B0;  // local container base (0x76A8A0 output)
static constexpr std::uintptr_t kSlotVTableObj = 0x7E0;  // local vtable object
static constexpr std::uintptr_t kSlotVTObjSelf = 0x818;  // [rbp+0x818] = local object pointer

// Out-of-frame argument slots (kept as fields; the original reads [rbp+0xA10+]).
static constexpr std::uintptr_t kSlotA4 = 0xA10;
static constexpr std::uintptr_t kSlotA5 = 0xA18;
static constexpr std::uintptr_t kSlotA6 = 0xA20;
static constexpr std::uintptr_t kSlotA7 = 0xA28;

// 0x18-byte record appended to the dynamic array: { key, element, base }.
struct SubBb93d80Record {
    std::uint64_t key;
    void* elem;
    void* base;
};
static_assert(sizeof(SubBb93d80Record) == 0x18, "record size is 0x18");

// Resume targets used at the chunk-1 -> chunk-2 boundary and on chunk-2
// backward edges back into chunk 1 (0xbb95d68->e15, 0xbb95d80->e10,
// 0xbb95da8->f17, 0xbb95cfa/0xbb95d08/0xbb95d21->c10).
enum class Resume : std::uint8_t {
    Start = 0,          // initial entry at 0xbb93d80 (prologue)
    AfterDestroy = 1,   // re-enter at 0xbb93e10 (chunk 2 freed a block, rcx = block)
    AfterStep = 2,      // re-enter at 0xbb93e15 ([rbp+0x970] += 0x290)
    AfterFilter = 3,    // re-enter at 0xbb93f17 (sil and mode are live)
    InnerNext = 4,      // re-enter at 0xbb94c10 (rbx/r12/r13 live)
    Epilogue = 5,       // 0xbb93e30 -> 0xBB95DAD (function epilogue, chunk 2)
    BadArrayLen = 6,    // 0xBB95DFA (bad array new length, chunk 2)
    EmptyInner = 7,     // 0xBB95D50 (empty inner range, chunk 2)
    SkipInner = 8,      // 0xBB94DD6 (skip inner, chunk 2)
    Boundary = 9,       // fall-through into chunk 2 at st.jump_target
    Done = 10,          // no more code in this chunk
};

// --- Live state handed between chunk 1 and chunk 2 ----------------------------
// Documented in docs/functions/bb93d80.md section 'Chunk state'.
// The frame holds all locals; registers live across the boundary are stored
// explicitly so chunk 2 can re-enter this chunk at any resume point.
struct SubBb93d80ChunkState {
    alignas(16) std::uint8_t frame[kFrameBytes]; // rbp = frame + kRbpFromFrame

    // Arguments (x64 ABI: rcx, rdx, r8d, r9, then stack slots [rbp+0xA10..]).
    void* a0 = nullptr;   // [rbp+0x8A8]
    void* a1 = nullptr;   // [rbp+0x928]
    std::uint32_t a2 = 0; // edi, [rbp+0x954] (mode selector)
    void* a3 = nullptr;   // r9, advanced by 8 -> [rbp+0x8C8]
    void* a4 = nullptr;   // [rbp+0xA10]
    std::uint8_t a5 = 0;  // [rbp+0xA18] byte flag
    void* a6 = nullptr;   // [rbp+0xA20]
    void* a7 = nullptr;   // [rbp+0xA28]

    // General registers live across the chunk boundary.
    std::uint64_t rax = 0;
    std::uint64_t rcx = 0;
    std::uint64_t rdx = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rsi = 0;
    std::uint64_t rdi = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;

    // Filter result flag (sil), mode (edi copy), saved XMM state.
    std::uint8_t sil = 0;
    std::uint32_t mode = 0;
    double distScale = 0.0; // xmm7 = [0xF25B278]
    std::uint64_t xmm6 = 0; // saved xmm6 ([rbp+0x980])

    Resume resume = Resume::Start;
    std::uint64_t jump_target = 0; // for Resume::Boundary
};
static_assert(offsetof(SubBb93d80ChunkState, frame) == 0x00, "frame at offset 0");
static_assert(sizeof(SubBb93d80ChunkState::frame) == kFrameBytes, "frame size 0xA28");
static_assert(sizeof(SubBb93d80Record) == 0x18, "record size 0x18");

// Step function for chunk c00 (defined in sub_bb93d80.cpp).
// Implements the full range 0xbb93d80..0xbb94d00 with multiple resume points.
void sub_bb93d80_chunk_c00_step(SubBb93d80ChunkState& st);

} // namespace helpers
} // namespace native
