# ctxpack build 0xbc7b3a0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc7b3a0.md:74296a1a058d1f00651c48345b373e58e7fb4086a03b0c412a539a54d8eb1244,liftsrc=sub_bc7b3a0.cpp:241eb83880afd9ca625f60e3218bf2376f6e81df284a858eb7f3ae4c98622de1,liftsrc=sub_bc7b3a0.h:57b049704126c8e6cd844b69d6563c5e7772b2c9ddbe31db7b2f9f79db916f1d,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc7b3a0
  size       : 0x425 (1061 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbc7b3a0..0xbc7b7c5)
```
sub_bc7b3a0  [0xbc7b3a0..0xbc7d3a0)  size 0x2000  2 xrefs in
  bc7b3a0  push rsi                                      
  bc7b3a1  push rdi                                      
  bc7b3a2  push rbx                                      
  bc7b3a3  sub rsp,0x110                                 
  bc7b3aa  movaps [rsp+0x100],xmm15                      
  bc7b3b3  movaps [rsp+0xF0],xmm14                       
  bc7b3bc  movaps [rsp+0xE0],xmm13                       
  bc7b3c5  movaps [rsp+0xD0],xmm12                       
  bc7b3ce  movaps [rsp+0xC0],xmm11                       
  bc7b3d7  movaps [rsp+0xB0],xmm10                       
  bc7b3e0  movaps [rsp+0xA0],xmm9                        
  bc7b3e9  movaps [rsp+0x90],xmm8                        
  bc7b3f2  movaps [rsp+0x80],xmm7                        
  bc7b3fa  movaps [rsp+0x70],xmm6                        
  bc7b3ff  mov rdi,rdx                                   
  bc7b402  mov rsi,rcx                                   
  bc7b405  movss xmm6,[rdx]                              ; R a1+0x0
  bc7b409  divss xmm6,[0xEFD32AC]                        ; [data_efd32ac] = sub_1200000
  bc7b411  mulss xmm6,[0xEFC6CF8]                        ; [data_efc6cf8] = sub_2c80000
  bc7b419  movaps xmm0,xmm6                              
  bc7b41c  call 0xEEC75A0                                ; -> sub_eec75a0
  bc7b421  movaps xmm7,xmm0                              
  bc7b424  movss xmm15,[0xEEE6700]                       ; [data_eee6700]
  bc7b42d  subss xmm0,xmm15                              
  bc7b432  cvttss2si rax,xmm0                            
  bc7b437  cvttss2si rcx,xmm7                            
  bc7b43c  mov rbx,rcx                                   
  bc7b43f  sar rbx,0x3F                                  
  bc7b443  and rbx,rax                                   
  bc7b446  or rbx,rcx                                    
  bc7b449  movaps xmm0,xmm6                              
  bc7b44c  call 0xEEC73F0                                ; -> sub_eec73f0
  bc7b451  cmp rbx,0x65                                  
  bc7b455  jae 0xBC7B7BF                                 ; -> loc_bc7b7bf
  bc7b45b  cvttss2si rcx,xmm0                            
  bc7b460  subss xmm0,xmm15                              
  bc7b465  cvttss2si rdx,xmm0                            
  bc7b46a  mov rax,rcx                                   
  bc7b46d  sar rax,0x3F                                  
  bc7b471  and rax,rdx                                   
  bc7b474  or rax,rcx                                    
  bc7b477  cmp rax,0x65                                  
  bc7b47b  jae 0xBC7B7BF                                 ; -> loc_bc7b7bf
  bc7b481  lea rcx,[rbx+rbx*2]                           
  bc7b485  lea rdx,[0xF449730]                           ; [data_f449730]
  bc7b48c  lea rax,[rax+rax*2]                           
  bc7b490  movss xmm13,[rdx+rax*4+8]                     
  bc7b497  movsd xmm14,[rdx+rax*4]                       
  bc7b49d  movsd xmm9,[rdx+rcx*4]                        
  bc7b4a3  movss xmm12,[rdx+rcx*4+8]                     
  bc7b4aa  movss xmm0,[rdi+4]                            ; R a1+0x4
  bc7b4af  movss xmm1,[0xEFC2540]                        ; [data_efc2540] = sub_800000
  bc7b4b7  maxss xmm1,xmm0                               
  bc7b4bb  addss xmm1,[0xF0C8C88]                        ; [data_f0c8c88]
  bc7b4c3  divss xmm1,[0xF1527C8]                        ; [data_f1527c8] = sub_1300000
  bc7b4cb  movss xmm11,[0xEFC6CF8]                       ; [data_efc6cf8] = sub_2c80000
  bc7b4d4  mulss xmm1,xmm11                              
  bc7b4d9  movss xmm8,[0xEF40D44]                        ; [data_ef40d44] = sub_1700000
  bc7b4e2  cmpltss xmm8,xmm0                             
  bc7b4e8  movaps xmm0,xmm8                              
  bc7b4ec  andnps xmm0,xmm1                              
  bc7b4ef  andps xmm8,xmm11                              
  bc7b4f3  orps xmm8,xmm0                                
  bc7b4f7  movaps xmm0,xmm8                              
  bc7b4fb  call 0xEEC75A0                                ; -> sub_eec75a0
  bc7b500  movaps xmm10,xmm0                             
  bc7b504  cvttss2si rax,xmm0                            
  bc7b509  mov rcx,rax                                   
  bc7b50c  sar rcx,0x3F                                  
  bc7b510  subss xmm0,xmm15                              
  bc7b515  cvttss2si rbx,xmm0                            
  bc7b51a  and rbx,rcx                                   
  bc7b51d  or rbx,rax                                    
  bc7b520  movaps xmm0,xmm8                              
  bc7b524  call 0xEEC73F0                                ; -> sub_eec73f0
  bc7b529  cmp rbx,0x65                                  
  bc7b52d  jae 0xBC7B7BF                                 ; -> loc_bc7b7bf
  bc7b533  cvttss2si rcx,xmm0                            
  bc7b538  mov rdx,rcx                                   
  bc7b53b  subss xmm0,xmm15                              
  bc7b540  cvttss2si rax,xmm0                            
  bc7b545  sar rdx,0x3F                                  
  bc7b549  and rax,rdx                                   
  bc7b54c  or rax,rcx                                    
  bc7b54f  cmp rax,0x65                                  
  bc7b553  jae 0xBC7B7BF                                 ; -> loc_bc7b7bf
  bc7b559  movaps [rsp+0x40],xmm7                        
  bc7b55e  movaps [rsp+0x50],xmm14                       
  bc7b564  movaps [rsp+0x60],xmm9                        
  bc7b56a  lea rcx,[rbx+rbx*2]                           
  bc7b56e  lea rdx,[0xF44A0A8]                           ; [data_f44a0a8]
  bc7b575  lea rax,[rax+rax*2]                           
  bc7b579  movaps xmm7,xmm15                             
  bc7b57d  movss xmm15,[rdx+rax*4+8]                     
  bc7b584  movsd xmm0,[rdx+rax*4]                        
  bc7b589  movaps [rsp+0x20],xmm0                        
  bc7b58e  movsd xmm0,[rdx+rcx*4]                        
  bc7b593  movaps [rsp+0x30],xmm0                        
  bc7b598  movss xmm14,[rdx+rcx*4+8]                     
  bc7b59f  movss xmm0,[rdi+8]                            ; R a1+0x8
  bc7b5a4  xorps xmm1,xmm1                               
  bc7b5a7  maxss xmm1,xmm0                               
  bc7b5ab  movss xmm9,[0xF10D440]                        ; [data_f10d440] = sub_3960000
  bc7b5b4  divss xmm1,xmm9                               
  bc7b5b9  mulss xmm1,xmm11                              
  bc7b5be  cmpltss xmm9,xmm0                             
  bc7b5c4  movaps xmm0,xmm9                              
  bc7b5c8  andnps xmm0,xmm1                              
  bc7b5cb  andps xmm9,xmm11                              
  bc7b5cf  orps xmm9,xmm0                                
  bc7b5d3  movaps xmm0,xmm9                              
  bc7b5d7  call 0xEEC75A0                                ; -> sub_eec75a0
  bc7b5dc  movaps xmm11,xmm0                             
  bc7b5e0  cvttss2si rax,xmm0                            
  bc7b5e5  mov rcx,rax                                   
  bc7b5e8  sar rcx,0x3F                                  
  bc7b5ec  subss xmm0,xmm7                               
  bc7b5f0  cvttss2si rbx,xmm0                            
  bc7b5f5  and rbx,rcx                                   
  bc7b5f8  or rbx,rax                                    
  bc7b5fb  movaps xmm0,xmm9                              
  bc7b5ff  call 0xEEC73F0                                ; -> sub_eec73f0
  bc7b604  cmp rbx,0x65                                  
  bc7b608  jae 0xBC7B7BF                                 ; -> loc_bc7b7bf
  bc7b60e  cvttss2si rax,xmm0                            
  bc7b613  mov rcx,rax                                   
  bc7b616  subss xmm0,[0xEEE6700]                        ; [data_eee6700]
  bc7b61e  cvttss2si rdx,xmm0                            
  bc7b623  sar rcx,0x3F                                  
  bc7b627  and rdx,rcx                                   
  bc7b62a  or rdx,rax                                    
  bc7b62d  cmp rdx,0x65                                  
  bc7b631  jae 0xBC7B7BF                                 ; -> loc_bc7b7bf
  bc7b637  subss xmm8,xmm10                              
  bc7b63c  movss xmm0,[0xEEC8060]                        ; [data_eec8060]
  bc7b644  movaps xmm1,xmm0                              
  bc7b647  subss xmm1,xmm8                               
  bc7b64c  mulss xmm15,xmm8                              
  bc7b651  mulss xmm14,xmm1                              
  bc7b656  addss xmm14,xmm15                             
  bc7b65b  subss xmm6,[rsp+0x40]                         
  bc7b661  movaps xmm2,xmm0                              
  bc7b664  subss xmm2,xmm6                               
  bc7b668  mulss xmm13,xmm6                              
  bc7b66d  mulss xmm12,xmm2                              
  bc7b672  addss xmm12,xmm13                             
  bc7b677  lea rax,[rbx+rbx*2]                           
  bc7b67b  lea rcx,[0xF44A564]                           ; [data_f44a564]
  bc7b682  lea rdx,[rdx+rdx*2]                           
  bc7b686  subss xmm9,xmm11                              
  bc7b68b  movss xmm3,[rcx+rdx*4+8]                      
  bc7b691  mulss xmm3,xmm9                               
  bc7b696  subss xmm0,xmm9                               
  bc7b69b  movss xmm4,[rcx+rax*4+8]                      
  bc7b6a1  mulss xmm4,xmm0                               
  bc7b6a5  addss xmm4,xmm3                               
  bc7b6a9  movss xmm3,[rdi+0xC]                          ; R a1+0xC
  bc7b6ae  movss xmm5,[0xEFD3410]                        ; [data_efd3410]
  bc7b6b6  maxss xmm5,[rdi+0x18]                         ; R a1+0x18
  bc7b6bb  movaps xmm7,xmm3                              
  bc7b6be  divss xmm7,xmm5                               
  bc7b6c2  addss xmm12,[0xF246F60]                       ; [data_f246f60]
  bc7b6cb  subss xmm7,xmm3                               
  bc7b6cf  addss xmm12,xmm14                             
  bc7b6d4  addss xmm12,xmm4                              
  bc7b6d9  addss xmm12,xmm7                              
  bc7b6de  shufps xmm8,xmm8,0                            
  bc7b6e3  mulps xmm8,[rsp+0x20]                         
  bc7b6e9  shufps xmm1,xmm1,0                            
  bc7b6ed  mulps xmm1,[rsp+0x30]                         
  bc7b6f2  addps xmm1,xmm8                               
  bc7b6f6  shufps xmm6,xmm6,0                            
  bc7b6fa  mulps xmm6,[rsp+0x50]                         
  bc7b6ff  shufps xmm2,xmm2,0                            
  bc7b703  mulps xmm2,[rsp+0x60]                         
  bc7b708  addps xmm2,xmm6                               
  bc7b70b  movsd xmm4,[rcx+rdx*4]                        
  bc7b710  unpcklps xmm9,xmm9                            
  bc7b714  mulps xmm9,xmm4                               
  bc7b718  movsd xmm4,[rcx+rax*4]                        
  bc7b71d  unpcklps xmm0,xmm0                            
  bc7b720  mulps xmm0,xmm4                               
  bc7b723  addps xmm0,xmm9                               
  bc7b727  movsd xmm4,[rdi+0x10]                         ; R a1+0x10
  bc7b72c  movaps xmm5,[0xF0A9660]                       ; [data_f0a9660]
  bc7b733  maxps xmm5,xmm4                               
  bc7b736  shufps xmm3,xmm3,0                            
  bc7b73a  movaps xmm4,xmm3                              
  bc7b73d  divps xmm4,xmm5                               
  bc7b740  subps xmm4,xmm3                               
  bc7b743  addps xmm2,[0xF449700]                        ; [data_f449700]
  bc7b74a  addps xmm2,xmm1                               
  bc7b74d  addps xmm2,xmm0                               
  bc7b750  addps xmm2,xmm4                               
  bc7b753  movlps [rsi],xmm2                             ; W a0+0x0
  bc7b756  movss [rsi+8],xmm12                           ; W a0+0x8
  bc7b75c  mov rax,rsi                                   
  bc7b75f  movaps xmm6,[rsp+0x70]                        
  bc7b764  movaps xmm7,[rsp+0x80]                        
  bc7b76c  movaps xmm8,[rsp+0x90]                        
  bc7b775  movaps xmm9,[rsp+0xA0]                        
  bc7b77e  movaps xmm10,[rsp+0xB0]                       
  bc7b787  movaps xmm11,[rsp+0xC0]                       
  bc7b790  movaps xmm12,[rsp+0xD0]                       
  bc7b799  movaps xmm13,[rsp+0xE0]                       
  bc7b7a2  movaps xmm14,[rsp+0xF0]                       
  bc7b7ab  movaps xmm15,[rsp+0x100]                      
  bc7b7b4  add rsp,0x110                                 
  bc7b7bb  pop rbx                                       
  bc7b7bc  pop rdi                                       
  bc7b7bd  pop rsi                                       
  bc7b7be  ret                                           

loc_bc7b7bf:  ; from bc7b455, bc7b47b, bc7b52d, bc7b553, bc7b608, bc7b631
  bc7b7bf  call 0x78ED0                                  ; -> sub_78ed0
  bc7b7c4  int3                                          
  bc7b7c5  int3                                          
  bc7b7c6  int3                                          
  bc7b7c7  int3                                          
  bc7b7c8  int3                                          
  bc7b7c9  int3                                          
  bc7b7ca  int3                                          
  bc7b7cb  int3                                          
  bc7b7cc  int3                                          
  bc7b7cd  int3                                          
  bc7b7ce  int3                                          
  bc7b7cf  int3                                          
  bc7b7d0  push rsi                                      
  bc7b7d1  push rdi                                      
  bc7b7d2  push rbx                                      
  bc7b7d3  sub rsp,0xB0                                  
  bc7b7da  movaps [rsp+0xA0],xmm14                       
  bc7b7e3  movaps [rsp+0x90],xmm13                       
  bc7b7ec  movaps [rsp+0x80],xmm12                       
  bc7b7f5  movaps [rsp+0x70],xmm11                       
  bc7b7fb  movaps [rsp+0x60],xmm10                       
  bc7b801  movaps [rsp+0x50],xmm9                        
  bc7b807  movaps [rsp+0x40],xmm8                        
  bc7b80d  movaps [rsp+0x30],xmm7                        
  bc7b812  movaps [rsp+0x20],xmm6                        
  bc7b817  mov rdi,rdx                                   
  bc7b81a  mov rsi,rcx                                   
  bc7b81d  movss xmm9,[rdx]                              
  bc7b822  movaps xmm6,xmm9                              
  bc7b826  divss xmm6,[0xEFD32AC]                        ; [data_efd32ac] = sub_1200000
  bc7b82e  mulss xmm6,[0xEFC6CF8]                        ; [data_efc6cf8] = sub_2c80000
  bc7b836  movaps xmm0,xmm6                              
  bc7b839  call 0xEEC75A0                                ; -> sub_eec75a0
  bc7b83e  movaps xmm8,xmm0                              
  bc7b842  movss xmm13,[0xEEE6700]                       ; [data_eee6700]
  bc7b84b  subss xmm0,xmm13                              
  bc7b850  cvttss2si rax,xmm0                            
  bc7b855  cvttss2si rcx,xmm8                            
  bc7b85a  mov rbx,rcx                                   
  bc7b85d  sar rbx,0x3F                                  
  bc7b861  and rbx,rax                                   
  bc7b864  or rbx,rcx                                    
  bc7b867  movaps xmm0,xmm6                              
  bc7b86a  call 0xEEC73F0                                ; -> sub_eec73f0
  bc7b86f  cmp rbx,0x65                                  
  bc7b873  jae 0xBC7BA55                                 ; -> loc_bc7ba55
  bc7b879  cvttss2si rcx,xmm0                            
  bc7b87e  subss xmm0,xmm13                              
  bc7b883  cvttss2si rdx,xmm0                            
  bc7b888  mov rax,rcx                                   
  bc7b88b  sar rax,0x3F                                  
  bc7b88f  and rax,rdx                                   
  bc7b892  or rax,rcx                                    
  bc7b895  cmp rax,0x65                                  
  bc7b899  jae 0xBC7BA55                                 ; -> loc_bc7ba55
  bc7b89f  lea rcx,[rbx+rbx*2]                           
  bc7b8a3  lea rdx,[0xF449BEC]                           ; [data_f449bec]
  bc7b8aa  lea rax,[rax+rax*2]                           
  bc7b8ae  movss xmm14,[rdx+rax*4+8]                     
  bc7b8b5  movsd xmm12,[rdx+rax*4]                       
  bc7b8bb  movsd xmm11,[rdx+rcx*4]                       
  bc7b8c1  movss xmm10,[rdx+rcx*4+8]                     
  bc7b8c8  xorps xmm0,xmm0                               
  bc7b8cb  maxss xmm0,xmm9                               
  bc7b8d0  movss xmm7,[0xF10D440]                        ; [data_f10d440] = sub_3960000
  bc7b8d8  divss xmm0,xmm7                               
  bc7b8dc  movss xmm1,[0xEFC6CF8]                        ; [data_efc6cf8] = sub_2c80000
  bc7b8e4  mulss xmm0,xmm1                               
  bc7b8e8  cmpltss xmm7,xmm9                             
  bc7b8ee  movaps xmm2,xmm7                              
  bc7b8f1  andnps xmm2,xmm0                              
  bc7b8f4  andps xmm7,xmm1                               
  bc7b8f7  orps xmm7,xmm2                                
  bc7b8fa  movaps xmm0,xmm7                              
  bc7b8fd  call 0xEEC75A0                                ; -> sub_eec75a0
  bc7b902  movaps xmm9,xmm0                              
  bc7b906  cvttss2si rax,xmm0                            
  bc7b90b  mov rcx,rax                                   
  bc7b90e  sar rcx,0x3F                                  
  bc7b912  subss xmm0,xmm13                              
  bc7b917  cvttss2si rbx,xmm0                            
  bc7b91c  and rbx,rcx                                   
  bc7b91f  or rbx,rax                                    
  bc7b922  movaps xmm0,xmm7                              
  bc7b925  call 0xEEC73F0                                ; -> sub_eec73f0
  bc7b92a  cmp rbx,0x65                                  
  bc7b92e  jae 0xBC7BA55                                 ; -> loc_bc7ba55
  bc7b934  cvttss2si rax,xmm0                            
  bc7b939  mov rcx,rax                                   
  bc7b93c  subss xmm0,xmm13                              
  bc7b941  cvttss2si rdx,xmm0                            
  bc7b946  sar rcx,0x3F                                  
  bc7b94a  and rdx,rcx                                   
  bc7b94d  or rdx,rax                                    
  bc7b950  cmp rdx,0x65                                  
  bc7b954  jae 0xBC7BA55                                 ; -> loc_bc7ba55
  bc7b95a  subss xmm6,xmm8                               
  bc7b95f  movss xmm1,[0xEEC8060]                        ; [data_eec8060]
  bc7b967  movaps xmm0,xmm1                              
  bc7b96a  subss xmm0,xmm6                               
  bc7b96e  mulss xmm14,xmm6                              
  bc7b973  mulss xmm10,xmm0                              
  bc7b978  addss xmm10,xmm14                             
  bc7b97d  lea rax,[rbx+rbx*2]                           
  bc7b981  lea rcx,[0xF44AA20]                           ; [data_f44aa20]
  bc7b988  lea rdx,[rdx+rdx*2]                           
  bc7b98c  subss xmm7,xmm9                               
  bc7b991  movss xmm2,[rcx+rdx*4+8]                      
  bc7b997  mulss xmm2,xmm7                               
  bc7b99b  subss xmm1,xmm7                               
  bc7b99f  movss xmm3,[rcx+rax*4+8]                      
  bc7b9a5  mulss xmm3,xmm1                               
  bc7b9a9  addss xmm3,xmm2                               
  bc7b9ad  movss xmm2,[rdi+0xC]                          
  bc7b9b2  addss xmm10,[0xF449710]                       ; [data_f449710]
  bc7b9bb  addss xmm10,xmm3                              
  bc7b9c0  addss xmm10,xmm2                              
  bc7b9c5  shufps xmm6,xmm6,0                            
  bc7b9c9  mulps xmm6,xmm12                              
  bc7b9cd  shufps xmm0,xmm0,0                            
  bc7b9d1  mulps xmm0,xmm11                              
  bc7b9d5  addps xmm0,xmm6                               
  bc7b9d8  movsd xmm3,[rcx+rdx*4]                        
  bc7b9dd  unpcklps xmm7,xmm7                            
  bc7b9e0  mulps xmm7,xmm3                               
  bc7b9e3  movsd xmm3,[rcx+rax*4]                        
  bc7b9e8  unpcklps xmm1,xmm1                            
  bc7b9eb  mulps xmm1,xmm3                               
  bc7b9ee  addps xmm1,xmm7                               
  bc7b9f1  addps xmm0,[0xF449720]                        ; [data_f449720]
  bc7b9f8  addps xmm0,xmm1                               
  bc7b9fb  unpcklps xmm2,xmm2                            
  bc7b9fe  addps xmm2,xmm0                               
  bc7ba01  movlps [rsi],xmm2                             
  bc7ba04  movss [rsi+8],xmm10                           
  bc7ba0a  mov rax,rsi                                   
  bc7ba0d  movaps xmm6,[rsp+0x20]                        
  bc7ba12  movaps xmm7,[rsp+0x30]                        
  bc7ba17  movaps xmm8,[rsp+0x40]                        
  bc7ba1d  movaps xmm9,[rsp+0x50]                        
  bc7ba23  movaps xmm10,[rsp+0x60]                       
  bc7ba29  movaps xmm11,[rsp+0x70]                       
  bc7ba2f  movaps xmm12,[rsp+0x80]                       
  bc7ba38  movaps xmm13,[rsp+0x90]                       
  bc7ba41  movaps xmm14,[rsp+0xA0]                       
  bc7ba4a  add rsp,0xB0                                  
  bc7ba51  pop rbx                                       
  bc7ba52  pop rdi                                       
  bc7ba53  pop rsi                                       
  bc7ba54  ret                                           

loc_bc7ba55:  ; from bc7b873, bc7b899, bc7b92e, bc7b954
  bc7ba55  call 0x78ED0                                  ; -> sub_78ed0
  bc7ba5a  int3                                          
  bc7ba5b  int3                                          
  bc7ba5c  int3                                          
  bc7ba5d  int3                                          
  bc7ba5e  int3                                          
  bc7ba5f  int3                                          
  bc7ba60  push rbp                                      
  bc7ba61  push r15                                      
  bc7ba63  push r14                                      
  bc7ba65  push r13                                      
  bc7ba67  push r12                                      
  bc7ba69  push rsi                                      
  bc7ba6a  push rdi                                      
  bc7ba6b  push rbx                                      
  bc7ba6c  sub rsp,0x158                                 
  bc7ba73  lea rbp,[rsp+0x80]                            
  bc7ba7b  mov qword ptr [rbp+0xD0],0xFFFFFFFFFFFFFFFE   
  bc7ba86  mov [rbp+0x88],r9                             
  bc7ba8d  mov r9,rdx                                    
  bc7ba90  mov rsi,rcx                                   
  bc7ba93  movzx eax,word ptr [r8+4]                     
  bc7ba98  mov ecx,[rdx]                                 
  bc7ba9a  mov r10d,[rdx+4]                              
  bc7ba9e  add eax,ecx                                   
  bc7baa0  dec eax                                       
  bc7baa2  cdq                                           
  bc7baa3  idiv ecx                                      
  bc7baa5  mov ecx,eax                                   
  bc7baa7  movzx eax,word ptr [r8+6]                     
  bc7baac  add eax,r10d                                  
  bc7baaf  dec eax                                       
  bc7bab1  cdq                                           
  bc7bab2  idiv r10d                                     
  bc7bab5  mov edx,[r9+8]                                
  bc7bab9  cmp byte ptr [rsi+0x20],1                     
  bc7babd  jne short 0xBC7BAEF                           ; -> loc_bc7baef
  ... (--max 400)
```

## CALLERS
```
  0x55f1450 sub_55f1450 size 0x4e144
  0xbb6a1a0 sub_bb6a1a0 size 0x84a
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0xeec73f0   sub_eec73f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec73f0.cpp;src\client\features\render\native\helpers\sub_eec73f0.h
  0xeec75a0   sub_eec75a0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec75a0.cpp;src\client\features\render\native\helpers\sub_eec75a0.h

## STRINGS AND RIP REFS
  (none)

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
  - 0x55f1450 exact call site to 0xbc9ada0 per frame (from docs\progress\oc_U-EM1e_r19.md)
  - UNRESOLVED CALL: none new (calls in range: 0xeeC73F0, 0xBC09250, 0x567C8B0, 0xAB49C0 — all in lift set per dossier) (from docs\progress\oc_U-EX1.bc57460.c00_r1.md)
  - UNRESOLVED CALL: s (0xEEC75A0 and [0xF9A8ED0] are outside the lift set and native_boundary.tsv). Resume classification of those callees to reach CLOSES? YES. (from docs\progress\oc_U-EX1.bc5b130.md)
  - UNRESOLVED CALL: 0xEEC75A0 - IAT thunk: `0xeec75a0 jmp qword ptr [0xF9A8E60]` (rdis fn, size 0x6e). Called via `0xbc5b2d1  call 0xEEC75A0`, `0xbc5b312  call 0xEEC75A0`, `0xbc5b354  call 0xEEC75A0`, `0xbc5b39e  call 0xEEC75A0`, `0xbc5b42b  call 0xEEC75A0`, `0xbc5b4a3  call 0xEEC75A0`, `0xbc5b532  call 0xEEC75A0` [V]. Not in native_functions.tsv and not in native_boundary.tsv. (from docs\progress\oc_U-EX1.bc5b130.md)
  - UNRESOLVED CALL: 0xEEC75A0 and [0xF9A8ED0] are outside the lift set and native_boundary.tsv, so they cannot be wrapped or called from lifted code; the unit cannot reach CLOSES? YES until those callees are classified. (from docs\progress\oc_U-EX1.bc5b130.md)
  - UNRESOLVED CALL: none — 0xEEC75A0 and 0xEEC73F0 are class lift in docs/data/native_boundary.tsv (lines 514/513) and docs/data/native_functions.tsv (lines 1638/1637, size 6 each), called as native::sub_eec75a0 / native::sub_eec73f0 forward-declared in the header (hard rule 66); 0x78ed0 is class crt in native_boundary.tsv line 11, entered from the trap block via the slot read at 0xF9A8CF0 (hard rule 69); no call target is outside both tables. (from docs\progress\oc_U-EX1.bc7b3a0.md)
  - UNRESOLVED CALL: 0xEEC75A0 — IAT thunk `jmp qword ptr [0xF9A8E60]`; `call 0xEEC75A0` at 0xbc7b41c, 0xbc7b4fb, 0xbc7b5d7 (per-channel index r0 inputs); absent from docs/data/native_functions.tsv and docs/data/native_boundary.tsv [V]. (from docs\progress\oc_U-EX1.bc7b3a0_r1.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

