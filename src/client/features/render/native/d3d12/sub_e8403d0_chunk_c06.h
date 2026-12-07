// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 RTX SuperSampling evaluate (slot 64) - chunk c06
// Chunk c06: 0xe848a49..0xe84a240 (loop_4, part 7/8)

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for lifted callees in this chunk
namespace nv {
struct RendererContextD3D12;
}

extern "C" {
void sub_e8542d0(nv::RendererContextD3D12* rcx, void* rdx, void* r8, void* r9, ...); // varies per call site
void sub_e8546c0(nv::RendererContextD3D12* rcx, void* rdx, void* r8, void* r9, ...);
void sub_ed36a10(void* rcx, const char* rdx, void* r8);
void sub_ed36900(void* rcx, const char* rdx, float xmm2);
void sub_ed36950(void* rcx, const char* rdx, uint32_t r8d);
void sub_ed369b0(void* rcx, const char* rdx, uint32_t r8d);
void sub_ed360d0(void* rcx, void* rdx, void* r8, uint32_t r9d);
void sub_eea6040(void* rcx, uint32_t edx, uint32_t r8d, uint32_t r9d); // vtable [0xC8], [0x108], [0x70] - ID3D12GraphicsCommandList methods
}

// Chunk state for c06 (0xe848a49..0xe84a240)
// Live-in per chunk plan: rbp,rbx,rsi,rdi,r12,r13,r14,r15,r8,r9,r10,r11; stack [rbp-0xB28..rbp+0xA40]
// Convention: rdi=this (RendererContextD3D12*), r13=arg1, r15=arg1+0x20480 (chunk-1 handoff base)
// XMM registers are scratch within the chunk (not live across the boundary per the chunk plan)
struct ChunkState_e8403d0_c06 {
    // ABI / live-in registers
    void* rdi_this;        // 0x00 - RendererContextD3D12* (this)
    void* r13_arg1;        // 0x08 - arg1 pointer
    void* r15_base;        // 0x10 - arg1+0x20480

    // GPRs (scratch / live across calls)
    uintptr_t rax;         // 0x18
    uintptr_t rbx;         // 0x20
    uintptr_t rcx;         // 0x28
    uintptr_t rdx;         // 0x30
    uintptr_t rsi;         // 0x38
    uintptr_t rdi;         // 0x40
    uintptr_t r8;          // 0x48
    uintptr_t r9;          // 0x50
    uintptr_t r10;         // 0x58
    uintptr_t r11;         // 0x60
    uintptr_t r12;         // 0x68
    uintptr_t r13;         // 0x70
    uintptr_t r14;         // 0x78
    uintptr_t r15;         // 0x80
    uintptr_t rbp;         // 0x88

    // Stack frame [rbp-0xB28 .. rbp+0xA40] (0x1568 bytes)
    // Key slots used in this chunk (relative to rbp):
    // 0x50, 0x54, 0x58, 0x5C, 0x60, 0x64, 0x68, 0x6C, 0x70 - descriptor / constant buffer setup
    // 0x8C0, 0x8D0, 0x920, 0x924, 0x92C, 0x968, 0x970, 0x980, 0x988, 0x990, 0x9A8, 0x9B0, 0x9C0, 0x9E0 - loop state spills
    alignas(16) std::byte stack_frame[0x1568];

    // Slot accessor
    template<typename T>
    T& slot(ptrdiff_t off) {
        return *reinterpret_cast<T*>(stack_frame + 0xB28 + off);
    }
    template<typename T>
    const T& slot(ptrdiff_t off) const {
        return *reinterpret_cast<const T*>(stack_frame + 0xB28 + off);
    }
};

// Layout asserts
static_assert(offsetof(ChunkState_e8403d0_c06, rdi_this) == 0x00);
static_assert(offsetof(ChunkState_e8403d0_c06, r13_arg1) == 0x08);
static_assert(offsetof(ChunkState_e8403d0_c06, r15_base) == 0x10);
static_assert(offsetof(ChunkState_e8403d0_c06, rax) == 0x18);
static_assert(offsetof(ChunkState_e8403d0_c06, stack_frame) == 0x90);
static_assert(sizeof(ChunkState_e8403d0_c06) >= 0x15F8);

// Step function declaration
static inline void chunk_e8403d0_c06(ChunkState_e8403d0_c06* state);
