# ctxpack build 0xbca7c80

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bca7c80.md:1fb6cdf44406746bebafb492bd7065e6158313b307ebd1304501e00ea2659f3d,liftsrc=sub_bca7c80.cpp:6598d4ac326aea00b4916f38dbf829d2646083197d21e734cb76065d366b3bf1,liftsrc=sub_bca7c80.h:4f80b74b010ca4e74dc1363f329b802cfd91bb57f7f28e946c096fa368cdf910,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbca7c80
  size       : 0x391 (913 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbca7c80..0xbca8011)
```
sub_bca7c80  [0xbca7c80..0xbca9c80)  size 0x2000  1 xrefs in
  bca7c80  push rbp                                      
  bca7c81  push r15                                      
  bca7c83  push r14                                      
  bca7c85  push r13                                      
  bca7c87  push r12                                      
  bca7c89  push rsi                                      
  bca7c8a  push rdi                                      
  bca7c8b  push rbx                                      
  bca7c8c  sub rsp,0xB8                                  
  bca7c93  lea rbp,[rsp+0x80]                            
  bca7c9b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE   
  bca7ca3  mov r8,[rdx]                                  ; R a1+0x0
  bca7ca6  mov r9,[rdx+0x18]                             ; R a1+0x18
  bca7caa  mov qword ptr [rdx+0x18],0xF                  ; W a1+0x18
  bca7cb2  mov byte ptr [rdx],0                          ; W a1+0x0
  bca7cb5  mov rsi,[rdx+0x10]                            ; R a1+0x10
  bca7cb9  movups xmm0,[rdx+8]                           ; R a1+0x8
  bca7cbd  mov qword ptr [rdx+0x10],0                    ; W a1+0x10
  bca7cc5  movzx eax,byte ptr [rcx]                      ; R a0+0x0
  bca7cc8  mov rdx,[rcx+8]                               ; R a0+0x8
  bca7ccc  mov [rbp+8],rdx                               
  bca7cd0  mov rdx,[rcx+1]                               ; R a0+0x1
  bca7cd4  mov [rbp+1],rdx                               
  bca7cd8  mov r15,[rcx+0x10]                            ; R a0+0x10
  bca7cdc  mov r13,[rcx+0x18]                            ; R a0+0x18
  bca7ce0  mov qword ptr [rcx+0x10],0                    ; W a0+0x10
  bca7ce8  mov qword ptr [rcx+0x18],0xF                  ; W a0+0x18
  bca7cf0  mov byte ptr [rcx],0                          ; W a0+0x0
  bca7cf3  mov [rbp-0x20],r8                             
  bca7cf7  movups [rbp-0x18],xmm0                        
  bca7cfb  mov [rbp-8],r9                                
  bca7cff  mov [rbp],al                                  
  bca7d02  mov [rbp+0x10],r15                            
  bca7d06  mov [rbp+0x18],r13                            
  bca7d0a  cmp r9,0x10                                   
  bca7d0e  lea rax,[rbp-0x20]                            
  bca7d12  mov rdi,rax                                   
  bca7d15  cmovae rdi,r8                                 
  bca7d19  test rsi,rsi                                  
  bca7d1c  js 0xBCA7FEB                                  ; -> loc_bca7feb
  bca7d22  cmp rsi,0xF                                   
  bca7d26  mov [rbp+0x20],r8                             
  bca7d2a  mov [rbp+0x28],r9                             
  bca7d2e  ja short 0xBCA7D4A                            ; -> loc_bca7d4a
  bca7d30  cmp r9,0x10                                   
  bca7d34  mov r14,[rdi]                                 
  bca7d37  cmovae rax,r8                                 
  bca7d3b  mov rax,[rax+8]                               
  bca7d3f  mov r12d,0xF                                  
  bca7d45  jmp 0xBCA7DCE                                 ; -> loc_bca7dce

loc_bca7d4a:  ; from bca7d2e
  bca7d4a  mov rdx,rsi                                   
  bca7d4d  or rdx,0xF                                    
  bca7d51  cmp rdx,0x17                                  
  bca7d55  mov r12d,0x16                                 
  bca7d5b  cmovae r12,rdx                                
  bca7d5f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bca7d66  mov rax,[rcx]                                 
  bca7d69  mov rax,[rax+8]                               
  bca7d6d  cmp rdx,0xFFF                                 
  bca7d74  jb short 0xBCA7DA2                            ; -> loc_bca7da2
  bca7d76  lea rbx,[r12+0x28]                            
  bca7d7b  mov rdx,rbx                                   
  bca7d7e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca7d84  nop                                           
  bca7d85  mov r14,rax                                   
  bca7d88  test rax,rax                                  
  bca7d8b  je 0xBCA7FB3                                  ; -> loc_bca7fb3

loc_bca7d91:  ; from bca7fbc
  bca7d91  mov rax,r14                                   
  bca7d94  add r14,0x27                                  
  bca7d98  and r14,0xFFFFFFFFFFFFFFE0                    
  bca7d9c  mov [r14-8],rax                               
  bca7da0  jmp short 0xBCA7DBD                           ; -> loc_bca7dbd

loc_bca7da2:  ; from bca7d74
  bca7da2  lea rbx,[r12+1]                               
  bca7da7  mov rdx,rbx                                   
  bca7daa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca7db0  nop                                           
  bca7db1  mov r14,rax                                   
  bca7db4  test rax,rax                                  
  bca7db7  je 0xBCA7FC1                                  ; -> loc_bca7fc1

loc_bca7dbd:  ; from bca7da0
  bca7dbd  lea r8,[rsi+1]                                
  bca7dc1  mov rcx,r14                                   
  bca7dc4  mov rdx,rdi                                   
  bca7dc7  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bca7dcc  xor eax,eax                                   

loc_bca7dce:  ; from bca7d45
  bca7dce  lea rbx,[rbp]                                 
  bca7dd2  mov rdx,0x1000000010                          
  bca7ddc  mov [rbp-0x58],rdx                            
  bca7de0  mov dword ptr [rbp-0x50],1                    
  bca7de7  mov [rbp-0x48],r14                            
  bca7deb  mov [rbp-0x40],rax                            
  bca7def  mov [rbp-0x38],rsi                            
  bca7df3  mov [rbp-0x30],r12                            
  bca7df7  cmp r13,0x10                                  
  bca7dfb  mov rdi,[rbp]                                 
  bca7dff  cmovae rbx,rdi                                
  bca7e03  test r15,r15                                  
  bca7e06  js 0xBCA7FF1                                  ; -> loc_bca7ff1
  bca7e0c  cmp r15,0xF                                   
  bca7e10  ja short 0xBCA7E32                            ; -> loc_bca7e32
  bca7e12  lea rax,[rdi+8]                               
  bca7e16  cmp r13,0x10                                  
  bca7e1a  mov r14,[rbx]                                 
  bca7e1d  lea rcx,[rbp+8]                               
  bca7e21  cmovae rcx,rax                                
  bca7e25  mov rax,[rcx]                                 
  bca7e28  mov esi,0xF                                   
  bca7e2d  jmp 0xBCA7EB3                                 ; -> loc_bca7eb3

loc_bca7e32:  ; from bca7e10
  bca7e32  mov r12,rdx                                   
  bca7e35  mov rdx,r15                                   
  bca7e38  or rdx,0xF                                    
  bca7e3c  cmp rdx,0x17                                  
  bca7e40  mov esi,0x16                                  
  bca7e45  cmovae rsi,rdx                                
  bca7e49  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bca7e50  mov rax,[rcx]                                 
  bca7e53  mov rax,[rax+8]                               
  bca7e57  cmp rdx,0xFFF                                 
  bca7e5e  jb short 0xBCA7E88                            ; -> loc_bca7e88
  bca7e60  lea rdx,[rsi+0x28]                            
  bca7e64  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca7e6a  nop                                           
  bca7e6b  mov r14,rax                                   
  bca7e6e  test rax,rax                                  
  bca7e71  je 0xBCA7FCA                                  ; -> loc_bca7fca

loc_bca7e77:  ; from bca7fd4
  bca7e77  mov rax,r14                                   
  bca7e7a  add r14,0x27                                  
  bca7e7e  and r14,0xFFFFFFFFFFFFFFE0                    
  bca7e82  mov [r14-8],rax                               
  bca7e86  jmp short 0xBCA7E9F                           ; -> loc_bca7e9f

loc_bca7e88:  ; from bca7e5e
  bca7e88  lea rdx,[rsi+1]                               
  bca7e8c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca7e92  nop                                           
  bca7e93  mov r14,rax                                   
  bca7e96  test rax,rax                                  
  bca7e99  je 0xBCA7FD9                                  ; -> loc_bca7fd9

loc_bca7e9f:  ; from bca7e86, bca7fe6
  bca7e9f  lea r8,[r15+1]                                
  bca7ea3  mov rcx,r14                                   
  bca7ea6  mov rdx,rbx                                   
  bca7ea9  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bca7eae  xor eax,eax                                   
  bca7eb0  mov rdx,r12                                   

loc_bca7eb3:  ; from bca7e2d
  bca7eb3  lea rcx,[rbp-0x48]                            
  bca7eb7  mov [0x12AE2210],rdx                          ; [data_12ae2210]
  bca7ebe  mov dword ptr [0x12AE2218],1                  ; [data_12ae2218]
  bca7ec8  movups xmm0,[rcx]                             
  bca7ecb  movups xmm1,[rcx+0x10]                        
  bca7ecf  movups [0x12AE2220],xmm0                      ; [data_12ae2220]
  bca7ed6  movups [0x12AE2230],xmm1                      ; [data_12ae2230]
  bca7edd  mov rcx,0x800000008                           
  bca7ee7  mov [0x12AE2248],rcx                          ; [data_12ae2248]
  bca7eee  mov dword ptr [0x12AE2250],1                  ; [data_12ae2250]
  bca7ef8  mov [0x12AE2258],r14                          ; [data_12ae2258]
  bca7eff  mov [0x12AE2260],rax                          ; [data_12ae2260]
  bca7f06  mov [0x12AE2268],r15                          ; [data_12ae2268]
  bca7f0d  mov [0x12AE2270],rsi                          ; [data_12ae2270]
  bca7f14  cmp r13,0x10                                  
  bca7f18  mov rsi,[rbp+0x20]                            
  bca7f1c  mov rbx,[rbp+0x28]                            
  bca7f20  jb short 0xBCA7F56                            ; -> loc_bca7f56
  bca7f22  lea rdx,[r13+1]                               
  bca7f26  cmp rdx,0x1000                                
  bca7f2d  jb short 0xBCA7F4E                            ; -> loc_bca7f4e
  bca7f2f  mov rax,[rdi-8]                               
  bca7f33  add rdi,0xFFFFFFFFFFFFFFF8                    
  bca7f37  sub rdi,rax                                   
  bca7f3a  cmp rdi,0x20                                  
  bca7f3e  jae 0xBCA7FF7                                 ; -> loc_bca7ff7
  bca7f44  add r13,0x28                                  
  bca7f48  mov rdx,r13                                   
  bca7f4b  mov rdi,rax                                   

loc_bca7f4e:  ; from bca7f2d
  bca7f4e  mov rcx,rdi                                   
  bca7f51  call 0xE935700                                ; -> sub_e935700

loc_bca7f56:  ; from bca7f20
  bca7f56  cmp rbx,0x10                                  
  bca7f5a  jb short 0xBCA7F9F                            ; -> loc_bca7f9f
  bca7f5c  lea rdx,[rbx+1]                               
  bca7f60  cmp rdx,0x1000                                
  bca7f67  jb short 0xBCA7F84                            ; -> loc_bca7f84
  bca7f69  mov rax,[rsi-8]                               
  bca7f6d  add rsi,0xFFFFFFFFFFFFFFF8                    
  bca7f71  sub rsi,rax                                   
  bca7f74  cmp rsi,0x20                                  
  bca7f78  jae short 0xBCA7FF7                           ; -> loc_bca7ff7
  bca7f7a  add rbx,0x28                                  
  bca7f7e  mov rdx,rbx                                   
  bca7f81  mov rsi,rax                                   

loc_bca7f84:  ; from bca7f67
  bca7f84  mov rcx,rsi                                   
  bca7f87  add rsp,0xB8                                  
  bca7f8e  pop rbx                                       
  bca7f8f  pop rdi                                       
  bca7f90  pop rsi                                       
  bca7f91  pop r12                                       
  bca7f93  pop r13                                       
  bca7f95  pop r14                                       
  bca7f97  pop r15                                       
  bca7f99  pop rbp                                       
  bca7f9a  jmp 0xE935700                                 ; -> sub_e935700

loc_bca7f9f:  ; from bca7f5a
  bca7f9f  add rsp,0xB8                                  
  bca7fa6  pop rbx                                       
  bca7fa7  pop rdi                                       
  bca7fa8  pop rsi                                       
  bca7fa9  pop r12                                       
  bca7fab  pop r13                                       
  bca7fad  pop r14                                       
  bca7faf  pop r15                                       
  bca7fb1  pop rbp                                       
  bca7fb2  ret                                           

loc_bca7fb3:  ; from bca7d8b
  bca7fb3  mov rcx,rbx                                   
  bca7fb6  call 0x9BC830                                 ; -> sub_9bc830
  bca7fbb  nop                                           
  bca7fbc  jmp 0xBCA7D91                                 ; -> loc_bca7d91

loc_bca7fc1:  ; from bca7db7
  bca7fc1  mov rcx,rbx                                   
  bca7fc4  call 0x9BC830                                 ; -> sub_9bc830
  bca7fc9  nop                                           

loc_bca7fca:  ; from bca7e71
  bca7fca  lea rcx,[rsi+0x28]                            
  bca7fce  call 0x9BC830                                 ; -> sub_9bc830
  bca7fd3  nop                                           
  bca7fd4  jmp 0xBCA7E77                                 ; -> loc_bca7e77

loc_bca7fd9:  ; from bca7e99
  bca7fd9  lea rcx,[rsi+1]                               
  bca7fdd  call 0x9BC830                                 ; -> sub_9bc830
  bca7fe2  nop                                           
  bca7fe3  xor r14d,r14d                                 
  bca7fe6  jmp 0xBCA7E9F                                 ; -> loc_bca7e9f

loc_bca7feb:  ; from bca7d1c
  bca7feb  call 0x75720                                  ; -> sub_75720
  bca7ff0  nop                                           

loc_bca7ff1:  ; from bca7e06
  bca7ff1  call 0x75720                                  ; -> sub_75720
  bca7ff6  nop                                           

loc_bca7ff7:  ; from bca7f3e, bca7f78
  bca7ff7  mov qword ptr [rsp+0x20],0                    
  bca8000  xor ecx,ecx                                   
  bca8002  xor edx,edx                                   
  bca8004  xor r8d,r8d                                   
  bca8007  xor r9d,r9d                                   
  bca800a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bca8010  int3                                          
  bca8011  nop [rax+rax]                                 
  bca8020  mov [rsp+0x10],rdx                            
  bca8025  push rbp                                      
  bca8026  push r15                                      
  bca8028  push r14                                      
  bca802a  push r13                                      
  bca802c  push r12                                      
  bca802e  push rsi                                      
  bca802f  push rdi                                      
  bca8030  push rbx                                      
  bca8031  sub rsp,0x28                                  
  bca8035  lea rbp,[rdx+0x80]                            
  bca803c  lea rcx,[rbp-0x20]                            
  bca8040  call 0x9B250                                  ; -> sub_9b250
  bca8045  nop                                           
  bca8046  add rsp,0x28                                  
  bca804a  pop rbx                                       
  bca804b  pop rdi                                       
  bca804c  pop rsi                                       
  bca804d  pop r12                                       
  bca804f  pop r13                                       
  bca8051  pop r14                                       
  bca8053  pop r15                                       
  bca8055  pop rbp                                       
  bca8056  ret                                           
  bca8057  nop [rax+rax]                                 ; R ret@9b250+0x0+idx
  bca8060  mov [rsp+0x10],rdx                            
  bca8065  push rbp                                      
  bca8066  push r15                                      
  bca8068  push r14                                      
  bca806a  push r13                                      
  bca806c  push r12                                      
  bca806e  push rsi                                      
  bca806f  push rdi                                      
  bca8070  push rbx                                      
  bca8071  sub rsp,0x28                                  
  bca8075  lea rbp,[rdx+0x80]                            
  bca807c  lea rcx,[rbp-0x58]                            
  bca8080  call 0x11FBC0                                 ; -> sub_11fbc0
  bca8085  nop                                           
  bca8086  add rsp,0x28                                  
  bca808a  pop rbx                                       
  bca808b  pop rdi                                       
  bca808c  pop rsi                                       
  bca808d  pop r12                                       
  bca808f  pop r13                                       
  bca8091  pop r14                                       
  bca8093  pop r15                                       
  bca8095  pop rbp                                       
  bca8096  ret                                           
  bca8097  int3                                          
  bca8098  int3                                          
  bca8099  int3                                          
  bca809a  int3                                          
  bca809b  int3                                          
  bca809c  int3                                          
  bca809d  int3                                          
  bca809e  int3                                          
  bca809f  int3                                          
  bca80a0  sub rsp,0x28                                  
  bca80a4  mov rax,[0x12AE2270]                          ; [data_12ae2270]
  bca80ab  cmp rax,0x10                                  
  bca80af  jb short 0xBCA80E9                            ; -> loc_bca80e9
  bca80b1  mov rcx,[0x12AE2258]                          ; [data_12ae2258]
  bca80b8  lea rdx,[rax+1]                               
  bca80bc  cmp rdx,0x1000                                
  bca80c3  jb short 0xBCA80E4                            ; -> loc_bca80e4
  bca80c5  mov r8,[rcx-8]                                
  bca80c9  add rcx,0xFFFFFFFFFFFFFFF8                    
  bca80cd  sub rcx,r8                                    
  bca80d0  cmp rcx,0x20                                  
  bca80d4  jae 0xBCA8169                                 ; -> loc_bca8169
  bca80da  add rax,0x28                                  
  bca80de  mov rdx,rax                                   
  bca80e1  mov rcx,r8                                    

loc_bca80e4:  ; from bca80c3
  bca80e4  call 0xE935700                                ; -> sub_e935700

loc_bca80e9:  ; from bca80af
  bca80e9  mov qword ptr [0x12AE2268],0                  ; [data_12ae2268]
  bca80f4  mov qword ptr [0x12AE2270],0xF                ; [data_12ae2270]
  bca80ff  mov byte ptr [0x12AE2258],0                   ; [data_12ae2258]
  bca8106  mov rax,[0x12AE2238]                          ; [data_12ae2238]
  bca810d  cmp rax,0x10                                  
  bca8111  jb short 0xBCA8147                            ; -> loc_bca8147
  bca8113  mov rcx,[0x12AE2220]                          ; [data_12ae2220]
  bca811a  lea rdx,[rax+1]                               
  bca811e  cmp rdx,0x1000                                
  bca8125  jb short 0xBCA8142                            ; -> loc_bca8142
  bca8127  mov r8,[rcx-8]                                
  bca812b  add rcx,0xFFFFFFFFFFFFFFF8                    
  bca812f  sub rcx,r8                                    
  bca8132  cmp rcx,0x20                                  
  bca8136  jae short 0xBCA8169                           ; -> loc_bca8169
  bca8138  add rax,0x28                                  
  bca813c  mov rdx,rax                                   
  bca813f  mov rcx,r8                                    

loc_bca8142:  ; from bca8125
  bca8142  call 0xE935700                                ; -> sub_e935700

loc_bca8147:  ; from bca8111
  bca8147  mov qword ptr [0x12AE2230],0                  ; [data_12ae2230]
  bca8152  mov qword ptr [0x12AE2238],0xF                ; [data_12ae2238]
  bca815d  mov byte ptr [0x12AE2220],0                   ; [data_12ae2220]
  bca8164  add rsp,0x28                                  
  bca8168  ret                                           

loc_bca8169:  ; from bca80d4, bca8136
  bca8169  mov qword ptr [rsp+0x20],0                    
  bca8172  xor ecx,ecx                                   
  bca8174  xor edx,edx                                   
  bca8176  xor r8d,r8d                                   
  bca8179  xor r9d,r9d                                   
  bca817c  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bca8182  int3                                          
  bca8183  int3                                          
  bca8184  int3                                          
  bca8185  int3                                          
  bca8186  int3                                          
  bca8187  int3                                          
  bca8188  int3                                          
  bca8189  int3                                          
  bca818a  int3                                          
  bca818b  int3                                          
  bca818c  int3                                          
  bca818d  int3                                          
  bca818e  int3                                          
  bca818f  int3                                          
  bca8190  push rsi                                      
  bca8191  push rdi                                      
  bca8192  sub rsp,0x28                                  
  bca8196  mov rsi,rcx                                   
  bca8199  mov rax,[rcx+0x98]                            
  bca81a0  cmp rax,0x10                                  
  bca81a4  jb short 0xBCA81DE                            ; -> loc_bca81de
  bca81a6  mov rcx,[rsi+0x80]                            
  bca81ad  lea rdx,[rax+1]                               
  bca81b1  cmp rdx,0x1000                                
  bca81b8  jb short 0xBCA81D9                            ; -> loc_bca81d9
  bca81ba  mov r8,[rcx-8]                                
  bca81be  add rcx,0xFFFFFFFFFFFFFFF8                    
  bca81c2  sub rcx,r8                                    
  bca81c5  cmp rcx,0x20                                  
  bca81c9  jae 0xBCA82AB                                 ; -> loc_bca82ab
  bca81cf  add rax,0x28                                  
  bca81d3  mov rdx,rax                                   
  bca81d6  mov rcx,r8                                    

loc_bca81d9:  ; from bca81b8
  bca81d9  call 0xE935700                                ; -> sub_e935700

loc_bca81de:  ; from bca81a4
  bca81de  mov qword ptr [rsi+0x90],0                    
  bca81e9  mov qword ptr [rsi+0x98],0xF                  
  bca81f4  mov byte ptr [rsi+0x80],0                     
  bca81fb  mov rcx,[rsi+0x70]                            
  bca81ff  test rcx,rcx                                  
  bca8202  je short 0xBCA8223                            ; -> loc_bca8223
  bca8204  lea rax,[rsi+0x38]                            
  bca8208  cmp rcx,rax                                   
  bca820b  setne dl                                      
  bca820e  mov rax,[rcx]                                 
  bca8211  mov rax,[rax+0x20]                            
  bca8215  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca821b  mov qword ptr [rsi+0x70],0                    

loc_bca8223:  ; from bca8202
  bca8223  mov rdi,[rsi+0x28]                            
  bca8227  test rdi,rdi                                  
  bca822a  je short 0xBCA8257                            ; -> loc_bca8257
  bca822c  lock dec dword ptr [rdi+8]                    
  bca8230  jne short 0xBCA8257                           ; -> loc_bca8257
  bca8232  mov rax,[rdi]                                 
  bca8235  mov rax,[rax]                                 
  bca8238  mov rcx,rdi                                   
  bca823b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca8241  lock dec dword ptr [rdi+0xC]                  
  bca8245  jne short 0xBCA8257                           ; -> loc_bca8257
  bca8247  mov rax,[rdi]                                 
  bca824a  mov rax,[rax+8]                               
  bca824e  mov rcx,rdi                                   
  ... (--max 400)
```

## CALLERS
```
  0xbc9d7a0 sub_bc9d7a0 size 0x67db
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75720     sub_75720         unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xeec6ec0   sub_eec6ec0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6ec0.cpp;src\client\features\render\native\helpers\sub_eec6ec0.h

## STRINGS AND RIP REFS
  (none)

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
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: none — every call target in the function is either a callee-list/boundary function (0x75720, 0x9BC830, both in docs/data/native_boundary.tsv) or a spec §5 library intrinsic replacement ([0xF99FFA0]=sub_eea6040 -> std::malloc, 0xEEC6EC0 -> std::memcpy); no call target is outside both sets. (from docs\progress\oc_U-EX1.bc431b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

