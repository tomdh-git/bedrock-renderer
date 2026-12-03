// Chunk state for 0x67aa700..0x67aa7cd (prologue chunk 0/50)
// Live-in at function entry: rcx=a0, rdx=a1, r8=a2, r9=a3 (x64 ABI args)
// Callee-saved registers (rbx, rbp, rdi, rsi, r12, r13, r14, r15) hold caller's values and are preserved by prologue pushes.
// Frame: rbp = rsp + 0x80 after prologue; rsp adjusted by 0x8C8 total (0x40 pushes + 0x888 sub).
// XMM6-XMM15 spilled to [rbp+0x760..0x7F0].
// This state struct represents the register state at the START of the chunk (function entry).
// The step function transforms this to the state at 0x67aa7cd (loop-header entry).

#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

// Function pointer type for vcall slot 2 at data_f99ffa0 (sub_eea6040)
// Called with rcx = this (data_1233e1b0), rdx = method index (dl used)
using VCallSlot2Fn = uint64_t (*)(void* this_ptr, uint8_t method_index);

// Global data pointers (RVAs relative to image base)
extern "C" {
    extern void* data_1233e1b0;  // 0x1233E1B0
    extern void* data_f99ffa0;   // 0xF99FFA0 = sub_eea6040
    extern uint32_t data_129fb238; // 0x129FB238
    extern uint32_t data_128767c8; // 0x128767C8
    extern void* data_f5c6ae8;   // 0xF5C6AE8 "eCapture texture"
    extern void* data_f5c6ad8;   // 0xF5C6AD8 "UIStructureVolumeCapture texture"
    extern void* data_f275e70;   // 0xF275E70
    extern void* data_eec8060;   // 0xEEC8060
    extern void* data_efd32f0;   // 0xEFD32F0
    extern void* data_f0a4080;   // 0xF0A4080
    extern void* data_efc13a4;   // 0xEFC13A4
    extern void* data_f0b8740;   // 0xF0B8740
}

// Chunk state at function entry (0x67aa700)
// Carries all GP registers that are live across the prologue.
// Layout matches the phi-merged state at the loop-header (0x67aa7cd) for compatibility with back-edge predecessors.
struct alignas(8) ChunkState_67aa700_c00 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20
    uint64_t rbp;  // +0x28
    uint64_t rbx;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t rsi;  // +0x40
    uint64_t rcx;  // +0x48 (a0)
    uint64_t rdx;  // +0x50 (a1)
    uint64_t r8;   // +0x58 (a2)
    uint64_t r9;   // +0x60 (a3)
    // rsp is implicit: frame-live, rbp = rsp + 0x80 after prologue
};

static_assert(sizeof(ChunkState_67aa700_c00) == 0x68, "ChunkState_67aa700_c00 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, r13) == 0x08, "r13 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, r14) == 0x10, "r14 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, r15) == 0x18, "r15 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, rbx) == 0x30, "rbx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, rdi) == 0x38, "rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, rsi) == 0x40, "rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, r8)   == 0x58, "r8 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c00, r9)   == 0x60, "r9 offset mismatch");

// Step function for chunk 0/50: 0x67aa700..0x67aa7cd (prologue)
static inline void sub_67aa700_chunk_c00(ChunkState_67aa700_c00& s);

// Lift-set callee forward declarations (from docs/functions/67aa700.md callees list)
uint64_t sub_5679db0(void* rcx);
uint64_t sub_5ab9970(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_5aba5c0(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_675f3b0(void* rcx);
uint64_t sub_675fb30(void* rcx);
uint64_t sub_6760a80(void* rcx);
uint64_t sub_6760e60(void* rcx);
uint64_t sub_678c4c0(void* rcx);
uint64_t sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_678e420(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_6791880(void* rcx);
uint64_t sub_67a75d0(void* rcx);
uint64_t sub_67b2260(void* rcx);
uint64_t sub_67e1660(void* rcx);
uint64_t sub_67e23f0(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_e86b370(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_e935700(void* rcx, void* rdx, void* r8, void* r9);

// Boundary callees (from native_boundary.tsv)
namespace boundary {
    void sub_1ef6f90(void* rcx, void* rdx, void* r8, void* r9);  // stl
    void sub_1166e0();                                               // crt
    void* sub_9bc830(uint64_t size);                                 // alloc
    void sub_b432e0(void* rcx, void* rdx, void* r8, void* r9);      // crt
    void sub_14db710(void* rcx, void* rdx, void* r8, void* r9);     // stl
    void sub_1770a70(void* rcx, void* rdx, void* r8, void* r9);     // stl
    void sub_5aba6d0(void* rcx, void* rdx, void* r8, void* r9);     // stl
    void sub_e938cb0();                                              // os
    void sub_e938d70();                                              // os
    void sub_73150();                                                // other-subsystem
    void sub_79580();                                                // other-subsystem
}

} // namespace native