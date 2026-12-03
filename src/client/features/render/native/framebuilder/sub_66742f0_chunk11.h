#pragma once

// CHUNK 0x667cca0..0x667d2c4 state for sub_66742f0 (Editor group visitor, dispatch reversed)
// Live state across chunk boundaries: full callee-saved register set and stack frame [rbp+0x80..0x5B8]

#include <cstdint>
#include <cstddef>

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

// StringRef at various offsets
inline constexpr size_t FRAME_STR_20 = 0x20;          // [rbp+0x20]
inline constexpr size_t FRAME_STR_60 = 0x60;          // [rbp+0x60]
inline constexpr size_t FRAME_STR_F0 = 0xF0;          // [rbp+0xF0]
inline constexpr size_t FRAME_STR_100 = 0x100;        // [rbp+0x100]
inline constexpr size_t FRAME_STR_M20 = 0xFFFFFFFFFFFFFFE0ull; // [rbp-0x20] (negative offset)

// Frame size constants
inline constexpr size_t FRAME_TOTAL_SIZE = 0x638;     // 0x5B8 + 0x80

// Layout assertion: frame size covers all used offsets
static_assert(FRAME_TOTAL_SIZE >= 0x530, "frame size covers all used offsets");

// Chunk state passed to the step function - contains all live values across the boundary
struct Sub66742f0_Chunk11_State {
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
};

// Forward declarations for callees in the lift set (called via native symbol)
// Functions defined in this chunk (0x667cca0..0x667d2c4).
// Each step returns the RVA of the next basic block to execute, or 0 for a
// real return. Inter-chunk jumps inside the assembled function 0x66742f0 are
// intra-function dispatches, not function calls, so they must not be declared
// as functions (their RVAs are not function starts).
uint64_t sub_667cca0(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cd02(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cd60(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cdc8(Sub66742f0_Chunk11_State& state);
uint64_t sub_667ce30(Sub66742f0_Chunk11_State& state);
uint64_t sub_667ce92(Sub66742f0_Chunk11_State& state);
uint64_t sub_667ced5(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cf18(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cf5b(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cf9e(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cff7(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d050(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d0af(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d0f2(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d135(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d178(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d198(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d20a(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d27c(Sub66742f0_Chunk11_State& state);

// Other lift-set callees referenced in dossier:
void sub_667cc6c(Sub66742f0_Chunk11_State& state);
void sub_667bf9d(Sub66742f0_Chunk11_State& state);
void sub_667a7e2(Sub66742f0_Chunk11_State& state);
void sub_667ad48(Sub66742f0_Chunk11_State& state);
void sub_6679413(Sub66742f0_Chunk11_State& state);
void sub_667943f(Sub66742f0_Chunk11_State& state);
void sub_6679445(Sub66742f0_Chunk11_State& state);
void sub_66a1860(Sub66742f0_Chunk11_State& state);
void sub_667d2ee(Sub66742f0_Chunk11_State& state);
void sub_667d360(Sub66742f0_Chunk11_State& state);
void sub_667d3d2(Sub66742f0_Chunk11_State& state);
void sub_667d444(Sub66742f0_Chunk11_State& state);
void sub_667d4b6(Sub66742f0_Chunk11_State& state);
void sub_667d533(Sub66742f0_Chunk11_State& state);
void sub_667d5a5(Sub66742f0_Chunk11_State& state);
void sub_667d67f(Sub66742f0_Chunk11_State& state);
void sub_667d6f1(Sub66742f0_Chunk11_State& state);

// StringRef structure for boundary calls (matches std::string internal layout)
struct StringRef {
    const char* ptr;
    uint64_t len;
};

// Boundary callees (wrappers in native::boundary)
namespace boundary {
    void sub_1166e0(void* rcx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    // sub_5668ac0 takes (rcx, rdx=string_ref*, r8=string_ref*) - pass frame pointers directly
    void sub_5668ac0(void* rcx, void* rdx, void* r8);
    void sub_567db00(void* rcx);
    void sub_e935740(void* rcx);
    void sub_1a2800(void);
    void sub_79580(void* rcx);
    void sub_73150(void* rcx);
    void sub_eec6ec0(void* rcx);
    void sub_5aba6d0(void* rcx);
    void sub_e935740_ptr(void* rcx); // via [0xF9A8C78]
}

// String/data addresses (RIP-relative in original)
inline constexpr uintptr_t data_f5a123a = 0xF5A123A;   // "EditorBlockVolumeHull" (len 0x15)
inline constexpr uintptr_t data_f5d0db9 = 0xF5D0DB9;   // "EditorBlockVolumeWireframe" (len 0x1A)
inline constexpr uintptr_t data_f560b28 = 0xF560B28;   // "EditorSelectionCursor" (len 0x15)
inline constexpr uintptr_t data_f5639df = 0xF5639DF;   // "MatColor" (len 8)
inline constexpr uintptr_t data_f58a8f1 = 0xF58A8F1;   // "CameraDirection" (len 0xD)
inline constexpr uintptr_t data_f5d0aeb = 0xF5D0AEB;   // "FrameTime" (len 9)

inline constexpr uintptr_t data_129f8bd0 = 0x129F8BD0;
inline constexpr uintptr_t data_129f8bc0 = 0x129F8BC0;
inline constexpr uintptr_t data_129f8b28 = 0x129F8B28;
inline constexpr uintptr_t data_129f8b18 = 0x129F8B18;
inline constexpr uintptr_t data_129f8b60 = 0x129F8B60;
inline constexpr uintptr_t data_129f8b50 = 0x129F8B50;
inline constexpr uintptr_t data_129f8b98 = 0x129F8B98;
inline constexpr uintptr_t data_129f8b88 = 0x129F8B88;
inline constexpr uintptr_t data_129ca5e0 = 0x129CA5E0;
inline constexpr uintptr_t data_129ca568 = 0x129CA568;
inline constexpr uintptr_t data_567dba0 = 0x567DBA0;
inline constexpr uintptr_t data_129f8c40 = 0x129F8C40;
inline constexpr uintptr_t data_129f8c30 = 0x129F8C30;
inline constexpr uintptr_t data_129f8c08 = 0x129F8C08;
inline constexpr uintptr_t data_129f8bf8 = 0x129F8BF8;
inline constexpr uintptr_t data_129f8c78 = 0x129F8C78;
inline constexpr uintptr_t data_129f8c68 = 0x129F8C68;
inline constexpr uintptr_t data_129f8b38 = 0x129F8B38;
inline constexpr uintptr_t data_129f8b48 = 0x129F8B48;
inline constexpr uintptr_t data_129f8b70 = 0x129F8B70;
inline constexpr uintptr_t data_129f8ba8 = 0x129F8BA8;
inline constexpr uintptr_t data_129f8bb8 = 0x129F8BB8;
inline constexpr uintptr_t data_129f8c50 = 0x129F8C50;
inline constexpr uintptr_t data_129f8c60 = 0x129F8C60;
inline constexpr uintptr_t data_129f8c18 = 0x129F8C18;
inline constexpr uintptr_t data_129f8c28 = 0x129F8C28;
inline constexpr uintptr_t data_129f8c90 = 0x129F8C90;
inline constexpr uintptr_t data_129f8c80 = 0x129F8C80;
inline constexpr uintptr_t data_129f8be0 = 0x129F8BE0;
inline constexpr uintptr_t data_129f8bf0 = 0x129F8BF0;
inline constexpr uintptr_t data_129f8b30 = 0x129F8B30;
inline constexpr uintptr_t data_f9a8c78 = 0xF9A8C78;

// FNV-1a 64-bit constants (from 0x667d1f8, 0x667d26a, etc.)
inline constexpr uint64_t FNV1A_64_OFFSET_BASIS = 0xCBF29CE484222325ull;
inline constexpr uint64_t FNV1A_64_PRIME = 0x100000001B3ull;

} // namespace native