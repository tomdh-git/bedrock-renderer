// LIFT 0x661f200 size 0x2bf9 1.26.62.01 BgfxFrameBuilder slot 17
// CHUNK 0x661f200..0x6620630

#if 0
661f200  push rbp
661f201  push r15
661f203  push r14
661f205  push r13
661f207  push r12
661f209  push rsi
661f20a  push rdi
661f20b  push rbx
661f20c  sub rsp,0x348
661f213  lea rbp,[rsp+0x80]
661f21b  movaps [rbp+0x2B0],xmm7
661f222  movaps [rbp+0x2A0],xmm6
661f229  mov qword ptr [rbp+0x298],0xFFFFFFFFFFFFFFFE
661f234  mov r12,rcx
661f237  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
661f23e  mov rax,[rcx]
661f241  mov rax,[rax+0x10]
661f245  mov dl,0x43
661f247  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f24d  inc qword ptr [r12+0x6A0]                     ; W a0+0x6A0
661f255  mov [rbp+0x297],al
661f25b  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
661f262  mov rax,[rcx]
661f265  mov rax,[rax+8]
661f269  mov edx,0x278
661f26e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f274  nop
661f275  mov rsi,rax
661f278  test rax,rax
661f27b  je 0x6621C01                                  ; -> sub_6621c01
661f281  mov edx,0x400
661f286  mov rcx,rsi
661f289  mov [rbp+0x288],rsi
661f290  call 0xC260A60                                ; -> sub_c260a60
661f295  nop
661f296  lea rax,[r12+0x218]                           ; R a0+0x218
661f29e  mov rcx,[rbp+0x288]
661f2a5  mov byte ptr [rcx+0x268],0
661f2ac  mov [rcx+0x270],rax
661f2b3  mov rdi,[r12+0x260]                           ; R a0+0x260
661f2bb  mov [r12+0x260],rcx                           ; W a0+0x260
661f2c3  test rdi,rdi
661f2c6  je short 0x661F2DD                            ; -> loc_661f2dd
661f2c8  mov rcx,rdi
661f2cb  call 0x67577C0                                ; -> sub_67577c0
661f2d0  mov edx,0x278
661f2d5  mov rcx,rdi
661f2d8  call 0xE935700                                ; -> sub_e935700
661f2dd  mov rsi,[r12+0x6E0]                           ; R a0+0x6E0
661f2e5  mov qword ptr [rbp-0x10],0
661f2ed  mov rax,[rsi+0x10]                            ; R *(a0+0x6E0)+0x10
661f2f1  test rax,rax
661f2f4  je 0x661F425                                  ; -> loc_661f425
661f2fa  xor ecx,ecx
661f2fc  mov rdx,0x8000000000000000
661f306  xor r8d,r8d
661f309  xor edi,edi
661f30b  xor r9d,r9d
661f30e  xchg ax,ax
661f310  mov r10,r9
661f313  mov r11,rdi
661f316  mov rbx,r8
661f319  mov r14,[rax+0x20]                            ; R *(*(a0+0x6E0)+0x10)+0x20
661f31d  mov r9,[rax+0x28]                             ; R *(*(a0+0x6E0)+0x10)+0x28
661f321  mov r15,r9
661f324  sub r15,r14
661f327  sub r14,r9
661f32a  cmp r15,rdx
661f32d  cmovbe r14,rcx
661f331  cmp r14,r8
661f334  cmova r8,r14
661f338  cmova rdi,rax
661f33c  xor r9d,r9d
661f33f  test r14,r14
661f342  setne r9b
661f346  cmove rdi,r11
661f34a  cmove r8,rbx
661f34e  add r9,r10
661f351  mov r10,[rax+8]                               ; R *(*(a0+0x6E0)+0x10)+0x8
661f355  lea rax,[r10-8]                               ; R *(*(*(a0+0x6E0)+0x10)+0x8)-0x8
661f359  test r10,r10
661f35c  cmove rax,r10
661f360  je short 0x661F368                            ; -> loc_661f368
661f362  cmp r9,3
661f366  jb short 0x661F310                            ; -> loc_661f310
661f368  test r9,r9
661f36b  je 0x661F425                                  ; -> loc_661f425
661f371  cmp byte ptr [rdi+0x48],1
661f375  jne short 0x661F385                           ; -> loc_661f385
661f377  lea rdx,[rbp-0x10]
661f37b  mov rcx,rdi
661f37e  call 0x67C0970                                ; -> sub_67c0970
661f383  jmp short 0x661F392                           ; -> loc_661f392
661f385  lea rdx,[rbp-0x10]
661f389  mov rcx,rdi
661f38c  call 0x67C0A80                                ; -> sub_67c0a80
661f391  nop
661f392  test al,al
661f394  je short 0x661F3DF                            ; -> loc_661f3df
661f396  mov rcx,[rsi+8]
661f39a  test rcx,rcx
661f39d  je 0x661F4CB                                  ; -> loc_661f4cb
661f3a3  mov rax,[rsi]
661f3a6  lock inc dword ptr [rcx+0xC]
661f3aa  mov [rbp+0x200],rax
661f3b1  mov [rbp+0x208],rcx
661f3b8  lock inc dword ptr [rcx+0xC]
661f3bc  mov [rbp+0x210],rsi
661f3c3  lock dec dword ptr [rcx+0xC]
661f3c7  jne 0x661F4DE                                 ; -> loc_661f4de
661f3cd  mov rax,[rcx]
661f3d0  mov rax,[rax+8]
661f3d4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f3da  jmp 0x661F4DE                                 ; -> loc_661f4de
661f3df  mov rbx,[rsi+0x10]
661f3e3  test rbx,rbx
661f3e6  je short 0x661F425                            ; -> loc_661f425
661f3e8  lea r14,[rbp-0x10]
661f3ec  jmp short 0x661F40C                           ; -> loc_661f40c
661f3ee  xchg ax,ax
661f3f0  mov rcx,rbx
661f3f3  mov rdx,r14
661f3f6  call 0x67C0970                                ; -> sub_67c0970
661f3fb  test al,al
661f3fd  jne short 0x661F396                           ; -> loc_661f396
661f3ff  mov rax,[rbx+8]
661f403  lea rbx,[rax-8]
661f407  test rax,rax
661f40a  je short 0x661F425                            ; -> loc_661f425
661f40c  cmp rbx,rdi
661f40f  je short 0x661F3FF                            ; -> loc_661f3ff
661f411  cmp byte ptr [rbx+0x48],1
661f415  je short 0x661F3F0                            ; -> loc_661f3f0
661f417  mov rcx,rbx
661f41a  mov rdx,r14
661f41d  call 0x67C0A80                                ; -> sub_67c0a80
661f422  nop
661f423  jmp short 0x661F3FB                           ; -> loc_661f3fb
661f425  mov rcx,[rsi+8]
661f429  test rcx,rcx
661f42c  je short 0x661F463                            ; -> loc_661f463
661f42e  mov rax,[rsi]
661f431  lock inc dword ptr [rcx+0xC]
661f435  mov [rbp+0x200],rax
661f43c  mov [rbp+0x208],rcx
661f443  lock inc dword ptr [rcx+0xC]
661f447  mov [rbp+0x210],rsi
661f44e  lock dec dword ptr [rcx+0xC]
661f452  jne short 0x661F476                           ; -> loc_661f476
661f454  mov rax,[rcx]
661f457  mov rax,[rax+8]
661f45b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f461  jmp short 0x661F476                           ; -> loc_661f476
661f463  pxor xmm0,xmm0
661f467  movdqa [rbp+0x200],xmm0
661f46f  mov [rbp+0x210],rsi
661f476  mov rcx,[rsi+0x2B0]
661f47d  test rcx,rcx
661f480  je 0x6621C62                                  ; -> sub_6621c62
661f486  mov rax,[rcx]
661f489  mov rax,[rax+0x10]
661f48d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f493  nop
661f494  lea rcx,[rbp+0x100]
661f49b  lea r8,[rbp+0x200]
661f4a2  mov rdx,rax
661f4a5  call 0x67C07E0                                ; -> sub_67c07e0
661f4aa  nop
661f4ab  mov rdi,[rbp-0x10]
661f4af  test rdi,rdi
661f4b2  je short 0x661F50E                            ; -> loc_661f50e
661f4b4  mov rcx,rdi
661f4b7  call 0x67C0C50                                ; -> sub_67c0c50
661f4bc  mov edx,0xAA8
661f4c1  mov rcx,rdi
661f4c4  call 0xE935700                                ; -> sub_e935700
661f4c9  jmp short 0x661F50E                           ; -> loc_661f50e
661f4cb  pxor xmm0,xmm0
661f4cf  movdqa [rbp+0x200],xmm0
661f4d7  mov [rbp+0x210],rsi
661f4de  mov rdx,[rbp-0x10]
661f4e2  mov qword ptr [rbp-0x10],0
661f4ea  lea rcx,[rbp+0x180]
661f4f1  lea r8,[rbp+0x200]
661f4f8  call 0x67C07E0                                ; -> sub_67c07e0
661f4fd  nop
661f4fe  movdqa xmm0,[rbp+0x180]
661f506  movdqa [rbp+0x100],xmm0
661f50e  movdqa xmm0,[rbp+0x100]
661f516  pxor xmm1,xmm1
661f51a  movdqa [rbp+0x100],xmm1
661f522  mov rdi,[r12+0x388]
661f52a  movdqu [r12+0x380],xmm0
661f534  test rdi,rdi
661f537  je short 0x661F564                            ; -> loc_661f564
661f539  lock dec dword ptr [rdi+8]
661f53d  jne short 0x661F564                           ; -> loc_661f564
661f53f  mov rax,[rdi]
661f542  mov rax,[rax]
661f545  mov rcx,rdi
661f548  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f54e  lock dec dword ptr [rdi+0xC]
661f552  jne short 0x661F564                           ; -> loc_661f564
661f554  mov rax,[rdi]
661f557  mov rax,[rax+8]
661f55b  mov rcx,rdi
661f55e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f564  mov rdi,[rbp+0x108]
661f56b  test rdi,rdi
661f56e  je short 0x661F59B                            ; -> loc_661f59b
661f570  lock dec dword ptr [rdi+8]
661f574  jne short 0x661F59B                           ; -> loc_661f59b
661f576  mov rax,[rdi]
661f579  mov rax,[rax]
661f57c  mov rcx,rdi
661f57f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f585  lock dec dword ptr [rdi+0xC]
661f589  jne short 0x661F59B                           ; -> loc_661f59b
661f58b  mov rax,[rdi]
661f58e  mov rax,[rax+8]
661f592  mov rcx,rdi
661f595  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f59b  mov rcx,[r12+0x3F0]
661f5a3  mov rdx,[r12+0x3F8]
661f5ab  call 0x67BF2C0                                ; -> sub_67bf2c0
661f5b0  nop
661f5b1  mov rdi,rax
661f5b4  mov rsi,[r12+0x3F8]
661f5bc  cmp rax,rsi
661f5bf  je short 0x661F5FF                            ; -> loc_661f5ff
661f5c1  mov rbx,rdi
661f5c4  jmp short 0x661F5D9                           ; -> loc_661f5d9
661f5c6  nop [rax+rax]                                 ; R ret@67bf2c0+0x0+idx
661f5d0  add rbx,0x10
661f5d4  cmp rbx,rsi
661f5d7  je short 0x661F5F7                            ; -> loc_661f5f7
661f5d9  mov rcx,[rbx+8]
661f5dd  test rcx,rcx
661f5e0  je short 0x661F5D0                            ; -> loc_661f5d0
661f5e2  lock dec dword ptr [rcx+0xC]
661f5e6  jne short 0x661F5D0                           ; -> loc_661f5d0
661f5e8  mov rax,[rcx]
661f5eb  mov rax,[rax+8]
661f5ef  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f5f5  jmp short 0x661F5D0                           ; -> loc_661f5d0
661f5f7  mov [r12+0x3F8],rdi
661f5ff  lea rdi,[r12+0x3F0]
661f607  mov rsi,[r12+0x650]
661f60f  test rsi,rsi
661f612  je short 0x661F64D                            ; -> loc_661f64d
661f614  mov eax,[0x129C13C0]                          ; [data_129c13c0]
661f61a  mov ecx,[0x128767C8]                          ; [data_128767c8]
661f620  mov rdx,gs:[0x58]
661f629  mov rcx,[rdx+rcx*8]
661f62d  cmp eax,[rcx+4]
661f633  jg 0x6621C68                                  ; -> sub_6621c68
661f639  lock inc word ptr [rsi+0x10]
661f63e  movzx eax,byte ptr [rsi+0x12]
661f642  test al,1
661f644  je short 0x661F64D                            ; -> loc_661f64d
661f646  xor esi,esi
661f648  jmp 0x661F6F0                                 ; -> loc_661f6f0
661f64d  lea rcx,[rbp+0x200]
661f654  mov rdx,rdi
661f657  xor r8d,r8d
661f65a  call 0xC28F380                                ; -> sub_c28f380
661f65f  nop
661f660  movdqa xmm0,[rbp+0x200]
661f668  pxor xmm1,xmm1
661f66c  movdqa [rbp+0x200],xmm1
661f674  mov rbx,[r12+0x658]
661f67c  movdqu [r12+0x650],xmm0
661f686  test rbx,rbx
661f689  je short 0x661F6B6                            ; -> loc_661f6b6
661f68b  lock dec dword ptr [rbx+8]
661f68f  jne short 0x661F6B6                           ; -> loc_661f6b6
661f691  mov rax,[rbx]
661f694  mov rax,[rax]
661f697  mov rcx,rbx
661f69a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f6a0  lock dec dword ptr [rbx+0xC]
661f6a4  jne short 0x661F6B6                           ; -> loc_661f6b6
661f6a6  mov rax,[rbx]
661f6a9  mov rax,[rax+8]
661f6ad  mov rcx,rbx
661f6b0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f6b6  mov rbx,[rbp+0x208]
661f6bd  test rbx,rbx
661f6c0  je short 0x661F6ED                            ; -> loc_661f6ed
661f6c2  lock dec dword ptr [rbx+8]
661f6c6  jne short 0x661F6ED                           ; -> loc_661f6ed
661f6c8  mov rax,[rbx]
661f6cb  mov rax,[rax]
661f6ce  mov rcx,rbx
661f6d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f6d7  lock dec dword ptr [rbx+0xC]
661f6db  jne short 0x661F6ED                           ; -> loc_661f6ed
661f6dd  mov rax,[rbx]
661f6e0  mov rax,[rax+8]
661f6e4  mov rcx,rbx
661f6e7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f6ed  mov sil,1
661f6f0  mov rbx,[r12+0x660]
661f6f8  test rbx,rbx
661f6fb  je short 0x661F733                            ; -> loc_661f733
661f6fd  mov eax,[0x129C13C0]                          ; [data_129c13c0]
661f703  mov ecx,[0x128767C8]                          ; [data_128767c8]
661f709  mov rdx,gs:[0x58]
661f712  mov rcx,[rdx+rcx*8]
661f716  cmp eax,[rcx+4]
661f71c  jg 0x6621C9E                                  ; -> sub_6621c9e
661f722  lock inc word ptr [rbx+0x10]
661f727  movzx eax,byte ptr [rbx+0x12]
661f72b  test al,1
661f72d  jne 0x661F7D6                                 ; -> loc_661f7d6
661f733  lea rcx,[rbp+0x200]
661f73a  mov rdx,rdi
661f73d  xor r8d,r8d
661f740  call 0xC28F4B0                                ; -> sub_c28f4b0
661f745  nop
661f746  movdqa xmm0,[rbp+0x200]
661f74e  pxor xmm1,xmm1
661f752  movdqa [rbp+0x200],xmm1
661f75a  mov rbx,[r12+0x668]
661f762  movdqu [r12+0x660],xmm0
661f76c  test rbx,rbx
661f76f  je short 0x661F79C                            ; -> loc_661f79c
661f771  lock dec dword ptr [rbx+8]
661f775  jne short 0x661F79C                           ; -> loc_661f79c
661f777  mov rax,[rbx]
661f77a  mov rax,[rax]
661f77d  mov rcx,rbx
661f780  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f786  lock dec dword ptr [rbx+0xC]
661f78a  jne short 0x661F79C                           ; -> loc_661f79c
661f78c  mov rax,[rbx]
661f78f  mov rax,[rax+8]
661f793  mov rcx,rbx
661f796  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f79c  mov rbx,[rbp+0x208]
661f7a3  test rbx,rbx
661f7a6  je short 0x661F7D3                            ; -> loc_661f7d3
661f7a8  lock dec dword ptr [rbx+8]
661f7ac  jne short 0x661F7D3                           ; -> loc_661f7d3
661f7ae  mov rax,[rbx]
661f7b1  mov rax,[rax]
661f7b4  mov rcx,rbx
661f7b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f7bd  lock dec dword ptr [rbx+0xC]
661f7c1  jne short 0x661F7D3                           ; -> loc_661f7d3
661f7c3  mov rax,[rbx]
661f7c6  mov rax,[rax+8]
661f7ca  mov rcx,rbx
661f7cd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f7d3  mov sil,1
661f7d6  mov rbx,[r12+0x670]
661f7de  test rbx,rbx
661f7e1  je short 0x661F819                            ; -> loc_661f819
661f7e3  mov eax,[0x129C13C0]                          ; [data_129c13c0]
661f7e9  mov ecx,[0x128767C8]                          ; [data_128767c8]
661f7ef  mov rdx,gs:[0x58]
661f7f8  mov rcx,[rdx+rcx*8]
661f7fc  cmp eax,[rcx+4]
661f802  jg 0x6621CD4                                  ; -> sub_6621cd4
661f808  lock inc word ptr [rbx+0x10]
661f80d  movzx eax,byte ptr [rbx+0x12]
661f811  test al,1
661f813  jne 0x661F8BC                                 ; -> loc_661f8bc
661f819  lea rcx,[rbp+0x200]
661f820  mov rdx,rdi
661f823  xor r8d,r8d
661f826  call 0xC28F5E0                                ; -> sub_c28f5e0
661f82b  nop
661f82c  movdqa xmm0,[rbp+0x200]
661f834  pxor xmm1,xmm1
661f838  movdqa [rbp+0x200],xmm1
661f840  mov rbx,[r12+0x678]
661f848  movdqu [r12+0x670],xmm0
661f852  test rbx,rbx
661f855  je short 0x661F882                            ; -> loc_661f882
661f857  lock dec dword ptr [rbx+8]
661f85b  jne short 0x661F882                           ; -> loc_661f882
661f85d  mov rax,[rbx]
661f860  mov rax,[rax]
661f863  mov rcx,rbx
661f866  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f86c  lock dec dword ptr [rbx+0xC]
661f870  jne short 0x661F882                           ; -> loc_661f882
661f872  mov rax,[rbx]
661f875  mov rax,[rax+8]
661f879  mov rcx,rbx
661f87c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f882  mov rbx,[rbp+0x208]
661f889  test rbx,rbx
661f88c  je short 0x661F8B9                            ; -> loc_661f8b9
661f88e  lock dec dword ptr [rbx+8]
661f892  jne short 0x661F8B9                           ; -> loc_661f8b9
661f894  mov rax,[rbx]
661f897  mov rax,[rax]
661f89a  mov rcx,rbx
661f89d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f8a3  lock dec dword ptr [rbx+0xC]
661f8a7  jne short 0x661F8B9                           ; -> loc_661f8b9
661f8a9  mov rax,[rbx]
661f8ac  mov rax,[rax+8]
661f8b0  mov rcx,rbx
661f8b3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f8b9  mov sil,1
661f8bc  mov rbx,[r12+0x680]
661f8c4  test rbx,rbx
661f8c7  je short 0x661F8FF                            ; -> loc_661f8ff
661f8c9  mov eax,[0x129C13C0]                          ; [data_129c13c0]
661f8cf  mov ecx,[0x128767C8]                          ; [data_128767c8]
661f8d5  mov rdx,gs:[0x58]
661f8de  mov rcx,[rdx+rcx*8]
661f8e2  cmp eax,[rcx+4]
661f8e8  jg 0x6621D0A                                  ; -> sub_6621d0a
661f8ee  lock inc word ptr [rbx+0x10]
661f8f3  movzx eax,byte ptr [rbx+0x12]
661f8f7  test al,1
661f8f9  jne 0x661F9A2                                 ; -> loc_661f9a2
661f8ff  lea rcx,[rbp+0x200]
661f906  mov rdx,rdi
661f909  xor r8d,r8d
661f90c  call 0xC28F710                                ; -> sub_c28f710
661f911  nop
661f912  movdqa xmm0,[rbp+0x200]
661f91a  pxor xmm1,xmm1
661f91e  movdqa [rbp+0x200],xmm1
661f926  mov rbx,[r12+0x688]
661f92e  movdqu [r12+0x680],xmm0
661f938  test rbx,rbx
661f93b  je short 0x661F968                            ; -> loc_661f968
661f93d  lock dec dword ptr [rbx+8]
661f941  jne short 0x661F968                           ; -> loc_661f968
661f943  mov rax,[rbx]
661f946  mov rax,[rax]
661f949  mov rcx,rbx
661f94c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f952  lock dec dword ptr [rbx+0xC]
661f956  jne short 0x661F968                           ; -> loc_661f968
661f958  mov rax,[rbx]
661f95b  mov rax,[rax+8]
661f95f  mov rcx,rbx
661f962  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f968  mov rbx,[rbp+0x208]
661f96f  test rbx,rbx
661f972  je short 0x661F99F                            ; -> loc_661f99f
661f974  lock dec dword ptr [rbx+8]
661f978  jne short 0x661F99F                           ; -> loc_661f99f
661f97a  mov rax,[rbx]
661f97d  mov rax,[rax]
661f980  mov rcx,rbx
661f983  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f989  lock dec dword ptr [rbx+0xC]
661f98d  jne short 0x661F99F                           ; -> loc_661f99f
661f98f  mov rax,[rbx]
661f992  mov rax,[rax+8]
661f996  mov rcx,rbx
661f999  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661f99f  mov sil,1
661f9a2  mov rbx,[r12+0x690]
661f9aa  test rbx,rbx
661f9ad  je short 0x661F9EF                            ; -> loc_661f9ef
661f9af  mov eax,[0x129C13C0]                          ; [data_129c13c0]
661f9b5  mov ecx,[0x128767C8]                          ; [data_128767c8]
661f9bb  mov rdx,gs:[0x58]
661f9c4  mov rcx,[rdx+rcx*8]
661f9c8  cmp eax,[rcx+4]
661f9ce  jg 0x6621D40                                  ; -> sub_6621d40
661f9d4  lock inc word ptr [rbx+0x10]
661f9d9  movzx eax,byte ptr [rbx+0x12]
661f9dd  test al,1
661f9df  je short 0x661F9EF                            ; -> loc_661f9ef
661f9e1  test sil,sil
661f9e4  jne 0x661FA8F                                 ; -> loc_661fa8f
661f9ea  jmp 0x661FAAF                                 ; -> loc_661faaf
661f9ef  lea rcx,[rbp+0x200]
661f9f6  mov rdx,rdi
661f9f9  xor r8d,r8d
661f9fc  call 0xC28F840                                ; -> sub_c28f840
661fa01  nop
661fa02  movdqa xmm0,[rbp+0x200]
661fa0a  pxor xmm1,xmm1
661fa0e  movdqa [rbp+0x200],xmm1
661fa16  mov rbx,[r12+0x698]
661fa1e  movdqu [r12+0x690],xmm0
661fa28  test rbx,rbx
661fa2b  je short 0x661FA58                            ; -> loc_661fa58
661fa2d  lock dec dword ptr [rbx+8]
661fa31  jne short 0x661FA58                           ; -> loc_661fa58
661fa33  mov rax,[rbx]
661fa36  mov rax,[rax]
661fa39  mov rcx,rbx
661fa3c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661fa42  lock dec dword ptr [rbx+0xC]
661fa46  jne short 0x661FA58                           ; -> loc_661fa58
661fa48  mov rax,[rbx]
661fa4b  mov rax,[rax+8]
661fa4f  mov rcx,rbx
661fa52  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661fa58  mov rbx,[rbp+0x208]
661fa5f  test rbx,rbx
661fa62  je short 0x661FA8F                            ; -> loc_661fa8f
661fa64  lock dec dword ptr [rbx+8]
661fa68  jne short 0x661FA8F                           ; -> loc_661fa8f
661fa6a  mov rax,[rbx]
661fa6d  mov rax,[rax]
661fa70  mov rcx,rbx
661fa73  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661fa79  lock dec dword ptr [rbx+0xC]
661fa7d  jne short 0x661FA8F                           ; -> loc_661fa8f
661fa7f  mov rax,[rbx]
661fa82  mov rax,[rax+8]
661fa86  mov rcx,rbx
661fa89  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661fa8f  lea rax,[0xF557396]                           ; [data_f557396] "RenderDragon Missing Textures"
661fa96  mov [rbp-0x50],rax
661fa9a  mov qword ptr [rbp-0x48],0x1D
661faa2  lea rdx,[rbp-0x50]
661faa6  mov rcx,rdi
661faa9  call 0x6622610                                ; -> sub_6622610
661faae  nop
661faaf  lea rdx,[r12+0x650]
661fab7  mov rsi,[r12+0x380]
661fabf  mov r14,[r12+0x6A0]
661fac7  lea rcx,[rbp+0x200]
661face  call 0x6622840                                ; -> sub_6622840
661fad3  mov rbx,[r12+0xF8]
661fadb  mov qword ptr [r12+0xF8],0
661fae7  mov rdi,[rsi+0x510]
661faee  mov [rsi+0x510],rbx
661faf5  test rdi,rdi
661faf8  je short 0x661FB41                            ; -> loc_661fb41
661fafa  mov rcx,[rdi+0x38]
661fafe  test rcx,rcx
661fb01  je short 0x661FB2D                            ; -> loc_661fb2d
661fb03  mov rax,[rcx]
661fb06  mov rax,[rax+0x10]
661fb0a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661fb10  nop
661fb11  mov rcx,[rdi+0x38]
661fb15  test rcx,rcx
661fb18  je short 0x661FB2D                            ; -> loc_661fb2d
661fb1a  cmp rcx,rdi
661fb1d  setne dl
661fb20  mov rax,[rcx]
661fb23  mov rax,[rax+0x20]
661fb27  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661fb2d  mov edx,0x68
661fb32  mov rcx,rdi
661fb35  call 0xE935700                                ; -> sub_e935700
661fb3a  mov rbx,[rsi+0x510]
661fb41  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
661fb48  mov rax,[rcx]
661fb4b  mov rax,[rax+8]
661fb4f  mov edx,0xB0
661fb54  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661fb5a  nop
661fb5b  mov rdi,rax
661fb5e  test rax,rax
661fb61  je 0x6621C11                                  ; -> sub_6621c11
661fb67  add rbx,0x40
661fb6b  mov r15,rdi
661fb6e  mov [rdi],rbx
661fb71  lea rax,[rdi+8]
661fb75  mov rcx,[rbx]
661fb78  lea rdx,[0xF25C7F0]                           ; [data_f25c7f0]
661fb7f  mov [rdi+8],rdx
661fb83  mov [rdi+0x10],rcx
661fb87  mov [rdi+0x40],rax
661fb8b  lea rax,[rdi+0x48]
661fb8f  mov [rdi+0x48],rax
661fb93  mov [rdi+0x50],rax
661fb97  lea rcx,[rdi+0x58]
661fb9b  mov dword ptr [rdi+0x58],0
661fba2  pxor xmm0,xmm0
661fba6  movdqu [rdi+0x60],xmm0
661fbab  movdqu [rdi+0x70],xmm0
661fbb0  movdqu [rdi+0x80],xmm0
661fbb8  movdqu [rdi+0x90],xmm0
661fbc0  mov qword ptr [rdi+0xA0],0
661fbcb  mov edx,2
661fbd0  call 0xEEC5870                                ; -> sub_eec5870
661fbd5  add rdi,0xA8
661fbdc  mov rcx,rdi
661fbdf  call 0x9BD2E0                                 ; -> sub_9bd2e0
661fbe4  mov rdi,[rsi+0x518]
661fbeb  mov [rsi+0x518],r15
661fbf2  test rdi,rdi
661fbf5  je 0x661FC8E                                  ; -> loc_661fc8e
661fbfb  lea rbx,[rdi+8]
661fbff  mov rcx,rbx
661fc02  call 0x56D5810                                ; -> sub_56d5810
661fc07  nop
661fc08  lea rcx,[rdi+0xA8]
661fc0f  call 0x9BD3C0                                 ; -> sub_9bd3c0
661fc14  lea rax,[rdi+0x48]
661fc18  mov rcx,[rdi+0x48]
661fc1c  cmp rcx,rax
661fc1f  je short 0x661FC4D                            ; -> loc_661fc4d
661fc21  nop [rax+rax]
661fc30  mov rdx,[rcx]
661fc33  mov r8,[rcx+8]
661fc37  mov [r8],rdx
661fc3a  mov [rdx+8],r8
661fc3e  mov [rcx],rcx
661fc41  mov [rcx+8],rcx
661fc45  mov rcx,[rax]
661fc48  cmp rcx,rax
661fc4b  jne short 0x661FC30                           ; -> loc_661fc30
661fc4d  cmp rcx,rax
661fc50  je short 0x661FC65                            ; -> loc_661fc65
661fc52  mov rdx,[rdi+0x50]
661fc56  mov [rdx],rcx
661fc59  mov [rcx+8],rdx
661fc5d  mov [rdi+0x48],rax
661fc61  mov [rdi+0x50],rax
661fc65  mov rcx,[rdi+0x40]
661fc69  test rcx,rcx
661fc6c  je short 0x661FC81                            ; -> loc_661fc81
661fc6e  cmp rcx,rbx
661fc71  setne dl
661fc74  mov rax,[rcx]
661fc77  mov rax,[rax+0x20]
661fc7b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
661fc81  mov edx,0xB0
661fc86  mov rcx,rdi
661fc89  call 0xE935700                                ; -> sub_e935700
661fc8e  lea rcx,[rsi+0x268]
661fc95  lea rdx,[rbp+0x200]
661fc9c  call 0xC2AE5B0                                ; -> sub_c2ae5b0
661fca1  nop
661fca2  mov [rsi+0xA80],r14
661fca9  mov byte ptr [rsi+0xA88],1
661fcb0  lea rcx,[rbp+0x200]
661fcb7  call 0xA10CC0                                 ; -> sub_a10cc0
661fcbc  mov rax,[r12+0x380]
661fcc4  mov rax,[rax+0x518]
661fccb  mov [r12+0xF0],rax
661fcd3  mov r13,[r12+0x20]
661fcd8  mov rdi,[r12+0x6A0]
661fce0  mov word ptr [r13+0x3B0],0
661fcea  lea rbx,[r13+0x40]
661fcee  mov rcx,rbx
661fcf1  call 0xEEC59F0                                ; -> sub_eec59f0
661fcf6  test eax,eax
661fcf8  jne 0x6621C41                                 ; -> sub_6621c41
661fcfe  cmp dword ptr [r13+0x8C],0x7FFFFFFF
661fd09  je 0x6621C4C                                  ; -> sub_6621c4c
661fd0f  mov rax,[r13+0x10]
661fd13  test rax,rax
661fd16  mov [rbp+0x1F8],r12
661fd1d  je 0x6620052                                  ; -> loc_6620052
661fd23  mov rsi,[r13+8]
661fd27  mov rcx,[r13+0x38]
661fd2b  shr rcx,3
661fd2f  cmp rcx,rax
661fd32  jbe 0x661FF64                                 ; -> loc_661ff64
661fd38  mov r9,[rsi]
661fd3b  cmp r9,rsi
661fd3e  je 0x6620052                                  ; -> loc_6620052
661fd44  mov rdx,[r13+0x18]
661fd48  mov rax,[r9+8]
661fd4c  mov [rbp+0x170],rax
661fd53  movzx eax,byte ptr [r9+0x10]
661fd58  mov rcx,0xCBF29CE484222325
661fd62  xor rax,rcx
661fd65  mov r8,0x100000001B3
661fd6f  imul rax,r8
661fd73  movzx ecx,byte ptr [r9+0x11]
661fd78  xor rcx,rax
661fd7b  imul rcx,r8
661fd7f  movzx eax,byte ptr [r9+0x12]
661fd84  xor rax,rcx
661fd87  imul rax,r8
661fd8b  movzx ecx,byte ptr [r9+0x13]
661fd90  xor rcx,rax
661fd93  imul rcx,r8
661fd97  movzx eax,byte ptr [r9+0x14]
661fd9c  xor rax,rcx
661fd9f  imul rax,r8
661fda3  movzx ecx,byte ptr [r9+0x15]
661fda8  xor rcx,rax
661fdab  imul rcx,r8
661fdaf  movzx eax,byte ptr [r9+0x16]
661fdb4  xor rax,rcx
661fdb7  imul rax,r8
661fdbb  movzx r15d,byte ptr [r9+0x17]
661fdc0  xor r15,rax
661fdc3  imul r15,r8
661fdc7  and r15,[r13+0x30]
661fdcb  shl r15,4
661fdcf  mov rax,[rdx+r15]
661fdd3  mov [rbp+0x288],rdx
661fdda  mov r12,[rdx+r15+8]
661fddf  mov [rbp+0x1E8],rax
661fde6  cmp rax,r9
661fde9  mov [rbp+0x268],r9
661fdf0  mov rbx,r9
661fdf3  je short 0x661FE39                            ; -> loc_661fe39
661fdf5  nop [rax+rax]
661fe00  mov r14,rbx
661fe03  mov rbx,[rbx]
661fe06  mov edx,0x38
661fe0b  mov rcx,r14
661fe0e  call 0xE935700                                ; -> sub_e935700
661fe13  dec qword ptr [r13+0x10]
661fe17  cmp r14,r12
661fe1a  je short 0x661FE55                            ; -> loc_661fe55
661fe1c  cmp rbx,rsi
661fe1f  jne short 0x661FE00                           ; -> loc_661fe00
661fe21  jmp 0x6620039                                 ; -> loc_6620039
661fe26  nop [rax+rax]                                 ; R ret@e935700+0x0+idx
661fe30  cmp rbx,rsi
661fe33  je 0x662002E                                  ; -> loc_662002e
661fe39  mov r14,rbx
661fe3c  mov rbx,[rbx]
661fe3f  mov edx,0x38
661fe44  mov rcx,r14
661fe47  call 0xE935700                                ; -> sub_e935700
661fe4c  dec qword ptr [r13+0x10]
661fe50  cmp r14,r12
661fe53  jne short 0x661FE30                           ; -> loc_661fe30
661fe55  mov rcx,[rbp+0x268]
661fe5c  mov rdx,[rbp+0x1E8]
661fe63  mov rax,[rbp+0x170]
661fe6a  cmp rdx,rcx
661fe6d  jne short 0x661FE7D                           ; -> loc_661fe7d
661fe6f  mov rax,[rbp+0x288]
661fe76  mov [rax+r15],rsi
661fe7a  mov rax,rsi
661fe7d  mov rcx,[rbp+0x288]
661fe84  mov [rcx+r15+8],rax
661fe89  cmp rbx,rsi
661fe8c  je 0x6620039                                  ; -> loc_6620039
661fe92  movzx eax,byte ptr [rbx+0x10]
661fe96  mov rcx,0xCBF29CE484222325
661fea0  xor rax,rcx
661fea3  mov rdx,0x100000001B3
661fead  imul rax,rdx
661feb1  movzx ecx,byte ptr [rbx+0x11]
661feb5  xor rcx,rax
661feb8  imul rcx,rdx
661febc  movzx eax,byte ptr [rbx+0x12]
661fec0  xor rax,rcx
661fec3  imul rax,rdx
661fec7  movzx ecx,byte ptr [rbx+0x13]
661fecb  xor rcx,rax
661fece  imul rcx,rdx
661fed2  movzx eax,byte ptr [rbx+0x14]
661fed6  xor rax,rcx
661fed9  imul rax,rdx
661fedd  movzx ecx,byte ptr [rbx+0x15]
661fee1  xor rcx,rax
661fee4  imul rcx,rdx
661fee8  movzx eax,byte ptr [rbx+0x16]
661feec  xor rax,rcx
661feef  imul rax,rdx
661fef3  movzx r15d,byte ptr [rbx+0x17]
661fef8  xor r15,rax
661fefb  imul r15,rdx
661feff  and r15,[r13+0x30]
661ff03  shl r15,4
661ff07  mov rax,[rbp+0x288]
661ff0e  mov r12,[rax+r15+8]
661ff13  nop [rax+rax]
661ff20  mov r14,rbx
661ff23  mov rbx,[rbx]
661ff26  mov edx,0x38
661ff2b  mov rcx,r14
661ff2e  call 0xE935700                                ; -> sub_e935700
661ff33  dec qword ptr [r13+0x10]
661ff37  cmp r14,r12
661ff3a  je short 0x661FF46                            ; -> loc_661ff46
661ff3c  cmp rbx,rsi
661ff3f  jne short 0x661FF20                           ; -> loc_661ff20
661ff41  jmp 0x662002E                                 ; -> loc_662002e
661ff46  mov rax,[rbp+0x288]
661ff4d  mov [rax+r15],rsi
661ff51  mov [rax+r15+8],rsi
661ff56  cmp rbx,rsi
661ff59  jne 0x661FE92                                 ; -> loc_661fe92
661ff5f  jmp 0x6620039                                 ; -> loc_6620039
661ff64  mov rax,[rsi+8]
661ff68  mov qword ptr [rax],0
661ff6f  mov rcx,[rsi]
661ff72  test rcx,rcx
661ff75  je short 0x661FF95                            ; -> loc_661ff95
661ff77  nop [rax+rax]
661ff80  mov rsi,[rcx]
661ff83  mov edx,0x38
661ff88  call 0xE935700                                ; -> sub_e935700
661ff8d  mov rcx,rsi
661ff90  test rsi,rsi
661ff93  jne short 0x661FF80                           ; -> loc_661ff80
661ff95  mov rax,[r13+8]
661ff99  mov [rax],rax
661ff9c  mov [rax+8],rax
661ffa0  mov qword ptr [r13+0x10],0
661ffa8  mov rdx,[r13+0x18]
661ffac  mov rax,[r13+0x20]
661ffb0  cmp rdx,rax
661ffb3  je 0x6620052                                  ; -> loc_6620052
661ffb9  mov rcx,[r13+8]
661ffbd  mov r9,rax
661ffc0  sub r9,rdx
661ffc3  add r9,0xFFFFFFFFFFFFFFF8
661ffc7  cmp r9,0x18
661ffcb  jae short 0x661FFD2                           ; -> loc_661ffd2
661ffcd  mov r8,rdx
661ffd0  jmp short 0x6620020                           ; -> loc_6620020
661ffd2  shr r9,3
661ffd6  inc r9
661ffd9  mov r10,r9
661ffdc  and r10,0xFFFFFFFFFFFFFFFC
661ffe0  lea r8,[rdx+r10*8]
661ffe4  movq xmm0,rcx
661ffe9  pshufd xmm0,xmm0,0x44
661ffee  xor r11d,r11d
661fff1  nop [rax+rax]
6620000  movdqu [rdx+r11*8],xmm0
6620006  movdqu [rdx+r11*8+0x10],xmm0
662000d  add r11,4
6620011  cmp r10,r11
6620014  jne short 0x6620000                           ; -> loc_6620000
6620016  cmp r9,r10
6620019  je short 0x6620052                            ; -> loc_6620052
662001b  nop [rax+rax]
6620020  mov [r8],rcx
6620023  add r8,8
6620027  cmp r8,rax
662002a  jne short 0x6620020                           ; -> loc_6620020
662002c  jmp short 0x6620052                           ; -> loc_6620052
662002e  mov rax,[rbp+0x288]
6620035  mov [rax+r15],rbx
6620039  mov rax,[rbp+0x170]
6620040  mov [rax],rbx
6620043  mov [rbx+8],rax
6620047  mov r12,[rbp+0x1F8]
662004e  lea rbx,[r13+0x40]
6620052  mov rcx,rbx
6620055  call 0xEEC5A10                                ; -> sub_eec5a10
662005a  mov rax,0xEEEEEEEEEEEEEEEF
6620064  imul rax,rdi
6620068  ror rax,2
662006c  mov rcx,0x444444444444444
6620076  cmp rax,rcx
6620079  ja 0x6620540                                  ; -> loc_6620540
662007f  lea rcx,[r13+0x1F0]
6620086  call 0xEEC59F0                                ; -> sub_eec59f0
662008b  test eax,eax
662008d  jne 0x6621DB6                                 ; -> sub_6621db6
6620093  cmp dword ptr [r13+0x23C],0x7FFFFFFF
662009e  je 0x6621DC1                                  ; -> sub_6621dc1
66200a4  mov rax,[r13+0x1B8]
66200ab  mov r14,[rax]
66200ae  cmp r14,rax
66200b1  je 0x66202E6                                  ; -> loc_66202e6
66200b7  mov rbx,0x100000001B3
66200c1  jmp short 0x66200DF                           ; -> loc_66200df
66200c3  nop [rax+rax]
66200d0  mov rsi,[r14]
66200d3  mov r14,rsi
66200d6  cmp rsi,rax
66200d9  je 0x66202E6                                  ; -> loc_66202e6
66200df  mov rcx,[r14+0x28]
66200e3  mov rdx,rdi
66200e6  sub rdx,[rcx+0x270]
66200ed  cmp rdx,0x7D1
66200f4  jb short 0x66200D0                            ; -> loc_66200d0
66200f6  movzx eax,byte ptr [r14+0x10]
66200fb  mov r9,0xCBF29CE484222325
6620105  xor rax,r9
6620108  imul rax,rbx
662010c  movzx ecx,byte ptr [r14+0x11]
6620111  xor rcx,rax
6620114  imul rcx,rbx
6620118  movzx eax,byte ptr [r14+0x12]
662011d  xor rax,rcx
6620120  imul rax,rbx
6620124  movzx ecx,byte ptr [r14+0x13]
6620129  xor rcx,rax
662012c  imul rcx,rbx
6620130  movzx eax,byte ptr [r14+0x14]
6620135  xor rax,rcx
6620138  imul rax,rbx
662013c  movzx ecx,byte ptr [r14+0x15]
6620141  xor rcx,rax
6620144  imul rcx,rbx
6620148  movzx eax,byte ptr [r14+0x16]
662014d  xor rax,rcx
6620150  imul rax,rbx
6620154  movzx ecx,byte ptr [r14+0x17]
6620159  xor rcx,rax
662015c  imul rcx,rbx
6620160  mov r10d,0x9E3779B9
6620166  add rcx,r10
6620169  movzx eax,byte ptr [r14+0x18]
662016e  xor rax,r9
6620171  imul rax,rbx
6620175  movzx edx,byte ptr [r14+0x19]
662017a  xor rdx,rax
662017d  imul rdx,rbx
6620181  mov r8,rcx
6620184  shl r8,6
6620188  add r8,rdx
662018b  mov rax,rcx
662018e  shr rax,2
6620192  add rax,r10
6620195  add rax,r8
6620198  xor rax,rcx
662019b  movzx ecx,byte ptr [r14+0x20]
66201a0  xor rcx,r9
66201a3  imul rcx,rbx
66201a7  movzx edx,byte ptr [r14+0x21]
66201ac  xor rdx,rcx
66201af  imul rdx,rbx
66201b3  movzx ecx,byte ptr [r14+0x22]
66201b8  xor rcx,rdx
66201bb  imul rcx,rbx
66201bf  movzx edx,byte ptr [r14+0x23]
66201c4  xor rdx,rcx
66201c7  imul rdx,rbx
66201cb  movzx ecx,byte ptr [r14+0x24]
66201d0  xor rcx,rdx
66201d3  imul rcx,rbx
66201d7  movzx edx,byte ptr [r14+0x25]
66201dc  xor rdx,rcx
66201df  imul rdx,rbx
66201e3  movzx r8d,byte ptr [r14+0x26]
66201e8  xor r8,rdx
66201eb  imul r8,rbx
66201ef  movzx ecx,byte ptr [r14+0x27]
66201f4  xor rcx,r8
66201f7  imul rcx,rbx
66201fb  mov rdx,rax
66201fe  shl rdx,6
6620202  mov r8,rax
6620205  shr r8,2
6620209  add r8,rdx
662020c  add rcx,r10
662020f  add rcx,r8
6620212  xor rcx,rax
6620215  and rcx,[r13+0x1E0]
662021c  mov rax,[r13+0x1C8]
6620223  shl rcx,4
6620227  mov rdx,[rax+rcx]
662022b  cmp [rax+rcx+8],r14
6620230  je short 0x6620240                            ; -> loc_6620240
6620232  cmp rdx,r14
6620235  jne short 0x662025B                           ; -> loc_662025b
6620237  mov rdx,[r14]
662023a  mov [rax+rcx],rdx
662023e  jmp short 0x662025B                           ; -> loc_662025b
6620240  cmp rdx,r14
6620243  je short 0x662024B                            ; -> loc_662024b
6620245  mov rdx,[r14+8]
6620249  jmp short 0x6620256                           ; -> loc_6620256
662024b  mov rdx,[r13+0x1B8]
6620252  mov [rax+rcx],rdx
6620256  mov [rax+rcx+8],rdx
662025b  mov rsi,[r14]
662025e  dec qword ptr [r13+0x1C0]
6620265  mov rax,[r14+8]
6620269  mov [rax],rsi
662026c  mov rax,[r14+8]
6620270  mov [rsi+8],rax
6620274  mov r15,[r14+0x28]
6620278  test r15,r15
662027b  je short 0x66202CD                            ; -> loc_66202cd
662027d  lea rcx,[r15+0x10]
6620281  call 0x4DEA990                                ; -> sub_4dea990
6620286  mov r12,[r15+8]
662028a  test r12,r12
662028d  je short 0x66202C0                            ; -> loc_66202c0
662028f  lock dec dword ptr [r12+8]
6620295  jne short 0x66202C0                           ; -> loc_66202c0
6620297  mov rax,[r12]
662029b  mov rax,[rax]
662029e  mov rcx,r12
66202a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
66202a7  lock dec dword ptr [r12+0xC]
66202ad  jne short 0x66202C0                           ; -> loc_66202c0
66202af  mov rax,[r12]
66202b3  mov rax,[rax+8]
66202b7  mov rcx,r12
66202ba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
66202c0  mov edx,0x278
66202c5  mov rcx,r15
66202c8  call 0xE935700                                ; -> sub_e935700
66202cd  mov edx,0x30
66202d2  mov rcx,r14
66202d5  call 0xE935700                                ; -> sub_e935700
66202da  mov rax,[r13+0x1B8]
66202e1  jmp 0x66200D3                                 ; -> loc_66200d3
66202e6  lea rcx,[r13+0x1F0]
66202ed  call 0xEEC5A10                                ; -> sub_eec5a10
66202f2  lea rcx,[r13+0x90]
66202f9  mov rdx,rdi
66202fc  call 0x6698B90                                ; -> sub_6698b90
6620301  nop
6620302  lea rcx,[r13+0x120]
6620309  mov rdx,rdi
662030c  call 0x6698B90                                ; -> sub_6698b90
6620311  nop
6620312  lea rcx,[r13+0x288]
6620319  call 0xEEC59F0                                ; -> sub_eec59f0
662031e  test eax,eax
6620320  jne 0x6621DD7                                 ; -> sub_6621dd7
6620326  cmp dword ptr [r13+0x2D4],0x7FFFFFFF
6620331  je 0x6621DE2                                  ; -> sub_6621de2
6620337  mov rax,[r13+0x250]
662033e  mov r14,[rax]
6620341  cmp r14,rax
6620344  je 0x662052D                                  ; -> loc_662052d
662034a  mov rsi,0xCBF29CE484222325
6620354  mov r15,0x100000001B3
662035e  mov r12d,0x9E3779B9
6620364  jmp short 0x662037F                           ; -> loc_662037f
6620366  nop [rax+rax]
6620370  mov rbx,[r14]
6620373  mov r14,rbx
6620376  cmp rbx,rax
6620379  je 0x662052D                                  ; -> loc_662052d
662037f  mov rcx,[r14+0x28]
6620383  mov rdx,rdi
6620386  sub rdx,[rcx+0x40]
662038a  cmp rdx,0x7D1
6620391  jb short 0x6620370                            ; -> loc_6620370
6620393  movzx eax,byte ptr [r14+0x10]
6620398  xor rax,rsi
662039b  imul rax,r15
662039f  movzx ecx,byte ptr [r14+0x11]
66203a4  xor rcx,rax
66203a7  imul rcx,r15
66203ab  movzx eax,byte ptr [r14+0x12]
66203b0  xor rax,rcx
66203b3  imul rax,r15
66203b7  movzx ecx,byte ptr [r14+0x13]
66203bc  xor rcx,rax
66203bf  imul rcx,r15
66203c3  movzx eax,byte ptr [r14+0x14]
66203c8  xor rax,rcx
66203cb  imul rax,r15
66203cf  movzx ecx,byte ptr [r14+0x15]
66203d4  xor rcx,rax
66203d7  imul rcx,r15
66203db  movzx eax,byte ptr [r14+0x16]
66203e0  xor rax,rcx
66203e3  imul rax,r15
66203e7  movzx ecx,byte ptr [r14+0x17]
66203ec  xor rcx,rax
66203ef  imul rcx,r15
66203f3  add rcx,r12
66203f6  movzx eax,byte ptr [r14+0x18]
66203fb  xor rax,rsi
66203fe  imul rax,r15
6620402  movzx edx,byte ptr [r14+0x19]
6620407  xor rdx,rax
662040a  imul rdx,r15
662040e  mov r8,rcx
6620411  shl r8,6
6620415  add r8,rdx
6620418  mov rax,rcx
662041b  shr rax,2
662041f  add rax,r12
6620422  add rax,r8
6620425  xor rax,rcx
6620428  movzx ecx,byte ptr [r14+0x20]
662042d  xor rcx,rsi
6620430  imul rcx,r15
6620434  movzx edx,byte ptr [r14+0x21]
6620439  xor rdx,rcx
662043c  imul rdx,r15
6620440  movzx ecx,byte ptr [r14+0x22]
6620445  xor rcx,rdx
6620448  imul rcx,r15
662044c  movzx edx,byte ptr [r14+0x23]
6620451  xor rdx,rcx
6620454  imul rdx,r15
6620458  movzx ecx,byte ptr [r14+0x24]
662045d  xor rcx,rdx
6620460  imul rcx,r15
6620464  movzx edx,byte ptr [r14+0x25]
6620469  xor rdx,rcx
662046c  imul rdx,r15
6620470  movzx r8d,byte ptr [r14+0x26]
6620475  xor r8,rdx
6620478  imul r8,r15
662047c  movzx ecx,byte ptr [r14+0x27]
6620481  xor rcx,r8
6620484  imul rcx,r15
6620488  mov rdx,rax
662048b  shl rdx,6
662048f  mov r8,rax
6620492  shr r8,2
6620496  add r8,rdx
6620499  add rcx,r12
662049c  add rcx,r8
662049f  xor rcx,rax
66204a2  and rcx,[r13+0x278]
66204a9  mov rax,[r13+0x260]
66204b0  shl rcx,4
66204b4  mov rdx,[rax+rcx]
66204b8  cmp [rax+rcx+8],r14
66204bd  je short 0x66204CD                            ; -> loc_66204cd
66204bf  cmp rdx,r14
66204c2  jne short 0x66204E8                           ; -> loc_66204e8
66204c4  mov rdx,[r14]
66204c7  mov [rax+rcx],rdx
66204cb  jmp short 0x66204E8                           ; -> loc_66204e8
66204cd  cmp rdx,r14
66204d0  je short 0x66204D8                            ; -> loc_66204d8
66204d2  mov rdx,[r14+8]
66204d6  jmp short 0x66204E3                           ; -> loc_66204e3
66204d8  mov rdx,[r13+0x250]
66204df  mov [rax+rcx],rdx
66204e3  mov [rax+rcx+8],rdx
66204e8  mov rbx,[r14]
66204eb  dec qword ptr [r13+0x258]
66204f2  mov rax,[r14+8]
66204f6  mov [rax],rbx
66204f9  mov rax,[r14+8]
66204fd  mov [rbx+8],rax
6620501  mov rcx,[r14+0x28]
6620505  test rcx,rcx
6620508  je short 0x6620514                            ; -> loc_6620514
662050a  mov edx,0x48
662050f  call 0xE935700                                ; -> sub_e935700
6620514  mov edx,0x30
6620519  mov rcx,r14
662051c  call 0xE935700                                ; -> sub_e935700
6620521  mov rax,[r13+0x250]
6620528  jmp 0x6620373                                 ; -> loc_6620373
662052d  lea rcx,[r13+0x288]
6620534  call 0xEEC5A10                                ; -> sub_eec5a10
6620539  mov r12,[rbp+0x1F8]
6620540  mov rsi,0x2FC962FC962FC963
662054a  imul rdi,rsi
662054e  ror rdi,3
6620552  mov rbx,0x6D3A06D3A06D3A
662055c  cmp rdi,rbx
662055f  ja short 0x662056E                            ; -> loc_662056e
6620561  mov rcx,[r13+0x3A8]
6620568  call 0xBCBF290                                ; -> sub_bcbf290
662056d  nop
662056e  imul rsi,[r12+0x6A0]
6620577  ror rsi,3
662057b  cmp rsi,rbx
662057e  ja short 0x6620594                            ; -> loc_6620594
6620580  mov rax,[r12+0x28]
6620585  mov ecx,0x2D8
662058a  add rcx,[rax+0x18]
662058e  call 0xC293850                                ; -> sub_c293850
6620593  nop
6620594  mov rax,[r12+0x28]
6620599  test rax,rax
662059c  je 0x6621AE2                                  ; -> sub_6621ae2
66205a2  mov rax,[rax+0x18]
66205a6  mov rsi,[rax+0x490]
66205ad  test rsi,rsi
66205b0  je 0x6621AE2                                  ; -> sub_6621ae2
66205b6  lea r14,[rsi+0x218]
66205bd  mov rcx,r14
66205c0  call 0xEEC59F0                                ; -> sub_eec59f0
66205c5  test eax,eax
66205c7  jne 0x6621D76                                 ; -> sub_6621d76
66205cd  cmp dword ptr [rsi+0x264],0x7FFFFFFF
66205d7  je 0x6621D81                                  ; -> sub_6621d81
66205dd  mov eax,[rsi+0x2CC]
66205e3  sub eax,[rsi+0x2C8]
66205e9  mov [rbp+0xE4],eax
66205ef  mov rcx,r14
66205f2  call 0xEEC5A10                                ; -> sub_eec5a10
66205f7  lea r15,[rbp+0x190]
66205fe  lea rax,[rsi+0x290]
6620605  mov [rbp-0x28],rax
6620609  xor ebx,ebx
662060b  xorps xmm6,xmm6
662060e  movaps xmm7,[0xF130810]                       ; [data_f130810]
6620615  mov [rbp+0x1F0],rsi
662061c  mov [rbp+0xE8],r14
6620623  jmp short 0x6620644                           ; -> loc_6620644
6620625  nop [rax+rax]
#endif

#include "sub_661f200_chunk1.h"

namespace native {
static inline void step_661f200_c00(ChunkState661f200c00& st) {
    // 0x661f200..0x6620630
    (void)st;
}
} // namespace native

LIFT_FN(sub_661f200, "sub_661f200", 0x661F200, native::step_661f200_c00, nullptr);