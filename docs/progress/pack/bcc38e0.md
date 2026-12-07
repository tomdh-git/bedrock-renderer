# ctxpack build 0xbcc38e0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcc38e0
  size       : 0xce (206 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 11

## EXACT LISTING (0xbcc38e0..0xbcc39ae)
```
sub_bcc38e0  [0xbcc38e0..0xbcc58e0)  size 0x2000  11 xrefs in
  bcc38e0  push rsi                                      
  bcc38e1  push rdi                                      
  bcc38e2  sub rsp,0x48                                  
  bcc38e6  mov eax,[rsp+0x88]                            
  bcc38ed  mov r10,[rsp+0x80]                            
  bcc38f5  movzx r11d,byte ptr [r9+0x40]                 ; R a3+0x40
  bcc38fa  cmp r11d,1                                    
  bcc38fe  jg short 0xBCC3910                            ; -> loc_bcc3910
  bcc3900  test r11d,r11d                                
  bcc3903  jne short 0xBCC394E                           ; -> loc_bcc394e
  bcc3905  add rsp,0x48                                  
  bcc3909  pop rdi                                       
  bcc390a  pop rsi                                       
  bcc390b  jmp 0xBCC3B90                                 ; -> loc_bcc3b90

loc_bcc3910:  ; from bcc38fe
  bcc3910  cmp r11d,2                                    
  bcc3914  jne 0xBCC39A8                                 ; -> loc_bcc39a8
  bcc391a  cmp byte ptr [r10+0xF8],1                     
  bcc3922  jne short 0xBCC399A                           ; -> loc_bcc399a
  bcc3924  mov r9,[r9]                                   
  bcc3927  movups xmm0,[r10+0xE8]                        
  bcc392f  movaps [rsp+0x30],xmm0                        
  bcc3934  mov byte ptr [rsp+0x40],1                     
  bcc3939  mov [rsp+0x28],eax                            
  bcc393d  lea rax,[rsp+0x30]                            
  bcc3942  mov [rsp+0x20],rax                            
  bcc3947  call 0xBCC3FA0                                ; -> sub_bcc3fa0
  bcc394c  jmp short 0xBCC3998                           ; -> loc_bcc3998

loc_bcc394e:  ; from bcc3903
  bcc394e  mov r11,[r9]                                  
  bcc3951  mov r9,[r9+8]                                 
  bcc3955  mov rsi,r9                                    
  bcc3958  sub rsi,r11                                   
  bcc395b  mov rdi,rsi                                   
  bcc395e  sar rdi,6                                     
  bcc3962  mov [rsp+0x30],rdi                            
  bcc3967  cmp rsi,0xFFFFFFFFFFFFFFC0                    
  bcc396b  je short 0xBCC39A3                            ; -> loc_bcc39a3
  bcc396d  mov [rsp+0x38],r11                            
  bcc3972  test r11,r11                                  
  bcc3975  setne r11b                                    
  bcc3979  test r9,r9                                    
  bcc397c  sete r9b                                      
  bcc3980  or r9b,r11b                                   
  bcc3983  je short 0xBCC39A3                            ; -> loc_bcc39a3
  bcc3985  mov [rsp+0x28],eax                            
  bcc3989  mov [rsp+0x20],r10                            
  bcc398e  lea r9,[rsp+0x30]                             
  bcc3993  call 0xBCC4150                                ; -> sub_bcc4150

loc_bcc3998:  ; from bcc394c
  bcc3998  jmp short 0xBCC399C                           ; -> loc_bcc399c

loc_bcc399a:  ; from bcc3922
  bcc399a  xor eax,eax                                   

loc_bcc399c:  ; from bcc3998
  bcc399c  add rsp,0x48                                  
  bcc39a0  pop rdi                                       
  bcc39a1  pop rsi                                       
  bcc39a2  ret                                           

loc_bcc39a3:  ; from bcc396b, bcc3983
  bcc39a3  call 0x78ED0                                  ; -> sub_78ed0

loc_bcc39a8:  ; from bcc3914
  bcc39a8  call 0xB432E0                                 ; -> sub_b432e0
  bcc39ad  int3                                          
  bcc39ae  int3                                          
  bcc39af  int3                                          
  bcc39b0  push r15                                      
  bcc39b2  push r14                                      
  bcc39b4  push rsi                                      
  bcc39b5  push rdi                                      
  bcc39b6  push rbp                                      
  bcc39b7  push rbx                                      
  bcc39b8  sub rsp,0x48                                  
  bcc39bc  mov ebp,[rsp+0xB0]                            
  bcc39c3  mov rax,[rsp+0xA0]                            
  bcc39cb  movzx r10d,byte ptr [r9+0x40]                 
  bcc39d0  cmp r10d,1                                    
  bcc39d4  jg 0xBCC3ADA                                  ; -> loc_bcc3ada
  bcc39da  test r10d,r10d                                
  bcc39dd  jne 0xBCC3B16                                 ; -> loc_bcc3b16
  bcc39e3  mov rbx,rcx                                   
  bcc39e6  mov rdi,r9                                    
  bcc39e9  mov r15d,edx                                  
  bcc39ec  mov esi,r8d                                   
  bcc39ef  mov r8,[rsp+0xA8]                             
  bcc39f7  lea rdx,[rsp+0x30]                            
  bcc39fc  mov rcx,rax                                   
  bcc39ff  call 0xBCC7CE0                                ; -> sub_bcc7ce0
  bcc3a04  cmp byte ptr [rsp+0x40],1                     
  bcc3a09  jne 0xBCC3B62                                 ; -> loc_bcc3b62
  bcc3a0f  xor eax,eax                                   
  bcc3a11  cmp byte ptr [rsp+0x32],1                     
  bcc3a16  jne 0xBCC3B64                                 ; -> loc_bcc3b64
  bcc3a1c  cmp word ptr [rsp+0x30],0xFFFF                
  bcc3a22  je 0xBCC3B64                                  ; -> loc_bcc3b64
  bcc3a28  mov rax,[rbx]                                 
  bcc3a2b  mov rbx,[rax+0x10]                            
  bcc3a2f  mov rcx,[rbx]                                 
  bcc3a32  mov eax,[rcx+0xD457C0]                        
  bcc3a38  mov edx,0xFFFF                                
  bcc3a3d  nop [rax]                                     

loc_bcc3a40:  ; from bcc3a70
  bcc3a40  mov r14d,eax                                  
  bcc3a43  lea r8d,[r14+1]                               
  bcc3a47  cmp r8d,0xFFFF                                
  bcc3a4e  cmovae r8d,edx                                
  bcc3a52  cmp eax,0xFFFF                                
  bcc3a57  cmovae r8d,edx                                
  bcc3a5b  lock cmpxchg [rcx+0xD457C0],r8d               
  bcc3a64  cmp r14d,0xFFFF                               
  bcc3a6b  je short 0xBCC3A72                            ; -> loc_bcc3a72
  bcc3a6d  cmp r14d,eax                                  
  bcc3a70  jne short 0xBCC3A40                           ; -> loc_bcc3a40

loc_bcc3a72:  ; from bcc3a6b
  bcc3a72  xor r8d,r8d                                   
  bcc3a75  cmp r14d,0xFFFF                               
  bcc3a7c  setne r8b                                     
  bcc3a80  shl r8d,6                                     
  bcc3a84  mov eax,r14d                                  
  bcc3a87  shl rax,6                                     
  bcc3a8b  add rcx,rax                                   
  bcc3a8e  add rcx,0x9457C0                              
  bcc3a95  mov rdx,rdi                                   
  bcc3a98  call 0xEBCE390                                ; -> sub_ebce390
  bcc3a9d  mov [rbx+0x7C],r14d                           
  bcc3aa1  mov word ptr [rbx+0x9E],1                     
  bcc3aaa  cmp byte ptr [rsp+0x32],0                     
  bcc3aaf  je 0xBCC3B7B                                  ; -> loc_bcc3b7b
  bcc3ab5  movzx r8d,word ptr [rsp+0x30]                 
  bcc3abb  mov [rsp+0x28],r15b                           
  bcc3ac0  mov [rsp+0x20],ebp                            
  bcc3ac4  mov rcx,rbx                                   
  bcc3ac7  mov edx,esi                                   
  bcc3ac9  mov r9w,0xFFFF                                
  bcc3ace  call 0xBC60740                                ; -> sub_bc60740
  bcc3ad3  mov al,1                                      
  bcc3ad5  jmp 0xBCC3B64                                 ; -> loc_bcc3b64

loc_bcc3ada:  ; from bcc39d4
  bcc3ada  cmp r10d,2                                    
  bcc3ade  jne 0xBCC3B76                                 ; -> loc_bcc3b76
  bcc3ae4  cmp byte ptr [rax+0xF8],1                     
  bcc3aeb  jne short 0xBCC3B62                           ; -> loc_bcc3b62
  bcc3aed  mov r9,[r9]                                   
  bcc3af0  movups xmm0,[rax+0xE8]                        
  bcc3af7  movaps [rsp+0x30],xmm0                        
  bcc3afc  mov byte ptr [rsp+0x40],1                     
  bcc3b01  mov [rsp+0x28],ebp                            
  bcc3b05  lea rax,[rsp+0x30]                            
  bcc3b0a  mov [rsp+0x20],rax                            
  bcc3b0f  call 0xBCC3FA0                                ; -> sub_bcc3fa0
  bcc3b14  jmp short 0xBCC3B60                           ; -> loc_bcc3b60

loc_bcc3b16:  ; from bcc39dd
  bcc3b16  mov r10,[r9]                                  
  bcc3b19  mov r9,[r9+8]                                 
  bcc3b1d  mov r11,r9                                    
  bcc3b20  sub r11,r10                                   
  bcc3b23  mov rsi,r11                                   
  bcc3b26  sar rsi,6                                     
  bcc3b2a  mov [rsp+0x30],rsi                            
  bcc3b2f  cmp r11,0xFFFFFFFFFFFFFFC0                    
  bcc3b33  je short 0xBCC3B71                            ; -> loc_bcc3b71
  bcc3b35  mov [rsp+0x38],r10                            
  bcc3b3a  test r10,r10                                  
  bcc3b3d  setne r10b                                    
  bcc3b41  test r9,r9                                    
  bcc3b44  sete r9b                                      
  bcc3b48  or r9b,r10b                                   
  bcc3b4b  je short 0xBCC3B71                            ; -> loc_bcc3b71
  bcc3b4d  mov [rsp+0x28],ebp                            
  bcc3b51  mov [rsp+0x20],rax                            
  bcc3b56  lea r9,[rsp+0x30]                             
  bcc3b5b  call 0xBCC4150                                ; -> sub_bcc4150

loc_bcc3b60:  ; from bcc3b14
  bcc3b60  jmp short 0xBCC3B64                           ; -> loc_bcc3b64

loc_bcc3b62:  ; from bcc3a09, bcc3aeb
  bcc3b62  xor eax,eax                                   

loc_bcc3b64:  ; from bcc3a16, bcc3a22, bcc3ad5, bcc3b60
  bcc3b64  add rsp,0x48                                  
  bcc3b68  pop rbx                                       
  bcc3b69  pop rbp                                       
  bcc3b6a  pop rdi                                       
  bcc3b6b  pop rsi                                       
  bcc3b6c  pop r14                                       
  bcc3b6e  pop r15                                       
  bcc3b70  ret                                           

loc_bcc3b71:  ; from bcc3b33, bcc3b4b
  bcc3b71  call 0x78ED0                                  ; -> sub_78ed0

loc_bcc3b76:  ; from bcc3ade
  bcc3b76  call 0xB432E0                                 ; -> sub_b432e0

loc_bcc3b7b:  ; from bcc3aaf
  bcc3b7b  call 0x1A2800                                 ; -> sub_1a2800
  bcc3b80  int3                                          
  bcc3b81  int3                                          
  bcc3b82  int3                                          
  bcc3b83  int3                                          
  bcc3b84  int3                                          
  bcc3b85  int3                                          
  bcc3b86  int3                                          
  bcc3b87  int3                                          
  bcc3b88  int3                                          
  bcc3b89  int3                                          
  bcc3b8a  int3                                          
  bcc3b8b  int3                                          
  bcc3b8c  int3                                          
  bcc3b8d  int3                                          
  bcc3b8e  int3                                          
  bcc3b8f  int3                                          

loc_bcc3b90:  ; from bcc390b
  bcc3b90  push rbp                                      
  bcc3b91  push r15                                      
  bcc3b93  push r14                                      
  bcc3b95  push r12                                      
  bcc3b97  push rsi                                      
  bcc3b98  push rdi                                      
  bcc3b99  push rbx                                      
  bcc3b9a  sub rsp,0x60                                  
  bcc3b9e  lea rbp,[rsp+0x60]                            
  bcc3ba3  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bcc3bab  mov rdi,r9                                    
  bcc3bae  mov esi,r8d                                   
  bcc3bb1  mov ebx,edx                                   
  bcc3bb3  mov r14,rcx                                   
  bcc3bb6  mov eax,[0x12AE2880]                          ; [data_12ae2880]
  bcc3bbc  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcc3bc2  mov rdx,gs:[0x58]                             
  bcc3bcb  mov rcx,[rdx+rcx*8]                           
  bcc3bcf  cmp eax,[rcx+4]                               
  bcc3bd5  jg 0xBCC3CD7                                  ; -> loc_bcc3cd7

loc_bcc3bdb:  ; from bcc3cea, bcc3d24
  bcc3bdb  mov rcx,[rbp+0x60]                            
  bcc3bdf  lea r8,[0x12AE2840]                           ; [data_12ae2840]
  bcc3be6  lea rdx,[rbp-0x28]                            
  bcc3bea  call 0xBCC7CE0                                ; -> sub_bcc7ce0
  bcc3bef  cmp byte ptr [rbp-0x18],1                     
  bcc3bf3  jne 0xBCC3CC6                                 ; -> loc_bcc3cc6
  bcc3bf9  xor eax,eax                                   
  bcc3bfb  cmp byte ptr [rbp-0x26],1                     
  bcc3bff  jne 0xBCC3CC8                                 ; -> loc_bcc3cc8
  bcc3c05  cmp word ptr [rbp-0x28],0xFFFF                
  bcc3c0a  je 0xBCC3CC8                                  ; -> loc_bcc3cc8
  bcc3c10  mov r12d,[rbp+0x68]                           
  bcc3c14  mov rax,[r14]                                 
  bcc3c17  mov r14,[rax+0x10]                            
  bcc3c1b  mov rcx,[r14]                                 
  bcc3c1e  mov eax,[rcx+0xD457C0]                        
  bcc3c24  mov edx,0xFFFF                                
  bcc3c29  nop [rax]                                     

loc_bcc3c30:  ; from bcc3c60
  bcc3c30  mov r15d,eax                                  
  bcc3c33  lea r8d,[r15+1]                               
  bcc3c37  cmp r8d,0xFFFF                                
  bcc3c3e  cmovae r8d,edx                                
  bcc3c42  cmp eax,0xFFFF                                
  bcc3c47  cmovae r8d,edx                                
  bcc3c4b  lock cmpxchg [rcx+0xD457C0],r8d               
  bcc3c54  cmp r15d,0xFFFF                               
  bcc3c5b  je short 0xBCC3C62                            ; -> loc_bcc3c62
  bcc3c5d  cmp r15d,eax                                  
  bcc3c60  jne short 0xBCC3C30                           ; -> loc_bcc3c30

loc_bcc3c62:  ; from bcc3c5b
  bcc3c62  xor r8d,r8d                                   
  bcc3c65  cmp r15d,0xFFFF                               
  bcc3c6c  setne r8b                                     
  bcc3c70  shl r8d,6                                     
  bcc3c74  mov eax,r15d                                  
  bcc3c77  shl rax,6                                     
  bcc3c7b  add rcx,rax                                   
  bcc3c7e  add rcx,0x9457C0                              
  bcc3c85  mov rdx,rdi                                   
  bcc3c88  call 0xEBCE390                                ; -> sub_ebce390
  bcc3c8d  mov [r14+0x7C],r15d                           
  bcc3c91  mov word ptr [r14+0x9E],1                     
  bcc3c9b  cmp byte ptr [rbp-0x26],0                     
  bcc3c9f  je 0xBCC3D29                                  ; -> loc_bcc3d29
  bcc3ca5  movzx r8d,word ptr [rbp-0x28]                 
  bcc3caa  mov [rsp+0x28],bl                             
  bcc3cae  mov [rsp+0x20],r12d                           
  bcc3cb3  mov rcx,r14                                   
  bcc3cb6  mov edx,esi                                   
  bcc3cb8  mov r9w,0xFFFF                                
  bcc3cbd  call 0xBC60740                                ; -> sub_bc60740
  bcc3cc2  mov al,1                                      
  bcc3cc4  jmp short 0xBCC3CC8                           ; -> loc_bcc3cc8

loc_bcc3cc6:  ; from bcc3bf3
  bcc3cc6  xor eax,eax                                   

loc_bcc3cc8:  ; from bcc3bff, bcc3c0a, bcc3cc4
  bcc3cc8  add rsp,0x60                                  
  bcc3ccc  pop rbx                                       
  bcc3ccd  pop rdi                                       
  bcc3cce  pop rsi                                       
  bcc3ccf  pop r12                                       
  bcc3cd1  pop r14                                       
  bcc3cd3  pop r15                                       
  bcc3cd5  pop rbp                                       
  bcc3cd6  ret                                           

loc_bcc3cd7:  ; from bcc3bd5
  bcc3cd7  lea rcx,[0x12AE2880]                          ; [data_12ae2880]
  bcc3cde  call 0xE938CB0                                ; -> sub_e938cb0
  bcc3ce3  cmp dword ptr [0x12AE2880],0xFFFFFFFF         ; [data_12ae2880]
  bcc3cea  jne 0xBCC3BDB                                 ; -> loc_bcc3bdb
  bcc3cf0  mov dword ptr [rbp-0x28],0                    
  bcc3cf7  lea rcx,[0x12AE2840]                          ; [data_12ae2840]
  bcc3cfe  lea rdx,[rbp-0x28]                            
  bcc3d02  lea r8,[rbp-9]                                
  bcc3d06  call 0x9B020                                  ; -> sub_9b020
  bcc3d0b  nop                                           
  bcc3d0c  lea rcx,[0xBCC3D70]                           ; [sub_bcc3d70]
  bcc3d13  call 0xE935740                                ; -> sub_e935740
  bcc3d18  lea rcx,[0x12AE2880]                          ; [data_12ae2880]
  bcc3d1f  call 0xE938D70                                ; -> sub_e938d70
  bcc3d24  jmp 0xBCC3BDB                                 ; -> loc_bcc3bdb

loc_bcc3d29:  ; from bcc3c9f
  bcc3d29  call 0x1A2800                                 ; -> sub_1a2800
  bcc3d2e  int3                                          
  bcc3d2f  nop                                           
  bcc3d30  mov [rsp+0x10],rdx                            
  bcc3d35  push rbp                                      
  bcc3d36  push r15                                      
  bcc3d38  push r14                                      
  bcc3d3a  push r12                                      
  bcc3d3c  push rsi                                      
  bcc3d3d  push rdi                                      
  bcc3d3e  push rbx                                      
  bcc3d3f  sub rsp,0x30                                  
  bcc3d43  lea rbp,[rdx+0x60]                            
  bcc3d47  lea rcx,[0x12AE2880]                          ; [data_12ae2880]
  bcc3d4e  call 0xE938D30                                ; -> sub_e938d30
  bcc3d53  nop                                           
  bcc3d54  add rsp,0x30                                  
  bcc3d58  pop rbx                                       
  bcc3d59  pop rdi                                       
  bcc3d5a  pop rsi                                       
  bcc3d5b  pop r12                                       
  bcc3d5d  pop r14                                       
  bcc3d5f  pop r15                                       
  bcc3d61  pop rbp                                       
  bcc3d62  ret                                           
  bcc3d63  int3                                          
  bcc3d64  int3                                          
  bcc3d65  int3                                          
  bcc3d66  int3                                          
  bcc3d67  int3                                          
  bcc3d68  int3                                          
  bcc3d69  int3                                          
  bcc3d6a  int3                                          
  bcc3d6b  int3                                          
  bcc3d6c  int3                                          
  bcc3d6d  int3                                          
  bcc3d6e  int3                                          
  bcc3d6f  int3                                          
  bcc3d70  push rsi                                      
  bcc3d71  push rdi                                      
  bcc3d72  sub rsp,0x28                                  
  bcc3d76  mov rcx,[0x12AE2858]                          ; [data_12ae2858]
  bcc3d7d  test rcx,rcx                                  
  bcc3d80  je short 0xBCC3DCB                            ; -> loc_bcc3dcb
  bcc3d82  mov rdx,[0x12AE2868]                          ; [data_12ae2868]
  bcc3d89  sub rdx,rcx                                   
  bcc3d8c  cmp rdx,0x1000                                
  bcc3d93  jb short 0xBCC3DB1                            ; -> loc_bcc3db1
  bcc3d95  mov rax,[rcx-8]                               
  bcc3d99  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcc3d9d  sub rcx,rax                                   
  bcc3da0  cmp rcx,0x20                                  
  bcc3da4  jae 0xBCC3E28                                 ; -> loc_bcc3e28
  bcc3daa  add rdx,0x27                                  
  bcc3dae  mov rcx,rax                                   

loc_bcc3db1:  ; from bcc3d93
  bcc3db1  call 0xE935700                                ; -> sub_e935700
  bcc3db6  xorps xmm0,xmm0                               
  bcc3db9  movups [0x12AE2858],xmm0                      ; [data_12ae2858]
  bcc3dc0  mov qword ptr [0x12AE2868],0                  ; [data_12ae2868]

loc_bcc3dcb:  ; from bcc3d80
  bcc3dcb  mov rax,[0x12AE2848]                          ; [data_12ae2848]
  bcc3dd2  mov rcx,[rax+8]                               
  bcc3dd6  mov qword ptr [rcx],0                         
  bcc3ddd  mov rsi,[rax]                                 
  bcc3de0  test rsi,rsi                                  
  bcc3de3  je short 0xBCC3E11                            ; -> loc_bcc3e11
  bcc3de5  nop [rax+rax]                                 

loc_bcc3df0:  ; from bcc3e0f
  bcc3df0  mov rdi,[rsi]                                 
  bcc3df3  lea rcx,[rsi+0x10]                            
  bcc3df7  call 0x9B250                                  ; -> sub_9b250
  bcc3dfc  mov edx,0x50                                  
  bcc3e01  mov rcx,rsi                                   
  bcc3e04  call 0xE935700                                ; -> sub_e935700
  bcc3e09  mov rsi,rdi                                   
  bcc3e0c  test rdi,rdi                                  
  bcc3e0f  jne short 0xBCC3DF0                           ; -> loc_bcc3df0

loc_bcc3e11:  ; from bcc3de3
  bcc3e11  mov rcx,[0x12AE2848]                          ; [data_12ae2848]
  bcc3e18  mov edx,0x50                                  
  bcc3e1d  add rsp,0x28                                  
  bcc3e21  pop rdi                                       
  bcc3e22  pop rsi                                       
  bcc3e23  jmp 0xE935700                                 ; -> sub_e935700

loc_bcc3e28:  ; from bcc3da4
  bcc3e28  mov qword ptr [rsp+0x20],0                    
  bcc3e31  xor ecx,ecx                                   
  bcc3e33  xor edx,edx                                   
  bcc3e35  xor r8d,r8d                                   
  bcc3e38  xor r9d,r9d                                   
  bcc3e3b  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcc3e41  int3                                          
  bcc3e42  int3                                          
  bcc3e43  int3                                          
  bcc3e44  int3                                          
  bcc3e45  int3                                          
  bcc3e46  int3                                          
  bcc3e47  int3                                          
  bcc3e48  int3                                          
  bcc3e49  int3                                          
  bcc3e4a  int3                                          
  bcc3e4b  int3                                          
  bcc3e4c  int3                                          
  bcc3e4d  int3                                          
  bcc3e4e  int3                                          
  bcc3e4f  int3                                          
  bcc3e50  push r15                                      
  bcc3e52  push r14                                      
  bcc3e54  push rsi                                      
  bcc3e55  push rdi                                      
  bcc3e56  push rbp                                      
  bcc3e57  push rbx                                      
  bcc3e58  sub rsp,0x58                                  
  bcc3e5c  mov rdi,r9                                    
  bcc3e5f  mov esi,r8d                                   
  bcc3e62  mov ebx,edx                                   
  bcc3e64  mov r14,rcx                                   
  bcc3e67  mov rcx,[rsp+0xB0]                            
  ... (--max 400)
```

## CALLERS
```
  0x568d750 sub_568d750 size 0x339
  0x56ae230 sub_56ae230 size 0x545
  0x56ca9c0 sub_56ca9c0 size 0x648
  0xbc04dc0 sub_bc04dc0 size 0x5d3
  0xbc0f130 sub_bc0f130 size 0x648
  0xbc2c590 sub_bc2c590 size 0x558
  0xbc2cd20 sub_bc2cd20 size 0x5f2
  0xbc2eb50 sub_bc2eb50 size 0x54c
  0xbc38c20 sub_bc38c20 size 0xda8
  0xbc8cfd0 sub_bc8cfd0 size 0x1775
  0xe7ebfc0 sub_e7ebfc0 size 0x1ce
  -- 11 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0xb432e0    sub_b432e0        unknown     [open]     [proven]  boundary=crt
  0xbcc3fa0   sub_bcc3fa0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bcc3fa0.cpp;src\client\features\render\native\bgfx\sub_bcc3fa0.h
  0xbcc4150   sub_bcc4150       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bcc4150.cpp;src\client\features\render\native\helpers\sub_bcc4150.h

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  56b67f0.md  size 0xc8  callees~22  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\56b67f0.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: none (only call target is 0xb432e0, boundary class crt, docs/data/native_boundary.tsv row 173; called 0..5 times on the crash path via native::Boundary<std::uintptr_t, void*, void*, void*, void*> sub_b432e0("sub_b432e0")) (from docs\progress\oc_U-EX7.bce15d0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

