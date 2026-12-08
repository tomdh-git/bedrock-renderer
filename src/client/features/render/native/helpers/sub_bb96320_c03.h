// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320_c03
#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include <emmintrin.h>
#include <intrin.h>

// Forward declarations for callees
extern "C" void sub_56c4f80(void* rcx, void* rdx, void* r8, void* r9, void* stack20);
extern "C" void sub_76a8a0(void* rcx, void* rdx);
extern "C" void sub_655cea0(void* rcx);
extern "C" void sub_a78940(void* rcx, void* rdx, void* r8, void* r9, uint64_t stack20);
extern "C" void sub_eec6de0(void* rcx, void* rdx, uint64_t r8);
extern "C" void sub_9d6d0(void* rcx, uint64_t rdx);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, uint64_t r8);
extern "C" void sub_e935700(void* rcx, void* rdx, uint64_t r8);
extern "C" void sub_568b0d0(void* rcx, void* rdx, uint32_t r8);
extern "C" void sub_9bc830(void* rcx);
extern "C" void sub_56c5470(void* rcx, void* rdx, void* r8, void* r9, void* stack20);
extern "C" void sub_bb9a7d0();
extern "C" void sub_bb9a7e4();
extern "C" void sub_bb98db3();
extern "C" void sub_bb98e5a();
extern "C" void sub_bb9cf20();
extern "C" void sub_bb9cf82();
extern "C" void sub_bbaf53c();
extern "C" void sub_bbaf65b();
extern "C" void sub_bbaf699();
extern "C" void sub_bbaf6a5();
extern "C" void sub_bbaf687();
extern "C" void sub_bb9bb10();
extern "C" void sub_bb9bb1f();

// Allocator vtable thunk at [0xF99FFA0] = sub_eea6040
using allocator_vtable_fn = void*(*)(void* rcx, uint64_t rdx);

namespace native {

// Frame base (rbp) for sub_bb96320
// Frame size: 0xC78, rbp = rsp + 0x80 (set at 0xbb96333)
struct Sub_bb96320_c03_State {
    uint8_t* frame;  // rbp

    // Callee-saved registers live across the chunk (held as uint64_t for arithmetic)
    uint64_t rbx;   // arg2 (scene data)
    uint64_t rsi;   // arg4 (view/proj), later repointed to [rbp+0x9F8]
    uint64_t rdi;   // arg3 (render pass), later reloaded from [rbp+0xB30]
    uint64_t r12;   // loop bound / vector end
    uint64_t r13;   // loop cursor
    uint64_t r14;   // loop bound / element list head
    uint64_t r15;   // outer loop cursor (stride 0x290)

    // Scratch slots on stack (rsp-relative, below rbp)
    uint64_t stack_20;  // [rsp+0x20]
    uint64_t stack_28;  // [rsp+0x28]
    uint64_t stack_30;  // [rsp+0x30]
    uint64_t stack_38;  // [rsp+0x38]

    // XMM register spills
    __m128 xmm6;  // zero vector
    __m128 xmm7;  // saved from [rbp+0x200]
};

static_assert(sizeof(Sub_bb96320_c03_State) == 0x80, "Sub_bb96320_c03_State size");

// Helper to access frame slots relative to rbp
inline void* slot(Sub_bb96320_c03_State* s, int offset) {
    return s->frame + offset;
}

inline uint64_t* slot_u64(Sub_bb96320_c03_State* s, int offset) {
    return reinterpret_cast<uint64_t*>(s->frame + offset);
}

inline uint32_t* slot_u32(Sub_bb96320_c03_State* s, int offset) {
    return reinterpret_cast<uint32_t*>(s->frame + offset);
}

inline uint8_t* slot_u8(Sub_bb96320_c03_State* s, int offset) {
    return reinterpret_cast<uint8_t*>(s->frame + offset);
}

inline __m128* slot_xmm(Sub_bb96320_c03_State* s, int offset) {
    return reinterpret_cast<__m128*>(s->frame + offset);
}

// Lifted chunk entry point
void sub_bb96320_c03_step(Sub_bb96320_c03_State* state);

} // namespace native
