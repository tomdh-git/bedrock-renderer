#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

struct alignas(8) ChunkState_55f1450_c47 {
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

static_assert(sizeof(ChunkState_55f1450_c47) == 0x70, "ChunkState_55f1450_c47 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c47, rbx) == 0x00, "ChunkState_55f1450_c47 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c47, rbp) == 0x08, "ChunkState_55f1450_c47 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c47, r10) == 0x68, "ChunkState_55f1450_c47 r10 offset");

// Boundary callees (docs/data/native_boundary.tsv): 0x79580 stl, 0xE938CB0 os,
// 0x73150 stl, 0x9BC830 alloc, 0xE935740 os, 0xE938D70 os.
namespace boundary {
void sub_79580(void* rcx, void* rdx);
void sub_e938cb0(void* rcx);
void sub_73150(void* rcx);
void sub_9bc830(uintptr_t rcx);
void sub_e935740(void* rcx);
void sub_e938d70(void* rcx);
} // namespace boundary

// Lift-set callee 0x566D690 (already lifted: helpers/sub_566d690.cpp).
void* sub_566d690(void* a0, void* a1, void* a2, void* a3);

static inline void sub_55f1450_chunk_c47(ChunkState_55f1450_c47& s);

} // namespace passes
} // namespace native

