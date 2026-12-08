#pragma once
#include <cstddef>
#include <cstdint>
// layout constants
static_assert(sizeof(void*) == 8, "x64");
namespace native {

struct ChunkState_c00 {
    // Arguments (x64 ABI: rcx, rdx, r8, r9 + 10 stack args a5..a14)
    void* a1;   // rcx, saved at [rbp+0x1348]
    void* a2;   // rdx, saved in rbx
    void* a3;   // r8,  saved at [rbp+0x1210]
    void* a4;   // r9,  saved in r12
    void* a5;   // [rbp+0x1470]
    void* a6;   // [rbp+0x1478], saved in rsi
    void* a7;   // [rbp+0x1480], saved in rdi
    void* a8;   // [rbp+0x1488]
    void* a9;   // [rbp+0x1490]
    void* a10;  // [rbp+0x1498]
    void* a11;  // [rbp+0x14A0]
    void* a12;  // [rbp+0x14A8]
    void* a13;  // [rbp+0x14B0]
    void* a14;  // [rbp+0x14B8]

    // Live GPR registers across block boundaries
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // Partial register aliases (32-bit)
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    // XMM registers (16 bytes each, XMM6-XMM15 saved in frame at rbp+0x1360..0x13F0)
    alignas(16) uint8_t xmm6[16];
    alignas(16) uint8_t xmm7[16];
    alignas(16) uint8_t xmm8[16];
    alignas(16) uint8_t xmm9[16];
    alignas(16) uint8_t xmm10[16];
    alignas(16) uint8_t xmm11[16];
    alignas(16) uint8_t xmm12[16];
    alignas(16) uint8_t xmm13[16];
    alignas(16) uint8_t xmm14[16];
    alignas(16) uint8_t xmm15[16];

    // Frame pointer (rbp)
    uint8_t* frame;
};

// Forward declarations of lifted callees used in this chunk
void sub_567C8B0(void*, void*);
void sub_e86b370(void*, uint64_t);
void sub_c4bba0(void*, uint64_t, uint64_t, void*);
void sub_5679db0(void*, void*, void*);
void sub_56b8630(void*);
void sub_e869ff0(void*, void*);
void sub_bc34be0(void*, void*, void*, void*);
void sub_568ad40(void*, void*);
void sub_bc35ed0(void*, void*, void*);
void sub_bb8dbd0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
void sub_e935700(uint64_t, uint64_t);
void sub_6760450(void*, void*);

static_assert(offsetof(ChunkState_c00, rax) == 112, "ChunkState_c00 rax offset");

static void step_c00(ChunkState_c00& s);

} // namespace native
