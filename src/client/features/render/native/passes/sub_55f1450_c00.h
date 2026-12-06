#pragma once

// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55f1450..0x55f2be2

#include <cstdint>
#include <cstddef>

namespace native {
namespace passes {

// Forward declarations for lift-set callees in this chunk
void sub_a78940(uintptr_t, uintptr_t, uintptr_t, uint32_t);
void sub_eec6de0(uintptr_t, uintptr_t, uintptr_t);
void sub_5689800(uintptr_t, uintptr_t, uintptr_t);
void sub_bb45050(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
void sub_56ba620(uintptr_t, uintptr_t);
void sub_bb418d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
void sub_e935700(uintptr_t, uintptr_t);
void sub_5698290(uintptr_t, uintptr_t);
void sub_5679f20(uintptr_t, uintptr_t);
void sub_567a930(uintptr_t, uintptr_t);
void sub_bb47d30(uintptr_t);
void sub_bb93890(uintptr_t, uintptr_t, uintptr_t, uint32_t);
void sub_56bbc80(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
void sub_56bc0e0(uintptr_t, uintptr_t);
void sub_6751170(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
void sub_5667860(uintptr_t);
void sub_56bd2a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

// Boundary functions (from native_boundary.tsv)
namespace boundary {
void sub_e9e7970(uint32_t, uintptr_t*); // stack allocator
}

// Compiler guard slot - indirect call through [0xF99FFA0]
// The target is the pointer loaded into RAX at call time (sub_eea6040 vendor thunk)
// We model this as a function pointer call with the same arguments.
inline void eea6040_target(uintptr_t rcx, uintptr_t rdx) {
    using Fn = void(*)(uintptr_t, uintptr_t);
    Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
    fn(rcx, rdx);
}

// Chunk state for chunk 0 (range 0x55f1450..0x55f2be2)
struct ChunkState_55f1450_c00 {
    uintptr_t rbx;  // +0x00
    uintptr_t rbp;  // +0x08 (frame base = rsp + 0x80)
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

static_assert(sizeof(ChunkState_55f1450_c00) == 0x70, "ChunkState_55f1450_c00 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c00, rbx) == 0x00, "rbx offset");
static_assert(offsetof(ChunkState_55f1450_c00, rbp) == 0x08, "rbp offset");
static_assert(offsetof(ChunkState_55f1450_c00, r10) == 0x68, "r10 offset");

// Step function for chunk 0
// Entry: live GPRs in s, rbp = rsp + 0x80 (dynamic frame 0x3398 bytes from prologue)
// Exit: updated GPRs in s, control transfers to next chunk via labels at end
static inline void sub_55f1450_chunk_c00(ChunkState_55f1450_c00& s);

} // namespace passes
} // namespace native
