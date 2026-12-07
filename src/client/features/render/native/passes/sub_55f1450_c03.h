#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

struct alignas(8) ChunkState_55f1450_c03 {
    uintptr_t rbx;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rdi;   // +0x10
    uintptr_t rsi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rax;   // +0x40
    uintptr_t rcx;   // +0x48
    uintptr_t rdx;   // +0x50
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
    uintptr_t r10;   // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c03) == 0x70, "ChunkState_55f1450_c03 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c03, rbx) == 0x00, "ChunkState_55f1450_c03 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c03, r10) == 0x68, "ChunkState_55f1450_c03 r10 offset");

namespace boundary {
void sub_567b570(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx, uintptr_t rdx);
void sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);
void sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void sub_5689800(void* rcx, void* rdx, uintptr_t r8);
void sub_5667860(void* rcx, void* rdx);
void sub_5667c80(void* rcx, void* rdx);
void sub_56ba620(void* rcx, void* rdx, void* r8);
void sub_bb60cd0(void* rcx, void* rdx, void* r8, void* r9, void* a5, void* a6, void* a7, void* a8);
void sub_bb64cd0(void* rcx, void* rdx, void* r8, void* r9, void* a5, void* a6, void* a7, void* a8);
void sub_bb4c2e0(void* rcx, void* rdx, void* r8, void* r9, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10);
void sub_bb67fd0(void* rcx, void* rdx, void* r8, void* r9);
void sub_bb680f0(void* rcx, void* rdx, void* r8);
void sub_bc57460(void* rcx, void* rdx, void* r8, void* r9, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10, void* a11);
void sub_56c2910(void* rcx, void* rdx);
void sub_56c24e0(void* rcx, void* rdx, void* r8);
}

static inline void sub_55f1450_chunk_c03(ChunkState_55f1450_c03& s);

} // namespace passes
} // namespace native