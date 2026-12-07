# preflight 0xbb4de20

## fn
```
; 0xbb4de20 is inside sub_bb4c2e0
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
-- 0 calling function(s)
note: 0xbb4de20 is inside sub_bb4c2e0 (starts at 0xbb4c2e0); callers of an interior address are only jumps into it. For the callers of the function use: callers 0xbb4c2e0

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
  bb4e50a  movups [r14+8],xmm0                           
  bb4e672  mov [r14+rbx],rdi                             
  bb4e67d  movups [r14+rbx+8],xmm0                       
  bb4ebe8  movups [rsi+0x10],xmm6                        
  bb4ed6d  mov byte ptr [r12+rbx],0                      
  bb4ee3d  movups [rdi+0x18],xmm6                        
  bb4ee41  mov qword ptr [rdi+0x28],0                    
  bb4eeb3  movups [rdi+0x68],xmm0                        
  bb4ef2d  mov [rdi+0x108],eax                           
  bb4ef3a  movups [rdi+0xF8],xmm0                        
  bb4efb8  movups [rdi+0x18C],xmm0                       
  bb4efd7  movups [rdi+0x1AC],xmm1                       
  bb4efde  movups [rdi+0x19C],xmm0                       
  bb4f027  movups [rdi+0x202],xmm3                       
  bb4f02e  movups [rdi+0x1F4],xmm2                       
  bb4f035  movups [rdi+0x1E4],xmm1                       
  bb4f03c  movups [rdi+0x1D4],xmm0                       
  bb4f063  movups [rdi+0x230],xmm1                       
  bb4f06a  movups [rdi+0x220],xmm0                       
  bb4f1db  movups [rdi+8],xmm6                           
  bb4f1df  movups [rbx+0x18],xmm6                        
  bb4f1e3  mov qword ptr [rbx+0x28],0                    
  bb4f252  movups [rbx+0x68],xmm0                        
  bb4f2cc  mov [rbx+0x108],eax                           
  bb4f2d9  movups [rbx+0xF8],xmm0                        
  bb4f357  movups [rbx+0x18C],xmm0                       
  bb4f387  movups [rbx+0x1AC],xmm1                       
  bb4f38e  movups [rbx+0x19C],xmm0                       
  bb4f3e3  movups [rbx+0x202],xmm3                       
  bb4f3ea  movups [rbx+0x1F4],xmm2                       
  bb4f3f1  movups [rbx+0x1E4],xmm1                       
  bb4f3f8  movups [rbx+0x1D4],xmm0                       
  bb4f41f  movups [rbx+0x230],xmm1                       
  bb4f426  movups [rbx+0x220],xmm0                       
  bb4f504  movups [rbx+0x2A0],xmm1                       
  bb4f50b  movups [rbx+0x290],xmm0                       
  bb4f540  movups [rbx+0x2B8],xmm0                       
  bb4f662  movups [rbx+0x48],xmm6                        
  bb4f666  mov qword ptr [rbx+0x58],0                    
  bb4f808  movups [rdi+0x48],xmm6                        
  bb4f80c  mov qword ptr [rdi+0x58],0                    
  bb4fcba  movups [rsi+8],xmm0                           
```

## listing (3000 instr)
```
sub_bb4de20  [0xbb4de20..0xbb4fe20)  size 0x2000  0 xrefs in
  bb4de20  test al,2                                     
  bb4de22  je 0xBB5439F                                  ; -> sub_bb5439f
  bb4de28  mov qword ptr [rbp+0x330],0                   
  bb4de33  mov dword ptr [rbp+0x338],0                   
  bb4de3d  mov byte ptr [rbp+0x138],0                    
  bb4de44  mov byte ptr [rbp+0x148],0                    
  bb4de4b  mov word ptr [rbp+0x14C],0x100                
  bb4de54  mov rax,0x100000001                           
  bb4de5e  mov [rbp+0x150],rax                           
  bb4de65  mov byte ptr [rbp+0x15B],0                    
  bb4de6c  mov byte ptr [rbp+0x160],0                    
  bb4de73  mov byte ptr [rbp+0x178],0                    
  bb4de7a  mov byte ptr [rbp+0x188],0                    
  bb4de81  mov byte ptr [rbp+0x19C],0                    
  bb4de88  mov byte ptr [rbp+0x1B0],0                    
  bb4de8f  mov byte ptr [rbp+0x1B5],0                    
  bb4de96  mov byte ptr [rbp+0x1B7],0                    
  bb4de9d  mov byte ptr [rbp+0x1B9],0                    
  bb4dea4  mov byte ptr [rbp+0x1BC],1                    
  bb4deab  mov qword ptr [rbp+0x320],1                   
  bb4deb6  mov [rbp+0x328],rdx                           
  bb4debd  lea rax,[rbp+0x330]                           
  bb4dec4  mov [rsp+0x30],rax                            
  bb4dec9  lea rax,[rbp+0x128]                           
  bb4ded0  mov [rsp+0x28],rax                            
  bb4ded5  lea rax,[rbp+0x144]                           
  bb4dedc  mov [rsp+0x20],rax                            
  bb4dee1  lea rcx,[rbp+0x1C0]                           
  bb4dee8  lea r9,[rbp+0x320]                            
  bb4deef  mov rdx,[rbp+0x318]                           
  bb4def6  mov r8,[rbp+0x310]                            
  bb4defd  call 0xBB66E20                                ; -> sub_bb66e20
  bb4df02  cmp dword ptr [rbp+0xDC8],1                   
  bb4df09  jne 0xBB4E04F                                 ; -> loc_bb4e04f
  bb4df0f  mov qword ptr [rbp+0xCD8],0                   
  bb4df1a  mov qword ptr [rbp+0xCE0],9                   
  bb4df25  mov qword ptr [rbp+0xCE8],0xF                 
  bb4df30  mov rax,[0xF51B4B8]                           ; [data_f51b4b8] "DepthOnly"
  bb4df37  mov [rbp+0xCD0],rax                           
  bb4df3e  movzx eax,byte ptr [0xF51B4C0]                ; [data_f51b4c0]
  bb4df45  mov [rbp+0xCD8],al                            
  bb4df4b  mov qword ptr [rbp+0xBD0],0xF                 
  bb4df56  mov qword ptr [rbp+0xBD8],0                   
  bb4df61  mov qword ptr [rbp+0xBC8],0xF                 
  bb4df6c  mov rax,[0xF5BE057]                           ; [data_f5be057] "DepthOnlyOpaque"
  bb4df73  mov [rbp+0xBB8],rax                           
  bb4df7a  mov rax,[0xF5BE05E]                           ; [data_f5be05e] "lyOpaque"
  bb4df81  mov [rbp+0xBBF],rax                           
  bb4df88  mov byte ptr [rbp+0xBC7],0                    
  bb4df8f  mov rax,0xB4F7A29EE293E6DB                    
  bb4df99  mov [rbp+0xBB0],rax                           
  bb4dfa0  mov r13,[rbp+0x278]                           
  bb4dfa7  mov rax,[rbp+0x280]                           
  bb4dfae  mov [rbp+0x638],rax                           
  bb4dfb5  xorps xmm6,xmm6                               
  bb4dfb8  cmp r13,[rbp+0x638]                           
  bb4dfbf  jne 0xBB4E274                                 ; -> loc_bb4e274

loc_bb4dfc5:  ; from bb4e26e, bb4f9dd
  bb4dfc5  mov rax,[rbp+0xBD0]                           
  bb4dfcc  cmp rax,0x10                                  
  bb4dfd0  jb short 0xBB4E00A                            ; -> loc_bb4e00a
  bb4dfd2  mov rcx,[rbp+0xBB8]                           
  bb4dfd9  lea rdx,[rax+1]                               
  bb4dfdd  cmp rdx,0x1000                                
  bb4dfe4  jb short 0xBB4E005                            ; -> loc_bb4e005
  bb4dfe6  mov r8,[rcx-8]                                
  bb4dfea  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4dfee  sub rcx,r8                                    
  bb4dff1  cmp rcx,0x20                                  
  bb4dff5  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4dffb  add rax,0x28                                  
  bb4dfff  mov rdx,rax                                   
  bb4e002  mov rcx,r8                                    

loc_bb4e005:  ; from bb4dfe4
  bb4e005  call 0xE935700                                ; -> sub_e935700

loc_bb4e00a:  ; from bb4dfd0
  bb4e00a  mov rax,[rbp+0xCE8]                           
  bb4e011  cmp rax,0x10                                  
  bb4e015  jb short 0xBB4E04F                            ; -> loc_bb4e04f
  bb4e017  mov rcx,[rbp+0xCD0]                           
  bb4e01e  lea rdx,[rax+1]                               
  bb4e022  cmp rdx,0x1000                                
  bb4e029  jb short 0xBB4E04A                            ; -> loc_bb4e04a
  bb4e02b  mov r8,[rcx-8]                                
  bb4e02f  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4e033  sub rcx,r8                                    
  bb4e036  cmp rcx,0x20                                  
  bb4e03a  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4e040  add rax,0x28                                  
  bb4e044  mov rdx,rax                                   
  bb4e047  mov rcx,r8                                    

loc_bb4e04a:  ; from bb4e029
  bb4e04a  call 0xE935700                                ; -> sub_e935700

loc_bb4e04f:  ; from bb4df09, bb4e015
  bb4e04f  cmp dword ptr [rbp+0xDD0],1                   
  bb4e056  jne 0xBB4E19C                                 ; -> loc_bb4e19c
  bb4e05c  mov qword ptr [rbp+0xCD8],0                   
  bb4e067  mov qword ptr [rbp+0xCE0],9                   
  bb4e072  mov qword ptr [rbp+0xCE8],0xF                 
  bb4e07d  mov rax,[0xF51B4B8]                           ; [data_f51b4b8] "DepthOnly"
  bb4e084  mov [rbp+0xCD0],rax                           
  bb4e08b  movzx eax,byte ptr [0xF51B4C0]                ; [data_f51b4c0]
  bb4e092  mov [rbp+0xCD8],al                            
  bb4e098  mov qword ptr [rbp+0xBD0],0xF                 
  bb4e0a3  mov qword ptr [rbp+0xBD8],0                   
  bb4e0ae  mov qword ptr [rbp+0xBC8],0xF                 
  bb4e0b9  mov rax,[0xF5BE057]                           ; [data_f5be057] "DepthOnlyOpaque"
  bb4e0c0  mov [rbp+0xBB8],rax                           
  bb4e0c7  mov rax,[0xF5BE05E]                           ; [data_f5be05e] "lyOpaque"
  bb4e0ce  mov [rbp+0xBBF],rax                           
  bb4e0d5  mov byte ptr [rbp+0xBC7],0                    
  bb4e0dc  mov rax,0xB4F7A29EE293E6DB                    
  bb4e0e6  mov [rbp+0xBB0],rax                           
  bb4e0ed  mov r12,[rbp+0x278]                           
  bb4e0f4  mov rax,[rbp+0x280]                           
  bb4e0fb  mov [rbp+0x638],rax                           
  bb4e102  xorps xmm6,xmm6                               
  bb4e105  cmp r12,[rbp+0x638]                           
  bb4e10c  jne 0xBB4FA34                                 ; -> loc_bb4fa34

loc_bb4e112:  ; from bb4fa2e
  bb4e112  mov rax,[rbp+0xBD0]                           
  bb4e119  cmp rax,0x10                                  
  bb4e11d  jb short 0xBB4E157                            ; -> loc_bb4e157
  bb4e11f  mov rcx,[rbp+0xBB8]                           
  bb4e126  lea rdx,[rax+1]                               
  bb4e12a  cmp rdx,0x1000                                
  bb4e131  jb short 0xBB4E152                            ; -> loc_bb4e152
  bb4e133  mov r8,[rcx-8]                                
  bb4e137  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4e13b  sub rcx,r8                                    
  bb4e13e  cmp rcx,0x20                                  
  bb4e142  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4e148  add rax,0x28                                  
  bb4e14c  mov rdx,rax                                   
  bb4e14f  mov rcx,r8                                    

loc_bb4e152:  ; from bb4e131
  bb4e152  call 0xE935700                                ; -> sub_e935700

loc_bb4e157:  ; from bb4e11d
  bb4e157  mov rax,[rbp+0xCE8]                           
  bb4e15e  cmp rax,0x10                                  
  bb4e162  jb short 0xBB4E19C                            ; -> loc_bb4e19c
  bb4e164  mov rcx,[rbp+0xCD0]                           
  bb4e16b  lea rdx,[rax+1]                               
  bb4e16f  cmp rdx,0x1000                                
  bb4e176  jb short 0xBB4E197                            ; -> loc_bb4e197
  bb4e178  mov r8,[rcx-8]                                
  bb4e17c  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4e180  sub rcx,r8                                    
  bb4e183  cmp rcx,0x20                                  
  bb4e187  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4e18d  add rax,0x28                                  
  bb4e191  mov rdx,rax                                   
  bb4e194  mov rcx,r8                                    

loc_bb4e197:  ; from bb4e176
  bb4e197  call 0xE935700                                ; -> sub_e935700

loc_bb4e19c:  ; from bb4e056, bb4e162
  bb4e19c  cmp dword ptr [rbp+0xDD8],1                   
  bb4e1a3  jne 0xBB5438C                                 ; -> sub_bb5438c
  bb4e1a9  mov qword ptr [rbp+0xCD8],0                   
  bb4e1b4  mov qword ptr [rbp+0xCE0],9                   
  bb4e1bf  mov qword ptr [rbp+0xCE8],0xF                 
  bb4e1ca  mov rax,[0xF51B4B8]                           ; [data_f51b4b8] "DepthOnly"
  bb4e1d1  mov [rbp+0xCD0],rax                           
  bb4e1d8  movzx eax,byte ptr [0xF51B4C0]                ; [data_f51b4c0]
  bb4e1df  mov [rbp+0xCD8],al                            
  bb4e1e5  mov qword ptr [rbp+0xBD0],0xF                 
  bb4e1f0  mov qword ptr [rbp+0xBD8],0                   
  bb4e1fb  mov qword ptr [rbp+0xBC8],0xF                 
  bb4e206  mov rax,[0xF5BE057]                           ; [data_f5be057] "DepthOnlyOpaque"
  bb4e20d  mov [rbp+0xBB8],rax                           
  bb4e214  mov rax,[0xF5BE05E]                           ; [data_f5be05e] "lyOpaque"
  bb4e21b  mov [rbp+0xBBF],rax                           
  bb4e222  mov byte ptr [rbp+0xBC7],0                    
  bb4e229  mov rax,0xB4F7A29EE293E6DB                    
  bb4e233  mov [rbp+0xBB0],rax                           
  bb4e23a  mov rax,[rbp+0x278]                           
  bb4e241  mov rcx,[rbp+0x280]                           
  bb4e248  mov [rbp+0x638],rcx                           
  bb4e24f  lea r12,[rbp+0x660]                           
  bb4e256  xorps xmm6,xmm6                               
  bb4e259  jmp 0xBB511CD                                 ; -> sub_bb511cd
  bb4e25e  xchg ax,ax                                    

loc_bb4e260:  ; from bb4e2b8, bb4f98b, bb4f9ec, bb4fa0c
  bb4e260  add r13,0x290                                 
  bb4e267  cmp r13,[rbp+0x638]                           
  bb4e26e  je 0xBB4DFC5                                  ; -> loc_bb4dfc5

loc_bb4e274:  ; from bb4dfbf, bb4f9d7
  bb4e274  lea rax,[r13+0x240]                           
  bb4e27b  mov rsi,[rbp+0x270]                           
  bb4e282  lea rcx,[0xF43F120]                           ; [data_f43f120]
  bb4e289  mov [rbp+0x8F0],rcx                           
  bb4e290  mov [rbp+0x8F8],rax                           
  bb4e297  lea rax,[rbp+0x8F0]                           
  bb4e29e  mov [rbp+0x928],rax                           
  bb4e2a5  mov rdi,[rsi+0xA10]                           
  bb4e2ac  add rsi,0xA10                                 
  bb4e2b3  cmp rdi,rsi                                   
  bb4e2b6  jne short 0xBB4E2CC                           ; -> loc_bb4e2cc
  bb4e2b8  jmp short 0xBB4E260                           ; -> loc_bb4e260
  bb4e2ba  nop [rax+rax]                                 

loc_bb4e2c0:  ; from bb4e2d7, bb4e2ea
  bb4e2c0  mov rdi,[rdi]                                 
  bb4e2c3  cmp rdi,rsi                                   
  bb4e2c6  je 0xBB4F9E2                                  ; -> loc_bb4f9e2

loc_bb4e2cc:  ; from bb4e2b6
  bb4e2cc  mov rbx,[rdi+0x10]                            
  bb4e2d0  mov r14,[rdi+0x18]                            
  bb4e2d4  cmp rbx,r14                                   
  bb4e2d7  je short 0xBB4E2C0                            ; -> loc_bb4e2c0
  bb4e2d9  lea r15,[rdi+0x28]                            
  bb4e2dd  jmp short 0xBB4E2EC                           ; -> loc_bb4e2ec
  bb4e2df  nop                                           

loc_bb4e2e0:  ; from bb4e2ff, bb4e332
  bb4e2e0  add rbx,0xC8                                  
  bb4e2e7  cmp rbx,r14                                   
  bb4e2ea  je short 0xBB4E2C0                            ; -> loc_bb4e2c0

loc_bb4e2ec:  ; from bb4e2dd
  bb4e2ec  mov rax,[rbx]                                 
  bb4e2ef  not rax                                       
  bb4e2f2  mov rcx,0x4000000080008                       
  bb4e2fc  test rax,rcx                                  
  bb4e2ff  jne short 0xBB4E2E0                           ; -> loc_bb4e2e0
  bb4e301  mov rcx,[rbp+0x928]                           
  bb4e308  test rcx,rcx                                  
  bb4e30b  je short 0xBB4E35A                            ; -> loc_bb4e35a
  bb4e30d  mov [rbp+0x340],rbx                           
  bb4e314  mov [rbp+0x348],r15                           
  bb4e31b  mov rax,[rcx]                                 
  bb4e31e  mov rax,[rax+0x10]                            
  bb4e322  lea rdx,[rbp+0x340]                           
  bb4e329  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4e32f  nop                                           
  bb4e330  test al,al                                    
  bb4e332  je short 0xBB4E2E0                            ; -> loc_bb4e2e0
  bb4e334  mov rcx,[rbp+0x928]                           
  bb4e33b  test rcx,rcx                                  
  bb4e33e  je short 0xBB4E35A                            ; -> loc_bb4e35a
  bb4e340  mov rax,[rcx]                                 
  bb4e343  lea rdx,[rbp+0x8F0]                           
  bb4e34a  cmp rcx,rdx                                   
  bb4e34d  setne dl                                      
  bb4e350  mov rax,[rax+0x20]                            
  bb4e354  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bb4e35a:  ; from bb4e30b, bb4e33e
  bb4e35a  mov r15,[rbp+0x270]                           
  bb4e361  mov rbx,[r15+0xA10]                           
  bb4e368  mov rax,[r15+0xA78]                           
  bb4e36f  mov r14,[rax]                                 
  bb4e372  add r14,0x40                                  
  bb4e376  add r15,0xA10                                 
  bb4e37d  cmp rbx,r15                                   
  bb4e380  mov [rbp+0xCB8],r14                           
  bb4e387  je 0xBB4E480                                  ; -> loc_bb4e480
  bb4e38d  mov rax,rbx                                   
  bb4e390  xor edi,edi                                   
  bb4e392  mov rdx,0x8F5C28F5C28F5C29                    
  bb4e39c  nop [rax]                                     

loc_bb4e3a0:  ; from bb4e3b9
  bb4e3a0  mov rcx,[rax+0x18]                            
  bb4e3a4  sub rcx,[rax+0x10]                            
  bb4e3a8  mov rax,[rax]                                 
  bb4e3ab  sar rcx,3                                     
  bb4e3af  imul rcx,rdx                                  
  bb4e3b3  add rdi,rcx                                   
  bb4e3b6  cmp rax,r15                                   
  bb4e3b9  jne short 0xBB4E3A0                           ; -> loc_bb4e3a0
  bb4e3bb  mov rax,[r14]                                 
  bb4e3be  mov [rbp+0xD18],rax                           
  bb4e3c5  test rdi,rdi                                  
  bb4e3c8  je 0xBB4E48A                                  ; -> loc_bb4e48a
  bb4e3ce  mov rax,0xAAAAAAAAAAAAAAB                     
  bb4e3d8  cmp rdi,rax                                   
  bb4e3db  jae 0xBB5DB43                                 ; -> sub_bb5db43
  bb4e3e1  lea rax,[rdi*8]                               
  bb4e3e9  lea r8,[rax+rax*2]                            
  bb4e3ed  mov rax,[rbp+0xD18]                           
  bb4e3f4  mov rcx,[rax]                                 
  bb4e3f7  mov r9d,1                                     
  bb4e3fd  lea rdx,[rbp+0x340]                           
  bb4e404  call 0xA78940                                 ; -> sub_a78940
  bb4e409  nop                                           
  bb4e40a  mov rsi,[rbp+0x350]                           
  bb4e411  mov rax,[rbp+0x340]                           
  bb4e418  mov rbx,[rbp+0x348]                           
  bb4e41f  mov r12,[rax]                                 
  bb4e422  test rbx,rbx                                  
  bb4e425  je short 0xBB4E460                            ; -> loc_bb4e460
  bb4e427  lock dec dword ptr [rbx+8]                    
  bb4e42b  jne short 0xBB4E460                           ; -> loc_bb4e460
  bb4e42d  mov rax,[rbx]                                 
  bb4e430  mov rax,[rax]                                 
  bb4e433  mov rcx,rbx                                   
  bb4e436  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4e43c  lock dec dword ptr [rbx+0xC]                  
  bb4e440  jne short 0xBB4E460                           ; -> loc_bb4e460
  bb4e442  mov rax,[rbx]                                 
  bb4e445  mov rax,[rax+8]                               
  bb4e449  mov rcx,rbx                                   
  bb4e44c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4e452  nop [rax+rax]                                 

loc_bb4e460:  ; from bb4e425, bb4e42b, bb4e440
  bb4e460  mov r14,r12                                   
  bb4e463  add r14,rsi                                   
  bb4e466  lea rax,[rdi+rdi*2]                           
  bb4e46a  lea r12,[r14+rax*8]                           
  bb4e46e  mov rbx,[r15]                                 
  bb4e471  jmp short 0xBB4E490                           ; -> loc_bb4e490
  bb4e473  nop [rax+rax]                                 

loc_bb4e480:  ; from bb4e387
  bb4e480  mov rax,[r14]                                 
  bb4e483  mov [rbp+0xD18],rax                           

loc_bb4e48a:  ; from bb4e3c8
  bb4e48a  xor r12d,r12d                                 
  bb4e48d  xor r14d,r14d                                 

loc_bb4e490:  ; from bb4e471
  bb4e490  mov [rbp+0xD20],r14                           
  bb4e497  cmp rbx,r15                                   
  bb4e49a  mov [rbp+0xD00],r13                           
  bb4e4a1  lea rsi,[rbp+0x930]                           
  bb4e4a8  mov rdi,0x4000002087008                       
  bb4e4b2  mov [rbp+0xC78],r15                           
  bb4e4b9  jne short 0xBB4E4D3                           ; -> loc_bb4e4d3
  bb4e4bb  jmp 0xBB4E7C0                                 ; -> loc_bb4e7c0

loc_bb4e4c0:  ; from bb4e4e5, bb4e521
  bb4e4c0  mov rbx,[rbx]                                 
  bb4e4c3  mov r15,[rbp+0xC78]                           
  bb4e4ca  cmp rbx,r15                                   
  bb4e4cd  je 0xBB4E6E0                                  ; -> loc_bb4e6e0

loc_bb4e4d3:  ; from bb4e4b9
  bb4e4d3  mov r15,[rbx+0x10]                            
  bb4e4d7  mov rax,[rbx+0x18]                            
  bb4e4db  mov [rbp+0xD10],rax                           
  bb4e4e2  cmp r15,rax                                   
  bb4e4e5  je short 0xBB4E4C0                            ; -> loc_bb4e4c0
  bb4e4e7  lea rax,[rbx+0x28]                            
  bb4e4eb  mov [rbp+0xD08],rax                           
  bb4e4f2  mov [rbp+0xCF8],rbx                           
  bb4e4f9  jmp short 0xBB4E523                           ; -> loc_bb4e523
  bb4e4fb  nop [rax+rax]                                 

loc_bb4e500:  ; from bb4e593
  bb4e500  mov [r14],rax                                 
  bb4e503  movups xmm0,[rbp+0x640]                       
  bb4e50a  movups [r14+8],xmm0                           
  bb4e50f  add r14,0x18                                  

loc_bb4e513:  ; from bb4e52c, bb4e57e, bb4e6d2
  bb4e513  add r15,0xC8                                  
  bb4e51a  cmp r15,[rbp+0xD10]                           
  bb4e521  je short 0xBB4E4C0                            ; -> loc_bb4e4c0

loc_bb4e523:  ; from bb4e4f9
  bb4e523  mov rax,[r15]                                 
  bb4e526  not rax                                       
  bb4e529  test rax,rdi                                  
  bb4e52c  jne short 0xBB4E513                           ; -> loc_bb4e513
  bb4e52e  mov [rbp+0x640],r15                           
  bb4e535  mov rax,[rbp+0xD08]                           
  bb4e53c  mov [rbp+0x648],rax                           
  bb4e543  mov rcx,[r13+0x240]                           
  bb4e54a  mov rdx,[r13+0x248]                           
  bb4e551  cmp rcx,rdx                                   
  bb4e554  je short 0xBB4E580                            ; -> loc_bb4e580
  bb4e556  test byte ptr [r15],1                         
  bb4e55a  je short 0xBB4E580                            ; -> loc_bb4e580
  bb4e55c  mov rax,[rbx+0x8B0]                           
  bb4e563  test rax,rax                                  
  bb4e566  je short 0xBB4E580                            ; -> loc_bb4e580
  bb4e568  movzx r8d,word ptr [r15+0x10]                 
  bb4e56d  movzx r8d,word ptr [rax+r8*2]                 
  bb4e572  call 0xE93B480                                ; -> sub_e93b480
  bb4e577  cmp rax,[r13+0x248]                           
  bb4e57e  je short 0xBB4E513                            ; -> loc_bb4e513

loc_bb4e580:  ; from bb4e554, bb4e55a, bb4e566
  bb4e580  mov rcx,rsi                                   
  bb4e583  lea rdx,[rbp+0x640]                           
  bb4e58a  call 0x56894C0                                ; -> sub_56894c0
  bb4e58f  nop                                           
  bb4e590  cmp r14,r12                                   
  bb4e593  jne 0xBB4E500                                 ; -> loc_bb4e500
  bb4e599  mov rdi,rax                                   
  bb4e59c  sub r14,[rbp+0xD20]                           
  bb4e5a3  mov rax,r14                                   
  bb4e5a6  sar rax,3                                     
  bb4e5aa  mov rcx,0xAAAAAAAAAAAAAAAB                    
  bb4e5b4  imul rax,rcx                                  
  bb4e5b8  lea rsi,[rax+1]                               
  bb4e5bc  mov r13,rax                                   
  bb4e5bf  shr r13,1                                     
  bb4e5c2  mov rdx,0xAAAAAAAAAAAAAAA                     
  bb4e5cc  mov rcx,rdx                                   
  bb4e5cf  sub rcx,r13                                   
  bb4e5d2  add r13,rax                                   
  bb4e5d5  cmp r13,rsi                                   
  bb4e5d8  cmovbe r13,rsi                                
  bb4e5dc  cmp rax,rcx                                   
  bb4e5df  cmova r13,rdx                                 
  bb4e5e3  lea rax,[r13*8]                               
  bb4e5eb  lea r8,[rax+rax*2]                            
  bb4e5ef  mov rax,[rbp+0xD18]                           
  bb4e5f6  mov rcx,[rax]                                 
  bb4e5f9  mov r9d,1                                     
  bb4e5ff  lea rdx,[rbp+0x340]                           
  bb4e606  call 0xA78940                                 ; -> sub_a78940
  bb4e60b  nop                                           
  bb4e60c  mov rcx,[rbp+0x350]                           
  bb4e613  mov rax,[rbp+0x340]                           
  bb4e61a  mov r12,[rbp+0x348]                           
  bb4e621  mov rbx,[rax]                                 
  bb4e624  test r12,r12                                  
  bb4e627  je short 0xBB4E66F                            ; -> loc_bb4e66f
  bb4e629  lock dec dword ptr [r12+8]                    
  bb4e62f  jne short 0xBB4E66F                           ; -> loc_bb4e66f
  bb4e631  mov rax,[r12]                                 
  bb4e635  mov rax,[rax]                                 
  bb4e638  mov [rbp+0xCC8],rcx                           
  bb4e63f  mov rcx,r12                                   
  bb4e642  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4e648  mov rcx,[rbp+0xCC8]                           
  bb4e64f  lock dec dword ptr [r12+0xC]                  
  bb4e655  jne short 0xBB4E66F                           ; -> loc_bb4e66f
  bb4e657  mov rax,[r12]                                 
  bb4e65b  mov rax,[rax+8]                               
  bb4e65f  mov rcx,r12                                   
  bb4e662  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4e668  mov rcx,[rbp+0xCC8]                           

loc_bb4e66f:  ; from bb4e627, bb4e62f, bb4e655
  bb4e66f  add rbx,rcx                                   
  bb4e672  mov [r14+rbx],rdi                             
  bb4e676  movups xmm0,[rbp+0x640]                       
  bb4e67d  movups [r14+rbx+8],xmm0                       
  bb4e683  mov rcx,rbx                                   
  bb4e686  mov rdx,[rbp+0xD20]                           
  bb4e68d  mov r8,r14                                    
  bb4e690  call 0xEEC6DE0                                ; -> sub_eec6de0
  bb4e695  lea rax,[rsi+rsi*2]                           
  bb4e699  lea r14,[rbx+rax*8]                           
  bb4e69d  lea rax,[r13*2]                               
  bb4e6a5  add rax,r13                                   
  bb4e6a8  lea r12,[rbx+rax*8]                           
  bb4e6ac  mov [rbp+0xD20],rbx                           
  bb4e6b3  mov r13,[rbp+0xD00]                           
  bb4e6ba  lea rsi,[rbp+0x930]                           
  bb4e6c1  mov rdi,0x4000002087008                       
  bb4e6cb  mov rbx,[rbp+0xCF8]                           
  bb4e6d2  jmp 0xBB4E513                                 ; -> loc_bb4e513
  bb4e6d7  nop [rax+rax]                                 

loc_bb4e6e0:  ; from bb4e4cd
  bb4e6e0  mov rcx,[rbp+0xD20]                           
  bb4e6e7  cmp rcx,r14                                   
  bb4e6ea  je 0xBB4E7C0                                  ; -> loc_bb4e7c0
  bb4e6f0  mov rbx,r14                                   
  bb4e6f3  sub rbx,rcx                                   
  bb4e6f6  mov rsi,rbx                                   
  bb4e6f9  sar rsi,3                                     
  bb4e6fd  mov rax,0xAAAAAAAAAAAAAAAB                    
  bb4e707  imul rsi,rax                                  
  bb4e70b  mov rdx,r14                                   
  bb4e70e  mov r8,rsi                                    
  bb4e711  call 0x5689800                                ; -> sub_5689800
  bb4e716  nop                                           
  bb4e717  mov rax,0xAAAAAAAAAAAAAAB                     
  bb4e721  cmp rsi,rax                                   
  bb4e724  jae 0xBB5DB49                                 ; -> sub_bb5db49
  bb4e72a  mov rax,[rbp+0xD18]                           
  bb4e731  mov rcx,[rax]                                 
  bb4e734  mov r9d,1                                     
  bb4e73a  lea rdx,[rbp+0x340]                           
  bb4e741  mov r8,rbx                                    
  bb4e744  call 0xA78940                                 ; -> sub_a78940
  bb4e749  nop                                           
  bb4e74a  mov rsi,[rbp+0x350]                           
  bb4e751  mov rax,[rbp+0x340]                           
  bb4e758  mov r12,[rbp+0x348]                           
  bb4e75f  mov rdi,[rax]                                 
  bb4e762  test r12,r12                                  
  bb4e765  je short 0xBB4E7A0                            ; -> loc_bb4e7a0
  bb4e767  lock dec dword ptr [r12+8]                    
  bb4e76d  jne short 0xBB4E7A0                           ; -> loc_bb4e7a0
  bb4e76f  mov rax,[r12]                                 
  bb4e773  mov rax,[rax]                                 
  bb4e776  mov rcx,r12                                   
  bb4e779  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4e77f  lock dec dword ptr [r12+0xC]                  
  bb4e785  jne short 0xBB4E7A0                           ; -> loc_bb4e7a0
  bb4e787  mov rax,[r12]                                 
  bb4e78b  mov rax,[rax+8]                               
  bb4e78f  mov rcx,r12                                   
  bb4e792  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4e798  nop [rax+rax]                                 

loc_bb4e7a0:  ; from bb4e765, bb4e76d, bb4e785
  bb4e7a0  add rdi,rsi                                   
  bb4e7a3  lea r15,[rdi+rbx]                             
  bb4e7a7  mov rcx,rdi                                   
  bb4e7aa  mov rdx,[rbp+0xD20]                           
  bb4e7b1  mov r8,rbx                                    
  bb4e7b4  call 0xEEC6DE0                                ; -> sub_eec6de0
  bb4e7b9  jmp short 0xBB4E7C5                           ; -> loc_bb4e7c5
  bb4e7bb  nop [rax+rax]                                 ; R ret@eec6de0+0x0+idx

loc_bb4e7c0:  ; from bb4e4bb, bb4e6ea
  bb4e7c0  xor edi,edi                                   
  bb4e7c2  xor r15d,r15d                                 

loc_bb4e7c5:  ; from bb4e7b9
  bb4e7c5  lea rcx,[rbp+0xB80]                           
  bb4e7cc  lea rdx,[rbp+0xBB8]                           
  bb4e7d3  call 0x76A8A0                                 ; -> sub_76a8a0
  bb4e7d8  nop                                           
  bb4e7d9  mov rax,r15                                   
  bb4e7dc  sub rax,rdi                                   
  bb4e7df  mov [rbp+0xD08],rax                           
  bb4e7e6  mov rcx,rax                                   
  bb4e7e9  sar rcx,3                                     
  bb4e7ed  mov rax,0xAAAAAAAAAAAAAAAB                    
  bb4e7f7  imul rcx,rax                                  
  bb4e7fb  mov [rbp+0xC78],rcx                           
  bb4e802  lea rax,[r13+0x198]                           
  bb4e809  mov [rbp+0xD20],rax                           
  bb4e810  lea rax,[r13+0x22C]                           
  bb4e817  mov [rbp+0xCF8],rax                           
  bb4e81e  mov r14,rdi                                   
  bb4e821  lea rsi,[rbp+0xB48]                           
  bb4e828  mov [rbp+0xCC8],rdi                           
  bb4e82f  jmp short 0xBB4E85E                           ; -> loc_bb4e85e
  bb4e831  nop [rax+rax]                                 

loc_bb4e840:  ; from bb4f933, bb4f941, bb4f959
  bb4e840  mov rax,[rbp+0xD10]                           
  bb4e847  lea rax,[rax+rax*2]                           
  bb4e84b  lea r14,[r14+rax*8]                           
  bb4e84f  mov rcx,rdi                                   
  bb4e852  call 0x655CEA0                                ; -> sub_655cea0
  bb4e857  mov rdi,[rbp+0xCC8]                           

loc_bb4e85e:  ; from bb4e82f
  bb4e85e  cmp r14,r15                                   
  bb4e861  je 0xBB4F980                                  ; -> loc_bb4f980
  bb4e867  mov rcx,r15                                   
  bb4e86a  sub rcx,r14                                   
  bb4e86d  sar rcx,3                                     
  bb4e871  mov rax,0xAAAAAAAAAAAAAAAB                    
  bb4e87b  imul rcx,rax                                  
  bb4e87f  cmp rcx,0x200                                 
  bb4e886  mov eax,0x200                                 
  bb4e88b  cmovae rcx,rax                                
  bb4e88f  mov [rbp+0xD10],rcx                           
  bb4e896  mov rax,[r13+0x258]                           
  bb4e89d  mov [rbp+0x930],rax                           
  bb4e8a4  movups [rsi-0x210],xmm6                       
  bb4e8ab  mov rax,[r13+0x268]                           
  bb4e8b2  test rax,rax                                  
  bb4e8b5  je short 0xBB4E8D0                            ; -> loc_bb4e8d0
  bb4e8b7  lock inc dword ptr [rax+8]                    
  bb4e8bb  mov rax,[r13+0x268]                           
  bb4e8c2  jmp short 0xBB4E8D2                           ; -> loc_bb4e8d2
  bb4e8c4  nop [rax+rax]                                 

loc_bb4e8d0:  ; from bb4e8b5
  bb4e8d0  xor eax,eax                                   

loc_bb4e8d2:  ; from bb4e8c2
  bb4e8d2  mov rcx,[r13+0x260]                           
  bb4e8d9  mov [rbp+0x938],rcx                           
  bb4e8e0  mov [rbp+0x940],rax                           
  bb4e8e7  movups [rsi-0x200],xmm6                       
  bb4e8ee  mov qword ptr [rsi-0x1F0],0                   
  bb4e8f9  mov byte ptr [rbp+0x960],1                    
  bb4e900  mov byte ptr [rbp+0x990],0                    
  bb4e907  mov rax,[rbp+0xCB8]                           
  bb4e90e  mov [rbp+0x968],rax                           
  bb4e915  mov rax,[rbp+0xD18]                           
  bb4e91c  mov [rbp+0x970],rax                           
  bb4e923  movups [rsi-0x1D0],xmm6                       
  bb4e92a  mov qword ptr [rsi-0x1C0],0                   
  bb4e935  cmp r15,rdi                                   
  bb4e938  je 0xBB4EA0C                                  ; -> loc_bb4ea0c
  bb4e93e  mov rax,0xAAAAAAAAAAAAAAB                     
  bb4e948  cmp [rbp+0xC78],rax                           
  bb4e94f  jae 0xBB5DAD7                                 ; -> sub_bb5dad7
  bb4e955  mov rax,[rbp+0xD18]                           
  bb4e95c  mov rcx,[rax]                                 
  bb4e95f  mov r9d,1                                     
  bb4e965  lea rdx,[rbp+0x340]                           
  bb4e96c  mov r8,[rbp+0xD08]                            
  bb4e973  call 0xA78940                                 ; -> sub_a78940
  bb4e978  nop                                           
  bb4e979  mov rsi,[rbp+0x350]                           
  bb4e980  mov rax,[rbp+0x340]                           
  bb4e987  mov r12,[rbp+0x348]                           
  bb4e98e  mov rbx,[rax]                                 
  bb4e991  test r12,r12                                  
  bb4e994  je short 0xBB4E9D0                            ; -> loc_bb4e9d0
  bb4e996  lock dec dword ptr [r12+8]                    
  bb4e99c  jne short 0xBB4E9D0                           ; -> loc_bb4e9d0
  bb4e99e  mov rax,[r12]                                 
  bb4e9a2  mov rax,[rax]                                 
  bb4e9a5  mov rcx,r12                                   
  bb4e9a8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4e9ae  lock dec dword ptr [r12+0xC]                  
  bb4e9b4  jne short 0xBB4E9D0                           ; -> loc_bb4e9d0
  bb4e9b6  mov rax,[r12]                                 
  bb4e9ba  mov rax,[rax+8]                               
  bb4e9be  mov rcx,r12                                   
  bb4e9c1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4e9c7  nop [rax+rax]                                 

loc_bb4e9d0:  ; from bb4e994, bb4e99c, bb4e9b4
  bb4e9d0  add rbx,rsi                                   
  bb4e9d3  mov [rbp+0x978],rbx                           
  bb4e9da  mov [rbp+0x980],rbx                           
  bb4e9e1  mov r8,[rbp+0xD08]                            
  bb4e9e8  lea rsi,[rbx+r8]                              
  bb4e9ec  mov [rbp+0x988],rsi                           
  bb4e9f3  mov rcx,rbx                                   
  bb4e9f6  mov rdx,rdi                                   
  bb4e9f9  call 0xEEC6DE0                                ; -> sub_eec6de0
  bb4e9fe  mov [rbp+0x980],rsi                           
  bb4ea05  lea rsi,[rbp+0xB48]                           

loc_bb4ea0c:  ; from bb4e938
  bb4ea0c  mov rax,r14                                   
  bb4ea0f  sub rax,rdi                                   
  bb4ea12  sar rax,3                                     
  bb4ea16  mov rcx,0xAAAAAAAAAAAAAAAB                    
  bb4ea20  imul rax,rcx                                  
  bb4ea24  mov byte ptr [rbp+0x990],1                    
  bb4ea2b  mov [rbp+0x998],rax                           
  bb4ea32  movups xmm0,[r13+0x118]                       
  bb4ea3a  movups [rbp+0x9A8],xmm0                       
  bb4ea41  movups xmm0,[r13+0x128]                       
  bb4ea49  movups [rbp+0x9B8],xmm0                       
  bb4ea50  movups xmm0,[r13+0x138]                       
  bb4ea58  movups [rbp+0x9C8],xmm0                       
  bb4ea5f  movups xmm0,[r13+0x148]                       
  bb4ea67  movups [rbp+0x9D8],xmm0                       
  bb4ea6e  movups xmm0,[r13+0x158]                       
  bb4ea76  movups [rbp+0x9E8],xmm0                       
  bb4ea7d  movups xmm0,[r13+0x168]                       
  bb4ea85  movups [rbp+0x9F8],xmm0                       
  bb4ea8c  movups xmm0,[r13+0x178]                       
  bb4ea94  movups [rbp+0xA08],xmm0                       
  bb4ea9b  movups xmm0,[r13+0x188]                       
  bb4eaa3  movups [rbp+0xA18],xmm0                       
  bb4eaaa  mov rcx,[rbp+0xD20]                           
  bb4eab1  mov eax,[rcx+0x10]                            
  bb4eab4  mov [rsi-0x110],eax                           
  bb4eaba  movups xmm0,[rcx]                             
  bb4eabd  movups [rsi-0x120],xmm0                       
  bb4eac4  movups xmm0,[r13+0x1AC]                       
  bb4eacc  movups [rbp+0xA3C],xmm0                       
  bb4ead3  movups xmm0,[r13+0x1BC]                       
  bb4eadb  movups [rbp+0xA4C],xmm0                       
  bb4eae2  movups xmm0,[r13+0x1CC]                       
  bb4eaea  movups [rbp+0xA5C],xmm0                       
  bb4eaf1  movups xmm0,[r13+0x1DC]                       
  bb4eaf9  movups [rbp+0xA6C],xmm0                       
  bb4eb00  movups xmm0,[r13+0x1EC]                       
  bb4eb08  movups [rbp+0xA7C],xmm0                       
  bb4eb0f  movups xmm0,[r13+0x1FC]                       
  bb4eb17  movups [rbp+0xA8C],xmm0                       
  bb4eb1e  movups xmm0,[r13+0x20C]                       
  bb4eb26  movups [rbp+0xA9C],xmm0                       
  bb4eb2d  movups xmm0,[r13+0x21C]                       
  bb4eb35  movups [rbp+0xAAC],xmm0                       
  bb4eb3c  mov rax,[rbp+0xCF8]                           
  bb4eb43  movups xmm0,[rax]                             
  bb4eb46  movups [rsi-0x8C],xmm0                        
  bb4eb4d  mov byte ptr [rbp+0xB44],0                    
  bb4eb54  cmp byte ptr [rbp+0x308],1                    
  bb4eb5b  jne short 0xBB4EBD3                           ; -> loc_bb4ebd3
  bb4eb5d  lea rax,[rbp+0x290]                           
  bb4eb64  movups xmm0,[rax]                             
  bb4eb67  movups xmm1,[rax+0x10]                        
  bb4eb6b  movups [rsi-0x6C],xmm1                        
  bb4eb6f  movups [rsi-0x7C],xmm0                        
  bb4eb73  mov byte ptr [rbp+0xB00],0                    
  bb4eb7a  cmp byte ptr [rbp+0x2C4],1                    
  bb4eb81  jne short 0xBB4EBA5                           ; -> loc_bb4eba5
  bb4eb83  movzx eax,byte ptr [rbp+0x2B0]                
  bb4eb8a  mov [rbp+0xAEC],al                            
  bb4eb90  movups xmm0,[rbp+0x2B4]                       
  bb4eb97  movaps [rbp+0xAF0],xmm0                       
  bb4eb9e  mov byte ptr [rbp+0xB00],1                    

loc_bb4eba5:  ; from bb4eb81
  bb4eba5  lea rax,[rbp+0x290]                           
  bb4ebac  movups xmm0,[rax+0x38]                        
  bb4ebb0  movups xmm1,[rax+0x48]                        
  bb4ebb4  movups xmm2,[rax+0x58]                        
  bb4ebb8  movups xmm3,[rax+0x66]                        
  bb4ebbc  movups [rsi-0x16],xmm3                        
  bb4ebc0  movups [rsi-0x24],xmm2                        
  bb4ebc4  movups [rsi-0x34],xmm1                        
  bb4ebc8  movups [rsi-0x44],xmm0                        
  bb4ebcc  mov byte ptr [rbp+0xB44],1                    

loc_bb4ebd3:  ; from bb4eb5b
  bb4ebd3  mov rax,[rbp+0x998]                           
  bb4ebda  add rax,[rbp+0xD10]                           
  bb4ebe1  mov [rbp+0x9A0],rax                           
  bb4ebe8  movups [rsi+0x10],xmm6                        
  bb4ebec  movups [rsi],xmm6                             
  bb4ebef  mov qword ptr [rbp+0xB68],0xF                 
  bb4ebfa  mov qword ptr [rbp+0xB70],0                   
  bb4ec05  mov rbx,[rbp+0xB98]                           
  bb4ec0c  cmp qword ptr [rbp+0xBA0],0x10                
  bb4ec14  lea r9,[rbp+0xB88]                            
  bb4ec1b  jb short 0xBB4EC24                            ; -> loc_bb4ec24
  bb4ec1d  mov r9,[rbp+0xB88]                            

loc_bb4ec24:  ; from bb4ec1b
  bb4ec24  cmp rbx,0xF                                   
  bb4ec28  jbe short 0xBB4EC40                           ; -> loc_bb4ec40
  bb4ec2a  lea rcx,[rbp+0xB50]                           
  bb4ec31  mov rdx,rbx                                   
  bb4ec34  call 0x9D6D0                                  ; -> sub_9d6d0
  bb4ec39  nop                                           
  bb4ec3a  jmp short 0xBB4EC61                           ; -> loc_bb4ec61
  bb4ec3c  nop [rax]                                     ; R ret@9d6d0+0x0

loc_bb4ec40:  ; from bb4ec28
  bb4ec40  mov [rbp+0xB60],rbx                           
  bb4ec47  lea rcx,[rbp+0xB50]                           
  bb4ec4e  mov rdx,r9                                    
  bb4ec51  mov r8,rbx                                    
  bb4ec54  call 0xEEC6DE0                                ; -> sub_eec6de0
  bb4ec59  mov byte ptr [rbp+rbx+0xB50],0                

loc_bb4ec61:  ; from bb4ec3a
  bb4ec61  mov rax,[rbp+0xB80]                           
  bb4ec68  mov [rbp+0xB48],rax                           
  bb4ec6f  mov rbx,[rbp+0xCE0]                           
  bb4ec76  cmp qword ptr [rbp+0xCE8],0x10                
  bb4ec7e  lea r13,[rbp+0xCD0]                           
  bb4ec85  jb short 0xBB4EC8E                            ; -> loc_bb4ec8e
  bb4ec87  mov r13,[rbp+0xCD0]                           

loc_bb4ec8e:  ; from bb4ec85
  bb4ec8e  movaps [rbp+0xC80],xmm6                       
  bb4ec95  mov qword ptr [rbp+0xC90],0                   
  bb4eca0  mov qword ptr [rbp+0xC98],0xF                 
  bb4ecab  test rbx,rbx                                  
  bb4ecae  je 0xBB5D9B2                                  ; -> sub_bb5d9b2
  bb4ecb4  movaps [rbp+0xC30],xmm6                       
  bb4ecbb  js 0xBB5DAB3                                  ; -> sub_bb5dab3
  bb4ecc1  mov edi,0xF                                   
  bb4ecc6  lea r12,[rbp+0xC30]                           
  bb4eccd  cmp rbx,0x10                                  
  bb4ecd1  jb short 0xBB4ED51                            ; -> loc_bb4ed51
  bb4ecd3  mov rdx,rbx                                   
  bb4ecd6  or rdx,0xF                                    
  bb4ecda  cmp rdx,0x17                                  
  bb4ecde  mov edi,0x16                                  
  bb4ece3  cmovae rdi,rdx                                
  bb4ece7  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bb4ecee  mov rax,[rcx]                                 
  bb4ecf1  mov rax,[rax+8]                               
  bb4ecf5  cmp rdx,0xFFF                                 
  bb4ecfc  jb short 0xBB4ED30                            ; -> loc_bb4ed30
  bb4ecfe  lea rsi,[rdi+0x28]                            
  bb4ed02  mov rdx,rsi                                   
  bb4ed05  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4ed0b  nop                                           
  bb4ed0c  mov r12,rax                                   
  bb4ed0f  test rax,rax                                  
  bb4ed12  je 0xBB4F95E                                  ; -> loc_bb4f95e

loc_bb4ed18:  ; from bb4f967
  bb4ed18  mov rax,r12                                   
  bb4ed1b  add r12,0x27                                  
  bb4ed1f  and r12,0xFFFFFFFFFFFFFFE0                    
  bb4ed23  mov [r12-8],rax                               
  bb4ed28  jmp short 0xBB4ED4A                           ; -> loc_bb4ed4a
  bb4ed2a  nop [rax+rax]                                 

loc_bb4ed30:  ; from bb4ecfc
  bb4ed30  lea rsi,[rdi+1]                               
  bb4ed34  mov rdx,rsi                                   
  bb4ed37  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4ed3d  nop                                           
  bb4ed3e  mov r12,rax                                   
  bb4ed41  test rax,rax                                  
  bb4ed44  je 0xBB4F96C                                  ; -> loc_bb4f96c

loc_bb4ed4a:  ; from bb4ed28, bb4f978
  bb4ed4a  mov [rbp+0xC30],r12                           

loc_bb4ed51:  ; from bb4ecd1
  bb4ed51  mov [rbp+0xC40],rbx                           
  bb4ed58  mov [rbp+0xC48],rdi                           
  bb4ed5f  mov rcx,r12                                   
  bb4ed62  mov rdx,r13                                   
  bb4ed65  mov r8,rbx                                    
  bb4ed68  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bb4ed6d  mov byte ptr [r12+rbx],0                      
  bb4ed72  mov rax,[rbp+0xC98]                           
  bb4ed79  cmp rax,0x10                                  
  bb4ed7d  lea rsi,[rbp+0xB48]                           
  bb4ed84  mov r13,[rbp+0xD00]                           
  bb4ed8b  lea rdi,[rbp+0x660]                           
  bb4ed92  lea rbx,[rbp+0x360]                           
  bb4ed99  jb short 0xBB4EDD3                            ; -> loc_bb4edd3
  bb4ed9b  mov rcx,[rbp+0xC80]                           
  bb4eda2  lea rdx,[rax+1]                               
  bb4eda6  cmp rdx,0x1000                                
  bb4edad  jb short 0xBB4EDCE                            ; -> loc_bb4edce
  bb4edaf  mov r8,[rcx-8]                                
  bb4edb3  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4edb7  sub rcx,r8                                    
  bb4edba  cmp rcx,0x20                                  
  bb4edbe  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4edc4  add rax,0x28                                  
  bb4edc8  mov rdx,rax                                   
  bb4edcb  mov rcx,r8                                    

loc_bb4edce:  ; from bb4edad
  bb4edce  call 0xE935700                                ; -> sub_e935700

loc_bb4edd3:  ; from bb4ed99
  bb4edd3  movaps xmm0,[rbp+0xC30]                       
  bb4edda  movaps xmm1,[rbp+0xC40]                       
  bb4ede1  movaps [rbp+0xC20],xmm1                       
  bb4ede8  movaps [rbp+0xC10],xmm0                       
  bb4edef  movaps [rbp+0x640],xmm0                       
  bb4edf6  movaps [rbp+0x650],xmm1                       
  bb4edfd  mov qword ptr [rbp+0xC20],0                   
  bb4ee08  mov qword ptr [rbp+0xC28],0xF                 
  bb4ee13  mov byte ptr [rbp+0xC10],0                    
  bb4ee1a  movaps xmm0,[rbp+0x930]                       
  bb4ee21  movaps [rbp+0x660],xmm0                       
  bb4ee28  mov rax,[rbp+0x940]                           
  bb4ee2f  mov [rbp+0x670],rax                           
  bb4ee36  movups [rsi-0x210],xmm6                       
  bb4ee3d  movups [rdi+0x18],xmm6                        
  bb4ee41  mov qword ptr [rdi+0x28],0                    
  bb4ee49  movzx eax,byte ptr [rbp+0x960]                
  bb4ee50  movzx ecx,byte ptr [rbp+0x990]                
  bb4ee57  mov [rbp+0x690],al                            
  bb4ee5d  mov byte ptr [rbp+0x6C0],0                    
  bb4ee64  cmp cl,1                                      
  bb4ee67  jne short 0xBB4EEAC                           ; -> loc_bb4eeac
  bb4ee69  mov rax,[rbp+0x988]                           
  bb4ee70  mov qword ptr [rbp+0x988],0                   
  bb4ee7b  movups xmm0,[rbp+0x968]                       
  bb4ee82  movups xmm1,[rbp+0x978]                       
  bb4ee89  movups [rbp+0x698],xmm0                       
  bb4ee90  movups [rbp+0x978],xmm6                       
  bb4ee97  movups [rbp+0x6A8],xmm1                       
  bb4ee9e  mov [rbp+0x6B8],rax                           
  bb4eea5  mov byte ptr [rbp+0x6C0],1                    

loc_bb4eeac:  ; from bb4ee67
  bb4eeac  movups xmm0,[rsi-0x1B0]                       
  bb4eeb3  movups [rdi+0x68],xmm0                        
  bb4eeb7  movups xmm0,[rbp+0x9A8]                       
  bb4eebe  movups xmm1,[rbp+0x9B8]                       
  bb4eec5  movups xmm2,[rbp+0x9C8]                       
  bb4eecc  movups xmm3,[rbp+0x9D8]                       
  bb4eed3  movups [rbp+0x6D8],xmm0                       
  bb4eeda  movups [rbp+0x6E8],xmm1                       
  bb4eee1  movups [rbp+0x6F8],xmm2                       
  bb4eee8  movups [rbp+0x708],xmm3                       
  bb4eeef  movups xmm0,[rbp+0x9E8]                       
  bb4eef6  movups [rbp+0x718],xmm0                       
  bb4eefd  movups xmm0,[rbp+0x9F8]                       
  bb4ef04  movups [rbp+0x728],xmm0                       
  bb4ef0b  movups xmm0,[rbp+0xA08]                       
  bb4ef12  movups [rbp+0x738],xmm0                       
  bb4ef19  movups xmm0,[rbp+0xA18]                       
  bb4ef20  movups [rbp+0x748],xmm0                       
  bb4ef27  mov eax,[rsi-0x110]                           
  bb4ef2d  mov [rdi+0x108],eax                           
  bb4ef33  movups xmm0,[rsi-0x120]                       
  bb4ef3a  movups [rdi+0xF8],xmm0                        
  bb4ef41  movups xmm0,[rbp+0xA3C]                       
  bb4ef48  movups xmm1,[rbp+0xA4C]                       
  bb4ef4f  movups [rbp+0x76C],xmm0                       
  bb4ef56  movups [rbp+0x77C],xmm1                       
  bb4ef5d  movups xmm0,[rbp+0xA5C]                       
  bb4ef64  movups [rbp+0x78C],xmm0                       
  bb4ef6b  movups xmm0,[rbp+0xA6C]                       
  bb4ef72  movups [rbp+0x79C],xmm0                       
  bb4ef79  movups xmm0,[rbp+0xA7C]                       
  bb4ef80  movups [rbp+0x7AC],xmm0                       
  bb4ef87  movups xmm0,[rbp+0xA8C]                       
  bb4ef8e  movups [rbp+0x7BC],xmm0                       
  bb4ef95  movups xmm0,[rbp+0xA9C]                       
  bb4ef9c  movups [rbp+0x7CC],xmm0                       
  bb4efa3  movups xmm0,[rbp+0xAAC]                       
  bb4efaa  movups [rbp+0x7DC],xmm0                       
  bb4efb1  movups xmm0,[rsi-0x8C]                        
  bb4efb8  movups [rdi+0x18C],xmm0                       
  bb4efbf  mov byte ptr [rbp+0x874],0                    
  bb4efc6  cmp byte ptr [rbp+0xB44],1                    
  bb4efcd  jne short 0xBB4F04A                           ; -> loc_bb4f04a
  bb4efcf  movups xmm0,[rsi-0x7C]                        
  bb4efd3  movups xmm1,[rsi-0x6C]                        
  bb4efd7  movups [rdi+0x1AC],xmm1                       
  bb4efde  movups [rdi+0x19C],xmm0                       
  bb4efe5  mov byte ptr [rbp+0x830],0                    
  bb4efec  cmp byte ptr [rbp+0xB00],1                    
  bb4eff3  jne short 0xBB4F017                           ; -> loc_bb4f017
  bb4eff5  movzx eax,byte ptr [rbp+0xAEC]                
  bb4effc  mov [rbp+0x81C],al                            
  bb4f002  movaps xmm0,[rbp+0xAF0]                       
  bb4f009  movaps [rbp+0x820],xmm0                       
  bb4f010  mov byte ptr [rbp+0x830],1                    

loc_bb4f017:  ; from bb4eff3
  bb4f017  movups xmm0,[rsi-0x44]                        
  bb4f01b  movups xmm1,[rsi-0x34]                        
  bb4f01f  movups xmm2,[rsi-0x24]                        
  bb4f023  movups xmm3,[rsi-0x16]                        
  bb4f027  movups [rdi+0x202],xmm3                       
  bb4f02e  movups [rdi+0x1F4],xmm2                       
  bb4f035  movups [rdi+0x1E4],xmm1                       
  bb4f03c  movups [rdi+0x1D4],xmm0                       
  bb4f043  mov byte ptr [rbp+0x874],1                    

loc_bb4f04a:  ; from bb4efcd
  bb4f04a  mov qword ptr [rbp+0x8A0],0                   
  bb4f055  lea rax,[rbp+0xB50]                           
  bb4f05c  movups xmm0,[rax]                             
  bb4f05f  movups xmm1,[rax+0x10]                        
  bb4f063  movups [rdi+0x230],xmm1                       
  bb4f06a  movups [rdi+0x220],xmm0                       
  bb4f071  mov qword ptr [rbp+0xB60],0                   
  bb4f07c  mov qword ptr [rbp+0xB68],0xF                 
  bb4f087  mov byte ptr [rbp+0xB50],0                    
  bb4f08e  mov rax,[rbp+0xB48]                           
  bb4f095  mov [rbp+0x878],rax                           
  bb4f09c  lea rax,[0xF43F150]                           ; [data_f43f150]
  bb4f0a3  mov [rbp+0x8A8],rax                           
  bb4f0aa  lea rax,[rbp+0x8A8]                           
  bb4f0b1  mov [rbp+0x8E0],rax                           
  bb4f0b8  lea rcx,[rbp+0xBE0]                           
  bb4f0bf  lea rdx,[rbp+0xCD0]                           
  bb4f0c6  call 0x76A8A0                                 ; -> sub_76a8a0
  bb4f0cb  nop                                           
  bb4f0cc  mov rax,[rbp+0xBE0]                           
  bb4f0d3  mov rcx,[rbp+0xBE8]                           
  bb4f0da  mov rdx,[rbp+0xC00]                           
  bb4f0e1  mov qword ptr [rbp+0xC00],0xF                 
  bb4f0ec  mov byte ptr [rbp+0xBE8],0                    
  bb4f0f3  mov qword ptr [rbp+0xCA8],0                   
  bb4f0fe  mov [rbp+0xC88],rcx                           
  bb4f105  mov [rbp+0xC80],rax                           
  bb4f10c  movups xmm0,[rbp+0xBF0]                       
  bb4f113  mov r8,[rbp+0xBF0]                            
  bb4f11a  mov qword ptr [rbp+0xBF8],0                   
  bb4f125  mov [rbp+0xC90],r8                            
  bb4f12c  mov r8,[rbp+0xCB0]                            
  bb4f133  movups xmm1,[r8]                              
  bb4f137  lea r8,[rbp+0xC60]                            
  bb4f13e  movups [r8],xmm1                              
  bb4f142  mov qword ptr [rbp+0xC98],0                   
  bb4f14d  mov qword ptr [rbp+0xCA0],0xF                 
  bb4f158  mov byte ptr [rbp+0xC88],0                    
  bb4f15f  mov qword ptr [rbp+0xC58],0                   
  bb4f16a  mov [rbp+0xC38],rcx                           
  bb4f171  movups [rbp+0xC40],xmm0                       
  bb4f178  mov [rbp+0xC50],rdx                           
  bb4f17f  mov [rbp+0xC30],rax                           
  bb4f186  movaps xmm0,[rbp+0x640]                       
  bb4f18d  movaps xmm1,[rbp+0x650]                       
  bb4f194  movaps [rbp+0x340],xmm0                       
  bb4f19b  movaps [rbp+0x350],xmm1                       
  bb4f1a2  mov qword ptr [rbp+0x650],0                   
  bb4f1ad  mov qword ptr [rbp+0x658],0xF                 
  bb4f1b8  mov byte ptr [rbp+0x640],0                    
  bb4f1bf  movaps xmm0,[rbp+0x660]                       
  bb4f1c6  movaps [rbp+0x360],xmm0                       
  bb4f1cd  mov rax,[rbp+0x670]                           
  bb4f1d4  mov [rbp+0x370],rax                           
  bb4f1db  movups [rdi+8],xmm6                           
  bb4f1df  movups [rbx+0x18],xmm6                        
  bb4f1e3  mov qword ptr [rbx+0x28],0                    
  bb4f1eb  movzx eax,byte ptr [rbp+0x690]                
  bb4f1f2  movzx ecx,byte ptr [rbp+0x6C0]                
  bb4f1f9  mov [rbp+0x390],al                            
  bb4f1ff  mov byte ptr [rbp+0x3C0],0                    
  bb4f206  cmp cl,1                                      
  bb4f209  jne short 0xBB4F24E                           ; -> loc_bb4f24e
  bb4f20b  mov rax,[rbp+0x6B8]                           
  bb4f212  mov qword ptr [rbp+0x6B8],0                   
  bb4f21d  movups xmm0,[rbp+0x698]                       
  bb4f224  movups xmm1,[rbp+0x6A8]                       
  bb4f22b  movups [rbp+0x398],xmm0                       
  bb4f232  movups [rbp+0x6A8],xmm6                       
  bb4f239  movups [rbp+0x3A8],xmm1                       
  bb4f240  mov [rbp+0x3B8],rax                           
  bb4f247  mov byte ptr [rbp+0x3C0],1                    

loc_bb4f24e:  ; from bb4f209
  bb4f24e  movups xmm0,[rdi+0x68]                        
  bb4f252  movups [rbx+0x68],xmm0                        
  bb4f256  movups xmm0,[rbp+0x6D8]                       
  bb4f25d  movups xmm1,[rbp+0x6E8]                       
  bb4f264  movups xmm2,[rbp+0x6F8]                       
  bb4f26b  movups xmm3,[rbp+0x708]                       
  bb4f272  movups [rbp+0x3D8],xmm0                       
  bb4f279  movups [rbp+0x3E8],xmm1                       
  bb4f280  movups [rbp+0x3F8],xmm2                       
  bb4f287  movups [rbp+0x408],xmm3                       
  bb4f28e  movups xmm0,[rbp+0x718]                       
  bb4f295  movups [rbp+0x418],xmm0                       
  bb4f29c  movups xmm0,[rbp+0x728]                       
  bb4f2a3  movups [rbp+0x428],xmm0                       
  bb4f2aa  movups xmm0,[rbp+0x738]                       
  bb4f2b1  movups [rbp+0x438],xmm0                       
  bb4f2b8  movups xmm0,[rbp+0x748]                       
  bb4f2bf  movups [rbp+0x448],xmm0                       
  bb4f2c6  mov eax,[rdi+0x108]                           
  bb4f2cc  mov [rbx+0x108],eax                           
  bb4f2d2  movups xmm0,[rdi+0xF8]                        
  bb4f2d9  movups [rbx+0xF8],xmm0                        
  bb4f2e0  movups xmm0,[rbp+0x76C]                       
  bb4f2e7  movups xmm1,[rbp+0x77C]                       
  bb4f2ee  movups [rbp+0x46C],xmm0                       
  bb4f2f5  movups [rbp+0x47C],xmm1                       
  bb4f2fc  movups xmm0,[rbp+0x78C]                       
  bb4f303  movups [rbp+0x48C],xmm0                       
  bb4f30a  movups xmm0,[rbp+0x79C]                       
  bb4f311  movups [rbp+0x49C],xmm0                       
  bb4f318  movups xmm0,[rbp+0x7AC]                       
  bb4f31f  movups [rbp+0x4AC],xmm0                       
  bb4f326  movups xmm0,[rbp+0x7BC]                       
  bb4f32d  movups [rbp+0x4BC],xmm0                       
  bb4f334  movups xmm0,[rbp+0x7CC]                       
  bb4f33b  movups [rbp+0x4CC],xmm0                       
  bb4f342  movups xmm0,[rbp+0x7DC]                       
  bb4f349  movups [rbp+0x4DC],xmm0                       
  bb4f350  movups xmm0,[rdi+0x18C]                       
  bb4f357  movups [rbx+0x18C],xmm0                       
  bb4f35e  mov byte ptr [rbp+0x574],0                    
  bb4f365  cmp byte ptr [rbp+0x874],1                    
  bb4f36c  mov rdx,[rbp+0xCC0]                           
  bb4f373  jne 0xBB4F406                                 ; -> loc_bb4f406
  bb4f379  movups xmm0,[rdi+0x19C]                       
  bb4f380  movups xmm1,[rdi+0x1AC]                       
  bb4f387  movups [rbx+0x1AC],xmm1                       
  bb4f38e  movups [rbx+0x19C],xmm0                       
  bb4f395  mov byte ptr [rbp+0x530],0                    
  bb4f39c  cmp byte ptr [rbp+0x830],1                    
  bb4f3a3  jne short 0xBB4F3C7                           ; -> loc_bb4f3c7
  bb4f3a5  movzx eax,byte ptr [rbp+0x81C]                
  bb4f3ac  mov [rbp+0x51C],al                            
  bb4f3b2  movaps xmm0,[rbp+0x820]                       
  bb4f3b9  movaps [rbp+0x520],xmm0                       
  bb4f3c0  mov byte ptr [rbp+0x530],1                    

loc_bb4f3c7:  ; from bb4f3a3
  bb4f3c7  movups xmm0,[rdi+0x1D4]                       
  bb4f3ce  movups xmm1,[rdi+0x1E4]                       
  bb4f3d5  movups xmm2,[rdi+0x1F4]                       
  bb4f3dc  movups xmm3,[rdi+0x202]                       
  bb4f3e3  movups [rbx+0x202],xmm3                       
  bb4f3ea  movups [rbx+0x1F4],xmm2                       
  bb4f3f1  movups [rbx+0x1E4],xmm1                       
  bb4f3f8  movups [rbx+0x1D4],xmm0                       
  bb4f3ff  mov byte ptr [rbp+0x574],1                    

loc_bb4f406:  ; from bb4f373
  bb4f406  mov qword ptr [rbp+0x5A0],0                   
  bb4f411  movups xmm0,[rdi+0x220]                       
  bb4f418  movups xmm1,[rdi+0x230]                       
  bb4f41f  movups [rbx+0x230],xmm1                       
  bb4f426  movups [rbx+0x220],xmm0                       
  bb4f42d  mov qword ptr [rbp+0x890],0                   
  bb4f438  mov qword ptr [rbp+0x898],0xF                 
  bb4f443  mov byte ptr [rbp+0x880],0                    
  bb4f44a  mov rax,[rbp+0x878]                           
  bb4f451  mov rcx,[rbp+0x8E0]                           
  bb4f458  mov [rbp+0x578],rax                           
  bb4f45f  mov qword ptr [rbp+0x5E0],0                   
  bb4f46a  test rcx,rcx                                  
  bb4f46d  je short 0xBB4F4EA                            ; -> loc_bb4f4ea
  bb4f46f  lea rax,[rbp+0x8A8]                           
  bb4f476  cmp rcx,rax                                   
  bb4f479  je short 0xBB4F490                            ; -> loc_bb4f490
  bb4f47b  mov [rbp+0x5E0],rcx                           
  bb4f482  jmp short 0xBB4F4DF                           ; -> loc_bb4f4df
  bb4f484  nop [rax+rax]                                 

loc_bb4f490:  ; from bb4f479
  bb4f490  mov rax,[rcx]                                 
  bb4f493  mov rax,[rax+8]                               
  bb4f497  lea rdx,[rbp+0x5A8]                           
  bb4f49e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4f4a4  mov rdx,[rbp+0xCC0]                           
  bb4f4ab  mov [rbp+0x5E0],rax                           
  bb4f4b2  mov rcx,[rbp+0x8E0]                           
  bb4f4b9  test rcx,rcx                                  
  bb4f4bc  je short 0xBB4F4EA                            ; -> loc_bb4f4ea
  bb4f4be  lea rax,[rbp+0x8A8]                           
  bb4f4c5  cmp rcx,rax                                   
  bb4f4c8  setne dl                                      
  bb4f4cb  mov rax,[rcx]                                 
  bb4f4ce  mov rax,[rax+0x20]                            
  bb4f4d2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4f4d8  mov rdx,[rbp+0xCC0]                           

loc_bb4f4df:  ; from bb4f482
  bb4f4df  mov qword ptr [rbp+0x8E0],0                   

loc_bb4f4ea:  ; from bb4f46d, bb4f4bc
  bb4f4ea  mov qword ptr [rbp+0x610],0                   
  bb4f4f5  lea rcx,[rbp+0xC60]                           
  bb4f4fc  movups xmm0,[rcx-0x28]                        
  bb4f500  movups xmm1,[rcx-0x18]                        
  bb4f504  movups [rbx+0x2A0],xmm1                       
  bb4f50b  movups [rbx+0x290],xmm0                       
  bb4f512  mov qword ptr [rbp+0xC48],0                   
  bb4f51d  mov qword ptr [rbp+0xC50],0xF                 
  bb4f528  mov byte ptr [rbp+0xC38],0                    
  bb4f52f  mov rax,[rbp+0xC30]                           
  bb4f536  mov [rbp+0x5E8],rax                           
  bb4f53d  movups xmm0,[rcx]                             
  bb4f540  movups [rbx+0x2B8],xmm0                       
  bb4f547  mov rcx,rdx                                   
  bb4f54a  lea rdx,[rbp+0x340]                           
  bb4f551  xor r8d,r8d                                   
  bb4f554  call 0x56A01F0                                ; -> sub_56a01f0
  bb4f559  nop                                           
  bb4f55a  mov rax,[rbp+0x608]                           
  bb4f561  cmp rax,0x10                                  
  bb4f565  jb short 0xBB4F59F                            ; -> loc_bb4f59f
  bb4f567  mov rcx,[rbp+0x5F0]                           
  bb4f56e  lea rdx,[rax+1]                               
  bb4f572  cmp rdx,0x1000                                
  bb4f579  jb short 0xBB4F59A                            ; -> loc_bb4f59a
  bb4f57b  mov r8,[rcx-8]                                
  bb4f57f  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f583  sub rcx,r8                                    
  bb4f586  cmp rcx,0x20                                  
  bb4f58a  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f590  add rax,0x28                                  
  bb4f594  mov rdx,rax                                   
  bb4f597  mov rcx,r8                                    

loc_bb4f59a:  ; from bb4f579
  bb4f59a  call 0xE935700                                ; -> sub_e935700

loc_bb4f59f:  ; from bb4f565
  bb4f59f  mov qword ptr [rbp+0x600],0                   
  bb4f5aa  mov qword ptr [rbp+0x608],0xF                 
  bb4f5b5  mov byte ptr [rbp+0x5F0],0                    
  bb4f5bc  mov rcx,[rbp+0x5E0]                           
  bb4f5c3  test rcx,rcx                                  
  bb4f5c6  je short 0xBB4F5ED                            ; -> loc_bb4f5ed
  bb4f5c8  lea rax,[rbp+0x5A8]                           
  bb4f5cf  cmp rcx,rax                                   
  bb4f5d2  setne dl                                      
  bb4f5d5  mov rax,[rcx]                                 
  bb4f5d8  mov rax,[rax+0x20]                            
  bb4f5dc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4f5e2  mov qword ptr [rbp+0x5E0],0                   

loc_bb4f5ed:  ; from bb4f5c6
  bb4f5ed  mov rax,[rbp+0x598]                           
  bb4f5f4  cmp rax,0x10                                  
  bb4f5f8  jb short 0xBB4F632                            ; -> loc_bb4f632
  bb4f5fa  mov rcx,[rbp+0x580]                           
  bb4f601  lea rdx,[rax+1]                               
  bb4f605  cmp rdx,0x1000                                
  bb4f60c  jb short 0xBB4F62D                            ; -> loc_bb4f62d
  bb4f60e  mov r8,[rcx-8]                                
  bb4f612  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f616  sub rcx,r8                                    
  bb4f619  cmp rcx,0x20                                  
  bb4f61d  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f623  add rax,0x28                                  
  bb4f627  mov rdx,rax                                   
  bb4f62a  mov rcx,r8                                    

loc_bb4f62d:  ; from bb4f60c
  bb4f62d  call 0xE935700                                ; -> sub_e935700

loc_bb4f632:  ; from bb4f5f8
  bb4f632  mov qword ptr [rbp+0x590],0                   
  bb4f63d  mov qword ptr [rbp+0x598],0xF                 
  bb4f648  mov byte ptr [rbp+0x580],0                    
  bb4f64f  cmp byte ptr [rbp+0x3C0],1                    
  bb4f656  jne short 0xBB4F66E                           ; -> loc_bb4f66e
  bb4f658  cmp qword ptr [rbp+0x3A8],0                   
  bb4f660  je short 0xBB4F66E                            ; -> loc_bb4f66e
  bb4f662  movups [rbx+0x48],xmm6                        
  bb4f666  mov qword ptr [rbx+0x58],0                    

loc_bb4f66e:  ; from bb4f656, bb4f660
  bb4f66e  mov rcx,rbx                                   
  bb4f671  call 0x655CEA0                                ; -> sub_655cea0
  bb4f676  mov rax,[rbp+0x358]                           
  bb4f67d  cmp rax,0x10                                  
  bb4f681  jb short 0xBB4F6BB                            ; -> loc_bb4f6bb
  bb4f683  mov rcx,[rbp+0x340]                           
  bb4f68a  lea rdx,[rax+1]                               
  bb4f68e  cmp rdx,0x1000                                
  bb4f695  jb short 0xBB4F6B6                            ; -> loc_bb4f6b6
  bb4f697  mov r8,[rcx-8]                                
  bb4f69b  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f69f  sub rcx,r8                                    
  bb4f6a2  cmp rcx,0x20                                  
  bb4f6a6  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f6ac  add rax,0x28                                  
  bb4f6b0  mov rdx,rax                                   
  bb4f6b3  mov rcx,r8                                    

loc_bb4f6b6:  ; from bb4f695
  bb4f6b6  call 0xE935700                                ; -> sub_e935700

loc_bb4f6bb:  ; from bb4f681
  bb4f6bb  mov qword ptr [rbp+0x350],0                   
  bb4f6c6  mov qword ptr [rbp+0x358],0xF                 
  bb4f6d1  mov byte ptr [rbp+0x340],0                    
  bb4f6d8  mov rax,[rbp+0xCA0]                           
  bb4f6df  cmp rax,0x10                                  
  bb4f6e3  jb short 0xBB4F71D                            ; -> loc_bb4f71d
  bb4f6e5  mov rcx,[rbp+0xC88]                           
  bb4f6ec  lea rdx,[rax+1]                               
  bb4f6f0  cmp rdx,0x1000                                
  bb4f6f7  jb short 0xBB4F718                            ; -> loc_bb4f718
  bb4f6f9  mov r8,[rcx-8]                                
  bb4f6fd  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f701  sub rcx,r8                                    
  bb4f704  cmp rcx,0x20                                  
  bb4f708  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f70e  add rax,0x28                                  
  bb4f712  mov rdx,rax                                   
  bb4f715  mov rcx,r8                                    

loc_bb4f718:  ; from bb4f6f7
  bb4f718  call 0xE935700                                ; -> sub_e935700

loc_bb4f71d:  ; from bb4f6e3
  bb4f71d  mov rax,[rbp+0xC00]                           
  bb4f724  cmp rax,0x10                                  
  bb4f728  jb short 0xBB4F762                            ; -> loc_bb4f762
  bb4f72a  mov rcx,[rbp+0xBE8]                           
  bb4f731  lea rdx,[rax+1]                               
  bb4f735  cmp rdx,0x1000                                
  bb4f73c  jb short 0xBB4F75D                            ; -> loc_bb4f75d
  bb4f73e  mov r8,[rcx-8]                                
  bb4f742  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f746  sub rcx,r8                                    
  bb4f749  cmp rcx,0x20                                  
  bb4f74d  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f753  add rax,0x28                                  
  bb4f757  mov rdx,rax                                   
  bb4f75a  mov rcx,r8                                    

loc_bb4f75d:  ; from bb4f73c
  bb4f75d  call 0xE935700                                ; -> sub_e935700

loc_bb4f762:  ; from bb4f728
  bb4f762  mov rcx,[rbp+0x8E0]                           
  bb4f769  test rcx,rcx                                  
  bb4f76c  je short 0xBB4F793                            ; -> loc_bb4f793
  bb4f76e  lea rax,[rbp+0x8A8]                           
  bb4f775  cmp rcx,rax                                   
  bb4f778  setne dl                                      
  bb4f77b  mov rax,[rcx]                                 
  bb4f77e  mov rax,[rax+0x20]                            
  bb4f782  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4f788  mov qword ptr [rbp+0x8E0],0                   

loc_bb4f793:  ; from bb4f76c
  bb4f793  mov rax,[rbp+0x898]                           
  bb4f79a  cmp rax,0x10                                  
  bb4f79e  jb short 0xBB4F7D8                            ; -> loc_bb4f7d8
  bb4f7a0  mov rcx,[rbp+0x880]                           
  bb4f7a7  lea rdx,[rax+1]                               
  bb4f7ab  cmp rdx,0x1000                                
  bb4f7b2  jb short 0xBB4F7D3                            ; -> loc_bb4f7d3
  bb4f7b4  mov r8,[rcx-8]                                
  bb4f7b8  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f7bc  sub rcx,r8                                    
  bb4f7bf  cmp rcx,0x20                                  
  bb4f7c3  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f7c9  add rax,0x28                                  
  bb4f7cd  mov rdx,rax                                   
  bb4f7d0  mov rcx,r8                                    

loc_bb4f7d3:  ; from bb4f7b2
  bb4f7d3  call 0xE935700                                ; -> sub_e935700

loc_bb4f7d8:  ; from bb4f79e
  bb4f7d8  mov qword ptr [rbp+0x890],0                   
  bb4f7e3  mov qword ptr [rbp+0x898],0xF                 
  bb4f7ee  mov byte ptr [rbp+0x880],0                    
  bb4f7f5  cmp byte ptr [rbp+0x6C0],1                    
  bb4f7fc  jne short 0xBB4F814                           ; -> loc_bb4f814
  bb4f7fe  cmp qword ptr [rbp+0x6A8],0                   
  bb4f806  je short 0xBB4F814                            ; -> loc_bb4f814
  bb4f808  movups [rdi+0x48],xmm6                        
  bb4f80c  mov qword ptr [rdi+0x58],0                    

loc_bb4f814:  ; from bb4f7fc, bb4f806
  bb4f814  mov rcx,rdi                                   
  bb4f817  call 0x655CEA0                                ; -> sub_655cea0
  bb4f81c  mov rax,[rbp+0x658]                           
  bb4f823  cmp rax,0x10                                  
  bb4f827  lea rdi,[rbp+0x930]                           
  bb4f82e  jb short 0xBB4F868                            ; -> loc_bb4f868
  bb4f830  mov rcx,[rbp+0x640]                           
  bb4f837  lea rdx,[rax+1]                               
  bb4f83b  cmp rdx,0x1000                                
  bb4f842  jb short 0xBB4F863                            ; -> loc_bb4f863
  bb4f844  mov r8,[rcx-8]                                
  bb4f848  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f84c  sub rcx,r8                                    
  bb4f84f  cmp rcx,0x20                                  
  bb4f853  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f859  add rax,0x28                                  
  bb4f85d  mov rdx,rax                                   
  bb4f860  mov rcx,r8                                    

loc_bb4f863:  ; from bb4f842
  bb4f863  call 0xE935700                                ; -> sub_e935700

loc_bb4f868:  ; from bb4f82e
  bb4f868  mov qword ptr [rbp+0x650],0                   
  bb4f873  mov qword ptr [rbp+0x658],0xF                 
  bb4f87e  mov byte ptr [rbp+0x640],0                    
  bb4f885  mov rax,[rbp+0xC28]                           
  bb4f88c  cmp rax,0x10                                  
  bb4f890  jb short 0xBB4F8CA                            ; -> loc_bb4f8ca
  bb4f892  mov rcx,[rbp+0xC10]                           
  bb4f899  lea rdx,[rax+1]                               
  bb4f89d  cmp rdx,0x1000                                
  bb4f8a4  jb short 0xBB4F8C5                            ; -> loc_bb4f8c5
  bb4f8a6  mov r8,[rcx-8]                                
  bb4f8aa  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f8ae  sub rcx,r8                                    
  bb4f8b1  cmp rcx,0x20                                  
  bb4f8b5  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f8bb  add rax,0x28                                  
  bb4f8bf  mov rdx,rax                                   
  bb4f8c2  mov rcx,r8                                    

loc_bb4f8c5:  ; from bb4f8a4
  bb4f8c5  call 0xE935700                                ; -> sub_e935700

loc_bb4f8ca:  ; from bb4f890
  bb4f8ca  mov rax,[rbp+0xB68]                           
  bb4f8d1  cmp rax,0x10                                  
  bb4f8d5  jb short 0xBB4F90F                            ; -> loc_bb4f90f
  bb4f8d7  mov rcx,[rbp+0xB50]                           
  bb4f8de  lea rdx,[rax+1]                               
  bb4f8e2  cmp rdx,0x1000                                
  bb4f8e9  jb short 0xBB4F90A                            ; -> loc_bb4f90a
  bb4f8eb  mov r8,[rcx-8]                                
  bb4f8ef  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f8f3  sub rcx,r8                                    
  bb4f8f6  cmp rcx,0x20                                  
  bb4f8fa  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f900  add rax,0x28                                  
  bb4f904  mov rdx,rax                                   
  bb4f907  mov rcx,r8                                    

loc_bb4f90a:  ; from bb4f8e9
  bb4f90a  call 0xE935700                                ; -> sub_e935700

loc_bb4f90f:  ; from bb4f8d5
  bb4f90f  mov qword ptr [rbp+0xB60],0                   
  bb4f91a  mov qword ptr [rbp+0xB68],0xF                 
  bb4f925  mov byte ptr [rbp+0xB50],0                    
  bb4f92c  cmp byte ptr [rbp+0x990],1                    
  bb4f933  jne 0xBB4E840                                 ; -> loc_bb4e840
  bb4f939  cmp qword ptr [rbp+0x978],0                   
  bb4f941  je 0xBB4E840                                  ; -> loc_bb4e840
  bb4f947  movups [rsi-0x1D0],xmm6                       
  bb4f94e  mov qword ptr [rsi-0x1C0],0                   
  bb4f959  jmp 0xBB4E840                                 ; -> loc_bb4e840

loc_bb4f95e:  ; from bb4ed12
  bb4f95e  mov rcx,rsi                                   
  bb4f961  call 0x9BC830                                 ; -> sub_9bc830
  bb4f966  nop                                           
  bb4f967  jmp 0xBB4ED18                                 ; -> loc_bb4ed18

loc_bb4f96c:  ; from bb4ed44
  bb4f96c  mov rcx,rsi                                   
  bb4f96f  call 0x9BC830                                 ; -> sub_9bc830
  bb4f974  nop                                           
  bb4f975  xor r12d,r12d                                 
  bb4f978  jmp 0xBB4ED4A                                 ; -> loc_bb4ed4a
  bb4f97d  nop [rax]                                     ; R ret@9bc830+0x0

loc_bb4f980:  ; from bb4e861
  bb4f980  mov rax,[rbp+0xBA0]                           
  bb4f987  cmp rax,0x10                                  
  bb4f98b  jb 0xBB4E260                                  ; -> loc_bb4e260
  bb4f991  mov rcx,[rbp+0xB88]                           
  bb4f998  lea rdx,[rax+1]                               
  bb4f99c  cmp rdx,0x1000                                
  bb4f9a3  jb short 0xBB4F9C4                            ; -> loc_bb4f9c4
  bb4f9a5  mov r8,[rcx-8]                                
  bb4f9a9  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb4f9ad  sub rcx,r8                                    
  bb4f9b0  cmp rcx,0x20                                  
  bb4f9b4  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
  bb4f9ba  add rax,0x28                                  
  bb4f9be  mov rdx,rax                                   
  bb4f9c1  mov rcx,r8                                    

loc_bb4f9c4:  ; from bb4f9a3
  bb4f9c4  call 0xE935700                                ; -> sub_e935700
  bb4f9c9  add r13,0x290                                 
  bb4f9d0  cmp r13,[rbp+0x638]                           
  bb4f9d7  jne 0xBB4E274                                 ; -> loc_bb4e274
  bb4f9dd  jmp 0xBB4DFC5                                 ; -> loc_bb4dfc5

loc_bb4f9e2:  ; from bb4e2c6
  bb4f9e2  mov rcx,[rbp+0x928]                           
  bb4f9e9  test rcx,rcx                                  
  bb4f9ec  je 0xBB4E260                                  ; -> loc_bb4e260
  bb4f9f2  mov rax,[rcx]                                 
  bb4f9f5  lea rdx,[rbp+0x8F0]                           
  bb4f9fc  cmp rcx,rdx                                   
  bb4f9ff  setne dl                                      
  bb4fa02  mov rax,[rax+0x20]                            
  bb4fa06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4fa0c  jmp 0xBB4E260                                 ; -> loc_bb4e260
  bb4fa11  nop [rax+rax]                                 

loc_bb4fa20:  ; from bb4fa79
  bb4fa20  add r12,0x290                                 
  bb4fa27  cmp r12,[rbp+0x638]                           
  bb4fa2e  je 0xBB4E112                                  ; -> loc_bb4e112

loc_bb4fa34:  ; from bb4e10c
  bb4fa34  lea rax,[r12+0x240]                           
  bb4fa3c  mov rsi,[rbp+0x270]                           
  bb4fa43  lea rcx,[0xF43F180]                           ; [data_f43f180]
  bb4fa4a  mov [rbp+0x8F0],rcx                           
  bb4fa51  mov [rbp+0x8F8],rax                           
  bb4fa58  lea rax,[rbp+0x8F0]                           
  bb4fa5f  mov [rbp+0x928],rax                           
  bb4fa66  mov rdi,[rsi+0xA10]                           
  bb4fa6d  add rsi,0xA10                                 
  bb4fa74  cmp rdi,rsi                                   
  bb4fa77  jne short 0xBB4FA8C                           ; -> loc_bb4fa8c
  bb4fa79  jmp short 0xBB4FA20                           ; -> loc_bb4fa20
  bb4fa7b  nop [rax+rax]                                 

loc_bb4fa80:  ; from bb4fa97, bb4faaa
  bb4fa80  mov rdi,[rdi]                                 
  bb4fa83  cmp rdi,rsi                                   
  bb4fa86  je 0xBB51182                                  ; -> sub_bb51182

loc_bb4fa8c:  ; from bb4fa77
  bb4fa8c  mov rbx,[rdi+0x10]                            
  bb4fa90  mov r14,[rdi+0x18]                            
  bb4fa94  cmp rbx,r14                                   
  bb4fa97  je short 0xBB4FA80                            ; -> loc_bb4fa80
  bb4fa99  lea r15,[rdi+0x28]                            
  bb4fa9d  jmp short 0xBB4FAAC                           ; -> loc_bb4faac
  bb4fa9f  nop                                           

loc_bb4faa0:  ; from bb4fab5, bb4fac0, bb4faf3
  bb4faa0  add rbx,0xC8                                  
  bb4faa7  cmp rbx,r14                                   
  bb4faaa  je short 0xBB4FA80                            ; -> loc_bb4fa80

loc_bb4faac:  ; from bb4fa9d
  bb4faac  mov eax,[rbx]                                 
  bb4faae  not eax                                       
  bb4fab0  test eax,0x80008                              
  bb4fab5  jne short 0xBB4FAA0                           ; -> loc_bb4faa0
  bb4fab7  mov rax,[rbx+8]                               
  bb4fabb  and eax,0x800                                 
  bb4fac0  je short 0xBB4FAA0                            ; -> loc_bb4faa0
  bb4fac2  mov rcx,[rbp+0x928]                           
  bb4fac9  test rcx,rcx                                  
  bb4facc  je short 0xBB4FB1B                            ; -> loc_bb4fb1b
  bb4face  mov [rbp+0x340],rbx                           
  bb4fad5  mov [rbp+0x348],r15                           
  bb4fadc  mov rax,[rcx]                                 
  bb4fadf  mov rax,[rax+0x10]                            
  bb4fae3  lea rdx,[rbp+0x340]                           
  bb4faea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4faf0  nop                                           
  bb4faf1  test al,al                                    
  bb4faf3  je short 0xBB4FAA0                            ; -> loc_bb4faa0
  bb4faf5  mov rcx,[rbp+0x928]                           
  bb4fafc  test rcx,rcx                                  
  bb4faff  je short 0xBB4FB1B                            ; -> loc_bb4fb1b
  bb4fb01  mov rax,[rcx]                                 
  bb4fb04  lea rdx,[rbp+0x8F0]                           
  bb4fb0b  cmp rcx,rdx                                   
  bb4fb0e  setne dl                                      
  bb4fb11  mov rax,[rax+0x20]                            
  bb4fb15  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bb4fb1b:  ; from bb4facc, bb4faff
  bb4fb1b  mov r14,[rbp+0x270]                           
  bb4fb22  mov rbx,[r14+0xA10]                           
  bb4fb29  mov rax,[r14+0xA78]                           
  bb4fb30  mov r8,[rax]                                  
  bb4fb33  add r8,0x40                                   
  bb4fb37  add r14,0xA10                                 
  bb4fb3e  cmp rbx,r14                                   
  bb4fb41  mov [rbp+0xCB8],r8                            
  bb4fb48  je 0xBB4FC40                                  ; -> loc_bb4fc40
  bb4fb4e  mov rax,rbx                                   
  bb4fb51  xor edi,edi                                   
  bb4fb53  mov rdx,0x8F5C28F5C28F5C29                    
  bb4fb5d  nop [rax]                                     

loc_bb4fb60:  ; from bb4fb79
  bb4fb60  mov rcx,[rax+0x18]                            
  bb4fb64  sub rcx,[rax+0x10]                            
  bb4fb68  mov rax,[rax]                                 
  bb4fb6b  sar rcx,3                                     
  bb4fb6f  imul rcx,rdx                                  
  bb4fb73  add rdi,rcx                                   
  bb4fb76  cmp rax,r14                                   
  bb4fb79  jne short 0xBB4FB60                           ; -> loc_bb4fb60
  bb4fb7b  mov rax,[r8]                                  
  bb4fb7e  mov [rbp+0xD20],rax                           
  bb4fb85  test rdi,rdi                                  
  bb4fb88  je 0xBB4FC4A                                  ; -> loc_bb4fc4a
  bb4fb8e  mov rax,0xAAAAAAAAAAAAAAB                     
  bb4fb98  cmp rdi,rax                                   
  bb4fb9b  jae 0xBB5DB4F                                 ; -> sub_bb5db4f
  bb4fba1  lea rax,[rdi*8]                               
  bb4fba9  lea r8,[rax+rax*2]                            
  bb4fbad  mov rax,[rbp+0xD20]                           
  bb4fbb4  mov rcx,[rax]                                 
  bb4fbb7  mov r9d,1                                     
  bb4fbbd  lea rdx,[rbp+0x340]                           
  bb4fbc4  call 0xA78940                                 ; -> sub_a78940
  bb4fbc9  nop                                           
  bb4fbca  mov rbx,[rbp+0x350]                           
  bb4fbd1  mov rax,[rbp+0x340]                           
  bb4fbd8  mov rsi,[rbp+0x348]                           
  bb4fbdf  mov r13,[rax]                                 
  bb4fbe2  test rsi,rsi                                  
  bb4fbe5  je short 0xBB4FC20                            ; -> loc_bb4fc20
  bb4fbe7  lock dec dword ptr [rsi+8]                    
  bb4fbeb  jne short 0xBB4FC20                           ; -> loc_bb4fc20
  bb4fbed  mov rax,[rsi]                                 
  bb4fbf0  mov rax,[rax]                                 
  bb4fbf3  mov rcx,rsi                                   
  bb4fbf6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4fbfc  lock dec dword ptr [rsi+0xC]                  
  bb4fc00  jne short 0xBB4FC20                           ; -> loc_bb4fc20
  bb4fc02  mov rax,[rsi]                                 
  bb4fc05  mov rax,[rax+8]                               
  bb4fc09  mov rcx,rsi                                   
  bb4fc0c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4fc12  nop [rax+rax]                                 

loc_bb4fc20:  ; from bb4fbe5, bb4fbeb, bb4fc00
  bb4fc20  add r13,rbx                                   
  bb4fc23  lea rax,[rdi+rdi*2]                           
  bb4fc27  lea r15,[rax*8]                               
  bb4fc2f  add r15,r13                                   
  bb4fc32  mov rbx,[r14]                                 
  bb4fc35  jmp short 0xBB4FC50                           ; -> loc_bb4fc50
  bb4fc37  nop [rax+rax]                                 

loc_bb4fc40:  ; from bb4fb48
  bb4fc40  mov rax,[r8]                                  
  bb4fc43  mov [rbp+0xD20],rax                           

loc_bb4fc4a:  ; from bb4fb88
  bb4fc4a  xor r15d,r15d                                 
  bb4fc4d  xor r13d,r13d                                 

loc_bb4fc50:  ; from bb4fc35
  bb4fc50  mov rsi,r13                                   
  bb4fc53  cmp rbx,r14                                   
  bb4fc56  mov [rbp+0xCF8],r12                           
  bb4fc5d  mov [rbp+0xC78],r14                           
  bb4fc64  jne short 0xBB4FC83                           ; -> loc_bb4fc83
  bb4fc66  jmp 0xBB4FF60                                 ; -> sub_bb4ff60
  bb4fc6b  nop [rax+rax]                                 

loc_bb4fc70:  ; from bb4fc8e, bb4fccc
  bb4fc70  mov rbx,[rbx]                                 
  bb4fc73  mov r14,[rbp+0xC78]                           
  bb4fc7a  cmp rbx,r14                                   
  bb4fc7d  je 0xBB4FE90                                  ; -> sub_bb4fe90

loc_bb4fc83:  ; from bb4fc64
  bb4fc83  mov r14,[rbx+0x10]                            
  bb4fc87  mov rdi,[rbx+0x18]                            
  bb4fc8b  cmp r14,rdi                                   
  bb4fc8e  je short 0xBB4FC70                            ; -> loc_bb4fc70
  bb4fc90  lea rax,[rbx+0x28]                            
  bb4fc94  mov [rbp+0xD10],rax                           
  bb4fc9b  mov [rbp+0xD18],rbx                           
  bb4fca2  mov [rbp+0xD00],rdi                           
  bb4fca9  jmp short 0xBB4FCCE                           ; -> loc_bb4fcce
  bb4fcab  nop [rax+rax]                                 

loc_bb4fcb0:  ; from bb4fd57
  bb4fcb0  mov [rsi],rax                                 
  bb4fcb3  movups xmm0,[rbp+0x640]                       
  bb4fcba  movups [rsi+8],xmm0                           
  bb4fcbe  add rsi,0x18                                  

loc_bb4fcc2:  ; from bb4fcd8, bb4fce3, bb4fd38
  bb4fcc2  add r14,0xC8                                  
  bb4fcc9  cmp r14,rdi                                   
  bb4fccc  je short 0xBB4FC70                            ; -> loc_bb4fc70

loc_bb4fcce:  ; from bb4fca9
  bb4fcce  mov eax,[r14]                                 
  bb4fcd1  not eax                                       
  bb4fcd3  test eax,0x2087008                            
  bb4fcd8  jne short 0xBB4FCC2                           ; -> loc_bb4fcc2
  bb4fcda  mov rax,[r14+8]                               
  bb4fcde  and eax,0x800                                 
  bb4fce3  je short 0xBB4FCC2                            ; -> loc_bb4fcc2
  bb4fce5  mov [rbp+0x640],r14                           
  bb4fcec  mov rax,[rbp+0xD10]                           
  bb4fcf3  mov [rbp+0x648],rax                           
  bb4fcfa  mov rcx,[r12+0x240]                           
  bb4fd02  mov rdx,[r12+0x248]                           
  bb4fd0a  cmp rcx,rdx                                   
  bb4fd0d  je short 0xBB4FD40                            ; -> loc_bb4fd40
  bb4fd0f  test byte ptr [r14],1                         
  bb4fd13  je short 0xBB4FD40                            ; -> loc_bb4fd40
  bb4fd15  mov rax,[rbx+0x8B0]                           
  bb4fd1c  test rax,rax                                  
  bb4fd1f  je short 0xBB4FD40                            ; -> loc_bb4fd40
  bb4fd21  movzx r8d,word ptr [r14+0x10]                 
  bb4fd26  movzx r8d,word ptr [rax+r8*2]                 
  bb4fd2b  call 0xE93B480                                ; -> sub_e93b480
  bb4fd30  cmp rax,[r12+0x248]                           
  bb4fd38  je short 0xBB4FCC2                            ; -> loc_bb4fcc2
  bb4fd3a  nop [rax+rax]                                 ; R ret@e93b480+0x0+idx

loc_bb4fd40:  ; from bb4fd0d, bb4fd13, bb4fd1f
  bb4fd40  lea rcx,[rbp+0x930]                           
  bb4fd47  lea rdx,[rbp+0x640]                           
  bb4fd4e  call 0x56894C0                                ; -> sub_56894c0
  bb4fd53  nop                                           
  bb4fd54  cmp rsi,r15                                   
  bb4fd57  jne 0xBB4FCB0                                 ; -> loc_bb4fcb0
  bb4fd5d  mov r12,rax                                   
  bb4fd60  mov [rbp+0xD08],r13                           
  bb4fd67  sub rsi,r13                                   
  bb4fd6a  mov rax,rsi                                   
  bb4fd6d  sar rax,3                                     
  bb4fd71  mov rcx,0xAAAAAAAAAAAAAAAB                    
  bb4fd7b  imul rax,rcx                                  
  bb4fd7f  lea r13,[rax+1]                               
  bb4fd83  mov rbx,rax                                   
  bb4fd86  shr rbx,1                                     
  bb4fd89  mov rdx,0xAAAAAAAAAAAAAAA                     
  bb4fd93  mov rcx,rdx                                   
  bb4fd96  sub rcx,rbx                                   
  bb4fd99  add rbx,rax                                   
  bb4fd9c  cmp rbx,r13                                   
  bb4fd9f  cmovbe rbx,r13                                
  bb4fda3  cmp rax,rcx                                   
  bb4fda6  cmova rbx,rdx                                 
  bb4fdaa  lea rax,[rbx*8]                               
  bb4fdb2  lea r8,[rax+rax*2]                            
  bb4fdb6  mov rax,[rbp+0xD20]                           
  bb4fdbd  mov rcx,[rax]                                 
  bb4fdc0  mov r9d,1                                     
  bb4fdc6  lea rdx,[rbp+0x340]                           
  bb4fdcd  call 0xA78940                                 ; -> sub_a78940
  bb4fdd2  nop                                           
  bb4fdd3  mov rcx,[rbp+0x350]                           
  bb4fdda  mov rax,[rbp+0x340]                           
  bb4fde1  mov r15,[rbp+0x348]                           
  bb4fde8  mov rdi,[rax]                                 
  bb4fdeb  test r15,r15                                  
  bb4fdee  je short 0xBB4FE32                            ; -> sub_bb4fe32
  bb4fdf0  lock dec dword ptr [r15+8]                    
  bb4fdf5  jne short 0xBB4FE32                           ; -> sub_bb4fe32
  bb4fdf7  mov rax,[r15]                                 
  bb4fdfa  mov rax,[rax]                                 
  bb4fdfd  mov [rbp+0xCC8],rcx                           
  bb4fe04  mov rcx,r15                                   
  bb4fe07  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb4fe0d  mov rcx,[rbp+0xCC8]                           
  bb4fe14  lock dec dword ptr [r15+0xC]                  
  bb4fe19  jne short 0xBB4FE32                           ; -> sub_bb4fe32
  bb4fe1b  mov rax,[r15]                                 
  bb4fe1e  (bad)                                         

```
