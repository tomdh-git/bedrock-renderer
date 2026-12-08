// LIFT 0xbb6b350 size 0x512a 1.26.62.01 sub_bb6b350 chunk c01 (0xbb6cb48..0xbb6e31c)
// CHUNK 0xbb6cb48..0xbb6e31c
// Unit U-EX7.bb6b350.c01: lighting_passes_loop chunk 2/4
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb6b350_chunk_c01.h"

namespace native::helpers {

static inline void sub_bb6b350_chunk_c01_step(Sub_bb6b350_ChunkC01State* state);

LIFT_FN(chunk_bb6b350_c01, "sub_bb6b350 chunk c01 (0xbb6cb48..0xbb6e31c)", 0xbb6b350, sub_bb6b350_chunk_c01_step, nullptr);

// Boundary wrappers (callees outside the lift set)
static native::Boundary<void, void*> sub_e935700_b{"sub_e935700"};
static native::Boundary<void, void*> sub_eec6de0_b{"sub_eec6de0"};
static native::Boundary<void, void*> sub_655cea0_b{"sub_655cea0"};
static native::Boundary<void, const char*> sub_9d6d0_b{"sub_9d6d0"};
static native::Boundary<void*, void*> sub_76a8a0_b{"sub_76a8a0"};

// Verbatim instruction quotes for liftcheck --range 0xbb6b350 0xbb6cb48 0xbb6e31c
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbb6cb51  call qword ptr [0xF99FFA0]
0xbb6cb67  call qword ptr [0xF99FFA0]
0xbb6cbae  call 0x9D6D0
0xbb6cbe1  call 0xC4BBA0
0xbb6cc6b  call 0xE935700
0xbb6cd39  call 0x5679DB0
0xbb6cdd1  call 0x5679DB0
0xbb6ce7e  call 0x56B8630
0xbb6cf55  call 0xE869FF0
0xbb6d242  call qword ptr [0xF99FFA0]
0xbb6d2ca  call 0x9D6D0
0xbb6d31c  call 0x568AD40
0xbb6d360  call 0xBC2BE20
0xbb6d384  call qword ptr [0xF99FFA0]
0xbb6d497  call 0x76A8A0
0xbb6d7d1  call 0xBC2BE20
0xbb6dab8  call qword ptr [0xF99FFA0]
0xbb6db24  call 0xBC2C040
0xbb6db81  call 0x568C420
0xbb6db95  call 0x568C420
0xbb6dba9  call 0x5693A80
0xbb6dbbd  call 0x5693A80
0xbb6dbd1  call 0x5693A80
0xbb6dbe5  call 0x5693A80
0xbb6dbf9  call 0x5693A80
0xbb6dc16  call 0x56939C0
0xbb6dc33  call 0x56939C0
0xbb6dc50  call 0x5693A80
0xbb6dc6d  call 0x5693A80
0xbb6dc8a  call 0x5693A80
0xbb6dca7  call 0x5693A80
0xbb6dcc4  call 0x5693A80
0xbb6dd11  call 0x7A7870
0xbb6dd3a  call qword ptr [0xF99FFA0]
0xbb6dd54  call qword ptr [0xF99FFA0]
0xbb6dd79  call 0x9D6D0
0xbb6dd98  call 0xEEC6DE0
0xbb6de2d  call 0xBC2BCA0
0xbb6de72  call 0xE935700
0xbb6ded4  call 0xE935700
0xbb6df19  call 0xE935700
0xbb6df22  call 0xBC2BCA0
0xbb6df67  call 0xE935700
0xbb6dfac  call 0xE935700
0xbb6dff1  call 0xE935700
0xbb6e01a  call qword ptr [0xF99FFA0]
0xbb6e030  call qword ptr [0xF99FFA0]
0xbb6e077  call qword ptr [0xF99FFA0]
0xbb6e08d  call qword ptr [0xF99FFA0]
0xbb6e0ad  call 0x655CEA0
0xbb6e103  call qword ptr [0xF99FFA0]
0xbb6e119  call qword ptr [0xF99FFA0]
0xbb6e15f  call 0xE86B370
0xbb6e187  call qword ptr [0xF99FFA0]
0xbb6e19d  call qword ptr [0xF99FFA0]
0xbb6e1e4  call 0x9D6D0
0xbb6e217  call 0xC4BBA0
0xbb6e2a1  call 0xE935700
0xbb6e2c9  call qword ptr [0xF99FFA0]
0xbb6e2df  call qword ptr [0xF99FFA0]
0xbb6e300  call qword ptr [0xF99FFA0]
0xbb6e316  call qword ptr [0xF99FFA0]
#endif

// First instruction of the range: 0xbb6cb48  mov rax,[rsi]
// Last instruction of the range:  0xbb6e316  call qword ptr [0xF99FFA0]
sub_bb6b350_chunk_c01_step(Sub_bb6b350_ChunkC01State* state) {
    Sub_bb6b350_ChunkC01State& s = *state;
    // Scratch registers (all declared before any label to avoid C2362)
    std::uintptr_t rax = s.rax;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = s.rdx;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t rdi = s.rdi;
    std::uintptr_t r8  = s.r8;
    std::uintptr_t r9  = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t r12 = s.r12;
    std::uintptr_t r13 = s.r13;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t r15 = s.r15;
    __m128 xmm6  = s.xmm6;
    __m128 xmm7  = s.xmm7;
    __m128 xmm8  = s.xmm8;
    __m128 xmm9  = s.xmm9;
    __m128 xmm10 = s.xmm10;
    __m128 xmm11 = s.xmm11;
    __m128 xmm12 = s.xmm12;
    __m128 xmm13 = s.xmm13;
    __m128 xmm14 = s.xmm14;
    __m128 xmm15 = s.xmm15;

    // 0xbb6cb48..0xbb6cb6d -- shared_ptr control block release (first release)
    // 0xbb6cb48  mov rax,[rsi]
    // 0xbb6cb4b  mov rax,[rax]
    // 0xbb6cb4e  mov rcx,rsi
    // 0xbb6cb51  call qword ptr [0xF99FFA0]
    // 0xbb6cb57  lock dec dword ptr [rsi+0xC]
    // 0xbb6cb5b  jne short 0xBB6CB6D
    // 0xbb6cb5d  mov rax,[rsi]
    // 0xbb6cb60  mov rax,[rax+8]
    // 0xbb6cb64  mov rcx,rsi
    // 0xbb6cb67  call qword ptr [0xF99FFA0]
    {
        using DtorFn = void(void*);
        rax = *reinterpret_cast<void**>(rsi);
        rax = *reinterpret_cast<void**>(rax);
        rcx = rsi;
        reinterpret_cast<DtorFn*>(rax)(rcx);
        // lock dec [rsi+0xC]
        auto& rc_ref = *reinterpret_cast<std::uint32_t*>(rsi + 0xC);
        if (--rc_ref == 0) {
            // 0xbb6cb5d..0xbb6cb6d (second release, inside first if per brief rule)
            rax = *reinterpret_cast<void**>(rsi);
            rax = *reinterpret_cast<void**>(rax + 8);
            rcx = rsi;
            reinterpret_cast<DtorFn*>(rax)(rcx);
        }
    }

    // loc_bb6cb6d:
L_bb6cb6d:
    // 0xbb6cb6d  mov rsi,[rbp+0x320]
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0x320));

    // 0xbb6cb74  lea rcx,[rbp+0x3F8]
    // 0xbb6cb7b  xorps xmm0,xmm0
    // 0xbb6cb7e  movaps [rbp+0x400],xmm0
    // 0xbb6cb85  movaps [rbp+0x3F0],xmm0
    // 0xbb6cb8c  mov qword ptr [rbp+0x410],0xF
    // 0xbb6cb97  mov qword ptr [rbp+0x418],0
    rcx = FR(0x3F8);
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm0;
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(FR(0x410)) = 0xF;
    *reinterpret_cast<std::uintptr_t*>(FR(0x418)) = 0;

    // 0xbb6cba2  lea r9,[0xF5497D5]  ; "DirectionalLightingPass"
    // 0xbb6cba9  mov edx,0x17
    // 0xbb6cbae  call 0x9D6D0
    // 0xbb6cbb3  nop
    r9 = reinterpret_cast<std::uintptr_t>(imageBase() + 0xF5497D5);
    edx = 0x17;
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));
    edx = 0x17;  // edx set but call is void; model the mov edx,0x17 before call
    (void)edx;

    // 0xbb6cbb4  mov rax,0x993692FCF6FC1544
    // 0xbb6cbbe  mov [rbp+0x3F0],rax
    rax = 0x993692FCF6FC1544ULL;
    *reinterpret_cast<std::uintptr_t*>(FR(0x3F0)) = rax;

    // 0xbb6cbc5  mov rdx,[rsi+0x2F8]
    // 0xbb6cbcc  mov r8,[rsi+0x300]
    // 0xbb6cbd3  lea rcx,[rbp-0x50]
    // 0xbb6cbd7  lea r14,[rbp+0x3F0]
    // 0xbb6cbde  mov r9,r14
    // 0xbb6cbe1  call 0xC4BBA0
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x2F8);
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x300);
    rcx = FR(-0x50);
    r14 = FR(0x3F0);
    r9 = r14;
    sub_c4bba0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6cbe6  nop
    // 0xbb6cbe7  mov rcx,[rbp-0x50]
    // 0xbb6cbeb  mov bl,1
    // 0xbb6cbed  cmp rcx,[rbp-0x48]
    // 0xbb6cbf1  je short 0xBB6CC2B
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(-0x50));
    uint8_t bl = 1;
    if (rcx == *reinterpret_cast<std::uintptr_t*>(FR(-0x48))) {
        goto L_bb6cc2b;
    }

    // 0xbb6cbf3  mov rdx,rcx
    // 0xbb6cbf6  sub rdx,[rsi+0x2F8]
    // 0xbb6cbfd  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb6cc07  imul rax,rdx
    // 0xbb6cc0b  add rax,[rsi+0x310]
    // 0xbb6cc12  cmp rcx,[rsi+0x300]
    // 0xbb6cc19  jne short 0xBB6CC24
    // 0xbb6cc1b  cmp rax,[rsi+0x318]
    // 0xbb6cc22  je short 0xBB6CC2B
    rdx = rcx;
    rdx = rdx - *reinterpret_cast<std::uintptr_t*>(rsi + 0x2F8);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rdx;
    rax = rax + *reinterpret_cast<std::uintptr_t*>(rsi + 0x310);
    if (rcx != *reinterpret_cast<std::uintptr_t*>(rsi + 0x300)) {
        goto L_bb6cc24;
    }
    if (rax == *reinterpret_cast<std::uintptr_t*>(rsi + 0x318)) {
        goto L_bb6cc2b;
    }

    // loc_bb6cc24:
L_bb6cc24:
    // 0xbb6cc24  cmp qword ptr [rax],0
    // 0xbb6cc28  sete bl
    bl = (*reinterpret_cast<std::uintptr_t*>(rax) == 0) ? 1 : 0;

    // loc_bb6cc2b:
L_bb6cc2b:
    // 0xbb6cc2b  mov rax,[rbp+0x410]
    // 0xbb6cc32  cmp rax,0x10
    // 0xbb6cc36  jb short 0xBB6CC70
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x410));
    if (rax < 0x10) {
        goto L_bb6cc70;
    }

    // 0xbb6cc38  mov rcx,[rbp+0x3F8]
    // 0xbb6cc3f  lea rdx,[rax+1]
    // 0xbb6cc43  cmp rdx,0x1000
    // 0xbb6cc4a  jb short 0xBB6CC6B
    // 0xbb6cc4c  mov r8,[rcx-8]
    // 0xbb6cc50  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb6cc54  sub rcx,r8
    // 0xbb6cc57  cmp rcx,0x20
    // 0xbb6cc5b  jae 0xBB6F786
    // 0xbb6cc61  add rax,0x28
    // 0xbb6cc65  mov rdx,rax
    // 0xbb6cc68  mov rcx,r8
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x3F8));
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_bb6cc6b;
    }
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_bb6f786;
    }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // loc_bb6cc6b:
L_bb6cc6b:
    // 0xbb6cc6b  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(rdx));

    // loc_bb6cc70:
L_bb6cc70:
    // 0xbb6cc70  test bl,bl
    // 0xbb6cc72  jne 0xBB6E2AE
    if (bl != 0) {
        goto L_bb6e2ae;
    }

    // 0xbb6cc78  movd xmm0,[rbp+0x1030]
    // 0xbb6cc80  pxor xmm9,xmm9
    // 0xbb6cc85  punpcklwd xmm0,xmm9
    // 0xbb6cc8a  cvtdq2ps xmm7,xmm0
    // 0xbb6cc8d  movaps xmm8,[0xEFD3400]
    // 0xbb6cc95  movaps xmm0,xmm8
    // 0xbb6cc99  divps xmm0,xmm7
    // 0xbb6cc9c  movlhps xmm7,xmm0
    // 0xbb6cc9f  movaps [rbp+0x3F0],xmm7
    {
        std::uint32_t v = *reinterpret_cast<std::uint32_t*>(FR(0x1030));
        xmm0 = _mm_set_epi32(0, 0, v, v);
        xmm9 = _mm_setzero_ps();
        xmm0 = _mm_unpacklo_pi16(xmm0, xmm9);
        xmm7 = _mm_cvtepi32_ps(xmm0);
        xmm8 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(imageBase() + 0xEFD3400));
        xmm0 = xmm8;
        xmm0 = _mm_div_ps(xmm0, xmm7);
        xmm7 = _mm_movehl_ps(xmm7, xmm0);
    }
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm7;

    // 0xbb6cca6  mov qword ptr [rbp-0x50],1
    // 0xbb6ccae  mov [rbp-0x48],r14
    *reinterpret_cast<std::uintptr_t*>(FR(-0x50)) = 1;
    *reinterpret_cast<std::uintptr_t*>(FR(-0x48)) = r14;

    // 0xbb6ccb2  mov rax,[rbp+0x358]
    // 0xbb6ccb9  movzx edx,word ptr [rbp+0x362]
    // 0xbb6ccc0  mov ecx,edx
    // 0xbb6ccc2  shl ecx,4
    // 0xbb6ccc5  mov r8,rax
    // 0xbb6ccc8  test edx,edx
    // 0xbb6ccca  mov rsi,[rbp+0x11D8]
    // 0xbb6ccd1  mov [rbp+0xE78],r12
    // 0xbb6ccd8  je short 0xBB6CD0C
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x358));
    edx = *reinterpret_cast<std::uint16_t*>(FR(0x362));
    ecx = edx;
    ecx = ecx << 4;
    r8 = rax;
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0x11D8));
    *reinterpret_cast<std::uintptr_t*>(FR(0xE78)) = r12;
    if (edx == 0) {
        goto L_bb6cd0c;
    }

    // 0xbb6ccda  mov r9,[0x12ADEB40]
    // 0xbb6cce1  xor r8d,r8d
    // 0xbb6cce4  nop [rax+rax]
    r9 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB40));
    r8 = 0;

    // loc_bb6ccf0:
L_bb6ccf0:
    // 0xbb6ccf0  mov r10,[rax+r8]
    // 0xbb6ccf4  cmp [r10+0x28],r9
    // 0xbb6ccf8  je short 0xBB6CD09
    // 0xbb6ccfa  add r8,0x10
    // 0xbb6ccfe  cmp rcx,r8
    // 0xbb6cd01  jne short 0xBB6CCF0
    r10 = *reinterpret_cast<std::uintptr_t*>(rax + r8);
    if (*reinterpret_cast<std::uintptr_t*>(r10 + 0x28) == r9) {
        goto L_bb6cd09;
    }
    r8 = r8 + 0x10;
    if (rcx != r8) {
        goto L_bb6ccf0;
    }

    // 0xbb6cd03  mov dx,1
    // 0xbb6cd07  jmp short 0xBB6CD52
    dx = 1;
    goto L_bb6cd52;

    // loc_bb6cd09:
L_bb6cd09:
    // 0xbb6cd09  add r8,rax
    r8 = r8 + rax;

    // loc_bb6cd0c:
L_bb6cd0c:
    // 0xbb6cd0c  lea r9,[rax+rcx]
    // 0xbb6cd10  cmp r8,r9
    // 0xbb6cd13  jae short 0xBB6CD52
    r9 = rax + rcx;
    if (r8 >= r9) {
        goto L_bb6cd52;
    }

    // 0xbb6cd15  sub r8d,eax
    // 0xbb6cd18  shr r8d,4
    // 0xbb6cd1c  mov [rbp+0xBC8],r8w
    // 0xbb6cd24  mov byte ptr [rbp+0xBCA],1
    // 0xbb6cd2b  lea rdx,[rbp+0xBC8]
    // 0xbb6cd32  lea r8,[rbp-0x50]
    // 0xbb6cd36  mov rcx,r15
    // 0xbb6cd39  call 0x5679DB0
    r8 = r8 - eax;
    r8 = r8 >> 4;
    *reinterpret_cast<std::uint16_t*>(FR(0xBC8)) = static_cast<std::uint16_t>(r8);
    *reinterpret_cast<std::uint8_t*>(FR(0xBCA)) = 1;
    rdx = FR(0xBC8);
    r8 = FR(-0x50);
    rcx = r15;
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6cd3e  nop
    // 0xbb6cd3f  mov rax,[rbp+0x358]
    // 0xbb6cd46  movzx edx,word ptr [rbp+0x362]
    // 0xbb6cd4d  mov ecx,edx
    // 0xbb6cd4f  shl ecx,4
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x358));
    edx = *reinterpret_cast<std::uint16_t*>(FR(0x362));
    ecx = edx;
    ecx = ecx << 4;

    // loc_bb6cd52:
L_bb6cd52:
    // 0xbb6cd52  punpcklwd xmm6,xmm9
    // 0xbb6cd57  cvtdq2ps xmm6,xmm6
    // 0xbb6cd5a  divps xmm8,xmm6
    // 0xbb6cd5e  movlhps xmm6,xmm8
    // 0xbb6cd62  movaps [rbp+0x3F0],xmm6
    {
        xmm6 = _mm_unpacklo_pi16(xmm6, xmm9);
        xmm6 = _mm_cvtepi32_ps(xmm6);
        xmm8 = _mm_div_ps(xmm8, xmm6);
        xmm6 = _mm_movehl_ps(xmm6, xmm8);
    }
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm6;

    // 0xbb6cd69  mov qword ptr [rbp-0x50],1
    // 0xbb6cd71  mov [rbp-0x48],r14
    *reinterpret_cast<std::uintptr_t*>(FR(-0x50)) = 1;
    *reinterpret_cast<std::uintptr_t*>(FR(-0x48)) = r14;

    // 0xbb6cd75  mov r8,rax
    // 0xbb6cd78  test dx,dx
    // 0xbb6cd7b  je short 0xBB6CDA5
    r8 = rax;
    if (dx == 0) {
        goto L_bb6cda5;
    }

    // 0xbb6cd7d  mov rdx,[0x12ADEB50]
    // 0xbb6cd84  mov r9,rcx
    // 0xbb6cd87  mov r8,rax
    // 0xbb6cd8a  nop [rax+rax]
    rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB50));
    r9 = rcx;
    r8 = rax;

    // loc_bb6cd90:
L_bb6cd90:
    // 0xbb6cd90  mov r10,[r8]
    // 0xbb6cd93  cmp [r10+0x28],rdx
    // 0xbb6cd97  je short 0xBB6CDA5
    // 0xbb6cd99  add r8,0x10
    // 0xbb6cd9d  add r9,0xFFFFFFFFFFFFFFF0
    // 0xbb6cda1  jne short 0xBB6CD90
    r10 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (*reinterpret_cast<std::uintptr_t*>(r10 + 0x28) == rdx) {
        goto L_bb6cda5;
    }
    r8 = r8 + 0x10;
    r9 = r9 - 0x10;
    if (r9 != 0) {
        goto L_bb6cd90;
    }

    // 0xbb6cda3  jmp short 0xBB6CDD7
    goto L_bb6cdd7;

    // loc_bb6cda5:
L_bb6cda5:
    // 0xbb6cda5  add rcx,rax
    // 0xbb6cd8   cmp r8,rcx
    // 0xbb6cdab  jae short 0xBB6CDD7
    rcx = rcx + rax;
    if (r8 >= rcx) {
        goto L_bb6cdd7;
    }

    // 0xbb6cdad  sub r8d,eax
    // 0xbb6cdb0  shr r8d,4
    // 0xbb6cdb4  mov [rbp+0xBC8],r8w
    // 0xbb6cdbc  mov byte ptr [rbp+0xBCA],1
    // 0xbb6cdc3  lea rdx,[rbp+0xBC8]
    // 0xbb6cdca  lea r8,[rbp-0x50]
    // 0xbb6cdce  mov rcx,r15
    // 0xbb6cdd1  call 0x5679DB0
    r8 = r8 - eax;
    r8 = r8 >> 4;
    *reinterpret_cast<std::uint16_t*>(FR(0xBC8)) = static_cast<std::uint16_t>(r8);
    *reinterpret_cast<std::uint8_t*>(FR(0xBCA)) = 1;
    rdx = FR(0xBC8);
    r8 = FR(-0x50);
    rcx = r15;
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6cdd6  nop
    // loc_bb6cdd7:
L_bb6cdd7:
    // 0xbb6cdd7  mov rax,[rsi]
    // 0xbb6cdda  mov [rbp+0xBC8],rax
    // 0xbb6cde1  xorps xmm0,xmm0
    // 0xbb6cde4  movups [rbp+0xBD0],xmm0
    // 0xbb6cdeb  mov rax,[rsi+0x10]
    // 0xbb6cdef  test rax,rax
    // 0xbb6cdf2  je short 0xBB6CDFE
    // 0xbb6cdf4  lock inc dword ptr [rax+8]
    // 0xbb6cdf8  mov rax,[rsi+0x10]
    // 0xbb6cdfc  jmp short 0xBB6CE00
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    *reinterpret_cast<std::uintptr_t*>(FR(0xBC8)) = rax;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(FR(0xBD0)) = xmm0;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    if (rax != 0) {
        auto& rc = *reinterpret_cast<std::uint32_t*>(rax + 8);
        ++rc;
        rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
        goto L_bb6ce00;
    }

    // loc_bb6cdfe:
L_bb6cdfe:
    // 0xbb6cdfe  xor eax,eax
    rax = 0;

    // loc_bb6ce00:
L_bb6ce00:
    // 0xbb6ce00  mov rcx,[rsi+8]
    // 0xbb6ce04  mov [rbp+0xBD0],rcx
    // 0xbb6ce0b  mov [rbp+0xBD8],rax
    // 0xbb6ce12  movups [rbp+0xBE0],xmm0
    // 0xbb6ce19  mov qword ptr [rbp+0xBF0],0
    // 0xbb6ce24  mov byte ptr [rbp+0xBF8],1
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    *reinterpret_cast<std::uintptr_t*>(FR(0xBD0)) = rcx;
    *reinterpret_cast<std::uintptr_t*>(FR(0xBD8)) = rax;
    *reinterpret_cast<__m128*>(FR(0xBE0)) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xBF0)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xBF8)) = 1;

    // 0xbb6ce2b  lea rcx,[rbp+0xC00]
    // 0xbb6ce32  mov rsi,[rbp+0x11F8]
    // 0xbb6ce39  mov rax,[rsi+8]
    // 0xbb6ce3d  mov [rbp+0xC00],rax
    // 0xbb6ce44  movups [rbp+0xC08],xmm0
    // 0xbb6ce4b  mov qword ptr [rbp+0xC18],0
    rcx = FR(0xC00);
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0x11F8));
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC00)) = rax;
    *reinterpret_cast<__m128*>(FR(0xC08)) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xC18)) = 0;

    // 0xbb6ce56  mov rdx,[rsi+0x18]
    // 0xbb6ce5a  sub rdx,[rsi+0x10]
    // 0xbb6ce5e  sar rdx,3
    // 0xbb6ce62  mov rax,0xCCCCCCCCCCCCCCCD
    // 0xbb6ce6c  imul rdx,rax
    // 0xbb6ce70  mov r8,[rbp+0xE68]
    // 0xbb6ce77  mov r9,[rbp+0xE70]
    // 0xbb6ce7e  call 0x56B8630
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x18);
    rdx = rdx - *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    rdx = static_cast<std::int64_t>(rdx) >> 3;
    rax = 0xCCCCCCCCCCCCCCCDULL;
    rdx = rdx * rax;
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0xE68));
    r9 = *reinterpret_cast<std::uintptr_t*>(FR(0xE70));
    sub_56b8630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6ce83  nop
    // 0xbb6ce84  lea rdi,[rsi+0x48]
    // 0xbb6ce88  mov rax,[rsi+0x28]
    // 0xbb6ce8c  mov [rbp+0xC20],rax
    // 0xbb6ce93  mov byte ptr [rbp+0xC38],0xFF
    rdi = rsi + 0x48;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x28);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC20)) = rax;
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = 0xFF;

    // 0xbb6ce9a  movzx eax,byte ptr [rsi+0x40]
    // 0xbb6ce9e  cmp rax,3
    // 0xbb6cea2  ja 0xBB6CF28
    eax = *reinterpret_cast<std::uint8_t*>(rsi + 0x40);
    if (eax > 3) {
        goto L_bb6cf28;
    }

    // 0xbb6cea8  lea rcx,[0xF440B00]
    // 0xbb6ceaf  movsxd rdx,[rcx+rax*4]
    // 0xbb6ceb3  add rdx,rcx
    // 0xbb6ceb6  jmp rdx
    {
        rcx = reinterpret_cast<std::uintptr_t>(imageBase() + 0xF440B00);
        std::int32_t disp = *reinterpret_cast<std::int32_t*>(rcx + eax * 4);
        rdx = rcx + static_cast<std::uintptr_t>(disp);
        // jump table dispatch
        switch (eax) {
            case 0: goto L_bb6ceb8;
            case 1: goto L_bb6cecb;
            case 2: goto L_bb6cee1;
            case 3: goto L_bb6cf28;
            default: goto L_bb6cf28;
        }
    }

    // 0xbb6ceb8  mov rcx,[rbp+0x1068]
    // 0xbb6cebf  mov rcx,[rcx]
    // 0xbb6cec2  mov [rbp+0xC28],rcx
    // 0xbb6cec9  jmp short 0xBB6CF22
L_bb6ceb8:
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1068));
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC28)) = rcx;
    goto L_bb6cf22;

    // 0xbb6cecb  mov rcx,[rbp+0x1068]
    // 0xbb6ced2  movups xmm0,[rcx]
    // 0xbb6ced5  lea rcx,[rbp+0xC28]
    // 0xbb6cedc  movups [rcx],xmm0
    // 0xbb6cedf  jmp short 0xBB6CF22
L_bb6cecb:
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1068));
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    rcx = FR(0xC28);
    *reinterpret_cast<__m128*>(rcx) = xmm0;
    goto L_bb6cf22;

    // 0xbb6cee1  xorps xmm0,xmm0
    // 0xbb6cee4  lea rcx,[rbp+0xC28]
    // 0xbb6ceeb  movups [rcx],xmm0
    // 0xbb6ceee  mov rdx,[rbp+0x11F8]
    // 0xbb6cef5  mov rcx,[rdx+0x38]
    // 0xbb6cef9  test rcx,rcx
    // 0xbb6cefc  je short 0xBB6CF08
    // 0xbb6cefe  lock inc dword ptr [rcx+8]
    // 0xbb6cf02  mov rcx,[rdx+0x38]
    // 0xbb6cf06  jmp short 0xBB6CF0A
L_bb6cee1:
    xmm0 = _mm_setzero_ps();
    rcx = FR(0xC28);
    *reinterpret_cast<__m128*>(rcx) = xmm0;
    rdx = *reinterpret_cast<std::uintptr_t*>(FR(0x11F8));
    rcx = *reinterpret_cast<std::uintptr_t*>(rdx + 0x38);
    if (rcx == 0) {
        goto L_bb6cf08;
    }
    auto& rc2 = *reinterpret_cast<std::uint32_t*>(rcx + 8);
    ++rc2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rdx + 0x38);
    goto L_bb6cf0a;

    // loc_bb6cf08:
L_bb6cf08:
    // 0xbb6cf08  xor ecx,ecx
    rcx = 0;

    // loc_bb6cf0a:
L_bb6cf0a:
    // 0xbb6cf0a  mov rdx,[rbp+0x1068]
    // 0xbb6cf11  mov rdx,[rdx]
    // 0xbb6cf14  mov [rbp+0xC28],rdx
    // 0xbb6cf1b  mov [rbp+0xC30],rcx
    rdx = *reinterpret_cast<std::uintptr_t*>(FR(0x1068));
    rdx = *reinterpret_cast<std::uintptr_t*>(rdx);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC28)) = rdx;
    *reinterpret_cast<std::uintptr_t*>(FR(0xC30)) = rcx;

    // loc_bb6cf22:
L_bb6cf22:
    // 0xbb6cf22  mov [rbp+0xC38],al
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = static_cast<std::uint8_t>(eax);

    // loc_bb6cf28:
L_bb6cf28:
    // 0xbb6cf28  mov rax,[rdi+0x10]
    // 0xbb6cf2c  mov [rbp+0xC50],rax
    // 0xbb6cf33  movups xmm0,[rdi]
    // 0xbb6cf36  movups [rbp+0xC40],xmm0
    rax = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC50)) = rax;
    xmm0 = *reinterpret_cast<__m128*>(rdi);
    *reinterpret_cast<__m128*>(FR(0xC40)) = xmm0;

    // 0xbb6cf3d  mov rax,[rbp+0x320]
    // 0xbb6cf44  mov [rbp+0xC58],rax
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x320));
    *reinterpret_cast<std::uintptr_t*>(FR(0xC58)) = rax;

    // 0xbb6cf4b  lea rcx,[rbp+0xC60]
    // 0xbb6cf52  mov rdx,r15
    // 0xbb6cf55  call 0xE869FF0
    rcx = FR(0xC60);
    rdx = r15;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6cf5a  nop
    // 0xbb6cf5b  mov rcx,[rbp+0x1098]
    // 0xbb6cf62  mov rax,rcx
    // 0xbb6cf65  shr rax,0x20
    // 0xbb6cf69  movzx eax,ax
    // 0xbb6cf6c  xorps xmm0,xmm0
    // 0xbb6cf6f  cvtsi2ss xmm0,eax
    // 0xbb6cf73  shr rcx,0x30
    // 0xbb6cf77  movss xmm1,[rbp+0x1060]
    // 0xbb6cf7f  mulss xmm0,xmm1
    // 0xbb6cf83  cvttss2si eax,xmm0
    // 0xbb6cf87  movzx ecx,cx
    // 0xbb6cf8a  xorps xmm0,xmm0
    // 0xbb6cf8d  cvtsi2ss xmm0,ecx
    // 0xbb6cf91  mulss xmm0,xmm1
    // 0xbb6cf95  cvttss2si ecx,xmm0
    // 0xbb6cf99  movzx ecx,cx
    // 0xbb6cf9c  movzx edx,ax
    // 0xbb6cf9f  shl rcx,0x30
    // 0xbb6cfa3  shl rdx,0x20
    // 0xbb6cfa7  or rdx,rcx
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1098));
    rax = rcx;
    rax = rax >> 0x20;
    eax = static_cast<std::uint16_t>(rax);
    xmm0 = _mm_setzero_ps();
    xmm0 = _mm_cvtss_f32(static_cast<float>(eax));
    rcx = rcx >> 0x30;
    xmm1 = *reinterpret_cast<__m128*>(FR(0x1060));
    xmm0 = _mm_mul_ss(xmm0, xmm1);
    eax = static_cast<std::int32_t>(_mm_cvtss_f32(xmm0));
    ecx = static_cast<std::uint16_t>(rcx);
    xmm0 = _mm_setzero_ps();
    xmm0 = _mm_cvtss_f32(static_cast<float>(ecx));
    xmm0 = _mm_mul_ss(xmm0, xmm1);
    ecx = static_cast<std::int32_t>(_mm_cvtss_f32(xmm0));
    ecx = static_cast<std::uint16_t>(ecx);
    edx = static_cast<std::uint16_t>(eax);
    rcx = rcx << 0x30;
    rdx = rdx << 0x20;
    rdx = rdx | rcx;

    // 0xbb6cfaa  mov rax,[rbp+0x3A0]
    // 0xbb6cfb1  mov [rbp+0xCD8],rax
    // 0xbb6cfb8  mov qword ptr [rbp+0x3A0],0
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x3A0));
    *reinterpret_cast<std::uintptr_t*>(FR(0xCD8)) = rax;
    *reinterpret_cast<std::uintptr_t*>(FR(0x3A0)) = 0;

    // 0xbb6cfc3  movaps xmm0,[rbp+0xE80]
    // 0xbb6cfca  movups [rbp+0xCE0],xmm0
    // 0xbb6cfd1  movaps xmm0,[rbp+0xE90]
    // 0xbb6cfd8  movups [rbp+0xCF0],xmm0
    // 0xbb6cfdf  movaps xmm0,[rbp+0xEA0]
    // 0xbb6cfe6  movups [rbp+0xD00],xmm0
    // 0xbb6cfed  movaps xmm0,[rbp+0xEB0]
    // 0xbb6cff4  movups [rbp+0xD10],xmm0
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE80));
    *reinterpret_cast<__m128*>(FR(0xCE0)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE90));
    *reinterpret_cast<__m128*>(FR(0xCF0)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEA0));
    *reinterpret_cast<__m128*>(FR(0xD00)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEB0));
    *reinterpret_cast<__m128*>(FR(0xD10)) = xmm0;

    // 0xbb6cffb  movups [rbp+0xD20],xmm10
    // 0xbb6d003  movups [rbp+0xD30],xmm11
    // 0xbb6d00b  movups [rbp+0xD40],xmm12
    // 0xbb6d013  movups [rbp+0xD50],xmm13
    *reinterpret_cast<__m128*>(FR(0xD20)) = xmm10;
    *reinterpret_cast<__m128*>(FR(0xD30)) = xmm11;
    *reinterpret_cast<__m128*>(FR(0xD40)) = xmm12;
    *reinterpret_cast<__m128*>(FR(0xD50)) = xmm13;

    // 0xbb6d01b  mov [rbp+0xD60],rdx
    // 0xbb6d022  mov [rbp+0x1098],rdx
    // 0xbb6d029  mov [rbp+0xD68],rdx
    *reinterpret_cast<std::uintptr_t*>(FR(0xD60)) = rdx;
    *reinterpret_cast<std::uintptr_t*>(FR(0x1098)) = rdx;
    *reinterpret_cast<std::uintptr_t*>(FR(0xD68)) = rdx;

    // 0xbb6d030  mov eax,[rbp+0x10AC]
    // 0xbb6d036  mov [rbp+0xD70],eax
    eax = *reinterpret_cast<std::uint32_t*>(FR(0x10AC));
    *reinterpret_cast<std::uint32_t*>(FR(0xD70)) = eax;

    // 0xbb6d03c  movups [rbp+0xD74],xmm14
    // 0xbb6d044  movups [rbp+0xD84],xmm15
    *reinterpret_cast<__m128*>(FR(0xD74)) = xmm14;
    *reinterpret_cast<__m128*>(FR(0xD84)) = xmm15;

    // 0xbb6d04c  movaps xmm0,[rbp+0xEC0]
    // 0xbb6d053  movups [rbp+0xD94],xmm0
    // 0xbb6d05a  movaps xmm0,[rbp+0xED0]
    // 0xbb6d061  movups [rbp+0xDA4],xmm0
    // 0xbb6d068  movaps xmm0,[rbp+0xEE0]
    // 0xbb6d06f  movups [rbp+0xDB4],xmm0
    // 0xbb6d076  movaps xmm0,[rbp+0xEF0]
    // 0xbb6d07d  movups [rbp+0xDC4],xmm0
    // 0xbb6d084  movaps xmm0,[rbp+0xF00]
    // 0xbb6d08b  movups [rbp+0xDD4],xmm0
    // 0xbb6d092  movaps xmm0,[rbp+0xF10]
    // 0xbb6d099  movups [rbp+0xDE4],xmm0
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));
    *reinterpret_cast<__m128*>(FR(0xD94)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));
    *reinterpret_cast<__m128*>(FR(0xDA4)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));
    *reinterpret_cast<__m128*>(FR(0xDB4)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));
    *reinterpret_cast<__m128*>(FR(0xDC4)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));
    *reinterpret_cast<__m128*>(FR(0xDD4)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));
    *reinterpret_cast<__m128*>(FR(0xDE4)) = xmm0;

    // 0xbb6d0a0  movaps xmm0,[rbp+0xBB0]
    // 0xbb6d0a7  movups [rbp+0xDF4],xmm0
    xmm0 = *reinterpret_cast<__m128*>(FR(0xBB0));
    *reinterpret_cast<__m128*>(FR(0xDF4)) = xmm0;

    // 0xbb6d0ae  mov dword ptr [rbp+0xE04],0
    // 0xbb6d0b8  mov byte ptr [rbp+0xE08],0xF
    // 0xbb6d0bf  mov dword ptr [rbp+0xE0C],0
    // 0xbb6d0c9  mov word ptr [rbp+0xE10],0
    // 0xbb6d0d2  mov byte ptr [rbp+0xE12],2
    // 0xbb6d0d9  mov dword ptr [rbp+0xE14],0
    // 0xbb6d0e3  mov byte ptr [rbp+0xE18],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE04)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xE08)) = 0xF;
    *reinterpret_cast<std::uint32_t*>(FR(0xE0C)) = 0;
    *reinterpret_cast<std::uint16_t*>(FR(0xE10)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xE12)) = 2;
    *reinterpret_cast<std::uint32_t*>(FR(0xE14)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xE18)) = 0;

    // 0xbb6d0ea  xorps xmm0,xmm0
    // 0xbb6d0ed  movups [rbp+0xE1C],xmm0
    // 0xbb6d0f4  movups [rbp+0xE28],xmm0
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(FR(0xE1C)) = xmm0;
    *reinterpret_cast<__m128*>(FR(0xE28)) = xmm0;

    // 0xbb6d0fb  mov byte ptr [rbp+0xE38],8
    // 0xbb6d102  mov qword ptr [rbp+0xE3C],0
    // 0xbb6d10d  mov dword ptr [rbp+0xE44],0
    // 0xbb6d117  mov byte ptr [rbp+0xE48],8
    // 0xbb6d11e  mov qword ptr [rbp+0xE4C],0
    // 0xbb6d129  mov qword ptr [rbp+0xE52],0
    *reinterpret_cast<std::uint8_t*>(FR(0xE38)) = 8;
    *reinterpret_cast<std::uintptr_t*>(FR(0xE3C)) = 0;
    *reinterpret_cast<std::uint32_t*>(FR(0xE44)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xE48)) = 8;
    *reinterpret_cast<std::uintptr_t*>(FR(0xE4C)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xE52)) = 0;

    // 0xbb6d134  mov byte ptr [rbp+0xE5A],0xFF
    *reinterpret_cast<std::uint8_t*>(FR(0xE5A)) = 0xFF;

    // 0xbb6d13b  mov rcx,[rbp+0x11F8]
    // 0xbb6d142  movzx eax,byte ptr [rcx+0xCD0]
    // 0xbb6d149  mov [rbp+0xE5C],al
    // 0xbb6d14f  movzx eax,byte ptr [rcx+0x8C8]
    // 0xbb6d156  mov [rbp+0xE5D],al
    // 0xbb6d15c  movzx eax,byte ptr [rbp+0x11D0]
    // 0xbb6d163  mov [rbp+0xE5E],al
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x11F8));
    eax = *reinterpret_cast<std::uint8_t*>(rcx + 0xCD0);
    *reinterpret_cast<std::uint8_t*>(FR(0xE5C)) = static_cast<std::uint8_t>(eax);
    eax = *reinterpret_cast<std::uint8_t*>(rcx + 0x8C8);
    *reinterpret_cast<std::uint8_t*>(FR(0xE5D)) = static_cast<std::uint8_t>(eax);
    eax = *reinterpret_cast<std::uint8_t*>(FR(0x11D0));
    *reinterpret_cast<std::uint8_t*>(FR(0xE5E)) = static_cast<std::uint8_t>(eax);

    // 0xbb6d169  cmp byte ptr [rcx+0x301],0
    // 0xbb6d170  mov rdx,[rbp+0x1208]
    // 0xbb6d177  mov r8,[rbp+0x1210]
    // 0xbb6d17e  mov [rbp+0x3E0],rdi
    // 0xbb6d185  jne short 0xBB6D191
    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x301) != 0) {
        rdx = *reinterpret_cast<std::uintptr_t*>(FR(0x1208));
        r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1210));
        *reinterpret_cast<std::uintptr_t*>(FR(0x3E0)) = rdi;
        goto L_bb6d191;
    }

    // 0xbb6d187  movss xmm1,[0xEEC8060]
    // 0xbb6d18f  jmp short 0xBB6D199
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(imageBase() + 0xEEC8060));
    goto L_bb6d199;

    // loc_bb6d191:
L_bb6d191:
    // 0xbb6d191  movss xmm1,[0xEEE7C00]
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(imageBase() + 0xEEE7C00));

    // loc_bb6d199:
L_bb6d199:
    // 0xbb6d199  mov rcx,[rbp+0x1200]
    // 0xbb6d1a0  movss [rbp+0xE60],xmm1
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1200));
    _mm_store_ss(reinterpret_cast<float*>(FR(0xE60)), xmm1);

    // 0xbb6d1a8  mov rdi,[0x12ADEB20]
    // 0xbb6d1af  mov bx,[0x128C1A58]
    rdi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB20));
    bx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<void*>(imageBase() + 0x128C1A58));

    // 0xbb6d1b6  mov rax,[rbp+0x1028]
    // 0xbb6d1bd  mov r12,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x1028));
    r12 = *reinterpret_cast<std::uintptr_t*>(rax + 8);

    // 0xbb6d1c1  mov r15,[0x12ADEB10]
    r15 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB10));

    // 0xbb6d1c8  mov rax,[r8+8]
    // 0xbb6d1cc  mov [rbp+0x3D8],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r8 + 8);
    *reinterpret_cast<std::uintptr_t*>(FR(0x3D8)) = rax;

    // 0xbb6d1d3  mov rax,[0x12ADEB00]
    // 0xbb6d1da  mov [rbp+0x1048],rax
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB00));
    *reinterpret_cast<std::uintptr_t*>(FR(0x1048)) = rax;

    // 0xbb6d1e1  mov rax,[rdx+8]
    // 0xbb6d1e5  mov [rbp+0x1040],rax
    rax = *reinterpret_cast<std::uintptr_t*>(rdx + 8);
    *reinterpret_cast<std::uintptr_t*>(FR(0x1040)) = rax;

    // 0xbb6d1ec  mov rax,[0x12ADEAF0]
    // 0xbb6d1f3  mov [rbp+0x1038],rax
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEAF0));
    *reinterpret_cast<std::uintptr_t*>(FR(0x1038)) = rax;

    // 0xbb6d1fa  mov rax,[rcx+8]
    // 0xbb6d1fe  mov [rbp+0x1030],rax
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 8);
    *reinterpret_cast<std::uintptr_t*>(FR(0x1030)) = rax;

    // 0xbb6d205  mov rax,[0x12ADEAE0]
    // 0xbb6d20c  mov [rbp+0x1060],rax
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEAE0));
    *reinterpret_cast<std::uintptr_t*>(FR(0x1060)) = rax;

    // 0xbb6d213  mov rax,[rbp+0x948]
    // 0xbb6d21a  mov [rbp+0x10A0],rax
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x948));
    *reinterpret_cast<std::uintptr_t*>(FR(0x10A0)) = rax;

    // 0xbb6d221  movaps [rbp+0x1080],xmm0
    // 0xbb6d228  movaps [rbp+0x1070],xmm0
    *reinterpret_cast<__m128*>(FR(0x1080)) = xmm0;
    *reinterpret_cast<__m128*>(FR(0x1070)) = xmm0;

    // 0xbb6d22f  mov rcx,[0x1233E1A8]
    // 0xbb6d236  mov rax,[rcx]
    // 0xbb6d239  mov rax,[rax+8]
    // 0xbb6d23d  mov edx,0x20
    // 0xbb6d242  call qword ptr [0xF99FFA0]
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x1233E1A8));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    edx = 0x20;
    {
        using Fn = void*(void*, std::uintptr_t);
        rax = reinterpret_cast<Fn*>(rax)(rax, static_cast<std::uintptr_t>(rdx));
    }

    // 0xbb6d248  nop
    // 0xbb6d249  mov rsi,rax
    // 0xbb6d24c  test rax,rax
    // 0xbb6d24f  je 0xBB6F726
    rsi = rax;
    if (rax == 0) {
        goto L_bb6f726;
    }

    // 0xbb6d255  mov [rbp+0x1070],rsi
    // 0xbb6d25c  mov qword ptr [rbp+0x1080],0x17
    // 0xbb6d267  mov qword ptr [rbp+0x1088],0x1F
    *reinterpret_cast<std::uintptr_t*>(FR(0x1070)) = rsi;
    *reinterpret_cast<std::uintptr_t*>(FR(0x1080)) = 0x17;
    *reinterpret_cast<std::uintptr_t*>(FR(0x1088)) = 0x1F;

    // 0xbb6d272  movups xmm8,[0xF5C5ED4]  ; "DoDeferredLightingPhase"
    // 0xbb6d27a  movups [rsi],xmm8
    // 0xbb6d27e  mov rax,0x6573616850676E69
    // 0xbb6d288  mov [rsi+0xF],rax
    // 0xbb6d28c  mov byte ptr [rsi+0x17],0
    xmm8 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(imageBase() + 0xF5C5ED4));
    *reinterpret_cast<__m128*>(rsi) = xmm8;
    rax = 0x6573616850676E69ULL;
    *reinterpret_cast<std::uintptr_t*>(rsi + 0xF) = rax;
    *reinterpret_cast<std::uint8_t*>(rsi + 0x17) = 0;

    // 0xbb6d290  lea rcx,[rbp+0xFB8]
    // 0xbb6d297  xorps xmm0,xmm0
    // 0xbb6d29a  movaps [rbp+0xFC0],xmm0
    // 0xbb6d2a1  movaps [rbp+0xFB0],xmm0
    // 0xbb6d2a8  mov qword ptr [rbp+0xFD0],0xF
    // 0xbb6d2b3  mov qword ptr [rbp+0xFD8],0
    rcx = FR(0xFB8);
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(FR(0xFC0)) = xmm0;
    *reinterpret_cast<__m128*>(FR(0xFB0)) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xFD0)) = 0xF;
    *reinterpret_cast<std::uintptr_t*>(FR(0xFD8)) = 0;

    // 0xbb6d2be  lea r9,[0xF5B3C06]  ; "DoDeferredLighting"
    // 0xbb6d2c5  mov edx,0x12
    // 0xbb6d2ca  call 0x9D6D0
    // 0xbb6d2cf  nop
    r9 = reinterpret_cast<std::uintptr_t>(imageBase() + 0xF5B3C06);
    edx = 0x12;
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));
    edx = 0x12;

    // 0xbb6d2d0  mov rax,0xE89E70E07041FE97
    // 0xbb6d2da  mov [rbp+0xFB0],rax
    rax = 0xE89E70E07041FE97ULL;
    *reinterpret_cast<std::uintptr_t*>(FR(0xFB0)) = rax;

    // 0xbb6d2e1  mov rax,[rbp+0x1080]
    // 0xbb6d2e8  cmp qword ptr [rbp+0x1088],0x10
    // 0xbb6d2f0  lea rcx,[rbp+0x1070]
    // 0xbb6d2f7  jb short 0xBB6D300
    // 0xbb6d2f9  mov rcx,[rbp+0x1070]
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x1080));
    if (*reinterpret_cast<std::uintptr_t*>(FR(0x1088)) < 0x10) {
        rcx = FR(0x1070);
        goto L_bb6d300;
    }
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1070));

    // loc_bb6d300:
L_bb6d300:
    // 0xbb6d300  mov [rbp+0xFE0],rcx
    // 0xbb6d307  mov [rbp+0xFE8],rax
    *reinterpret_cast<std::uintptr_t*>(FR(0xFE0)) = rcx;
    *reinterpret_cast<std::uintptr_t*>(FR(0xFE8)) = rax;

    // 0xbb6d30e  lea rcx,[rbp+0xF20]
    // 0xbb6d315  lea rdx,[rbp+0xFE0]
    // 0xbb6d31c  call 0x568AD40
    rcx = FR(0xF20);
    rdx = FR(0xFE0);
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6d321  nop
    // 0xbb6d322  movups xmm0,[rbp+0xF20]
    // 0xbb6d329  movups xmm1,[rbp+0xF30]
    // 0xbb6d330  movaps [rbp-0x40],xmm1
    // 0xbb6d334  movaps [rbp-0x50],xmm0
    // 0xbb6d338  mov qword ptr [rbp+0xF30],0
    // 0xbb6d343  mov qword ptr [rbp+0xF38],0xF
    // 0xbb6d34e  mov byte ptr [rbp+0xF20],0
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF20));
    xmm1 = *reinterpret_cast<__m128*>(FR(0xF30));
    *reinterpret_cast<__m128*>(FR(-0x40)) = xmm1;
    *reinterpret_cast<__m128*>(FR(-0x50)) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xF30)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xF38)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0xF20)) = 0;

    // 0xbb6d355  lea rcx,[rbp-0x30]
    // 0xbb6d359  lea rdx,[rbp+0xBC8]
    // 0xbb6d360  call 0xBC2BE20
    rcx = FR(-0x30);
    rdx = FR(0xBC8);
    sub_bc2be20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6d365  nop
    // 0xbb6d366  mov qword ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uintptr_t*>(FR(0x2A8)) = 0;

    // 0xbb6d371  mov rcx,[0x1233E1A8]
    // 0xbb6d378  mov rax,[rcx]
    // 0xbb6d37b  mov rax,[rax+8]
    // 0xbb6d37f  mov edx,0x130
    // 0xbb6d384  call qword ptr [0xF99FFA0]
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x1233E1A8));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    edx = 0x130;
    {
        using Fn = void*(void*, std::uintptr_t);
        rax = reinterpret_cast<Fn*>(rax)(rax, static_cast<std::uintptr_t>(rdx));
    }

    // 0xbb6d38a  nop
    // 0xbb6d38b  mov rsi,rax
    // 0xbb6d38e  test rax,rax
    // 0xbb6d391  je 0xBB6F736
    rsi = rax;
    if (rax == 0) {
        goto L_bb6f736;
    }

    // 0xbb6d397  lea rax,[0xF43FA10]
    // 0xbb6d39e  mov [rsi],rax
    rax = reinterpret_cast<std::uintptr_t>(imageBase() + 0xF43FA10);
    *reinterpret_cast<std::uintptr_t*>(rsi) = rax;

    // 0xbb6d3a1  movaps xmm0,[rbp+0xE80]
    // 0xbb6d3a8  movups [rsi+8],xmm0
    // 0xbb6d3ac  movaps xmm0,[rbp+0xE90]
    // 0xbb6d3b3  movups [rsi+0x18],xmm0
    // 0xbb6d3b7  movaps xmm0,[rbp+0xEA0]
    // 0xbb6d3be  movups [rsi+0x28],xmm0
    // 0xbb6d3c2  movaps xmm0,[rbp+0xEB0]
    // 0xbb6d3c9  movups [rsi+0x38],xmm0
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE80));
    *reinterpret_cast<__m128*>(rsi + 8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE90));
    *reinterpret_cast<__m128*>(rsi + 0x18) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEA0));
    *reinterpret_cast<__m128*>(rsi + 0x28) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEB0));
    *reinterpret_cast<__m128*>(rsi + 0x38) = xmm0;

    // 0xbb6d3cd  movups [rsi+0x48],xmm10
    // 0xbb6d3d2  movups [rsi+0x58],xmm11
    // 0xbb6d3d7  movups [rsi+0x68],xmm12
    // 0xbb6d3dc  movups [rsi+0x78],xmm13
    *reinterpret_cast<__m128*>(rsi + 0x48) = xmm10;
    *reinterpret_cast<__m128*>(rsi + 0x58) = xmm11;
    *reinterpret_cast<__m128*>(rsi + 0x68) = xmm12;
    *reinterpret_cast<__m128*>(rsi + 0x78) = xmm13;

    // 0xbb6d3e1  mov rax,[rbp+0x1098]
    // 0xbb6d3e8  mov [rsi+0x88],rax
    // 0xbb6d3ef  mov [rsi+0x90],rax
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x1098));
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x88) = rax;
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x90) = rax;

    // 0xbb6d3f6  mov eax,[rbp+0x10AC]
    // 0xbb6d3fc  mov [rsi+0x98],eax
    eax = *reinterpret_cast<std::uint32_t*>(FR(0x10AC));
    *reinterpret_cast<std::uint32_t*>(rsi + 0x98) = eax;

    // 0xbb6d402  movups [rsi+0x9C],xmm14
    // 0xbb6d40a  movups [rsi+0xAC],xmm15
    *reinterpret_cast<__m128*>(rsi + 0x9C) = xmm14;
    *reinterpret_cast<__m128*>(rsi + 0xAC) = xmm15;

    // 0xbb6d412  movaps xmm0,[rbp+0xEC0]
    // 0xbb6d419  movups [rsi+0xBC],xmm0
    // 0xbb6d420  movaps xmm0,[rbp+0xED0]
    // 0xbb6d427  movups [rsi+0xCC],xmm0
    // 0xbb6d42e  movaps xmm0,[rbp+0xEE0]
    // 0xbb6d435  movups [rsi+0xDC],xmm0
    // 0xbb6d43c  movaps xmm0,[rbp+0xEF0]
    // 0xbb6d443  movups [rsi+0xEC],xmm0
    // 0xbb6d44a  movaps xmm0,[rbp+0xF00]
    // 0xbb6d451  movups [rsi+0xFC],xmm0
    // 0xbb6d458  movaps xmm0,[rbp+0xF10]
    // 0xbb6d45f  movups [rsi+0x10C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));
    *reinterpret_cast<__m128*>(rsi + 0xBC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));
    *reinterpret_cast<__m128*>(rsi + 0xCC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));
    *reinterpret_cast<__m128*>(rsi + 0xDC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));
    *reinterpret_cast<__m128*>(rsi + 0xEC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));
    *reinterpret_cast<__m128*>(rsi + 0xFC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));
    *reinterpret_cast<__m128*>(rsi + 0x10C) = xmm0;

    // 0xbb6d466  movaps xmm0,[rbp+0xBB0]
    // 0xbb6d46d  movups [rsi+0x11C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(FR(0xBB0));
    *reinterpret_cast<__m128*>(rsi + 0x11C) = xmm0;

    // 0xbb6d474  cmp qword ptr [rbp+0x2A8],0
    // 0xbb6d47c  jne 0xBB6F6E0
    if (*reinterpret_cast<std::uintptr_t*>(FR(0x2A8)) != 0) {
        goto L_bb6f6e0;
    }

    // 0xbb6d482  mov [rbp+0x2A8],rsi
    *reinterpret_cast<std::uintptr_t*>(FR(0x2A8)) = rsi;

    // 0xbb6d489  lea rcx,[rbp+0xFF0]
    // 0xbb6d490  lea rdx,[rbp+0x1070]
    // 0xbb6d497  call 0x76A8A0
    rcx = FR(0xFF0);
    rdx = FR(0x1070);
    sub_76a8a0_b(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6d49c  nop
    // 0xbb6d49d  mov rax,[rbp+0xFF0]
    // 0xbb6d4a4  mov rdx,[rbp+0xFF8]
    // 0xbb6d4ab  mov rcx,[rbp+0x1010]
    // 0xbb6d4b2  mov qword ptr [rbp+0x1010],0xF
    // 0xbb6d4bd  mov byte ptr [rbp+0xFF8],0
    // 0xbb6d4c4  mov qword ptr [rbp+0xFA0],0
    // 0xbb6d4cf  mov [rbp+0xF80],rdx
    // 0xbb6d4d6  mov [rbp+0xF78],rax
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0xFF0));
    rdx = *reinterpret_cast<std::uintptr_t*>(FR(0xFF8));
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1010));
    *reinterpret_cast<std::uintptr_t*>(FR(0x1010)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0xFF8)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xFA0)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xF80)) = rdx;
    *reinterpret_cast<std::uintptr_t*>(FR(0xF78)) = rax;

    // 0xbb6d4dd  mov r9,[rbp+0x1218]
    // 0xbb6d4e4  lea rsi,[r9+0x18]
    // 0xbb6d4e8  movups xmm0,[rsi]
    // 0xbb6d4eb  movups [rbp+0xB70],xmm0
    // 0xbb6d4f2  mov r8,[rsi+0x10]
    // 0xbb6d4f6  mov [rbp+0xB80],r8
    // 0xbb6d4fd  movups xmm0,[r9]
    // 0xbb6d501  movups [rbp+0xB88],xmm0
    // 0xbb6d508  mov r8,[r9+0x10]
    // 0xbb6d50c  mov [rbp+0xB98],r8
    r9 = *reinterpret_cast<std::uintptr_t*>(FR(0x1218));
    rsi = r9 + 0x18;
    xmm0 = *reinterpret_cast<__m128*>(rsi);
    *reinterpret_cast<__m128*>(FR(0xB70)) = xmm0;
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    *reinterpret_cast<std::uintptr_t*>(FR(0xB80)) = r8;
    xmm0 = *reinterpret_cast<__m128*>(r9);
    *reinterpret_cast<__m128*>(FR(0xB88)) = xmm0;
    r8 = *reinterpret_cast<std::uintptr_t*>(r9 + 0x10);
    *reinterpret_cast<std::uintptr_t*>(FR(0xB98)) = r8;

    // 0xbb6d513  mov qword ptr [rbp+0xF90],0
    // 0xbb6d51e  mov qword ptr [rbp+0xF98],0xF
    // 0xbb6d529  mov byte ptr [rbp+0xF80],0
    *reinterpret_cast<std::uintptr_t*>(FR(0xF90)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xF98)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0xF80)) = 0;

    // 0xbb6d530  mov r8,[rbp+0x1248]
    // 0xbb6d537  movups xmm0,[r8]
    // 0xbb6d53b  movups xmm1,[r8+0x10]
    // 0xbb6d540  movups xmm2,[r8+0x20]
    // 0xbb6d545  movups [rbp+0x9A8],xmm2
    // 0xbb6d54c  movups [rbp+0x998],xmm1
    // 0xbb6d553  movups [rbp+0x988],xmm0
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1248));
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(FR(0x9A8)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0x998)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x988)) = xmm0;

    // 0xbb6d55a  mov r8,[rbp+0x1240]
    // 0xbb6d561  movups xmm0,[r8]
    // 0xbb6d565  movups xmm1,[r8+0x10]
    // 0xbb6d56a  movups xmm2,[r8+0x20]
    // 0xbb6d56f  movups [rbp+0x9D8],xmm2
    // 0xbb6d576  movups [rbp+0x9C8],xmm1
    // 0xbb6d57d  movups [rbp+0x9B8],xmm0
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1240));
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(FR(0x9D8)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0x9C8)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x9B8)) = xmm0;

    // 0xbb6d584  mov r8,[rbp+0x1238]
    // 0xbb6d58b  movups xmm0,[r8]
    // 0xbb6d58f  movups xmm1,[r8+0x10]
    // 0xbb6d594  movups xmm2,[r8+0x20]
    // 0xbb6d599  movups [rbp+0xA08],xmm2
    // 0xbb6d5a0  movups [rbp+0x9F8],xmm1
    // 0xbb6d5a7  movups [rbp+0x9E8],xmm0
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1238));
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(FR(0xA08)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0x9F8)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x9E8)) = xmm0;

    // 0xbb6d5ae  mov r8,[rbp+0x1230]
    // 0xbb6d5b5  movups xmm0,[r8]
    // 0xbb6d5b9  movups xmm1,[r8+0x10]
    // 0xbb6d5be  movups xmm2,[r8+0x20]
    // 0xbb6d5c3  movups [rbp+0xA38],xmm2
    // 0xbb6d5ca  movups [rbp+0xA28],xmm1
    // 0xbb6d5d1  movups [rbp+0xA18],xmm0
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1230));
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(FR(0xA38)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0xA28)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0xA18)) = xmm0;

    // 0xbb6d5d8  mov r8,[rbp+0x1228]
    // 0xbb6d5df  movups xmm0,[r8]
    // 0xbb6d5e3  movups xmm1,[r8+0x10]
    // 0xbb6d5e8  movups xmm2,[r8+0x20]
    // 0xbb6d5ed  movups [rbp+0xA68],xmm2
    // 0xbb6d5f4  movups [rbp+0xA58],xmm1
    // 0xbb6d5fb  movups [rbp+0xA48],xmm0
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1228));
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(FR(0xA68)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0xA58)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0xA48)) = xmm0;

    // 0xbb6d602  mov r9,[rbp+0x1220]
    // 0xbb6d609  lea r10,[r9+0x18]
    // 0xbb6d60d  mov r8,[r10+0x10]
    // 0xbb6d611  mov [rbp+0xA88],r8
    // 0xbb6d618  mov [rbp+0x3E8],r10
    // 0xbb6d61f  movups xmm0,[r10]
    // 0xbb6d623  movups [rbp+0xA78],xmm0
    // 0xbb6d62a  mov r8,[r9+0x10]
    // 0xbb6d62e  mov [rbp+0xAA0],r8
    // 0xbb6d635  movups xmm0,[r9]
    // 0xbb6d639  movups [rbp+0xA90],xmm0
    r9 = *reinterpret_cast<std::uintptr_t*>(FR(0x1220));
    r10 = r9 + 0x18;
    r8 = *reinterpret_cast<std::uintptr_t*>(r10 + 0x10);
    *reinterpret_cast<std::uintptr_t*>(FR(0xA88)) = r8;
    *reinterpret_cast<std::uintptr_t*>(FR(0x3E8)) = r10;
    xmm0 = *reinterpret_cast<__m128*>(r10);
    *reinterpret_cast<__m128*>(FR(0xA78)) = xmm0;
    r8 = *reinterpret_cast<std::uintptr_t*>(r9 + 0x10);
    *reinterpret_cast<std::uintptr_t*>(FR(0xAA0)) = r8;
    xmm0 = *reinterpret_cast<__m128*>(r9);
    *reinterpret_cast<__m128*>(FR(0xA90)) = xmm0;

    // 0xbb6d640  mov [rbp+0xAA8],rdi
    // 0xbb6d647  mov [rbp+0xAB0],bx
    // 0xbb6d64e  mov dword ptr [rbp+0xAB4],0
    // 0xbb6d658  mov byte ptr [rbp+0xAB8],0
    // 0xbb6d65f  mov [rbp+0xAC0],r12
    // 0xbb6d666  mov byte ptr [rbp+0xACA],0
    // 0xbb6d66d  mov [rbp+0xAD0],r15
    // 0xbb6d674  mov [rbp+0xAD8],bx
    // 0xbb6d67b  mov dword ptr [rbp+0xADC],0
    // 0xbb6d685  mov byte ptr [rbp+0xAE0],0
    *reinterpret_cast<std::uintptr_t*>(FR(0xAA8)) = rdi;
    *reinterpret_cast<std::uint16_t*>(FR(0xAB0)) = bx;
    *reinterpret_cast<std::uint32_t*>(FR(0xAB4)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xAB8)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xAC0)) = r12;
    *reinterpret_cast<std::uint8_t*>(FR(0xACA)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xAD0)) = r15;
    *reinterpret_cast<std::uint16_t*>(FR(0xAD8)) = bx;
    *reinterpret_cast<std::uint32_t*>(FR(0xADC)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xAE0)) = 0;

    // 0xbb6d68c  mov r8,[rbp+0x3D8]
    // 0xbb6d693  mov [rbp+0xAE8],r8
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x3D8));
    *reinterpret_cast<std::uintptr_t*>(FR(0xAE8)) = r8;

    // 0xbb6d69a  mov byte ptr [rbp+0xAF2],0
    // 0xbb6d6a1  mov r8,[rbp+0x1048]
    // 0xbb6d6a8  mov [rbp+0xAF8],r8
    *reinterpret_cast<std::uint8_t*>(FR(0xAF2)) = 0;
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1048));
    *reinterpret_cast<std::uintptr_t*>(FR(0xAF8)) = r8;

    // 0xbb6d6af  mov [rbp+0xB00],bx
    // 0xbb6d6b6  mov dword ptr [rbp+0xB04],0
    // 0xbb6d6c0  mov byte ptr [rbp+0xB08],0
    *reinterpret_cast<std::uint16_t*>(FR(0xB00)) = bx;
    *reinterpret_cast<std::uint32_t*>(FR(0xB04)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xB08)) = 0;

    // 0xbb6d6c7  mov r8,[rbp+0x1040]
    // 0xbb6d6ce  mov [rbp+0xB10],r8
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1040));
    *reinterpret_cast<std::uintptr_t*>(FR(0xB10)) = r8;

    // 0xbb6d134  mov byte ptr [rbp+0xE5A],0xFF
    *reinterpret_cast<std::uint8_t*>(FR(0xE5A)) = 0xFF;

    // 0xbb6d6dc  mov r8,[rbp+0x1038]
    // 0xbb6d6e3  mov [rbp+0xB20],r8
    // 0xbb6d6ea  mov [rbp+0xB28],bx
    // 0xbb6d6f1  mov dword ptr [rbp+0xB2C],0
    // 0xbb6d6fb  mov byte ptr [rbp+0xB30],0
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1038));
    *reinterpret_cast<std::uintptr_t*>(FR(0xB20)) = r8;
    *reinterpret_cast<std::uint16_t*>(FR(0xB28)) = bx;
    *reinterpret_cast<std::uint32_t*>(FR(0xB2C)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xB30)) = 0;

    // 0xbb6d702  mov r8,[rbp+0x1030]
    // 0xbb6d709  mov [rbp+0xB38],r8
    // 0xbb6d710  mov byte ptr [rbp+0xB42],0
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1030));
    *reinterpret_cast<std::uintptr_t*>(FR(0xB38)) = r8;
    *reinterpret_cast<std::uint8_t*>(FR(0xB42)) = 0;

    // 0xbb6d717  mov r8,[rbp+0x1060]
    // 0xbb6d71e  mov [rbp+0xB48],r8
    // 0xbb6d725  mov [rbp+0xB50],bx
    // 0xbb6d72c  mov dword ptr [rbp+0xB54],0
    // 0xbb6d736  mov byte ptr [rbp+0xB58],0
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1060));
    *reinterpret_cast<std::uintptr_t*>(FR(0xB48)) = r8;
    *reinterpret_cast<std::uint16_t*>(FR(0xB50)) = bx;
    *reinterpret_cast<std::uint32_t*>(FR(0xB54)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xB58)) = 0;

    // 0xbb6d73d  mov r8,[rbp+0x10A0]
    // 0xbb6d744  mov [rbp+0xB60],r8
    // 0xbb6d74b  mov byte ptr [rbp+0xB6A],0
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x10A0));
    *reinterpret_cast<std::uintptr_t*>(FR(0xB60)) = r8;
    *reinterpret_cast<std::uint8_t*>(FR(0xB6A)) = 0;

    // 0xbb6d752  mov qword ptr [rbp+0x980],0
    // 0xbb6d75d  mov [rbp+0x960],rdx
    *reinterpret_cast<std::uintptr_t*>(FR(0x980)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0x960)) = rdx;

    // 0xbb6d764  mov rdx,[rbp+0x1000]
    // 0xbb6d76b  mov [rbp+0xF88],rdx
    rdx = *reinterpret_cast<std::uintptr_t*>(FR(0x1000));
    *reinterpret_cast<std::uintptr_t*>(FR(0xF88)) = rdx;

    // 0xbb6d772  movups xmm0,[rbp+0x1000]
    // 0xbb6d779  movups [rbp+0x968],xmm0
    // 0xbb6d780  mov [rbp+0x978],rcx
    xmm0 = *reinterpret_cast<__m128*>(FR(0x1000));
    *reinterpret_cast<__m128*>(FR(0x968)) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(FR(0x978)) = rcx;

    // 0xbb6d787  mov qword ptr [rbp+0x1008],0
    // 0xbb6d792  mov [rbp+0x958],rax
    *reinterpret_cast<std::uintptr_t*>(FR(0x1008)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0x958)) = rax;

    // 0xbb6d799  movaps xmm0,[rbp-0x50]
    // 0xbb6d79d  movaps xmm1,[rbp-0x40]
    // 0xbb6d7a1  movaps [rbp+0x400],xmm1
    // 0xbb6d7a8  movaps [rbp+0x3F0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(FR(-0x50));
    xmm1 = *reinterpret_cast<__m128*>(FR(-0x40));
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;

    // 0xbb6d7af  mov qword ptr [rbp-0x40],0
    // 0xbb6d7b7  mov qword ptr [rbp-0x38],0xF
    // 0xbb6d7bf  mov byte ptr [rbp-0x50],0
    *reinterpret_cast<std::uintptr_t*>(FR(-0x40)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(-0x38)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(-0x50)) = 0;

    // 0xbb6d7c3  lea r12,[rbp+0x410]
    // 0xbb6d7ca  mov rcx,r12
    // 0xbb6d7cd  lea rdx,[rbp-0x30]
    // 0xbb6d7d1  call 0xBC2BE20
    r12 = FR(0x410);
    rcx = r12;
    rdx = FR(-0x30);
    sub_bc2be20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6d7d6  nop
    // 0xbb6d7d7  lea r15,[rbp+0xB70]
    // 0xbb6d7de  lea rbx,[rbp+0x6B0]
    // 0xbb6d7e5  mov qword ptr [rbp+0x6E8],0
    r15 = FR(0xB70);
    rbx = FR(0x6B0);
    *reinterpret_cast<std::uintptr_t*>(FR(0x6E8)) = 0;

    // 0xbb6d7f0  mov rcx,[rbp+0x2A8]
    // 0xbb6d7f7  test rcx,rcx
    // 0xbb6d7fa  je short 0xBB6D859
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x2A8));
    if (rcx == 0) {
        goto L_bb6d859;
    }

    // 0xbb6d7fc  lea rax,[rbp+0x270]
    // 0xbb6d803  cmp rcx,rax
    // 0xbb6d806  je short 0xBB6D811
    // 0xbb6d808  mov [rbp+0x6E8],rcx
    // 0xbb6d80f  jmp short 0xBB6D84E
    {
        std::uintptr_t rax_local = FR(0x270);
        if (rcx != rax_local) {
            *reinterpret_cast<std::uintptr_t*>(FR(0x6E8)) = rcx;
            goto L_bb6d84e;
        }
    }

    // loc_bb6d811:
L_bb6d811:
    // 0xbb6d811  mov rax,[rcx]
    // 0xbb6d814  mov rax,[rax+8]
    // 0xbb6d818  mov rdx,rbx
    // 0xbb6d81b  call qword ptr [0xF99FFA0]
    // 0xbb6d821  mov [rbp+0x6E8],rax
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = rbx;
    {
        using Fn = void*(void*, void*);
        rax = reinterpret_cast<Fn*>(rax)(rax, reinterpret_cast<void*>(rdx));
    }
    *reinterpret_cast<std::uintptr_t*>(FR(0x6E8)) = rax;

    // 0xbb6d828  mov rcx,[rbp+0x2A8]
    // 0xbb6d82f  test rcx,rcx
    // 0xbb6d832  je short 0xBB6D859
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x2A8));
    if (rcx == 0) {
        goto L_bb6d859;
    }

    // 0xbb6d834  lea rax,[rbp+0x270]
    // 0xbb6d83b  cmp rcx,rax
    // 0xbb6d83e  setne dl
    // 0xbb6d841  mov rax,[rcx]
    // 0xbb6d844  mov rax,[rax+0x20]
    // 0xbb6d848  call qword ptr [0xF99FFA0]
    {
        std::uintptr_t rax_local = FR(0x270);
        dl = (rcx != rax_local) ? 1 : 0;
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
        {
            using Fn = void*(void*, void*);
            rax = reinterpret_cast<Fn*>(rax)(rax, reinterpret_cast<void*>(rdx));
        }
    }

    // loc_bb6d84e:
L_bb6d84e:
    // 0xbb6d84e  mov qword ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uintptr_t*>(FR(0x2A8)) = 0;

    // loc_bb6d859:
L_bb6d859:
    // 0xbb6d859  mov [rbp+0x1060],rsi
    // 0xbb6d860  mov qword ptr [rbp+0x718],0
    *reinterpret_cast<std::uintptr_t*>(FR(0x1060)) = rsi;
    *reinterpret_cast<std::uintptr_t*>(FR(0x718)) = 0;

    // 0xbb6d86b  movups xmm0,[r13-0x28]
    // 0xbb6d870  movups xmm1,[r13-0x18]
    // 0xbb6d875  movups [rbp+0x6F8],xmm0
    // 0xbb6d87c  movups [rbp+0x708],xmm1
    xmm0 = *reinterpret_cast<__m128*>(r13 - 0x28);
    xmm1 = *reinterpret_cast<__m128*>(r13 - 0x18);
    *reinterpret_cast<__m128*>(FR(0x6F8)) = xmm0;
    *reinterpret_cast<__m128*>(FR(0x708)) = xmm1;

    // 0xbb6d883  mov qword ptr [rbp+0x970],0
    // 0xbb6d88e  mov qword ptr [rbp+0x978],0xF
    // 0xbb6d899  mov byte ptr [rbp+0x960],0
    *reinterpret_cast<std::uintptr_t*>(FR(0x970)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0x978)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0x960)) = 0;

    // 0xbb6d8a0  mov rax,[rbp+0x958]
    // 0xbb6d8a7  mov [rbp+0x6F0],rax
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x958));
    *reinterpret_cast<std::uintptr_t*>(FR(0x6F0)) = rax;

    // 0xbb6d8ae  movups xmm0,[r13]
    // 0xbb6d8b3  movups xmm1,[r13+0x10]
    // 0xbb6d8b8  movups xmm2,[r13+0x20]
    // 0xbb6d8bd  movaps [rbp+0x740],xmm2
    // 0xbb6d8c4  movaps [rbp+0x730],xmm1
    // 0xbb6d8cb  movaps [rbp+0x720],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r13);
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r13 + 0x20);
    *reinterpret_cast<__m128*>(FR(0x740)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0x730)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x720)) = xmm0;

    // 0xbb6d8d2  movups xmm0,[r15-0x1B8]
    // 0xbb6d8da  movups xmm1,[r15-0x1A8]
    // 0xbb6d8e2  movups xmm2,[r15-0x198]
    // 0xbb6d8ea  movaps [rbp+0x770],xmm2
    // 0xbb6d8f1  movaps [rbp+0x760],xmm1
    // 0xbb6d8f8  movaps [rbp+0x750],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x1B8);
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x1A8);
    xmm2 = *reinterpret_cast<__m128*>(r15 - 0x198);
    *reinterpret_cast<__m128*>(FR(0x770)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0x760)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x750)) = xmm0;

    // 0xbb6d8ff  movups xmm0,[r13+0x60]
    // 0xbb6d904  movups xmm1,[r13+0x70]
    // 0xbb6d909  movups xmm2,[r13+0x80]
    // 0xbb6d911  movaps [rbp+0x7A0],xmm2
    // 0xbb6d918  movaps [rbp+0x790],xmm1
    // 0xbb6d91f  movaps [rbp+0x780],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x60);
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x70);
    xmm2 = *reinterpret_cast<__m128*>(r13 + 0x80);
    *reinterpret_cast<__m128*>(FR(0x7A0)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0x790)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x780)) = xmm0;

    // 0xbb6d926  movups xmm0,[r15-0x158]
    // 0xbb6d92e  movups xmm1,[r15-0x148]
    // 0xbb6d936  movups xmm2,[r15-0x138]
    // 0xbb6d93e  movaps [rbp+0x7D0],xmm2
    // 0xbb6d945  movaps [rbp+0x7C0],xmm1
    // 0xbb6d94c  movaps [rbp+0x7B0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x158);
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x148);
    xmm2 = *reinterpret_cast<__m128*>(r15 - 0x138);
    *reinterpret_cast<__m128*>(FR(0x7D0)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0x7C0)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x7B0)) = xmm0;

    // 0xbb6d953  movups xmm0,[r15-0x128]
    // 0xbb6d95b  movups xmm1,[r15-0x118]
    // 0xbb6d963  movups xmm2,[r15-0x108]
    // 0xbb6d96b  movaps [rbp+0x800],xmm2
    // 0xbb6d972  movaps [rbp+0x7F0],xmm1
    // 0xbb6d979  movaps [rbp+0x7E0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x128);
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x118);
    xmm2 = *reinterpret_cast<__m128*>(r15 - 0x108);
    *reinterpret_cast<__m128*>(FR(0x800)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0x7F0)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x7E0)) = xmm0;

    // 0xbb6d980  mov rax,[r15-0xE8]
    // 0xbb6d987  mov [rbp+0x820],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r15 - 0xE8);
    *reinterpret_cast<std::uintptr_t*>(FR(0x820)) = rax;

    // 0xbb6d98e  movups xmm0,[r15-0xF8]
    // 0xbb6d996  movaps [rbp+0x810],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0xF8);
    *reinterpret_cast<__m128*>(FR(0x810)) = xmm0;

    // 0xbb6d99d  mov rax,[r15-0xD0]
    // 0xbb6d9a4  mov [rbp+0x838],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r15 - 0xD0);
    *reinterpret_cast<std::uintptr_t*>(FR(0x838)) = rax;

    // 0xbb6d9ab  movups xmm0,[r15-0xE0]
    // 0xbb6d9b3  movups [rbp+0x828],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0xE0);
    *reinterpret_cast<__m128*>(FR(0x828)) = xmm0;

    // 0xbb6d9ba  mov rax,[r15-0xA8]
    // 0xbb6d9c1  mov [rbp+0x860],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r15 - 0xA8);
    *reinterpret_cast<std::uintptr_t*>(FR(0x860)) = rax;

    // 0xbb6d9c8  movups xmm0,[r15-0xC8]
    // 0xbb6d9d0  movups xmm1,[r15-0xB8]
    // 0xbb6d9d8  movaps [rbp+0x850],xmm1
    // 0xbb6d9df  movaps [rbp+0x840],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0xC8);
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0xB8);
    *reinterpret_cast<__m128*>(FR(0x850)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x840)) = xmm0;

    // 0xbb6d9e6  mov rax,[r15-0x80]
    // 0xbb6d9ea  mov [rbp+0x888],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r15 - 0x80);
    *reinterpret_cast<std::uintptr_t*>(FR(0x888)) = rax;

    // 0xbb6d9f1  movups xmm0,[r15-0xA0]
    // 0xbb6d9f9  movups xmm1,[r15-0x90]
    // 0xbb6da01  movups [rbp+0x878],xmm1
    // 0xbb6da08  movups [rbp+0x868],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0xA0);
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x90);
    *reinterpret_cast<__m128*>(FR(0x878)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x868)) = xmm0;

    // 0xbb6da0f  mov rax,[r15-0x58]
    // 0xbb6da13  mov [rbp+0x8B0],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r15 - 0x58);
    *reinterpret_cast<std::uintptr_t*>(FR(0x8B0)) = rax;

    // 0xbb6da1a  movups xmm0,[r15-0x78]
    // 0xbb6da1f  movups xmm1,[r15-0x68]
    // 0xbb6da24  movaps [rbp+0x8A0],xmm1
    // 0xbb6da2b  movaps [rbp+0x890],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x78);
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x68);
    *reinterpret_cast<__m128*>(FR(0x8A0)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x890)) = xmm0;

    // 0xbb6da32  mov rax,[r15-0x30]
    // 0xbb6da36  mov [rbp+0x8D8],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r15 - 0x30);
    *reinterpret_cast<std::uintptr_t*>(FR(0x8D8)) = rax;

    // 0xbb6da3d  movups xmm0,[r15-0x50]
    // 0xbb6da42  movups xmm1,[r15-0x40]
    // 0xbb6da47  movups [rbp+0x8C8],xmm1
    // 0xbb6da4e  movups [rbp+0x8B8],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x50);
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x40);
    *reinterpret_cast<__m128*>(FR(0x8C8)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x8B8)) = xmm0;

    // 0xbb6da55  mov rax,[r15-8]
    // 0xbb6da59  mov [rbp+0x900],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r15 - 8);
    *reinterpret_cast<std::uintptr_t*>(FR(0x900)) = rax;

    // 0xbb6da60  movups xmm0,[r15-0x28]
    // 0xbb6da65  movups xmm1,[r15-0x18]
    // 0xbb6da6a  movaps [rbp+0x8F0],xmm1
    // 0xbb6da71  movaps [rbp+0x8E0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x28);
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x18);
    *reinterpret_cast<__m128*>(FR(0x8F0)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x8E0)) = xmm0;

    // 0xbb6da78  mov rax,[r15+0x10]
    // 0xbb6da7c  mov [rbp+0x918],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x10);
    *reinterpret_cast<std::uintptr_t*>(FR(0x918)) = rax;

    // 0xbb6da83  movups xmm0,[r15]
    // 0xbb6da87  movups [rbp+0x908],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15);
    *reinterpret_cast<__m128*>(FR(0x908)) = xmm0;

    // 0xbb6da8e  mov rax,[r15+0x28]
    // 0xbb6da92  mov [rbp+0x930],rax
    rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x28);
    *reinterpret_cast<std::uintptr_t*>(FR(0x930)) = rax;

    // 0xbb6da99  movups xmm0,[r15+0x18]
    // 0xbb6da9e  movaps [rbp+0x920],xmm0
    xmm0 = *reinterpret_cast<__m128*>(r15 + 0x18);
    *reinterpret_cast<__m128*>(FR(0x920)) = xmm0;

    // 0xbb6daa5  mov rcx,[0x1233E1A8]
    // 0xbb6daac  mov rax,[rcx]
    // 0xbb6daaf  mov rax,[rax+8]
    // 0xbb6dab3  mov edx,0x348
    // 0xbb6dab8  call qword ptr [0xF99FFA0]
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x1233E1A8));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    edx = 0x348;
    {
        using Fn = void*(void*, std::uintptr_t);
        rax = reinterpret_cast<Fn*>(rax)(rax, static_cast<std::uintptr_t>(rdx));
    }

    // 0xbb6dabe  nop
    // 0xbb6dabf  mov rsi,rax
    // 0xbb6dac2  test rax,rax
    // 0xbb6dac5  je 0xBB6F746
    rsi = rax;
    if (rax == 0) {
        goto L_bb6f746;
    }

    // 0xbb6dacb  mov rax,0x100000001
    // 0xbb6dad5  mov [rsi+8],rax
    // 0xbb6dad9  lea rax,[0xF0E9ED0]
    // 0xbb6dae0  mov [rsi],rax
    // 0xbb6dae3  mov [rbp+0x10A0],rsi
    // 0xbb6daea  add rsi,0x10
    rax = 0x100000001ULL;
    *reinterpret_cast<std::uintptr_t*>(rsi + 8) = rax;
    rax = reinterpret_cast<std::uintptr_t>(imageBase() + 0xF0E9ED0);
    *reinterpret_cast<std::uintptr_t*>(rsi) = rax;
    *reinterpret_cast<std::uintptr_t*>(FR(0x10A0)) = rsi;
    rsi = rsi + 0x10;

    // 0xbb6daee  mov rax,[rbp+0x400]
    // 0xbb6daf5  cmp qword ptr [rbp+0x408],0x10
    // 0xbb6dafd  jb short 0xBB6DB06
    // 0xbb6daff  mov r14,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x400));
    if (*reinterpret_cast<std::uintptr_t*>(FR(0x408)) >= 0x10) {
        r14 = *reinterpret_cast<std::uintptr_t*>(FR(0x3F0));
    }

    // loc_bb6db06:
L_bb6db06:
    // 0xbb6db06  mov [rbp+0xF50],r14
    // 0xbb6db0d  mov [rbp+0xF58],rax
    // 0xbb6db14  lea r8,[rbp+0xF50]
    // 0xbb6db1b  mov rcx,rsi
    // 0xbb6db1e  mov rdx,rbx
    // 0xbb6db21  mov r9,r12
    // 0xbb6db24  call 0xBC2C040
    *reinterpret_cast<std::uintptr_t*>(FR(0xF50)) = r14;
    *reinterpret_cast<std::uintptr_t*>(FR(0xF58)) = rax;
    r8 = FR(0xF50);
    rcx = rsi;
    rdx = rbx;
    // 0xbb6db29  nop
    // 0xbb6db2a  mov [rbp+0x1050],rsi
    *reinterpret_cast<std::uintptr_t*>(FR(0x1050)) = rsi;
    // 0xbb6db31  mov rax,[rbp+0x10A0]
    // 0xbb6db38  mov [rbp+0x1058],rax
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x10A0));
    *reinterpret_cast<std::uintptr_t*>(FR(0x1058)) = rax;
    // 0xbb6db3f  mov rdi,[rbp+0x10B0]
    // 0xbb6db46  mov rdx,[rdi+0x10]
    // 0xbb6db4a  cmp rdx,[rdi+0x18]
    // 0xbb6db4e  lea r12,[rbp+0xC08]
    // 0xbb6db55  je 0xBB6DD03
    rdi = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    if (rdx == *reinterpret_cast<std::uintptr_t*>(rdi + 0x18)) {
        goto L_bb6dd03;
    }
    // 0xbb6db5b  mov [rdx],rsi
    // 0xbb6db5e  mov [rdx+8],rax
    // 0xbb6db62  add qword ptr [rdi+0x10],0x10
    *reinterpret_cast<std::uintptr_t*>(rdx) = rsi;
    *reinterpret_cast<std::uintptr_t*>(rdx + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x10) += 0x10;
    // loc_bb6db67:
L_bb6db67:
    // 0xbb6db67  lea rdx,[rbp+0x920]
    // 0xbb6db6e  mov byte ptr [rdi+0x60],1
    // 0xbb6db72  mov rax,[rdi+0x10]
    // 0xbb6db76  mov rax,[rax-0x10]
    // 0xbb6db7a  mov [rdi+0x58],rax
    // 0xbb6db7e  mov rcx,rdi
    // 0xbb6db81  call 0x568C420
    rdx = FR(0x920);
    *reinterpret_cast<std::uint8_t*>(rdi + 0x60) = 1;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    rax = *reinterpret_cast<std::uintptr_t*>(rax - 0x10);
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x58) = rax;
    rcx = rdi;
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6db86  nop
    // 0xbb6db87  lea rdx,[rbp+0x908]
    // 0xbb6db8e  mov rcx,[rbp+0x10B0]
    // 0xbb6db95  call 0x568C420
    rdx = FR(0x908);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6db9a  nop
    // 0xbb6db9b  lea rdx,[rbp+0x8E0]
    // 0xbb6dba2  mov rcx,[rbp+0x10B0]
    // 0xbb6dba9  call 0x5693A80
    rdx = FR(0x8E0);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbae  nop
    // 0xbb6dbaf  lea rdx,[rbp+0x8B8]
    // 0xbb6dbb6  mov rcx,[rbp+0x10B0]
    // 0xbb6dbbd  call 0x5693A80
    rdx = FR(0x8B8);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbc2  nop
    // 0xbb6dbc3  lea rdx,[rbp+0x890]
    // 0xbb6dbca  mov rcx,[rbp+0x10B0]
    // 0xbb6dbd1  call 0x5693A80
    rdx = FR(0x890);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbd6  nop
    // 0xbb6dbd7  lea rdx,[rbp+0x868]
    // 0xbb6dbde  mov rcx,[rbp+0x10B0]
    // 0xbb6dbe5  call 0x5693A80
    rdx = FR(0x868);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbea  nop
    // 0xbb6dbeb  lea rdx,[rbp+0x840]
    // 0xbb6dbf2  mov rcx,[rbp+0x10B0]
    // 0xbb6dbf9  call 0x5693A80
    rdx = FR(0x840);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbfe  nop
    // 0xbb6dbff  cmp byte ptr [rbp+0x838],1
    // 0xbb6dc06  jne short 0xBB6DC1C
    if (*reinterpret_cast<std::uint8_t*>(FR(0x838)) != 1) {
        goto L_bb6dc1c;
    }
    // 0xbb6dc08  lea rdx,[rbp+0x828]
    // 0xbb6dc0f  mov rcx,[rbp+0x10B0]
    // 0xbb6dc16  call 0x56939C0
    rdx = FR(0x828);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // loc_bb6dc1c:
L_bb6dc1c:
    // 0xbb6dc1c  cmp byte ptr [rbp+0x820],1
    // 0xbb6dc23  jne short 0xBB6DC39
    if (*reinterpret_cast<std::uint8_t*>(FR(0x820)) != 1) {
        goto L_bb6dc39;
    }
    // 0xbb6dc25  lea rdx,[rbp+0x810]
    // 0xbb6dc2c  mov rcx,[rbp+0x10B0]
    // 0xbb6dc33  call 0x56939C0
    rdx = FR(0x810);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // loc_bb6dc39:
L_bb6dc39:
    // 0xbb6dc39  cmp byte ptr [rbp+0x808],1
    // 0xbb6dc40  jne short 0xBB6DC56
    if (*reinterpret_cast<std::uint8_t*>(FR(0x808)) != 1) {
        goto L_bb6dc56;
    }
    // 0xbb6dc42  lea rdx,[rbp+0x7E0]
    // 0xbb6dc49  mov rcx,[rbp+0x10B0]
    // 0xbb6dc50  call 0x5693A80
    rdx = FR(0x7E0);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // loc_bb6dc56:
L_bb6dc56:
    // 0xbb6dc56  cmp byte ptr [rbp+0x7D8],1
    // 0xbb6dc5d  jne short 0xBB6DC73
    if (*reinterpret_cast<std::uint8_t*>(FR(0x7D8)) != 1) {
        goto L_bb6dc73;
    }
    // 0xbb6dc5f  lea rdx,[rbp+0x7B0]
    // 0xbb6dc66  mov rcx,[rbp+0x10B0]
    // 0xbb6dc6d  call 0x5693A80
    rdx = FR(0x7B0);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // loc_bb6dc73:
L_bb6dc73:
    // 0xbb6dc73  cmp byte ptr [rbp+0x7A8],1
    // 0xbb6dc7a  jne short 0xBB6DC90
    if (*reinterpret_cast<std::uint8_t*>(FR(0x7A8)) != 1) {
        goto L_bb6dc90;
    }
    // 0xbb6dc7c  lea rdx,[rbp+0x780]
    // 0xbb6dc83  mov rcx,[rbp+0x10B0]
    // 0xbb6dc8a  call 0x5693A80
    rdx = FR(0x780);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // loc_bb6dc90:
L_bb6dc90:
    // 0xbb6dc90  cmp byte ptr [rbp+0x778],1
    // 0xbb6dc97  jne short 0xBB6DCAD
    if (*reinterpret_cast<std::uint8_t*>(FR(0x778)) != 1) {
        goto L_bb6dcad;
    }
    // 0xbb6dc99  lea rdx,[rbp+0x750]
    // 0xbb6dca0  mov rcx,[rbp+0x10B0]
    // 0xbb6dca7  call 0x5693A80
    rdx = FR(0x750);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // loc_bb6dcad:
L_bb6dcad:
    // 0xbb6dcad  cmp byte ptr [rbp+0x748],1
    // 0xbb6dcb4  jne short 0xBB6DCCA
    if (*reinterpret_cast<std::uint8_t*>(FR(0x748)) != 1) {
        goto L_bb6dcca;
    }
    // 0xbb6dcb6  lea rdx,[rbp+0x720]
    // 0xbb6dcbd  mov rcx,[rbp+0x10B0]
    // 0xbb6dcc4  call 0x5693A80
    rdx = FR(0x720);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // loc_bb6dcca:
L_bb6dcca:
    // 0xbb6dcca  mov rax,[rbp+0x10B0]
    // 0xbb6dcd1  mov rdi,[rax+0x58]
    // 0xbb6dcd5  lea rax,[rdi+8]
    // 0xbb6dcd9  lea rcx,[rbp+0x6F0]
    // 0xbb6dce0  cmp rax,rcx
    // 0xbb6dce3  je 0xBB6DDA2
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    rdi = *reinterpret_cast<std::uintptr_t*>(rax + 0x58);
    rax = rdi + 8;
    rcx = FR(0x6F0);
    if (rax == rcx) {
        goto L_bb6dda2;
    }
    // 0xbb6dce9  mov rsi,[rbp+0x708]
    // 0xbb6dcf0  cmp qword ptr [rbp+0x710],0x10
    // 0xbb6dcf8  jb short 0xBB6DD5F
    // 0xbb6dcfa  mov r9,[rbp+0x6F8]
    // 0xbb6dd01  jmp short 0xBB6DD66
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0x708));
    if (*reinterpret_cast<std::uintptr_t*>(FR(0x710)) >= 0x10) {
        r9 = *reinterpret_cast<std::uintptr_t*>(FR(0x6F8));
        goto L_bb6dd66;
    }
    goto L_bb6dd5f;
    // loc_bb6dd03:
L_bb6dd03:
    // 0xbb6dd03  lea r8,[rbp+0x1050]
    // 0xbb6dd0a  mov rcx,[rbp+0xE78]
    // 0xbb6dd11  call 0x7A7870
    r8 = FR(0x1050);
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0xE78));
    sub_7a7870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    // 0xbb6dd16  nop
    // 0xbb6dd17  mov rsi,[rbp+0x1058]
    // 0xbb6dd1e  test rsi,rsi
    // 0xbb6dd21  je 0xBB6DB67
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0x1058));
    if (rsi == 0) {
        goto L_bb6db67;
    }
    // 0xbb6dd27  lock dec dword ptr [rsi+8]
    // 0xbb6dd2b  jne 0xBB6DB67
    {
        auto& rc = *reinterpret_cast<std::uint32_t*>(rsi + 8);
        if (--rc != 0) {
            goto L_bb6db67;
        }
    }
    // 0xbb6dd31  mov rax,[rsi]
    // 0xbb6dd34  mov rax,[rax]
    // 0xbb6dd37  mov rcx,rsi
    // 0xbb6dd3a  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rsi;
    {
        using Fn = void(void*);
        reinterpret_cast<Fn*>(rax)(rcx);
    }
    // 0xbb6dd40  lock dec dword ptr [rsi+0xC]
    // 0xbb6dd44  jne 0xBB6DB67
    {
        auto& rc = *reinterpret_cast<std::uint32_t*>(rsi + 0xC);
        if (--rc != 0) {
            goto L_bb6db67;
        }
    }
    // 0xbb6dd4a  mov rax,[rsi]
    // 0xbb6dd4d  mov rax,[rax+8]
    // 0xbb6dd51  mov rcx,rsi
    // 0xbb6dd54  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rsi;
    {
        using Fn = void(void*);
        reinterpret_cast<Fn*>(rax)(rcx);
    }
    // 0xbb6dd5a  jmp 0xBB6DB67
    goto L_bb6db67;
    // loc_bb6dd5f:
L_bb6dd5f:
    // 0xbb6dd5f  lea r9,[rbp+0x6F8]
    r9 = FR(0x6F8);
    // loc_bb6dd66:
L_bb6dd66:
    // 0xbb6dd66  lea r14,[rdi+0x10]
    // 0xbb6dd6a  mov rax,[rdi+0x28]
    // 0xbb6dd6e  cmp rsi,rax
    // 0xbb6dd71  jbe short 0xBB6DD81
    r14 = rdi + 0x10;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi + 0x28);
    if (rsi > rax) {
        // 0xbb6dd73  mov rcx,r14
        // 0xbb6dd76  mov rdx,rsi
        // 0xbb6dd79  call 0x9D6D0
        rcx = r14;
        rdx = rsi;
        sub_9d6d0_b(reinterpret_cast<const char*>(rdx));
        // 0xbb6dd7e  nop
        // 0xbb6dd7f  jmp short 0xBB6DDA2
        goto L_bb6dda2;
    }
    // loc_bb6dd81:
L_bb6dd81:
    // 0xbb6dd81  cmp rax,0x10
    // 0xbb6dd85  jb short 0xBB6DD8B
    // 0xbb6dd87  mov r14,[rdi+0x10]
    if (rax >= 0x10) {
        r14 = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    }
    // loc_bb6dd8b:
L_bb6dd8b:
    // 0xbb6dd8b  mov [rdi+0x20],rsi
    // 0xbb6dd8f  mov rcx,r14
    // 0xbb6dd92  mov rdx,r9
    // 0xbb6dd95  mov r8,rsi
    // 0xbb6dd98  call 0xEEC6DE0
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x20) = rsi;
    rcx = r14;
    rdx = r9;
    r8 = rsi;
    sub_eec6de0_b(reinterpret_cast<void*>(rcx));
    // 0xbb6dd9d  mov byte ptr [r14+rsi],0
    *reinterpret_cast<std::uint8_t*>(r14 + rsi) = 0;
    // loc_bb6dda2:
L_bb6dda2:
    // 0xbb6dda2  mov rax,[rbp+0x6F0]
    // 0xbb6dda9  mov [rdi+8],rax
    // 0xbb6ddad  mov qword ptr [rdi+0x30],0
    // 0xbb6ddb5  mov rax,[rbp+0x10B0]
    // 0xbb6ddbc  mov qword ptr [rax+0x58],0
    // 0xbb6ddc4  mov rax,[rbp+0x710]
    // 0xbb6ddcb  cmp rax,0x10
    // 0xbb6ddcf  jb short 0xBB6DE09
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x6F0));
    *reinterpret_cast<std::uintptr_t*>(rdi + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x30) = 0;
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x10B0));
    *reinterpret_cast<std::uintptr_t*>(rax + 0x58) = 0;
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x710));
    if (rax >= 0x10) {
        // 0xbb6ddd1  mov rcx,[rbp+0x6F8]
        // 0xbb6ddd8  lea rdx,[rax+1]
        // 0xbb6dddc  cmp rdx,0x1000
        // 0xbb6dde3  jb short 0xBB6DE04
        // 0xbb6dde5  mov r8,[rcx-8]
        // 0xbb6dde9  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb6dded  sub rcx,r8
        // 0xbb6ddf0  cmp rcx,0x20
        // 0xbb6ddf4  jae 0xBB6F786
        // 0xbb6ddfa  add rax,0x28
        // 0xbb6ddfe  mov rdx,rax
        // 0xbb6de01  mov rcx,r8
        rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x6F8));
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto L_bb6f786;
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // loc_bb6de04:
L_bb6de04:
        // 0xbb6de04  call 0xE935700
        sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(rdx));
    }
    // loc_bb6de09:
L_bb6de09:
    // 0xbb6de09  mov qword ptr [rbp+0x708],0
    // 0xbb6de14  mov qword ptr [rbp+0x710],0xF
    // 0xbb6de1f  mov byte ptr [rbp+0x6F8],0
    *reinterpret_cast<std::uintptr_t*>(FR(0x708)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0x710)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0x6F8)) = 0;
    // 0xbb6de26  lea rcx,[rbp+0x3F0]
    // 0xbb6de2d  call 0xBC2BCA0
    rcx = FR(0x3F0);
    sub_bc2bca0(reinterpret_cast<void*>(rcx));
    // 0xbb6de32  mov rax,[rbp+0x978]
    // 0xbb6de39  cmp rax,0x10
    // 0xbb6de3d  jb short 0xBB6DE77
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x978));
    if (rax >= 0x10) {
        // 0xbb6de3f  mov rcx,[rbp+0x960]
        // 0xbb6de46  lea rdx,[rax+1]
        // 0xbb6de4a  cmp rdx,0x1000
        // 0xbb6de51  jb short 0xBB6DE72
        // 0xbb6de53  mov r8,[rcx-8]
        // 0xbb6de57  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb6de5b  sub rcx,r8
        // 0xbb6de5e  cmp rcx,0x20
        // 0xbb6de62  jae 0xBB6F786
        // 0xbb6de68  add rax,0x28
        // 0xbb6de6c  mov rdx,rax
        // 0xbb6de6f  mov rcx,r8
        rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x960));
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto L_bb6f786;
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // loc_bb6de72:
L_bb6de72:
        // 0xbb6de72  call 0xE935700
        sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(rdx));
    }
    // loc_bb6de77:
L_bb6de77:
    // 0xbb6de77  mov qword ptr [rbp+0x970],0
    // 0xbb6de82  mov qword ptr [rbp+0x978],0xF
    // 0xbb6de8d  mov byte ptr [rbp+0x960],0
    *reinterpret_cast<std::uintptr_t*>(FR(0x970)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0x978)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0x960)) = 0;
    // 0xbb6de94  mov rax,[rbp+0xF98]
    // 0xbb6de9b  cmp rax,0x10
    // 0xbb6de9f  jb short 0xBB6DED9
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0xF98));
    if (rax >= 0x10) {
        // 0xbb6dea1  mov rcx,[rbp+0xF80]
        // 0xbb6dea8  lea rdx,[rax+1]
        // 0xbb6deac  cmp rdx,0x1000
        // 0xbb6deb3  jb short 0xBB6DED4
        // 0xbb6deb5  mov r8,[rcx-8]
        // 0xbb6deb9  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb6debd  sub rcx,r8
        // 0xbb6debf  cmp rcx,0x20
        // 0xbb6dec3  jae 0xBB6F786
        // 0xbb6dec9  add rax,0x28
        // 0xbb6decd  mov rdx,rax
        // 0xbb6ded1  mov rcx,r8
        rcx = *reinterpret_cast<std::uintptr_t*>(FR(0xF80));
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto L_bb6f786;
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // loc_bb6ded4:
L_bb6ded4:
        // 0xbb6ded4  call 0xE935700
        sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(rdx));
    }
    // loc_bb6ded9:
L_bb6ded9:
    // 0xbb6ded9  mov qword ptr [rbp+0xF90],0
    // 0xbb6dee4  mov qword ptr [rbp+0xF98],0xF
    // 0xbb6deef  mov byte ptr [rbp+0xF80],0
    *reinterpret_cast<std::uintptr_t*>(FR(0xF90)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xF98)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0xF80)) = 0;
    // 0xbb6def6  mov rax,[rbp+0xFD8]
    // 0xbb6defd  cmp rax,0x10
    // 0xbb6df01  jb short 0xBB6DF1E
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0xFD8));
    if (rax >= 0x10) {
        // 0xbb6df03  mov rcx,[rbp+0xFC0]
        // 0xbb6df0a  lea rdx,[rax+1]
        // 0xbb6df0e  cmp rdx,0x1000
        // 0xbb6df15  jb short 0xBB6DF19
        // 0xbb6df17  mov r8,[rcx-8]
        // 0xbb6df1b  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb6df1f  sub rcx,r8
        // 0xbb6df22  cmp rcx,0x20
        // 0xbb6df26  jae 0xBB6F786
        // 0xbb6df2c  add rax,0x28
        // 0xbb6df30  mov rdx,rax
        // 0xbb6df34  mov rcx,r8
        rcx = *reinterpret_cast<std::uintptr_t*>(FR(0xFC0));
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto L_bb6f786;
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // loc_bb6df19:
L_bb6df19:
        // 0xbb6df19  call 0xE935700
        sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(rdx));
    }
    // loc_bb6df1e:
L_bb6df1e:
    // 0xbb6df1e  mov qword ptr [rbp+0xFD0],0
    // 0xbb6df29  mov qword ptr [rbp+0xFD8],0xF
    // 0xbb6df34  mov byte ptr [rbp+0xFC0],0
    *reinterpret_cast<std::uintptr_t*>(FR(0xFD0)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xFD8)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0xFC0)) = 0;
    // 0xbb6df3b  mov rax,[rbp+0xFE8]
    // 0xbb6df42  cmp rax,0x10
    // 0xbb6df46  jb short 0xBB6DF6C
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0xFE8));
    if (rax >= 0x10) {
        // 0xbb6df48  mov rcx,[rbp+0xFE0]
        // 0xbb6df4f  lea rdx,[rax+1]
        // 0xbb6df53  cmp rdx,0x1000
        // 0xbb6df5a  jb short 0xBB6DF67
        // 0xbb6df5c  mov r8,[rcx-8]
        // 0xbb6df60  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb6df64  sub rcx,r8
        // 0xbb6df68  cmp rcx,0x20
        // 0xbb6df6c  jae 0xBB6F786
        // 0xbb6df72  add rax,0x28
        // 0xbb6df76  mov rdx,rax
        // 0xbb6df7a  mov rcx,r8
        rcx = *reinterpret_cast<std::uintptr_t*>(FR(0xFE0));
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto L_bb6f786;
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // loc_bb6df67:
L_bb6df67:
        // 0xbb6df67  call 0xE935700
        sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(rdx));
    }
    // loc_bb6df6c:
L_bb6df6c:
    // 0xbb6df6c  mov qword ptr [rbp+0xFE0],0
    // 0xbb6df77  mov qword ptr [rbp+0xFE8],0xF
    // 0xbb6df82  mov byte ptr [rbp+0xFE0],0
    *reinterpret_cast<std::uintptr_t*>(FR(0xFE0)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xFE8)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0xFE0)) = 0;
    // 0xbb6df89  mov rax,[rbp+0xFF8]
    // 0xbb6df90  cmp rax,0x10
    // 0xbb6df94  jb short 0xBB6DFB1
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0xFF8));
    if (rax >= 0x10) {
        // 0xbb6df96  mov rcx,[rbp+0xFF0]
        // 0xbb6df9d  lea rdx,[rax+1]
        // 0xbb6dfa1  cmp rdx,0x1000
        // 0xbb6dfa8  jb short 0xBB6DFAC
        // 0xbb6dfaa  mov r8,[rcx-8]
        // 0xbb6dfae  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb6dfb2  sub rcx,r8
        // 0xbb6dfb6  cmp rcx,0x20
        // 0xbb6dfba  jae 0xBB6F786
        // 0xbb6dfc0  add rax,0x28
        // 0xbb6dfc4  mov rdx,rax
        // 0xbb6dfc8  mov rcx,r8
        rcx = *reinterpret_cast<std::uintptr_t*>(FR(0xFF0));
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto L_bb6f786;
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // loc_bb6dfac:
L_bb6dfac:
        // 0xbb6dfac  call 0xE935700
        sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(rdx));
    }
    // loc_bb6dfb1:
L_bb6dfb1:
    // 0xbb6dfb1  mov qword ptr [rbp+0xFF0],0
    // 0xbb6dfbc  mov qword ptr [rbp+0xFF8],0xF
    // 0xbb6dfc6  mov byte ptr [rbp+0xFF0],0
    *reinterpret_cast<std::uintptr_t*>(FR(0xFF0)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xFF8)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0xFF0)) = 0;
    // 0xbb6dfcd  mov rax,[rbp+0x1018]
    // 0xbb6dfd4  cmp rax,0x10
    // 0xbb6dfd8  jb short 0xBB6DFF6
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x1018));
    if (rax >= 0x10) {
        // 0xbb6dfda  mov rcx,[rbp+0x1000]
        // 0xbb6dfe1  lea rdx,[rax+1]
        // 0xbb6dfe5  cmp rdx,0x1000
        // 0xbb6dfec  jb short 0xBB6DFF1
        // 0xbb6dfee  mov r8,[rcx-8]
        // 0xbb6dff2  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb6dff6  sub rcx,r8
        // 0xbb6dffa  cmp rcx,0x20
        // 0xbb6dffe  jae 0xBB6F786
        // 0xbb6e004  add rax,0x28
        // 0xbb6e008  mov rdx,rax
        // 0xbb6e00c  mov rcx,r8
        rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1000));
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto L_bb6f786;
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // loc_bb6dff1:
L_bb6dff1:
        // 0xbb6dff1  call 0xE935700
        sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(rdx));
    }
    // loc_bb6dff6:
L_bb6dff6:
    // 0xbb6dff6  mov qword ptr [rbp+0x1008],0
    // 0xbb6e001  mov qword ptr [rbp+0x1018],0xF
    // 0xbb6e00b  mov byte ptr [rbp+0x1000],0
    *reinterpret_cast<std::uintptr_t*>(FR(0x1008)) = 0;
    *reinterpret_cast<std::uintptr_t*>(FR(0x1018)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(FR(0x1000)) = 0;
    // 0xbb6e013  mov rcx,[rbp+0x11F8]
    // 0xbb6e01a  call qword ptr [0xF99FFA0]
    // 0xbb6e020  mov rsi,[rbp+0xC30]
    // 0xbb6e027  test rsi,rsi
    // 0xbb6e02a  je short 0xBB6E036
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x11F8));
    {
        using Fn = void(void*);
        reinterpret_cast<Fn*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0xF99FFA0)))(reinterpret_cast<void*>(rcx));
    }
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0xC30));
    if (rsi != 0) {
        // 0xbb6e02c  lock dec dword ptr [rsi+8]
        // 0xbb6e030  jne short 0xBB6E036
        auto& rc = *reinterpret_cast<std::uint32_t*>(rsi + 8);
        if (--rc == 0) {
            // 0xbb6e032  mov rax,[rsi]
            // 0xbb6e035  call qword ptr [0xF99FFA0]
            rax = *reinterpret_cast<std::uintptr_t*>(rsi);
            {
                using Fn = void(void*);
                reinterpret_cast<Fn*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0xF99FFA0)))(reinterpret_cast<void*>(rsi));
            }
        }
    }
    // loc_bb6e036:
L_bb6e036:
    // 0xbb6e036  mov rsi,[rbp+0xBD8]
    // 0xbb6e03d  test rsi,rsi
    // 0xbb6e040  je short 0xBB6E050
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0xBD8));
    if (rsi == 0) {
        goto L_bb6e050;
    }
    // 0xbb6e042  lock dec dword ptr [rsi+8]
    // 0xbb6e046  jne short 0xBB6E050
    {
        auto& rc = *reinterpret_cast<std::uint32_t*>(rsi + 8);
        if (--rc != 0) {
            goto L_bb6e050;
        }
    }
    // 0xbb6e048  mov rax,[rsi]
    // 0xbb6e04b  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    {
        using Fn = void(void*);
        reinterpret_cast<Fn*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0xF99FFA0)))(reinterpret_cast<void*>(rsi));
    }
    // loc_bb6e050:
L_bb6e050:
    // 0xbb6e050  mov rsi,[rbp+0xC28]
    // 0xbb6e057  test rsi,rsi
    // 0xbb6e05a  je short 0xBB6E054
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0xC28));
    if (rsi == 0) {
        goto L_bb6e054;
    }
    // 0xbb6e05c  lock dec dword ptr [rsi+8]
    // 0xbb6e060  jne short 0xBB6E054
    {
        auto& rc = *reinterpret_cast<std::uint32_t*>(rsi + 8);
        if (--rc != 0) {
            goto L_bb6e054;
        }
    }
    // 0xbb6e062  mov rax,[rsi]
    // 0xbb6e065  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    {
        using Fn = void(void*);
        reinterpret_cast<Fn*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0xF99FFA0)))(reinterpret_cast<void*>(rsi));
    }
    // loc_bb6e054:
L_bb6e054:
    // 0xbb6e054  mov rcx,[rbp+0xBC8]
    // 0xbb6e05b  mov [rbp+0x3E8],rcx
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0xBC8));
    *reinterpret_cast<std::uintptr_t*>(FR(0x3E8)) = rcx;
    // 0xbb6e062  mov rcx,[rbp+0xBC8]
    // 0xbb6e069  mov [rbp+0x3F0],rcx
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0xBC8));
    *reinterpret_cast<std::uintptr_t*>(FR(0x3F0)) = rcx;
    // 0xbb6e070  lea rdx,[rbp+0x3E8]
    // 0xbb6e077  call qword ptr [0xF99FFA0]
    rdx = FR(0x3E8);
    {
        using Fn = void(void*);
        reinterpret_cast<Fn*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0xF99FFA0)))(reinterpret_cast<void*>(rdx));
    }
    // 0xbb6e07d  mov rcx,[rbp+0xC30]
    // 0xbb6e084  test rcx,rcx
    // 0xbb6e087  je short 0xBB6E095
    // 0xbb6e089  lock dec dword ptr [rcx+8]
    // 0xbb6e08d  jne short 0xBB6E095
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0xC30));
    if (rcx != 0) {
        auto& rc = *reinterpret_cast<std::uint32_t*>(rcx + 8);
        if (--rc == 0) {
            // 0xbb6e08f  mov rax,[rcx]
            // 0xbb6e092  call qword ptr [0xF99FFA0]
            rax = *reinterpret_cast<std::uintptr_t*>(rcx);
            {
                using Fn = void(void*);
                reinterpret_cast<Fn*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0xF99FFA0)))(reinterpret_cast<void*>(rcx));
            }
        }
    }
    // loc_bb6e095:
L_bb6e095:
    // 0xbb6e095  mov rcx,[rbp+0xBD8]
    // 0xbb6e09c  test rcx,rcx
    // 0xbb6e09f  je short 0xBB6E0A6
    // 0xbb6e0a1  lock dec dword ptr [rcx+8]
    // 0xbb6e0a5  jne short 0xBB6E0A6
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0xBD8));
    if (rcx != 0) {
        auto& rc = *reinterpret_cast<std::uint32_t*>(rcx + 8);
        if (--rc == 0) {
            // 0xbb6e0a7  mov rax,[rcx]
            // 0xbb6e0aa  call qword ptr [0xF99FFA0]
            rax = *reinterpret_cast<std::uintptr_t*>(rcx);
            {
                using Fn = void(void*);
                reinterpret_cast<Fn*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0xF99FFA0)))(reinterpret_cast<void*>(rcx));
            }
        }
    }
    // loc_bb6e0a6:
L_bb6e0a6:
    // 0xbb6e0a6  lea rcx,[rbp+0xBC8]
    // 0xbb6e0ad  call 0x655CEA0
    rcx = FR(0xBC8);
    sub_655cea0_b(reinterpret_cast<void*>(rcx));
