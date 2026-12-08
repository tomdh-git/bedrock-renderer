// LIFT header for sub_bb4c2e0 chunk 0xbb4f980..0xbb4f9e2 (part 16/101)
// Unit U-EX7.bb4c2e0.c15 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// --- Lifted callee used by this chunk (forward declaration, lift set) ---------
// 0xE935700  sub_e935700  void(void* rcx, std::size_t rdx)  -- MSVC operator delete
// (declared identically in sub_bb4c2e0.h; same function, same signature)
void sub_e935700(void* rcx, std::size_t rdx);

namespace helpers {

// --- Layout constants (frame slots are rbp-relative in the original) ----------
static constexpr std::uintptr_t kC15FrameStringLen   = 0xBA0;  // [rbp+0xBA0] std::string size field
static constexpr std::uintptr_t kC15FrameStringData  = 0xB88;  // [rbp+0xB88] std::string data pointer
static constexpr std::uintptr_t kC15FrameLoopLimit   = 0x638;  // [rbp+0x638] loop end pointer
static constexpr std::uintptr_t kC15SmallStringMax   = 0x10;   // cmp rax,0x10 ; jb -> SSO path
static constexpr std::uintptr_t kC15BigFreeThreshold = 0x1000; // cmp rdx,0x1000 ; jb -> plain free
static constexpr std::uintptr_t kC15AllocBias        = 8;      // [rcx-8] / rcx-8 biased allocation base
static constexpr std::uintptr_t kC15AllocAlignMax    = 0x20;   // cmp (ptr-8-base),0x20 ; jae -> error path
static constexpr std::uintptr_t kC15BigFreeAdd       = 0x28;   // add rax,0x28 (big-block free size bias)
static constexpr std::uintptr_t kC15LoopStride       = 0x290;  // add r13,0x290

// Branch targets of the chunk (all outside the range; resolved by the assembled
// function's dispatch, exactly as the original jumps).
static constexpr std::uintptr_t kC15ExitSso      = 0xBB4E260;  // jb 0xBB4E260  (small-string path)
static constexpr std::uintptr_t kC15ExitLarge    = 0xBB5DA6D;  // jae 0xBB5DA6D (big-block error path)
static constexpr std::uintptr_t kC15ExitLoopNext = 0xBB4E274;  // jne 0xBB4E274 (loop continues)
static constexpr std::uintptr_t kC15ExitLoopDone = 0xBB4DFC5;  // jmp 0xBB4DFC5 (loop done)

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c15)'.
// At entry: rax = [rbp+0xBA0] (std::string length), rcx = [rbp+0xB88] (data),
// r13 = loop counter, rbp = frame base. The chunk is the MSVC operator delete
// selection block for that string: small request -> plain free; request
// >= 0x1000 -> big-block free with the header value from [ptr-8]; then the loop
// counter is advanced and compared with [rbp+0x638].
struct ChunkState_bb4c2e0_c15 {
    std::uintptr_t rbp;     // +0x00: in; frame base (all [rbp+...] slots read through it)
    std::uintptr_t r13;     // +0x08: in/out; loop counter, += 0x290
    std::uintptr_t rax;     // +0x10: out; [rbp+0xBA0], then length+0x28 on the big path
    std::uintptr_t rcx;     // +0x18: out; [rbp+0xB88], then free pointer argument
    std::uintptr_t rdx;     // +0x20: out; length+1, then the free size argument
    std::uintptr_t r8;      // +0x28: out; allocation base read from [rcx-8]
    std::uintptr_t rflags;  // +0x30: out; flags of cmp r13,[rbp+0x638] (CF/ZF of the subtract)
    std::uint64_t  next;    // +0x38: out; target RVA taken by the final branch
};

static_assert(offsetof(ChunkState_bb4c2e0_c15, rbp)    == 0x00, "bb4c2e0 c15 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, r13)    == 0x08, "bb4c2e0 c15 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, rax)    == 0x10, "bb4c2e0 c15 rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, rcx)    == 0x18, "bb4c2e0 c15 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, rdx)    == 0x20, "bb4c2e0 c15 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, r8)     == 0x28, "bb4c2e0 c15 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, rflags) == 0x30, "bb4c2e0 c15 rflags offset");
static_assert(offsetof(ChunkState_bb4c2e0_c15, next)   == 0x38, "bb4c2e0 c15 next offset");
static_assert(sizeof(ChunkState_bb4c2e0_c15) == 0x40, "bb4c2e0 c15 sizeof");

// --- Chunk step function declaration -----------------------------------------
static inline void sub_bb4c2e0_chunk_c15_step(ChunkState_bb4c2e0_c15& state);

} } // namespace native::helpers
