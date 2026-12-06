#pragma once
#include <cstdint>
#include <cstring>

namespace native {

// XMM register modeled as 16 raw bytes
struct Xmm { std::uint8_t b[16]; };

// Local slot offsets relative to rbp (observed in disassembly)
// frame[i] = byte at rbp + (i - 0x80), i.e. frame[off + 0x80] = byte at rbp+off

struct SubBbd46c0ChunkC01State {
    // Live registers at chunk entry (0xbbd5e57)
    std::uint8_t*  rbp = nullptr;       // frame base; rsp = rbp - 0x80

    // Full 64-bit GPRs
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8  = 0, r9  = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;

    // 32-bit sub-registers (alias low 32 bits of corresponding 64-bit reg;
    // writing zeroes upper 32 bits per x64 semantics)
    std::uint32_t eax = 0, ebx = 0, ecx = 0, edx = 0, esi = 0, edi = 0;
    std::uint32_t r8d = 0, r9d = 0, r10d = 0, r11d = 0, r12d = 0, r13d = 0, r14d = 0, r15d = 0;

    Xmm xmm6{}, xmm7{};

    // Local frame [rbp-0x80 .. rbp+0x410]; frame[off + 0x80] = byte at rbp+off
    std::uint8_t frame[0x490] = {};
};

static_assert(sizeof(SubBbd46c0ChunkC01State) == 0x560, "chunk c01 state layout");
static_assert(offsetof(SubBbd46c0ChunkC01State, frame) == 0xD0, "frame at +0xD0");

void sub_bbd46c0_chunk_c01_step(SubBbd46c0ChunkC01State& state);

} // namespace native