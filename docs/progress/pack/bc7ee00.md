# ctxpack build 0xbc7ee00

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc7ee00
  size       : 0x54e (1358 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 8 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbc7ee00..0xbc7f34e)
```
sub_bc7ee00  [0xbc7ee00..0xbc80e00)  size 0x2000  1 xrefs in
  bc7ee00  push rbp                                      
  bc7ee01  push r15                                      
  bc7ee03  push r14                                      
  bc7ee05  push r13                                      
  bc7ee07  push r12                                      
  bc7ee09  push rsi                                      
  bc7ee0a  push rdi                                      
  bc7ee0b  push rbx                                      
  bc7ee0c  sub rsp,0x88                                  
  bc7ee13  lea rbp,[rsp+0x80]                            
  bc7ee1b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc7ee23  mov rdi,rdx                                   
  bc7ee26  mov rsi,rcx                                   
  bc7ee29  movzx r15d,r8w                                
  bc7ee2d  movzx r12d,r9w                                
  bc7ee31  mov r14b,1                                    
  bc7ee34  cmp byte ptr [rcx+0x10],1                     ; R a0+0x10
  bc7ee38  jne short 0xBC7EE8E                           ; -> loc_bc7ee8e
  bc7ee3a  mov rbx,[rsi]                                 ; R a0+0x0
  bc7ee3d  test rbx,rbx                                  
  bc7ee40  je short 0xBC7EE8E                            ; -> loc_bc7ee8e
  bc7ee42  mov r14d,[rsi+0x30]                           ; R a0+0x30
  bc7ee46  mov r13d,[rsi+0x34]                           ; R a0+0x34
  bc7ee4a  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  bc7ee50  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7ee56  mov rdx,gs:[0x58]                             
  bc7ee5f  mov rcx,[rdx+rcx*8]                           
  bc7ee63  cmp eax,[rcx+4]                               
  bc7ee69  jg 0xBC7F2E2                                  ; -> loc_bc7f2e2

loc_bc7ee6f:  ; from bc7f2f5, bc7f313
  bc7ee6f  cmp r13d,r12d                                 
  bc7ee72  setne al                                      
  bc7ee75  cmp r14d,r15d                                 
  bc7ee78  setne r14b                                    
  bc7ee7c  lock inc word ptr [rbx+0x10]                  ; W *(a0+0x0)+0x10
  bc7ee81  movzx ecx,byte ptr [rbx+0x12]                 ; R *(a0+0x0)+0x12
  bc7ee85  xor cl,1                                      
  bc7ee88  or r14b,al                                    
  bc7ee8b  or r14b,cl                                    

loc_bc7ee8e:  ; from bc7ee38, bc7ee40
  bc7ee8e  lea rbx,[rsi+0x18]                            ; R a0+0x18
  bc7ee92  cmp byte ptr [rsi+0x28],1                     ; R a0+0x28
  bc7ee96  jne short 0xBC7EEDD                           ; -> loc_bc7eedd
  bc7ee98  mov r13,[rbx]                                 ; R a0+0x18+0x0
  bc7ee9b  test r13,r13                                  
  bc7ee9e  je short 0xBC7EEDD                            ; -> loc_bc7eedd
  bc7eea0  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  bc7eea6  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7eeac  mov rdx,gs:[0x58]                             
  bc7eeb5  mov rcx,[rdx+rcx*8]                           
  bc7eeb9  cmp eax,[rcx+4]                               
  bc7eebf  jg 0xBC7F318                                  ; -> loc_bc7f318

loc_bc7eec5:  ; from bc7f32b, bc7f349
  bc7eec5  lock inc word ptr [r13+0x10]                  ; W *(a0+0x18+0x0)+0x10
  bc7eecb  movzx eax,byte ptr [r13+0x12]                 ; R *(a0+0x18+0x0)+0x12
  bc7eed0  not al                                        
  bc7eed2  or al,r14b                                    
  bc7eed5  test al,1                                     
  bc7eed7  je 0xBC7F232                                  ; -> loc_bc7f232

loc_bc7eedd:  ; from bc7ee96, bc7ee9e
  bc7eedd  lea r14,[rsi+0x30]                            ; R a0+0x30
  bc7eee1  mov [rsi+0x30],r15d                           ; W a0+0x30
  bc7eee5  mov [rsi+0x34],r12d                           ; W a0+0x34
  bc7eee9  mov dword ptr [rsi+0x38],0xA                  ; W a0+0x38
  bc7eef0  lea r15,[rsi+0x48]                            ; R a0+0x48
  bc7eef4  mov rcx,[rsi+0x60]                            ; R a0+0x60
  bc7eef8  cmp rcx,0xC                                   
  bc7eefc  jae short 0xBC7EF14                           ; -> loc_bc7ef14
  bc7eefe  lea r9,[0xF7E402A]                            ; [data_f7e402a] "SSR Buffer 1"
  bc7ef05  mov edx,0xC                                   
  bc7ef0a  mov rcx,r15                                   
  bc7ef0d  call 0x9D6D0                                  ; -> sub_9d6d0
  bc7ef12  jmp short 0xBC7EF41                           ; -> loc_bc7ef41

loc_bc7ef14:  ; from bc7eefc
  bc7ef14  mov rax,r15                                   
  bc7ef17  cmp rcx,0x10                                  
  bc7ef1b  jb short 0xBC7EF21                            ; -> loc_bc7ef21
  bc7ef1d  mov rax,[rsi+0x48]                            

loc_bc7ef21:  ; from bc7ef1b
  bc7ef21  mov qword ptr [rsi+0x58],0xC                  
  bc7ef29  mov rcx,0x6666754220525353                    
  bc7ef33  mov [rax],rcx                                 
  bc7ef36  mov dword ptr [rax+8],0x31207265              
  bc7ef3d  mov byte ptr [rax+0xC],0                      

loc_bc7ef41:  ; from bc7ef12
  bc7ef41  mov dword ptr [rsi+0x68],4                    
  bc7ef48  lea r12,[rbp-0x50]                            
  bc7ef4c  mov rcx,r12                                   
  bc7ef4f  mov rdx,r14                                   
  bc7ef52  call 0xBC431B0                                ; -> sub_bc431b0
  bc7ef57  nop                                           
  bc7ef58  lea rdx,[rbp-0x10]                            
  bc7ef5c  mov rcx,rdi                                   
  bc7ef5f  mov r8,r12                                    
  bc7ef62  call 0x56BD700                                ; -> sub_56bd700
  bc7ef67  nop                                           
  bc7ef68  mov rax,[rbp-0x10]                            
  bc7ef6c  mov r12,[rbp-8]                               
  bc7ef70  xorps xmm0,xmm0                               
  bc7ef73  movaps [rbp-0x10],xmm0                        
  bc7ef77  cmp byte ptr [rsi+0x10],1                     
  bc7ef7b  jne short 0xBC7EFC9                           ; -> loc_bc7efc9
  bc7ef7d  test r12,r12                                  
  bc7ef80  je short 0xBC7EF88                            ; -> loc_bc7ef88
  bc7ef82  lock inc dword ptr [r12+8]                    

loc_bc7ef88:  ; from bc7ef80
  bc7ef88  mov [rsi],rax                                 
  bc7ef8b  mov r13,[rsi+8]                               
  bc7ef8f  mov [rsi+8],r12                               
  bc7ef93  test r13,r13                                  
  bc7ef96  je short 0xBC7EFE2                            ; -> loc_bc7efe2
  bc7ef98  lock dec dword ptr [r13+8]                    
  bc7ef9d  jne short 0xBC7EFE2                           ; -> loc_bc7efe2
  bc7ef9f  mov rax,[r13]                                 
  bc7efa3  mov rax,[rax]                                 
  bc7efa6  mov rcx,r13                                   
  bc7efa9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7efaf  lock dec dword ptr [r13+0xC]                  
  bc7efb4  jne short 0xBC7EFE2                           ; -> loc_bc7efe2
  bc7efb6  mov rax,[r13]                                 
  bc7efba  mov rax,[rax+8]                               
  bc7efbe  mov rcx,r13                                   
  bc7efc1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7efc7  jmp short 0xBC7EFE2                           ; -> loc_bc7efe2

loc_bc7efc9:  ; from bc7ef7b
  bc7efc9  movups [rsi],xmm0                             
  bc7efcc  test r12,r12                                  
  bc7efcf  je short 0xBC7EFD7                            ; -> loc_bc7efd7
  bc7efd1  lock inc dword ptr [r12+8]                    

loc_bc7efd7:  ; from bc7efcf
  bc7efd7  mov [rsi],rax                                 
  bc7efda  mov [rsi+8],r12                               
  bc7efde  mov byte ptr [rsi+0x10],1                     

loc_bc7efe2:  ; from bc7ef96, bc7ef9d, bc7efb4, bc7efc7
  bc7efe2  test r12,r12                                  
  bc7efe5  je short 0xBC7F018                            ; -> loc_bc7f018
  bc7efe7  lock dec dword ptr [r12+8]                    
  bc7efed  jne short 0xBC7F018                           ; -> loc_bc7f018
  bc7efef  mov rax,[r12]                                 
  bc7eff3  mov rax,[rax]                                 
  bc7eff6  mov rcx,r12                                   
  bc7eff9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7efff  lock dec dword ptr [r12+0xC]                  
  bc7f005  jne short 0xBC7F018                           ; -> loc_bc7f018
  bc7f007  mov rax,[r12]                                 
  bc7f00b  mov rax,[rax+8]                               
  bc7f00f  mov rcx,r12                                   
  bc7f012  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7f018:  ; from bc7efe5, bc7efed, bc7f005
  bc7f018  mov r12,[rbp-8]                               
  bc7f01c  test r12,r12                                  
  bc7f01f  je short 0xBC7F052                            ; -> loc_bc7f052
  bc7f021  lock dec dword ptr [r12+8]                    
  bc7f027  jne short 0xBC7F052                           ; -> loc_bc7f052
  bc7f029  mov rax,[r12]                                 
  bc7f02d  mov rax,[rax]                                 
  bc7f030  mov rcx,r12                                   
  bc7f033  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f039  lock dec dword ptr [r12+0xC]                  
  bc7f03f  jne short 0xBC7F052                           ; -> loc_bc7f052
  bc7f041  mov rax,[r12]                                 
  bc7f045  mov rax,[rax+8]                               
  bc7f049  mov rcx,r12                                   
  bc7f04c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7f052:  ; from bc7f01f, bc7f027, bc7f03f
  bc7f052  mov rax,[rbp-0x20]                            
  bc7f056  cmp rax,0x10                                  
  bc7f05a  jb short 0xBC7F091                            ; -> loc_bc7f091
  bc7f05c  mov rcx,[rbp-0x38]                            
  bc7f060  lea rdx,[rax+1]                               
  bc7f064  cmp rdx,0x1000                                
  bc7f06b  jb short 0xBC7F08C                            ; -> loc_bc7f08c
  bc7f06d  mov r8,[rcx-8]                                
  bc7f071  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7f075  sub rcx,r8                                    
  bc7f078  cmp rcx,0x20                                  
  bc7f07c  jae 0xBC7F2C9                                 ; -> loc_bc7f2c9
  bc7f082  add rax,0x28                                  
  bc7f086  mov rdx,rax                                   
  bc7f089  mov rcx,r8                                    

loc_bc7f08c:  ; from bc7f06b
  bc7f08c  call 0xE935700                                ; -> sub_e935700

loc_bc7f091:  ; from bc7f05a
  bc7f091  mov rax,[rsi+0x60]                            
  bc7f095  cmp rax,0xC                                   
  bc7f099  jae short 0xBC7F0B1                           ; -> loc_bc7f0b1
  bc7f09b  lea r9,[0xF7DDB56]                            ; [data_f7ddb56] "SSR Buffer 2"
  bc7f0a2  mov edx,0xC                                   
  bc7f0a7  mov rcx,r15                                   
  bc7f0aa  call 0x9D6D0                                  ; -> sub_9d6d0
  bc7f0af  jmp short 0xBC7F0DD                           ; -> loc_bc7f0dd

loc_bc7f0b1:  ; from bc7f099
  bc7f0b1  cmp rax,0x10                                  
  bc7f0b5  jb short 0xBC7F0BB                            ; -> loc_bc7f0bb
  bc7f0b7  mov r15,[rsi+0x48]                            

loc_bc7f0bb:  ; from bc7f0b5
  bc7f0bb  mov qword ptr [rsi+0x58],0xC                  
  bc7f0c3  mov rax,0x6666754220525353                    
  bc7f0cd  mov [r15],rax                                 
  bc7f0d0  mov dword ptr [r15+8],0x32207265              
  bc7f0d8  mov byte ptr [r15+0xC],0                      

loc_bc7f0dd:  ; from bc7f0af
  bc7f0dd  lea r15,[rbp-0x50]                            
  bc7f0e1  mov rcx,r15                                   
  bc7f0e4  mov rdx,r14                                   
  bc7f0e7  call 0xBC431B0                                ; -> sub_bc431b0
  bc7f0ec  nop                                           
  bc7f0ed  lea rdx,[rbp-0x10]                            
  bc7f0f1  mov rcx,rdi                                   
  bc7f0f4  mov r8,r15                                    
  bc7f0f7  call 0x56BD700                                ; -> sub_56bd700
  bc7f0fc  nop                                           
  bc7f0fd  mov rax,[rbp-0x10]                            
  bc7f101  mov rdi,[rbp-8]                               
  bc7f105  xorps xmm0,xmm0                               
  bc7f108  movaps [rbp-0x10],xmm0                        
  bc7f10c  cmp byte ptr [rsi+0x28],1                     
  bc7f110  jne short 0xBC7F159                           ; -> loc_bc7f159
  bc7f112  test rdi,rdi                                  
  bc7f115  je short 0xBC7F11B                            ; -> loc_bc7f11b
  bc7f117  lock inc dword ptr [rdi+8]                    

loc_bc7f11b:  ; from bc7f115
  bc7f11b  mov [rsi+0x18],rax                            
  bc7f11f  mov rbx,[rsi+0x20]                            
  bc7f123  mov [rsi+0x20],rdi                            
  bc7f127  test rbx,rbx                                  
  bc7f12a  je short 0xBC7F171                            ; -> loc_bc7f171
  bc7f12c  lock dec dword ptr [rbx+8]                    
  bc7f130  jne short 0xBC7F171                           ; -> loc_bc7f171
  bc7f132  mov rax,[rbx]                                 
  bc7f135  mov rax,[rax]                                 
  bc7f138  mov rcx,rbx                                   
  bc7f13b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f141  lock dec dword ptr [rbx+0xC]                  
  bc7f145  jne short 0xBC7F171                           ; -> loc_bc7f171
  bc7f147  mov rax,[rbx]                                 
  bc7f14a  mov rax,[rax+8]                               
  bc7f14e  mov rcx,rbx                                   
  bc7f151  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f157  jmp short 0xBC7F171                           ; -> loc_bc7f171

loc_bc7f159:  ; from bc7f110
  bc7f159  movups [rbx],xmm0                             
  bc7f15c  test rdi,rdi                                  
  bc7f15f  je short 0xBC7F165                            ; -> loc_bc7f165
  bc7f161  lock inc dword ptr [rdi+8]                    

loc_bc7f165:  ; from bc7f15f
  bc7f165  mov [rsi+0x18],rax                            
  bc7f169  mov [rsi+0x20],rdi                            
  bc7f16d  mov byte ptr [rsi+0x28],1                     

loc_bc7f171:  ; from bc7f12a, bc7f130, bc7f145, bc7f157
  bc7f171  test rdi,rdi                                  
  bc7f174  je short 0xBC7F1A1                            ; -> loc_bc7f1a1
  bc7f176  lock dec dword ptr [rdi+8]                    
  bc7f17a  jne short 0xBC7F1A1                           ; -> loc_bc7f1a1
  bc7f17c  mov rax,[rdi]                                 
  bc7f17f  mov rax,[rax]                                 
  bc7f182  mov rcx,rdi                                   
  bc7f185  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f18b  lock dec dword ptr [rdi+0xC]                  
  bc7f18f  jne short 0xBC7F1A1                           ; -> loc_bc7f1a1
  bc7f191  mov rax,[rdi]                                 
  bc7f194  mov rax,[rax+8]                               
  bc7f198  mov rcx,rdi                                   
  bc7f19b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7f1a1:  ; from bc7f174, bc7f17a, bc7f18f
  bc7f1a1  mov rdi,[rbp-8]                               
  bc7f1a5  test rdi,rdi                                  
  bc7f1a8  je short 0xBC7F1D5                            ; -> loc_bc7f1d5
  bc7f1aa  lock dec dword ptr [rdi+8]                    
  bc7f1ae  jne short 0xBC7F1D5                           ; -> loc_bc7f1d5
  bc7f1b0  mov rax,[rdi]                                 
  bc7f1b3  mov rax,[rax]                                 
  bc7f1b6  mov rcx,rdi                                   
  bc7f1b9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f1bf  lock dec dword ptr [rdi+0xC]                  
  bc7f1c3  jne short 0xBC7F1D5                           ; -> loc_bc7f1d5
  bc7f1c5  mov rax,[rdi]                                 
  bc7f1c8  mov rax,[rax+8]                               
  bc7f1cc  mov rcx,rdi                                   
  bc7f1cf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7f1d5:  ; from bc7f1a8, bc7f1ae, bc7f1c3
  bc7f1d5  mov rax,[rbp-0x20]                            
  bc7f1d9  cmp rax,0x10                                  
  bc7f1dd  jb short 0xBC7F214                            ; -> loc_bc7f214
  bc7f1df  mov rcx,[rbp-0x38]                            
  bc7f1e3  lea rdx,[rax+1]                               
  bc7f1e7  cmp rdx,0x1000                                
  bc7f1ee  jb short 0xBC7F20F                            ; -> loc_bc7f20f
  bc7f1f0  mov r8,[rcx-8]                                
  bc7f1f4  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7f1f8  sub rcx,r8                                    
  bc7f1fb  cmp rcx,0x20                                  
  bc7f1ff  jae 0xBC7F2C9                                 ; -> loc_bc7f2c9
  bc7f205  add rax,0x28                                  
  bc7f209  mov rdx,rax                                   
  bc7f20c  mov rcx,r8                                    

loc_bc7f20f:  ; from bc7f1ee
  bc7f20f  call 0xE935700                                ; -> sub_e935700

loc_bc7f214:  ; from bc7f1dd
  bc7f214  xor r14d,r14d                                 

loc_bc7f217:  ; from bc7f240, bc7f24d, bc7f289, bc7f2c4
  bc7f217  mov [rsi+0xC8],r14b                           
  bc7f21e  add rsp,0x88                                  
  bc7f225  pop rbx                                       
  bc7f226  pop rdi                                       
  bc7f227  pop rsi                                       
  bc7f228  pop r12                                       
  bc7f22a  pop r13                                       
  bc7f22c  pop r14                                       
  bc7f22e  pop r15                                       
  bc7f230  pop rbp                                       
  bc7f231  ret                                           

loc_bc7f232:  ; from bc7eed7
  bc7f232  movzx eax,byte ptr [rsi+0x10]                 
  bc7f236  cmp al,[rsi+0x28]                             
  bc7f239  jne short 0xBC7F24F                           ; -> loc_bc7f24f
  bc7f23b  mov r14b,1                                    
  bc7f23e  test al,al                                    
  bc7f240  je short 0xBC7F217                            ; -> loc_bc7f217
  bc7f242  mov rcx,rsi                                   
  bc7f245  mov rdx,rbx                                   
  bc7f248  call 0xBC55EA0                                ; -> sub_bc55ea0
  bc7f24d  jmp short 0xBC7F217                           ; -> loc_bc7f217

loc_bc7f24f:  ; from bc7f239
  bc7f24f  test al,al                                    
  bc7f251  mov r15,rbx                                   
  bc7f254  cmovne r15,rsi                                
  bc7f258  cmove rbx,rsi                                 
  bc7f25c  xorps xmm0,xmm0                               
  bc7f25f  movups [rbx],xmm0                             
  bc7f262  mov rax,[r15+8]                               
  bc7f266  test rax,rax                                  
  bc7f269  je short 0xBC7F26F                            ; -> loc_bc7f26f
  bc7f26b  lock inc dword ptr [rax+8]                    

loc_bc7f26f:  ; from bc7f269
  bc7f26f  mov rax,[r15]                                 
  bc7f272  mov [rbx],rax                                 
  bc7f275  mov rax,[r15+8]                               
  bc7f279  mov [rbx+8],rax                               
  bc7f27d  mov byte ptr [rbx+0x10],1                     
  bc7f281  mov r14b,1                                    
  bc7f284  cmp byte ptr [r15+0x10],1                     
  bc7f289  jne short 0xBC7F217                           ; -> loc_bc7f217
  bc7f28b  mov rdi,[r15+8]                               
  bc7f28f  test rdi,rdi                                  
  bc7f292  je short 0xBC7F2BF                            ; -> loc_bc7f2bf
  bc7f294  lock dec dword ptr [rdi+8]                    
  bc7f298  jne short 0xBC7F2BF                           ; -> loc_bc7f2bf
  bc7f29a  mov rax,[rdi]                                 
  bc7f29d  mov rax,[rax]                                 
  bc7f2a0  mov rcx,rdi                                   
  bc7f2a3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f2a9  lock dec dword ptr [rdi+0xC]                  
  bc7f2ad  jne short 0xBC7F2BF                           ; -> loc_bc7f2bf
  bc7f2af  mov rax,[rdi]                                 
  bc7f2b2  mov rax,[rax+8]                               
  bc7f2b6  mov rcx,rdi                                   
  bc7f2b9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7f2bf:  ; from bc7f292, bc7f298, bc7f2ad
  bc7f2bf  mov byte ptr [r15+0x10],0                     
  bc7f2c4  jmp 0xBC7F217                                 ; -> loc_bc7f217

loc_bc7f2c9:  ; from bc7f07c, bc7f1ff
  bc7f2c9  mov qword ptr [rsp+0x20],0                    
  bc7f2d2  xor ecx,ecx                                   
  bc7f2d4  xor edx,edx                                   
  bc7f2d6  xor r8d,r8d                                   
  bc7f2d9  xor r9d,r9d                                   
  bc7f2dc  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]

loc_bc7f2e2:  ; from bc7ee69
  bc7f2e2  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  bc7f2e9  call 0xE938CB0                                ; -> sub_e938cb0
  bc7f2ee  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  bc7f2f5  jne 0xBC7EE6F                                 ; -> loc_bc7ee6f
  bc7f2fb  lea rcx,[0x4E05030]                           ; [sub_4e05030]
  bc7f302  call 0xE935740                                ; -> sub_e935740
  bc7f307  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  bc7f30e  call 0xE938D70                                ; -> sub_e938d70
  bc7f313  jmp 0xBC7EE6F                                 ; -> loc_bc7ee6f

loc_bc7f318:  ; from bc7eebf
  bc7f318  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  bc7f31f  call 0xE938CB0                                ; -> sub_e938cb0
  bc7f324  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  bc7f32b  jne 0xBC7EEC5                                 ; -> loc_bc7eec5
  bc7f331  lea rcx,[0x4E05030]                           ; [sub_4e05030]
  bc7f338  call 0xE935740                                ; -> sub_e935740
  bc7f33d  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  bc7f344  call 0xE938D70                                ; -> sub_e938d70
  bc7f349  jmp 0xBC7EEC5                                 ; -> loc_bc7eec5
  bc7f34e  xchg ax,ax                                    
  bc7f350  mov [rsp+0x10],rdx                            
  bc7f355  push rbp                                      
  bc7f356  push r15                                      
  bc7f358  push r14                                      
  bc7f35a  push r13                                      
  bc7f35c  push r12                                      
  bc7f35e  push rsi                                      
  bc7f35f  push rdi                                      
  bc7f360  push rbx                                      
  bc7f361  sub rsp,0x28                                  
  bc7f365  lea rbp,[rdx+0x80]                            
  bc7f36c  lea rcx,[rbp-0x50]                            
  bc7f370  call 0xA40D0                                  ; -> sub_a40d0
  bc7f375  nop                                           
  bc7f376  add rsp,0x28                                  
  bc7f37a  pop rbx                                       
  bc7f37b  pop rdi                                       
  bc7f37c  pop rsi                                       
  bc7f37d  pop r12                                       
  bc7f37f  pop r13                                       
  bc7f381  pop r14                                       
  bc7f383  pop r15                                       
  bc7f385  pop rbp                                       
  bc7f386  ret                                           
  bc7f387  nop [rax+rax]                                 ; R ret@a40d0+0x0+idx
  bc7f390  mov [rsp+0x10],rdx                            
  bc7f395  push rbp                                      
  bc7f396  push r15                                      
  bc7f398  push r14                                      
  bc7f39a  push r13                                      
  bc7f39c  push r12                                      
  bc7f39e  push rsi                                      
  bc7f39f  push rdi                                      
  bc7f3a0  push rbx                                      
  bc7f3a1  sub rsp,0x28                                  
  bc7f3a5  lea rbp,[rdx+0x80]                            
  bc7f3ac  lea rcx,[rbp-0x50]                            
  bc7f3b0  call 0xA40D0                                  ; -> sub_a40d0
  bc7f3b5  nop                                           
  bc7f3b6  add rsp,0x28                                  
  bc7f3ba  pop rbx                                       
  bc7f3bb  pop rdi                                       
  bc7f3bc  pop rsi                                       
  bc7f3bd  pop r12                                       
  bc7f3bf  pop r13                                       
  ... (--max 400)
```

## CALLERS
```
  0x55f1450 sub_55f1450 size 0x4e144
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x56bd700   sub_56bd700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56bd700.cpp;src\client\features\render\native\helpers\sub_56bd700.h
  0xbc431b0   sub_bc431b0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc431b0.cpp;src\client\features\render\native\bgfx\sub_bc431b0.h
  0xbc55ea0   sub_bc55ea0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc55ea0.cpp;src\client\features\render\native\bgfx\sub_bc55ea0.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xe935740   sub_e935740       unknown     [open]     [proven]  boundary=os
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os

## STRINGS AND RIP REFS
```
  0xf7e402a  "SSR Buffer 1"
  0xf7ddb56  "SSR Buffer 2"
```

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  e878010.md  size 0x4f2  callees~106  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\e878010.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - 0x55f1450 exact call site to 0xbc9ada0 per frame (from docs\progress\oc_U-EM1e_r19.md)
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

