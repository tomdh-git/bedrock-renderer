# ctxpack build 0xc27efb0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xc27efb0
  size       : 0x848 (2120 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xc27efb0..0xc27f7f8)
```
sub_c27efb0  [0xc27efb0..0xc280fb0)  size 0x2000  3 xrefs in
  c27efb0  push r15                                      
  c27efb2  push r14                                      
  c27efb4  push r13                                      
  c27efb6  push r12                                      
  c27efb8  push rsi                                      
  c27efb9  push rdi                                      
  c27efba  push rbp                                      
  c27efbb  push rbx                                      
  c27efbc  sub rsp,0x28                                  
  c27efc0  mov rsi,r9                                    
  c27efc3  mov rdi,rdx                                   
  c27efc6  mov r15,rcx                                   
  c27efc9  sub rdx,rcx                                   
  c27efcc  cmp rdx,0x21                                  
  c27efd0  jge 0xC27F081                                 ; -> loc_c27f081
  c27efd6  mov rbx,r15                                   

loc_c27efd9:  ; from c27f0b4
  c27efd9  cmp r15,rdi                                   
  c27efdc  je 0xC27F7E7                                  ; -> loc_c27f7e7
  c27efe2  lea r14,[r15+1]                               ; R a0+0x1
  c27efe6  cmp r14,rdi                                   
  c27efe9  je 0xC27F7E7                                  ; -> loc_c27f7e7
  c27efef  mov r12,r14                                   
  c27eff2  jmp short 0xC27F023                           ; -> loc_c27f023
  c27eff4  nop [rax+rax]                                 

loc_c27f000:  ; from c27f048
  c27f000  mov r8,r12                                    
  c27f003  sub r8,rbx                                    
  c27f006  mov rcx,r14                                   
  c27f009  mov rdx,r15                                   
  c27f00c  call 0xEEC6DE0                                ; -> sub_eec6de0
  c27f011  mov rdx,r15                                   

loc_c27f014:  ; from c27f05c, c27f07f
  c27f014  mov [rdx],bpl                                 ; W a0+0x0
  c27f017  inc r12                                       
  c27f01a  cmp r12,rdi                                   
  c27f01d  je 0xC27F7E7                                  ; -> loc_c27f7e7

loc_c27f023:  ; from c27eff2
  c27f023  movzx ebp,byte ptr [r12]                      
  c27f028  movzx ecx,byte ptr [r15]                      ; R a0+0x0
  c27f02c  mov rax,[rsi]                                 ; R a3+0x0
  c27f02f  mov r8,[rax]                                  ; R *(a3+0x0)+0x0
  c27f032  movzx eax,bpl                                 
  c27f036  lea rax,[rax+rax*4]                           
  c27f03a  lea rcx,[rcx+rcx*4]                           
  c27f03e  mov r9,[r8+rax*8+0x20]                        ; R *(*(a3+0x0)+0x0)+0x20+idx
  c27f043  cmp r9,[r8+rcx*8+0x20]                        ; R *(*(a3+0x0)+0x0)+0x20+idx
  c27f048  jb short 0xC27F000                            ; -> loc_c27f000
  c27f04a  movzx ecx,byte ptr [r12-1]                    
  c27f050  lea r10,[rcx+rcx*4]                           
  c27f054  mov rdx,r12                                   
  c27f057  cmp r9,[r8+r10*8+0x20]                        ; R *(*(a3+0x0)+0x0)+0x20+idx
  c27f05c  jae short 0xC27F014                           ; -> loc_c27f014
  c27f05e  xchg ax,ax                                    

loc_c27f060:  ; from c27f07d
  c27f060  mov [rdx],cl                                  
  c27f062  movzx ecx,byte ptr [rdx-2]                    
  c27f066  mov r8,[rsi]                                  ; R a3+0x0
  c27f069  mov r8,[r8]                                   ; R *(a3+0x0)+0x0
  c27f06c  lea r9,[rcx+rcx*4]                            
  c27f070  mov r10,[r8+rax*8+0x20]                       ; R *(*(a3+0x0)+0x0)+0x20+idx
  c27f075  dec rdx                                       
  c27f078  cmp r10,[r8+r9*8+0x20]                        ; R *(*(a3+0x0)+0x0)+0x20+idx
  c27f07d  jb short 0xC27F060                            ; -> loc_c27f060
  c27f07f  jmp short 0xC27F014                           ; -> loc_c27f014

loc_c27f081:  ; from c27efd0
  c27f081  mov r13,r8                                    
  c27f084  mov rbx,r15                                   
  c27f087  mov rax,rdi                                   
  c27f08a  jmp short 0xC27F0BA                           ; -> loc_c27f0ba
  c27f08c  nop [rax]                                     

loc_c27f090:  ; from c27f5c9
  c27f090  mov rcx,r15                                   
  c27f093  mov rdx,rdi                                   
  c27f096  mov r8,r13                                    
  c27f099  mov r9,rsi                                    
  c27f09c  call 0xC27EFB0                                ; -> sub_c27efb0
  c27f0a1  mov rax,r12                                   
  c27f0a4  mov r15,rbx                                   
  c27f0a7  mov rdi,r12                                   

loc_c27f0aa:  ; from c27f5e6
  c27f0aa  mov rdx,rax                                   
  c27f0ad  sub rdx,rbx                                   
  c27f0b0  cmp rdx,0x21                                  
  c27f0b4  jl 0xC27EFD9                                  ; -> loc_c27efd9

loc_c27f0ba:  ; from c27f08a
  c27f0ba  mov rcx,rdx                                   
  c27f0bd  shr rcx,1                                     
  c27f0c0  test r13,r13                                  
  c27f0c3  jle 0xC27F5EB                                 ; -> loc_c27f5eb
  c27f0c9  lea rdx,[rbx+rcx]                             
  c27f0cd  lea r8,[rdi-1]                                
  c27f0d1  mov r9,r8                                     
  c27f0d4  sub r9,rbx                                    
  c27f0d7  cmp r9,0x29                                   
  c27f0db  jl 0xC27F310                                  ; -> loc_c27f310
  c27f0e1  mov [rsp+0x20],r13                            
  c27f0e6  inc r9                                        
  c27f0e9  shr r9,3                                      
  c27f0ed  movzx r10d,byte ptr [rbx+r9]                  
  c27f0f2  movzx r14d,byte ptr [rbx]                     
  c27f0f6  mov r11,[rsi]                                 
  c27f0f9  mov r11,[r11]                                 
  c27f0fc  lea r15,[r10+r10*4]                           
  c27f100  lea r13,[r14+r14*4]                           
  c27f104  mov r12,[r11+r15*8+0x20]                      
  c27f109  cmp r12,[r11+r13*8+0x20]                      
  c27f10e  jae short 0xC27F12B                           ; -> loc_c27f12b
  c27f110  mov [rbx+r9],r14b                             
  c27f114  mov [rbx],r10b                                
  c27f117  movzx r10d,byte ptr [rbx+r9]                  
  c27f11c  mov r11,[rsi]                                 
  c27f11f  mov r11,[r11]                                 
  c27f122  lea r14,[r10+r10*4]                           
  c27f126  mov r12,[r11+r14*8+0x20]                      

loc_c27f12b:  ; from c27f10e
  c27f12b  lea r15,[r9+r9]                               
  c27f12f  movzx ebp,byte ptr [rbx+r15]                  
  c27f134  movzx r14d,bpl                                
  c27f138  lea r13,[r14+r14*4]                           
  c27f13c  cmp [r11+r13*8+0x20],r12                      
  c27f141  jae short 0xC27F172                           ; -> loc_c27f172
  c27f143  mov [rbx+r9*2],r10b                           
  c27f147  mov [rbx+r9],bpl                              
  c27f14b  movzx r10d,byte ptr [rbx]                     
  c27f14f  mov r11,[rsi]                                 
  c27f152  mov r11,[r11]                                 
  c27f155  lea r14,[r10+r10*4]                           
  c27f159  mov r12,[r11+r13*8+0x20]                      
  c27f15e  cmp r12,[r11+r14*8+0x20]                      
  c27f163  jae short 0xC27F172                           ; -> loc_c27f172
  c27f165  mov [rbx+r9],r10b                             
  c27f169  mov [rbx],bpl                                 
  c27f16c  mov r10,[rsi]                                 
  c27f16f  mov r11,[r10]                                 

loc_c27f172:  ; from c27f141, c27f163
  c27f172  mov r10,r9                                    
  c27f175  neg r10                                       
  c27f178  mov r14,rdx                                   
  c27f17b  sub r14,r9                                    
  c27f17e  movzx r12d,byte ptr [rdx]                     
  c27f182  movzx r14d,byte ptr [r14]                     
  c27f186  lea r13,[r12+r12*4]                           
  c27f18a  lea rbp,[r14+r14*4]                           
  c27f18e  mov r13,[r11+r13*8+0x20]                      
  c27f193  cmp r13,[r11+rbp*8+0x20]                      
  c27f198  jae short 0xC27F1B4                           ; -> loc_c27f1b4
  c27f19a  mov [rdx],r14b                                
  c27f19d  mov [rdx+r10],r12b                            
  c27f1a1  movzx r12d,byte ptr [rdx]                     
  c27f1a5  mov r11,[rsi]                                 
  c27f1a8  mov r11,[r11]                                 
  c27f1ab  lea r14,[r12+r12*4]                           
  c27f1af  mov r13,[r11+r14*8+0x20]                      

loc_c27f1b4:  ; from c27f198
  c27f1b4  movzx ebp,byte ptr [rdx+r9]                   
  c27f1b9  movzx r14d,bpl                                
  c27f1bd  lea r14,[r14+r14*4]                           
  c27f1c1  cmp [r11+r14*8+0x20],r13                      
  c27f1c6  jae short 0xC27F1F7                           ; -> loc_c27f1f7
  c27f1c8  mov [rdx+r9],r12b                             
  c27f1cc  mov [rdx],bpl                                 
  c27f1cf  movzx r12d,byte ptr [rdx+r10]                 
  c27f1d4  mov r11,[rsi]                                 
  c27f1d7  mov r11,[r11]                                 
  c27f1da  lea r13,[r12+r12*4]                           
  c27f1de  mov r14,[r11+r14*8+0x20]                      
  c27f1e3  cmp r14,[r11+r13*8+0x20]                      
  c27f1e8  jae short 0xC27F1F7                           ; -> loc_c27f1f7
  c27f1ea  mov [rdx],r12b                                
  c27f1ed  mov [rdx+r10],bpl                             
  c27f1f1  mov r11,[rsi]                                 
  c27f1f4  mov r11,[r11]                                 

loc_c27f1f7:  ; from c27f1c6, c27f1e8
  c27f1f7  mov r14,r8                                    
  c27f1fa  sub r14,r15                                   
  c27f1fd  neg r15                                       
  c27f200  movzx r12d,byte ptr [r8+r10]                  
  c27f205  movzx r14d,byte ptr [r14]                     
  c27f209  lea r13,[r12+r12*4]                           
  c27f20d  lea rbp,[r14+r14*4]                           
  c27f211  mov r13,[r11+r13*8+0x20]                      
  c27f216  cmp r13,[r11+rbp*8+0x20]                      
  c27f21b  jae short 0xC27F239                           ; -> loc_c27f239
  c27f21d  mov [r8+r10],r14b                             
  c27f221  mov [r8+r15],r12b                             
  c27f225  movzx r12d,byte ptr [r8+r10]                  
  c27f22a  mov r11,[rsi]                                 
  c27f22d  mov r11,[r11]                                 
  c27f230  lea r14,[r12+r12*4]                           
  c27f234  mov r13,[r11+r14*8+0x20]                      

loc_c27f239:  ; from c27f21b
  c27f239  movzx ebp,byte ptr [r8]                       
  c27f23d  movzx r14d,bpl                                
  c27f241  lea r14,[r14+r14*4]                           
  c27f245  cmp [r11+r14*8+0x20],r13                      
  c27f24a  jae short 0xC27F27C                           ; -> loc_c27f27c
  c27f24c  mov [r8],r12b                                 
  c27f24f  mov [r8+r10],bpl                              
  c27f253  movzx r12d,byte ptr [r8+r15]                  
  c27f258  mov r11,[rsi]                                 
  c27f25b  mov r11,[r11]                                 
  c27f25e  lea r13,[r12+r12*4]                           
  c27f262  mov r14,[r11+r14*8+0x20]                      
  c27f267  cmp r14,[r11+r13*8+0x20]                      
  c27f26c  jae short 0xC27F27C                           ; -> loc_c27f27c
  c27f26e  mov [r8+r10],r12b                             
  c27f272  mov [r8+r15],bpl                              
  c27f276  mov r11,[rsi]                                 
  c27f279  mov r11,[r11]                                 

loc_c27f27c:  ; from c27f24a, c27f26c
  c27f27c  movzx r15d,byte ptr [rdx]                     
  c27f280  movzx r14d,byte ptr [rbx+r9]                  
  c27f285  lea r12,[r15+r15*4]                           
  c27f289  lea r13,[r14+r14*4]                           
  c27f28d  mov r12,[r11+r12*8+0x20]                      
  c27f292  cmp r12,[r11+r13*8+0x20]                      
  c27f297  jae short 0xC27F2B3                           ; -> loc_c27f2b3
  c27f299  mov [rdx],r14b                                
  c27f29c  mov [rbx+r9],r15b                             
  c27f2a0  movzx r15d,byte ptr [rdx]                     
  c27f2a4  mov r11,[rsi]                                 
  c27f2a7  mov r11,[r11]                                 
  c27f2aa  lea r14,[r15+r15*4]                           
  c27f2ae  mov r12,[r11+r14*8+0x20]                      

loc_c27f2b3:  ; from c27f297
  c27f2b3  mov r13,[rsp+0x20]                            
  c27f2b8  movzx ebp,byte ptr [r8+r10]                   
  c27f2bd  movzx r14d,bpl                                
  c27f2c1  lea r14,[r14+r14*4]                           
  c27f2c5  cmp [r11+r14*8+0x20],r12                      
  c27f2ca  jae 0xC27F390                                 ; -> loc_c27f390
  c27f2d0  mov [r8+r10],r15b                             
  c27f2d4  mov [rdx],bpl                                 
  c27f2d7  movzx r8d,byte ptr [rbx+r9]                   
  c27f2dc  mov r10,[rsi]                                 
  c27f2df  mov r10,[r10]                                 
  c27f2e2  lea r11,[r8+r8*4]                             
  c27f2e6  mov r14,[r10+r14*8+0x20]                      
  c27f2eb  cmp r14,[r10+r11*8+0x20]                      
  c27f2f0  jae 0xC27F390                                 ; -> loc_c27f390
  c27f2f6  mov [rdx],r8b                                 
  c27f2f9  mov [rbx+r9],bpl                              
  c27f2fd  jmp 0xC27F390                                 ; -> loc_c27f390
  c27f302  nop [rax+rax]                                 

loc_c27f310:  ; from c27f0db
  c27f310  movzx r9d,byte ptr [rdx]                      
  c27f314  movzx r11d,byte ptr [rbx]                     
  c27f318  mov r10,[rsi]                                 
  c27f31b  mov r10,[r10]                                 
  c27f31e  lea r14,[r9+r9*4]                             
  c27f322  lea r12,[r11+r11*4]                           
  c27f326  mov r15,[r10+r14*8+0x20]                      
  c27f32b  cmp r15,[r10+r12*8+0x20]                      
  c27f330  jae short 0xC27F34B                           ; -> loc_c27f34b
  c27f332  mov [rdx],r11b                                
  c27f335  mov [rbx],r9b                                 
  c27f338  movzx r9d,byte ptr [rdx]                      
  c27f33c  mov r10,[rsi]                                 
  c27f33f  mov r10,[r10]                                 
  c27f342  lea r11,[r9+r9*4]                             
  c27f346  mov r15,[r10+r11*8+0x20]                      

loc_c27f34b:  ; from c27f330
  c27f34b  movzx r11d,byte ptr [r8]                      
  c27f34f  movzx r14d,r11b                               
  c27f353  lea r14,[r14+r14*4]                           
  c27f357  cmp [r10+r14*8+0x20],r15                      
  c27f35c  jae short 0xC27F390                           ; -> loc_c27f390
  c27f35e  mov [r8],r9b                                  
  c27f361  mov [rdx],r11b                                
  c27f364  movzx r8d,byte ptr [rbx]                      
  c27f368  mov r9,[rsi]                                  
  c27f36b  mov r9,[r9]                                   
  c27f36e  lea r10,[r8+r8*4]                             
  c27f372  mov r14,[r9+r14*8+0x20]                       
  c27f377  cmp r14,[r9+r10*8+0x20]                       
  c27f37c  jae short 0xC27F390                           ; -> loc_c27f390
  c27f37e  mov [rdx],r8b                                 
  c27f381  mov [rbx],r11b                                
  c27f384  nop [rax+rax]                                 

loc_c27f390:  ; from c27f2ca, c27f2f0, c27f2fd, c27f35c, c27f37c, c27f3bd
  c27f390  mov r8,rdx                                    
  c27f393  cmp rbx,rdx                                   
  c27f396  jae short 0xC27F3BF                           ; -> loc_c27f3bf
  c27f398  lea rdx,[r8-1]                                
  c27f39c  movzx r9d,byte ptr [r8-1]                     
  c27f3a1  movzx r10d,byte ptr [r8]                      
  c27f3a5  mov r11,[rsi]                                 
  c27f3a8  mov r11,[r11]                                 
  c27f3ab  lea r9,[r9+r9*4]                              
  c27f3af  lea r10,[r10+r10*4]                           
  c27f3b3  mov r10,[r11+r10*8+0x20]                      
  c27f3b8  cmp r10,[r11+r9*8+0x20]                       
  c27f3bd  je short 0xC27F390                            ; -> loc_c27f390

loc_c27f3bf:  ; from c27f396
  c27f3bf  add rcx,rbx                                   
  c27f3c2  inc rcx                                       
  c27f3c5  nop [rax+rax]                                 

loc_c27f3d0:  ; from c27f3fc
  c27f3d0  mov r15,rcx                                   
  c27f3d3  cmp rcx,rdi                                   
  c27f3d6  jae short 0xC27F3FE                           ; -> loc_c27f3fe
  c27f3d8  movzx ecx,byte ptr [r15]                      
  c27f3dc  movzx edx,byte ptr [r8]                       
  c27f3e0  mov r9,[rsi]                                  
  c27f3e3  mov r9,[r9]                                   
  c27f3e6  lea r10,[rcx+rcx*4]                           
  c27f3ea  lea rcx,[rdx+rdx*4]                           
  c27f3ee  mov rdx,[r9+rcx*8+0x20]                       
  c27f3f3  lea rcx,[r15+1]                               
  c27f3f7  cmp rdx,[r9+r10*8+0x20]                       
  c27f3fc  je short 0xC27F3D0                            ; -> loc_c27f3d0

loc_c27f3fe:  ; from c27f3d6
  c27f3fe  mov rdx,r8                                    
  c27f401  mov rcx,r15                                   
  c27f404  jmp short 0xC27F424                           ; -> loc_c27f424
  c27f406  nop [rax+rax]                                 

loc_c27f410:  ; from c27f520
  c27f410  movzx r8d,byte ptr [rcx]                      
  c27f414  movzx r9d,byte ptr [rdx]                      
  c27f418  mov [rcx],r9b                                 
  c27f41b  mov [rdx],r8b                                 
  c27f41e  inc rcx                                       
  c27f421  mov r8,r12                                    

loc_c27f424:  ; from c27f404, c27f552, c27f593
  c27f424  cmp rcx,rdi                                   
  c27f427  jae short 0xC27F493                           ; -> loc_c27f493
  c27f429  mov r9,rax                                    
  c27f42c  sub r9,rcx                                    
  c27f42f  jmp short 0xC27F44B                           ; -> loc_c27f44b
  c27f431  nop [rax+rax]                                 

loc_c27f440:  ; from c27f475, c27f481
  c27f440  inc r15                                       

loc_c27f443:  ; from c27f46e
  c27f443  inc rcx                                       
  c27f446  dec r9                                        
  c27f449  je short 0xC27F490                            ; -> loc_c27f490

loc_c27f44b:  ; from c27f42f
  c27f44b  movzx r11d,byte ptr [r8]                      
  c27f44f  movzx r10d,byte ptr [rcx]                     
  c27f453  mov r14,[rsi]                                 
  c27f456  mov r14,[r14]                                 
  c27f459  lea r11,[r11+r11*4]                           
  c27f45d  lea r12,[r10+r10*4]                           
  c27f461  mov r11,[r14+r11*8+0x20]                      
  c27f466  mov r14,[r14+r12*8+0x20]                      
  c27f46b  cmp r11,r14                                   
  c27f46e  jb short 0xC27F443                            ; -> loc_c27f443
  c27f470  ja short 0xC27F493                            ; -> loc_c27f493
  c27f472  cmp rcx,r15                                   
  c27f475  je short 0xC27F440                            ; -> loc_c27f440
  c27f477  movzx r11d,byte ptr [r15]                     
  c27f47b  mov [r15],r10b                                
  c27f47e  mov [rcx],r11b                                
  c27f481  jmp short 0xC27F440                           ; -> loc_c27f440
  c27f483  nop [rax+rax]                                 

loc_c27f490:  ; from c27f449
  c27f490  mov rcx,rax                                   

loc_c27f493:  ; from c27f427, c27f470
  c27f493  cmp rbx,rdx                                   
  c27f496  jae short 0xC27F500                           ; -> loc_c27f500
  c27f498  mov r9,rdx                                    
  c27f49b  jmp short 0xC27F4AB                           ; -> loc_c27f4ab
  c27f49d  nop [rax]                                     

loc_c27f4a0:  ; from c27f4d5
  c27f4a0  mov r12,r8                                    

loc_c27f4a3:  ; from c27f4e4, c27f4f2
  c27f4a3  mov r8,r12                                    
  c27f4a6  cmp rbx,r9                                    
  c27f4a9  jae short 0xC27F506                           ; -> loc_c27f506

loc_c27f4ab:  ; from c27f49b
  c27f4ab  mov r10,r9                                    
  c27f4ae  dec r9                                        
  c27f4b1  movzx edx,byte ptr [r10-1]                    
  c27f4b6  movzx r11d,byte ptr [r8]                      
  c27f4ba  mov r14,[rsi]                                 
  c27f4bd  mov r14,[r14]                                 
  c27f4c0  lea r12,[rdx+rdx*4]                           
  c27f4c4  lea r11,[r11+r11*4]                           
  c27f4c8  mov r12,[r14+r12*8+0x20]                      
  c27f4cd  mov r11,[r14+r11*8+0x20]                      
  c27f4d2  cmp r12,r11                                   
  c27f4d5  jb short 0xC27F4A0                            ; -> loc_c27f4a0
  c27f4d7  ja 0xC27F598                                  ; -> loc_c27f598
  c27f4dd  lea r12,[r8-1]                                
  c27f4e1  cmp r10,r8                                    
  c27f4e4  je short 0xC27F4A3                            ; -> loc_c27f4a3
  c27f4e6  movzx r8d,byte ptr [r12]                      
  c27f4eb  mov [r12],dl                                  
  c27f4ef  mov [r9],r8b                                  
  c27f4f2  jmp short 0xC27F4A3                           ; -> loc_c27f4a3
  c27f4f4  nop [rax+rax]                                 

loc_c27f500:  ; from c27f496
  c27f500  mov r12,r8                                    
  c27f503  mov r9,rdx                                    

loc_c27f506:  ; from c27f4a9
  c27f506  cmp rcx,rdi                                   
  c27f509  jne short 0xC27F514                           ; -> loc_c27f514

loc_c27f50b:  ; from c27f5a1
  c27f50b  cmp r9,rbx                                    
  c27f50e  je 0xC27F5B0                                  ; -> loc_c27f5b0

loc_c27f514:  ; from c27f509, c27f5a7
  c27f514  cmp r9,rbx                                    
  c27f517  je short 0xC27F560                            ; -> loc_c27f560
  c27f519  lea rdx,[r9-1]                                
  c27f51d  cmp rcx,rdi                                   
  c27f520  jne 0xC27F410                                 ; -> loc_c27f410
  c27f526  lea r8,[r12-1]                                
  c27f52b  movzx r10d,byte ptr [r12-1]                   
  c27f531  cmp r9,r12                                    
  c27f534  je short 0xC27F543                            ; -> loc_c27f543
  c27f536  movzx r9d,byte ptr [rdx]                      
  c27f53a  mov [rdx],r10b                                
  c27f53d  mov [r8],r9b                                  
  c27f540  mov r10d,r9d                                  

loc_c27f543:  ; from c27f534
  c27f543  movzx r9d,byte ptr [r15-1]                    
  c27f548  mov [r8],r9b                                  
  c27f54b  mov [r15-1],r10b                              
  c27f54f  dec r15                                       
  c27f552  jmp 0xC27F424                                 ; -> loc_c27f424
  c27f557  nop [rax+rax]                                 

loc_c27f560:  ; from c27f517
  c27f560  movzx edx,byte ptr [r12]                      
  c27f565  cmp r15,rcx                                   
  c27f568  je short 0xC27F57A                            ; -> loc_c27f57a
  c27f56a  movzx r8d,byte ptr [r15]                      
  c27f56e  mov [r12],r8b                                 
  c27f572  mov [r15],dl                                  
  c27f575  movzx edx,byte ptr [r12]                      

loc_c27f57a:  ; from c27f568
  c27f57a  inc r15                                       
  c27f57d  movzx r8d,byte ptr [rcx]                      
  c27f581  mov [r12],r8b                                 
  c27f585  mov [rcx],dl                                  
  c27f587  inc r12                                       
  c27f58a  inc rcx                                       
  c27f58d  mov r8,r12                                    
  c27f590  mov rdx,rbx                                   
  c27f593  jmp 0xC27F424                                 ; -> loc_c27f424

loc_c27f598:  ; from c27f4d7
  c27f598  mov r12,r8                                    
  c27f59b  mov r9,r10                                    
  c27f59e  cmp rcx,rdi                                   
  c27f5a1  je 0xC27F50B                                  ; -> loc_c27f50b
  c27f5a7  jmp 0xC27F514                                 ; -> loc_c27f514
  c27f5ac  nop [rax]                                     

loc_c27f5b0:  ; from c27f50e
  c27f5b0  mov rcx,r13                                   
  c27f5b3  shr rcx,1                                     
  c27f5b6  shr r13,2                                     
  c27f5ba  add r13,rcx                                   
  c27f5bd  mov rcx,r12                                   
  c27f5c0  sub rcx,rbx                                   
  c27f5c3  sub rax,r15                                   
  c27f5c6  cmp rcx,rax                                   
  c27f5c9  jge 0xC27F090                                 ; -> loc_c27f090
  c27f5cf  mov rcx,rbx                                   
  c27f5d2  mov rdx,r12                                   
  c27f5d5  mov r8,r13                                    
  c27f5d8  mov r9,rsi                                    
  c27f5db  call 0xC27EFB0                                ; -> sub_c27efb0
  c27f5e0  mov rbx,r15                                   
  c27f5e3  mov rax,rdi                                   
  c27f5e6  jmp 0xC27F0AA                                 ; -> loc_c27f0aa

loc_c27f5eb:  ; from c27f0c3
  c27f5eb  lea rax,[rdx-1]                               
  c27f5ef  mov r8,rax                                    
  c27f5f2  shr r8,1                                      
  c27f5f5  jmp short 0xC27F611                           ; -> loc_c27f611
  c27f5f7  nop [rax+rax]                                 

loc_c27f600:  ; from c27f63e, c27f671
  c27f600  mov r14,r11                                   

loc_c27f603:  ; from c27f67f
  c27f603  mov [rbx+r14],r10b                            
  c27f607  cmp r9,1                                      
  c27f60b  jbe 0xC27F6FF                                 ; -> loc_c27f6ff

loc_c27f611:  ; from c27f5f5
  c27f611  mov r9,rcx                                    
  c27f614  dec rcx                                       
  c27f617  movzx r10d,byte ptr [rbx+r9-1]                
  c27f61d  mov r11,rcx                                   
  c27f620  cmp r9,r8                                     
  c27f623  jle short 0xC27F690                           ; -> loc_c27f690

loc_c27f625:  ; from c27f6b7
  c27f625  test dl,1                                     
  c27f628  jne short 0xC27F63B                           ; -> loc_c27f63b
  c27f62a  cmp r11,r8                                    
  c27f62d  jne short 0xC27F63B                           ; -> loc_c27f63b
  c27f62f  movzx r11d,byte ptr [rbx+rax]                 
  c27f634  mov [rbx+r8],r11b                             
  c27f638  mov r11,rax                                   

loc_c27f63b:  ; from c27f628, c27f62d
  c27f63b  cmp r9,r11                                    
  c27f63e  jg short 0xC27F600                            ; -> loc_c27f600
  c27f640  movzx r14d,r10b                               
  c27f644  lea r15,[r14+r14*4]                           
  c27f648  nop [rax+rax]                                 

loc_c27f650:  ; from c27f67d
  c27f650  lea r14,[r11-1]                               
  c27f654  shr r14,1                                     
  c27f657  movzx r12d,byte ptr [rbx+r14]                 
  c27f65c  mov r13,[rsi]                                 
  c27f65f  mov r13,[r13]                                 
  c27f663  lea rbp,[r12+r12*4]                           
  c27f667  mov rbp,[r13+rbp*8+0x20]                      
  c27f66c  cmp rbp,[r13+r15*8+0x20]                      
  c27f671  jae short 0xC27F600                           ; -> loc_c27f600
  c27f673  mov [rbx+r11],r12b                            
  c27f677  mov r11,r14                                   
  c27f67a  cmp rcx,r14                                   
  c27f67d  jb short 0xC27F650                            ; -> loc_c27f650
  c27f67f  jmp short 0xC27F603                           ; -> loc_c27f603
  c27f681  nop [rax+rax]                                 

loc_c27f690:  ; from c27f623
  c27f690  mov r14,rcx                                   
  c27f693  jmp short 0xC27F6BD                           ; -> loc_c27f6bd
  c27f695  nop [rax+rax]                                 

loc_c27f6a0:  ; from c27f6e2
  c27f6a0  lea r11,[r14*2+2]                             

loc_c27f6a8:  ; from c27f6ec
  c27f6a8  movzx ebp,byte ptr [rbx+r11]                  
  c27f6ad  mov [rbx+r14],bpl                             
  c27f6b1  mov r14,r11                                   
  c27f6b4  cmp r11,r8                                    
  c27f6b7  jae 0xC27F625                                 ; -> loc_c27f625

loc_c27f6bd:  ; from c27f693
  c27f6bd  movzx r11d,byte ptr [rbx+r14*2+2]             
  c27f6c3  movzx r15d,byte ptr [rbx+r14*2+1]             
  c27f6c9  mov r12,[rsi]                                 
  c27f6cc  mov r12,[r12]                                 
  c27f6d0  lea r11,[r11+r11*4]                           
  c27f6d4  lea r15,[r15+r15*4]                           
  c27f6d8  mov r11,[r12+r11*8+0x20]                      
  c27f6dd  cmp r11,[r12+r15*8+0x20]                      
  c27f6e2  jae short 0xC27F6A0                           ; -> loc_c27f6a0
  c27f6e4  lea r11,[r14*2+1]                             
  c27f6ec  jmp short 0xC27F6A8                           ; -> loc_c27f6a8
  c27f6ee  xchg ax,ax                                    

loc_c27f6f0:  ; from c27f7e2
  c27f6f0  xor edx,edx                                   

loc_c27f6f2:  ; from c27f79b, c27f7d0
  c27f6f2  mov [rbx+rdx],al                              
  c27f6f5  cmp rcx,1                                     
  c27f6f9  jle 0xC27F7E7                                 ; -> loc_c27f7e7

loc_c27f6ff:  ; from c27f60b
  c27f6ff  movzx eax,byte ptr [rdi-1]                    
  c27f703  movzx ecx,byte ptr [rbx]                      
  c27f706  mov [rdi-1],cl                                
  c27f709  dec rdi                                       
  c27f70c  mov rcx,rdi                                   
  c27f70f  sub rcx,rbx                                   
  c27f712  lea r8,[rcx-1]                                
  c27f716  mov r9,r8                                     
  c27f719  sar r9,1                                      
  c27f71c  test r9,r9                                    
  c27f71f  jle short 0xC27F780                           ; -> loc_c27f780
  c27f721  xor r10d,r10d                                 
  c27f724  jmp short 0xC27F749                           ; -> loc_c27f749
  c27f726  nop [rax+rax]                                 

loc_c27f730:  ; from c27f76d
  c27f730  lea rdx,[r10*2+2]                             

loc_c27f738:  ; from c27f777
  c27f738  movzx r11d,byte ptr [rbx+rdx]                 
  c27f73d  mov [rbx+r10],r11b                            
  c27f741  mov r10,rdx                                   
  c27f744  cmp rdx,r9                                    
  c27f747  jge short 0xC27F782                           ; -> loc_c27f782

loc_c27f749:  ; from c27f724
  c27f749  movzx edx,byte ptr [rbx+r10*2+2]              
  c27f74f  movzx r11d,byte ptr [rbx+r10*2+1]             
  c27f755  mov r14,[rsi]                                 
  c27f758  mov r14,[r14]                                 
  c27f75b  lea rdx,[rdx+rdx*4]                           
  c27f75f  lea r11,[r11+r11*4]                           
  c27f763  mov rdx,[r14+rdx*8+0x20]                      
  c27f768  cmp rdx,[r14+r11*8+0x20]                      
  c27f76d  jae short 0xC27F730                           ; -> loc_c27f730
  c27f76f  lea rdx,[r10*2+1]                             
  c27f777  jmp short 0xC27F738                           ; -> loc_c27f738
  c27f779  nop [rax]                                     

loc_c27f780:  ; from c27f71f
  c27f780  xor edx,edx                                   

loc_c27f782:  ; from c27f747
  c27f782  test cl,1                                     
  c27f785  jne short 0xC27F798                           ; -> loc_c27f798
  c27f787  cmp rdx,r9                                    
  c27f78a  jne short 0xC27F798                           ; -> loc_c27f798
  c27f78c  movzx edx,byte ptr [rbx+r8]                   
  c27f791  mov [rbx+r9],dl                               
  c27f795  mov rdx,r8                                    

loc_c27f798:  ; from c27f785, c27f78a
  c27f798  test rdx,rdx                                  
  c27f79b  jle 0xC27F6F2                                 ; -> loc_c27f6f2
  c27f7a1  movzx r8d,al                                  
  c27f7a5  lea r8,[r8+r8*4]                              
  c27f7a9  nop [rax]                                     

loc_c27f7b0:  ; from c27f7e0
  c27f7b0  lea r9,[rdx-1]                                
  c27f7b4  shr r9,1                                      
  c27f7b7  movzx r10d,byte ptr [rbx+r9]                  
  c27f7bc  mov r11,[rsi]                                 
  c27f7bf  mov r11,[r11]                                 
  c27f7c2  lea r14,[r10+r10*4]                           
  c27f7c6  mov r14,[r11+r14*8+0x20]                      
  c27f7cb  cmp r14,[r11+r8*8+0x20]                       
  c27f7d0  jae 0xC27F6F2                                 ; -> loc_c27f6f2
  c27f7d6  mov [rbx+rdx],r10b                            
  c27f7da  mov rdx,r9                                    
  c27f7dd  test r9,r9                                    
  c27f7e0  jne short 0xC27F7B0                           ; -> loc_c27f7b0
  c27f7e2  jmp 0xC27F6F0                                 ; -> loc_c27f6f0

loc_c27f7e7:  ; from c27efdc, c27efe9, c27f01d, c27f6f9
  c27f7e7  add rsp,0x28                                  
  c27f7eb  pop rbx                                       
  c27f7ec  pop rbp                                       
  c27f7ed  pop rdi                                       
  c27f7ee  pop rsi                                       
  c27f7ef  pop r12                                       
  c27f7f1  pop r13                                       
  c27f7f3  pop r14                                       
  c27f7f5  pop r15                                       
  c27f7f7  ret                                           
  c27f7f8  int3                                          
  c27f7f9  int3                                          
  c27f7fa  int3                                          
  c27f7fb  int3                                          
  c27f7fc  int3                                          
  c27f7fd  int3                                          
  c27f7fe  int3                                          
  c27f7ff  int3                                          
  c27f800  mov rax,rdx                                   
  c27f803  lea rdx,[0xF478B80]                           ; [data_f478b80]
  ... (--max 570)
```

## CALLERS
```
  0xc273420 sub_c273420 size 0x8a73
  0xc27efb0 sub_c27efb0 size 0x848
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xc27efb0   sub_c27efb0       set         [open]     [proven]  unresolved
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  bc60100.md  size 0x631  callees~100  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\bc60100.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

