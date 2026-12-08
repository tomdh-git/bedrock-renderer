# ctxpack build 0xbcbf3e0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcbf3e0.md:eebab537f8b6ec6674cba70136f0ecc57ba4f93648896edd0e62d71d7be567db,liftsrc=sub_bcbf3e0.cpp:4d30721c1beac0044d8302dd5e2a852ac725ec896f1232bb3629ee0f426d5d83,liftsrc=sub_bcbf3e0.h:7a675c5b06849ccad63c5117ad30130eb73c8944aac108786a0f24d9fd6c652a,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcbf3e0
  size       : 0x181 (385 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbcbf3e0..0xbcbf561)
```
sub_bcbf3e0  [0xbcbf3e0..0xbcc13e0)  size 0x2000  1 xrefs in
  bcbf3e0  push rbp                                      
  bcbf3e1  push rsi                                      
  bcbf3e2  push rdi                                      
  bcbf3e3  push rbx                                      
  bcbf3e4  sub rsp,0x58                                  
  bcbf3e8  lea rbp,[rsp+0x50]                            
  bcbf3ed  movaps [rbp-0x10],xmm6                        
  bcbf3f1  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE   
  bcbf3f9  mov rsi,rcx                                   
  bcbf3fc  mov eax,[rdx]                                 ; R a1+0x0
  bcbf3fe  mov [rcx],eax                                 ; W a0+0x0
  bcbf400  xorps xmm6,xmm6                               
  bcbf403  movups [rcx+8],xmm6                           ; W a0+0x8
  bcbf407  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf40e  mov rax,[rcx]                                 
  bcbf411  mov rax,[rax+8]                               
  bcbf415  mov edx,0x38                                  
  bcbf41a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf420  mov rdi,rax                                   
  bcbf423  test rax,rax                                  
  bcbf426  je 0xBCBF528                                  ; -> loc_bcbf528

loc_bcbf42c:  ; from bcbf532
  bcbf42c  lea rax,[rsi+8]                               ; R a0+0x8
  bcbf430  mov [rbp-0x28],rax                            
  bcbf434  mov [rdi],rdi                                 
  bcbf437  mov [rdi+8],rdi                               
  bcbf43b  mov [rsi+8],rdi                               ; W a0+0x8
  bcbf43f  lea rax,[rsi+0x18]                            ; R a0+0x18
  bcbf443  mov [rbp-0x20],rax                            
  bcbf447  movups [rsi+0x18],xmm6                        ; W a0+0x18
  bcbf44b  mov qword ptr [rsi+0x28],0                    ; W a0+0x28
  bcbf453  mov qword ptr [rsi+0x30],7                    ; W a0+0x30
  bcbf45b  mov qword ptr [rsi+0x38],8                    ; W a0+0x38
  bcbf463  mov dword ptr [rsi],0x3F800000                ; W a0+0x0
  bcbf469  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf470  mov rax,[rcx]                                 
  bcbf473  mov rax,[rax+8]                               
  bcbf477  mov edx,0x80                                  
  bcbf47c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf482  nop                                           
  bcbf483  mov rbx,rax                                   
  bcbf486  test rax,rax                                  
  bcbf489  je 0xBCBF537                                  ; -> loc_bcbf537

loc_bcbf48f:  ; from bcbf542
  bcbf48f  mov rcx,[rsi+0x18]                            ; R a0+0x18
  bcbf493  mov rdx,[rsi+0x28]                            ; R a0+0x28
  bcbf497  sub rdx,rcx                                   
  bcbf49a  je short 0xBCBF4C6                            ; -> loc_bcbf4c6
  bcbf49c  cmp rdx,0x1000                                
  bcbf4a3  jb short 0xBCBF4C1                            ; -> loc_bcbf4c1
  bcbf4a5  mov rax,[rcx-8]                               ; R *(a0+0x18)-0x8
  bcbf4a9  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbf4ad  sub rcx,rax                                   
  bcbf4b0  cmp rcx,0x20                                  
  bcbf4b4  jae 0xBCBF547                                 ; -> loc_bcbf547
  bcbf4ba  add rdx,0x27                                  
  bcbf4be  mov rcx,rax                                   

loc_bcbf4c1:  ; from bcbf4a3
  bcbf4c1  call 0xE935700                                ; -> sub_e935700

loc_bcbf4c6:  ; from bcbf49a
  bcbf4c6  mov [rsi+0x18],rbx                            ; W a0+0x18
  bcbf4ca  mov rax,rbx                                   
  bcbf4cd  sub rax,0xFFFFFFFFFFFFFF80                    
  bcbf4d1  mov [rsi+0x20],rax                            ; W a0+0x20
  bcbf4d5  mov [rsi+0x28],rax                            ; W a0+0x28
  bcbf4d9  mov [rbx],rdi                                 
  bcbf4dc  mov [rbx+8],rdi                               
  bcbf4e0  mov [rbx+0x10],rdi                            
  bcbf4e4  mov [rbx+0x18],rdi                            
  bcbf4e8  mov [rbx+0x20],rdi                            
  bcbf4ec  mov [rbx+0x28],rdi                            
  bcbf4f0  mov [rbx+0x30],rdi                            
  bcbf4f4  mov [rbx+0x38],rdi                            
  bcbf4f8  mov [rbx+0x40],rdi                            
  bcbf4fc  mov [rbx+0x48],rdi                            
  bcbf500  mov [rbx+0x50],rdi                            
  bcbf504  mov [rbx+0x58],rdi                            
  bcbf508  mov [rbx+0x60],rdi                            
  bcbf50c  mov [rbx+0x68],rdi                            
  bcbf510  mov [rbx+0x70],rdi                            
  bcbf514  mov [rbx+0x78],rdi                            
  bcbf518  mov rax,rsi                                   
  bcbf51b  movaps xmm6,[rbp-0x10]                        
  bcbf51f  add rsp,0x58                                  
  bcbf523  pop rbx                                       
  bcbf524  pop rdi                                       
  bcbf525  pop rsi                                       
  bcbf526  pop rbp                                       
  bcbf527  ret                                           

loc_bcbf528:  ; from bcbf426
  bcbf528  mov ecx,0x38                                  
  bcbf52d  call 0x9BC830                                 ; -> sub_9bc830
  bcbf532  jmp 0xBCBF42C                                 ; -> loc_bcbf42c

loc_bcbf537:  ; from bcbf489
  bcbf537  mov ecx,0x80                                  
  bcbf53c  call 0x9BC830                                 ; -> sub_9bc830
  bcbf541  nop                                           
  bcbf542  jmp 0xBCBF48F                                 ; -> loc_bcbf48f

loc_bcbf547:  ; from bcbf4b4
  bcbf547  mov qword ptr [rsp+0x20],0                    
  bcbf550  xor ecx,ecx                                   
  bcbf552  xor edx,edx                                   
  bcbf554  xor r8d,r8d                                   
  bcbf557  xor r9d,r9d                                   
  bcbf55a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcbf560  int3                                          
  bcbf561  nop [rax+rax]                                 
  bcbf570  mov [rsp+0x10],rdx                            
  bcbf575  push rbp                                      
  bcbf576  push rsi                                      
  bcbf577  push rdi                                      
  bcbf578  push rbx                                      
  bcbf579  sub rsp,0x38                                  
  bcbf57d  lea rbp,[rdx+0x50]                            
  bcbf581  movaps [rsp+0x20],xmm6                        
  bcbf586  mov rcx,[rbp-0x20]                            
  bcbf58a  call 0x75D00                                  ; -> sub_75d00
  bcbf58f  mov rcx,[rbp-0x28]                            
  bcbf593  call 0xBCBF5B0                                ; -> sub_bcbf5b0
  bcbf598  movaps xmm6,[rsp+0x20]                        
  bcbf59d  add rsp,0x38                                  
  bcbf5a1  pop rbx                                       
  bcbf5a2  pop rdi                                       
  bcbf5a3  pop rsi                                       
  bcbf5a4  pop rbp                                       
  bcbf5a5  ret                                           
  bcbf5a6  int3                                          
  bcbf5a7  int3                                          
  bcbf5a8  int3                                          
  bcbf5a9  int3                                          
  bcbf5aa  int3                                          
  bcbf5ab  int3                                          
  bcbf5ac  int3                                          
  bcbf5ad  int3                                          
  bcbf5ae  int3                                          
  bcbf5af  int3                                          
  bcbf5b0  push r14                                      
  bcbf5b2  push rsi                                      
  bcbf5b3  push rdi                                      
  bcbf5b4  push rbx                                      
  bcbf5b5  sub rsp,0x28                                  
  bcbf5b9  mov rsi,rcx                                   
  bcbf5bc  mov rax,[rcx]                                 
  bcbf5bf  mov rcx,[rax+8]                               
  bcbf5c3  mov qword ptr [rcx],0                         
  bcbf5ca  mov r14,[rax]                                 
  bcbf5cd  jmp short 0xBCBF5DD                           ; -> loc_bcbf5dd
  bcbf5cf  nop                                           

loc_bcbf5d0:  ; from bcbf5ef, bcbf5f5, bcbf60a, bcbf61c
  bcbf5d0  mov edx,0x38                                  
  bcbf5d5  mov rcx,rdi                                   
  bcbf5d8  call 0xE935700                                ; -> sub_e935700

loc_bcbf5dd:  ; from bcbf5cd
  bcbf5dd  test r14,r14                                  
  bcbf5e0  je short 0xBCBF61E                            ; -> loc_bcbf61e
  bcbf5e2  mov rdi,r14                                   
  bcbf5e5  mov r14,[r14]                                 
  bcbf5e8  mov rbx,[rdi+0x28]                            
  bcbf5ec  test rbx,rbx                                  
  bcbf5ef  je short 0xBCBF5D0                            ; -> loc_bcbf5d0
  bcbf5f1  lock dec dword ptr [rbx+8]                    
  bcbf5f5  jne short 0xBCBF5D0                           ; -> loc_bcbf5d0
  bcbf5f7  mov rax,[rbx]                                 
  bcbf5fa  mov rax,[rax]                                 
  bcbf5fd  mov rcx,rbx                                   
  bcbf600  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf606  lock dec dword ptr [rbx+0xC]                  
  bcbf60a  jne short 0xBCBF5D0                           ; -> loc_bcbf5d0
  bcbf60c  mov rax,[rbx]                                 
  bcbf60f  mov rax,[rax+8]                               
  bcbf613  mov rcx,rbx                                   
  bcbf616  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf61c  jmp short 0xBCBF5D0                           ; -> loc_bcbf5d0

loc_bcbf61e:  ; from bcbf5e0
  bcbf61e  mov rcx,[rsi]                                 
  bcbf621  mov edx,0x38                                  
  bcbf626  add rsp,0x28                                  
  bcbf62a  pop rbx                                       
  bcbf62b  pop rdi                                       
  bcbf62c  pop rsi                                       
  bcbf62d  pop r14                                       
  bcbf62f  jmp 0xE935700                                 ; -> sub_e935700
  bcbf634  int3                                          
  bcbf635  int3                                          
  bcbf636  int3                                          
  bcbf637  int3                                          
  bcbf638  int3                                          
  bcbf639  int3                                          
  bcbf63a  int3                                          
  bcbf63b  int3                                          
  bcbf63c  int3                                          
  bcbf63d  int3                                          
  bcbf63e  int3                                          
  bcbf63f  int3                                          
  bcbf640  push r14                                      
  bcbf642  push rsi                                      
  bcbf643  push rdi                                      
  bcbf644  push rbx                                      
  bcbf645  sub rsp,0x28                                  
  bcbf649  mov rsi,rcx                                   
  bcbf64c  mov rcx,[rcx+0x18]                            
  bcbf650  test rcx,rcx                                  
  bcbf653  je short 0xBCBF698                            ; -> loc_bcbf698
  bcbf655  mov rdx,[rsi+0x28]                            
  bcbf659  sub rdx,rcx                                   
  bcbf65c  cmp rdx,0x1000                                
  bcbf663  jb short 0xBCBF681                            ; -> loc_bcbf681
  bcbf665  mov rax,[rcx-8]                               
  bcbf669  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbf66d  sub rcx,rax                                   
  bcbf670  cmp rcx,0x20                                  
  bcbf674  jae 0xBCBF715                                 ; -> loc_bcbf715
  bcbf67a  add rdx,0x27                                  
  bcbf67e  mov rcx,rax                                   

loc_bcbf681:  ; from bcbf663
  bcbf681  lea rdi,[rsi+0x18]                            
  bcbf685  call 0xE935700                                ; -> sub_e935700
  bcbf68a  xorps xmm0,xmm0                               
  bcbf68d  movups [rdi],xmm0                             
  bcbf690  mov qword ptr [rdi+0x10],0                    

loc_bcbf698:  ; from bcbf653
  bcbf698  mov rax,[rsi+8]                               
  bcbf69c  mov rcx,[rax+8]                               
  bcbf6a0  mov qword ptr [rcx],0                         
  bcbf6a7  mov r14,[rax]                                 
  bcbf6aa  jmp short 0xBCBF6BD                           ; -> loc_bcbf6bd
  bcbf6ac  nop [rax]                                     

loc_bcbf6b0:  ; from bcbf6cf, bcbf6d5, bcbf6ea, bcbf6fc
  bcbf6b0  mov edx,0x38                                  
  bcbf6b5  mov rcx,rdi                                   
  bcbf6b8  call 0xE935700                                ; -> sub_e935700

loc_bcbf6bd:  ; from bcbf6aa
  bcbf6bd  test r14,r14                                  
  bcbf6c0  je short 0xBCBF6FE                            ; -> loc_bcbf6fe
  bcbf6c2  mov rdi,r14                                   
  bcbf6c5  mov r14,[r14]                                 
  bcbf6c8  mov rbx,[rdi+0x28]                            
  bcbf6cc  test rbx,rbx                                  
  bcbf6cf  je short 0xBCBF6B0                            ; -> loc_bcbf6b0
  bcbf6d1  lock dec dword ptr [rbx+8]                    
  bcbf6d5  jne short 0xBCBF6B0                           ; -> loc_bcbf6b0
  bcbf6d7  mov rax,[rbx]                                 
  bcbf6da  mov rax,[rax]                                 
  bcbf6dd  mov rcx,rbx                                   
  bcbf6e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf6e6  lock dec dword ptr [rbx+0xC]                  
  bcbf6ea  jne short 0xBCBF6B0                           ; -> loc_bcbf6b0
  bcbf6ec  mov rax,[rbx]                                 
  bcbf6ef  mov rax,[rax+8]                               
  bcbf6f3  mov rcx,rbx                                   
  bcbf6f6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf6fc  jmp short 0xBCBF6B0                           ; -> loc_bcbf6b0

loc_bcbf6fe:  ; from bcbf6c0
  bcbf6fe  mov rcx,[rsi+8]                               
  bcbf702  mov edx,0x38                                  
  bcbf707  add rsp,0x28                                  
  bcbf70b  pop rbx                                       
  bcbf70c  pop rdi                                       
  bcbf70d  pop rsi                                       
  bcbf70e  pop r14                                       
  bcbf710  jmp 0xE935700                                 ; -> sub_e935700

loc_bcbf715:  ; from bcbf674
  bcbf715  mov qword ptr [rsp+0x20],0                    
  bcbf71e  xor ecx,ecx                                   
  bcbf720  xor edx,edx                                   
  bcbf722  xor r8d,r8d                                   
  bcbf725  xor r9d,r9d                                   
  bcbf728  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcbf72e  int3                                          
  bcbf72f  int3                                          
  bcbf730  push rbp                                      
  bcbf731  push r15                                      
  bcbf733  push r14                                      
  bcbf735  push r13                                      
  bcbf737  push r12                                      
  bcbf739  push rsi                                      
  bcbf73a  push rdi                                      
  bcbf73b  push rbx                                      
  bcbf73c  sub rsp,0x128                                 
  bcbf743  lea rbp,[rsp+0x80]                            
  bcbf74b  mov qword ptr [rbp+0xA0],0xFFFFFFFFFFFFFFFE   
  bcbf756  mov rsi,rdx                                   
  bcbf759  cmp byte ptr [rcx+0x270],0                    
  bcbf760  je 0xBCBF805                                  ; -> loc_bcbf805
  bcbf766  mov qword ptr [rbp-8],0                       
  bcbf76e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf775  mov rax,[rcx]                                 
  bcbf778  mov rax,[rax+8]                               
  bcbf77c  mov edx,0x20                                  
  bcbf781  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf787  test rax,rax                                  
  bcbf78a  je 0xBCC026F                                  ; -> loc_bcc026f

loc_bcbf790:  ; from bcc027f
  bcbf790  mov [rbp-0x10],rax                            
  bcbf794  mov qword ptr [rbp],0x13                      
  bcbf79c  mov qword ptr [rbp+8],0x1F                    
  bcbf7a4  mov ecx,[0xF58B3C5]                           ; [data_f58b3c5] "tion"
  bcbf7aa  mov [rax+0xF],ecx                             
  bcbf7ad  movups xmm0,[0xF58B3B6]                       ; [data_f58b3b6] "Unnamed Transaction"
  bcbf7b4  movups [rax],xmm0                             
  bcbf7b7  mov byte ptr [rax+0x13],0                     
  bcbf7bb  lea rcx,[0x127D2228]                          ; [data_127d2228]
  bcbf7c2  lea rdx,[0x1287EBE0]                          ; [data_1287ebe0]
  bcbf7c9  call 0xEEC6E70                                ; -> sub_eec6e70
  bcbf7ce  mov rdi,rax                                   
  bcbf7d1  xorps xmm0,xmm0                               
  bcbf7d4  movaps [rbp+0x20],xmm0                        
  bcbf7d8  mov rcx,rax                                   
  bcbf7db  call 0xEEC7570                                ; -> sub_eec7570
  bcbf7e0  test rax,rax                                  
  bcbf7e3  js 0xBCC02FD                                  ; -> loc_bcc02fd
  bcbf7e9  mov rbx,rax                                   
  bcbf7ec  cmp rax,0x10                                  
  bcbf7f0  jae 0xBCBFA27                                 ; -> loc_bcbfa27
  bcbf7f6  lea r14,[rbp+0x20]                            
  bcbf7fa  mov r12d,0xF                                  
  bcbf800  jmp 0xBCBFAE1                                 ; -> loc_bcbfae1

loc_bcbf805:  ; from bcbf760
  bcbf805  mov rbx,r8                                    
  bcbf808  mov rdi,rcx                                   
  bcbf80b  xorps xmm0,xmm0                               
  bcbf80e  movaps [rbp+0x70],xmm0                        
  bcbf812  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf819  mov rax,[rcx]                                 
  bcbf81c  mov rax,[rax+8]                               
  bcbf820  mov edx,0x30                                  
  bcbf825  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf82b  nop                                           
  bcbf82c  mov r14,rax                                   
  bcbf82f  test rax,rax                                  
  bcbf832  je 0xBCC0284                                  ; -> loc_bcc0284

loc_bcbf838:  ; from bcc028f
  bcbf838  mov rax,0x100000001                           
  bcbf842  mov [r14+8],rax                               
  bcbf846  lea rax,[0xF44BEB0]                           ; [data_f44beb0]
  bcbf84d  mov [r14],rax                                 
  bcbf850  lea rax,[r14+0x10]                            
  bcbf854  mov [rbp+0x90],rax                            
  bcbf85b  xorps xmm0,xmm0                               
  bcbf85e  movups [r14+0x10],xmm0                        
  bcbf863  mov [rbp+0x98],r14                            
  bcbf86a  mov byte ptr [r14+0x20],0                     
  bcbf86f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf876  mov rax,[rcx]                                 
  bcbf879  mov rax,[rax+8]                               
  bcbf87d  mov edx,0x18                                  
  bcbf882  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf888  nop                                           
  bcbf889  mov r14,rax                                   
  bcbf88c  test rax,rax                                  
  bcbf88f  je 0xBCC0294                                  ; -> loc_bcc0294

loc_bcbf895:  ; from bcc029f
  bcbf895  xorps xmm0,xmm0                               
  bcbf898  movups [r14],xmm0                             
  bcbf89c  mov qword ptr [r14+0x10],0                    
  bcbf8a4  mov r15,[rbp+0x98]                            
  bcbf8ab  mov [r15+0x28],r14                            
  bcbf8af  mov r12,[rbp+0x90]                            
  bcbf8b6  mov [rbp+0x70],r12                            
  bcbf8ba  mov [rbp+0x78],r15                            
  bcbf8be  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf8c5  mov rax,[rcx]                                 
  bcbf8c8  mov rax,[rax+8]                               
  bcbf8cc  mov edx,0xE0                                  
  bcbf8d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf8d7  nop                                           
  bcbf8d8  mov r14,rax                                   
  bcbf8db  test rax,rax                                  
  bcbf8de  je 0xBCC02A4                                  ; -> loc_bcc02a4

loc_bcbf8e4:  ; from bcc02af
  bcbf8e4  mov rax,r15                                   
  bcbf8e7  add rax,0xC                                   
  bcbf8eb  mov [rbp+0x68],rax                            
  bcbf8ef  lock inc dword ptr [r15+0xC]                  
  bcbf8f4  lea rax,[0xF44BED0]                           ; [data_f44bed0]
  bcbf8fb  mov [r14],rax                                 
  bcbf8fe  mov [r14+8],r12                               
  bcbf902  mov [r14+0x10],r15                            
  bcbf906  lock inc dword ptr [r15+0xC]                  
  bcbf90b  lea rax,[r14+0x18]                            
  bcbf90f  mov [rbp+0x90],rax                            
  bcbf916  xorps xmm0,xmm0                               
  bcbf919  movups [r14+0x18],xmm0                        
  bcbf91e  mov rcx,r14                                   
  bcbf921  add rcx,0x58                                  
  bcbf925  mov rdx,rbx                                   
  bcbf928  mov [rbp+0x60],r14                            
  bcbf92c  call 0x567E2B0                                ; -> sub_567e2b0
  bcbf931  nop                                           
  bcbf932  lea rax,[rdi+0x228]                           
  bcbf939  movzx ecx,byte ptr [rbx+0x78]                 
  bcbf93d  mov r14,[rbp+0x60]                            
  bcbf941  mov [r14+0xD0],cl                             
  bcbf948  mov [r14+0xD8],rax                            
  bcbf94f  mov rax,[rbp+0x68]                            
  bcbf953  lock dec dword ptr [rax]                      
  bcbf956  jne short 0xBCBF96C                           ; -> loc_bcbf96c
  bcbf958  mov rcx,[rbp+0x98]                            
  bcbf95f  mov rax,[rcx]                                 
  bcbf962  mov rax,[rax+8]                               
  bcbf966  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcbf96c:  ; from bcbf956
  bcbf96c  mov [rbp+0x20],r14                            
  bcbf970  lea rdx,[rbp+0x70]                            
  bcbf974  mov rcx,rdi                                   
  bcbf977  call 0xBCC0960                                ; -> sub_bcc0960
  bcbf97c  nop                                           
  bcbf97d  mov eax,[0x128CC420]                          ; [data_128cc420]
  bcbf983  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcbf989  mov rdx,gs:[0x58]                             
  bcbf992  mov rcx,[rdx+rcx*8]                           
  bcbf996  cmp eax,[rcx+4]                               
  bcbf99c  jg 0xBCC0303                                  ; -> loc_bcc0303

loc_bcbf9a2:  ; from bcc0316, bcc0367
  bcbf9a2  call 0xEEC58F0                                ; -> sub_eec58f0
  bcbf9a7  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcbf9ad  mov rdx,gs:[0x58]                             
  bcbf9b6  mov rcx,[rdx+rcx*8]                           
  bcbf9ba  cmp byte ptr [rcx+0xBB8],0                    
  bcbf9c1  je 0xBCC0240                                  ; -> loc_bcc0240

loc_bcbf9c7:  ; from bcc026a
  bcbf9c7  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcbf9cd  mov rdx,gs:[0x58]                             
  bcbf9d6  mov rcx,[rdx+rcx*8]                           
  ... (--max 400)
```

## CALLERS
```
  0x661a770 sub_661a770 size 0x3529
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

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
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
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

