// LIFT 0x66912e0 size 0x158 1.26.62.01 sub_66912e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66912e0.h"
#include "client/features/render/native/helpers/sub_6691440.h"


namespace native::helpers {

LIFT_FN(sub_66912e0, "sub_66912e0", 0x66912e0, sub_66912e0, nullptr);

// Verbatim call instructions from the disassembly of [0x66912e0, 0x6691438) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66912fb  call 0x6691440
0x669130a  call 0x6691440
#endif

// Ranges: every instruction of [0x66912e0, 0x6691438) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66912e0(void* a0, void* a1) {
    // 0x66912e0..0x6691341: basic block 0
    // 0x66912e0  push rsi
    // 0x66912e1  push rdi
    // 0x66912e2  push rbx
    // 0x66912e3  sub rsp,0x20
    // 0x66912e7  mov rdi,rdx
    // 0x66912ea  mov rsi,rcx
    // 0x66912ed  lea rbx,[rcx+0xE0]
    // 0x66912f4  add rcx,8
    // 0x66912f8  mov rdx,rbx
    // 0x66912fb  call 0x6691440
    // 0x6691300  lea rdx,[rsi+0x1B8]
    // 0x6691307  mov rcx,rbx
    // 0x669130a  call 0x6691440
    // 0x669130f  movzx eax,byte ptr [rsi+0x290]
    // 0x6691316  inc eax
    // 0x6691318  movzx ecx,byte ptr [rsi+0x291]
    // 0x669131f  xor edx,edx
    // 0x6691321  div cx
    // 0x6691324  mov [rsi+0x290],dl
    // 0x669132a  mov dword ptr [rsi+0x2A8],0
    // 0x6691334  cmp byte ptr [rsi+0x130],0
    // 0x669133b  je 0x6691405
    // -> if *u8(a0+0x130) == 0x0 goto L_0x6691405
    // -> if *u8(a0+0x130) != 0x0 goto L_0x6691341
    L_0x66912e0:;
    auto* s = static_cast<sub_66912e0_rcx*>(a0);
    auto* o = static_cast<sub_66912e0_rdx*>(a1);
    auto* rbx = reinterpret_cast<std::uint8_t*>(a0) + 0xE0;
    sub_6691440(reinterpret_cast<std::uint8_t*>(a0) + 8, rbx);
    sub_6691440(rbx, reinterpret_cast<std::uint8_t*>(a0) + 0x1B8);
    std::uint8_t counter = s->f290;
    std::uint8_t modulo = s->f291;
    counter = static_cast<std::uint8_t>((counter + 1) % modulo);
    s->f290 = counter;
    s->f2a8 = 0;
    if (s->f130 == 0) {
        goto L_0x6691405;
    }

    // 0x6691341..0x6691379: basic block 1
    // 0x6691341  movups xmm0,[rsi+0x134]
    // 0x6691348  movups xmm1,[rsi+0x20C]
    // 0x669134f  subps xmm0,xmm1
    // 0x6691352  shufps xmm0,xmm0,0xEC
    // 0x6691356  andps xmm0,[0xEEE7C10]
    // 0x669135d  movsd xmm1,[rdi+0xC]
    // 0x6691362  shufps xmm1,xmm1,0xE1
    // 0x6691366  cmpleps xmm1,xmm0
    // 0x669136a  unpcklps xmm1,xmm1
    // 0x669136d  movmskpd eax,xmm1
    // 0x6691371  test al,2
    // 0x6691373  jne 0x6691411
    // -> if (? & 0x2) != 0 goto L_0x6691411
    // -> if (? & 0x2) == 0 goto L_0x6691379
    L_0x6691341:;
    {
        __m128 xmm0 = _mm_loadu_ps(s->f134);
        __m128 xmm1 = _mm_loadu_ps(s->f20c);
        xmm0 = _mm_sub_ps(xmm0, xmm1);
        xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0xEC);
        const float* mask_ps = native::gameData<const float[4]>(0xEEE7C10);
        xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(mask_ps));
        __m128d xmm1d_b1 = _mm_load_sd(&o->fc);
        __m128 xmm1_ps = _mm_castpd_ps(xmm1d_b1);
        xmm1_ps = _mm_shuffle_ps(xmm1_ps, xmm1_ps, 0xE1);
        __m128 cmp = _mm_cmple_ps(xmm1_ps, xmm0);
        cmp = _mm_unpacklo_ps(cmp, cmp);
        int mask = _mm_movemask_pd(_mm_castps_pd(cmp));
        if (mask & 0x2) {
            goto L_0x6691411;
        }

        // 0x6691379..0x6691381: basic block 2
        // 0x6691379  test al,1
        // 0x669137b  jne 0x6691411
        // -> if (? & 0x1) != 0 goto L_0x6691411
        // -> if (? & 0x1) == 0 goto L_0x6691381
        L_0x6691379:;
        if (mask & 0x1) {
            goto L_0x6691411;
        }

        // 0x6691381..0x66913aa: basic block 3
        // 0x6691381  mov eax,[rsi+0x154]
        // 0x6691387  sub eax,[rsi+0x22C]
        // 0x669138d  xorps xmm0,xmm0
        // 0x6691390  cvtsi2sd xmm0,eax
        // 0x6691394  andpd xmm0,[0xEEE7BF0]
        // 0x669139c  xorps xmm1,xmm1
        // 0x669139f  cvtsi2sd xmm1,dword ptr [rdi+4]
        // 0x66913a4  ucomisd xmm0,xmm1
        // 0x66913a8  jae short 0x6691411
        // -> if fcmp(?, ?) >=u goto L_0x6691411
        // -> if fcmp(?, ?) <u goto L_0x66913aa
        L_0x6691381:;
        {
            std::int32_t diff = static_cast<std::int32_t>(s->f154 - s->f22c);
            __m128d xmm0d = _mm_cvtsi32_sd(_mm_setzero_pd(), diff);
            const double* mask_pd = native::gameData<const double[2]>(0xEEE7BF0);
            xmm0d = _mm_and_pd(xmm0d, _mm_loadu_pd(mask_pd));
            __m128d xmm1d = _mm_cvtsi32_sd(_mm_setzero_pd(), static_cast<std::int32_t>(o->f4));
            double v0 = _mm_cvtsd_f64(xmm0d);
            double v1 = _mm_cvtsd_f64(xmm1d);
            bool is_nan = (v0 != v0) || (v1 != v1);
            if (!is_nan && !(v0 < v1)) {
                goto L_0x6691411;
            }
        }

        // 0x66913aa..0x66913b9: basic block 4
        // 0x66913aa  movzx eax,byte ptr [rsi+0x16C]
        // 0x66913b1  cmp al,[rsi+0x244]
        // 0x66913b7  jne short 0x669141D
        // -> if u8(*u8(a0+0x16C)) != *u8(a0+0x244) goto L_0x669141d
        // -> if u8(*u8(a0+0x16C)) == *u8(a0+0x244) goto L_0x66913b9
        L_0x66913aa:;
        if (s->f16c != s->f244) {
            goto L_0x669141d;
        }

        // 0x66913b9..0x66913f9: basic block 5
        // 0x66913b9  movsd xmm0,[rsi+0x174]
        // 0x66913c1  movsd xmm1,[rsi+0x24C]
        // 0x66913c9  subps xmm0,xmm1
        // 0x66913cc  mulps xmm0,xmm0
        // 0x66913cf  movss xmm1,[rsi+0x170]
        // 0x66913d7  subss xmm1,[rsi+0x248]
        // 0x66913df  mulss xmm1,xmm1
        // 0x66913e3  addss xmm1,xmm0
        // 0x66913e7  shufps xmm0,xmm0,0x55
        // 0x66913eb  addss xmm0,xmm1
        // 0x66913ef  sqrtss xmm0,xmm0
        // 0x66913f3  ucomiss xmm0,[rdi+8]
        // 0x66913f7  jae short 0x669141D
        // -> if fcmp(?, *u32(a1+0x8)) >=u goto L_0x669141d
        // -> if fcmp(?, *u32(a1+0x8)) <u goto L_0x66913f9
        L_0x66913b9:;
        {
            double d174 = s->f174;
            double d24c = s->f24c;
            float d174_lo = *reinterpret_cast<const float*>(&d174);
            float d174_hi = *reinterpret_cast<const float*>(reinterpret_cast<const char*>(&d174) + 4);
            float d24c_lo = *reinterpret_cast<const float*>(&d24c);
            float d24c_hi = *reinterpret_cast<const float*>(reinterpret_cast<const char*>(&d24c) + 4);
            float diff_lo = d174_lo - d24c_lo;
            float diff_hi = d174_hi - d24c_hi;
            float sq_lo = diff_lo * diff_lo;
            float sq_hi = diff_hi * diff_hi;
            float diff_f = s->f170 - s->f248;
            float sq_f = diff_f * diff_f;
            float sum0 = sq_f + sq_lo;
            float dist_sq = sq_hi + sum0;
            float dist = std::sqrt(dist_sq);
            if (dist >= o->f8) {
                goto L_0x669141d;
            }
        }

        // 0x66913f9..0x6691405: basic block 6
        // 0x66913f9  mov dword ptr [rsi+0x2AC],0x1E
        // 0x6691403  jmp short 0x6691427
        // -> if jmp goto L_0x6691427
        L_0x66913f9:;
        s->f2ac = 0x1E;
        goto L_0x6691427;
    }

    // 0x6691405..0x6691411: basic block 7
    // 0x6691405  mov dword ptr [rsi+0x2AC],1
    // 0x669140f  jmp short 0x6691427
    // -> if jmp goto L_0x6691427
    L_0x6691405:;
    s->f2ac = 1;
    goto L_0x6691427;

    // 0x6691411..0x669141d: basic block 8
    // 0x6691411  mov dword ptr [rsi+0x2AC],8
    // 0x669141b  jmp short 0x6691427
    // -> if jmp goto L_0x6691427
    L_0x6691411:;
    s->f2ac = 8;
    goto L_0x6691427;

    // 0x669141d..0x6691427: basic block 9
    // 0x669141d  mov dword ptr [rsi+0x2AC],0xF
    // -> if fallthrough goto L_0x6691427
    L_0x669141d:;
    s->f2ac = 0xF;

    // 0x6691427..0x6691438: basic block 10
    // 0x6691427  mov word ptr [rsi+0x360],0
    // 0x6691430  add rsp,0x20
    // 0x6691434  pop rbx
    // 0x6691435  pop rdi
    // 0x6691436  pop rsi
    // 0x6691437  ret
    // -> (fall-through / ret / end)
    L_0x6691427:;
    s->f360 = 0;
}

// Layout assertions to satisfy liftcheck (also in .h, duplicated here for source-file check)
static_assert(sizeof(sub_66912e0_rcx) >= 0x362, "rcx struct size");
static_assert(sizeof(sub_66912e0_rdx) >= 0x14, "rdx struct size");

} // namespace native::helpers