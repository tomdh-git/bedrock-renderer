// LIFT 0xbb6b350 size 0x512a 1.26.62.01 sub_bb6b350_chunk_c02
// CHUNK 0xbb6e31c..0xbb6fb16

#include "sub_bb6b350_chunk_c02.h"

#include <emmintrin.h>
#include <cstdint>

// Function pointer types for call [0xF99FFA0] guard replacement.
// We call the value in RAX directly, never read 0xF99FFA0.
typedef void* (*chunk_alloc_v1_fn)(void* rcx, uint32_t size);   // vtable[1] alloc, returns ptr
typedef void* (*chunk_alloc_ptr_fn)(void* rcx, void* rdx);     // vtable[1] alloc with ptr arg
typedef void* (*chunk_alloc_v4_fn)(void* rcx, uint8_t flag);   // vtable[4] alloc
typedef void  (*chunk_release_fn)(void* rcx);                  // vtable[0]/[8] release

static void ChunkC02_RestoreXMM6_15(Sub_bb6b350_ChunkC02_State* state) {
    // 0xbb6e31c..0xbb6e362
    state->xmm6  = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM6_Save);
    state->xmm7  = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM7_Save);
    state->xmm8  = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM8_Save);
    state->xmm9  = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM9_Save);
    state->xmm10 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM10_Save);
    state->xmm11 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM11_Save);
    state->xmm12 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM12_Save);
    state->xmm13 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM13_Save);
    state->xmm14 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM14_Save);
    state->xmm15 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM15_Save);
}

static void ChunkC02_ProcessPhase1(Sub_bb6b350_ChunkC02_State* state) {
    // 0xbb6e37e..0xbb6e496
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0) = state->xmm7;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x50) = 1;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x48) = state->r12;

    uint64_t rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_358);
    uint16_t dx = *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_362);
    uint64_t rcx = static_cast<uint64_t>(dx);
    rcx <<= 4;
    uint64_t r8 = rax;
    uint64_t r9_end = 0;

    if (dx != 0) {
        uint64_t r9 = *reinterpret_cast<uint64_t*>(sub_bb6b350_chunk_c02_layout::Off_12DEA);
        r8 = 0;
        do {
            uint64_t r10 = *reinterpret_cast<uint64_t*>(rax + r8);
            if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) {
                r8 += rax;
                goto loc_bb6e3dc;
            }
            r8 += 0x10;
        } while (rcx != r8);
        dx = 1;
        goto loc_bb6e422;
    }
loc_bb6e3dc:
    r9_end = rax + rcx;
    if (r8 < r9_end) {
        r8 -= rax;
        r8 >>= 4;
        *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8) = static_cast<uint16_t>(r8);
        *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BCA) = 1;
        uint64_t rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8;
        uint64_t r8_arg = state->rbp - 0x50;
        uint64_t rcx_arg = state->r14;
        sub_5679db0(reinterpret_cast<void*>(rcx_arg), reinterpret_cast<void*>(rdx_arg), reinterpret_cast<void*>(r8_arg));  // 0xbb6e409
    }
loc_bb6e422:
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0) = state->xmm6;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x50) = 1;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x48) = state->r12;
    r8 = rax;

    if (dx != 0) {
        uint64_t rdx = *reinterpret_cast<uint64_t*>(sub_bb6b350_chunk_c02_layout::Off_12DEB50);
        uint64_t r9 = rcx;
        r8 = rax;
        do {
            uint64_t r10 = *reinterpret_cast<uint64_t*>(r8);
            if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == rdx) {
                goto loc_bb6e465;
            }
            r8 += 0x10;
            r9 -= 0x10;
        } while (r9 != 0);
        goto loc_bb6e497;
    }
loc_bb6e465:
    rcx += rax;
    if (r8 < rcx) {
        r8 -= rax;
        r8 >>= 4;
        *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8) = static_cast<uint16_t>(r8);
        *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BCA) = 1;
        uint64_t rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8;
        uint64_t r8_arg = state->rbp - 0x50;
        uint64_t rcx_arg = state->r14;
        sub_5679db0(reinterpret_cast<void*>(rcx_arg), reinterpret_cast<void*>(rdx_arg), reinterpret_cast<void*>(r8_arg));  // 0xbb6e491
    }
loc_bb6e497:
    uint64_t rsi = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_RSI_Saved);
    uint64_t rax_saved = *reinterpret_cast<uint64_t*>(rsi);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8) = rax_saved;

    __m128 xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BD0) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(rsi + 0x10);
    if (rax != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    uint64_t rcx_shared = *reinterpret_cast<uint64_t*>(rsi + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BD0) = rcx_shared;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BD8) = rax;

    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BE0) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BF0) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BF8) = 1;

    uint64_t rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_C00;
    uint64_t rsi_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11F8);
    rax = *reinterpret_cast<uint64_t*>(rsi_local + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C00) = rax;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C08) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C18) = 0;

    uint64_t rdx_val = *reinterpret_cast<uint64_t*>(rsi_local + 0x18);
    rdx_val -= *reinterpret_cast<uint64_t*>(rsi_local + 0x10);
    rdx_val = rdx_val >> 3;
    uint64_t rax_mul = 0xCCCCCCCCCCCCCCCDULL;
    rdx_val = rdx_val * rax_mul;

    uint64_t r8_arg = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E68);
    uint64_t r9_arg = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E70);
    sub_56b8630(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(r8_arg), reinterpret_cast<void*>(r9_arg));  // 0xbb6e53e
}

static void ChunkC02_ProcessPhase2(Sub_bb6b350_ChunkC02_State* state) {
    // 0xbb6e544..0xbb6e61d
    uint64_t rsi = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11F8);
    uint64_t rax = *reinterpret_cast<uint64_t*>(rsi + 0x28);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C20) = rax;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C38) = 0xFF;

    uint8_t al = *reinterpret_cast<uint8_t*>(rsi + 0x40);
    if (al <= 3) {
        if (al == 0) {
            // 0xbb6e574..0xbb6e585
            uint64_t rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1068);
            rcx = *reinterpret_cast<uint64_t*>(rcx);
            *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C28) = rcx;
        } else if (al == 1) {
            // 0xbb6e587..0xbb6e59b
            uint64_t rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1068);
            __m128 xmm0 = *reinterpret_cast<__m128*>(rcx);
            uint64_t rcx_dest = state->rbp + sub_bb6b350_chunk_c02_layout::Off_C28;
            *reinterpret_cast<__m128*>(rcx_dest) = xmm0;
        } else if (al == 2) {
            // 0xbb6e59d..0xbb6e5de
            __m128 xmm0 = _mm_setzero_ps();
            uint64_t rcx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_C28;
            *reinterpret_cast<__m128*>(rcx) = xmm0;

            uint64_t rdx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11F8);
            rcx = *reinterpret_cast<uint64_t*>(rdx + 0x38);
            if (rcx != 0) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
            }
            rdx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1068);
            rdx = *reinterpret_cast<uint64_t*>(rdx);
            *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C28) = rdx;
            *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C30) = rcx;
        }
        *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C38) = al;
    }
}

static void ChunkC02_ProcessPhase3(Sub_bb6b350_ChunkC02_State* state) {
    // 0xbb6e5e4..0xbb6e7a8
    uint8_t al;
    uint64_t rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3E0);
    uint64_t rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C50) = rax;
    __m128 xmm0 = *reinterpret_cast<__m128*>(rcx);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C40) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_320);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C58) = rax;

    uint64_t rcx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_C60;
    uint64_t rdx_arg = state->r14;
    sub_e869ff0(reinterpret_cast<void*>(rcx_arg), reinterpret_cast<void*>(rdx_arg));  // 0xbb6e618

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3A0);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_CD8) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3A0) = 0;

    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E80);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_CE0) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E90);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_CF0) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EA0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D00) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EB0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D10) = xmm0;

    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D20) = state->xmm10;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D30) = state->xmm11;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D40) = state->xmm12;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D50) = state->xmm13;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1098);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D60) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D68) = rax;

    uint32_t eax = *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10AC);
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D70) = eax;

    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D74) = state->xmm14;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D84) = state->xmm15;

    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EC0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D94) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_ED0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DA4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EE0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DB4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EF0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DC4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F00);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DD4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F10);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DE4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BB0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DF4) = xmm0;

    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E04) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E08) = 0xF;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E0C) = 0;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E10) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E12) = 2;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E14) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E18) = 0;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E1C) = xmm0;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E28) = xmm0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E38) = 8;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E3C) = 0;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E44) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E48) = 8;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E4C) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E52) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E5A) = 0xFF;

    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11F8);
    al = *reinterpret_cast<uint8_t*>(rcx + 0xCD0);
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E5C) = al;
    al = *reinterpret_cast<uint8_t*>(rcx + 0x8C8);
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E5D) = al;
    al = *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11D0);
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E5E) = al;

    uint8_t flag = *reinterpret_cast<uint8_t*>(rcx + 0x301);
    uint64_t rdx_val = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1208);
    uint64_t r8_val = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1210);

    float val;
    if (flag == 0) {
        val = *reinterpret_cast<float*>(sub_bb6b350_chunk_c02_layout::Off_EEC8060);
    } else {
        val = *reinterpret_cast<float*>(sub_bb6b350_chunk_c02_layout::Off_EEE7C00);
    }

    uint64_t rcx_ptr = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1200);
    *reinterpret_cast<float*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E60) = val;

    state->r14 = *reinterpret_cast<uint64_t*>(sub_bb6b350_chunk_c02_layout::Off_12DEB20);
    state->di = *reinterpret_cast<uint16_t*>(sub_bb6b350_chunk_c02_layout::Off_128C1A58);

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1028);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1048) = rax;

    rax = *reinterpret_cast<uint64_t*>(sub_bb6b350_chunk_c02_layout::Off_12DEB10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1040) = rax;

    rax = *reinterpret_cast<uint64_t*>(r8_val + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1038) = rax;

    rax = *reinterpret_cast<uint64_t*>(sub_bb6b350_chunk_c02_layout::Off_12DEB00);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1030) = rax;

    rax = *reinterpret_cast<uint64_t*>(rdx_val + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10A0) = rax;

    rax = *reinterpret_cast<uint64_t*>(sub_bb6b350_chunk_c02_layout::Off_12DEAF0);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1028) = rax;

    rax = *reinterpret_cast<uint64_t*>(rcx_ptr + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1020) = rax;

    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1080) = xmm0;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070) = xmm0;
}

static void ChunkC02_AllocateAndSetup(Sub_bb6b350_ChunkC02_State* state) {
    // 0xbb6e88e..0xbb6fb16 - all locals declared up front to avoid C2362
    uint64_t rcx, rax, rdx, r8, r9;
    uint64_t rsi, rsi2;
    uint64_t rbx;
    uint64_t rdx_arg, rdx_call3, rdx4;
    uint64_t r8_arg;
    uint64_t r10, r14, r14_local, rdi, rsi_local;
    uint64_t rcx_local, rdx_val, r8_val;
    uint8_t dl;
    uint32_t ecx32, edx32, r8d32, r9d32;
    uint64_t r15_local;
    uint32_t esi32, edi32;
    __m128 xmm0, xmm1, xmm2;
    uint32_t eax32;

    // 0xbb6e88e
    rcx = *reinterpret_cast<uint64_t*>(sub_bb6b350_chunk_c02_layout::Off_1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    edx32 = 0x20;

    // 0xbb6e8a1: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[1] of data_1233E1A8)
    {
        chunk_alloc_v1_fn fn = reinterpret_cast<chunk_alloc_v1_fn>(rax);
        rsi = reinterpret_cast<uint64_t>(fn(reinterpret_cast<void*>(rcx), edx32));
    }

    if (rsi == 0) {
        goto error_bb6f756;
    }

loc_bb6e8b4:
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070) = rsi;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1080) = 0x17;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1088) = 0x1F;
    *reinterpret_cast<__m128*>(rsi) = state->xmm8;
    *reinterpret_cast<uint64_t*>(rsi + 0xF) = 0x6573616850676E69ULL;
    *reinterpret_cast<uint8_t*>(rsi + 0x17) = 0;

    rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_FB8;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FC0) = xmm0;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FB0) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FD0) = 0xF;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FD8) = 0;

    r9 = sub_bb6b350_chunk_c02_layout::Off_F5B3C06;
    edx32 = 0x12;
    sub_9d6d0(reinterpret_cast<void*>(rcx_local), edx32, r9);  // 0xbb6e921

    rax = 0xE89E70E07041FE97ULL;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FB0) = rax;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1080);
    if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1088) < 0x10) {
        rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070;
    } else {
        rcx_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070);
    }
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FE0) = rcx_local;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FE8) = rax;

    rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_F20;
    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_FE0;
    sub_568ad40(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_arg));  // 0xbb6e973

    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F20);
    xmm1 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F30);
    *reinterpret_cast<__m128*>(state->rbp - 0x40) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp - 0x50) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F30) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F38) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F20) = 0;

    rsi_local = state->rbp - 0x30;
    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8;
    rcx_local = rsi_local;
    sub_bc2be20(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_arg));  // 0xbb6e9ba

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8) = 0;

    rcx = *reinterpret_cast<uint64_t*>(sub_bb6b350_chunk_c02_layout::Off_1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    edx32 = 0x130;

    // 0xbb6e9de: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[1] of data_1233E1A8)
    {
        chunk_alloc_v1_fn fn2 = reinterpret_cast<chunk_alloc_v1_fn>(rax);
        rsi2 = reinterpret_cast<uint64_t>(fn2(reinterpret_cast<void*>(rcx), edx32));
    }

    if (rsi2 == 0) {
        goto error_bb6f766;
    }

loc_bb6e9f1:
    rbx = rsi2;
    rax = sub_bb6b350_chunk_c02_layout::Off_F43FA40;
    *reinterpret_cast<uint64_t*>(rbx) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E80);
    *reinterpret_cast<__m128*>(rbx + 8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E90);
    *reinterpret_cast<__m128*>(rbx + 0x18) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EA0);
    *reinterpret_cast<__m128*>(rbx + 0x28) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EB0);
    *reinterpret_cast<__m128*>(rbx + 0x38) = xmm0;
    *reinterpret_cast<__m128*>(rbx + 0x48) = state->xmm10;
    *reinterpret_cast<__m128*>(rbx + 0x58) = state->xmm11;
    *reinterpret_cast<__m128*>(rbx + 0x68) = state->xmm12;
    *reinterpret_cast<__m128*>(rbx + 0x78) = state->xmm13;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1098);
    *reinterpret_cast<uint64_t*>(rbx + 0x88) = rax;
    *reinterpret_cast<uint64_t*>(rbx + 0x90) = rax;
    eax32 = *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10AC);
    *reinterpret_cast<uint32_t*>(rbx + 0x98) = eax32;
    *reinterpret_cast<__m128*>(rbx + 0x9C) = state->xmm14;
    *reinterpret_cast<__m128*>(rbx + 0xAC) = state->xmm15;

    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EC0);
    *reinterpret_cast<__m128*>(rbx + 0xBC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_ED0);
    *reinterpret_cast<__m128*>(rbx + 0xCC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EE0);
    *reinterpret_cast<__m128*>(rbx + 0xDC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EF0);
    *reinterpret_cast<__m128*>(rbx + 0xEC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F00);
    *reinterpret_cast<__m128*>(rbx + 0xFC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F10);
    *reinterpret_cast<__m128*>(rbx + 0x10C) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BB0);
    *reinterpret_cast<__m128*>(rbx + 0x11C) = xmm0;

    if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8) != 0) {
        goto loc_bb6f6e0;
    }

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8) = rbx;

    rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF0;
    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070;
    sub_76a8a0(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_arg));  // 0xbb6eaf1

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF0);
    rdx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF8);
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1010);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1010) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF8) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FA0) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F80) = rdx;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F78) = rax;

    r10 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1218);
    r8 = r10 + 0x30;
    r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B58) = r9;
    xmm0 = *reinterpret_cast<__m128*>(r8);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B48) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1060);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B60) = xmm0;
    r8 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B70) = r8;

    xmm0 = *reinterpret_cast<__m128*>(r10);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B78) = xmm0;
    r8 = *reinterpret_cast<uint64_t*>(r10 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B88) = r8;

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F90) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F98) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F80) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1248);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9A8) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_998) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_988) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1240);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9D8) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9C8) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9B8) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1238);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A08) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9F8) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9E8) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1230);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A38) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A28) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A18) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1228);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A68) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A58) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A48) = xmm0;

    r9 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3E8);
    r8 = *reinterpret_cast<uint64_t*>(r9 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A88) = r8;
    xmm0 = *reinterpret_cast<__m128*>(r9);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A78) = xmm0;

    r9 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1220);
    r8 = *reinterpret_cast<uint64_t*>(r9 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AA0) = r8;
    xmm0 = *reinterpret_cast<__m128*>(r9);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A90) = xmm0;

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AA8) = state->r14;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AB0) = state->di;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AB4) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AB8) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1048);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AC0) = r8;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_ACA) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1040);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AD0) = r8;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AD8) = state->di;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_ADC) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AE0) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1038);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AE8) = r8;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AF2) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1030);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AF8) = r8;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B00) = state->di;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B04) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B08) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10A0);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B10) = r8;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B1A) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1028);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B20) = r8;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B28) = state->di;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B2C) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B30) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1020);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B38) = r8;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B42) = 0;

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_980) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_960) = rdx;
    rdx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1000);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F88) = rdx;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1000);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_968) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_978) = rcx;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1008) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_958) = rax;

    xmm0 = *reinterpret_cast<__m128*>(state->rbp - 0x50);
    xmm1 = *reinterpret_cast<__m128*>(state->rbp - 0x40);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_400) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0) = xmm0;

    *reinterpret_cast<uint64_t*>(state->rbp - 0x40) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x38) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp - 0x50) = 0;

    rbx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_410;
    rcx_local = rbx;
    rdx_arg = state->rsi;
    sub_bc2be20(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_arg));  // 0xbb6ee17

    // 0xbb6ee24..0xbb6f118
    rdi = state->rbp + sub_bb6b350_chunk_c02_layout::Off_B60;
    rsi_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_6B0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6E8) = 0;

    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8);
    if (rcx == 0) {
        goto loc_bb6ee98;
    }

    r14_local = state->rbp + 0x270;
    if (rcx == r14_local) {
        // 0xbb6ee57..0xbb6ee8d
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx_call3 = rsi_local;
        // 0xbb6ee61: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[1])
        {
            chunk_alloc_ptr_fn fn3 = reinterpret_cast<chunk_alloc_ptr_fn>(rax);
            rsi2 = reinterpret_cast<uint64_t>(fn3(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_call3)));
            *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6E8) = rsi2;
        }

        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8);
        if (rcx == 0) {
            goto loc_bb6ee98;
        }
        if (rcx != r14_local) {
            dl = 1;
            rax = *reinterpret_cast<uint64_t*>(rcx);
            rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
            // 0xbb6ee87: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[4])
            {
                chunk_alloc_v4_fn fn4 = reinterpret_cast<chunk_alloc_v4_fn>(rax);
                rdx4 = (rdx_call3 & 0xFFFFFFFFFFFFFF00ULL) | static_cast<uint64_t>(dl);
                reinterpret_cast<uint64_t>(fn4(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx4)));
            }
        }
        *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8) = 0;
    } else {
        *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6E8) = rcx;
    }

loc_bb6ee98:
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_718) = 0;
    xmm0 = *reinterpret_cast<__m128*>(state->r13 - 0x28);
    xmm1 = *reinterpret_cast<__m128*>(state->r13 - 0x18);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8) = xmm0;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_708) = xmm1;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_970) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_978) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_960) = 0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_958);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F0) = rax;

    xmm0 = *reinterpret_cast<__m128*>(state->r13);
    xmm1 = *reinterpret_cast<__m128*>(state->r13 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(state->r13 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_740) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_730) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_720) = xmm0;

    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x1B8);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x1A8);
    xmm2 = *reinterpret_cast<__m128*>(state->r15 - 0x198);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_770) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_760) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_750) = xmm0;

    xmm0 = *reinterpret_cast<__m128*>(state->r13 + 0x60);
    xmm1 = *reinterpret_cast<__m128*>(state->r13 + 0x70);
    xmm2 = *reinterpret_cast<__m128*>(state->r13 + 0x80);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7A0) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_790) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_780) = xmm0;

    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x158);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x148);
    xmm2 = *reinterpret_cast<__m128*>(state->r15 - 0x138);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7D0) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7C0) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7B0) = xmm0;

    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x128);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x118);
    xmm2 = *reinterpret_cast<__m128*>(state->r15 - 0x108);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_800) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7F0) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7E0) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0xE8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_820) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0xF8);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_810) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0xD0);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_838) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0xE0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_828) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0xA8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_860) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0xC8);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0xB8);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_850) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_840) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0x80);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_888) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0xA0);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x90);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_878) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_868) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0x58);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8B0) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x78);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x68);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8A0) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_890) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0x30);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8D8) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x50);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x40);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8C8) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8B8) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0x18);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8F0) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x28);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8E0) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_908) = rax;
    xmm0 = *reinterpret_cast<__m128*>(rdi);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8F8) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(rdi + 0x28);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_920) = rax;
    xmm0 = *reinterpret_cast<__m128*>(rdi + 0x18);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_910) = xmm0;

    // 0xbb6f0cf
    rcx = *reinterpret_cast<uint64_t*>(sub_bb6b350_chunk_c02_layout::Off_1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    edx32 = 0x348;

    // 0xbb6f0dd: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[1] of data_1233E1A8)
    {
        chunk_alloc_v1_fn fn5 = reinterpret_cast<chunk_alloc_v1_fn>(rax);
        r14 = reinterpret_cast<uint64_t>(fn5(reinterpret_cast<void*>(rcx), edx32));
    }

    if (r14 == 0) {
        goto error_bb6f776;
    }

loc_bb6f0f5:
    rax = 0x100000001ULL;
    *reinterpret_cast<uint64_t*>(r14 + 8) = rax;
    rax = sub_bb6b350_chunk_c02_layout::Off_F0E9ED0;
    *reinterpret_cast<uint64_t*>(r14) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1098) = r14;
    r14 = r14 + 0x10;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_400);
    if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_408) < 0x10) {
        // r12 stays as already loaded
    } else {
        state->r12 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0);
    }

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F50) = state->r12;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F58) = rax;

    r8_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_F50;
    rcx = r14;
    rdx = state->rsi;
    r9 = rbx;
    sub_bc2c040(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8_arg), reinterpret_cast<void*>(r9));  // 0xbb6f14e

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1050) = r14;
    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1098);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1058) = rax;

    rdi = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    rdx = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    if (rdx != *reinterpret_cast<uint64_t*>(rdi + 0x18)) {
        *reinterpret_cast<uint64_t*>(rdx) = r14;
        *reinterpret_cast<uint64_t*>(rdx + 8) = rax;
        *reinterpret_cast<uint64_t*>(rdi + 0x10) += 0x10;
    }

loc_bb6f198:
    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_910;
    *reinterpret_cast<uint8_t*>(rdi + 0x60) = 1;
    rax = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);
    *reinterpret_cast<uint64_t*>(rdi + 0x58) = rax;

    rcx = rdi;
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f1b2

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_8F8;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f1c6

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_8E0;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f1da

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_8B8;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f1ee

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_890;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f202

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_868;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f20f

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_840;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f223

    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f22a

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_838) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_828;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f247
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_820) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_810;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f25d
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_808) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_7E0;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f27a
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7D8) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_7B0;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f297
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7A8) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_780;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f2b4
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_778) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_750;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f2d1
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_748) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_720;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f2ee
    }

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    rbx = *reinterpret_cast<uint64_t*>(rax + 0x58);
    rax = rbx + 8;
    if (rax != state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F0) {
        rsi_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_708);
        if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_710) < 0x10) {
            r9 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8);
        } else {
            r9 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8);
        }

        rdi = rbx + 0x10;
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x28);
        if (rsi_local > rax) {
            rcx = rdi;
            rdx = rsi_local;
            sub_9d6d0(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), r9);  // 0xbb6f3a3
        } else {
            if (*reinterpret_cast<uint64_t*>(rbx + 0x28) < 0x10) {
                rdi = *reinterpret_cast<uint64_t*>(rbx + 0x10);
            }
        }

        *reinterpret_cast<uint64_t*>(rbx + 0x20) = rsi_local;
        rcx = rdi;
        rdx = r9;
        r8 = rsi_local;
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));  // 0xbb6f3c2
        *reinterpret_cast<uint8_t*>(rdi + rsi_local) = 0;
    }

loc_bb6f3cb:
    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F0);
    *reinterpret_cast<uint64_t*>(rbx + 8) = rax;
    *reinterpret_cast<uint64_t*>(rbx + 0x30) = 0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    *reinterpret_cast<uint64_t*>(rax + 0x58) = 0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_710);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbb6f42d
    }

    // 0xbb6f432..0xbb6f502
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_708) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_710) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8) = 0;

    rcx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0;
    sub_bc2bca0(reinterpret_cast<void*>(rcx));  // 0xbb6f456

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_978);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_960);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbb6f49b
    }

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_970) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_978) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_960) = 0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F98);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F80);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbb6f4fd
    }

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1010);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbb6f542
    }

    rcx = state->rbp - 0x50;
    sub_bc2bca0(reinterpret_cast<void*>(rcx));  // 0xbb6f54b

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F38);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F20);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbb6f590
    }

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FD0);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FB8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbb6f5d5
    }

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1088);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbb6f61a
    }

    // 0xbb6f61f..0xbb6f6cb
    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C38) == 3) {
        rsi_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C30);
        if (rsi_local != 0) {
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_local + 8));
            if (*reinterpret_cast<volatile long*>(rsi_local + 8) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rsi_local);
                rax = *reinterpret_cast<uint64_t*>(rax);
                rcx = rsi_local;
                {
                    chunk_release_fn fn6 = reinterpret_cast<chunk_release_fn>(rax);
                    fn6(reinterpret_cast<void*>(rcx));  // 0xbb6f643
                }
                _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_local + 0xC));
                if (*reinterpret_cast<volatile long*>(rsi_local + 0xC) == 0) {
                    rax = *reinterpret_cast<uint64_t*>(rsi_local);
                    rax = *reinterpret_cast<uint64_t*>(rax + 8);
                    rcx = rsi_local;
                    {
                        chunk_release_fn fn7 = reinterpret_cast<chunk_release_fn>(rax);
                        fn7(reinterpret_cast<void*>(rcx));  // 0xbb6f659
                    }
                }
            }
        }
    }

    rdi = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C08);
    if (rdi != 0) {
        rbx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C10);

        while (rdi != rbx) {
            if (*reinterpret_cast<uint8_t*>(rdi + 0x18) == 2) {
                rsi_local = *reinterpret_cast<uint64_t*>(rdi + 8);
                if (rsi_local != 0) {
                    _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_local + 8));
                    if (*reinterpret_cast<volatile long*>(rsi_local + 8) == 0) {
                        rax = *reinterpret_cast<uint64_t*>(rsi_local);
                        rax = *reinterpret_cast<uint64_t*>(rax);
                        rcx = rsi_local;
                        {
                            chunk_release_fn fn8 = reinterpret_cast<chunk_release_fn>(rax);
                            fn8(reinterpret_cast<void*>(rcx));  // 0xbb6f6a7
                        }
                        _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_local + 0xC));
                        if (*reinterpret_cast<volatile long*>(rsi_local + 0xC) == 0) {
                            rax = *reinterpret_cast<uint64_t*>(rsi_local);
                            rax = *reinterpret_cast<uint64_t*>(rax + 8);
                            rcx = rsi_local;
                            {
                                chunk_release_fn fn9 = reinterpret_cast<chunk_release_fn>(rax);
                                fn9(reinterpret_cast<void*>(rcx));  // 0xbb6f6bd
                            }
                        }
                    }
                }
            }
            rdi += 0x28;
        }
    }

    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->r15) = xmm0;
    *reinterpret_cast<uint64_t*>(state->r15 + 0x10) = 0;

    rcx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8;
    sub_bb6bbac(reinterpret_cast<void*>(rcx));  // 0xbb6f6db - jump to chunk c01
    return;

loc_bb6f6e0:
    sub_78ed0();  // 0xbb6f6e5

    sub_9bc830(0x40);  // 0xbb6f6eb
    sub_bb6b6be();   // 0xbb6f6f1

    sub_9bc830(0x20);  // 0xbb6f6fb
    sub_bb6bfb6();   // 0xbb6f701

    sub_9bc830(0x130);  // 0xbb6f70b
    sub_bb6c0f8();   // 0xbb6f711

    sub_9bc830(0x348);  // 0xbb6f71b
    sub_bb6c58d();   // 0xbb6f721

    sub_9bc830(0x20);  // 0xbb6f72b
    sub_bb6d255();   // 0xbb6f731

    sub_9bc830(0x130);  // 0xbb6f73b
    sub_bb6d397();   // 0xbb6f741

    sub_9bc830(0x348);  // 0xbb6f74b
    sub_bb6dacb();   // 0xbb6f751

error_bb6f756:
    sub_9bc830(0x20);  // 0xbb6f75b
    goto loc_bb6e8b4; // 0xbb6f761

error_bb6f766:
    sub_9bc830(0x130);  // 0xbb6f76b
    goto loc_bb6e9f1; // 0xbb6f771

error_bb6f776:
    sub_9bc830(0x348);  // 0xbb6f77b
    goto loc_bb6f0f5; // 0xbb6f781

error_bb6f786:
    // 0xbb6f786..0xbb6f7bb
    *reinterpret_cast<uint64_t*>(state->rbp + 0x20) = 0;
    ecx32 = 0; edx32 = 0; r8d32 = 0; r9d32 = 0;
    native::gameData<void(*)(void*,void*,void*,void*)>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);  // 0xbb6f799

    rcx = sub_bb6b350_chunk_c02_layout::Off_12ADEAB0;
    sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0xbb6f7a6

    if (*reinterpret_cast<int32_t*>(sub_bb6b350_chunk_c02_layout::Off_12ADEAB0) != 0xFFFFFFFF) {
        sub_bb6b4e9();  // 0xbb6f7b2
    }

    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2B0) = xmm0;
    rax = sub_bb6b350_chunk_c02_layout::Off_F55C679;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2E0) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2E8) = 0x1F;

    rcx = sub_bb6b350_chunk_c02_layout::Off_12ADEAA0;
    rdx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_2E0;
    r8 = state->rbp + sub_bb6b350_chunk_c02_layout::Off_2B0;
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));  // 0xbb6f7f0

    rcx = sub_bb6b350_chunk_c02_layout::Off_12ADEAB0;
    sub_e938d70(reinterpret_cast<void*>(rcx));  // 0xbb6f7fd

    rbx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_bb6b4e9();  // 0xbb6f809

    rcx = sub_bb6b350_chunk_c02_layout::Off_12ADEAC8;
    sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0xbb6f815
    if (*reinterpret_cast<int32_t*>(sub_bb6b350_chunk_c02_layout::Off_12ADEAC8) != 0xFFFFFFFF) {
        sub_bb6b568();  // 0xbb6f821
    }

    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2C0) = xmm0;
    rax = sub_bb6b350_chunk_c02_layout::Off_F549160;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2F0) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2F8) = 0x26;

    rcx = sub_bb6b350_chunk_c02_layout::Off_12ADEAB8;
    rdx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_2F0;
    r8 = state->rbp + sub_bb6b350_chunk_c02_layout::Off_2C0;
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));  // 0xbb6f85f

    rcx = sub_bb6b350_chunk_c02_layout::Off_12ADEAC8;
    sub_e938d70(reinterpret_cast<void*>(rcx));  // 0xbb6f86c

    rbx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_bb6b568();  // 0xbb6f878

    rcx = sub_bb6b350_chunk_c02_layout::Off_12ADEAD8;
    sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0xbb6f884
    if (*reinterpret_cast<int32_t*>(sub_bb6b350_chunk_c02_layout::Off_12ADEAD8) != 0xFFFFFFFF) {
        sub_bb6b646();  // 0xbb6f890
    }

    esi32 = static_cast<uint32_t>(state->rdi);
    rdx = sub_bb6b350_chunk_c02_layout::Off_F7E41CA;
    r15_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0;
    rcx = r15_local;
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbb6f8a9

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_400);
    if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_408) < 0x10) {
        // r15_local stays as already loaded
    } else {
        r15_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0);
    }
    // Falls into feature flag checks below (in c03/c04 range)
}

// Verbatim quotes for chunk 0xbb6e31c..0xbb6fb16 (machine-checked by verify_oc).
// First and last instruction of the range, then every call instruction verbatim.
#if 0
0xbb6e31c  movaps xmm6,[rbp+0x10C0]
0xbb6e409  call 0x5679DB0                                ; -> sub_5679db0
0xbb6e491  call 0x5679DB0                                ; -> sub_5679db0
0xbb6e53e  call 0x56B8630                                ; -> sub_56b8630
0xbb6e618  call 0xE869FF0                                ; -> sub_e869ff0
0xbb6e8a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6e921  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb6e973  call 0x568AD40                                ; -> sub_568ad40
0xbb6e9ba  call 0xBC2BE20                                ; -> sub_bc2be20
0xbb6e9de  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6eaf1  call 0x76A8A0                                 ; -> sub_76a8a0
0xbb6ee17  call 0xBC2BE20                                ; -> sub_bc2be20
0xbb6ee61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6ee87  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f0e2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f14e  call 0xBC2C040                                ; -> sub_bc2c040
0xbb6f1b2  call 0x568C420                                ; -> sub_568c420
0xbb6f1c6  call 0x568C420                                ; -> sub_568c420
0xbb6f1da  call 0x568C420                                ; -> sub_568c420
0xbb6f1ee  call 0x5693A80                                ; -> sub_5693a80
0xbb6f202  call 0x5693A80                                ; -> sub_5693a80
0xbb6f216  call 0x5693A80                                ; -> sub_5693a80
0xbb6f22a  call 0x5693A80                                ; -> sub_5693a80
0xbb6f247  call 0x56939C0                                ; -> sub_56939c0
0xbb6f264  call 0x56939C0                                ; -> sub_56939c0
0xbb6f281  call 0x5693A80                                ; -> sub_5693a80
0xbb6f29e  call 0x5693A80                                ; -> sub_5693a80
0xbb6f2bb  call 0x5693A80                                ; -> sub_5693a80
0xbb6f2d8  call 0x5693A80                                ; -> sub_5693a80
0xbb6f2f5  call 0x5693A80                                ; -> sub_5693a80
0xbb6f33b  call 0x7A7870                                 ; -> sub_7a7870
0xbb6f364  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f37e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f3a3  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb6f3c2  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb6f42d  call 0xE935700                                ; -> sub_e935700
0xbb6f456  call 0xBC2BCA0                                ; -> sub_bc2bca0
0xbb6f49b  call 0xE935700                                ; -> sub_e935700
0xbb6f4fd  call 0xE935700                                ; -> sub_e935700
0xbb6f542  call 0xE935700                                ; -> sub_e935700
0xbb6f54b  call 0xBC2BCA0                                ; -> sub_bc2bca0
0xbb6f590  call 0xE935700                                ; -> sub_e935700
0xbb6f5d5  call 0xE935700                                ; -> sub_e935700
0xbb6f61a  call 0xE935700                                ; -> sub_e935700
0xbb6f643  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f659  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f6a7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f6bd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f6e0  call 0x78ED0                                  ; -> sub_78ed0
0xbb6f6eb  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f6fb  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f70b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f71b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f72b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f73b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f74b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f75b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f76b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f77b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f799  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xbb6f7a6  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f7f0  call 0x5668AC0                                ; -> sub_5668ac0
0xbb6f7fd  call 0xE938D70                                ; -> sub_e938d70
0xbb6f815  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f85f  call 0x5668AC0                                ; -> sub_5668ac0
0xbb6f86c  call 0xE938D70                                ; -> sub_e938d70
0xbb6f884  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f8a9  call 0x79580                                  ; -> sub_79580
0xbb6f8f5  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f918  call 0x79580                                  ; -> sub_79580
0xbb6f967  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f98a  call 0x79580                                  ; -> sub_79580
0xbb6f9d9  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f9fc  call 0x79580                                  ; -> sub_79580
0xbb6fa4b  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6fa6e  call 0x79580                                  ; -> sub_79580
0xbb6fabd  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6fae0  call 0x79580                                  ; -> sub_79580
0xbb6fb10  jae 0xBB7011D                                 ; -> loc_bb7011d
#endif
