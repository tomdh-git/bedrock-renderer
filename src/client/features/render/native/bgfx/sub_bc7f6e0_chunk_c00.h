#pragma once

#include <cstdint>

namespace native {

// Chunk c00 of sub_bc7f6e0: range 0xbc7f6e0..0xbc80ed3 (1.26.62.01).
// VV frame-graph builder, first half: prologue, three global cookie checks,
// MinMaxInitialize/DownSample/HiZDownSample setup, and the Color0 hash path
// (variant 1) up to the middle of the PreviousMipResolutionAndRecipResolution
// hash (variant 2).
//
// Live state handed to the chunk step function. rbp is the frame base set by
// the prologue (rbp = rsp_entry - 0x3A8); rbp is never reassigned, so every
// [rbp+off] in the disassembly maps to s->rbp + off.
struct SubBc7f6e0ChunkC00State {
    // General-purpose registers live across the chunk boundary.
    std::uint64_t rax, rcx, rdx, r8, r9, r10, r11;
    std::uint64_t rbx, rsi, rdi, r12, r13, r14, r15;
    // Frame base pointer (into `frame`).
    std::uint8_t* rbp;
    // Saved XMM registers (xmm6..xmm9; xmm0..5 are scratch).
    struct Xmm { std::uint64_t lo, hi; };
    Xmm xmm6, xmm7, xmm8, xmm9;
    // Stack frame backing store; rbp points into the middle so [rbp+off] with
    // negative offsets is valid.
    std::uint8_t frame[0x1000];
};

// Forward declarations for lift-set callees (each lifted by its own unit).
void sub_5668ac0(void* a, void* b, void* c);          // 0x5668ac0
void sub_5679db0(void* a, void* b, void* c);          // 0x5679db0
void sub_567c8b0(void* a, void* b, void* c, void* d); // 0x567c8b0
void sub_5698290(void* a, void* b, void* c);          // 0x5698290
void sub_9b020(void* a, void* b, void* c);            // 0x9b020
void sub_bc81930(void* a, void* b, void* c, void* d, void* e, void* f, void* g); // 0xbc81930
void sub_e86b370(void* a, void* b, void* c);          // 0xe86b370
void sub_e935700(void* p, std::uint64_t size);         // 0xe935700 (large-block free)
void sub_eec6d80(void* exc, std::uintptr_t ti, std::uintptr_t a, std::uintptr_t b); // 0xeec6d80 (noreturn throw)

} // namespace native