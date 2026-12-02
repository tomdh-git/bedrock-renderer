# sub_e80dec0 0xe80dec0 size 0xdad

## Identity
- RVA: 0xe80dec0, size 0xdad bytes ([0xe80dec0, 0xe80ec6d)), depth 0, milestone 2, region helpers.
- Root: RendererContextD3D12 base slot 59. Callees in lift set: 0x8e56b0,0xbc5f110,0xe80da50,0xe80dd60,0xe80ecb0,0xe80ee80,0xe80ef60,0xe80f290,0xe81ac80,0xe81da20,0xe837a10,0xe83aaa0,0xe83abb0,0xe92a5f0,0xe92a800. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_e80dec0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_e80dec0(sub_e80dec0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xe80dec0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xe80dec0, 0xe80ec6d))

0xe80dec0..0xe80ec6d: whole function (scaffold placeholder; split into phases during the lift).
  0xe80dec0  push rbp
  0xe80dec1  push r15
  0xe80dec3  push r14
  0xe80dec5  push r13
  0xe80dec7  push r12
  0xe80dec9  push rsi
  0xe80deca  push rdi
  0xe80decb  push rbx
  0xe80decc  sub rsp,0x48
  0xe80ded0  lea rbp,[rsp+0x40]
  0xe80ded5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xe80dedd  cmp qword ptr [rcx+0x400],0
  0xe80dee5  je 0xE80EAF9
  0xe80deeb  mov rsi,rcx
  0xe80deee  lea rdi,[rcx+0xCC9268]
  0xe80def5  mov rcx,rdi
  0xe80def8  mov edx,0xFFFFFFFF
  0xe80defd  call 0xE80ECB0
  0xe80df02  mov rcx,rsi
  0xe80df05  mov dl,1
  0xe80df07  call 0xE80EE80
  0xe80df0c  xorps xmm0,xmm0
  0xe80df0f  movaps [rbp-0x10],xmm0
  0xe80df13  mov rcx,[rsi+0x7C30]
  0xe80df1a  mov rax,[rcx]
  0xe80df1d  mov rax,[rax+0x48]
  0xe80df21  lea r8,[rbp-0x10]
  0xe80df25  xor edx,edx
  0xe80df27  call qword ptr [0xF99FFA0]
  0xe80df2d  mov rax,[0x12BB4910]
  0xe80df34  mov rcx,[rax+0x19F20]
  0xe80df3b  test rcx,rcx
  0xe80df3e  setne dl
  0xe80df41  and dl,[rax+0x55]
  0xe80df44  cmp dl,1
  0xe80df47  jne short 0xE80DF55
  0xe80df49  mov rdx,[rsi+0x7C30]
  0xe80df50  call 0xE92A800
  0xe80df55  mov rcx,[rsi+0x7C38]
  0xe80df5c  test rcx,rcx
  0xe80df5f  je short 0xE80DF79
  0xe80df61  mov rax,[rcx]
  0xe80df64  mov rax,[rax+0x10]
  0xe80df68  call qword ptr [0xF99FFA0]
  0xe80df6e  mov qword ptr [rsi+0x7C38],0
  0xe80df79  mov rcx,[rsi+0x7C30]
  0xe80df80  test rcx,rcx
  0xe80df83  je short 0xE80DF9D
  0xe80df85  mov rax,[rcx]
  0xe80df88  mov rax,[rax+0x10]
  0xe80df8c  call qword ptr [0xF99FFA0]
  0xe80df92  mov qword ptr [rsi+0x7C30],0
  0xe80df9d  xorps xmm0,xmm0
  0xe80dfa0  movaps [rbp-0x10],xmm0
  0xe80dfa4  mov rcx,[rsi+0x7CB0]
  0xe80dfab  test rcx,rcx
  0xe80dfae  je short 0xE80DFEB
  0xe80dfb0  mov rax,[rcx]
  0xe80dfb3  mov rax,[rax+0x48]
  0xe80dfb7  lea r8,[rbp-0x10]
  0xe80dfbb  xor edx,edx
  0xe80dfbd  call qword ptr [0xF99FFA0]
  0xe80dfc3  mov rax,[0x12BB4910]
  0xe80dfca  mov rcx,[rax+0x19F20]
  0xe80dfd1  test rcx,rcx
  0xe80dfd4  setne dl
  0xe80dfd7  and dl,[rax+0x55]
  0xe80dfda  cmp dl,1
  0xe80dfdd  jne short 0xE80DFEB
  0xe80dfdf  mov rdx,[rsi+0x7CB0]
  0xe80dfe6  call 0xE92A800
  0xe80dfeb  mov rcx,[rsi+0x7CB8]
  0xe80dff2  test rcx,rcx
  0xe80dff5  je short 0xE80E00F
  0xe80dff7  mov rax,[rcx]
  0xe80dffa  mov rax,[rax+0x10]
  0xe80dffe  call qword ptr [0xF99FFA0]
  0xe80e004  mov qword ptr [rsi+0x7CB8],0
  0xe80e00f  mov rcx,[rsi+0x7CB0]
  0xe80e016  test rcx,rcx
  0xe80e019  je short 0xE80E033
  0xe80e01b  mov rax,[rcx]
  0xe80e01e  mov rax,[rax+0x10]
  0xe80e022  call qword ptr [0xF99FFA0]
  0xe80e028  mov qword ptr [rsi+0x7CB0],0
  0xe80e033  cmp qword ptr [rsi+0x19F58],0
  0xe80e03b  jne short 0xE80E04C
  0xe80e03d  mov rcx,rdi
  0xe80e040  call 0xE81AC80
  0xe80e045  mov [rsi+0x19F58],rax
  0xe80e04c  xor edi,edi
  0xe80e04e  jmp short 0xE80E08D
  0xe80e050  mov qword ptr [rsi+rdi+0xC976B8],0
  0xe80e05c  mov byte ptr [rsi+rdi+0xC976CB],0
  0xe80e064  mov byte ptr [rsi+rdi+0xC976FC],0
  0xe80e06c  mov word ptr [rsi+rdi+0xC976A8],0xFFFF
  0xe80e076  mov word ptr [rsi+rdi+0xC976C8],0xFFFF
  0xe80e080  add rdi,0x68
  0xe80e084  cmp rdi,0x3400
  0xe80e08b  je short 0xE80E0B5
  0xe80e08d  mov rcx,[rsi+rdi+0xC976B0]
  0xe80e095  test rcx,rcx
  0xe80e098  je short 0xE80E050
  0xe80e09a  mov rax,[rcx]
  0xe80e09d  mov rax,[rax+0x10]
  0xe80e0a1  call qword ptr [0xF99FFA0]
  0xe80e0a7  mov qword ptr [rsi+rdi+0xC976B0],0
  0xe80e0b3  jmp short 0xE80E050
  0xe80e0b5  lea rdi,[rsi+0x93A178]
  0xe80e0bc  xor ebx,ebx
  0xe80e0be  xchg ax,ax
  0xe80e0c0  lea rcx,[rdi+rbx]
  0xe80e0c4  call 0xE80EF60
  0xe80e0c9  add rbx,0x78
  0xe80e0cd  cmp rbx,0x78000
  0xe80e0d4  jne short 0xE80E0C0
  0xe80e0d6  lea rdi,[rsi+0x9B2178]
  0xe80e0dd  xor ebx,ebx
  0xe80e0df  nop
  0xe80e0e0  lea rcx,[rdi+rbx]
  0xe80e0e4  call 0xE80EF60
  0xe80e0e9  sub rbx,0xFFFFFFFFFFFFFF80
  0xe80e0ed  cmp rbx,0x80000
  0xe80e0f4  jne short 0xE80E0E0
  0xe80e0f6  lea rdi,[rsi+0xA32178]
  0xe80e0fd  xor ebx,ebx
  0xe80e0ff  nop
  0xe80e100  lea rcx,[rdi+rbx]
  0xe80e104  call 0xE80EF60
  0xe80e109  add rbx,0x78
  0xe80e10d  cmp rbx,0x78000
  0xe80e114  jne short 0xE80E100
  0xe80e116  xor ebx,ebx
  0xe80e118  jmp short 0xE80E14B
  0xe80e11a  nop [rax+rax]
  0xe80e120  mov qword ptr [rsi+rbx+0xAAA178],0
  0xe80e12c  mov dword ptr [rsi+rbx+0xAAA220],0
  0xe80e137  add rbx,0xB8
  0xe80e13e  cmp rbx,0xB8000
  0xe80e145  je 0xE80E203
  0xe80e14b  mov rdx,[rsi+rbx+0xAAA180]
  0xe80e153  test rdx,rdx
  0xe80e156  je short 0xE80E194
  0xe80e158  mov rcx,[0x12ADF800]
  0xe80e15f  test rcx,rcx
  0xe80e162  je short 0xE80E188
  0xe80e164  mov rax,[rcx]
  0xe80e167  mov rax,[rax+8]
  0xe80e16b  mov dword ptr [rsp+0x28],0
  0xe80e173  mov qword ptr [rsp+0x20],0
  0xe80e17c  xor r8d,r8d
  0xe80e17f  xor r9d,r9d
  0xe80e182  call qword ptr [0xF99FFA0]
  0xe80e188  mov qword ptr [rsi+rbx+0xAAA180],0
  0xe80e194  mov byte ptr [rsi+rbx+0xAAA228],0
  0xe80e19c  mov rdi,[rsi+rbx+0xAAA178]
  0xe80e1a4  test rdi,rdi
  0xe80e1a7  je short 0xE80E137
  0xe80e1a9  mov rcx,[rdi]
  0xe80e1ac  lea rax,[rdi+0x10]
  0xe80e1b0  cmp rcx,rax
  0xe80e1b3  je short 0xE80E1C7
  0xe80e1b5  mov rax,[rax]
  0xe80e1b8  test rax,rax
  0xe80e1bb  je short 0xE80E1C7
  0xe80e1bd  mov rdx,[rdi+0x18]
  0xe80e1c1  call qword ptr [0xF99FFA0]
  0xe80e1c7  mov rcx,[0x12ADF800]
  0xe80e1ce  test rcx,rcx
  0xe80e1d1  je 0xE80E120
  0xe80e1d7  mov rax,[rcx]
  0xe80e1da  mov rax,[rax+8]
  0xe80e1de  mov dword ptr [rsp+0x28],0
  0xe80e1e6  mov qword ptr [rsp+0x20],0
  0xe80e1ef  mov rdx,rdi
  0xe80e1f2  xor r8d,r8d
  0xe80e1f5  xor r9d,r9d
  0xe80e1f8  call qword ptr [0xF99FFA0]
  0xe80e1fe  jmp 0xE80E120
  0xe80e203  cmp qword ptr [rsi+0xC96180],0xB8
  0xe80e20e  jae 0xE80EB0A
  0xe80e214  mov r15,[rsi+0x238]
  0xe80e21b  mov rbx,[rsi+0x240]
  0xe80e222  mov r14,[rsi+0x248]
  0xe80e229  cmp rbx,r14
  0xe80e22c  je short 0xE80E245
  0xe80e22e  xchg ax,ax
  0xe80e230  cmp [rbx+0x80],r15
  0xe80e237  je short 0xE80E245
  0xe80e239  add rbx,0x88
  0xe80e240  cmp rbx,r14
  0xe80e243  jne short 0xE80E230
  0xe80e245  cmp rbx,r14
  0xe80e248  je short 0xE80E293
  0xe80e24a  lea rdi,[rbx+0x88]
  0xe80e251  jmp short 0xE80E267
  0xe80e253  nop [rax+rax]
  0xe80e260  add rdi,0x88
  0xe80e267  cmp rdi,r14
  0xe80e26a  je short 0xE80E293
  0xe80e26c  mov rax,[rdi+0x80]
  0xe80e273  cmp rax,r15
  0xe80e276  je short 0xE80E260
  0xe80e278  mov [rbx+0x80],rax
  0xe80e27f  mov rcx,rbx
  0xe80e282  mov rdx,rdi
  0xe80e285  call 0xE83AAA0
  0xe80e28a  add rbx,0x88
  0xe80e291  jmp short 0xE80E260
  0xe80e293  cmp rbx,r14
  0xe80e296  je 0xE80E358
  0xe80e29c  mov rdi,[rsi+0x248]
  0xe80e2a3  cmp rdi,r14
  0xe80e2a6  je short 0xE80E2E3
  0xe80e2a8  nop [rax+rax]
  0xe80e2b0  mov rax,[r14+0x80]
  0xe80e2b7  mov [rbx+0x80],rax
  0xe80e2be  mov rcx,rbx
  0xe80e2c1  mov rdx,r14
  0xe80e2c4  call 0xE83AAA0
  0xe80e2c9  add rbx,0x88
  0xe80e2d0  add r14,0x88
  0xe80e2d7  cmp r14,rdi
  0xe80e2da  jne short 0xE80E2B0
  0xe80e2dc  mov r14,[rsi+0x248]
  0xe80e2e3  cmp rbx,r14
  0xe80e2e6  je short 0xE80E351
  0xe80e2e8  lea rdi,[rbx+0x40]
  0xe80e2ec  jmp short 0xE80E303
  0xe80e2ee  xchg ax,ax
  0xe80e2f0  lea rax,[rdi+0x88]
  0xe80e2f7  add rdi,0x48
  0xe80e2fb  cmp rdi,r14
  0xe80e2fe  mov rdi,rax
  0xe80e301  je short 0xE80E351
  0xe80e303  mov rcx,[rdi+0x38]
  0xe80e307  test rcx,rcx
  0xe80e30a  je short 0xE80E327
  0xe80e30c  cmp rdi,rcx
  0xe80e30f  setne dl
  0xe80e312  mov rax,[rcx]
  0xe80e315  mov rax,[rax+0x20]
  0xe80e319  call qword ptr [0xF99FFA0]
  0xe80e31f  mov qword ptr [rdi+0x38],0
  0xe80e327  mov rcx,[rdi-8]
  0xe80e32b  test rcx,rcx
  0xe80e32e  je short 0xE80E2F0
  0xe80e330  lea rax,[rdi-0x40]
  0xe80e334  cmp rax,rcx
  0xe80e337  setne dl
  0xe80e33a  mov rax,[rcx]
  0xe80e33d  mov rax,[rax+0x20]
  0xe80e341  call qword ptr [0xF99FFA0]
  0xe80e347  mov qword ptr [rdi-8],0
  0xe80e34f  jmp short 0xE80E2F0
  0xe80e351  mov [rsi+0x248],rbx
  0xe80e358  mov rdi,[rsi+0x238]
  0xe80e35f  mov qword ptr [rsi+0x238],0
  0xe80e36a  test rdi,rdi
  0xe80e36d  je short 0xE80E3A1
  0xe80e36f  lea rcx,[rdi+8]
  0xe80e373  call 0xE837A10
  0xe80e378  nop
  0xe80e379  mov rax,[rdi+0x30]
  0xe80e37d  mov rcx,[rax+8]
  0xe80e381  call 0x8E56B0
  0xe80e386  mov rcx,[rdi+0x30]
  0xe80e38a  mov edx,0x38
  0xe80e38f  call 0xE935700
  0xe80e394  mov edx,0x70
  0xe80e399  mov rcx,rdi
  0xe80e39c  call 0xE935700
  0xe80e3a1  mov rbx,[rsi+0x19F60]
  0xe80e3a8  mov r14,[rsi+0x19F68]
  0xe80e3af  cmp rbx,r14
  0xe80e3b2  jne short 0xE80E3C9
  0xe80e3b4  jmp short 0xE80E3F6
  0xe80e3b6  nop [rax+rax]
  0xe80e3c0  add rbx,8
  0xe80e3c4  cmp rbx,r14
  0xe80e3c7  je short 0xE80E3E8
  0xe80e3c9  mov rdi,[rbx]
  0xe80e3cc  test rdi,rdi
  0xe80e3cf  je short 0xE80E3C0
  0xe80e3d1  mov rcx,rdi
  0xe80e3d4  call 0xE81DA20
  0xe80e3d9  mov edx,0x2268
  0xe80e3de  mov rcx,rdi
  0xe80e3e1  call 0xE935700
  0xe80e3e6  jmp short 0xE80E3C0
  0xe80e3e8  mov rax,[rsi+0x19F60]
  0xe80e3ef  mov [rsi+0x19F68],rax
  0xe80e3f6  mov rax,[rsi+0x3DA0A8]
  0xe80e3fd  cmp [rsi+0x3DA0B0],rax
  0xe80e404  je short 0xE80E479
  0xe80e406  xor edi,edi
  0xe80e408  jmp short 0xE80E426
  0xe80e40a  nop [rax+rax]
  0xe80e410  inc rdi
  0xe80e413  mov rcx,[rsi+0x3DA0B0]
  0xe80e41a  sub rcx,rax
  0xe80e41d  sar rcx,3
  0xe80e421  cmp rdi,rcx
  0xe80e424  jae short 0xE80E479
  0xe80e426  mov rcx,[rsi+0x19F20]
  0xe80e42d  test rcx,rcx
  0xe80e430  setne dl
  0xe80e433  and dl,[rsi+0x55]
  0xe80e436  cmp dl,1
  0xe80e439  jne short 0xE80E44B
  0xe80e43b  mov rdx,[rax+rdi*8]
  0xe80e43f  call 0xE92A800
  0xe80e444  mov rax,[rsi+0x3DA0A8]
  0xe80e44b  mov rcx,[rax+rdi*8]
  0xe80e44f  test rcx,rcx
  0xe80e452  je short 0xE80E410
  0xe80e454  mov rax,[rcx]
  0xe80e457  mov rax,[rax+0x10]
  0xe80e45b  call qword ptr [0xF99FFA0]
  0xe80e461  mov rax,[rsi+0x3DA0A8]
  0xe80e468  mov qword ptr [rax+rdi*8],0
  0xe80e470  mov rax,[rsi+0x3DA0A8]
  0xe80e477  jmp short 0xE80E410
  0xe80e479  mov rax,[rsi+0x1A018]
  0xe80e480  cmp rax,[rsi+0x1A020]
  0xe80e487  je short 0xE80E490
  0xe80e489  mov [rsi+0x1A020],rax
  0xe80e490  lea rbx,[rsi+0x240]
  0xe80e497  mov edi,0x1A030
  0xe80e49c  nop [rax]
  0xe80e4a0  lea rcx,[rsi+rdi]
  0xe80e4a4  call 0xE80EF60
  0xe80e4a9  add rdi,0x78
  0xe80e4ad  cmp rdi,0x3DA030
  0xe80e4b4  jne short 0xE80E4A0
  0xe80e4b6  lea rcx,[rsi+0x3DA030]
  0xe80e4bd  call 0xE80EF60
  0xe80e4c2  lea rdi,[rsi+0x57A178]
  0xe80e4c9  xor r14d,r14d
  0xe80e4cc  nop [rax]
  0xe80e4d0  lea rcx,[rdi+r14]
  0xe80e4d4  call 0xE80EF60
  0xe80e4d9  add r14,0x78
  0xe80e4dd  cmp r14,0x3C0000
  0xe80e4e4  jne short 0xE80E4D0
  0xe80e4e6  lea rcx,[rsi+0x57A100]
  0xe80e4ed  call 0xE80EF60
  0xe80e4f2  mov r12,[rsi+0x3DA0F8]
  0xe80e4f9  mov r14,[rsi+0x240]
  0xe80e500  mov r15,[rsi+0x248]
  0xe80e507  cmp r14,r15
  0xe80e50a  je short 0xE80E525
  0xe80e50c  nop [rax]
  0xe80e510  cmp [r14+0x80],r12
  0xe80e517  je short 0xE80E525
  0xe80e519  add r14,0x88
  0xe80e520  cmp r14,r15
  0xe80e523  jne short 0xE80E510
  0xe80e525  cmp r14,r15
  0xe80e528  je short 0xE80E573
  0xe80e52a  lea rdi,[r14+0x88]
  0xe80e531  jmp short 0xE80E547
  0xe80e533  nop [rax+rax]
  0xe80e540  add rdi,0x88
  0xe80e547  cmp rdi,r15
  0xe80e54a  je short 0xE80E573
  0xe80e54c  mov rax,[rdi+0x80]
  0xe80e553  cmp rax,r12
  0xe80e556  je short 0xE80E540
  0xe80e558  mov [r14+0x80],rax
  0xe80e55f  mov rcx,r14
  0xe80e562  mov rdx,rdi
  0xe80e565  call 0xE83AAA0
  0xe80e56a  add r14,0x88
  0xe80e571  jmp short 0xE80E540
  0xe80e573  cmp r14,r15
  0xe80e576  je 0xE80E638
  0xe80e57c  mov rdi,[rsi+0x248]
  0xe80e583  cmp rdi,r15
  0xe80e586  je short 0xE80E5C3
  0xe80e588  nop [rax+rax]
  0xe80e590  mov rax,[r15+0x80]
  0xe80e597  mov [r14+0x80],rax
  0xe80e59e  mov rcx,r14
  0xe80e5a1  mov rdx,r15
  0xe80e5a4  call 0xE83AAA0
  0xe80e5a9  add r14,0x88
  0xe80e5b0  add r15,0x88
  0xe80e5b7  cmp r15,rdi
  0xe80e5ba  jne short 0xE80E590
  0xe80e5bc  mov r15,[rsi+0x248]
  0xe80e5c3  cmp r14,r15
  0xe80e5c6  je short 0xE80E631
  0xe80e5c8  lea rdi,[r14+0x40]
  0xe80e5cc  jmp short 0xE80E5E3
  0xe80e5ce  xchg ax,ax
  0xe80e5d0  lea rax,[rdi+0x88]
  0xe80e5d7  add rdi,0x48
  0xe80e5db  cmp rdi,r15
  0xe80e5de  mov rdi,rax
  0xe80e5e1  je short 0xE80E631
  0xe80e5e3  mov rcx,[rdi+0x38]
  0xe80e5e7  test rcx,rcx
  0xe80e5ea  je short 0xE80E607
  0xe80e5ec  cmp rdi,rcx
  0xe80e5ef  setne dl
  0xe80e5f2  mov rax,[rcx]
  0xe80e5f5  mov rax,[rax+0x20]
  0xe80e5f9  call qword ptr [0xF99FFA0]
  0xe80e5ff  mov qword ptr [rdi+0x38],0
  0xe80e607  mov rcx,[rdi-8]
  0xe80e60b  test rcx,rcx
  0xe80e60e  je short 0xE80E5D0
  0xe80e610  lea rax,[rdi-0x40]
  0xe80e614  cmp rax,rcx
  0xe80e617  setne dl
  0xe80e61a  mov rax,[rcx]
  0xe80e61d  mov rax,[rax+0x20]
  0xe80e621  call qword ptr [0xF99FFA0]
  0xe80e627  mov qword ptr [rdi-8],0
  0xe80e62f  jmp short 0xE80E5D0
  0xe80e631  mov [rsi+0x248],r14
  0xe80e638  mov rdi,[rsi+0x3DA0F8]
  0xe80e63f  mov qword ptr [rsi+0x3DA0F8],0
  0xe80e64a  test rdi,rdi
  0xe80e64d  je short 0xE80E681
  0xe80e64f  lea rcx,[rdi+8]
  0xe80e653  call 0xE837A10
  0xe80e658  nop
  0xe80e659  mov rax,[rdi+0x30]
  0xe80e65d  mov rcx,[rax+8]
  0xe80e661  call 0x8E56B0
  0xe80e666  mov rcx,[rdi+0x30]
  0xe80e66a  mov edx,0x38
  0xe80e66f  call 0xE935700
  0xe80e674  mov edx,0x70
  0xe80e679  mov rcx,rdi
  0xe80e67c  call 0xE935700
  0xe80e681  mov rax,[rsi+0x19F58]
  0xe80e688  mov rdi,[rax+0x2CBE0]
  0xe80e68f  mov r14,[rax+0x2CBE8]
  0xe80e696  jmp short 0xE80E6A4
  0xe80e698  nop [rax+rax]
  0xe80e6a0  add rdi,8
  0xe80e6a4  cmp rdi,r14
  0xe80e6a7  je short 0xE80E6C0
  0xe80e6a9  mov rcx,[rdi]
  0xe80e6ac  test rcx,rcx
  0xe80e6af  je short 0xE80E6A0
  0xe80e6b1  mov rax,[rcx]
  0xe80e6b4  mov rax,[rax+0x10]
  0xe80e6b8  call qword ptr [0xF99FFA0]
  0xe80e6be  jmp short 0xE80E6A0
  0xe80e6c0  lea rcx,[rsi+0xCC9268]
  0xe80e6c7  call 0xE80DA50
  0xe80e6cc  cmp byte ptr [rsi+0x55],1
  0xe80e6d0  jne 0xE80E7B6
  0xe80e6d6  mov rdx,[rsi+0x19F08]
  0xe80e6dd  test rdx,rdx
  0xe80e6e0  je short 0xE80E6F6
  0xe80e6e2  mov rcx,rbx
  0xe80e6e5  call 0xE80DD60
  0xe80e6ea  mov rcx,[rsi+0x19F08]
  0xe80e6f1  call 0xE92A5F0
  0xe80e6f6  mov rdx,[rsi+0x19F10]
  0xe80e6fd  test rdx,rdx
  0xe80e700  je short 0xE80E716
  0xe80e702  mov rcx,rbx
  0xe80e705  call 0xE80DD60
  0xe80e70a  mov rcx,[rsi+0x19F10]
  0xe80e711  call 0xE92A5F0
  0xe80e716  mov rdx,[rsi+0x19F18]
  0xe80e71d  test rdx,rdx
  0xe80e720  je short 0xE80E736
  0xe80e722  mov rcx,rbx
  0xe80e725  call 0xE80DD60
  0xe80e72a  mov rcx,[rsi+0x19F18]
  0xe80e731  call 0xE92A5F0
  0xe80e736  mov rdx,[rsi+0x19F20]
  0xe80e73d  test rdx,rdx
  0xe80e740  je short 0xE80E756
  0xe80e742  mov rcx,rbx
  0xe80e745  call 0xE80DD60
  0xe80e74a  mov rcx,[rsi+0x19F20]
  0xe80e751  call 0xE92A5F0
  0xe80e756  mov rdx,[rsi+0x19F28]
  0xe80e75d  test rdx,rdx
  0xe80e760  je short 0xE80E776
  0xe80e762  mov rcx,rbx
  0xe80e765  call 0xE80DD60
  0xe80e76a  mov rcx,[rsi+0x19F28]
  0xe80e771  call 0xE92A5F0
  0xe80e776  mov rdx,[rsi+0x19F30]
  0xe80e77d  test rdx,rdx
  0xe80e780  je short 0xE80E796
  0xe80e782  mov rcx,rbx
  0xe80e785  call 0xE80DD60
  0xe80e78a  mov rcx,[rsi+0x19F30]
  0xe80e791  call 0xE92A5F0
  0xe80e796  mov rdx,[rsi+0x19F38]
  0xe80e79d  test rdx,rdx
  0xe80e7a0  je short 0xE80E7B6
  0xe80e7a2  mov rcx,rbx
  0xe80e7a5  call 0xE80DD60
  0xe80e7aa  mov rcx,[rsi+0x19F38]
  0xe80e7b1  call 0xE92A5F0
  0xe80e7b6  mov rcx,[rsi+8]
  0xe80e7ba  test rcx,rcx
  0xe80e7bd  je short 0xE80E7D4
  0xe80e7bf  mov rax,[rcx]
  0xe80e7c2  mov rax,[rax+0x10]
  0xe80e7c6  call qword ptr [0xF99FFA0]
  0xe80e7cc  mov qword ptr [rsi+8],0
  0xe80e7d4  mov rcx,[rsi+0x10]
  0xe80e7d8  test rcx,rcx
  0xe80e7db  je short 0xE80E7F2
  0xe80e7dd  mov rax,[rcx]
  0xe80e7e0  mov rax,[rax+0x10]
  0xe80e7e4  call qword ptr [0xF99FFA0]
  0xe80e7ea  mov qword ptr [rsi+0x10],0
  0xe80e7f2  mov rcx,[rsi+0x19F40]
  0xe80e7f9  test rcx,rcx
  0xe80e7fc  je short 0xE80E816
  0xe80e7fe  mov rax,[rcx]
  0xe80e801  mov rax,[rax+0x10]
  0xe80e805  call qword ptr [0xF99FFA0]
  0xe80e80b  mov qword ptr [rsi+0x19F40],0
  0xe80e816  mov rcx,[rsi+0x19F48]
  0xe80e81d  test rcx,rcx
  0xe80e820  je short 0xE80E83A
  0xe80e822  mov rax,[rcx]
  0xe80e825  mov rax,[rax+0x10]
  0xe80e829  call qword ptr [0xF99FFA0]
  0xe80e82f  mov qword ptr [rsi+0x19F48],0
  0xe80e83a  mov rcx,[rsi+0x19F50]
  0xe80e841  test rcx,rcx
  0xe80e844  je short 0xE80E85E
  0xe80e846  mov rax,[rcx]
  0xe80e849  mov rax,[rax+0x10]
  0xe80e84d  call qword ptr [0xF99FFA0]
  0xe80e853  mov qword ptr [rsi+0x19F50],0
  0xe80e85e  mov rcx,[rsi+0x2D0]
  0xe80e865  lea rax,[rcx-1]
  0xe80e869  cmp rax,0xFFFFFFFFFFFFFFFD
  0xe80e86d  ja short 0xE80E880
  0xe80e86f  call qword ptr [0xF9A7AD0]
  0xe80e875  mov qword ptr [rsi+0x2D0],0
  0xe80e880  mov dword ptr [rsi+0x50],0
  0xe80e887  mov rcx,[rsi+0x2E0]
  0xe80e88e  test rcx,rcx
  0xe80e891  je short 0xE80E8AB
  0xe80e893  mov rax,[rcx]
  0xe80e896  mov rax,[rax+0x10]
  0xe80e89a  call qword ptr [0xF99FFA0]
  0xe80e8a0  mov qword ptr [rsi+0x2E0],0
  0xe80e8ab  mov rcx,[rsi+0x2D8]
  0xe80e8b2  test rcx,rcx
  0xe80e8b5  je short 0xE80E8CF
  0xe80e8b7  mov rax,[rcx]
  0xe80e8ba  mov rax,[rax+0x10]
  0xe80e8be  call qword ptr [0xF99FFA0]
  0xe80e8c4  mov qword ptr [rsi+0x2D8],0
  0xe80e8cf  mov rcx,[rsi+0x258]
  0xe80e8d6  test rcx,rcx
  0xe80e8d9  je short 0xE80E8F3
  0xe80e8db  mov rax,[rcx]
  0xe80e8de  mov rax,[rax+0x10]
  0xe80e8e2  call qword ptr [0xF99FFA0]
  0xe80e8e8  mov qword ptr [rsi+0x258],0
  0xe80e8f3  mov rcx,[rsi+0x260]
  0xe80e8fa  test rcx,rcx
  0xe80e8fd  je short 0xE80E910
  0xe80e8ff  call qword ptr [0xF9A7AD0]
  0xe80e905  mov qword ptr [rsi+0x260],0
  0xe80e910  mov rbx,[rsi+0x240]
  0xe80e917  mov rdi,[rsi+0x248]
  0xe80e91e  cmp rbx,rdi
  0xe80e921  je 0xE80E99F
  0xe80e927  add rbx,0x40
  0xe80e92b  jmp short 0xE80E943
  0xe80e92d  nop [rax]
  0xe80e930  lea rax,[rbx+0x88]
  0xe80e937  add rbx,0x48
  0xe80e93b  cmp rbx,rdi
  0xe80e93e  mov rbx,rax
  0xe80e941  je short 0xE80E991
  0xe80e943  mov rcx,[rbx+0x38]
  0xe80e947  test rcx,rcx
  0xe80e94a  je short 0xE80E967
  0xe80e94c  cmp rbx,rcx
  0xe80e94f  setne dl
  0xe80e952  mov rax,[rcx]
  0xe80e955  mov rax,[rax+0x20]
  0xe80e959  call qword ptr [0xF99FFA0]
  0xe80e95f  mov qword ptr [rbx+0x38],0
  0xe80e967  mov rcx,[rbx-8]
  0xe80e96b  test rcx,rcx
  0xe80e96e  je short 0xE80E930
  0xe80e970  lea rax,[rbx-0x40]
  0xe80e974  cmp rax,rcx
  0xe80e977  setne dl
  0xe80e97a  mov rax,[rcx]
  0xe80e97d  mov rax,[rax+0x20]
  0xe80e981  call qword ptr [0xF99FFA0]
  0xe80e987  mov qword ptr [rbx-8],0
  0xe80e98f  jmp short 0xE80E930
  0xe80e991  mov rax,[rsi+0x240]
  0xe80e998  mov [rsi+0x248],rax
  0xe80e99f  mov rcx,[rsi+0x210]
  0xe80e9a6  test rcx,rcx
  0xe80e9a9  je short 0xE80E9C3
  0xe80e9ab  mov rax,[rcx]
  0xe80e9ae  mov rax,[rax+0x10]
  0xe80e9b2  call qword ptr [0xF99FFA0]
  0xe80e9b8  mov qword ptr [rsi+0x210],0
  0xe80e9c3  mov rcx,[rsi+0x208]
  0xe80e9ca  test rcx,rcx
  0xe80e9cd  je short 0xE80E9E7
  0xe80e9cf  mov rax,[rcx]
  0xe80e9d2  mov rax,[rax+0x10]
  0xe80e9d6  call qword ptr [0xF99FFA0]
  0xe80e9dc  mov qword ptr [rsi+0x208],0
  0xe80e9e7  mov rcx,[rsi+0x200]
  0xe80e9ee  test rcx,rcx
  0xe80e9f1  je short 0xE80EA0B
  0xe80e9f3  mov rax,[rcx]
  0xe80e9f6  mov rax,[rax+0x10]
  0xe80e9fa  call qword ptr [0xF99FFA0]
  0xe80ea00  mov qword ptr [rsi+0x200],0
  0xe80ea0b  mov rcx,[rsi+0x60]
  0xe80ea0f  call 0xED35E70
  0xe80ea14  mov qword ptr [rsi+0x60],0
  0xe80ea1c  mov rcx,[rsi+0x58]
  0xe80ea20  call 0xED35E70
  0xe80ea25  mov qword ptr [rsi+0x58],0
  0xe80ea2d  cmp byte ptr [rsi+0x54],1
  0xe80ea31  jne short 0xE80EA81
  0xe80ea33  mov rcx,[rsi+0x400]
  0xe80ea3a  mov rax,[rcx]
  0xe80ea3d  mov rax,[rax]
  0xe80ea40  lea rdx,[0xF4ED560]
  0xe80ea47  lea r8,[rbp-0x10]
  0xe80ea4b  call qword ptr [0xF99FFA0]
  0xe80ea51  test eax,eax
  0xe80ea53  js short 0xE80EA81
  0xe80ea55  mov rcx,[rbp-0x10]
  0xe80ea59  mov rax,[rcx]
  0xe80ea5c  mov rax,[rax+0x28]
  0xe80ea60  mov edx,6
  0xe80ea65  call qword ptr [0xF99FFA0]
  0xe80ea6b  mov rcx,[rbp-0x10]
  0xe80ea6f  test rcx,rcx
  0xe80ea72  je short 0xE80EA81
  0xe80ea74  mov rax,[rcx]
  0xe80ea77  mov rax,[rax+0x10]
  0xe80ea7b  call qword ptr [0xF99FFA0]
  0xe80ea81  mov rcx,[rsi+0x408]
  0xe80ea88  test rcx,rcx
  0xe80ea8b  je short 0xE80EAA5
  0xe80ea8d  mov rax,[rcx]
  0xe80ea90  mov rax,[rax+0x10]
  0xe80ea94  call qword ptr [0xF99FFA0]
  0xe80ea9a  mov qword ptr [rsi+0x408],0
  0xe80eaa5  mov rcx,[rsi+0x400]
  0xe80eaac  test rcx,rcx
  0xe80eaaf  je short 0xE80EAC9
  0xe80eab1  mov rax,[rcx]
  0xe80eab4  mov rax,[rax+0x10]
  0xe80eab8  call qword ptr [0xF99FFA0]
  0xe80eabe  mov qword ptr [rsi+0x400],0
  0xe80eac9  mov rcx,[rsi+0x230]
  0xe80ead0  call 0xED35E70
  0xe80ead5  mov qword ptr [rsi+0x230],0
  0xe80eae0  mov rcx,[rsi+0x220]
  0xe80eae7  call 0xED35E70
  0xe80eaec  mov rcx,[rsi+0x218]
  0xe80eaf3  call 0xED35E70
  0xe80eaf8  nop
  0xe80eaf9  add rsp,0x48
  0xe80eafd  pop rbx
  0xe80eafe  pop rdi
  0xe80eaff  pop rsi
  0xe80eb00  pop r12
  0xe80eb02  pop r13
  0xe80eb04  pop r14
  0xe80eb06  pop r15
  0xe80eb08  pop rbp
  0xe80eb09  ret
  0xe80eb0a  xor r14d,r14d
  0xe80eb0d  mov r15,0xB21642C8590B217
  0xe80eb17  jmp short 0xE80EB59
  0xe80eb19  nop [rax]
  0xe80eb20  lea rax,[rsi+0xBDE178]
  0xe80eb27  add r12,rax
  0xe80eb2a  mov rcx,r12
  0xe80eb2d  call 0xE80F290
  0xe80eb32  mov rax,[rsi+0xC96180]
  0xe80eb39  shr rax,3
  0xe80eb3d  mov rcx,0x1642C8590B21642D
  0xe80eb47  mul rcx
  0xe80eb4a  inc r14d
  0xe80eb4d  shr rdx,1
  0xe80eb50  cmp rdx,r14
  0xe80eb53  jbe 0xE80E214
  0xe80eb59  mov eax,r14d
  0xe80eb5c  imul rax,0xB8
  0xe80eb63  add rax,0xFFFFFFFFFFE90000
  0xe80eb69  shr rax,0xF
  0xe80eb6d  mul r15
  0xe80eb70  mov r13,rdx
  0xe80eb73  imul r12,r14,0xB8
  0xe80eb7a  lea rbx,[r12-0x170000]
  0xe80eb82  mov rax,rbx
  0xe80eb85  shr rax,0xF
  0xe80eb89  mul r15
  0xe80eb8c  mov rdi,rdx
  0xe80eb8f  lea rcx,[rsi+0xBDE178]
  0xe80eb96  mov rdx,r14
  0xe80eb99  call 0xE83ABB0
  0xe80eb9e  cmp r14d,0x1000
  0xe80eba5  jb short 0xE80EBC0
  0xe80eba7  cmp byte ptr [rsi+0xC96190],0
  0xe80ebae  je short 0xE80EBC0
  0xe80ebb0  xor ecx,ecx
  0xe80ebb2  lea rdx,[0xF7F68E3]
  0xe80ebb9  call 0xBC5F110
  0xe80ebbe  jmp short 0xE80EBCD
  0xe80ebc0  cmp r14d,0xFFF
  0xe80ebc7  jbe 0xE80EB20
  0xe80ebcd  add r12,0xFFFFFFFFFFF48000
  0xe80ebd4  mov rax,[rsi+0xC96178]
  0xe80ebdb  mov rax,[rax]
  0xe80ebde  cmp r12,0xB8000
  0xe80ebe5  jb 0xE80EB27
  0xe80ebeb  not edi
  0xe80ebed  test dil,7
  0xe80ebf1  je short 0xE80EC13
  0xe80ebf3  inc r13b
  0xe80ebf6  movzx ecx,r13b
  0xe80ebfa  and ecx,7
  0xe80ebfd  nop [rax]
  0xe80ec00  add r12,0xFFFFFFFFFFF48000
  0xe80ec07  mov rax,[rax+0xB8000]
  0xe80ec0e  dec rcx
  0xe80ec11  jne short 0xE80EC00
  0xe80ec13  cmp rbx,0x508000
  0xe80ec1a  jb 0xE80EB27
  0xe80ec20  mov rax,[rax+0xB8000]
  0xe80ec27  mov rax,[rax+0xB8000]
  0xe80ec2e  mov rax,[rax+0xB8000]
  0xe80ec35  mov rax,[rax+0xB8000]
  0xe80ec3c  mov rax,[rax+0xB8000]
  0xe80ec43  mov rax,[rax+0xB8000]
  0xe80ec4a  mov rax,[rax+0xB8000]
  0xe80ec51  add r12,0xFFFFFFFFFFA40000
  0xe80ec58  mov rax,[rax+0xB8000]
  0xe80ec5f  cmp r12,0xB7FFF
  0xe80ec66  ja short 0xE80EC20
  0xe80ec68  jmp 0xE80EB27

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-170000 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x-1 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x54 | ? | ? | meaning unknown | [open] |
| +0x55 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x200 | ? | ? | meaning unknown | [open] |
| +0x208 | ? | ? | meaning unknown | [open] |
| +0x210 | ? | ? | meaning unknown | [open] |
| +0x218 | ? | ? | meaning unknown | [open] |
| +0x220 | ? | ? | meaning unknown | [open] |
| +0x230 | ? | ? | meaning unknown | [open] |
| +0x238 | ? | ? | meaning unknown | [open] |
| +0x240 | ? | ? | meaning unknown | [open] |
| +0x248 | ? | ? | meaning unknown | [open] |
| +0x258 | ? | ? | meaning unknown | [open] |
| +0x260 | ? | ? | meaning unknown | [open] |
| +0x2d0 | ? | ? | meaning unknown | [open] |
| +0x2d8 | ? | ? | meaning unknown | [open] |
| +0x2e0 | ? | ? | meaning unknown | [open] |
| +0x400 | ? | ? | meaning unknown | [open] |
| +0x408 | ? | ? | meaning unknown | [open] |
| +0x7c30 | ? | ? | meaning unknown | [open] |
| +0x7c38 | ? | ? | meaning unknown | [open] |
| +0x7cb0 | ? | ? | meaning unknown | [open] |
| +0x7cb8 | ? | ? | meaning unknown | [open] |
| +0x19f08 | ? | ? | meaning unknown | [open] |
| +0x19f10 | ? | ? | meaning unknown | [open] |
| +0x19f18 | ? | ? | meaning unknown | [open] |
| +0x19f20 | ? | ? | meaning unknown | [open] |
| +0x19f28 | ? | ? | meaning unknown | [open] |
| +0x19f30 | ? | ? | meaning unknown | [open] |
| +0x19f38 | ? | ? | meaning unknown | [open] |
| +0x19f40 | ? | ? | meaning unknown | [open] |
| +0x19f48 | ? | ? | meaning unknown | [open] |
| +0x19f50 | ? | ? | meaning unknown | [open] |
| +0x19f58 | ? | ? | meaning unknown | [open] |
| +0x19f60 | ? | ? | meaning unknown | [open] |
| +0x19f68 | ? | ? | meaning unknown | [open] |
| +0x1a018 | ? | ? | meaning unknown | [open] |
| +0x1a020 | ? | ? | meaning unknown | [open] |
| +0x2cbe0 | ? | ? | meaning unknown | [open] |
| +0x2cbe8 | ? | ? | meaning unknown | [open] |
| +0xb8000 | ? | ? | meaning unknown | [open] |
| +0x3da030 | ? | ? | meaning unknown | [open] |
| +0x3da0a8 | ? | ? | meaning unknown | [open] |
| +0x3da0b0 | ? | ? | meaning unknown | [open] |
| +0x3da0f8 | ? | ? | meaning unknown | [open] |
| +0x57a100 | ? | ? | meaning unknown | [open] |
| +0x57a178 | ? | ? | meaning unknown | [open] |
| +0x93a178 | ? | ? | meaning unknown | [open] |
| +0x9b2178 | ? | ? | meaning unknown | [open] |
| +0xa32178 | ? | ? | meaning unknown | [open] |
| +0xbde178 | ? | ? | meaning unknown | [open] |
| +0xc96178 | ? | ? | meaning unknown | [open] |
| +0xc96180 | ? | ? | meaning unknown | [open] |
| +0xc96190 | ? | ? | meaning unknown | [open] |
| +0xcc9268 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xe80defd (sub_e80ecb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80ECB0` [[V]]
- 0xe80df07 (sub_e80ee80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80EE80` [[V]]
- 0xe80df27 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80df50 (sub_e92a800) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A800` [[V]]
- 0xe80df68 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80df8c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80dfbd (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80dfe6 (sub_e92a800) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A800` [[V]]
- 0xe80dffe (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e022 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e040 (sub_e81ac80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE81AC80` [[V]]
- 0xe80e0a1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e0c4 (sub_e80ef60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80EF60` [[V]]
- 0xe80e0e4 (sub_e80ef60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80EF60` [[V]]
- 0xe80e104 (sub_e80ef60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80EF60` [[V]]
- 0xe80e182 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e1c1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e1f8 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e285 (sub_e83aaa0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE83AAA0` [[V]]
- 0xe80e2c4 (sub_e83aaa0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE83AAA0` [[V]]
- 0xe80e319 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e341 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e373 (sub_e837a10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE837A10` [[V]]
- 0xe80e381 (sub_8e56b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x8E56B0` [[V]]
- 0xe80e38f (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe80e39c (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe80e3d4 (sub_e81da20) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE81DA20` [[V]]
- 0xe80e3e1 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe80e43f (sub_e92a800) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A800` [[V]]
- 0xe80e45b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e4a4 (sub_e80ef60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80EF60` [[V]]
- 0xe80e4bd (sub_e80ef60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80EF60` [[V]]
- 0xe80e4d4 (sub_e80ef60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80EF60` [[V]]
- 0xe80e4ed (sub_e80ef60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80EF60` [[V]]
- 0xe80e565 (sub_e83aaa0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE83AAA0` [[V]]
- 0xe80e5a4 (sub_e83aaa0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE83AAA0` [[V]]
- 0xe80e5f9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e621 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e653 (sub_e837a10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE837A10` [[V]]
- 0xe80e661 (sub_8e56b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x8E56B0` [[V]]
- 0xe80e66f (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe80e67c (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe80e6b8 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e6c7 (sub_e80da50) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80DA50` [[V]]
- 0xe80e6e5 (sub_e80dd60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80DD60` [[V]]
- 0xe80e6f1 (sub_e92a5f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A5F0` [[V]]
- 0xe80e705 (sub_e80dd60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80DD60` [[V]]
- 0xe80e711 (sub_e92a5f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A5F0` [[V]]
- 0xe80e725 (sub_e80dd60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80DD60` [[V]]
- 0xe80e731 (sub_e92a5f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A5F0` [[V]]
- 0xe80e745 (sub_e80dd60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80DD60` [[V]]
- 0xe80e751 (sub_e92a5f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A5F0` [[V]]
- 0xe80e765 (sub_e80dd60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80DD60` [[V]]
- 0xe80e771 (sub_e92a5f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A5F0` [[V]]
- 0xe80e785 (sub_e80dd60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80DD60` [[V]]
- 0xe80e791 (sub_e92a5f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A5F0` [[V]]
- 0xe80e7a5 (sub_e80dd60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80DD60` [[V]]
- 0xe80e7b1 (sub_e92a5f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE92A5F0` [[V]]
- 0xe80e7c6 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e7e4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e805 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e829 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e84d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e86f (indirect via 0xF9A7AD0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A7AD0]` [[V]]
- 0xe80e89a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e8be (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e8e2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e8ff (indirect via 0xF9A7AD0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A7AD0]` [[V]]
- 0xe80e959 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e981 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e9b2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e9d6 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80e9fa (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80ea0f (sub_ed35e70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xED35E70` [[V]]
- 0xe80ea20 (sub_ed35e70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xED35E70` [[V]]
- 0xe80ea4b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80ea65 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80ea7b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80ea94 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80eab8 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80ead0 (sub_ed35e70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xED35E70` [[V]]
- 0xe80eae7 (sub_ed35e70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xED35E70` [[V]]
- 0xe80eaf3 (sub_ed35e70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xED35E70` [[V]]
- 0xe80eb2d (sub_e80f290) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE80F290` [[V]]
- 0xe80eb99 (sub_e83abb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE83ABB0` [[V]]
- 0xe80ebb9 (sub_bc5f110) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC5F110` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_e80dec0(sub_e80dec0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xe80dec0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xe80defd  call 0xE80ECB0
0xe80df07  call 0xE80EE80
0xe80df27  call qword ptr [0xF99FFA0]
0xe80df50  call 0xE92A800
0xe80df68  call qword ptr [0xF99FFA0]
0xe80df8c  call qword ptr [0xF99FFA0]
0xe80dfbd  call qword ptr [0xF99FFA0]
0xe80dfe6  call 0xE92A800
0xe80dffe  call qword ptr [0xF99FFA0]
0xe80e022  call qword ptr [0xF99FFA0]
0xe80e040  call 0xE81AC80
0xe80e0a1  call qword ptr [0xF99FFA0]
0xe80e0c4  call 0xE80EF60
0xe80e0e4  call 0xE80EF60
0xe80e104  call 0xE80EF60
0xe80e182  call qword ptr [0xF99FFA0]
0xe80e1c1  call qword ptr [0xF99FFA0]
0xe80e1f8  call qword ptr [0xF99FFA0]
0xe80e285  call 0xE83AAA0
0xe80e2c4  call 0xE83AAA0
0xe80e319  call qword ptr [0xF99FFA0]
0xe80e341  call qword ptr [0xF99FFA0]
0xe80e373  call 0xE837A10
0xe80e381  call 0x8E56B0
0xe80e38f  call 0xE935700
0xe80e39c  call 0xE935700
0xe80e3d4  call 0xE81DA20
0xe80e3e1  call 0xE935700
0xe80e43f  call 0xE92A800
0xe80e45b  call qword ptr [0xF99FFA0]
0xe80e4a4  call 0xE80EF60
0xe80e4bd  call 0xE80EF60
0xe80e4d4  call 0xE80EF60
0xe80e4ed  call 0xE80EF60
0xe80e565  call 0xE83AAA0
0xe80e5a4  call 0xE83AAA0
0xe80e5f9  call qword ptr [0xF99FFA0]
0xe80e621  call qword ptr [0xF99FFA0]
0xe80e653  call 0xE837A10
0xe80e661  call 0x8E56B0
0xe80e66f  call 0xE935700
0xe80e67c  call 0xE935700
0xe80e6b8  call qword ptr [0xF99FFA0]
0xe80e6c7  call 0xE80DA50
0xe80e6e5  call 0xE80DD60
0xe80e6f1  call 0xE92A5F0
0xe80e705  call 0xE80DD60
0xe80e711  call 0xE92A5F0
0xe80e725  call 0xE80DD60
0xe80e731  call 0xE92A5F0
0xe80e745  call 0xE80DD60
0xe80e751  call 0xE92A5F0
0xe80e765  call 0xE80DD60
0xe80e771  call 0xE92A5F0
0xe80e785  call 0xE80DD60
0xe80e791  call 0xE92A5F0
0xe80e7a5  call 0xE80DD60
0xe80e7b1  call 0xE92A5F0
0xe80e7c6  call qword ptr [0xF99FFA0]
0xe80e7e4  call qword ptr [0xF99FFA0]
0xe80e805  call qword ptr [0xF99FFA0]
0xe80e829  call qword ptr [0xF99FFA0]
0xe80e84d  call qword ptr [0xF99FFA0]
0xe80e86f  call qword ptr [0xF9A7AD0]
0xe80e89a  call qword ptr [0xF99FFA0]
0xe80e8be  call qword ptr [0xF99FFA0]
0xe80e8e2  call qword ptr [0xF99FFA0]
0xe80e8ff  call qword ptr [0xF9A7AD0]
0xe80e959  call qword ptr [0xF99FFA0]
0xe80e981  call qword ptr [0xF99FFA0]
0xe80e9b2  call qword ptr [0xF99FFA0]
0xe80e9d6  call qword ptr [0xF99FFA0]
0xe80e9fa  call qword ptr [0xF99FFA0]
0xe80ea0f  call 0xED35E70
0xe80ea20  call 0xED35E70
0xe80ea4b  call qword ptr [0xF99FFA0]
0xe80ea65  call qword ptr [0xF99FFA0]
0xe80ea7b  call qword ptr [0xF99FFA0]
0xe80ea94  call qword ptr [0xF99FFA0]
0xe80eab8  call qword ptr [0xF99FFA0]
0xe80ead0  call 0xED35E70
0xe80eae7  call 0xED35E70
0xe80eaf3  call 0xED35E70
0xe80eb2d  call 0xE80F290
0xe80eb99  call 0xE83ABB0
0xe80ebb9  call 0xBC5F110

## Reversed source (complete)

The complete C++ lift of `sub_e80dec0` (RVA `0xe80dec0`, 1.26.62.01) is in
`src/client/features/render/native/helpers/sub_e80dec0.cpp`, with its ABI
declaration in `src/client/features/render/native/helpers/sub_e80dec0.h`.
The header carries the `offsetof`/`sizeof` `static_assert` layout checks for
the reconstructed `sub_e80dec0_*` register/object views; the `.cpp` adds
`static_assert` checks for the key member offsets it touches.

### Decisions

- Signature is `void sub_e80dec0(void* self)`: the x64 `this` pointer arrives
  in `rcx`; the function returns no meaningful value.
- Game globals are read through `native::gameData<T>(rva)` (for example
  `0x12ADF800` and `0x12BB4910`); image-relative pointers use
  `native::imageBase() + rva` (for example `0xF4ED560` and `0xF7F68E3`).
  No raw game address is ever written as a pointer.
- Guarded indirect calls that the exe performs as `call qword ptr [0xF99FFA0]`
  are lifted as `reinterpret_cast<Fn>(rax)(...)`, calling the function pointer
  already loaded into `RAX`; the slot `0xF99FFA0` is never used as a pointer.
- The allocator/free slot `0xF9A7AD0` is called through
  `native::gameData<FreeFn>(0xF9A7AD0)(ptr)`.
- Callees outside the lift set are declared `extern "C"` as `sub_<hex-rva>`
  with exactly the arguments the exe sets up.
- The two 0x88-stride containers are erased with the same key-matching
  algorithm: find the element whose `+0x80` qword equals the container key,
  compact non-matching elements with `sub_e83aaa0`, then destroy the removed
  range through vtable slot 4 (`VDelFlag`) and free the control block through
  `sub_e837a10`, `sub_8e56b0`, and `sub_e935700`.
- The tail blocks (`0xe80e6a9`..`0xe80ec68`) and the cold path
  (`0xe80eb0a`..`0xe80ec68`) are lifted literally; the cold path uses
  `_umul128` for the compiler's reciprocal division sequence.
