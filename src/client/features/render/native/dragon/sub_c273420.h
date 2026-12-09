// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
#pragma once
#include "client/features/render/native/Lift.h"
#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

namespace native::dragon {

// Machine state carried across chunk boundaries of the assembled function.
// The function was lifted range by range; this base holds the architecturally
// live register file (GPRs + xmm6..xmm15) plus rbp, so consecutive chunk steps
// see the same state the exe keeps in registers.
struct ChunkStateBase {
    std::uintptr_t rbp;                                  // 0x00
    std::uintptr_t rax, rbx, rcx, rdx;                   // 0x08
    std::uintptr_t rsi, rdi, r8, r9;                     // 0x28
    std::uintptr_t r10, r11, r12, r13, r14, r15;         // 0x48
    __m128i xmm6, xmm7, xmm8, xmm9;                      // 0x80
    __m128i xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;    // 0xC0
    std::uint32_t resume_rva;                            // 0x120, 0 = fallthrough
    std::uint32_t resume_pad;
};

// One step per lifted range of 0xc273420. Each step loads the live registers
// from io, runs its range, and stores the live registers back into io.
void step_c273420_c00(ChunkStateBase& io);   // 0xc273420..0xc274c11
void step_c273420_c01(ChunkStateBase& io);   // 0xc274c11..0xc2760cb
void step_c273420_c02(ChunkStateBase& io);   // 0xc2760cb..0xc2778cb
void step_c273420_c03(ChunkStateBase& io);   // 0xc2778cb..0xc278ff7
void step_c273420_c04(ChunkStateBase& io);   // 0xc278ff7..0xc27a772
void step_c273420_c06(ChunkStateBase& io);   // 0xc27a772..0xc27be93

// The assembled function: generate(S* rcx, out* rdx, Declarator* r8, names* r9).
// Frame: sub rsp,0x35A8 ; rbp = rsp+0x80 (see the frame constants header).
void sub_c273420(void* rcx, void* rdx, void* r8, void* r9);

} // namespace native::dragon

static_assert(sizeof(void*) == 8, "x64");
static_assert(offsetof(native::dragon::ChunkStateBase, rbp) == 0x00, "state rbp at 0x00");
static_assert(offsetof(native::dragon::ChunkStateBase, r15) == 0x70, "state r15 at 0x70");
static_assert(offsetof(native::dragon::ChunkStateBase, xmm6) == 0x80, "state xmm6 at 0x80");
static_assert(offsetof(native::dragon::ChunkStateBase, xmm15) == 0x110, "state xmm15 at 0x110");
static_assert(offsetof(native::dragon::ChunkStateBase, resume_rva) == 0x120, "state resume_rva at 0x120");
static_assert(sizeof(native::dragon::ChunkStateBase) == 0x130, "state size");
