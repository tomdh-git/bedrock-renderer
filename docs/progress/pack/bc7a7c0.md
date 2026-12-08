# ctxpack build 0xbc7a7c0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc7a7c0.md:bf543c2777acd2b9a58377d94850b7469721409c013310e8ab4cb54203873959,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc7a7c0
  size       : 0x1dc (476 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 5 (direct), depth 1
  callers    : 4

## EXACT LISTING (0xbc7a7c0..0xbc7a99c)
```
sub_bc7a7c0  [0xbc7a7c0..0xbc7c7c0)  size 0x2000  4 xrefs in
  bc7a7c0  push rbp                                      
  bc7a7c1  push r15                                      
  bc7a7c3  push r14                                      
  bc7a7c5  push rsi                                      
  bc7a7c6  push rdi                                      
  bc7a7c7  push rbx                                      
  bc7a7c8  sub rsp,0xC8                                  
  bc7a7cf  lea rbp,[rsp+0x80]                            
  bc7a7d7  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE   
  bc7a7df  cmp edx,[rcx+8]                               ; R a0+0x8
  bc7a7e2  jae 0xBC7A97A                                 ; -> loc_bc7a97a
  bc7a7e8  mov rsi,rcx                                   
  bc7a7eb  imul ebx,edx,0x540                            
  bc7a7f1  lea rdi,[rbx+0x540]                           
  bc7a7f8  mov rax,[rcx+0x20]                            ; R a0+0x20
  bc7a7fc  cmp rdi,rax                                   
  bc7a7ff  jbe 0xBC7A96A                                 ; -> loc_bc7a96a
  bc7a805  lea r15,[rsi+0x28]                            ; R a0+0x28
  bc7a809  mov rcx,r15                                   
  bc7a80c  call 0xEEC59F0                                ; -> sub_eec59f0
  bc7a811  test eax,eax                                  
  bc7a813  jne 0xBC7A980                                 ; -> loc_bc7a980
  bc7a819  cmp dword ptr [rsi+0x74],0x7FFFFFFF           ; R a0+0x74
  bc7a820  je 0xBC7A98A                                  ; -> loc_bc7a98a
  bc7a826  mov r14,[rsi+0x20]                            ; R a0+0x20
  bc7a82a  cmp rdi,r14                                   
  bc7a82d  jbe 0xBC7A961                                 ; -> loc_bc7a961
  bc7a833  mov [rbp+0x30],r15                            
  bc7a837  add ebx,0x1053F                               
  bc7a83d  and ebx,0xFFF0000                             
  bc7a843  mov rax,[rsi+0x10]                            ; R a0+0x10
  bc7a847  cmp rax,rbx                                   
  bc7a84a  cmovb rbx,rax                                 
  bc7a84e  mov rdi,[rsi]                                 ; R a0+0x0
  bc7a851  lea rcx,[0x12322E58]                          ; [data_12322e58]
  bc7a858  mov rax,[0x12322E58]                          ; [data_12322e58]
  bc7a85f  mov rax,[rax+0x28]                            
  bc7a863  lea rdx,[rbp+0x3C]                            
  bc7a867  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7a86d  nop                                           
  bc7a86e  add rdi,r14                                   
  bc7a871  mov rdx,rbx                                   
  bc7a874  sub rdx,r14                                   
  bc7a877  mov r8d,[rbp+0x3C]                            
  bc7a87b  lea rcx,[0x12322E58]                          ; [data_12322e58]
  bc7a882  mov rax,[0x12322E58]                          ; [data_12322e58]
  bc7a889  mov rax,[rax+8]                               
  bc7a88d  mov r10,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
  bc7a894  mov [rsp+0x20],rdx                            
  bc7a899  mov dword ptr [rsp+0x30],2                    
  bc7a8a1  mov qword ptr [rsp+0x28],0                    
  bc7a8aa  lea rdx,[rbp-0x48]                            
  bc7a8ae  mov r9,rdi                                    
  bc7a8b1  call r10                                      
  bc7a8b4  nop                                           
  bc7a8b5  mov rax,0x235B04BE0011DCAA                    
  bc7a8bf  mov [rbp],rax                                 
  bc7a8c3  lea rax,[0xF81EDF7]                           ; [data_f81edf7]
  bc7a8ca  mov [rbp+8],rax                               
  bc7a8ce  mov qword ptr [rbp+0x10],1                    
  bc7a8d6  mov dword ptr [rbp+0x18],0x71                 
  bc7a8dd  lea rax,[0xAA6D0]                             ; [sub_aa6d0]
  bc7a8e4  mov [rbp+0x20],rax                            
  bc7a8e8  lea rax,[0x3AFCB0]                            ; [sub_3afcb0]
  bc7a8ef  mov [rbp+0x28],rax                            
  bc7a8f3  mov rax,rbp                                   
  bc7a8f6  mov [rsp+0x20],rax                            
  bc7a8fb  lea rcx,[rbp-0x48]                            
  bc7a8ff  lea r9,[rbp+0x20]                             
  bc7a903  mov edx,0x1010008                             
  bc7a908  mov r8d,0x2D                                  
  bc7a90e  call 0x3AFBE0                                 ; -> sub_3afbe0
  bc7a913  cmp byte ptr [rbp-8],0                        
  bc7a917  je short 0xBC7A97A                            ; -> loc_bc7a97a
  bc7a919  mov edi,[rsi+8]                               ; R a0+0x8
  bc7a91c  mov eax,ebx                                   
  bc7a91e  shr eax,6                                     
  bc7a921  imul rax,0xC30C30D                            
  bc7a928  shr rax,0x20                                  
  bc7a92c  cmp eax,edi                                   
  bc7a92e  cmovb edi,eax                                 
  bc7a931  mov rcx,[rsi+0x18]                            ; R a0+0x18
  bc7a935  mov rax,rdi                                   
  bc7a938  sub rax,rcx                                   
  bc7a93b  lea r15,[rsi+0x28]                            ; R a0+0x28
  bc7a93f  je short 0xBC7A959                            ; -> loc_bc7a959
  bc7a941  imul rcx,0x540                                
  bc7a948  add rcx,[rsi]                                 ; R a0+0x0
  bc7a94b  imul r8,rax,0x540                             
  bc7a952  xor edx,edx                                   
  bc7a954  call 0xEEC6ED0                                ; -> sub_eec6ed0

loc_bc7a959:  ; from bc7a93f
  bc7a959  mov [rsi+0x18],rdi                            ; W a0+0x18
  bc7a95d  mov [rsi+0x20],rbx                            ; W a0+0x20

loc_bc7a961:  ; from bc7a82d
  bc7a961  mov rcx,r15                                   
  bc7a964  call 0xEEC5A10                                ; -> sub_eec5a10
  bc7a969  nop                                           

loc_bc7a96a:  ; from bc7a7ff
  bc7a96a  add rsp,0xC8                                  
  bc7a971  pop rbx                                       
  bc7a972  pop rdi                                       
  bc7a973  pop rsi                                       
  bc7a974  pop r14                                       
  bc7a976  pop r15                                       
  bc7a978  pop rbp                                       
  bc7a979  ret                                           

loc_bc7a97a:  ; from bc7a7e2, bc7a917
  bc7a97a  call qword ptr [0xF9A8CB0]                    ; [data_f9a8cb0]

loc_bc7a980:  ; from bc7a813
  bc7a980  mov ecx,5                                     
  bc7a985  call 0xEEC5A00                                ; -> sub_eec5a00

loc_bc7a98a:  ; from bc7a820
  bc7a98a  mov dword ptr [rsi+0x74],0x7FFFFFFE           
  bc7a991  mov ecx,6                                     
  bc7a996  call 0xEEC5A00                                ; -> sub_eec5a00
  bc7a99b  int3                                          
  bc7a99c  nop [rax]                                     ; R ret@eec5a00+0x0
  bc7a9a0  mov [rsp+0x10],rdx                            
  bc7a9a5  push rbp                                      
  bc7a9a6  push r15                                      
  bc7a9a8  push r14                                      
  bc7a9aa  push rsi                                      
  bc7a9ab  push rdi                                      
  bc7a9ac  push rbx                                      
  bc7a9ad  sub rsp,0x38                                  
  bc7a9b1  lea rbp,[rdx+0x80]                            
  bc7a9b8  mov rcx,[rbp+0x30]                            
  bc7a9bc  call 0xEEC5A10                                ; -> sub_eec5a10
  bc7a9c1  nop                                           
  bc7a9c2  add rsp,0x38                                  
  bc7a9c6  pop rbx                                       
  bc7a9c7  pop rdi                                       
  bc7a9c8  pop rsi                                       
  bc7a9c9  pop r14                                       
  bc7a9cb  pop r15                                       
  bc7a9cd  pop rbp                                       
  bc7a9ce  ret                                           
  bc7a9cf  int3                                          
  bc7a9d0  push r15                                      
  bc7a9d2  push r14                                      
  bc7a9d4  push r13                                      
  bc7a9d6  push r12                                      
  bc7a9d8  push rsi                                      
  bc7a9d9  push rdi                                      
  bc7a9da  push rbp                                      
  bc7a9db  push rbx                                      
  bc7a9dc  mov eax,0x2028                                
  bc7a9e1  call 0xE9E7970                                ; -> sub_e9e7970
  bc7a9e6  sub rsp,rax                                   
  bc7a9e9  mov rsi,r9                                    
  bc7a9ec  mov rdi,r8                                    
  bc7a9ef  mov rbx,rdx                                   
  bc7a9f2  mov r14,rcx                                   
  bc7a9f5  mov ebp,[rsp+0x2090]                          
  bc7a9fc  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc7aa03  xor rax,rsp                                   
  bc7aa06  mov [rsp+0x2020],rax                          
  bc7aa0e  lea rcx,[rsp+0x20]                            
  bc7aa13  mov r8d,0x2000                                
  bc7aa19  xor edx,edx                                   
  bc7aa1b  call 0xEBCE430                                ; -> sub_ebce430
  bc7aa20  test ebp,ebp                                  
  bc7aa22  je 0xBC7AF77                                  ; -> loc_bc7af77
  bc7aa28  mov eax,[r14]                                 
  bc7aa2b  mov r12d,ebp                                  
  bc7aa2e  mov r15,r12                                   
  bc7aa31  dec r15                                       
  bc7aa34  je short 0xBC7AAA2                            ; -> loc_bc7aaa2
  bc7aa36  mov r8d,r12d                                  
  bc7aa39  and r8d,0xFFFFFFFE                            
  bc7aa3d  mov cl,1                                      
  bc7aa3f  xor edx,edx                                   
  bc7aa41  nop [rax+rax]                                 

loc_bc7aa50:  ; from bc7aa91
  bc7aa50  mov r9d,[r14+rdx*4]                           
  bc7aa54  mov r10d,r9d                                  
  bc7aa57  and r10d,0x7FF                                
  bc7aa5e  inc dword ptr [rsp+r10*4+0x20]                
  bc7aa63  cmp eax,r9d                                   
  bc7aa66  setbe r10b                                    
  bc7aa6a  mov eax,[r14+rdx*4+4]                         
  bc7aa6f  mov r11d,eax                                  
  bc7aa72  and r11d,0x7FF                                
  bc7aa79  inc dword ptr [rsp+r11*4+0x20]                
  bc7aa7e  and r10b,cl                                   
  bc7aa81  cmp r9d,eax                                   
  bc7aa84  setbe cl                                      
  bc7aa87  and cl,r10b                                   
  bc7aa8a  add rdx,2                                     
  bc7aa8e  cmp r8,rdx                                    
  bc7aa91  jne short 0xBC7AA50                           ; -> loc_bc7aa50
  bc7aa93  test r12b,1                                   
  bc7aa97  jne short 0xBC7AAA6                           ; -> loc_bc7aaa6
  bc7aa99  test cl,cl                                    
  bc7aa9b  je short 0xBC7AAC9                            ; -> loc_bc7aac9
  bc7aa9d  jmp 0xBC7AF77                                 ; -> loc_bc7af77

loc_bc7aaa2:  ; from bc7aa34
  bc7aaa2  xor edx,edx                                   
  bc7aaa4  mov cl,1                                      

loc_bc7aaa6:  ; from bc7aa97
  bc7aaa6  mov r8d,ecx                                   
  bc7aaa9  mov ecx,[r14+rdx*4]                           
  bc7aaad  mov edx,ecx                                   
  bc7aaaf  and edx,0x7FF                                 
  bc7aab5  inc dword ptr [rsp+rdx*4+0x20]                
  bc7aab9  cmp eax,ecx                                   
  bc7aabb  setbe cl                                      
  bc7aabe  and cl,r8b                                    
  bc7aac1  test cl,cl                                    
  bc7aac3  jne 0xBC7AF77                                 ; -> loc_bc7af77

loc_bc7aac9:  ; from bc7aa9b
  bc7aac9  xor ecx,ecx                                   
  bc7aacb  mov eax,3                                     

loc_bc7aad0:  ; from bc7ab02
  bc7aad0  mov edx,[rsp+rax*4+0x14]                      
  bc7aad4  add edx,ecx                                   
  bc7aad6  mov [rsp+rax*4+0x14],ecx                      
  bc7aada  mov ecx,[rsp+rax*4+0x18]                      
  bc7aade  add ecx,edx                                   
  bc7aae0  mov [rsp+rax*4+0x18],edx                      
  bc7aae4  mov edx,[rsp+rax*4+0x1C]                      
  bc7aae8  add edx,ecx                                   
  bc7aaea  mov [rsp+rax*4+0x1C],ecx                      
  bc7aaee  mov ecx,[rsp+rax*4+0x20]                      
  bc7aaf2  add ecx,edx                                   
  bc7aaf4  mov [rsp+rax*4+0x20],edx                      
  bc7aaf8  add rax,4                                     
  bc7aafc  cmp rax,0x803                                 
  bc7ab02  jne short 0xBC7AAD0                           ; -> loc_bc7aad0
  bc7ab04  test r15,r15                                  
  bc7ab07  je short 0xBC7AB81                            ; -> loc_bc7ab81
  bc7ab09  mov ecx,r12d                                  
  bc7ab0c  and ecx,0xFFFFFFFE                            
  bc7ab0f  xor eax,eax                                   
  bc7ab11  nop [rax+rax]                                 

loc_bc7ab20:  ; from bc7ab77
  bc7ab20  mov edx,[r14+rax*4]                           
  bc7ab24  mov r8d,edx                                   
  bc7ab27  and r8d,0x7FF                                 
  bc7ab2e  mov r9d,[rsp+r8*4+0x20]                       
  bc7ab33  lea r10d,[r9+1]                               
  bc7ab37  mov [rsp+r8*4+0x20],r10d                      
  bc7ab3c  mov [rbx+r9*4],edx                            
  bc7ab40  mov edx,[rdi+rax*4]                           
  bc7ab43  mov [rsi+r9*4],edx                            
  bc7ab47  mov edx,[r14+rax*4+4]                         
  bc7ab4c  mov r8d,edx                                   
  bc7ab4f  and r8d,0x7FF                                 
  bc7ab56  mov r9d,[rsp+r8*4+0x20]                       
  bc7ab5b  lea r10d,[r9+1]                               
  bc7ab5f  mov [rsp+r8*4+0x20],r10d                      
  bc7ab64  mov [rbx+r9*4],edx                            
  bc7ab68  mov edx,[rdi+rax*4+4]                         
  bc7ab6c  mov [rsi+r9*4],edx                            
  bc7ab70  add rax,2                                     
  bc7ab74  cmp rcx,rax                                   
  bc7ab77  jne short 0xBC7AB20                           ; -> loc_bc7ab20
  bc7ab79  test r12b,1                                   
  bc7ab7d  jne short 0xBC7AB83                           ; -> loc_bc7ab83
  bc7ab7f  jmp short 0xBC7ABA8                           ; -> loc_bc7aba8

loc_bc7ab81:  ; from bc7ab07
  bc7ab81  xor eax,eax                                   

loc_bc7ab83:  ; from bc7ab7d
  bc7ab83  mov ecx,[r14+rax*4]                           
  bc7ab87  mov edx,ecx                                   
  bc7ab89  and edx,0x7FF                                 
  bc7ab8f  mov r8d,[rsp+rdx*4+0x20]                      
  bc7ab94  lea r9d,[r8+1]                                
  bc7ab98  mov [rsp+rdx*4+0x20],r9d                      
  bc7ab9d  mov [rbx+r8*4],ecx                            
  bc7aba1  mov eax,[rdi+rax*4]                           
  bc7aba4  mov [rsi+r8*4],eax                            

loc_bc7aba8:  ; from bc7ab7f
  bc7aba8  xor r13d,r13d                                 
  bc7abab  lea rcx,[rsp+0x20]                            
  bc7abb0  mov r8d,0x2000                                
  bc7abb6  xor edx,edx                                   
  bc7abb8  call 0xEBCE430                                ; -> sub_ebce430
  bc7abbd  mov eax,[rbx]                                 
  bc7abbf  test r15,r15                                  
  bc7abc2  je short 0xBC7AC2A                            ; -> loc_bc7ac2a
  bc7abc4  mov edx,r12d                                  
  bc7abc7  and edx,0xFFFFFFFE                            
  bc7abca  mov cl,1                                      
  bc7abcc  xor r13d,r13d                                 
  bc7abcf  nop                                           

loc_bc7abd0:  ; from bc7ac19
  bc7abd0  mov r8d,[rbx+r13*4]                           
  bc7abd4  mov r9d,r8d                                   
  bc7abd7  shr r9d,9                                     
  bc7abdb  and r9d,0x1FFC                                
  bc7abe2  inc dword ptr [rsp+r9+0x20]                   
  bc7abe7  cmp eax,r8d                                   
  bc7abea  setbe r9b                                     
  bc7abee  mov eax,[rbx+r13*4+4]                         
  bc7abf3  mov r10d,eax                                  
  bc7abf6  shr r10d,9                                    
  bc7abfa  and r10d,0x1FFC                               
  bc7ac01  inc dword ptr [rsp+r10+0x20]                  
  bc7ac06  and r9b,cl                                    
  bc7ac09  cmp r8d,eax                                   
  bc7ac0c  setbe cl                                      
  bc7ac0f  and cl,r9b                                    
  bc7ac12  add r13,2                                     
  bc7ac16  cmp rdx,r13                                   
  bc7ac19  jne short 0xBC7ABD0                           ; -> loc_bc7abd0
  bc7ac1b  test r12b,1                                   
  bc7ac1f  jne short 0xBC7AC2C                           ; -> loc_bc7ac2c
  bc7ac21  test cl,cl                                    
  bc7ac23  je short 0xBC7AC54                            ; -> loc_bc7ac54
  bc7ac25  jmp 0xBC7AEBF                                 ; -> loc_bc7aebf

loc_bc7ac2a:  ; from bc7abc2
  bc7ac2a  mov cl,1                                      

loc_bc7ac2c:  ; from bc7ac1f
  bc7ac2c  mov edx,ecx                                   
  bc7ac2e  mov ecx,[rbx+r13*4]                           
  bc7ac32  mov r8d,ecx                                   
  bc7ac35  shr r8d,9                                     
  bc7ac39  and r8d,0x1FFC                                
  bc7ac40  inc dword ptr [rsp+r8+0x20]                   
  bc7ac45  cmp eax,ecx                                   
  bc7ac47  setbe cl                                      
  bc7ac4a  and cl,dl                                     
  bc7ac4c  test cl,cl                                    
  bc7ac4e  jne 0xBC7AEBF                                 ; -> loc_bc7aebf

loc_bc7ac54:  ; from bc7ac23
  bc7ac54  xor ecx,ecx                                   
  bc7ac56  mov eax,3                                     
  bc7ac5b  nop [rax+rax]                                 

loc_bc7ac60:  ; from bc7ac92
  bc7ac60  mov edx,[rsp+rax*4+0x14]                      
  bc7ac64  add edx,ecx                                   
  bc7ac66  mov [rsp+rax*4+0x14],ecx                      
  bc7ac6a  mov ecx,[rsp+rax*4+0x18]                      
  bc7ac6e  add ecx,edx                                   
  bc7ac70  mov [rsp+rax*4+0x18],edx                      
  bc7ac74  mov edx,[rsp+rax*4+0x1C]                      
  bc7ac78  add edx,ecx                                   
  bc7ac7a  mov [rsp+rax*4+0x1C],ecx                      
  bc7ac7e  mov ecx,[rsp+rax*4+0x20]                      
  bc7ac82  add ecx,edx                                   
  bc7ac84  mov [rsp+rax*4+0x20],edx                      
  bc7ac88  add rax,4                                     
  bc7ac8c  cmp rax,0x803                                 
  bc7ac92  jne short 0xBC7AC60                           ; -> loc_bc7ac60
  bc7ac94  test r15,r15                                  
  bc7ac97  je short 0xBC7AD17                            ; -> loc_bc7ad17
  bc7ac99  mov ecx,r12d                                  
  bc7ac9c  and ecx,0xFFFFFFFE                            
  bc7ac9f  xor eax,eax                                   
  bc7aca1  nop [rax+rax]                                 

loc_bc7acb0:  ; from bc7ad0d
  bc7acb0  mov edx,[rbx+rax*4]                           
  bc7acb3  mov r8d,edx                                   
  bc7acb6  shr r8d,9                                     
  bc7acba  and r8d,0x1FFC                                
  bc7acc1  mov r9d,[rsp+r8+0x20]                         
  bc7acc6  lea r10d,[r9+1]                               
  bc7acca  mov [rsp+r8+0x20],r10d                        
  bc7accf  mov [r14+r9*4],edx                            
  bc7acd3  mov edx,[rsi+rax*4]                           
  bc7acd6  mov [rdi+r9*4],edx                            
  bc7acda  mov edx,[rbx+rax*4+4]                         
  bc7acde  mov r8d,edx                                   
  bc7ace1  shr r8d,9                                     
  bc7ace5  and r8d,0x1FFC                                
  bc7acec  mov r9d,[rsp+r8+0x20]                         
  bc7acf1  lea r10d,[r9+1]                               
  bc7acf5  mov [rsp+r8+0x20],r10d                        
  bc7acfa  mov [r14+r9*4],edx                            
  bc7acfe  mov edx,[rsi+rax*4+4]                         
  bc7ad02  mov [rdi+r9*4],edx                            
  bc7ad06  add rax,2                                     
  bc7ad0a  cmp rcx,rax                                   
  bc7ad0d  jne short 0xBC7ACB0                           ; -> loc_bc7acb0
  bc7ad0f  test r12b,1                                   
  bc7ad13  jne short 0xBC7AD19                           ; -> loc_bc7ad19
  bc7ad15  jmp short 0xBC7AD40                           ; -> loc_bc7ad40

loc_bc7ad17:  ; from bc7ac97
  bc7ad17  xor eax,eax                                   

loc_bc7ad19:  ; from bc7ad13
  bc7ad19  mov ecx,[rbx+rax*4]                           
  bc7ad1c  mov edx,ecx                                   
  bc7ad1e  shr edx,9                                     
  bc7ad21  and edx,0x1FFC                                
  bc7ad27  mov r8d,[rsp+rdx+0x20]                        
  bc7ad2c  lea r9d,[r8+1]                                
  bc7ad30  mov [rsp+rdx+0x20],r9d                        
  bc7ad35  mov [r14+r8*4],ecx                            
  bc7ad39  mov eax,[rsi+rax*4]                           
  bc7ad3c  mov [rdi+r8*4],eax                            

loc_bc7ad40:  ; from bc7ad15
  bc7ad40  xor r13d,r13d                                 
  bc7ad43  lea rcx,[rsp+0x20]                            
  bc7ad48  mov r8d,0x2000                                
  bc7ad4e  xor edx,edx                                   
  bc7ad50  call 0xEBCE430                                ; -> sub_ebce430
  bc7ad55  mov eax,[r14]                                 
  bc7ad58  test r15,r15                                  
  bc7ad5b  je short 0xBC7ADBC                            ; -> loc_bc7adbc
  bc7ad5d  mov edx,r12d                                  
  bc7ad60  and edx,0xFFFFFFFE                            
  bc7ad63  mov cl,1                                      
  bc7ad65  xor r13d,r13d                                 
  bc7ad68  nop [rax+rax]                                 

loc_bc7ad70:  ; from bc7adab
  bc7ad70  mov r8d,[r14+r13*4]                           
  bc7ad74  mov r9d,r8d                                   
  bc7ad77  shr r9d,0x16                                  
  bc7ad7b  inc dword ptr [rsp+r9*4+0x20]                 
  bc7ad80  cmp eax,r8d                                   
  bc7ad83  setbe r9b                                     
  bc7ad87  mov eax,[r14+r13*4+4]                         
  bc7ad8c  mov r10d,eax                                  
  bc7ad8f  shr r10d,0x16                                 
  bc7ad93  inc dword ptr [rsp+r10*4+0x20]                
  bc7ad98  and r9b,cl                                    
  bc7ad9b  cmp r8d,eax                                   
  bc7ad9e  setbe cl                                      
  bc7ada1  and cl,r9b                                    
  bc7ada4  add r13,2                                     
  bc7ada8  cmp rdx,r13                                   
  bc7adab  jne short 0xBC7AD70                           ; -> loc_bc7ad70
  bc7adad  test r12b,1                                   
  ... (--max 400)
```

## CALLERS
```
  0xbc60740 sub_bc60740 size 0x5d0
  0xbc61140 sub_bc61140 size 0x411
  0xbc61560 sub_bc61560 size 0x372
  0xbc618e0 sub_bc618e0 size 0x535
  -- 4 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x3afbe0    sub_3afbe0        unknown     [open]     [proven]  boundary=stl
  0xeec59f0   sub_eec59f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec59f0.cpp;src\client\features\render\native\helpers\sub_eec59f0.h
  0xeec5a00   sub_eec5a00       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a00.cpp;src\client\features\render\native\helpers\sub_eec5a00.h
  0xeec5a10   sub_eec5a10       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a10.cpp;src\client\features\render\native\helpers\sub_eec5a10.h
  0xeec6ed0   sub_eec6ed0       unknown     [open]     [proven]  boundary=crt

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  e93c790.md  size 0x101  callees~20  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\e93c790.md

## KNOWN FACTS [derived]
  Facts from ctx_facts.tsv for target and its direct callees/callers.
  ### 0xbc7a7c0 GuardedPagedArray<0x540>::ensure (RenderBind storage commit), fully reversed
    source: src\client\features\render\native\bgfx\GuardedPagedArray_ensure.h (hash 7a5c32c205b4c708)
    signature: extern "C" int32_t sub_eec59f0(void* mtx);
    struct layout:
      base @ +0x0 at [static_assert]
      maxCount @ +0x8 uint32_t [static_assert]
      reservedBytes @ +0x10 uint64_t [static_assert]
      zeroedCount @ +0x18 uint64_t [static_assert]
      committedBytes @ +0x20 uint64_t [static_assert]
      lock @ +0x28 uint8_t [static_assert]
      commitGuard @ +0x74 uint32_t [static_assert]

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: 0xEEC6ED0 @ 0xbc6e3d5 — `0xbc6e3d5  call 0xEEC6ED0` (args r14 = alloc result, 0, 0x410; return unused). sub_eec6ed0 is in neither docs/data/native_functions.tsv nor docs/data/native_boundary.tsv, so per the hard rules the call is emitted as a raw address call; no wrapper invented, no stub. (from docs\progress\oc_U-EX1.bc6e360_r1.md)
  - UNRESOLVED CALL: none — every call target is either a library intrinsic (0xEEC6ED0 = CRT memset, std::memset) or a data-slot indirect call ([0xF99FFA0] = sub_eea6040 vendor thunk via allocator vtable slot 1), both documented; no callees in the lift set. (from docs\progress\oc_U-EX1.bc79a60.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

