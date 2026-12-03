// LIFT header for sub_bb7efb0 chunk 0xbb800d7..0xbb807dc (part 3/3)
// Unit U-EX7.bb7efb0.c02 — sub_bb7efb0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
void sub_9d6d0(void* rcx, void* rdx);
void sub_eec6de0(void* rcx, void* rdx, std::size_t r8);
void sub_e935700(void* ptr, std::size_t size);
void sub_56adbb0(void* rcx);
void sub_655cea0(void* rcx);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_79580(void* rcx, const char* rdx);
void sub_73150(void* rcx);
void sub_75720();
void sub_75740();

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kChunkStart = 0xBB800D7;
static constexpr std::uintptr_t kChunkEnd   = 0xBB807DC;

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb7efb0.md section 'Chunk state' (Chunk 3).
struct SubBb7efb0ChunkC03State {
    void* rbp;
    void* rsp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* rbx;
    void* rcx;
    void* rdx;
    void* rsi;
    void* rdi;
};

static_assert(sizeof(SubBb7efb0ChunkC03State) == 9 * 8 + 2 * 8, "chunk state layout");
static_assert(offsetof(SubBb7efb0ChunkC03State, rbp) == 0, "rbp at +0x0");

} } // namespace native::helpers