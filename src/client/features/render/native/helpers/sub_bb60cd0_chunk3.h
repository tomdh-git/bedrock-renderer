#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

namespace native::helpers {

// Chunk state for sub_bb60cd0 part 3/3 [0xbb63c76..0xbb6426d)
// Live at entry: rcx, rbp, r8, rbx, r12, rsp; callee-saved r15,r14,r13,rsi,rdi from chunk1; r9 live
// Frame: rbp = rsp + 0x80, frame size 0xC38, saved regs at [rbp-0x80..rbp-0x48]
// XMM6 saved at [rbp+0xBA0]

#pragma pack(push, 1)
struct Sub_bb60cd0_Chunk3State {
    // Callee-saved registers (live from chunk1, restored at epilogue)
    std::uint64_t r15;  // saved at [rbp-0x78]
    std::uint64_t r14;  // saved at [rbp-0x70]
    std::uint64_t r13;  // saved at [rbp-0x68]
    std::uint64_t r12;  // saved at [rbp-0x60], also live in register
    std::uint64_t rsi;  // saved at [rbp-0x58]
    std::uint64_t rdi;  // saved at [rbp-0x50]
    std::uint64_t rbx;  // saved at [rbp-0x48], also live in register

    // Frame base
    std::uint64_t rbp;  // frame pointer = rsp + 0x80

    // Register arguments / live values at chunk entry
    std::uint64_t rcx;  // a1 (was saved at [rbp+0xA80])
    std::uint64_t r8;   // a3
    std::uint64_t r9;   // a4 (was moved to rsi in chunk1)

    // Stack pointer (rsp at chunk entry = rbp - 0x80)
    std::uint64_t rsp;

    // XMM6 saved slot
    __m128 xmm6;        // saved at [rbp+0xBA0]

    // Local slots (rbp-relative) accessed in this chunk - using a flat frame buffer
    // The frame covers [rbp-0x80, rbp+0xC48) = 0xCC8 bytes
    // We map rbp+offset to frame[offset + 0x80]
    std::uint8_t frame[0xCC8];  // Full frame from rbp-0x80 to rbp+0xC48
};
#pragma pack(pop)

// Key offset static assertions (from disassembly)
static_assert(offsetof(Sub_bb60cd0_Chunk3State, r15) == 0x0, "r15 offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, r14) == 0x8, "r14 offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, r13) == 0x10, "r13 offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, r12) == 0x18, "r12 offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, rsi) == 0x20, "rsi offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, rdi) == 0x28, "rdi offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, rbx) == 0x30, "rbx offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, rbp) == 0x38, "rbp offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, rcx) == 0x40, "rcx offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, r8) == 0x48, "r8 offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, r9) == 0x50, "r9 offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, rsp) == 0x58, "rsp offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, xmm6) == 0x60, "xmm6 offset");
static_assert(offsetof(Sub_bb60cd0_Chunk3State, frame) == 0x70, "frame offset");
static_assert(sizeof(Sub_bb60cd0_Chunk3State) >= 0x70 + 0xCC8, "Chunk3State size");

// Callee signatures (forward declarations for lift-set callees)
using SubE935700Fn = void(void* ptr, std::uint64_t size, void* arg3, void* arg4);
using Sub655CEA0Fn = void(void* ctx);
using Sub9BC830Fn = void*(std::uint64_t size);
using Sub78ED0Fn = void(void);
using Sub75720Fn = void(void);
using Sub75B60Fn = void(void);
using Sub56A01F0Fn = void(void* a1, void* a2, std::uint64_t a3);
using SubEEC6DE0Fn = void(void);
using SubEEC6EC0Fn = void(void);
using SubA78940Fn = void(void);
using Sub5667E70Fn = void(void);
using Sub5669AE0Fn = void(void);
using Sub56894C0Fn = void(void);
using Sub5689800Fn = void(void);
using Sub5697CC0Fn = void(void);
using SubBB66E20Fn = void(void);

// Error handler via data slot
using ErrorHandlerFn = void(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Generic allocator function type (actual target in RAX at call site via CFG guard at 0xF99FFA0)
using AllocFn = void*(void* this_ptr, void* arg);

// Main function forward declaration for LIFT_FN
void sub_bb60cd0(void*, void*, void*, void*);  // signature TBD

// Chunk step function
void sub_bb60cd0_chunk3(Sub_bb60cd0_Chunk3State* state);

} // namespace native::helpers