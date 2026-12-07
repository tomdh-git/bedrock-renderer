#pragma once

// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x561bcab..0x561d4a4

#include <cstdint>
#include <cstddef>

namespace native {
namespace passes {

// Chunk state for sub_55f1450 chunk 30/54 (0x561bcab..0x561d4a4)
// Live GPR state at chunk entry is passed by reference.
// All memory is addressed through the rbp frame base (rbp = rsp + 0x80, dynamic frame 0x3398 bytes; prologue 0x55f1450..0x55f14cd).
struct ChunkState_55f1450_c29 {
    uintptr_t rbx;  // +0x00 live callee-saved register
    uintptr_t rbp;  // +0x08 frame base
    uintptr_t rdi;  // +0x10 live register
    uintptr_t rsi;  // +0x18 live register
    uintptr_t r12;  // +0x20 live callee-saved register
    uintptr_t r13;  // +0x28 live callee-saved register
    uintptr_t r14;  // +0x30 live callee-saved register
    uintptr_t r15;  // +0x38 live callee-saved register
    uintptr_t rax;  // +0x40 scratch / return value
    uintptr_t rcx;  // +0x48 scratch / first argument
    uintptr_t rdx;  // +0x50 scratch / second argument
    uintptr_t r8;   // +0x58 scratch / third argument
    uintptr_t r9;   // +0x60 scratch / fourth argument
    uintptr_t r10;  // +0x68 scratch register
};

static_assert(sizeof(ChunkState_55f1450_c29) == 0x70, "ChunkState_55f1450_c29 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, rbx) == 0x00, "rbx offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, rbp) == 0x08, "rbp offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, rdi) == 0x10, "rdi offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, rsi) == 0x18, "rsi offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, r12) == 0x20, "r12 offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, r13) == 0x28, "r13 offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, r14) == 0x30, "r14 offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, r15) == 0x38, "r15 offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, rax) == 0x40, "rax offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, r8) == 0x58, "r8 offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, r9) == 0x60, "r9 offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c29, r10) == 0x68, "r10 offset mismatch");

// Step function for chunk 30/54 (0x561bcab..0x561d4a4)
static inline void sub_55f1450_chunk_c29(ChunkState_55f1450_c29& s);

// Forward declarations for callees in the lift set
extern "C" void sub_9d6d0(uintptr_t, uintptr_t);           // 0x9D6D0 - boundary (stl)
extern "C" void sub_76a8a0(uintptr_t, uintptr_t);           // 0x76A8A0 - boundary (stl)
extern "C" void sub_655cea0(uintptr_t);                      // 0x655CEA0 - boundary (stl)
extern "C" void sub_9bc830(uintptr_t);                       // 0x9BC830 - boundary (alloc)
extern "C" void sub_a78940(uintptr_t, uintptr_t, uintptr_t, uint32_t); // 0xA78940 - lift
extern "C" void sub_eec6de0(uintptr_t, uintptr_t);           // 0xEEC6DE0 - lift
extern "C" void sub_eec6ec0(uintptr_t, uintptr_t, uintptr_t); // 0xEEC6EC0 - lift
extern "C" void sub_e935700(uintptr_t, uintptr_t);           // 0xE935700 - lift
extern "C" void sub_5693680(uintptr_t, uintptr_t);           // 0x5693680 - lift
extern "C" void sub_5696540(uintptr_t, uintptr_t, uintptr_t, uintptr_t); // 0x5696540 - lift
extern "C" void sub_5696ad0(uintptr_t, uintptr_t, uintptr_t, uintptr_t); // 0x5696AD0 - lift
extern "C" void sub_563e718();                                // 0x563E718 - lift (cold)
extern "C" void sub_563e938();                                // 0x563E938 - lift (cold)
extern "C" void sub_563eaba();                                // 0x563EABA - lift (cold)
extern "C" void sub_563eac6();                                // 0x563EAC6 - lift (cold)
extern "C" void sub_563eaa2();                                // 0x563EAA2 - lift (cold)
extern "C" void sub_561b876();                                // 0x561B876 - lift (cold)
extern "C" void sub_561b9af();                                // 0x561B9AF - lift (cold)
extern "C" void sub_561e7fb();                                // 0x561E7FB - lift (cold)
extern "C" void sub_561e7dc();                                // 0x561E7DC - lift (cold)
extern "C" void sub_561e7ea();                                // 0x561E7EA - lift (cold)
extern "C" void sub_561e85d();                                // 0x561E85D - lift (cold)
extern "C" void sub_561dcec();                                // 0x561DCEC - lift (cold)
extern "C" void sub_561dcb2();                                // 0x561DCB2 - lift (cold)

// Indirect call through compiler guard slot at 0xF99FFA0 (target is pointer in rax at call time)
using eea6040_target_t = void(*)(uintptr_t, uintptr_t);

} // namespace passes
} // namespace native