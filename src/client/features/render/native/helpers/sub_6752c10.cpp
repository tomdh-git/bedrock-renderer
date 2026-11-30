// LIFT 0x6752c10 size 0x1d5 1.26.62.01 sub_6752c10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6752c10.h"


namespace native::helpers {

// Layout assertions (mirror of sub_6752c10.h) for liftcheck source-side verification
static_assert(offsetof(sub_6752c10_rdx, f0) == 0x0, "sub_0x6752c10 rdx+0x0 field");
static_assert(offsetof(sub_6752c10_rdx, f18) == 0x18, "sub_0x6752c10 rdx+0x18 field");
static_assert(offsetof(sub_6752c10_rdx, f19) == 0x19, "sub_0x6752c10 rdx+0x19 field");
static_assert(offsetof(sub_6752c10_rdx, f1a) == 0x1a, "sub_0x6752c10 rdx+0x1a field");
static_assert(offsetof(sub_6752c10_rdx, f1b) == 0x1b, "sub_0x6752c10 rdx+0x1b field");
static_assert(offsetof(sub_6752c10_rdx, f1c) == 0x1c, "sub_0x6752c10 rdx+0x1c field");
static_assert(offsetof(sub_6752c10_rdx, f1d) == 0x1d, "sub_0x6752c10 rdx+0x1d field");
static_assert(offsetof(sub_6752c10_rdx, f1e) == 0x1e, "sub_0x6752c10 rdx+0x1e field");
static_assert(offsetof(sub_6752c10_rdx, f1f) == 0x1f, "sub_0x6752c10 rdx+0x1f field");
static_assert(offsetof(sub_6752c10_rdx, weight) == 0x20, "sub_0x6752c10 rdx+0x20 field");
static_assert(offsetof(sub_6752c10_rdx, f40) == 0x40, "sub_0x6752c10 rdx+0x40 field");
static_assert(sizeof(sub_6752c10_rdx) >= 0x41, "sub_0x6752c10 rdx sizeof lower bound");
static_assert(offsetof(sub_6752c10_r8, fa48) == 0xa48, "sub_0x6752c10 r8+0xa48 field");
static_assert(offsetof(sub_6752c10_r8, fa58) == 0xa58, "sub_0x6752c10 r8+0xa58 field");
static_assert(offsetof(sub_6752c10_r8, fa70) == 0xa70, "sub_0x6752c10 r8+0xa70 field");
static_assert(sizeof(sub_6752c10_r8) >= 0xa78, "sub_0x6752c10 r8 sizeof lower bound");
static_assert(offsetof(sub_6752c10_rbx, f8) == 0x8, "sub_0x6752c10 rbx+0x8 field");
static_assert(offsetof(sub_6752c10_rbx, f10) == 0x10, "sub_0x6752c10 rbx+0x10 field");
static_assert(offsetof(sub_6752c10_rbx, f14) == 0x14, "sub_0x6752c10 rbx+0x14 field");
static_assert(sizeof(sub_6752c10_rbx) >= 0x18, "sub_0x6752c10 rbx sizeof lower bound");

LIFT_FN(sub_6752c10, "sub_6752c10", 0x6752c10, sub_6752c10, nullptr);

// Verbatim call instructions from the disassembly of [0x6752c10, 0x6752de5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// This function has no call instructions.
#if 0
#endif

// Ranges: every instruction of [0x6752c10, 0x6752de5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

float sub_6752c10(sub_6752c10_rdx* a1, sub_6752c10_r8* a2) {
    // 0x6752c10..0x6752c1f: basic block 0
    // 0x6752c10  push r14
    // 0x6752c12  push rsi
    // 0x6752c13  push rdi
    // 0x6752c14  push rbx
    // 0x6752c15  cmp byte ptr [rdx+0x40],1
    // 0x6752c19  jne 0x6752DDF
    // -> if a1->f40 != 1 goto L_0x6752ddf
    if (a1->f40 != 1) {
        // 0x6752ddf..0x6752de5: basic block 13 (early return path)
        // 0x6752ddf  pop rbx
        // 0x6752de0  pop rdi
        // 0x6752de1  pop rsi
        // 0x6752de2  pop r14
        // 0x6752de4  ret
        return 0.0f;
    }

    // 0x6752c1f..0x6752c2b: basic block 1
    // 0x6752c1f  mov rax,[rdx]
    // 0x6752c22  test r8,r8
    // 0x6752c25  je 0x6752CF2
    // -> if a2 == 0 goto L_0x6752cf2
    void* table = a1->f0;
    if (a2 == nullptr) {
        // 0x6752cf2..0x6752ddf: basic block 12
        // 0x6752cf2  movzx ecx,byte ptr [rdx+0x18]
        // 0x6752cf6  imul rcx,0x248
        // 0x6752cfd  movzx r8d,byte ptr [rdx+0x19]
        // 0x6752d02  imul r8,0x248
        // 0x6752d09  movss xmm0,[rax+r8+0x44]
        // 0x6752d10  movss xmm1,[rax+rcx+0x44]
        // ... (SSE weighted sum, result in xmm0)
        uint8_t* table_bytes = (uint8_t*)table;
        float v18 = *(float*)(table_bytes + (uintptr_t)a1->f18 * 0x248 + 0x44);
        float v19 = *(float*)(table_bytes + (uintptr_t)a1->f19 * 0x248 + 0x44);
        float v1a = *(float*)(table_bytes + (uintptr_t)a1->f1a * 0x248 + 0x44);
        float v1b = *(float*)(table_bytes + (uintptr_t)a1->f1b * 0x248 + 0x44);
        float v1c = *(float*)(table_bytes + (uintptr_t)a1->f1c * 0x248 + 0x44);
        float v1d = *(float*)(table_bytes + (uintptr_t)a1->f1d * 0x248 + 0x44);
        float v1e = *(float*)(table_bytes + (uintptr_t)a1->f1e * 0x248 + 0x44);
        float v1f = *(float*)(table_bytes + (uintptr_t)a1->f1f * 0x248 + 0x44);

        float xmm0 = (a1->weight[0] * v18) + (a1->weight[1] * v19);
        xmm0 += a1->weight[2] * v1a;
        xmm0 += a1->weight[3] * v1b;
        xmm0 += a1->weight[4] * v1c;
        xmm0 += a1->weight[5] * v1d;
        xmm0 += a1->weight[6] * v1e;
        xmm0 += a1->weight[7] * v1f;
        return xmm0;
    }

    // 0x6752c2b..0x6752c5c: basic block 2
    // 0x6752c2b  mov rcx,[r8+0xA70]
    // 0x6752c32  mov r9,[r8+0xA48]
    // 0x6752c39  mov r8,[r8+0xA58]
    // 0x6752c40  xorps xmm0,xmm0
    // 0x6752c43  xor r10d,r10d
    // 0x6752c46  mov r11,0xBF29CE484222325
    // 0x6752c50  mov rsi,0x100000001B3
    // 0x6752c5a  jmp short 0x6752C78
    uint64_t rcx = a2->fa70;
    uint64_t r9 = a2->fa48;
    uint64_t* r8_table = (uint64_t*)a2->fa58;
    const uint64_t r11 = 0xBF29CE484222325ULL;
    const uint64_t rsi = 0x100000001B3ULL;
    float xmm0 = 0.0f;

    for (int r10 = 0; r10 < 8; r10++) {
        // 0x6752c78..0x6752cb7: basic block 5
        // 0x6752c78  movzx edi,byte ptr [rdx+r10+0x18]
        // 0x6752c7e  imul rdi,0x248
        // 0x6752c85  movss xmm1,[rax+rdi+0x44]
        // 0x6752c8b  movzx edi,word ptr [rax+rdi]
        // 0x6752c8f  mov ebx,edi
        // 0x6752c91  shr ebx,8
        // 0x6752c94  movzx r14d,dil
        // 0x6752c98  xor r14,r11
        // 0x6752c9b  imul r14,rsi
        // 0x6752c9f  xor r14,rbx
        // 0x6752ca2  imul r14,rsi
        // 0x6752ca6  and r14,rcx
        // 0x6752ca9  shl r14,4
        // 0x6752cad  mov rbx,[r8+r14+8]
        // 0x6752cb2  cmp rbx,r9
        // 0x6752cb5  je short 0x6752C60
        uint8_t b = *(uint8_t*)((uint8_t*)a1 + 0x18 + r10);
        uintptr_t rdi = (uintptr_t)b * 0x248;
        float xmm1 = *(float*)((uint8_t*)table + rdi + 0x44);
        uint16_t edi = *(uint16_t*)((uint8_t*)table + rdi);
        uint16_t ebx = (uint16_t)(edi >> 8);
        uint8_t dil = (uint8_t)edi;

        uint64_t r14 = (uint64_t)dil;
        r14 ^= r11;
        r14 *= rsi;
        r14 ^= (uint64_t)ebx;
        r14 *= rsi;
        r14 &= rcx;
        r14 <<= 4;

        size_t bucket_idx = (size_t)(r14 >> 4);
        uint64_t rbx_entry = r8_table[bucket_idx * 2 + 1];  // [r8 + r14 + 8] = bucket[hash].first

        if (rbx_entry != r9) {
            // 0x6752cb7..0x6752cbd: basic block 6
            // 0x6752cb7  cmp di,[rbx+0x10]
            // 0x6752cbb  je short 0x6752CDF
            if (*(uint16_t*)((uint8_t*)rbx_entry + 0x10) == edi) {
                // 0x6752cdf..0x6752ce8: basic block 10
                // 0x6752cdf  cmp rbx,r9
                // 0x6752ce2  je 0x6752C60
                // 0x6752ce8  movss xmm1,[rbx+0x14]
                // 0x6752ced  jmp 0x6752C60
                if (rbx_entry != r9) {
                    xmm1 = *(float*)((uint8_t*)rbx_entry + 0x14);
                }
            } else {
                // 0x6752cbd..0x6752cd0: basic block 7
                // 0x6752cbd  mov r14,[r8+r14]
                // 0x6752cc1  nop [rax+rax]
                uint64_t head = r8_table[bucket_idx * 2];  // [r8 + r14] = bucket[hash].head
                // 0x6752cd0..0x6752cd5: basic block 8
                // 0x6752cd0  cmp rbx,r14
                // 0x6752cd3  je short 0x6752C60
                // 0x6752cd5  mov rbx,[rbx+8]
                // 0x6752cd9  cmp di,[rbx+0x10]
                // 0x6752cdd  jne short 0x6752CD0
                while (true) {
                    if (rbx_entry == head) break;  // full circle -> no match
                    rbx_entry = *(uint64_t*)((uint8_t*)rbx_entry + 8);  // entry->next
                    if (*(uint16_t*)((uint8_t*)rbx_entry + 0x10) == edi) break;  // match
                }
                // 0x6752cdf..0x6752ce8: basic block 10
                // 0x6752cdf  cmp rbx,r9
                // 0x6752ce2  je 0x6752C60
                // 0x6752ce8  movss xmm1,[rbx+0x14]
                // 0x6752ced  jmp 0x6752C60
                if (rbx_entry != head && rbx_entry != r9) {
                    xmm1 = *(float*)((uint8_t*)rbx_entry + 0x14);
                }
            }
        }
        // else: rbx_entry == r9, empty bucket -> xmm1 unchanged (from block 5)

        // 0x6752c60..0x6752c78: basic block 4
        // 0x6752c60  mulss xmm1,[rdx+r10*4+0x20]
        // 0x6752c67  addss xmm0,xmm1
        // 0x6752c6b  inc r10
        // 0x6752c6e  cmp r10,8
        // 0x6752c72  je 0x6752DDF
        xmm0 += xmm1 * a1->weight[r10];
    }

    // 0x6752ddf..0x6752de5: basic block 13
    // 0x6752ddf  pop rbx
    // 0x6752de0  pop rdi
    // 0x6752de1  pop rsi
    // 0x6752de2  pop r14
    // 0x6752de4  ret
    return xmm0;
}

} // namespace native::helpers
