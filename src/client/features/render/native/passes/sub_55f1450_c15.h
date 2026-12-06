#pragma once

// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56077ee..0x5608fdf

#include <cstdint>

namespace native {
namespace passes {

struct ChunkState_55f1450_c15 {
    uintptr_t rbx;  // +0x00
    uintptr_t rbp;  // +0x08
    uintptr_t rdi;  // +0x10
    uintptr_t rsi;  // +0x18
    uintptr_t r12;  // +0x20
    uintptr_t r13;  // +0x28
    uintptr_t r14;  // +0x30
    uintptr_t r15;  // +0x38
    uintptr_t rax;  // +0x40
    uintptr_t rcx;  // +0x48
    uintptr_t rdx;  // +0x50
    uintptr_t r8;   // +0x58
    uintptr_t r9;   // +0x60
    uintptr_t r10;  // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c15) == 0x70);
static_assert(offsetof(ChunkState_55f1450_c15, rbx) == 0x00);
static_assert(offsetof(ChunkState_55f1450_c15, rbp) == 0x08);
static_assert(offsetof(ChunkState_55f1450_c15, rdi) == 0x10);
static_assert(offsetof(ChunkState_55f1450_c15, rsi) == 0x18);
static_assert(offsetof(ChunkState_55f1450_c15, r12) == 0x20);
static_assert(offsetof(ChunkState_55f1450_c15, r13) == 0x28);
static_assert(offsetof(ChunkState_55f1450_c15, r14) == 0x30);
static_assert(offsetof(ChunkState_55f1450_c15, r15) == 0x38);
static_assert(offsetof(ChunkState_55f1450_c15, rax) == 0x40);
static_assert(offsetof(ChunkState_55f1450_c15, rcx) == 0x48);
static_assert(offsetof(ChunkState_55f1450_c15, rdx) == 0x50);
static_assert(offsetof(ChunkState_55f1450_c15, r8) == 0x58);
static_assert(offsetof(ChunkState_55f1450_c15, r9) == 0x60);
static_assert(offsetof(ChunkState_55f1450_c15, r10) == 0x68);

// Forward declarations for lift-set callees
namespace native {
    void sub_e935700(uintptr_t rcx, uintptr_t rdx);
    void sub_a78940(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uint32_t r9d);
    void sub_eec6de0(uintptr_t rcx, uintptr_t rdx);
    void sub_eec6ec0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    void sub_5689800(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    void sub_56c4ca0(uintptr_t rcx, uintptr_t rdx);
    void sub_e93b480(uintptr_t rcx); // UNRESOLVED CALL: not in lift set or boundary
}

// Boundary wrappers
namespace boundary {
    void sub_76a8a0(uintptr_t rcx, uintptr_t rdx);
    void sub_655cea0(uintptr_t rcx);
    void sub_9bc830(uintptr_t rcx);
    void sub_9d6d0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
}

// Compiler guard slot target (read at call time)
using eea6040_target_t = void(*)(uintptr_t rcx, uintptr_t rdx);
inline eea6040_target_t eea6040_target() {
    return *reinterpret_cast<eea6040_target_t*>(0xF99FFA0);
}

// Global data references
extern "C" {
    extern uint8_t data_f25c430[];
    extern uint8_t data_f52cf33[];
    extern uint8_t data_1233e1a8[];
}

} // namespace passes
} // namespace native