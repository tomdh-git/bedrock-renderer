// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 RTX SuperSampling evaluate (slot 64) - chunk c00 prologue_init
#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for 0xe8403d0..0xe841bb9 (prologue_init, part 1/8)
// Live-in: rbp,rbx,rsi,rdi,r12,r13,r14,r15,r8,r9,r10,r11; stack [rbp-0xB28..rbp+0xA40]
// Convention: rdi=this (RendererContextD3D12*), r13=arg1, r15=arg1+0x20480 (handoff base)
// XMM registers are scratch within the chunk (not live across the boundary per the chunk plan).
struct ChunkState_e8403d0_c00 {
    // ABI / live-in registers
    void* rdi_this;        // 0x00: RendererContextD3D12* (rcx at entry)
    std::uintptr_t r13_arg1; // 0x08: arg1 (rdx at entry)
    std::uintptr_t r15_base; // 0x10: arg1 + 0x20480 (handoff base for subsequent chunks)

    // All GPRs (callee-saved + volatile) for precise handoff
    std::uintptr_t rax;    // 0x18
    std::uintptr_t rbx;    // 0x20
    std::uintptr_t rcx;    // 0x28
    std::uintptr_t rdx;    // 0x30
    std::uintptr_t rsi;    // 0x38
    std::uintptr_t rdi;    // 0x40 (alias of rdi_this)
    std::uintptr_t r8;     // 0x48
    std::uintptr_t r9;     // 0x50
    std::uintptr_t r10;    // 0x58
    std::uintptr_t r11;    // 0x60
    std::uintptr_t r12;    // 0x68
    std::uintptr_t r13;    // 0x70 (alias of r13_arg1)
    std::uintptr_t r14;    // 0x78
    std::uintptr_t r15;    // 0x80 (alias of r15_base)
    std::uintptr_t rbp;    // 0x88

    // Stack frame [rbp-0xB28, rbp+0xA40] = 0x1568 bytes
    // Indexed via slot<T>(offset_from_rbp) where base = 0x90
    alignas(16) std::byte stack_frame[0x1568];

    template <typename T>
    T& slot(std::ptrdiff_t rbp_offset) {
        return *reinterpret_cast<T*>(stack_frame + 0xB28 + rbp_offset);
    }
    template <typename T>
    const T& slot(std::ptrdiff_t rbp_offset) const {
        return *reinterpret_cast<const T*>(stack_frame + 0xB28 + rbp_offset);
    }
};

// Layout asserts
static_assert(offsetof(ChunkState_e8403d0_c00, rdi_this) == 0x00);
static_assert(offsetof(ChunkState_e8403d0_c00, r13_arg1) == 0x08);
static_assert(offsetof(ChunkState_e8403d0_c00, r15_base) == 0x10);
static_assert(offsetof(ChunkState_e8403d0_c00, rax) == 0x18);
static_assert(offsetof(ChunkState_e8403d0_c00, stack_frame) == 0x90);
static_assert(sizeof(ChunkState_e8403d0_c00) >= 0x15F8);

// Forward declarations for lifted callees in this chunk
std::uintptr_t sub_eec5920(std::uintptr_t rcx);
void sub_eec5930(std::uintptr_t rcx);
void sub_ed35e90(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9, std::uintptr_t stack_arg);
void sub_ed35fb0(std::uintptr_t rcx);
void sub_e84ba30(std::uintptr_t rcx, std::uintptr_t rdx);
void sub_e80ef60(std::uintptr_t rcx);
std::uintptr_t sub_e812740(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9, std::uintptr_t stack_arg0, std::uintptr_t stack_arg1, std::uintptr_t stack_arg2, std::uintptr_t stack_arg3, std::uintptr_t stack_arg4);
void sub_e8360f0(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
void sub_eec6ec0(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8);
void sub_eec6ed0(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8);
void sub_e854800(std::uintptr_t rcx, std::uintptr_t rdx);
void sub_e83b200(std::uintptr_t rcx, std::uintptr_t rdx);
void sub_ebce430(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8);
void sub_e81bf30(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9, std::uintptr_t stack_arg0, std::uintptr_t stack_arg1, std::uintptr_t stack_arg2, std::uintptr_t stack_arg3);

// Boundary callees (wrappers in native::boundary)
namespace boundary {
    std::uintptr_t sub_eea6040_indirect_guard(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9); // call qword ptr [0xF99FFA0]
    void* sub_9bc830_alloc(std::uintptr_t size); // 0x9BC830
    void sub_bc5f110(std::uintptr_t rcx, std::uintptr_t rdx); // 0xBC5F110
    std::uintptr_t sub_e935700(std::uintptr_t rcx); // 0xE935700
    void sub_e84ad90(std::uintptr_t rcx); // cold path
    void sub_e84adf2(std::uintptr_t rcx); // cold path
    void sub_e84ae11(std::uintptr_t rcx); // cold path
}

// Step function for chunk c00 (0xe8403d0..0xe841bb9)
static inline void chunk_e8403d0_c00(ChunkState_e8403d0_c00* state);

} // namespace native