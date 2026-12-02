# sub_bcdd3c0 0xbcdd3c0 size 0x73c

## Identity
- RVA: 0xbcdd3c0, size 0x73c bytes ([0xbcdd3c0, 0xbcddafc)), depth 0, milestone 7, region helpers.
- Root: added 0xbcdd3c0. Callees in lift set: 0x568ad40,0x56b8630,0x56c9740,0x6760450,0xbc039a0,0xbc03cd0,0xbc04bb0,0xbc054a0,0xbcddcf0. Callees outside set: 0x78ed0,0x76a8a0.
- Lifted at: src/client/features/render/native/helpers/sub_bcdd3c0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcdd3c0(sub_bcdd3c0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcdd3c0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcdd3c0, 0xbcddafc))

0xbcdd3c0..0xbcddafc: whole function (scaffold placeholder; split into phases during the lift).
  0xbcdd3c0  push rbp
  0xbcdd3c1  push r14
  0xbcdd3c3  push rsi
  0xbcdd3c4  push rdi
  0xbcdd3c5  push rbx
  0xbcdd3c6  sub rsp,0xD60
  0xbcdd3cd  lea rbp,[rsp+0x80]
  0xbcdd3d5  mov qword ptr [rbp+0xCD8],0xFFFFFFFFFFFFFFFE
  0xbcdd3e0  mov rbx,r9
  0xbcdd3e3  mov r14,rdx
  0xbcdd3e6  mov rsi,rcx
  0xbcdd3e9  mov byte ptr [rbp+0xA28],0xFF
  0xbcdd3f0  lea rdi,[rbp+0x9E8]
  0xbcdd3f7  mov rcx,rdi
  0xbcdd3fa  mov rdx,r8
  0xbcdd3fd  call 0x6760450
  0xbcdd402  nop
  0xbcdd403  movups xmm0,[r14]
  0xbcdd407  movaps [rbp+0xA30],xmm0
  0xbcdd40e  movups xmm0,[r14+0x10]
  0xbcdd413  movaps [rbp+0xA40],xmm0
  0xbcdd41a  movups xmm0,[r14+0x20]
  0xbcdd41f  movaps [rbp+0xA50],xmm0
  0xbcdd426  movups xmm0,[r14+0x30]
  0xbcdd42b  movaps [rbp+0xA60],xmm0
  0xbcdd432  movups xmm0,[r14+0x40]
  0xbcdd437  movaps [rbp+0xA70],xmm0
  0xbcdd43e  movups xmm0,[r14+0x50]
  0xbcdd443  movaps [rbp+0xA80],xmm0
  0xbcdd44a  movups xmm0,[r14+0x60]
  0xbcdd44f  movaps [rbp+0xA90],xmm0
  0xbcdd456  movups xmm0,[r14+0x70]
  0xbcdd45b  movaps [rbp+0xAA0],xmm0
  0xbcdd462  movups xmm0,[r14+0x80]
  0xbcdd46a  movaps [rbp+0xAB0],xmm0
  0xbcdd471  mov eax,[r14+0x90]
  0xbcdd478  mov [rbp+0xAC0],eax
  0xbcdd47e  movups xmm0,[r14+0x94]
  0xbcdd486  movups [rbp+0xAC4],xmm0
  0xbcdd48d  movups xmm0,[r14+0xA4]
  0xbcdd495  movups [rbp+0xAD4],xmm0
  0xbcdd49c  movups xmm0,[r14+0xB4]
  0xbcdd4a4  movups [rbp+0xAE4],xmm0
  0xbcdd4ab  movups xmm0,[r14+0xC4]
  0xbcdd4b3  movups [rbp+0xAF4],xmm0
  0xbcdd4ba  movups xmm0,[r14+0xD4]
  0xbcdd4c2  movups [rbp+0xB04],xmm0
  0xbcdd4c9  movups xmm0,[r14+0xE4]
  0xbcdd4d1  movups [rbp+0xB14],xmm0
  0xbcdd4d8  movups xmm0,[r14+0xF4]
  0xbcdd4e0  movups [rbp+0xB24],xmm0
  0xbcdd4e7  movups xmm0,[r14+0x104]
  0xbcdd4ef  movups [rbp+0xB34],xmm0
  0xbcdd4f6  movups xmm0,[r14+0x114]
  0xbcdd4fe  movups [rbp+0xB44],xmm0
  0xbcdd505  movups xmm0,[r14+0x124]
  0xbcdd50d  movups [rbp+0xB54],xmm0
  0xbcdd514  mov eax,[r14+0x134]
  0xbcdd51b  mov [rbp+0xB64],eax
  0xbcdd521  movzx eax,byte ptr [r14+0x138]
  0xbcdd529  mov [rbp+0xB68],al
  0xbcdd52f  movups xmm0,[r14+0x13C]
  0xbcdd537  movups [rbp+0xB6C],xmm0
  0xbcdd53e  movups xmm0,[r14+0x14C]
  0xbcdd546  movups xmm1,[r14+0x15C]
  0xbcdd54e  movups xmm2,[r14+0x16B]
  0xbcdd556  movups [rbp+0xB7C],xmm0
  0xbcdd55d  movups [rbp+0xB8C],xmm1
  0xbcdd564  movups [rbp+0xB9B],xmm2
  0xbcdd56b  mov rax,[rbx]
  0xbcdd56e  mov [rbp+0x678],rax
  0xbcdd575  xorps xmm0,xmm0
  0xbcdd578  movups [rbp+0x680],xmm0
  0xbcdd57f  mov qword ptr [rbp+0x690],0
  0xbcdd58a  lea r8,[rbx+8]
  0xbcdd58e  lea r9,[rbx+0x10]
  0xbcdd592  mov rax,[rbx+0x10]
  0xbcdd596  sub rax,[rbx+8]
  0xbcdd59a  sar rax,3
  0xbcdd59e  mov rdx,0xCCCCCCCCCCCCCCCD
  0xbcdd5a8  imul rdx,rax
  0xbcdd5ac  mov byte ptr [rbp+0xCD6],1
  0xbcdd5b3  lea rcx,[rbp+0x678]
  0xbcdd5ba  call 0x56B8630
  0xbcdd5bf  nop
  0xbcdd5c0  mov r14,[rbp+0xD30]
  0xbcdd5c7  mov rax,[rbx+0x20]
  0xbcdd5cb  mov [rbp+0x698],rax
  0xbcdd5d2  mov byte ptr [rbp+0x6B0],0xFF
  0xbcdd5d9  movzx eax,byte ptr [rbx+0x38]
  0xbcdd5dd  cmp rax,3
  0xbcdd5e1  ja short 0xBCDD645
  0xbcdd5e3  lea rdx,[rbp+0x6A0]
  0xbcdd5ea  lea rcx,[rbx+0x28]
  0xbcdd5ee  lea r8,[0xF44C200]
  0xbcdd5f5  movsxd r9,[r8+rax*4]
  0xbcdd5f9  add r9,r8
  0xbcdd5fc  jmp r9
  0xbcdd5ff  mov rcx,[rcx]
  0xbcdd602  mov [rbp+0x6A0],rcx
  0xbcdd609  jmp short 0xBCDD63F
  0xbcdd60b  movups xmm0,[rcx]
  0xbcdd60e  movups [rdx],xmm0
  0xbcdd611  jmp short 0xBCDD63F
  0xbcdd613  xorps xmm0,xmm0
  0xbcdd616  movups [rdx],xmm0
  0xbcdd619  mov rdx,[rbx+0x30]
  0xbcdd61d  test rdx,rdx
  0xbcdd620  je short 0xBCDD62C
  0xbcdd622  lock inc dword ptr [rdx+8]
  0xbcdd626  mov rdx,[rbx+0x30]
  0xbcdd62a  jmp short 0xBCDD62E
  0xbcdd62c  xor edx,edx
  0xbcdd62e  mov rcx,[rcx]
  0xbcdd631  mov [rbp+0x6A0],rcx
  0xbcdd638  mov [rbp+0x6A8],rdx
  0xbcdd63f  mov [rbp+0x6B0],al
  0xbcdd645  mov rax,[rbx+0x50]
  0xbcdd649  mov [rbp+0x6C8],rax
  0xbcdd650  movups xmm0,[rbx+0x40]
  0xbcdd654  movups [rbp+0x6B8],xmm0
  0xbcdd65b  mov rax,[r14]
  0xbcdd65e  mov [rbp+0x2C0],rax
  0xbcdd665  lea rcx,[rbp+0x2C8]
  0xbcdd66c  lea rdx,[r14+8]
  0xbcdd670  mov byte ptr [rbp+0xCD7],1
  0xbcdd677  call 0xE869FF0
  0xbcdd67c  nop
  0xbcdd67d  mov rax,[rbp+0xD38]
  0xbcdd684  add rax,8
  0xbcdd688  mov rcx,[r14+0x80]
  0xbcdd68f  mov [rbp+0x340],rcx
  0xbcdd696  mov qword ptr [r14+0x80],0
  0xbcdd6a1  mov byte ptr [rbp+0xCD7],0
  0xbcdd6a8  mov [rsp+0x28],rdi
  0xbcdd6ad  mov [rsp+0x20],rax
  0xbcdd6b2  lea rcx,[rbp-0x50]
  0xbcdd6b6  lea rdx,[rbp+0x2C0]
  0xbcdd6bd  lea r8,[rbp+0x678]
  0xbcdd6c4  lea r9,[rbp+0xA30]
  0xbcdd6cb  call 0xBC039A0
  0xbcdd6d0  nop
  0xbcdd6d1  cmp byte ptr [rbp+0x6B0],3
  0xbcdd6d8  jne short 0xBCDD711
  0xbcdd6da  mov rdi,[rbp+0x6A8]
  0xbcdd6e1  test rdi,rdi
  0xbcdd6e4  je short 0xBCDD711
  0xbcdd6e6  lock dec dword ptr [rdi+8]
  0xbcdd6ea  jne short 0xBCDD711
  0xbcdd6ec  mov rax,[rdi]
  0xbcdd6ef  mov rax,[rax]
  0xbcdd6f2  mov rcx,rdi
  0xbcdd6f5  call qword ptr [0xF99FFA0]
  0xbcdd6fb  lock dec dword ptr [rdi+0xC]
  0xbcdd6ff  jne short 0xBCDD711
  0xbcdd701  mov rax,[rdi]
  0xbcdd704  mov rax,[rax+8]
  0xbcdd708  mov rcx,rdi
  0xbcdd70b  call qword ptr [0xF99FFA0]
  0xbcdd711  mov rbx,[rbp+0x680]
  0xbcdd718  test rbx,rbx
  0xbcdd71b  je short 0xBCDD775
  0xbcdd71d  mov r14,[rbp+0x688]
  0xbcdd724  jmp short 0xBCDD734
  0xbcdd726  nop [rax+rax]
  0xbcdd730  add rbx,0x28
  0xbcdd734  cmp rbx,r14
  0xbcdd737  je short 0xBCDD775
  0xbcdd739  cmp byte ptr [rbx+0x18],2
  0xbcdd73d  jne short 0xBCDD730
  0xbcdd73f  mov rdi,[rbx+8]
  0xbcdd743  test rdi,rdi
  0xbcdd746  je short 0xBCDD730
  0xbcdd748  lock dec dword ptr [rdi+8]
  0xbcdd74c  jne short 0xBCDD730
  0xbcdd74e  mov rax,[rdi]
  0xbcdd751  mov rax,[rax]
  0xbcdd754  mov rcx,rdi
  0xbcdd757  call qword ptr [0xF99FFA0]
  0xbcdd75d  lock dec dword ptr [rdi+0xC]
  0xbcdd761  jne short 0xBCDD730
  0xbcdd763  mov rax,[rdi]
  0xbcdd766  mov rax,[rax+8]
  0xbcdd76a  mov rcx,rdi
  0xbcdd76d  call qword ptr [0xF99FFA0]
  0xbcdd773  jmp short 0xBCDD730
  0xbcdd775  mov rbx,[rbp+0x90]
  0xbcdd77c  test rbx,rbx
  0xbcdd77f  je 0xBCDDA64
  0xbcdd785  mov rdi,[rbp+0xD40]
  0xbcdd78c  mov rax,[rdi+0x10]
  0xbcdd790  cmp qword ptr [rdi+0x18],0x10
  0xbcdd795  mov rcx,rdi
  0xbcdd798  jb short 0xBCDD79D
  0xbcdd79a  mov rcx,[rdi]
  0xbcdd79d  mov [rbp+0xC60],rcx
  0xbcdd7a4  mov [rbp+0xC68],rax
  0xbcdd7ab  lea rcx,[rbp+0xBF8]
  0xbcdd7b2  lea rdx,[rbp+0xC60]
  0xbcdd7b9  call 0x568AD40
  0xbcdd7be  nop
  0xbcdd7bf  lea rcx,[rbp+0x678]
  0xbcdd7c6  lea rdx,[rbp+0xBF8]
  0xbcdd7cd  lea r8,[rbp-0x50]
  0xbcdd7d1  call 0xBC04BB0
  0xbcdd7d6  nop
  0xbcdd7d7  lea rax,[0xF44C1D0]
  0xbcdd7de  mov [rbp+0xBB8],rax
  0xbcdd7e5  lea rcx,[rbp+0xBB8]
  0xbcdd7ec  mov [rbp+0xBF0],rcx
  0xbcdd7f3  cmp qword ptr [rbp+0x9E0],0
  0xbcdd7fb  jne 0xBCDDADD
  0xbcdd801  lea rcx,[rbp+0x9A8]
  0xbcdd808  mov [rbp+0x9A8],rax
  0xbcdd80f  mov [rbp+0x9E0],rcx
  0xbcdd816  mov qword ptr [rbp+0xBF0],0
  0xbcdd821  lea rcx,[rbp+0xCA0]
  0xbcdd828  mov rdx,rdi
  0xbcdd82b  call 0x76A8A0
  0xbcdd830  nop
  0xbcdd831  mov rax,[rbp+0xD48]
  0xbcdd838  mov rdi,[rbp+0xCA0]
  0xbcdd83f  mov rcx,[rbp+0xCA8]
  0xbcdd846  mov rdx,[rbp+0xCB0]
  0xbcdd84d  mov byte ptr [rbp+0xCA8],0
  0xbcdd854  mov qword ptr [rbp+0xC98],0
  0xbcdd85f  mov [rbp+0xC78],rcx
  0xbcdd866  mov [rbp+0xC80],rdx
  0xbcdd86d  mov [rbp+0xC70],rdi
  0xbcdd874  movups xmm0,[rax]
  0xbcdd877  movups [rbp+0xC48],xmm0
  0xbcdd87e  mov rax,[rax+0x10]
  0xbcdd882  mov [rbp+0xC58],rax
  0xbcdd889  mov qword ptr [rbp+0xC88],0
  0xbcdd894  mov qword ptr [rbp+0xC90],0xF
  0xbcdd89f  mov byte ptr [rbp+0xC78],0
  0xbcdd8a6  mov qword ptr [rbp+0xC40],0
  0xbcdd8b1  mov [rbp+0xC20],cl
  0xbcdd8b7  mov rax,[rbp+0xC79]
  0xbcdd8be  mov [rbp+0xC21],rax
  0xbcdd8c5  mov [rbp+0xC28],rdx
  0xbcdd8cc  movups xmm0,[rbp+0xCB8]
  0xbcdd8d3  mov qword ptr [rbp+0xCB8],0
  0xbcdd8de  mov qword ptr [rbp+0xCC0],0xF
  0xbcdd8e9  movups [rbp+0xC30],xmm0
  0xbcdd8f0  mov [rbp+0xC18],rdi
  0xbcdd8f7  lea rcx,[rbp+0x2C0]
  0xbcdd8fe  lea rdx,[rbp+0x678]
  0xbcdd905  call 0xBC054A0
  0xbcdd90a  nop
  0xbcdd90b  lea rax,[rbp+0xC48]
  0xbcdd912  mov qword ptr [rbp+0x658],0
  0xbcdd91d  movups xmm0,[rax-0x28]
  0xbcdd921  movups xmm1,[rax-0x18]
  0xbcdd925  movups [rbp+0x638],xmm0
  0xbcdd92c  movups [rbp+0x648],xmm1
  0xbcdd933  mov qword ptr [rbp+0xC30],0
  0xbcdd93e  mov qword ptr [rbp+0xC38],0xF
  0xbcdd949  mov byte ptr [rbp+0xC20],0
  0xbcdd950  mov [rbp+0x630],rdi
  0xbcdd957  movups xmm0,[rax]
  0xbcdd95a  movups [rbp+0x660],xmm0
  0xbcdd961  mov rax,[rax+0x10]
  0xbcdd965  mov [rbp+0x670],rax
  0xbcdd96c  lea rdx,[rbp+0x2C0]
  0xbcdd973  mov rcx,rsi
  0xbcdd976  xor r8d,r8d
  0xbcdd979  call 0xBCDDCF0
  0xbcdd97e  nop
  0xbcdd97f  mov rax,[rbp+0x650]
  0xbcdd986  cmp rax,0x10
  0xbcdd98a  jb short 0xBCDD9C4
  0xbcdd98c  mov rcx,[rbp+0x638]
  0xbcdd993  lea rdx,[rax+1]
  0xbcdd997  cmp rdx,0x1000
  0xbcdd99e  jb short 0xBCDD9BF
  0xbcdd9a0  mov r8,[rcx-8]
  0xbcdd9a4  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcdd9a8  sub rcx,r8
  0xbcdd9ab  cmp rcx,0x20
  0xbcdd9af  jae 0xBCDDAE2
  0xbcdd9b5  add rax,0x28
  0xbcdd9b9  mov rdx,rax
  0xbcdd9bc  mov rcx,r8
  0xbcdd9bf  call 0xE935700
  0xbcdd9c4  mov qword ptr [rbp+0x648],0
  0xbcdd9cf  mov qword ptr [rbp+0x650],0xF
  0xbcdd9da  mov byte ptr [rbp+0x638],0
  0xbcdd9e1  lea rcx,[rbp+0x2C0]
  0xbcdd9e8  call 0xBC03CD0
  0xbcdd9ed  mov rcx,[rbp+0xBF0]
  0xbcdd9f4  test rcx,rcx
  0xbcdd9f7  je short 0xBCDDA13
  0xbcdd9f9  lea rax,[rbp+0xBB8]
  0xbcdda00  cmp rcx,rax
  0xbcdda03  setne dl
  0xbcdda06  mov rax,[rcx]
  0xbcdda09  mov rax,[rax+0x20]
  0xbcdda0d  call qword ptr [0xF99FFA0]
  0xbcdda13  lea rcx,[rbp+0x678]
  0xbcdda1a  call 0xBC03CD0
  0xbcdda1f  mov rax,[rbp+0xC10]
  0xbcdda26  cmp rax,0x10
  0xbcdda2a  jb short 0xBCDDA64
  0xbcdda2c  mov rcx,[rbp+0xBF8]
  0xbcdda33  lea rdx,[rax+1]
  0xbcdda37  cmp rdx,0x1000
  0xbcdda3e  jb short 0xBCDDA5F
  0xbcdda40  mov r8,[rcx-8]
  0xbcdda44  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcdda48  sub rcx,r8
  0xbcdda4b  cmp rcx,0x20
  0xbcdda4f  jae 0xBCDDAE2
  0xbcdda55  add rax,0x28
  0xbcdda59  mov rdx,rax
  0xbcdda5c  mov rcx,r8
  0xbcdda5f  call 0xE935700
  0xbcdda64  cmp byte ptr [rbp+0x2B8],1
  0xbcdda6b  jne short 0xBCDDABE
  0xbcdda6d  mov rcx,[rbp+0x278]
  0xbcdda74  test rcx,rcx
  0xbcdda77  je short 0xBCDDABE
  0xbcdda79  mov rdx,[rbp+0x288]
  0xbcdda80  sub rdx,rcx
  0xbcdda83  cmp rdx,0x1000
  0xbcdda8a  jb short 0xBCDDAA4
  0xbcdda8c  mov rax,[rcx-8]
  0xbcdda90  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcdda94  sub rcx,rax
  0xbcdda97  cmp rcx,0x20
  0xbcdda9b  jae short 0xBCDDAE2
  0xbcdda9d  or rdx,0x27
  0xbcddaa1  mov rcx,rax
  0xbcddaa4  lea rsi,[rbp+0x278]
  0xbcddaab  call 0xE935700
  0xbcddab0  xorps xmm0,xmm0
  0xbcddab3  movups [rsi],xmm0
  0xbcddab6  mov qword ptr [rsi+0x10],0
  0xbcddabe  test rbx,rbx
  0xbcddac1  setne bl
  0xbcddac4  lea rcx,[rbp-0x50]
  0xbcddac8  call 0x56C9740
  0xbcddacd  mov eax,ebx
  0xbcddacf  add rsp,0xD60
  0xbcddad6  pop rbx
  0xbcddad7  pop rdi
  0xbcddad8  pop rsi
  0xbcddad9  pop r14
  0xbcddadb  pop rbp
  0xbcddadc  ret
  0xbcddadd  call 0x78ED0
  0xbcddae2  mov qword ptr [rsp+0x20],0
  0xbcddaeb  xor ecx,ecx
  0xbcddaed  xor edx,edx
  0xbcddaef  xor r8d,r8d
  0xbcddaf2  xor r9d,r9d
  0xbcddaf5  call qword ptr [0xF9A8C78]
  0xbcddafb  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x94 | ? | ? | meaning unknown | [open] |
| +0xa4 | ? | ? | meaning unknown | [open] |
| +0xb4 | ? | ? | meaning unknown | [open] |
| +0xc4 | ? | ? | meaning unknown | [open] |
| +0xd4 | ? | ? | meaning unknown | [open] |
| +0xe4 | ? | ? | meaning unknown | [open] |
| +0xf4 | ? | ? | meaning unknown | [open] |
| +0x104 | ? | ? | meaning unknown | [open] |
| +0x114 | ? | ? | meaning unknown | [open] |
| +0x124 | ? | ? | meaning unknown | [open] |
| +0x134 | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x13c | ? | ? | meaning unknown | [open] |
| +0x14c | ? | ? | meaning unknown | [open] |
| +0x15c | ? | ? | meaning unknown | [open] |
| +0x16b | ? | ? | meaning unknown | [open] |
| +0x278 | ? | ? | meaning unknown | [open] |
| +0x288 | ? | ? | meaning unknown | [open] |
| +0x2b8 | ? | ? | meaning unknown | [open] |
| +0x2c0 | ? | ? | meaning unknown | [open] |
| +0x2c8 | ? | ? | meaning unknown | [open] |
| +0x340 | ? | ? | meaning unknown | [open] |
| +0x630 | ? | ? | meaning unknown | [open] |
| +0x638 | ? | ? | meaning unknown | [open] |
| +0x648 | ? | ? | meaning unknown | [open] |
| +0x650 | ? | ? | meaning unknown | [open] |
| +0x658 | ? | ? | meaning unknown | [open] |
| +0x660 | ? | ? | meaning unknown | [open] |
| +0x670 | ? | ? | meaning unknown | [open] |
| +0x678 | ? | ? | meaning unknown | [open] |
| +0x680 | ? | ? | meaning unknown | [open] |
| +0x688 | ? | ? | meaning unknown | [open] |
| +0x690 | ? | ? | meaning unknown | [open] |
| +0x698 | ? | ? | meaning unknown | [open] |
| +0x6a0 | ? | ? | meaning unknown | [open] |
| +0x6a8 | ? | ? | meaning unknown | [open] |
| +0x6b0 | ? | ? | meaning unknown | [open] |
| +0x6b8 | ? | ? | meaning unknown | [open] |
| +0x6c8 | ? | ? | meaning unknown | [open] |
| +0x9a8 | ? | ? | meaning unknown | [open] |
| +0x9e0 | ? | ? | meaning unknown | [open] |
| +0x9e8 | ? | ? | meaning unknown | [open] |
| +0xa28 | ? | ? | meaning unknown | [open] |
| +0xa30 | ? | ? | meaning unknown | [open] |
| +0xa40 | ? | ? | meaning unknown | [open] |
| +0xa50 | ? | ? | meaning unknown | [open] |
| +0xa60 | ? | ? | meaning unknown | [open] |
| +0xa70 | ? | ? | meaning unknown | [open] |
| +0xa80 | ? | ? | meaning unknown | [open] |
| +0xa90 | ? | ? | meaning unknown | [open] |
| +0xaa0 | ? | ? | meaning unknown | [open] |
| +0xab0 | ? | ? | meaning unknown | [open] |
| +0xac0 | ? | ? | meaning unknown | [open] |
| +0xac4 | ? | ? | meaning unknown | [open] |
| +0xad4 | ? | ? | meaning unknown | [open] |
| +0xae4 | ? | ? | meaning unknown | [open] |
| +0xaf4 | ? | ? | meaning unknown | [open] |
| +0xb04 | ? | ? | meaning unknown | [open] |
| +0xb14 | ? | ? | meaning unknown | [open] |
| +0xb24 | ? | ? | meaning unknown | [open] |
| +0xb34 | ? | ? | meaning unknown | [open] |
| +0xb44 | ? | ? | meaning unknown | [open] |
| +0xb54 | ? | ? | meaning unknown | [open] |
| +0xb64 | ? | ? | meaning unknown | [open] |
| +0xb68 | ? | ? | meaning unknown | [open] |
| +0xb6c | ? | ? | meaning unknown | [open] |
| +0xb7c | ? | ? | meaning unknown | [open] |
| +0xb8c | ? | ? | meaning unknown | [open] |
| +0xb9b | ? | ? | meaning unknown | [open] |
| +0xbb8 | ? | ? | meaning unknown | [open] |
| +0xbf0 | ? | ? | meaning unknown | [open] |
| +0xbf8 | ? | ? | meaning unknown | [open] |
| +0xc10 | ? | ? | meaning unknown | [open] |
| +0xc18 | ? | ? | meaning unknown | [open] |
| +0xc20 | ? | ? | meaning unknown | [open] |
| +0xc21 | ? | ? | meaning unknown | [open] |
| +0xc28 | ? | ? | meaning unknown | [open] |
| +0xc30 | ? | ? | meaning unknown | [open] |
| +0xc38 | ? | ? | meaning unknown | [open] |
| +0xc40 | ? | ? | meaning unknown | [open] |
| +0xc48 | ? | ? | meaning unknown | [open] |
| +0xc58 | ? | ? | meaning unknown | [open] |
| +0xc60 | ? | ? | meaning unknown | [open] |
| +0xc68 | ? | ? | meaning unknown | [open] |
| +0xc70 | ? | ? | meaning unknown | [open] |
| +0xc78 | ? | ? | meaning unknown | [open] |
| +0xc79 | ? | ? | meaning unknown | [open] |
| +0xc80 | ? | ? | meaning unknown | [open] |
| +0xc88 | ? | ? | meaning unknown | [open] |
| +0xc90 | ? | ? | meaning unknown | [open] |
| +0xc98 | ? | ? | meaning unknown | [open] |
| +0xca0 | ? | ? | meaning unknown | [open] |
| +0xca8 | ? | ? | meaning unknown | [open] |
| +0xcb0 | ? | ? | meaning unknown | [open] |
| +0xcb8 | ? | ? | meaning unknown | [open] |
| +0xcc0 | ? | ? | meaning unknown | [open] |
| +0xcd6 | ? | ? | meaning unknown | [open] |
| +0xcd7 | ? | ? | meaning unknown | [open] |
| +0xcd8 | ? | ? | meaning unknown | [open] |
| +0xd30 | ? | ? | meaning unknown | [open] |
| +0xd38 | ? | ? | meaning unknown | [open] |
| +0xd40 | ? | ? | meaning unknown | [open] |
| +0xd48 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcdd3fd (sub_6760450) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6760450` [[V]]
- 0xbcdd5ba (sub_56b8630) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56B8630` [[V]]
- 0xbcdd677 (sub_e869ff0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE869FF0` [[V]]
- 0xbcdd6cb (sub_bc039a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC039A0` [[V]]
- 0xbcdd6f5 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcdd70b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcdd757 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcdd76d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcdd7b9 (sub_568ad40) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x568AD40` [[V]]
- 0xbcdd7d1 (sub_bc04bb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC04BB0` [[V]]
- 0xbcdd82b (sub_76a8a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x76A8A0` [[V]]
- 0xbcdd905 (sub_bc054a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC054A0` [[V]]
- 0xbcdd979 (sub_bcddcf0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCDDCF0` [[V]]
- 0xbcdd9bf (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcdd9e8 (sub_bc03cd0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC03CD0` [[V]]
- 0xbcdda0d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcdda1a (sub_bc03cd0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC03CD0` [[V]]
- 0xbcdda5f (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcddaab (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcddac8 (sub_56c9740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56C9740` [[V]]
- 0xbcddadd (sub_78ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x78ED0` [[V]]
- 0xbcddaf5 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcdd3c0(sub_bcdd3c0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcdd3c0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcdd3fd  call 0x6760450
0xbcdd5ba  call 0x56B8630
0xbcdd677  call 0xE869FF0
0xbcdd6cb  call 0xBC039A0
0xbcdd6f5  call qword ptr [0xF99FFA0]
0xbcdd70b  call qword ptr [0xF99FFA0]
0xbcdd757  call qword ptr [0xF99FFA0]
0xbcdd76d  call qword ptr [0xF99FFA0]
0xbcdd7b9  call 0x568AD40
0xbcdd7d1  call 0xBC04BB0
0xbcdd82b  call 0x76A8A0
0xbcdd905  call 0xBC054A0
0xbcdd979  call 0xBCDDCF0
0xbcdd9bf  call 0xE935700
0xbcdd9e8  call 0xBC03CD0
0xbcdda0d  call qword ptr [0xF99FFA0]
0xbcdda1a  call 0xBC03CD0
0xbcdda5f  call 0xE935700
0xbcddaab  call 0xE935700
0xbcddac8  call 0x56C9740
0xbcddadd  call 0x78ED0
0xbcddaf5  call qword ptr [0xF9A8C78]

## Reversed source (complete)

The complete lift of `sub_bcdd3c0` (RVA `0xbcdd3c0`) lives in
`src/client/features/render/native/helpers/sub_bcdd3c0.cpp`; its declaration and the
`offsetof` `static_assert` layout checks for the scaffold frame/register structs are in
`src/client/features/render/native/helpers/sub_bcdd3c0.h`.

Decisions: the four incoming stack arguments are taken as explicit `p5`..`p8`
parameters (frame math proves they land at `rbp+0xD30`..`rbp+0xD48`); the returned bool
is the `out+0xE0` slot at `rbp+0x90`. Direct callees outside the lift set are declared
`extern "C"` under their `sub_<hex>` names. The `[0xF99FFA0]` vtable dispatch is a
guarded indirect call through the loaded slot value; `[0xF9A8C78]` is invoked through
`native::gameData`. Stored vtables use `native::imageBase()+0xF44C1D0`.
