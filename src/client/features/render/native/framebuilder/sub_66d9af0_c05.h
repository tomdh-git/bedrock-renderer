#pragma once
#include <cstdint>
#include <immintrin.h>

namespace native {

// Forward declarations for callees in the lift set
void sub_e869ff0(void* dst, const void* src);
void sub_66d9710(void* a1, const void* a2);
void sub_66c11b0(void* a1, const void* a2);
void sub_66bf290(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_66c17e0(void* a1);
void sub_67743c0(void* a1, void* a2, void* a3, void* a4, void* a5);
void sub_66cc400(void* a1, const void* a2, void* a3);
void sub_66cba10(void* a1, void* a2);
void sub_66cc660(void* a1);
void sub_66cc7a0(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_66c3840(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_66c1920(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_66ce8d0(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_66c5760(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_66bf150(void* a1);
void sub_66c7680(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_66c98e0(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_66bb7b0(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_66a65b0(void* a1);
void sub_66bd430(void* a1, const void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_e935700(void* a1, size_t a2);
void sub_78ed0();
void sub_9bc830(void* a1);
void sub_b432e0();
void sub_75740();
void sub_75b60();
extern void* qword_F99FFA0; // sub_eea6040
extern void* qword_F9A8C78;

// Chunk state matching the live registers and stack slots at chunk entry 0x66e1117
struct ChunkState_c05 {
    // Preserved registers
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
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

    // Stack frame pointers (rbp-relative)
    void* rbp_7A0;  // builder
    void* rbp_7A8;  // description
    void* rbp_7B0;  // per-frame ctx
    void* rbp_7C0;
    void* rbp_480;  // keys begin
    void* rbp_488;  // keys end
    void* rbp_490;  // keys cap
    void* rbp_4A0;  // slot vector begin
    void* rbp_4A8;  // slot vector end
    void* rbp_6D0;
    void* rbp_6D8;
    void* rbp_6E0;
    void* rbp_6F0;
    void* rbp_7D8;
    __m128 rbp_7E0_870[10]; // xmm6-xmm15 save area at rbp+0x7E0..0x870
    void* rbp_360;
    void* rbp_738;
    void* rbp_718;
    void* rbp_7D0;
    uint8_t rbp_7C8; // flag
    uint8_t rbp_398; // variant selector
    uint8_t rbp_2A8; // variant selector 2

    // Scratch space used within chunk
    uint16_t rbp_4A2;
    uint16_t rbp_4A6;
    uint32_t rbp_410;
    uint8_t  rbp_414;
    __m128   rbp_400;
    __m128   rbp_418;
    __m128   rbp_428;
    __m128   rbp_438;
    __m128   rbp_448;
    __m128   rbp_4D0; // 0x60 bytes from 0x4D0
    uint64_t rbp_500;
    uint64_t rbp_508[2];
    uint64_t rbp_580;
    __m128   rbp_588;
    __m128   rbp_598;
    __m128   rbp_5A8;
    __m128   rbp_5B8; // movlps
    float    rbp_5C0;
    float    rbp_5C4;
    uint8_t  rbp_5C8;
    __m128   rbp_5D0;
    __m128   rbp_5E0;
    uint64_t rbp_5F0;
    uint8_t  rbp_608;
    uint64_t rbp_5F8;
    uint64_t rbp_388;
    __m128   rbp_360_val;
    __m128   rbp_370_val;
    uint64_t rbp_368;
    uint64_t rbp_3C8;
    uint64_t rbp_3D0;
    uint64_t rbp_3D8;
    uint64_t rbp_3E0;
    uint64_t rbp_3E8;
    uint64_t rbp_3F0;
    uint64_t rbp_3F8;
    double   rbp_708;
    float    rbp_710;
    uint64_t rbp_768;
    uint64_t rbp_770;
    void*    rbp_778;
    uint64_t rbp_298;
    uint64_t rbp_2A0;
    uint64_t rbp_390;
    uint64_t rbp_6C0;
    uint64_t rbp_750;
    uint64_t rbp_760;
    uint64_t rbp_7B8;
    uint64_t rbp_460;
    uint64_t rbp_470;
    uint64_t rbp_6E8;
    uint64_t rbp_6F8;
    uint64_t rbp_6D0_ptr;
    uint64_t rbp_6E0_ptr;
    uint64_t rbp_110_ptr;
    uint64_t rbp_120_ptr;
    uint64_t rbp_480_ptr;
    uint64_t rbp_490_ptr;
    uint64_t rbp_6C8;
    uint8_t  rbp_150;
    uint8_t  rbp_5A0;
    uint8_t  rbp_640;
    uint8_t  rbp_638;
    uint8_t  rbp_14C_val;
    float    rbp_76C;
    float    rbp_774;
    uint64_t rbp_628;
    uint64_t rbp_630;
    uint64_t rbp_228_98;
    __m128   rbp_228_88;
    uint64_t rbp_4D0_188;
    __m128   rbp_4D0_178;
    __m128   rbp_608_val;
    __m128   rbp_618;
    uint64_t rbp_628_2;
    uint8_t  rbp_640_2;
    uint64_t rbp_630_2;
    uint64_t rbp_638_2;
    __m128   rbp_4D0_160;
    __m128   rbp_4D0_158;
    uint64_t rbp_4D0_150;
    __m128   rbp_4D0_140;
    __m128   rbp_4D0_170;
    __m128   rbp_4D0_180;
    uint64_t rbp_3C8_count;
    uint64_t rbp_3D0_count;
    uint64_t rbp_110;
    uint64_t rbp_120;
    uint64_t rbp_370;
    uint64_t rbp_368_loop;
    uint64_t rbp_460_loop;
    uint64_t rbp_470_loop;
    uint64_t rbp_6E8_loop;
    uint64_t rbp_6F8_loop;
    uint64_t rbp_6D0_loop;
    uint64_t rbp_6E0_loop;
    uint64_t rbp_798;
    uint64_t rbp_790;
    uint64_t rbp_788;
    uint64_t rbp_780;
    uint64_t rbp_7B8_2;
    uint64_t r14_loop;
};

static_assert(sizeof(ChunkState_c05) > 0, "layout");

void step_c05(ChunkState_c05& s);

} // namespace native
