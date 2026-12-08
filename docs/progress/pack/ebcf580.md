# ctxpack build 0xebcf580

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=ebcf580.md:8baabfe7812c54e35a99099b5c9d67c923dede0143d7266dfc20d8e44128f42f,liftsrc=sub_ebcf580.cpp:408768fd36175ba997475512b58b273dee3792b90631c1dbd1cf187e1b3fc1ab,liftsrc=sub_ebcf580.h:cd285e81f7d373941051d1f41df856464e0335d4119a727ef6456b80c4d0b636,data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xebcf580
  size       : 0x141 (321 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 4

## EXACT LISTING (0xebcf580..0xebcf6c1)
```
sub_ebcf580  [0xebcf580..0xebd1580)  size 0x2000  35 xrefs in
  ebcf580  sub rsp,0x48                                  
  ebcf584  mov r10d,edx                                  
  ebcf587  mov r11,rcx                                   
  ebcf58a  xorps xmm3,xmm3                               
  ebcf58d  test r8,r8                                    
  ebcf590  js short 0xEBCF599                            ; -> loc_ebcf599
  ebcf592  cvtsi2sd xmm3,r8                              
  ebcf597  jmp short 0xEBCF5B1                           ; -> loc_ebcf5b1

loc_ebcf599:  ; from ebcf590
  ebcf599  mov rax,r8                                    
  ebcf59c  mov rcx,r8                                    
  ebcf59f  shr rcx,1                                     
  ebcf5a2  and eax,1                                     
  ebcf5a5  or rcx,rax                                    
  ebcf5a8  cvtsi2sd xmm3,rcx                             
  ebcf5ad  addsd xmm3,xmm3                               

loc_ebcf5b1:  ; from ebcf597
  ebcf5b1  mov rax,r8                                    
  ebcf5b4  and eax,0x7FF                                 
  ebcf5b9  test r9d,r9d                                  
  ebcf5bc  jne short 0xEBCF631                           ; -> loc_ebcf631
  ebcf5be  xor cl,cl                                     
  ebcf5c0  cmp r8,rax                                    
  ebcf5c3  je short 0xEBCF602                            ; -> loc_ebcf602
  ebcf5c5  movsd xmm0,[0xEF3F0C0]                        ; [data_ef3f0c0]
  ebcf5cd  mov r9,0x624DD2F1A9FBE77                      

loc_ebcf5d7:  ; from ebcf600
  ebcf5d7  cmp cl,9                                      
  ebcf5da  jae short 0xEBCF602                           ; -> loc_ebcf602
  ebcf5dc  mov rax,r9                                    
  ebcf5df  mulsd xmm3,xmm0                               
  ebcf5e3  inc cl                                        
  ebcf5e5  mul r8                                        
  ebcf5e8  sub r8,rdx                                    
  ebcf5eb  shr r8,1                                      
  ebcf5ee  add r8,rdx                                    
  ebcf5f1  shr r8,9                                      
  ebcf5f5  mov rax,r8                                    
  ebcf5f8  and eax,0x7FF                                 
  ebcf5fd  cmp r8,rax                                    
  ebcf600  jne short 0xEBCF5D7                           ; -> loc_ebcf5d7

loc_ebcf602:  ; from ebcf5c3, ebcf5da
  ebcf602  xor r8d,r8d                                   
  ebcf605  movzx eax,cl                                  
  ebcf608  test cl,cl                                    
  ebcf60a  mov [rsp+0x30],r8                             
  ebcf60f  mov edx,r8d                                   
  ebcf612  lea rcx,[0xEF3F078]                           ; [data_ef3f078] "BkMGTPEZY"
  ebcf619  mov r9d,0x42                                  
  ebcf61f  movsx ecx,byte ptr [rax+rcx]                  
  ebcf623  cmovne edx,r9d                                
  ebcf627  mov [rsp+0x28],edx                            
  ebcf62b  mov [rsp+0x20],ecx                            
  ebcf62f  jmp short 0xEBCF6A5                           ; -> loc_ebcf6a5

loc_ebcf631:  ; from ebcf5bc
  ebcf631  xor r9b,r9b                                   
  ebcf634  cmp r8,rax                                    
  ebcf637  je short 0xEBCF65F                            ; -> loc_ebcf65f
  ebcf639  movsd xmm0,[0xEF3F0B8]                        ; [data_ef3f0b8]

loc_ebcf641:  ; from ebcf65d
  ebcf641  cmp r9b,9                                     
  ebcf645  jae short 0xEBCF65F                           ; -> loc_ebcf65f
  ebcf647  shr r8,0xA                                    
  ebcf64b  inc r9b                                       
  ebcf64e  mov rax,r8                                    
  ebcf651  mulsd xmm3,xmm0                               
  ebcf655  and eax,0x7FF                                 
  ebcf65a  cmp r8,rax                                    
  ebcf65d  jne short 0xEBCF641                           ; -> loc_ebcf641

loc_ebcf65f:  ; from ebcf637, ebcf645
  ebcf65f  xor r8d,r8d                                   
  ebcf662  movzx eax,r9b                                 
  ebcf666  test r9b,r9b                                  
  ebcf669  mov dword ptr [rsp+0x30],0x42                 
  ebcf671  mov edx,r8d                                   
  ebcf674  lea rcx,[0xEF3F078]                           ; [data_ef3f078] "BkMGTPEZY"
  ebcf67b  mov r9d,0x20                                  
  ebcf681  movsx ecx,byte ptr [rax+rcx]                  
  ebcf685  mov eax,0x69                                  
  ebcf68a  cmovne edx,eax                                
  ebcf68d  mov [rsp+0x28],edx                            
  ebcf691  lea eax,[rcx-0x61]                            
  ebcf694  cmp eax,0x19                                  
  ebcf697  cmovbe r8d,r9d                                
  ebcf69b  sub cl,r8b                                    
  ebcf69e  movsx eax,cl                                  
  ebcf6a1  mov [rsp+0x20],eax                            

loc_ebcf6a5:  ; from ebcf62f
  ebcf6a5  movq r9,xmm3                                  
  ebcf6aa  lea r8,[0xF875B98]                            ; [data_f875b98] "%0.2f %c%c%c"
  ebcf6b1  mov edx,r10d                                  
  ebcf6b4  mov rcx,r11                                   
  ebcf6b7  call 0xEBCF4E0                                ; -> sub_ebcf4e0
  ebcf6bc  add rsp,0x48                                  
  ebcf6c0  ret                                           
  ebcf6c1  int3                                          
  ebcf6c2  int3                                          
  ebcf6c3  int3                                          
  ebcf6c4  int3                                          
  ebcf6c5  int3                                          
  ebcf6c6  int3                                          
  ebcf6c7  int3                                          
  ebcf6c8  int3                                          
  ebcf6c9  int3                                          
  ebcf6ca  int3                                          
  ebcf6cb  int3                                          
  ebcf6cc  int3                                          
  ebcf6cd  int3                                          
  ebcf6ce  int3                                          
  ebcf6cf  int3                                          
  ebcf6d0  lea rax,[0xF449520]                           ; [data_f449520]
  ebcf6d7  mov [rcx],rax                                 
  ebcf6da  lea rax,[0xF449530]                           ; [data_f449530]
  ebcf6e1  mov [rcx+8],rax                               
  ebcf6e5  ret                                           
  ebcf6e6  int3                                          
  ebcf6e7  int3                                          
  ebcf6e8  int3                                          
  ebcf6e9  int3                                          
  ebcf6ea  int3                                          
  ebcf6eb  int3                                          
  ebcf6ec  int3                                          
  ebcf6ed  int3                                          
  ebcf6ee  int3                                          
  ebcf6ef  int3                                          
  ebcf6f0  lea rax,[0xF4419A0]                           ; [data_f4419a0]
  ebcf6f7  mov [rcx+0x38],rax                            
  ebcf6fb  lea rax,[0xEF3F090]                           ; [data_ef3f090]
  ebcf702  mov [rcx],rax                                 
  ebcf705  lea rax,[0xEF3F0A8]                           ; [data_ef3f0a8]
  ebcf70c  mov [rcx+8],rax                               
  ebcf710  ret                                           
  ebcf711  int3                                          
  ebcf712  int3                                          
  ebcf713  int3                                          
  ebcf714  int3                                          
  ebcf715  int3                                          
  ebcf716  int3                                          
  ebcf717  int3                                          
  ebcf718  int3                                          
  ebcf719  int3                                          
  ebcf71a  int3                                          
  ebcf71b  int3                                          
  ebcf71c  int3                                          
  ebcf71d  int3                                          
  ebcf71e  int3                                          
  ebcf71f  int3                                          
  ebcf720  sub rcx,8                                     
  ebcf724  jmp 0x123870                                  ; -> sub_123870
  ebcf729  int3                                          
  ebcf72a  int3                                          
  ebcf72b  int3                                          
  ebcf72c  int3                                          
  ebcf72d  int3                                          
  ebcf72e  int3                                          
  ebcf72f  int3                                          
  ebcf730  push rbx                                      
  ebcf732  sub rsp,0x20                                  
  ebcf736  movss xmm0,[rdx]                              
  ebcf73a  xorps xmm1,xmm1                               
  ebcf73d  minss xmm0,[0xEEC8060]                        ; [data_eec8060]
  ebcf745  mov rbx,rcx                                   
  ebcf748  maxss xmm0,xmm1                               
  ebcf74c  mulss xmm0,[0xEF40D58]                        ; [data_ef40d58] = sub_37f0000
  ebcf754  addss xmm0,[0xEEE7C00]                        ; [data_eee7c00]
  ebcf75c  call 0xEBCD3E0                                ; -> sub_ebcd3e0
  ebcf761  cvttss2si rax,xmm0                            
  ebcf766  mov [rbx],al                                  
  ebcf768  add rsp,0x20                                  
  ebcf76c  pop rbx                                       
  ebcf76d  ret                                           
  ebcf76e  int3                                          
  ebcf76f  int3                                          
  ebcf770  movzx eax,byte ptr [rdx]                      
  ebcf773  mov dword ptr [rcx+0xC],0x3F800000            
  ebcf77a  movd xmm0,eax                                 
  ebcf77e  xor eax,eax                                   
  ebcf780  cvtdq2ps xmm0,xmm0                            
  ebcf783  mov [rcx+4],rax                               
  ebcf787  divss xmm0,[0xEF40D58]                        ; [data_ef40d58] = sub_37f0000
  ebcf78f  movss [rcx],xmm0                              
  ebcf793  ret                                           
  ebcf794  int3                                          
  ebcf795  int3                                          
  ebcf796  int3                                          
  ebcf797  int3                                          
  ebcf798  int3                                          
  ebcf799  int3                                          
  ebcf79a  int3                                          
  ebcf79b  int3                                          
  ebcf79c  int3                                          
  ebcf79d  int3                                          
  ebcf79e  int3                                          
  ebcf79f  int3                                          
  ebcf7a0  push rbx                                      
  ebcf7a2  sub rsp,0x20                                  
  ebcf7a6  movss xmm0,[rdx]                              
  ebcf7aa  mov rbx,rcx                                   
  ebcf7ad  minss xmm0,[0xEEC8060]                        ; [data_eec8060]
  ebcf7b5  maxss xmm0,[0xEF1D470]                        ; [data_ef1d470]
  ebcf7bd  mulss xmm0,[0xEF40D50]                        ; [data_ef40d50] = sub_2fe0000
  ebcf7c5  addss xmm0,[0xEEE7C00]                        ; [data_eee7c00]
  ebcf7cd  call 0xEBCD3E0                                ; -> sub_ebcd3e0
  ebcf7d2  cvttss2si eax,xmm0                            
  ebcf7d6  mov [rbx],al                                  
  ebcf7d8  add rsp,0x20                                  
  ebcf7dc  pop rbx                                       
  ebcf7dd  ret                                           
  ebcf7de  int3                                          
  ebcf7df  int3                                          
  ebcf7e0  movsx eax,byte ptr [rdx]                      
  ebcf7e3  movss xmm0,[0xEF1D470]                        ; [data_ef1d470]
  ebcf7eb  mov dword ptr [rcx+0xC],0x3F800000            
  ebcf7f2  movd xmm1,eax                                 
  ebcf7f6  xor eax,eax                                   
  ebcf7f8  cvtdq2ps xmm1,xmm1                            
  ebcf7fb  mov [rcx+4],rax                               
  ebcf7ff  divss xmm1,[0xEF40D50]                        ; [data_ef40d50] = sub_2fe0000
  ebcf807  maxss xmm0,xmm1                               
  ebcf80b  movss [rcx],xmm0                              
  ebcf80f  ret                                           
  ebcf810  cvttss2si eax,[rdx]                           
  ebcf814  mov [rcx],al                                  
  ebcf816  ret                                           
  ebcf817  int3                                          
  ebcf818  int3                                          
  ebcf819  int3                                          
  ebcf81a  int3                                          
  ebcf81b  int3                                          
  ebcf81c  int3                                          
  ebcf81d  int3                                          
  ebcf81e  int3                                          
  ebcf81f  int3                                          
  ebcf820  movsx eax,byte ptr [rdx]                      
  ebcf823  mov dword ptr [rcx+0xC],0x3F800000            
  ebcf82a  movd xmm0,eax                                 
  ebcf82e  xor eax,eax                                   
  ebcf830  cvtdq2ps xmm0,xmm0                            
  ebcf833  mov [rcx+4],rax                               
  ebcf837  movss [rcx],xmm0                              
  ebcf83b  ret                                           
  ebcf83c  int3                                          
  ebcf83d  int3                                          
  ebcf83e  int3                                          
  ebcf83f  int3                                          
  ebcf840  movzx eax,byte ptr [rdx]                      
  ebcf843  mov dword ptr [rcx+0xC],0x3F800000            
  ebcf84a  movd xmm0,eax                                 
  ebcf84e  xor eax,eax                                   
  ebcf850  cvtdq2ps xmm0,xmm0                            
  ebcf853  mov [rcx+4],rax                               
  ebcf857  movss [rcx],xmm0                              
  ebcf85b  ret                                           
  ebcf85c  int3                                          
  ebcf85d  int3                                          
  ebcf85e  int3                                          
  ebcf85f  int3                                          
  ebcf860  mov [rsp+8],rbx                               
  ebcf865  push rdi                                      
  ebcf866  sub rsp,0x30                                  
  ebcf86a  movss xmm0,[rdx]                              
  ebcf86e  mov rbx,rdx                                   
  ebcf871  minss xmm0,[0xEEC8060]                        ; [data_eec8060]
  ebcf879  movaps [rsp+0x20],xmm9                        
  ebcf87f  mov rdi,rcx                                   
  ebcf882  xorps xmm9,xmm9                               
  ebcf886  maxss xmm0,xmm9                               
  ebcf88b  mulss xmm0,[0xEF40D58]                        ; [data_ef40d58] = sub_37f0000
  ebcf893  addss xmm0,[0xEEE7C00]                        ; [data_eee7c00]
  ebcf89b  call 0xEBCD3E0                                ; -> sub_ebcd3e0
  ebcf8a0  cvttss2si rax,xmm0                            
  ebcf8a5  mov [rdi],al                                  
  ebcf8a7  movss xmm0,[rbx+4]                            
  ebcf8ac  minss xmm0,[0xEEC8060]                        ; [data_eec8060]
  ebcf8b4  maxss xmm0,xmm9                               
  ebcf8b9  mulss xmm0,[0xEF40D58]                        ; [data_ef40d58] = sub_37f0000
  ebcf8c1  addss xmm0,[0xEEE7C00]                        ; [data_eee7c00]
  ebcf8c9  call 0xEBCD3E0                                ; -> sub_ebcd3e0
  ebcf8ce  mov rbx,[rsp+0x40]                            
  ebcf8d3  movaps xmm9,[rsp+0x20]                        
  ebcf8d9  cvttss2si rax,xmm0                            
  ebcf8de  mov [rdi+1],al                                
  ebcf8e1  add rsp,0x30                                  
  ebcf8e5  pop rdi                                       
  ebcf8e6  ret                                           
  ebcf8e7  int3                                          
  ebcf8e8  int3                                          
  ebcf8e9  int3                                          
  ebcf8ea  int3                                          
  ebcf8eb  int3                                          
  ebcf8ec  int3                                          
  ebcf8ed  int3                                          
  ebcf8ee  int3                                          
  ebcf8ef  int3                                          
  ebcf8f0  movzx eax,byte ptr [rdx]                      
  ebcf8f3  movd xmm0,eax                                 
  ebcf8f7  cvtdq2ps xmm0,xmm0                            
  ebcf8fa  divss xmm0,[0xEF40D58]                        ; [data_ef40d58] = sub_37f0000
  ebcf902  movss [rcx],xmm0                              
  ebcf906  movzx eax,byte ptr [rdx+1]                    
  ebcf90a  mov dword ptr [rcx+8],0                       
  ebcf911  mov dword ptr [rcx+0xC],0x3F800000            
  ebcf918  movd xmm0,eax                                 
  ebcf91c  cvtdq2ps xmm0,xmm0                            
  ebcf91f  divss xmm0,[0xEF40D58]                        ; [data_ef40d58] = sub_37f0000
  ebcf927  movss [rcx+4],xmm0                            
  ebcf92c  ret                                           
  ebcf92d  int3                                          
  ebcf92e  int3                                          
  ebcf92f  int3                                          
  ebcf930  mov [rsp+8],rbx                               
  ebcf935  push rdi                                      
  ebcf936  sub rsp,0x20                                  
  ebcf93a  movss xmm0,[rdx]                              
  ebcf93e  mov rbx,rdx                                   
  ebcf941  minss xmm0,[0xEEC8060]                        ; [data_eec8060]
  ebcf949  mov rdi,rcx                                   
  ebcf94c  maxss xmm0,[0xEF1D470]                        ; [data_ef1d470]
  ebcf954  mulss xmm0,[0xEF40D50]                        ; [data_ef40d50] = sub_2fe0000
  ebcf95c  addss xmm0,[0xEEE7C00]                        ; [data_eee7c00]
  ebcf964  call 0xEBCD3E0                                ; -> sub_ebcd3e0
  ebcf969  cvttss2si eax,xmm0                            
  ebcf96d  mov [rdi],al                                  
  ebcf96f  movss xmm0,[rbx+4]                            
  ebcf974  minss xmm0,[0xEEC8060]                        ; [data_eec8060]
  ebcf97c  maxss xmm0,[0xEF1D470]                        ; [data_ef1d470]
  ebcf984  mulss xmm0,[0xEF40D50]                        ; [data_ef40d50] = sub_2fe0000
  ebcf98c  addss xmm0,[0xEEE7C00]                        ; [data_eee7c00]
  ebcf994  call 0xEBCD3E0                                ; -> sub_ebcd3e0
  ebcf999  mov rbx,[rsp+0x30]                            
  ebcf99e  cvttss2si eax,xmm0                            
  ebcf9a2  mov [rdi+1],al                                
  ebcf9a5  add rsp,0x20                                  
  ebcf9a9  pop rdi                                       
  ebcf9aa  ret                                           
  ebcf9ab  int3                                          
  ebcf9ac  int3                                          
  ebcf9ad  int3                                          
  ebcf9ae  int3                                          
  ebcf9af  int3                                          
  ebcf9b0  movsx eax,byte ptr [rdx]                      
  ebcf9b3  movss xmm3,[0xEF1D470]                        ; [data_ef1d470]
  ebcf9bb  movaps xmm0,xmm3                              
  ebcf9be  movd xmm1,eax                                 
  ebcf9c2  cvtdq2ps xmm1,xmm1                            
  ebcf9c5  divss xmm1,[0xEF40D50]                        ; [data_ef40d50] = sub_2fe0000
  ebcf9cd  maxss xmm0,xmm1                               
  ebcf9d1  movss [rcx],xmm0                              
  ebcf9d5  movsx eax,byte ptr [rdx+1]                    
  ebcf9d9  mov dword ptr [rcx+8],0                       
  ebcf9e0  mov dword ptr [rcx+0xC],0x3F800000            
  ebcf9e7  movd xmm1,eax                                 
  ebcf9eb  cvtdq2ps xmm1,xmm1                            
  ebcf9ee  divss xmm1,[0xEF40D50]                        ; [data_ef40d50] = sub_2fe0000
  ebcf9f6  maxss xmm3,xmm1                               
  ebcf9fa  movss [rcx+4],xmm3                            
  ebcf9ff  ret                                           
  ebcfa00  cvttss2si eax,[rdx]                           
  ebcfa04  mov [rcx],al                                  
  ebcfa06  cvttss2si eax,[rdx+4]                         
  ebcfa0b  mov [rcx+1],al                                
  ebcfa0e  ret                                           
  ebcfa0f  int3                                          
  ebcfa10  movsx eax,byte ptr [rdx]                      
  ebcfa13  movd xmm0,eax                                 
  ebcfa17  cvtdq2ps xmm0,xmm0                            
  ebcfa1a  movss [rcx],xmm0                              
  ebcfa1e  movsx eax,byte ptr [rdx+1]                    
  ebcfa22  mov dword ptr [rcx+8],0                       
  ebcfa29  mov dword ptr [rcx+0xC],0x3F800000            
  ebcfa30  movd xmm1,eax                                 
  ebcfa34  cvtdq2ps xmm1,xmm1                            
  ebcfa37  movss [rcx+4],xmm1                            
  ebcfa3c  ret                                           
  ebcfa3d  int3                                          
  ebcfa3e  int3                                          
  ebcfa3f  int3                                          
  ebcfa40  movzx eax,byte ptr [rdx]                      
  ebcfa43  movd xmm0,eax                                 
  ebcfa47  cvtdq2ps xmm0,xmm0                            
  ebcfa4a  movss [rcx],xmm0                              
  ebcfa4e  movzx eax,byte ptr [rdx+1]                    
  ebcfa52  mov dword ptr [rcx+8],0                       
  ebcfa59  mov dword ptr [rcx+0xC],0x3F800000            
  ebcfa60  movd xmm1,eax                                 
  ebcfa64  cvtdq2ps xmm1,xmm1                            
  ebcfa67  movss [rcx+4],xmm1                            
  ebcfa6c  ret                                           
  ebcfa6d  int3                                          
  ebcfa6e  int3                                          
  ebcfa6f  int3                                          
  ebcfa70  mov [rsp+8],rbx                               
  ebcfa75  push rdi                                      
  ebcfa76  sub rsp,0x30                                  
  ebcfa7a  movss xmm0,[rdx]                              
  ebcfa7e  mov rbx,rdx                                   
  ebcfa81  minss xmm0,[0xEEC8060]                        ; [data_eec8060]
  ebcfa89  movaps [rsp+0x20],xmm9                        
  ebcfa8f  mov rdi,rcx                                   
  ebcfa92  xorps xmm9,xmm9                               
  ebcfa96  maxss xmm0,xmm9                               
  ebcfa9b  mulss xmm0,[0xEF40D58]                        ; [data_ef40d58] = sub_37f0000
  ebcfaa3  addss xmm0,[0xEEE7C00]                        ; [data_eee7c00]
  ebcfaab  call 0xEBCD3E0                                ; -> sub_ebcd3e0
  ebcfab0  cvttss2si rax,xmm0                            
  ebcfab5  mov [rdi],al                                  
  ebcfab7  movss xmm0,[rbx+4]                            
  ebcfabc  minss xmm0,[0xEEC8060]                        ; [data_eec8060]
  ... (--max 400)
```

## CALLERS
```
  0xe7ee2e0 sub_e7ee2e0 size 0x2750
  0xe7f5380 sub_e7f5380 size 0x7b92
  0xe82e230 sub_e82e230 size 0x4d91
  0xe85e5c0 sub_e85e5c0 size 0x79cc
  -- 4 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xebcf4e0   sub_ebcf4e0       unknown     [open]     [proven]  boundary=vendor

## STRINGS AND RIP REFS
```
  0xef3f078  "BkMGTPEZY"
  0xef3f078  "BkMGTPEZY"
  0xf875b98  "%0.2f %c%c%c"
```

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
  (none in ctx_deadends.md for target or its direct callees/callers)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

