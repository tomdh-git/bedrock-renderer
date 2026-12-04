#pragma once
#include <cstdint>
#include <emmintrin.h>
namespace native {
struct Sub66742f0_Chunk12_State {
    uint64_t rbx, rbp, rsi, rdi, r12, r13, r14, r15;
    uint64_t rax, rcx, rdx, r8, r9, r10, r11;
    // xmm6..xmm15 stored at [rbp+0x490..0x520]; frame base pointer
    uint8_t* frame_base;
    void* a1_context;
    void* a2_argstruct;
};
static_assert(sizeof(Sub66742f0_Chunk12_State) >= 8, "chunk12 state");
inline uint8_t* frame_at(Sub66742f0_Chunk12_State& st, uint64_t off) { return st.frame_base + off; }
constexpr uint64_t FRAME_TOTAL_SIZE = 0x638;
static_assert(FRAME_TOTAL_SIZE >= 0x530, "frame size");

// Boundary callees used in chunk 12 (0x667d2c4..0x667e281), all from native_boundary.tsv.
namespace boundary {
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_79580(void* rcx);
    void sub_73150(void* rcx);
    void sub_5668ac0(void* rcx, void* rdx, void* r8);
    void sub_567db00(void* rcx);
    void sub_e935740(void* rcx);
}

// Data addresses referenced in chunk 12 (RIP-relative in the original).
inline constexpr uintptr_t data_129f8b30 = 0x129F8B30;
inline constexpr uintptr_t data_129f8b38 = 0x129F8B38;
inline constexpr uintptr_t data_129f8b40 = 0x129F8B40;
inline constexpr uintptr_t data_129f8b48 = 0x129F8B48;
inline constexpr uintptr_t data_129f8b68 = 0x129F8B68;
inline constexpr uintptr_t data_129f8b70 = 0x129F8B70;
inline constexpr uintptr_t data_129f8b78 = 0x129F8B78;
inline constexpr uintptr_t data_129f8b80 = 0x129F8B80;
inline constexpr uintptr_t data_129f8ba0 = 0x129F8BA0;
inline constexpr uintptr_t data_129f8ba8 = 0x129F8BA8;
inline constexpr uintptr_t data_129f8bb0 = 0x129F8BB0;
inline constexpr uintptr_t data_129f8bb8 = 0x129F8BB8;
inline constexpr uintptr_t data_129f8c10 = 0x129F8C10;
inline constexpr uintptr_t data_129f8c18 = 0x129F8C18;
inline constexpr uintptr_t data_129f8c20 = 0x129F8C20;
inline constexpr uintptr_t data_129f8c28 = 0x129F8C28;
inline constexpr uintptr_t data_129f8c48 = 0x129F8C48;
inline constexpr uintptr_t data_129f8c50 = 0x129F8C50;
inline constexpr uintptr_t data_129f8c58 = 0x129F8C58;
inline constexpr uintptr_t data_129f8c60 = 0x129F8C60;
inline constexpr uintptr_t data_129f8be0 = 0x129F8BE0;
inline constexpr uintptr_t data_129f8bd8 = 0x129F8BD8;
inline constexpr uintptr_t data_129f8be8 = 0x129F8BE8;
inline constexpr uintptr_t data_129f8bf0 = 0x129F8BF0;
inline constexpr uintptr_t data_129f8c98 = 0x129F8C98;
inline constexpr uintptr_t data_129f8ca0 = 0x129F8CA0;
inline constexpr uintptr_t data_129f8ca8 = 0x129F8CA8;
inline constexpr uintptr_t data_129f8cb0 = 0x129F8CB0;

inline constexpr uintptr_t data_f58a8f1 = 0xF58A8F1; // "CameraDirection"
inline constexpr uintptr_t data_f5639df = 0xF5639DF; // "MatColor"
inline constexpr uintptr_t data_f5d0aeb = 0xF5D0AEB; // "FrameTime"
inline constexpr uintptr_t data_f5d0db9 = 0xF5D0DB9; // "EditorBlockVolumeWireframe"
inline constexpr uintptr_t data_129f8c80 = 0x129F8C80;
inline constexpr uintptr_t data_129f8c90 = 0x129F8C90;
inline constexpr uintptr_t data_129ca5e0 = 0x129CA5E0;
inline constexpr uintptr_t data_129ca568 = 0x129CA568;
inline constexpr uintptr_t data_567dba0 = 0x567DBA0;

inline constexpr uint64_t FNV1A_64_OFFSET_BASIS = 0xCBF29CE484222325ull;
inline constexpr uint64_t FNV1A_64_PRIME = 0x100000001B3ull;
} // namespace native