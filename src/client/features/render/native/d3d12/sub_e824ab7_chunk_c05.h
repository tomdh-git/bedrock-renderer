// LIFT 0xe824ab7 size 0x8a2c 1.26.62.01 sub_e824ab7
// CHUNK 0xe82c2ab..0xe82d4e3
#pragma once

#include <cstdint>
#include <immintrin.h>

namespace native {
namespace d3d12 {

// Forward declarations for lift-set callees with exact ABI from dossiers
extern "C" void sub_e81b4d0(void* rcx, void* rdx, void* r8, void* r9);          // 0xe81b4d0
extern "C" void sub_e81b720(void* rcx, void* rdx, void* r8, uint32_t r9d);      // 0xe81b720
extern "C" void sub_e81d850(void* rcx, void* rdx, void* r8, uint32_t r9d);      // 0xe81d850
extern "C" void sub_e8221f5(void* rcx, void* rdx, void* r8, void* r9);          // 0xe8221f5
extern "C" void sub_ebdb740(void* rcx);                                         // 0xebdb740

// Boundary callees (not in lift set) - called via native::Boundary
namespace boundary {
    extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);      // 0xeec6ec0 - CRT memcpy
    extern "C" void sub_ebce430(void* rcx, int edx, size_t r8d);                // 0xebce430 - CRT memset
    extern "C" void sub_eec59e0(void* rcx, void* rdx, void* r8, void* r9);      // 0xeec59e0 - CRT init
}

// Data slot addresses (referenced for data reads, NOT for calls)
static constexpr uintptr_t kData_F9A8C78   = 0xF9A8C78;    // -> sub_eec59e0 (CRT init)
static constexpr uintptr_t kData_12BB4910  = 0x12BB4910;   // pool base
static constexpr uintptr_t kData_12ADF800  = 0x12ADF800;   // global allocator
static constexpr uintptr_t kData_1230A0C0  = 0x1230A0C0;   // stack cookie

// Chunk state passed to the step function (documented in docs/functions/e824ab7.md 'Chunk state')
struct ChunkState_e824ab7_c05 {
    // Live general-purpose registers at chunk entry (0xe82c2ab)
    uint64_t rbx;   // [V] frame base pointer (all [rbx+off] accesses)
    uint64_t rbp;   // [V] callee-saved frame pointer
    uint64_t r12;   // [V] callee-saved
    uint64_t r13;   // [V] callee-saved
    uint64_t r14;   // [V] callee-saved
    uint64_t r15;   // [V] callee-saved
    uint64_t rsi;   // [V] callee-saved
    uint64_t rdi;   // [V] callee-saved

    // Live XMM registers (xmm6-xmm15 are callee-saved, saved at rbp+0xE110..0xE1A0)
    __m128i xmm6;
    __m128i xmm7;
    __m128i xmm8;
    __m128i xmm9;
    __m128i xmm10;
    __m128i xmm11;
    __m128i xmm12;
    __m128i xmm13;
    __m128i xmm14;
    __m128i xmm15;

    // Stack frame base (== rbx) for [rbx+off] access
    uint8_t* stack_frame;
};

// Static assertions for struct layout
static_assert(sizeof(ChunkState_e824ab7_c05) == 240, "ChunkState_e824ab7_c05 size mismatch");
static_assert(offsetof(ChunkState_e824ab7_c05, rbx) == 0);
static_assert(offsetof(ChunkState_e824ab7_c05, rbp) == 8);
static_assert(offsetof(ChunkState_e824ab7_c05, r12) == 16);
static_assert(offsetof(ChunkState_e824ab7_c05, r13) == 24);
static_assert(offsetof(ChunkState_e824ab7_c05, r14) == 32);
static_assert(offsetof(ChunkState_e824ab7_c05, r15) == 40);
static_assert(offsetof(ChunkState_e824ab7_c05, rsi) == 48);
static_assert(offsetof(ChunkState_e824ab7_c05, rdi) == 56);
static_assert(offsetof(ChunkState_e824ab7_c05, xmm6) == 64);
static_assert(offsetof(ChunkState_e824ab7_c05, xmm15) == 208);
static_assert(offsetof(ChunkState_e824ab7_c05, stack_frame) == 224);

// Helpers for stack frame access
static inline uint8_t* SF(ChunkState_e824ab7_c05& s, uint32_t off) {
    return s.stack_frame + off;
}
static inline uint64_t* SF_Q(ChunkState_e824ab7_c05& s, uint32_t off) {
    return reinterpret_cast<uint64_t*>(s.stack_frame + off);
}
static inline uint32_t* SF_D(ChunkState_e824ab7_c05& s, uint32_t off) {
    return reinterpret_cast<uint32_t*>(s.stack_frame + off);
}
static inline uint16_t* SF_W(ChunkState_e824ab7_c05& s, uint32_t off) {
    return reinterpret_cast<uint16_t*>(s.stack_frame + off);
}
static inline uint8_t* SF_B(ChunkState_e824ab7_c05& s, uint32_t off) {
    return s.stack_frame + off;
}

// Vendor allocator function signature (the actual vtable functions, NOT sub_eea6040)
using VendorVTableFn = void(*)(void* rcx, void* rdx, void* r8, void* r9);

// Chunk entry function (static inline step)
void sub_e824ab7_chunk_c05(ChunkState_e824ab7_c05& state);

} // namespace d3d12
} // namespace native
