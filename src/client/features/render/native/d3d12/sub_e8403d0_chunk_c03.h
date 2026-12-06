// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 RTX SuperSampling evaluate (slot 64)
// CHUNK 0xe844340..0xe845b0c

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for callees in the lift set
void sub_eec5920(void* arg1, void* arg2, void* arg3, void* arg4);
void sub_eec5930(void* arg1, void* arg2, void* arg3, void* arg4);
void sub_e84c560(void* arg1, void* arg2, void* arg3, void* arg4);
void sub_e84c7d0(void* arg1, void* arg2, void* arg3, void* arg4);
void sub_e8546c0(void* arg1, void* arg2, void* arg3, void* arg4);
void sub_e8360f0(void* arg1, void* arg2, void* arg3, void* arg4);
void sub_eec6ec0(void* arg1, void* arg2, void* arg3, void* arg4);
void sub_e84e210(void* arg1, void* arg2, void* arg3, void* arg4);

// Boundary callees (via indirect call guard at 0xF99FFA0)
// These are called through the indirect call guard; the real target is in RAX at the call site.
// We forward-declare the real targets as boundary functions.
namespace boundary {
    void sub_9bc830(void* arg1, void* arg2, void* arg3, void* arg4); // alloc
    void sub_eec6de0(void* arg1, void* arg2, void* arg3, void* arg4);
    void sub_ed36a10(void* arg1, void* arg2, void* arg3, void* arg4); // vendor
    void sub_ed36900(void* arg1, void* arg2, void* arg3, void* arg4); // vendor
    void sub_ed35e90(void* arg1, void* arg2, void* arg3, void* arg4); // vendor
    void sub_ed35fb0(void* arg1, void* arg2, void* arg3, void* arg4); // vendor
    void sub_ed360d0(void* arg1, void* arg2, void* arg3, void* arg4); // vendor
    void sub_eec75a0(void* arg1, void* arg2, void* arg3, void* arg4);
    void sub_eec6ec0_boundary(void* arg1, void* arg2, void* arg3, void* arg4);
    void sub_e935700(void* arg1, void* arg2, void* arg3, void* arg4);
    void sub_ebce430(void* arg1, void* arg2, void* arg3, void* arg4); // crt
    void sub_ebcda40(void* arg1, void* arg2, void* arg3, void* arg4); // vendor
    void sub_bc5f110(void* arg1, void* arg2, void* arg3, void* arg4);
}

// Chunk state for 0xe844340..0xe845b0c (loop_1, part 4/8)
// Live-in per chunk plan: rbp,rbx,rsi,rdi,r12,r13,r14,r15,r8,r9,r10,r11; stack [rbp-0xB28..rbp+0xA40]
// Convention: rdi=this (RendererContextD3D12*), r13=arg1, r15=arg1+0x20480 (chunk-1 handoff base)
// XMM registers are scratch within the chunk (not live across the boundary per the chunk plan).

struct ChunkState_e8403d0_c03 {
    // ABI / live-in registers (passed from previous chunk)
    void* rdi_this;        // RendererContextD3D12* (this pointer)
    void* r13_arg1;        // arg1 pointer
    void* r15_base;        // arg1 + 0x20480

    // General purpose registers (live across chunk)
    std::uintptr_t rax;
    std::uintptr_t rbx;
    std::uintptr_t rcx;
    std::uintptr_t rdx;
    std::uintptr_t rsi;
    std::uintptr_t rdi;
    std::uintptr_t r8;
    std::uintptr_t r9;
    std::uintptr_t r10;
    std::uintptr_t r11;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    std::uintptr_t rbp;

    // Stack slots relative to RBP (read/written in this chunk)
    // Offsets from the dossier and disassembly analysis
    // 0x50..0x68: buffer/resource descriptors (reused)
    // 0x850, 0x8D0: SetComputeRoot32BitConstant args
    // 0x920..0x92C: root-constant args
    // 0x890, 0x918: hash bucket-array base / end-pointer spills
    // 0x898: dword base for per-index subtraction
    // 0x8A0: saved arg-set object
    // 0x8B0: upload-ring record base
    // 0x8C0: descriptor array base
    // 0x8C8: rsi/size spill
    // 0x968: upload ring base
    // 0x970: loop index (word) spill
    // 0x980: per-index 0x78-stride array pointer
    // 0x988: hash-table base
    // 0x990: r10d loop-counter spill
    // 0x9A8: rbx spill
    // 0x9B0: loop end pointer
    // 0x9C0: rsi spill
    // 0x9C8: arg3; 0x9D0: arg1; 0x9D8: arg2
    // 0x9E0: r14 spill; 0x9E8: D3D12 command-list object; 0x9F0: this
    // 0x140..0x8E0: XMM spill area (16-byte aligned slots)
    // 0xB10: additional stack slot

    // We model the stack as a byte array covering [rbp-0xB28, rbp+0xA40]
    // Size = 0xB28 + 0xA40 = 0x1568 bytes
    // But we only need to model the slots actually accessed in this chunk.
    // For simplicity and to match the frame layout, we include the full frame.
    alignas(16) std::byte stack_frame[0x1568];

    // Helper to get RBP-relative offset
    template<typename T>
    T& slot(std::ptrdiff_t offset_from_rbp) {
        return *reinterpret_cast<T*>(&stack_frame[0xB28 + offset_from_rbp]);
    }

    template<typename T>
    const T& slot(std::ptrdiff_t offset_from_rbp) const {
        return *reinterpret_cast<const T*>(&stack_frame[0xB28 + offset_from_rbp]);
    }
};

// Layout assertions
static_assert(offsetof(ChunkState_e8403d0_c03, rdi_this) == 0x00);
static_assert(offsetof(ChunkState_e8403d0_c03, r13_arg1) == 0x08);
static_assert(offsetof(ChunkState_e8403d0_c03, r15_base) == 0x10);
static_assert(offsetof(ChunkState_e8403d0_c03, rax) == 0x18);
static_assert(offsetof(ChunkState_e8403d0_c03, stack_frame) == 0x90); // after 15 registers * 8 = 0x78, plus 3*8=0x18 = 0x90
static_assert(sizeof(ChunkState_e8403d0_c03) >= 0x90 + 0x1568); // 0x15F8

// Chunk entry point
static inline void chunk_e8403d0_c03(ChunkState_e8403d0_c03* state);

} // namespace native