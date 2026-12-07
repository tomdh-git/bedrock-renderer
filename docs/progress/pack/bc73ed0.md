# ctxpack build 0xbc73ed0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc73ed0
  size       : 0x24d (589 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbc73ed0..0xbc7411d)
```
sub_bc73ed0  [0xbc73ed0..0xbc75ed0)  size 0x2000  2 xrefs in
  bc73ed0  push r15                                      
  bc73ed2  push r14                                      
  bc73ed4  push r13                                      
  bc73ed6  push r12                                      
  bc73ed8  push rsi                                      
  bc73ed9  push rdi                                      
  bc73eda  push rbp                                      
  bc73edb  push rbx                                      
  bc73edc  sub rsp,0xD8                                  
  bc73ee3  mov r15d,r9d                                  
  bc73ee6  mov edi,r8d                                   
  bc73ee9  mov ebp,edx                                   
  bc73eeb  mov r14d,ecx                                  
  bc73eee  mov ecx,[rsp+0x148]                           
  bc73ef5  mov ebx,[rsp+0x140]                           
  bc73efc  lea r12,[0xF847A07]                           ; [data_f847a07]
  bc73f03  mov [rsp+0xA8],r12                            
  bc73f0b  mov dword ptr [rsp+0xB0],0                    
  bc73f16  mov dword ptr [rsp+0xB8],0                    
  bc73f21  lea rax,[rsp+0xA8]                            
  bc73f29  mov [rsp+0x28],rax                            
  bc73f2e  mov [rsp+0x20],ecx                            
  bc73f32  mov ecx,r8d                                   
  bc73f35  xor edx,edx                                   
  bc73f37  mov r8w,1                                     
  bc73f3c  mov r9d,ebx                                   
  bc73f3f  call 0xBC735B0                                ; -> sub_bc735b0
  bc73f44  mov sil,1                                     
  bc73f47  test r15b,r15b                                
  bc73f4a  je short 0xBC73F78                            ; -> loc_bc73f78
  bc73f4c  cmp r14w,bp                                   
  bc73f50  mov eax,ebp                                   
  bc73f52  cmova eax,r14d                                
  bc73f56  cmp ax,di                                     
  bc73f59  cmovbe eax,edi                                
  bc73f5c  movzx eax,ax                                  
  bc73f5f  cvtsi2ss xmm0,eax                             
  bc73f63  call 0xEBCD6F0                                ; -> sub_ebcd6f0
  bc73f68  mulss xmm0,[0xEF3EF9C]                        ; [data_ef3ef9c]
  bc73f70  cvttss2si rsi,xmm0                            
  bc73f75  inc sil                                       

loc_bc73f78:  ; from bc73f4a
  bc73f78  mov r13,[rsp+0x150]                           
  bc73f80  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc73f87  test rcx,rcx                                  
  bc73f8a  je short 0xBC73FBA                            ; -> loc_bc73fba
  bc73f8c  mov rax,[rcx]                                 
  bc73f8f  mov rax,[rax+8]                               
  bc73f93  mov dword ptr [rsp+0x28],0                    
  bc73f9b  mov qword ptr [rsp+0x20],0                    
  bc73fa4  mov r8d,0x2C                                  
  bc73faa  xor edx,edx                                   
  bc73fac  xor r9d,r9d                                   
  bc73faf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc73fb5  mov r15,rax                                   
  bc73fb8  jmp short 0xBC73FBD                           ; -> loc_bc73fbd

loc_bc73fba:  ; from bc73f8a
  bc73fba  xor r15d,r15d                                 

loc_bc73fbd:  ; from bc73fb8
  bc73fbd  mov dword ptr [r15+8],0x1C                    
  bc73fc5  lea rcx,[r15+0x10]                            
  bc73fc9  mov [r15],rcx                                 
  bc73fcc  lea rax,[rsp+0x90]                            
  bc73fd4  mov [rsp+0x68],rax                            
  bc73fd9  xorps xmm0,xmm0                               
  bc73fdc  movups [rsp+0x78],xmm0                        
  bc73fe1  lea rax,[0xF441980]                           ; [data_f441980]
  bc73fe8  mov [rsp+0x58],rax                            
  bc73fed  lea rax,[0xF441990]                           ; [data_f441990]
  bc73ff4  mov [rsp+0x60],rax                            
  bc73ff9  lea rax,[0xF4419A0]                           ; [data_f4419a0]
  bc74000  mov [rsp+0x90],rax                            
  bc74008  mov [rsp+0x98],rcx                            
  bc74010  mov dword ptr [rsp+0xA0],0x1C                 
  bc7401b  mov dword ptr [rsp+0x3C],0x584554             
  bc74023  mov [rsp+0x70],rcx                            
  bc74028  mov qword ptr [rsp+0x88],0x1C                 
  bc74034  lea rdx,[rsp+0x3C]                            
  bc74039  mov r8d,4                                     
  bc7403f  call 0xEBCE390                                ; -> sub_ebce390
  bc74044  mov rax,[rsp+0x58]                            
  bc74049  mov rcx,[rsp+0x78]                            
  bc7404e  add rcx,4                                     
  bc74052  mov [rsp+0x78],rcx                            
  bc74057  mov rdx,[rsp+0x80]                            
  bc7405f  cmp rdx,rcx                                   
  bc74062  cmovg rcx,rdx                                 
  bc74066  mov [rsp+0x80],rcx                            
  bc7406e  mov rax,[rax+8]                               
  bc74072  mov [rsp+0x44],r14w                           
  bc74078  mov [rsp+0x46],bp                             
  bc7407d  mov [rsp+0x48],di                             
  bc74082  mov word ptr [rsp+0x4A],1                     
  bc74089  mov [rsp+0x4C],sil                            
  bc7408e  mov [rsp+0x40],ebx                            
  bc74092  mov byte ptr [rsp+0x4D],0                     
  bc74097  mov [rsp+0x50],r13                            
  bc7409c  mov [rsp+0xC0],r12                            
  bc740a4  mov dword ptr [rsp+0xC8],0                    
  bc740af  mov dword ptr [rsp+0xD0],0                    
  bc740ba  lea rcx,[rsp+0x58]                            
  bc740bf  lea rdx,[rsp+0x40]                            
  bc740c4  lea r9,[rsp+0xC0]                             
  bc740cc  mov r8d,0x18                                  
  bc740d2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc740d8  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bc740df  test r13,r13                                  
  bc740e2  setne [rsp+0x28]                              
  bc740e7  mov dword ptr [rsp+0x20],6                    
  bc740ef  lea rdx,[rsp+0x3A]                            
  bc740f4  mov r8,r15                                    
  bc740f7  mov r9d,[rsp+0x148]                           
  bc740ff  call 0xBC73770                                ; -> sub_bc73770
  bc74104  movzx eax,word ptr [rsp+0x3A]                 
  bc74109  add rsp,0xD8                                  
  bc74110  pop rbx                                       
  bc74111  pop rbp                                       
  bc74112  pop rdi                                       
  bc74113  pop rsi                                       
  bc74114  pop r12                                       
  bc74116  pop r13                                       
  bc74118  pop r14                                       
  bc7411a  pop r15                                       
  bc7411c  ret                                           
  bc7411d  int3                                          
  bc7411e  int3                                          
  bc7411f  int3                                          
  bc74120  push r15                                      
  bc74122  push r14                                      
  bc74124  push r13                                      
  bc74126  push r12                                      
  bc74128  push rsi                                      
  bc74129  push rdi                                      
  bc7412a  push rbp                                      
  bc7412b  push rbx                                      
  bc7412c  sub rsp,0xD8                                  
  bc74133  mov edi,r9d                                   
  bc74136  mov ebp,r8d                                   
  bc74139  mov r14d,edx                                  
  bc7413c  mov ebx,ecx                                   
  bc7413e  mov esi,[rsp+0x140]                           
  bc74145  lea r15,[0xF847A07]                           ; [data_f847a07]
  bc7414c  mov [rsp+0xA8],r15                            
  bc74154  mov dword ptr [rsp+0xB0],0                    
  bc7415f  mov dword ptr [rsp+0xB8],0                    
  bc7416a  lea rax,[rsp+0xA8]                            
  bc74172  mov [rsp+0x28],rax                            
  bc74177  mov [rsp+0x20],esi                            
  bc7417b  mov r12b,1                                    
  bc7417e  xor ecx,ecx                                   
  bc74180  mov dl,1                                      
  bc74182  call 0xBC735B0                                ; -> sub_bc735b0
  bc74187  test r14b,r14b                                
  bc7418a  je short 0xBC741C3                            ; -> loc_bc741c3
  bc7418c  movzx r12d,byte ptr [rsp+0x150]               
  bc74195  cmp r12b,0xFF                                 
  bc74199  jne short 0xBC741C3                           ; -> loc_bc741c3
  bc7419b  cmp bx,2                                      
  bc7419f  mov eax,1                                     
  bc741a4  cmovae eax,ebx                                
  bc741a7  movzx eax,ax                                  
  bc741aa  cvtsi2ss xmm0,eax                             
  bc741ae  call 0xEBCD6F0                                ; -> sub_ebcd6f0
  bc741b3  mulss xmm0,[0xEF3EF9C]                        ; [data_ef3ef9c]
  bc741bb  cvttss2si r12,xmm0                            
  bc741c0  inc r12b                                      

loc_bc741c3:  ; from bc7418a, bc74199
  bc741c3  mov r13,[rsp+0x148]                           
  bc741cb  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc741d2  test rcx,rcx                                  
  bc741d5  je short 0xBC74205                            ; -> loc_bc74205
  bc741d7  mov rax,[rcx]                                 
  bc741da  mov rax,[rax+8]                               
  bc741de  mov dword ptr [rsp+0x28],0                    
  bc741e6  mov qword ptr [rsp+0x20],0                    
  bc741ef  mov r8d,0x2C                                  
  bc741f5  xor edx,edx                                   
  bc741f7  xor r9d,r9d                                   
  bc741fa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc74200  mov r14,rax                                   
  bc74203  jmp short 0xBC74208                           ; -> loc_bc74208

loc_bc74205:  ; from bc741d5
  bc74205  xor r14d,r14d                                 

loc_bc74208:  ; from bc74203
  bc74208  mov dword ptr [r14+8],0x1C                    
  bc74210  lea rcx,[r14+0x10]                            
  bc74214  mov [r14],rcx                                 
  bc74217  lea rax,[rsp+0x90]                            
  bc7421f  mov [rsp+0x68],rax                            
  bc74224  xorps xmm0,xmm0                               
  bc74227  movups [rsp+0x78],xmm0                        
  bc7422c  lea rax,[0xF441980]                           ; [data_f441980]
  bc74233  mov [rsp+0x58],rax                            
  bc74238  lea rax,[0xF441990]                           ; [data_f441990]
  bc7423f  mov [rsp+0x60],rax                            
  bc74244  lea rax,[0xF4419A0]                           ; [data_f4419a0]
  bc7424b  mov [rsp+0x90],rax                            
  bc74253  mov [rsp+0x98],rcx                            
  bc7425b  mov dword ptr [rsp+0xA0],0x1C                 
  bc74266  mov dword ptr [rsp+0x3C],0x584554             
  bc7426e  mov [rsp+0x70],rcx                            
  bc74273  mov qword ptr [rsp+0x88],0x1C                 
  bc7427f  lea rdx,[rsp+0x3C]                            
  bc74284  mov r8d,4                                     
  bc7428a  call 0xEBCE390                                ; -> sub_ebce390
  bc7428f  mov rax,[rsp+0x58]                            
  bc74294  mov rcx,[rsp+0x78]                            
  bc74299  add rcx,4                                     
  bc7429d  mov [rsp+0x78],rcx                            
  bc742a2  mov rdx,[rsp+0x80]                            
  bc742aa  cmp rdx,rcx                                   
  bc742ad  cmovg rcx,rdx                                 
  bc742b1  mov [rsp+0x80],rcx                            
  bc742b9  cmp bp,2                                      
  bc742bd  mov ecx,1                                     
  bc742c2  cmovae ecx,ebp                                
  bc742c5  mov rax,[rax+8]                               
  bc742c9  mov [rsp+0x44],bx                             
  bc742ce  mov [rsp+0x46],bx                             
  bc742d3  mov word ptr [rsp+0x48],0                     
  bc742da  mov [rsp+0x4A],cx                             
  bc742df  mov [rsp+0x4C],r12b                           
  bc742e4  mov [rsp+0x40],edi                            
  bc742e8  mov byte ptr [rsp+0x4D],1                     
  bc742ed  mov [rsp+0x50],r13                            
  bc742f2  mov [rsp+0xC0],r15                            
  bc742fa  mov dword ptr [rsp+0xC8],0                    
  bc74305  mov dword ptr [rsp+0xD0],0                    
  bc74310  lea rcx,[rsp+0x58]                            
  bc74315  lea rdx,[rsp+0x40]                            
  bc7431a  lea r9,[rsp+0xC0]                             
  bc74322  mov r8d,0x18                                  
  bc74328  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7432e  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bc74335  test r13,r13                                  
  bc74338  setne [rsp+0x28]                              
  bc7433d  mov dword ptr [rsp+0x20],6                    
  bc74345  lea rdx,[rsp+0x3A]                            
  bc7434a  mov r8,r14                                    
  bc7434d  mov r9d,esi                                   
  bc74350  call 0xBC73770                                ; -> sub_bc73770
  bc74355  movzx eax,word ptr [rsp+0x3A]                 
  bc7435a  add rsp,0xD8                                  
  bc74361  pop rbx                                       
  bc74362  pop rbp                                       
  bc74363  pop rdi                                       
  bc74364  pop rsi                                       
  bc74365  pop r12                                       
  bc74367  pop r13                                       
  bc74369  pop r14                                       
  bc7436b  pop r15                                       
  bc7436d  ret                                           
  bc7436e  int3                                          
  bc7436f  int3                                          
  bc74370  push rbp                                      
  bc74371  push rsi                                      
  bc74372  push rdi                                      
  bc74373  sub rsp,0x40                                  
  bc74377  lea rbp,[rsp+0x40]                            
  bc7437c  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bc74384  mov rsi,rcx                                   
  bc74387  mov [rbp-0xE],dx                              
  bc7438b  mov [rbp-0xA],r9b                             
  bc7438f  mov [rbp-9],r8b                               
  bc74393  add rcx,0x1C0                                 
  bc7439a  mov [rbp-0x20],rcx                            
  bc7439e  call 0xEBDBF10                                ; -> sub_ebdbf10
  bc743a3  mov rdi,[rsi+0x1CFD0C8]                       
  bc743aa  mov byte ptr [rbp-0xB],0x10                   
  bc743ae  mov eax,[rdi+0xDC5818]                        
  bc743b4  lea rcx,[rdi+rax]                             
  bc743b8  add rcx,0xDC5820                              
  bc743bf  lea rdx,[rbp-0xB]                             
  bc743c3  mov r8d,1                                     
  bc743c9  call 0xEBCE390                                ; -> sub_ebce390
  bc743ce  nop                                           
  bc743cf  lea rsi,[rdi+0xDC5820]                        
  bc743d6  mov ecx,[rdi+0xDC5818]                        
  bc743dc  and ecx,0xFFFFFFFE                            
  bc743df  add ecx,2                                     
  bc743e2  mov [rdi+0xDC5818],ecx                        
  bc743e8  add rcx,rsi                                   
  bc743eb  lea rdx,[rbp-0xE]                             
  bc743ef  mov r8d,2                                     
  bc743f5  call 0xEBCE390                                ; -> sub_ebce390
  bc743fa  nop                                           
  bc743fb  mov ecx,[rdi+0xDC5818]                        
  bc74401  add ecx,2                                     
  bc74404  mov [rdi+0xDC5818],ecx                        
  bc7440a  add rcx,rsi                                   
  bc7440d  lea rdx,[rbp-9]                               
  bc74411  mov r8d,1                                     
  bc74417  call 0xEBCE390                                ; -> sub_ebce390
  bc7441c  nop                                           
  bc7441d  mov ecx,[rdi+0xDC5818]                        
  bc74423  inc ecx                                       
  bc74425  mov [rdi+0xDC5818],ecx                        
  bc7442b  add rcx,rsi                                   
  bc7442e  lea rdx,[rbp-0xA]                             
  bc74432  mov r8d,1                                     
  bc74438  call 0xEBCE390                                ; -> sub_ebce390
  bc7443d  nop                                           
  bc7443e  movzx eax,word ptr [rbp+0x60]                 
  bc74442  movzx edx,word ptr [rbp+0x58]                 
  bc74446  movzx r8d,word ptr [rbp+0x48]                 
  bc7444b  movzx r9d,word ptr [rbp+0x40]                 
  bc74450  mov ecx,[rdi+0xDC5818]                        
  bc74456  mov [rbp-0x16],r9w                            
  bc7445b  mov [rbp-0x14],r8w                            
  bc74460  mov [rbp-0x12],dx                             
  bc74464  mov [rbp-0x10],ax                             
  bc74468  and ecx,0xFFFFFFFE                            
  bc7446b  add ecx,2                                     
  bc7446e  mov [rdi+0xDC5818],ecx                        
  bc74474  add rcx,rsi                                   
  bc74477  lea rdx,[rbp-0x16]                            
  bc7447b  mov r8d,8                                     
  bc74481  call 0xEBCE390                                ; -> sub_ebce390
  bc74486  nop                                           
  bc74487  mov ecx,[rdi+0xDC5818]                        
  bc7448d  add ecx,9                                     
  bc74490  and ecx,0xFFFFFFFE                            
  bc74493  mov [rdi+0xDC5818],ecx                        
  bc74499  add rcx,rsi                                   
  bc7449c  lea rdx,[rbp+0x50]                            
  bc744a0  mov r8d,2                                     
  bc744a6  call 0xEBCE390                                ; -> sub_ebce390
  bc744ab  nop                                           
  bc744ac  mov ecx,[rdi+0xDC5818]                        
  bc744b2  add ecx,3                                     
  bc744b5  and ecx,0xFFFFFFFE                            
  bc744b8  mov [rdi+0xDC5818],ecx                        
  bc744be  add rcx,rsi                                   
  bc744c1  lea rdx,[rbp+0x68]                            
  bc744c5  mov r8d,2                                     
  bc744cb  call 0xEBCE390                                ; -> sub_ebce390
  bc744d0  nop                                           
  bc744d1  mov ecx,[rdi+0xDC5818]                        
  bc744d7  add ecx,3                                     
  bc744da  and ecx,0xFFFFFFFE                            
  bc744dd  mov [rdi+0xDC5818],ecx                        
  bc744e3  add rcx,rsi                                   
  bc744e6  lea rdx,[rbp+0x70]                            
  bc744ea  mov r8d,2                                     
  bc744f0  call 0xEBCE390                                ; -> sub_ebce390
  bc744f5  nop                                           
  bc744f6  mov eax,[rdi+0xDC5818]                        
  bc744fc  add eax,9                                     
  bc744ff  and eax,0xFFFFFFF8                            
  bc74502  mov [rdi+0xDC5818],eax                        
  bc74508  add rsi,rax                                   
  bc7450b  lea rdx,[rbp+0x78]                            
  bc7450f  mov r8d,8                                     
  bc74515  mov rcx,rsi                                   
  bc74518  call 0xEBCE390                                ; -> sub_ebce390
  bc7451d  nop                                           
  bc7451e  add dword ptr [rdi+0xDC5818],8                
  bc74525  mov rcx,[rbp-0x20]                            
  bc74529  call 0xEBDBF20                                ; -> sub_ebdbf20
  bc7452e  nop                                           
  bc7452f  add rsp,0x40                                  
  bc74533  pop rdi                                       
  bc74534  pop rsi                                       
  bc74535  pop rbp                                       
  bc74536  ret                                           
  bc74537  nop [rax+rax]                                 ; R ret@ebdbf20+0x0+idx
  bc74540  mov [rsp+0x10],rdx                            
  bc74545  push rbp                                      
  bc74546  push rsi                                      
  bc74547  push rdi                                      
  bc74548  sub rsp,0x20                                  
  bc7454c  lea rbp,[rdx+0x40]                            
  bc74550  mov rcx,[rbp-0x20]                            
  bc74554  call 0xEBDBF20                                ; -> sub_ebdbf20
  bc74559  nop                                           
  bc7455a  add rsp,0x20                                  
  bc7455e  pop rdi                                       
  bc7455f  pop rsi                                       
  bc74560  pop rbp                                       
  bc74561  ret                                           
  bc74562  nop [rax+rax]                                 ; R ret@ebdbf20+0x0+idx
  bc74570  mov [rsp+0x10],rdx                            
  bc74575  push rbp                                      
  bc74576  push rsi                                      
  bc74577  push rdi                                      
  bc74578  sub rsp,0x20                                  
  bc7457c  lea rbp,[rdx+0x40]                            
  bc74580  call 0xEEC6E40                                ; -> sub_eec6e40
  bc74585  int3                                          
  bc74586  int3                                          
  bc74587  int3                                          
  bc74588  int3                                          
  bc74589  int3                                          
  bc7458a  int3                                          
  bc7458b  int3                                          
  bc7458c  int3                                          
  bc7458d  int3                                          
  bc7458e  int3                                          
  bc7458f  int3                                          
  bc74590  push r14                                      
  bc74592  push rsi                                      
  bc74593  push rdi                                      
  bc74594  push rbx                                      
  bc74595  sub rsp,0x48                                  
  bc74599  mov rsi,rdx                                   
  bc7459c  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  ... (--max 400)
```

## CALLERS
```
  0xc296b50 sub_c296b50 size 0x461
  0xc2a3d90 sub_c2a3d90 size 0x1d7
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbc735b0   sub_bc735b0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc735b0.cpp;src\client\features\render\native\bgfx\sub_bc735b0.h
  0xbc73770   sub_bc73770       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc73770.cpp;src\client\features\render\native\helpers\sub_bc73770.h
  0xebcd6f0   sub_ebcd6f0       unknown     [open]     [proven]  boundary=crt
  0xebce390   sub_ebce390       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_ebce390.cpp;src\client\features\render\native\helpers\sub_ebce390.h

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
  - UNRESOLVED CALL: none: 0xEBCE390 and 0xEEC6DE0 are compiler library intrinsics (memcpy/memmove), 0x74C9C0 is a boundary callee (class stl, docs/data/native_boundary.tsv line 129) called via native::sub_74c9c0, and the two [0xF99FFA0] calls are tail calls through the jmp-rax trampoline sub_eea6040 to the renderer interface virtuals updateUniform (slot 46) and setMarker (slot 47). No callee is outside the lift set, boundary, or intrinsic set. (from docs\progress\oc_U-EX1.bc6a9d0.md)
  - UNRESOLVED CALL: none — all three callees are classified lift in docs/data/native_boundary.tsv (lines 509-511: 0xebce390, 0xebdbf10, 0xebdbf20), forward-declared and called directly per the hard rule for lift callees. (from docs\progress\oc_U-EX1.bc6f2a0.md)
  - UNRESOLVED CALL: none. The only callee is 0xEBCE390 (sub_ebce390), called at 0xe81431e and 0xe814376. (from docs\progress\oc_U-EX2.e8142c0.md)
  - UNRESOLVED CALL: none: the function [0xebce390, 0xebce395) contains a single instruction, `0xebce390  jmp 0xEEC6EC0` (no `call`); its tail target sub_eec6ec0 (0xeec6ec0) is class `lift` in docs/data/native_boundary.tsv and is called directly through its forward declaration, linked by its own LIFT_FN at the milestone gate. (from docs\progress\oc_U-EX7.ebce390.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

