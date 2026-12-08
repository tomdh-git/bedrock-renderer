// Chunk header for sub_6634db0 chunk 0x6636c16..0x6636d13 (part 4/4).
// Unit U-EX4.6634db0.c03 -- sub_6634db0 (BgfxFrameBuilder::endFrame), 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkStateC03, documented in
// docs/functions/6634db0.md section 'Chunk state' (see also docs/data/native_chunks/6634db0.tsv row 4).
// Every offset below is [V] from rdis dis 0x6636c16 0xFD (chunk listing).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. Classified per docs/data/native_boundary.tsv and native_functions.tsv.
// 0x9BC830: boundary alloc (small alloc, size in ecx).
extern "C" void* sub_9bc830(std::uint32_t size);
// 0x1A2800: boundary crt (terminate/invalid_parameter, noreturn).
extern "C" void  sub_1a2800();
// 0x75740: boundary stl (std::length_error throw, noreturn).
extern "C" void  sub_75740();
// 0xEEC6D80: lift set (6-byte thunk), C++ exception throw (noreturn).
// rcx = throw object, rdx = typeinfo, r8 = nullptr.
extern "C" void  sub_eec6d80(void* rcx, void* rdx, void* r8);
// 0xF9A8C78: indirect allocator failure handler (cold path).
// Called with rcx=rdx=r8=r9=0, [rsp+0x20]=0.
extern "C" void  sub_F9A8C78_call(); // call qword ptr [0xF9A8C78]

} // namespace native

namespace native { namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using up  = std::uintptr_t;

// --- Chunk constants ---------------------------------------------------------
static constexpr up         kC03FnRva       = 0x6634db0; // function RVA (LIFT marker)
static constexpr up         kC03ChunkStart  = 0x6636c16; // first instruction (inclusive)
static constexpr up         kC03ChunkEnd    = 0x6636d13; // range end (exclusive)
static constexpr std::size_t kC03FrameBytes = 0x768;     // sub rsp,0x768 in the prologue

// --- Frame offsets touched by this chunk (rbp-relative) ----------------------
// Throw object staging areas (two locations used by different cold entries)
static constexpr std::ptrdiff_t kC03ThrowStage1 = 0x348; // rbp+0x348 (16 bytes zero + vptr at +0x00)
static constexpr std::ptrdiff_t kC03ThrowStage2 = 0x4E8; // rbp+0x4E8 (16 bytes zero + vptr at +0x00)

// Data references used by cold entries
static constexpr up kC03DataF08e738  = 0xF08E738;  // typeinfo vptr for exception (lea rax)
static constexpr up kC03DataFb3b080  = 0xFB3B080;  // throw typeinfo (lea rdx)
static constexpr up kC03SlotF9A8C78  = 0xF9A8C78;  // allocator failure handler slot

// --- Chunk state -------------------------------------------------------------
// Cold entries have no live registers on entry; they only use the rbp/rsp frame.
// Each entry reads/writes rbp-relative slots (throw objects at kC03ThrowStage1/2).
// nextRva == 0 means "this entry ran and does not return (noreturn) or fell through";
// any other value is a transfer to that address in another chunk (for the two
// bad_alloc continuations that jump back to hot code at 0x66365ED / 0x66366B9).
struct ChunkStateC03 {
    up   rbp;          // +0x00 frame base
    up   rsp;          // +0x08 stack pointer
    up   nextRva;      // +0x10 control transfer target, 0 = noreturn/end
    u8   transfer;     // +0x18 true when the chunk transferred control
    u8   _pad19[7];    // +0x19
};
static_assert(offsetof(ChunkStateC03, rbp)      == 0x00, "c03 state rbp");
static_assert(offsetof(ChunkStateC03, rsp)      == 0x08, "c03 state rsp");
static_assert(offsetof(ChunkStateC03, nextRva)  == 0x10, "c03 state nextRva");
static_assert(offsetof(ChunkStateC03, transfer) == 0x18, "c03 state transfer");
static_assert(sizeof(ChunkStateC03) == 0x20, "c03 state size");

// Entry point enumeration for the cold entry pool.
enum class ColdEntry : u8 {
    AllocFail1      = 1, // 0x6636c16..0x6636c21 -> jmp 0x66365ED
    AllocFail2      = 2, // 0x6636c26..0x6636c31 -> jmp 0x66366B9
    AllocSizeFail   = 3, // 0x6636c36..0x6636c50 -> call [0xF9A8C78] then 0x1A2800
    Terminate1      = 4, // 0x6636c50..0x6636c55 -> call 0x1A2800
    Terminate2      = 5, // 0x6636c56..0x6636c5b -> call 0x1A2800
    ThrowKind1      = 6, // 0x6636c5c..0x6636c82 -> throw at rbp+0x4E8
    ThrowIndex      = 7, // 0x6636c88..0x6636cae -> throw at rbp+0x348
    ThrowCount      = 8, // 0x6636cb4..0x6636cb9 -> call 0x75740
    ThrowKind2      = 9, // 0x6636cba..0x6636ce0 -> throw at rbp+0x348
    ThrowKind3      = 10, // 0x6636ce6..0x6636d0c -> throw at rbp+0x4E8
    EndPad          = 11, // 0x6636d12 int3
};

// Chunk step function. Translates [0x6636c16, 0x6636d13) instruction for instruction.
// Returns true if control transferred to another chunk (nextRva != 0), false if noreturn/end.
static inline bool sub_6634db0_chunk_c03_step(ChunkStateC03* state, ColdEntry entry);

} } // namespace native::framebuilder