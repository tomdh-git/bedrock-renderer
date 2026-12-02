# preflight 0xbb4c2e0

## fn
```
sub_bb4c2e0  [0xbb4c2e0..0xbb5dba4)  size 0x118c4  1 xrefs in
  bb4c2e0  push rbp                                      
  bb4c2e1  push r15                                      
  bb4c2e3  push r14                                      
  bb4c2e5  push r13                                      
  bb4c2e7  push r12                                      
  bb4c2e9  push rsi                                      
  bb4c2ea  push rdi                                      
  bb4c2eb  push rbx                                      
  bb4c2ec  sub rsp,0xDC8                                 
  bb4c2f3  lea rbp,[rsp+0x80]                            
  bb4c2fb  movaps [rbp+0xD30],xmm6                       
  bb4c302  mov qword ptr [rbp+0xD28],0xFFFFFFFFFFFFFFFE  
  bb4c30d  mov [rbp+0x310],r9                            
  bb4c314  mov [rbp+0x318],rdx                           
  bb4c31b  mov rbx,rcx                                   
  bb4c31e  movzx esi,word ptr [rbp+0xDE8]                
  bb4c325  mov rcx,[rbp+0xDB8]                           
  bb4c32c  mov rdx,[rbp+0xDB0]                           
  bb4c333  mov rax,[rbp+0xDE0]                           
  bb4c33a  movzx eax,byte ptr [rax]                      
  bb4c33d  mov [rbp+0xCF7],al                            
  bb4c343  shl rcx,4                                     
  bb4c347  mov rax,[rdx+0x20]                            
  bb4c34b  mov [rbp+0x630],rcx                           
  bb4c352  add rax,rcx                                   
  bb4c355  mov [rbp+0x640],rax                           
  bb4c35c  mov dword ptr [rbp+0x648],0x3F800000          
  bb4c366  mov qword ptr [rbp+0x348],0                   
  bb4c371  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bb4c378  mov rax,[rcx]                                 
  bb4c37b  mov rax,[rax+8]                               
  bb4c37f  mov edx,0x20                                  
  bb4c384  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4c38a  test rax,rax                                  
  bb4c38d  je 0xBB5DA86                                  ; -> loc_bb5da86

loc_bb4c393:  ; from bb5da96
  bb4c393  mov [rbp+0x340],rax                           
  bb4c39a  mov qword ptr [rbp+0x350],0x1B                
  bb4c3a5  mov qword ptr [rbp+0x358],0x1F                
  bb4c3b0  movups xmm0,[0xF67D682]                       ; [data_f67d682] "][ShadowCascade]"
  bb4c3b7  movups [rax+0xB],xmm0                         
  ... (--max 40)

```

## callers
```
  sub_55f1450                  1 call site(s)
-- 1 calling function(s)

```

## callees
```
sub_bb4c2e0  [0xbb4c2e0..0xbb5dba4)
  call sub_75720                    x11
  call sub_75b60                    x33
  call sub_78ed0                    x1
  call sub_9d6d0                    x15
  call sub_76a8a0                   x22
  call sub_9bc830                   x23
  call sub_a78940                   x44
  call sub_5667c80                  x1
  call sub_5667e70                  x1
  call sub_5669ae0                  x3
  call sub_56894c0                  x11
  call sub_5689800                  x11
  call sub_5697cc0                  x1
  call sub_56a01f0                  x11
  call sub_655cea0                  x33
  call sub_bb66e20                  x3
  call sub_e935700                  x140
  call sub_e93b480                  x11
  call sub_eec6de0                  x44
  call sub_eec6ec0                  x11
  str  bb4c3b0  "][ShadowCascade]"
  str  bb4c3bb  "[ClearDepth][ShadowCascade]"
  str  bb4c567  "DepthOnly"
  str  bb4c5b4  "DepthOnlyOpaque"
  str  bb4c5c2  "lyOpaque"
  str  bb4df30  "DepthOnly"
  str  bb4df6c  "DepthOnlyOpaque"
  str  bb4df7a  "lyOpaque"
  str  bb4e07d  "DepthOnly"
  str  bb4e0b9  "DepthOnlyOpaque"
  str  bb4e0c7  "lyOpaque"
  str  bb4e1ca  "DepthOnly"
  str  bb4e206  "DepthOnlyOpaque"
  str  bb4e214  "lyOpaque"
  str  bb52a8d  "DepthOnly"
  str  bb52ac9  "DepthOnlyOpaque"
  str  bb52ad7  "lyOpaque"
  str  bb544dc  "DepthOnly"
  str  bb54525  "DepthOnlyAlphaTest"
  str  bb55d67  "DepthOnly"
  str  bb55da3  "DepthOnlyOpaque"
  str  bb55db1  "lyOpaque"
  str  bb57674  "DepthOnly"
  str  bb576bd  "DepthOnlyAlphaTest"
  str  bb58efd  "DepthOnly"
  str  bb58f39  "DepthOnlyOpaque"
  str  bb58f47  "lyOpaque"
  str  bb59058  "DepthOnly"
  str  bb590a1  "DepthOnlyAlphaTest"
  str  bb591a7  "DepthOnly"
  str  bb591f0  "DepthOnlyAlphaTest"

```

## stores into [reg+off] (non-stack)
```
  bb4c3b7  movups [rax+0xB],xmm0                         
  bb4c3c5  mov byte ptr [rax+0x1B],0                     
  bb4c8ba  movups [r14+8],xmm0                           
  bb4ca27  mov [r14+rsi],rbx                             
  bb4ca32  movups [r14+rsi+8],xmm0                       
  bb4cf5f  movups [rsi+0x10],xmm6                        
  bb4d0ea  mov byte ptr [r13+rsi],0                      
  bb4d1bb  movups [rdi+0x18],xmm6                        
  bb4d1bf  mov qword ptr [rdi+0x28],0                    
  bb4d231  movups [rdi+0x68],xmm0                        
  bb4d2ab  mov [rdi+0x108],eax                           
  bb4d2b8  movups [rdi+0xF8],xmm0                        
  bb4d336  movups [rdi+0x18C],xmm0                       
  bb4d355  movups [rdi+0x1AC],xmm1                       
  bb4d35c  movups [rdi+0x19C],xmm0                       
  bb4d3a5  movups [rdi+0x202],xmm3                       
  bb4d3ac  movups [rdi+0x1F4],xmm2                       
  bb4d3b3  movups [rdi+0x1E4],xmm1                       
  bb4d3ba  movups [rdi+0x1D4],xmm0                       
  bb4d3e1  movups [rdi+0x230],xmm1                       
  bb4d3e8  movups [rdi+0x220],xmm0                       
  bb4d559  movups [rdi+8],xmm6                           
  bb4d55d  movups [r15+0x18],xmm6                        
  bb4d562  mov qword ptr [r15+0x28],0                    
  bb4d5d1  movups [r15+0x68],xmm0                        
  bb4d64c  mov [r15+0x108],eax                           
  bb4d65a  movups [r15+0xF8],xmm0                        
  bb4d6d9  movups [r15+0x18C],xmm0                       
  bb4d70a  movups [r15+0x1AC],xmm1                       
  bb4d712  movups [r15+0x19C],xmm0                       
  bb4d768  movups [r15+0x202],xmm3                       
  bb4d770  movups [r15+0x1F4],xmm2                       
  bb4d778  movups [r15+0x1E4],xmm1                       
  bb4d780  movups [r15+0x1D4],xmm0                       
  bb4d7a8  movups [r15+0x230],xmm1                       
  bb4d7b0  movups [r15+0x220],xmm0                       
  bb4d884  movups [r15+0x2A0],xmm1                       
  bb4d88c  movups [r15+0x290],xmm0                       
  bb4d8c2  movups [r15+0x2B8],xmm0                       
  bb4d9e5  movups [r15+0x48],xmm6                        
  bb4d9ea  mov qword ptr [r15+0x58],0                    
  bb4db8c  movups [rdi+0x48],xmm6                        
  bb4db90  mov qword ptr [rdi+0x58],0                    
```

## listing (1200 instr)
```
sub_bb4c2e0  [0xbb4c2e0..0xbb4e2e0)  size 0x2000  1 xrefs in
  bb4c2e0  push rbp                                      
  bb4c2e1  push r15                                      
  bb4c2e3  push r14                                      
  bb4c2e5  push r13                                      
  bb4c2e7  push r12                                      
  bb4c2e9  push rsi                                      
  bb4c2ea  push rdi                                      
  bb4c2eb  push rbx                                      
  bb4c2ec  sub rsp,0xDC8                                 
  bb4c2f3  lea rbp,[rsp+0x80]                            
  bb4c2fb  movaps [rbp+0xD30],xmm6                       
  bb4c302  mov qword ptr [rbp+0xD28],0xFFFFFFFFFFFFFFFE  
  bb4c30d  mov [rbp+0x310],r9                            
  bb4c314  mov [rbp+0x318],rdx                           
  bb4c31b  mov rbx,rcx                                   
  bb4c31e  movzx esi,word ptr [rbp+0xDE8]                
  bb4c325  mov rcx,[rbp+0xDB8]                           
  bb4c32c  mov rdx,[rbp+0xDB0]                           
  bb4c333  mov rax,[rbp+0xDE0]                           
  bb4c33a  movzx eax,byte ptr [rax]                      
  bb4c33d  mov [rbp+0xCF7],al                            
  bb4c343  shl rcx,4                                     
  bb4c347  mov rax,[rdx+0x20]                            
  bb4c34b  mov [rbp+0x630],rcx                           
  bb4c352  add rax,rcx                                   
  bb4c355  mov [rbp+0x640],rax                           
  bb4c35c  mov dword ptr [rbp+0x648],0x3F800000          
  bb4c366  mov qword ptr [rbp+0x348],0                   
  bb4c371  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bb4c378  mov rax,[rcx]                                 
  bb4c37b  mov rax,[rax+8]                               
  bb4c37f  mov edx,0x20                                  
  bb4c384  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4c38a  test rax,rax                                  
  bb4c38d  je 0xBB5DA86                                  ; -> sub_bb5da86
  bb4c393  mov [rbp+0x340],rax                           
  bb4c39a  mov qword ptr [rbp+0x350],0x1B                
  bb4c3a5  mov qword ptr [rbp+0x358],0x1F                
  bb4c3b0  movups xmm0,[0xF67D682]                       ; [data_f67d682] "][ShadowCascade]"
  bb4c3b7  movups [rax+0xB],xmm0                         
  bb4c3bb  movups xmm0,[0xF67D677]                       ; [data_f67d677] "[ClearDepth][ShadowCascade]"
  bb4c3c2  movups [rax],xmm0                             
  bb4c3c5  mov byte ptr [rax+0x1B],0                     
  bb4c3c9  movzx eax,si                                  
  bb4c3cc  mov r8,0x1000100000000                        
  bb4c3d6  imul r8,rax                                   
  bb4c3da  lea rdx,[rbp+0x340]                           
  bb4c3e1  lea r9,[rbp+0x640]                            
  bb4c3e8  mov [rbp+0xCC0],rbx                           
  bb4c3ef  mov rcx,rbx                                   
  bb4c3f2  call 0x5697CC0                                ; -> sub_5697cc0
  bb4c3f7  nop                                           
  bb4c3f8  mov rax,[rbp+0x358]                           
  bb4c3ff  cmp rax,0x10                                  
  bb4c403  jb short 0xBB4C43D                            ; -> loc_bb4c43d
  bb4c405  mov rcx,[rbp+0x340]                           
  bb4c40c  lea rdx,[rax+1]                               
  bb4c410  cmp rdx,0x1000                                
  bb4c417  jb short 0xBB4C438                            ; -> loc_bb4c438
  bb4c419  mov r8,[rcx-8]                                
  bb4c41d  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4c421  sub rcx,r8                                    
  bb4c424  cmp rcx,0x20                                  
  bb4c428  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4c42e  add rax,0x28                                  
  bb4c432  mov rdx,rax                                   
  bb4c435  mov rcx,r8                                    

loc_bb4c438:  ; from bb4c417
  bb4c438  call 0xE935700                                ; -> sub_e935700

loc_bb4c43d:  ; from bb4c403
  bb4c43d  mov rdx,[rbp+0xDC0]                           
  bb4c444  mov rax,[rbp+0xDB0]                           
  bb4c44b  mov rax,[rax+0x20]                            
  bb4c44f  add rax,[rbp+0x630]                           
  bb4c456  mov [rbp+0xCB0],rax                           
  bb4c45d  movzx eax,byte ptr [rbp+0xCF7]                
  bb4c464  test al,1                                     
  bb4c466  je 0xBB4DE20                                  ; -> loc_bb4de20
  bb4c46c  mov qword ptr [rbp+0x330],0                   
  bb4c477  mov dword ptr [rbp+0x338],0                   
  bb4c481  mov byte ptr [rbp+0x138],0                    
  bb4c488  mov byte ptr [rbp+0x148],0                    
  bb4c48f  mov word ptr [rbp+0x14C],0x100                
  bb4c498  mov rax,0x100000000                           
  bb4c4a2  mov [rbp+0x150],rax                           
  bb4c4a9  mov byte ptr [rbp+0x15B],0                    
  bb4c4b0  mov byte ptr [rbp+0x160],0                    
  bb4c4b7  mov byte ptr [rbp+0x178],0                    
  bb4c4be  mov byte ptr [rbp+0x188],0                    
  bb4c4c5  mov byte ptr [rbp+0x19C],0                    
  bb4c4cc  mov byte ptr [rbp+0x1B0],0                    
  bb4c4d3  mov byte ptr [rbp+0x1B5],0                    
  bb4c4da  mov byte ptr [rbp+0x1B7],0                    
  bb4c4e1  mov byte ptr [rbp+0x1B9],0                    
  bb4c4e8  mov byte ptr [rbp+0x1BC],1                    
  bb4c4ef  mov qword ptr [rbp+0x320],1                   
  bb4c4fa  mov [rbp+0x328],rdx                           
  bb4c501  lea rax,[rbp+0x330]                           
  bb4c508  mov [rsp+0x30],rax                            
  bb4c50d  lea rax,[rbp+0x128]                           
  bb4c514  mov [rsp+0x28],rax                            
  bb4c519  lea rax,[rbp+0x144]                           
  bb4c520  mov [rsp+0x20],rax                            
  bb4c525  lea rcx,[rbp+0x1C0]                           
  bb4c52c  lea r9,[rbp+0x320]                            
  bb4c533  mov rdx,[rbp+0x318]                           
  bb4c53a  mov r8,[rbp+0x310]                            
  bb4c541  call 0xBB66E20                                ; -> sub_bb66e20
  bb4c546  mov qword ptr [rbp+0xCD8],0                   
  bb4c551  mov qword ptr [rbp+0xCE0],9                   
  bb4c55c  mov qword ptr [rbp+0xCE8],0xF                 
  bb4c567  mov rax,[0xF51B4B8]                           ; [data_f51b4b8] "DepthOnly"
  bb4c56e  mov [rbp+0xCD0],rax                           
  bb4c575  movzx eax,byte ptr [0xF51B4C0]                ; [data_f51b4c0]
  bb4c57c  mov [rbp+0xCD8],al                            
  bb4c582  xorps xmm6,xmm6                               
  bb4c585  movaps [rbp+0xBC0],xmm6                       
  bb4c58c  movaps [rbp+0xBB0],xmm6                       
  bb4c593  mov qword ptr [rbp+0xBD0],0xF                 
  bb4c59e  mov qword ptr [rbp+0xBD8],0                   
  bb4c5a9  mov qword ptr [rbp+0xBC8],0xF                 
  bb4c5b4  mov rax,[0xF5BE057]                           ; [data_f5be057] "DepthOnlyOpaque"
  bb4c5bb  mov [rbp+0xBB8],rax                           
  bb4c5c2  mov rax,[0xF5BE05E]                           ; [data_f5be05e] "lyOpaque"
  bb4c5c9  mov [rbp+0xBBF],rax                           
  bb4c5d0  mov byte ptr [rbp+0xBC7],0                    
  bb4c5d7  mov rax,0xB4F7A29EE293E6DB                    
  bb4c5e1  mov [rbp+0xBB0],rax                           
  bb4c5e8  mov rax,[rbp+0x278]                           
  bb4c5ef  mov rcx,[rbp+0x280]                           
  bb4c5f6  mov [rbp+0x638],rcx                           
  bb4c5fd  jmp short 0xBB4C612                           ; -> loc_bb4c612
  bb4c5ff  nop                                           

loc_bb4c600:  ; from bb4dd23, bb4dd48
  bb4c600  call 0xE935700                                ; -> sub_e935700

loc_bb4c605:  ; from bb4c669, bb4dd0b, bb4dd57, bb4dd77
  bb4c605  mov rax,[rbp+0xCF8]                           
  bb4c60c  add rax,0x290                                 

loc_bb4c612:  ; from bb4c5fd
  bb4c612  cmp rax,[rbp+0x638]                           
  bb4c619  je 0xBB4DD7C                                  ; -> loc_bb4dd7c
  bb4c61f  mov [rbp+0xCF8],rax                           
  bb4c626  add rax,0x240                                 
  bb4c62c  mov rsi,[rbp+0x270]                           
  bb4c633  lea rcx,[0xF43F0C0]                           ; [data_f43f0c0]
  bb4c63a  mov [rbp+0x8F0],rcx                           
  bb4c641  mov [rbp+0x8F8],rax                           
  bb4c648  lea rax,[rbp+0x8F0]                           
  bb4c64f  mov [rbp+0x928],rax                           
  bb4c656  mov rdi,[rsi+0xA10]                           
  bb4c65d  add rsi,0xA10                                 
  bb4c664  cmp rdi,rsi                                   
  bb4c667  jne short 0xBB4C67C                           ; -> loc_bb4c67c
  bb4c669  jmp short 0xBB4C605                           ; -> loc_bb4c605
  bb4c66b  nop [rax+rax]                                 

loc_bb4c670:  ; from bb4c687, bb4c69a
  bb4c670  mov rdi,[rdi]                                 
  bb4c673  cmp rdi,rsi                                   
  bb4c676  je 0xBB4DD4D                                  ; -> loc_bb4dd4d

loc_bb4c67c:  ; from bb4c667
  bb4c67c  mov rbx,[rdi+0x10]                            
  bb4c680  mov r14,[rdi+0x18]                            
  bb4c684  cmp rbx,r14                                   
  bb4c687  je short 0xBB4C670                            ; -> loc_bb4c670
  bb4c689  lea r15,[rdi+0x28]                            
  bb4c68d  jmp short 0xBB4C69C                           ; -> loc_bb4c69c
  bb4c68f  nop                                           

loc_bb4c690:  ; from bb4c6a5, bb4c6d8
  bb4c690  add rbx,0xC8                                  
  bb4c697  cmp rbx,r14                                   
  bb4c69a  je short 0xBB4C670                            ; -> loc_bb4c670

loc_bb4c69c:  ; from bb4c68d
  bb4c69c  mov eax,[rbx]                                 
  bb4c69e  not eax                                       
  bb4c6a0  test eax,0x100008                             
  bb4c6a5  jne short 0xBB4C690                           ; -> loc_bb4c690
  bb4c6a7  mov rcx,[rbp+0x928]                           
  bb4c6ae  test rcx,rcx                                  
  bb4c6b1  je short 0xBB4C700                            ; -> loc_bb4c700
  bb4c6b3  mov [rbp+0x340],rbx                           
  bb4c6ba  mov [rbp+0x348],r15                           
  bb4c6c1  mov rax,[rcx]                                 
  bb4c6c4  mov rax,[rax+0x10]                            
  bb4c6c8  lea rdx,[rbp+0x340]                           
  bb4c6cf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4c6d5  nop                                           
  bb4c6d6  test al,al                                    
  bb4c6d8  je short 0xBB4C690                            ; -> loc_bb4c690
  bb4c6da  mov rcx,[rbp+0x928]                           
  bb4c6e1  test rcx,rcx                                  
  bb4c6e4  je short 0xBB4C700                            ; -> loc_bb4c700
  bb4c6e6  mov rax,[rcx]                                 
  bb4c6e9  lea rdx,[rbp+0x8F0]                           
  bb4c6f0  cmp rcx,rdx                                   
  bb4c6f3  setne dl                                      
  bb4c6f6  mov rax,[rax+0x20]                            
  bb4c6fa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bb4c700:  ; from bb4c6b1, bb4c6e4
  bb4c700  mov rsi,[rbp+0x270]                           
  bb4c707  mov r12,[rsi+0xA10]                           
  bb4c70e  mov rax,[rsi+0xA78]                           
  bb4c715  mov r14,[rax]                                 
  bb4c718  add r14,0x40                                  
  bb4c71c  add rsi,0xA10                                 
  bb4c723  cmp r12,rsi                                   
  bb4c726  mov [rbp+0xCB8],r14                           
  bb4c72d  je 0xBB4C830                                  ; -> loc_bb4c830
  bb4c733  mov rax,r12                                   
  bb4c736  xor edi,edi                                   
  bb4c738  mov rbx,[rbp+0xCF8]                           
  bb4c73f  mov rdx,0x8F5C28F5C28F5C29                    
  bb4c749  nop [rax]                                     

loc_bb4c750:  ; from bb4c769
  bb4c750  mov rcx,[rax+0x18]                            
  bb4c754  sub rcx,[rax+0x10]                            
  bb4c758  mov rax,[rax]                                 
  bb4c75b  sar rcx,3                                     
  bb4c75f  imul rcx,rdx                                  
  bb4c763  add rdi,rcx                                   
  bb4c766  cmp rax,rsi                                   
  bb4c769  jne short 0xBB4C750                           ; -> loc_bb4c750
  bb4c76b  mov rax,[r14]                                 
  bb4c76e  mov [rbp+0xD20],rax                           
  bb4c775  test rdi,rdi                                  
  bb4c778  je 0xBB4C849                                  ; -> loc_bb4c849
  bb4c77e  mov rax,0xAAAAAAAAAAAAAAB                     
  bb4c788  cmp rdi,rax                                   
  bb4c78b  jae 0xBB5DB1F                                 ; -> sub_bb5db1f
  bb4c791  lea rax,[rdi*8]                               
  bb4c799  lea r8,[rax+rax*2]                            
  bb4c79d  mov rax,[rbp+0xD20]                           
  bb4c7a4  mov rcx,[rax]                                 
  bb4c7a7  mov r9d,1                                     
  bb4c7ad  lea rdx,[rbp+0x340]                           
  bb4c7b4  call 0xA78940                                 ; -> sub_a78940
  bb4c7b9  nop                                           
  bb4c7ba  mov r15,rsi                                   
  bb4c7bd  mov rbx,[rbp+0x350]                           
  bb4c7c4  mov rax,[rbp+0x340]                           
  bb4c7cb  mov rsi,[rbp+0x348]                           
  bb4c7d2  mov r12,[rax]                                 
  bb4c7d5  test rsi,rsi                                  
  bb4c7d8  je short 0xBB4C810                            ; -> loc_bb4c810
  bb4c7da  lock dec dword ptr [rsi+8]                    
  bb4c7de  jne short 0xBB4C810                           ; -> loc_bb4c810
  bb4c7e0  mov rax,[rsi]                                 
  bb4c7e3  mov rax,[rax]                                 
  bb4c7e6  mov rcx,rsi                                   
  bb4c7e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4c7ef  lock dec dword ptr [rsi+0xC]                  
  bb4c7f3  jne short 0xBB4C810                           ; -> loc_bb4c810
  bb4c7f5  mov rax,[rsi]                                 
  bb4c7f8  mov rax,[rax+8]                               
  bb4c7fc  mov rcx,rsi                                   
  bb4c7ff  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4c805  nop [rax+rax]                                 

loc_bb4c810:  ; from bb4c7d8, bb4c7de, bb4c7f3
  bb4c810  add r12,rbx                                   
  bb4c813  lea rax,[rdi+rdi*2]                           
  bb4c817  lea r13,[r12+rax*8]                           
  bb4c81b  mov rsi,r15                                   
  bb4c81e  mov r15,r12                                   
  bb4c821  mov r12,[rsi]                                 
  bb4c824  jmp short 0xBB4C840                           ; -> loc_bb4c840
  bb4c826  nop [rax+rax]                                 

loc_bb4c830:  ; from bb4c72d
  bb4c830  mov rax,[r14]                                 
  bb4c833  mov [rbp+0xD20],rax                           
  bb4c83a  xor r13d,r13d                                 
  bb4c83d  xor r15d,r15d                                 

loc_bb4c840:  ; from bb4c824
  bb4c840  mov rbx,[rbp+0xCF8]                           
  bb4c847  jmp short 0xBB4C84F                           ; -> loc_bb4c84f

loc_bb4c849:  ; from bb4c778
  bb4c849  xor r13d,r13d                                 
  bb4c84c  xor r15d,r15d                                 

loc_bb4c84f:  ; from bb4c847
  bb4c84f  mov r14,r15                                   
  bb4c852  mov [rbp+0xC78],rsi                           
  bb4c859  cmp r12,rsi                                   
  bb4c85c  jne short 0xBB4C881                           ; -> loc_bb4c881
  bb4c85e  jmp 0xBB4CB60                                 ; -> loc_bb4cb60
  bb4c863  nop [rax+rax]                                 

loc_bb4c870:  ; from bb4c88e, bb4c8cd
  bb4c870  mov r12,[r12]                                 
  bb4c874  cmp r12,[rbp+0xC78]                           
  bb4c87b  je 0xBB4CA80                                  ; -> loc_bb4ca80

loc_bb4c881:  ; from bb4c85c
  bb4c881  mov rdi,[r12+0x10]                            
  bb4c886  mov rsi,[r12+0x18]                            
  bb4c88b  cmp rdi,rsi                                   
  bb4c88e  je short 0xBB4C870                            ; -> loc_bb4c870
  bb4c890  lea rax,[r12+0x28]                            
  bb4c895  mov [rbp+0xD10],rax                           
  bb4c89c  mov [rbp+0xD18],r12                           
  bb4c8a3  mov [rbp+0xD00],rsi                           
  bb4c8aa  jmp short 0xBB4C8CF                           ; -> loc_bb4c8cf
  bb4c8ac  nop [rax]                                     

loc_bb4c8b0:  ; from bb4c947
  bb4c8b0  mov [r14],rax                                 
  bb4c8b3  movups xmm0,[rbp+0x640]                       
  bb4c8ba  movups [r14+8],xmm0                           
  bb4c8bf  add r14,0x18                                  

loc_bb4c8c3:  ; from bb4c8d8, bb4c92a, bb4ca72
  bb4c8c3  add rdi,0xC8                                  
  bb4c8ca  cmp rdi,rsi                                   
  bb4c8cd  je short 0xBB4C870                            ; -> loc_bb4c870

loc_bb4c8cf:  ; from bb4c8aa
  bb4c8cf  mov eax,[rdi]                                 
  bb4c8d1  not eax                                       
  bb4c8d3  test eax,0x2107008                            
  bb4c8d8  jne short 0xBB4C8C3                           ; -> loc_bb4c8c3
  bb4c8da  mov [rbp+0x640],rdi                           
  bb4c8e1  mov rax,[rbp+0xD10]                           
  bb4c8e8  mov [rbp+0x648],rax                           
  bb4c8ef  mov rcx,[rbx+0x240]                           
  bb4c8f6  mov rdx,[rbx+0x248]                           
  bb4c8fd  cmp rcx,rdx                                   
  bb4c900  je short 0xBB4C930                            ; -> loc_bb4c930
  bb4c902  test byte ptr [rdi],1                         
  bb4c905  je short 0xBB4C930                            ; -> loc_bb4c930
  bb4c907  mov rax,[r12+0x8B0]                           
  bb4c90f  test rax,rax                                  
  bb4c912  je short 0xBB4C930                            ; -> loc_bb4c930
  bb4c914  movzx r8d,word ptr [rdi+0x10]                 
  bb4c919  movzx r8d,word ptr [rax+r8*2]                 
  bb4c91e  call 0xE93B480                                ; -> sub_e93b480
  bb4c923  cmp rax,[rbx+0x248]                           
  bb4c92a  je short 0xBB4C8C3                            ; -> loc_bb4c8c3
  bb4c92c  nop [rax]                                     ; R ret@e93b480+0x0

loc_bb4c930:  ; from bb4c900, bb4c905, bb4c912
  bb4c930  lea rcx,[rbp+0x930]                           
  bb4c937  lea rdx,[rbp+0x640]                           
  bb4c93e  call 0x56894C0                                ; -> sub_56894c0
  bb4c943  nop                                           
  bb4c944  cmp r14,r13                                   
  bb4c947  jne 0xBB4C8B0                                 ; -> loc_bb4c8b0
  bb4c94d  mov rbx,rax                                   
  bb4c950  mov [rbp+0xD08],r15                           
  bb4c957  sub r14,r15                                   
  bb4c95a  mov rax,r14                                   
  bb4c95d  sar rax,3                                     
  bb4c961  mov rcx,0xAAAAAAAAAAAAAAAB                    
  bb4c96b  imul rax,rcx                                  
  bb4c96f  lea r12,[rax+1]                               
  bb4c973  mov r15,rax                                   
  bb4c976  shr r15,1                                     
  bb4c979  mov rdx,0xAAAAAAAAAAAAAAA                     
  bb4c983  mov rcx,rdx                                   
  bb4c986  sub rcx,r15                                   
  bb4c989  add r15,rax                                   
  bb4c98c  cmp r15,r12                                   
  bb4c98f  cmovbe r15,r12                                
  bb4c993  cmp rax,rcx                                   
  bb4c996  cmova r15,rdx                                 
  bb4c99a  lea rax,[r15*8]                               
  bb4c9a2  lea r8,[rax+rax*2]                            
  bb4c9a6  mov rax,[rbp+0xD20]                           
  bb4c9ad  mov rcx,[rax]                                 
  bb4c9b0  mov r9d,1                                     
  bb4c9b6  lea rdx,[rbp+0x340]                           
  bb4c9bd  call 0xA78940                                 ; -> sub_a78940
  bb4c9c2  nop                                           
  bb4c9c3  mov rcx,[rbp+0x350]                           
  bb4c9ca  mov rax,[rbp+0x340]                           
  bb4c9d1  mov r13,[rbp+0x348]                           
  bb4c9d8  mov rsi,[rax]                                 
  bb4c9db  test r13,r13                                  
  bb4c9de  je short 0xBB4CA24                            ; -> loc_bb4ca24
  bb4c9e0  lock dec dword ptr [r13+8]                    
  bb4c9e5  jne short 0xBB4CA24                           ; -> loc_bb4ca24
  bb4c9e7  mov rax,[r13]                                 
  bb4c9eb  mov rax,[rax]                                 
  bb4c9ee  mov [rbp+0xCC8],rcx                           
  bb4c9f5  mov rcx,r13                                   
  bb4c9f8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4c9fe  mov rcx,[rbp+0xCC8]                           
  bb4ca05  lock dec dword ptr [r13+0xC]                  
  bb4ca0a  jne short 0xBB4CA24                           ; -> loc_bb4ca24
  bb4ca0c  mov rax,[r13]                                 
  bb4ca10  mov rax,[rax+8]                               
  bb4ca14  mov rcx,r13                                   
  bb4ca17  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4ca1d  mov rcx,[rbp+0xCC8]                           

loc_bb4ca24:  ; from bb4c9de, bb4c9e5, bb4ca0a
  bb4ca24  add rsi,rcx                                   
  bb4ca27  mov [r14+rsi],rbx                             
  bb4ca2b  movups xmm0,[rbp+0x640]                       
  bb4ca32  movups [r14+rsi+8],xmm0                       
  bb4ca38  mov rcx,rsi                                   
  bb4ca3b  mov rdx,[rbp+0xD08]                           
  bb4ca42  mov r8,r14                                    
  bb4ca45  call 0xEEC6DE0                                ; -> sub_eec6de0
  bb4ca4a  lea rax,[r12+r12*2]                           
  bb4ca4e  lea r14,[rsi+rax*8]                           
  bb4ca52  lea rax,[r15+r15*2]                           
  bb4ca56  lea r13,[rsi+rax*8]                           
  bb4ca5a  mov r15,rsi                                   
  bb4ca5d  mov rbx,[rbp+0xCF8]                           
  bb4ca64  mov r12,[rbp+0xD18]                           
  bb4ca6b  mov rsi,[rbp+0xD00]                           
  bb4ca72  jmp 0xBB4C8C3                                 ; -> loc_bb4c8c3
  bb4ca77  nop [rax+rax]                                 

loc_bb4ca80:  ; from bb4c87b
  bb4ca80  cmp r15,r14                                   
  bb4ca83  je 0xBB4CB60                                  ; -> loc_bb4cb60
  bb4ca89  mov rsi,r14                                   
  bb4ca8c  sub rsi,r15                                   
  bb4ca8f  mov r12,rsi                                   
  bb4ca92  sar r12,3                                     
  bb4ca96  mov rax,0xAAAAAAAAAAAAAAAB                    
  bb4caa0  imul r12,rax                                  
  bb4caa4  mov rcx,r15                                   
  bb4caa7  mov rdx,r14                                   
  bb4caaa  mov r8,r12                                    
  bb4caad  call 0x5689800                                ; -> sub_5689800
  bb4cab2  nop                                           
  bb4cab3  mov rax,0xAAAAAAAAAAAAAAB                     
  bb4cabd  cmp r12,rax                                   
  bb4cac0  jae 0xBB5DB25                                 ; -> sub_bb5db25
  bb4cac6  mov rax,[rbp+0xD20]                           
  bb4cacd  mov rcx,[rax]                                 
  bb4cad0  mov r9d,1                                     
  bb4cad6  lea rdx,[rbp+0x340]                           
  bb4cadd  mov r8,rsi                                    
  bb4cae0  call 0xA78940                                 ; -> sub_a78940
  bb4cae5  nop                                           
  bb4cae6  mov rdi,[rbp+0x350]                           
  bb4caed  mov rax,[rbp+0x340]                           
  bb4caf4  mov r13,[rbp+0x348]                           
  bb4cafb  mov r12,[rax]                                 
  bb4cafe  test r13,r13                                  
  bb4cb01  je short 0xBB4CB40                            ; -> loc_bb4cb40
  bb4cb03  lock dec dword ptr [r13+8]                    
  bb4cb08  jne short 0xBB4CB40                           ; -> loc_bb4cb40
  bb4cb0a  mov rax,[r13]                                 
  bb4cb0e  mov rax,[rax]                                 
  bb4cb11  mov rcx,r13                                   
  bb4cb14  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4cb1a  lock dec dword ptr [r13+0xC]                  
  bb4cb1f  jne short 0xBB4CB40                           ; -> loc_bb4cb40
  bb4cb21  mov rax,[r13]                                 
  bb4cb25  mov rax,[rax+8]                               
  bb4cb29  mov rcx,r13                                   
  bb4cb2c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4cb32  nop [rax+rax]                                 

loc_bb4cb40:  ; from bb4cb01, bb4cb08, bb4cb1f
  bb4cb40  add r12,rdi                                   
  bb4cb43  lea r14,[r12+rsi]                             
  bb4cb47  mov rcx,r12                                   
  bb4cb4a  mov rdx,r15                                   
  bb4cb4d  mov r8,rsi                                    
  bb4cb50  call 0xEEC6DE0                                ; -> sub_eec6de0
  bb4cb55  jmp short 0xBB4CB66                           ; -> loc_bb4cb66
  bb4cb57  nop [rax+rax]                                 ; R ret@eec6de0+0x0+idx

loc_bb4cb60:  ; from bb4c85e, bb4ca83
  bb4cb60  xor r12d,r12d                                 
  bb4cb63  xor r14d,r14d                                 

loc_bb4cb66:  ; from bb4cb55
  bb4cb66  lea rcx,[rbp+0xB80]                           
  bb4cb6d  lea rdx,[rbp+0xBB8]                           
  bb4cb74  call 0x76A8A0                                 ; -> sub_76a8a0
  bb4cb79  nop                                           
  bb4cb7a  mov rax,r14                                   
  bb4cb7d  sub rax,r12                                   
  bb4cb80  mov [rbp+0xD18],rax                           
  bb4cb87  mov rcx,rax                                   
  bb4cb8a  sar rcx,3                                     
  bb4cb8e  mov rax,0xAAAAAAAAAAAAAAAB                    
  bb4cb98  imul rcx,rax                                  
  bb4cb9c  mov [rbp+0xD00],rcx                           
  bb4cba3  mov r13,r12                                   
  bb4cba6  lea rsi,[rbp+0xB48]                           
  bb4cbad  jmp short 0xBB4CBCC                           ; -> loc_bb4cbcc
  bb4cbaf  nop                                           

loc_bb4cbb0:  ; from bb4dcb0, bb4dcbe, bb4dcd6
  bb4cbb0  mov rax,[rbp+0xD10]                           
  bb4cbb7  lea rax,[rax+rax*2]                           
  bb4cbbb  lea r13,[r13+rax*8]                           
  bb4cbc0  lea rcx,[rbp+0x930]                           
  bb4cbc7  call 0x655CEA0                                ; -> sub_655cea0

loc_bb4cbcc:  ; from bb4cbad
  bb4cbcc  cmp r13,r14                                   
  bb4cbcf  je 0xBB4DD00                                  ; -> loc_bb4dd00
  bb4cbd5  mov rcx,r14                                   
  bb4cbd8  sub rcx,r13                                   
  bb4cbdb  sar rcx,3                                     
  bb4cbdf  mov rax,0xAAAAAAAAAAAAAAAB                    
  bb4cbe9  imul rcx,rax                                  
  bb4cbed  cmp rcx,0x200                                 
  bb4cbf4  mov eax,0x200                                 
  bb4cbf9  cmovae rcx,rax                                
  bb4cbfd  mov [rbp+0xD10],rcx                           
  bb4cc04  mov rax,[rbx+0x258]                           
  bb4cc0b  mov [rbp+0x930],rax                           
  bb4cc12  movups [rsi-0x210],xmm6                       
  bb4cc19  mov rax,[rbx+0x268]                           
  bb4cc20  test rax,rax                                  
  bb4cc23  je short 0xBB4CC40                            ; -> loc_bb4cc40
  bb4cc25  lock inc dword ptr [rax+8]                    
  bb4cc29  mov rax,[rbx+0x268]                           
  bb4cc30  jmp short 0xBB4CC42                           ; -> loc_bb4cc42
  bb4cc32  nop [rax+rax]                                 

loc_bb4cc40:  ; from bb4cc23
  bb4cc40  xor eax,eax                                   

loc_bb4cc42:  ; from bb4cc30
  bb4cc42  mov rcx,[rbx+0x260]                           
  bb4cc49  mov [rbp+0x938],rcx                           
  bb4cc50  mov [rbp+0x940],rax                           
  bb4cc57  movups [rsi-0x200],xmm6                       
  bb4cc5e  mov qword ptr [rsi-0x1F0],0                   
  bb4cc69  mov byte ptr [rbp+0x960],1                    
  bb4cc70  mov byte ptr [rbp+0x990],0                    
  bb4cc77  mov rax,[rbp+0xCB8]                           
  bb4cc7e  mov [rbp+0x968],rax                           
  bb4cc85  mov rax,[rbp+0xD20]                           
  bb4cc8c  mov [rbp+0x970],rax                           
  bb4cc93  movups [rsi-0x1D0],xmm6                       
  bb4cc9a  mov qword ptr [rsi-0x1C0],0                   
  bb4cca5  cmp r14,r12                                   
  bb4cca8  je 0xBB4CD7C                                  ; -> loc_bb4cd7c
  bb4ccae  mov rax,0xAAAAAAAAAAAAAAB                     
  bb4ccb8  cmp [rbp+0xD00],rax                           
  bb4ccbf  jae 0xBB5DAA1                                 ; -> sub_bb5daa1
  bb4ccc5  mov rax,[rbp+0xD20]                           
  bb4cccc  mov rcx,[rax]                                 
  bb4cccf  mov r9d,1                                     
  bb4ccd5  lea rdx,[rbp+0x340]                           
  bb4ccdc  mov r8,[rbp+0xD18]                            
  bb4cce3  call 0xA78940                                 ; -> sub_a78940
  bb4cce8  nop                                           
  bb4cce9  mov rdi,[rbp+0x350]                           
  bb4ccf0  mov rax,[rbp+0x340]                           
  bb4ccf7  mov r15,[rbp+0x348]                           
  bb4ccfe  mov rsi,[rax]                                 
  bb4cd01  test r15,r15                                  
  bb4cd04  je short 0xBB4CD40                            ; -> loc_bb4cd40
  bb4cd06  lock dec dword ptr [r15+8]                    
  bb4cd0b  jne short 0xBB4CD40                           ; -> loc_bb4cd40
  bb4cd0d  mov rax,[r15]                                 
  bb4cd10  mov rax,[rax]                                 
  bb4cd13  mov rcx,r15                                   
  bb4cd16  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4cd1c  lock dec dword ptr [r15+0xC]                  
  bb4cd21  jne short 0xBB4CD40                           ; -> loc_bb4cd40
  bb4cd23  mov rax,[r15]                                 
  bb4cd26  mov rax,[rax+8]                               
  bb4cd2a  mov rcx,r15                                   
  bb4cd2d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4cd33  nop [rax+rax]                                 

loc_bb4cd40:  ; from bb4cd04, bb4cd0b, bb4cd21
  bb4cd40  add rsi,rdi                                   
  bb4cd43  mov [rbp+0x978],rsi                           
  bb4cd4a  mov [rbp+0x980],rsi                           
  bb4cd51  mov r8,[rbp+0xD18]                            
  bb4cd58  lea rdi,[rsi+r8]                              
  bb4cd5c  mov [rbp+0x988],rdi                           
  bb4cd63  mov rcx,rsi                                   
  bb4cd66  mov rdx,r12                                   
  bb4cd69  call 0xEEC6DE0                                ; -> sub_eec6de0
  bb4cd6e  mov [rbp+0x980],rdi                           
  bb4cd75  lea rsi,[rbp+0xB48]                           

loc_bb4cd7c:  ; from bb4cca8
  bb4cd7c  mov rax,r13                                   
  bb4cd7f  sub rax,r12                                   
  bb4cd82  sar rax,3                                     
  bb4cd86  mov rcx,0xAAAAAAAAAAAAAAAB                    
  bb4cd90  imul rax,rcx                                  
  bb4cd94  mov byte ptr [rbp+0x990],1                    
  bb4cd9b  mov [rbp+0x998],rax                           
  bb4cda2  movups xmm0,[rbx+0x118]                       
  bb4cda9  movups [rbp+0x9A8],xmm0                       
  bb4cdb0  movups xmm0,[rbx+0x128]                       
  bb4cdb7  movups [rbp+0x9B8],xmm0                       
  bb4cdbe  movups xmm0,[rbx+0x138]                       
  bb4cdc5  movups [rbp+0x9C8],xmm0                       
  bb4cdcc  movups xmm0,[rbx+0x148]                       
  bb4cdd3  movups [rbp+0x9D8],xmm0                       
  bb4cdda  movups xmm0,[rbx+0x158]                       
  bb4cde1  movups [rbp+0x9E8],xmm0                       
  bb4cde8  movups xmm0,[rbx+0x168]                       
  bb4cdef  movups [rbp+0x9F8],xmm0                       
  bb4cdf6  movups xmm0,[rbx+0x178]                       
  bb4cdfd  movups [rbp+0xA08],xmm0                       
  bb4ce04  movups xmm0,[rbx+0x188]                       
  bb4ce0b  movups [rbp+0xA18],xmm0                       
  bb4ce12  lea rcx,[rbx+0x198]                           
  bb4ce19  mov eax,[rcx+0x10]                            
  bb4ce1c  mov [rsi-0x110],eax                           
  bb4ce22  movups xmm0,[rcx]                             
  bb4ce25  movups [rsi-0x120],xmm0                       
  bb4ce2c  movups xmm0,[rbx+0x1AC]                       
  bb4ce33  movups [rbp+0xA3C],xmm0                       
  bb4ce3a  movups xmm0,[rbx+0x1BC]                       
  bb4ce41  movups [rbp+0xA4C],xmm0                       
  bb4ce48  movups xmm0,[rbx+0x1CC]                       
  bb4ce4f  movups [rbp+0xA5C],xmm0                       
  bb4ce56  movups xmm0,[rbx+0x1DC]                       
  bb4ce5d  movups [rbp+0xA6C],xmm0                       
  bb4ce64  movups xmm0,[rbx+0x1EC]                       
  bb4ce6b  movups [rbp+0xA7C],xmm0                       
  bb4ce72  movups xmm0,[rbx+0x1FC]                       
  bb4ce79  movups [rbp+0xA8C],xmm0                       
  bb4ce80  movups xmm0,[rbx+0x20C]                       
  bb4ce87  movups [rbp+0xA9C],xmm0                       
  bb4ce8e  movups xmm0,[rbx+0x21C]                       
  bb4ce95  movups [rbp+0xAAC],xmm0                       
  bb4ce9c  lea rax,[rbx+0x22C]                           
  bb4cea3  movups xmm0,[rax]                             
  bb4cea6  movups [rsi-0x8C],xmm0                        
  bb4cead  mov byte ptr [rbp+0xB44],0                    
  bb4ceb4  cmp byte ptr [rbp+0x308],1                    
  bb4cebb  jne 0xBB4CF4A                                 ; -> loc_bb4cf4a
  bb4cec1  lea rax,[rbp+0x1C0]                           
  bb4cec8  movups xmm0,[rax+0xD0]                        
  bb4cecf  movups xmm1,[rax+0xE0]                        
  bb4ced6  movups [rsi-0x6C],xmm1                        
  bb4ceda  movups [rsi-0x7C],xmm0                        
  bb4cede  mov byte ptr [rbp+0xB00],0                    
  bb4cee5  cmp byte ptr [rbp+0x2C4],1                    
  bb4ceec  jne short 0xBB4CF10                           ; -> loc_bb4cf10
  bb4ceee  movzx eax,byte ptr [rbp+0x2B0]                
  bb4cef5  mov [rbp+0xAEC],al                            
  bb4cefb  movups xmm0,[rbp+0x2B4]                       
  bb4cf02  movaps [rbp+0xAF0],xmm0                       
  bb4cf09  mov byte ptr [rbp+0xB00],1                    

loc_bb4cf10:  ; from bb4ceec
  bb4cf10  lea rax,[rbp+0x1C0]                           
  bb4cf17  movups xmm0,[rax+0x108]                       
  bb4cf1e  movups xmm1,[rax+0x118]                       
  bb4cf25  movups xmm2,[rax+0x128]                       
  bb4cf2c  movups xmm3,[rax+0x136]                       
  bb4cf33  movups [rsi-0x16],xmm3                        
  bb4cf37  movups [rsi-0x24],xmm2                        
  bb4cf3b  movups [rsi-0x34],xmm1                        
  bb4cf3f  movups [rsi-0x44],xmm0                        
  bb4cf43  mov byte ptr [rbp+0xB44],1                    

loc_bb4cf4a:  ; from bb4cebb
  bb4cf4a  mov rax,[rbp+0x998]                           
  bb4cf51  add rax,[rbp+0xD10]                           
  bb4cf58  mov [rbp+0x9A0],rax                           
  bb4cf5f  movups [rsi+0x10],xmm6                        
  bb4cf63  movups [rsi],xmm6                             
  bb4cf66  mov qword ptr [rbp+0xB68],0xF                 
  bb4cf71  mov qword ptr [rbp+0xB70],0                   
  bb4cf7c  mov rsi,[rbp+0xB98]                           
  bb4cf83  cmp qword ptr [rbp+0xBA0],0x10                
  bb4cf8b  lea r9,[rbp+0xB88]                            
  bb4cf92  jb short 0xBB4CF9B                            ; -> loc_bb4cf9b
  bb4cf94  mov r9,[rbp+0xB88]                            

loc_bb4cf9b:  ; from bb4cf92
  bb4cf9b  cmp rsi,0xF                                   
  bb4cf9f  jbe short 0xBB4CFC0                           ; -> loc_bb4cfc0
  bb4cfa1  lea rcx,[rbp+0xB50]                           
  bb4cfa8  mov rdx,rsi                                   
  bb4cfab  call 0x9D6D0                                  ; -> sub_9d6d0
  bb4cfb0  nop                                           
  bb4cfb1  jmp short 0xBB4CFE1                           ; -> loc_bb4cfe1
  bb4cfb3  nop [rax+rax]                                 ; R ret@9d6d0+0x0+idx

loc_bb4cfc0:  ; from bb4cf9f
  bb4cfc0  mov [rbp+0xB60],rsi                           
  bb4cfc7  lea rcx,[rbp+0xB50]                           
  bb4cfce  mov rdx,r9                                    
  bb4cfd1  mov r8,rsi                                    
  bb4cfd4  call 0xEEC6DE0                                ; -> sub_eec6de0
  bb4cfd9  mov byte ptr [rbp+rsi+0xB50],0                

loc_bb4cfe1:  ; from bb4cfb1
  bb4cfe1  mov rax,[rbp+0xB80]                           
  bb4cfe8  mov [rbp+0xB48],rax                           
  bb4cfef  mov rsi,[rbp+0xCE0]                           
  bb4cff6  cmp qword ptr [rbp+0xCE8],0x10                
  bb4cffe  lea r15,[rbp+0xCD0]                           
  bb4d005  jb short 0xBB4D00E                            ; -> loc_bb4d00e
  bb4d007  mov r15,[rbp+0xCD0]                           

loc_bb4d00e:  ; from bb4d005
  bb4d00e  movaps [rbp+0xC80],xmm6                       
  bb4d015  mov qword ptr [rbp+0xC90],0                   
  bb4d020  mov qword ptr [rbp+0xC98],0xF                 
  bb4d02b  test rsi,rsi                                  
  bb4d02e  je 0xBB5D9B2                                  ; -> sub_bb5d9b2
  bb4d034  movaps [rbp+0xC30],xmm6                       
  bb4d03b  js 0xBB5DA9B                                  ; -> sub_bb5da9b
  bb4d041  mov [rbp+0xD08],r13                           
  bb4d048  mov edi,0xF                                   
  bb4d04d  lea r13,[rbp+0xC30]                           
  bb4d054  cmp rsi,0x10                                  
  bb4d058  jb short 0xBB4D0CE                            ; -> loc_bb4d0ce
  bb4d05a  mov rdx,rsi                                   
  bb4d05d  or rdx,0xF                                    
  bb4d061  cmp rdx,0x17                                  
  bb4d065  mov edi,0x16                                  
  bb4d06a  cmovae rdi,rdx                                
  bb4d06e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bb4d075  mov rax,[rcx]                                 
  bb4d078  mov rax,[rax+8]                               
  bb4d07c  cmp rdx,0xFFF                                 
  bb4d083  jb short 0xBB4D0B0                            ; -> loc_bb4d0b0
  bb4d085  lea rdx,[rdi+0x28]                            
  bb4d089  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4d08f  nop                                           
  bb4d090  mov r13,rax                                   
  bb4d093  test rax,rax                                  
  bb4d096  je 0xBB4DCDB                                  ; -> loc_bb4dcdb

loc_bb4d09c:  ; from bb4dce5
  bb4d09c  mov rax,r13                                   
  bb4d09f  add r13,0x27                                  
  bb4d0a3  and r13,0xFFFFFFFFFFFFFFE0                    
  bb4d0a7  mov [r13-8],rax                               
  bb4d0ab  jmp short 0xBB4D0C7                           ; -> loc_bb4d0c7
  bb4d0ad  nop [rax]                                     

loc_bb4d0b0:  ; from bb4d083
  bb4d0b0  lea rdx,[rdi+1]                               
  bb4d0b4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4d0ba  nop                                           
  bb4d0bb  mov r13,rax                                   
  bb4d0be  test rax,rax                                  
  bb4d0c1  je 0xBB4DCEA                                  ; -> loc_bb4dcea

loc_bb4d0c7:  ; from bb4d0ab, bb4dcf7
  bb4d0c7  mov [rbp+0xC30],r13                           

loc_bb4d0ce:  ; from bb4d058
  bb4d0ce  mov [rbp+0xC40],rsi                           
  bb4d0d5  mov [rbp+0xC48],rdi                           
  bb4d0dc  mov rcx,r13                                   
  bb4d0df  mov rdx,r15                                   
  bb4d0e2  mov r8,rsi                                    
  bb4d0e5  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bb4d0ea  mov byte ptr [r13+rsi],0                      
  bb4d0f0  mov rax,[rbp+0xC98]                           
  bb4d0f7  cmp rax,0x10                                  
  bb4d0fb  lea rsi,[rbp+0xB48]                           
  bb4d102  lea rdi,[rbp+0x660]                           
  bb4d109  lea r15,[rbp+0x360]                           
  bb4d110  mov r13,[rbp+0xD08]                           
  bb4d117  jb short 0xBB4D151                            ; -> loc_bb4d151
  bb4d119  mov rcx,[rbp+0xC80]                           
  bb4d120  lea rdx,[rax+1]                               
  bb4d124  cmp rdx,0x1000                                
  bb4d12b  jb short 0xBB4D14C                            ; -> loc_bb4d14c
  bb4d12d  mov r8,[rcx-8]                                
  bb4d131  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4d135  sub rcx,r8                                    
  bb4d138  cmp rcx,0x20                                  
  bb4d13c  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4d142  add rax,0x28                                  
  bb4d146  mov rdx,rax                                   
  bb4d149  mov rcx,r8                                    

loc_bb4d14c:  ; from bb4d12b
  bb4d14c  call 0xE935700                                ; -> sub_e935700

loc_bb4d151:  ; from bb4d117
  bb4d151  movaps xmm0,[rbp+0xC30]                       
  bb4d158  movaps xmm1,[rbp+0xC40]                       
  bb4d15f  movaps [rbp+0xC20],xmm1                       
  bb4d166  movaps [rbp+0xC10],xmm0                       
  bb4d16d  movaps [rbp+0x640],xmm0                       
  bb4d174  movaps [rbp+0x650],xmm1                       
  bb4d17b  mov qword ptr [rbp+0xC20],0                   
  bb4d186  mov qword ptr [rbp+0xC28],0xF                 
  bb4d191  mov byte ptr [rbp+0xC10],0                    
  bb4d198  movaps xmm0,[rbp+0x930]                       
  bb4d19f  movaps [rbp+0x660],xmm0                       
  bb4d1a6  mov rax,[rbp+0x940]                           
  bb4d1ad  mov [rbp+0x670],rax                           
  bb4d1b4  movups [rsi-0x210],xmm6                       
  bb4d1bb  movups [rdi+0x18],xmm6                        
  bb4d1bf  mov qword ptr [rdi+0x28],0                    
  bb4d1c7  movzx eax,byte ptr [rbp+0x960]                
  bb4d1ce  movzx ecx,byte ptr [rbp+0x990]                
  bb4d1d5  mov [rbp+0x690],al                            
  bb4d1db  mov byte ptr [rbp+0x6C0],0                    
  bb4d1e2  cmp cl,1                                      
  bb4d1e5  jne short 0xBB4D22A                           ; -> loc_bb4d22a
  bb4d1e7  mov rax,[rbp+0x988]                           
  bb4d1ee  mov qword ptr [rbp+0x988],0                   
  bb4d1f9  movups xmm0,[rbp+0x968]                       
  bb4d200  movups xmm1,[rbp+0x978]                       
  bb4d207  movups [rbp+0x698],xmm0                       
  bb4d20e  movups [rbp+0x978],xmm6                       
  bb4d215  movups [rbp+0x6A8],xmm1                       
  bb4d21c  mov [rbp+0x6B8],rax                           
  bb4d223  mov byte ptr [rbp+0x6C0],1                    

loc_bb4d22a:  ; from bb4d1e5
  bb4d22a  movups xmm0,[rsi-0x1B0]                       
  bb4d231  movups [rdi+0x68],xmm0                        
  bb4d235  movups xmm0,[rbp+0x9A8]                       
  bb4d23c  movups xmm1,[rbp+0x9B8]                       
  bb4d243  movups xmm2,[rbp+0x9C8]                       
  bb4d24a  movups xmm3,[rbp+0x9D8]                       
  bb4d251  movups [rbp+0x6D8],xmm0                       
  bb4d258  movups [rbp+0x6E8],xmm1                       
  bb4d25f  movups [rbp+0x6F8],xmm2                       
  bb4d266  movups [rbp+0x708],xmm3                       
  bb4d26d  movups xmm0,[rbp+0x9E8]                       
  bb4d274  movups [rbp+0x718],xmm0                       
  bb4d27b  movups xmm0,[rbp+0x9F8]                       
  bb4d282  movups [rbp+0x728],xmm0                       
  bb4d289  movups xmm0,[rbp+0xA08]                       
  bb4d290  movups [rbp+0x738],xmm0                       
  bb4d297  movups xmm0,[rbp+0xA18]                       
  bb4d29e  movups [rbp+0x748],xmm0                       
  bb4d2a5  mov eax,[rsi-0x110]                           
  bb4d2ab  mov [rdi+0x108],eax                           
  bb4d2b1  movups xmm0,[rsi-0x120]                       
  bb4d2b8  movups [rdi+0xF8],xmm0                        
  bb4d2bf  movups xmm0,[rbp+0xA3C]                       
  bb4d2c6  movups xmm1,[rbp+0xA4C]                       
  bb4d2cd  movups [rbp+0x76C],xmm0                       
  bb4d2d4  movups [rbp+0x77C],xmm1                       
  bb4d2db  movups xmm0,[rbp+0xA5C]                       
  bb4d2e2  movups [rbp+0x78C],xmm0                       
  bb4d2e9  movups xmm0,[rbp+0xA6C]                       
  bb4d2f0  movups [rbp+0x79C],xmm0                       
  bb4d2f7  movups xmm0,[rbp+0xA7C]                       
  bb4d2fe  movups [rbp+0x7AC],xmm0                       
  bb4d305  movups xmm0,[rbp+0xA8C]                       
  bb4d30c  movups [rbp+0x7BC],xmm0                       
  bb4d313  movups xmm0,[rbp+0xA9C]                       
  bb4d31a  movups [rbp+0x7CC],xmm0                       
  bb4d321  movups xmm0,[rbp+0xAAC]                       
  bb4d328  movups [rbp+0x7DC],xmm0                       
  bb4d32f  movups xmm0,[rsi-0x8C]                        
  bb4d336  movups [rdi+0x18C],xmm0                       
  bb4d33d  mov byte ptr [rbp+0x874],0                    
  bb4d344  cmp byte ptr [rbp+0xB44],1                    
  bb4d34b  jne short 0xBB4D3C8                           ; -> loc_bb4d3c8
  bb4d34d  movups xmm0,[rsi-0x7C]                        
  bb4d351  movups xmm1,[rsi-0x6C]                        
  bb4d355  movups [rdi+0x1AC],xmm1                       
  bb4d35c  movups [rdi+0x19C],xmm0                       
  bb4d363  mov byte ptr [rbp+0x830],0                    
  bb4d36a  cmp byte ptr [rbp+0xB00],1                    
  bb4d371  jne short 0xBB4D395                           ; -> loc_bb4d395
  bb4d373  movzx eax,byte ptr [rbp+0xAEC]                
  bb4d37a  mov [rbp+0x81C],al                            
  bb4d380  movaps xmm0,[rbp+0xAF0]                       
  bb4d387  movaps [rbp+0x820],xmm0                       
  bb4d38e  mov byte ptr [rbp+0x830],1                    

loc_bb4d395:  ; from bb4d371
  bb4d395  movups xmm0,[rsi-0x44]                        
  bb4d399  movups xmm1,[rsi-0x34]                        
  bb4d39d  movups xmm2,[rsi-0x24]                        
  bb4d3a1  movups xmm3,[rsi-0x16]                        
  bb4d3a5  movups [rdi+0x202],xmm3                       
  bb4d3ac  movups [rdi+0x1F4],xmm2                       
  bb4d3b3  movups [rdi+0x1E4],xmm1                       
  bb4d3ba  movups [rdi+0x1D4],xmm0                       
  bb4d3c1  mov byte ptr [rbp+0x874],1                    

loc_bb4d3c8:  ; from bb4d34b
  bb4d3c8  mov qword ptr [rbp+0x8A0],0                   
  bb4d3d3  lea rax,[rbp+0xB50]                           
  bb4d3da  movups xmm0,[rax]                             
  bb4d3dd  movups xmm1,[rax+0x10]                        
  bb4d3e1  movups [rdi+0x230],xmm1                       
  bb4d3e8  movups [rdi+0x220],xmm0                       
  bb4d3ef  mov qword ptr [rbp+0xB60],0                   
  bb4d3fa  mov qword ptr [rbp+0xB68],0xF                 
  bb4d405  mov byte ptr [rbp+0xB50],0                    
  bb4d40c  mov rax,[rbp+0xB48]                           
  bb4d413  mov [rbp+0x878],rax                           
  bb4d41a  lea rax,[0xF43F0F0]                           ; [data_f43f0f0]
  bb4d421  mov [rbp+0x8A8],rax                           
  bb4d428  lea rax,[rbp+0x8A8]                           
  bb4d42f  mov [rbp+0x8E0],rax                           
  bb4d436  lea rcx,[rbp+0xBE0]                           
  bb4d43d  lea rdx,[rbp+0xCD0]                           
  bb4d444  call 0x76A8A0                                 ; -> sub_76a8a0
  bb4d449  nop                                           
  bb4d44a  mov rax,[rbp+0xBE0]                           
  bb4d451  mov rcx,[rbp+0xBE8]                           
  bb4d458  mov rdx,[rbp+0xC00]                           
  bb4d45f  mov qword ptr [rbp+0xC00],0xF                 
  bb4d46a  mov byte ptr [rbp+0xBE8],0                    
  bb4d471  mov qword ptr [rbp+0xCA8],0                   
  bb4d47c  mov [rbp+0xC88],rcx                           
  bb4d483  mov [rbp+0xC80],rax                           
  bb4d48a  movups xmm0,[rbp+0xBF0]                       
  bb4d491  mov r8,[rbp+0xBF0]                            
  bb4d498  mov qword ptr [rbp+0xBF8],0                   
  bb4d4a3  mov [rbp+0xC90],r8                            
  bb4d4aa  mov r8,[rbp+0xCB0]                            
  bb4d4b1  movups xmm1,[r8]                              
  bb4d4b5  lea r8,[rbp+0xC60]                            
  bb4d4bc  movups [r8],xmm1                              
  bb4d4c0  mov qword ptr [rbp+0xC98],0                   
  bb4d4cb  mov qword ptr [rbp+0xCA0],0xF                 
  bb4d4d6  mov byte ptr [rbp+0xC88],0                    
  bb4d4dd  mov qword ptr [rbp+0xC58],0                   
  bb4d4e8  mov [rbp+0xC38],rcx                           
  bb4d4ef  movups [rbp+0xC40],xmm0                       
  bb4d4f6  mov [rbp+0xC50],rdx                           
  bb4d4fd  mov [rbp+0xC30],rax                           
  bb4d504  movaps xmm0,[rbp+0x640]                       
  bb4d50b  movaps xmm1,[rbp+0x650]                       
  bb4d512  movaps [rbp+0x340],xmm0                       
  bb4d519  movaps [rbp+0x350],xmm1                       
  bb4d520  mov qword ptr [rbp+0x650],0                   
  bb4d52b  mov qword ptr [rbp+0x658],0xF                 
  bb4d536  mov byte ptr [rbp+0x640],0                    
  bb4d53d  movaps xmm0,[rbp+0x660]                       
  bb4d544  movaps [rbp+0x360],xmm0                       
  bb4d54b  mov rax,[rbp+0x670]                           
  bb4d552  mov [rbp+0x370],rax                           
  bb4d559  movups [rdi+8],xmm6                           
  bb4d55d  movups [r15+0x18],xmm6                        
  bb4d562  mov qword ptr [r15+0x28],0                    
  bb4d56a  movzx eax,byte ptr [rbp+0x690]                
  bb4d571  movzx ecx,byte ptr [rbp+0x6C0]                
  bb4d578  mov [rbp+0x390],al                            
  bb4d57e  mov byte ptr [rbp+0x3C0],0                    
  bb4d585  cmp cl,1                                      
  bb4d588  jne short 0xBB4D5CD                           ; -> loc_bb4d5cd
  bb4d58a  mov rax,[rbp+0x6B8]                           
  bb4d591  mov qword ptr [rbp+0x6B8],0                   
  bb4d59c  movups xmm0,[rbp+0x698]                       
  bb4d5a3  movups xmm1,[rbp+0x6A8]                       
  bb4d5aa  movups [rbp+0x398],xmm0                       
  bb4d5b1  movups [rbp+0x6A8],xmm6                       
  bb4d5b8  movups [rbp+0x3A8],xmm1                       
  bb4d5bf  mov [rbp+0x3B8],rax                           
  bb4d5c6  mov byte ptr [rbp+0x3C0],1                    

loc_bb4d5cd:  ; from bb4d588
  bb4d5cd  movups xmm0,[rdi+0x68]                        
  bb4d5d1  movups [r15+0x68],xmm0                        
  bb4d5d6  movups xmm0,[rbp+0x6D8]                       
  bb4d5dd  movups xmm1,[rbp+0x6E8]                       
  bb4d5e4  movups xmm2,[rbp+0x6F8]                       
  bb4d5eb  movups xmm3,[rbp+0x708]                       
  bb4d5f2  movups [rbp+0x3D8],xmm0                       
  bb4d5f9  movups [rbp+0x3E8],xmm1                       
  bb4d600  movups [rbp+0x3F8],xmm2                       
  bb4d607  movups [rbp+0x408],xmm3                       
  bb4d60e  movups xmm0,[rbp+0x718]                       
  bb4d615  movups [rbp+0x418],xmm0                       
  bb4d61c  movups xmm0,[rbp+0x728]                       
  bb4d623  movups [rbp+0x428],xmm0                       
  bb4d62a  movups xmm0,[rbp+0x738]                       
  bb4d631  movups [rbp+0x438],xmm0                       
  bb4d638  movups xmm0,[rbp+0x748]                       
  bb4d63f  movups [rbp+0x448],xmm0                       
  bb4d646  mov eax,[rdi+0x108]                           
  bb4d64c  mov [r15+0x108],eax                           
  bb4d653  movups xmm0,[rdi+0xF8]                        
  bb4d65a  movups [r15+0xF8],xmm0                        
  bb4d662  movups xmm0,[rbp+0x76C]                       
  bb4d669  movups xmm1,[rbp+0x77C]                       
  bb4d670  movups [rbp+0x46C],xmm0                       
  bb4d677  movups [rbp+0x47C],xmm1                       
  bb4d67e  movups xmm0,[rbp+0x78C]                       
  bb4d685  movups [rbp+0x48C],xmm0                       
  bb4d68c  movups xmm0,[rbp+0x79C]                       
  bb4d693  movups [rbp+0x49C],xmm0                       
  bb4d69a  movups xmm0,[rbp+0x7AC]                       
  bb4d6a1  movups [rbp+0x4AC],xmm0                       
  bb4d6a8  movups xmm0,[rbp+0x7BC]                       
  bb4d6af  movups [rbp+0x4BC],xmm0                       
  bb4d6b6  movups xmm0,[rbp+0x7CC]                       
  bb4d6bd  movups [rbp+0x4CC],xmm0                       
  bb4d6c4  movups xmm0,[rbp+0x7DC]                       
  bb4d6cb  movups [rbp+0x4DC],xmm0                       
  bb4d6d2  movups xmm0,[rdi+0x18C]                       
  bb4d6d9  movups [r15+0x18C],xmm0                       
  bb4d6e1  mov byte ptr [rbp+0x574],0                    
  bb4d6e8  cmp byte ptr [rbp+0x874],1                    
  bb4d6ef  mov rdx,[rbp+0xCC0]                           
  bb4d6f6  jne 0xBB4D78F                                 ; -> loc_bb4d78f
  bb4d6fc  movups xmm0,[rdi+0x19C]                       
  bb4d703  movups xmm1,[rdi+0x1AC]                       
  bb4d70a  movups [r15+0x1AC],xmm1                       
  bb4d712  movups [r15+0x19C],xmm0                       
  bb4d71a  mov byte ptr [rbp+0x530],0                    
  bb4d721  cmp byte ptr [rbp+0x830],1                    
  bb4d728  jne short 0xBB4D74C                           ; -> loc_bb4d74c
  bb4d72a  movzx eax,byte ptr [rbp+0x81C]                
  bb4d731  mov [rbp+0x51C],al                            
  bb4d737  movaps xmm0,[rbp+0x820]                       
  bb4d73e  movaps [rbp+0x520],xmm0                       
  bb4d745  mov byte ptr [rbp+0x530],1                    

loc_bb4d74c:  ; from bb4d728
  bb4d74c  movups xmm0,[rdi+0x1D4]                       
  bb4d753  movups xmm1,[rdi+0x1E4]                       
  bb4d75a  movups xmm2,[rdi+0x1F4]                       
  bb4d761  movups xmm3,[rdi+0x202]                       
  bb4d768  movups [r15+0x202],xmm3                       
  bb4d770  movups [r15+0x1F4],xmm2                       
  bb4d778  movups [r15+0x1E4],xmm1                       
  bb4d780  movups [r15+0x1D4],xmm0                       
  bb4d788  mov byte ptr [rbp+0x574],1                    

loc_bb4d78f:  ; from bb4d6f6
  bb4d78f  mov qword ptr [rbp+0x5A0],0                   
  bb4d79a  movups xmm0,[rdi+0x220]                       
  bb4d7a1  movups xmm1,[rdi+0x230]                       
  bb4d7a8  movups [r15+0x230],xmm1                       
  bb4d7b0  movups [r15+0x220],xmm0                       
  bb4d7b8  mov qword ptr [rbp+0x890],0                   
  bb4d7c3  mov qword ptr [rbp+0x898],0xF                 
  bb4d7ce  mov byte ptr [rbp+0x880],0                    
  bb4d7d5  mov rax,[rbp+0x878]                           
  bb4d7dc  mov rcx,[rbp+0x8E0]                           
  bb4d7e3  mov [rbp+0x578],rax                           
  bb4d7ea  mov qword ptr [rbp+0x5E0],0                   
  bb4d7f5  test rcx,rcx                                  
  bb4d7f8  je short 0xBB4D86A                            ; -> loc_bb4d86a
  bb4d7fa  lea rax,[rbp+0x8A8]                           
  bb4d801  cmp rcx,rax                                   
  bb4d804  je short 0xBB4D810                            ; -> loc_bb4d810
  bb4d806  mov [rbp+0x5E0],rcx                           
  bb4d80d  jmp short 0xBB4D85F                           ; -> loc_bb4d85f
  bb4d80f  nop                                           

loc_bb4d810:  ; from bb4d804
  bb4d810  mov rax,[rcx]                                 
  bb4d813  mov rax,[rax+8]                               
  bb4d817  lea rdx,[rbp+0x5A8]                           
  bb4d81e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4d824  mov rdx,[rbp+0xCC0]                           
  bb4d82b  mov [rbp+0x5E0],rax                           
  bb4d832  mov rcx,[rbp+0x8E0]                           
  bb4d839  test rcx,rcx                                  
  bb4d83c  je short 0xBB4D86A                            ; -> loc_bb4d86a
  bb4d83e  lea rax,[rbp+0x8A8]                           
  bb4d845  cmp rcx,rax                                   
  bb4d848  setne dl                                      
  bb4d84b  mov rax,[rcx]                                 
  bb4d84e  mov rax,[rax+0x20]                            
  bb4d852  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4d858  mov rdx,[rbp+0xCC0]                           

loc_bb4d85f:  ; from bb4d80d
  bb4d85f  mov qword ptr [rbp+0x8E0],0                   

loc_bb4d86a:  ; from bb4d7f8, bb4d83c
  bb4d86a  mov qword ptr [rbp+0x610],0                   
  bb4d875  lea rcx,[rbp+0xC60]                           
  bb4d87c  movups xmm0,[rcx-0x28]                        
  bb4d880  movups xmm1,[rcx-0x18]                        
  bb4d884  movups [r15+0x2A0],xmm1                       
  bb4d88c  movups [r15+0x290],xmm0                       
  bb4d894  mov qword ptr [rbp+0xC48],0                   
  bb4d89f  mov qword ptr [rbp+0xC50],0xF                 
  bb4d8aa  mov byte ptr [rbp+0xC38],0                    
  bb4d8b1  mov rax,[rbp+0xC30]                           
  bb4d8b8  mov [rbp+0x5E8],rax                           
  bb4d8bf  movups xmm0,[rcx]                             
  bb4d8c2  movups [r15+0x2B8],xmm0                       
  bb4d8ca  mov rcx,rdx                                   
  bb4d8cd  lea rdx,[rbp+0x340]                           
  bb4d8d4  xor r8d,r8d                                   
  bb4d8d7  call 0x56A01F0                                ; -> sub_56a01f0
  bb4d8dc  nop                                           
  bb4d8dd  mov rax,[rbp+0x608]                           
  bb4d8e4  cmp rax,0x10                                  
  bb4d8e8  jb short 0xBB4D922                            ; -> loc_bb4d922
  bb4d8ea  mov rcx,[rbp+0x5F0]                           
  bb4d8f1  lea rdx,[rax+1]                               
  bb4d8f5  cmp rdx,0x1000                                
  bb4d8fc  jb short 0xBB4D91D                            ; -> loc_bb4d91d
  bb4d8fe  mov r8,[rcx-8]                                
  bb4d902  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4d906  sub rcx,r8                                    
  bb4d909  cmp rcx,0x20                                  
  bb4d90d  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4d913  add rax,0x28                                  
  bb4d917  mov rdx,rax                                   
  bb4d91a  mov rcx,r8                                    

loc_bb4d91d:  ; from bb4d8fc
  bb4d91d  call 0xE935700                                ; -> sub_e935700

loc_bb4d922:  ; from bb4d8e8
  bb4d922  mov qword ptr [rbp+0x600],0                   
  bb4d92d  mov qword ptr [rbp+0x608],0xF                 
  bb4d938  mov byte ptr [rbp+0x5F0],0                    
  bb4d93f  mov rcx,[rbp+0x5E0]                           
  bb4d946  test rcx,rcx                                  
  bb4d949  je short 0xBB4D970                            ; -> loc_bb4d970
  bb4d94b  lea rax,[rbp+0x5A8]                           
  bb4d952  cmp rcx,rax                                   
  bb4d955  setne dl                                      
  bb4d958  mov rax,[rcx]                                 
  bb4d95b  mov rax,[rax+0x20]                            
  bb4d95f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4d965  mov qword ptr [rbp+0x5E0],0                   

loc_bb4d970:  ; from bb4d949
  bb4d970  mov rax,[rbp+0x598]                           
  bb4d977  cmp rax,0x10                                  
  bb4d97b  jb short 0xBB4D9B5                            ; -> loc_bb4d9b5
  bb4d97d  mov rcx,[rbp+0x580]                           
  bb4d984  lea rdx,[rax+1]                               
  bb4d988  cmp rdx,0x1000                                
  bb4d98f  jb short 0xBB4D9B0                            ; -> loc_bb4d9b0
  bb4d991  mov r8,[rcx-8]                                
  bb4d995  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4d999  sub rcx,r8                                    
  bb4d99c  cmp rcx,0x20                                  
  bb4d9a0  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4d9a6  add rax,0x28                                  
  bb4d9aa  mov rdx,rax                                   
  bb4d9ad  mov rcx,r8                                    

loc_bb4d9b0:  ; from bb4d98f
  bb4d9b0  call 0xE935700                                ; -> sub_e935700

loc_bb4d9b5:  ; from bb4d97b
  bb4d9b5  mov qword ptr [rbp+0x590],0                   
  bb4d9c0  mov qword ptr [rbp+0x598],0xF                 
  bb4d9cb  mov byte ptr [rbp+0x580],0                    
  bb4d9d2  cmp byte ptr [rbp+0x3C0],1                    
  bb4d9d9  jne short 0xBB4D9F2                           ; -> loc_bb4d9f2
  bb4d9db  cmp qword ptr [rbp+0x3A8],0                   
  bb4d9e3  je short 0xBB4D9F2                            ; -> loc_bb4d9f2
  bb4d9e5  movups [r15+0x48],xmm6                        
  bb4d9ea  mov qword ptr [r15+0x58],0                    

loc_bb4d9f2:  ; from bb4d9d9, bb4d9e3
  bb4d9f2  mov rcx,r15                                   
  bb4d9f5  call 0x655CEA0                                ; -> sub_655cea0
  bb4d9fa  mov rax,[rbp+0x358]                           
  bb4da01  cmp rax,0x10                                  
  bb4da05  jb short 0xBB4DA3F                            ; -> loc_bb4da3f
  bb4da07  mov rcx,[rbp+0x340]                           
  bb4da0e  lea rdx,[rax+1]                               
  bb4da12  cmp rdx,0x1000                                
  bb4da19  jb short 0xBB4DA3A                            ; -> loc_bb4da3a
  bb4da1b  mov r8,[rcx-8]                                
  bb4da1f  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4da23  sub rcx,r8                                    
  bb4da26  cmp rcx,0x20                                  
  bb4da2a  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4da30  add rax,0x28                                  
  bb4da34  mov rdx,rax                                   
  bb4da37  mov rcx,r8                                    

loc_bb4da3a:  ; from bb4da19
  bb4da3a  call 0xE935700                                ; -> sub_e935700

loc_bb4da3f:  ; from bb4da05
  bb4da3f  mov qword ptr [rbp+0x350],0                   
  bb4da4a  mov qword ptr [rbp+0x358],0xF                 
  bb4da55  mov byte ptr [rbp+0x340],0                    
  bb4da5c  mov rax,[rbp+0xCA0]                           
  bb4da63  cmp rax,0x10                                  
  bb4da67  jb short 0xBB4DAA1                            ; -> loc_bb4daa1
  bb4da69  mov rcx,[rbp+0xC88]                           
  bb4da70  lea rdx,[rax+1]                               
  bb4da74  cmp rdx,0x1000                                
  bb4da7b  jb short 0xBB4DA9C                            ; -> loc_bb4da9c
  bb4da7d  mov r8,[rcx-8]                                
  bb4da81  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4da85  sub rcx,r8                                    
  bb4da88  cmp rcx,0x20                                  
  bb4da8c  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4da92  add rax,0x28                                  
  bb4da96  mov rdx,rax                                   
  bb4da99  mov rcx,r8                                    

loc_bb4da9c:  ; from bb4da7b
  bb4da9c  call 0xE935700                                ; -> sub_e935700

loc_bb4daa1:  ; from bb4da67
  bb4daa1  mov rax,[rbp+0xC00]                           
  bb4daa8  cmp rax,0x10                                  
  bb4daac  jb short 0xBB4DAE6                            ; -> loc_bb4dae6
  bb4daae  mov rcx,[rbp+0xBE8]                           
  bb4dab5  lea rdx,[rax+1]                               
  bb4dab9  cmp rdx,0x1000                                
  bb4dac0  jb short 0xBB4DAE1                            ; -> loc_bb4dae1
  bb4dac2  mov r8,[rcx-8]                                
  bb4dac6  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4daca  sub rcx,r8                                    
  bb4dacd  cmp rcx,0x20                                  
  bb4dad1  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4dad7  add rax,0x28                                  
  bb4dadb  mov rdx,rax                                   
  bb4dade  mov rcx,r8                                    

loc_bb4dae1:  ; from bb4dac0
  bb4dae1  call 0xE935700                                ; -> sub_e935700

loc_bb4dae6:  ; from bb4daac
  bb4dae6  mov rcx,[rbp+0x8E0]                           
  bb4daed  test rcx,rcx                                  
  bb4daf0  je short 0xBB4DB17                            ; -> loc_bb4db17
  bb4daf2  lea rax,[rbp+0x8A8]                           
  bb4daf9  cmp rcx,rax                                   
  bb4dafc  setne dl                                      
  bb4daff  mov rax,[rcx]                                 
  bb4db02  mov rax,[rax+0x20]                            
  bb4db06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4db0c  mov qword ptr [rbp+0x8E0],0                   

loc_bb4db17:  ; from bb4daf0
  bb4db17  mov rax,[rbp+0x898]                           
  bb4db1e  cmp rax,0x10                                  
  bb4db22  jb short 0xBB4DB5C                            ; -> loc_bb4db5c
  bb4db24  mov rcx,[rbp+0x880]                           
  bb4db2b  lea rdx,[rax+1]                               
  bb4db2f  cmp rdx,0x1000                                
  bb4db36  jb short 0xBB4DB57                            ; -> loc_bb4db57
  bb4db38  mov r8,[rcx-8]                                
  bb4db3c  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4db40  sub rcx,r8                                    
  bb4db43  cmp rcx,0x20                                  
  bb4db47  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4db4d  add rax,0x28                                  
  bb4db51  mov rdx,rax                                   
  bb4db54  mov rcx,r8                                    

loc_bb4db57:  ; from bb4db36
  bb4db57  call 0xE935700                                ; -> sub_e935700

loc_bb4db5c:  ; from bb4db22
  bb4db5c  mov qword ptr [rbp+0x890],0                   
  bb4db67  mov qword ptr [rbp+0x898],0xF                 
  bb4db72  mov byte ptr [rbp+0x880],0                    
  bb4db79  cmp byte ptr [rbp+0x6C0],1                    
  bb4db80  jne short 0xBB4DB98                           ; -> loc_bb4db98
  bb4db82  cmp qword ptr [rbp+0x6A8],0                   
  bb4db8a  je short 0xBB4DB98                            ; -> loc_bb4db98
  bb4db8c  movups [rdi+0x48],xmm6                        
  bb4db90  mov qword ptr [rdi+0x58],0                    

loc_bb4db98:  ; from bb4db80, bb4db8a
  bb4db98  mov rcx,rdi                                   
  bb4db9b  call 0x655CEA0                                ; -> sub_655cea0
  bb4dba0  mov rax,[rbp+0x658]                           
  bb4dba7  cmp rax,0x10                                  
  bb4dbab  jb short 0xBB4DBE5                            ; -> loc_bb4dbe5
  bb4dbad  mov rcx,[rbp+0x640]                           
  bb4dbb4  lea rdx,[rax+1]                               
  bb4dbb8  cmp rdx,0x1000                                
  bb4dbbf  jb short 0xBB4DBE0                            ; -> loc_bb4dbe0
  bb4dbc1  mov r8,[rcx-8]                                
  bb4dbc5  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4dbc9  sub rcx,r8                                    
  bb4dbcc  cmp rcx,0x20                                  
  bb4dbd0  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4dbd6  add rax,0x28                                  
  bb4dbda  mov rdx,rax                                   
  bb4dbdd  mov rcx,r8                                    

loc_bb4dbe0:  ; from bb4dbbf
  bb4dbe0  call 0xE935700                                ; -> sub_e935700

loc_bb4dbe5:  ; from bb4dbab
  bb4dbe5  mov qword ptr [rbp+0x650],0                   
  bb4dbf0  mov qword ptr [rbp+0x658],0xF                 
  bb4dbfb  mov byte ptr [rbp+0x640],0                    
  bb4dc02  mov rax,[rbp+0xC28]                           
  bb4dc09  cmp rax,0x10                                  
  bb4dc0d  jb short 0xBB4DC47                            ; -> loc_bb4dc47
  bb4dc0f  mov rcx,[rbp+0xC10]                           
  bb4dc16  lea rdx,[rax+1]                               
  bb4dc1a  cmp rdx,0x1000                                
  bb4dc21  jb short 0xBB4DC42                            ; -> loc_bb4dc42
  bb4dc23  mov r8,[rcx-8]                                
  bb4dc27  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4dc2b  sub rcx,r8                                    
  bb4dc2e  cmp rcx,0x20                                  
  bb4dc32  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4dc38  add rax,0x28                                  
  bb4dc3c  mov rdx,rax                                   
  bb4dc3f  mov rcx,r8                                    

loc_bb4dc42:  ; from bb4dc21
  bb4dc42  call 0xE935700                                ; -> sub_e935700

loc_bb4dc47:  ; from bb4dc0d
  bb4dc47  mov rax,[rbp+0xB68]                           
  bb4dc4e  cmp rax,0x10                                  
  bb4dc52  jb short 0xBB4DC8C                            ; -> loc_bb4dc8c
  bb4dc54  mov rcx,[rbp+0xB50]                           
  bb4dc5b  lea rdx,[rax+1]                               
  bb4dc5f  cmp rdx,0x1000                                
  bb4dc66  jb short 0xBB4DC87                            ; -> loc_bb4dc87
  bb4dc68  mov r8,[rcx-8]                                
  bb4dc6c  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4dc70  sub rcx,r8                                    
  bb4dc73  cmp rcx,0x20                                  
  bb4dc77  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4dc7d  add rax,0x28                                  
  bb4dc81  mov rdx,rax                                   
  bb4dc84  mov rcx,r8                                    

loc_bb4dc87:  ; from bb4dc66
  bb4dc87  call 0xE935700                                ; -> sub_e935700

loc_bb4dc8c:  ; from bb4dc52
  bb4dc8c  mov qword ptr [rbp+0xB60],0                   
  bb4dc97  mov qword ptr [rbp+0xB68],0xF                 
  bb4dca2  mov byte ptr [rbp+0xB50],0                    
  bb4dca9  cmp byte ptr [rbp+0x990],1                    
  bb4dcb0  jne 0xBB4CBB0                                 ; -> loc_bb4cbb0
  bb4dcb6  cmp qword ptr [rbp+0x978],0                   
  bb4dcbe  je 0xBB4CBB0                                  ; -> loc_bb4cbb0
  bb4dcc4  movups [rsi-0x1D0],xmm6                       
  bb4dccb  mov qword ptr [rsi-0x1C0],0                   
  bb4dcd6  jmp 0xBB4CBB0                                 ; -> loc_bb4cbb0

loc_bb4dcdb:  ; from bb4d096
  bb4dcdb  lea rcx,[rdi+0x28]                            
  bb4dcdf  call 0x9BC830                                 ; -> sub_9bc830
  bb4dce4  nop                                           
  bb4dce5  jmp 0xBB4D09C                                 ; -> loc_bb4d09c
  ... (--max 1200)

```
