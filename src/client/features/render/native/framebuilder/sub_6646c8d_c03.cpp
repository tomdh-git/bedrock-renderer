// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d
// CHUNK 0x664A9E6..0x664BE59
// Unit U-EX4.6646c8d.c03 -- sub_6646c8d part 4/7, range [0x664a9e6, 0x664be59).
// Static inline step function; live state in ChunkState_6646c8d_c03
// (docs/functions/6646c8d.md section 'Chunk state'; docs/data/native_chunks/6646c8d.tsv row 4).
// 0x664a9e6 is mid-stream: tail of c01's 'mov qword ptr [rbp+0x25C],0'.
// First instruction: 0x664a9ef  mov dword ptr [rbp+0x264],0
// Last instruction:  0x664be56  lock inc dword ptr [rcx+8] (range end 0x664be59 exclusive).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6646c8d_c03.h"
#include <cstring>
#include <immintrin.h>

// Control-flow-guard dispatch target: the value in RAX at the call site.
using GuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6646c8d 0x664a9e6 0x664be59.
0x664aa4e  call 0xE869FF0
0x664ae55  call 0x56D56A0
0x664aedf  call 0x5679DB0
0x664af8a  call 0xBCABA00
0x664b099  call 0x66A0F60
0x664b153  call 0xE869FF0
0x664b7bc  call 0x66D0A00
0x664b81e  call 0xE935700
0x664b853  call 0xE935700
0x664b96a  call 0x6769EE0
0x664b99c  call qword ptr [0xF99FFA0]
0x664ba24  call 0x676A670
0x664ba63  call 0x6764990
0x664ba87  call 0x6764990
0x664bb0c  call 0xE869FF0
0x664bcc5  call 0x673CC80
0x664bd2d  call qword ptr [0xF99FFA0]
0x664bd43  call qword ptr [0xF99FFA0]
0x664bd7a  call 0x66A0F60
#endif

namespace native { namespace framebuilder {

// Transfer out of this chunk. nextRva == 0 means "continue in this chunk";
// any other value is a transfer to that address in another chunk.
static inline void c03_leave(ChunkState_6646c8d_c03* state, up target) {
    state->nextRva = target;
    state->transfer = 1;
}

static inline void sub_6646c8d_c03_step(ChunkState_6646c8d_c03* state) {
    state->transfer = 0;
    state->nextRva = 0;

    u8* const fb = reinterpret_cast<u8*>(state->rbp);

    // Copy live-in registers from state.
    up rax = state->rax;
    up rbx = state->rbx;
    up rcx = state->rcx;
    up rdx = state->rdx;
    up rsi = state->rsi;
    up rdi = state->rdi;
    up r8  = state->r8;
    up r9  = state->r9;
    up r10 = state->r10;
    up r11 = state->r11;
    up r12 = state->r12;
    up r13 = state->r13;
    up r14 = state->r14;
    up r15 = state->r15;
    __m128i xmm0 = state->xmm0;
    __m128i xmm1 = state->xmm1;
    __m128i xmm2 = state->xmm2;
    __m128i xmm3 = state->xmm3;
    __m128i xmm4 = state->xmm4;
    __m128i xmm5 = state->xmm5;
    __m128i xmm6 = state->xmm6;
    __m128i xmm7 = state->xmm7;
    __m128i xmm8 = state->xmm8;
    __m128i xmm9 = state->xmm9;
    __m128i xmm10 = state->xmm10;
    __m128i xmm11 = state->xmm11;
    __m128i xmm12 = state->xmm12;
    __m128i xmm13 = state->xmm13;

    // 0x664a9ef  mov dword ptr [rbp+0x264],0
    *reinterpret_cast<u32*>(fb + 0x264) = 0;
    // 0x664a9f9  mov byte ptr [rbp+0x268],8
    *reinterpret_cast<u8*>(fb + 0x268) = 8;
    // 0x664aa00  mov qword ptr [rbp+0x26C],0
    *reinterpret_cast<up*>(fb + 0x26C) = 0;
    // 0x664aa0b  mov qword ptr [rbp+0x272],0
    *reinterpret_cast<up*>(fb + 0x272) = 0;
    // 0x664aa16  mov byte ptr [rbp+0x27A],0xFF
    *reinterpret_cast<u8*>(fb + 0x27A) = 0xFF;
    // 0x664aa1d  movss [rbp+0x27C],xmm8
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x27C), _mm_castsi128_ps(xmm8));
    // 0x664aa26  movss [rbp+0x280],xmm7
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x280), _mm_castsi128_ps(xmm7));
    // 0x664aa2e  movss [rbp+0x284],xmm6
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x284), _mm_castsi128_ps(xmm6));
    // 0x664aa36  mov rax,[rbp+0x5A0]
    rax = *reinterpret_cast<up*>(fb + 0x5A0);
    // 0x664aa3d  mov [rbp+0x288],rax
    *reinterpret_cast<up*>(fb + 0x288) = rax;
    // 0x664aa44  lea rcx,[rbp+0x290]
    rcx = state->rbp + 0x290;
    // 0x664aa4b  mov rdx,r14
    rdx = r14;
    // 0x664aa4e  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664aa53  nop
    // 0x664aa54  lea rax,[rbp+0x224]
    rax = state->rbp + 0x224;
    // 0x664aa5b  lea r10,[rbp+0x27C]
    r10 = state->rbp + 0x27C;
    // 0x664aa62  lea r11,[rbp+0x288]
    r11 = state->rbp + 0x288;
    // 0x664aa69  mov rcx,[rbp+0x620]
    rcx = *reinterpret_cast<up*>(fb + 0x620);
    // 0x664aa70  mov [rbp+0x308],rcx
    *reinterpret_cast<up*>(fb + 0x308) = rcx;
    // 0x664aa77  mov qword ptr [rbp+0x620],0
    *reinterpret_cast<up*>(fb + 0x620) = 0;
    // 0x664aa82  lea r9,[rbp+0x310]
    r9 = state->rbp + 0x310;
    // 0x664aa89  movsd xmm0,[rbp+0x7C0]
    xmm0 = _mm_castpd_si128(_mm_load_sd(reinterpret_cast<const double*>(fb + 0x7C0)));
    // 0x664aa91  movsd [rbp+0x310],xmm0
    _mm_store_sd(reinterpret_cast<double*>(fb + 0x310), _mm_castsi128_pd(xmm0));
    // 0x664aa99  movss xmm0,[rbp+0x7C8]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(fb + 0x7C8)));
    // 0x664aaa1  movss [rbp+0x318],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x318), _mm_castsi128_ps(xmm0));
    // 0x664aaa9  movups [rbp+0x31C],xmm9
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x31C), xmm9);
    // 0x664aab1  movups [rbp+0x32C],xmm10
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x32C), xmm10);
    // 0x664aab9  movss [rbp+0x33C],xmm11
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x33C), _mm_castsi128_ps(xmm11));
    // 0x664aac2  movss [rbp+0x340],xmm8
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x340), _mm_castsi128_ps(xmm8));
    // 0x664aacb  movss [rbp+0x344],xmm7
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x344), _mm_castsi128_ps(xmm7));
    // 0x664aad3  movss [rbp+0x348],xmm6
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x348), _mm_castsi128_ps(xmm6));
    // 0x664aadb  movss [rbp+0x34C],xmm12
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x34C), _mm_castsi128_ps(xmm12));
    // 0x664aae4  mov byte ptr [rbp+0x350],0
    *reinterpret_cast<u8*>(fb + 0x350) = 0;
    // 0x664aaeb  lea r8,[rbp+0x358]
    r8 = state->rbp + 0x358;
    // 0x664aaf2  mov [rbp+0x358],di
    *reinterpret_cast<u16*>(fb + 0x358) = static_cast<u16>(rdi & 0xFFFF);
    // 0x664aaf9  lea rdx,[rbp+0x360]
    rdx = state->rbp + 0x360;
    // 0x664ab00  movaps xmm0,[rbp+0x10]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x10));
    // 0x664ab04  mov qword ptr [rbp+0x18],0
    *reinterpret_cast<up*>(fb + 0x18) = 0;
    // 0x664ab0c  movups [rbp+0x360],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x360), xmm0);
    // 0x664ab13  movaps xmm0,[rbp+0x20]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x20));
    // 0x664ab17  movaps [rbp+0x20],xmm13
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x20), xmm13);
    // 0x664ab1c  movups [rbp+0x370],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x370), xmm0);
    // 0x664ab23  mov rcx,[rbp+0x30]
    rcx = *reinterpret_cast<up*>(fb + 0x30);
    // 0x664ab27  mov [rbp+0x380],rcx
    *reinterpret_cast<up*>(fb + 0x380) = rcx;
    // 0x664ab2e  mov byte ptr [rbp+0x398],0xFF
    *reinterpret_cast<u8*>(fb + 0x398) = 0xFF;
    // 0x664ab35  movzx ecx,byte ptr [rbp+0x48]
    rcx = *reinterpret_cast<u8*>(fb + 0x48);
    // 0x664ab39  cmp rcx,3
    // 0x664ab3d  ja 0x664E3A4
    if (static_cast<unsigned __int64>(rcx) > 3) { c03_leave(state, 0x664E3A4); return; }
    // 0x664ab43  lea rsi,[rbp+0x388]
    rsi = state->rbp + 0x388;
    // 0x664ab4a  lea rdi,[0xF2BF31C]
    rdi = native::imageBase() + 0xF2BF31C;
    // 0x664ab51  movsxd rbx,[rdi+rcx*4]
    rbx = static_cast<up>(static_cast<__int32>(*reinterpret_cast<u32*>(reinterpret_cast<void*>(rdi + rcx * 4))));
    // 0x664ab55  add rbx,rdi
    rbx += rdi;
    // 0x664ab58  jmp rbx  (switch table 0xF2BF31C: tag0->0x664e39e, tag1->0x664ab5a, tag2->0x664c92e, tag3->0x664c95f)
    if (rcx == 0) { c03_leave(state, 0x664E39E); return; }
    if (rcx == 1) goto loc_664ab5a;
    if (rcx == 2) { c03_leave(state, 0x664C92E); return; }
    if (rcx == 3) { c03_leave(state, 0x664C95F); return; }

loc_664ab5a:
    // 0x664ab5a  mov rsi,[rbp+0x38]
    rsi = *reinterpret_cast<up*>(fb + 0x38);
    // 0x664ab5e  mov [rbp+0x388],rsi
    *reinterpret_cast<up*>(fb + 0x388) = rsi;
    // 0x664ab65  jmp 0x664E39E
    { c03_leave(state, 0x664E39E); return; }

    // Fall-through from switch tag1 lands at 0x664ab6a (middle of switch dispatch block).
    // The switch dispatch at 0x664ab58 jumps to case targets; targets that fall into 0x664ab6a:
    // (none in-range; all jump out). But 0x664ab6a is reachable as linear fall-through from 0x664ab65? No.
    // 0x664ab65 is jmp out. So 0x664ab6a is only reachable via switch tag? No, tag targets are out of chunk.
    // It is still part of the linear flow if we somehow reach it; translate for completeness.

loc_664ab6a:
    // 0x664ab6a  mov r9d,edx
    r9 = (r9 & ~0xFFFFFFFFull) | static_cast<u32>(rdx);
    // 0x664ab6d  and r9d,0xFFFFFFFE
    r9 = (r9 & ~0xFFFFFFFFull) | (static_cast<u32>(r9) & 0xFFFFFFFEu);
    // 0x664ab71  lea r10,[rax+0x10]
    r10 = rax + 0x10;
    // 0x664ab75  xor ecx,ecx
    rcx = 0;
    // 0x664ab77  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;

loc_664ab7a:
    // 0x664ab7a  shl rcx,4
    rcx <<= 4;
    // 0x664ab7e  movups xmm0,[r10-0x10]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r10 - 0x10)));
    // 0x664ab83  movups [rbp+rcx+0x5A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + rcx + 0x5A0), xmm0);
    // 0x664ab8b  mov rcx,[rbp+0x620]
    rcx = *reinterpret_cast<up*>(fb + 0x620);
    // 0x664ab92  inc rcx
    rcx += 1;
    // 0x664ab95  mov [rbp+0x620],rcx
    *reinterpret_cast<up*>(fb + 0x620) = rcx;
    // 0x664ab9c  shl rcx,4
    rcx <<= 4;
    // 0x664aba0  movups xmm0,[r10]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r10)));
    // 0x664aba4  movups [rbp+rcx+0x5A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + rcx + 0x5A0), xmm0);
    // 0x664abac  mov rcx,[rbp+0x620]
    rcx = *reinterpret_cast<up*>(fb + 0x620);
    // 0x664abb3  inc rcx
    rcx += 1;
    // 0x664abb6  mov [rbp+0x620],rcx
    *reinterpret_cast<up*>(fb + 0x620) = rcx;
    // 0x664abbd  add r8,2
    r8 += 2;
    // 0x664abc1  add r10,0x20
    r10 += 0x20;
    // 0x664abc5  cmp r9,r8
    // 0x664abc8  jne short 0x664AB7A
    if (r9 != r8) goto loc_664ab7a;
    // 0x664abca  test dl,1
    // 0x664abcd  je short 0x664ABF5
    if ((static_cast<u32>(rdx) & 1u) == 0) goto loc_664abf5;
    // 0x664abcf  shl r8,4
    r8 <<= 4;
    // 0x664abd3  shl rcx,4
    rcx <<= 4;
    // 0x664abd7  movups xmm0,[rax+r8]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax + r8)));
    // 0x664abdc  movups [rbp+rcx+0x5A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + rcx + 0x5A0), xmm0);
    // 0x664abe4  mov rcx,[rbp+0x620]
    rcx = *reinterpret_cast<up*>(fb + 0x620);
    // 0x664abeb  inc rcx
    rcx += 1;
    // 0x664abee  mov [rbp+0x620],rcx
    *reinterpret_cast<up*>(fb + 0x620) = rcx;

loc_664abf5:
    // 0x664abf5  lea rax,[rbp+0x628]
    rax = state->rbp + 0x628;
    // 0x664abfc  mov rdx,[rsi+0x2C0]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x2C0));
    // 0x664ac03  mov r9d,[rdx+0x28]
    r9 = (r9 & ~0xFFFFFFFFull) | *reinterpret_cast<u32*>(reinterpret_cast<void*>(rdx + 0x28));
    // 0x664ac07  test r9,r9
    // 0x664ac0a  je 0x664ACA1
    if (r9 == 0) { c03_leave(state, 0x664ACA1); return; }
    // 0x664ac10  mov r8,[rbp+0x6A8]
    r8 = *reinterpret_cast<up*>(fb + 0x6A8);
    // 0x664ac17  mov rdx,[rdx+0x40]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdx + 0x40));
    // 0x664ac1b  cmp r9d,1
    // 0x664ac1f  jne short 0x664AC26
    if (static_cast<u32>(r9) != 1) goto loc_664ac26;
    // 0x664ac21  xor r10d,r10d
    r10 = (r10 & ~0xFFFFFFFFull) | 0;
    // 0x664ac24  jmp short 0x664AC88
    goto loc_664ac88;

loc_664ac26:
    // 0x664ac26  mov r15,rbx
    r15 = rbx;
    // 0x664ac29  mov r11d,r9d
    r11 = (r11 & ~0xFFFFFFFFull) | static_cast<u32>(r9);
    // 0x664ac2c  and r11d,0xFFFFFFFE
    r11 = (r11 & ~0xFFFFFFFFull) | (static_cast<u32>(r11) & 0xFFFFFFFEu);
    // 0x664ac30  lea rbx,[rdx+0x10]
    rbx = rdx + 0x10;
    // 0x664ac34  xor r10d,r10d
    r10 = (r10 & ~0xFFFFFFFFull) | 0;

loc_664ac37:
    // 0x664ac37  shl r8,4
    r8 <<= 4;
    // 0x664ac3b  movups xmm0,[rbx-0x10]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rbx - 0x10)));
    // 0x664ac3f  movups [rax+r8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rax + r8)), xmm0);
    // 0x664ac44  mov r8,[rbp+0x6A8]
    r8 = *reinterpret_cast<up*>(fb + 0x6A8);
    // 0x664ac4b  inc r8
    r8 += 1;
    // 0x664ac4e  mov [rbp+0x6A8],r8
    *reinterpret_cast<up*>(fb + 0x6A8) = r8;
    // 0x664ac55  shl r8,4
    r8 <<= 4;
    // 0x664ac59  movups xmm0,[rbx]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rbx)));
    // 0x664ac5c  movups [rax+r8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rax + r8)), xmm0);
    // 0x664ac61  mov r8,[rbp+0x6A8]
    r8 = *reinterpret_cast<up*>(fb + 0x6A8);
    // 0x664ac68  inc r8
    r8 += 1;
    // 0x664ac6b  mov [rbp+0x6A8],r8
    *reinterpret_cast<up*>(fb + 0x6A8) = r8;
    // 0x664ac72  add r10,2
    r10 += 2;
    // 0x664ac76  add rbx,0x20
    rbx += 0x20;
    // 0x664ac7a  cmp r11,r10
    // 0x664ac7d  jne short 0x664AC37
    if (r11 != r10) goto loc_664ac37;
    // 0x664ac7f  test r9b,1
    // 0x664ac83  mov rbx,r15
    // 0x664ac86  je short 0x664ACA1
    if ((static_cast<u32>(r9) & 1u) == 0) {
        rbx = r15;
        { c03_leave(state, 0x664ACA1); return; }
    }

loc_664ac88:
    // 0x664ac88  shl r10,4
    r10 <<= 4;
    // 0x664ac8c  shl r8,4
    r8 <<= 4;
    // 0x664ac90  movups xmm0,[rdx+r10]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdx + r10)));
    // 0x664ac95  movups [rax+r8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rax + r8)), xmm0);
    // 0x664ac9a  inc qword ptr [rbp+0x6A8]
    *reinterpret_cast<up*>(fb + 0x6A8) += 1;
    // 0x664aca1  mov rdx,[rsi+0x2C8]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x2C8));
    // 0x664aca8  mov rdx,[rdx+0x40]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdx + 0x40));
    // 0x664acac  movss xmm0,[rdx]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rdx))));
    // 0x664acb0  movss [rbp+0x6B0],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x6B0), _mm_castsi128_ps(xmm0));
    // 0x664acb8  mov qword ptr [rbp+0x90],0
    *reinterpret_cast<up*>(fb + 0x90) = 0;
    // 0x664acc3  mov rdx,0xFFFFFFFFFFFFFFF
    rdx = 0xFFFFFFFFFFFFFFFull;
    // 0x664accd  test rcx,rcx
    // 0x664acd0  je 0x664AD64
    if (rcx == 0) goto loc_664ad64;
    // 0x664acd6  mov r8,rcx
    r8 = rcx;
    // 0x664acd9  and r8,rdx
    r8 &= rdx;
    // 0x664acdc  cmp r8,1
    // 0x664ace0  jne short 0x664ACE7
    if (r8 != 1) goto loc_664ace7;
    // 0x664ace2  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;
    // 0x664ace5  jmp short 0x664AD4F
    goto loc_664ad4f;

loc_664ace7:
    // 0x664ace7  dec rcx
    rcx -= 1;
    // 0x664acea  and rcx,rdx
    rcx &= rdx;
    // 0x664aced  inc rcx
    rcx += 1;
    // 0x664acf0  mov r9,rcx
    r9 = rcx;
    // 0x664acf3  and r9,0xFFFFFFFFFFFFFFFE
    r9 &= 0xFFFFFFFFFFFFFFFEull;
    // 0x664acf7  lea r14,[rbp+0x5A0]
    r14 = state->rbp + 0x5A0;
    // 0x664acfe  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;

loc_664ad01:
    // 0x664ad01  shl r8,4
    r8 <<= 4;
    // 0x664ad05  movups xmm1,[r14]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r14)));
    // 0x664ad09  movups [rbp+r8+0x10],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + r8 + 0x10), xmm1);
    // 0x664ad0f  mov r8,[rbp+0x90]
    r8 = *reinterpret_cast<up*>(fb + 0x90);
    // 0x664ad16  inc r8
    r8 += 1;
    // 0x664ad19  mov [rbp+0x90],r8
    *reinterpret_cast<up*>(fb + 0x90) = r8;
    // 0x664ad20  shl r8,4
    r8 <<= 4;
    // 0x664ad24  movups xmm1,[r14+0x10]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r14 + 0x10)));
    // 0x664ad29  movups [rbp+r8+0x10],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + r8 + 0x10), xmm1);
    // 0x664ad2f  mov r8,[rbp+0x90]
    r8 = *reinterpret_cast<up*>(fb + 0x90);
    // 0x664ad36  inc r8
    r8 += 1;
    // 0x664ad39  mov [rbp+0x90],r8
    *reinterpret_cast<up*>(fb + 0x90) = r8;
    // 0x664ad40  add r14,0x20
    r14 += 0x20;
    // 0x664ad44  add r9,0xFFFFFFFFFFFFFFFE
    r9 += 0xFFFFFFFFFFFFFFFEull;
    // 0x664ad48  jne short 0x664AD01
    if (r9 != 0) goto loc_664ad01;
    // 0x664ad4a  test cl,1
    // 0x664ad4d  je short 0x664AD64
    if ((static_cast<u32>(rcx) & 1u) == 0) goto loc_664ad64;

loc_664ad4f:
    // 0x664ad4f  shl r8,4
    r8 <<= 4;
    // 0x664ad53  movups xmm1,[r14]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r14)));
    // 0x664ad57  movups [rbp+r8+0x10],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + r8 + 0x10), xmm1);
    // 0x664ad5d  inc qword ptr [rbp+0x90]
    *reinterpret_cast<up*>(fb + 0x90) += 1;

loc_664ad64:
    // 0x664ad64  mov qword ptr [rbp+0x620],0
    *reinterpret_cast<up*>(fb + 0x620) = 0;
    // 0x664ad6f  mov qword ptr [rbp+0x118],0
    *reinterpret_cast<up*>(fb + 0x118) = 0;
    // 0x664ad7a  mov r8,[rbp+0x6A8]
    r8 = *reinterpret_cast<up*>(fb + 0x6A8);
    // 0x664ad81  test r8,r8
    // 0x664ad84  je 0x664AE0E
    if (r8 == 0) goto loc_664ae0e;
    // 0x664ad8a  lea rcx,[rbp+0x98]
    rcx = state->rbp + 0x98;
    // 0x664ad91  mov r9,r8
    r9 = r8;
    // 0x664ad94  and r9,rdx
    r9 &= rdx;
    // 0x664ad97  cmp r9,1
    // 0x664ad9b  jne short 0x664ADA1
    if (r9 != 1) goto loc_664ada1;
    // 0x664ad9d  xor edx,edx
    rdx = (rdx & ~0xFFFFFFFFull) | 0;
    // 0x664ad9f  jmp short 0x664ADFC
    goto loc_664adfc;

loc_664ada1:
    // 0x664ada1  dec r8
    r8 -= 1;
    // 0x664ada4  and r8,rdx
    r8 &= rdx;
    // 0x664ada7  inc r8
    r8 += 1;
    // 0x664adaa  mov r9,r8
    r9 = r8;
    // 0x664adad  and r9,0xFFFFFFFFFFFFFFFE
    r9 &= 0xFFFFFFFFFFFFFFFEull;
    // 0x664adb1  xor edx,edx
    rdx = (rdx & ~0xFFFFFFFFull) | 0;

loc_664adb3:
    // 0x664adb3  shl rdx,4
    rdx <<= 4;
    // 0x664adb7  movups xmm1,[rax]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax)));
    // 0x664adba  movups [rcx+rdx],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx + rdx)), xmm1);
    // 0x664adbe  mov rdx,[rbp+0x118]
    rdx = *reinterpret_cast<up*>(fb + 0x118);
    // 0x664adc5  inc rdx
    rdx += 1;
    // 0x664adc8  mov [rbp+0x118],rdx
    *reinterpret_cast<up*>(fb + 0x118) = rdx;
    // 0x664adcf  shl rdx,4
    rdx <<= 4;
    // 0x664add3  movups xmm1,[rax+0x10]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax + 0x10)));
    // 0x664add7  movups [rcx+rdx],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx + rdx)), xmm1);
    // 0x664addb  mov rdx,[rbp+0x118]
    rdx = *reinterpret_cast<up*>(fb + 0x118);
    // 0x664ade2  inc rdx
    rdx += 1;
    // 0x664ade5  mov [rbp+0x118],rdx
    *reinterpret_cast<up*>(fb + 0x118) = rdx;
    // 0x664adec  add rax,0x20
    rax += 0x20;
    // 0x664adf0  add r9,0xFFFFFFFFFFFFFFFE
    r9 += 0xFFFFFFFFFFFFFFFEull;
    // 0x664adf4  jne short 0x664ADB3
    if (r9 != 0) goto loc_664adb3;
    // 0x664adf6  test r8b,1
    // 0x664adfa  je short 0x664AE0E
    if ((static_cast<u32>(r8) & 1u) == 0) goto loc_664ae0e;

loc_664adfc:
    // 0x664adfc  shl rdx,4
    rdx <<= 4;
    // 0x664ae00  movups xmm1,[rax]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax)));
    // 0x664ae03  movups [rcx+rdx],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx + rdx)), xmm1);
    // 0x664ae07  inc qword ptr [rbp+0x118]
    *reinterpret_cast<up*>(fb + 0x118) += 1;

loc_664ae0e:
    // 0x664ae0e  movss [rbp+0x120],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x120), _mm_castsi128_ps(xmm0));
    // 0x664ae16  mov byte ptr [rbp+0x128],1
    *reinterpret_cast<u8*>(fb + 0x128) = 1;
    // 0x664ae1d  jmp 0x664B4C1
    { c03_leave(state, 0x664B4C1); return; }

    // 0x664ae22  add r8,rax   (out-of-chunk branch target from c01, not in this chunk's linear range)
    // 0x664ae25  lea r9,[rax+rcx]
    // ... (0x664ae22..0x664ae67 belong to c01's fall-through targets; skipped here)

    // 0x664ae68  movq xmm0,xmm6
    xmm0 = _mm_move_epi64(xmm6);
    // 0x664ae6c  movdqu [rbp+0x5A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x5A0), xmm0);
    // 0x664ae74  mov qword ptr [rbp+0x7C0],1
    *reinterpret_cast<up*>(fb + 0x7C0) = 1;
    // 0x664ae7f  mov [rbp+0x7C8],rsi
    *reinterpret_cast<up*>(fb + 0x7C8) = rsi;
    // 0x664ae86  mov r8,rax
    r8 = rax;
    // 0x664ae89  test dx,dx
    // 0x664ae8c  je short 0x664AEB0
    if (static_cast<u16>(rdx & 0xFFFF) == 0) goto loc_664aeb0;
    // 0x664ae8e  mov rdx,[0x129F9CD0]
    rdx = native::gameData<up>(kC03Data129f9cd0);
    // 0x664ae95  mov r9,rcx
    r9 = rcx;
    // 0x664ae98  mov r8,rax
    r8 = rax;

loc_664ae9b:
    // 0x664ae9b  mov r10,[r8]
    r10 = *reinterpret_cast<up*>(reinterpret_cast<void*>(r8));
    // 0x664ae9e  cmp [r10+0x28],rdx
    // 0x664aea2  je short 0x664AEB0
    if (*reinterpret_cast<up*>(reinterpret_cast<void*>(r10 + 0x28)) == rdx) goto loc_664aeb0;
    // 0x664aea4  add r8,0x10
    r8 += 0x10;
    // 0x664aea8  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0x664aeac  jne short 0x664AE9B
    if (r9 != 0) goto loc_664ae9b;
    // 0x664aeae  jmp short 0x664AEE5
    goto loc_664aee5;

loc_664aeb0:
    // 0x664aeb0  add rcx,rax
    rcx += rax;
    // 0x664aeb3  cmp r8,rcx
    // 0x664aeb6  jae short 0x664AEE5
    if (static_cast<unsigned __int64>(r8) >= static_cast<unsigned __int64>(rcx)) goto loc_664aee5;
    // 0x664aeb8  sub r8d,eax
    r8 = (r8 & ~0xFFFFFFFFull) | (static_cast<u32>(r8) - static_cast<u32>(rax));
    // 0x664aebb  shr r8d,4
    r8 = (r8 & ~0xFFFFFFFFull) | (static_cast<u32>(r8) >> 4);
    // 0x664aebf  mov [rbp+0x740],r8w
    *reinterpret_cast<u16*>(fb + 0x740) = static_cast<u16>(r8);
    // 0x664aec7  mov byte ptr [rbp+0x742],1
    *reinterpret_cast<u8*>(fb + 0x742) = 1;
    // 0x664aece  lea rdx,[rbp+0x740]
    rdx = state->rbp + 0x740;
    // 0x664aed5  lea r8,[rbp+0x7C0]
    r8 = state->rbp + 0x7C0;
    // 0x664aedc  mov rcx,r14
    rcx = r14;
    // 0x664aedf  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664aee4  nop

loc_664aee5:
    // 0x664aee5  movzx eax,word ptr [0x128C1A5E]
    rax = native::gameData<u16>(kC03Data128c1a5e);
    // 0x664aeec  mov rcx,[rbp+0x58]
    rcx = *reinterpret_cast<up*>(fb + 0x58);
    // 0x664aef0  movzx r9d,word ptr [rbp+0x62]
    r9 = (r9 & ~0xFFFFFFFFull) | *reinterpret_cast<u16*>(fb + 0x62);
    // 0x664aef5  mov edx,r9d
    rdx = (rdx & ~0xFFFFFFFFull) | static_cast<u32>(r9);
    // 0x664aef8  shl edx,4
    rdx = (rdx & ~0xFFFFFFFFull) | (static_cast<u32>(rdx) << 4);
    // 0x664aefb  lea r8,[rdx+rdx*2]
    r8 = (rdx & 0xFFFFFFFFull) + (rdx & 0xFFFFFFFFull) * 2;
    // 0x664aeff  mov rdx,rcx
    rdx = rcx;
    // 0x664af02  test r9,r9
    // 0x664af05  je short 0x664AF29
    if (r9 == 0) goto loc_664af29;
    // 0x664af07  mov r9,[0x129F9CE0]
    r9 = native::gameData<up>(kC03Data129f9ce0);
    // 0x664af0e  mov r10,r8
    r10 = r8;
    // 0x664af11  mov rdx,rcx
    rdx = rcx;

loc_664af14:
    // 0x664af14  mov r11,[rdx]
    r11 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdx));
    // 0x664af17  cmp [r11+0x28],r9
    // 0x664af1b  je short 0x664AF29
    if (*reinterpret_cast<up*>(reinterpret_cast<void*>(r11 + 0x28)) == r9) goto loc_664af29;
    // 0x664af1d  add rdx,0x30
    rdx += 0x30;
    // 0x664af21  add r10,0xFFFFFFFFFFFFFFD0
    r10 += 0xFFFFFFFFFFFFFFD0ull;
    // 0x664af25  jne short 0x664AF14
    if (r10 != 0) goto loc_664af14;
    // 0x664af27  jmp short 0x664AF90
    goto loc_664af90;

loc_664af29:
    // 0x664af29  add r8,rcx
    r8 += rcx;
    // 0x664af2c  cmp rdx,r8
    // 0x664af2f  jae short 0x664AF90
    if (static_cast<unsigned __int64>(rdx) >= static_cast<unsigned __int64>(r8)) goto loc_664af90;
    // 0x664af31  lea r8,[rdi+0xE0]
    r8 = rdi + 0xE0;
    // 0x664af38  sub edx,ecx
    rdx = (rdx & ~0xFFFFFFFFull) | (static_cast<u32>(rdx) - static_cast<u32>(rcx));
    // 0x664af3a  shr edx,4
    rdx = (rdx & ~0xFFFFFFFFull) | (static_cast<u32>(rdx) >> 4);
    // 0x664af3d  imul ecx,edx,0xFFFFAAAB
    rcx = (rcx & 0xFFFFFFFFull) | (static_cast<u32>(rcx) * static_cast<u32>(0xFFFFAAAB));
    // 0x664af43  mov [rbp+0x7C0],cx
    *reinterpret_cast<u16*>(fb + 0x7C0) = static_cast<u16>(rcx);
    // 0x664af4a  mov byte ptr [rbp+0x7C2],1
    *reinterpret_cast<u8*>(fb + 0x7C2) = 1;
    // 0x664af51  mov [rbp+0x5A0],ax
    *reinterpret_cast<u16*>(fb + 0x5A0) = static_cast<u16>(rax);
    // 0x664af58  mov dword ptr [rbp+0x5A4],0
    *reinterpret_cast<u32*>(fb + 0x5A4) = 0;
    // 0x664af62  mov byte ptr [rbp+0x5A8],0
    *reinterpret_cast<u8*>(fb + 0x5A8) = 0;
    // 0x664af69  mov byte ptr [rbp+0x5AC],1
    *reinterpret_cast<u8*>(fb + 0x5AC) = 1;
    // 0x664af70  mov dword ptr [rsp+0x20],0
    *reinterpret_cast<u32*>(fb - 0x80 + 0x20) = 0;
    // 0x664af78  lea rcx,[rbp+0x10]
    rcx = state->rbp + 0x10;
    // 0x664af7c  lea rdx,[rbp+0x7C0]
    rdx = state->rbp + 0x7C0;
    // 0x664af83  lea r9,[rbp+0x5A0]
    r9 = state->rbp + 0x5A0;
    // 0x664af8a  call 0xBCABA00
    sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664af8f  nop

loc_664af90:
    // 0x664af90  movd xmm6,[rbp+0x258]
    xmm6 = _mm_cvtsi32_si128(*reinterpret_cast<u32*>(fb + 0x258));
    // 0x664af98  movsd xmm7,[rbp+0x250]
    xmm7 = _mm_castpd_si128(_mm_load_sd(reinterpret_cast<const double*>(fb + 0x250)));
    // 0x664afa0  movups xmm0,[rdi]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi)));
    // 0x664afa3  movaps [rbp+0x740],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x740), xmm0);
    // 0x664afaa  movups xmm0,[rdi+0x10]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x10)));
    // 0x664afae  movaps [rbp+0x750],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x750), xmm0);
    // 0x664afb5  movups xmm0,[rdi+0x20]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x20)));
    // 0x664afb9  movaps [rbp+0x760],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x760), xmm0);
    // 0x664afc0  movdqu xmm0,[rdi+0x30]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x30)));
    // 0x664afc5  movdqa [rbp+0x770],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x770), xmm0);
    // 0x664afcd  mov byte ptr [rbp+0x780],0
    *reinterpret_cast<u8*>(fb + 0x780) = 0;
    // 0x664afd4  movzx esi,word ptr [rdi+0x1CC]
    rsi = (rsi & ~0xFFFFFFFFull) | *reinterpret_cast<u16*>(reinterpret_cast<void*>(rdi + 0x1CC));
    // 0x664afdb  mov rax,[rdi+0xB0]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi + 0xB0));
    // 0x664afe2  pxor xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664afe6  movdqa [rbp+0x880],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x880), xmm0);
    // 0x664afee  mov rcx,[rax+0x1B0]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x1B0));
    // 0x664aff5  test rcx,rcx
    // 0x664aff8  je short 0x664AFFE
    if (rcx == 0) goto loc_664affe;
    // 0x664affa  movzx ecx,word ptr [rcx+0x10]
    rcx = (rcx & 0xFFFFFFFFull) | *reinterpret_cast<u16*>(reinterpret_cast<void*>(rcx + 0x10));
    // 0x664affe  mov rcx,[rax+0x1B8]
loc_664affe:
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x1B8));
    // 0x664b005  test rcx,rcx
    // 0x664b008  je short 0x664B017
    if (rcx == 0) goto loc_664b017;
    // 0x664b00a  lock inc dword ptr [rcx+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    // 0x664b00e  mov rcx,[rax+0x1B8]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x1B8));
    // 0x664b015  jmp short 0x664B019
    goto loc_664b019;

loc_664b017:
    // 0x664b017  xor ecx,ecx
    rcx = 0;

loc_664b019:
    // 0x664b019  mov rax,[rax+0x1B0]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x1B0));
    // 0x664b020  mov [rbp+0x880],rax
    *reinterpret_cast<up*>(fb + 0x880) = rax;
    // 0x664b027  mov rdi,[rbp+0x888]
    rdi = *reinterpret_cast<up*>(fb + 0x888);
    // 0x664b02e  mov [rbp+0x888],rcx
    *reinterpret_cast<up*>(fb + 0x888) = rcx;
    // 0x664b035  test rdi,rdi
    // 0x664b038  je short 0x664B065
    if (rdi == 0) goto loc_664b065;
    // 0x664b03a  lock dec dword ptr [rdi+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rdi + 8)) -= 1) != 0) goto loc_664b065;
    // 0x664b040  mov rax,[rdi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi));
    // 0x664b043  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664b046  mov rcx,rdi
    rcx = rdi;
    // 0x664b049  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;  // RAX value at the guard call site
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664b04f  lock dec dword ptr [rdi+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rdi + 0xC)) -= 1) != 0) goto loc_664b065;
    // 0x664b053  jne short 0x664B065
    // 0x664b055  mov rax,[rdi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi));
    // 0x664b058  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664b05c  mov rcx,rdi
    rcx = rdi;
    // 0x664b05f  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;  // RAX value at the guard call site
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }

loc_664b065:
    // 0x664b065  mov r8,[rbx+0x3B8]
    r8 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 0x3B8));
    // 0x664b06c  mov rax,[rbp+0x8A0]
    rax = *reinterpret_cast<up*>(fb + 0x8A0);
    // 0x664b073  mov rdx,[rax]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664b076  mov [rsp+0x20],r12d
    *reinterpret_cast<u32*>(fb - 0x80 + 0x20) = static_cast<u32>(r12);
    // 0x664b07b  mov dword ptr [rsp+0x30],0
    *reinterpret_cast<u32*>(fb - 0x80 + 0x30) = 0;
    // 0x664b083  mov dword ptr [rsp+0x28],0
    *reinterpret_cast<u32*>(fb - 0x80 + 0x28) = 0;
    // 0x664b08b  lea rcx,[rbp+0x7C0]
    rcx = state->rbp + 0x7C0;
    // 0x664b092  lea r9,[rbp+0x880]
    r9 = state->rbp + 0x880;
    // 0x664b099  call 0x66A0F60
    sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664b09e  nop
    // 0x664b09f  mov dword ptr [rbp+0x5A4],8
    *reinterpret_cast<u32*>(fb + 0x5A4) = 8;
    // 0x664b0a9  mov byte ptr [rbp+0x5A8],7
    *reinterpret_cast<u8*>(fb + 0x5A8) = 7;
    // 0x664b0b0  mov dword ptr [rbp+0x5AC],1
    *reinterpret_cast<u32*>(fb + 0x5AC) = 1;
    // 0x664b0ba  mov word ptr [rbp+0x5B0],0x101
    *reinterpret_cast<u16*>(fb + 0x5B0) = 0x101;
    // 0x664b0c3  mov byte ptr [rbp+0x5B2],4
    *reinterpret_cast<u8*>(fb + 0x5B2) = 4;
    // 0x664b0ca  mov dword ptr [rbp+0x5B4],0
    *reinterpret_cast<u32*>(fb + 0x5B4) = 0;
    // 0x664b0d4  mov byte ptr [rbp+0x5B8],0
    *reinterpret_cast<u8*>(fb + 0x5B8) = 0;
    // 0x664b0db  pxor xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664b0df  movdqu [rbp+0x5BC],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x5BC), xmm0);
    // 0x664b0e7  movdqu [rbp+0x5C8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x5C8), xmm0);
    // 0x664b0ef  mov byte ptr [rbp+0x5D8],8
    *reinterpret_cast<u8*>(fb + 0x5D8) = 8;
    // 0x664b0f6  mov qword ptr [rbp+0x5DC],0
    *reinterpret_cast<up*>(fb + 0x5DC) = 0;
    // 0x664b101  mov dword ptr [rbp+0x5E4],0
    *reinterpret_cast<u32*>(fb + 0x5E4) = 0;
    // 0x664b10b  mov byte ptr [rbp+0x5E8],8
    *reinterpret_cast<u8*>(fb + 0x5E8) = 8;
    // 0x664b112  mov qword ptr [rbp+0x5EC],0
    *reinterpret_cast<up*>(fb + 0x5EC) = 0;
    // 0x664b11d  mov qword ptr [rbp+0x5F2],0
    *reinterpret_cast<up*>(fb + 0x5F2) = 0;
    // 0x664b128  mov byte ptr [rbp+0x5FA],0xFF
    *reinterpret_cast<u8*>(fb + 0x5FA) = 0xFF;
    // 0x664b12f  movlps [rbp+0x5FC],xmm7
    {
        __m128d lo = _mm_castsi128_pd(xmm7);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(fb + 0x5FC), _mm_castpd_si128(lo));
    }
    // 0x664b136  movd [rbp+0x604],xmm6
    *reinterpret_cast<u32*>(fb + 0x604) = _mm_cvtsi128_si32(xmm6);
    // 0x664b13e  mov rax,[rbp+0x10]
    rax = *reinterpret_cast<up*>(fb + 0x10);
    // 0x664b142  mov [rbp+0x608],rax
    *reinterpret_cast<up*>(fb + 0x608) = rax;
    // 0x664b149  lea rcx,[rbp+0x610]
    rcx = state->rbp + 0x610;
    // 0x664b150  mov rdx,r14
    rdx = r14;
    // 0x664b153  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664b158  nop
    // 0x664b159  mov rax,[rbp+0x90]
    rax = *reinterpret_cast<up*>(fb + 0x90);
    // 0x664b160  mov [rbp+0x688],rax
    *reinterpret_cast<up*>(fb + 0x688) = rax;
    // 0x664b167  mov qword ptr [rbp+0x90],0
    *reinterpret_cast<up*>(fb + 0x90) = 0;
    // 0x664b172  mov byte ptr [rbp+0x6D0],0xFF
    *reinterpret_cast<u8*>(fb + 0x6D0) = 0xFF;
    // 0x664b179  movzx eax,byte ptr [rbp+0x780]
    rax = *reinterpret_cast<u8*>(fb + 0x780);
    // 0x664b180  movzx ecx,al
    rcx = static_cast<u32>(rax & 0xFF);
    // 0x664b183  cmp ecx,1
    // 0x664b186  jg short 0x664B1C8
    if (static_cast<int32_t>(rcx) > 1) goto loc_664b1c8;
    // 0x664b188  test ecx,ecx
    // 0x664b18a  jne short 0x664B1DD
    if (rcx != 0) goto loc_664b1dd;
    // 0x664b18c  movdqa xmm0,[rbp+0x740]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x740));
    // 0x664b194  movaps xmm1,[rbp+0x750]
    xmm1 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x750));
    // 0x664b19b  movaps xmm2,[rbp+0x760]
    xmm2 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x760));
    // 0x664b1a2  movaps xmm3,[rbp+0x770]
    xmm3 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x770));
    // 0x664b1a9  movdqu [rbp+0x690],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x690), xmm0);
    // 0x664b1b1  movups [rbp+0x6A0],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x6A0), xmm1);
    // 0x664b1b8  movups [rbp+0x6B0],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x6B0), xmm2);
    // 0x664b1bf  movups [rbp+0x6C0],xmm3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x6C0), xmm3);
    // 0x664b1c6  jmp short 0x664B210
    goto loc_664b210;

loc_664b1c8:
    // 0x664b1c8  cmp ecx,2
    // 0x664b1cb  jne short 0x664B216
    if (rcx != 2) goto loc_664b216;
    // 0x664b1cd  mov rcx,[rbp+0x740]
    rcx = *reinterpret_cast<up*>(fb + 0x740);
    // 0x664b1d4  mov [rbp+0x690],rcx
    *reinterpret_cast<up*>(fb + 0x690) = rcx;
    // 0x664b1db  jmp short 0x664B210
    goto loc_664b210;

loc_664b1dd:
    // 0x664b1dd  mov rcx,[rbp+0x750]
    rcx = *reinterpret_cast<up*>(fb + 0x750);
    // 0x664b1e4  mov qword ptr [rbp+0x750],0
    *reinterpret_cast<up*>(fb + 0x750) = 0;
    // 0x664b1ef  movdqa xmm0,[rbp+0x740]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x740));
    // 0x664b1f7  xorps xmm1,xmm1
    xmm1 = _mm_setzero_si128();
    // 0x664b1fa  movaps [rbp+0x740],xmm1
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x740), xmm1);
    // 0x664b201  movdqu [rbp+0x690],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x690), xmm0);
    // 0x664b209  mov [rbp+0x6A0],rcx
    *reinterpret_cast<up*>(fb + 0x6A0) = rcx;

loc_664b210:
    // 0x664b210  mov [rbp+0x6D0],al
    *reinterpret_cast<u8*>(fb + 0x6D0) = static_cast<u8>(rax & 0xFF);

loc_664b216:
    // 0x664b216  lea rax,[rbp+0x5A4]
    rax = state->rbp + 0x5A4;
    // 0x664b21d  lea r10,[rbp+0x5FC]
    r10 = state->rbp + 0x5FC;
    // 0x664b224  lea r11,[rbp+0x608]
    r11 = state->rbp + 0x608;
    // 0x664b22b  lea r9,[rbp+0x690]
    r9 = state->rbp + 0x690;
    // 0x664b232  lea r8,[rbp+0x6D8]
    r8 = state->rbp + 0x6D8;
    // 0x664b239  mov [rbp+0x6D8],si
    *reinterpret_cast<u16*>(fb + 0x6D8) = static_cast<u16>(rsi & 0xFFFF);
    // 0x664b240  lea rdx,[rbp+0x6E0]
    rdx = state->rbp + 0x6E0;
    // 0x664b247  movaps xmm0,[rbp+0x7C0]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x7C0));
    // 0x664b24e  movaps xmm1,[rbp+0x7D0]
    xmm1 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x7D0));
    // 0x664b255  mov qword ptr [rbp+0x7C8],0
    *reinterpret_cast<up*>(fb + 0x7C8) = 0;
    // 0x664b260  movups [rbp+0x6E0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x6E0), xmm0);
    // 0x664b267  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664b26a  movaps [rbp+0x7D0],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x7D0), xmm0);
    // 0x664b271  movups [rbp+0x6F0],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x6F0), xmm1);
    // 0x664b278  mov rcx,[rbp+0x7E0]
    rcx = *reinterpret_cast<up*>(fb + 0x7E0);
    // 0x664b27f  mov [rbp+0x700],rcx
    *reinterpret_cast<up*>(fb + 0x700) = rcx;
    // 0x664b286  mov byte ptr [rbp+0x718],0xFF
    *reinterpret_cast<u8*>(fb + 0x718) = 0xFF;
    // 0x664b28d  movzx ecx,byte ptr [rbp+0x7F8]
    rcx = *reinterpret_cast<u8*>(fb + 0x7F8);
    // 0x664b294  cmp rcx,3
    // 0x664b298  ja 0x664CA5F
    if (static_cast<unsigned __int64>(rcx) > 3) { c03_leave(state, 0x664CA5F); return; }
    // 0x664b29e  lea rsi,[rbp+0x708]
    rsi = state->rbp + 0x708;
    // 0x664b2a5  lea rdi,[0xF2BF2FC]
    rdi = native::imageBase() + 0xF2BF2FC;
    // 0x664b2ac  movsxd rbx,[rdi+rcx*4]
    rbx = static_cast<up>(static_cast<__int32>(*reinterpret_cast<u32*>(reinterpret_cast<void*>(rdi + rcx * 4))));
    // 0x664b2b0  add rbx,rdi
    rbx += rdi;
    // 0x664b2b3  jmp rbx  (switch table 0xF2BF2FC: tag0->0x664ca59, tag1->0x664b2b5, tag2->0x664b871, tag3->0x664b883)
    if (rcx == 0) { c03_leave(state, 0x664CA59); return; }
    if (rcx == 1) goto loc_664b2b5;
    if (rcx == 2) goto loc_664b871;
    if (rcx == 3) goto loc_664b883;

loc_664b2b5:
    // 0x664b2b5  mov rsi,[rbp+0x7E8]
    rsi = *reinterpret_cast<up*>(fb + 0x7E8);
    // 0x664b2bc  mov [rbp+0x708],rsi
    *reinterpret_cast<up*>(fb + 0x708) = rsi;
    // 0x664b2c3  jmp 0x664CA59
    { c03_leave(state, 0x664CA59); return; }

    // 0x664b2c8  lea rdx,[rbp+0x5A0]   (switch tag2/tag3 targets at 0x664b871/0x664b883 are out-of-chunk fall-through targets)
    // These targets are reached via switch jump; translate inline for completeness since they are within [0x664a9e6, 0x664be59).

loc_664b871:
    // 0x664b871  lea rdi,[rbp+0x7E8]
    rdi = state->rbp + 0x7E8;
    // 0x664b878  movups xmm0,[rdi]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi)));
    // 0x664b87b  movups [rsi],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rsi)), xmm0);
    // 0x664b87e  jmp 0x664CA59
    { c03_leave(state, 0x664CA59); return; }

loc_664b883:
    // 0x664b883  movups [rsi],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rsi)), xmm0);
    // 0x664b886  mov rsi,[rbp+0x7F0]
    rsi = *reinterpret_cast<up*>(fb + 0x7F0);
    // 0x664b88d  test rsi,rsi
    // 0x664b890  je 0x664CA42
    if (rsi == 0) { c03_leave(state, 0x664CA42); return; }
    // 0x664b896  lock inc dword ptr [rsi+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 8)) += 1;
    // 0x664b89a  mov rsi,[rbp+0x7F0]
    rsi = *reinterpret_cast<up*>(fb + 0x7F0);
    // 0x664b8a1  jmp 0x664CA44
    { c03_leave(state, 0x664CA44); return; }

    // 0x664b2c8 -- main switch fall-through (tag2/tag3 jump out; tag1 goes to 0x664b2b5 handled above)

loc_664b2c8:
    // 0x664b2c8  lea rdx,[rbp+0x5A0]
    rdx = state->rbp + 0x5A0;
    // 0x664b2cf  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;
    // 0x664b2d2  shl r8,4
    r8 <<= 4;
    // 0x664b2d6  movups xmm4,[rdx]
    xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdx)));
    // 0x664b2d9  movups [rbp+r8+0x220],xmm4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + r8 + 0x220), xmm4);
    // 0x664b2e2  inc qword ptr [rbp+0x290]
    *reinterpret_cast<up*>(fb + 0x290) += 1;
    // 0x664b2e9  mov qword ptr [rbp+0x610],0
    *reinterpret_cast<up*>(fb + 0x610) = 0;
    // 0x664b2f4  mov qword ptr [rbp+0x308],0
    *reinterpret_cast<up*>(fb + 0x308) = 0;
    // 0x664b2ff  mov rdx,[rbp+0x688]
    rdx = *reinterpret_cast<up*>(fb + 0x688);
    // 0x664b306  test rdx,rdx
    // 0x664b309  je 0x664B3A1
    if (rdx == 0) goto loc_664b3a1;
    // 0x664b30f  lea rcx,[rbp+0x298]
    rcx = state->rbp + 0x298;
    // 0x664b316  mov r8,0xFFFFFFFFFFFFFFF
    r8 = 0xFFFFFFFFFFFFFFFull;
    // 0x664b320  mov r9,rdx
    r9 = rdx;
    // 0x664b323  and r9,r8
    r9 &= r8;
    // 0x664b326  cmp r9,1
    // 0x664b32a  jne short 0x664B331
    if (r9 != 1) goto loc_664b331;
    // 0x664b32c  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;
    // 0x664b32f  jmp short 0x664B38E
    goto loc_664b38e;

loc_664b331:
    // 0x664b331  dec rdx
    rdx -= 1;
    // 0x664b334  and rdx,r8
    rdx &= r8;
    // 0x664b337  inc rdx
    rdx += 1;
    // 0x664b33a  mov r9,rdx
    r9 = rdx;
    // 0x664b33d  and r9,0xFFFFFFFFFFFFFFFE
    r9 &= 0xFFFFFFFFFFFFFFFEull;
    // 0x664b341  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;

loc_664b344:
    // 0x664b344  shl r8,4
    r8 <<= 4;
    // 0x664b348  movups xmm4,[rax]
    xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax)));
    // 0x664b34b  movups [rcx+r8],xmm4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx + r8)), xmm4);
    // 0x664b350  mov r8,[rbp+0x308]
    r8 = *reinterpret_cast<up*>(fb + 0x308);
    // 0x664b357  inc r8
    r8 += 1;
    // 0x664b35a  mov [rbp+0x308],r8
    *reinterpret_cast<up*>(fb + 0x308) = r8;
    // 0x664b361  shl r8,4
    r8 <<= 4;
    // 0x664b365  movups xmm4,[rax+0x10]
    xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax + 0x10)));
    // 0x664b369  movups [rcx+r8],xmm4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx + r8)), xmm4);
    // 0x664b36e  mov r8,[rbp+0x308]
    r8 = *reinterpret_cast<up*>(fb + 0x308);
    // 0x664b375  inc r8
    r8 += 1;
    // 0x664b378  mov [rbp+0x308],r8
    *reinterpret_cast<up*>(fb + 0x308) = r8;
    // 0x664b37f  add rax,0x20
    rax += 0x20;
    // 0x664b383  add r9,0xFFFFFFFFFFFFFFFE
    r9 += 0xFFFFFFFFFFFFFFFEull;
    // 0x664b387  jne short 0x664B344
    if (r9 != 0) goto loc_664b344;
    // 0x664b389  test dl,1
    // 0x664b38c  je short 0x664B3A1
    if ((static_cast<u32>(rdx) & 1u) == 0) goto loc_664b3a1;

loc_664b38e:
    // 0x664b38e  shl r8,4
    r8 <<= 4;
    // 0x664b392  movups xmm4,[rax]
    xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax)));
    // 0x664b395  movups [rcx+r8],xmm4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx + r8)), xmm4);
    // 0x664b39a  inc qword ptr [rbp+0x308]
    *reinterpret_cast<up*>(fb + 0x308) += 1;

loc_664b3a1:
    // 0x664b3a1  movups [rbp+0x310],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x310), xmm0);
    // 0x664b3a8  movups [rbp+0x320],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x320), xmm1);
    // 0x664b3af  movups [rbp+0x330],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x330), xmm2);
    // 0x664b3b6  movups [rbp+0x340],xmm3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x340), xmm3);
    // 0x664b3c2  xor edx,edx
    rdx = (rdx & ~0xFFFFFFFFull) | 0;
    // 0x664b3c4  shl rdx,4
    rdx <<= 4;
    // 0x664b3c8  movups xmm4,[r14]
    xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r14)));
    // 0x664b3cc  movups [rbp+rdx+0x220],xmm4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + rdx + 0x220), xmm4);
    // 0x664b3d4  inc qword ptr [rbp+0x290]
    *reinterpret_cast<up*>(fb + 0x290) += 1;
    // 0x664b3db  mov qword ptr [rbp+0x610],0
    *reinterpret_cast<up*>(fb + 0x610) = 0;
    // 0x664b3e6  mov qword ptr [rbp+0x308],0
    *reinterpret_cast<up*>(fb + 0x308) = 0;
    // 0x664b3f1  mov rdx,[rbp+0x688]
    rdx = *reinterpret_cast<up*>(fb + 0x688);
    // 0x664b3f8  test rdx,rdx
    // 0x664b3fb  je 0x664B493
    if (rdx == 0) goto loc_664b493;
    // 0x664b401  lea rcx,[rbp+0x298]
    rcx = state->rbp + 0x298;
    // 0x664b408  mov r8,0xFFFFFFFFFFFFFFF
    r8 = 0xFFFFFFFFFFFFFFFull;
    // 0x664b412  mov r9,rdx
    r9 = rdx;
    // 0x664b415  and r9,r8
    r9 &= r8;
    // 0x664b418  cmp r9,1
    // 0x664b41c  jne short 0x664B423
    if (r9 != 1) goto loc_664b423;
    // 0x664b41e  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;
    // 0x664b421  jmp short 0x664B480
    goto loc_664b480;

loc_664b423:
    // 0x664b423  dec rdx
    rdx -= 1;
    // 0x664b426  and rdx,r8
    rdx &= r8;
    // 0x664b429  inc rdx
    rdx += 1;
    // 0x664b42c  mov r9,rdx
    r9 = rdx;
    // 0x664b42f  and r9,0xFFFFFFFFFFFFFFFE
    r9 &= 0xFFFFFFFFFFFFFFFEull;
    // 0x664b433  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;

loc_664b436:
    // 0x664b436  shl r8,4
    r8 <<= 4;
    // 0x664b43a  movups xmm4,[rax]
    xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax)));
    // 0x664b43d  movups [rcx+r8],xmm4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx + r8)), xmm4);
    // 0x664b442  mov r8,[rbp+0x308]
    r8 = *reinterpret_cast<up*>(fb + 0x308);
    // 0x664b449  inc r8
    r8 += 1;
    // 0x664b44c  mov [rbp+0x308],r8
    *reinterpret_cast<up*>(fb + 0x308) = r8;
    // 0x664b453  shl r8,4
    r8 <<= 4;
    // 0x664b457  movups xmm4,[rax+0x10]
    xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax + 0x10)));
    // 0x664b45b  movups [rcx+r8],xmm4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx + r8)), xmm4);
    // 0x664b460  mov r8,[rbp+0x308]
    r8 = *reinterpret_cast<up*>(fb + 0x308);
    // 0x664b467  inc r8
    r8 += 1;
    // 0x664b46a  mov [rbp+0x308],r8
    *reinterpret_cast<up*>(fb + 0x308) = r8;
    // 0x664b471  add rax,0x20
    rax += 0x20;
    // 0x664b475  add r9,0xFFFFFFFFFFFFFFFE
    r9 += 0xFFFFFFFFFFFFFFFEull;
    // 0x664b479  jne short 0x664B436
    if (r9 != 0) goto loc_664b436;
    // 0x664b47b  test dl,1
    // 0x664b47e  je short 0x664B493
    if ((static_cast<u32>(rdx) & 1u) == 0) goto loc_664b493;

loc_664b480:
    // 0x664b480  shl r8,4
    r8 <<= 4;
    // 0x664b484  movups xmm4,[rax]
    xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax)));
    // 0x664b487  movups [rcx+r8],xmm4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx + r8)), xmm4);
    // 0x664b48c  inc qword ptr [rbp+0x308]
    *reinterpret_cast<up*>(fb + 0x308) += 1;

loc_664b493:
    // 0x664b493  mov qword ptr [rbp+0x688],0
    *reinterpret_cast<up*>(fb + 0x688) = 0;
    // 0x664b49e  movups [rbp+0x310],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x310), xmm0);
    // 0x664b4a5  movups [rbp+0x320],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x320), xmm1);
    // 0x664b4ac  movups [rbp+0x330],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x330), xmm2);
    // 0x664b4b3  movups [rbp+0x340],xmm3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x340), xmm3);
    // 0x664b4ba  mov byte ptr [rbp+0x350],1
    *reinterpret_cast<u8*>(fb + 0x350) = 1;
    // 0x664b4c1  mov [rbp+0x5A0],rdi
    *reinterpret_cast<up*>(fb + 0x5A0) = rdi;
    // 0x664b4c8  mov rax,[rsi+0xF8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0xF8));
    // 0x664b4cf  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b4d3  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b4d7  movss [rbp+0x5A8],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5A8), _mm_castsi128_ps(xmm0));
    // 0x664b4df  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b4e4  movss [rbp+0x5AC],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5AC), _mm_castsi128_ps(xmm0));
    // 0x664b4ec  movss xmm0,[rax+8]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 8))));
    // 0x664b4f1  movss [rbp+0x5B0],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5B0), _mm_castsi128_ps(xmm0));
    // 0x664b4f9  movss xmm0,[rax+0xC]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 0xC))));
    // 0x664b4fe  movss [rbp+0x5B4],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5B4), _mm_castsi128_ps(xmm0));
    // 0x664b506  mov rax,[rsi+0xD0]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0xD0));
    // 0x664b50d  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b511  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b515  movss [rbp+0x5B8],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5B8), _mm_castsi128_ps(xmm0));
    // 0x664b51d  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b522  movss [rbp+0x5BC],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5BC), _mm_castsi128_ps(xmm0));
    // 0x664b52a  movss xmm0,[rax+8]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 8))));
    // 0x664b52f  movss [rbp+0x5C0],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5C0), _mm_castsi128_ps(xmm0));
    // 0x664b537  movss xmm0,[rax+0xC]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 0xC))));
    // 0x664b53c  movss [rbp+0x5C4],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5C4), _mm_castsi128_ps(xmm0));
    // 0x664b544  mov rax,[rsi+0xF0]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0xF0));
    // 0x664b54b  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b54f  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b553  movss [rbp+0x5C8],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5C8), _mm_castsi128_ps(xmm0));
    // 0x664b55b  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b560  movss [rbp+0x5CC],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5CC), _mm_castsi128_ps(xmm0));
    // 0x664b568  movss xmm0,[rax+8]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 8))));
    // 0x664b56d  movss [rbp+0x5D0],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5D0), _mm_castsi128_ps(xmm0));
    // 0x664b575  movss xmm0,[rax+0xC]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 0xC))));
    // 0x664b57a  movss [rbp+0x5D4],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5D4), _mm_castsi128_ps(xmm0));
    // 0x664b582  mov rax,[rsi+0xD8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0xD8));
    // 0x664b589  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b58d  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b591  movss [rbp+0x5D8],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5D8), _mm_castsi128_ps(xmm0));
    // 0x664b599  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b59e  movss [rbp+0x5DC],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5DC), _mm_castsi128_ps(xmm0));
    // 0x664b5a6  movss xmm0,[rax+8]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 8))));
    // 0x664b5ab  movss [rbp+0x5E0],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5E0), _mm_castsi128_ps(xmm0));
    // 0x664b5b3  movss xmm0,[rax+0xC]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 0xC))));
    // 0x664b5b8  movss [rbp+0x5E4],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5E4), _mm_castsi128_ps(xmm0));
    // 0x664b5c0  mov rax,[rsi+0xE0]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0xE0));
    // 0x664b5c7  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b5cb  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b5cf  movss [rbp+0x5E8],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5E8), _mm_castsi128_ps(xmm0));
    // 0x664b5d7  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b5dc  movss [rbp+0x5EC],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5EC), _mm_castsi128_ps(xmm0));
    // 0x664b5e4  mov rax,[rsi+0xE8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0xE8));
    // 0x664b5eb  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b5ef  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b5f3  movss [rbp+0x5F0],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5F0), _mm_castsi128_ps(xmm0));
    // 0x664b5fb  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b600  movss [rbp+0x5F4],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5F4), _mm_castsi128_ps(xmm0));
    // 0x664b608  movss xmm0,[rax+8]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 8))));
    // 0x664b60d  movss [rbp+0x5F8],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5F8), _mm_castsi128_ps(xmm0));
    // 0x664b615  movss xmm0,[rax+0xC]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 0xC))));
    // 0x664b61a  movss [rbp+0x5FC],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x5FC), _mm_castsi128_ps(xmm0));
    // 0x664b622  mov rax,[rsi+0x108]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x108));
    // 0x664b629  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b62d  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b631  movss [rbp+0x600],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x600), _mm_castsi128_ps(xmm0));
    // 0x664b639  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b63e  movss [rbp+0x604],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x604), _mm_castsi128_ps(xmm0));
    // 0x664b646  movss xmm0,[rax+8]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 8))));
    // 0x664b64b  movss [rbp+0x608],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x608), _mm_castsi128_ps(xmm0));
    // 0x664b653  movss xmm0,[rax+0xC]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 0xC))));
    // 0x664b658  movss [rbp+0x60C],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x60C), _mm_castsi128_ps(xmm0));
    // 0x664b660  mov rax,[rsi+0x70]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x70));
    // 0x664b664  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b668  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b66c  movss [rbp+0x610],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x610), _mm_castsi128_ps(xmm0));
    // 0x664b674  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b679  movss [rbp+0x614],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x614), _mm_castsi128_ps(xmm0));
    // 0x664b681  movss xmm0,[rax+8]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 8))));
    // 0x664b686  movss [rbp+0x618],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x618), _mm_castsi128_ps(xmm0));
    // 0x664b68e  movss xmm0,[rax+0xC]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 0xC))));
    // 0x664b693  movss [rbp+0x61C],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x61C), _mm_castsi128_ps(xmm0));
    // 0x664b69b  mov rax,[rsi+0x78]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x78));
    // 0x664b69f  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b6a3  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b6a7  movss [rbp+0x620],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x620), _mm_castsi128_ps(xmm0));
    // 0x664b6af  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b6b4  movss [rbp+0x624],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x624), _mm_castsi128_ps(xmm0));
    // 0x664b6bc  mov rax,[rsi+0x80]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x80));
    // 0x664b6c3  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b6c7  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b6cb  movss [rbp+0x628],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x628), _mm_castsi128_ps(xmm0));
    // 0x664b6d3  mov rax,[rsi+0x110]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x110));
    // 0x664b6da  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b6de  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b6e2  movss [rbp+0x62C],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x62C), _mm_castsi128_ps(xmm0));
    // 0x664b6ea  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b6ef  movss [rbp+0x630],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x630), _mm_castsi128_ps(xmm0));
    // 0x664b6f7  mov rax,[rsi+0x118]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x118));
    // 0x664b6fe  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b702  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b706  movss [rbp+0x634],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x634), _mm_castsi128_ps(xmm0));
    // 0x664b70e  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b713  movss [rbp+0x638],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x638), _mm_castsi128_ps(xmm0));
    // 0x664b71b  mov rax,[rsi+0x120]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x120));
    // 0x664b722  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b726  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b72a  movss [rbp+0x63C],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x63C), _mm_castsi128_ps(xmm0));
    // 0x664b732  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b737  movss [rbp+0x640],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x640), _mm_castsi128_ps(xmm0));
    // 0x664b73f  mov rax,[rsi+0x100]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x100));
    // 0x664b746  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b74a  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b74e  movss [rbp+0x644],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x644), _mm_castsi128_ps(xmm0));
    // 0x664b756  movss xmm0,[rax+4]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 4))));
    // 0x664b75b  movss [rbp+0x648],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x648), _mm_castsi128_ps(xmm0));
    // 0x664b763  movss xmm0,[rax+8]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 8))));
    // 0x664b768  movss [rbp+0x64C],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x64C), _mm_castsi128_ps(xmm0));
    // 0x664b770  movss xmm0,[rax+0xC]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax + 0xC))));
    // 0x664b775  movss [rbp+0x650],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x650), _mm_castsi128_ps(xmm0));
    // 0x664b77d  mov rax,[rsi+0x150]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x150));
    // 0x664b784  mov rax,[rax+0x40]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x40));
    // 0x664b788  movss xmm0,[rax]
    xmm0 = _mm_castps_si128(_mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rax))));
    // 0x664b78c  movss [rbp+0x654],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x654), _mm_castsi128_ps(xmm0));
    // 0x664b794  mov byte ptr [rbp+0x6A0],0
    *reinterpret_cast<u8*>(fb + 0x6A0) = 0;
    // 0x664b79b  lea rax,[rbp+0x10]
    rax = state->rbp + 0x10;
    // 0x664b79f  mov [rsp+0x20],rax
    *reinterpret_cast<up*>(fb - 0x80 + 0x20) = rax;
    // 0x664b7a4  lea r8,[rbp+0x5A0]
    r8 = state->rbp + 0x5A0;
    // 0x664b7ab  lea r9,[rbp+0x220]
    r9 = state->rbp + 0x220;
    // 0x664b7b2  mov rcx,rbx
    rcx = rbx;
    // 0x664b7b5  mov rdx,[rbp+0x8A0]
    rdx = *reinterpret_cast<up*>(fb + 0x8A0);
    // 0x664b7bc  call 0x66D0A00
    sub_66d0a00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664b7c1  nop
    // 0x664b7c2  cmp byte ptr [rbp+0x6A0],1
    // 0x664b7c9  jne 0x664EBD7
    if (*reinterpret_cast<u8*>(fb + 0x6A0) != 1) { c03_leave(state, 0x664EBD7); return; }
    // 0x664b7cf  cmp byte ptr [rbp+0x698],0
    // 0x664b7d6  jne 0x664EBD7
    if (*reinterpret_cast<u8*>(fb + 0x698) != 0) { c03_leave(state, 0x664EBD7); return; }
    // 0x664b7dc  mov rcx,[rbp+0x670]
    rcx = *reinterpret_cast<up*>(fb + 0x670);
    // 0x664b7e3  test rcx,rcx
    // 0x664b7e6  je short 0x664B831
    if (rcx == 0) goto loc_664b831;
    // 0x664b7e8  mov rdx,[rbp+0x680]
    rdx = *reinterpret_cast<up*>(fb + 0x680);
    // 0x664b7ef  sub rdx,rcx
    rdx -= rcx;
    // 0x664b7f2  cmp rdx,0x1000
    // 0x664b7f9  jb short 0x664B817
    if (static_cast<unsigned __int64>(rdx) < 0x1000) goto loc_664b817;
    // 0x664b7fb  mov rax,[rcx-8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx - 8));
    // 0x664b7ff  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0x664b803  sub rcx,rax
    rcx -= rax;
    // 0x664b806  cmp rcx,0x20
    // 0x664b80a  jae 0x664EF5A
    if (static_cast<unsigned __int64>(rcx) >= 0x20) { c03_leave(state, 0x664EF5A); return; }
    // 0x664b810  add rdx,0x27
    rdx += 0x27;
    // 0x664b814  mov rcx,rax
    rcx = rax;

loc_664b817:
    // 0x664b817  lea rsi,[rbp+0x670]
    rsi = state->rbp + 0x670;
    // 0x664b81e  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664b823  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664b826  movups [rsi],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rsi)), xmm0);
    // 0x664b829  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x10)) = 0;

loc_664b831:
    // 0x664b831  mov rax,[rbp+0x660]
    rax = *reinterpret_cast<up*>(fb + 0x660);
    // 0x664b838  mov rcx,[rax+8]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664b83c  mov qword ptr [rcx],0
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx)) = 0;
    // 0x664b843  mov rcx,[rax]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664b846  test rcx,rcx
    // 0x664b849  je short 0x664B860
    if (rcx == 0) goto loc_664b860;

loc_664b84b:
    // 0x664b84b  mov rsi,[rcx]
    rsi = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664b84e  mov edx,0x28
    rdx = (rdx & ~0xFFFFFFFFull) | 0x28;
    // 0x664b853  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664b858  mov rcx,rsi
    rcx = rsi;
    // 0x664b85b  test rsi,rsi
    // 0x664b85e  jne short 0x664B84B
    if (rsi != 0) goto loc_664b84b;

loc_664b860:
    // 0x664b860  mov rcx,[rbp+0x660]
    rcx = *reinterpret_cast<up*>(fb + 0x660);
    // 0x664b867  mov edx,0x28
    rdx = (rdx & ~0xFFFFFFFFull) | 0x28;
    // 0x664b86c  jmp 0x664EBD2
    { c03_leave(state, 0x664EBD2); return; }

    // 0x664b871 and 0x664b883 are switch targets already defined above (loc_664b871, loc_664b883).

    // 0x664b8a6  xor ecx,ecx
    rcx = (rcx & ~0xFFFFFFFFull) | 0;
    // 0x664b8a8  mov rdx,[rbp+0x768]
    rdx = *reinterpret_cast<up*>(fb + 0x768);
    // 0x664b8af  mov [rbp+0x700],rdx
    *reinterpret_cast<up*>(fb + 0x700) = rdx;
    // 0x664b8b6  mov [rbp+0x708],rcx
    *reinterpret_cast<up*>(fb + 0x708) = rcx;
    // 0x664b8bd  mov [rbp+0x710],al
    *reinterpret_cast<u8*>(fb + 0x710) = static_cast<u8>(rax & 0xFF);
    // 0x664b8c3  mov rax,[rbp+0x790]
    rax = *reinterpret_cast<up*>(fb + 0x790);
    // 0x664b8ca  mov [rbp+0x728],rax
    *reinterpret_cast<up*>(fb + 0x728) = rax;
    // 0x664b8d1  movaps xmm0,[rbp+0x780]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x780));
    // 0x664b8d8  movups [rbp+0x718],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x718), xmm0);
    // 0x664b8df  movd xmm0,[rdi+0x38]
    xmm0 = _mm_cvtsi32_si128(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(rdi + 0x38)));
    // 0x664b8e4  movsd xmm1,[rdi+0x30]
    xmm1 = _mm_castpd_si128(_mm_load_sd(reinterpret_cast<const double*>(reinterpret_cast<void*>(rdi + 0x30))));
    // 0x664b8e9  movsd [rbp-0x10],xmm1
    _mm_store_sd(reinterpret_cast<double*>(fb + 0x70), _mm_castsi128_pd(xmm1));
    // 0x664b8ee  movd [rbp-8],xmm0
    *reinterpret_cast<u32*>(fb + 0x78) = _mm_cvtsi128_si32(xmm0);
    // 0x664b8f3  mov r8,[rbx+0x480]
    r8 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 0x480));
    // 0x664b8fa  mov rcx,[rbx+0x488]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 0x488));
    // 0x664b901  mov rax,rcx
    rax = rcx;
    // 0x664b904  sub rax,r8
    rax -= r8;
    // 0x664b907  cmp rax,0xFFFFFFFFFFFFFFD0
    // 0x664b90b  je 0x664ED47
    if (rax == 0xFFFFFFFFFFFFFFD0ull) { c03_leave(state, 0x664ED47); return; }
    // 0x664b911  test r8,r8
    // 0x664b914  setne dl
    {
        u8 dl = (r8 != 0) ? 1 : 0;
        rdx = (rdx & ~0xFFull) | dl;
    }
    // 0x664b917  test rcx,rcx
    // 0x664b91a  sete r9b
    {
        u8 r9b = (rcx == 0) ? 1 : 0;
        r9 = (r9 & ~0xFFull) | r9b;
    }
    // 0x664b91e  or r9b,dl
    {
        u8 r9b = static_cast<u8>(r9);
        u8 dl = static_cast<u8>(rdx);
        r9 = (r9 & ~0xFFull) | (r9b | dl);
    }
    // 0x664b921  je 0x664ED47
    if ((static_cast<u32>(r9) & 1u) == 0) { c03_leave(state, 0x664ED47); return; }
    // 0x664b927  lea rdi,[rbp+0x5A4]
    rdi = state->rbp + 0x5A4;
    // 0x664b92e  cmp rcx,r8
    // 0x664b931  je 0x664DC94
    if (rcx == r8) { c03_leave(state, 0x664DC94); return; }
    // 0x664b937  cmp qword ptr [rbx+0x470],0
    // 0x664b93f  je 0x664DC94
    if (*reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 0x470)) == 0) { c03_leave(state, 0x664DC94); return; }
    // 0x664b945  sar rax,4
    rax = static_cast<__int64>(rax) >> 4;
    // 0x664b949  mov rdx,0xAAAAAAAAAAAAAAAB
    rdx = 0xAAAAAAAAAAAAAAABull;
    // 0x664b953  imul rdx,rax
    rdx = static_cast<__int64>(rdx) * static_cast<__int64>(rax);
    // 0x664b957  mov dword ptr [rsp+0x20],0x41800000
    *reinterpret_cast<u32*>(fb - 0x80 + 0x20) = 0x41800000u;
    // 0x664b95f  lea rcx,[rbp+0x850]
    rcx = state->rbp + 0x850;
    // 0x664b966  lea r9,[rbp-0x10]
    r9 = state->rbp + 0x70;
    // 0x664b96a  call 0x6769EE0
    sub_6769ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664b96f  nop
    // 0x664b970  mov rsi,[rbp+0x850]
    rsi = *reinterpret_cast<up*>(fb + 0x850);
    // 0x664b977  mov r13,[rbp+0x858]
    r13 = *reinterpret_cast<up*>(fb + 0x858);
    // 0x664b97e  mov r15,rsi
    r15 = rsi;
    // 0x664b981  cmp rsi,r13
    // 0x664b984  je 0x664DC05
    if (rsi == r13) { c03_leave(state, 0x664DC05); return; }
    // 0x664b98a  mov rcx,[rbx+0x470]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 0x470));
    // 0x664b991  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664b994  mov rax,[rax+0x48]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x48));
    // 0x664b998  lea rdx,[rbp+0x10]
    rdx = state->rbp + 0x10;
    // 0x664b99c  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;  // RAX value at the guard call site
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664b9a2  nop
    // 0x664b9a3  mov rbx,[rbp+0x850]
    rbx = *reinterpret_cast<up*>(fb + 0x850);
    // 0x664b9aa  mov rdi,[rbp+0x858]
    rdi = *reinterpret_cast<up*>(fb + 0x858);
    // 0x664b9b1  mov rax,rdi
    rax = rdi;
    // 0x664b9b4  sub rax,rbx
    rax -= rbx;
    // 0x664b9b7  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x664b9bb  je 0x664ED47
    if (rax == 0xFFFFFFFFFFFFFFE0ull) { c03_leave(state, 0x664ED47); return; }
    // 0x664b9c1  test rbx,rbx
    // 0x664b9c4  setne al
    rax = (rax & ~0xFFull) | (rbx != 0 ? 1 : 0);
    // 0x664b9c7  test rdi,rdi
    // 0x664b9ca  sete cl
    {
        u8 cl = (rdi == 0) ? 1 : 0;
        rcx = (rcx & ~0xFFull) | cl;
    }
    // 0x664b9cd  or cl,al
    {
        u8 cl = static_cast<u8>(rcx);
        u8 al = static_cast<u8>(rax);
        rcx = (rcx & ~0xFFull) | (cl | al);
    }
    // 0x664b9cf  je 0x664ED47
    if ((static_cast<u32>(rcx) & 1u) == 0) { c03_leave(state, 0x664ED47); return; }
    // 0x664b9d5  test rbx,rbx
    // 0x664b9d8  setne al
    rax = (rax & ~0xFFull) | (rbx != 0 ? 1 : 0);
    // 0x664b9db  cmp rdi,rbx
    // 0x664b9de  sete cl
    {
        u8 cl = (rdi == rbx) ? 1 : 0;
        rcx = (rcx & ~0xFFull) | cl;
    }
    // 0x664b9e1  or cl,al
    {
        u8 cl = static_cast<u8>(rcx);
        u8 al = static_cast<u8>(rax);
        rcx = (rcx & ~0xFFull) | (cl | al);
    }
    // 0x664b9e3  je 0x664ED47
    if ((static_cast<u32>(rcx) & 1u) == 0) { c03_leave(state, 0x664ED47); return; }
    // 0x664b9e9  lea rax,[rbp+0x1B0]
    rax = state->rbp + 0x1B0;
    // 0x664b9f0  mov [rbp+0x1A0],rax
    *reinterpret_cast<up*>(fb + 0x1A0) = rax;
    // 0x664b9f7  mov rax,0x100000000
    rax = 0x100000000ull;
    // 0x664ba01  mov [rbp+0x1A8],rax
    *reinterpret_cast<up*>(fb + 0x1A8) = rax;
    // 0x664ba08  cmp rdi,rbx
    // 0x664ba0b  je short 0x664BA33
    if (rdi == rbx) goto loc_664ba33;
    // 0x664ba0d  lea r15,[rbp+0x1A0]
    r15 = state->rbp + 0x1A0;
    // 0x664ba14  lea r12,[rbp+0x220]
    r12 = state->rbp + 0x220;

loc_664ba1b:
    // 0x664ba1b  mov rcx,r15
    rcx = r15;
    // 0x664ba1e  mov rdx,r12
    rdx = r12;
    // 0x664ba21  mov r8,rbx
    r8 = rbx;
    // 0x664ba24  call 0x676A670
    sub_676a670(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664ba29  nop
    // 0x664ba2a  add rbx,0x20
    rbx += 0x20;
    // 0x664ba2e  cmp rbx,rdi
    // 0x664ba31  jne short 0x664BA1B
    if (rbx != rdi) goto loc_664ba1b;

loc_664ba33:
    // 0x664ba33  lea rdi,[rbp+0x200]
    rdi = state->rbp + 0x200;
    // 0x664ba3a  mov [rbp+0x1F0],rdi
    *reinterpret_cast<up*>(fb + 0x1F0) = rdi;
    // 0x664ba41  mov r15,0x100000000
    r15 = 0x100000000ull;
    // 0x664ba4b  mov [rbp+0x1F8],r15
    *reinterpret_cast<up*>(fb + 0x1F8) = r15;
    // 0x664ba52  lea rbx,[rbp+0x1F0]
    rbx = state->rbp + 0x1F0;
    // 0x664ba59  lea rdx,[rbp+0x1A0]
    rdx = state->rbp + 0x1A0;
    // 0x664ba60  mov rcx,rbx
    rcx = rbx;
    // 0x664ba63  call 0x6764990
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664ba68  lea rax,[rbp+0x230]
    rax = state->rbp + 0x230;
    // 0x664ba6f  mov [rbp+0x220],rax
    *reinterpret_cast<up*>(fb + 0x220) = rax;
    // 0x664ba76  mov [rbp+0x228],r15
    *reinterpret_cast<up*>(fb + 0x228) = r15;
    // 0x664ba7d  lea rcx,[rbp+0x220]
    rcx = state->rbp + 0x220;
    // 0x664ba84  mov rdx,rbx
    rdx = rbx;
    // 0x664ba87  call 0x6764990
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664ba8c  lea rax,[rbp+0x5A4]
    rax = state->rbp + 0x5A4;
    // 0x664ba93  movups xmm0,[rax]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax)));
    // 0x664ba96  movups [rbp+0x268],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x268), xmm0);
    // 0x664ba9d  mov eax,[rax+0x10]
    rax = (rax & ~0xFFFFFFFFull) | *reinterpret_cast<u32*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664baa0  mov [rbp+0x278],eax
    *reinterpret_cast<u32*>(fb + 0x278) = static_cast<u32>(rax);
    // 0x664baa6  movzx eax,byte ptr [rbp+0x5B8]
    rax = *reinterpret_cast<u8*>(fb + 0x5B8);
    // 0x664baad  mov [rbp+0x27C],al
    *reinterpret_cast<u8*>(fb + 0x27C) = static_cast<u8>(rax & 0xFF);
    // 0x664bab3  movups xmm0,[rbp+0x5BC]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x5BC));
    // 0x664baba  movups [rbp+0x280],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x280), xmm0);
    // 0x664bac1  movups xmm0,[rbp+0x5CC]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x5CC));
    // 0x664bac8  movups [rbp+0x290],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x290), xmm0);
    // 0x664bacf  movups xmm0,[rbp+0x5DC]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x5DC));
    // 0x664bad6  movups [rbp+0x2A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x2A0), xmm0);
    // 0x664badd  movdqu xmm0,[rbp+0x5EB]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x5EB));
    // 0x664bae5  movdqu [rbp+0x2AF],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x2AF), xmm0);
    // 0x664baed  mov rax,[rbp+0x600]
    rax = *reinterpret_cast<up*>(fb + 0x600);
    // 0x664baf4  mov [rbp+0x2C0],rax
    *reinterpret_cast<up*>(fb + 0x2C0) = rax;
    // 0x664bafb  lea r15,[rbp+0x2C8]
    r15 = state->rbp + 0x2C8;
    // 0x664bb02  mov rcx,r15
    rcx = r15;
    // 0x664bb05  lea rdx,[rbp+0x608]
    rdx = state->rbp + 0x608;
    // 0x664bb0c  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664bb11  nop
    // 0x664bb12  mov rax,[rbp+0x680]
    rax = *reinterpret_cast<up*>(fb + 0x680);
    // 0x664bb19  mov [rbp+0x340],rax
    *reinterpret_cast<up*>(fb + 0x340) = rax;
    // 0x664bb20  mov qword ptr [rbp+0x680],0
    *reinterpret_cast<up*>(fb + 0x680) = 0;
    // 0x664bb2b  mov byte ptr [rbp+0x388],0xFF
    *reinterpret_cast<u8*>(fb + 0x388) = 0xFF;
    // 0x664bb32  movzx eax,byte ptr [rbp+0x6C8]
    rax = *reinterpret_cast<u8*>(fb + 0x6C8);
    // 0x664bb39  movzx ecx,al
    rcx = static_cast<u32>(rax & 0xFF);
    // 0x664bb3c  cmp ecx,1
    // 0x664bb3f  jg short 0x664BB81
    if (static_cast<int32_t>(rcx) > 1) goto loc_664bb81;
    // 0x664bb41  test ecx,ecx
    // 0x664bb43  jne short 0x664BB96
    if (rcx != 0) goto loc_664bb96;
    // 0x664bb45  movdqu xmm0,[rbp+0x688]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x688));
    // 0x664bb4d  movups xmm1,[rbp+0x698]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x698));
    // 0x664bb54  movups xmm2,[rbp+0x6A8]
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x6A8));
    // 0x664bb5b  movups xmm3,[rbp+0x6B8]
    xmm3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x6B8));
    // 0x664bb62  movdqu [rbp+0x348],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x348), xmm0);
    // 0x664bb6a  movups [rbp+0x358],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x358), xmm1);
    // 0x664bb71  movups [rbp+0x368],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x368), xmm2);
    // 0x664bb78  movups [rbp+0x378],xmm3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x378), xmm3);
    // 0x664bb7f  jmp short 0x664BBC9
    goto loc_664bbc9;

loc_664bb81:
    // 0x664bb81  cmp ecx,2
    // 0x664bb84  jne short 0x664BBCF
    if (rcx != 2) goto loc_664bbcf;
    // 0x664bb86  mov rcx,[rbp+0x688]
    rcx = *reinterpret_cast<up*>(fb + 0x688);
    // 0x664bb8d  mov [rbp+0x348],rcx
    *reinterpret_cast<up*>(fb + 0x348) = rcx;
    // 0x664bb94  jmp short 0x664BBC9
    goto loc_664bbc9;

loc_664bb96:
    // 0x664bb96  mov rcx,[rbp+0x698]
    rcx = *reinterpret_cast<up*>(fb + 0x698);
    // 0x664bb9d  mov qword ptr [rbp+0x698],0
    *reinterpret_cast<up*>(fb + 0x698) = 0;
    // 0x664bba8  movdqu xmm0,[rbp+0x688]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x688));
    // 0x664bbb0  xorps xmm1,xmm1
    xmm1 = _mm_setzero_si128();
    // 0x664bbb3  movups [rbp+0x688],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x688), xmm1);
    // 0x664bbba  movdqu [rbp+0x348],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x348), xmm0);
    // 0x664bbc2  mov [rbp+0x358],rcx
    *reinterpret_cast<up*>(fb + 0x358) = rcx;

loc_664bbc9:
    // 0x664bbc9  mov [rbp+0x388],al
    *reinterpret_cast<u8*>(fb + 0x388) = static_cast<u8>(rax & 0xFF);

loc_664bbcf:
    // 0x664bbcf  lea rax,[rbp+0x718]
    rax = state->rbp + 0x718;
    // 0x664bbd6  movzx ecx,word ptr [rbp+0x6D0]
    rcx = *reinterpret_cast<u16*>(fb + 0x6D0);
    // 0x664bbdd  mov [rbp+0x390],cx
    *reinterpret_cast<u16*>(fb + 0x390) = static_cast<u16>(rcx);
    // 0x664bbe4  movups xmm0,[rbp+0x6D8]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x6D8));
    // 0x664bbeb  mov qword ptr [rbp+0x6E0],0
    *reinterpret_cast<up*>(fb + 0x6E0) = 0;
    // 0x664bbf6  movups [rbp+0x398],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x398), xmm0);
    // 0x664bbfd  movups xmm0,[rbp+0x6E8]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x6E8));
    // 0x664bc04  xorps xmm1,xmm1
    xmm1 = _mm_setzero_si128();
    // 0x664bc07  movups [rbp+0x6E8],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x6E8), xmm1);
    // 0x664bc0e  movups [rbp+0x3A8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x3A8), xmm0);
    // 0x664bc15  mov rcx,[rbp+0x6F8]
    rcx = *reinterpret_cast<up*>(fb + 0x6F8);
    // 0x664bc1c  mov [rbp+0x3B8],rcx
    *reinterpret_cast<up*>(fb + 0x3B8) = rcx;
    // 0x664bc23  mov byte ptr [rbp+0x3D0],0xFF
    *reinterpret_cast<u8*>(fb + 0x3D0) = 0xFF;
    // 0x664bc2a  movzx ecx,byte ptr [rbp+0x710]
    rcx = *reinterpret_cast<u8*>(fb + 0x710);
    // 0x664bc31  cmp rcx,3
    // 0x664bc35  ja 0x664D525
    if (static_cast<unsigned __int64>(rcx) > 3) { c03_leave(state, 0x664D525); return; }
    // 0x664bc3b  lea rdx,[rbp+0x3C0]
    rdx = state->rbp + 0x3C0;
    // 0x664bc42  lea r8,[0xF2BF35C]
    r8 = native::imageBase() + 0xF2BF35C;
    // 0x664bc49  movsxd r9,[r8+rcx*4]
    r9 = static_cast<up>(static_cast<__int32>(*reinterpret_cast<u32*>(reinterpret_cast<void*>(r8 + rcx * 4))));
    // 0x664bc4d  add r9,r8
    r9 += r8;
    // 0x664bc50  jmp r9  (switch table 0xF2BF35C: tag0->0x664d51f, tag1->0x664bc53, tag2->0x664c32a, tag3->0x664c336)
    if (rcx == 0) { c03_leave(state, 0x664D51F); return; }
    if (rcx == 1) goto loc_664bc53;
    if (rcx == 2) { c03_leave(state, 0x664C32A); return; }
    if (rcx == 3) { c03_leave(state, 0x664C336); return; }

loc_664bc53:
    // 0x664bc53  mov rdx,[rbp+0x700]
    rdx = *reinterpret_cast<up*>(fb + 0x700);
    // 0x664bc5a  mov [rbp+0x3C0],rdx
    *reinterpret_cast<up*>(fb + 0x3C0) = rdx;
    // 0x664bc61  jmp 0x664D51F
    { c03_leave(state, 0x664D51F); return; }

    // 0x664bc66  xor eax,eax   (in-range but only reached via fall-through from an out-of-chunk jump; translate for completeness)
    rax = (rax & ~0xFFFFFFFFull) | 0;
    // 0x664bc68  mov rcx,[rbp+0x880]
    rcx = *reinterpret_cast<up*>(fb + 0x880);
    // 0x664bc6f  mov [rbp+0x130],rcx
    *reinterpret_cast<up*>(fb + 0x130) = rcx;
    // 0x664bc76  mov [rbp+0x138],rax
    *reinterpret_cast<up*>(fb + 0x138) = rax;
    // 0x664bc7d  lea rax,[rbp+0x580]
    rax = state->rbp + 0x580;
    // 0x664bc84  mov [rsp+0x38],rax
    *reinterpret_cast<up*>(fb - 0x80 + 0x38) = rax;
    // 0x664bc89  mov rax,rbp
    rax = state->rbp;
    // 0x664bc8c  mov [rsp+0x30],rax
    *reinterpret_cast<up*>(fb - 0x80 + 0x30) = rax;
    // 0x664bc91  mov [rsp+0x20],r15
    *reinterpret_cast<up*>(fb - 0x80 + 0x20) = r15;
    // 0x664bc96  mov dword ptr [rsp+0x48],0xFFFFFF00
    *reinterpret_cast<u32*>(fb - 0x80 + 0x48) = 0xFFFFFF00u;
    // 0x664bc9e  mov dword ptr [rsp+0x40],0xFFFFFF00
    *reinterpret_cast<u32*>(fb - 0x80 + 0x40) = 0xFFFFFF00u;
    // 0x664bca6  mov word ptr [rsp+0x28],0x3000
    *reinterpret_cast<u16*>(fb - 0x80 + 0x28) = 0x3000;
    // 0x664bcad  lea rcx,[rbp+0x7C0]
    rcx = state->rbp + 0x7C0;
    // 0x664bcb4  lea rdx,[rbp+0x130]
    rdx = state->rbp + 0x130;
    // 0x664bcbb  mov r8b,1
    r8 = (r8 & ~0xFFull) | 1;
    // 0x664bcbe  mov r9,0xFFFFFFFFFFFFFFFF
    r9 = 0xFFFFFFFFFFFFFFFFull;
    // 0x664bcc5  call 0x673CC80
    sub_673cc80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664bcca  movzx r15d,word ptr [rdi+0x22]
    r15 = (r15 & ~0xFFFFFFFFull) | *reinterpret_cast<u16*>(reinterpret_cast<void*>(rdi + 0x22));
    // 0x664bccf  mov rax,[rdi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi));
    // 0x664bcd2  pxor xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664bcd6  movdqa [rbp-0x10],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x70), xmm0);
    // 0x664bcdb  mov rcx,[rax+0x1B0]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x1B0));
    // 0x664bce2  test rcx,rcx
    // 0x664bce5  je short 0x664BCEB
    if (rcx == 0) goto loc_664bceb;
    // 0x664bce7  movzx ecx,word ptr [rcx+0x10]
    rcx = (rcx & 0xFFFFFFFFull) | *reinterpret_cast<u16*>(reinterpret_cast<void*>(rcx + 0x10));
    // 0x664bceb  mov rcx,[rax+0x1B8]
loc_664bceb:
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x1B8));
    // 0x664bcf2  test rcx,rcx
    // 0x664bcf5  je short 0x664BD04
    if (rcx == 0) goto loc_664bd04;
    // 0x664bcf7  lock inc dword ptr [rcx+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    // 0x664bcfb  mov rcx,[rax+0x1B8]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x1B8));
    // 0x664bd02  jmp short 0x664BD06
    goto loc_664bd06;

loc_664bd04:
    // 0x664bd04  xor ecx,ecx
    rcx = 0;

loc_664bd06:
    // 0x664bd06  mov rax,[rax+0x1B0]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x1B0));
    // 0x664bd0d  mov [rbp-0x10],rax
    *reinterpret_cast<up*>(fb + 0x70) = rax;
    // 0x664bd11  mov rdi,[rbp-8]
    rdi = *reinterpret_cast<up*>(fb + 0x78);
    // 0x664bd15  mov [rbp-8],rcx
    *reinterpret_cast<up*>(fb + 0x78) = rcx;
    // 0x664bd19  test rdi,rdi
    // 0x664bd1c  je short 0x664BD49
    if (rdi == 0) goto loc_664bd49;
    // 0x664bd1e  lock dec dword ptr [rdi+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rdi + 8)) -= 1) != 0) goto loc_664bd49;
    // 0x664bd24  mov rax,[rdi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi));
    // 0x664bd27  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664bd2a  mov rcx,rdi
    rcx = rdi;
    // 0x664bd2d  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;  // RAX value at the guard call site
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664bd33  lock dec dword ptr [rdi+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rdi + 0xC)) -= 1) != 0) goto loc_664bd49;
    // 0x664bd37  jne short 0x664BD49
    // 0x664bd39  mov rax,[rdi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi));
    // 0x664bd3c  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664bd40  mov rcx,rdi
    rcx = rdi;
    // 0x664bd43  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;  // RAX value at the guard call site
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }

loc_664bd49:
    // 0x664bd49  mov r8,[rbx+0x3B8]
    r8 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 0x3B8));
    // 0x664bd50  mov rax,[rbp+0x8A0]
    rax = *reinterpret_cast<up*>(fb + 0x8A0);
    // 0x664bd57  mov rdx,[rax]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664bd5a  mov [rsp+0x20],r14d
    *reinterpret_cast<u32*>(fb - 0x80 + 0x20) = static_cast<u32>(r14);
    // 0x664bd5f  mov dword ptr [rsp+0x30],0
    *reinterpret_cast<u32*>(fb - 0x80 + 0x30) = 0;
    // 0x664bd67  mov dword ptr [rsp+0x28],0
    *reinterpret_cast<u32*>(fb - 0x80 + 0x28) = 0;
    // 0x664bd6f  lea rcx,[rbp+0x740]
    rcx = state->rbp + 0x740;
    // 0x664bd76  lea r9,[rbp-0x10]
    r9 = state->rbp + 0x70;
    // 0x664bd7a  call 0x66A0F60
    sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664bd7f  nop
    // 0x664bd80  movaps xmm0,[0xF2BDE10]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(native::imageBase() + 0xF2BDE10)));
    // 0x664bd87  mulps xmm6,xmm0
    xmm6 = _mm_castps_si128(_mm_mul_ps(_mm_castsi128_ps(xmm6), _mm_castsi128_ps(xmm0)));
    // 0x664bd8a  mulps xmm7,xmm0
    xmm7 = _mm_castps_si128(_mm_mul_ps(_mm_castsi128_ps(xmm7), _mm_castsi128_ps(xmm0)));
    // 0x664bd8d  mulps xmm8,xmm0
    xmm8 = _mm_castps_si128(_mm_mul_ps(_mm_castsi128_ps(xmm8), _mm_castsi128_ps(xmm0)));
    // 0x664bd91  movaps [rbp+0x140],xmm6
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x140), xmm6);
    // 0x664bd98  movaps [rbp+0x150],xmm7
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x150), xmm7);
    // 0x664bd9f  movaps [rbp+0x160],xmm8
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x160), xmm8);
    // 0x664bda7  movaps [rbp+0x170],xmm9
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x170), xmm9);
    // 0x664bdaf  mov byte ptr [rbp+0x180],0
    *reinterpret_cast<u8*>(fb + 0x180) = 0;
    // 0x664bdb6  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664bdb9  movaps [rbp+0x220],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x220), xmm0);
    // 0x664bdc0  mov rax,[rbp+0x7C8]
    rax = *reinterpret_cast<up*>(fb + 0x7C8);
    // 0x664bdc7  test rax,rax
    // 0x664bdca  je short 0x664BDD9
    if (rax == 0) goto loc_664bdd9;
    // 0x664bdcc  lock inc dword ptr [rax+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rax + 8)) += 1;
    // 0x664bdd0  mov rax,[rbp+0x7C8]
    rax = *reinterpret_cast<up*>(fb + 0x7C8);
    // 0x664bdd7  jmp short 0x664BDDB
    goto loc_664bddb;

loc_664bdd9:
    // 0x664bdd9  xor eax,eax
    rax = 0;

loc_664bddb:
    // 0x664bddb  mov rcx,[rbp+0x7C0]
    rcx = *reinterpret_cast<up*>(fb + 0x7C0);
    // 0x664bde2  mov [rbp+0x220],rcx
    *reinterpret_cast<up*>(fb + 0x220) = rcx;
    // 0x664bde9  mov [rbp+0x228],rax
    *reinterpret_cast<up*>(fb + 0x228) = rax;
    // 0x664bdf0  movups xmm1,[rbp+0x7D0]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x7D0));
    // 0x664bdf7  movaps [rbp+0x230],xmm1
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x230), xmm1);
    // 0x664bdfe  movzx eax,word ptr [rbp+0x7E0]
    rax = *reinterpret_cast<u16*>(fb + 0x7E0);
    // 0x664be05  mov [rbp+0x240],ax
    *reinterpret_cast<u16*>(fb + 0x240) = static_cast<u16>(rax);
    // 0x664be0c  movups [rbp+0x248],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x248), xmm0);
    // 0x664be13  mov rax,[rbp+0x7F0]
    rax = *reinterpret_cast<up*>(fb + 0x7F0);
    // 0x664be1a  test rax,rax
    // 0x664be1d  je short 0x664BE2C
    if (rax == 0) goto loc_664be2c;
    // 0x664be1f  lock inc dword ptr [rax+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rax + 8)) += 1;
    // 0x664be23  mov rax,[rbp+0x7F0]
    rax = *reinterpret_cast<up*>(fb + 0x7F0);
    // 0x664be2a  jmp short 0x664BE2E
    goto loc_664be2e;

loc_664be2c:
    // 0x664be2c  xor eax,eax
    rax = 0;

loc_664be2e:
    // 0x664be2e  mov rdx,[rbp+0x7E8]
    rdx = *reinterpret_cast<up*>(fb + 0x7E8);
    // 0x664be35  mov rcx,[rbp+0x800]
    rcx = *reinterpret_cast<up*>(fb + 0x800);
    // 0x664be3c  mov [rbp+0x248],rdx
    *reinterpret_cast<up*>(fb + 0x248) = rdx;
    // 0x664be43  mov [rbp+0x250],rax
    *reinterpret_cast<up*>(fb + 0x250) = rax;
    // 0x664be4a  movups [rbp+0x258],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x258), xmm0);
    // 0x664be51  test rcx,rcx
    // 0x664be54  je short 0x664BE63
    if (rcx == 0) goto loc_664be63;
    // 0x664be56  lock inc dword ptr [rcx+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    // 0x664be5a  mov rax,[rbp+0x810]
    rax = *reinterpret_cast<up*>(fb + 0x810);
    // 0x664be61  jmp short 0x664BE65
    goto loc_664be65;

loc_664be63:
    // 0x664be63  xor eax,eax
    rax = 0;

loc_664be65:
    // 0x664be65  mov rdx,[rbp+0x7F8]
    rdx = *reinterpret_cast<up*>(fb + 0x7F8);
    // 0x664be6c  mov rcx,[rbp+0x810]
    rcx = *reinterpret_cast<up*>(fb + 0x810);
    // 0x664be73  mov [rbp+0x258],rdx
    *reinterpret_cast<up*>(fb + 0x258) = rdx;
    // 0x664be7a  mov [rbp+0x260],rax
    *reinterpret_cast<up*>(fb + 0x260) = rax;
    // 0x664be81  movups [rbp+0x268],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x268), xmm0);
    // 0x664be88  test rcx,rcx
    // 0x664be8b  je short 0x664BE9A
    if (rcx == 0) goto loc_664be9a;
    // 0x664be8d  lock inc dword ptr [rcx+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    // 0x664be91  mov rax,[rbp+0x810]
    rax = *reinterpret_cast<up*>(fb + 0x810);
    // 0x664be98  jmp short 0x664BE9C
    goto loc_664be9c;

loc_664be9a:
    // 0x664be9a  xor eax,eax
    rax = 0;

loc_664be9c:
    // 0x664be9c  mov rcx,[rbp+0x808]
    rcx = *reinterpret_cast<up*>(fb + 0x808);
    // 0x664bea3  mov rdx,[rbp+0x818]
    rdx = *reinterpret_cast<up*>(fb + 0x818);
    // 0x664beaa  mov [rbp+0x268],rcx
    *reinterpret_cast<up*>(fb + 0x268) = rcx;
    // 0x664beb1  mov [rbp+0x270],rax
    *reinterpret_cast<up*>(fb + 0x270) = rax;
    // 0x664beb8  mov [rbp+0x278],rdx
    *reinterpret_cast<up*>(fb + 0x278) = rdx;
    // 0x664bebf  mov [rbp+0x280],r15w
    *reinterpret_cast<u16*>(fb + 0x280) = static_cast<u16>(r15 & 0xFFFF);
    // 0x664bec7  movaps xmm0,[rbp+0x740]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x740));
    // 0x664bece  movaps xmm1,[rbp+0x750]
    xmm1 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x750));
    // 0x664bed5  mov qword ptr [rbp+0x748],0
    *reinterpret_cast<up*>(fb + 0x748) = 0;
    // 0x664bee0  movups [rbp+0x288],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x288), xmm0);
    // 0x664bee7  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664beea  movaps [rbp+0x750],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x750), xmm0);
    // 0x664bef1  movups [rbp+0x298],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x298), xmm1);
    // 0x664bef8  mov rax,[rbp+0x760]
    rax = *reinterpret_cast<up*>(fb + 0x760);
    // 0x664beff  mov [rbp+0x2A8],rax
    *reinterpret_cast<up*>(fb + 0x2A8) = rax;
    // 0x664bf06  mov byte ptr [rbp+0x2C0],0xFF
    *reinterpret_cast<u8*>(fb + 0x2C0) = 0xFF;
    // 0x664bf0d  movzx eax,byte ptr [rbp+0x778]
    rax = *reinterpret_cast<u8*>(fb + 0x778);
    // 0x664bf14  cmp rax,3
    // 0x664bf18  ja 0x664E4E9
    if (static_cast<unsigned __int64>(rax) > 3) { c03_leave(state, 0x664E4E9); return; }
    // 0x664bf1e  lea rcx,[rbp+0x2B0]
    rcx = state->rbp + 0x2B0;
    // 0x664bf25  lea rdx,[0xF2BF33C]
    rdx = native::imageBase() + 0xF2BF33C;
    // 0x664bf2c  movsxd r8,[rdx+rax*4]
    r8 = static_cast<up>(static_cast<__int32>(*reinterpret_cast<u32*>(reinterpret_cast<void*>(rdx + rax * 4))));
    // 0x664bf30  add r8,rdx
    r8 += rdx;
    // 0x664bf33  jmp r8  (switch table 0xF2BF33C: tag0->0x664bf36, tag1->0x664bf49, tag2/tag3 unknown)
    if (rax == 0) goto loc_664bf36;
    if (rax == 1) goto loc_664bf49;
    { c03_leave(state, 0x664E4E9); return; }

loc_664bf36:
    // 0x664bf36  mov rcx,[rbp+0x768]
    rcx = *reinterpret_cast<up*>(fb + 0x768);
    // 0x664bf3d  mov [rbp+0x2B0],rcx
    *reinterpret_cast<up*>(fb + 0x2B0) = rcx;
    // 0x664bf44  jmp 0x664E4E3
    { c03_leave(state, 0x664E4E3); return; }

loc_664bf49:
    // 0x664bf49  lea rdx,[rbp+0x7E8]
    rdx = state->rbp + 0x7E8;
    // 0x664bf50  movups xmm0,[rdx]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdx)));
    // 0x664bf53  movups [rcx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)), xmm0);
    // 0x664bf56  mov [rbp+0x398],al
    *reinterpret_cast<u8*>(fb + 0x398) = static_cast<u8>(rax & 0xFF);
    // 0x664bf5c  movaps xmm0,[rbp+0x800]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x800));
    // 0x664bf63  movups [rbp+0x3A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x3A0), xmm0);
    // 0x664bf6a  mov rax,[rbp+0x810]
    rax = *reinterpret_cast<up*>(fb + 0x810);
    // 0x664bf71  mov [rbp+0x3B0],rax
    *reinterpret_cast<up*>(fb + 0x3B0) = rax;
    // 0x664bf78  jmp 0x664C041
    { c03_leave(state, 0x664C041); return; }

    // Remaining instructions 0x664bf7d..0x664be56 translated linearly (within chunk range).
    // Note: 0x664bf7d onwards may be unreachable from this chunk's linear flow but is within [0x664a9e6, 0x664be59).

    // 0x664bf7d  movups [rcx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)), xmm0);
    // 0x664bf80  mov rax,[rbp+0x7F0]
    rax = *reinterpret_cast<up*>(fb + 0x7F0);
    // 0x664bf87  test rax,rax
    // 0x664bf8a  je 0x664CDAF
    if (rax == 0) { c03_leave(state, 0x664CDAF); return; }
    // 0x664bf90  lock inc dword ptr [rax+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rax + 8)) += 1;
    // 0x664bf94  cmp byte ptr [rbp+0x5E0],1
    // 0x664bf9b  movups xmm0,[rbp+0x7E8]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x7E8));
    // 0x664bfa2  movups [rbp+0x388],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x388), xmm0);
    // 0x664bfa9  mov byte ptr [rbp+0x398],3
    *reinterpret_cast<u8*>(fb + 0x398) = 3;
    // 0x664bfb0  movaps xmm0,[rbp+0x800]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x800));
    // 0x664bfb7  movups [rbp+0x3A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x3A0), xmm0);
    // 0x664bfbe  mov rax,[rbp+0x810]
    rax = *reinterpret_cast<up*>(fb + 0x810);
    // 0x664bfc5  mov [rbp+0x3B0],rax
    *reinterpret_cast<up*>(fb + 0x3B0) = rax;
    // 0x664bfcc  jne short 0x664C041
    if (*reinterpret_cast<u8*>(fb + 0x5E0) != 1) { c03_leave(state, 0x664C041); return; }
    // 0x664bfce  mov rcx,[rbp+0x5A0]
    rcx = *reinterpret_cast<up*>(fb + 0x5A0);
    // 0x664bfd5  test rcx,rcx
    // 0x664bfd8  je short 0x664C041
    if (rcx == 0) { c03_leave(state, 0x664C041); return; }
    // 0x664bfda  mov rdx,[rbp+0x5B0]
    rdx = *reinterpret_cast<up*>(fb + 0x5B0);
    // 0x664bfe1  sub rdx,rcx
    rdx -= rcx;
    // 0x664bfe4  cmp rdx,0x1000
    // 0x664bfeb  jb short 0x664C009
    if (static_cast<unsigned __int64>(rdx) < 0x1000) { c03_leave(state, 0x664C009); return; }
    // Range end 0x664be59 (exclusive). Last instruction: 0x664be56  lock inc dword ptr [rcx+8] (straddles end by 1 byte).

    // Write back all registers to state.
    state->rax = rax;
    state->rbx = rbx;
    state->rcx = rcx;
    state->rdx = rdx;
    state->rsi = rsi;
    state->rdi = rdi;
    state->r8  = r8;
    state->r9  = r9;
    state->r10 = r10;
    state->r11 = r11;
    state->r12 = r12;
    state->r13 = r13;
    state->r14 = r14;
    state->r15 = r15;
    state->xmm0 = xmm0;
    state->xmm1 = xmm1;
    state->xmm2 = xmm2;
    state->xmm3 = xmm3;
    state->xmm4 = xmm4;
    state->xmm5 = xmm5;
    state->xmm6 = xmm6;
    state->xmm7 = xmm7;
    state->xmm8 = xmm8;
    state->xmm9 = xmm9;
    state->xmm10 = xmm10;
    state->xmm11 = xmm11;
    state->xmm12 = xmm12;
    state->xmm13 = xmm13;
    state->rbp = state->rbp;
    state->nextRva = 0x664be59;
    state->transfer = 1;
}

LIFT_FN(sub_6646c8d_c03, "sub_6646c8d chunk 0x664a9e6..0x664be59", 0x6646c8d, sub_6646c8d_c03_step, nullptr);

} } // namespace native::framebuilder
