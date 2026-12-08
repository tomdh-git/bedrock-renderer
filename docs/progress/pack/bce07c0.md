# ctxpack build 0xbce07c0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bce07c0.md:35e391da28a3b9f6f231fc4d203840acefdefd35a65bfa864cf74143dabafc83,liftsrc=sub_bce07c0.cpp:38e4837ea013cc87a55e5fe72adbbd62f1f226a79a10ee1eb62657238b59e4b1,liftsrc=sub_bce07c0.h:843c01b9d5aaeaad8f20a7c48371434fb5f5025df51ac72db1fe6ff3768ea60b,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbce07c0
  size       : 0x2ab (683 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 6 (direct), depth 1
  callers    : 3

## EXACT LISTING (0xbce07c0..0xbce0a6b)
```
sub_bce07c0  [0xbce07c0..0xbce27c0)  size 0x2000  3 xrefs in
  bce07c0  push rbp                                      
  bce07c1  push r15                                      
  bce07c3  push r14                                      
  bce07c5  push r13                                      
  bce07c7  push r12                                      
  bce07c9  push rsi                                      
  bce07ca  push rdi                                      
  bce07cb  push rbx                                      
  bce07cc  sub rsp,0xE8                                  
  bce07d3  lea rbp,[rsp+0x80]                            
  bce07db  movaps [rbp+0x50],xmm6                        
  bce07df  mov qword ptr [rbp+0x48],0xFFFFFFFFFFFFFFFE   
  bce07e7  mov [rbp-0x20],r9                             
  bce07eb  mov rdi,r8                                    
  bce07ee  mov rbx,rdx                                   
  bce07f1  xorps xmm6,xmm6                               
  bce07f4  movups [rcx],xmm6                             ; W a0+0x0
  bce07f7  mov [rbp+0x40],rcx                            
  bce07fb  mov qword ptr [rcx+0x10],0                    ; W a0+0x10
  bce0803  mov rax,[r8]                                  ; R a2+0x0
  bce0806  mov rax,[rax+0x18]                            ; R *(a2+0x0)+0x18
  bce080a  lea rdx,[rbp-0x18]                            
  bce080e  mov rcx,r8                                    
  bce0811  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bce0817  nop                                           
  bce0818  mov r14,[rbp-0x18]                            
  bce081c  mov r13,[rbp-0x10]                            
  bce0820  lea r15,[rbp-0x50]                            
  bce0824  jmp short 0xBCE0841                           ; -> loc_bce0841
  bce0826  nop [rax+rax]                                 

loc_bce0830:  ; from bce09ab, bce09cd
  bce0830  call 0xE935700                                ; -> sub_e935700

loc_bce0835:  ; from bce0997
  bce0835  mov rcx,r15                                   
  bce0838  call 0xBCE0D80                                ; -> sub_bce0d80

loc_bce083d:  ; from bce0850
  bce083d  sub r14,0xFFFFFFFFFFFFFF80                    

loc_bce0841:  ; from bce0824
  bce0841  cmp r14,r13                                   
  bce0844  je 0xBCE09D2                                  ; -> loc_bce09d2
  bce084a  mov r9,[r14]                                  
  bce084d  test r9,r9                                    
  bce0850  je short 0xBCE083D                            ; -> loc_bce083d
  bce0852  movaps [rbp-0x50],xmm6                        
  bce0856  mov qword ptr [rbp-0x40],0                    
  bce085e  mov [rsp+0x20],r15                            
  bce0863  lea rcx,[rbp+0x20]                            
  bce0867  mov rdx,rbx                                   
  bce086a  mov r8,rdi                                    
  bce086d  call 0xBCDF4D0                                ; -> sub_bcdf4d0
  bce0872  nop                                           
  bce0873  mov rsi,[rbp+0x20]                            
  bce0877  mov r12,[rbp+0x28]                            
  bce087b  mov rax,rsi                                   
  bce087e  cmp rsi,r12                                   
  bce0881  je 0xBCE0910                                  ; -> loc_bce0910
  bce0887  nop [rax+rax]                                 

loc_bce0890:  ; from bce089d
  bce0890  cmp qword ptr [rax],0                         
  bce0894  je short 0xBCE0910                            ; -> loc_bce0910
  bce0896  add rax,8                                     
  bce089a  cmp rax,r12                                   
  bce089d  jne short 0xBCE0890                           ; -> loc_bce0890
  bce089f  mov [rbp],rbx                                 
  bce08a3  mov rax,[rbp-0x20]                            
  bce08a7  mov [rbp+8],rax                               
  bce08ab  mov [rbp+0x10],r15                            
  bce08af  mov rax,[rbp+0xD0]                            
  bce08b6  mov [rbp+0x18],rax                            
  bce08ba  lea rax,[0xBCE0E80]                           ; [sub_bce0e80]
  bce08c1  mov [rbp-0x30],rax                            
  bce08c5  mov rax,rbp                                   
  bce08c8  mov [rbp-0x28],rax                            
  bce08cc  mov rcx,r14                                   
  bce08cf  mov rdx,rdi                                   
  bce08d2  lea r8,[rbp-0x30]                             
  bce08d6  call 0xBCDEF90                                ; -> sub_bcdef90
  bce08db  nop                                           
  bce08dc  mov rcx,[rbp+0x40]                            
  bce08e0  mov rdx,[rcx+8]                               
  bce08e4  cmp rdx,[rcx+0x10]                            
  bce08e8  je 0xBCE0984                                  ; -> loc_bce0984
  bce08ee  mov rax,[rbp+0x30]                            
  bce08f2  movaps [rbp+0x20],xmm6                        
  bce08f6  mov qword ptr [rbp+0x30],0                    
  bce08fe  mov [rdx],rsi                                 
  bce0901  mov [rdx+8],r12                               
  bce0905  mov [rdx+0x10],rax                            
  bce0909  jmp short 0xBCE0935                           ; -> loc_bce0935
  bce090b  nop [rax+rax]                                 

loc_bce0910:  ; from bce0881, bce0894
  bce0910  movaps [rbp],xmm6                             
  bce0914  mov qword ptr [rbp+0x10],0                    
  bce091c  mov rcx,[rbp+0x40]                            
  bce0920  mov rdx,[rcx+8]                               
  bce0924  cmp rdx,[rcx+0x10]                            
  bce0928  je short 0xBCE093F                            ; -> loc_bce093f
  bce092a  movups [rdx],xmm6                             
  bce092d  mov qword ptr [rdx+0x10],0                    

loc_bce0935:  ; from bce0909
  bce0935  add rdx,0x18                                  
  bce0939  mov [rcx+8],rdx                               
  bce093d  jmp short 0xBCE0990                           ; -> loc_bce0990

loc_bce093f:  ; from bce0928
  bce093f  mov r8,rbp                                    
  bce0942  call 0xBCE1040                                ; -> sub_bce1040
  bce0947  nop                                           
  bce0948  mov rcx,[rbp]                                 
  bce094c  test rcx,rcx                                  
  bce094f  je short 0xBCE0990                            ; -> loc_bce0990
  bce0951  mov rdx,[rbp+0x10]                            
  bce0955  sub rdx,rcx                                   
  bce0958  cmp rdx,0x1000                                
  bce095f  jb short 0xBCE097D                            ; -> loc_bce097d
  bce0961  mov rax,[rcx-8]                               
  bce0965  add rcx,0xFFFFFFFFFFFFFFF8                    
  bce0969  sub rcx,rax                                   
  bce096c  cmp rcx,0x20                                  
  bce0970  jae 0xBCE0A51                                 ; -> loc_bce0a51
  bce0976  add rdx,0x27                                  
  bce097a  mov rcx,rax                                   

loc_bce097d:  ; from bce095f
  bce097d  call 0xE935700                                ; -> sub_e935700
  bce0982  jmp short 0xBCE0990                           ; -> loc_bce0990

loc_bce0984:  ; from bce08e8
  bce0984  lea r8,[rbp+0x20]                             
  bce0988  call 0xBCE1040                                ; -> sub_bce1040
  bce098d  nop                                           
  bce098e  xchg ax,ax                                    

loc_bce0990:  ; from bce093d, bce094f, bce0982
  bce0990  mov rcx,[rbp+0x20]                            
  bce0994  test rcx,rcx                                  
  bce0997  je 0xBCE0835                                  ; -> loc_bce0835
  bce099d  mov rdx,[rbp+0x30]                            
  bce09a1  sub rdx,rcx                                   
  bce09a4  cmp rdx,0x1000                                
  bce09ab  jb 0xBCE0830                                  ; -> loc_bce0830
  bce09b1  mov rax,[rcx-8]                               
  bce09b5  add rcx,0xFFFFFFFFFFFFFFF8                    
  bce09b9  sub rcx,rax                                   
  bce09bc  cmp rcx,0x20                                  
  bce09c0  jae 0xBCE0A51                                 ; -> loc_bce0a51
  bce09c6  add rdx,0x27                                  
  bce09ca  mov rcx,rax                                   
  bce09cd  jmp 0xBCE0830                                 ; -> loc_bce0830

loc_bce09d2:  ; from bce0844
  bce09d2  mov rsi,[rbp-0x18]                            
  bce09d6  test rsi,rsi                                  
  bce09d9  je short 0xBCE0A35                            ; -> loc_bce0a35
  bce09db  mov rdi,[rbp-0x10]                            
  bce09df  cmp rsi,rdi                                   
  bce09e2  je short 0xBCE0A05                            ; -> loc_bce0a05
  bce09e4  nop [rax+rax]                                 

loc_bce09f0:  ; from bce09ff
  bce09f0  mov rcx,rsi                                   
  bce09f3  call 0xBF4D680                                ; -> sub_bf4d680
  bce09f8  sub rsi,0xFFFFFFFFFFFFFF80                    
  bce09fc  cmp rsi,rdi                                   
  bce09ff  jne short 0xBCE09F0                           ; -> loc_bce09f0
  bce0a01  mov rsi,[rbp-0x18]                            

loc_bce0a05:  ; from bce09e2
  bce0a05  mov rdx,[rbp-8]                               
  bce0a09  sub rdx,rsi                                   
  bce0a0c  cmp rdx,0x1000                                
  bce0a13  jb short 0xBCE0A2D                            ; -> loc_bce0a2d
  bce0a15  mov rax,[rsi-8]                               
  bce0a19  add rsi,0xFFFFFFFFFFFFFFF8                    
  bce0a1d  sub rsi,rax                                   
  bce0a20  cmp rsi,0x20                                  
  bce0a24  jae short 0xBCE0A51                           ; -> loc_bce0a51
  bce0a26  or rdx,0x27                                   
  bce0a2a  mov rsi,rax                                   

loc_bce0a2d:  ; from bce0a13
  bce0a2d  mov rcx,rsi                                   
  bce0a30  call 0xE935700                                ; -> sub_e935700

loc_bce0a35:  ; from bce09d9
  bce0a35  mov rax,[rbp+0x40]                            
  bce0a39  movaps xmm6,[rbp+0x50]                        
  bce0a3d  add rsp,0xE8                                  
  bce0a44  pop rbx                                       
  bce0a45  pop rdi                                       
  bce0a46  pop rsi                                       
  bce0a47  pop r12                                       
  bce0a49  pop r13                                       
  bce0a4b  pop r14                                       
  bce0a4d  pop r15                                       
  bce0a4f  pop rbp                                       
  bce0a50  ret                                           

loc_bce0a51:  ; from bce0970, bce09c0, bce0a24
  bce0a51  mov qword ptr [rsp+0x20],0                    
  bce0a5a  xor ecx,ecx                                   
  bce0a5c  xor edx,edx                                   
  bce0a5e  xor r8d,r8d                                   
  bce0a61  xor r9d,r9d                                   
  bce0a64  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bce0a6a  int3                                          
  bce0a6b  nop [rax+rax]                                 
  bce0a70  mov [rsp+0x10],rdx                            
  bce0a75  push rbp                                      
  bce0a76  push r15                                      
  bce0a78  push r14                                      
  bce0a7a  push r13                                      
  bce0a7c  push r12                                      
  bce0a7e  push rsi                                      
  bce0a7f  push rdi                                      
  bce0a80  push rbx                                      
  bce0a81  sub rsp,0x38                                  
  bce0a85  lea rbp,[rdx+0x80]                            
  bce0a8c  movaps [rsp+0x20],xmm6                        
  bce0a91  mov rcx,rbp                                   
  bce0a94  call 0x75D00                                  ; -> sub_75d00
  bce0a99  movaps xmm6,[rsp+0x20]                        
  bce0a9e  add rsp,0x38                                  
  bce0aa2  pop rbx                                       
  bce0aa3  pop rdi                                       
  bce0aa4  pop rsi                                       
  bce0aa5  pop r12                                       
  bce0aa7  pop r13                                       
  bce0aa9  pop r14                                       
  bce0aab  pop r15                                       
  bce0aad  pop rbp                                       
  bce0aae  ret                                           
  bce0aaf  nop                                           
  bce0ab0  mov [rsp+0x10],rdx                            
  bce0ab5  push rbp                                      
  bce0ab6  push r15                                      
  bce0ab8  push r14                                      
  bce0aba  push r13                                      
  bce0abc  push r12                                      
  bce0abe  push rsi                                      
  bce0abf  push rdi                                      
  bce0ac0  push rbx                                      
  bce0ac1  sub rsp,0x38                                  
  bce0ac5  lea rbp,[rdx+0x80]                            
  bce0acc  movaps [rsp+0x20],xmm6                        
  bce0ad1  lea rcx,[rbp+0x20]                            
  bce0ad5  call 0x75D00                                  ; -> sub_75d00
  bce0ada  movaps xmm6,[rsp+0x20]                        
  bce0adf  add rsp,0x38                                  
  bce0ae3  pop rbx                                       
  bce0ae4  pop rdi                                       
  bce0ae5  pop rsi                                       
  bce0ae6  pop r12                                       
  bce0ae8  pop r13                                       
  bce0aea  pop r14                                       
  bce0aec  pop r15                                       
  bce0aee  pop rbp                                       
  bce0aef  ret                                           
  bce0af0  mov [rsp+0x10],rdx                            
  bce0af5  push rbp                                      
  bce0af6  push r15                                      
  bce0af8  push r14                                      
  bce0afa  push r13                                      
  bce0afc  push r12                                      
  bce0afe  push rsi                                      
  bce0aff  push rdi                                      
  bce0b00  push rbx                                      
  bce0b01  sub rsp,0x38                                  
  bce0b05  lea rbp,[rdx+0x80]                            
  bce0b0c  movaps [rsp+0x20],xmm6                        
  bce0b11  lea rcx,[rbp-0x50]                            
  bce0b15  call 0xBCE0D80                                ; -> sub_bce0d80
  bce0b1a  lea rcx,[rbp-0x18]                            
  bce0b1e  call 0x621A490                                ; -> sub_621a490
  bce0b23  movaps xmm6,[rsp+0x20]                        
  bce0b28  add rsp,0x38                                  
  bce0b2c  pop rbx                                       
  bce0b2d  pop rdi                                       
  bce0b2e  pop rsi                                       
  bce0b2f  pop r12                                       
  bce0b31  pop r13                                       
  bce0b33  pop r14                                       
  bce0b35  pop r15                                       
  bce0b37  pop rbp                                       
  bce0b38  ret                                           
  bce0b39  nop [rax]                                     ; R ret@621a490+0x0
  bce0b40  mov [rsp+0x10],rdx                            
  bce0b45  push rbp                                      
  bce0b46  push r15                                      
  bce0b48  push r14                                      
  bce0b4a  push r13                                      
  bce0b4c  push r12                                      
  bce0b4e  push rsi                                      
  bce0b4f  push rdi                                      
  bce0b50  push rbx                                      
  bce0b51  sub rsp,0x38                                  
  bce0b55  lea rbp,[rdx+0x80]                            
  bce0b5c  movaps [rsp+0x20],xmm6                        
  bce0b61  mov rcx,[rbp+0x40]                            
  bce0b65  call 0x429250                                 ; -> sub_429250
  bce0b6a  movaps xmm6,[rsp+0x20]                        
  bce0b6f  add rsp,0x38                                  
  bce0b73  pop rbx                                       
  bce0b74  pop rdi                                       
  bce0b75  pop rsi                                       
  bce0b76  pop r12                                       
  bce0b78  pop r13                                       
  bce0b7a  pop r14                                       
  bce0b7c  pop r15                                       
  bce0b7e  pop rbp                                       
  bce0b7f  ret                                           
  bce0b80  push r15                                      
  bce0b82  push r14                                      
  bce0b84  push r12                                      
  bce0b86  push rsi                                      
  bce0b87  push rdi                                      
  bce0b88  push rbx                                      
  bce0b89  sub rsp,0x28                                  
  bce0b8d  mov rbx,r9                                    
  bce0b90  mov r14,r8                                    
  bce0b93  mov rdi,rdx                                   
  bce0b96  mov rsi,rcx                                   
  bce0b99  mov r15,[rcx]                                 
  bce0b9c  test r15,r15                                  
  bce0b9f  je 0xBCE0C45                                  ; -> loc_bce0c45
  bce0ba5  mov r12,[rsi+8]                               
  bce0ba9  cmp r15,r12                                   
  bce0bac  jne short 0xBCE0BD3                           ; -> loc_bce0bd3
  bce0bae  jmp short 0xBCE0C15                           ; -> loc_bce0c15

loc_bce0bb0:  ; from bce0bf3, bce0c10
  bce0bb0  call 0xE935700                                ; -> sub_e935700

loc_bce0bb5:  ; from bce0be2
  bce0bb5  mov qword ptr [r15+0x18],0                    
  bce0bbd  mov qword ptr [r15+0x20],0xF                  
  bce0bc5  mov byte ptr [r15+8],0                        

loc_bce0bca:  ; from bce0bd8
  bce0bca  add r15,0x38                                  
  bce0bce  cmp r15,r12                                   
  bce0bd1  je short 0xBCE0C12                            ; -> loc_bce0c12

loc_bce0bd3:  ; from bce0bac
  bce0bd3  cmp byte ptr [r15+0x30],6                     
  bce0bd8  jne short 0xBCE0BCA                           ; -> loc_bce0bca
  bce0bda  mov rax,[r15+0x20]                            
  bce0bde  cmp rax,0x10                                  
  bce0be2  jb short 0xBCE0BB5                            ; -> loc_bce0bb5
  bce0be4  mov rcx,[r15+8]                               
  bce0be8  lea rdx,[rax+1]                               
  bce0bec  cmp rdx,0x1000                                
  bce0bf3  jb short 0xBCE0BB0                            ; -> loc_bce0bb0
  bce0bf5  mov r8,[rcx-8]                                
  bce0bf9  add rcx,0xFFFFFFFFFFFFFFF8                    
  bce0bfd  sub rcx,r8                                    
  bce0c00  cmp rcx,0x20                                  
  bce0c04  jae short 0xBCE0C6C                           ; -> loc_bce0c6c
  bce0c06  add rax,0x28                                  
  bce0c0a  mov rdx,rax                                   
  bce0c0d  mov rcx,r8                                    
  bce0c10  jmp short 0xBCE0BB0                           ; -> loc_bce0bb0

loc_bce0c12:  ; from bce0bd1
  bce0c12  mov r15,[rsi]                                 

loc_bce0c15:  ; from bce0bae
  bce0c15  mov rdx,[rsi+0x10]                            
  bce0c19  sub rdx,r15                                   
  bce0c1c  cmp rdx,0x1000                                
  bce0c23  jb short 0xBCE0C3D                            ; -> loc_bce0c3d
  bce0c25  mov rax,[r15-8]                               
  bce0c29  add r15,0xFFFFFFFFFFFFFFF8                    
  bce0c2d  sub r15,rax                                   
  bce0c30  cmp r15,0x20                                  
  bce0c34  jae short 0xBCE0C6C                           ; -> loc_bce0c6c
  bce0c36  add rdx,0x27                                  
  bce0c3a  mov r15,rax                                   

loc_bce0c3d:  ; from bce0c23
  bce0c3d  mov rcx,r15                                   
  bce0c40  call 0xE935700                                ; -> sub_e935700

loc_bce0c45:  ; from bce0b9f
  bce0c45  mov [rsi],rdi                                 
  bce0c48  imul rax,r14,0x38                             
  bce0c4c  add rax,rdi                                   
  bce0c4f  mov [rsi+8],rax                               
  bce0c53  imul rax,rbx,0x38                             
  bce0c57  add rax,rdi                                   
  bce0c5a  mov [rsi+0x10],rax                            
  bce0c5e  add rsp,0x28                                  
  bce0c62  pop rbx                                       
  bce0c63  pop rdi                                       
  bce0c64  pop rsi                                       
  bce0c65  pop r12                                       
  bce0c67  pop r14                                       
  bce0c69  pop r15                                       
  bce0c6b  ret                                           

loc_bce0c6c:  ; from bce0c04, bce0c34
  bce0c6c  mov qword ptr [rsp+0x20],0                    
  bce0c75  xor ecx,ecx                                   
  bce0c77  xor edx,edx                                   
  bce0c79  xor r8d,r8d                                   
  bce0c7c  xor r9d,r9d                                   
  bce0c7f  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bce0c85  int3                                          
  bce0c86  int3                                          
  bce0c87  int3                                          
  bce0c88  int3                                          
  bce0c89  int3                                          
  bce0c8a  int3                                          
  bce0c8b  int3                                          
  bce0c8c  int3                                          
  bce0c8d  int3                                          
  bce0c8e  int3                                          
  bce0c8f  int3                                          
  bce0c90  push rsi                                      
  bce0c91  push rdi                                      
  bce0c92  push rbx                                      
  bce0c93  sub rsp,0x30                                  
  bce0c97  mov rsi,rcx                                   
  bce0c9a  mov rcx,[rcx+8]                               
  bce0c9e  test rcx,rcx                                  
  bce0ca1  je 0xBCE0D56                                  ; -> loc_bce0d56
  bce0ca7  mov rdi,[rsi+0x18]                            
  bce0cab  mov rbx,[rsi+0x20]                            
  bce0caf  cmp rdi,rbx                                   
  bce0cb2  jne short 0xBCE0CE2                           ; -> loc_bce0ce2
  bce0cb4  jmp short 0xBCE0D24                           ; -> loc_bce0d24
  bce0cb6  nop [rax+rax]                                 

loc_bce0cc0:  ; from bce0d01, bce0d1e
  bce0cc0  call 0xE935700                                ; -> sub_e935700

loc_bce0cc5:  ; from bce0cf0
  bce0cc5  mov qword ptr [rdi+0x18],0                    
  bce0ccd  mov qword ptr [rdi+0x20],0xF                  
  bce0cd5  mov byte ptr [rdi+8],0                        

loc_bce0cd9:  ; from bce0ce6
  bce0cd9  add rdi,0x38                                  
  bce0cdd  cmp rdi,rbx                                   
  bce0ce0  je short 0xBCE0D20                            ; -> loc_bce0d20

loc_bce0ce2:  ; from bce0cb2
  bce0ce2  cmp byte ptr [rdi+0x30],6                     
  bce0ce6  jne short 0xBCE0CD9                           ; -> loc_bce0cd9
  bce0ce8  mov rax,[rdi+0x20]                            
  bce0cec  cmp rax,0x10                                  
  bce0cf0  jb short 0xBCE0CC5                            ; -> loc_bce0cc5
  bce0cf2  mov rcx,[rdi+8]                               
  ... (--max 400)
```

## CALLERS
```
  0x55f1450 sub_55f1450 size 0x4e144
  0xbbd25f0 sub_bbd25f0 size 0x11ab
  0xbbe2d50 sub_bbe2d50 size 0x1357f
  -- 3 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbcdef90   sub_bcdef90       unknown     [open]     [proven]  unresolved
  0xbcdf4d0   sub_bcdf4d0       unknown     [open]     [proven]  unresolved
  0xbce0d80   sub_bce0d80       unknown     [open]     [proven]  unresolved
  0xbce1040   sub_bce1040       unknown     [open]     [proven]  unresolved
  0xbf4d680   sub_bf4d680       unknown     [open]     [proven]  unresolved
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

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
  - 0x55f1450 exact call site to 0xbc9ada0 per frame (from docs\progress\oc_U-EM1e_r19.md)
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

