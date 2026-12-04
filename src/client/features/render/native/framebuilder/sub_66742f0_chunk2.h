#pragma once

// CHUNK 0x6675743..0x66765cd state for sub_66742f0 (Editor group visitor, dispatch reversed)
// Case converge 1: EditorBlockVolumeWireframe and related sub-dispatches
// Live state across chunk boundaries: full callee-saved register set and stack frame [rbp+0x80..0x5B8]

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

namespace native {

// Stack frame access via byte pointer with explicit offsets
// Frame base = RBP, stack frame size = 0x5B8 + 0x80 = 0x638
// Offsets from disassembly analysis (docs/functions/66742f0.md)
inline constexpr size_t FRAME_XMM_SAVE_BASE = 0x490;  // xmm6-xmm15 at [rbp+0x490..0x520]
inline constexpr size_t FRAME_STACK_COOKIE = 0x488;   // cookie at [rbp+0x488]
inline constexpr size_t FRAME_XMM_TEMP = 0x200;       // xmm temp at [rbp+0x200]
inline constexpr size_t FRAME_PARAM_BLOCKS = 0x204;   // param blocks at [rbp+0x204..0x3D8]
inline constexpr size_t FRAME_LARGE_PARAM = 0x3A0;    // large param at [rbp+0x3A0]
inline constexpr size_t FRAME_MATRIX = 0x430;         // matrix at [rbp+0x430]
inline constexpr size_t FRAME_FLAG_BYTE = 0x470;      // flag byte at [rbp+0x470]

// String/pointer slots used in this chunk
inline constexpr size_t FRAME_STR_100 = 0x100;        // [rbp+0x100] - shared_ptr object
inline constexpr size_t FRAME_STR_118 = 0x118;        // [rbp+0x118] - shared_ptr object
inline constexpr size_t FRAME_STR_128 = 0x128;        // [rbp+0x128] - string pointer
inline constexpr size_t FRAME_STR_130 = 0x130;        // [rbp+0x130] - string length
inline constexpr size_t FRAME_OWNER_1A8 = 0x1A8;      // [rbp+0x1A8] - owner object
inline constexpr size_t FRAME_STR_160 = 0x160;        // [rbp+0x160] - material array base
inline constexpr size_t FRAME_STR_16A = 0x16A;        // [rbp+0x16A] - u16 element count

// Frame size constants
inline constexpr size_t FRAME_TOTAL_SIZE = 0x638;     // 0x5B8 + 0x80

// Layout assertion: frame size covers all used offsets
static_assert(FRAME_TOTAL_SIZE >= 0x530, "frame size covers all used offsets");

// Data addresses (RIP-relative in original)
inline constexpr uintptr_t data_f5d0db9 = 0xF5D0DB9;   // "EditorBlockVolumeWireframe" (len 0x1A)
inline constexpr uintptr_t data_129f8c90 = 0x129F8C90;
inline constexpr uintptr_t data_128767c8 = 0x128767C8;
inline constexpr uintptr_t data_129f8c80 = 0x129F8C80;
inline constexpr uintptr_t data_129ca5e0 = 0x129CA5E0;
inline constexpr uintptr_t data_ef40d30 = 0xEF40D30;
inline constexpr uintptr_t data_f0a40c0 = 0xF0A40C0;
inline constexpr uintptr_t data_eee7c00 = 0xEEE7C00;
inline constexpr uintptr_t data_ef40d2c = 0xEF40D2C;
inline constexpr uintptr_t data_f0a9550 = 0xF0A9550;
inline constexpr uintptr_t data_129f8c20 = 0x129F8C20;
inline constexpr uintptr_t data_129f8c10 = 0x129F8C10;
inline constexpr uintptr_t data_129f8bd8 = 0x129F8BD8;
inline constexpr uintptr_t data_129f8b30 = 0x129F8B30;
inline constexpr uintptr_t data_129f8b68 = 0x129F8B68;
inline constexpr uintptr_t data_129f8ba0 = 0x129F8BA0;
inline constexpr uintptr_t data_129f8be8 = 0x129F8BE8;
inline constexpr uintptr_t data_129f8b40 = 0x129F8B40;
inline constexpr uintptr_t data_efd3240 = 0xEFD3240;
inline constexpr uintptr_t data_f0a9700 = 0xF0A9700;

// F99FFA0 slot (guarded indirect call target = sub_eea6040)
inline constexpr uintptr_t data_f99ffa0 = 0xF99FFA0;

// Chunk state passed to the step function - contains all live values across the boundary
struct Sub66742f0_C02_State {
    // Callee-saved general registers (preserved across calls)
    uint64_t rbx;
    uint64_t rbp;    // frame base (rsp + 0x80)
    uint64_t rsi;    // a1 (editor context)
    uint64_t rdi;    // a2->ptr (payload pointer)
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // Volatile general registers (used within chunk for computation)
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;

    // Callee-saved XMM registers
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    __m128 xmm11;
    __m128 xmm12;
    __m128 xmm13;
    __m128 xmm14;
    __m128 xmm15;

    // Stack frame base pointer (RBP value)
    uint8_t* frame_base;

    // Original arguments
    void* a1_context;   // rcx at entry
    void* a2_argstruct; // rdx at entry

    // Frame access helpers
    inline uint8_t* frame_at(size_t offset) { return frame_base + offset; }
    inline const uint8_t* frame_at(size_t offset) const { return frame_base + offset; }

    // Set by a branch that leaves this chunk: the original jumps to a basic
    // block inside the same function, owned by another chunk. The assembled
    // function dispatches on this RVA after the step returns (0 = done).
    uint64_t next_rva = 0;
};

// Forward declarations for lift-set callees
// Note: sub_e86b370 is shared_ptr refcount inc/dec (called via [0xF99FFA0] guard)
// We declare the direct callee symbol for calls that go to it directly.
void sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
uint64_t sub_675e440(void* rcx, void* rdx, void* r8, void* r9, void* stack_rbx, void* stack_r14);
bool sub_66a6060(void* rcx);
void sub_5679db0(void* rcx, void* rdx, void* r8);
void sub_66a6190(void* rcx, void* rdx, void* r8);
void sub_e869ff0(void* rcx, const void* rdx);
void sub_aa6580(void* rcx, void* rdx, void* r8);

// Boundary callees (wrappers in native::boundary)
namespace boundary {
    void sub_667cc6c(Sub66742f0_C02_State& state);  // error path
    void sub_667cc35(Sub66742f0_C02_State& state);  // error path
    void sub_667d617(Sub66742f0_C02_State& state);  // error path
    void sub_667d763(Sub66742f0_C02_State& state);  // error path
    void sub_6676e4e(Sub66742f0_C02_State& state);  // continuation
    void sub_6676e58(Sub66742f0_C02_State& state);  // continuation
    void sub_6677e8d(Sub66742f0_C02_State& state);  // continuation
    void sub_6675cc9(Sub66742f0_C02_State& state);  // continuation
    void sub_6675cd2(Sub66742f0_C02_State& state);  // continuation
    void sub_6679584(Sub66742f0_C02_State& state);  // continuation
    void sub_6675d57(Sub66742f0_C02_State& state);  // continuation
    void sub_6675d60(Sub66742f0_C02_State& state);  // continuation
    void sub_667a26d(Sub66742f0_C02_State& state);  // continuation
    void sub_6675ea4(Sub66742f0_C02_State& state);  // continuation
    void sub_6675ead(Sub66742f0_C02_State& state);  // continuation
    void sub_6675f78(Sub66742f0_C02_State& state);  // continuation
    void sub_6675f8d(Sub66742f0_C02_State& state);  // continuation
    void sub_667606e(Sub66742f0_C02_State& state);  // continuation
    void sub_6676083(Sub66742f0_C02_State& state);  // continuation
    void sub_6676170(Sub66742f0_C02_State& state);  // continuation
    void sub_6676185(Sub66742f0_C02_State& state);  // continuation
    void sub_6676274(Sub66742f0_C02_State& state);  // continuation
    void sub_6676289(Sub66742f0_C02_State& state);  // continuation
    void sub_6677398(Sub66742f0_C02_State& state);  // continuation
    void sub_667739a(Sub66742f0_C02_State& state);  // continuation
    void sub_66773af(Sub66742f0_C02_State& state);  // continuation
    void sub_66773b5(Sub66742f0_C02_State& state);  // continuation
    void sub_6676379(Sub66742f0_C02_State& state);  // continuation
    void sub_66763c2(Sub66742f0_C02_State& state);  // continuation
    void sub_66764ef(Sub66742f0_C02_State& state);  // continuation
    void sub_6676538(Sub66742f0_C02_State& state);  // continuation
    void sub_66765cd(Sub66742f0_C02_State& state);  // continuation (end of chunk)
}

// Chunk entry points (addresses are the original basic-block heads).
// Each step returns the RVA of the next basic block to execute, or 0 for a
// real return. Inter-chunk jumps inside the assembled function 0x66742f0 are
// intra-function dispatches, not function calls.
uint64_t sub_6675743(Sub66742f0_C02_State& state);  // chunk entry
uint64_t sub_66757cd(Sub66742f0_C02_State& state);  // after first version check
uint64_t sub_6675866(Sub66742f0_C02_State& state);  // wireframe path
uint64_t sub_667598b(Sub66742f0_C02_State& state);  // after shared_ptr setup
uint64_t sub_6675ab2(Sub66742f0_C02_State& state);  // after matrix setup
uint64_t sub_6675b0c(Sub66742f0_C02_State& state);  // record build start
uint64_t sub_6675c9e(Sub66742f0_C02_State& state);  // sub-dispatch on [rbp+0x3D8]
uint64_t sub_6675cc9(Sub66742f0_C02_State& state);  // alt path: xmm10 from data_eee7c00
uint64_t sub_6675cd2(Sub66742f0_C02_State& state);  // alt path: xmm8/xmm9 from rdi
uint64_t sub_6675d57(Sub66742f0_C02_State& state);  // alt path: xmm9 from data_eee7c00
uint64_t sub_6675d60(Sub66742f0_C02_State& state);  // alt path: xmm7/xmm8 from rbp
uint64_t sub_6675dea(Sub66742f0_C02_State& state);  // alt path: xmm9 from rdi+0x64
uint64_t sub_6675ea4(Sub66742f0_C02_State& state);  // alt path: xmm12 from data_eee7c00
uint64_t sub_6675ead(Sub66742f0_C02_State& state);  // alt path: xmm11/xmm9 from rbp
uint64_t sub_6675f3f(Sub66742f0_C02_State& state);  // alt path: copy xmm from rbp+0x3C8
uint64_t sub_6675f52(Sub66742f0_C02_State& state);  // alt path: zero xmm to rdx
uint64_t sub_6675f8d(Sub66742f0_C02_State& state);  // shared_ptr copy from [rbp+0x100]
uint64_t sub_667606e(Sub66742f0_C02_State& state);  // shared_ptr copy from [rbp+0x118] path 1
uint64_t sub_66760f7(Sub66742f0_C02_State& state);  // after shared_ptr release
uint64_t sub_6676170(Sub66742f0_C02_State& state);  // shared_ptr copy from [rbp+0x118] path 2
uint64_t sub_66761f7(Sub66742f0_C02_State& state);  // after shared_ptr release
uint64_t sub_6676274(Sub66742f0_C02_State& state);  // shared_ptr copy from [rbp+0xF0] path
uint64_t sub_66762fd(Sub66742f0_C02_State& state);  // after shared_ptr release
uint64_t sub_6676376(Sub66742f0_C02_State& state);  // found in array
uint64_t sub_66763c2(Sub66742f0_C02_State& state);  // not found, setup from rdi
uint64_t sub_6676456(Sub66742f0_C02_State& state);  // matrix from rdi
uint64_t sub_66764d7(Sub66742f0_C02_State& state);  // call sub_66a6190
uint64_t sub_66764ec(Sub66742f0_C02_State& state);  // found in array
uint64_t sub_6676538(Sub66742f0_C02_State& state);  // not found, setup from rdi+0x18
uint64_t sub_66765cd(Sub66742f0_C02_State& state);  // chunk exit: call sub_aa6580 x2, build record

} // namespace native