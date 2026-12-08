# ctxpack build 0xe86eef0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=e86eef0.md:3af93d7db6198dee3fd8cdeeed6aea0ef549a74abad2585a7710731c4a3aa88e,liftsrc=sub_e86eef0.cpp:ac98b2e754e5a9b5af07aca2a94ae711455affe49af83a7f5c42593f499f8dc5,liftsrc=sub_e86eef0.h:c23ea9fd86584cd9e679a295fdab1f0be624efee82144b659cd7606b9462c7e6,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe86eef0
  size       : 0x5f8 (1528 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 7 (direct), depth 1
  callers    : 3

## EXACT LISTING (0xe86eef0..0xe86f4e8)
```
sub_e86eef0  [0xe86eef0..0xe870ef0)  size 0x2000  7 xrefs in
  e86eef0  push r15                                      
  e86eef2  push r14                                      
  e86eef4  push r13                                      
  e86eef6  push r12                                      
  e86eef8  push rsi                                      
  e86eef9  push rdi                                      
  e86eefa  push rbp                                      
  e86eefb  push rbx                                      
  e86eefc  sub rsp,0x78                                  
  e86ef00  mov rax,r8                                    
  e86ef03  mov rsi,rdx                                   
  e86ef06  mov rdi,rcx                                   
  e86ef09  mov r8,[rsp+0xE0]                             
  e86ef11  mov rcx,[r9]                                  ; R a3+0x0
  e86ef14  mov r12,[rax]                                 ; R a2+0x0
  e86ef17  sub rcx,r12                                   
  e86ef1a  test rcx,rcx                                  
  e86ef1d  jle short 0xE86EF5B                           ; -> loc_e86ef5b
  e86ef1f  movzx eax,byte ptr [r8]                       
  e86ef23  nop [rax+rax]                                 

loc_e86ef30:  ; from e86ef59
  e86ef30  mov rdx,r12                                   
  e86ef33  mov r9,rcx                                    
  e86ef36  shr r9,1                                      
  e86ef39  mov r10,r9                                    
  e86ef3c  not r10                                       
  e86ef3f  add r10,rcx                                   
  e86ef42  cmp [r12+r9],al                               ; R *(a2+0x0)+0x0+idx
  e86ef46  lea r12,[r12+r9+1]                            ; R *(a2+0x0)+0x1+idx
  e86ef4b  cmovae r12,rdx                                
  e86ef4f  cmovae r10,r9                                 
  e86ef53  mov rcx,r10                                   
  e86ef56  test r10,r10                                  
  e86ef59  jg short 0xE86EF30                            ; -> loc_e86ef30

loc_e86ef5b:  ; from e86ef1d
  e86ef5b  mov rcx,[rdi+8]                               ; R a0+0x8
  e86ef5f  cmp rcx,r12                                   
  e86ef62  je short 0xE86EF6E                            ; -> loc_e86ef6e
  e86ef64  movzx eax,byte ptr [r8]                       
  e86ef68  cmp al,[r12]                                  
  e86ef6c  jae short 0xE86EFAC                           ; -> loc_e86efac

loc_e86ef6e:  ; from e86ef62
  e86ef6e  mov rbx,[rdi]                                 ; R a0+0x0
  e86ef71  mov r14,[rdi+0x18]                            ; R a0+0x18
  e86ef75  mov rbp,r12                                   
  e86ef78  sub rbp,rbx                                   
  e86ef7b  cmp rcx,[rdi+0x10]                            ; R a0+0x10
  e86ef7f  je short 0xE86EFC4                            ; -> loc_e86efc4
  e86ef81  movzx r15d,byte ptr [r8]                      
  e86ef85  cmp rcx,r12                                   
  e86ef88  je short 0xE86EFD4                            ; -> loc_e86efd4
  e86ef8a  movzx eax,byte ptr [rcx-1]                    ; R *(a0+0x8)-0x1
  e86ef8e  mov [rcx],al                                  ; W *(a0+0x8)+0x0
  e86ef90  inc qword ptr [rdi+8]                         ; W a0+0x8
  e86ef94  lea r8,[rcx-1]                                ; R *(a0+0x8)-0x1
  e86ef98  sub r8,r12                                    
  e86ef9b  sub rcx,r8                                    
  e86ef9e  mov rdx,r12                                   
  e86efa1  call 0xEEC6DE0                                ; -> sub_eec6de0
  e86efa6  mov [r12],r15b                                
  e86efaa  jmp short 0xE86EFDB                           ; -> loc_e86efdb

loc_e86efac:  ; from e86ef6c
  e86efac  mov rax,r12                                   
  e86efaf  sub rax,[rdi]                                 
  e86efb2  shl rax,5                                     
  e86efb6  add rax,[rdi+0x18]                            
  e86efba  xor ecx,ecx                                   
  e86efbc  mov r13,r12                                   
  e86efbf  jmp 0xE86F47E                                 ; -> loc_e86f47e

loc_e86efc4:  ; from e86ef7f
  e86efc4  mov rcx,rdi                                   
  e86efc7  mov rdx,r12                                   
  e86efca  call 0x2F6F30                                 ; -> sub_2f6f30
  e86efcf  mov r13,rax                                   
  e86efd2  jmp short 0xE86EFDE                           ; -> loc_e86efde

loc_e86efd4:  ; from e86ef88
  e86efd4  mov [rcx],r15b                                
  e86efd7  inc qword ptr [rdi+8]                         

loc_e86efdb:  ; from e86efaa
  e86efdb  mov r13,r12                                   

loc_e86efde:  ; from e86efd2
  e86efde  lea r11,[rdi+0x18]                            
  e86efe2  shl rbp,5                                     
  e86efe6  add rbp,r14                                   
  e86efe9  mov rax,[rdi+0x20]                            
  e86efed  cmp rax,[rdi+0x28]                            
  e86eff1  je short 0xE86F058                            ; -> loc_e86f058
  e86eff3  cmp rax,rbp                                   
  e86eff6  je 0xE86F10A                                  ; -> loc_e86f10a
  e86effc  mov [rsp+0x50],r11                            
  e86f001  xorps xmm0,xmm0                               
  e86f004  movups [rsp+0x58],xmm0                        
  e86f009  movups [rsp+0x68],xmm0                        
  e86f00e  lea r14,[rax-0x20]                            
  e86f012  mov byte ptr [rax+0x18],0xFF                  
  e86f016  movzx ecx,byte ptr [rax-8]                    
  e86f01a  cmp rcx,3                                     
  e86f01e  ja 0xE86F3FD                                  ; -> loc_e86f3fd
  e86f024  lea rdx,[0xF4F0200]                           ; [data_f4f0200]
  e86f02b  movsxd r8,[rdx+rcx*4]                         
  e86f02f  add r8,rdx                                    
  e86f032  jmp r8                                        
  e86f035  mov rdx,[rax-0x10]                            
  e86f039  mov qword ptr [rax-0x10],0                    
  e86f041  movups xmm0,[rax-0x20]                        
  e86f045  xorps xmm1,xmm1                               
  e86f048  movups [rax-0x20],xmm1                        
  e86f04c  movups [rax],xmm0                             
  e86f04f  mov [rax+0x10],rdx                            
  e86f053  jmp 0xE86F3FA                                 ; -> loc_e86f3fa

loc_e86f058:  ; from e86eff1
  e86f058  mov rcx,[r11]                                 
  e86f05b  mov [rsp+0x28],rcx                            
  e86f060  sub rax,rcx                                   
  e86f063  sar rax,5                                     
  e86f067  lea r9,[rax+1]                                
  e86f06b  mov rcx,rax                                   
  e86f06e  shr rcx,1                                     
  e86f071  mov r10,0x7FFFFFFFFFFFFFF                     
  e86f07b  mov r8,r10                                    
  e86f07e  sub r8,rcx                                    
  e86f081  add rcx,rax                                   
  e86f084  cmp rcx,r9                                    
  e86f087  cmovbe rcx,r9                                 
  e86f08b  cmp rax,r8                                    
  e86f08e  cmova rcx,r10                                 
  e86f092  mov rax,rcx                                   
  e86f095  shr rax,0x3B                                  
  e86f099  jne 0xE86F4C9                                 ; -> loc_e86f4c9
  e86f09f  mov rdx,rcx                                   
  e86f0a2  shl rdx,5                                     
  e86f0a6  test rcx,rcx                                  
  e86f0a9  mov [rsp+0x48],r13                            
  e86f0ae  mov [rsp+0x40],r9                             
  e86f0b3  mov [rsp+0x38],rdx                            
  e86f0b8  je short 0xE86F11E                            ; -> loc_e86f11e
  e86f0ba  cmp rcx,0x80                                  
  e86f0c1  jb short 0xE86F128                            ; -> loc_e86f128
  e86f0c3  cmp rcx,r10                                   
  e86f0c6  je 0xE86F4C9                                  ; -> loc_e86f4c9
  e86f0cc  lea r15,[rdx+0x27]                            
  e86f0d0  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e86f0d7  mov rax,[rcx]                                 
  e86f0da  mov rax,[rax+8]                               
  e86f0de  mov rdx,r15                                   
  e86f0e1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e86f0e7  test rax,rax                                  
  e86f0ea  je 0xE86F4B6                                  ; -> loc_e86f4b6

loc_e86f0f0:  ; from e86f4c4
  e86f0f0  mov r15,rax                                   
  e86f0f3  add r15,0x27                                  
  e86f0f7  and r15,0xFFFFFFFFFFFFFFE0                    
  e86f0fb  mov [r15-8],rax                               
  e86f0ff  lea r11,[rdi+0x18]                            
  e86f103  mov r9,[rsp+0x28]                             
  e86f108  jmp short 0xE86F153                           ; -> loc_e86f153

loc_e86f10a:  ; from e86eff6
  e86f10a  xorps xmm0,xmm0                               
  e86f10d  movups [rax+0x10],xmm0                        
  e86f111  movups [rax],xmm0                             
  e86f114  add qword ptr [rdi+0x20],0x20                 
  e86f119  jmp 0xE86F46E                                 ; -> loc_e86f46e

loc_e86f11e:  ; from e86f0b8
  e86f11e  xor r15d,r15d                                 
  e86f121  mov r9,[rsp+0x28]                             
  e86f126  jmp short 0xE86F153                           ; -> loc_e86f153

loc_e86f128:  ; from e86f0c1
  e86f128  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e86f12f  mov rax,[rcx]                                 
  e86f132  mov rax,[rax+8]                               
  e86f136  mov r13,r11                                   
  e86f139  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e86f13f  mov r11,r13                                   
  e86f142  mov r15,rax                                   
  e86f145  test rax,rax                                  
  e86f148  mov r9,[rsp+0x28]                             
  e86f14d  je 0xE86F49C                                  ; -> loc_e86f49c

loc_e86f153:  ; from e86f108, e86f126, e86f4b1
  e86f153  mov rax,rbp                                   
  e86f156  sub rax,r9                                    
  e86f159  xorps xmm0,xmm0                               
  e86f15c  movups [r15+rax+0x10],xmm0                    
  e86f162  movups [r15+rax],xmm0                         
  e86f167  mov r13,[rdi+0x18]                            
  e86f16b  mov rax,[rdi+0x20]                            
  e86f16f  cmp rax,rbp                                   
  e86f172  je 0xE86F2B1                                  ; -> loc_e86f2b1
  e86f178  cmp r13,rbp                                   
  e86f17b  je 0xE86F205                                  ; -> loc_e86f205
  e86f181  lea rax,[0xF4F0210]                           ; [data_f4f0210]
  e86f188  mov rcx,r15                                   
  e86f18b  jmp short 0xE86F1B1                           ; -> loc_e86f1b1
  e86f18d  nop [rax]                                     
  e86f190  movzx r8d,word ptr [r13+4]                    
  e86f195  mov [rcx+4],r8w                               
  e86f19a  mov r8d,[r13]                                 
  e86f19e  mov [rcx],r8d                                 

loc_e86f1a1:  ; from e86f1e7, e86f1ff
  e86f1a1  mov [rcx+0x18],dl                             

loc_e86f1a4:  ; from e86f1be
  e86f1a4  add rcx,0x20                                  
  e86f1a8  add r13,0x20                                  
  e86f1ac  cmp r13,rbp                                   
  e86f1af  je short 0xE86F201                            ; -> loc_e86f201

loc_e86f1b1:  ; from e86f18b
  e86f1b1  mov byte ptr [rcx+0x18],0xFF                  
  e86f1b5  movzx edx,byte ptr [r13+0x18]                 
  e86f1ba  cmp rdx,3                                     
  e86f1be  ja short 0xE86F1A4                            ; -> loc_e86f1a4
  e86f1c0  movsxd r8,[rax+rdx*4]                         
  e86f1c4  add r8,rax                                    
  e86f1c7  jmp r8                                        
  e86f1ca  mov r8,[r13+0x10]                             
  e86f1ce  mov qword ptr [r13+0x10],0                    
  e86f1d6  movups xmm1,[r13]                             
  e86f1db  movups [r13],xmm0                             
  e86f1e0  movups [rcx],xmm1                             
  e86f1e3  mov [rcx+0x10],r8                             
  e86f1e7  jmp short 0xE86F1A1                           ; -> loc_e86f1a1
  e86f1e9  nop [rax]                                     
  e86f1f0  mov r8d,[r13+8]                               
  e86f1f4  mov [rcx+8],r8d                               
  e86f1f8  mov r8,[r13]                                  
  e86f1fc  mov [rcx],r8                                  
  e86f1ff  jmp short 0xE86F1A1                           ; -> loc_e86f1a1

loc_e86f201:  ; from e86f1af
  e86f201  mov rax,[rdi+0x20]                            

loc_e86f205:  ; from e86f17b
  e86f205  cmp rax,rbp                                   
  e86f208  je 0xE86F341                                  ; -> loc_e86f341
  e86f20e  shl r12,5                                     
  e86f212  add r14,r12                                   
  e86f215  sub r14,r9                                    
  e86f218  shl rbx,5                                     
  e86f21c  sub r14,rbx                                   
  e86f21f  lea rcx,[r14+r15]                             
  e86f223  add rcx,0x20                                  
  e86f227  lea rdx,[0xF4F0220]                           ; [data_f4f0220]
  e86f22e  xorps xmm0,xmm0                               
  e86f231  jmp short 0xE86F266                           ; -> loc_e86f266
  e86f233  nop [rax+rax]                                 
  e86f240  movzx r9d,word ptr [rbp+4]                    
  e86f245  mov [rcx+4],r9w                               
  e86f24a  mov r9d,[rbp]                                 
  e86f24e  mov [rcx],r9d                                 

loc_e86f251:  ; from e86f29a, e86f2af
  e86f251  mov [rcx+0x18],r8b                            

loc_e86f255:  ; from e86f273
  e86f255  add rbp,0x20                                  
  e86f259  add rcx,0x20                                  
  e86f25d  cmp rbp,rax                                   
  e86f260  je 0xE86F341                                  ; -> loc_e86f341

loc_e86f266:  ; from e86f231
  e86f266  mov byte ptr [rcx+0x18],0xFF                  
  e86f26a  movzx r8d,byte ptr [rbp+0x18]                 
  e86f26f  cmp r8,3                                      
  e86f273  ja short 0xE86F255                            ; -> loc_e86f255
  e86f275  movsxd r9,[rdx+r8*4]                          
  e86f279  add r9,rdx                                    
  e86f27c  jmp r9                                        
  e86f27f  mov r9,[rbp+0x10]                             
  e86f283  mov qword ptr [rbp+0x10],0                    
  e86f28b  movups xmm1,[rbp]                             
  e86f28f  movups [rbp],xmm0                             
  e86f293  movups [rcx],xmm1                             
  e86f296  mov [rcx+0x10],r9                             
  e86f29a  jmp short 0xE86F251                           ; -> loc_e86f251
  e86f29c  nop [rax]                                     
  e86f2a0  mov r9d,[rbp+8]                               
  e86f2a4  mov [rcx+8],r9d                               
  e86f2a8  mov r9,[rbp]                                  
  e86f2ac  mov [rcx],r9                                  
  e86f2af  jmp short 0xE86F251                           ; -> loc_e86f251

loc_e86f2b1:  ; from e86f172
  e86f2b1  cmp r13,rbp                                   
  e86f2b4  je 0xE86F344                                  ; -> loc_e86f344
  e86f2ba  lea rax,[0xF4F0230]                           ; [data_f4f0230]
  e86f2c1  mov rcx,r15                                   
  e86f2c4  jmp short 0xE86F2F1                           ; -> loc_e86f2f1
  e86f2c6  nop [rax+rax]                                 
  e86f2d0  movzx r8d,word ptr [r13+4]                    
  e86f2d5  mov [rcx+4],r8w                               
  e86f2da  mov r8d,[r13]                                 
  e86f2de  mov [rcx],r8d                                 

loc_e86f2e1:  ; from e86f327, e86f33f
  e86f2e1  mov [rcx+0x18],dl                             

loc_e86f2e4:  ; from e86f2fe
  e86f2e4  add rcx,0x20                                  
  e86f2e8  add r13,0x20                                  
  e86f2ec  cmp r13,rbp                                   
  e86f2ef  je short 0xE86F341                            ; -> loc_e86f341

loc_e86f2f1:  ; from e86f2c4
  e86f2f1  mov byte ptr [rcx+0x18],0xFF                  
  e86f2f5  movzx edx,byte ptr [r13+0x18]                 
  e86f2fa  cmp rdx,3                                     
  e86f2fe  ja short 0xE86F2E4                            ; -> loc_e86f2e4
  e86f300  movsxd r8,[rax+rdx*4]                         
  e86f304  add r8,rax                                    
  e86f307  jmp r8                                        
  e86f30a  mov r8,[r13+0x10]                             
  e86f30e  mov qword ptr [r13+0x10],0                    
  e86f316  movups xmm1,[r13]                             
  e86f31b  movups [r13],xmm0                             
  e86f320  movups [rcx],xmm1                             
  e86f323  mov [rcx+0x10],r8                             
  e86f327  jmp short 0xE86F2E1                           ; -> loc_e86f2e1
  e86f329  nop [rax]                                     
  e86f330  mov r8d,[r13+8]                               
  e86f334  mov [rcx+8],r8d                               
  e86f338  mov r8,[r13]                                  
  e86f33c  mov [rcx],r8                                  
  e86f33f  jmp short 0xE86F2E1                           ; -> loc_e86f2e1

loc_e86f341:  ; from e86f208, e86f260, e86f2ef
  e86f341  mov r13,[r11]                                 

loc_e86f344:  ; from e86f2b4
  e86f344  test r13,r13                                  
  e86f347  je short 0xE86F3B3                            ; -> loc_e86f3b3
  e86f349  mov rbx,[rdi+0x20]                            
  e86f34d  cmp r13,rbx                                   
  e86f350  je short 0xE86F37F                            ; -> loc_e86f37f
  e86f352  mov r14,r11                                   
  e86f355  lea r12,[rsp+0x50]                            
  e86f35a  nop [rax+rax]                                 

loc_e86f360:  ; from e86f37a
  e86f360  movsx rcx,byte ptr [r13+0x18]                 
  e86f365  inc rcx                                       
  e86f368  mov rdx,r12                                   
  e86f36b  mov r8,r13                                    
  e86f36e  call 0x568DB90                                ; -> sub_568db90
  e86f373  add r13,0x20                                  
  e86f377  cmp r13,rbx                                   
  e86f37a  jne short 0xE86F360                           ; -> loc_e86f360
  e86f37c  mov r13,[r14]                                 

loc_e86f37f:  ; from e86f350
  e86f37f  mov rdx,[rdi+0x28]                            
  e86f383  sub rdx,r13                                   
  e86f386  cmp rdx,0x1000                                
  e86f38d  jb short 0xE86F3AB                            ; -> loc_e86f3ab
  e86f38f  mov rax,[r13-8]                               
  e86f393  add r13,0xFFFFFFFFFFFFFFF8                    
  e86f397  sub r13,rax                                   
  e86f39a  cmp r13,0x20                                  
  e86f39e  jae 0xE86F4CE                                 ; -> loc_e86f4ce
  e86f3a4  add rdx,0x27                                  
  e86f3a8  mov r13,rax                                   

loc_e86f3ab:  ; from e86f38d
  e86f3ab  mov rcx,r13                                   
  e86f3ae  call 0xE935700                                ; -> sub_e935700

loc_e86f3b3:  ; from e86f347
  e86f3b3  mov [rdi+0x18],r15                            
  e86f3b7  mov rax,[rsp+0x40]                            
  e86f3bc  shl rax,5                                     
  e86f3c0  add rax,r15                                   
  e86f3c3  mov [rdi+0x20],rax                            
  e86f3c7  mov rax,[rsp+0x38]                            
  e86f3cc  add rax,r15                                   
  e86f3cf  mov [rdi+0x28],rax                            
  e86f3d3  mov r13,[rsp+0x48]                            
  e86f3d8  jmp 0xE86F46E                                 ; -> loc_e86f46e
  e86f3dd  movzx edx,word ptr [r14+4]                    
  e86f3e2  mov [rax+4],dx                                
  e86f3e6  mov edx,[r14]                                 
  e86f3e9  mov [rax],edx                                 
  e86f3eb  jmp short 0xE86F3FA                           ; -> loc_e86f3fa
  e86f3ed  mov edx,[r14+8]                               
  e86f3f1  mov [rax+8],edx                               
  e86f3f4  mov rdx,[r14]                                 
  e86f3f7  mov [rax],rdx                                 

loc_e86f3fa:  ; from e86f053, e86f3eb
  e86f3fa  mov [rax+0x18],cl                             

loc_e86f3fd:  ; from e86f01e
  e86f3fd  lea r15,[rsp+0x58]                            
  e86f402  add qword ptr [rdi+0x20],0x20                 
  e86f407  cmp r14,rbp                                   
  e86f40a  je short 0xE86F441                            ; -> loc_e86f441
  e86f40c  lea r12,[rsp+0x30]                            
  e86f411  nop [rax+rax]                                 

loc_e86f420:  ; from e86f43f
  e86f420  mov [rsp+0x30],r14                            
  e86f425  movsx rcx,byte ptr [r14-8]                    
  e86f42a  add r14,0xFFFFFFFFFFFFFFE0                    
  e86f42e  inc rcx                                       
  e86f431  mov rdx,r12                                   
  e86f434  mov r8,r14                                    
  e86f437  call 0xE86F4F0                                ; -> sub_e86f4f0
  e86f43c  cmp r14,rbp                                   
  e86f43f  jne short 0xE86F420                           ; -> loc_e86f420

loc_e86f441:  ; from e86f40a
  e86f441  mov [rsp+0x30],rbp                            
  e86f446  lea rdx,[rsp+0x30]                            
  e86f44b  mov ecx,1                                     
  e86f450  mov r8,r15                                    
  e86f453  call 0xE86F4F0                                ; -> sub_e86f4f0
  e86f458  movsx rcx,byte ptr [rsp+0x70]                 
  e86f45e  inc rcx                                       
  e86f461  lea rdx,[rsp+0x30]                            
  e86f466  mov r8,r15                                    
  e86f469  call 0x568DB90                                ; -> sub_568db90

loc_e86f46e:  ; from e86f119, e86f3d8
  e86f46e  mov rax,r13                                   
  e86f471  sub rax,[rdi]                                 
  e86f474  shl rax,5                                     
  e86f478  add rax,[rdi+0x18]                            
  e86f47c  mov cl,1                                      

loc_e86f47e:  ; from e86efbf
  e86f47e  mov [rsi],r13                                 
  e86f481  mov [rsi+8],rax                               
  e86f485  mov [rsi+0x10],cl                             
  e86f488  mov rax,rsi                                   
  e86f48b  add rsp,0x78                                  
  e86f48f  pop rbx                                       
  e86f490  pop rbp                                       
  e86f491  pop rdi                                       
  e86f492  pop rsi                                       
  e86f493  pop r12                                       
  e86f495  pop r13                                       
  e86f497  pop r14                                       
  e86f499  pop r15                                       
  e86f49b  ret                                           

loc_e86f49c:  ; from e86f14d
  e86f49c  mov rcx,[rsp+0x38]                            
  e86f4a1  call 0x9BC830                                 ; -> sub_9bc830
  e86f4a6  mov r9,[rsp+0x28]                             
  e86f4ab  mov r11,r13                                   
  e86f4ae  xor r15d,r15d                                 
  e86f4b1  jmp 0xE86F153                                 ; -> loc_e86f153

loc_e86f4b6:  ; from e86f0ea
  e86f4b6  mov rcx,r15                                   
  e86f4b9  mov r15,rax                                   
  e86f4bc  call 0x9BC830                                 ; -> sub_9bc830
  e86f4c1  mov rax,r15                                   
  e86f4c4  jmp 0xE86F0F0                                 ; -> loc_e86f0f0

loc_e86f4c9:  ; from e86f099, e86f0c6
  e86f4c9  call 0x75740                                  ; -> sub_75740

loc_e86f4ce:  ; from e86f39e
  e86f4ce  mov qword ptr [rsp+0x20],0                    
  e86f4d7  xor ecx,ecx                                   
  e86f4d9  xor edx,edx                                   
  e86f4db  xor r8d,r8d                                   
  e86f4de  xor r9d,r9d                                   
  e86f4e1  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  e86f4e7  int3                                          
  e86f4e8  int3                                          
  e86f4e9  int3                                          
  e86f4ea  int3                                          
  e86f4eb  int3                                          
  e86f4ec  int3                                          
  e86f4ed  int3                                          
  e86f4ee  int3                                          
  e86f4ef  int3                                          
  e86f4f0  push rsi                                      
  e86f4f1  push rdi                                      
  e86f4f2  push rbx                                      
  e86f4f3  sub rsp,0x30                                  
  e86f4f7  mov rsi,r8                                    
  e86f4fa  mov rbx,rdx                                   
  e86f4fd  mov rdi,[rdx]                                 
  e86f500  lea rax,[0xF4F0240]                           ; [data_f4f0240]
  e86f507  movsxd rcx,[rax+rcx*4]                        
  e86f50b  add rcx,rax                                   
  e86f50e  jmp rcx                                       
  e86f510  movsx rcx,byte ptr [rdi+0x18]                 
  e86f515  inc rcx                                       
  e86f518  lea rdx,[rsp+0x2B]                            
  ... (--max 422)
```

## CALLERS
```
  0xe86d7f0 sub_e86d7f0 size 0xfd6
  0xe86ea20 sub_e86ea20 size 0x48f
  0xe86f700 sub_e86f700 size 0x44a
  -- 3 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75740     sub_75740         unknown     [open]     [proven]  boundary=stl
  0x2f6f30    sub_2f6f30        unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x568db90   sub_568db90       set         [open]     [proven]  src=src\client\features\render\native\passes\sub_568db90.cpp;src\client\features\render\native\passes\sub_568db90.h
  0xe86f4f0   sub_e86f4f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e86f4f0.cpp;src\client\features\render\native\helpers\sub_e86f4f0.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

## STRINGS AND RIP REFS
  (none)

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
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none — all call targets are lift-set (0x75740 sub_75740, 0xe935700 sub_e935700) or boundary indirect via data slots (0xF99FFA0 sub_eea6040, 0xF9A8C78) or direct boundary (0x9bc830 sub_9bc830). (from docs\progress\oc_U-EX2.e839020.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

