# ctxpack build 0xbb6a1a0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bb6a1a0.md:15dab5586c2d474c5c9d8e767f61eb573b99a927a0328dd0e65d6668680d1392,liftsrc=sub_bb6a1a0.cpp:fce3bb911d38026f8154f1c73e3145dc903869e847a2a910a2fed546c859ffb1,liftsrc=sub_bb6a1a0.h:93a7f390d2982b6328a1ce352c3b5513bc637ff469087341f1a652c322ab7388,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbb6a1a0
  size       : 0x84a (2122 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 13 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbb6a1a0..0xbb6a9ea)
```
sub_bb6a1a0  [0xbb6a1a0..0xbb6c1a0)  size 0x2000  1 xrefs in
  bb6a1a0  push rbp                                      
  bb6a1a1  push r15                                      
  bb6a1a3  push r14                                      
  bb6a1a5  push r13                                      
  bb6a1a7  push r12                                      
  bb6a1a9  push rsi                                      
  bb6a1aa  push rdi                                      
  bb6a1ab  push rbx                                      
  bb6a1ac  sub rsp,0x278                                 
  bb6a1b3  lea rbp,[rsp+0x80]                            
  bb6a1bb  movaps [rbp+0x1E0],xmm12                      
  bb6a1c3  movaps [rbp+0x1D0],xmm11                      
  bb6a1cb  movaps [rbp+0x1C0],xmm10                      
  bb6a1d3  movaps [rbp+0x1B0],xmm9                       
  bb6a1db  movaps [rbp+0x1A0],xmm8                       
  bb6a1e3  movaps [rbp+0x190],xmm7                       
  bb6a1ea  movaps [rbp+0x180],xmm6                       
  bb6a1f1  mov qword ptr [rbp+0x178],0xFFFFFFFFFFFFFFFE  
  bb6a1fc  mov r14d,r9d                                  
  bb6a1ff  mov rbx,r8                                    
  bb6a202  mov r13,rdx                                   
  bb6a205  mov r12,rcx                                   
  bb6a208  mov eax,[0x12ADE890]                          ; [data_12ade890]
  bb6a20e  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bb6a214  mov rdx,gs:[0x58]                             
  bb6a21d  mov rcx,[rdx+rcx*8]                           
  bb6a221  cmp eax,[rcx+4]                               
  bb6a227  jg 0xBB6A8CB                                  ; -> loc_bb6a8cb

loc_bb6a22d:  ; from bb6a8de, bb6a9cb
  bb6a22d  mov rsi,[0x12ADE888]                          ; [data_12ade888]
  bb6a234  mov [r12],rsi                                 ; W a0+0x0
  bb6a238  mov qword ptr [r12+8],0                       ; W a0+0x8
  bb6a241  test r14b,r14b                                
  bb6a244  je 0xBB6A5A6                                  ; -> loc_bb6a5a6
  bb6a24a  mov rsi,[rbp+0x260]                           
  bb6a251  mov rax,[rsi]                                 
  bb6a254  mov r15,[rsi+8]                               
  bb6a258  mov rdi,r15                                   
  bb6a25b  sub rdi,rax                                   
  bb6a25e  sar rdi,3                                     
  bb6a262  mov rcx,0x7E3F1F8FC7E3F1F9                    
  bb6a26c  imul rdi,rcx                                  
  bb6a270  mov [rbp+0xE0],r15                            
  bb6a277  mov r14d,1                                    
  bb6a27d  mov [rbp+0xD8],rax                            
  bb6a284  sub r15,rax                                   
  bb6a287  je 0xBB6A5F5                                  ; -> loc_bb6a5f5
  bb6a28d  mov [rbp+0x150],r13                           
  bb6a294  mov [rbp+0x148],r12                           
  bb6a29b  mov rax,[rbx]                                 ; R a2+0x0
  bb6a29e  mov rcx,[rax]                                 ; R *(a2+0x0)+0x0
  bb6a2a1  mov rax,rdi                                   
  bb6a2a4  shl rax,4                                     
  bb6a2a8  lea r8,[rax+rax*4]                            
  bb6a2ac  lea rdx,[rbp-0x50]                            
  bb6a2b0  mov r9d,1                                     
  bb6a2b6  call 0xA78940                                 ; -> sub_a78940
  bb6a2bb  nop                                           
  bb6a2bc  mov r12,[rbp-0x40]                            
  bb6a2c0  mov rax,[rbp-0x50]                            
  bb6a2c4  mov rbx,[rbp-0x48]                            
  bb6a2c8  mov r13,[rax]                                 
  bb6a2cb  test rbx,rbx                                  
  bb6a2ce  je short 0xBB6A2FB                            ; -> loc_bb6a2fb
  bb6a2d0  lock dec dword ptr [rbx+8]                    
  bb6a2d4  jne short 0xBB6A2FB                           ; -> loc_bb6a2fb
  bb6a2d6  mov rax,[rbx]                                 
  bb6a2d9  mov rax,[rax]                                 
  bb6a2dc  mov rcx,rbx                                   
  bb6a2df  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb6a2e5  lock dec dword ptr [rbx+0xC]                  
  bb6a2e9  jne short 0xBB6A2FB                           ; -> loc_bb6a2fb
  bb6a2eb  mov rax,[rbx]                                 
  bb6a2ee  mov rax,[rax+8]                               
  bb6a2f2  mov rcx,rbx                                   
  bb6a2f5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bb6a2fb:  ; from bb6a2ce, bb6a2d4, bb6a2e9
  bb6a2fb  cmp r15,0xFFFFFFFFFFFFFDB8                    
  bb6a302  je 0xBB6A8B1                                  ; -> loc_bb6a8b1
  bb6a308  test r13,r13                                  
  bb6a30b  je 0xBB6A8B1                                  ; -> loc_bb6a8b1
  bb6a311  lea r15,[r12+r13]                             
  bb6a315  mov rax,[rsi]                                 
  bb6a318  cmp [rsi+8],rax                               
  bb6a31c  je 0xBB6A5FA                                  ; -> loc_bb6a5fa
  bb6a322  mov [rbp+0xE8],r15                            
  bb6a329  mov rbx,[rbp+0x270]                           
  bb6a330  lea r15,[r12+r13]                             
  bb6a334  add r15,0x40                                  
  bb6a338  mov r12d,0x110                                
  bb6a33e  xor r13d,r13d                                 
  bb6a341  lea r14,[rbp+0xF0]                            
  bb6a348  movaps xmm6,[0xEEE7C10]                       ; [data_eee7c10]
  bb6a34f  movss xmm7,[0xEFD33D0]                        ; [data_efd33d0]
  bb6a357  movss xmm8,[0xF25B280]                        ; [data_f25b280]
  bb6a360  movaps xmm9,[0xEFD3510]                       ; [data_efd3510]
  bb6a368  movss xmm10,[0xF246ED0]                       ; [data_f246ed0]
  bb6a371  movss xmm11,[0xF246F30]                       ; [data_f246f30]
  bb6a37a  jmp 0xBB6A478                                 ; -> loc_bb6a478
  bb6a37f  nop                                           

loc_bb6a380:  ; from bb6a592, bb6a5a1
  bb6a380  mulss xmm3,xmm8                               
  bb6a385  addss xmm0,xmm2                               
  bb6a389  addps xmm1,xmm4                               
  bb6a38c  movsd xmm2,[rbp+0x158]                        
  bb6a394  movsd xmm4,[rbp+0x130]                        
  bb6a39c  addps xmm4,xmm2                               
  bb6a39f  movaps xmm12,xmm4                             
  bb6a3a3  andps xmm12,xmm6                              
  bb6a3a7  divps xmm2,xmm4                               
  bb6a3aa  cmpnleps xmm12,xmm9                           
  bb6a3af  andps xmm12,xmm2                              
  bb6a3b3  movaps xmm2,xmm4                              
  bb6a3b6  shufps xmm2,xmm4,0x55                         
  bb6a3ba  mulss xmm2,xmm10                              
  bb6a3bf  mulss xmm4,xmm11                              
  bb6a3c4  addss xmm4,xmm2                               
  bb6a3c8  addss xmm4,xmm3                               
  bb6a3cc  movlps [r15-0x40],xmm1                        
  bb6a3d1  movss [r15-0x38],xmm0                         
  bb6a3d7  mov dword ptr [r15-0x34],0x3F800000           
  bb6a3df  movlps [r15-0x30],xmm12                       
  bb6a3e4  movss [r15-0x28],xmm5                         
  bb6a3ea  movss [r15-0x24],xmm4                         
  bb6a3f0  movss xmm0,[rbp-0x44]                         
  bb6a3f5  mov eax,[rbp-0x48]                            
  bb6a3f8  movss xmm1,[rbp-0x4C]                         
  bb6a3fd  xorps xmm2,xmm2                               
  bb6a400  cvtsi2ss xmm2,rax                             
  bb6a405  movss [r15-0x20],xmm1                         
  bb6a40b  movss [r15-0x1C],xmm2                         
  bb6a411  movss [r15-0x18],xmm0                         
  bb6a417  mov dword ptr [r15-0x14],0                    
  bb6a41f  movss xmm0,[rbp-0x40]                         
  bb6a424  movss xmm1,[rbp-0x28]                         
  bb6a429  movss [r15-0x10],xmm0                         
  bb6a42f  movss [r15-0xC],xmm1                          
  bb6a435  mov qword ptr [r15-8],0                       
  bb6a43d  movups xmm0,[rbp-0x3C]                        
  bb6a441  movups [r15],xmm0                             
  bb6a445  inc r13                                       
  bb6a448  mov rax,[rsi]                                 
  bb6a44b  mov rcx,[rsi+8]                               
  bb6a44f  sub rcx,rax                                   
  bb6a452  sar rcx,3                                     
  bb6a456  mov rdx,0x7E3F1F8FC7E3F1F9                    
  bb6a460  imul rcx,rdx                                  
  bb6a464  add r15,0x50                                  
  bb6a468  add r12,0x248                                 
  bb6a46f  cmp r13,rcx                                   
  bb6a472  jae 0xBB6A5D1                                 ; -> loc_bb6a5d1

loc_bb6a478:  ; from bb6a37a
  bb6a478  cmp rdi,r13                                   
  bb6a47b  je 0xBB6A8B1                                  ; -> loc_bb6a8b1
  bb6a481  movups xmm0,[rax+r12-0x1C]                    
  bb6a487  movaps [rbp+0xF0],xmm0                        
  bb6a48e  movss xmm0,[rax+r12-0xC]                      
  bb6a495  movss [rbp+0x100],xmm0                        
  bb6a49d  movss xmm0,[rax+r12-8]                        
  bb6a4a4  movss [rbp+0x104],xmm0                        
  bb6a4ac  movss xmm0,[rax+r12-4]                        
  bb6a4b3  movss [rbp+0x108],xmm0                        
  bb6a4bb  movups xmm0,[rax+r12]                         
  bb6a4c0  movups xmm1,[rax+r12+0x10]                    
  bb6a4c6  movups xmm2,[rax+r12+0x1C]                    
  bb6a4cc  movups [rbp-0x34],xmm2                        
  bb6a4d0  movaps [rbp-0x40],xmm1                        
  bb6a4d4  movaps [rbp-0x50],xmm0                        
  bb6a4d8  movzx ecx,word ptr [rax+r12-0x110]            
  bb6a4e1  mov rdx,r14                                   
  bb6a4e4  lea r8,[rbp-0x50]                             
  bb6a4e8  mov r9,[rbp+0x278]                            
  bb6a4ef  call 0x6753660                                ; -> sub_6753660
  bb6a4f4  lea rcx,[rbp+0x158]                           
  bb6a4fb  mov rdx,r14                                   
  bb6a4fe  call 0xBC7B7D0                                ; -> sub_bc7b7d0
  bb6a503  lea rcx,[rbp+0x130]                           
  bb6a50a  mov rdx,r14                                   
  bb6a50d  call 0xBC7B3A0                                ; -> sub_bc7b3a0
  bb6a512  cmp byte ptr [rbp+0x268],0                    
  bb6a519  je short 0xBB6A540                            ; -> loc_bb6a540
  bb6a51b  movss xmm2,[rbp+0x160]                        
  bb6a523  movsd xmm4,[rbp+0x158]                        
  bb6a52b  movsd xmm1,[rbp+0x130]                        
  bb6a533  movss xmm0,[rbp+0x138]                        
  bb6a53b  jmp short 0xBB6A570                           ; -> loc_bb6a570
  bb6a53d  nop [rax]                                     ; R ret@bc7b3a0+0x0

loc_bb6a540:  ; from bb6a519
  bb6a540  test rbx,rbx                                  
  bb6a543  je short 0xBB6A55B                            ; -> loc_bb6a55b
  bb6a545  movss xmm2,[rbx+0x38]                         
  bb6a54a  movss xmm0,[rbx+0x48]                         
  bb6a54f  movsd xmm4,[rbx+0x30]                         
  bb6a554  movsd xmm1,[rbx+0x40]                         
  bb6a559  jmp short 0xBB6A570                           ; -> loc_bb6a570

loc_bb6a55b:  ; from bb6a543
  bb6a55b  xorps xmm1,xmm1                               
  bb6a55e  xorps xmm0,xmm0                               
  bb6a561  xorps xmm2,xmm2                               
  bb6a564  xorps xmm4,xmm4                               
  bb6a567  nop [rax+rax]                                 

loc_bb6a570:  ; from bb6a53b, bb6a559
  bb6a570  movss xmm12,[rbp+0x160]                       
  bb6a579  movss xmm3,[rbp+0x138]                        
  bb6a581  addss xmm3,xmm12                              
  bb6a586  movaps xmm5,xmm3                              
  bb6a589  andps xmm5,xmm6                               
  bb6a58c  ucomiss xmm7,xmm5                             
  bb6a58f  xorps xmm5,xmm5                               
  bb6a592  jae 0xBB6A380                                 ; -> loc_bb6a380
  bb6a598  divss xmm12,xmm3                              
  bb6a59d  movaps xmm5,xmm12                             
  bb6a5a1  jmp 0xBB6A380                                 ; -> loc_bb6a380

loc_bb6a5a6:  ; from bb6a244
  bb6a5a6  mov rax,0x5000000001                          
  bb6a5b0  mov [rbp-0x50],rax                            
  bb6a5b4  lea r8,[rbp-0x50]                             
  bb6a5b8  mov rcx,r13                                   
  bb6a5bb  mov rdx,r13                                   
  bb6a5be  call 0xBC09250                                ; -> sub_bc09250
  bb6a5c3  mov [r12],rsi                                 
  bb6a5c7  mov [r12+8],rax                               
  bb6a5cc  jmp 0xBB6A864                                 ; -> loc_bb6a864

loc_bb6a5d1:  ; from bb6a472
  bb6a5d1  cmp ecx,2                                     
  bb6a5d4  mov r14d,1                                    
  bb6a5da  cmovae r14d,ecx                               
  bb6a5de  mov r12,[rbp+0x148]                           
  bb6a5e5  mov r13,[rbp+0x150]                           
  bb6a5ec  mov r15,[rbp+0xE8]                            
  bb6a5f3  jmp short 0xBB6A608                           ; -> loc_bb6a608

loc_bb6a5f5:  ; from bb6a287
  bb6a5f5  xor r15d,r15d                                 
  bb6a5f8  jmp short 0xBB6A608                           ; -> loc_bb6a608

loc_bb6a5fa:  ; from bb6a31c
  bb6a5fa  mov r12,[rbp+0x148]                           
  bb6a601  mov r13,[rbp+0x150]                           

loc_bb6a608:  ; from bb6a5f3, bb6a5f8
  bb6a608  mov dword ptr [rbp+0x12C],0x50                
  bb6a612  mov [rbp+0x128],r14d                          
  bb6a619  mov rbx,[0x12ADE888]                          ; [data_12ade888]
  bb6a620  lea r8,[rbp+0x128]                            
  bb6a627  mov rcx,r13                                   
  bb6a62a  mov rdx,r13                                   
  bb6a62d  call 0xBC09250                                ; -> sub_bc09250
  bb6a632  mov [r12],rbx                                 
  bb6a636  mov [r12+8],rax                               
  bb6a63b  mov rax,[rsi+8]                               
  bb6a63f  cmp rax,[rsi]                                 
  bb6a642  je 0xBB6A864                                  ; -> loc_bb6a864
  bb6a648  mov rax,[rbp+0xE0]                            
  bb6a64f  cmp rax,[rbp+0xD8]                            
  bb6a656  je short 0xBB6A661                            ; -> loc_bb6a661
  bb6a658  test r15,r15                                  
  bb6a65b  je 0xBB6A8B1                                  ; -> loc_bb6a8b1

loc_bb6a661:  ; from bb6a656
  bb6a661  shl rdi,4                                     
  bb6a665  lea rsi,[rdi+rdi*4]                           
  bb6a669  mov qword ptr [rbp+0x160],0                   
  bb6a674  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bb6a67b  mov rax,[rcx]                                 
  bb6a67e  mov rax,[rax+8]                               
  bb6a682  mov edx,0x20                                  
  bb6a687  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb6a68d  test rax,rax                                  
  bb6a690  je 0xBB6A8B6                                  ; -> loc_bb6a8b6

loc_bb6a696:  ; from bb6a8c6
  bb6a696  mov [rbp+0x158],rax                           
  bb6a69d  mov qword ptr [rbp+0x168],0x14                
  bb6a6a8  mov qword ptr [rbp+0x170],0x1F                
  bb6a6b3  movups xmm0,[0xF5C5EA6]                       ; [data_f5c5ea6] "UpdateBiomeInfoPhase"
  bb6a6ba  movups [rax],xmm0                             
  bb6a6bd  mov dword ptr [rax+0x10],0x65736168           
  bb6a6c4  mov byte ptr [rax+0x14],0                     
  bb6a6c8  mov qword ptr [rbp+0x110],0xF                 
  bb6a6d3  mov qword ptr [rbp+0x118],0                   
  bb6a6de  mov qword ptr [rbp+0x108],0xF                 
  bb6a6e9  mov rax,0x6942657461647055                    
  bb6a6f3  mov [rbp+0xF8],rax                            
  bb6a6fa  mov rax,0x6F666E49656D6F69                    
  bb6a704  mov [rbp+0xFF],rax                            
  bb6a70b  mov byte ptr [rbp+0x107],0                    
  bb6a712  mov rax,0x90B3874D646FB0BA                    
  bb6a71c  mov [rbp+0xF0],rax                            
  bb6a723  mov rax,[0x12ADE888]                          ; [data_12ade888]
  bb6a72a  mov [rbp+0x130],rax                           
  bb6a731  mov [rbp+0x138],rsi                           
  bb6a738  mov [rbp+0x140],r15                           
  bb6a73f  mov dword ptr [rbp-0x50],0x3F800000           
  bb6a746  xorps xmm0,xmm0                               
  bb6a749  movups [rbp-0x4C],xmm0                        
  bb6a74d  mov dword ptr [rbp-0x3C],0x3F800000           
  bb6a754  movups [rbp-0x38],xmm0                        
  bb6a758  mov dword ptr [rbp-0x28],0x3F800000           
  bb6a75f  movups [rbp-0x24],xmm0                        
  bb6a763  movsd xmm1,[0xEFD3400]                        ; [data_efd3400]
  bb6a76b  movsd [rbp-0x14],xmm1                         
  bb6a770  movups [rbp-0xC],xmm0                         
  bb6a774  mov dword ptr [rbp+4],0x3F800000              
  bb6a77b  movups [rbp+8],xmm0                           
  bb6a77f  mov dword ptr [rbp+0x18],0x3F800000           
  bb6a786  movups [rbp+0x1C],xmm0                        
  bb6a78a  mov dword ptr [rbp+0x2C],0x3F800000           
  bb6a791  movups [rbp+0x30],xmm0                        
  bb6a795  mov rax,0x3F80000000000001                    
  bb6a79f  mov [rbp+0x40],rax                            
  bb6a7a3  movups [rbp+0x48],xmm0                        
  bb6a7a7  mov dword ptr [rbp+0x58],0x3F800000           
  bb6a7ae  movups [rbp+0x5C],xmm0                        
  bb6a7b2  mov dword ptr [rbp+0x6C],0x3F800000           
  bb6a7b9  movups [rbp+0x70],xmm0                        
  bb6a7bd  movsd [rbp+0x80],xmm1                         
  bb6a7c5  movups [rbp+0x88],xmm0                        
  bb6a7cc  mov dword ptr [rbp+0x98],0x3F800000           
  bb6a7d6  movups [rbp+0x9C],xmm0                        
  bb6a7dd  mov dword ptr [rbp+0xAC],0x3F800000           
  bb6a7e7  movups [rbp+0xB0],xmm0                        
  bb6a7ee  mov dword ptr [rbp+0xC0],0x3F800000           
  bb6a7f8  movups [rbp+0xC4],xmm0                        
  bb6a7ff  mov [rsp+0x20],r12                            
  bb6a804  lea rdx,[rbp+0x130]                           
  bb6a80b  lea r8,[rbp-0x50]                             
  bb6a80f  lea r9,[rbp+0x158]                            
  bb6a816  mov rcx,r13                                   
  bb6a819  call 0xBC09B10                                ; -> sub_bc09b10
  bb6a81e  nop                                           
  bb6a81f  mov rax,[rbp+0x170]                           
  bb6a826  cmp rax,0x10                                  
  bb6a82a  jb short 0xBB6A864                            ; -> loc_bb6a864
  bb6a82c  mov rcx,[rbp+0x158]                           
  bb6a833  lea rdx,[rax+1]                               
  bb6a837  cmp rdx,0x1000                                
  bb6a83e  jb short 0xBB6A85F                            ; -> loc_bb6a85f
  bb6a840  mov r8,[rcx-8]                                
  bb6a844  add rcx,0xFFFFFFFFFFFFFFF8                    
  bb6a848  sub rcx,r8                                    
  bb6a84b  cmp rcx,0x20                                  
  bb6a84f  jae 0xBB6A9D0                                 ; -> loc_bb6a9d0
  bb6a855  add rax,0x28                                  
  bb6a859  mov rdx,rax                                   
  bb6a85c  mov rcx,r8                                    

loc_bb6a85f:  ; from bb6a83e
  bb6a85f  call 0xE935700                                ; -> sub_e935700

loc_bb6a864:  ; from bb6a5cc, bb6a642, bb6a82a
  bb6a864  mov rax,r12                                   
  bb6a867  movaps xmm6,[rbp+0x180]                       
  bb6a86e  movaps xmm7,[rbp+0x190]                       
  bb6a875  movaps xmm8,[rbp+0x1A0]                       
  bb6a87d  movaps xmm9,[rbp+0x1B0]                       
  bb6a885  movaps xmm10,[rbp+0x1C0]                      
  bb6a88d  movaps xmm11,[rbp+0x1D0]                      
  bb6a895  movaps xmm12,[rbp+0x1E0]                      
  bb6a89d  add rsp,0x278                                 
  bb6a8a4  pop rbx                                       
  bb6a8a5  pop rdi                                       
  bb6a8a6  pop rsi                                       
  bb6a8a7  pop r12                                       
  bb6a8a9  pop r13                                       
  bb6a8ab  pop r14                                       
  bb6a8ad  pop r15                                       
  bb6a8af  pop rbp                                       
  bb6a8b0  ret                                           

loc_bb6a8b1:  ; from bb6a302, bb6a30b, bb6a47b, bb6a65b
  bb6a8b1  call 0x78ED0                                  ; -> sub_78ed0

loc_bb6a8b6:  ; from bb6a690
  bb6a8b6  mov ecx,0x20                                  
  bb6a8bb  mov rdi,rax                                   
  bb6a8be  call 0x9BC830                                 ; -> sub_9bc830
  bb6a8c3  mov rax,rdi                                   
  bb6a8c6  jmp 0xBB6A696                                 ; -> loc_bb6a696

loc_bb6a8cb:  ; from bb6a227
  bb6a8cb  lea rcx,[0x12ADE890]                          ; [data_12ade890]
  bb6a8d2  call 0xE938CB0                                ; -> sub_e938cb0
  bb6a8d7  cmp dword ptr [0x12ADE890],0xFFFFFFFF         ; [data_12ade890]
  bb6a8de  jne 0xBB6A22D                                 ; -> loc_bb6a22d
  bb6a8e4  lea rdx,[0xF56EC38]                           ; [data_f56ec38] "zBiomeInfoBuffer"
  bb6a8eb  lea r15,[rbp-0x50]                            
  bb6a8ef  mov rcx,r15                                   
  bb6a8f2  call 0x79580                                  ; -> sub_79580
  bb6a8f7  nop                                           
  bb6a8f8  mov r8,[rbp-0x40]                             
  bb6a8fc  cmp qword ptr [rbp-0x38],0x10                 
  bb6a901  jb short 0xBB6A907                            ; -> loc_bb6a907
  bb6a903  mov r15,[rbp-0x50]                            

loc_bb6a907:  ; from bb6a901
  bb6a907  test r8,r8                                    
  bb6a90a  je short 0xBB6A931                            ; -> loc_bb6a931
  bb6a90c  mov eax,r8d                                   
  bb6a90f  and eax,3                                     
  bb6a912  mov rcx,0x100000001B3                         
  bb6a91c  cmp r8,4                                      
  bb6a920  jae short 0xBB6A93D                           ; -> loc_bb6a93d
  bb6a922  mov rdx,0xCBF29CE484222325                    
  bb6a92c  xor r9d,r9d                                   
  bb6a92f  jmp short 0xBB6A98F                           ; -> loc_bb6a98f

loc_bb6a931:  ; from bb6a90a
  bb6a931  mov rdx,0xCBF29CE484222325                    
  bb6a93b  jmp short 0xBB6A9AF                           ; -> loc_bb6a9af

loc_bb6a93d:  ; from bb6a920
  bb6a93d  and r8,0xFFFFFFFFFFFFFFFC                     
  bb6a941  mov rdx,0xCBF29CE484222325                    
  bb6a94b  xor r9d,r9d                                   

loc_bb6a94e:  ; from bb6a988
  bb6a94e  movzx r10d,byte ptr [r15+r9]                  
  bb6a953  xor r10,rdx                                   
  bb6a956  imul r10,rcx                                  
  bb6a95a  movzx edx,byte ptr [r15+r9+1]                 
  bb6a960  xor rdx,r10                                   
  bb6a963  imul rdx,rcx                                  
  bb6a967  movzx r10d,byte ptr [r15+r9+2]                
  bb6a96d  xor r10,rdx                                   
  bb6a970  imul r10,rcx                                  
  bb6a974  movzx edx,byte ptr [r15+r9+3]                 
  bb6a97a  xor rdx,r10                                   
  bb6a97d  imul rdx,rcx                                  
  bb6a981  add r9,4                                      
  bb6a985  cmp r8,r9                                     
  bb6a988  jne short 0xBB6A94E                           ; -> loc_bb6a94e
  bb6a98a  test rax,rax                                  
  bb6a98d  je short 0xBB6A9AF                            ; -> loc_bb6a9af

loc_bb6a98f:  ; from bb6a92f
  bb6a98f  add r15,r9                                    
  bb6a992  xor r8d,r8d                                   
  bb6a995  mov r9,rdx                                    

loc_bb6a998:  ; from bb6a9ad
  bb6a998  movzx edx,byte ptr [r15+r8]                   
  bb6a99d  xor rdx,r9                                    
  bb6a9a0  imul rdx,rcx                                  
  bb6a9a4  inc r8                                        
  bb6a9a7  mov r9,rdx                                    
  bb6a9aa  cmp rax,r8                                    
  bb6a9ad  jne short 0xBB6A998                           ; -> loc_bb6a998

loc_bb6a9af:  ; from bb6a93b, bb6a98d
  bb6a9af  mov [0x12ADE888],rdx                          ; [data_12ade888]
  bb6a9b6  lea rcx,[rbp-0x50]                            
  bb6a9ba  call 0x73150                                  ; -> sub_73150
  bb6a9bf  lea rcx,[0x12ADE890]                          ; [data_12ade890]
  bb6a9c6  call 0xE938D70                                ; -> sub_e938d70
  bb6a9cb  jmp 0xBB6A22D                                 ; -> loc_bb6a22d

loc_bb6a9d0:  ; from bb6a84f
  bb6a9d0  mov qword ptr [rsp+0x20],0                    
  bb6a9d9  xor ecx,ecx                                   
  bb6a9db  xor edx,edx                                   
  bb6a9dd  xor r8d,r8d                                   
  bb6a9e0  xor r9d,r9d                                   
  bb6a9e3  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bb6a9e9  int3                                          
  bb6a9ea  nop [rax+rax]                                 
  bb6a9f0  mov [rsp+0x10],rdx                            
  bb6a9f5  push rbp                                      
  bb6a9f6  push r15                                      
  bb6a9f8  push r14                                      
  bb6a9fa  push r13                                      
  bb6a9fc  push r12                                      
  bb6a9fe  push rsi                                      
  bb6a9ff  push rdi                                      
  bb6aa00  push rbx                                      
  bb6aa01  sub rsp,0x98                                  
  bb6aa08  lea rbp,[rdx+0x80]                            
  bb6aa0f  movaps [rsp+0x20],xmm12                       
  bb6aa15  movaps [rsp+0x30],xmm11                       
  bb6aa1b  movaps [rsp+0x40],xmm10                       
  bb6aa21  movaps [rsp+0x50],xmm9                        
  bb6aa27  movaps [rsp+0x60],xmm8                        
  bb6aa2d  movaps [rsp+0x70],xmm7                        
  bb6aa32  movaps [rsp+0x80],xmm6                        
  bb6aa3a  call 0xEEC6E40                                ; -> sub_eec6e40
  bb6aa3f  int3                                          
  bb6aa40  mov [rsp+0x10],rdx                            
  bb6aa45  push rbp                                      
  bb6aa46  push r15                                      
  bb6aa48  push r14                                      
  bb6aa4a  push r13                                      
  bb6aa4c  push r12                                      
  bb6aa4e  push rsi                                      
  bb6aa4f  push rdi                                      
  bb6aa50  push rbx                                      
  bb6aa51  sub rsp,0x98                                  
  bb6aa58  lea rbp,[rdx+0x80]                            
  bb6aa5f  movaps [rsp+0x20],xmm12                       
  bb6aa65  movaps [rsp+0x30],xmm11                       
  bb6aa6b  movaps [rsp+0x40],xmm10                       
  bb6aa71  movaps [rsp+0x50],xmm9                        
  bb6aa77  movaps [rsp+0x60],xmm8                        
  bb6aa7d  movaps [rsp+0x70],xmm7                        
  bb6aa82  movaps [rsp+0x80],xmm6                        
  bb6aa8a  lea rcx,[0x12ADE890]                          ; [data_12ade890]
  bb6aa91  call 0xE938D30                                ; -> sub_e938d30
  bb6aa96  movaps xmm6,[rsp+0x80]                        
  bb6aa9e  movaps xmm7,[rsp+0x70]                        
  bb6aaa3  movaps xmm8,[rsp+0x60]                        
  bb6aaa9  movaps xmm9,[rsp+0x50]                        
  bb6aaaf  movaps xmm10,[rsp+0x40]                       
  bb6aab5  movaps xmm11,[rsp+0x30]                       
  bb6aabb  movaps xmm12,[rsp+0x20]                       
  bb6aac1  add rsp,0x98                                  
  bb6aac8  pop rbx                                       
  bb6aac9  pop rdi                                       
  bb6aaca  pop rsi                                       
  bb6aacb  pop r12                                       
  bb6aacd  pop r13                                       
  bb6aacf  pop r14                                       
  bb6aad1  pop r15                                       
  bb6aad3  pop rbp                                       
  bb6aad4  ret                                           
  bb6aad5  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  bb6aae0  mov [rsp+0x10],rdx                            
  bb6aae5  push rbp                                      
  bb6aae6  push r15                                      
  bb6aae8  push r14                                      
  bb6aaea  push r13                                      
  bb6aaec  push r12                                      
  bb6aaee  push rsi                                      
  bb6aaef  push rdi                                      
  bb6aaf0  push rbx                                      
  bb6aaf1  sub rsp,0x98                                  
  bb6aaf8  lea rbp,[rdx+0x80]                            
  bb6aaff  movaps [rsp+0x20],xmm12                       
  bb6ab05  movaps [rsp+0x30],xmm11                       
  bb6ab0b  movaps [rsp+0x40],xmm10                       
  bb6ab11  movaps [rsp+0x50],xmm9                        
  bb6ab17  movaps [rsp+0x60],xmm8                        
  bb6ab1d  movaps [rsp+0x70],xmm7                        
  bb6ab22  movaps [rsp+0x80],xmm6                        
  bb6ab2a  lea rcx,[rbp+0xF0]                            
  bb6ab31  call 0x81CB0                                  ; -> sub_81cb0
  bb6ab36  lea rcx,[rbp+0x158]                           
  bb6ab3d  call 0x73150                                  ; -> sub_73150
  bb6ab42  movaps xmm6,[rsp+0x80]                        
  bb6ab4a  movaps xmm7,[rsp+0x70]                        
  bb6ab4f  movaps xmm8,[rsp+0x60]                        
  bb6ab55  movaps xmm9,[rsp+0x50]                        
  bb6ab5b  movaps xmm10,[rsp+0x40]                       
  bb6ab61  movaps xmm11,[rsp+0x30]                       
  bb6ab67  movaps xmm12,[rsp+0x20]                       
  bb6ab6d  add rsp,0x98                                  
  bb6ab74  pop rbx                                       
  bb6ab75  pop rdi                                       
  bb6ab76  pop rsi                                       
  bb6ab77  pop r12                                       
  bb6ab79  pop r13                                       
  bb6ab7b  pop r14                                       
  bb6ab7d  pop r15                                       
  bb6ab7f  pop rbp                                       
  bb6ab80  ret                                           
  bb6ab81  int3                                          
  bb6ab82  int3                                          
  bb6ab83  int3                                          
  bb6ab84  int3                                          
  bb6ab85  int3                                          
  bb6ab86  int3                                          
  bb6ab87  int3                                          
  bb6ab88  int3                                          
  bb6ab89  int3                                          
  bb6ab8a  int3                                          
  bb6ab8b  int3                                          
  bb6ab8c  int3                                          
  bb6ab8d  int3                                          
  bb6ab8e  int3                                          
  bb6ab8f  int3                                          
  bb6ab90  push rsi                                      
  bb6ab91  push rdi                                      
  bb6ab92  push rbx                                      
  bb6ab93  sub rsp,0x30                                  
  bb6ab97  mov rdi,[rcx]                                 
  bb6ab9a  test rdi,rdi                                  
  bb6ab9d  je short 0xBB6AC05                            ; -> loc_bb6ac05
  bb6ab9f  mov rsi,rcx                                   
  bb6aba2  mov rbx,[rcx+8]                               
  bb6aba6  cmp rdi,rbx                                   
  bb6aba9  je short 0xBB6ABC7                            ; -> loc_bb6abc7
  bb6abab  nop [rax+rax]                                 ; R ret@73150+0x0+idx

loc_bb6abb0:  ; from bb6abc2
  bb6abb0  mov rcx,rdi                                   
  bb6abb3  call 0x567E430                                ; -> sub_567e430
  bb6abb8  add rdi,0x290                                 
  bb6abbf  cmp rdi,rbx                                   
  bb6abc2  jne short 0xBB6ABB0                           ; -> loc_bb6abb0
  bb6abc4  mov rdi,[rsi]                                 

loc_bb6abc7:  ; from bb6aba9
  bb6abc7  mov rdx,[rsi+0x10]                            
  bb6abcb  sub rdx,rdi                                   
  bb6abce  cmp rdx,0x1000                                
  bb6abd5  jb short 0xBB6ABEF                            ; -> loc_bb6abef
  bb6abd7  mov rax,[rdi-8]                               
  bb6abdb  add rdi,0xFFFFFFFFFFFFFFF8                    
  bb6abdf  sub rdi,rax                                   
  bb6abe2  cmp rdi,0x20                                  
  bb6abe6  jae short 0xBB6AC0D                           ; -> loc_bb6ac0d
  bb6abe8  add rdx,0x27                                  
  bb6abec  mov rdi,rax                                   

loc_bb6abef:  ; from bb6abd5
  bb6abef  mov rcx,rdi                                   
  bb6abf2  call 0xE935700                                ; -> sub_e935700
  bb6abf7  xorps xmm0,xmm0                               
  bb6abfa  movups [rsi],xmm0                             
  bb6abfd  mov qword ptr [rsi+0x10],0                    

loc_bb6ac05:  ; from bb6ab9d
  bb6ac05  add rsp,0x30                                  
  bb6ac09  pop rbx                                       
  bb6ac0a  pop rdi                                       
  ... (--max 570)
```

## CALLERS
```
  0x55f1450 sub_55f1450 size 0x4e144
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x73150     sub_73150         unknown     [open]     [proven]  boundary=stl
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0x79580     sub_79580         unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xa78940    sub_a78940        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_a78940.cpp;src\client\features\render\native\helpers\sub_a78940.h
  0x6753660   sub_6753660       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_6753660.cpp;src\client\features\render\native\helpers\sub_6753660.h
  0xbc09250   sub_bc09250       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc09250.cpp;src\client\features\render\native\helpers\sub_bc09250.h
  0xbc09b10   sub_bc09b10       unknown     [open]     [proven]  unresolved
  0xbc7b3a0   sub_bc7b3a0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc7b3a0.cpp;src\client\features\render\native\bgfx\sub_bc7b3a0.h
  0xbc7b7d0   sub_bc7b7d0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc7b7d0.cpp;src\client\features\render\native\bgfx\sub_bc7b7d0.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os

## STRINGS AND RIP REFS
```
  0xf56ec38  "zBiomeInfoBuffer"
```

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  bc60100.md  size 0x631  callees~99  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\bc60100.md

## KNOWN FACTS [derived]
  Facts from ctx_facts.tsv for target and its direct callees/callers.
  ### 0xbc7b7d0 sub_bc7b7d0
    source: src\client\features\render\native\bgfx\sub_bc7b7d0.h (hash 6fcd90b30b0e3433)
    signature: float* sub_bc7b7d0(float* out, const float* in);
    struct layout:
      f0 @ +0x0 float [static_assert]
      pad04 @ +0x4 uint32_t [static_assert]
      f8 @ +0x8 float [static_assert]

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - 0x55f1450 exact call site to 0xbc9ada0 per frame (from docs\progress\oc_U-EM1e_r19.md)
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

