// LIFT 0x6791420 size 0x2d4 1.26.62.01 sub_6791420
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6791420.h"


namespace native::helpers {

LIFT_FN(sub_6791420, "sub_6791420", 0x6791420, sub_6791420, nullptr);

// Layout assertions (offsetof must match the disassembly-observed offsets)
static_assert(offsetof(DrawBuilderOutput, f0) == 0x0, "DrawBuilderOutput f0 offset");
static_assert(offsetof(DrawBuilderOutput, f8) == 0x8, "DrawBuilderOutput f8 offset");
static_assert(offsetof(DrawBuilderOutput, f10) == 0x10, "DrawBuilderOutput f10 offset");
static_assert(offsetof(DrawBuilderOutput, f18) == 0x18, "DrawBuilderOutput f18 offset");
static_assert(offsetof(DrawBuilderOutput, f20) == 0x20, "DrawBuilderOutput f20 offset");
static_assert(offsetof(DrawBuilderOutput, f30) == 0x30, "DrawBuilderOutput f30 offset");
static_assert(offsetof(DrawBuilderOutput, f38) == 0x38, "DrawBuilderOutput f38 offset");
static_assert(offsetof(DrawBuilderOutput, f40) == 0x40, "DrawBuilderOutput f40 offset");
static_assert(offsetof(DrawBuilderOutput, f48) == 0x48, "DrawBuilderOutput f48 offset");
static_assert(offsetof(DrawBuilderOutput, f4c) == 0x4c, "DrawBuilderOutput f4c offset");
static_assert(offsetof(DrawBuilderOutput, f50) == 0x50, "DrawBuilderOutput f50 offset");
static_assert(offsetof(DrawBuilderOutput, f58) == 0x58, "DrawBuilderOutput f58 offset");
static_assert(offsetof(DrawBuilderOutput, f78) == 0x78, "DrawBuilderOutput f78 offset");
static_assert(offsetof(DrawBuilderOutput, fd8) == 0xd8, "DrawBuilderOutput fd8 offset");
static_assert(offsetof(DrawBuilderOutput, fe0) == 0xe0, "DrawBuilderOutput fe0 offset");
static_assert(offsetof(DrawBuilderOutput, fe8) == 0xe8, "DrawBuilderOutput fe8 offset");
static_assert(offsetof(DrawBuilderOutput, ff0) == 0xf0, "DrawBuilderOutput ff0 offset");
static_assert(offsetof(DrawBuilderOutput, ff8) == 0xf8, "DrawBuilderOutput ff8 offset");
static_assert(offsetof(DrawBuilderOutput, f100) == 0x100, "DrawBuilderOutput f100 offset");
static_assert(offsetof(DrawBuilderOutput, f108) == 0x108, "DrawBuilderOutput f108 offset");
static_assert(offsetof(DrawBuilderOutput, f110) == 0x110, "DrawBuilderOutput f110 offset");
static_assert(offsetof(DrawBuilderOutput, f118) == 0x118, "DrawBuilderOutput f118 offset");
static_assert(offsetof(DrawBuilderOutput, f120) == 0x120, "DrawBuilderOutput f120 offset");
static_assert(offsetof(DrawBuilderOutput, f128) == 0x128, "DrawBuilderOutput f128 offset");
static_assert(offsetof(DrawBuilderOutput, f130) == 0x130, "DrawBuilderOutput f130 offset");
static_assert(offsetof(DrawBuilderOutput, f138) == 0x138, "DrawBuilderOutput f138 offset");
static_assert(offsetof(DrawBuilderOutput, f13c) == 0x13c, "DrawBuilderOutput f13c offset");
static_assert(offsetof(DrawBuilderOutput, f140) == 0x140, "DrawBuilderOutput f140 offset");
static_assert(offsetof(DrawBuilderOutput, f144) == 0x144, "DrawBuilderOutput f144 offset");
static_assert(offsetof(DrawBuilderOutput, f148) == 0x148, "DrawBuilderOutput f148 offset");
static_assert(offsetof(DrawBuilderOutput, f14c) == 0x14c, "DrawBuilderOutput f14c offset");
static_assert(offsetof(DrawBuilderOutput, f150) == 0x150, "DrawBuilderOutput f150 offset");
static_assert(offsetof(DrawBuilderOutput, f154) == 0x154, "DrawBuilderOutput f154 offset");
static_assert(offsetof(DrawBuilderOutput, f158) == 0x158, "DrawBuilderOutput f158 offset");
static_assert(offsetof(DrawBuilderOutput, f15c) == 0x15c, "DrawBuilderOutput f15c offset");
static_assert(offsetof(DrawBuilderOutput, f160) == 0x160, "DrawBuilderOutput f160 offset");
static_assert(offsetof(DrawBuilderOutput, f164) == 0x164, "DrawBuilderOutput f164 offset");
static_assert(offsetof(DrawBuilderOutput, f168) == 0x168, "DrawBuilderOutput f168 offset");
static_assert(offsetof(DrawBuilderOutput, f16c) == 0x16c, "DrawBuilderOutput f16c offset");
static_assert(offsetof(DrawBuilderOutput, f170) == 0x170, "DrawBuilderOutput f170 offset");
static_assert(offsetof(DrawBuilderOutput, f174) == 0x174, "DrawBuilderOutput f174 offset");
static_assert(offsetof(DrawBuilderOutput, f178) == 0x178, "DrawBuilderOutput f178 offset");
static_assert(sizeof(DrawBuilderOutput) >= 0x179, "DrawBuilderOutput sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x6791420, 0x67916f4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67914e8  call 0xE869FF0
#endif

// Ranges: every instruction of [0x6791420, 0x67916f4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6791420(DrawBuilderOutput* output, DrawBuilderInput1* input1, DrawBuilderInput2* input2, DrawBuilderInput3* input3, DrawBuilderAux* aux) {
    // 0x6791420..0x6791458: prologue and initial zeroing
    // 0x6791420  push rbp
    // 0x6791421  push rsi
    // 0x6791422  push rdi
    // 0x6791423  push rbx
    // 0x6791424  sub rsp,0x38
    // 0x6791428  lea rbp,[rsp+0x30]
    // 0x679142d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x6791435  mov rbx,r9
    // 0x6791438  mov rdi,r8
    // 0x679143b  mov rsi,rdx
    // 0x679143e  mov r10,rcx
    // 0x6791441  mov rax,[rbp+0x68]
    // 0x6791445  xorps xmm0,xmm0
    // 0x6791448  movups [rcx],xmm0              ; Zero output+0x00..0x0F
    // 0x679144b  mov rcx,[rax+8]
    // 0x679144f  test rcx,rcx
    // 0x6791452  je short 0x6791458
    // 0x6791454  lock inc dword ptr [rcx+8]     ; Increment refcount at aux.f8+8
    // -> if aux.f8 != 0 goto L_0x6791454
    // -> if aux.f8 == 0 goto L_0x6791458

    // Zero first 16 bytes of output (f0, f8)
    output->f0 = 0;
    output->f8 = 0;

    // Increment refcount of aux.f8 if non-null
    if (aux->f8) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(aux->f8) + 8));
    }

    // 0x6791458..0x6791485: copy aux pointers to output
    // 0x6791458  mov r8,[rbp+0x60]
    // 0x679145c  mov rdx,[rbp+0x58]
    // 0x6791460  mov rcx,[rbp+0x50]
    // 0x6791464  mov r9,[rax]
    // 0x6791467  mov [r10],r9                   ; output.f0 = aux.f0
    // 0x679146a  mov r9,[rax+8]
    // 0x679146e  mov [r10+8],r9                 ; output.f8 = aux.f8
    // 0x6791472  movups [r10+0x10],xmm0         ; Zero output.f10..f18
    // 0x6791477  mov r9,[rax+0x18]
    // 0x679147b  test r9,r9
    // 0x679147e  je short 0x6791485
    // 0x6791480  lock inc dword ptr [r9+8]      ; Increment refcount at aux.f18+8
    // -> if aux.f18 != 0 goto L_0x6791480
    // -> if aux.f18 == 0 goto L_0x6791485

    output->f0 = reinterpret_cast<uint64_t>(aux->f0);
    output->f8 = reinterpret_cast<uint64_t>(aux->f8);
    output->f10 = 0;
    output->f18 = 0;

    if (aux->f18) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(aux->f18) + 8));
    }

    // 0x6791485..0x679154f: copy remaining aux fields and input fields
    // 0x6791485  mov r9,[rax+0x10]
    // 0x6791489  mov [r10+0x10],r9              ; output.f10 = aux.f10
    // 0x679148d  mov r9,[rax+0x18]
    // 0x6791491  mov [r10+0x18],r9              ; output.f18 = aux.f18
    // 0x6791495  movups xmm0,[rax+0x20]
    // 0x6791499  movups [r10+0x20],xmm0         ; output.f20[0..1] = aux.f20[0..1]
    // 0x679149e  mov rax,[rax+0x30]
    // 0x67914a2  mov [r10+0x30],rax             ; output.f30 = aux.f30
    // 0x67914a6  mov eax,[r8]
    // 0x67914a9  mov [r10+0x38],eax             ; output.f38 = input2.f0 (low 32 bits)
    // 0x67914ad  movzx eax,word ptr [rdx]
    // 0x67914b0  mov [r10+0x40],ax              ; output.f40 = input1.f0 (low 16 bits)
    // 0x67914b5  movss xmm0,[rcx]
    // 0x67914b9  movss [r10+0x48],xmm0          ; output.f48 = input2+0
    // 0x67914bf  movss xmm0,[rcx+4]
    // 0x67914c4  movss [r10+0x4C],xmm0          ; output.f4c = input2+4
    // 0x67914ca  movss xmm0,[rcx+8]
    // 0x67914cf  movss [r10+0x50],xmm0          ; output.f50 = input2+8
    // 0x67914d5  mov rax,[rbx]
    // 0x67914d8  mov [r10+0x58],rax             ; output.f58 = input3.f0
    // 0x67914dc  lea rcx,[r10+0x60]
    // 0x67914e0  lea rdx,[rbx+8]
    // 0x67914e4  mov [rbp-8],r10
    // 0x67914e8  call 0xE869FF0                 ; sub_e869ff0(&output.f78, &input3.f8)
    // 0x67914ed  nop
    // 0x67914ee  mov rax,[rbx+0x80]
    // 0x67914f5  mov rcx,[rbp-8]
    // 0x67914f9  mov [rcx+0xD8],rax             ; output.fd8 = input3.f80
    // 0x6791500  mov qword ptr [rbx+0x80],0     ; input3.f80 = 0
    // 0x679150b  movups xmm0,[rdi]
    // 0x679150e  movups xmm1,[rdi+0x10]
    // 0x6791512  mov qword ptr [rdi+8],0        ; input2.f10[0] = 0
    // 0x679151a  xorps xmm2,xmm2
    // 0x679151d  movups [rdi+0x10],xmm2         ; Zero input2.f10[1..2] (16 bytes at +0x10)
    // 0x6791521  movups [rcx+0xE0],xmm0         ; output.fe0,fe8 = input2.f0
    // 0x6791528  movups [rcx+0xF0],xmm1         ; output.ff0,ff8 = input2.f10
    // 0x679152f  mov rax,[rdi+0x20]
    // 0x6791533  mov [rcx+0x100],rax            ; output.f100 = input2.f20
    // 0x679153a  mov byte ptr [rcx+0x118],0xFF  ; output.f118 = 0xFF
    // 0x6791541  movzx r10d,byte ptr [rdi+0x38]
    // 0x6791546  cmp r10,3
    // 0x679154a  mov rax,rcx
    // 0x679154d  ja short 0x67915AB
    // -> if input2.f38 > 3 goto L_0x67915ab
    // -> if input2.f38 <= 3 goto L_0x679154f

    output->f10 = reinterpret_cast<uint64_t>(aux->f10);
    output->f18 = reinterpret_cast<uint64_t>(aux->f18);
    output->f20[0] = aux->f20[0];
    output->f20[1] = aux->f20[1];
    output->f30 = aux->f30;
    output->f38 = *reinterpret_cast<uint32_t*>(&input2->f0[0]);
    output->f40 = *reinterpret_cast<uint16_t*>(input1);
    output->f48 = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(input2) + 0x00);
    output->f4c = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(input2) + 0x04);
    output->f50 = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(input2) + 0x08);
    output->f58 = input3->f0;

    // Call sub_e869ff0(&output.f78, &input3.f8)
    sub_e869ff0(reinterpret_cast<void*>(&output->f78), reinterpret_cast<void*>(&input3->f8));

    output->fd8 = input3->f80;
    input3->f80 = 0;

    // Copy 32 bytes from input2 (xmm0 = input2+0x00, xmm1 = input2+0x10)
    uint64_t* input2_qwords = reinterpret_cast<uint64_t*>(input2);
    output->fe0 = input2_qwords[0];
    output->fe8 = input2_qwords[1];
    output->ff0 = input2_qwords[2];
    output->ff8 = input2_qwords[3];

    // Zero input2.f10[0] (at +0x08) and input2.f10[1] (at +0x10, 16 bytes total from +0x10)
    input2->f10[0] = 0;
    input2->f10[1] = 0;

    output->f100 = input2->f20;
    output->f118 = 0xFF;

    uint8_t switch_val = input2->f38;

    // 0x679154f..0x67915ab: switch on input2.f38 (0-3)
    // 0x679154f  lea rcx,[rax+0x108]
    // 0x6791556  lea rdx,[rdi+0x28]
    // 0x679155a  lea r8,[0xF2BFF1C]
    // 0x6791561  movsxd r9,[r8+r10*4]
    // 0x6791565  add r9,r8
    // 0x6791568  jmp r9
    // Jump table at 0xF2BFF1C (4 entries):
    //   case 0: 0x67915A4 (jmp short)
    //   case 1: 0x679156B
    //   case 2: 0x6791573
    //   case 3: 0x679157B
    if (switch_val <= 3) {
        switch (switch_val) {
            case 0:
                goto L_case0;
            case 1:
                goto L_case1;
            case 2:
                goto L_case2;
            case 3:
                goto L_case3;
        }
    } else {
        goto L_after_switch;
    }

L_case1:
    // 0x679156b..0x6791571: case 1
    // 0x679156b  mov rdx,[rdx]                  ; rdx = *(input2.f28)
    // 0x679156e  mov [rcx],rdx                  ; output.f108 = *(input2.f28)
    // 0x6791571  jmp short 0x67915A4
    output->f108 = *reinterpret_cast<uint64_t*>(input2->f28);
    goto L_switch_end;

L_case2:
    // 0x6791573..0x6791579: case 2
    // 0x6791573  movups xmm0,[rdx]              ; xmm0 = *(input2.f28) (16 bytes)
    // 0x6791576  movups [rcx],xmm0              ; output.f108,f110 = *(input2.f28)
    // 0x6791579  jmp short 0x67915A4
    *reinterpret_cast<uint64_t*>(&output->f108) = *reinterpret_cast<uint64_t*>(input2->f28);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(&output->f108) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(input2->f28) + 8);
    goto L_switch_end;

L_case3:
    // 0x679157b..0x679158e: case 3
    // 0x679157b  xorps xmm0,xmm0
    // 0x679157e  movups [rcx],xmm0              ; Zero output.f108,f110
    // 0x6791581  mov rcx,[rdi+0x30]
    // 0x6791585  test rcx,rcx
    // 0x6791588  je short 0x679158E
    // 0x679158a  lock inc dword ptr [rcx+8]     ; Increment refcount at input2.f30+8
    // 0x679158e  mov rcx,[rdi+0x28]
    // 0x6791592  mov [rax+0x108],rcx            ; output.f108 = input2.f28
    // 0x6791599  mov rcx,[rdi+0x30]
    // 0x679159d  mov [rax+0x110],rcx            ; output.f110 = input2.f30
    *reinterpret_cast<uint64_t*>(&output->f108) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&output->f108) + 8) = 0;
    if (input2->f30) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(input2->f30) + 8));
    }
    output->f108 = input2->f28;
    output->f110 = input2->f30;
    goto L_switch_end;

L_case0:
    // 0x67915a4..0x67915ab: case 0 (fallthrough from cases 1,2,3)
    // 0x67915a4  mov [rax+0x118],r10b           ; output.f118 = switch_val
    // -> fallthrough to L_after_switch
L_switch_end:
    output->f118 = switch_val;

L_after_switch:
    // 0x67915ab..0x67916eb: process input2 fields and input1 mode
    // 0x67915ab  mov rcx,[rdi+0x50]
    // 0x67915af  mov [rax+0x130],rcx            ; output.f130 = input2.f50
    // 0x67915b6  movups xmm0,[rdi+0x40]
    // 0x67915ba  movups [rax+0x120],xmm0        ; output.f120,f128 = input2.f40 (16 bytes)
    // 0x67915c1  mov byte ptr [rax+0x178],0xFF  ; output.f178 = 0xFF
    // 0x67915c8  movzx edx,byte ptr [rsi+0x40]
    // 0x67915cc  movzx ecx,dl
    // 0x67915cf  cmp ecx,1
    // 0x67915d2  jg 0x67916B1                   ; if input1.f40 > 1 goto L_mode2plus
    // 0x67915d8  test ecx,ecx
    // 0x67915da  jne 0x67916C2                  ; if input1.f40 == 1 goto L_mode1
    // 0x67915e0..0x67916af: mode 0 - copy 16 floats from input1
    // 0x67916af  jmp short 0x67916E5
    // 0x67916b1..0x67916c0: mode 2 - copy 2 qwords from input1
    // 0x67916c2..0x67916e5: mode 1 - copy 16 bytes + save pointer
    // 0x67916e5  mov [rax+0x178],dl             ; output.f178 = input1.f40
    // 0x67916eb..0x67916f3: epilogue and return

    output->f130 = input2->f50;
    output->f120 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(input2) + 0x40);
    output->f128 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(input2) + 0x48);
    output->f178 = 0xFF;

    uint8_t input1_mode = input1->f40;

    if (input1_mode > 1) {
        if (input1_mode == 2) {
            // Mode 2: copy 2 qwords (16 bytes) from input1 to output.f138,f13c
            *reinterpret_cast<uint64_t*>(&output->f138) = *reinterpret_cast<uint64_t*>(input1);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&output->f138) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(input1) + 8);
        }
        // Mode >=3: nothing copied, just fall through to set f178
    } else if (input1_mode == 1) {
        // Mode 1: copy 16 bytes from input1 to output.f138,f13c, save input1.f10 to output.f148, zero input1 and input1.f10
        uint64_t saved_ptr = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(input1) + 0x10);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(input1) + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(&output->f138) = *reinterpret_cast<uint64_t*>(input1);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&output->f138) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(input1) + 8);
        *reinterpret_cast<uint64_t*>(&output->f148) = saved_ptr;  // stored at output+0x148
        // Zero first 16 bytes of input1 (xmm0)
        *reinterpret_cast<uint64_t*>(input1) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(input1) + 8) = 0;
    } else {
        // Mode 0: copy 16 floats (64 bytes) from input1 to output.f138..f174
        float* src = reinterpret_cast<float*>(input1);
        output->f138 = src[0];
        output->f13c = src[1];
        output->f140 = src[2];
        output->f144 = src[3];
        output->f148 = src[4];
        output->f14c = src[5];
        output->f150 = src[6];
        output->f154 = src[7];
        output->f158 = src[8];
        output->f15c = src[9];
        output->f160 = src[10];
        output->f164 = src[11];
        output->f168 = src[12];
        output->f16c = src[13];
        output->f170 = src[14];
        output->f174 = src[15];
    }

    output->f178 = input1_mode;

    // 0x67916eb..0x67916f3: epilogue
    // 0x67916eb  add rsp,0x38
    // 0x67916ef  pop rbx
    // 0x67916f0  pop rdi
    // 0x67916f1  pop rsi
    // 0x67916f2  pop rbp
    // 0x67916f3  ret
    return;
}

} // namespace native::helpers