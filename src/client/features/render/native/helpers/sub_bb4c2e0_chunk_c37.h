// LIFT header for sub_bb4c2e0 chunk 0xbb5758d..0xbb575bc (part 38/101)
// Unit U-EX7.bb4c2e0.c37 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Layout constants (frame slots and dispatch data used by this chunk) -------
static constexpr std::uintptr_t kChunkC37SlotObject       = 0x928;   // [rbp+0x928]: object pointer, read by mov rcx,[rbp+0x928]
static constexpr std::uintptr_t kChunkC37InlineStorage    = 0x8F0;   // [rbp+0x8F0]: inline buffer, address taken by lea rdx,[rbp+0x8F0]
static constexpr std::uintptr_t kChunkC37VtableSlot       = 0x20;    // mov rax,[rax+0x20]: virtual destroy slot (sub_79560 for vtable 0xF43F2A0)
static constexpr std::uintptr_t kChunkC37DataSlotRva      = 0xF99FFA0; // call qword ptr [0xF99FFA0]: CFG dispatch thunk sub_eea6040 (jmp rax)
static constexpr std::uintptr_t kChunkC37MergeTarget      = 0xBB55E05; // both je (0xbb57597) and jmp (0xbb575b7) go to 0xBB55E05

// --- Signature of the virtual destroy function reached through the dispatch thunk
// mov rax,[rcx] ; mov rax,[rax+0x20] ; call [0xF99FFA0] (thunk: jmp rax)
// x64 MSVC ABI: RCX = object, DL = bool free-object flag; return void.
// For vtable 0xF43F2A0 slot +0x20 this is sub_79560 (test dl,dl).
using ChunkC37DestroyFn = void (__cdecl*)(void* object, bool free_object);

// --- Live state handed to the chunk step function ------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c37)'.
// Live at entry (0xbb5758d, TSV row 0xbb5758d..0xbb575bc, role body; entered from
// je 0xBB5758D at 0xbb55e76): regs rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,rflags,
// xmm0,xmm1,xmm2,xmm3,xmm6. The chunk reads only [rbp+0x928] and takes the
// address of [rbp+0x8F0]; nothing is written back to the frame.
struct ChunkState_bb4c2e0_c37 {
    std::uintptr_t rbp;       // +0x00: frame base; object slot at +0x928, inline buffer at +0x8F0
    bool           je_taken;  // +0x08: output, true if je 0xBB55E05 was taken (object pointer null)
};

static_assert(offsetof(ChunkState_bb4c2e0_c37, rbp) == 0x00, "bb4c2e0 c37 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c37, je_taken) == 0x08, "bb4c2e0 c37 je_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c37) == 0x10, "bb4c2e0 c37 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c37_step(ChunkState_bb4c2e0_c37& state);

}} // namespace native::helpers
