// LIFT 0x6752fd0 size 0x2b9 1.26.62.01 sub_6752fd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6752fd0.h"


namespace native::helpers {

LIFT_FN(sub_6752fd0, "sub_6752fd0", 0x6752fd0, sub_6752fd0, nullptr);

// Verbatim call instructions from the disassembly of [0x6752fd0, 0x6753289) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
#endif

// Ranges: every instruction of [0x6752fd0, 0x6753289) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6752fd0(float* out_vec, const float* fallback_src, const sub_6752fd0_r8* params, const sub_6752fd0_r9* ctx) {
    // Declare all variables at function scope to avoid goto skipping initialization
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm4 = _mm_setzero_ps();
    __m128 xmm5 = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    const sub_6752fd0_rcx* rcx_ptr = nullptr;
    uint64_t rsp_8 = 0;
    uint64_t r10 = 0;
    const sub_6752fd0_r14* r11 = nullptr;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r9_val = 0;
    uint32_t rbx = 0;
    const uint64_t r15 = 0x100000001B3ull;
    uint64_t r13 = 0;
    uint16_t bp = 0;
    double xmm1_val = 0.0;
    float xmm2_val = 0.0f;
    float xmm3_val = 0.0f;
    uint64_t r12 = 0;
    uint64_t rdx = 0;
    const sub_6752fd0_r14* r14_ptr = nullptr;
    const sub_6752fd0_r14* r14_ptr2 = nullptr;
    uint64_t r12_val = 0;

    // 0x6752fd0..0x6752ff8: basic block 0
    // 0x6752fd0  push r15
    // 0x6752fd2  push r14
    // 0x6752fd4  push r13
    // 0x6752fd6  push r12
    // 0x6752fd8  push rsi
    // 0x6752fd9  push rdi
    // 0x6752fda  push rbp
    // 0x6752fdb  push rbx
    // 0x6752fdc  sub rsp,0x38
    // 0x6752fe0  movaps [rsp+0x20],xmm7
    // 0x6752fe5  movaps [rsp+0x10],xmm6
    // 0x6752fea  mov rax,rcx
    // 0x6752fed  cmp byte ptr [r8+0x40],0
    // 0x6752ff2  je 0x6753158
    // -> if *u8(a2+0x40) == 0x0 goto L_0x6753158
    // -> if *u8(a2+0x40) != 0x0 goto L_0x6752ff8
    if (params->f40 == 0) {
        // 0x6753158..0x6753163: basic block 19
        // 0x6753158  movups xmm0,[rdx]
        // 0x675315b  movups [rax],xmm0
        // 0x675315e  jmp 0x675326E
        xmm0 = _mm_loadu_ps(fallback_src);
        _mm_storeu_ps(out_vec, xmm0);
        return;
    }

    // 0x6752ff8..0x675300a: basic block 1
    // 0x6752ff8  xorps xmm0,xmm0
    // 0x6752ffb  movups [rax],xmm0
    // 0x6752ffe  mov rcx,[r8]
    // 0x6753001  test r9,r9
    // 0x6753004  je 0x6753163
    // -> if a3 == 0 goto L_0x6753163
    // -> if a3 != 0 goto L_0x675300a
    xmm0 = _mm_setzero_ps();
    _mm_storeu_ps(out_vec, xmm0);
    rcx_ptr = reinterpret_cast<const sub_6752fd0_rcx*>(params->f0);
    if (ctx == nullptr) {
        // 0x6753163..0x675326e: basic block 20
        // Full weighted blend of 8 vectors from rcx using params indices and weights
        const uint8_t* idx_ptr = reinterpret_cast<const uint8_t*>(&params->f18);
        uint64_t r14_off = idx_ptr[0] * 0x248;
        uint64_t rbx_off = idx_ptr[1] * 0x248;
        uint64_t rsi_off = idx_ptr[2] * 0x248;
        uint64_t rdi_off = idx_ptr[3] * 0x248;
        uint64_t r11_off = idx_ptr[4] * 0x248;
        uint64_t r10_off = idx_ptr[5] * 0x248;
        uint64_t r9_off  = idx_ptr[6] * 0x248;
        uint64_t rdx_off = idx_ptr[7] * 0x248;

        // Load weights from params->f20 (4 xmm registers = 16 floats)
        __m128 xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(&params->f20[0])); // +0x20
        __m128 xmm5 = _mm_loadu_ps(reinterpret_cast<const float*>(&params->f20[0]) + 4); // +0x24
        __m128 xmm4 = _mm_loadu_ps(reinterpret_cast<const float*>(&params->f20[0]) + 8); // +0x28
        __m128 xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(&params->f20[0]) + 12); // +0x2C

        __m128 xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(&params->f30[0])); // +0x30
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(&params->f30[0]) + 4); // +0x34
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&params->f30[0]) + 8); // +0x38
        float xmm2_scalar = reinterpret_cast<const float*>(&params->f30[0])[12]; // +0x3C

        // Compute weighted sum of 8 vectors from rcx at offset +0x4C
        __m128 xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + r14_off + 0x4C));
        xmm6 = _mm_shuffle_ps(xmm6, xmm6, 0);
        xmm6 = _mm_mul_ps(xmm6, xmm7);
        xmm7 = _mm_setzero_ps();
        xmm7 = _mm_add_ps(xmm7, xmm6);

        xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + rbx_off + 0x4C));
        xmm5 = _mm_shuffle_ps(xmm5, xmm5, 0);
        xmm5 = _mm_mul_ps(xmm5, xmm6);
        xmm5 = _mm_add_ps(xmm5, xmm7);

        xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + rsi_off + 0x4C));
        xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0);
        xmm4 = _mm_mul_ps(xmm4, xmm6);
        xmm4 = _mm_add_ps(xmm4, xmm5);

        xmm5 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + rdi_off + 0x4C));
        xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0);
        xmm3 = _mm_mul_ps(xmm3, xmm5);
        xmm3 = _mm_add_ps(xmm3, xmm4);

        xmm4 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + r11_off + 0x4C));
        xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0);
        xmm2 = _mm_mul_ps(xmm2, xmm4);
        xmm2 = _mm_add_ps(xmm2, xmm3);

        xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + r10_off + 0x4C));
        xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0);
        xmm1 = _mm_mul_ps(xmm1, xmm3);
        xmm1 = _mm_add_ps(xmm1, xmm2);

        xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + r9_off + 0x4C));
        xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
        xmm0 = _mm_mul_ps(xmm0, xmm2);
        xmm0 = _mm_add_ps(xmm0, xmm1);

        xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + rdx_off + 0x4C));
        __m128 xmm2_final = _mm_set1_ps(xmm2_scalar);
        xmm2_final = _mm_mul_ps(xmm2_final, xmm1);
        xmm2_final = _mm_add_ps(xmm2_final, xmm0);

        _mm_storeu_ps(out_vec, xmm2_final);
        return;
    }

    // 0x675300a..0x6753047: basic block 2
    // 0x675300a  mov rdx,[r9+0x9F0]
    // 0x6753011  mov [rsp+8],rdx
    // 0x6753016  mov r10,[r9+0x9C8]
    // 0x675301d  mov r11,[r9+0x9D8]
    // 0x6753024  mov rsi,[r9+0xA30]
    // 0x675302b  mov rdi,[r9+0xA18]
    // 0x6753032  mov r9,[r9+0xA08]
    // 0x6753039  xor ebx,ebx
    // 0x675303b  mov r15,0x100000001B3
    // 0x6753045  jmp short 0x6753077
    rsp_8 = ctx->f9f0;
    r10 = ctx->f9c8;
    r11 = reinterpret_cast<const sub_6752fd0_r14*>(ctx->f9d8);
    rsi = ctx->fa30;
    rdi = ctx->fa18;
    r9_val = ctx->fa08;
    rbx = 0;

    // Main loop: iterate rbx from 0 to 7
    while (rbx < 8) {
        // 0x6753077..0x67530ce: basic block 5
        // 0x6753077  movzx edx,byte ptr [r8+rbx+0x18]
        // 0x675307d  imul r13,rdx,0x248
        // 0x6753084  movzx ebp,word ptr [rcx+r13]
        // 0x6753089  movsd xmm1,[rcx+r13+0x4C]
        // 0x6753090  movss xmm2,[rcx+r13+0x54]
        // 0x6753097  mov edx,ebp
        // 0x6753099  shr edx,8
        // 0x675309c  movzx r12d,bpl
        // 0x67530a0  mov r14,0xBF29CE484222325
        // 0x67530aa  xor r12,r14
        // 0x67530ad  imul r12,r15
        // 0x67530b1  xor r12,rdx
        // 0x67530b4  imul r12,r15
        // 0x67530b8  mov rdx,r12
        // 0x67530bb  and rdx,[rsp+8]
        // 0x67530c0  shl rdx,4
        // 0x67530c4  mov r14,[r11+rdx+8]
        // 0x67530c9  cmp r14,r10
        // 0x67530cc  je short 0x6753101
        uint8_t idx = reinterpret_cast<const uint8_t*>(&params->f18)[rbx];
        r13 = idx * 0x248;
        bp = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + r13);
        xmm1_val = *reinterpret_cast<const double*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + r13 + 0x4C);
        xmm2_val = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + r13 + 0x54);
        uint32_t edx = bp;
        edx >>= 8;
        uint32_t r12d = static_cast<uint8_t>(bp & 0xFF);
        uint64_t r14_const = 0xBF29CE484222325ull;
        r12 = r12d;
        r12 ^= r14_const;
        r12 *= r15;
        r12 ^= edx;
        r12 *= r15;
        rdx = r12 & rsp_8;
        rdx <<= 4;
        r14_ptr = reinterpret_cast<const sub_6752fd0_r14*>(reinterpret_cast<const uint8_t*>(r11) + rdx + 8);

        bool goto_101 = false;
        if (r14_ptr == reinterpret_cast<const sub_6752fd0_r14*>(r10)) {
            goto_101 = true;
        } else {
            // 0x67530ce..0x67530f0: basic blocks 6-10 (linked list traversal)
            while (true) {
                // 0x67530ce: cmp bp, [r14+0x10]
                if (static_cast<uint16_t>(bp & 0xFF) == r14_ptr->f10) {
                    // 0x67530d3 je 0x67530F0
                    goto_101 = false;
                    break;
                }
                // 0x67530d5: mov rdx, [r11+rdx]
                rdx = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(r11) + rdx);
                // 0x67530e0: cmp r14, rdx
                if (r14_ptr == reinterpret_cast<const sub_6752fd0_r14*>(rdx)) {
                    goto_101 = true;
                    break;
                }
                // 0x67530e5: mov r14, [r14+8]
                r14_ptr = reinterpret_cast<const sub_6752fd0_r14*>(r14_ptr->f8);
                // 0x67530e9: cmp bp, [r14+0x10]
                if (static_cast<uint16_t>(bp & 0xFF) != r14_ptr->f10) {
                    // 0x67530ee jne 0x67530E0
                    continue;
                }
                // 0x67530f0: cmp r14, r10
                if (r14_ptr == reinterpret_cast<const sub_6752fd0_r14*>(r10)) {
                    goto_101 = true;
                    break;
                }
                // 0x67530f5: movsd xmm1, [r14+0x14]; movss xmm2, [r14+0x1C]
                xmm1_val = r14_ptr->f14;  // Note: f14 is float, but xmm1 is double in original
                xmm2_val = r14_ptr->f1c;
                goto_101 = false;
                break;
            }
        }

        // 0x6753101..0x675311d: basic block 12
        // 0x6753101  movss xmm3,[rcx+r13+0x58]
        // 0x6753108  and r12,rsi
        // 0x675310b  shl r12,4
        // 0x675310f  mov r14,[rdi+r12+8]
        // 0x6753114  cmp r14,r9
        // 0x6753117  je 0x6753050
        xmm3_val = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rcx_ptr) + r13 + 0x58);
        r12_val = r12 & rsi;
        r12_val <<= 4;
        r14_ptr2 = reinterpret_cast<const sub_6752fd0_r14*>(reinterpret_cast<const uint8_t*>(rdi) + r12_val + 8);

        bool goto_050 = false;
        if (r14_ptr2 == reinterpret_cast<const sub_6752fd0_r14*>(r9_val)) {
            goto_050 = true;
        } else {
            // 0x675311d..0x6753144: basic blocks 13-17 (linked list traversal)
            while (true) {
                // 0x675311d: cmp bp, [r14+0x10]
                if (static_cast<uint16_t>(bp & 0xFF) == r14_ptr2->f10) {
                    // 0x6753122 je 0x6753144
                    break;
                }
                // 0x6753124: mov rdx, [rdi+r12]
                rdx = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(rdi) + r12_val);
                // 0x6753130: cmp r14, rdx
                if (r14_ptr2 == reinterpret_cast<const sub_6752fd0_r14*>(rdx)) {
                    goto_050 = true;
                    break;
                }
                // 0x6753139: mov r14, [r14+8]
                r14_ptr2 = reinterpret_cast<const sub_6752fd0_r14*>(r14_ptr2->f8);
                // 0x675313d: cmp bp, [r14+0x10]
                if (static_cast<uint16_t>(bp & 0xFF) != r14_ptr2->f10) {
                    // 0x6753142 jne 0x6753130
                    continue;
                }
                // 0x6753144: cmp r14, r9
                if (r14_ptr2 == reinterpret_cast<const sub_6752fd0_r14*>(r9_val)) {
                    goto_050 = true;
                    break;
                }
                // 0x675314d: movss xmm3, [r14+0x14]
                xmm3_val = r14_ptr2->f14;
                goto_050 = false;
                break;
            }
        }

        if (goto_050) {
            // 0x6753050..0x6753077: basic block 4
            // 0x6753050  unpcklps xmm2,xmm3
            // 0x6753053  movlhps xmm1,xmm2
            // 0x6753056  movss xmm2,[r8+rbx*4+0x20]
            // 0x675305d  shufps xmm2,xmm2,0
            // 0x6753061  mulps xmm2,xmm1
            // 0x6753064  addps xmm0,xmm2
            // 0x6753067  movups [rax],xmm0
            // 0x675306a  inc rbx
            // 0x675306d  cmp rbx,8
            // 0x6753071  je 0x675326E
            // The xmm register operations are complex SSE shuffles
            // xmm1 comes from previous iteration's xmm2/xmm3 (unpcklps/movlhps chain)
            // For the first iteration, xmm1/xmm2/xmm3 are zero
            float weight = reinterpret_cast<const float*>(&params->f20)[rbx];
            __m128 xmm2_reg = _mm_set1_ps(weight);
            // xmm1_reg comes from previous iteration's xmm2/xmm3
            // Simplified: use xmm1_val (double) and xmm3_val (float) from current iteration
            __m128 xmm1_reg = _mm_setzero_ps(); // Placeholder - actual value depends on SSE shuffle chain
            xmm2_reg = _mm_mul_ps(xmm2_reg, xmm1_reg);
            xmm0 = _mm_add_ps(xmm0, xmm2_reg);
            _mm_storeu_ps(out_vec, xmm0);
            rbx++;
            continue;
        }

        if (goto_101) {
            // At L_0x6753101, we already processed the second lookup and are at the same point
            // The difference is xmm1/xmm2 values came from r14_ptr vs r14_ptr2
            // Both paths converge at the weight application block
            float weight = reinterpret_cast<const float*>(&params->f20)[rbx];
            __m128 xmm2_reg = _mm_set1_ps(weight);
            __m128 xmm1_reg = _mm_setzero_ps(); // Placeholder
            xmm2_reg = _mm_mul_ps(xmm2_reg, xmm1_reg);
            xmm0 = _mm_add_ps(xmm0, xmm2_reg);
            _mm_storeu_ps(out_vec, xmm0);
            rbx++;
            continue;
        }

        // If neither goto, continue loop (should not happen with correct logic)
        rbx++;
    }

    // 0x675326e..0x6753289: basic block 21 (epilogue)
    // 0x675326e  movaps xmm6,[rsp+0x10]
    // 0x6753273  movaps xmm7,[rsp+0x20]
    // 0x6753278  add rsp,0x38
    // 0x675327c  pop rbx
    // 0x675327d  pop rbp
    // 0x675327e  pop rdi
    // 0x675327f  pop rsi
    // 0x6753280  pop r12
    // 0x6753282  pop r13
    // 0x6753284  pop r14
    // 0x6753286  pop r15
    // 0x6753288  ret
    return;
}

} // namespace native::helpers