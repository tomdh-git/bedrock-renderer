# ctxpack build 0xbc7a3d0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc7a3d0.md:1415e7bd7132d2dbd580e38d6bbaa2616cc46344098ae4a599fb7b930518adc0,liftsrc=sub_bc7a3d0.cpp:c2009c10c42da81b3522516183ba5a4797c7593d5cc6cdd4c6cf2af608821302,liftsrc=sub_bc7a3d0.h:c2710ff97acef9cdfc8bba41bcd8af6926b7cf7ea5cf41500b76a72331c6e52d,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc7a3d0
  size       : 0x3cc (972 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 12

## EXACT LISTING (0xbc7a3d0..0xbc7a79c)
```
sub_bc7a3d0  [0xbc7a3d0..0xbc7c3d0)  size 0x2000  17 xrefs in
  bc7a3d0  push rbp                                      
  bc7a3d1  push r15                                      
  bc7a3d3  push r14                                      
  bc7a3d5  push r13                                      
  bc7a3d7  push r12                                      
  bc7a3d9  push rsi                                      
  bc7a3da  push rdi                                      
  bc7a3db  push rbx                                      
  bc7a3dc  sub rsp,0x38                                  
  bc7a3e0  lea rbp,[rsp+0x30]                            
  bc7a3e5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc7a3ed  mov rdi,rdx                                   
  bc7a3f0  mov rsi,rcx                                   
  bc7a3f3  mov rcx,[rcx+0x28008]                         ; R a0+0x28008
  bc7a3fa  mov r15,0xCCCCCCCCCCCCCCCD                    
  bc7a404  mov rax,rcx                                   
  bc7a407  mul r15                                       
  bc7a40a  shr rdx,5                                     
  bc7a40e  cmp rdi,rdx                                   
  bc7a411  jae 0xBC7A504                                 ; -> loc_bc7a504
  bc7a417  lea rbx,[0xF847A07]                           ; [data_f847a07]
  bc7a41e  mov r14,rdi                                   
  bc7a421  jmp short 0xBC7A45A                           ; -> loc_bc7a45a
  bc7a423  nop [rax+rax]                                 ; R *(a0+0x28008)+0x0+idx

loc_bc7a430:  ; from bc7a4cc, bc7a4ff
  bc7a430  mov [r12],rbx                                 
  bc7a434  mov dword ptr [r12+8],0                       
  bc7a43d  mov rcx,[rsi+0x28008]                         ; R a0+0x28008

loc_bc7a444:  ; from bc7a47a, bc7a4c0
  bc7a444  mov rax,rcx                                   
  bc7a447  mul r15                                       
  bc7a44a  inc r14                                       
  bc7a44d  shr rdx,5                                     
  bc7a451  cmp r14,rdx                                   
  bc7a454  jae 0xBC7A504                                 ; -> loc_bc7a504

loc_bc7a45a:  ; from bc7a421
  bc7a45a  lea rax,[r14*8]                               
  bc7a462  lea r12,[rax+rax*4]                           
  bc7a466  cmp r14,0xFFF                                 
  bc7a46d  ja short 0xBC7A480                            ; -> loc_bc7a480
  bc7a46f  add r12,rsi                                   
  bc7a472  cmp dword ptr [r12+8],0                       
  bc7a478  jne short 0xBC7A4C2                           ; -> loc_bc7a4c2
  bc7a47a  jmp short 0xBC7A444                           ; -> loc_bc7a444
  bc7a47c  nop [rax]                                     

loc_bc7a480:  ; from bc7a46d
  bc7a480  add r12,0xFFFFFFFFFFFD8000                    
  bc7a487  mov rax,[rsi+0x28000]                         ; R a0+0x28000
  bc7a48e  mov rax,[rax]                                 ; R *(a0+0x28000)+0x0
  bc7a491  cmp r12,0x28000                               
  bc7a498  jb short 0xBC7A4B7                            ; -> loc_bc7a4b7
  bc7a49a  nop [rax+rax]                                 ; R *(*(a0+0x28000)+0x0)+0x0+idx

loc_bc7a4a0:  ; from bc7a4b5
  bc7a4a0  add r12,0xFFFFFFFFFFFD8000                    
  bc7a4a7  mov rax,[rax+0x28000]                         ; R *(*(a0+0x28000)+0x0)+0x28000
  bc7a4ae  cmp r12,0x27FFF                               
  bc7a4b5  ja short 0xBC7A4A0                            ; -> loc_bc7a4a0

loc_bc7a4b7:  ; from bc7a498
  bc7a4b7  add r12,rax                                   
  bc7a4ba  cmp dword ptr [r12+8],0                       
  bc7a4c0  je short 0xBC7A444                            ; -> loc_bc7a444

loc_bc7a4c2:  ; from bc7a478
  bc7a4c2  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc7a4c9  test rcx,rcx                                  
  bc7a4cc  je 0xBC7A430                                  ; -> loc_bc7a430
  bc7a4d2  mov rdx,[r12]                                 
  bc7a4d6  mov rax,[rcx]                                 
  bc7a4d9  mov rax,[rax+8]                               
  bc7a4dd  mov r10,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
  bc7a4e4  mov dword ptr [rsp+0x28],0                    
  bc7a4ec  mov qword ptr [rsp+0x20],0                    
  bc7a4f5  xor r8d,r8d                                   
  bc7a4f8  xor r9d,r9d                                   
  bc7a4fb  call r10                                      
  bc7a4fe  nop                                           
  bc7a4ff  jmp 0xBC7A430                                 ; -> loc_bc7a430

loc_bc7a504:  ; from bc7a411, bc7a454
  bc7a504  cmp rdi,0x1001                                
  bc7a50b  jb 0xBC7A683                                  ; -> loc_bc7a683
  bc7a511  mov rbx,0xCCCCCCCCCCCCCCCD                    
  bc7a51b  mov rax,rbx                                   
  bc7a51e  mul qword ptr [rsi+0x28010]                   
  bc7a525  mov rax,rdx                                   
  bc7a528  shr rax,5                                     
  bc7a52c  mov rdx,rdi                                   
  bc7a52f  cmp rdi,rax                                   
  bc7a532  jbe 0xBC7A6BE                                 ; -> loc_bc7a6be
  bc7a538  lea r12,[rdi+rdi*4]                           
  bc7a53c  shl r12,3                                     
  bc7a540  mov rax,[rsi+0x28000]                         
  bc7a547  add r12,0xFFFFFFFFFFFD8000                    
  bc7a54e  je 0xBC7A688                                  ; -> loc_bc7a688
  bc7a554  test rax,rax                                  
  bc7a557  jne short 0xBC7A5A4                           ; -> loc_bc7a5a4
  bc7a559  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc7a560  mov rax,[rcx]                                 
  bc7a563  mov rax,[rax+8]                               
  bc7a567  lea rdx,[0xF7CC762]                           ; [data_f7cc762] "NOFILE"
  bc7a56e  mov [rsp+0x20],rdx                            
  bc7a573  mov dword ptr [rsp+0x28],0                    
  bc7a57b  mov r8d,0x18                                  
  bc7a581  mov r9d,8                                     
  bc7a587  xor edx,edx                                   
  bc7a589  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7a58f  xorps xmm0,xmm0                               
  bc7a592  movups [rax],xmm0                             
  bc7a595  mov qword ptr [rax+0x10],0                    
  bc7a59d  mov [rsi+0x28000],rax                         

loc_bc7a5a4:  ; from bc7a557
  bc7a5a4  mov rcx,[rax+0x10]                            
  bc7a5a8  sub r12,rcx                                   
  bc7a5ab  jbe 0xBC7A6A6                                 ; -> loc_bc7a6a6
  bc7a5b1  mov rcx,[rax+8]                               
  bc7a5b5  add rax,8                                     
  bc7a5b9  lea r13,[rcx+0x28000]                         
  bc7a5c0  test rcx,rcx                                  
  bc7a5c3  cmove r13,rax                                 
  bc7a5c7  mov ebx,0x28000                               
  bc7a5cc  cmp qword ptr [r13],0                         
  bc7a5d1  jne 0xBC7A660                                 ; -> loc_bc7a660
  bc7a5d7  nop [rax+rax]                                 

loc_bc7a5e0:  ; from bc7a67e
  bc7a5e0  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc7a5e7  mov rax,[rcx]                                 
  bc7a5ea  mov rax,[rax+8]                               
  bc7a5ee  lea rdx,[0xF7CC762]                           ; [data_f7cc762] "NOFILE"
  bc7a5f5  mov [rsp+0x20],rdx                            
  bc7a5fa  mov dword ptr [rsp+0x28],0                    
  bc7a602  mov r8d,0x28008                               
  bc7a608  mov r9d,8                                     
  bc7a60e  xor edx,edx                                   
  bc7a610  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7a616  mov r14,rax                                   
  bc7a619  mov r8d,0x28008                               
  bc7a61f  mov rcx,rax                                   
  bc7a622  xor edx,edx                                   
  bc7a624  call 0xEEC6ED0                                ; -> sub_eec6ed0
  bc7a629  mov [r13],r14                                 
  bc7a62d  mov rax,[rsi+0x28000]                         
  bc7a634  mov [rax+8],r14                               
  bc7a638  mov rax,[rsi+0x28000]                         
  bc7a63f  add qword ptr [rax+0x10],0x28000              
  bc7a647  mov rax,[rsi+0x28000]                         
  bc7a64e  cmp qword ptr [rax],0                         
  bc7a652  jne short 0xBC7A660                           ; -> loc_bc7a660
  bc7a654  mov rcx,[r13]                                 
  bc7a658  mov [rax],rcx                                 
  bc7a65b  nop [rax+rax]                                 

loc_bc7a660:  ; from bc7a5d1, bc7a652, bc7a67c
  bc7a660  cmp r12,0x28001                               
  bc7a667  jb short 0xBC7A691                            ; -> loc_bc7a691
  bc7a669  mov r13,[r13]                                 
  bc7a66d  add r13,rbx                                   
  bc7a670  add r12,0xFFFFFFFFFFFD8000                    
  bc7a677  cmp qword ptr [r13],0                         
  bc7a67c  jne short 0xBC7A660                           ; -> loc_bc7a660
  bc7a67e  jmp 0xBC7A5E0                                 ; -> loc_bc7a5e0

loc_bc7a683:  ; from bc7a50b
  bc7a683  mov rdx,rdi                                   
  bc7a686  jmp short 0xBC7A6BE                           ; -> loc_bc7a6be

loc_bc7a688:  ; from bc7a54e
  bc7a688  test rax,rax                                  
  bc7a68b  jne short 0xBC7A6A2                           ; -> loc_bc7a6a2
  bc7a68d  xor ecx,ecx                                   
  bc7a68f  jmp short 0xBC7A6A6                           ; -> loc_bc7a6a6

loc_bc7a691:  ; from bc7a667
  bc7a691  mov rax,[rsi+0x28000]                         
  bc7a698  mov rbx,0xCCCCCCCCCCCCCCCD                    

loc_bc7a6a2:  ; from bc7a68b
  bc7a6a2  mov rcx,[rax+0x10]                            

loc_bc7a6a6:  ; from bc7a5ab, bc7a68f
  bc7a6a6  mov rax,rcx                                   
  bc7a6a9  mul rbx                                       
  bc7a6ac  shr rdx,5                                     
  bc7a6b0  add rdx,0x1000                                
  bc7a6b7  mov rcx,[rsi+0x28008]                         

loc_bc7a6be:  ; from bc7a532, bc7a686
  bc7a6be  shl rdx,3                                     
  bc7a6c2  lea r8,[rdx+rdx*4]                            
  bc7a6c6  mov rax,[rsi+0x28010]                         
  bc7a6cd  cmp rax,r8                                    
  bc7a6d0  cmova r8,rax                                  
  bc7a6d4  mov rax,rcx                                   
  bc7a6d7  mul r15                                       
  bc7a6da  mov [rsi+0x28010],r8                          
  bc7a6e1  shr rdx,5                                     
  bc7a6e5  cmp rdx,rdi                                   
  bc7a6e8  jae 0xBC7A77C                                 ; -> loc_bc7a77c
  bc7a6ee  lea rax,[0xF847A07]                           ; [data_f847a07]
  bc7a6f5  xorps xmm0,xmm0                               
  bc7a6f8  jmp short 0xBC7A728                           ; -> loc_bc7a728
  bc7a6fa  nop [rax+rax]                                 

loc_bc7a700:  ; from bc7a73b
  bc7a700  add rcx,rsi                                   

loc_bc7a703:  ; from bc7a77a
  bc7a703  mov [rcx],rax                                 
  bc7a706  mov dword ptr [rcx+8],0                       
  bc7a70d  inc rdx                                       
  bc7a710  movups [rcx+0x10],xmm0                        
  bc7a714  mov byte ptr [rcx+0x20],0                     
  bc7a718  mov dword ptr [rcx+0x22],0                    
  bc7a71f  mov byte ptr [rcx+0x26],0                     
  bc7a723  cmp rdx,rdi                                   
  bc7a726  je short 0xBC7A77C                            ; -> loc_bc7a77c

loc_bc7a728:  ; from bc7a6f8
  bc7a728  lea rcx,[rdx*8]                               
  bc7a730  lea rcx,[rcx+rcx*4]                           
  bc7a734  cmp rdx,0xFFF                                 
  bc7a73b  jbe short 0xBC7A700                           ; -> loc_bc7a700
  bc7a73d  add rcx,0xFFFFFFFFFFFD8000                    
  bc7a744  mov r8,[rsi+0x28000]                          
  bc7a74b  mov r8,[r8]                                   
  bc7a74e  cmp rcx,0x28000                               
  bc7a755  jb short 0xBC7A777                            ; -> loc_bc7a777
  bc7a757  nop [rax+rax]                                 

loc_bc7a760:  ; from bc7a775
  bc7a760  add rcx,0xFFFFFFFFFFFD8000                    
  bc7a767  mov r8,[r8+0x28000]                           
  bc7a76e  cmp rcx,0x27FFF                               
  bc7a775  ja short 0xBC7A760                            ; -> loc_bc7a760

loc_bc7a777:  ; from bc7a755
  bc7a777  add rcx,r8                                    
  bc7a77a  jmp short 0xBC7A703                           ; -> loc_bc7a703

loc_bc7a77c:  ; from bc7a6e8, bc7a726
  bc7a77c  shl rdi,3                                     
  bc7a780  lea rax,[rdi+rdi*4]                           
  bc7a784  mov [rsi+0x28008],rax                         
  bc7a78b  add rsp,0x38                                  
  bc7a78f  pop rbx                                       
  bc7a790  pop rdi                                       
  bc7a791  pop rsi                                       
  bc7a792  pop r12                                       
  bc7a794  pop r13                                       
  bc7a796  pop r14                                       
  bc7a798  pop r15                                       
  bc7a79a  pop rbp                                       
  bc7a79b  ret                                           
  bc7a79c  nop [rax]                                     
  bc7a7a0  mov [rsp+0x10],rdx                            
  bc7a7a5  push rbp                                      
  bc7a7a6  push r15                                      
  bc7a7a8  push r14                                      
  bc7a7aa  push r13                                      
  bc7a7ac  push r12                                      
  bc7a7ae  push rsi                                      
  bc7a7af  push rdi                                      
  bc7a7b0  push rbx                                      
  bc7a7b1  sub rsp,0x38                                  
  bc7a7b5  lea rbp,[rdx+0x30]                            
  bc7a7b9  call 0xEEC6E40                                ; -> sub_eec6e40
  bc7a7be  int3                                          
  bc7a7bf  int3                                          
  bc7a7c0  push rbp                                      
  bc7a7c1  push r15                                      
  bc7a7c3  push r14                                      
  bc7a7c5  push rsi                                      
  bc7a7c6  push rdi                                      
  bc7a7c7  push rbx                                      
  bc7a7c8  sub rsp,0xC8                                  
  bc7a7cf  lea rbp,[rsp+0x80]                            
  bc7a7d7  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE   
  bc7a7df  cmp edx,[rcx+8]                               
  bc7a7e2  jae 0xBC7A97A                                 ; -> loc_bc7a97a
  bc7a7e8  mov rsi,rcx                                   
  bc7a7eb  imul ebx,edx,0x540                            
  bc7a7f1  lea rdi,[rbx+0x540]                           
  bc7a7f8  mov rax,[rcx+0x20]                            
  bc7a7fc  cmp rdi,rax                                   
  bc7a7ff  jbe 0xBC7A96A                                 ; -> loc_bc7a96a
  bc7a805  lea r15,[rsi+0x28]                            
  bc7a809  mov rcx,r15                                   
  bc7a80c  call 0xEEC59F0                                ; -> sub_eec59f0
  bc7a811  test eax,eax                                  
  bc7a813  jne 0xBC7A980                                 ; -> loc_bc7a980
  bc7a819  cmp dword ptr [rsi+0x74],0x7FFFFFFF           
  bc7a820  je 0xBC7A98A                                  ; -> loc_bc7a98a
  bc7a826  mov r14,[rsi+0x20]                            
  bc7a82a  cmp rdi,r14                                   
  bc7a82d  jbe 0xBC7A961                                 ; -> loc_bc7a961
  bc7a833  mov [rbp+0x30],r15                            
  bc7a837  add ebx,0x1053F                               
  bc7a83d  and ebx,0xFFF0000                             
  bc7a843  mov rax,[rsi+0x10]                            
  bc7a847  cmp rax,rbx                                   
  bc7a84a  cmovb rbx,rax                                 
  bc7a84e  mov rdi,[rsi]                                 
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
  bc7a919  mov edi,[rsi+8]                               
  bc7a91c  mov eax,ebx                                   
  bc7a91e  shr eax,6                                     
  bc7a921  imul rax,0xC30C30D                            
  bc7a928  shr rax,0x20                                  
  bc7a92c  cmp eax,edi                                   
  bc7a92e  cmovb edi,eax                                 
  bc7a931  mov rcx,[rsi+0x18]                            
  bc7a935  mov rax,rdi                                   
  bc7a938  sub rax,rcx                                   
  bc7a93b  lea r15,[rsi+0x28]                            
  bc7a93f  je short 0xBC7A959                            ; -> loc_bc7a959
  bc7a941  imul rcx,0x540                                
  bc7a948  add rcx,[rsi]                                 
  bc7a94b  imul r8,rax,0x540                             
  bc7a952  xor edx,edx                                   
  bc7a954  call 0xEEC6ED0                                ; -> sub_eec6ed0

loc_bc7a959:  ; from bc7a93f
  bc7a959  mov [rsi+0x18],rdi                            
  bc7a95d  mov [rsi+0x20],rbx                            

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
  ... (--max 400)
```

## CALLERS
```
  0xbc63c80 sub_bc63c80 size 0x132f
  0xbc68e40 sub_bc68e40 size 0x1b83
  0xbc6db00 sub_bc6db00 size 0x6de
  0xbc6e770 sub_bc6e770 size 0x22e
  0xbc6ebd0 sub_bc6ebd0 size 0x22e
  0xbc73770 sub_bc73770 size 0x424
  0xbc74590 sub_bc74590 size 0x31d
  0xbc748b0 sub_bc748b0 size 0x176
  0xbc74a80 sub_bc74a80 size 0x5c5
  0xbc79ed0 sub_bc79ed0 size 0x4fc
  0xbcc3190 sub_bcc3190 size 0x74a
  0xc28f000 sub_c28f000 size 0x216
  -- 12 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xeec6ed0   sub_eec6ed0       unknown     [open]     [proven]  boundary=crt

## STRINGS AND RIP REFS
```
  0xf7cc762  "NOFILE"
  0xf7cc762  "NOFILE"
```

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  668c910.md  size 0x21a  callees~78  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\668c910.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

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

