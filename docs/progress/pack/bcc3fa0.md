# ctxpack build 0xbcc3fa0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcc3fa0.md:4f8f6e5787f8be85377d34f1fefef3dfb1f31575e2391ca3435dbcebdf6fb7da,liftsrc=sub_bcc3fa0.cpp:40ae35554954f16158d4411a2f44e01b8f085d61dca44a82ee8e28babe777588,liftsrc=sub_bcc3fa0.h:eaf9b6b3f290364d934f748c1c72fa40517a5378788bca8f70fe2d1f8d19c06a,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcc3fa0
  size       : 0x1af (431 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 5 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbcc3fa0..0xbcc414f)
```
sub_bcc3fa0  [0xbcc3fa0..0xbcc5fa0)  size 0x2000  2 xrefs in
  bcc3fa0  push r15                                      
  bcc3fa2  push r14                                      
  bcc3fa4  push r12                                      
  bcc3fa6  push rsi                                      
  bcc3fa7  push rdi                                      
  bcc3fa8  push rbp                                      
  bcc3fa9  push rbx                                      
  bcc3faa  sub rsp,0x90                                  
  bcc3fb1  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bcc3fb8  xor rax,rsp                                   
  bcc3fbb  mov [rsp+0x88],rax                            
  bcc3fc3  test byte ptr [0x12ADFA51],8                  ; [data_12adfa51]
  bcc3fca  jne short 0xBCC3FD3                           ; -> loc_bcc3fd3
  bcc3fcc  xor eax,eax                                   
  bcc3fce  jmp 0xBCC40EB                                 ; -> loc_bcc40eb

loc_bcc3fd3:  ; from bcc3fca
  bcc3fd3  mov rbx,[rsp+0xF0]                            
  bcc3fdb  xor eax,eax                                   
  bcc3fdd  cmp byte ptr [rbx+2],1                        
  bcc3fe1  jne 0xBCC40EB                                 ; -> loc_bcc40eb
  bcc3fe7  cmp word ptr [rbx],0xFFFF                     
  bcc3feb  je 0xBCC40EB                                  ; -> loc_bcc40eb
  bcc3ff1  mov r12,r9                                    
  bcc3ff4  mov r14d,edx                                  
  bcc3ff7  mov r15d,r8d                                  
  bcc3ffa  mov ebp,[rsp+0xF8]                            
  bcc4001  mov rax,[rcx]                                 
  bcc4004  mov rsi,[rax+0x10]                            
  bcc4008  mov dword ptr [rsp+0x48],0x3F800000           
  bcc4010  xorps xmm0,xmm0                               
  bcc4013  movups [rsp+0x4C],xmm0                        
  bcc4018  mov dword ptr [rsp+0x5C],0x3F800000           
  bcc4020  movups [rsp+0x60],xmm0                        
  bcc4025  mov dword ptr [rsp+0x70],0x3F800000           
  bcc402d  movups [rsp+0x74],xmm0                        
  bcc4032  mov dword ptr [rsp+0x84],0x3F800000           
  bcc403d  mov rcx,[rsi]                                 
  bcc4040  mov eax,[rcx+0xD457C0]                        
  bcc4046  mov edx,0xFFFF                                
  bcc404b  nop [rax+rax]                                 

loc_bcc4050:  ; from bcc407d
  bcc4050  mov edi,eax                                   
  bcc4052  lea r8d,[rdi+1]                               
  bcc4056  cmp r8d,0xFFFF                                
  bcc405d  cmovae r8d,edx                                
  bcc4061  cmp eax,0xFFFF                                
  bcc4066  cmovae r8d,edx                                
  bcc406a  lock cmpxchg [rcx+0xD457C0],r8d               
  bcc4073  cmp edi,0xFFFF                                
  bcc4079  je short 0xBCC407F                            ; -> loc_bcc407f
  bcc407b  cmp edi,eax                                   
  bcc407d  jne short 0xBCC4050                           ; -> loc_bcc4050

loc_bcc407f:  ; from bcc4079
  bcc407f  xor r8d,r8d                                   
  bcc4082  cmp edi,0xFFFF                                
  bcc4088  setne r8b                                     
  bcc408c  shl r8d,6                                     
  bcc4090  mov eax,edi                                   
  bcc4092  shl rax,6                                     
  bcc4096  add rcx,rax                                   
  bcc4099  add rcx,0x9457C0                              
  bcc40a0  lea rdx,[rsp+0x48]                            
  bcc40a5  call 0xEBCE390                                ; -> sub_ebce390
  bcc40aa  mov [rsi+0x7C],edi                            
  bcc40ad  mov word ptr [rsi+0x9E],1                     
  bcc40b6  mov rax,r12                                   
  bcc40b9  shr rax,0x20                                  
  bcc40bd  jne short 0xBCC4124                           ; -> loc_bcc4124
  bcc40bf  mov [rsi+0x94],r12d                           
  bcc40c6  cmp byte ptr [rbx+2],0                        
  bcc40ca  je short 0xBCC4149                            ; -> loc_bcc4149
  bcc40cc  mov edx,r15d                                  
  bcc40cf  movzx r8d,word ptr [rbx]                      
  bcc40d3  mov [rsp+0x28],r14b                           
  bcc40d8  mov [rsp+0x20],ebp                            
  bcc40dc  mov rcx,rsi                                   
  bcc40df  mov r9w,0xFFFF                                
  bcc40e4  call 0xBC60740                                ; -> sub_bc60740
  bcc40e9  mov al,1                                      

loc_bcc40eb:  ; from bcc3fce, bcc3fe1, bcc3feb
  bcc40eb  mov rcx,[rsp+0x88]                            
  bcc40f3  xor rcx,rsp                                   
  bcc40f6  mov rdx,[0x1230A0C0]                          ; [data_1230a0c0]
  bcc40fd  cmp rdx,rcx                                   
  bcc4100  jne short 0xBCC4114                           ; -> loc_bcc4114
  bcc4102  add rsp,0x90                                  
  bcc4109  pop rbx                                       
  bcc410a  pop rbp                                       
  bcc410b  pop rdi                                       
  bcc410c  pop rsi                                       
  bcc410d  pop r12                                       
  bcc410f  pop r14                                       
  bcc4111  pop r15                                       
  bcc4113  ret                                           

loc_bcc4114:  ; from bcc4100
  bcc4114  mov rcx,[rsp+0x88]                            
  bcc411c  xor rcx,rsp                                   
  bcc411f  call 0xE951550                                ; -> sub_e951550

loc_bcc4124:  ; from bcc40bd
  bcc4124  xorps xmm0,xmm0                               
  bcc4127  movups [rsp+0x38],xmm0                        
  bcc412c  lea rax,[0xF08E738]                           ; [data_f08e738]
  bcc4133  mov [rsp+0x30],rax                            
  bcc4138  lea rdx,[0xFB3B080]                           ; [data_fb3b080]
  bcc413f  lea rcx,[rsp+0x30]                            
  bcc4144  call 0xEEC6D80                                ; -> sub_eec6d80

loc_bcc4149:  ; from bcc40ca
  bcc4149  call 0x1A2800                                 ; -> sub_1a2800
  bcc414e  int3                                          
  bcc414f  int3                                          
  bcc4150  push rbp                                      
  bcc4151  push r15                                      
  bcc4153  push r14                                      
  bcc4155  push r13                                      
  bcc4157  push r12                                      
  bcc4159  push rsi                                      
  bcc415a  push rdi                                      
  bcc415b  push rbx                                      
  bcc415c  sub rsp,0xB8                                  
  bcc4163  lea rbp,[rsp+0x80]                            
  bcc416b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE   
  bcc4173  mov r15,r9                                    
  bcc4176  mov [rbp+0x2A],r8w                            
  bcc417b  mov [rbp+0x2F],dl                             
  bcc417e  mov [rbp+0x20],rcx                            
  bcc4182  mov eax,[0x12AE28C8]                          ; [data_12ae28c8]
  bcc4188  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcc418e  mov rdx,gs:[0x58]                             
  bcc4197  mov rcx,[rdx+rcx*8]                           
  bcc419b  cmp eax,[rcx+4]                               
  bcc41a1  jg 0xBCC4723                                  ; -> loc_bcc4723

loc_bcc41a7:  ; from bcc4736, bcc47c9
  bcc41a7  mov r12,[rbp+0xA0]                            
  bcc41ae  test byte ptr [0x12ADFA51],8                  ; [data_12adfa51]
  bcc41b5  jne 0xBCC42EC                                 ; -> loc_bcc42ec

loc_bcc41bb:  ; from bcc4302, bcc430c, bcc4317
  bcc41bb  cmp byte ptr [r12+0xF8],1                     
  bcc41c4  jne 0xBCC4346                                 ; -> loc_bcc4346
  bcc41ca  mov r13,[r15]                                 
  bcc41cd  mov al,1                                      
  bcc41cf  test r13,r13                                  
  bcc41d2  je 0xBCC470A                                  ; -> loc_bcc470a
  bcc41d8  movzx eax,word ptr [r12+0xE8]                 
  bcc41e1  mov [rbp+0x2C],ax                             
  bcc41e5  cmp ax,0xFFFF                                 
  bcc41e9  setne al                                      
  bcc41ec  and al,[r12+0xEA]                             
  bcc41f4  cmp al,1                                      
  bcc41f6  jne 0xBCC4346                                 ; -> loc_bcc4346
  bcc41fc  mov rsi,[r15+8]                               
  bcc4200  xor eax,eax                                   
  bcc4202  mov ebx,0xFFFF                                
  bcc4207  jmp short 0xBCC4274                           ; -> loc_bcc4274
  bcc4209  nop [rax]                                     

loc_bcc4210:  ; from bcc42dc, bcc42e7
  bcc4210  xor r8d,r8d                                   
  bcc4213  cmp r12d,0xFFFF                               
  bcc421a  setne r8b                                     
  bcc421e  shl r8d,6                                     
  bcc4222  mov eax,r12d                                  
  bcc4225  shl rax,6                                     
  bcc4229  add rcx,rax                                   
  bcc422c  call 0xEBCE390                                ; -> sub_ebce390

loc_bcc4231:  ; from bcc4293
  bcc4231  or r14b,[rbp+0x2F]                            
  bcc4235  mov [r15+0x7C],r12d                           
  bcc4239  mov word ptr [r15+0x9E],1                     
  bcc4243  mov [rsp+0x28],r14b                           
  bcc4248  mov eax,[rbp+0xA8]                            
  bcc424e  mov [rsp+0x20],eax                            
  bcc4252  mov rcx,r15                                   
  bcc4255  movzx edx,word ptr [rbp+0x2A]                 
  bcc4259  movzx r8d,word ptr [rbp+0x2C]                 
  bcc425e  mov r9w,0xFFFF                                
  bcc4263  call 0xBC60740                                ; -> sub_bc60740
  bcc4268  mov rax,rdi                                   
  bcc426b  cmp rdi,r13                                   
  bcc426e  je 0xBCC4708                                  ; -> loc_bcc4708

loc_bcc4274:  ; from bcc4207
  bcc4274  lea rdi,[rax+1]                               
  bcc4278  cmp rdi,r13                                   
  bcc427b  setb r14b                                     
  bcc427f  mov rcx,[rbp+0x20]                            
  bcc4283  mov rcx,[rcx]                                 
  bcc4286  mov r15,[rcx+0x10]                            
  bcc428a  mov r12d,0                                    
  bcc4290  test rsi,rsi                                  
  bcc4293  je short 0xBCC4231                            ; -> loc_bcc4231
  bcc4295  mov edx,eax                                   
  bcc4297  shl rdx,6                                     
  bcc429b  add rdx,rsi                                   
  bcc429e  mov r8,[r15]                                  
  bcc42a1  lea rcx,[r8+0x9457C0]                         
  bcc42a8  mov eax,[r8+0xD457C0]                         
  bcc42af  nop                                           

loc_bcc42b0:  ; from bcc42e5
  bcc42b0  mov r12d,eax                                  
  bcc42b3  lea r9d,[r12+1]                               
  bcc42b8  cmp r9d,0xFFFF                                
  bcc42bf  cmovae r9d,ebx                                
  bcc42c3  cmp eax,0xFFFF                                
  bcc42c8  cmovae r9d,ebx                                
  bcc42cc  lock cmpxchg [r8+0xD457C0],r9d                
  bcc42d5  cmp r12d,0xFFFF                               
  bcc42dc  je 0xBCC4210                                  ; -> loc_bcc4210
  bcc42e2  cmp r12d,eax                                  
  bcc42e5  jne short 0xBCC42B0                           ; -> loc_bcc42b0
  bcc42e7  jmp 0xBCC4210                                 ; -> loc_bcc4210

loc_bcc42ec:  ; from bcc41b5
  bcc42ec  lea r8,[0x12AE2888]                           ; [data_12ae2888]
  bcc42f3  mov rdx,rbp                                   
  bcc42f6  mov rcx,r12                                   
  bcc42f9  call 0xBCC7CE0                                ; -> sub_bcc7ce0
  bcc42fe  cmp byte ptr [rbp+0x10],1                     
  bcc4302  jne 0xBCC41BB                                 ; -> loc_bcc41bb
  bcc4308  cmp byte ptr [rbp+2],0                        
  bcc430c  je 0xBCC41BB                                  ; -> loc_bcc41bb
  bcc4312  cmp word ptr [rbp],0xFFFF                     
  bcc4317  je 0xBCC41BB                                  ; -> loc_bcc41bb
  bcc431d  movzx ecx,byte ptr [r12+0xF8]                 
  bcc4326  mov word ptr [rbp+0x2C],0xFFFF                
  bcc432c  test cl,cl                                    
  bcc432e  je short 0xBCC433D                            ; -> loc_bcc433d
  bcc4330  movzx eax,word ptr [r12+0xE8]                 
  bcc4339  mov [rbp+0x2C],ax                             

loc_bcc433d:  ; from bcc432e
  bcc433d  test byte ptr [0x12ADFA51],8                  ; [data_12adfa51]
  bcc4344  jne short 0xBCC434D                           ; -> loc_bcc434d

loc_bcc4346:  ; from bcc41c4, bcc41f6, bcc453c
  bcc4346  xor eax,eax                                   
  bcc4348  jmp 0xBCC470A                                 ; -> loc_bcc470a

loc_bcc434d:  ; from bcc4344
  bcc434d  xor cl,1                                      
  bcc4350  or cl,[r12+0xEA]                              
  bcc4358  mov [rbp+0x29],cl                             
  bcc435b  mov r14,[r15]                                 
  bcc435e  mov r13,[r15+8]                               
  bcc4362  mov rax,[rbp+0x20]                            
  bcc4366  mov rax,[rax]                                 
  bcc4369  mov rbx,[rax+0x10]                            
  bcc436d  mov rcx,[rbx]                                 
  bcc4370  mov eax,[rcx+0xD457C0]                        
  bcc4376  mov edx,0xFFFF                                
  bcc437b  nop [rax+rax]                                 

loc_bcc4380:  ; from bcc43b1
  bcc4380  mov r12d,eax                                  
  bcc4383  lea r8d,[r12+1]                               
  bcc4388  cmp r8d,0xFFFF                                
  bcc438f  cmovae r8d,edx                                
  bcc4393  cmp eax,0xFFFF                                
  bcc4398  cmovae r8d,edx                                
  bcc439c  lock cmpxchg [rcx+0xD457C0],r8d               
  bcc43a5  cmp r12d,0xFFFF                               
  bcc43ac  je short 0xBCC43B3                            ; -> loc_bcc43b3
  bcc43ae  cmp r12d,eax                                  
  bcc43b1  jne short 0xBCC4380                           ; -> loc_bcc4380

loc_bcc43b3:  ; from bcc43ac
  bcc43b3  xor r8d,r8d                                   
  bcc43b6  cmp r12d,0xFFFF                               
  bcc43bd  setne r8b                                     
  bcc43c1  shl r8d,6                                     
  bcc43c5  mov eax,r12d                                  
  bcc43c8  shl rax,6                                     
  bcc43cc  add rcx,rax                                   
  bcc43cf  add rcx,0x9457C0                              
  bcc43d6  lea rdx,[0xF44C050]                           ; [data_f44c050]
  bcc43dd  call 0xEBCE390                                ; -> sub_ebce390
  bcc43e2  mov [rbx+0x7C],r12d                           
  bcc43e6  mov word ptr [rbx+0x9E],1                     
  bcc43ef  mov rsi,[0x12AE1748]                          ; [data_12ae1748]
  bcc43f6  lea r12,[rsi+0x1C0]                           
  bcc43fd  mov rcx,r12                                   
  bcc4400  call 0xEBDBF10                                ; -> sub_ebdbf10
  bcc4405  mov rax,[rsi+0x1CFD0C8]                       
  bcc440c  mov edi,[rax+0xDC57F4]                        
  bcc4412  mov esi,[0x12AE0DB0]                          ; [data_12ae0db0]
  bcc4418  mov rcx,r12                                   
  bcc441b  call 0xEBDBF20                                ; -> sub_ebdbf20
  bcc4420  nop                                           
  bcc4421  mov ecx,edi                                   
  bcc4423  mov eax,0xAAAAAAAB                            
  bcc4428  imul rcx,rax                                  
  bcc442c  shr rcx,0x25                                  
  bcc4430  shl ecx,4                                     
  bcc4433  lea ecx,[rcx+rcx*2]                           
  bcc4436  mov edx,edi                                   
  bcc4438  sub edx,ecx                                   
  bcc443a  mov ecx,0x30                                  
  bcc443f  sub ecx,edx                                   
  bcc4441  test edx,edx                                  
  bcc4443  cmove ecx,edx                                 
  bcc4446  add ecx,edi                                   
  bcc4448  lea edi,[r14+r14*2]                           
  bcc444c  shl edi,4                                     
  bcc444f  add edi,ecx                                   
  bcc4451  cmp edi,esi                                   
  bcc4453  cmovae edi,esi                                
  bcc4456  mov rdx,r14                                   
  bcc4459  shr rdx,0x20                                  
  bcc445d  jne 0xBCC47D3                                 ; -> loc_bcc47d3
  bcc4463  sub edi,ecx                                   
  bcc4465  imul rdi,rax                                  
  bcc4469  shr rdi,0x25                                  
  bcc446d  cmp edi,r14d                                  
  bcc4470  jae short 0xBCC447A                           ; -> loc_bcc447a
  bcc4472  xor r15d,r15d                                 
  bcc4475  jmp 0xBCC4524                                 ; -> loc_bcc4524

loc_bcc447a:  ; from bcc4470
  bcc447a  mov rsi,[0x12AE1748]                          ; [data_12ae1748]
  bcc4481  lea rcx,[rsi+0x1C0]                           
  bcc4488  mov [rbp+0x18],rcx                            
  bcc448c  call 0xEBDBF10                                ; -> sub_ebdbf10
  bcc4491  mov rax,[rsi+0x1CFD0C8]                       
  bcc4498  mov edx,[rax+0xDC57F4]                        
  bcc449e  mov ecx,0xAAAAAAAB                            
  bcc44a3  mov r8,rdx                                    
  bcc44a6  imul r8,rcx                                   
  bcc44aa  shr r8,0x25                                   
  bcc44ae  shl r8d,4                                     
  bcc44b2  lea r8d,[r8+r8*2]                             
  bcc44b6  mov r9d,edx                                   
  bcc44b9  sub r9d,r8d                                   
  bcc44bc  mov r12d,0x30                                 
  bcc44c2  sub r12d,r9d                                  
  bcc44c5  test r9d,r9d                                  
  bcc44c8  cmove r12d,r9d                                
  bcc44cc  add r12d,edx                                  
  bcc44cf  lea r15d,[rdi+rdi*2]                          
  bcc44d3  shl r15d,4                                    
  bcc44d7  add r15d,r12d                                 
  bcc44da  mov edx,[0x12AE0DB0]                          ; [data_12ae0db0]
  bcc44e0  cmp r15d,edx                                  
  bcc44e3  cmovae r15d,edx                               
  bcc44e7  sub r15d,r12d                                 
  bcc44ea  imul r15,rcx                                  
  bcc44ee  shr r15,0x25                                  
  bcc44f2  lea ecx,[r15+r15*2]                           
  bcc44f6  shl ecx,4                                     
  bcc44f9  add ecx,r12d                                  
  bcc44fc  mov [rax+0xDC57F4],ecx                        
  bcc4502  mov rax,[rsi+0x1CFD0C8]                       
  bcc4509  mov rax,[rax+0xDC5800]                        
  bcc4510  mov rsi,[rax]                                 
  bcc4513  add rsi,r12                                   
  bcc4516  mov di,[rax+0x12]                             
  bcc451a  mov rcx,[rbp+0x18]                            
  bcc451e  call 0xEBDBF20                                ; -> sub_ebdbf20
  bcc4523  nop                                           

loc_bcc4524:  ; from bcc4475
  bcc4524  test byte ptr [rbp+0x29],1                    
  bcc4528  je 0xBCC47CE                                  ; -> loc_bcc47ce
  bcc452e  cmp r15d,r14d                                 
  bcc4531  jae 0xBCC462C                                 ; -> loc_bcc462c
  bcc4537  cmp word ptr [rbp+0x2C],0xFFFF                
  bcc453c  je 0xBCC4346                                  ; -> loc_bcc4346
  bcc4542  xor eax,eax                                   
  bcc4544  mov esi,0xFFFF                                
  bcc4549  jmp short 0xBCC45B4                           ; -> loc_bcc45b4
  bcc454b  nop [rax+rax]                                 

loc_bcc4550:  ; from bcc461c, bcc4627
  bcc4550  xor r8d,r8d                                   
  bcc4553  cmp r12d,0xFFFF                               
  bcc455a  setne r8b                                     
  bcc455e  shl r8d,6                                     
  bcc4562  mov eax,r12d                                  
  bcc4565  shl rax,6                                     
  bcc4569  add rcx,rax                                   
  bcc456c  call 0xEBCE390                                ; -> sub_ebce390

loc_bcc4571:  ; from bcc45d3
  bcc4571  or dil,[rbp+0x2F]                             
  bcc4575  mov [r15+0x7C],r12d                           
  bcc4579  mov word ptr [r15+0x9E],1                     
  bcc4583  mov [rsp+0x28],dil                            
  bcc4588  mov eax,[rbp+0xA8]                            
  bcc458e  mov [rsp+0x20],eax                            
  bcc4592  mov rcx,r15                                   
  bcc4595  movzx edx,word ptr [rbp+0x2A]                 
  bcc4599  movzx r8d,word ptr [rbp+0x2C]                 
  bcc459e  mov r9w,0xFFFF                                
  bcc45a3  call 0xBC60740                                ; -> sub_bc60740
  bcc45a8  mov rax,rbx                                   
  bcc45ab  cmp rbx,r14                                   
  bcc45ae  je 0xBCC4708                                  ; -> loc_bcc4708

loc_bcc45b4:  ; from bcc4549
  bcc45b4  lea rbx,[rax+1]                               
  bcc45b8  cmp rbx,r14                                   
  bcc45bb  setb dil                                      
  bcc45bf  mov rcx,[rbp+0x20]                            
  bcc45c3  mov rcx,[rcx]                                 
  bcc45c6  mov r15,[rcx+0x10]                            
  bcc45ca  mov r12d,0                                    
  bcc45d0  test r13,r13                                  
  bcc45d3  je short 0xBCC4571                            ; -> loc_bcc4571
  bcc45d5  mov edx,eax                                   
  bcc45d7  shl rdx,6                                     
  bcc45db  add rdx,r13                                   
  bcc45de  mov r8,[r15]                                  
  bcc45e1  lea rcx,[r8+0x9457C0]                         
  bcc45e8  mov eax,[r8+0xD457C0]                         
  bcc45ef  nop                                           

loc_bcc45f0:  ; from bcc4625
  bcc45f0  mov r12d,eax                                  
  bcc45f3  lea r9d,[r12+1]                               
  bcc45f8  cmp r9d,0xFFFF                                
  bcc45ff  cmovae r9d,esi                                
  bcc4603  cmp eax,0xFFFF                                
  bcc4608  cmovae r9d,esi                                
  bcc460c  lock cmpxchg [r8+0xD457C0],r9d                
  bcc4615  cmp r12d,0xFFFF                               
  bcc461c  je 0xBCC4550                                  ; -> loc_bcc4550
  bcc4622  cmp r12d,eax                                  
  bcc4625  jne short 0xBCC45F0                           ; -> loc_bcc45f0
  bcc4627  jmp 0xBCC4550                                 ; -> loc_bcc4550

loc_bcc462c:  ; from bcc4531
  bcc462c  test r15d,r15d                                
  bcc462f  je 0xBCC46B8                                  ; -> loc_bcc46b8
  bcc4635  mov eax,r15d                                  
  bcc4638  add r13,0x38                                  
  bcc463c  xor ecx,ecx                                   
  bcc463e  xchg ax,ax                                    

loc_bcc4640:  ; from bcc46b6
  bcc4640  cmp r14,rcx                                   
  bcc4643  je 0xBCC471E                                  ; -> loc_bcc471e
  bcc4649  movsd xmm0,[r13-0x38]                         
  bcc464f  movsd xmm1,[r13-0x28]                         
  bcc4655  movsd xmm2,[r13-0x18]                         
  bcc465b  movsd xmm3,[r13-8]                            
  ... (--max 400)
```

## CALLERS
```
  0xbcc38e0 sub_bcc38e0 size 0xce
  0xbcc39b0 sub_bcc39b0 size 0x1d1
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x1a2800    sub_1a2800        unknown     [open]     [proven]  boundary=crt
  0xbc60740   sub_bc60740       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc60740.cpp;src\client\features\render\native\bgfx\sub_bc60740.h
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt
  0xebce390   sub_ebce390       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_ebce390.cpp;src\client\features\render\native\helpers\sub_ebce390.h
  0xeec6d80   sub_eec6d80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6d80.cpp;src\client\features\render\native\helpers\sub_eec6d80.h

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
  - UNRESOLVED CALL: none: 0xEBCE390 and 0xEEC6DE0 are compiler library intrinsics (memcpy/memmove), 0x74C9C0 is a boundary callee (class stl, docs/data/native_boundary.tsv line 129) called via native::sub_74c9c0, and the two [0xF99FFA0] calls are tail calls through the jmp-rax trampoline sub_eea6040 to the renderer interface virtuals updateUniform (slot 46) and setMarker (slot 47). No callee is outside the lift set, boundary, or intrinsic set. (from docs\progress\oc_U-EX1.bc6a9d0.md)
  - UNRESOLVED CALL: none — all three callees are classified lift in docs/data/native_boundary.tsv (lines 509-511: 0xebce390, 0xebdbf10, 0xebdbf20), forward-declared and called directly per the hard rule for lift callees. (from docs\progress\oc_U-EX1.bc6f2a0.md)
  - UNRESOLVED CALL: 0xEEC6D80, caller instruction 0xbcc4144  call 0xEEC6D80, target not in CALLEES list nor native_boundary.tsv (direct call inside branch at 0xbcc4124..0xbcc4144) (from docs\progress\oc_U-EX1.bcc3fa0_r1.md)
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

