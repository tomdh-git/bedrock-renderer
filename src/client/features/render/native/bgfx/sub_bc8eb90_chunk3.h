#pragma once

#include <cstdint>
#include <immintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {

// Chunk state for sub_bc8eb90 chunk 3 (0xbc91b7c..0xbc93379).
// The chunk is a straight-line slice of the original body: it enters with the
// register file the previous chunk left behind and leaves the register file to
// the next chunk. `stack_base` is rbp of the original frame; [rbp+off] slots
// are reached through slot<T>(off).
struct ChunkState_bc8eb90_c02 {
    uint64_t rbx;
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    __m128i xmm6;
    __m128i xmm7;
    uint8_t* stack_base;  // == rbp

    template <typename T>
    T& slot(uint32_t offset) {
        return *reinterpret_cast<T*>(stack_base + offset);
    }
    template <typename T>
    const T& slot(uint32_t offset) const {
        return *reinterpret_cast<const T*>(stack_base + offset);
    }
};

// Layout checked against disassembly:
static_assert(offsetof(ChunkState_bc8eb90_c02, rbx) == 0x00, "rbx");
static_assert(offsetof(ChunkState_bc8eb90_c02, rbp) == 0x08, "rbp");
static_assert(offsetof(ChunkState_bc8eb90_c02, rsi) == 0x10, "rsi");
static_assert(offsetof(ChunkState_bc8eb90_c02, rdi) == 0x18, "rdi");
static_assert(offsetof(ChunkState_bc8eb90_c02, r12) == 0x20, "r12");
static_assert(offsetof(ChunkState_bc8eb90_c02, r13) == 0x28, "r13");
static_assert(offsetof(ChunkState_bc8eb90_c02, r14) == 0x30, "r14");
static_assert(offsetof(ChunkState_bc8eb90_c02, r15) == 0x38, "r15");
static_assert(offsetof(ChunkState_bc8eb90_c02, rcx) == 0x40, "rcx");
static_assert(offsetof(ChunkState_bc8eb90_c02, rdx) == 0x48, "rdx");
static_assert(offsetof(ChunkState_bc8eb90_c02, r8) == 0x50, "r8");
static_assert(offsetof(ChunkState_bc8eb90_c02, r9) == 0x58, "r9");
static_assert(offsetof(ChunkState_bc8eb90_c02, xmm6) == 0x60, "xmm6");
static_assert(offsetof(ChunkState_bc8eb90_c02, xmm7) == 0x70, "xmm7");
static_assert(offsetof(ChunkState_bc8eb90_c02, stack_base) == 0x80, "stack_base");
static_assert(sizeof(ChunkState_bc8eb90_c02) == 0x90, "size");

// Callees of this chunk. All are `lift` in docs/data/native_boundary.tsv or in
// the lift set of sub_bc8eb90 (native symbols, linked at the milestone gate).
extern "C" void sub_130ee0(void* rcx, void* rdx, uint64_t r8, uint64_t r9);
extern "C" void* sub_9d6d0(void* rcx, void* rdx, void* r8, uint64_t r9);
extern "C" void sub_568ad40(void* rcx, void* rdx);
extern "C" void sub_56939c0(void* rcx, void* rdx);
extern "C" void sub_5693a80(void* rcx, void* rdx);
extern "C" void sub_76a8a0(void* rcx, void* rdx);
extern "C" void sub_bc962c0(void* rcx);
extern "C" void sub_bc964d0(void* rcx, void* rdx);
extern "C" void sub_7a7870(void* rcx, void* rdx);
extern "C" void sub_9bc830(void* rcx);
extern "C" void sub_e935700(void* rcx, uint64_t rdx);
extern "C" void* sub_eec6de0(void* rcx, void* rdx, uint64_t r8);
extern "C" void* sub_eec6ec0(void* rcx, void* rdx, uint64_t r8);

// Indirect-call shapes reached through the guard slot 0xF99FFA0. The guard is
// never called; the value the listing has in rax is called with these ABIs.
using FnAlloc = void* (*)(void* self, uint64_t size);      // vtable slot +8
using FnClone = void* (*)(void* self, void* out);          // vtable slot +8, returns new object
using FnDestroy = void (*)(void* self, uint64_t flag);     // vtable slot +0x20
using FnDelete = void (*)(void* self);                     // vtable slot +0 / +8

}  // namespace native