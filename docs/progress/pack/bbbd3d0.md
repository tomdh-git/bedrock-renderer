# ctxpack build 0xbbbd3d0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:330fcfc5858b150e4d50df2fb0aabc1ee4ef4ea305c0df15d8dee5692b284798,data=native_deps.tsv:b3a91b38f2cafd1caedb3a054b176fe821cbb99a2810ec24b31b26d78dd2ccb8,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbbbd3d0
  size       : 0x3e6 (998 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 3

## EXACT LISTING (0xbbbd3d0..0xbbbd7b6)
```
sub_bbbd3d0  [0xbbbd3d0..0xbbbf3d0)  size 0x2000  3 xrefs in
  bbbd3d0  push rbp                                      
  bbbd3d1  push r14                                      
  bbbd3d3  push rsi                                      
  bbbd3d4  push rdi                                      
  bbbd3d5  push rbx                                      
  bbbd3d6  sub rsp,0x220                                 
  bbbd3dd  lea rbp,[rsp+0x80]                            
  bbbd3e5  mov qword ptr [rbp+0x198],0xFFFFFFFFFFFFFFFE  
  bbbd3f0  mov rax,r8                                    
  bbbd3f3  mov r11,[rbp+0x210]                           
  bbbd3fa  mov r10,[rbp+0x208]                           
  bbbd401  mov r8,[rbp+0x200]                            
  bbbd408  mov rdi,[rbp+0x1F8]                           
  bbbd40f  mov rsi,[rbp+0x1F0]                           
  bbbd416  mov dword ptr [rbp+0x10],0x3F800000           
  bbbd41d  xorps xmm0,xmm0                               
  bbbd420  movups [rbp+0x14],xmm0                        
  bbbd424  mov dword ptr [rbp+0x24],0x3F800000           
  bbbd42b  movups [rbp+0x28],xmm0                        
  bbbd42f  mov dword ptr [rbp+0x38],0x3F800000           
  bbbd436  movups [rbp+0x3C],xmm0                        
  bbbd43a  movsd xmm1,[0xEFD3400]                        ; [data_efd3400]
  bbbd442  movsd [rbp+0x4C],xmm1                         
  bbbd447  movups [rbp+0x54],xmm0                        
  bbbd44b  mov dword ptr [rbp+0x64],0x3F800000           
  bbbd452  movups [rbp+0x68],xmm0                        
  bbbd456  mov dword ptr [rbp+0x78],0x3F800000           
  bbbd45d  movups [rbp+0x7C],xmm0                        
  bbbd461  mov dword ptr [rbp+0x8C],0x3F800000           
  bbbd46b  movaps [rbp+0x90],xmm0                        
  bbbd472  mov rbx,0x3F80000000000001                    
  bbbd47c  mov [rbp+0xA0],rbx                            
  bbbd483  movups [rbp+0xA8],xmm0                        
  bbbd48a  mov dword ptr [rbp+0xB8],0x3F800000           
  bbbd494  movups [rbp+0xBC],xmm0                        
  bbbd49b  mov dword ptr [rbp+0xCC],0x3F800000           
  bbbd4a5  movaps [rbp+0xD0],xmm0                        
  bbbd4ac  movsd [rbp+0xE0],xmm1                         
  bbbd4b4  movups [rbp+0xE8],xmm0                        
  bbbd4bb  mov dword ptr [rbp+0xF8],0x3F800000           
  bbbd4c5  movups [rbp+0xFC],xmm0                        
  bbbd4cc  mov dword ptr [rbp+0x10C],0x3F800000          
  bbbd4d6  movaps [rbp+0x110],xmm0                       
  bbbd4dd  mov dword ptr [rbp+0x120],0x3F800000          
  bbbd4e7  movups [rbp+0x124],xmm0                       
  bbbd4ee  mov dword ptr [rbp+0x134],0                   
  bbbd4f8  mov byte ptr [rbp+0x142],2                    
  bbbd4ff  mov dword ptr [rbp+0x144],0                   
  bbbd509  mov byte ptr [rbp+0x148],0                    
  bbbd510  movups [rbp+0x14C],xmm0                       
  bbbd517  movups [rbp+0x158],xmm0                       
  bbbd51e  mov byte ptr [rbp+0x168],8                    
  bbbd525  mov qword ptr [rbp+0x16C],0                   
  bbbd530  mov dword ptr [rbp+0x174],0                   
  bbbd53a  mov byte ptr [rbp+0x178],8                    
  bbbd541  mov qword ptr [rbp+0x17C],0                   
  bbbd54c  mov qword ptr [rbp+0x182],0                   
  bbbd557  mov byte ptr [rbp+0x18A],0xFF                 
  bbbd55e  cmp byte ptr [rdx+0x17C],1                    ; R a1+0x17C
  bbbd565  jne 0xBBBD6C2                                 ; -> loc_bbbd6c2
  bbbd56b  lea r9,[rbp+0x90]                             
  bbbd572  movups xmm0,[rdx]                             ; R a1+0x0
  bbbd575  movaps [rbp+0x10],xmm0                        
  bbbd579  movups xmm0,[rdx+0x10]                        ; R a1+0x10
  bbbd57d  movaps [rbp+0x20],xmm0                        
  bbbd581  movups xmm0,[rdx+0x20]                        ; R a1+0x20
  bbbd585  movaps [rbp+0x30],xmm0                        
  bbbd589  movups xmm0,[rdx+0x30]                        ; R a1+0x30
  bbbd58d  movaps [rbp+0x40],xmm0                        
  bbbd591  movups xmm0,[rdx+0x40]                        ; R a1+0x40
  bbbd595  movaps [rbp+0x50],xmm0                        
  bbbd599  movups xmm0,[rdx+0x50]                        ; R a1+0x50
  bbbd59d  movaps [rbp+0x60],xmm0                        
  bbbd5a1  movups xmm0,[rdx+0x60]                        ; R a1+0x60
  bbbd5a5  movaps [rbp+0x70],xmm0                        
  bbbd5a9  movups xmm0,[rdx+0x70]                        ; R a1+0x70
  bbbd5ad  movaps [rbp+0x80],xmm0                        
  bbbd5b4  mov ebx,[rdx+0x90]                            ; R a1+0x90
  bbbd5ba  mov [r9+0x10],ebx                             
  bbbd5be  movups xmm0,[rdx+0x80]                        ; R a1+0x80
  bbbd5c5  movups [r9],xmm0                              
  bbbd5c9  movups xmm0,[rdx+0x94]                        ; R a1+0x94
  bbbd5d0  movups [rbp+0xA4],xmm0                        
  bbbd5d7  movups xmm0,[rdx+0xA4]                        ; R a1+0xA4
  bbbd5de  movups [rbp+0xB4],xmm0                        
  bbbd5e5  movups xmm0,[rdx+0xB4]                        ; R a1+0xB4
  bbbd5ec  movups [rbp+0xC4],xmm0                        
  bbbd5f3  movups xmm0,[rdx+0xC4]                        ; R a1+0xC4
  bbbd5fa  movups [rbp+0xD4],xmm0                        
  bbbd601  movups xmm0,[rdx+0xD4]                        ; R a1+0xD4
  bbbd608  movups [rbp+0xE4],xmm0                        
  bbbd60f  movups xmm0,[rdx+0xE4]                        ; R a1+0xE4
  bbbd616  movups [rbp+0xF4],xmm0                        
  bbbd61d  movups xmm0,[rdx+0xF4]                        ; R a1+0xF4
  bbbd624  movups [rbp+0x104],xmm0                       
  bbbd62b  movups xmm0,[rdx+0x104]                       ; R a1+0x104
  bbbd632  movups [rbp+0x114],xmm0                       
  bbbd639  movups xmm0,[rdx+0x114]                       ; R a1+0x114
  bbbd640  movups [r9+0x94],xmm0                         
  bbbd648  mov ebx,[rdx+0x124]                           ; R a1+0x124
  bbbd64e  movzx r14d,byte ptr [rdx+0x128]               ; R a1+0x128
  bbbd656  mov [rbp+0x138],r14b                          
  bbbd65d  mov r14d,[rdx+0x134]                          ; R a1+0x134
  bbbd664  mov [r9+0xB4],r14d                            
  bbbd66b  mov r14,[rdx+0x12C]                           ; R a1+0x12C
  bbbd672  mov [r9+0xAC],r14                             
  bbbd679  movzx r9d,byte ptr [rdx+0x138]                ; R a1+0x138
  bbbd681  mov [rbp+0x148],r9b                           
  bbbd688  movups xmm0,[rdx+0x13C]                       ; R a1+0x13C
  bbbd68f  movups [rbp+0x14C],xmm0                       
  bbbd696  movups xmm0,[rdx+0x14C]                       ; R a1+0x14C
  bbbd69d  movups xmm1,[rdx+0x15C]                       ; R a1+0x15C
  bbbd6a4  movups xmm2,[rdx+0x16B]                       ; R a1+0x16B
  bbbd6ab  movups [rbp+0x15C],xmm0                       
  bbbd6b2  movups [rbp+0x16C],xmm1                       
  bbbd6b9  movups [rbp+0x17B],xmm2                       
  bbbd6c0  jmp short 0xBBBD6F2                           ; -> loc_bbbd6f2

loc_bbbd6c2:  ; from bbbd565
  bbbd6c2  mov byte ptr [rbp+0x138],0xF                  
  bbbd6c9  mov word ptr [rbp+0x140],0                    
  bbbd6d2  mov dword ptr [rbp+0x13C],0                   
  bbbd6dc  mov rdx,[r9]                                  
  bbbd6df  mov [rbp+0x90],rdx                            
  bbbd6e6  mov [rbp+0x98],rdx                            
  bbbd6ed  mov ebx,1                                     

loc_bbbd6f2:  ; from bbbd6c0
  bbbd6f2  mov [rbp+0x134],ebx                           
  bbbd6f8  mov dword ptr [rbp-0x38],0x3F800000           
  bbbd6ff  xorps xmm0,xmm0                               
  bbbd702  movups [rbp-0x34],xmm0                        
  bbbd706  mov dword ptr [rbp-0x24],0x3F800000           
  bbbd70d  movups [rbp-0x20],xmm0                        
  bbbd711  mov dword ptr [rbp-0x10],0x3F800000           
  bbbd718  movups [rbp-0xC],xmm0                         
  bbbd71c  mov dword ptr [rbp+4],0x3F800000              
  bbbd723  mov byte ptr [rbp+8],0                        
  bbbd727  mov [rsp+0x40],r11                            
  bbbd72c  mov [rsp+0x38],r10                            
  bbbd731  mov [rsp+0x30],rdi                            
  bbbd736  mov [rsp+0x28],rsi                            
  bbbd73b  mov [rsp+0x20],r8                             
  bbbd740  lea rdx,[rbp+0x10]                            
  bbbd744  lea r8,[rbp-0x38]                             
  bbbd748  mov r9,rax                                    
  bbbd74b  call 0xBC37320                                ; -> sub_bc37320
  bbbd750  nop                                           
  bbbd751  cmp byte ptr [rbp+8],1                        
  bbbd755  jne short 0xBBBD78E                           ; -> loc_bbbd78e
  bbbd757  mov rcx,[rbp-0x38]                            
  bbbd75b  test rcx,rcx                                  
  bbbd75e  je short 0xBBBD78E                            ; -> loc_bbbd78e
  bbbd760  mov rdx,[rbp-0x28]                            
  bbbd764  sub rdx,rcx                                   
  bbbd767  cmp rdx,0x1000                                
  bbbd76e  jb short 0xBBBD788                            ; -> loc_bbbd788
  bbbd770  mov rax,[rcx-8]                               
  bbbd774  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbbd778  sub rcx,rax                                   
  bbbd77b  cmp rcx,0x20                                  
  bbbd77f  jae short 0xBBBD79C                           ; -> loc_bbbd79c
  bbbd781  or rdx,0x27                                   
  bbbd785  mov rcx,rax                                   

loc_bbbd788:  ; from bbbd76e
  bbbd788  call 0xE935700                                ; -> sub_e935700
  bbbd78d  nop                                           

loc_bbbd78e:  ; from bbbd755, bbbd75e
  bbbd78e  add rsp,0x220                                 
  bbbd795  pop rbx                                       
  bbbd796  pop rdi                                       
  bbbd797  pop rsi                                       
  bbbd798  pop r14                                       
  bbbd79a  pop rbp                                       
  bbbd79b  ret                                           

loc_bbbd79c:  ; from bbbd77f
  bbbd79c  mov qword ptr [rsp+0x20],0                    
  bbbd7a5  xor ecx,ecx                                   
  bbbd7a7  xor edx,edx                                   
  bbbd7a9  xor r8d,r8d                                   
  bbbd7ac  xor r9d,r9d                                   
  bbbd7af  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bbbd7b5  int3                                          
  bbbd7b6  nop [rax+rax]                                 
  bbbd7c0  mov [rsp+0x10],rdx                            
  bbbd7c5  push rbp                                      
  bbbd7c6  push r14                                      
  bbbd7c8  push rsi                                      
  bbbd7c9  push rdi                                      
  bbbd7ca  push rbx                                      
  bbbd7cb  sub rsp,0x50                                  
  bbbd7cf  lea rbp,[rdx+0x80]                            
  bbbd7d6  lea rcx,[rbp-0x38]                            
  bbbd7da  call 0x56AE910                                ; -> sub_56ae910
  bbbd7df  nop                                           
  bbbd7e0  add rsp,0x50                                  
  bbbd7e4  pop rbx                                       
  bbbd7e5  pop rdi                                       
  bbbd7e6  pop rsi                                       
  bbbd7e7  pop r14                                       
  bbbd7e9  pop rbp                                       
  bbbd7ea  ret                                           
  bbbd7eb  int3                                          
  bbbd7ec  int3                                          
  bbbd7ed  int3                                          
  bbbd7ee  int3                                          
  bbbd7ef  int3                                          
  bbbd7f0  push rbp                                      
  bbbd7f1  push rsi                                      
  bbbd7f2  push rdi                                      
  bbbd7f3  push rbx                                      
  bbbd7f4  sub rsp,0x268                                 
  bbbd7fb  lea rbp,[rsp+0x80]                            
  bbbd803  mov qword ptr [rbp+0x1E0],0xFFFFFFFFFFFFFFFE  
  bbbd80e  mov rax,r9                                    
  bbbd811  mov rdx,r8                                    
  bbbd814  mov rsi,rcx                                   
  bbbd817  mov r8,[rbp+0x248]                            
  bbbd81e  mov rbx,[rbp+0x240]                           
  bbbd825  mov rdi,[rbp+0x238]                           
  bbbd82c  mov rcx,[rbp+0x230]                           
  bbbd833  mov qword ptr [rbp+0x1B0],0                   
  bbbd83e  mov dword ptr [rbp+0x1B8],0                   
  bbbd848  mov byte ptr [rbp+0x118],0                    
  bbbd84f  mov byte ptr [rbp+0x198],0                    
  bbbd856  cmp byte ptr [r8+0x78],1                      
  bbbd85b  jne short 0xBBBD8D8                           ; -> loc_bbbd8d8
  bbbd85d  movups xmm0,[r8]                              
  bbbd861  movups xmm1,[r8+0x10]                         
  bbbd866  movaps [rbp+0x130],xmm1                       
  bbbd86d  movaps [rbp+0x120],xmm0                       
  bbbd874  mov byte ptr [rbp+0x154],0                    
  bbbd87b  cmp byte ptr [r8+0x34],1                      
  bbbd880  jne short 0xBBBD8A1                           ; -> loc_bbbd8a1
  bbbd882  movzx r9d,byte ptr [r8+0x20]                  
  bbbd887  mov [rbp+0x140],r9b                           
  bbbd88e  movups xmm0,[r8+0x24]                         
  bbbd893  movups [rbp+0x144],xmm0                       
  bbbd89a  mov byte ptr [rbp+0x154],1                    

loc_bbbd8a1:  ; from bbbd880
  bbbd8a1  movups xmm0,[r8+0x38]                         
  bbbd8a6  movups xmm1,[r8+0x48]                         
  bbbd8ab  movups xmm2,[r8+0x58]                         
  bbbd8b0  movups xmm3,[r8+0x66]                         
  bbbd8b5  movups [rbp+0x186],xmm3                       
  bbbd8bc  movups [rbp+0x178],xmm2                       
  bbbd8c3  movups [rbp+0x168],xmm1                       
  bbbd8ca  movups [rbp+0x158],xmm0                       
  bbbd8d1  mov byte ptr [rbp+0x198],1                    

loc_bbbd8d8:  ; from bbbd85b
  bbbd8d8  movups xmm0,[rcx]                             
  bbbd8db  movaps [rbp+0x1A0],xmm0                       
  bbbd8e2  lea rcx,[rbp+0x1B0]                           
  bbbd8e9  mov [rsp+0x30],rcx                            
  bbbd8ee  lea rcx,[rbp+0x108]                           
  bbbd8f5  mov [rsp+0x28],rcx                            
  bbbd8fa  lea rcx,[rbp+0x120]                           
  bbbd901  mov [rsp+0x20],rcx                            
  bbbd906  lea rcx,[rbp-0x48]                            
  bbbd90a  lea r9,[rbp+0x1A0]                            
  bbbd911  mov r8,rax                                    
  bbbd914  call 0xBB66E20                                ; -> sub_bb66e20
  bbbd919  xorps xmm0,xmm0                               
  bbbd91c  movaps [rbp+0x1C0],xmm0                       
  bbbd923  mov qword ptr [rbp+0x1D0],4                   
  bbbd92e  mov qword ptr [rbp+0x1D8],0xF                 
  bbbd939  mov dword ptr [rbp+0x1C0],0x73736150          
  bbbd943  lea rdx,[rbp+0x60]                            
  bbbd947  mov [rsp+0x30],rbx                            
  bbbd94c  mov [rsp+0x28],rdi                            
  bbbd951  mov byte ptr [rsp+0x20],1                     
  bbbd956  lea r9,[rbp+0x1C0]                            
  bbbd95d  mov rcx,rsi                                   
  bbbd960  mov r8d,1                                     
  bbbd966  call 0xBBBDA20                                ; -> sub_bbbda20
  bbbd96b  nop                                           
  bbbd96c  mov rax,[rbp+0x1D8]                           
  bbbd973  cmp rax,0x10                                  
  bbbd977  jb short 0xBBBD9AD                            ; -> loc_bbbd9ad
  bbbd979  mov rcx,[rbp+0x1C0]                           
  bbbd980  lea rdx,[rax+1]                               
  bbbd984  cmp rdx,0x1000                                
  bbbd98b  jb short 0xBBBD9A8                            ; -> loc_bbbd9a8
  bbbd98d  mov r8,[rcx-8]                                
  bbbd991  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbbd995  sub rcx,r8                                    
  bbbd998  cmp rcx,0x20                                  
  bbbd99c  jae short 0xBBBD9C3                           ; -> loc_bbbd9c3
  bbbd99e  add rax,0x28                                  
  bbbd9a2  mov rdx,rax                                   
  bbbd9a5  mov rcx,r8                                    

loc_bbbd9a8:  ; from bbbd98b
  bbbd9a8  call 0xE935700                                ; -> sub_e935700

loc_bbbd9ad:  ; from bbbd977
  bbbd9ad  lea rcx,[rbp-0x48]                            
  bbbd9b1  call 0x5669AE0                                ; -> sub_5669ae0
  bbbd9b6  nop                                           
  bbbd9b7  add rsp,0x268                                 
  bbbd9be  pop rbx                                       
  bbbd9bf  pop rdi                                       
  bbbd9c0  pop rsi                                       
  bbbd9c1  pop rbp                                       
  bbbd9c2  ret                                           

loc_bbbd9c3:  ; from bbbd99c
  bbbd9c3  mov qword ptr [rsp+0x20],0                    
  bbbd9cc  xor ecx,ecx                                   
  bbbd9ce  xor edx,edx                                   
  bbbd9d0  xor r8d,r8d                                   
  bbbd9d3  xor r9d,r9d                                   
  bbbd9d6  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bbbd9dc  int3                                          
  bbbd9dd  nop [rax]                                     
  bbbd9e0  mov [rsp+0x10],rdx                            
  bbbd9e5  push rbp                                      
  bbbd9e6  push rsi                                      
  bbbd9e7  push rdi                                      
  bbbd9e8  push rbx                                      
  bbbd9e9  sub rsp,0x38                                  
  bbbd9ed  lea rbp,[rdx+0x80]                            
  bbbd9f4  lea rcx,[rbp+0x1C0]                           
  bbbd9fb  call 0x73150                                  ; -> sub_73150
  bbbda00  lea rcx,[rbp-0x48]                            
  bbbda04  call 0x5669AE0                                ; -> sub_5669ae0
  bbbda09  nop                                           
  bbbda0a  add rsp,0x38                                  
  bbbda0e  pop rbx                                       
  bbbda0f  pop rdi                                       
  bbbda10  pop rsi                                       
  bbbda11  pop rbp                                       
  bbbda12  ret                                           
  bbbda13  int3                                          
  bbbda14  int3                                          
  bbbda15  int3                                          
  bbbda16  int3                                          
  bbbda17  int3                                          
  bbbda18  int3                                          
  bbbda19  int3                                          
  bbbda1a  int3                                          
  bbbda1b  int3                                          
  bbbda1c  int3                                          
  bbbda1d  int3                                          
  bbbda1e  int3                                          
  bbbda1f  int3                                          
  bbbda20  push rbp                                      
  bbbda21  push r15                                      
  bbbda23  push r14                                      
  bbbda25  push r13                                      
  bbbda27  push r12                                      
  bbbda29  push rsi                                      
  bbbda2a  push rdi                                      
  bbbda2b  push rbx                                      
  bbbda2c  sub rsp,0x978                                 
  bbbda33  lea rbp,[rsp+0x80]                            
  bbbda3b  movaps [rbp+0x8E0],xmm7                       
  bbbda42  movaps [rbp+0x8D0],xmm6                       
  bbbda49  mov qword ptr [rbp+0x8C8],0xFFFFFFFFFFFFFFFE  
  bbbda54  mov [rbp+0x8B0],r9                            
  bbbda5b  mov [rbp+0x7F0],rcx                           
  bbbda62  mov r12,[rdx+0x10]                            
  bbbda66  mov rax,[rdx+0x18]                            
  bbbda6a  mov [rbp+0x808],rax                           
  bbbda71  lea rax,[rdx+0x28]                            
  bbbda75  mov [rbp+0x7F8],rax                           
  bbbda7c  mov [rbp+0x870],rdx                           
  bbbda83  lea rax,[rdx+0x60]                            
  bbbda87  mov [rbp+0x800],rax                           
  bbbda8e  xorps xmm6,xmm6                               
  bbbda91  movsd xmm7,[0xF25B278]                        ; [data_f25b278]
  bbbda99  lea rdx,[rbp+0x720]                           
  bbbdaa0  mov [rbp+0x8BC],r8d                           
  bbbdaa7  jmp short 0xBBBDAC5                           ; -> loc_bbbdac5
  bbbdaa9  nop [rax]                                     

loc_bbbdab0:  ; from bbbdbe4, bbbdbfe, bbbe8b1
  bbbdab0  add r12,0x290                                 
  bbbdab7  mov r8d,[rbp+0x8BC]                           
  bbbdabe  lea rdx,[rbp+0x720]                           

loc_bbbdac5:  ; from bbbdaa7
  bbbdac5  cmp r12,[rbp+0x808]                           
  bbbdacc  je 0xBBBF781                                  ; -> sub_bbbf781
  bbbdad2  cmp byte ptr [rbp+0x960],0                    
  bbbdad9  je 0xBBBDBE0                                  ; -> loc_bbbdbe0
  bbbdadf  mov rax,[rbp+0x870]                           
  bbbdae6  mov rsi,[rax+8]                               
  bbbdaea  lea rax,[r12+0x240]                           
  bbbdaf2  lea rcx,[0xF440740]                           ; [data_f440740]
  bbbdaf9  mov [rbp+0x720],rcx                           
  bbbdb00  mov [rbp+0x728],rax                           
  bbbdb07  mov [rbp+0x758],rdx                           
  bbbdb0e  mov rdi,[rsi+0xA10]                           
  bbbdb15  add rsi,0xA10                                 
  bbbdb1c  cmp rdi,rsi                                   
  bbbdb1f  jne short 0xBBBDB4C                           ; -> loc_bbbdb4c
  bbbdb21  xor esi,esi                                   
  bbbdb23  lea rax,[0xF440740]                           ; [data_f440740]
  bbbdb2a  lea rdx,[rbp+0x720]                           
  bbbdb31  mov rcx,rdx                                   
  bbbdb34  mov edi,[rbp+0x8BC]                           
  bbbdb3a  jmp 0xBBBDBCA                                 ; -> loc_bbbdbca
  bbbdb3f  nop                                           

loc_bbbdb40:  ; from bbbdb57, bbbdb6a
  bbbdb40  mov rdi,[rdi]                                 
  bbbdb43  cmp rdi,rsi                                   
  bbbdb46  je 0xBBBF77A                                  ; -> sub_bbbf77a

loc_bbbdb4c:  ; from bbbdb1f
  bbbdb4c  mov rbx,[rdi+0x10]                            
  bbbdb50  mov r14,[rdi+0x18]                            
  bbbdb54  cmp rbx,r14                                   
  bbbdb57  je short 0xBBBDB40                            ; -> loc_bbbdb40
  bbbdb59  lea r15,[rdi+0x28]                            
  bbbdb5d  jmp short 0xBBBDB6C                           ; -> loc_bbbdb6c
  bbbdb5f  nop                                           

loc_bbbdb60:  ; from bbbdb7f, bbbdba9
  bbbdb60  add rbx,0xC8                                  
  bbbdb67  cmp rbx,r14                                   
  bbbdb6a  je short 0xBBBDB40                            ; -> loc_bbbdb40

loc_bbbdb6c:  ; from bbbdb5d
  bbbdb6c  mov rax,[rbx]                                 
  bbbdb6f  not rax                                       
  ... (--max 400)
```

## CALLERS
```
  0xbbbcb20 sub_bbbcb20 size 0x711
  0xbbcd010 sub_bbcd010 size 0x12e0
  0xbc9ada0 sub_bc9ada0 size 0x152c
  -- 3 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbc37320   sub_bc37320       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc37320.cpp;src\client\features\render\native\helpers\sub_bc37320.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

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
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

