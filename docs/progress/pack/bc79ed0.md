# ctxpack build 0xbc79ed0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc79ed0.md:051bc97839cd06df05701033414442fce619ac9d83045588bb9b04f68503f549,liftsrc=sub_bc79ed0.cpp:2fcdd8a7b7980fd6411e271bb27777c397f16ca5b73636ae28461fc9b4442ee6,liftsrc=sub_bc79ed0.h:3aff7dc355bf2e8eab2c9d47120d3ad12cd43e1772d97ff1ef55d4f0f1acf48d,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc79ed0
  size       : 0x4fc (1276 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 5 (direct), depth 1
  callers    : 5

## EXACT LISTING (0xbc79ed0..0xbc7a3cc)
```
sub_bc79ed0  [0xbc79ed0..0xbc7bed0)  size 0x2000  5 xrefs in
  bc79ed0  push r15                                      
  bc79ed2  push r14                                      
  bc79ed4  push r13                                      
  bc79ed6  push r12                                      
  bc79ed8  push rsi                                      
  bc79ed9  push rdi                                      
  bc79eda  push rbp                                      
  bc79edb  push rbx                                      
  bc79edc  sub rsp,0x48                                  
  bc79ee0  mov edi,edx                                   
  bc79ee2  mov rsi,rcx                                   
  bc79ee5  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc79eec  xor rax,rsp                                   
  bc79eef  mov [rsp+0x40],rax                            
  bc79ef4  mov [rsp+0x3C],dx                             
  bc79ef9  lea rbx,[rcx+0x1E55AB8]                       ; R a0+0x1E55AB8
  bc79f00  movzx r14d,dx                                 
  bc79f04  movzx ecx,byte ptr [rcx+0x1E7DAD0]            ; R a0+0x1E7DAD0
  bc79f0b  cmp r14d,0x1000                               
  bc79f12  setae dl                                      
  bc79f15  mov al,1                                      
  bc79f17  test dl,cl                                    
  bc79f19  jne short 0xBC79F56                           ; -> loc_bc79f56
  bc79f1b  mov rax,0xCCCCCCCCCCCCCCCD                    
  bc79f25  mul qword ptr [rsi+0x1E7DAC0]                 ; W a0+0x1E7DAC0
  bc79f2c  shr rdx,5                                     
  bc79f30  mov eax,ecx                                   
  bc79f32  cmp rdx,r14                                   
  bc79f35  ja short 0xBC79F56                            ; -> loc_bc79f56
  bc79f37  mov edx,r14d                                  
  bc79f3a  and edx,0xF000                                
  bc79f40  add rdx,0x1000                                
  bc79f47  mov rcx,rbx                                   
  bc79f4a  call 0xBC7A3D0                                ; -> sub_bc7a3d0
  bc79f4f  movzx eax,byte ptr [rsi+0x1E7DAD0]            ; R a0+0x1E7DAD0

loc_bc79f56:  ; from bc79f19, bc79f35
  bc79f56  cmp r14d,0x1000                               
  bc79f5d  jb short 0xBC79F7F                            ; -> loc_bc79f7f
  bc79f5f  test al,al                                    
  bc79f61  je short 0xBC79F7F                            ; -> loc_bc79f7f
  bc79f63  lea rdx,[0xF7F68E3]                           ; [data_f7f68e3] "FAILED: accessing a guarded paged heap backed array out of b..."
  bc79f6a  xor ecx,ecx                                   
  bc79f6c  call 0xBC5F110                                ; -> sub_bc5f110
  bc79f71  lea eax,[r14*8]                               
  bc79f79  lea rcx,[rax+rax*4]                           
  bc79f7d  jmp short 0xBC79F98                           ; -> loc_bc79f98

loc_bc79f7f:  ; from bc79f5d, bc79f61
  bc79f7f  lea eax,[r14*8]                               
  bc79f87  lea rcx,[rax+rax*4]                           
  bc79f8b  cmp r14d,0xFFF                                
  bc79f92  jbe 0xBC7A057                                 ; -> loc_bc7a057

loc_bc79f98:  ; from bc79f7d
  bc79f98  lea rbx,[rcx-0x28000]                         
  bc79f9f  mov rax,[rsi+0x1E7DAB8]                       
  bc79fa6  mov r8,[rax]                                  
  bc79fa9  cmp rbx,0x28000                               
  bc79fb0  jb 0xBC7A048                                  ; -> loc_bc7a048
  bc79fb6  add rcx,0xFFFFFFFFFFFB0000                    
  bc79fbd  mov rdx,0xCCCCCCCCCCCCCCCD                    
  bc79fc7  mov rax,rcx                                   
  bc79fca  mul rdx                                       
  bc79fcd  shr rdx,0x11                                  
  bc79fd1  mov eax,edx                                   
  bc79fd3  not eax                                       
  bc79fd5  test al,7                                     
  bc79fd7  je short 0xBC79FF3                            ; -> loc_bc79ff3
  bc79fd9  inc edx                                       
  bc79fdb  and edx,7                                     
  bc79fde  xchg ax,ax                                    

loc_bc79fe0:  ; from bc79ff1
  bc79fe0  add rbx,0xFFFFFFFFFFFD8000                    
  bc79fe7  mov r8,[r8+0x28000]                           
  bc79fee  dec rdx                                       
  bc79ff1  jne short 0xBC79FE0                           ; -> loc_bc79fe0

loc_bc79ff3:  ; from bc79fd7
  bc79ff3  cmp ecx,0x118000                              
  bc79ff9  jb short 0xBC7A048                            ; -> loc_bc7a048
  bc79ffb  nop [rax+rax]                                 

loc_bc7a000:  ; from bc7a046
  bc7a000  mov rax,[r8+0x28000]                          
  bc7a007  mov rax,[rax+0x28000]                         
  bc7a00e  mov rax,[rax+0x28000]                         
  bc7a015  mov rax,[rax+0x28000]                         
  bc7a01c  mov rax,[rax+0x28000]                         
  bc7a023  mov rax,[rax+0x28000]                         
  bc7a02a  mov rax,[rax+0x28000]                         
  bc7a031  add rbx,0xFFFFFFFFFFEC0000                    
  bc7a038  mov r8,[rax+0x28000]                          
  bc7a03f  cmp rbx,0x27FFF                               
  bc7a046  ja short 0xBC7A000                            ; -> loc_bc7a000

loc_bc7a048:  ; from bc79fb0, bc79ff9
  bc7a048  add rbx,r8                                    
  bc7a04b  dec word ptr [rbx+0x1C]                       
  bc7a04f  jne 0xBC7A399                                 ; -> loc_bc7a399
  bc7a055  jmp short 0xBC7A064                           ; -> loc_bc7a064

loc_bc7a057:  ; from bc79f92
  bc7a057  add rbx,rcx                                   
  bc7a05a  dec word ptr [rbx+0x1C]                       
  bc7a05e  jne 0xBC7A399                                 ; -> loc_bc7a399

loc_bc7a064:  ; from bc7a055
  bc7a064  cmp dword ptr [rbx+8],0                       
  bc7a068  je short 0xBC7A0AE                            ; -> loc_bc7a0ae
  bc7a06a  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc7a071  test rcx,rcx                                  
  bc7a074  je short 0xBC7A09D                            ; -> loc_bc7a09d
  bc7a076  mov rdx,[rbx]                                 
  bc7a079  mov rax,[rcx]                                 
  bc7a07c  mov rax,[rax+8]                               
  bc7a080  mov dword ptr [rsp+0x28],0                    
  bc7a088  mov qword ptr [rsp+0x20],0                    
  bc7a091  xor r8d,r8d                                   
  bc7a094  xor r9d,r9d                                   
  bc7a097  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7a09d:  ; from bc7a074
  bc7a09d  lea rax,[0xF847A07]                           ; [data_f847a07]
  bc7a0a4  mov [rbx],rax                                 
  bc7a0a7  mov dword ptr [rbx+8],0                       

loc_bc7a0ae:  ; from bc7a068
  bc7a0ae  mov eax,[rbx+0x18]                            
  bc7a0b1  cmp byte ptr [rbx+0x26],1                     
  bc7a0b5  jne short 0xBC7A0C0                           ; -> loc_bc7a0c0
  bc7a0b7  sub [rsi+0x1EBF1D8],rax                       
  bc7a0be  jmp short 0xBC7A0C7                           ; -> loc_bc7a0c7

loc_bc7a0c0:  ; from bc7a0b5
  bc7a0c0  sub [rsi+0x1EBF1E0],rax                       

loc_bc7a0c7:  ; from bc7a0be
  bc7a0c7  mov r14,[rsi+0x1CFD0C8]                       
  bc7a0ce  mov rax,[r14+0xE4E8C0]                        
  bc7a0d5  mov rcx,rax                                   
  bc7a0d8  and rcx,0xFFFFFFFFFFFFFFFE                    
  bc7a0dc  cmp rcx,0x2000                                
  bc7a0e3  sete cl                                       
  bc7a0e6  test [r14+0xE4E8D0],cl                        
  bc7a0ed  jne 0xBC7A33B                                 ; -> loc_bc7a33b
  bc7a0f3  mov r12,rax                                   
  bc7a0f6  shr r12,1                                     
  bc7a0f9  lea r15,[r12+1]                               
  bc7a0fe  cmp rax,0x2000                                
  bc7a104  jb short 0xBC7A119                            ; -> loc_bc7a119
  bc7a106  mov rax,[r14+0xE4E8C8]                        
  bc7a10d  shr rax,1                                     
  bc7a110  cmp r12,rax                                   
  bc7a113  jae 0xBC7A19C                                 ; -> loc_bc7a19c

loc_bc7a119:  ; from bc7a104
  bc7a119  lea rax,[r15+r15]                             
  bc7a11d  mov rcx,[r14+0xE4E8C8]                        
  bc7a124  cmp rcx,rax                                   
  bc7a127  cmova rax,rcx                                 
  bc7a12b  mov [r14+0xE4E8C8],rax                        
  bc7a132  mov rax,r12                                   

loc_bc7a135:  ; from bc7a324
  bc7a135  lea rcx,[r14+0xE4C8B8]                        
  bc7a13c  jmp short 0xBC7A153                           ; -> loc_bc7a153
  bc7a13e  xchg ax,ax                                    

loc_bc7a140:  ; from bc7a15d
  bc7a140  add rdx,rcx                                   

loc_bc7a143:  ; from bc7a19a
  bc7a143  mov [rdx],di                                  
  bc7a146  cmp rax,r12                                   
  bc7a149  lea rax,[rax+1]                               
  bc7a14d  je 0xBC7A32A                                  ; -> loc_bc7a32a

loc_bc7a153:  ; from bc7a13c
  bc7a153  lea rdx,[rax+rax]                             
  bc7a157  cmp rax,0xFFF                                 
  bc7a15d  jbe short 0xBC7A140                           ; -> loc_bc7a140
  bc7a15f  add rdx,0xFFFFFFFFFFFFE000                    
  bc7a166  mov r8,[r14+0xE4E8B8]                         
  bc7a16d  mov r8,[r8]                                   
  bc7a170  cmp rdx,0x2000                                
  bc7a177  jb short 0xBC7A197                            ; -> loc_bc7a197
  bc7a179  nop [rax]                                     

loc_bc7a180:  ; from bc7a195
  bc7a180  add rdx,0xFFFFFFFFFFFFE000                    
  bc7a187  mov r8,[r8+0x2000]                            
  bc7a18e  cmp rdx,0x1FFF                                
  bc7a195  ja short 0xBC7A180                            ; -> loc_bc7a180

loc_bc7a197:  ; from bc7a177
  bc7a197  add rdx,r8                                    
  bc7a19a  jmp short 0xBC7A143                           ; -> loc_bc7a143

loc_bc7a19c:  ; from bc7a113
  bc7a19c  lea r13,[r15+r15]                             
  bc7a1a0  mov rax,[r14+0xE4E8B8]                        
  bc7a1a7  add r13,0xFFFFFFFFFFFFE000                    
  bc7a1ae  je 0xBC7A2E3                                  ; -> loc_bc7a2e3
  bc7a1b4  test rax,rax                                  
  bc7a1b7  jne short 0xBC7A204                           ; -> loc_bc7a204
  bc7a1b9  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc7a1c0  mov rax,[rcx]                                 
  bc7a1c3  mov rax,[rax+8]                               
  bc7a1c7  lea rdx,[0xF7CC762]                           ; [data_f7cc762] "NOFILE"
  bc7a1ce  mov [rsp+0x20],rdx                            
  bc7a1d3  mov dword ptr [rsp+0x28],0                    
  bc7a1db  mov r8d,0x18                                  
  bc7a1e1  mov r9d,8                                     
  bc7a1e7  xor edx,edx                                   
  bc7a1e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7a1ef  xorps xmm0,xmm0                               
  bc7a1f2  movups [rax],xmm0                             
  bc7a1f5  mov qword ptr [rax+0x10],0                    
  bc7a1fd  mov [r14+0xE4E8B8],rax                        

loc_bc7a204:  ; from bc7a1b7
  bc7a204  mov rcx,[rax+0x10]                            
  bc7a208  sub r13,rcx                                   
  bc7a20b  jbe 0xBC7A2F7                                 ; -> loc_bc7a2f7
  bc7a211  mov rcx,[rax+8]                               
  bc7a215  add rax,8                                     
  bc7a219  lea rbp,[rcx+0x2000]                          
  bc7a220  test rcx,rcx                                  
  bc7a223  cmove rbp,rax                                 
  bc7a227  mov edx,0x2000                                
  bc7a22c  cmp qword ptr [rbp],0                         
  bc7a231  jne 0xBC7A2C0                                 ; -> loc_bc7a2c0

loc_bc7a237:  ; from bc7a2de
  bc7a237  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc7a23e  mov rax,[rcx]                                 
  bc7a241  mov rax,[rax+8]                               
  bc7a245  lea rdx,[0xF7CC762]                           ; [data_f7cc762] "NOFILE"
  bc7a24c  mov [rsp+0x20],rdx                            
  bc7a251  mov dword ptr [rsp+0x28],0                    
  bc7a259  mov r8d,0x2008                                
  bc7a25f  mov r9d,8                                     
  bc7a265  xor edx,edx                                   
  bc7a267  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7a26d  mov rbx,rax                                   
  bc7a270  mov r8d,0x2008                                
  bc7a276  mov rcx,rax                                   
  bc7a279  xor edx,edx                                   
  bc7a27b  call 0xEEC6ED0                                ; -> sub_eec6ed0
  bc7a280  mov edx,0x2000                                
  bc7a285  mov [rbp],rbx                                 
  bc7a289  mov rax,[r14+0xE4E8B8]                        
  bc7a290  mov [rax+8],rbx                               
  bc7a294  mov rax,[r14+0xE4E8B8]                        
  bc7a29b  add qword ptr [rax+0x10],0x2000               
  bc7a2a3  mov rax,[r14+0xE4E8B8]                        
  bc7a2aa  cmp qword ptr [rax],0                         
  bc7a2ae  jne short 0xBC7A2C0                           ; -> loc_bc7a2c0
  bc7a2b0  mov rcx,[rbp]                                 
  bc7a2b4  mov [rax],rcx                                 
  bc7a2b7  nop [rax+rax]                                 

loc_bc7a2c0:  ; from bc7a231, bc7a2ae, bc7a2dc
  bc7a2c0  cmp r13,0x2001                                
  bc7a2c7  jb short 0xBC7A2EC                            ; -> loc_bc7a2ec
  bc7a2c9  mov rbp,[rbp]                                 
  bc7a2cd  add rbp,rdx                                   
  bc7a2d0  add r13,0xFFFFFFFFFFFFE000                    
  bc7a2d7  cmp qword ptr [rbp],0                         
  bc7a2dc  jne short 0xBC7A2C0                           ; -> loc_bc7a2c0
  bc7a2de  jmp 0xBC7A237                                 ; -> loc_bc7a237

loc_bc7a2e3:  ; from bc7a1ae
  bc7a2e3  test rax,rax                                  
  bc7a2e6  jne short 0xBC7A2F3                           ; -> loc_bc7a2f3
  bc7a2e8  xor ecx,ecx                                   
  bc7a2ea  jmp short 0xBC7A2F7                           ; -> loc_bc7a2f7

loc_bc7a2ec:  ; from bc7a2c7
  bc7a2ec  mov rax,[r14+0xE4E8B8]                        

loc_bc7a2f3:  ; from bc7a2e6
  bc7a2f3  mov rcx,[rax+0x10]                            

loc_bc7a2f7:  ; from bc7a20b, bc7a2ea
  bc7a2f7  and rcx,0xFFFFFFFFFFFFFFFE                    
  bc7a2fb  mov rax,[r14+0xE4E8C0]                        
  bc7a302  mov rdx,[r14+0xE4E8C8]                        
  bc7a309  shr rax,1                                     
  bc7a30c  add rcx,0x2000                                
  bc7a313  cmp rdx,rcx                                   
  bc7a316  cmova rcx,rdx                                 
  bc7a31a  mov [r14+0xE4E8C8],rcx                        
  bc7a321  cmp rax,r12                                   
  bc7a324  jbe 0xBC7A135                                 ; -> loc_bc7a135

loc_bc7a32a:  ; from bc7a14d
  bc7a32a  add r15,r15                                   
  bc7a32d  mov [r14+0xE4E8C0],r15                        
  bc7a334  mov r14,[rsi+0x1CFD0C8]                       

loc_bc7a33b:  ; from bc7a0ed
  bc7a33b  mov byte ptr [rsp+0x3F],0x22                  
  bc7a340  mov eax,[r14+0xE05820]                        
  bc7a347  lea rcx,[r14+rax]                             
  bc7a34b  add rcx,0xE05828                              
  bc7a352  lea rdx,[rsp+0x3F]                            
  bc7a357  mov r8d,1                                     
  bc7a35d  call 0xEBCE390                                ; -> sub_ebce390
  bc7a362  mov eax,[r14+0xE05820]                        
  bc7a369  and eax,0xFFFFFFFE                            
  bc7a36c  add eax,2                                     
  bc7a36f  mov [r14+0xE05820],eax                        
  bc7a376  lea rcx,[r14+rax]                             
  bc7a37a  add rcx,0xE05828                              
  bc7a381  lea rdx,[rsp+0x3C]                            
  bc7a386  mov r8d,2                                     
  bc7a38c  call 0xEBCE390                                ; -> sub_ebce390
  bc7a391  add dword ptr [r14+0xE05820],2                

loc_bc7a399:  ; from bc7a04f, bc7a05e
  bc7a399  mov rax,[rsp+0x40]                            
  bc7a39e  xor rax,rsp                                   
  bc7a3a1  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bc7a3a8  cmp rcx,rax                                   
  bc7a3ab  jne short 0xBC7A3BE                           ; -> loc_bc7a3be
  bc7a3ad  add rsp,0x48                                  
  bc7a3b1  pop rbx                                       
  bc7a3b2  pop rbp                                       
  bc7a3b3  pop rdi                                       
  bc7a3b4  pop rsi                                       
  bc7a3b5  pop r12                                       
  bc7a3b7  pop r13                                       
  bc7a3b9  pop r14                                       
  bc7a3bb  pop r15                                       
  bc7a3bd  ret                                           

loc_bc7a3be:  ; from bc7a3ab
  bc7a3be  mov rcx,[rsp+0x40]                            
  bc7a3c3  xor rcx,rsp                                   
  bc7a3c6  call 0xE951550                                ; -> sub_e951550
  bc7a3cb  int3                                          
  bc7a3cc  int3                                          
  bc7a3cd  int3                                          
  bc7a3ce  int3                                          
  bc7a3cf  int3                                          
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
  bc7a3f3  mov rcx,[rcx+0x28008]                         
  bc7a3fa  mov r15,0xCCCCCCCCCCCCCCCD                    
  bc7a404  mov rax,rcx                                   
  bc7a407  mul r15                                       
  bc7a40a  shr rdx,5                                     
  bc7a40e  cmp rdi,rdx                                   
  bc7a411  jae 0xBC7A504                                 ; -> loc_bc7a504
  bc7a417  lea rbx,[0xF847A07]                           ; [data_f847a07]
  bc7a41e  mov r14,rdi                                   
  bc7a421  jmp short 0xBC7A45A                           ; -> loc_bc7a45a
  bc7a423  nop [rax+rax]                                 

loc_bc7a430:  ; from bc7a4cc, bc7a4ff
  bc7a430  mov [r12],rbx                                 
  bc7a434  mov dword ptr [r12+8],0                       
  bc7a43d  mov rcx,[rsi+0x28008]                         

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
  bc7a487  mov rax,[rsi+0x28000]                         
  bc7a48e  mov rax,[rax]                                 
  bc7a491  cmp r12,0x28000                               
  bc7a498  jb short 0xBC7A4B7                            ; -> loc_bc7a4b7
  bc7a49a  nop [rax+rax]                                 

loc_bc7a4a0:  ; from bc7a4b5
  bc7a4a0  add r12,0xFFFFFFFFFFFD8000                    
  bc7a4a7  mov rax,[rax+0x28000]                         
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
  ... (--max 400)
```

## CALLERS
```
  0xbc660a0 sub_bc660a0 size 0x9ab
  0xbc74a80 sub_bc74a80 size 0x5c5
  0xbc752f0 sub_bc752f0 size 0xfe
  0xc298130 sub_c298130 size 0x52
  0xc2a4df0 sub_c2a4df0 size 0x21f
  -- 5 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbc5f110   sub_bc5f110       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc5f110.cpp;src\client\features\render\native\bgfx\sub_bc5f110.h
  0xbc7a3d0   sub_bc7a3d0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc7a3d0.cpp;src\client\features\render\native\bgfx\sub_bc7a3d0.h
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt
  0xebce390   sub_ebce390       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_ebce390.cpp;src\client\features\render\native\helpers\sub_ebce390.h
  0xeec6ed0   sub_eec6ed0       unknown     [open]     [proven]  boundary=crt

## STRINGS AND RIP REFS
```
  0xf7f68e3  "FAILED: accessing a guarded paged heap backed array out of bounds."
  0xf7cc762  "NOFILE"
  0xf7cc762  "NOFILE"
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
  - 0xbc660a0 which emitted post-command opcode triggers which resource-table drain on the render side (from docs\progress\oc_U-EM1c_r1.md)
  - 0xbc660a0 which emitted post-command opcode (0x1F/0x1E/0x1A/0x21/0x22) triggers which resource-table drain on the render side (from docs\progress\oc_U-ER14_r3.md)
  - UNRESOLVED CALL: none: 0xEBCE390 and 0xEEC6DE0 are compiler library intrinsics (memcpy/memmove), 0x74C9C0 is a boundary callee (class stl, docs/data/native_boundary.tsv line 129) called via native::sub_74c9c0, and the two [0xF99FFA0] calls are tail calls through the jmp-rax trampoline sub_eea6040 to the renderer interface virtuals updateUniform (slot 46) and setMarker (slot 47). No callee is outside the lift set, boundary, or intrinsic set. (from docs\progress\oc_U-EX1.bc6a9d0.md)
  - UNRESOLVED CALL: 0xEEC6ED0 @ 0xbc6e3d5 — `0xbc6e3d5  call 0xEEC6ED0` (args r14 = alloc result, 0, 0x410; return unused). sub_eec6ed0 is in neither docs/data/native_functions.tsv nor docs/data/native_boundary.tsv, so per the hard rules the call is emitted as a raw address call; no wrapper invented, no stub. (from docs\progress\oc_U-EX1.bc6e360_r1.md)
  - UNRESOLVED CALL: none — all three callees are classified lift in docs/data/native_boundary.tsv (lines 509-511: 0xebce390, 0xebdbf10, 0xebdbf20), forward-declared and called directly per the hard rule for lift callees. (from docs\progress\oc_U-EX1.bc6f2a0.md)
  - UNRESOLVED CALL: none — every call target is either a library intrinsic (0xEEC6ED0 = CRT memset, std::memset) or a data-slot indirect call ([0xF99FFA0] = sub_eea6040 vendor thunk via allocator vtable slot 1), both documented; no callees in the lift set. (from docs\progress\oc_U-EX1.bc79a60.md)
  - UNRESOLVED CALL: none. The only callee is 0xEBCE390 (sub_ebce390), called at 0xe81431e and 0xe814376. (from docs\progress\oc_U-EX2.e8142c0.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)
  - UNRESOLVED CALL: none: the function [0xebce390, 0xebce395) contains a single instruction, `0xebce390  jmp 0xEEC6EC0` (no `call`); its tail target sub_eec6ec0 (0xeec6ec0) is class `lift` in docs/data/native_boundary.tsv and is called directly through its forward declaration, linked by its own LIFT_FN at the milestone gate. (from docs\progress\oc_U-EX7.ebce390.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

