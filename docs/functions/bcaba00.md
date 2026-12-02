# sub_bcaba00 0xbcaba00 size 0x83f

## Identity
- RVA: 0xbcaba00, size 0x83f bytes ([0xbcaba00, 0xbcac23f)), depth 1, milestone 1, region helpers.
- Root: Item group visitor. Callees in lift set: 0xa78940,0x56d4dc0,0x675d320,0xbc75b20,0xe8692c0. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bcaba00.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcaba00(sub_bcaba00_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcaba00  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcaba00, 0xbcac23f))

0xbcaba00..0xbcac23f: whole function (scaffold placeholder; split into phases during the lift).
  0xbcaba00  push rbp
  0xbcaba01  push r15
  0xbcaba03  push r14
  0xbcaba05  push r13
  0xbcaba07  push r12
  0xbcaba09  push rsi
  0xbcaba0a  push rdi
  0xbcaba0b  push rbx
  0xbcaba0c  sub rsp,0x1C8
  0xbcaba13  lea rbp,[rsp+0x80]
  0xbcaba1b  mov qword ptr [rbp+0x140],0xFFFFFFFFFFFFFFFE
  0xbcaba26  mov [rbp+0x120],r8
  0xbcaba2d  mov rdi,rcx
  0xbcaba30  mov rax,[rcx]
  0xbcaba33  movzx esi,word ptr [rdx]
  0xbcaba36  mov r15,[rax+0x440]
  0xbcaba3d  mov ecx,esi
  0xbcaba3f  shl ecx,7
  0xbcaba42  lea rcx,[rcx+rsi*8]
  0xbcaba46  movzx r12d,byte ptr [r15+rcx+0x80]
  0xbcaba4f  test r12b,r12b
  0xbcaba52  je short 0xBCABA7E
  0xbcaba54  add r15,rcx
  0xbcaba57  mov ecx,[r15]
  0xbcaba5a  cmp ecx,0x100
  0xbcaba60  jae 0xBCAC210
  0xbcaba66  mov [rbp+0x130],r9
  0xbcaba6d  mov r13,[r15+0x40]
  0xbcaba71  cmp qword ptr [r15+0x48],0x10
  0xbcaba76  jb short 0xBCABAC2
  0xbcaba78  mov rbx,[r15+0x30]
  0xbcaba7c  jmp short 0xBCABAC6
  0xbcaba7e  lea rcx,[rbp-0x38]
  0xbcaba82  mov r8d,0x108
  0xbcaba88  xor edx,edx
  0xbcaba8a  call 0xEEC6ED0
  0xbcaba8f  mov rax,[rdi+0x48]
  0xbcaba93  lea rcx,[rsi+rsi*2]
  0xbcaba97  shl ecx,4
  0xbcaba9a  mov rax,[rax+rcx]
  0xbcaba9e  mov edx,[rax+0x32]
  0xbcabaa1  test edx,0x10000
  0xbcabaa7  je 0xBCAC1F1
  0xbcabaad  mov rcx,[0x12AE1748]
  0xbcabab4  lea r8,[rbp-0x38]
  0xbcabab8  call 0xBC75B20
  0xbcababd  jmp 0xBCAC1F1
  0xbcabac2  lea rbx,[r15+0x30]
  0xbcabac6  mov [rbp+0x128],rdx
  0xbcabacd  test r13,r13
  0xbcabad0  mov [rbp+0x13F],r12b
  0xbcabad7  mov [rbp+0x138],ecx
  0xbcabadd  je short 0xBCABB04
  0xbcabadf  mov ecx,r13d
  0xbcabae2  and ecx,3
  0xbcabae5  mov rdx,0x100000001B3
  0xbcabaef  cmp r13,4
  0xbcabaf3  jae short 0xBCABB13
  0xbcabaf5  mov r9,0xCBF29CE484222325
  0xbcabaff  xor r8d,r8d
  0xbcabb02  jmp short 0xBCABB71
  0xbcabb04  mov r9,0xCBF29CE484222325
  0xbcabb0e  jmp 0xBCABB97
  0xbcabb13  mov r10,r13
  0xbcabb16  and r10,0xFFFFFFFFFFFFFFFC
  0xbcabb1a  mov r9,0xCBF29CE484222325
  0xbcabb24  xor r8d,r8d
  0xbcabb27  nop [rax+rax]
  0xbcabb30  movzx r11d,byte ptr [rbx+r8]
  0xbcabb35  xor r11,r9
  0xbcabb38  imul r11,rdx
  0xbcabb3c  movzx r9d,byte ptr [rbx+r8+1]
  0xbcabb42  xor r9,r11
  0xbcabb45  imul r9,rdx
  0xbcabb49  movzx r11d,byte ptr [rbx+r8+2]
  0xbcabb4f  xor r11,r9
  0xbcabb52  imul r11,rdx
  0xbcabb56  movzx r9d,byte ptr [rbx+r8+3]
  0xbcabb5c  xor r9,r11
  0xbcabb5f  imul r9,rdx
  0xbcabb63  add r8,4
  0xbcabb67  cmp r10,r8
  0xbcabb6a  jne short 0xBCABB30
  0xbcabb6c  test rcx,rcx
  0xbcabb6f  je short 0xBCABB97
  0xbcabb71  add r8,rbx
  0xbcabb74  xor r10d,r10d
  0xbcabb77  mov r11,r9
  0xbcabb7a  nop [rax+rax]
  0xbcabb80  movzx r9d,byte ptr [r8+r10]
  0xbcabb85  xor r9,r11
  0xbcabb88  imul r9,rdx
  0xbcabb8c  inc r10
  0xbcabb8f  mov r11,r9
  0xbcabb92  cmp rcx,r10
  0xbcabb95  jne short 0xBCABB80
  0xbcabb97  movzx ecx,byte ptr [r15+0x75]
  0xbcabb9c  mov [rbp+0x13E],cl
  0xbcabba2  and r9,[rax+0x418]
  0xbcabba9  mov r12,[rax+0x3F0]
  0xbcabbb0  mov rax,[rax+0x400]
  0xbcabbb7  shl r9,4
  0xbcabbbb  mov rsi,[rax+r9+8]
  0xbcabbc0  cmp rsi,r12
  0xbcabbc3  je short 0xBCABC24
  0xbcabbc5  mov r14,[rax+r9]
  0xbcabbc9  test r13,r13
  0xbcabbcc  je 0xBCABCFA
  0xbcabbd2  nop [rax+rax]
  0xbcabbe0  cmp r13,[rsi+0x20]
  0xbcabbe4  jne short 0xBCABC13
  0xbcabbe6  cmp qword ptr [rsi+0x28],0x10
  0xbcabbeb  jb short 0xBCABC00
  0xbcabbed  mov rdx,[rsi+0x10]
  0xbcabbf1  jmp short 0xBCABC04
  0xbcabbf3  nop [rax+rax]
  0xbcabc00  lea rdx,[rsi+0x10]
  0xbcabc04  mov rcx,rbx
  0xbcabc07  mov r8,r13
  0xbcabc0a  call 0xEEC6EB0
  0xbcabc0f  test eax,eax
  0xbcabc11  je short 0xBCABC26
  0xbcabc13  cmp rsi,r14
  0xbcabc16  je short 0xBCABC24
  0xbcabc18  mov rsi,[rsi+8]
  0xbcabc1c  cmp r13,[rsi+0x20]
  0xbcabc20  je short 0xBCABBE6
  0xbcabc22  jmp short 0xBCABC13
  0xbcabc24  xor esi,esi
  0xbcabc26  mov r10,[rbp+0x130]
  0xbcabc2d  test rsi,rsi
  0xbcabc30  cmovne r12,rsi
  0xbcabc34  mov eax,[rbp+0x1B0]
  0xbcabc3a  movzx r9d,byte ptr [r10+0xC]
  0xbcabc3f  movzx r8d,byte ptr [r12+0x61]
  0xbcabc45  test r8b,r9b
  0xbcabc48  je short 0xBCABC6E
  0xbcabc4a  movzx ecx,byte ptr [r12+0x60]
  0xbcabc50  cmp rcx,3
  0xbcabc54  mov rsi,[rbp+0x120]
  0xbcabc5b  ja short 0xBCABCB4
  0xbcabc5d  lea rdx,[0xF44B6E0]
  0xbcabc64  mov rcx,[rdx+rcx*8]
  0xbcabc68  movzx r8d,word ptr [rcx]
  0xbcabc6c  jmp short 0xBCABCB7
  0xbcabc6e  lea rcx,[rdi+8]
  0xbcabc72  movzx edx,byte ptr [r15+0x74]
  0xbcabc77  test r9b,r9b
  0xbcabc7a  mov rsi,[rbp+0x120]
  0xbcabc81  je 0xBCABD67
  0xbcabc87  xorps xmm0,xmm0
  0xbcabc8a  movaps [rbp+0xE0],xmm0
  0xbcabc91  mov r8,[rsi+8]
  0xbcabc95  test r8,r8
  0xbcabc98  movzx r11d,byte ptr [rbp+0x13E]
  0xbcabca0  je 0xBCABDC1
  0xbcabca6  lock inc dword ptr [r8+8]
  0xbcabcab  mov r8,[rsi+8]
  0xbcabcaf  jmp 0xBCABDC4
  0xbcabcb4  xor r8d,r8d
  0xbcabcb7  movzx r12d,byte ptr [rbp+0x13F]
  0xbcabcbf  lea rcx,[rdi+8]
  0xbcabcc3  movzx edx,byte ptr [r15+0x74]
  0xbcabcc8  mov [rbp-0x38],r8w
  0xbcabccd  mov dword ptr [rbp-0x34],0
  0xbcabcd4  mov byte ptr [rbp-0x30],0
  0xbcabcd8  mov byte ptr [rbp-0x2C],1
  0xbcabcdc  xorps xmm0,xmm0
  0xbcabcdf  movaps [rbp+0xD0],xmm0
  0xbcabce6  mov r8,[rsi+8]
  0xbcabcea  test r8,r8
  0xbcabced  je short 0xBCABD29
  0xbcabcef  lock inc dword ptr [r8+8]
  0xbcabcf4  mov r8,[rsi+8]
  0xbcabcf8  jmp short 0xBCABD2C
  0xbcabcfa  cmp qword ptr [rsi+0x20],0
  0xbcabcff  mov r10,[rbp+0x130]
  0xbcabd06  je 0xBCABC2D
  0xbcabd0c  nop [rax]
  0xbcabd10  cmp rsi,r14
  0xbcabd13  je 0xBCABDBA
  0xbcabd19  mov rsi,[rsi+8]
  0xbcabd1d  cmp qword ptr [rsi+0x20],0
  0xbcabd22  jne short 0xBCABD10
  0xbcabd24  jmp 0xBCABC2D
  0xbcabd29  xor r8d,r8d
  0xbcabd2c  movzx r10d,byte ptr [rbp+0x13E]
  0xbcabd34  mov r9,[rsi]
  0xbcabd37  mov [rbp+0xD0],r9
  0xbcabd3e  mov [rbp+0xD8],r8
  0xbcabd45  mov [rsp+0x38],eax
  0xbcabd49  mov [rsp+0x30],r10b
  0xbcabd4e  mov [rsp+0x28],dl
  0xbcabd52  lea rax,[rbp-0x38]
  0xbcabd56  mov [rsp+0x20],rax
  0xbcabd5b  lea r9,[rbp+0xD0]
  0xbcabd62  jmp 0xBCABEA4
  0xbcabd67  test r8b,r8b
  0xbcabd6a  movzx r10d,byte ptr [rbp+0x13E]
  0xbcabd72  je short 0xBCABD91
  0xbcabd74  movzx r8d,byte ptr [r12+0x60]
  0xbcabd7a  cmp r8,3
  0xbcabd7e  ja short 0xBCABDFB
  0xbcabd80  lea r9,[0xF44B6E0]
  0xbcabd87  mov r8,[r9+r8*8]
  0xbcabd8b  movzx r8d,word ptr [r8]
  0xbcabd8f  jmp short 0xBCABDFE
  0xbcabd91  mov byte ptr [rbp-0x2C],0
  0xbcabd95  xorps xmm0,xmm0
  0xbcabd98  movaps [rbp+0x100],xmm0
  0xbcabd9f  mov r8,[rsi+8]
  0xbcabda3  test r8,r8
  0xbcabda6  je 0xBCABE38
  0xbcabdac  lock inc dword ptr [r8+8]
  0xbcabdb1  mov r8,[rsi+8]
  0xbcabdb5  jmp 0xBCABE3B
  0xbcabdba  xor esi,esi
  0xbcabdbc  jmp 0xBCABC2D
  0xbcabdc1  xor r8d,r8d
  0xbcabdc4  movzx r12d,byte ptr [rbp+0x13F]
  0xbcabdcc  mov r9,[rsi]
  0xbcabdcf  mov [rbp+0xE0],r9
  0xbcabdd6  mov [rbp+0xE8],r8
  0xbcabddd  mov [rsp+0x38],eax
  0xbcabde1  mov [rsp+0x30],r11b
  0xbcabde6  mov [rsp+0x28],dl
  0xbcabdea  mov [rsp+0x20],r10
  0xbcabdef  lea r9,[rbp+0xE0]
  0xbcabdf6  jmp 0xBCABEA4
  0xbcabdfb  xor r8d,r8d
  0xbcabdfe  movzx r12d,byte ptr [rbp+0x13F]
  0xbcabe06  mov [rbp-0x38],r8w
  0xbcabe0b  mov dword ptr [rbp-0x34],0
  0xbcabe12  mov byte ptr [rbp-0x30],0
  0xbcabe16  mov byte ptr [rbp-0x2C],1
  0xbcabe1a  xorps xmm0,xmm0
  0xbcabe1d  movaps [rbp+0xF0],xmm0
  0xbcabe24  mov r8,[rsi+8]
  0xbcabe28  test r8,r8
  0xbcabe2b  je short 0xBCABE73
  0xbcabe2d  lock inc dword ptr [r8+8]
  0xbcabe32  mov r8,[rsi+8]
  0xbcabe36  jmp short 0xBCABE76
  0xbcabe38  xor r8d,r8d
  0xbcabe3b  movzx r12d,byte ptr [rbp+0x13F]
  0xbcabe43  mov r9,[rsi]
  0xbcabe46  mov [rbp+0x100],r9
  0xbcabe4d  mov [rbp+0x108],r8
  0xbcabe54  mov [rsp+0x38],eax
  0xbcabe58  mov [rsp+0x30],r10b
  0xbcabe5d  mov [rsp+0x28],dl
  0xbcabe61  lea rax,[rbp-0x38]
  0xbcabe65  mov [rsp+0x20],rax
  0xbcabe6a  lea r9,[rbp+0x100]
  0xbcabe71  jmp short 0xBCABEA4
  0xbcabe73  xor r8d,r8d
  0xbcabe76  mov r9,[rsi]
  0xbcabe79  mov [rbp+0xF0],r9
  0xbcabe80  mov [rbp+0xF8],r8
  0xbcabe87  mov [rsp+0x38],eax
  0xbcabe8b  mov [rsp+0x30],r10b
  0xbcabe90  mov [rsp+0x28],dl
  0xbcabe94  lea rax,[rbp-0x38]
  0xbcabe98  mov [rsp+0x20],rax
  0xbcabe9d  lea r9,[rbp+0xF0]
  0xbcabea4  mov rdx,[rbp+0x128]
  0xbcabeab  mov r8d,[rbp+0x138]
  0xbcabeb2  call 0xE8692C0
  0xbcabeb7  mov rcx,[rdi+0x80]
  0xbcabebe  test rcx,rcx
  0xbcabec1  je 0xBCAC1F1
  0xbcabec7  add rcx,8
  0xbcabecb  call 0x675D320
  0xbcabed0  mov rdi,rax
  0xbcabed3  mov rax,[rsi]
  0xbcabed6  test rax,rax
  0xbcabed9  je short 0xBCABEEA
  0xbcabedb  mov rcx,[rax+0x18]
  0xbcabedf  test rcx,rcx
  0xbcabee2  je short 0xBCABEEA
  0xbcabee4  movzx r14d,word ptr [rcx]
  0xbcabee8  jmp short 0xBCABEED
  0xbcabeea  xor r14d,r14d
  0xbcabeed  mov edx,[rdi+0x40]
  0xbcabef0  and edx,r14d
  0xbcabef3  mov r15,[rdi+0x10]
  0xbcabef7  mov r8,[rdi+0x28]
  0xbcabefb  shl edx,4
  0xbcabefe  mov rcx,[r8+rdx+8]
  0xbcabf03  cmp rcx,r15
  0xbcabf06  je short 0xBCABF78
  0xbcabf08  mov rdx,[r8+rdx]
  0xbcabf0c  test rax,rax
  0xbcabf0f  jne short 0xBCABF29
  0xbcabf11  jmp short 0xBCABF70
  0xbcabf13  nop [rax+rax]
  0xbcabf20  mov rcx,[rcx+8]
  0xbcabf24  test rax,rax
  0xbcabf27  je short 0xBCABF70
  0xbcabf29  mov r8,[rax+0x18]
  0xbcabf2d  test r8,r8
  0xbcabf30  je short 0xBCABF70
  0xbcabf32  mov r9,[rcx+0x10]
  0xbcabf36  test r9,r9
  0xbcabf39  je short 0xBCABF70
  0xbcabf3b  mov r9,[r9+0x18]
  0xbcabf3f  test r9,r9
  0xbcabf42  je short 0xBCABF70
  0xbcabf44  movzx r9d,word ptr [r9]
  0xbcabf48  cmp r9w,0xFFFF
  0xbcabf4d  je short 0xBCABF70
  0xbcabf4f  movzx r8d,word ptr [r8]
  0xbcabf53  cmp r8w,0xFFFF
  0xbcabf58  je short 0xBCABF70
  0xbcabf5a  cmp r8w,r9w
  0xbcabf5e  je 0xBCAC1F1
  0xbcabf64  nop [rax+rax]
  0xbcabf70  cmp rcx,rdx
  0xbcabf73  jne short 0xBCABF20
  0xbcabf75  mov r15,rcx
  0xbcabf78  mov rax,0x7FFFFFFFFFFFFFF
  0xbcabf82  cmp [rdi+0x18],rax
  0xbcabf86  je 0xBCAC232
  0xbcabf8c  mov rax,rdi
  0xbcabf8f  add rax,8
  0xbcabf93  mov [rbp+0x110],rax
  0xbcabf9a  mov qword ptr [rbp+0x118],0
  0xbcabfa5  mov rax,[rdi+8]
  0xbcabfa9  mov rcx,[rax]
  0xbcabfac  lea rdx,[rbp-0x38]
  0xbcabfb0  mov r8d,0x20
  0xbcabfb6  mov r9d,8
  0xbcabfbc  call 0xA78940
  0xbcabfc1  nop
  0xbcabfc2  mov r12,[rbp-0x28]
  0xbcabfc6  mov rax,[rbp-0x38]
  0xbcabfca  mov rbx,[rbp-0x30]
  0xbcabfce  mov r13,[rax]
  0xbcabfd1  test rbx,rbx
  0xbcabfd4  je short 0xBCAC001
  0xbcabfd6  lock dec dword ptr [rbx+8]
  0xbcabfda  jne short 0xBCAC001
  0xbcabfdc  mov rax,[rbx]
  0xbcabfdf  mov rax,[rax]
  0xbcabfe2  mov rcx,rbx
  0xbcabfe5  call qword ptr [0xF99FFA0]
  0xbcabfeb  lock dec dword ptr [rbx+0xC]
  0xbcabfef  jne short 0xBCAC001
  0xbcabff1  mov rax,[rbx]
  0xbcabff4  mov rax,[rax+8]
  0xbcabff8  mov rcx,rbx
  0xbcabffb  call qword ptr [0xF99FFA0]
  0xbcac001  lea rbx,[r12+r13]
  0xbcac005  mov [rbp+0x118],rbx
  0xbcac00c  xorps xmm0,xmm0
  0xbcac00f  movups [r13+r12+0x10],xmm0
  0xbcac015  mov rax,[rsi+8]
  0xbcac019  test rax,rax
  0xbcac01c  je short 0xBCAC022
  0xbcac01e  lock inc dword ptr [rax+8]
  0xbcac022  mov rax,[rsi]
  0xbcac025  mov [rbx+0x10],rax
  0xbcac029  mov rax,[rsi+8]
  0xbcac02d  mov [rbx+0x18],rax
  0xbcac031  mov rax,[rdi+0x18]
  0xbcac035  inc rax
  0xbcac038  js short 0xBCAC044
  0xbcac03a  xorps xmm0,xmm0
  0xbcac03d  cvtsi2ss xmm0,rax
  0xbcac042  jmp short 0xBCAC05C
  0xbcac044  mov rcx,rax
  0xbcac047  shr rcx,1
  0xbcac04a  and eax,1
  0xbcac04d  or rax,rcx
  0xbcac050  xorps xmm0,xmm0
  0xbcac053  cvtsi2ss xmm0,rax
  0xbcac058  addss xmm0,xmm0
  0xbcac05c  movss xmm1,[rdi]
  0xbcac060  mov rsi,[rdi+0x48]
  0xbcac064  test rsi,rsi
  0xbcac067  js short 0xBCAC070
  0xbcac069  cvtsi2ss xmm2,rsi
  0xbcac06e  jmp short 0xBCAC087
  0xbcac070  mov rax,rsi
  0xbcac073  shr rax,1
  0xbcac076  mov ecx,esi
  0xbcac078  and ecx,1
  0xbcac07b  or rcx,rax
  0xbcac07e  cvtsi2ss xmm2,rcx
  0xbcac083  addss xmm2,xmm2
  0xbcac087  movaps xmm3,xmm0
  0xbcac08a  divss xmm3,xmm2
  0xbcac08e  ucomiss xmm3,xmm1
  0xbcac091  jbe 0xBCAC188
  0xbcac097  divss xmm0,xmm1
  0xbcac09b  call 0xEEC73F0
  0xbcac0a0  cvttss2si rax,xmm0
  0xbcac0a5  mov rcx,rax
  0xbcac0a8  subss xmm0,[0xEEE6700]
  0xbcac0b0  cvttss2si rdx,xmm0
  0xbcac0b5  sar rcx,0x3F
  0xbcac0b9  and rdx,rcx
  0xbcac0bc  or rdx,rax
  0xbcac0bf  cmp rdx,9
  0xbcac0c3  mov eax,8
  0xbcac0c8  cmovae rax,rdx
  0xbcac0cc  cmp rsi,rax
  0xbcac0cf  jae short 0xBCAC0EE
  0xbcac0d1  lea rcx,[rsi*8]
  0xbcac0d9  cmp rcx,rax
  0xbcac0dc  cmovbe rcx,rax
  0xbcac0e0  cmp rsi,0x200
  0xbcac0e7  cmovae rcx,rax
  0xbcac0eb  mov rsi,rcx
  0xbcac0ee  mov rcx,rdi
  0xbcac0f1  mov rdx,rsi
  0xbcac0f4  call 0x56D4DC0
  0xbcac0f9  nop
  0xbcac0fa  mov ecx,[rdi+0x40]
  0xbcac0fd  and ecx,r14d
  0xbcac100  mov r15,[rdi+0x10]
  0xbcac104  mov rdx,[rdi+0x28]
  0xbcac108  shl ecx,4
  0xbcac10b  mov rax,[rdx+rcx+8]
  0xbcac110  cmp rax,r15
  0xbcac113  je short 0xBCAC188
  0xbcac115  lea r8,[r12+r13]
  0xbcac119  add r8,0x10
  0xbcac11d  mov rcx,[rdx+rcx]
  0xbcac121  mov rdx,[r8]
  0xbcac124  test rdx,rdx
  0xbcac127  jne short 0xBCAC139
  0xbcac129  jmp short 0xBCAC180
  0xbcac12b  nop [rax+rax]
  0xbcac130  mov rax,[rax+8]
  0xbcac134  test rdx,rdx
  0xbcac137  je short 0xBCAC180
  0xbcac139  mov r8,[rdx+0x18]
  0xbcac13d  test r8,r8
  0xbcac140  je short 0xBCAC180
  0xbcac142  mov r9,[rax+0x10]
  0xbcac146  test r9,r9
  0xbcac149  je short 0xBCAC180
  0xbcac14b  mov r9,[r9+0x18]
  0xbcac14f  test r9,r9
  0xbcac152  je short 0xBCAC180
  0xbcac154  movzx r9d,word ptr [r9]
  0xbcac158  cmp r9w,0xFFFF
  0xbcac15d  je short 0xBCAC180
  0xbcac15f  movzx r8d,word ptr [r8]
  0xbcac163  cmp r8w,0xFFFF
  0xbcac168  je short 0xBCAC180
  0xbcac16a  cmp r8w,r9w
  0xbcac16e  je 0xBCAC208
  0xbcac174  nop [rax+rax]
  0xbcac180  cmp rax,rcx
  0xbcac183  jne short 0xBCAC130
  0xbcac185  mov r15,rax
  0xbcac188  mov qword ptr [rbp+0x118],0
  0xbcac193  mov rcx,[r15+8]
  0xbcac197  inc qword ptr [rdi+0x18]
  0xbcac19b  mov [rbx],r15
  0xbcac19e  mov [rbx+8],rcx
  0xbcac1a2  mov [rcx],rbx
  0xbcac1a5  mov [r15+8],rbx
  0xbcac1a9  mov rax,[rdi+0x28]
  0xbcac1ad  and r14d,[rdi+0x40]
  0xbcac1b1  shl r14d,4
  0xbcac1b5  mov rdx,[rax+r14]
  0xbcac1b9  cmp rdx,[rdi+0x10]
  0xbcac1bd  je short 0xBCAC1DA
  0xbcac1bf  cmp rdx,r15
  0xbcac1c2  movzx r12d,byte ptr [rbp+0x13F]
  0xbcac1ca  je short 0xBCAC1ED
  0xbcac1cc  cmp [rax+r14+8],rcx
  0xbcac1d1  jne short 0xBCAC1F1
  0xbcac1d3  mov [rax+r14+8],rbx
  0xbcac1d8  jmp short 0xBCAC1F1
  0xbcac1da  mov [rax+r14],rbx
  0xbcac1de  mov [rax+r14+8],rbx
  0xbcac1e3  movzx r12d,byte ptr [rbp+0x13F]
  0xbcac1eb  jmp short 0xBCAC1F1
  0xbcac1ed  mov [rax+r14],rbx
  0xbcac1f1  mov eax,r12d
  0xbcac1f4  add rsp,0x1C8
  0xbcac1fb  pop rbx
  0xbcac1fc  pop rdi
  0xbcac1fd  pop rsi
  0xbcac1fe  pop r12
  0xbcac200  pop r13
  0xbcac202  pop r14
  0xbcac204  pop r15
  0xbcac206  pop rbp
  0xbcac207  ret
  0xbcac208  mov r15,[rax]
  0xbcac20b  jmp 0xBCAC188
  0xbcac210  xorps xmm0,xmm0
  0xbcac213  movups [rbp-0x30],xmm0
  0xbcac217  lea rax,[0xF08E738]
  0xbcac21e  mov [rbp-0x38],rax
  0xbcac222  lea rdx,[0xFB3B080]
  0xbcac229  lea rcx,[rbp-0x38]
  0xbcac22d  call 0xEEC6D80
  0xbcac232  lea rcx,[0xF5B2BCD]
  0xbcac239  call 0xEEC5850
  0xbcac23e  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-34 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-2c | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x32 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x61 | ? | ? | meaning unknown | [open] |
| +0x74 | ? | ? | meaning unknown | [open] |
| +0x75 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xd8 | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0xe8 | ? | ? | meaning unknown | [open] |
| +0xf0 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x118 | ? | ? | meaning unknown | [open] |
| +0x120 | ? | ? | meaning unknown | [open] |
| +0x128 | ? | ? | meaning unknown | [open] |
| +0x130 | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x13e | ? | ? | meaning unknown | [open] |
| +0x13f | ? | ? | meaning unknown | [open] |
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x1b0 | ? | ? | meaning unknown | [open] |
| +0x3f0 | ? | ? | meaning unknown | [open] |
| +0x400 | ? | ? | meaning unknown | [open] |
| +0x418 | ? | ? | meaning unknown | [open] |
| +0x440 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcaba8a (sub_eec6ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6ED0` [[V]]
- 0xbcabab8 (sub_bc75b20) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC75B20` [[V]]
- 0xbcabc0a (sub_eec6eb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EB0` [[V]]
- 0xbcabeb2 (sub_e8692c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE8692C0` [[V]]
- 0xbcabecb (sub_675d320) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x675D320` [[V]]
- 0xbcabfbc (sub_a78940) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA78940` [[V]]
- 0xbcabfe5 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcabffb (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcac09b (sub_eec73f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC73F0` [[V]]
- 0xbcac0f4 (sub_56d4dc0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56D4DC0` [[V]]
- 0xbcac22d (sub_eec6d80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6D80` [[V]]
- 0xbcac239 (sub_eec5850) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC5850` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcaba00(sub_bcaba00_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcaba00), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcaba8a  call 0xEEC6ED0
0xbcabab8  call 0xBC75B20
0xbcabc0a  call 0xEEC6EB0
0xbcabeb2  call 0xE8692C0
0xbcabecb  call 0x675D320
0xbcabfbc  call 0xA78940
0xbcabfe5  call qword ptr [0xF99FFA0]
0xbcabffb  call qword ptr [0xF99FFA0]
0xbcac09b  call 0xEEC73F0
0xbcac0f4  call 0x56D4DC0
0xbcac22d  call 0xEEC6D80
0xbcac239  call 0xEEC5850
## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_bcaba00.cpp.
Its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bcaba00.h.
