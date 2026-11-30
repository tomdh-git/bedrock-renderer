// LIFT 0x678ef40 size 0x2e5 1.26.62.01 sub_678ef40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678ef40.h"


namespace native::helpers {

LIFT_FN(sub_678ef40, "sub_678ef40", 0x678ef40, sub_678ef40, nullptr);

// Verbatim call instructions from the disassembly of [0x678ef40, 0x678f225) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678f019  call 0xE869FF0
#endif

// Ranges: every instruction of [0x678ef40, 0x678f225) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_678ef40_rcx* sub_678ef40(sub_678ef40_rcx* output, const sub_678ef40_rdx* input1, const sub_678ef40_r8* input2, sub_678ef40_r9* input3) {
    // 0x678ef40..0x678ef74: basic block 0
    // 0x678ef40  push rbp
    // 0x678ef41  push rsi
    // 0x678ef42  push rdi
    // 0x678ef43  push rbx
    // 0x678ef44  sub rsp,0x38
    // 0x678ef48  lea rbp,[rsp+0x30]
    // 0x678ef4d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x678ef55  mov rbx,r9
    // 0x678ef58  mov rdi,r8
    // 0x678ef5b  mov rsi,rdx
    // 0x678ef5e  mov r8,rcx
    // 0x678ef61  mov rax,[rbp+0x50]
    // 0x678ef65  xorps xmm0,xmm0
    // 0x678ef68  movups [rcx],xmm0
    // 0x678ef6b  mov rcx,[rax+8]
    // 0x678ef6f  test rcx,rcx
    // 0x678ef72  je short 0x678EF78
    // -> if [rax+8] == 0 goto L_0x678ef78
    // -> if [rax+8] != 0 goto L_0x678ef74
    const sub_678ef40_rax* src = *reinterpret_cast<const sub_678ef40_rax* const*>(reinterpret_cast<uintptr_t>(&output) + 0x50);
    
    // Zero initialize output (movups [rcx], xmm0 where xmm0=0)
    output->base_ptr[0] = 0;
    output->base_ptr[1] = 0;
    
    // Increment refcount at src+0x8 if non-null
    if (src->f8 != 0) {
        // 0x678ef74..0x678ef78: basic block 1
        // 0x678ef74  lock inc dword ptr [rcx+8]
        // -> if fallthrough goto L_0x678ef78
        _InterlockedIncrement(reinterpret_cast<volatile long*>(src->f8 + 8));
    }

    // 0x678ef78..0x678efa6: basic block 2
    // 0x678ef78  mov rcx,[rax]
    // 0x678ef7b  mov [r8],rcx
    // 0x678ef7e  mov rcx,[rax+8]
    // 0x678ef82  mov [r8+8],rcx
    // 0x678ef86  movups xmm1,[rax+0x10]
    // 0x678ef8a  movups [r8+0x10],xmm1
    // 0x678ef8f  movzx ecx,word ptr [rax+0x20]
    // 0x678ef93  mov [r8+0x20],cx
    // 0x678ef98  movups [r8+0x28],xmm0
    // 0x678ef9d  mov rcx,[rax+0x30]
    // 0x678efa1  test rcx,rcx
    // 0x678efa4  je short 0x678EFAA
    // -> if [rax+0x30] == 0 goto L_0x678efaa
    // -> if [rax+0x30] != 0 goto L_0x678efa6
    output->base_ptr[0] = src->f0;
    output->base_ptr[1] = src->f8;
    output->field_10[0] = src->f10[0];
    output->field_10[1] = src->f10[1];
    output->field_20 = src->f20;
    // Zero field_28 (16 bytes at +0x28)
    output->field_28[0] = 0;
    output->field_28[1] = 0;
    
    if (src->f30 != 0) {
        // 0x678efa6..0x678efaa: basic block 3
        // 0x678efa6  lock inc dword ptr [rcx+8]
        // -> if fallthrough goto L_0x678efaa
        _InterlockedIncrement(reinterpret_cast<volatile long*>(src->f30 + 8));
    }

    // 0x678efaa..0x678efc8: basic block 4
    // 0x678efaa  mov rcx,[rax+0x28]
    // 0x678efae  mov [r8+0x28],rcx
    // 0x678efb2  mov rcx,[rax+0x30]
    // 0x678efb6  mov [r8+0x30],rcx
    // 0x678efba  movups [r8+0x38],xmm0
    // 0x678efbf  mov rcx,[rax+0x40]
    // 0x678efc3  test rcx,rcx
    // 0x678efc6  je short 0x678EFCC
    // -> if [rax+0x40] == 0 goto L_0x678efcc
    // -> if [rax+0x40] != 0 goto L_0x678efc8
    output->field_28[0] = src->f28;
    output->field_28[1] = src->f30;
    // Zero field_38 (16 bytes at +0x38)
    output->field_38[0] = 0;
    output->field_38[1] = 0;
    
    if (src->f40 != 0) {
        // 0x678efc8..0x678efcc: basic block 5
        // 0x678efc8  lock inc dword ptr [rcx+8]
        // -> if fallthrough goto L_0x678efcc
        _InterlockedIncrement(reinterpret_cast<volatile long*>(src->f40 + 8));
    }

    // 0x678efcc..0x678efea: basic block 6
    // 0x678efcc  mov rcx,[rax+0x38]
    // 0x678efd0  mov [r8+0x38],rcx
    // 0x678efd4  mov rcx,[rax+0x40]
    // 0x678efd8  mov [r8+0x40],rcx
    // 0x678efdc  movups [r8+0x48],xmm0
    // 0x678efe1  mov rcx,[rax+0x50]
    // 0x678efe5  test rcx,rcx
    // 0x678efe8  je short 0x678EFEE
    // -> if [rax+0x50] == 0 goto L_0x678efee
    // -> if [rax+0x50] != 0 goto L_0x678efea
    output->field_38[0] = src->f38;
    output->field_38[1] = src->f40;
    // Zero field_48 (16 bytes at +0x48)
    output->field_48[0] = 0;
    output->field_48[1] = 0;
    
    if (src->f50 != 0) {
        // 0x678efea..0x678efee: basic block 7
        // 0x678efea  lock inc dword ptr [rcx+8]
        // -> if fallthrough goto L_0x678efee
        _InterlockedIncrement(reinterpret_cast<volatile long*>(src->f50 + 8));
    }

    // 0x678efee..0x678f080: basic block 8
    // 0x678efee  mov rcx,[rax+0x48]
    // 0x678eff2  mov [r8+0x48],rcx
    // 0x678eff6  mov rcx,[rax+0x50]
    // 0x678effa  mov [r8+0x50],rcx
    // 0x678effe  mov rax,[rax+0x58]
    // 0x678f002  mov [r8+0x58],rax
    // 0x678f006  mov rax,[rbx]
    // 0x678f009  mov [r8+0x68],rax
    // 0x678f00d  lea rcx,[r8+0x70]
    // 0x678f011  lea rdx,[rbx+8]
    // 0x678f015  mov [rbp-8],r8
    // 0x678f019  call 0xE869FF0
    // 0x678f01e  nop
    // 0x678f01f  mov rax,[rbx+0x80]
    // 0x678f026  mov rcx,[rbp-8]
    // 0x678f02a  mov [rcx+0xE8],rax
    // 0x678f031  mov qword ptr [rbx+0x80],0
    // 0x678f03c  movups xmm0,[rdi]
    // 0x678f03f  movups xmm1,[rdi+0x10]
    // 0x678f043  mov qword ptr [rdi+8],0
    // 0x678f04b  xorps xmm2,xmm2
    // 0x678f04e  movups [rdi+0x10],xmm2
    // 0x678f052  movups [rcx+0xF0],xmm0
    // 0x678f059  movups [rcx+0x100],xmm1
    // 0x678f060  mov rax,[rdi+0x20]
    // 0x678f064  mov [rcx+0x110],rax
    // 0x678f06b  mov byte ptr [rcx+0x128],0xFF
    // 0x678f072  movzx r10d,byte ptr [rdi+0x38]
    // 0x678f077  cmp r10,3
    // 0x678f07b  mov rax,rcx
    // 0x678f07e  ja short 0x678F0DC
    // -> if *u8(rdi+0x38) >u 0x3 goto L_0x678f0dc
    // -> if *u8(rdi+0x38) <=u 0x3 goto L_0x678f080
    output->field_48[0] = src->f48;
    output->field_48[1] = src->f50;
    output->field_58 = src->f58;
    output->input3_ptr = input3->field_0;  // [rbx] -> output+0x68
    
    // Call sub_e869ff0(output+0x70, input3+0x8)
    // output+0x70 is the address (lea rcx, [r8+0x70]), so we pass &output->pad0x70
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(output) + 0x70), &input3->field_8);
    
    output->input3_field_80 = input3->field_80;
    input3->field_80 = 0;
    
    // Copy input2 data
    uint64_t xmm0_val[2] = { input2->field_0[0], input2->field_0[1] };
    uint64_t xmm1_val[2] = { input2->field_10[0], input2->field_10[1] };
    
    output->input2_field_0[0] = xmm0_val[0];
    output->input2_field_0[1] = xmm0_val[1];
    output->input2_field_10[0] = xmm1_val[0];
    output->input2_field_10[1] = xmm1_val[1];
    
    output->input2_field_20 = input2->field_20;
    output->field_128 = 0xFF;
    
    uint8_t switch_val = input2->switch_val;
    
    if (switch_val > 3) {
        goto L_0x678f0dc;
    }
    
    // 0x678f080..0x678f09c: basic block 9
    // 0x678f080  lea rcx,[rax+0x118]
    // 0x678f087  lea rdx,[rdi+0x28]
    // 0x678f08b  lea r8,[0xF2BFEEC]
    // 0x678f092  movsxd r9,[r8+r10*4]
    // 0x678f096  add r9,r8
    // 0x678f099  jmp r9
    // -> switch on r10 (0-3): case 0->L_0x678f0d5, case 1->L_0x678f09c, case 2->L_0x678f0a4, case 3->L_0x678f0ac
    // Jump table at 0xF2BFEEC (relative to image base)
    // Cases: 0, 1, 2, 3
    switch (switch_val) {
        case 1: goto L_0x678f09c;
        case 2: goto L_0x678f0a4;
        case 3: goto L_0x678f0ac;
        case 0: goto L_0x678f0d5;
    }
    
    // 0x678f09c..0x678f0a4: basic block 10 (case 1)
    // 0x678f09c  mov rdx,[rdx]
    // 0x678f09f  mov [rcx],rdx
    // 0x678f0a2  jmp short 0x678F0D5
    // -> if jmp goto L_0x678f0d5
    L_0x678f09c:;
    output->field_118 = *reinterpret_cast<const uint8_t*>(&input2->field_28);
    goto L_0x678f0d5;
    
    // 0x678f0a4..0x678f0ac: basic block 11 (case 2)
    // 0x678f0a4  movups xmm0,[rdx]
    // 0x678f0a7  movups [rcx],xmm0
    // 0x678f0aa  jmp short 0x678F0D5
    // -> if jmp goto L_0x678f0d5
    L_0x678f0a4:;
    *reinterpret_cast<uint64_t*>(&output->field_118) = input2->field_28;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&output->field_118) + 8) = input2->field_30;
    goto L_0x678f0d5;
    
    // 0x678f0ac..0x678f0bb: basic block 12 (case 3)
    // 0x678f0ac  xorps xmm0,xmm0
    // 0x678f0af  movups [rcx],xmm0
    // 0x678f0b2  mov rcx,[rdi+0x30]
    // 0x678f0b6  test rcx,rcx
    // 0x678f0b9  je short 0x678F0BF
    // -> if *(rdi+0x30) == 0 goto L_0x678f0bf
    // -> if *(rdi+0x30) != 0 goto L_0x678f0bb
    L_0x678f0ac:;
    *reinterpret_cast<uint64_t*>(&output->field_118) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&output->field_118) + 8) = 0;
    
    if (input2->field_30 != 0) {
        // 0x678f0bb..0x678f0bf: basic block 13
        // 0x678f0bb  lock inc dword ptr [rcx+8]
        // -> if fallthrough goto L_0x678f0bf
        _InterlockedIncrement(reinterpret_cast<volatile long*>(input2->field_30 + 8));
    }
    
    // 0x678f0bf..0x678f0d5: basic block 14
    // 0x678f0bf  mov rcx,[rdi+0x28]
    // 0x678f0c3  mov [rax+0x118],rcx
    // 0x678f0ca  mov rcx,[rdi+0x30]
    // 0x678f0ce  mov [rax+0x120],rcx
    // -> if fallthrough goto L_0x678f0d5
    L_0x678f0bf:;
    output->field_118 = *reinterpret_cast<const uint8_t*>(&input2->field_28);
    output->input2_field_30 = input2->field_30;
    
    // 0x678f0d5..0x678f0dc: basic block 15 (case 0 fallthrough)
    // 0x678f0d5  mov [rax+0x128],r10b
    // -> if fallthrough goto L_0x678f0dc
    L_0x678f0d5:;
    output->field_128 = switch_val;
    
    // 0x678f0dc..0x678f109: basic block 16
    // 0x678f0dc  mov rcx,[rdi+0x50]
    // 0x678f0e0  mov [rax+0x140],rcx
    // 0x678f0e7  movups xmm0,[rdi+0x40]
    // 0x678f0eb  movups [rax+0x130],xmm0
    // 0x678f0f2  mov byte ptr [rax+0x188],0xFF
    // 0x678f0f9  movzx edx,byte ptr [rsi+0x40]
    // 0x678f0fd  movzx ecx,dl
    // 0x678f100  cmp ecx,1
    // 0x678f103  jg 0x678F1E2
    // -> if u32(u32(u8(*u8(rsi+0x40)))) >s 0x1 goto L_0x678f1e2
    // -> if u32(u32(u8(*u8(rsi+0x40)))) <=s 0x1 goto L_0x678f109
    L_0x678f0dc:;
    output->input2_field_50 = input2->field_50;
    output->input2_field_40[0] = input2->field_40[0];
    output->input2_field_40[1] = input2->field_40[1];
    output->field_188 = 0xFF;
    
    uint8_t input1_mode = input1->mode;
    
    if (input1_mode > 1) {
        goto L_0x678f1e2;
    }
    
    // 0x678f109..0x678f111: basic block 17
    // 0x678f109  test ecx,ecx
    // 0x678f10b  jne 0x678F1F3
    // -> if u32(u32(u8(*u8(rsi+0x40)))) != 0 goto L_0x678f1f3
    // -> if u32(u32(u8(*u8(rsi+0x40)))) == 0 goto L_0x678f111
    if (input1_mode != 0) {
        goto L_0x678f1f3;
    }
    
    // 0x678f111..0x678f1e2: basic block 18 (mode 0: copy 16 floats)
    // 0x678f111  movss xmm0,[rsi]
    // 0x678f115  movss [rax+0x148],xmm0
    // ... 16 float copies from rsi to rax+0x148
    // 0x678f1e0  jmp short 0x678F216
    // -> if jmp goto L_0x678f216
    {
        const float* src_floats = reinterpret_cast<const float*>(input1);
        for (int idx = 0; idx < 16; idx++) {
            output->field_148[idx] = src_floats[idx];
        }
    }
    goto L_0x678f216;
    
    // 0x678f1e2..0x678f1e7: basic block 19
    // 0x678f1e2  cmp ecx,2
    // 0x678f1e5  jne short 0x678F21C
    // -> if u32(u32(u8(*u8(rsi+0x40)))) != 0x2 goto L_0x678f21c
    // -> if u32(u32(u8(*u8(rsi+0x40)))) == 0x2 goto L_0x678f1e7
    L_0x678f1e2:;
    if (input1_mode != 2) {
        goto L_0x678f21c;
    }
    
    // 0x678f1e7..0x678f1f3: basic block 20 (mode 2: copy first qword as two floats)
    // 0x678f1e7  mov rcx,[rsi]
    // 0x678f1ea  mov [rax+0x148],rcx
    // 0x678f1f1  jmp short 0x678F216
    // -> if jmp goto L_0x678f216
    L_0x678f1e7:;
    *reinterpret_cast<uint64_t*>(&output->field_148[0]) = input1->data[0];
    goto L_0x678f216;
    
    // 0x678f1f3..0x678f216: basic block 21 (mode 1: move xmm data and qword)
    // 0x678f1f3  mov rcx,[rsi+0x10]
    // 0x678f1f7  mov qword ptr [rsi+0x10],0
    // 0x678f1ff  movups xmm0,[rsi]
    // 0x678f202  xorps xmm1,xmm1
    // 0x678f205  movups [rsi],xmm1
    // 0x678f208  movups [rax+0x148],xmm0
    // 0x678f20f  mov [rax+0x158],rcx
    // -> if fallthrough goto L_0x678f216
    L_0x678f1f3:;
    {
        uint64_t saved_qword = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uintptr_t>(input1) + 0x10);
        uint64_t xmm0_input1[2] = { input1->data[0], input1->data[1] };
        output->input2_field_40[0] = xmm0_input1[0];
        output->input2_field_40[1] = xmm0_input1[1];
        *reinterpret_cast<uint64_t*>(&output->field_148[0]) = xmm0_input1[0];
        *reinterpret_cast<uint64_t*>(&output->field_148[2]) = xmm0_input1[1];
        *reinterpret_cast<uint64_t*>(&output->field_148[4]) = saved_qword; // field_158 is at +0x158 = field_148 + 0x10 = 4 floats
    }
    
    // 0x678f216..0x678f21c: basic block 22
    // 0x678f216  mov [rax+0x188],dl
    // -> if fallthrough goto L_0x678f21c
    L_0x678f216:;
    output->field_188 = input1_mode;
    
    // 0x678f21c..0x678f225: basic block 23
    // 0x678f21c  add rsp,0x38
    // 0x678f220  pop rbx
    // 0x678f221  pop rdi
    // 0x678f222  pop rsi
    // 0x678f223  pop rbp
    // 0x678f224  ret
    // -> (fall-through / ret / end)
    L_0x678f21c:;
    return output;
}

} // namespace native::helpers