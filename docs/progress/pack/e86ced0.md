# ctxpack build 0xe86ced0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=e86ced0.md:bbacdb500de76ddd589e9ddddde150d5e8c90eeb3c7ec37690434f304618cd4e,liftsrc=sub_e86ced0.cpp:350ac5732d09189cc929c6bd0041507cf264a5d3fd10c79407093b4c897c4e4d,liftsrc=sub_e86ced0.h:6157fce64e33684d98fdd4eab2fef71fd0bd4202f21154babc71fca80cfd70ee,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe86ced0
  size       : 0x5be (1470 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 11 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xe86ced0..0xe86d48e)
```
sub_e86ced0  [0xe86ced0..0xe86eed0)  size 0x2000  1 xrefs in
  e86ced0  push rbp                                      
  e86ced1  push r15                                      
  e86ced3  push r14                                      
  e86ced5  push r13                                      
  e86ced7  push r12                                      
  e86ced9  push rsi                                      
  e86ceda  push rdi                                      
  e86cedb  push rbx                                      
  e86cedc  sub rsp,0x218                                 
  e86cee3  lea rbp,[rsp+0x80]                            
  e86ceeb  movaps [rbp+0x180],xmm12                      
  e86cef3  movaps [rbp+0x170],xmm11                      
  e86cefb  movaps [rbp+0x160],xmm10                      
  e86cf03  movaps [rbp+0x150],xmm9                       
  e86cf0b  movaps [rbp+0x140],xmm8                       
  e86cf13  movaps [rbp+0x130],xmm7                       
  e86cf1a  movaps [rbp+0x120],xmm6                       
  e86cf21  mov qword ptr [rbp+0x118],0xFFFFFFFFFFFFFFFE  
  e86cf2c  mov bx,r9w                                    
  e86cf30  mov [rbp+0x110],r8                            
  e86cf37  mov rdi,rdx                                   
  e86cf3a  mov rsi,rcx                                   
  e86cf3d  mov qword ptr [rbp+0xB8],0x29                 
  e86cf48  mov dword ptr [rbp+0xC0],1                    
  e86cf52  mov dword ptr [rbp+0xC4],1                    
  e86cf5c  mov qword ptr [rbp+0xD0],0                    
  e86cf67  mov qword ptr [rbp+0xE0],0xF                  
  e86cf72  mov dword ptr [rbp+0xE8],0                    
  e86cf7c  mov byte ptr [rbp+0xED],0                     
  e86cf83  mov dword ptr [rbp+0xB4],1                    
  e86cf8d  movzx r12d,r9w                                
  e86cf91  mov [rbp+0xB0],r12d                           
  e86cf98  mov qword ptr [rbp+0xD8],0xD                  
  e86cfa3  mov rax,0x6554206576727543                    
  e86cfad  mov [rbp+0xC8],rax                            
  e86cfb4  mov rax,0x6572757478655420                    
  e86cfbe  mov [rbp+0xCD],rax                            
  e86cfc5  lea rcx,[rbp+0x60]                            
  e86cfc9  lea rdx,[rbp+0xB0]                            
  e86cfd0  call 0x5A4C340                                ; -> sub_5a4c340
  e86cfd5  nop                                           
  e86cfd6  movss xmm6,[rbp+0x208]                        
  e86cfde  mov rcx,[rbp+0x110]                           
  e86cfe5  mov rax,[rcx]                                 
  e86cfe8  cmp [rcx+8],rax                               
  e86cfec  je short 0xE86CFFA                            ; -> loc_e86cffa
  e86cfee  movss xmm8,[rax]                              
  e86cff3  movss xmm7,[rax+4]                            
  e86cff8  jmp short 0xE86D006                           ; -> loc_e86d006

loc_e86cffa:  ; from e86cfec
  e86cffa  movss xmm7,[rbp+0x210]                        
  e86d002  movaps xmm8,xmm6                              

loc_e86d006:  ; from e86cff8
  e86d006  xorps xmm0,xmm0                               
  e86d009  movaps [rbp+0xF0],xmm0                        
  e86d010  mov qword ptr [rbp+0x100],0                   
  e86d01b  test bx,bx                                    
  e86d01e  je short 0xE86D071                            ; -> loc_e86d071
  e86d020  lea r14d,[r12*4]                              
  e86d028  cmp r12d,0x400                                
  e86d02f  jb 0xE86D2B2                                  ; -> loc_e86d2b2
  e86d035  lea r15,[r14+0x27]                            
  e86d039  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e86d040  mov rax,[rcx]                                 
  e86d043  mov rax,[rax+8]                               
  e86d047  mov rdx,r15                                   
  e86d04a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e86d050  nop                                           
  e86d051  mov rbx,rax                                   
  e86d054  test rax,rax                                  
  e86d057  je 0xE86D456                                  ; -> loc_e86d456

loc_e86d05d:  ; from e86d45f
  e86d05d  mov rax,rbx                                   
  e86d060  add rbx,0x27                                  
  e86d064  and rbx,0xFFFFFFFFFFFFFFE0                    
  e86d068  mov [rbx-8],rax                               
  e86d06c  jmp 0xE86D2D6                                 ; -> loc_e86d2d6

loc_e86d071:  ; from e86d01e
  e86d071  xor r8d,r8d                                   
  e86d074  xor ebx,ebx                                   

loc_e86d076:  ; from e86d34c
  e86d076  mov rax,[rbp+0x70]                            
  e86d07a  test rax,rax                                  
  e86d07d  jne short 0xE86D083                           ; -> loc_e86d083
  e86d07f  xor ecx,ecx                                   
  e86d081  jmp short 0xE86D09A                           ; -> loc_e86d09a

loc_e86d083:  ; from e86d07d
  e86d083  cmp rax,0xFFFFFFFFFFFFFFFF                    
  e86d087  je 0xE86D450                                  ; -> loc_e86d450
  e86d08d  mov rcx,[rbp+0x68]                            
  e86d091  test rcx,rcx                                  
  e86d094  je 0xE86D450                                  ; -> loc_e86d450

loc_e86d09a:  ; from e86d081
  e86d09a  sub r8,rbx                                    
  e86d09d  mov rdx,rbx                                   
  e86d0a0  call 0xEEC6DE0                                ; -> sub_eec6de0
  e86d0a5  lea rbx,[rbp-0x58]                            
  e86d0a9  lea rdx,[rbp+0x60]                            
  e86d0ad  mov rcx,rbx                                   
  e86d0b0  call 0x5A4C4F0                                ; -> sub_5a4c4f0
  e86d0b5  nop                                           
  e86d0b6  lea rcx,[rbp-0x28]                            
  e86d0ba  lea rdx,[rbp+0xB0]                            
  e86d0c1  mov r8,rbx                                    
  e86d0c4  call 0xBC40B80                                ; -> sub_bc40b80
  e86d0c9  nop                                           
  e86d0ca  lea rdx,[rbp+0xA0]                            
  e86d0d1  lea r8,[rbp-0x28]                             
  e86d0d5  mov rcx,rsi                                   
  e86d0d8  call 0x4E05450                                ; -> sub_4e05450
  e86d0dd  nop                                           
  e86d0de  movaps xmm0,[rbp+0xA0]                        
  e86d0e5  xorps xmm1,xmm1                               
  e86d0e8  movaps [rbp+0xA0],xmm1                        
  e86d0ef  mov rbx,[rdi+8]                               
  e86d0f3  movups [rdi],xmm0                             
  e86d0f6  test rbx,rbx                                  
  e86d0f9  je short 0xE86D126                            ; -> loc_e86d126
  e86d0fb  lock dec dword ptr [rbx+8]                    
  e86d0ff  jne short 0xE86D126                           ; -> loc_e86d126
  e86d101  mov rax,[rbx]                                 
  e86d104  mov rax,[rax]                                 
  e86d107  mov rcx,rbx                                   
  e86d10a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e86d110  lock dec dword ptr [rbx+0xC]                  
  e86d114  jne short 0xE86D126                           ; -> loc_e86d126
  e86d116  mov rax,[rbx]                                 
  e86d119  mov rax,[rax+8]                               
  e86d11d  mov rcx,rbx                                   
  e86d120  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_e86d126:  ; from e86d0f9, e86d0ff, e86d114
  e86d126  mov rdi,[rbp+0xA8]                            
  e86d12d  test rdi,rdi                                  
  e86d130  je short 0xE86D15D                            ; -> loc_e86d15d
  e86d132  lock dec dword ptr [rdi+8]                    
  e86d136  jne short 0xE86D15D                           ; -> loc_e86d15d
  e86d138  mov rax,[rdi]                                 
  e86d13b  mov rax,[rax]                                 
  e86d13e  mov rcx,rdi                                   
  e86d141  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e86d147  lock dec dword ptr [rdi+0xC]                  
  e86d14b  jne short 0xE86D15D                           ; -> loc_e86d15d
  e86d14d  mov rax,[rdi]                                 
  e86d150  mov rax,[rax+8]                               
  e86d154  mov rcx,rdi                                   
  e86d157  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_e86d15d:  ; from e86d130, e86d136, e86d14b
  e86d15d  lea rcx,[rbp-0x28]                            
  e86d161  call 0x4E052D0                                ; -> sub_4e052d0
  e86d166  lea rax,[0xF5C6FD6]                           ; [data_f5c6fd6] "RenderDragon Curve Texture"
  e86d16d  mov [rbp+0x90],rax                            
  e86d174  mov qword ptr [rbp+0x98],0x1A                 
  e86d17f  lea rdx,[rbp+0x90]                            
  e86d186  mov rcx,rsi                                   
  e86d189  call 0x6622610                                ; -> sub_6622610
  e86d18e  nop                                           
  e86d18f  mov rcx,[rbp+0xF0]                            
  e86d196  test rcx,rcx                                  
  e86d199  mov rsi,[rbp+0x110]                           
  e86d1a0  je short 0xE86D1D6                            ; -> loc_e86d1d6
  e86d1a2  mov rdx,[rbp+0x100]                           
  e86d1a9  sub rdx,rcx                                   
  e86d1ac  cmp rdx,0x1000                                
  e86d1b3  jb short 0xE86D1D1                            ; -> loc_e86d1d1
  e86d1b5  mov rax,[rcx-8]                               
  e86d1b9  add rcx,0xFFFFFFFFFFFFFFF8                    
  e86d1bd  sub rcx,rax                                   
  e86d1c0  cmp rcx,0x20                                  
  e86d1c4  jae 0xE86D474                                 ; -> loc_e86d474
  e86d1ca  add rdx,0x27                                  
  e86d1ce  mov rcx,rax                                   

loc_e86d1d1:  ; from e86d1b3
  e86d1d1  call 0xE935700                                ; -> sub_e935700

loc_e86d1d6:  ; from e86d1a0
  e86d1d6  mov rcx,[rbp+0x68]                            
  e86d1da  test rcx,rcx                                  
  e86d1dd  je short 0xE86D1EA                            ; -> loc_e86d1ea
  e86d1df  mov rax,[rbp+0x60]                            
  e86d1e3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e86d1e9  nop                                           

loc_e86d1ea:  ; from e86d1dd
  e86d1ea  mov rax,[rbp+0xE0]                            
  e86d1f1  cmp rax,0x10                                  
  e86d1f5  jb short 0xE86D22F                            ; -> loc_e86d22f
  e86d1f7  mov rcx,[rbp+0xC8]                            
  e86d1fe  lea rdx,[rax+1]                               
  e86d202  cmp rdx,0x1000                                
  e86d209  jb short 0xE86D22A                            ; -> loc_e86d22a
  e86d20b  mov r8,[rcx-8]                                
  e86d20f  add rcx,0xFFFFFFFFFFFFFFF8                    
  e86d213  sub rcx,r8                                    
  e86d216  cmp rcx,0x20                                  
  e86d21a  jae 0xE86D474                                 ; -> loc_e86d474
  e86d220  add rax,0x28                                  
  e86d224  mov rdx,rax                                   
  e86d227  mov rcx,r8                                    

loc_e86d22a:  ; from e86d209
  e86d22a  call 0xE935700                                ; -> sub_e935700

loc_e86d22f:  ; from e86d1f5
  e86d22f  mov rcx,[rsi]                                 
  e86d232  test rcx,rcx                                  
  e86d235  je short 0xE86D268                            ; -> loc_e86d268
  e86d237  mov rdx,[rsi+0x10]                            
  e86d23b  sub rdx,rcx                                   
  e86d23e  cmp rdx,0x1000                                
  e86d245  jb short 0xE86D263                            ; -> loc_e86d263
  e86d247  mov rax,[rcx-8]                               
  e86d24b  add rcx,0xFFFFFFFFFFFFFFF8                    
  e86d24f  sub rcx,rax                                   
  e86d252  cmp rcx,0x20                                  
  e86d256  jae 0xE86D474                                 ; -> loc_e86d474
  e86d25c  add rdx,0x27                                  
  e86d260  mov rcx,rax                                   

loc_e86d263:  ; from e86d245
  e86d263  call 0xE935700                                ; -> sub_e935700

loc_e86d268:  ; from e86d235
  e86d268  movaps xmm6,[rbp+0x120]                       
  e86d26f  movaps xmm7,[rbp+0x130]                       
  e86d276  movaps xmm8,[rbp+0x140]                       
  e86d27e  movaps xmm9,[rbp+0x150]                       
  e86d286  movaps xmm10,[rbp+0x160]                      
  e86d28e  movaps xmm11,[rbp+0x170]                      
  e86d296  movaps xmm12,[rbp+0x180]                      
  e86d29e  add rsp,0x218                                 
  e86d2a5  pop rbx                                       
  e86d2a6  pop rdi                                       
  e86d2a7  pop rsi                                       
  e86d2a8  pop r12                                       
  e86d2aa  pop r13                                       
  e86d2ac  pop r14                                       
  e86d2ae  pop r15                                       
  e86d2b0  pop rbp                                       
  e86d2b1  ret                                           

loc_e86d2b2:  ; from e86d02f
  e86d2b2  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e86d2b9  mov rax,[rcx]                                 
  e86d2bc  mov rax,[rax+8]                               
  e86d2c0  mov rdx,r14                                   
  e86d2c3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e86d2c9  nop                                           
  e86d2ca  mov rbx,rax                                   
  e86d2cd  test rax,rax                                  
  e86d2d0  je 0xE86D464                                  ; -> loc_e86d464

loc_e86d2d6:  ; from e86d06c, e86d46f
  e86d2d6  movss xmm9,[rbp+0x200]                        
  e86d2df  mov [rbp+0xF0],rbx                            
  e86d2e6  lea r13,[rbx+r12*4]                           
  e86d2ea  mov [rbp+0x100],r13                           
  e86d2f1  xor r15d,r15d                                 
  e86d2f4  mov rcx,rbx                                   
  e86d2f7  xor edx,edx                                   
  e86d2f9  mov r8,r14                                    
  e86d2fc  call 0xEEC6ED0                                ; -> sub_eec6ed0
  e86d301  mov r8,r13                                    
  e86d304  xorps xmm0,xmm0                               
  e86d307  cvtsi2ss xmm0,r12d                            
  e86d30c  mov [rbp+0xF8],r13                            
  e86d313  movaps xmm1,xmm6                              
  e86d316  subss xmm1,xmm9                               
  e86d31b  movaps xmm2,[0xEEE7C10]                       ; [data_eee7c10]
  e86d322  movss xmm3,[0xEFD33D0]                        ; [data_efd33d0]
  e86d32a  xor eax,eax                                   
  e86d32c  movaps xmm4,xmm9                              
  e86d330  movaps xmm10,xmm7                             
  e86d334  mov r13,[rbp+0x110]                           
  e86d33b  jmp short 0xE86D352                           ; -> loc_e86d352
  e86d33d  nop [rax]                                     

loc_e86d340:  ; from e86d429, e86d44b
  e86d340  movss [rbx+r15*4],xmm12                       
  e86d346  inc r15                                       
  e86d349  cmp r15,r12                                   
  e86d34c  je 0xE86D076                                  ; -> loc_e86d076

loc_e86d352:  ; from e86d33b
  e86d352  test r15,r15                                  
  e86d355  js short 0xE86D370                            ; -> loc_e86d370
  e86d357  xorps xmm5,xmm5                               
  e86d35a  cvtsi2ss xmm5,r15                             
  e86d35f  jmp short 0xE86D38B                           ; -> loc_e86d38b
  e86d361  nop [rax+rax]                                 

loc_e86d370:  ; from e86d355
  e86d370  mov rcx,r15                                   
  e86d373  shr rcx,1                                     
  e86d376  mov edx,r15d                                  
  e86d379  and edx,1                                     
  e86d37c  or rdx,rcx                                    
  e86d37f  xorps xmm5,xmm5                               
  e86d382  cvtsi2ss xmm5,rdx                             
  e86d387  addss xmm5,xmm5                               

loc_e86d38b:  ; from e86d35f
  e86d38b  divss xmm5,xmm0                               
  e86d38f  mulss xmm5,xmm1                               
  e86d393  addss xmm5,xmm9                               
  e86d398  ucomiss xmm5,xmm8                             
  e86d39c  jbe short 0xE86D410                           ; -> loc_e86d410
  e86d39e  mov rcx,[r13]                                 
  e86d3a2  mov rdx,[r13+8]                               
  e86d3a6  mov r9,rdx                                    
  e86d3a9  sub r9,rcx                                    
  e86d3ac  shr r9,3                                      
  e86d3b0  lea r10,[rdx-8]                               
  e86d3b4  movaps xmm11,xmm8                             
  e86d3b8  jmp short 0xE86D3EA                           ; -> loc_e86d3ea
  e86d3ba  nop [rax+rax]                                 

loc_e86d3c0:  ; from e86d3ed
  e86d3c0  movss xmm11,[rdx-8]                           
  e86d3c6  movss xmm7,[rdx-4]                            
  e86d3cb  mov r11,r10                                   
  e86d3ce  movaps xmm8,xmm6                              

loc_e86d3d2:  ; from e86d403
  e86d3d2  movaps xmm4,xmm11                             
  e86d3d6  movaps xmm10,xmm7                             
  e86d3da  movss xmm7,[r11+4]                            
  e86d3e0  ucomiss xmm5,xmm8                             
  e86d3e4  movaps xmm11,xmm8                             
  e86d3e8  jbe short 0xE86D410                           ; -> loc_e86d410

loc_e86d3ea:  ; from e86d3b8
  e86d3ea  cmp eax,r9d                                   
  e86d3ed  jge short 0xE86D3C0                           ; -> loc_e86d3c0
  e86d3ef  movsxd r14,eax                                
  e86d3f2  inc eax                                       
  e86d3f4  lea r11,[rcx+r14*8]                           
  e86d3f8  add r11,8                                     
  e86d3fc  movss xmm8,[rcx+r14*8+8]                      
  e86d403  jmp short 0xE86D3D2                           ; -> loc_e86d3d2
  e86d405  nop [rax+rax]                                 

loc_e86d410:  ; from e86d39c, e86d3e8
  e86d410  movaps xmm11,xmm8                             
  e86d414  subss xmm11,xmm4                              
  e86d419  movaps xmm12,xmm11                            
  e86d41d  andps xmm12,xmm2                              
  e86d421  ucomiss xmm12,xmm3                            
  e86d425  movaps xmm12,xmm7                             
  e86d429  jbe 0xE86D340                                 ; -> loc_e86d340
  e86d42f  subss xmm5,xmm4                               
  e86d433  divss xmm5,xmm11                              
  e86d438  movaps xmm12,xmm7                             
  e86d43c  subss xmm12,xmm10                             
  e86d441  mulss xmm12,xmm5                              
  e86d446  addss xmm12,xmm10                             
  e86d44b  jmp 0xE86D340                                 ; -> loc_e86d340

loc_e86d450:  ; from e86d087, e86d094
  e86d450  call 0x78ED0                                  ; -> sub_78ed0
  e86d455  nop                                           

loc_e86d456:  ; from e86d057
  e86d456  mov rcx,r15                                   
  e86d459  call 0x9BC830                                 ; -> sub_9bc830
  e86d45e  nop                                           
  e86d45f  jmp 0xE86D05D                                 ; -> loc_e86d05d

loc_e86d464:  ; from e86d2d0
  e86d464  mov rcx,r14                                   
  e86d467  call 0x9BC830                                 ; -> sub_9bc830
  e86d46c  nop                                           
  e86d46d  xor ebx,ebx                                   
  e86d46f  jmp 0xE86D2D6                                 ; -> loc_e86d2d6

loc_e86d474:  ; from e86d1c4, e86d21a, e86d256
  e86d474  mov qword ptr [rsp+0x20],0                    
  e86d47d  xor ecx,ecx                                   
  e86d47f  xor edx,edx                                   
  e86d481  xor r8d,r8d                                   
  e86d484  xor r9d,r9d                                   
  e86d487  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  e86d48d  int3                                          
  e86d48e  xchg ax,ax                                    
  e86d490  mov [rsp+0x10],rdx                            
  e86d495  push rbp                                      
  e86d496  push r15                                      
  e86d498  push r14                                      
  e86d49a  push r13                                      
  e86d49c  push r12                                      
  e86d49e  push rsi                                      
  e86d49f  push rdi                                      
  e86d4a0  push rbx                                      
  e86d4a1  sub rsp,0x98                                  
  e86d4a8  lea rbp,[rdx+0x80]                            
  e86d4af  movaps [rsp+0x20],xmm12                       
  e86d4b5  movaps [rsp+0x30],xmm11                       
  e86d4bb  movaps [rsp+0x40],xmm10                       
  e86d4c1  movaps [rsp+0x50],xmm9                        
  e86d4c7  movaps [rsp+0x60],xmm8                        
  e86d4cd  movaps [rsp+0x70],xmm7                        
  e86d4d2  movaps [rsp+0x80],xmm6                        
  e86d4da  lea rcx,[rbp-0x28]                            
  e86d4de  call 0x4E052D0                                ; -> sub_4e052d0
  e86d4e3  movaps xmm6,[rsp+0x80]                        
  e86d4eb  movaps xmm7,[rsp+0x70]                        
  e86d4f0  movaps xmm8,[rsp+0x60]                        
  e86d4f6  movaps xmm9,[rsp+0x50]                        
  e86d4fc  movaps xmm10,[rsp+0x40]                       
  e86d502  movaps xmm11,[rsp+0x30]                       
  e86d508  movaps xmm12,[rsp+0x20]                       
  e86d50e  add rsp,0x98                                  
  e86d515  pop rbx                                       
  e86d516  pop rdi                                       
  e86d517  pop rsi                                       
  e86d518  pop r12                                       
  e86d51a  pop r13                                       
  e86d51c  pop r14                                       
  e86d51e  pop r15                                       
  e86d520  pop rbp                                       
  e86d521  ret                                           
  e86d522  nop [rax+rax]                                 ; R ret@4e052d0+0x0+idx
  e86d530  mov [rsp+0x10],rdx                            
  e86d535  push rbp                                      
  e86d536  push r15                                      
  e86d538  push r14                                      
  e86d53a  push r13                                      
  e86d53c  push r12                                      
  e86d53e  push rsi                                      
  e86d53f  push rdi                                      
  e86d540  push rbx                                      
  e86d541  sub rsp,0x98                                  
  e86d548  lea rbp,[rdx+0x80]                            
  e86d54f  movaps [rsp+0x20],xmm12                       
  e86d555  movaps [rsp+0x30],xmm11                       
  e86d55b  movaps [rsp+0x40],xmm10                       
  e86d561  movaps [rsp+0x50],xmm9                        
  e86d567  movaps [rsp+0x60],xmm8                        
  e86d56d  movaps [rsp+0x70],xmm7                        
  e86d572  movaps [rsp+0x80],xmm6                        
  e86d57a  lea rcx,[rbp+0xF0]                            
  e86d581  call 0x75D00                                  ; -> sub_75d00
  e86d586  movaps xmm6,[rsp+0x80]                        
  e86d58e  movaps xmm7,[rsp+0x70]                        
  e86d593  movaps xmm8,[rsp+0x60]                        
  e86d599  movaps xmm9,[rsp+0x50]                        
  e86d59f  movaps xmm10,[rsp+0x40]                       
  e86d5a5  movaps xmm11,[rsp+0x30]                       
  e86d5ab  movaps xmm12,[rsp+0x20]                       
  e86d5b1  add rsp,0x98                                  
  e86d5b8  pop rbx                                       
  e86d5b9  pop rdi                                       
  e86d5ba  pop rsi                                       
  e86d5bb  pop r12                                       
  e86d5bd  pop r13                                       
  e86d5bf  pop r14                                       
  e86d5c1  pop r15                                       
  e86d5c3  pop rbp                                       
  ... (--max 407)
```

## CALLERS
```
  0xbcacd90 sub_bcacd90 size 0x4f7b
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x4e052d0   sub_4e052d0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_4e052d0.cpp;src\client\features\render\native\helpers\sub_4e052d0.h
  0x4e05450   sub_4e05450       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_4e05450.cpp;src\client\features\render\native\helpers\sub_4e05450.h
  0x5a4c340   sub_5a4c340       unknown     [open]     [proven]  boundary=stl
  0x5a4c4f0   sub_5a4c4f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_5a4c4f0.cpp;src\client\features\render\native\helpers\sub_5a4c4f0.h
  0x6622610   sub_6622610       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_6622610.cpp;src\client\features\render\native\helpers\sub_6622610.h
  0xbc40b80   sub_bc40b80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc40b80.cpp;src\client\features\render\native\helpers\sub_bc40b80.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h
  0xeec6ed0   sub_eec6ed0       unknown     [open]     [proven]  boundary=crt

## STRINGS AND RIP REFS
```
  0xf5c6fd6  "RenderDragon Curve Texture"
```

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  bc7a9d0.md  size 0x5e3  callees~102  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\bc7a9d0.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xEEC6ED0 @ 0xbc6e3d5 — `0xbc6e3d5  call 0xEEC6ED0` (args r14 = alloc result, 0, 0x410; return unused). sub_eec6ed0 is in neither docs/data/native_functions.tsv nor docs/data/native_boundary.tsv, so per the hard rules the call is emitted as a raw address call; no wrapper invented, no stub. (from docs\progress\oc_U-EX1.bc6e360_r1.md)
  - UNRESOLVED CALL: none — every call target is either a library intrinsic (0xEEC6ED0 = CRT memset, std::memset) or a data-slot indirect call ([0xF99FFA0] = sub_eea6040 vendor thunk via allocator vtable slot 1), both documented; no callees in the lift set. (from docs\progress\oc_U-EX1.bc79a60.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

