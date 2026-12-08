# ctxpack build 0xbc7dc90

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc7dc90.md:e752afd3e2740b8661582986575df06ac81e70c3b4a51a282e25e6b3fd681e2b,liftsrc=sub_bc7dc90.cpp:ee691a1c0d35618882ffc12dc46a0760b9209cfd0d2b4c1a398d8c204cab77fa,liftsrc=sub_bc7dc90.h:0eb8ac60e9d3e2bee934bab9e5d5689369cc5551bc180cdff955c799279fe460,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc7dc90
  size       : 0x13e (318 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbc7dc90..0xbc7ddce)
```
sub_bc7dc90  [0xbc7dc90..0xbc7fc90)  size 0x2000  2 xrefs in
  bc7dc90  push rsi                                      
  bc7dc91  push rdi                                      
  bc7dc92  sub rsp,0x28                                  
  bc7dc96  mov rsi,rcx                                   
  bc7dc99  mov rax,[rcx+0xE0]                            ; R a0+0xE0
  bc7dca0  cmp rax,0x10                                  
  bc7dca4  jb short 0xBC7DCDE                            ; -> loc_bc7dcde
  bc7dca6  mov rcx,[rsi+0xC8]                            ; R a0+0xC8
  bc7dcad  lea rdx,[rax+1]                               ; R *(a0+0xE0)+0x1
  bc7dcb1  cmp rdx,0x1000                                
  bc7dcb8  jb short 0xBC7DCD9                            ; -> loc_bc7dcd9
  bc7dcba  mov r8,[rcx-8]                                ; R *(a0+0xC8)-0x8
  bc7dcbe  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7dcc2  sub rcx,r8                                    
  bc7dcc5  cmp rcx,0x20                                  
  bc7dcc9  jae 0xBC7DDB4                                 ; -> loc_bc7ddb4
  bc7dccf  add rax,0x28                                  
  bc7dcd3  mov rdx,rax                                   
  bc7dcd6  mov rcx,r8                                    

loc_bc7dcd9:  ; from bc7dcb8
  bc7dcd9  call 0xE935700                                ; -> sub_e935700

loc_bc7dcde:  ; from bc7dca4
  bc7dcde  mov qword ptr [rsi+0xD8],0                    ; W a0+0xD8
  bc7dce9  mov qword ptr [rsi+0xE0],0xF                  ; W a0+0xE0
  bc7dcf4  mov byte ptr [rsi+0xC8],0                     ; W a0+0xC8
  bc7dcfb  mov rcx,[rsi+0xB8]                            ; R a0+0xB8
  bc7dd02  test rcx,rcx                                  
  bc7dd05  je short 0xBC7DD2C                            ; -> loc_bc7dd2c
  bc7dd07  lea rax,[rsi+0x80]                            ; R a0+0x80
  bc7dd0e  cmp rcx,rax                                   
  bc7dd11  setne dl                                      
  bc7dd14  mov rax,[rcx]                                 ; R *(a0+0xB8)+0x0
  bc7dd17  mov rax,[rax+0x20]                            ; R *(*(a0+0xB8)+0x0)+0x20
  bc7dd1b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7dd21  mov qword ptr [rsi+0xB8],0                    ; W a0+0xB8

loc_bc7dd2c:  ; from bc7dd05
  bc7dd2c  mov rdi,[rsi+0x28]                            ; R a0+0x28
  bc7dd30  test rdi,rdi                                  
  bc7dd33  je short 0xBC7DD60                            ; -> loc_bc7dd60
  bc7dd35  lock dec dword ptr [rdi+8]                    ; W *(a0+0x28)+0x8
  bc7dd39  jne short 0xBC7DD60                           ; -> loc_bc7dd60
  bc7dd3b  mov rax,[rdi]                                 ; R *(a0+0x28)+0x0
  bc7dd3e  mov rax,[rax]                                 ; R *(*(a0+0x28)+0x0)+0x0
  bc7dd41  mov rcx,rdi                                   
  bc7dd44  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7dd4a  lock dec dword ptr [rdi+0xC]                  ; W *(a0+0x28)+0xC
  bc7dd4e  jne short 0xBC7DD60                           ; -> loc_bc7dd60
  bc7dd50  mov rax,[rdi]                                 ; R *(a0+0x28)+0x0
  bc7dd53  mov rax,[rax+8]                               ; R *(*(a0+0x28)+0x0)+0x8
  bc7dd57  mov rcx,rdi                                   
  bc7dd5a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7dd60:  ; from bc7dd33, bc7dd39, bc7dd4e
  bc7dd60  mov rax,[rsi+0x18]                            ; R a0+0x18
  bc7dd64  cmp rax,0x10                                  
  bc7dd68  jb short 0xBC7DD9A                            ; -> loc_bc7dd9a
  bc7dd6a  mov rcx,[rsi]                                 ; R a0+0x0
  bc7dd6d  lea rdx,[rax+1]                               ; R *(a0+0x18)+0x1
  bc7dd71  cmp rdx,0x1000                                
  bc7dd78  jb short 0xBC7DD95                            ; -> loc_bc7dd95
  bc7dd7a  mov r8,[rcx-8]                                ; R *(a0+0x0)-0x8
  bc7dd7e  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7dd82  sub rcx,r8                                    
  bc7dd85  cmp rcx,0x20                                  
  bc7dd89  jae short 0xBC7DDB4                           ; -> loc_bc7ddb4
  bc7dd8b  add rax,0x28                                  
  bc7dd8f  mov rdx,rax                                   
  bc7dd92  mov rcx,r8                                    

loc_bc7dd95:  ; from bc7dd78
  bc7dd95  call 0xE935700                                ; -> sub_e935700

loc_bc7dd9a:  ; from bc7dd68
  bc7dd9a  mov qword ptr [rsi+0x10],0                    ; W a0+0x10
  bc7dda2  mov qword ptr [rsi+0x18],0xF                  ; W a0+0x18
  bc7ddaa  mov byte ptr [rsi],0                          ; W a0+0x0
  bc7ddad  add rsp,0x28                                  
  bc7ddb1  pop rdi                                       
  bc7ddb2  pop rsi                                       
  bc7ddb3  ret                                           

loc_bc7ddb4:  ; from bc7dcc9, bc7dd89
  bc7ddb4  mov qword ptr [rsp+0x20],0                    
  bc7ddbd  xor ecx,ecx                                   
  bc7ddbf  xor edx,edx                                   
  bc7ddc1  xor r8d,r8d                                   
  bc7ddc4  xor r9d,r9d                                   
  bc7ddc7  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc7ddcd  int3                                          
  bc7ddce  int3                                          
  bc7ddcf  int3                                          
  bc7ddd0  push rsi                                      
  bc7ddd1  push rdi                                      
  bc7ddd2  sub rsp,0x28                                  
  bc7ddd6  mov rsi,rcx                                   
  bc7ddd9  mov rcx,[rcx+0xB8]                            
  bc7dde0  test rcx,rcx                                  
  bc7dde3  je short 0xBC7DE0A                            ; -> loc_bc7de0a
  bc7dde5  lea rax,[rsi+0x80]                            
  bc7ddec  cmp rcx,rax                                   
  bc7ddef  setne dl                                      
  bc7ddf2  mov rax,[rcx]                                 
  bc7ddf5  mov rax,[rax+0x20]                            
  bc7ddf9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7ddff  mov qword ptr [rsi+0xB8],0                    

loc_bc7de0a:  ; from bc7dde3
  bc7de0a  mov rdi,[rsi+0x28]                            
  bc7de0e  test rdi,rdi                                  
  bc7de11  je short 0xBC7DE3E                            ; -> loc_bc7de3e
  bc7de13  lock dec dword ptr [rdi+8]                    
  bc7de17  jne short 0xBC7DE3E                           ; -> loc_bc7de3e
  bc7de19  mov rax,[rdi]                                 
  bc7de1c  mov rax,[rax]                                 
  bc7de1f  mov rcx,rdi                                   
  bc7de22  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7de28  lock dec dword ptr [rdi+0xC]                  
  bc7de2c  jne short 0xBC7DE3E                           ; -> loc_bc7de3e
  bc7de2e  mov rax,[rdi]                                 
  bc7de31  mov rax,[rax+8]                               
  bc7de35  mov rcx,rdi                                   
  bc7de38  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7de3e:  ; from bc7de11, bc7de17, bc7de2c
  bc7de3e  mov rax,[rsi+0x18]                            
  bc7de42  cmp rax,0x10                                  
  bc7de46  jb short 0xBC7DE78                            ; -> loc_bc7de78
  bc7de48  mov rcx,[rsi]                                 
  bc7de4b  lea rdx,[rax+1]                               
  bc7de4f  cmp rdx,0x1000                                
  bc7de56  jb short 0xBC7DE73                            ; -> loc_bc7de73
  bc7de58  mov r8,[rcx-8]                                
  bc7de5c  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7de60  sub rcx,r8                                    
  bc7de63  cmp rcx,0x20                                  
  bc7de67  jae short 0xBC7DE92                           ; -> loc_bc7de92
  bc7de69  add rax,0x28                                  
  bc7de6d  mov rdx,rax                                   
  bc7de70  mov rcx,r8                                    

loc_bc7de73:  ; from bc7de56
  bc7de73  call 0xE935700                                ; -> sub_e935700

loc_bc7de78:  ; from bc7de46
  bc7de78  mov qword ptr [rsi+0x10],0                    
  bc7de80  mov qword ptr [rsi+0x18],0xF                  
  bc7de88  mov byte ptr [rsi],0                          
  bc7de8b  add rsp,0x28                                  
  bc7de8f  pop rdi                                       
  bc7de90  pop rsi                                       
  bc7de91  ret                                           

loc_bc7de92:  ; from bc7de67
  bc7de92  mov qword ptr [rsp+0x20],0                    
  bc7de9b  xor ecx,ecx                                   
  bc7de9d  xor edx,edx                                   
  bc7de9f  xor r8d,r8d                                   
  bc7dea2  xor r9d,r9d                                   
  bc7dea5  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc7deab  int3                                          
  bc7deac  int3                                          
  bc7dead  int3                                          
  bc7deae  int3                                          
  bc7deaf  int3                                          
  bc7deb0  mov rax,rdx                                   
  bc7deb3  mov rdx,[rcx+0xE8]                            
  bc7deba  cmp qword ptr [rcx+0xF0],0x10                 
  bc7dec2  jb short 0xBC7DECD                            ; -> loc_bc7decd
  bc7dec4  mov rcx,[rcx+0xD8]                            
  bc7decb  jmp short 0xBC7DED4                           ; -> loc_bc7ded4

loc_bc7decd:  ; from bc7dec2
  bc7decd  add rcx,0xD8                                  

loc_bc7ded4:  ; from bc7decb
  bc7ded4  mov [rax],rcx                                 
  bc7ded7  mov [rax+8],rdx                               
  bc7dedb  ret                                           
  bc7dedc  int3                                          
  bc7dedd  int3                                          
  bc7dede  int3                                          
  bc7dedf  int3                                          
  bc7dee0  push rsi                                      
  bc7dee1  push rdi                                      
  bc7dee2  push rbx                                      
  bc7dee3  sub rsp,0x30                                  
  bc7dee7  mov edi,edx                                   
  bc7dee9  mov rsi,rcx                                   
  bc7deec  lea rax,[0xF44B1E0]                           ; [data_f44b1e0]
  bc7def3  mov [rcx],rax                                 
  bc7def6  mov rax,[rcx+0xF0]                            
  bc7defd  cmp rax,0x10                                  
  bc7df01  jb short 0xBC7DF3B                            ; -> loc_bc7df3b
  bc7df03  mov rcx,[rsi+0xD8]                            
  bc7df0a  lea rdx,[rax+1]                               
  bc7df0e  cmp rdx,0x1000                                
  bc7df15  jb short 0xBC7DF36                            ; -> loc_bc7df36
  bc7df17  mov r8,[rcx-8]                                
  bc7df1b  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7df1f  sub rcx,r8                                    
  bc7df22  cmp rcx,0x20                                  
  bc7df26  jae 0xBC7E02E                                 ; -> loc_bc7e02e
  bc7df2c  add rax,0x28                                  
  bc7df30  mov rdx,rax                                   
  bc7df33  mov rcx,r8                                    

loc_bc7df36:  ; from bc7df15
  bc7df36  call 0xE935700                                ; -> sub_e935700

loc_bc7df3b:  ; from bc7df01
  bc7df3b  mov qword ptr [rsi+0xE8],0                    
  bc7df46  mov qword ptr [rsi+0xF0],0xF                  
  bc7df51  mov byte ptr [rsi+0xD8],0                     
  bc7df58  mov rbx,[rsi+0x80]                            
  bc7df5f  test rbx,rbx                                  
  bc7df62  je short 0xBC7DF8F                            ; -> loc_bc7df8f
  bc7df64  lock dec dword ptr [rbx+8]                    
  bc7df68  jne short 0xBC7DF8F                           ; -> loc_bc7df8f
  bc7df6a  mov rax,[rbx]                                 
  bc7df6d  mov rax,[rax]                                 
  bc7df70  mov rcx,rbx                                   
  bc7df73  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7df79  lock dec dword ptr [rbx+0xC]                  
  bc7df7d  jne short 0xBC7DF8F                           ; -> loc_bc7df8f
  bc7df7f  mov rax,[rbx]                                 
  bc7df82  mov rax,[rax+8]                               
  bc7df86  mov rcx,rbx                                   
  bc7df89  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7df8f:  ; from bc7df62, bc7df68, bc7df7d
  bc7df8f  mov rcx,[rsi+0x70]                            
  bc7df93  test rcx,rcx                                  
  bc7df96  je short 0xBC7DFB7                            ; -> loc_bc7dfb7
  bc7df98  lea rax,[rsi+0x38]                            
  bc7df9c  cmp rcx,rax                                   
  bc7df9f  setne dl                                      
  bc7dfa2  mov rax,[rcx]                                 
  bc7dfa5  mov rax,[rax+0x20]                            
  bc7dfa9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7dfaf  mov qword ptr [rsi+0x70],0                    

loc_bc7dfb7:  ; from bc7df96
  bc7dfb7  lea rax,[0xF25C770]                           ; [data_f25c770]
  bc7dfbe  mov [rsi],rax                                 
  bc7dfc1  mov rax,[rsi+0x28]                            
  bc7dfc5  cmp rax,0x10                                  
  bc7dfc9  jb short 0xBC7DFFC                            ; -> loc_bc7dffc
  bc7dfcb  mov rcx,[rsi+0x10]                            
  bc7dfcf  lea rdx,[rax+1]                               
  bc7dfd3  cmp rdx,0x1000                                
  bc7dfda  jb short 0xBC7DFF7                            ; -> loc_bc7dff7
  bc7dfdc  mov r8,[rcx-8]                                
  bc7dfe0  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7dfe4  sub rcx,r8                                    
  bc7dfe7  cmp rcx,0x20                                  
  bc7dfeb  jae short 0xBC7E02E                           ; -> loc_bc7e02e
  bc7dfed  add rax,0x28                                  
  bc7dff1  mov rdx,rax                                   
  bc7dff4  mov rcx,r8                                    

loc_bc7dff7:  ; from bc7dfda
  bc7dff7  call 0xE935700                                ; -> sub_e935700

loc_bc7dffc:  ; from bc7dfc9
  bc7dffc  mov qword ptr [rsi+0x20],0                    
  bc7e004  mov qword ptr [rsi+0x28],0xF                  
  bc7e00c  mov byte ptr [rsi+0x10],0                     
  bc7e010  test dil,1                                    
  bc7e014  je short 0xBC7E023                            ; -> loc_bc7e023
  bc7e016  mov edx,0xF8                                  
  bc7e01b  mov rcx,rsi                                   
  bc7e01e  call 0xE935700                                ; -> sub_e935700

loc_bc7e023:  ; from bc7e014
  bc7e023  mov rax,rsi                                   
  bc7e026  add rsp,0x30                                  
  bc7e02a  pop rbx                                       
  bc7e02b  pop rdi                                       
  bc7e02c  pop rsi                                       
  bc7e02d  ret                                           

loc_bc7e02e:  ; from bc7df26, bc7dfeb
  bc7e02e  mov qword ptr [rsp+0x20],0                    
  bc7e037  xor ecx,ecx                                   
  bc7e039  xor edx,edx                                   
  bc7e03b  xor r8d,r8d                                   
  bc7e03e  xor r9d,r9d                                   
  bc7e041  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc7e047  int3                                          
  bc7e048  int3                                          
  bc7e049  int3                                          
  bc7e04a  int3                                          
  bc7e04b  int3                                          
  bc7e04c  int3                                          
  bc7e04d  int3                                          
  bc7e04e  int3                                          
  bc7e04f  int3                                          
  bc7e050  push rbp                                      
  bc7e051  push rsi                                      
  bc7e052  push rdi                                      
  bc7e053  sub rsp,0x30                                  
  bc7e057  lea rbp,[rsp+0x30]                            
  bc7e05c  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bc7e064  mov rsi,rcx                                   
  bc7e067  add rsi,8                                     
  bc7e06b  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc7e072  mov rax,[rcx]                                 
  bc7e075  mov rax,[rax+8]                               
  bc7e079  mov edx,0x130                                 
  bc7e07e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7e084  mov rdi,rax                                   
  bc7e087  test rax,rax                                  
  bc7e08a  je short 0xBC7E0B6                            ; -> loc_bc7e0b6

loc_bc7e08c:  ; from bc7e0c0
  bc7e08c  lea rax,[0xF44B200]                           ; [data_f44b200]
  bc7e093  mov [rdi],rax                                 
  bc7e096  mov rcx,rdi                                   
  bc7e099  add rcx,8                                     
  bc7e09d  mov rdx,rsi                                   
  bc7e0a0  mov [rbp-0x10],rdi                            
  bc7e0a4  call 0x5669770                                ; -> sub_5669770
  bc7e0a9  nop                                           
  bc7e0aa  mov rax,[rbp-0x10]                            
  bc7e0ae  add rsp,0x30                                  
  bc7e0b2  pop rdi                                       
  bc7e0b3  pop rsi                                       
  bc7e0b4  pop rbp                                       
  bc7e0b5  ret                                           

loc_bc7e0b6:  ; from bc7e08a
  bc7e0b6  mov ecx,0x130                                 
  bc7e0bb  call 0x9BC830                                 ; -> sub_9bc830
  bc7e0c0  jmp short 0xBC7E08C                           ; -> loc_bc7e08c
  bc7e0c2  nop [rax+rax]                                 ; R ret@9bc830+0x0+idx
  bc7e0d0  mov [rsp+0x10],rdx                            
  bc7e0d5  push rbp                                      
  bc7e0d6  push rsi                                      
  bc7e0d7  push rdi                                      
  bc7e0d8  sub rsp,0x20                                  
  bc7e0dc  lea rbp,[rdx+0x30]                            
  bc7e0e0  mov edx,0x130                                 
  bc7e0e5  mov rcx,[rbp-0x10]                            
  bc7e0e9  call 0xE935700                                ; -> sub_e935700
  bc7e0ee  nop                                           
  bc7e0ef  add rsp,0x20                                  
  bc7e0f3  pop rdi                                       
  bc7e0f4  pop rsi                                       
  bc7e0f5  pop rbp                                       
  bc7e0f6  ret                                           
  bc7e0f7  int3                                          
  bc7e0f8  int3                                          
  bc7e0f9  int3                                          
  bc7e0fa  int3                                          
  bc7e0fb  int3                                          
  bc7e0fc  int3                                          
  bc7e0fd  int3                                          
  bc7e0fe  int3                                          
  bc7e0ff  int3                                          
  bc7e100  push rbp                                      
  bc7e101  push r15                                      
  bc7e103  push r14                                      
  bc7e105  push r13                                      
  bc7e107  push r12                                      
  bc7e109  push rsi                                      
  bc7e10a  push rdi                                      
  bc7e10b  push rbx                                      
  bc7e10c  sub rsp,0x268                                 
  bc7e113  lea rbp,[rsp+0x80]                            
  bc7e11b  movdqa [rbp+0x1D0],xmm6                       
  bc7e123  mov qword ptr [rbp+0x1C8],0xFFFFFFFFFFFFFFFE  
  bc7e12e  mov r15,r8                                    
  bc7e131  mov rdi,rdx                                   
  bc7e134  mov rsi,rcx                                   
  bc7e137  lea rdx,[rcx+8]                               
  bc7e13b  mov rax,[rdi+8]                               
  bc7e13f  movzx eax,word ptr [rax+8]                    
  bc7e143  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bc7e14a  shl eax,6                                     
  bc7e14d  lea rbx,[rax+rax*4]                           
  bc7e151  movq xmm0,[rsi+0x88]                          
  bc7e159  pxor xmm6,xmm6                                
  bc7e15d  pmaxsw xmm0,xmm6                              
  bc7e161  movd xmm1,[rsi+0x8C]                          
  bc7e169  movd [rcx+rbx+0x1EAB090],xmm0                 
  bc7e172  movdqa xmm0,xmm1                              
  bc7e176  pcmpeqw xmm0,xmm6                             
  bc7e17a  psubw xmm1,xmm0                               
  bc7e17e  movd [rcx+rbx+0x1EAB094],xmm1                 
  bc7e187  lea r12,[rsi+0x9C]                            
  bc7e18e  lea r13,[rsi+0x48]                            
  bc7e192  mov r14,[0x12AE1748]                          ; [data_12ae1748]
  bc7e199  lea rcx,[r14+rbx]                             
  bc7e19d  add rcx,0x1EAB0A0                             
  bc7e1a4  mov r8d,0x40                                  
  bc7e1aa  call 0xEBCE390                                ; -> sub_ebce390
  bc7e1af  lea rcx,[r14+rbx]                             
  bc7e1b3  add rcx,0x1EAB0E0                             
  bc7e1ba  mov r8d,0x40                                  
  bc7e1c0  mov rdx,r13                                   
  bc7e1c3  call 0xEBCE390                                ; -> sub_ebce390
  bc7e1c8  lea rcx,[r14+rbx]                             
  bc7e1cc  add rcx,0x1EAB120                             
  bc7e1d3  mov r8d,0x40                                  
  bc7e1d9  mov rdx,r12                                   
  bc7e1dc  call 0xEBCE390                                ; -> sub_ebce390
  bc7e1e1  lea rcx,[r14+rbx]                             
  bc7e1e5  add rcx,0x1EAB160                             
  bc7e1ec  mov r8d,0x40                                  
  bc7e1f2  lea rdx,[rsi+0xDC]                            
  bc7e1f9  call 0xEBCE390                                ; -> sub_ebce390
  bc7e1fe  lea rcx,[r14+rbx]                             
  bc7e202  add rcx,0x1EAB1A0                             
  bc7e209  mov r14,rdi                                   
  bc7e20c  mov r8d,0x10                                  
  bc7e212  lea rdx,[rsi+0x11C]                           
  bc7e219  call 0xEBCE390                                ; -> sub_ebce390
  bc7e21e  movzx eax,byte ptr [rsi+0x98]                 
  bc7e225  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bc7e22c  mov [rcx+rbx+0x1EAB1B2],al                    
  bc7e233  mov rax,[rdi+8]                               
  bc7e237  mov rax,[rax]                                 
  bc7e23a  mov [rbp+0x48],rax                            
  bc7e23e  lea rsi,[rbp+0x50]                            
  bc7e242  mov rax,[rax]                                 
  bc7e245  lea rcx,[0xF25C7F0]                           ; [data_f25c7f0]
  bc7e24c  mov [rbp+0x50],rcx                            
  bc7e250  mov [rbp+0x58],rax                            
  bc7e254  mov [rbp+0x88],rsi                            
  bc7e25b  lea r13,[rbp+0x90]                            
  bc7e262  mov [rbp+0x90],r13                            
  bc7e269  mov [rbp+0x98],r13                            
  bc7e270  lea rcx,[rbp+0xA0]                            
  bc7e277  mov dword ptr [rbp+0xA0],0                    
  bc7e281  movdqu [rbp+0xA8],xmm6                        
  bc7e289  movdqu [rbp+0xB8],xmm6                        
  bc7e291  movdqu [rbp+0xC8],xmm6                        
  bc7e299  movdqu [rbp+0xD8],xmm6                        
  bc7e2a1  mov qword ptr [rbp+0xE8],0                    
  bc7e2ac  mov edx,2                                     
  bc7e2b1  call 0xEEC5870                                ; -> sub_eec5870
  bc7e2b6  lea rcx,[rbp+0xF0]                            
  bc7e2bd  call 0x9BD2E0                                 ; -> sub_9bd2e0
  bc7e2c2  mov rdi,r15                                   
  bc7e2c5  mov rax,[r15]                                 
  ... (--max 400)
```

## CALLERS
```
  0xbc7c580 sub_bc7c580 size 0x121e
  0xbc7d910 sub_bc7d910 size 0x67
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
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

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

