# sub_56cccc0 0x56cccc0 size 0xbd2

## Identity
- RVA: 0x56cccc0, size 0xbd2 bytes ([0x56cccc0, 0x56cd892)), depth 3, milestone 5, region helpers.
- Root: VV frame-graph builder. Callees in lift set: 0xa78940,0x56ba620,0x56cdb70,0x56ce420,0x56cec80,0x56cf500,0x56cfd40. Callees outside set: 0x73150,0x75b60,0x79580,0x655cea0,0xe935740,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/helpers/sub_56cccc0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_56cccc0(sub_56cccc0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x56cccc0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x56cccc0, 0x56cd892))

0x56cccc0..0x56cd892: whole function (scaffold placeholder; split into phases during the lift).
  0x56cccc0  push rbp
  0x56cccc1  push r15
  0x56cccc3  push r14
  0x56cccc5  push r13
  0x56cccc7  push r12
  0x56cccc9  push rsi
  0x56cccca  push rdi
  0x56ccccb  push rbx
  0x56ccccc  sub rsp,0x298
  0x56cccd3  lea rbp,[rsp+0x80]
  0x56cccdb  mov qword ptr [rbp+0x210],0xFFFFFFFFFFFFFFFE
  0x56ccce6  mov rdi,rdx
  0x56ccce9  mov rsi,rcx
  0x56cccec  mov rax,[rdx+0x10]
  0x56cccf0  mov rcx,[rax+8]
  0x56cccf4  mov rax,[rax+0x10]
  0x56cccf8  movzx edx,word ptr [rcx+0x30]
  0x56cccfc  mov rax,[rax+0x708]
  0x56ccd03  shl edx,6
  0x56ccd06  lea rbx,[rax+rdx]
  0x56ccd0a  mov rcx,[rsi+0x20]
  0x56ccd0e  xorps xmm0,xmm0
  0x56ccd11  movaps [rbp-0x30],xmm0
  0x56ccd15  mov rax,[rax+rdx+8]
  0x56ccd1a  test rax,rax
  0x56ccd1d  je short 0x56CCD29
  0x56ccd1f  lock inc dword ptr [rax+8]
  0x56ccd23  mov rax,[rbx+8]
  0x56ccd27  jmp short 0x56CCD2B
  0x56ccd29  xor eax,eax
  0x56ccd2b  mov rdx,[rbx]
  0x56ccd2e  mov [rbp-0x30],rdx
  0x56ccd32  mov [rbp-0x28],rax
  0x56ccd36  mov qword ptr [rbp-0x20],0
  0x56ccd3e  lea rdx,[rbp+0x100]
  0x56ccd45  lea r8,[rbp-0x30]
  0x56ccd49  call 0x56CFD40
  0x56ccd4e  nop
  0x56ccd4f  mov r14,[rbp-0x28]
  0x56ccd53  test r14,r14
  0x56ccd56  je short 0x56CCD85
  0x56ccd58  lock dec dword ptr [r14+8]
  0x56ccd5d  jne short 0x56CCD85
  0x56ccd5f  mov rax,[r14]
  0x56ccd62  mov rax,[rax]
  0x56ccd65  mov rcx,r14
  0x56ccd68  call qword ptr [0xF99FFA0]
  0x56ccd6e  lock dec dword ptr [r14+0xC]
  0x56ccd73  jne short 0x56CCD85
  0x56ccd75  mov rax,[r14]
  0x56ccd78  mov rax,[rax+8]
  0x56ccd7c  mov rcx,r14
  0x56ccd7f  call qword ptr [0xF99FFA0]
  0x56ccd85  cmp byte ptr [rbp+0x108],1
  0x56ccd8c  jne short 0x56CCDAC
  0x56ccd8e  mov rcx,[rsi]
  0x56ccd91  mov rdx,rcx
  0x56ccd94  mov r8,rbx
  0x56ccd97  call 0x56BA620
  0x56ccd9c  mov r14,rax
  0x56ccd9f  mov rax,[rbp+0x100]
  0x56ccda6  mov [rax+0x20],r14
  0x56ccdaa  jmp short 0x56CCDB7
  0x56ccdac  mov rax,[rbp+0x100]
  0x56ccdb3  mov r14,[rax+0x20]
  0x56ccdb7  mov eax,[0x129CA560]
  0x56ccdbd  mov ecx,[0x128767C8]
  0x56ccdc3  mov rdx,gs:[0x58]
  0x56ccdcc  mov rcx,[rdx+rcx*8]
  0x56ccdd0  cmp eax,[rcx+4]
  0x56ccdd6  jg 0x56CD714
  0x56ccddc  mov rax,[0x129CA558]
  0x56ccde3  mov [rbp+0x188],rax
  0x56ccdea  mov [rbp+0x190],r14
  0x56ccdf1  mov byte ptr [rbp+0x19A],0
  0x56ccdf8  mov byte ptr [rbp+0x1B0],0
  0x56ccdff  mov r14,[rbx+0x10]
  0x56cce03  test r14,r14
  0x56cce06  je 0x56CCF0F
  0x56cce0c  mov eax,[0x129C13C0]
  0x56cce12  mov ecx,[0x128767C8]
  0x56cce18  mov rdx,gs:[0x58]
  0x56cce21  mov rcx,[rdx+rcx*8]
  0x56cce25  cmp eax,[rcx+4]
  0x56cce2b  jg 0x56CD77A
  0x56cce31  lock inc word ptr [r14+0x10]
  0x56cce37  movzx eax,byte ptr [r14+0x12]
  0x56cce3c  test al,1
  0x56cce3e  je 0x56CCF0F
  0x56cce44  lea r14,[rbx+0x10]
  0x56cce48  mov rcx,[rsi+0x20]
  0x56cce4c  xorps xmm0,xmm0
  0x56cce4f  movaps [rbp-0x30],xmm0
  0x56cce53  mov rax,[rbx+0x18]
  0x56cce57  test rax,rax
  0x56cce5a  je short 0x56CCE66
  0x56cce5c  lock inc dword ptr [rax+8]
  0x56cce60  mov rax,[rbx+0x18]
  0x56cce64  jmp short 0x56CCE68
  0x56cce66  xor eax,eax
  0x56cce68  mov rdx,[r14]
  0x56cce6b  mov [rbp-0x30],rdx
  0x56cce6f  mov [rbp-0x28],rax
  0x56cce73  mov qword ptr [rbp-0x20],0
  0x56cce7b  lea rdx,[rbp+0x118]
  0x56cce82  lea r8,[rbp-0x30]
  0x56cce86  call 0x56CFD40
  0x56cce8b  nop
  0x56cce8c  mov r15,[rbp-0x28]
  0x56cce90  test r15,r15
  0x56cce93  je short 0x56CCEC2
  0x56cce95  lock dec dword ptr [r15+8]
  0x56cce9a  jne short 0x56CCEC2
  0x56cce9c  mov rax,[r15]
  0x56cce9f  mov rax,[rax]
  0x56ccea2  mov rcx,r15
  0x56ccea5  call qword ptr [0xF99FFA0]
  0x56cceab  lock dec dword ptr [r15+0xC]
  0x56cceb0  jne short 0x56CCEC2
  0x56cceb2  mov rax,[r15]
  0x56cceb5  mov rax,[rax+8]
  0x56cceb9  mov rcx,r15
  0x56ccebc  call qword ptr [0xF99FFA0]
  0x56ccec2  cmp byte ptr [rbp+0x120],1
  0x56ccec9  jne short 0x56CCEE6
  0x56ccecb  mov rcx,[rsi]
  0x56ccece  mov rdx,rcx
  0x56cced1  mov r8,r14
  0x56cced4  call 0x56BA620
  0x56cced9  mov rcx,[rbp+0x118]
  0x56ccee0  mov [rcx+0x20],rax
  0x56ccee4  jmp short 0x56CCEF1
  0x56ccee6  mov rax,[rbp+0x118]
  0x56cceed  mov rax,[rax+0x20]
  0x56ccef1  mov [rbp+0x1A0],rax
  0x56ccef8  mov byte ptr [rbp+0x1AA],0
  0x56cceff  cmp byte ptr [rbp+0x1B0],0
  0x56ccf06  jne short 0x56CCF0F
  0x56ccf08  mov byte ptr [rbp+0x1B0],1
  0x56ccf0f  movss xmm0,[rbx+0x20]
  0x56ccf14  xorps xmm1,xmm1
  0x56ccf17  ucomiss xmm1,xmm0
  0x56ccf1a  ja 0x56CD6F2
  0x56ccf20  cvttss2si eax,xmm0
  0x56ccf24  movzx eax,ax
  0x56ccf27  xorps xmm1,xmm1
  0x56ccf2a  cvtsi2ss xmm1,eax
  0x56ccf2e  ucomiss xmm0,xmm1
  0x56ccf31  jne 0x56CD6F2
  0x56ccf37  jp 0x56CD6F2
  0x56ccf3d  movss xmm0,[rbx+0x24]
  0x56ccf42  xorps xmm1,xmm1
  0x56ccf45  ucomiss xmm1,xmm0
  0x56ccf48  ja 0x56CD6F2
  0x56ccf4e  cvttss2si ecx,xmm0
  0x56ccf52  movzx edx,cx
  0x56ccf55  xorps xmm1,xmm1
  0x56ccf58  cvtsi2ss xmm1,edx
  0x56ccf5c  ucomiss xmm0,xmm1
  0x56ccf5f  jne 0x56CD6F2
  0x56ccf65  jp 0x56CD6F2
  0x56ccf6b  movss xmm0,[rbx+0x28]
  0x56ccf70  xorps xmm1,xmm1
  0x56ccf73  ucomiss xmm1,xmm0
  0x56ccf76  ja 0x56CD6F2
  0x56ccf7c  cvttss2si edx,xmm0
  0x56ccf80  movzx edx,dx
  0x56ccf83  xorps xmm1,xmm1
  0x56ccf86  cvtsi2ss xmm1,edx
  0x56ccf8a  ucomiss xmm0,xmm1
  0x56ccf8d  jne 0x56CD6F2
  0x56ccf93  jp 0x56CD6F2
  0x56ccf99  movss xmm0,[rbx+0x2C]
  0x56ccf9e  xorps xmm1,xmm1
  0x56ccfa1  ucomiss xmm1,xmm0
  0x56ccfa4  ja 0x56CD6F2
  0x56ccfaa  cvttss2si r8d,xmm0
  0x56ccfaf  movzx r8d,r8w
  0x56ccfb3  xorps xmm1,xmm1
  0x56ccfb6  cvtsi2ss xmm1,r8d
  0x56ccfbb  ucomiss xmm0,xmm1
  0x56ccfbe  jne 0x56CD6F2
  0x56ccfc4  jp 0x56CD6F2
  0x56ccfca  mov r9,r8
  0x56ccfcd  shl r9,0x30
  0x56ccfd1  mov r10,rdx
  0x56ccfd4  shl r10,0x20
  0x56ccfd8  or r10,r9
  0x56ccfdb  mov r9d,ecx
  0x56ccfde  shl r9d,0x10
  0x56ccfe2  or r9,r10
  0x56ccfe5  add r9,rax
  0x56ccfe8  mov dword ptr [rbp-0x30],0x3F800000
  0x56ccfef  xorps xmm0,xmm0
  0x56ccff2  movups [rbp-0x2C],xmm0
  0x56ccff6  mov dword ptr [rbp-0x1C],0x3F800000
  0x56ccffd  movups [rbp-0x18],xmm0
  0x56cd001  mov dword ptr [rbp-8],0x3F800000
  0x56cd008  movups [rbp-4],xmm0
  0x56cd00c  movsd xmm1,[0xEFD3400]
  0x56cd014  movsd [rbp+0xC],xmm1
  0x56cd019  movups [rbp+0x14],xmm0
  0x56cd01d  mov dword ptr [rbp+0x24],0x3F800000
  0x56cd024  movups [rbp+0x28],xmm0
  0x56cd028  mov dword ptr [rbp+0x38],0x3F800000
  0x56cd02f  movups [rbp+0x3C],xmm0
  0x56cd033  mov dword ptr [rbp+0x4C],0x3F800000
  0x56cd03a  mov [rbp+0x50],ax
  0x56cd03e  mov [rbp+0x52],cx
  0x56cd042  mov [rbp+0x54],dx
  0x56cd046  mov [rbp+0x56],r8w
  0x56cd04b  mov [rbp+0x58],r9
  0x56cd04f  mov rax,0x3F80000000000001
  0x56cd059  mov [rbp+0x60],rax
  0x56cd05d  movups [rbp+0x68],xmm0
  0x56cd061  mov dword ptr [rbp+0x78],0x3F800000
  0x56cd068  movups [rbp+0x7C],xmm0
  0x56cd06c  mov dword ptr [rbp+0x8C],0x3F800000
  0x56cd076  movups [rbp+0x90],xmm0
  0x56cd07d  movsd [rbp+0xA0],xmm1
  0x56cd085  movups [rbp+0xA8],xmm0
  0x56cd08c  mov dword ptr [rbp+0xB8],0x3F800000
  0x56cd096  movups [rbp+0xBC],xmm0
  0x56cd09d  mov dword ptr [rbp+0xCC],0x3F800000
  0x56cd0a7  movups [rbp+0xD0],xmm0
  0x56cd0ae  mov dword ptr [rbp+0xE0],0x3F800000
  0x56cd0b8  movups [rbp+0xE4],xmm0
  0x56cd0bf  mov rax,[rsi+8]
  0x56cd0c3  mov rcx,[rax]
  0x56cd0c6  mov [rbp+0x118],rcx
  0x56cd0cd  movups [rbp+0x120],xmm0
  0x56cd0d4  mov rcx,[rax+0x10]
  0x56cd0d8  test rcx,rcx
  0x56cd0db  je short 0x56CD0E7
  0x56cd0dd  lock inc dword ptr [rcx+8]
  0x56cd0e1  mov rcx,[rax+0x10]
  0x56cd0e5  jmp short 0x56CD0E9
  0x56cd0e7  xor ecx,ecx
  0x56cd0e9  mov rax,[rax+8]
  0x56cd0ed  mov [rbp+0x120],rax
  0x56cd0f4  mov [rbp+0x128],rcx
  0x56cd0fb  movups [rbp+0x130],xmm0
  0x56cd102  mov qword ptr [rbp+0x140],0
  0x56cd10d  mov byte ptr [rbp+0x148],1
  0x56cd114  mov r13,[rsi+0x18]
  0x56cd118  mov rax,[r13]
  0x56cd11c  mov [rbp+0x150],rax
  0x56cd123  mov rax,[r13+8]
  0x56cd127  mov [rbp+0x158],rax
  0x56cd12e  movups [rbp+0x160],xmm0
  0x56cd135  mov qword ptr [rbp+0x170],0
  0x56cd140  mov rbx,[r13+0x18]
  0x56cd144  mov r12,0xAAAAAAAAAAAAAAAB
  0x56cd14e  sub rbx,[r13+0x10]
  0x56cd152  je 0x56CD22F
  0x56cd158  mov [rbp+0x110],rsi
  0x56cd15f  mov rcx,rbx
  0x56cd162  sar rcx,3
  0x56cd166  imul rcx,r12
  0x56cd16a  mov rdx,0xAAAAAAAAAAAAAAB
  0x56cd174  cmp rcx,rdx
  0x56cd177  jae 0x56CD7B0
  0x56cd17d  mov rsi,rdi
  0x56cd180  mov rcx,[rax]
  0x56cd183  lea rdx,[rbp+0x1B8]
  0x56cd18a  mov r9d,1
  0x56cd190  mov r8,rbx
  0x56cd193  call 0xA78940
  0x56cd198  nop
  0x56cd199  mov rdi,[rbp+0x1C8]
  0x56cd1a0  mov rax,[rbp+0x1B8]
  0x56cd1a7  mov r15,[rbp+0x1C0]
  0x56cd1ae  mov r14,[rax]
  0x56cd1b1  test r15,r15
  0x56cd1b4  je short 0x56CD1E3
  0x56cd1b6  lock dec dword ptr [r15+8]
  0x56cd1bb  jne short 0x56CD1E3
  0x56cd1bd  mov rax,[r15]
  0x56cd1c0  mov rax,[rax]
  0x56cd1c3  mov rcx,r15
  0x56cd1c6  call qword ptr [0xF99FFA0]
  0x56cd1cc  lock dec dword ptr [r15+0xC]
  0x56cd1d1  jne short 0x56CD1E3
  0x56cd1d3  mov rax,[r15]
  0x56cd1d6  mov rax,[rax+8]
  0x56cd1da  mov rcx,r15
  0x56cd1dd  call qword ptr [0xF99FFA0]
  0x56cd1e3  add r14,rdi
  0x56cd1e6  mov [rbp+0x160],r14
  0x56cd1ed  mov [rbp+0x168],r14
  0x56cd1f4  add rbx,r14
  0x56cd1f7  mov [rbp+0x170],rbx
  0x56cd1fe  mov rdx,[r13+0x10]
  0x56cd202  mov rbx,[r13+0x18]
  0x56cd206  sub rbx,rdx
  0x56cd209  mov rcx,r14
  0x56cd20c  mov r8,rbx
  0x56cd20f  call 0xEEC6DE0
  0x56cd214  add rbx,r14
  0x56cd217  mov [rbp+0x168],rbx
  0x56cd21e  mov rax,[rbp+0x110]
  0x56cd225  mov r13,[rax+0x18]
  0x56cd229  mov rdi,rsi
  0x56cd22c  mov rsi,rax
  0x56cd22f  xorps xmm0,xmm0
  0x56cd232  movups [rbp+0x178],xmm0
  0x56cd239  mov rax,[rdi]
  0x56cd23c  sub rax,[r13+0x10]
  0x56cd240  sar rax,3
  0x56cd244  imul rax,r12
  0x56cd248  mov [rbp+0x178],rax
  0x56cd24f  mov rax,[rdi+8]
  0x56cd253  sub rax,[r13+0x10]
  0x56cd257  sar rax,3
  0x56cd25b  imul rax,r12
  0x56cd25f  mov [rbp+0x180],rax
  0x56cd266  mov rax,[rsi+0x10]
  0x56cd26a  movzx ecx,byte ptr [rax+0x28]
  0x56cd26e  cmp byte ptr [rbp+0x1B0],1
  0x56cd275  jne 0x56CD366
  0x56cd27b  test cl,cl
  0x56cd27d  je 0x56CD445
  0x56cd283  mov qword ptr [rbp+0x1F0],0
  0x56cd28e  mov qword ptr [rbp+0x1F8],0xE
  0x56cd299  mov qword ptr [rbp+0x200],0xF
  0x56cd2a4  mov rcx,0x65636146656D6147
  0x56cd2ae  mov [rbp+0x1E8],rcx
  0x56cd2b5  mov rdx,0x7265646E65526563
  0x56cd2bf  mov [rbp+0x1EE],rdx
  0x56cd2c6  mov qword ptr [rbp+0x1C8],0
  0x56cd2d1  mov qword ptr [rbp+0x1D8],0xF
  0x56cd2dc  mov qword ptr [rbp+0x1E0],0
  0x56cd2e7  mov qword ptr [rbp+0x1D0],0xE
  0x56cd2f2  mov [rbp+0x1C0],rcx
  0x56cd2f9  mov [rbp+0x1C6],rdx
  0x56cd300  mov rcx,0x3FBE291DF2199D14
  0x56cd30a  mov [rbp+0x1B8],rcx
  0x56cd311  mov rcx,[rsi]
  0x56cd314  mov [rsp+0x40],rax
  0x56cd319  lea rax,[rbp+0x1A0]
  0x56cd320  mov [rsp+0x38],rax
  0x56cd325  lea rax,[rbp+0x188]
  0x56cd32c  mov [rsp+0x30],rax
  0x56cd331  lea rax,[rbp+0x1E8]
  0x56cd338  mov [rsp+0x28],rax
  0x56cd33d  lea rax,[rbp+0x1B8]
  0x56cd344  mov [rsp+0x20],rax
  0x56cd349  lea rdx,[rbp+0x20F]
  0x56cd350  lea r8,[rbp+0x118]
  0x56cd357  lea r9,[rbp-0x30]
  0x56cd35b  call 0x56CDB70
  0x56cd360  nop
  0x56cd361  jmp 0x56CD5F0
  0x56cd366  test cl,cl
  0x56cd368  je 0x56CD523
  0x56cd36e  mov qword ptr [rbp+0x1F0],0
  0x56cd379  mov qword ptr [rbp+0x1F8],0xE
  0x56cd384  mov qword ptr [rbp+0x200],0xF
  0x56cd38f  mov rcx,0x65636146656D6147
  0x56cd399  mov [rbp+0x1E8],rcx
  0x56cd3a0  mov rdx,0x7265646E65526563
  0x56cd3aa  mov [rbp+0x1EE],rdx
  0x56cd3b1  mov qword ptr [rbp+0x1C8],0
  0x56cd3bc  mov qword ptr [rbp+0x1D8],0xF
  0x56cd3c7  mov qword ptr [rbp+0x1E0],0
  0x56cd3d2  mov qword ptr [rbp+0x1D0],0xE
  0x56cd3dd  mov [rbp+0x1C0],rcx
  0x56cd3e4  mov [rbp+0x1C6],rdx
  0x56cd3eb  mov rcx,0x3FBE291DF2199D14
  0x56cd3f5  mov [rbp+0x1B8],rcx
  0x56cd3fc  mov rcx,[rsi]
  0x56cd3ff  mov [rsp+0x38],rax
  0x56cd404  lea rax,[rbp+0x188]
  0x56cd40b  mov [rsp+0x30],rax
  0x56cd410  lea rax,[rbp+0x1E8]
  0x56cd417  mov [rsp+0x28],rax
  0x56cd41c  lea rax,[rbp+0x1B8]
  0x56cd423  mov [rsp+0x20],rax
  0x56cd428  lea rdx,[rbp+0x20F]
  0x56cd42f  lea r8,[rbp+0x118]
  0x56cd436  lea r9,[rbp-0x30]
  0x56cd43a  call 0x56CEC80
  0x56cd43f  nop
  0x56cd440  jmp 0x56CD5F0
  0x56cd445  mov qword ptr [rbp+0x1F0],0
  0x56cd450  mov qword ptr [rbp+0x1F8],0xE
  0x56cd45b  mov qword ptr [rbp+0x200],0xF
  0x56cd466  mov rax,0x65636146656D6147
  0x56cd470  mov [rbp+0x1E8],rax
  0x56cd477  mov rcx,0x7265646E65526563
  0x56cd481  mov [rbp+0x1EE],rcx
  0x56cd488  mov qword ptr [rbp+0x1C8],0
  0x56cd493  mov qword ptr [rbp+0x1D8],0xF
  0x56cd49e  mov qword ptr [rbp+0x1E0],0
  0x56cd4a9  mov qword ptr [rbp+0x1D0],0xE
  0x56cd4b4  mov [rbp+0x1C0],rax
  0x56cd4bb  mov [rbp+0x1C6],rcx
  0x56cd4c2  mov rax,0x3FBE291DF2199D14
  0x56cd4cc  mov [rbp+0x1B8],rax
  0x56cd4d3  mov rcx,[rsi]
  0x56cd4d6  lea rax,[rbp+0x1A0]
  0x56cd4dd  mov [rsp+0x38],rax
  0x56cd4e2  lea rax,[rbp+0x188]
  0x56cd4e9  mov [rsp+0x30],rax
  0x56cd4ee  lea rax,[rbp+0x1E8]
  0x56cd4f5  mov [rsp+0x28],rax
  0x56cd4fa  lea rax,[rbp+0x1B8]
  0x56cd501  mov [rsp+0x20],rax
  0x56cd506  lea rdx,[rbp+0x20F]
  0x56cd50d  lea r8,[rbp+0x118]
  0x56cd514  lea r9,[rbp-0x30]
  0x56cd518  call 0x56CE420
  0x56cd51d  nop
  0x56cd51e  jmp 0x56CD5F0
  0x56cd523  mov qword ptr [rbp+0x1F0],0
  0x56cd52e  mov qword ptr [rbp+0x1F8],0xE
  0x56cd539  mov qword ptr [rbp+0x200],0xF
  0x56cd544  mov rax,0x65636146656D6147
  0x56cd54e  mov [rbp+0x1E8],rax
  0x56cd555  mov rcx,0x7265646E65526563
  0x56cd55f  mov [rbp+0x1EE],rcx
  0x56cd566  mov qword ptr [rbp+0x1C8],0
  0x56cd571  mov qword ptr [rbp+0x1D8],0xF
  0x56cd57c  mov qword ptr [rbp+0x1E0],0
  0x56cd587  mov qword ptr [rbp+0x1D0],0xE
  0x56cd592  mov [rbp+0x1C0],rax
  0x56cd599  mov [rbp+0x1C6],rcx
  0x56cd5a0  mov rax,0x3FBE291DF2199D14
  0x56cd5aa  mov [rbp+0x1B8],rax
  0x56cd5b1  mov rcx,[rsi]
  0x56cd5b4  lea rax,[rbp+0x188]
  0x56cd5bb  mov [rsp+0x30],rax
  0x56cd5c0  lea rax,[rbp+0x1E8]
  0x56cd5c7  mov [rsp+0x28],rax
  0x56cd5cc  lea rax,[rbp+0x1B8]
  0x56cd5d3  mov [rsp+0x20],rax
  0x56cd5d8  lea rdx,[rbp+0x20F]
  0x56cd5df  lea r8,[rbp+0x118]
  0x56cd5e6  lea r9,[rbp-0x30]
  0x56cd5ea  call 0x56CF500
  0x56cd5ef  nop
  0x56cd5f0  mov rax,[rbp+0x1D8]
  0x56cd5f7  cmp rax,0x10
  0x56cd5fb  jb short 0x56CD635
  0x56cd5fd  mov rcx,[rbp+0x1C0]
  0x56cd604  lea rdx,[rax+1]
  0x56cd608  cmp rdx,0x1000
  0x56cd60f  jb short 0x56CD630
  0x56cd611  mov r8,[rcx-8]
  0x56cd615  add rcx,0xFFFFFFFFFFFFFFF8
  0x56cd619  sub rcx,r8
  0x56cd61c  cmp rcx,0x20
  0x56cd620  jae 0x56CD7B6
  0x56cd626  add rax,0x28
  0x56cd62a  mov rdx,rax
  0x56cd62d  mov rcx,r8
  0x56cd630  call 0xE935700
  0x56cd635  mov rax,[rbp+0x200]
  0x56cd63c  cmp rax,0x10
  0x56cd640  jb short 0x56CD67A
  0x56cd642  mov rcx,[rbp+0x1E8]
  0x56cd649  lea rdx,[rax+1]
  0x56cd64d  cmp rdx,0x1000
  0x56cd654  jb short 0x56CD675
  0x56cd656  mov r8,[rcx-8]
  0x56cd65a  add rcx,0xFFFFFFFFFFFFFFF8
  0x56cd65e  sub rcx,r8
  0x56cd661  cmp rcx,0x20
  0x56cd665  jae 0x56CD7B6
  0x56cd66b  add rax,0x28
  0x56cd66f  mov rdx,rax
  0x56cd672  mov rcx,r8
  0x56cd675  call 0xE935700
  0x56cd67a  mov rcx,[0x129CA548]
  0x56cd681  mov rdx,[rbp+0x190]
  0x56cd688  mov rax,[rsi+0x10]
  0x56cd68c  mov [rax],rcx
  0x56cd68f  mov word ptr [rax+8],0
  0x56cd695  mov dword ptr [rax+0xC],0
  0x56cd69c  mov byte ptr [rax+0x10],0
  0x56cd6a0  mov [rax+0x18],rdx
  0x56cd6a4  mov byte ptr [rax+0x22],0
  0x56cd6a8  cmp byte ptr [rax+0x28],0
  0x56cd6ac  jne short 0x56CD6B2
  0x56cd6ae  mov byte ptr [rax+0x28],1
  0x56cd6b2  cmp qword ptr [rbp+0x160],0
  0x56cd6ba  je short 0x56CD6D1
  0x56cd6bc  xorps xmm0,xmm0
  0x56cd6bf  lea rax,[rbp+0x160]
  0x56cd6c6  movups [rax],xmm0
  0x56cd6c9  mov qword ptr [rax+0x10],0
  0x56cd6d1  lea rcx,[rbp+0x118]
  0x56cd6d8  call 0x655CEA0
  0x56cd6dd  nop
  0x56cd6de  add rsp,0x298
  0x56cd6e5  pop rbx
  0x56cd6e6  pop rdi
  0x56cd6e7  pop rsi
  0x56cd6e8  pop r12
  0x56cd6ea  pop r13
  0x56cd6ec  pop r14
  0x56cd6ee  pop r15
  0x56cd6f0  pop rbp
  0x56cd6f1  ret
  0x56cd6f2  xorps xmm0,xmm0
  0x56cd6f5  movups [rbp-0x28],xmm0
  0x56cd6f9  lea rax,[0xF08E738]
  0x56cd700  mov [rbp-0x30],rax
  0x56cd704  lea rdx,[0xFB3B080]
  0x56cd70b  lea rcx,[rbp-0x30]
  0x56cd70f  call 0xEEC6D80
  0x56cd714  lea rcx,[0x129CA560]
  0x56cd71b  call 0xE938CB0
  0x56cd720  cmp dword ptr [0x129CA560],0xFFFFFFFF
  0x56cd727  jne 0x56CCDDC
  0x56cd72d  lea rdx,[0xF7E41CA]
  0x56cd734  lea r15,[rbp-0x30]
  0x56cd738  mov rcx,r15
  0x56cd73b  call 0x79580
  0x56cd740  nop
  0x56cd741  mov r8,[rbp-0x20]
  0x56cd745  cmp qword ptr [rbp-0x18],0x10
  0x56cd74a  jb short 0x56CD750
  0x56cd74c  mov r15,[rbp-0x30]
  0x56cd750  test r8,r8
  0x56cd753  je short 0x56CD7CF
  0x56cd755  mov eax,r8d
  0x56cd758  and eax,7
  0x56cd75b  mov rcx,0x100000001B3
  0x56cd765  cmp r8,8
  0x56cd769  jae short 0x56CD7DE
  0x56cd76b  mov rdx,0xCBF29CE484222325
  0x56cd775  jmp 0x56CD85A
  0x56cd77a  lea rcx,[0x129C13C0]
  0x56cd781  call 0xE938CB0
  0x56cd786  cmp dword ptr [0x129C13C0],0xFFFFFFFF
  0x56cd78d  jne 0x56CCE31
  0x56cd793  lea rcx,[0x4E05030]
  0x56cd79a  call 0xE935740
  0x56cd79f  lea rcx,[0x129C13C0]
  0x56cd7a6  call 0xE938D70
  0x56cd7ab  jmp 0x56CCE31
  0x56cd7b0  call 0x75B60
  0x56cd7b5  nop
  0x56cd7b6  mov qword ptr [rsp+0x20],0
  0x56cd7bf  xor ecx,ecx
  0x56cd7c1  xor edx,edx
  0x56cd7c3  xor r8d,r8d
  0x56cd7c6  xor r9d,r9d
  0x56cd7c9  call qword ptr [0xF9A8C78]
  0x56cd7cf  mov rdx,0xCBF29CE484222325
  0x56cd7d9  jmp 0x56CD871
  0x56cd7de  and r8,0xFFFFFFFFFFFFFFF8
  0x56cd7e2  mov rdx,0xCBF29CE484222325
  0x56cd7ec  movzx r9d,byte ptr [r15]
  0x56cd7f0  imul rdx,rcx
  0x56cd7f4  xor rdx,r9
  0x56cd7f7  movzx r9d,byte ptr [r15+1]
  0x56cd7fc  imul rdx,rcx
  0x56cd800  xor rdx,r9
  0x56cd803  movzx r9d,byte ptr [r15+2]
  0x56cd808  imul rdx,rcx
  0x56cd80c  xor rdx,r9
  0x56cd80f  movzx r9d,byte ptr [r15+3]
  0x56cd814  imul rdx,rcx
  0x56cd818  xor rdx,r9
  0x56cd81b  movzx r9d,byte ptr [r15+4]
  0x56cd820  imul rdx,rcx
  0x56cd824  xor rdx,r9
  0x56cd827  movzx r9d,byte ptr [r15+5]
  0x56cd82c  imul rdx,rcx
  0x56cd830  xor rdx,r9
  0x56cd833  movzx r9d,byte ptr [r15+6]
  0x56cd838  imul rdx,rcx
  0x56cd83c  xor rdx,r9
  0x56cd83f  movzx r9d,byte ptr [r15+7]
  0x56cd844  imul rdx,rcx
  0x56cd848  xor rdx,r9
  0x56cd84b  add r15,8
  0x56cd84f  add r8,0xFFFFFFFFFFFFFFF8
  0x56cd853  jne short 0x56CD7EC
  0x56cd855  test rax,rax
  0x56cd858  je short 0x56CD871
  0x56cd85a  xor r8d,r8d
  0x56cd85d  movzx r9d,byte ptr [r15+r8]
  0x56cd862  imul rdx,rcx
  0x56cd866  xor rdx,r9
  0x56cd869  inc r8
  0x56cd86c  cmp rax,r8
  0x56cd86f  jne short 0x56CD85D
  0x56cd871  mov [0x129CA558],rdx
  0x56cd878  lea rcx,[rbp-0x30]
  0x56cd87c  call 0x73150
  0x56cd881  lea rcx,[0x129CA560]
  0x56cd888  call 0xE938D70
  0x56cd88d  jmp 0x56CCDDC

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-2c | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-1c | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x-4 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x3 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x5 | ? | ? | meaning unknown | [open] |
| +0x6 | ? | ? | meaning unknown | [open] |
| +0x7 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x12 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x22 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x4c | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x52 | ? | ? | meaning unknown | [open] |
| +0x54 | ? | ? | meaning unknown | [open] |
| +0x56 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x7c | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x8c | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xbc | ? | ? | meaning unknown | [open] |
| +0xcc | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0xe4 | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x118 | ? | ? | meaning unknown | [open] |
| +0x120 | ? | ? | meaning unknown | [open] |
| +0x128 | ? | ? | meaning unknown | [open] |
| +0x130 | ? | ? | meaning unknown | [open] |
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |
| +0x158 | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x168 | ? | ? | meaning unknown | [open] |
| +0x170 | ? | ? | meaning unknown | [open] |
| +0x178 | ? | ? | meaning unknown | [open] |
| +0x180 | ? | ? | meaning unknown | [open] |
| +0x188 | ? | ? | meaning unknown | [open] |
| +0x190 | ? | ? | meaning unknown | [open] |
| +0x19a | ? | ? | meaning unknown | [open] |
| +0x1a0 | ? | ? | meaning unknown | [open] |
| +0x1aa | ? | ? | meaning unknown | [open] |
| +0x1b0 | ? | ? | meaning unknown | [open] |
| +0x1b8 | ? | ? | meaning unknown | [open] |
| +0x1c0 | ? | ? | meaning unknown | [open] |
| +0x1c6 | ? | ? | meaning unknown | [open] |
| +0x1c8 | ? | ? | meaning unknown | [open] |
| +0x1d0 | ? | ? | meaning unknown | [open] |
| +0x1d8 | ? | ? | meaning unknown | [open] |
| +0x1e0 | ? | ? | meaning unknown | [open] |
| +0x1e8 | ? | ? | meaning unknown | [open] |
| +0x1ee | ? | ? | meaning unknown | [open] |
| +0x1f0 | ? | ? | meaning unknown | [open] |
| +0x1f8 | ? | ? | meaning unknown | [open] |
| +0x200 | ? | ? | meaning unknown | [open] |
| +0x20f | ? | ? | meaning unknown | [open] |
| +0x210 | ? | ? | meaning unknown | [open] |
| +0x708 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x56ccd49 (sub_56cfd40) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56CFD40` [[V]]
- 0x56ccd68 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56ccd7f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56ccd97 (sub_56ba620) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56BA620` [[V]]
- 0x56cce86 (sub_56cfd40) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56CFD40` [[V]]
- 0x56ccea5 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56ccebc (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56cced4 (sub_56ba620) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56BA620` [[V]]
- 0x56cd193 (sub_a78940) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA78940` [[V]]
- 0x56cd1c6 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56cd1dd (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56cd20f (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0x56cd35b (sub_56cdb70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56CDB70` [[V]]
- 0x56cd43a (sub_56cec80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56CEC80` [[V]]
- 0x56cd518 (sub_56ce420) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56CE420` [[V]]
- 0x56cd5ea (sub_56cf500) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56CF500` [[V]]
- 0x56cd630 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0x56cd675 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0x56cd6d8 (sub_655cea0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x655CEA0` [[V]]
- 0x56cd70f (sub_eec6d80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6D80` [[V]]
- 0x56cd71b (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0x56cd73b (sub_79580) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x79580` [[V]]
- 0x56cd781 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0x56cd79a (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0x56cd7a6 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0x56cd7b0 (sub_75b60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75B60` [[V]]
- 0x56cd7c9 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]
- 0x56cd87c (sub_73150) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x73150` [[V]]
- 0x56cd888 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_56cccc0(sub_56cccc0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x56cccc0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x56ccd49  call 0x56CFD40
0x56ccd68  call qword ptr [0xF99FFA0]
0x56ccd7f  call qword ptr [0xF99FFA0]
0x56ccd97  call 0x56BA620
0x56cce86  call 0x56CFD40
0x56ccea5  call qword ptr [0xF99FFA0]
0x56ccebc  call qword ptr [0xF99FFA0]
0x56cced4  call 0x56BA620
0x56cd193  call 0xA78940
0x56cd1c6  call qword ptr [0xF99FFA0]
0x56cd1dd  call qword ptr [0xF99FFA0]
0x56cd20f  call 0xEEC6DE0
0x56cd35b  call 0x56CDB70
0x56cd43a  call 0x56CEC80
0x56cd518  call 0x56CE420
0x56cd5ea  call 0x56CF500
0x56cd630  call 0xE935700
0x56cd675  call 0xE935700
0x56cd6d8  call 0x655CEA0
0x56cd70f  call 0xEEC6D80
0x56cd71b  call 0xE938CB0
0x56cd73b  call 0x79580
0x56cd781  call 0xE938CB0
0x56cd79a  call 0xE935740
0x56cd7a6  call 0xE938D70
0x56cd7b0  call 0x75B60
0x56cd7c9  call qword ptr [0xF9A8C78]
0x56cd87c  call 0x73150
0x56cd888  call 0xE938D70

## Reversed source (complete)
This function is lifted in src/client/features/render/native/helpers/sub_56cccc0.cpp. Its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_56cccc0.h.
