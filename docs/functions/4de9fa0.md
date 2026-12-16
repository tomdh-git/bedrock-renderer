# sub_4de9fa0 0x4de9fa0 size 0x866

## Identity
- RVA: 0x4de9fa0, size 0x866 bytes ([0x4de9fa0, 0x4dea806)), depth 0, milestone 7, region helpers.
- Root: added 0x4de9fa0. Callees in lift set: 0x1751bf0. Callees outside set: 0x75b60,0x116730,0x26e9d0,0x9bc830,0xe935740,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/helpers/sub_4de9fa0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_4de9fa0(sub_4de9fa0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x4de9fa0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x4de9fa0, 0x4dea806))

0x4de9fa0..0x4dea806: whole function (scaffold placeholder; split into phases during the lift).
  0x4de9fa0  push rbp
  0x4de9fa1  push r15
  0x4de9fa3  push r14
  0x4de9fa5  push r12
  0x4de9fa7  push rsi
  0x4de9fa8  push rdi
  0x4de9fa9  push rbx
  0x4de9faa  sub rsp,0xE0
  0x4de9fb1  lea rbp,[rsp+0x80]
  0x4de9fb9  movaps [rbp+0x50],xmm6
  0x4de9fbd  mov qword ptr [rbp+0x48],0xFFFFFFFFFFFFFFFE
  0x4de9fc5  mov rsi,rdx
  0x4de9fc8  mov rdi,rcx
  0x4de9fcb  movzx eax,word ptr [rcx+0x1F8]
  0x4de9fd2  mov [rbp-0x50],eax
  0x4de9fd5  xor eax,eax
  0x4de9fd7  cmp byte ptr [rcx+0x1D4],0
  0x4de9fde  je short 0x4DE9FE6
  0x4de9fe0  mov eax,[rdi+0x1D0]
  0x4de9fe6  mov [rbp-0x4C],eax
  0x4de9fe9  xorps xmm0,xmm0
  0x4de9fec  movaps [rbp-0x40],xmm0
  0x4de9ff0  mov qword ptr [rbp-0x30],0
  0x4de9ff8  mov byte ptr [rbp-0x20],0
  0x4de9ffc  lea rcx,[rbp-0x40]
  0x4dea000  lea r8,[rbp-0x50]
  0x4dea004  xor edx,edx
  0x4dea006  call 0x116730
  0x4dea00b  nop
  0x4dea00c  cmp byte ptr [rdi+0x244],1
  0x4dea013  jne short 0x4DEA059
  0x4dea015  movzx eax,word ptr [rdi+0x21C]
  0x4dea01c  mov [rbp+0x30],eax
  0x4dea01f  xor eax,eax
  0x4dea021  cmp byte ptr [rdi+0x1D4],0
  0x4dea028  je short 0x4DEA030
  0x4dea02a  mov eax,[rdi+0x1D0]
  0x4dea030  mov [rbp+0x34],eax
  0x4dea033  mov rdx,[rbp-0x38]
  0x4dea037  cmp rdx,[rbp-0x30]
  0x4dea03b  je short 0x4DEA04B
  0x4dea03d  mov rax,[rbp+0x30]
  0x4dea041  mov [rdx],rax
  0x4dea044  add qword ptr [rbp-0x38],8
  0x4dea049  jmp short 0x4DEA059
  0x4dea04b  lea rcx,[rbp-0x40]
  0x4dea04f  lea r8,[rbp+0x30]
  0x4dea053  call 0x116730
  0x4dea058  nop
  0x4dea059  mov eax,[rdi+0x10]
  0x4dea05c  test rax,rax
  0x4dea05f  je short 0x4DEA079
  0x4dea061  mov ecx,[rdi+0x14]
  0x4dea064  shl rax,0x20
  0x4dea068  or rax,rcx
  0x4dea06b  test byte ptr [rbp-0x20],1
  0x4dea06f  jne short 0x4DEA075
  0x4dea071  mov byte ptr [rbp-0x20],1
  0x4dea075  mov [rbp-0x28],rax
  0x4dea079  mov rax,[rdi+0x1B0]
  0x4dea080  test rax,rax
  0x4dea083  je short 0x4DEA089
  0x4dea085  movzx eax,word ptr [rax+0x10]
  0x4dea089  mov rax,[rdi+0x1B8]
  0x4dea090  test rax,rax
  0x4dea093  je short 0x4DEA0A2
  0x4dea095  lock inc dword ptr [rax+8]
  0x4dea099  mov rbx,[rdi+0x1B8]
  0x4dea0a0  jmp short 0x4DEA0A4
  0x4dea0a2  xor ebx,ebx
  0x4dea0a4  mov rax,[rdi+0x1B0]
  0x4dea0ab  test rax,rax
  0x4dea0ae  je short 0x4DEA0BB
  0x4dea0b0  mov r14,[rax+0x18]
  0x4dea0b4  test rbx,rbx
  0x4dea0b7  jne short 0x4DEA0C3
  0x4dea0b9  jmp short 0x4DEA0EE
  0x4dea0bb  xor r14d,r14d
  0x4dea0be  test rbx,rbx
  0x4dea0c1  je short 0x4DEA0EE
  0x4dea0c3  lock dec dword ptr [rbx+8]
  0x4dea0c7  jne short 0x4DEA0EE
  0x4dea0c9  mov rax,[rbx]
  0x4dea0cc  mov rax,[rax]
  0x4dea0cf  mov rcx,rbx
  0x4dea0d2  call qword ptr [0xF99FFA0]
  0x4dea0d8  lock dec dword ptr [rbx+0xC]
  0x4dea0dc  jne short 0x4DEA0EE
  0x4dea0de  mov rax,[rbx]
  0x4dea0e1  mov rax,[rax+8]
  0x4dea0e5  mov rcx,rbx
  0x4dea0e8  call qword ptr [0xF99FFA0]
  0x4dea0ee  test r14,r14
  0x4dea0f1  je short 0x4DEA15C
  0x4dea0f3  cmp byte ptr [r14+0x28],2
  0x4dea0f8  jne short 0x4DEA15C
  0x4dea0fa  xorps xmm0,xmm0
  0x4dea0fd  movaps [rbp+0x30],xmm0
  0x4dea101  mov rax,[r14+8]
  0x4dea105  test rax,rax
  0x4dea108  je 0x4DEA1C5
  0x4dea10e  lock inc dword ptr [rax+8]
  0x4dea112  mov rbx,[rbp+0x38]
  0x4dea116  movups xmm0,[r14]
  0x4dea11a  movaps [rbp+0x30],xmm0
  0x4dea11e  test rbx,rbx
  0x4dea121  je 0x4DEA1D4
  0x4dea127  lock dec dword ptr [rbx+8]
  0x4dea12b  jne 0x4DEA1D4
  0x4dea131  mov rax,[rbx]
  0x4dea134  mov rax,[rax]
  0x4dea137  mov rcx,rbx
  0x4dea13a  call qword ptr [0xF99FFA0]
  0x4dea140  lock dec dword ptr [rbx+0xC]
  0x4dea144  jne 0x4DEA1D4
  0x4dea14a  mov rax,[rbx]
  0x4dea14d  mov rax,[rax+8]
  0x4dea151  mov rcx,rbx
  0x4dea154  call qword ptr [0xF99FFA0]
  0x4dea15a  jmp short 0x4DEA1D4
  0x4dea15c  xorps xmm0,xmm0
  0x4dea15f  movups [rsi+0x40],xmm0
  0x4dea163  movups [rsi+0x30],xmm0
  0x4dea167  movups [rsi+0x20],xmm0
  0x4dea16b  movups [rsi+0x10],xmm0
  0x4dea16f  movups [rsi],xmm0
  0x4dea172  mov rcx,[rbp-0x40]
  0x4dea176  test rcx,rcx
  0x4dea179  je short 0x4DEA1AC
  0x4dea17b  mov rdx,[rbp-0x30]
  0x4dea17f  sub rdx,rcx
  0x4dea182  cmp rdx,0x1000
  0x4dea189  jb short 0x4DEA1A7
  0x4dea18b  mov rax,[rcx-8]
  0x4dea18f  add rcx,0xFFFFFFFFFFFFFFF8
  0x4dea193  sub rcx,rax
  0x4dea196  cmp rcx,0x20
  0x4dea19a  jae 0x4DEA7B0
  0x4dea1a0  add rdx,0x27
  0x4dea1a4  mov rcx,rax
  0x4dea1a7  call 0xE935700
  0x4dea1ac  mov rax,rsi
  0x4dea1af  movaps xmm6,[rbp+0x50]
  0x4dea1b3  add rsp,0xE0
  0x4dea1ba  pop rbx
  0x4dea1bb  pop rdi
  0x4dea1bc  pop rsi
  0x4dea1bd  pop r12
  0x4dea1bf  pop r14
  0x4dea1c1  pop r15
  0x4dea1c3  pop rbp
  0x4dea1c4  ret
  0x4dea1c5  mov rax,[r14]
  0x4dea1c8  mov [rbp+0x30],rax
  0x4dea1cc  mov qword ptr [rbp+0x38],0
  0x4dea1d4  xorps xmm6,xmm6
  0x4dea1d7  movaps [rbp-0x10],xmm6
  0x4dea1db  mov rax,[rdi+0x1C0]
  0x4dea1e2  test rax,rax
  0x4dea1e5  je 0x4DEA2B4
  0x4dea1eb  movzx eax,word ptr [rax+0x10]
  0x4dea1ef  mov rax,[rdi+0x1C8]
  0x4dea1f6  test rax,rax
  0x4dea1f9  je short 0x4DEA208
  0x4dea1fb  lock inc dword ptr [rax+8]
  0x4dea1ff  mov rbx,[rdi+0x1C8]
  0x4dea206  jmp short 0x4DEA20A
  0x4dea208  xor ebx,ebx
  0x4dea20a  mov rax,[rdi+0x1C0]
  0x4dea211  test rax,rax
  0x4dea214  je short 0x4DEA221
  0x4dea216  mov r14,[rax+0x18]
  0x4dea21a  test rbx,rbx
  0x4dea21d  jne short 0x4DEA229
  0x4dea21f  jmp short 0x4DEA254
  0x4dea221  xor r14d,r14d
  0x4dea224  test rbx,rbx
  0x4dea227  je short 0x4DEA254
  0x4dea229  lock dec dword ptr [rbx+8]
  0x4dea22d  jne short 0x4DEA254
  0x4dea22f  mov rax,[rbx]
  0x4dea232  mov rax,[rax]
  0x4dea235  mov rcx,rbx
  0x4dea238  call qword ptr [0xF99FFA0]
  0x4dea23e  lock dec dword ptr [rbx+0xC]
  0x4dea242  jne short 0x4DEA254
  0x4dea244  mov rax,[rbx]
  0x4dea247  mov rax,[rax+8]
  0x4dea24b  mov rcx,rbx
  0x4dea24e  call qword ptr [0xF99FFA0]
  0x4dea254  test r14,r14
  0x4dea257  je short 0x4DEA2B4
  0x4dea259  cmp byte ptr [r14+0x28],2
  0x4dea25e  jne short 0x4DEA2B4
  0x4dea260  mov rax,[r14+8]
  0x4dea264  test rax,rax
  0x4dea267  je short 0x4DEA273
  0x4dea269  lock inc dword ptr [rax+8]
  0x4dea26d  mov rax,[r14+8]
  0x4dea271  jmp short 0x4DEA275
  0x4dea273  xor eax,eax
  0x4dea275  mov rcx,[r14]
  0x4dea278  mov [rbp-0x10],rcx
  0x4dea27c  mov rbx,[rbp-8]
  0x4dea280  mov [rbp-8],rax
  0x4dea284  test rbx,rbx
  0x4dea287  je short 0x4DEA2B4
  0x4dea289  lock dec dword ptr [rbx+8]
  0x4dea28d  jne short 0x4DEA2B4
  0x4dea28f  mov rax,[rbx]
  0x4dea292  mov rax,[rax]
  0x4dea295  mov rcx,rbx
  0x4dea298  call qword ptr [0xF99FFA0]
  0x4dea29e  lock dec dword ptr [rbx+0xC]
  0x4dea2a2  jne short 0x4DEA2B4
  0x4dea2a4  mov rax,[rbx]
  0x4dea2a7  mov rax,[rax+8]
  0x4dea2ab  mov rcx,rbx
  0x4dea2ae  call qword ptr [0xF99FFA0]
  0x4dea2b4  movaps [rbp],xmm6
  0x4dea2b8  mov rax,[rdi]
  0x4dea2bb  test rax,rax
  0x4dea2be  je short 0x4DEA2C4
  0x4dea2c0  movzx eax,word ptr [rax+0x10]
  0x4dea2c4  mov rax,[rdi+8]
  0x4dea2c8  test rax,rax
  0x4dea2cb  je short 0x4DEA2D7
  0x4dea2cd  lock inc dword ptr [rax+8]
  0x4dea2d1  mov rbx,[rdi+8]
  0x4dea2d5  jmp short 0x4DEA2D9
  0x4dea2d7  xor ebx,ebx
  0x4dea2d9  mov rax,[rdi]
  0x4dea2dc  test rax,rax
  0x4dea2df  je short 0x4DEA2EC
  0x4dea2e1  mov rdi,[rax+0x18]
  0x4dea2e5  test rbx,rbx
  0x4dea2e8  jne short 0x4DEA2F3
  0x4dea2ea  jmp short 0x4DEA31E
  0x4dea2ec  xor edi,edi
  0x4dea2ee  test rbx,rbx
  0x4dea2f1  je short 0x4DEA31E
  0x4dea2f3  lock dec dword ptr [rbx+8]
  0x4dea2f7  jne short 0x4DEA31E
  0x4dea2f9  mov rax,[rbx]
  0x4dea2fc  mov rax,[rax]
  0x4dea2ff  mov rcx,rbx
  0x4dea302  call qword ptr [0xF99FFA0]
  0x4dea308  lock dec dword ptr [rbx+0xC]
  0x4dea30c  jne short 0x4DEA31E
  0x4dea30e  mov rax,[rbx]
  0x4dea311  mov rax,[rax+8]
  0x4dea315  mov rcx,rbx
  0x4dea318  call qword ptr [0xF99FFA0]
  0x4dea31e  test rdi,rdi
  0x4dea321  je short 0x4DEA37D
  0x4dea323  cmp byte ptr [rdi+0x28],3
  0x4dea327  jne short 0x4DEA37D
  0x4dea329  mov rax,[rdi+8]
  0x4dea32d  test rax,rax
  0x4dea330  je short 0x4DEA33C
  0x4dea332  lock inc dword ptr [rax+8]
  0x4dea336  mov rax,[rdi+8]
  0x4dea33a  jmp short 0x4DEA33E
  0x4dea33c  xor eax,eax
  0x4dea33e  mov rcx,[rdi]
  0x4dea341  mov [rbp],rcx
  0x4dea345  mov rdi,[rbp+8]
  0x4dea349  mov [rbp+8],rax
  0x4dea34d  test rdi,rdi
  0x4dea350  je short 0x4DEA37D
  0x4dea352  lock dec dword ptr [rdi+8]
  0x4dea356  jne short 0x4DEA37D
  0x4dea358  mov rax,[rdi]
  0x4dea35b  mov rax,[rax]
  0x4dea35e  mov rcx,rdi
  0x4dea361  call qword ptr [0xF99FFA0]
  0x4dea367  lock dec dword ptr [rdi+0xC]
  0x4dea36b  jne short 0x4DEA37D
  0x4dea36d  mov rax,[rdi]
  0x4dea370  mov rax,[rax+8]
  0x4dea374  mov rcx,rdi
  0x4dea377  call qword ptr [0xF99FFA0]
  0x4dea37d  mov rdi,[rbp-0x10]
  0x4dea381  test rdi,rdi
  0x4dea384  je short 0x4DEA3CB
  0x4dea386  mov eax,[0x129441AC]
  0x4dea38c  mov ecx,[0x128767C8]
  0x4dea392  mov rdx,gs:[0x58]
  0x4dea39b  mov rcx,[rdx+rcx*8]
  0x4dea39f  cmp eax,[rcx+4]
  0x4dea3a5  jg 0x4DEA7C9
  0x4dea3ab  cmp byte ptr [rdi+0x10],1
  0x4dea3af  jne short 0x4DEA3CB
  0x4dea3b1  mov rax,[rbp+0x38]
  0x4dea3b5  test rax,rax
  0x4dea3b8  je 0x4DEA48C
  0x4dea3be  lock inc dword ptr [rax+8]
  0x4dea3c2  mov rax,[rbp+0x38]
  0x4dea3c6  jmp 0x4DEA48E
  0x4dea3cb  lea rdx,[rbp-0x40]
  0x4dea3cf  lea r8,[rbp+0x30]
  0x4dea3d3  mov r9,rbp
  0x4dea3d6  mov rcx,rsi
  0x4dea3d9  call 0x1751BF0
  0x4dea3de  nop
  0x4dea3df  mov rdi,[rbp+8]
  0x4dea3e3  test rdi,rdi
  0x4dea3e6  je short 0x4DEA413
  0x4dea3e8  lock dec dword ptr [rdi+8]
  0x4dea3ec  jne short 0x4DEA413
  0x4dea3ee  mov rax,[rdi]
  0x4dea3f1  mov rax,[rax]
  0x4dea3f4  mov rcx,rdi
  0x4dea3f7  call qword ptr [0xF99FFA0]
  0x4dea3fd  lock dec dword ptr [rdi+0xC]
  0x4dea401  jne short 0x4DEA413
  0x4dea403  mov rax,[rdi]
  0x4dea406  mov rax,[rax+8]
  0x4dea40a  mov rcx,rdi
  0x4dea40d  call qword ptr [0xF99FFA0]
  0x4dea413  mov rdi,[rbp-8]
  0x4dea417  test rdi,rdi
  0x4dea41a  je short 0x4DEA447
  0x4dea41c  lock dec dword ptr [rdi+8]
  0x4dea420  jne short 0x4DEA447
  0x4dea422  mov rax,[rdi]
  0x4dea425  mov rax,[rax]
  0x4dea428  mov rcx,rdi
  0x4dea42b  call qword ptr [0xF99FFA0]
  0x4dea431  lock dec dword ptr [rdi+0xC]
  0x4dea435  jne short 0x4DEA447
  0x4dea437  mov rax,[rdi]
  0x4dea43a  mov rax,[rax+8]
  0x4dea43e  mov rcx,rdi
  0x4dea441  call qword ptr [0xF99FFA0]
  0x4dea447  mov rdi,[rbp+0x38]
  0x4dea44b  test rdi,rdi
  0x4dea44e  je 0x4DEA172
  0x4dea454  lock dec dword ptr [rdi+8]
  0x4dea458  jne 0x4DEA172
  0x4dea45e  mov rax,[rdi]
  0x4dea461  mov rax,[rax]
  0x4dea464  mov rcx,rdi
  0x4dea467  call qword ptr [0xF99FFA0]
  0x4dea46d  lock dec dword ptr [rdi+0xC]
  0x4dea471  jne 0x4DEA172
  0x4dea477  mov rax,[rdi]
  0x4dea47a  mov rax,[rax+8]
  0x4dea47e  mov rcx,rdi
  0x4dea481  call qword ptr [0xF99FFA0]
  0x4dea487  jmp 0x4DEA172
  0x4dea48c  xor eax,eax
  0x4dea48e  mov [rbp+0x28],rax
  0x4dea492  mov rbx,[rbp+0x30]
  0x4dea496  mov rax,[rbp-8]
  0x4dea49a  test rax,rax
  0x4dea49d  je short 0x4DEA4AD
  0x4dea49f  lock inc dword ptr [rax+8]
  0x4dea4a3  mov rax,[rbp-8]
  0x4dea4a7  mov [rbp+0x40],rax
  0x4dea4ab  jmp short 0x4DEA4B5
  0x4dea4ad  mov qword ptr [rbp+0x40],0
  0x4dea4b5  mov r14,[rbp-0x10]
  0x4dea4b9  xorps xmm0,xmm0
  0x4dea4bc  movaps [rbp+0x10],xmm0
  0x4dea4c0  mov qword ptr [rbp+0x20],0
  0x4dea4c8  mov rcx,[0x1233E1A8]
  0x4dea4cf  mov rax,[rcx]
  0x4dea4d2  mov rax,[rax+8]
  0x4dea4d6  mov edx,0x20
  0x4dea4db  call qword ptr [0xF99FFA0]
  0x4dea4e1  nop
  0x4dea4e2  mov rdi,rax
  0x4dea4e5  test rax,rax
  0x4dea4e8  je 0x4DEA782
  0x4dea4ee  mov [rbp+0x10],rdi
  0x4dea4f2  mov [rbp+0x18],rdi
  0x4dea4f6  mov rax,rdi
  0x4dea4f9  add rax,0x20
  0x4dea4fd  mov [rbp+0x20],rax
  0x4dea501  lea rcx,[rbp+0x10]
  0x4dea505  mov [rbp-0x48],rcx
  0x4dea509  xorps xmm0,xmm0
  0x4dea50c  movups [rdi],xmm0
  0x4dea50f  mov r15,[rbp+0x28]
  0x4dea513  test r15,r15
  0x4dea516  je short 0x4DEA51D
  0x4dea518  lock inc dword ptr [r15+8]
  0x4dea51d  mov [rdi],rbx
  0x4dea520  mov [rdi+8],r15
  0x4dea524  movups [rdi+0x10],xmm0
  0x4dea528  mov r12,[rbp+0x40]
  0x4dea52c  test r12,r12
  0x4dea52f  je short 0x4DEA537
  0x4dea531  lock inc dword ptr [r12+8]
  0x4dea537  mov [rdi+0x10],r14
  0x4dea53b  mov [rdi+0x18],r12
  0x4dea53f  mov [rbp+0x18],rax
  0x4dea543  mov qword ptr [rbp-0x48],0
  0x4dea54b  lea rcx,[rbp-0x48]
  0x4dea54f  call 0x26E9D0
  0x4dea554  movups [rsi],xmm6
  0x4dea557  mov qword ptr [rsi+0x10],0
  0x4dea55f  mov rdi,[rbp-0x38]
  0x4dea563  mov rcx,[rbp-0x40]
  0x4dea567  mov rax,rdi
  0x4dea56a  sub rax,rcx
  0x4dea56d  sub rdi,rcx
  0x4dea570  je 0x4DEA61B
  0x4dea576  sar rax,3
  0x4dea57a  mov rcx,rax
  0x4dea57d  shr rcx,0x3D
  0x4dea581  jne 0x4DEA7FF
  0x4dea587  cmp rax,0x200
  0x4dea58d  jb short 0x4DEA5C8
  0x4dea58f  lea r14,[rdi+0x27]
  0x4dea593  mov rcx,[0x1233E1A8]
  0x4dea59a  mov rax,[rcx]
  0x4dea59d  mov rax,[rax+8]
  0x4dea5a1  mov rdx,r14
  0x4dea5a4  call qword ptr [0xF99FFA0]
  0x4dea5aa  nop
  0x4dea5ab  mov rbx,rax
  0x4dea5ae  test rax,rax
  0x4dea5b1  je 0x4DEA792
  0x4dea5b7  mov rax,rbx
  0x4dea5ba  add rbx,0x27
  0x4dea5be  and rbx,0xFFFFFFFFFFFFFFE0
  0x4dea5c2  mov [rbx-8],rax
  0x4dea5c6  jmp short 0x4DEA5EC
  0x4dea5c8  mov rcx,[0x1233E1A8]
  0x4dea5cf  mov rax,[rcx]
  0x4dea5d2  mov rax,[rax+8]
  0x4dea5d6  mov rdx,rdi
  0x4dea5d9  call qword ptr [0xF99FFA0]
  0x4dea5df  nop
  0x4dea5e0  mov rbx,rax
  0x4dea5e3  test rax,rax
  0x4dea5e6  je 0x4DEA7A0
  0x4dea5ec  mov [rsi],rbx
  0x4dea5ef  add rdi,rbx
  0x4dea5f2  mov [rsi+0x10],rdi
  0x4dea5f6  mov rdx,[rbp-0x40]
  0x4dea5fa  mov rdi,[rbp-0x38]
  0x4dea5fe  sub rdi,rdx
  0x4dea601  mov rcx,rbx
  0x4dea604  mov r8,rdi
  0x4dea607  call 0xEEC6DE0
  0x4dea60c  add rdi,rbx
  0x4dea60f  mov [rsi+8],rdi
  0x4dea613  mov r15,[rbp+0x28]
  0x4dea617  mov r12,[rbp+0x40]
  0x4dea61b  mov eax,[rbp-0x20]
  0x4dea61e  mov [rsi+0x20],eax
  0x4dea621  mov rax,[rbp-0x28]
  0x4dea625  mov [rsi+0x18],rax
  0x4dea629  mov rax,[rbp+0x20]
  0x4dea62d  mov qword ptr [rbp+0x20],0
  0x4dea635  movaps xmm0,[rbp+0x10]
  0x4dea639  movaps [rbp+0x10],xmm6
  0x4dea63d  movups [rsi+0x28],xmm0
  0x4dea641  mov [rsi+0x38],rax
  0x4dea645  movups [rsi+0x40],xmm6
  0x4dea649  mov rax,[rbp+8]
  0x4dea64d  test rax,rax
  0x4dea650  je short 0x4DEA6BF
  0x4dea652  lea rcx,[rsi+0x40]
  0x4dea656  lock inc dword ptr [rax+8]
  0x4dea65a  mov rdi,[rbp+0x10]
  0x4dea65e  movaps xmm0,[rbp]
  0x4dea662  movups [rcx],xmm0
  0x4dea665  test rdi,rdi
  0x4dea668  je 0x4DEA709
  0x4dea66e  mov r14,[rbp+0x18]
  0x4dea672  cmp rdi,r14
  0x4dea675  jne short 0x4DEA689
  0x4dea677  jmp short 0x4DEA6D5
  0x4dea679  nop [rax]
  0x4dea680  add rdi,0x10
  0x4dea684  cmp rdi,r14
  0x4dea687  je short 0x4DEA6D1
  0x4dea689  mov rbx,[rdi+8]
  0x4dea68d  test rbx,rbx
  0x4dea690  je short 0x4DEA680
  0x4dea692  lock dec dword ptr [rbx+8]
  0x4dea696  jne short 0x4DEA680
  0x4dea698  mov rax,[rbx]
  0x4dea69b  mov rax,[rax]
  0x4dea69e  mov rcx,rbx
  0x4dea6a1  call qword ptr [0xF99FFA0]
  0x4dea6a7  lock dec dword ptr [rbx+0xC]
  0x4dea6ab  jne short 0x4DEA680
  0x4dea6ad  mov rax,[rbx]
  0x4dea6b0  mov rax,[rax+8]
  0x4dea6b4  mov rcx,rbx
  0x4dea6b7  call qword ptr [0xF99FFA0]
  0x4dea6bd  jmp short 0x4DEA680
  0x4dea6bf  mov rax,[rbp]
  0x4dea6c3  mov [rsi+0x40],rax
  0x4dea6c7  mov qword ptr [rsi+0x48],0
  0x4dea6cf  jmp short 0x4DEA709
  0x4dea6d1  mov rdi,[rbp+0x10]
  0x4dea6d5  mov rdx,[rbp+0x20]
  0x4dea6d9  sub rdx,rdi
  0x4dea6dc  cmp rdx,0x1000
  0x4dea6e3  jb short 0x4DEA701
  0x4dea6e5  mov rax,[rdi-8]
  0x4dea6e9  add rdi,0xFFFFFFFFFFFFFFF8
  0x4dea6ed  sub rdi,rax
  0x4dea6f0  cmp rdi,0x20
  0x4dea6f4  jae 0x4DEA7B0
  0x4dea6fa  add rdx,0x27
  0x4dea6fe  mov rdi,rax
  0x4dea701  mov rcx,rdi
  0x4dea704  call 0xE935700
  0x4dea709  test r12,r12
  0x4dea70c  je short 0x4DEA73F
  0x4dea70e  lock dec dword ptr [r12+8]
  0x4dea714  jne short 0x4DEA73F
  0x4dea716  mov rax,[r12]
  0x4dea71a  mov rax,[rax]
  0x4dea71d  mov rcx,r12
  0x4dea720  call qword ptr [0xF99FFA0]
  0x4dea726  lock dec dword ptr [r12+0xC]
  0x4dea72c  jne short 0x4DEA73F
  0x4dea72e  mov rax,[r12]
  0x4dea732  mov rax,[rax+8]
  0x4dea736  mov rcx,r12
  0x4dea739  call qword ptr [0xF99FFA0]
  0x4dea73f  test r15,r15
  0x4dea742  je 0x4DEA3DF
  0x4dea748  lock dec dword ptr [r15+8]
  0x4dea74d  jne 0x4DEA3DF
  0x4dea753  mov rax,[r15]
  0x4dea756  mov rax,[rax]
  0x4dea759  mov rcx,r15
  0x4dea75c  call qword ptr [0xF99FFA0]
  0x4dea762  lock dec dword ptr [r15+0xC]
  0x4dea767  jne 0x4DEA3DF
  0x4dea76d  mov rax,[r15]
  0x4dea770  mov rax,[rax+8]
  0x4dea774  mov rcx,r15
  0x4dea777  call qword ptr [0xF99FFA0]
  0x4dea77d  jmp 0x4DEA3DF
  0x4dea782  mov ecx,0x20
  0x4dea787  call 0x9BC830
  0x4dea78c  nop
  0x4dea78d  jmp 0x4DEA4EE
  0x4dea792  mov rcx,r14
  0x4dea795  call 0x9BC830
  0x4dea79a  nop
  0x4dea79b  jmp 0x4DEA5B7
  0x4dea7a0  mov rcx,rdi
  0x4dea7a3  call 0x9BC830
  0x4dea7a8  nop
  0x4dea7a9  xor ebx,ebx
  0x4dea7ab  jmp 0x4DEA5EC
  0x4dea7b0  mov qword ptr [rsp+0x20],0
  0x4dea7b9  xor ecx,ecx
  0x4dea7bb  xor edx,edx
  0x4dea7bd  xor r8d,r8d
  0x4dea7c0  xor r9d,r9d
  0x4dea7c3  call qword ptr [0xF9A8C78]
  0x4dea7c9  lea rcx,[0x129441AC]
  0x4dea7d0  call 0xE938CB0
  0x4dea7d5  cmp dword ptr [0x129441AC],0xFFFFFFFF
  0x4dea7dc  jne 0x4DEA3AB
  0x4dea7e2  lea rcx,[0x1F59570]
  0x4dea7e9  call 0xE935740
  0x4dea7ee  lea rcx,[0x129441AC]
  0x4dea7f5  call 0xE938D70
  0x4dea7fa  jmp 0x4DEA3AB
  0x4dea7ff  call 0x75B60
  0x4dea804  nop
  0x4dea805  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-4c | ? | ? | meaning unknown | [open] |
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x27 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x1b0 | ? | ? | meaning unknown | [open] |
| +0x1b8 | ? | ? | meaning unknown | [open] |
| +0x1c0 | ? | ? | meaning unknown | [open] |
| +0x1c8 | ? | ? | meaning unknown | [open] |
| +0x1d0 | ? | ? | meaning unknown | [open] |
| +0x1d4 | ? | ? | meaning unknown | [open] |
| +0x1f8 | ? | ? | meaning unknown | [open] |
| +0x21c | ? | ? | meaning unknown | [open] |
| +0x244 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x4dea006 (sub_116730) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x116730` [[V]]
- 0x4dea053 (sub_116730) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x116730` [[V]]
- 0x4dea0d2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea0e8 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea13a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea154 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea1a7 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0x4dea238 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea24e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea298 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea2ae (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea302 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea318 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea361 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea377 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea3d9 (sub_1751bf0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1751BF0` [[V]]
- 0x4dea3f7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea40d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea42b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea441 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea467 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea481 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea4db (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea54f (sub_26e9d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x26E9D0` [[V]]
- 0x4dea5a4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea5d9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea607 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0x4dea6a1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea6b7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea704 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0x4dea720 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea739 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea75c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea777 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dea787 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x4dea795 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x4dea7a3 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x4dea7c3 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]
- 0x4dea7d0 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0x4dea7e9 (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0x4dea7f5 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0x4dea7ff (sub_75b60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75B60` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_4de9fa0(sub_4de9fa0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x4de9fa0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x4dea006  call 0x116730
0x4dea053  call 0x116730
0x4dea0d2  call qword ptr [0xF99FFA0]
0x4dea0e8  call qword ptr [0xF99FFA0]
0x4dea13a  call qword ptr [0xF99FFA0]
0x4dea154  call qword ptr [0xF99FFA0]
0x4dea1a7  call 0xE935700
0x4dea238  call qword ptr [0xF99FFA0]
0x4dea24e  call qword ptr [0xF99FFA0]
0x4dea298  call qword ptr [0xF99FFA0]
0x4dea2ae  call qword ptr [0xF99FFA0]
0x4dea302  call qword ptr [0xF99FFA0]
0x4dea318  call qword ptr [0xF99FFA0]
0x4dea361  call qword ptr [0xF99FFA0]
0x4dea377  call qword ptr [0xF99FFA0]
0x4dea3d9  call 0x1751BF0
0x4dea3f7  call qword ptr [0xF99FFA0]
0x4dea40d  call qword ptr [0xF99FFA0]
0x4dea42b  call qword ptr [0xF99FFA0]
0x4dea441  call qword ptr [0xF99FFA0]
0x4dea467  call qword ptr [0xF99FFA0]
0x4dea481  call qword ptr [0xF99FFA0]
0x4dea4db  call qword ptr [0xF99FFA0]
0x4dea54f  call 0x26E9D0
0x4dea5a4  call qword ptr [0xF99FFA0]
0x4dea5d9  call qword ptr [0xF99FFA0]
0x4dea607  call 0xEEC6DE0
0x4dea6a1  call qword ptr [0xF99FFA0]
0x4dea6b7  call qword ptr [0xF99FFA0]
0x4dea704  call 0xE935700
0x4dea720  call qword ptr [0xF99FFA0]
0x4dea739  call qword ptr [0xF99FFA0]
0x4dea75c  call qword ptr [0xF99FFA0]
0x4dea777  call qword ptr [0xF99FFA0]
0x4dea787  call 0x9BC830
0x4dea795  call 0x9BC830
0x4dea7a3  call 0x9BC830
0x4dea7c3  call qword ptr [0xF9A8C78]
0x4dea7d0  call 0xE938CB0
0x4dea7e9  call 0xE935740
0x4dea7f5  call 0xE938D70
0x4dea7ff  call 0x75B60

## Reversed source (complete)
Lift held in src/client/features/render/native/helpers/sub_4de9fa0.cpp; offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_4de9fa0.h.

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_4de9fa0.cpp.
Its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_4de9fa0.h.

## Reversed source (complete)
Lift is in src/client/features/render/native/helpers/sub_4de9fa0.cpp and offsetof static_assert layout checks are in sub_4de9fa0.h
