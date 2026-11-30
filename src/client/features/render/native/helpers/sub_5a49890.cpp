// LIFT 0x5a49890 size 0x13a 1.26.62.01 sub_5a49890
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5a49890.h"


namespace native::helpers {

static_assert(offsetof(sub_5a49890_state, f0) == 0x0, "0x5a49890 layout f0");
static_assert(offsetof(sub_5a49890_state, f8) == 0x8, "0x5a49890 layout f8");
LIFT_FN(sub_5a49890, "sub_5a49890", 0x5a49890, sub_5a49890, nullptr);

// Verbatim call instructions from the disassembly of [0x5a49890, 0x5a499ca) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// (no direct calls in this function; only a switch jump table through [data_f274518])
#if 0
#endif

// Ranges: every instruction of [0x5a49890, 0x5a499ca) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// 0x5a49890..0x5a498a4: basic block 0
// 0x5a49890  push r15
// 0x5a49892  push r14
// 0x5a49894  push rsi
// 0x5a49895  push rdi
// 0x5a49896  push rbp
// 0x5a49897  push rbx
// 0x5a49898  add ecx,0xFFFFFF8B       ; ecx -= 0x75
// 0x5a4989b  cmp ecx,0x1B
// 0x5a4989e  ja 0x5A499BB             ; if (unsigned)ecx > 0x1B -> zero result
// -> if u32(ecx_arg) >u 0x1B goto L_0x5a499bb
// -> if u32(ecx_arg) <=u 0x1B goto L_0x5a498a4
uintptr_t sub_5a49890(uint32_t ecx_arg, uint32_t edx_arg, uint32_t r8d_arg, uint32_t r9d_arg) {
    // All state declared up front (initialized) so later gotos never skip an initialization.
    uint32_t ecx = ecx_arg + 0xFFFFFF8Bu;
    uint32_t r14d = 0;
    uint32_t ebx = 0;
    uint32_t loop_ecx = 0;
    uint32_t ebp = 0;
    uint32_t r15d = 0;
    uint64_t r11 = 0;
    uint32_t r10d = edx_arg;

    if (ecx > 0x1Bu) goto L_0x5a499bb;
    // 0x5a498a4..0x5a498bc: basic block 1 (switch table via [data_f274518], 28 entries)
    // 0x5a498a4  mov r10d,edx
    // 0x5a498a7  mov ebx,4
    // 0x5a498ac  lea rax,[0xF274518]      ; [data_f274518]
    // 0x5a498b3  movsxd rcx,[rax+rcx*4]
    // 0x5a498b7  add rcx,rax
    // 0x5a498ba  jmp rcx                  ; switch table indexed by ecx
    // Jump table targets (rdis jt 0xF274518 count 28):
    //   0->0x5a498bc 1->0x5a4991f 2->0x5a498f8 3->0x5a49905 4->0x5a498d7
    //   5->0x5a49927 6->0x5a498f1  7->0x5a49912 8->0x5a49955 9->0x5a498f1
    //   10->0x5a4994e 11->0x5a498c7 12->0x5a498e4 13->0x5a49934 14->0x5a498bc
    //   15->0x5a4991f 16->0x5a498f8 17->0x5a49905 18->0x5a498d7 19->0x5a49927
    //   20->0x5a49941 21->0x5a49912 22->0x5a49955 23->0x5a498f1 24->0x5a4994e
    //   25->0x5a498c7 26->0x5a498e4 27->0x5a49934
    // Final (r14d, ebx) per index after following each target block to 0x5a4995a/0x5a49960:
    //   0:(4,4) 1:(5,unset) 2:(5,5) 3:(6,5) 4:(6,6) 5:(8,5) 6:(0xA,6) 7:(8,8)
    //   8:(0xA,5) 9:(0xA,6) 10:(0xA,8) 11:(0xA,0xA) 12:(0xC,0xA) 13:(0xC,0xC)
    //   14:(4,4) 15:(5,unset) 16:(5,5) 17:(6,5) 18:(6,6) 19:(8,5) 20:(8,6) 21:(8,8)
    //   22:(0xA,5) 23:(0xA,6) 24:(0xA,8) 25:(0xA,0xA) 26:(0xC,0xA) 27:(0xC,0xC)
    // Indices 1 and 15 leave ebx unset in the original (indeterminate value).
    switch (ecx) {
        case 0: case 14: r14d = 4; ebx = 4; break;
        case 1: case 15: r14d = 5; break;            /* ebx unset in original (indeterminate) */
        case 2: case 16: r14d = 5; ebx = 5; break;
        case 3: case 17: r14d = 6; ebx = 5; break;
        case 4: case 18: r14d = 6; ebx = 6; break;
        case 5: case 19: r14d = 8; ebx = 5; break;
        case 6: case 9: case 23: r14d = 0xA; ebx = 6; break;
        case 7: case 21: r14d = 8; ebx = 8; break;
        case 8: case 22: r14d = 0xA; ebx = 5; break;
        case 10: case 24: r14d = 0xA; ebx = 8; break;
        case 11: case 25: r14d = 0xA; ebx = 0xA; break;
        case 12: case 26: r14d = 0xC; ebx = 0xA; break;
        case 13: case 27: r14d = 0xC; ebx = 0xC; break;
        default: r14d = 0; ebx = 0; break;          /* unreachable: ecx <= 0x1B here */
    }

    // 0x5a49960..0x5a49967: basic block 17
    // 0x5a49960  xor ecx,ecx
    // 0x5a49962  test r9d,r9d
    // 0x5a49965  je short 0x5A499BB
    // -> if u32(r9d_arg) == 0 goto L_0x5a499bb
    // -> if u32(r9d_arg) != 0 goto L_0x5a49967
    loop_ecx = 0;
    if (r9d_arg == 0) goto L_0x5a499bb;
    goto L_0x5a49967;
    L_0x5a49967:;

    // 0x5a49967..0x5a49980: basic block 18
    // 0x5a49967  lea ebp,[r14-1]
    // 0x5a4996b  lea r15d,[rbx-1]
    // 0x5a4996f  xor r11d,r11d
    // 0x5a49972  nop [rax+rax]
    // -> if fallthrough goto L_0x5a49980
    ebp = r14d - 1;
    r15d = ebx - 1;
    r11 = 0;
    goto L_0x5a49980;
    L_0x5a49980:;

    // 0x5a49980..0x5a499b9: basic block 19 (loop, iterates loop_ecx 0..r9d_arg-1)
    // 0x5a49980  mov eax,r10d
    // 0x5a49983  shr eax,cl
    // 0x5a49985  cmp eax,1
    // 0x5a49988  mov esi,r8d
    // 0x5a4998b  adc eax,0
    // 0x5a4998e  shr esi,cl
    // 0x5a49990  cmp esi,1
    // 0x5a49993  adc esi,0
    // 0x5a49996  add eax,ebp
    // 0x5a49998  xor edx,edx
    // 0x5a4999a  div r14d
    // 0x5a4999d  mov edi,eax
    // 0x5a4999f  add esi,r15d
    // 0x5a499a2  mov eax,esi
    // 0x5a499a4  xor edx,edx
    // 0x5a499a6  div ebx
    // 0x5a499a8  imul eax,edi
    // 0x5a499ab  shl rax,4
    // 0x5a499af  add r11,rax
    // 0x5a499b2  inc ecx
    // 0x5a499b4  cmp r9d,ecx
    // 0x5a499b7  jne short 0x5A49980
    // -> if u32(r9d_arg) != u32(loop_ecx+1) goto L_0x5a49980
    // -> if u32(r9d_arg) == u32(loop_ecx+1) goto L_0x5a499b9
    for (;;) {
        uint32_t eax = r10d;
        eax >>= (loop_ecx & 0x1Fu);      // shr eax,cl (cl = low byte of loop_ecx)
        eax += (eax > 1u) ? 1u : 0u;     // adc eax,0 after cmp eax,1 (CF iff eax>1)
        uint32_t esi = r8d_arg;
        esi >>= (loop_ecx & 0x1Fu);
        esi += (esi > 1u) ? 1u : 0u;     // adc esi,0 after cmp esi,1
        eax += ebp;
        uint32_t edi = eax / r14d;       // div r14d (unsigned 32-bit)
        esi += r15d;
        uint32_t quot2 = esi / ebx;      // div ebx (unsigned 32-bit)
        r11 += static_cast<uint64_t>(quot2) * static_cast<uint64_t>(edi) << 4;
        ++loop_ecx;
        if (loop_ecx != r9d_arg) continue;
        break;
    }
    goto L_0x5a499b9;
    L_0x5a499b9:;

    // 0x5a499b9..0x5a499bb: basic block 20
    // 0x5a499b9  jmp short 0x5A499BE
    // -> if jmp goto L_0x5a499be
    goto L_0x5a499be;
    L_0x5a499bb:;

    // 0x5a499bb..0x5a499be: basic block 21
    // 0x5a499bb  xor r11d,r11d
    // -> if fallthrough goto L_0x5a499be
    r11 = 0;
    goto L_0x5a499be;
    L_0x5a499be:;

    // 0x5a499be..0x5a499ca: basic block 22
    // 0x5a499be  mov rax,r11
    // 0x5a499c1  pop rbx
    // 0x5a499c2  pop rbp
    // 0x5a499c3  pop rdi
    // 0x5a499c4  pop rsi
    // 0x5a499c5  pop r14
    // 0x5a499c7  pop r15
    // 0x5a499c9  ret
    // -> (fall-through / ret / end)
    return static_cast<uintptr_t>(r11);
}

} // namespace native::helpers
