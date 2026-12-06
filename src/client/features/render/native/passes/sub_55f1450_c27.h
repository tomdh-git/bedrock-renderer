#pragma once

// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5618dbc..0x561a4ec

#include <cstdint>

namespace native {
namespace passes {

struct ChunkState_55f1450_c27 {
    uintptr_t rbx;  // +0x00 live callee-saved register
    uintptr_t rbp;  // +0x08 frame base (rsp = rbp - 0x80)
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

static_assert(sizeof(ChunkState_55f1450_c27) == 0x70, "ChunkState_55f1450_c27 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c27, rbx) == 0x00, "rbx offset mismatch");
static_assert(offsetof(ChunkState_55f1450_c27, r10) == 0x68, "r10 offset mismatch");

// Forward declarations for lift-set callees (in namespace native)
namespace native {
    void sub_76a8a0(uintptr_t, uintptr_t);
    void sub_5694a50(uintptr_t, uintptr_t, uintptr_t);
    void sub_e935700(uintptr_t, uintptr_t);
    void sub_655cea0(uintptr_t);
    void sub_9bc830(uintptr_t);
    uintptr_t sub_e93b480(uintptr_t);
    void sub_a78940(uintptr_t, uintptr_t, uintptr_t, uint32_t);
    void sub_eec6de0(uintptr_t, uintptr_t);
    void sub_5689800(uintptr_t, uintptr_t, uintptr_t);
    void sub_9d6d0(uintptr_t, uintptr_t, uintptr_t);
    void sub_eec6ec0(uintptr_t, uintptr_t, uintptr_t);
    void sub_563e938(); // noreturn
    void sub_563e718(); // noreturn
    void sub_563ead8(); // noreturn
    void sub_563eaae(); // noreturn
    void sub_563f10c(); // noreturn
    void sub_563f118(); // noreturn
    void sub_5618830();
    void sub_5618d0c();
    void sub_5618d3a();
    void sub_56181fc();
    void sub_5618206();
    void sub_561820b();
    void sub_561b6cb();
    void sub_561b6ac();
    void sub_561b6ba();
    void sub_561b70e();
    void sub_561b73d();
    void sub_561a4ec();
    void sub_561a83a();
    void sub_561a841();
    void sub_561a8bc();
    void sub_561a9a5();
    void sub_561a2a5();
    void sub_561a2b9();
    void sub_561a330();
    void sub_561a345();
    void sub_5619f50();
    void sub_5619f90();
    void sub_561a00c();
    void sub_561a01c();
    void sub_561a094();
    void sub_561a16a();
    void sub_561a1c8();
    void sub_561a4b0();
    void sub_561a4ec();
}

// Indirect virtual calls: the listing loads the vtable slot or function pointer
// into RAX immediately before the call, and the guard dispatch jumps to RAX.
// The chunk calls the pointer held in RAX; the guard slot itself is never read.

// Step function for chunk 28/54 (0-based index 27): range 0x5618dbc..0x561a4ec
static inline void sub_55f1450_chunk_c27(ChunkState_55f1450_c27& s);

} // namespace passes
} // namespace native