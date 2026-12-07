# ctxpack build 0xbc73bf0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc73bf0
  size       : 0x2de (734 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 4

## EXACT LISTING (0xbc73bf0..0xbc73ece)
```
sub_bc73bf0  [0xbc73bf0..0xbc75bf0)  size 0x2000  4 xrefs in
  bc73bf0  push r15                                      
  bc73bf2  push r14                                      
  bc73bf4  push r13                                      
  bc73bf6  push r12                                      
  bc73bf8  push rsi                                      
  bc73bf9  push rdi                                      
  bc73bfa  push rbp                                      
  bc73bfb  push rbx                                      
  bc73bfc  sub rsp,0xE8                                  
  bc73c03  movaps [rsp+0xD0],xmm6                        
  bc73c0b  mov r14d,r9d                                  
  bc73c0e  mov r15d,r8d                                  
  bc73c11  mov r12d,edx                                  
  bc73c14  mov edi,ecx                                   
  bc73c16  mov esi,[rsp+0x160]                           
  bc73c1d  mov ebx,[rsp+0x158]                           
  bc73c24  movzx ebp,word ptr [rsp+0x150]                
  bc73c2c  lea r13,[0xF847A07]                           ; [data_f847a07]
  bc73c33  mov [rsp+0xA0],r13                            
  bc73c3b  mov dword ptr [rsp+0xA8],0                    
  bc73c46  mov dword ptr [rsp+0xB0],0                    
  bc73c51  lea rax,[rsp+0xA0]                            
  bc73c59  mov [rsp+0x28],rax                            
  bc73c5e  mov [rsp+0x20],esi                            
  bc73c62  xor ecx,ecx                                   
  bc73c64  xor edx,edx                                   
  bc73c66  mov r8d,ebp                                   
  bc73c69  mov r9d,ebx                                   
  bc73c6c  call 0xBC735B0                                ; -> sub_bc735b0
  bc73c71  cmp edi,6                                     
  bc73c74  jne short 0xBC73C83                           ; -> loc_bc73c83
  bc73c76  movd xmm6,r12d                                
  bc73c7b  pinsrw xmm6,r15d,1                            
  bc73c81  jmp short 0xBC73CDB                           ; -> loc_bc73cdb

loc_bc73c83:  ; from bc73c74
  bc73c83  mov rax,[0x12AE1748]                          ; [data_12ae1748]
  bc73c8a  movq xmm0,[rax+0x1EBF194]                     
  bc73c92  pshuflw xmm6,xmm0,0xE8                        
  bc73c97  lea eax,[rdi-1]                               
  bc73c9a  cmp eax,4                                     
  bc73c9d  ja short 0xBC73CCF                            ; -> loc_bc73ccf
  bc73c9f  lea rcx,[0xF4496EC]                           ; [data_f4496ec]
  bc73ca6  movsxd rax,[rcx+rax*4]                        
  bc73caa  add rax,rcx                                   
  bc73cad  jmp rax                                       
  bc73caf  psrlw xmm6,1                                  
  bc73cb4  jmp short 0xBC73CCF                           ; -> loc_bc73ccf
  bc73cb6  paddw xmm6,xmm6                               
  bc73cba  jmp short 0xBC73CCF                           ; -> loc_bc73ccf
  bc73cbc  psrlw xmm6,3                                  
  bc73cc1  jmp short 0xBC73CCF                           ; -> loc_bc73ccf
  bc73cc3  psrlw xmm6,4                                  
  bc73cc8  jmp short 0xBC73CCF                           ; -> loc_bc73ccf
  bc73cca  psrlw xmm6,2                                  

loc_bc73ccf:  ; from bc73c9d, bc73cb4, bc73cba, bc73cc1, bc73cc8
  bc73ccf  pxor xmm0,xmm0                                
  bc73cd3  pcmpeqw xmm0,xmm6                             
  bc73cd7  psubw xmm6,xmm0                               

loc_bc73cdb:  ; from bc73c81
  bc73cdb  mov r12b,1                                    
  bc73cde  test r14b,r14b                                
  bc73ce1  je short 0xBC73D27                            ; -> loc_bc73d27
  bc73ce3  movzx r12d,byte ptr [rsp+0x170]               
  bc73cec  cmp r12b,0xFF                                 
  bc73cf0  jne short 0xBC73D27                           ; -> loc_bc73d27
  bc73cf2  movd eax,xmm6                                 
  bc73cf6  pextrw ecx,xmm6,1                             
  bc73cfb  cmp ax,cx                                     
  bc73cfe  cmova ecx,eax                                 
  bc73d01  cmp cx,1                                      
  bc73d05  adc ecx,0                                     
  bc73d08  movzx eax,cx                                  
  bc73d0b  xorps xmm0,xmm0                               
  bc73d0e  cvtsi2ss xmm0,eax                             
  bc73d12  call 0xEBCD6F0                                ; -> sub_ebcd6f0
  bc73d17  mulss xmm0,[0xEF3EF9C]                        ; [data_ef3ef9c]
  bc73d1f  cvttss2si r12,xmm0                            
  bc73d24  inc r12b                                      

loc_bc73d27:  ; from bc73ce1, bc73cf0
  bc73d27  mov r15,[rsp+0x168]                           
  bc73d2f  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc73d36  test rcx,rcx                                  
  bc73d39  je short 0xBC73D69                            ; -> loc_bc73d69
  bc73d3b  mov rax,[rcx]                                 
  bc73d3e  mov rax,[rax+8]                               
  bc73d42  mov dword ptr [rsp+0x28],0                    
  bc73d4a  mov qword ptr [rsp+0x20],0                    
  bc73d53  mov r8d,0x2C                                  
  bc73d59  xor edx,edx                                   
  bc73d5b  xor r9d,r9d                                   
  bc73d5e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc73d64  mov r14,rax                                   
  bc73d67  jmp short 0xBC73D6C                           ; -> loc_bc73d6c

loc_bc73d69:  ; from bc73d39
  bc73d69  xor r14d,r14d                                 

loc_bc73d6c:  ; from bc73d67
  bc73d6c  mov dword ptr [r14+8],0x1C                    
  bc73d74  lea rcx,[r14+0x10]                            
  bc73d78  mov [r14],rcx                                 
  bc73d7b  lea rax,[rsp+0x88]                            
  bc73d83  mov [rsp+0x60],rax                            
  bc73d88  pxor xmm0,xmm0                                
  bc73d8c  movdqu [rsp+0x70],xmm0                        
  bc73d92  lea rax,[0xF441980]                           ; [data_f441980]
  bc73d99  mov [rsp+0x50],rax                            
  bc73d9e  lea rax,[0xF441990]                           ; [data_f441990]
  bc73da5  mov [rsp+0x58],rax                            
  bc73daa  lea rax,[0xF4419A0]                           ; [data_f4419a0]
  bc73db1  mov [rsp+0x88],rax                            
  bc73db9  mov [rsp+0x90],rcx                            
  bc73dc1  mov dword ptr [rsp+0x98],0x1C                 
  bc73dcc  mov dword ptr [rsp+0x34],0x584554             
  bc73dd4  mov [rsp+0x68],rcx                            
  bc73dd9  mov qword ptr [rsp+0x80],0x1C                 
  bc73de5  lea rdx,[rsp+0x34]                            
  bc73dea  mov r8d,4                                     
  bc73df0  call 0xEBCE390                                ; -> sub_ebce390
  bc73df5  mov rax,[rsp+0x50]                            
  bc73dfa  mov rcx,[rsp+0x70]                            
  bc73dff  add rcx,4                                     
  bc73e03  mov [rsp+0x70],rcx                            
  bc73e08  mov rdx,[rsp+0x78]                            
  bc73e0d  cmp rdx,rcx                                   
  bc73e10  cmovg rcx,rdx                                 
  bc73e14  mov [rsp+0x78],rcx                            
  bc73e19  mov rax,[rax+8]                               
  bc73e1d  cmp bp,2                                      
  bc73e21  mov ecx,1                                     
  bc73e26  cmovae ecx,ebp                                
  bc73e29  movd [rsp+0x3C],xmm6                          
  bc73e2f  mov word ptr [rsp+0x40],0                     
  bc73e36  mov [rsp+0x42],cx                             
  bc73e3b  mov [rsp+0x44],r12b                           
  bc73e40  mov [rsp+0x38],ebx                            
  bc73e44  mov byte ptr [rsp+0x45],0                     
  bc73e49  mov [rsp+0x48],r15                            
  bc73e4e  mov [rsp+0xB8],r13                            
  bc73e56  mov dword ptr [rsp+0xC0],0                    
  bc73e61  mov dword ptr [rsp+0xC8],0                    
  bc73e6c  lea rcx,[rsp+0x50]                            
  bc73e71  lea rdx,[rsp+0x38]                            
  bc73e76  lea r9,[rsp+0xB8]                             
  bc73e7e  mov r8d,0x18                                  
  bc73e84  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc73e8a  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bc73e91  test r15,r15                                  
  bc73e94  setne [rsp+0x28]                              
  bc73e99  mov [rsp+0x20],edi                            
  bc73e9d  lea rdx,[rsp+0x32]                            
  bc73ea2  mov r8,r14                                    
  bc73ea5  mov r9d,esi                                   
  bc73ea8  call 0xBC73770                                ; -> sub_bc73770
  bc73ead  movzx eax,word ptr [rsp+0x32]                 
  bc73eb2  movaps xmm6,[rsp+0xD0]                        
  bc73eba  add rsp,0xE8                                  
  bc73ec1  pop rbx                                       
  bc73ec2  pop rbp                                       
  bc73ec3  pop rdi                                       
  bc73ec4  pop rsi                                       
  bc73ec5  pop r12                                       
  bc73ec7  pop r13                                       
  bc73ec9  pop r14                                       
  bc73ecb  pop r15                                       
  bc73ecd  ret                                           
  bc73ece  int3                                          
  bc73ecf  int3                                          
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
  ... (--max 400)
```

## CALLERS
```
  0xbc63c80 sub_bc63c80 size 0x132f
  0xc296b50 sub_c296b50 size 0x461
  0xc297000 sub_c297000 size 0x38c
  0xc2a3d90 sub_c2a3d90 size 0x1d7
  -- 4 calling function(s)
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

