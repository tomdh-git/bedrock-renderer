# ctxpack build 0xbcc1ae0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcc1ae0.md:154cf97ddd60208e84a713fa463f7259d55ab9f85fc76a47a4e8322c43070c97,liftsrc=sub_bcc1ae0.cpp:20156bb41a132473e5f2ab3334a7d0a26e716a5995a52c5c222f0ec651aab029,liftsrc=sub_bcc1ae0.h:4ba6cb83213308d6017576e02f2c5ac9c083d44526563bb5635c712ea73c3184,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcc1ae0
  size       : 0x10f (271 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 7 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbcc1ae0..0xbcc1bef)
```
sub_bcc1ae0  [0xbcc1ae0..0xbcc3ae0)  size 0x2000  4 xrefs in
  bcc1ae0  push r14                                      
  bcc1ae2  push rsi                                      
  bcc1ae3  push rdi                                      
  bcc1ae4  push rbx                                      
  bcc1ae5  sub rsp,0x28                                  
  bcc1ae9  mov rsi,rcx                                   
  bcc1aec  lea rbx,[rcx+0xA0]                            ; R a0+0xA0
  bcc1af3  mov rcx,rbx                                   
  bcc1af6  call 0x9BD4A0                                 ; -> sub_9bd4a0
  bcc1afb  test rax,rax                                  
  bcc1afe  je short 0xBCC1B09                            ; -> loc_bcc1b09
  bcc1b00  add rax,0x10                                  
  bcc1b04  jmp 0xBCC1BAC                                 ; -> loc_bcc1bac

loc_bcc1b09:  ; from bcc1afe
  bcc1b09  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcc1b10  mov rax,[rcx]                                 
  bcc1b13  mov rax,[rax+8]                               
  bcc1b17  mov edx,0x18                                  
  bcc1b1c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc1b22  mov rdi,rax                                   
  bcc1b25  test rax,rax                                  
  bcc1b28  je 0xBCC1BB6                                  ; -> loc_bcc1bb6

loc_bcc1b2e:  ; from bcc1bc6
  bcc1b2e  mov [rdi],rdi                                 
  bcc1b31  mov [rdi+8],rdi                               
  bcc1b35  add rax,0x10                                  
  bcc1b39  mov qword ptr [rdi+0x10],0                    
  bcc1b41  mov [rsp+0x20],rax                            
  bcc1b46  mov rcx,[rsi+0x38]                            
  bcc1b4a  test rcx,rcx                                  
  bcc1b4d  je short 0xBCC1BCB                            ; -> loc_bcc1bcb
  bcc1b4f  mov r14,rax                                   
  bcc1b52  mov rax,[rcx]                                 
  bcc1b55  mov rax,[rax+0x10]                            
  bcc1b59  lea rdx,[rsp+0x20]                            
  bcc1b5e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc1b64  mov rcx,rbx                                   
  bcc1b67  mov rdx,rdi                                   
  bcc1b6a  call 0x9BD6D0                                 ; -> sub_9bd6d0
  bcc1b6f  lea rbx,[rsi+0x50]                            
  bcc1b73  mov rcx,rbx                                   
  bcc1b76  call 0xEEC59F0                                ; -> sub_eec59f0
  bcc1b7b  test eax,eax                                  
  bcc1b7d  jne short 0xBCC1BD0                           ; -> loc_bcc1bd0
  bcc1b7f  cmp dword ptr [rsi+0x9C],0x7FFFFFFF           
  bcc1b89  je short 0xBCC1BDA                            ; -> loc_bcc1bda
  bcc1b8b  lea rax,[rsi+0x40]                            
  bcc1b8f  mov rcx,[rsi+0x48]                            
  bcc1b93  mov [rdi+8],rcx                               
  bcc1b97  mov [rdi],rax                                 
  bcc1b9a  mov [rcx],rdi                                 
  bcc1b9d  mov [rsi+0x48],rdi                            
  bcc1ba1  mov rcx,rbx                                   
  bcc1ba4  call 0xEEC5A10                                ; -> sub_eec5a10
  bcc1ba9  mov rax,r14                                   

loc_bcc1bac:  ; from bcc1b04
  bcc1bac  add rsp,0x28                                  
  bcc1bb0  pop rbx                                       
  bcc1bb1  pop rdi                                       
  bcc1bb2  pop rsi                                       
  bcc1bb3  pop r14                                       
  bcc1bb5  ret                                           

loc_bcc1bb6:  ; from bcc1b28
  bcc1bb6  mov ecx,0x18                                  
  bcc1bbb  mov r14,rax                                   
  bcc1bbe  call 0x9BC830                                 ; -> sub_9bc830
  bcc1bc3  mov rax,r14                                   
  bcc1bc6  jmp 0xBCC1B2E                                 ; -> loc_bcc1b2e

loc_bcc1bcb:  ; from bcc1b4d
  bcc1bcb  call 0xEEC59E0                                ; -> sub_eec59e0

loc_bcc1bd0:  ; from bcc1b7d
  bcc1bd0  mov ecx,5                                     
  bcc1bd5  call 0xEEC5A00                                ; -> sub_eec5a00

loc_bcc1bda:  ; from bcc1b89
  bcc1bda  mov dword ptr [rsi+0x9C],0x7FFFFFFE           
  bcc1be4  mov ecx,6                                     
  bcc1be9  call 0xEEC5A00                                ; -> sub_eec5a00
  bcc1bee  int3                                          
  bcc1bef  int3                                          
  bcc1bf0  push rbp                                      
  bcc1bf1  push r15                                      
  bcc1bf3  push r14                                      
  bcc1bf5  push r13                                      
  bcc1bf7  push r12                                      
  bcc1bf9  push rsi                                      
  bcc1bfa  push rdi                                      
  bcc1bfb  push rbx                                      
  bcc1bfc  sub rsp,0x178                                 
  bcc1c03  lea rbp,[rsp+0x80]                            
  bcc1c0b  movaps [rbp+0xE0],xmm15                       
  bcc1c13  movaps [rbp+0xD0],xmm14                       
  bcc1c1b  movaps [rbp+0xC0],xmm13                       
  bcc1c23  movaps [rbp+0xB0],xmm12                       
  bcc1c2b  movaps [rbp+0xA0],xmm11                       
  bcc1c33  movaps [rbp+0x90],xmm10                       
  bcc1c3b  movaps [rbp+0x80],xmm9                        
  bcc1c43  movaps [rbp+0x70],xmm8                        
  bcc1c48  movaps [rbp+0x60],xmm7                        
  bcc1c4c  movaps [rbp+0x50],xmm6                        
  bcc1c50  mov qword ptr [rbp+0x48],0xFFFFFFFFFFFFFFFE   
  bcc1c58  mov rax,[rcx+0x50]                            
  bcc1c5c  mov r9,[rcx+0x58]                             
  bcc1c60  cmp rax,r9                                    
  bcc1c63  je short 0xBCC1C8D                            ; -> loc_bcc1c8d
  bcc1c65  mov rdx,[rdx]                                 
  bcc1c68  nop [rax+rax]                                 

loc_bcc1c70:  ; from bcc1c86
  bcc1c70  cmp byte ptr [rax+0x28],0xFF                  
  bcc1c74  je 0xBCC231D                                  ; -> loc_bcc231d
  bcc1c7a  cmp [rax],rdx                                 
  bcc1c7d  je short 0xBCC1C8D                            ; -> loc_bcc1c8d
  bcc1c7f  add rax,0x30                                  
  bcc1c83  cmp rax,r9                                    
  bcc1c86  jne short 0xBCC1C70                           ; -> loc_bcc1c70
  bcc1c88  jmp 0xBCC1DA0                                 ; -> loc_bcc1da0

loc_bcc1c8d:  ; from bcc1c63, bcc1c7d
  bcc1c8d  cmp rax,r9                                    
  bcc1c90  je 0xBCC1DA0                                  ; -> loc_bcc1da0
  bcc1c96  cmp byte ptr [rax+0x28],2                     
  bcc1c9a  jne 0xBCC1DA0                                 ; -> loc_bcc1da0
  bcc1ca0  mov rax,[rax+8]                               
  bcc1ca4  test rax,rax                                  
  bcc1ca7  je 0xBCC1DA0                                  ; -> loc_bcc1da0
  bcc1cad  mov r14,[rax+0x18]                            
  bcc1cb1  test r14,r14                                  
  bcc1cb4  je 0xBCC1DA0                                  ; -> loc_bcc1da0
  bcc1cba  mov r9,[r8]                                   
  bcc1cbd  test r9,r9                                    
  bcc1cc0  je 0xBCC22ED                                  ; -> loc_bcc22ed
  bcc1cc6  mov rsi,r8                                    
  bcc1cc9  mov rax,[rcx]                                 
  bcc1ccc  mov rax,[rax]                                 
  bcc1ccf  mov [rbp+0x38],r9                             
  bcc1cd3  mov rcx,r9                                    
  bcc1cd6  shl rcx,5                                     
  bcc1cda  lea r8,[rcx+rcx*2]                            
  bcc1cde  mov rcx,[rax]                                 
  bcc1ce1  lea rdx,[rbp-0x50]                            
  bcc1ce5  mov r9d,1                                     
  bcc1ceb  call 0xA78940                                 ; -> sub_a78940
  bcc1cf0  nop                                           
  bcc1cf1  mov rbx,[rbp-0x40]                            
  bcc1cf5  mov rax,[rbp-0x50]                            
  bcc1cf9  mov rdi,[rbp-0x48]                            
  bcc1cfd  mov r10,[rax]                                 
  bcc1d00  test rdi,rdi                                  
  bcc1d03  mov rax,rsi                                   
  bcc1d06  je short 0xBCC1D42                            ; -> loc_bcc1d42
  bcc1d08  lock dec dword ptr [rdi+8]                    
  bcc1d0c  jne short 0xBCC1D42                           ; -> loc_bcc1d42
  bcc1d0e  mov rax,[rdi]                                 
  bcc1d11  mov rax,[rax]                                 
  bcc1d14  mov rcx,rdi                                   
  bcc1d17  mov r15,r10                                   
  bcc1d1a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc1d20  mov r10,r15                                   
  bcc1d23  mov rax,rsi                                   
  bcc1d26  lock dec dword ptr [rdi+0xC]                  
  bcc1d2a  jne short 0xBCC1D42                           ; -> loc_bcc1d42
  bcc1d2c  mov rax,[rdi]                                 
  bcc1d2f  mov rax,[rax+8]                               
  bcc1d33  mov rcx,rdi                                   
  bcc1d36  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc1d3c  mov r10,r15                                   
  bcc1d3f  mov rax,rsi                                   

loc_bcc1d42:  ; from bcc1d06, bcc1d0c, bcc1d2a
  bcc1d42  mov r9,[rbp+0x38]                             
  bcc1d46  cmp r9,0xFFFFFFFFFFFFFFFF                     
  bcc1d4a  je 0xBCC2318                                  ; -> loc_bcc2318
  bcc1d50  mov [rbp-0x20],r14                            
  bcc1d54  test r10,r10                                  
  bcc1d57  je 0xBCC2318                                  ; -> loc_bcc2318
  bcc1d5d  add r10,rbx                                   
  bcc1d60  mov rcx,[rax]                                 
  bcc1d63  mov r12,[rax+8]                               
  bcc1d67  mov r8,rcx                                    
  bcc1d6a  shl r8,4                                      
  bcc1d6e  add r8,r12                                    
  bcc1d71  test rcx,rcx                                  
  bcc1d74  je 0xBCC22BC                                  ; -> loc_bcc22bc
  bcc1d7a  jle 0xBCC2318                                 ; -> loc_bcc2318
  bcc1d80  cmp r9,rcx                                    
  bcc1d83  jl 0xBCC2318                                  ; -> loc_bcc2318
  bcc1d89  lea r11,[0xF44BF90]                           ; [data_f44bf90]
  bcc1d90  movss xmm1,[0xEEC8060]                        ; [data_eec8060]
  bcc1d98  mov r15,r10                                   
  bcc1d9b  jmp 0xBCC1EC3                                 ; -> loc_bcc1ec3

loc_bcc1da0:  ; from bcc1c88, bcc1c90, bcc1c9a, bcc1ca7, bcc1cb4
  bcc1da0  xor eax,eax                                   

loc_bcc1da2:  ; from bcc2313
  bcc1da2  movaps xmm6,[rbp+0x50]                        
  bcc1da6  movaps xmm7,[rbp+0x60]                        
  bcc1daa  movaps xmm8,[rbp+0x70]                        
  bcc1daf  movaps xmm9,[rbp+0x80]                        
  bcc1db7  movaps xmm10,[rbp+0x90]                       
  bcc1dbf  movaps xmm11,[rbp+0xA0]                       
  bcc1dc7  movaps xmm12,[rbp+0xB0]                       
  bcc1dcf  movaps xmm13,[rbp+0xC0]                       
  bcc1dd7  movaps xmm14,[rbp+0xD0]                       
  bcc1ddf  movaps xmm15,[rbp+0xE0]                       
  bcc1de7  add rsp,0x178                                 
  bcc1dee  pop rbx                                       
  bcc1def  pop rdi                                       
  bcc1df0  pop rsi                                       
  bcc1df1  pop r12                                       
  bcc1df3  pop r13                                       
  bcc1df5  pop r14                                       
  bcc1df7  pop r15                                       
  bcc1df9  pop rbp                                       
  bcc1dfa  ret                                           
  bcc1dfb  nop [rax+rax]                                 

loc_bcc1e00:  ; from bcc1ee3, bcc1ef0
  bcc1e00  xorps xmm8,xmm8                               
  bcc1e04  xor ebx,ebx                                   
  bcc1e06  xor edi,edi                                   
  bcc1e08  xor esi,esi                                   
  bcc1e0a  xor eax,eax                                   
  bcc1e0c  xor ecx,ecx                                   
  bcc1e0e  xor r13d,r13d                                 
  bcc1e11  xorps xmm2,xmm2                               
  bcc1e14  xorps xmm10,xmm10                             
  bcc1e18  xorps xmm6,xmm6                               
  bcc1e1b  xorps xmm11,xmm11                             
  bcc1e1f  xorps xmm14,xmm14                             
  bcc1e23  xorps xmm15,xmm15                             
  bcc1e27  xorps xmm13,xmm13                             
  bcc1e2b  xorps xmm12,xmm12                             
  bcc1e2f  xorps xmm3,xmm3                               
  bcc1e32  xorps xmm9,xmm9                               
  bcc1e36  xorps xmm7,xmm7                               

loc_bcc1e39:  ; from bcc20f3
  bcc1e39  unpcklps xmm9,xmm7                            
  bcc1e3d  unpcklps xmm12,xmm3                           
  bcc1e41  movlhps xmm12,xmm9                            
  bcc1e45  unpcklps xmm15,xmm13                          
  bcc1e49  unpcklps xmm11,xmm14                          
  bcc1e4d  movlhps xmm11,xmm15                           
  bcc1e51  unpcklps xmm10,xmm6                           
  bcc1e55  unpcklps xmm8,xmm2                            
  bcc1e59  movlhps xmm8,xmm10                            
  bcc1e5d  and r14b,1                                    
  bcc1e61  mov [r15],r13w                                
  bcc1e65  mov word ptr [r15+2],0                        
  bcc1e6c  pshufd xmm0,xmm0,0xC9                         
  bcc1e71  movdqu [r15+4],xmm0                           
  bcc1e77  mov [r15+0x14],bx                             
  bcc1e7c  mov [r15+0x16],di                             
  bcc1e81  mov [r15+0x18],si                             
  bcc1e86  mov word ptr [r15+0x1A],0                     
  bcc1e8d  mov [r15+0x1C],rax                            
  bcc1e91  mov [r15+0x24],cx                             
  bcc1e96  mov [r15+0x26],r14b                           
  bcc1e9a  mov byte ptr [r15+0x27],0                     
  bcc1e9f  movups [r15+0x28],xmm8                        
  bcc1ea4  movups [r15+0x38],xmm11                       
  bcc1ea9  movups [r15+0x48],xmm12                       
  bcc1eae  mov [r15+0x58],rdx                            
  bcc1eb2  add r12,0x10                                  
  bcc1eb6  add r15,0x60                                  
  bcc1eba  cmp r12,r8                                    
  bcc1ebd  je 0xBCC22BC                                  ; -> loc_bcc22bc

loc_bcc1ec3:  ; from bcc1d9b
  bcc1ec3  mov rdi,[r12]                                 
  bcc1ec7  movzx ecx,byte ptr [rdi+0x10]                 
  bcc1ecb  shl ecx,4                                     
  bcc1ece  mov rax,[rdi]                                 
  bcc1ed1  mov rdx,[rdi+0x18]                            
  bcc1ed5  movdqa xmm0,[rcx+r11]                         
  bcc1edb  movzx r14d,word ptr [rdi+0x20]                
  bcc1ee0  test rax,rax                                  
  bcc1ee3  je 0xBCC1E00                                  ; -> loc_bcc1e00
  bcc1ee9  mov rcx,[rax+0x18]                            
  bcc1eed  test rcx,rcx                                  
  bcc1ef0  je 0xBCC1E00                                  ; -> loc_bcc1e00
  bcc1ef6  mov rax,[r12+8]                               
  bcc1efb  movzx esi,word ptr [rcx]                      
  bcc1efe  movzx ecx,byte ptr [rax+0x40]                 
  bcc1f02  cmp ecx,1                                     
  bcc1f05  mov [rbp-0x10],rdx                            
  bcc1f09  mov [rbp-8],rsi                               
  bcc1f0d  jg short 0xBCC1F74                            ; -> loc_bcc1f74
  bcc1f0f  test ecx,ecx                                  
  bcc1f11  je short 0xBCC1F23                            ; -> loc_bcc1f23
  bcc1f13  mov rcx,[rax]                                 
  bcc1f16  cmp rcx,[rax+8]                               
  bcc1f1a  mov rax,rcx                                   
  bcc1f1d  je 0xBCC1FA9                                  ; -> loc_bcc1fa9

loc_bcc1f23:  ; from bcc1f11
  bcc1f23  movss xmm12,[rax+8]                           
  bcc1f29  movss xmm3,[rax+0x18]                         
  bcc1f2e  movss xmm9,[rax+0x28]                         
  bcc1f34  movsd xmm8,[rax]                              
  bcc1f39  movsd xmm2,[rax+0x10]                         
  bcc1f3e  movsd xmm10,[rax+0x20]                        
  bcc1f44  movsd xmm6,[rax+0x30]                         
  bcc1f49  movss xmm7,[rax+0x38]                         
  bcc1f4e  movaps xmm13,xmm6                             
  bcc1f52  shufps xmm13,xmm6,0x55                        
  bcc1f57  movaps xmm15,xmm10                            
  bcc1f5b  shufps xmm15,xmm10,0x55                       
  bcc1f60  movaps xmm14,xmm2                             
  bcc1f64  shufps xmm14,xmm2,0x55                        
  bcc1f69  movaps xmm11,xmm8                             
  bcc1f6d  shufps xmm11,xmm8,0x55                        
  bcc1f72  jmp short 0xBCC1FA9                           ; -> loc_bcc1fa9

loc_bcc1f74:  ; from bcc1f0d
  bcc1f74  cmp ecx,2                                     
  bcc1f77  jne 0xBCC2322                                 ; -> loc_bcc2322
  bcc1f7d  xorps xmm2,xmm2                               
  bcc1f80  movaps xmm8,xmm1                              
  bcc1f84  xorps xmm10,xmm10                             
  bcc1f88  xorps xmm6,xmm6                               
  bcc1f8b  xorps xmm11,xmm11                             
  bcc1f8f  movaps xmm14,xmm1                             
  bcc1f93  xorps xmm15,xmm15                             
  bcc1f97  xorps xmm13,xmm13                             
  bcc1f9b  xorps xmm12,xmm12                             
  bcc1f9f  xorps xmm3,xmm3                               
  bcc1fa2  movaps xmm9,xmm1                              
  bcc1fa6  xorps xmm7,xmm7                               

loc_bcc1fa9:  ; from bcc1f1d, bcc1f72
  bcc1fa9  mov rsi,[rdi+0x28]                            
  bcc1fad  mov ax,0xFFFF                                 
  bcc1fb1  mov [rbp-0x18],rax                            
  bcc1fb5  mov bx,0xFFFF                                 
  bcc1fb9  test rsi,rsi                                  
  bcc1fbc  je short 0xBCC2020                            ; -> loc_bcc2020
  bcc1fbe  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  bcc1fc4  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcc1fca  mov rdx,gs:[0x58]                             
  bcc1fd3  mov rcx,[rdx+rcx*8]                           
  bcc1fd7  cmp eax,[rcx+4]                               
  bcc1fdd  jg 0xBCC20F8                                  ; -> loc_bcc20f8

loc_bcc1fe3:  ; from bcc2145, bcc2186
  bcc1fe3  lock inc word ptr [rsi+0x10]                  
  bcc1fe8  movzx eax,byte ptr [rsi+0x12]                 
  bcc1fec  mov bx,0xFFFF                                 
  bcc1ff0  test al,1                                     
  bcc1ff2  je short 0xBCC2020                            ; -> loc_bcc2020
  bcc1ff4  mov rax,[rdi+0x28]                            
  bcc1ff8  mov bx,0xFFFF                                 
  bcc1ffc  test rax,rax                                  
  bcc1fff  je short 0xBCC2020                            ; -> loc_bcc2020
  bcc2001  mov rax,[rax+0x18]                            
  bcc2005  mov bx,0xFFFF                                 
  bcc2009  test rax,rax                                  
  bcc200c  je short 0xBCC2020                            ; -> loc_bcc2020
  bcc200e  movzx ebx,word ptr [rax]                      
  bcc2011  nop [rax+rax]                                 

loc_bcc2020:  ; from bcc1fbc, bcc1ff2, bcc1fff, bcc200c
  bcc2020  mov rsi,[rdi+0x38]                            
  bcc2024  test rsi,rsi                                  
  bcc2027  je short 0xBCC2080                            ; -> loc_bcc2080
  bcc2029  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  bcc202f  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcc2035  mov rdx,gs:[0x58]                             
  bcc203e  mov rcx,[rdx+rcx*8]                           
  bcc2042  cmp eax,[rcx+4]                               
  bcc2048  jg 0xBCC218B                                  ; -> loc_bcc218b

loc_bcc204e:  ; from bcc21da, bcc221c
  bcc204e  lock inc word ptr [rsi+0x10]                  
  bcc2053  movzx eax,byte ptr [rsi+0x12]                 
  bcc2057  test al,1                                     
  bcc2059  je short 0xBCC2080                            ; -> loc_bcc2080
  bcc205b  mov rax,[rdi+0x38]                            
  bcc205f  test rax,rax                                  
  bcc2062  je short 0xBCC2080                            ; -> loc_bcc2080
  bcc2064  mov rax,[rax+0x18]                            
  bcc2068  test rax,rax                                  
  bcc206b  je short 0xBCC2080                            ; -> loc_bcc2080
  bcc206d  movzx eax,word ptr [rax]                      
  bcc2070  mov [rbp-0x18],rax                            
  bcc2074  nop [rax+rax]                                 

loc_bcc2080:  ; from bcc2027, bcc2059, bcc2062, bcc206b
  bcc2080  mov r13,[rdi+0x48]                            
  bcc2084  mov si,0xFFFF                                 
  bcc2088  test r13,r13                                  
  bcc208b  je short 0xBCC20E0                            ; -> loc_bcc20e0
  bcc208d  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  bcc2093  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcc2099  mov rdx,gs:[0x58]                             
  bcc20a2  mov rcx,[rdx+rcx*8]                           
  bcc20a6  cmp eax,[rcx+4]                               
  bcc20ac  jg 0xBCC2221                                  ; -> loc_bcc2221

loc_bcc20b2:  ; from bcc2271, bcc22b7
  bcc20b2  lock inc word ptr [r13+0x10]                  
  bcc20b8  movzx eax,byte ptr [r13+0x12]                 
  bcc20bd  test al,1                                     
  bcc20bf  je short 0xBCC20E0                            ; -> loc_bcc20e0
  bcc20c1  mov rax,[rdi+0x48]                            
  bcc20c5  test rax,rax                                  
  bcc20c8  mov rdx,[rbp-0x10]                            
  bcc20cc  mov r13,[rbp-8]                               
  bcc20d0  je short 0xBCC20E8                            ; -> loc_bcc20e8
  bcc20d2  mov rax,[rax+0x18]                            
  bcc20d6  test rax,rax                                  
  bcc20d9  je short 0xBCC20E8                            ; -> loc_bcc20e8
  bcc20db  movzx esi,word ptr [rax]                      
  bcc20de  jmp short 0xBCC20E8                           ; -> loc_bcc20e8

loc_bcc20e0:  ; from bcc208b, bcc20bf
  bcc20e0  mov rdx,[rbp-0x10]                            
  bcc20e4  mov r13,[rbp-8]                               

loc_bcc20e8:  ; from bcc20d0, bcc20d9, bcc20de
  bcc20e8  mov rax,[rdi+0x58]                            
  bcc20ec  mov ecx,r14d                                  
  bcc20ef  mov rdi,[rbp-0x18]                            
  bcc20f3  jmp 0xBCC1E39                                 ; -> loc_bcc1e39

loc_bcc20f8:  ; from bcc1fdd
  bcc20f8  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  bcc20ff  mov [rbp+0x40],r10                            
  bcc2103  mov r13,r8                                    
  bcc2106  mov rbx,r11                                   
  bcc2109  movdqa [rbp],xmm0                             
  bcc210e  movaps [rbp+0x10],xmm2                        
  bcc2112  movaps [rbp+0x20],xmm3                        
  bcc2116  call 0xE938CB0                                ; -> sub_e938cb0
  bcc211b  movaps xmm3,[rbp+0x20]                        
  bcc211f  movaps xmm2,[rbp+0x10]                        
  bcc2123  movdqa xmm0,[rbp]                             
  bcc2128  movss xmm1,[0xEEC8060]                        ; [data_eec8060]
  bcc2130  mov r11,rbx                                   
  bcc2133  mov r8,r13                                    
  bcc2136  mov r10,[rbp+0x40]                            
  bcc213a  mov r9,[rbp+0x38]                             
  bcc213e  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  bcc2145  jne 0xBCC1FE3                                 ; -> loc_bcc1fe3
  ... (--max 400)
```

## CALLERS
```
  0xc270330 sub_c270330 size 0x124
  0xe8fc3e0 sub_e8fc3e0 size 0x117
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x9bd4a0    sub_9bd4a0        unknown     [open]     [proven]  boundary=os
  0x9bd6d0    sub_9bd6d0        unknown     [open]     [proven]  boundary=os
  0xeec59e0   sub_eec59e0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec59e0.cpp;src\client\features\render\native\helpers\sub_eec59e0.h
  0xeec59f0   sub_eec59f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec59f0.cpp;src\client\features\render\native\helpers\sub_eec59f0.h
  0xeec5a00   sub_eec5a00       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a00.cpp;src\client\features\render\native\helpers\sub_eec5a00.h
  0xeec5a10   sub_eec5a10       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a10.cpp;src\client\features\render\native\helpers\sub_eec5a10.h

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
  - UNRESOLVED CALL: 0xeec59e0/0xeec59f0/0xeec5a00/0xeec5a10 not in boundary or lift set (from docs\progress\oc_U-EX1.bcc1ae0_r1.md)
  - UNRESOLVED CALL: 0xeec59e0 (at 0xbcc1bcb), 0xeec59f0 (at 0xbcc1b76), 0xeec5a00 (at 0xbcc1bd0, 0xbcc1be9), 0xeec5a10 (at 0xbcc1ba4) -- none in native_boundary.tsv or native_functions.tsv (from docs\progress\oc_U-EX1.bcc1ae0_r1.md)
  - UNRESOLVED CALL: 0xeec59e0 (and 0xeec59f0/0xeec5a00/0xeec5a10) neither lifted nor boundary (from docs\progress\oc_U-EX1.bcc1ae0_r1.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

