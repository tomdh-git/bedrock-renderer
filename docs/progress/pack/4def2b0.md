# ctxpack build 0x4def2b0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=4def2b0.md:a3127403aa123a88b3a44edf43d74e0b0beaf5a64d08c261938562cec52a4e02,liftsrc=sub_4def2b0.cpp:a39013009c9be73cede622e53eebb5cee1e4e7be916f511bbc01a6413456806b,liftsrc=sub_4def2b0.h:45eb292e907eb541354581d40ad3b6c9982e0cb8934918b9f6c6e6ab3c9dc086,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x4def2b0
  size       : 0x1cf (463 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 12

## EXACT LISTING (0x4def2b0..0x4def47f)
```
sub_4def2b0  [0x4def2b0..0x4df12b0)  size 0x2000  14 xrefs in
  4def2b0  push rsi                                      
  4def2b1  push rdi                                      
  4def2b2  push rbx                                      
  4def2b3  sub rsp,0x20                                  
  4def2b7  mov esi,[rcx+0x10]                            ; R a0+0x10
  4def2ba  mov rdi,[rcx+0x1B0]                           ; R a0+0x1B0
  4def2c1  test rdi,rdi                                  
  4def2c4  je short 0x4DEF2F8                            ; -> loc_4def2f8
  4def2c6  mov eax,[0x129C13BC]                          ; [data_129c13bc]
  4def2cc  mov edx,[0x128767C8]                          ; [data_128767c8]
  4def2d2  mov r8,gs:[0x58]                              
  4def2db  mov rdx,[r8+rdx*8]                            
  4def2df  cmp eax,[rdx+4]                               
  4def2e5  jg 0x4DEF3B9                                  ; -> loc_4def3b9

loc_4def2eb:  ; from 4def3d5, 4def3f6
  4def2eb  lock inc word ptr [rdi+0x10]                  ; W *(a0+0x1B0)+0x10
  4def2f0  movzx eax,byte ptr [rdi+0x12]                 ; R *(a0+0x1B0)+0x12
  4def2f4  test al,1                                     
  4def2f6  jne short 0x4DEF312                           ; -> loc_4def312

loc_4def2f8:  ; from 4def2c4
  4def2f8  mov rax,[rcx+0x60]                            ; R a0+0x60
  4def2fc  sub rax,[rcx+0x58]                            ; R a0+0x58
  4def300  shr rax,2                                     
  4def304  imul eax,0xAAAAAAAB                           
  4def30a  test eax,eax                                  
  4def30c  je 0x4DEF3AF                                  ; -> loc_4def3af

loc_4def312:  ; from 4def2f6
  4def312  cmp byte ptr [rcx+0x244],1                    ; R a0+0x244
  4def319  jne short 0x4DEF35D                           ; -> loc_4def35d
  4def31b  mov rdi,[rcx+0x1C0]                           ; R a0+0x1C0
  4def322  test rdi,rdi                                  
  4def325  je 0x4DEF3AF                                  ; -> loc_4def3af
  4def32b  mov eax,[0x129C13BC]                          ; [data_129c13bc]
  4def331  mov edx,[0x128767C8]                          ; [data_128767c8]
  4def337  mov r8,gs:[0x58]                              
  4def340  mov rdx,[r8+rdx*8]                            
  4def344  cmp eax,[rdx+4]                               
  4def34a  jg 0x4DEF3FB                                  ; -> loc_4def3fb

loc_4def350:  ; from 4def417, 4def438
  4def350  lock inc word ptr [rdi+0x10]                  ; W *(a0+0x1C0)+0x10
  4def355  movzx eax,byte ptr [rdi+0x12]                 ; R *(a0+0x1C0)+0x12
  4def359  test al,1                                     
  4def35b  je short 0x4DEF3AF                            ; -> loc_4def3af

loc_4def35d:  ; from 4def319
  4def35d  test esi,esi                                  
  4def35f  je short 0x4DEF3AB                            ; -> loc_4def3ab
  4def361  mov rsi,[rcx]                                 ; R a0+0x0
  4def364  test rsi,rsi                                  
  4def367  je short 0x4DEF39B                            ; -> loc_4def39b
  4def369  mov eax,[0x129C13BC]                          ; [data_129c13bc]
  4def36f  mov edx,[0x128767C8]                          ; [data_128767c8]
  4def375  mov r8,gs:[0x58]                              
  4def37e  mov rdx,[r8+rdx*8]                            
  4def382  cmp eax,[rdx+4]                               
  4def388  jg 0x4DEF43D                                  ; -> loc_4def43d

loc_4def38e:  ; from 4def459, 4def47a
  4def38e  lock inc word ptr [rsi+0x10]                  ; W *(a0+0x0)+0x10
  4def393  movzx eax,byte ptr [rsi+0x12]                 ; R *(a0+0x0)+0x12
  4def397  test al,1                                     
  4def399  jne short 0x4DEF3AB                           ; -> loc_4def3ab

loc_4def39b:  ; from 4def367
  4def39b  mov rax,[rcx+0xA8]                            ; R a0+0xA8
  4def3a2  cmp rax,[rcx+0xA0]                            ; R a0+0xA0
  4def3a9  je short 0x4DEF3AF                            ; -> loc_4def3af

loc_4def3ab:  ; from 4def35f, 4def399
  4def3ab  mov al,1                                      
  4def3ad  jmp short 0x4DEF3B1                           ; -> loc_4def3b1

loc_4def3af:  ; from 4def30c, 4def325, 4def35b, 4def3a9
  4def3af  xor eax,eax                                   

loc_4def3b1:  ; from 4def3ad
  4def3b1  add rsp,0x20                                  
  4def3b5  pop rbx                                       
  4def3b6  pop rdi                                       
  4def3b7  pop rsi                                       
  4def3b8  ret                                           

loc_4def3b9:  ; from 4def2e5
  4def3b9  lea rax,[0x129C13BC]                          ; [data_129c13bc]
  4def3c0  mov rbx,rcx                                   
  4def3c3  mov rcx,rax                                   
  4def3c6  call 0xE938CB0                                ; -> sub_e938cb0
  4def3cb  mov rcx,rbx                                   
  4def3ce  cmp dword ptr [0x129C13BC],0xFFFFFFFF         ; [data_129c13bc]
  4def3d5  jne 0x4DEF2EB                                 ; -> loc_4def2eb
  4def3db  lea rcx,[0x4E04790]                           ; [sub_4e04790]
  4def3e2  call 0xE935740                                ; -> sub_e935740
  4def3e7  lea rcx,[0x129C13BC]                          ; [data_129c13bc]
  4def3ee  call 0xE938D70                                ; -> sub_e938d70
  4def3f3  mov rcx,rbx                                   
  4def3f6  jmp 0x4DEF2EB                                 ; -> loc_4def2eb

loc_4def3fb:  ; from 4def34a
  4def3fb  lea rax,[0x129C13BC]                          ; [data_129c13bc]
  4def402  mov rbx,rcx                                   
  4def405  mov rcx,rax                                   
  4def408  call 0xE938CB0                                ; -> sub_e938cb0
  4def40d  mov rcx,rbx                                   
  4def410  cmp dword ptr [0x129C13BC],0xFFFFFFFF         ; [data_129c13bc]
  4def417  jne 0x4DEF350                                 ; -> loc_4def350
  4def41d  lea rcx,[0x4E04790]                           ; [sub_4e04790]
  4def424  call 0xE935740                                ; -> sub_e935740
  4def429  lea rcx,[0x129C13BC]                          ; [data_129c13bc]
  4def430  call 0xE938D70                                ; -> sub_e938d70
  4def435  mov rcx,rbx                                   
  4def438  jmp 0x4DEF350                                 ; -> loc_4def350

loc_4def43d:  ; from 4def388
  4def43d  lea rax,[0x129C13BC]                          ; [data_129c13bc]
  4def444  mov rdi,rcx                                   
  4def447  mov rcx,rax                                   
  4def44a  call 0xE938CB0                                ; -> sub_e938cb0
  4def44f  mov rcx,rdi                                   
  4def452  cmp dword ptr [0x129C13BC],0xFFFFFFFF         ; [data_129c13bc]
  4def459  jne 0x4DEF38E                                 ; -> loc_4def38e
  4def45f  lea rcx,[0x4E04790]                           ; [sub_4e04790]
  4def466  call 0xE935740                                ; -> sub_e935740
  4def46b  lea rcx,[0x129C13BC]                          ; [data_129c13bc]
  4def472  call 0xE938D70                                ; -> sub_e938d70
  4def477  mov rcx,rdi                                   
  4def47a  jmp 0x4DEF38E                                 ; -> loc_4def38e
  4def47f  int3                                          
  4def480  push rbp                                      
  4def481  push r15                                      
  4def483  push r14                                      
  4def485  push r13                                      
  4def487  push r12                                      
  4def489  push rsi                                      
  4def48a  push rdi                                      
  4def48b  push rbx                                      
  4def48c  sub rsp,0x438                                 
  4def493  lea rbp,[rsp+0x80]                            
  4def49b  movaps [rbp+0x3A0],xmm6                       
  4def4a2  mov qword ptr [rbp+0x398],0xFFFFFFFFFFFFFFFE  
  4def4ad  mov r12,r9                                    
  4def4b0  mov r14,r8                                    
  4def4b3  mov rbx,rdx                                   
  4def4b6  mov rdi,rcx                                   
  4def4b9  mov r15,[rbp+0x440]                           
  4def4c0  call 0x4DEF080                                ; -> sub_4def080
  4def4c5  test al,al                                    
  4def4c7  je 0x4DEFA75                                  ; -> loc_4defa75
  4def4cd  mov rax,[r14]                                 
  4def4d0  test rax,rax                                  
  4def4d3  je 0x4DEFA75                                  ; -> loc_4defa75
  4def4d9  cmp qword ptr [rax+0x40],0                    
  4def4de  je 0x4DEFA75                                  ; -> loc_4defa75
  4def4e4  mov [rbp+0x388],r12                           
  4def4eb  call 0x4DE7670                                ; -> sub_4de7670
  4def4f0  nop                                           
  4def4f1  test rax,rax                                  
  4def4f4  mov r12,[rbp+0x388]                           
  4def4fb  je 0x4DEFA75                                  ; -> loc_4defa75
  4def501  mov [rbp+0x348],rax                           
  4def508  mov qword ptr [rbp+0x298],0                   
  4def513  mov rax,[r12+0x140]                           
  4def51b  test rax,rax                                  
  4def51e  je 0x4DEF67C                                  ; -> loc_4def67c
  4def524  shl rax,3                                     
  4def528  lea r12,[rax+rax*4]                           
  4def52c  lea r13,[0xF215870]                           ; [data_f215870]
  4def533  xorps xmm6,xmm6                               
  4def536  mov rsi,[rbp+0x388]                           
  4def53d  jmp short 0x4DEF581                           ; -> loc_4def581
  4def53f  nop                                           

loc_4def540:  ; from 4def5b6, 4def5f4
  4def540  mov rax,[rax]                                 

loc_4def543:  ; from 4def59b
  4def543  mov rdx,[rbp+0x298]                           
  4def54a  shl rdx,4                                     
  4def54e  lea rcx,[rdx+rbp]                             
  4def552  add rcx,0x218                                 
  4def559  movups [rbp+rdx+0x218],xmm6                   

loc_4def561:  ; from 4def629
  4def561  mov [rcx],rax                                 
  4def564  mov qword ptr [rcx+8],0                       
  4def56c  inc qword ptr [rbp+0x298]                     

loc_4def573:  ; from 4def647, 4def661, 4def677
  4def573  add rsi,0x28                                  
  4def577  add r12,0xFFFFFFFFFFFFFFD8                    
  4def57b  je 0x4DEF67C                                  ; -> loc_4def67c

loc_4def581:  ; from 4def53d
  4def581  movzx eax,byte ptr [rsi+0x20]                 
  4def585  cmp rax,3                                     
  4def589  ja 0x4DEFAFF                                  ; -> loc_4defaff
  4def58f  movsxd rax,[r13+rax*4]                        
  4def594  add rax,r13                                   
  4def597  jmp rax                                       
  4def599  xor eax,eax                                   
  4def59b  jmp short 0x4DEF543                           ; -> loc_4def543
  4def59d  nop [rax]                                     
  4def5a0  mov rax,[rsi]                                 
  4def5a3  test rax,rax                                  
  4def5a6  je short 0x4DEF5AC                            ; -> loc_4def5ac
  4def5a8  movzx eax,word ptr [rax+0x10]                 

loc_4def5ac:  ; from 4def5a6
  4def5ac  mov rcx,[rsi+8]                               
  4def5b0  mov rax,rsi                                   
  4def5b3  test rcx,rcx                                  
  4def5b6  je short 0x4DEF540                            ; -> loc_4def540
  4def5b8  lea rdx,[rsi+8]                               
  4def5bc  mov rax,rsi                                   
  4def5bf  jmp short 0x4DEF5FE                           ; -> loc_4def5fe
  4def5c1  nop [rax+rax]                                 
  4def5d0  mov rax,[rsi]                                 
  4def5d3  test rax,rax                                  
  4def5d6  lea rcx,[0x129C1210]                          ; [data_129c1210]
  4def5dd  cmove rax,rcx                                 
  4def5e1  mov rcx,[rax]                                 
  4def5e4  test rcx,rcx                                  
  4def5e7  je short 0x4DEF5ED                            ; -> loc_4def5ed
  4def5e9  movzx ecx,word ptr [rcx+0x10]                 

loc_4def5ed:  ; from 4def5e7
  4def5ed  mov rcx,[rax+8]                               
  4def5f1  test rcx,rcx                                  
  4def5f4  je 0x4DEF540                                  ; -> loc_4def540
  4def5fa  lea rdx,[rax+8]                               

loc_4def5fe:  ; from 4def5bf
  4def5fe  lock inc dword ptr [rcx+8]                    
  4def602  mov r15,[rdx]                                 
  4def605  mov rax,[rax]                                 
  4def608  mov rdx,[rbp+0x298]                           
  4def60f  shl rdx,4                                     
  4def613  lea rcx,[rdx+rbp]                             
  4def617  add rcx,0x218                                 
  4def61e  movups [rbp+rdx+0x218],xmm6                   
  4def626  test r15,r15                                  
  4def629  je 0x4DEF561                                  ; -> loc_4def561
  4def62f  lock inc dword ptr [r15+8]                    
  4def634  mov [rcx],rax                                 
  4def637  mov [rcx+8],r15                               
  4def63b  inc qword ptr [rbp+0x298]                     
  4def642  lock dec dword ptr [r15+8]                    
  4def647  jne 0x4DEF573                                 ; -> loc_4def573
  4def64d  mov rax,[r15]                                 
  4def650  mov rax,[rax]                                 
  4def653  mov rcx,r15                                   
  4def656  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4def65c  lock dec dword ptr [r15+0xC]                  
  4def661  jne 0x4DEF573                                 ; -> loc_4def573
  4def667  mov rax,[r15]                                 
  4def66a  mov rax,[rax+8]                               
  4def66e  mov rcx,r15                                   
  4def671  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4def677  jmp 0x4DEF573                                 ; -> loc_4def573

loc_4def67c:  ; from 4def51e, 4def57b
  4def67c  mov rax,[rbx+8]                               
  4def680  mov byte ptr [rax+0x78],1                     
  4def684  mov rcx,[rax+0x60]                            
  4def688  mov rdx,[rax+0x58]                            
  4def68c  add rcx,rdx                                   
  4def68f  dec rcx                                       
  4def692  mov rdx,[rax+0x48]                            
  4def696  mov rax,[rax+0x50]                            
  4def69a  dec rax                                       
  4def69d  and rax,rcx                                   
  4def6a0  mov rax,[rdx+rax*8]                           
  4def6a4  movups xmm0,[rax]                             
  4def6a7  movaps [rbp+0x1D0],xmm0                       
  4def6ae  movups xmm0,[rax+0x10]                        
  4def6b2  movaps [rbp+0x1E0],xmm0                       
  4def6b9  movups xmm0,[rax+0x20]                        
  4def6bd  movaps [rbp+0x1F0],xmm0                       
  4def6c4  movups xmm0,[rax+0x30]                        
  4def6c8  movaps [rbp+0x200],xmm0                       
  4def6cf  mov rax,[rbx+8]                               
  4def6d3  cmp byte ptr [rax+0x70],1                     
  4def6d7  jne short 0x4DEF6F5                           ; -> loc_4def6f5
  4def6d9  mov rcx,[rax+0x58]                            
  4def6dd  add rcx,[rax+0x68]                            
  4def6e1  mov rdx,[rax+0x48]                            
  4def6e5  mov rax,[rax+0x50]                            
  4def6e9  dec rax                                       
  4def6ec  and rax,rcx                                   
  4def6ef  mov rsi,[rdx+rax*8]                           
  4def6f3  jmp short 0x4DEF6FC                           ; -> loc_4def6fc

loc_4def6f5:  ; from 4def6d7
  4def6f5  lea rsi,[rbp+0x1D0]                           

loc_4def6fc:  ; from 4def6f3
  4def6fc  mov rcx,[rbp+0x440]                           
  4def703  cmp byte ptr [rcx+0x38],1                     
  4def707  jne short 0x4DEF746                           ; -> loc_4def746
  4def709  movzx eax,byte ptr [rcx+0x10]                 
  4def70d  mov [rbp+0x360],al                            
  4def713  movups xmm0,[rcx]                             
  4def716  movaps [rbp+0x350],xmm0                       
  4def71d  lea rax,[rbp+0x368]                           
  4def724  lea r8,[rcx+0x18]                             
  4def728  mov byte ptr [rbp+0x380],0xFF                 
  4def72f  mov [rbp],rax                                 
  4def733  movsx rcx,byte ptr [rcx+0x30]                 
  4def738  inc rcx                                       
  4def73b  mov rdx,rbp                                   
  4def73e  call 0x4E00C00                                ; -> sub_4e00c00
  4def743  nop                                           
  4def744  jmp short 0x4DEF78D                           ; -> loc_4def78d

loc_4def746:  ; from 4def707
  4def746  mov r8,[rbp+0x430]                            
  4def74d  mov qword ptr [rbp+0x350],0xFFFFFFFFFFFFFFFF  
  4def758  mov qword ptr [rbp+0x358],0                   
  4def763  mov byte ptr [rbp+0x360],0                    
  4def76a  lea rax,[rbp+0x368]                           
  4def771  mov byte ptr [rbp+0x380],0xFF                 
  4def778  mov [rbp],rax                                 
  4def77c  movsx rcx,byte ptr [r8+0x18]                  
  4def781  inc rcx                                       
  4def784  mov rdx,rbp                                   
  4def787  call 0x4E00C00                                ; -> sub_4e00c00
  4def78c  nop                                           

loc_4def78d:  ; from 4def744
  4def78d  mov r12,[rbp+0x388]                           
  4def794  mov rax,[r12+0x140]                           
  4def79c  cmp rax,[rbp+0x298]                           
  4def7a3  jne 0x4DEF9F5                                 ; -> loc_4def9f5
  4def7a9  mov [rbp+0x308],rax                           
  4def7b0  cmp rax,0xFFFFFFFFFFFFFFFF                    
  4def7b4  je 0x4DEFAF9                                  ; -> loc_4defaf9
  4def7ba  lea rax,[rbp+0x218]                           
  4def7c1  mov [rbp+0x310],rax                           
  4def7c8  movss xmm0,[rsi+0x38]                         
  4def7cd  movsd xmm1,[rsi+0x30]                         
  4def7d2  movsd [rbp+0x338],xmm1                        
  4def7da  movss [rbp+0x340],xmm0                        
  4def7e2  movzx eax,byte ptr [rbx+0x65]                 
  4def7e6  movzx ecx,byte ptr [rbx+0x66]                 
  4def7ea  movzx edx,byte ptr [rbx+0x6B]                 
  4def7ee  movzx r8d,byte ptr [rbx+0x6C]                 
  4def7f3  mov r9,[rbx+0x10]                             
  4def7f7  movzx r10d,byte ptr [rbx+0x64]                
  4def7fc  mov [rbp+0x396],r10w                          
  4def804  lea r10,[rbx+0x50]                            
  4def808  lea r11,[rdi+0x178]                           
  4def80f  mov [rsp+0x78],r11                            
  4def814  lea r11,[rbp+0x350]                           
  4def81b  mov [rsp+0x70],r11                            
  4def820  mov [rsp+0x68],r10                            
  4def825  lea r10,[rbp+0x396]                           
  4def82c  mov [rsp+0x60],r10                            
  4def831  mov [rsp+0x58],r9                             
  4def836  mov [rsp+0x50],r8b                            
  4def83b  mov [rsp+0x48],dl                             
  4def83f  mov [rsp+0x40],cl                             
  4def843  mov [rsp+0x38],al                             
  4def847  lea rax,[rbp+0x338]                           
  4def84e  mov [rsp+0x30],rax                            
  4def853  lea rax,[rbp+0x308]                           
  4def85a  mov [rsp+0x28],rax                            
  4def85f  mov [rsp+0x20],r14                            
  4def864  mov r14,rbp                                   
  4def867  lea r9,[rbp+0x1D0]                            
  4def86e  mov rcx,r14                                   
  4def871  mov rdx,rbx                                   
  4def874  mov r8,rdi                                    
  4def877  call 0x668B850                                ; -> sub_668b850
  4def87c  nop                                           
  4def87d  mov eax,[0x129C13B8]                          ; [data_129c13b8]
  4def883  mov ecx,[0x128767C8]                          ; [data_128767c8]
  4def889  mov rdx,gs:[0x58]                             
  4def892  mov rcx,[rdx+rcx*8]                           
  4def896  cmp eax,[rcx+4]                               
  4def89c  jg 0x4DEFB05                                  ; -> loc_4defb05

loc_4def8a2:  ; from 4defb18, 4defb8f
  4def8a2  lea rcx,[0x129C1280]                          ; [data_129c1280]
  4def8a9  mov [rbp+0x318],rcx                           
  4def8b0  mov byte ptr [rbp+0x320],0                    
  4def8b7  lea rdi,[rbp+0x328]                           
  4def8be  mov qword ptr [rbp+0x330],0                   
  4def8c9  mov byte ptr [rbp+0x2D8],0                    
  4def8d0  lea r8,[rbp+0x2A0]                            
  4def8d7  mov rdx,rdi                                   
  4def8da  call 0x39A7D40                                ; -> sub_39a7d40
  4def8df  nop                                           
  4def8e0  mov [rbp+0x320],al                            
  4def8e6  mov [rbp+0x2A0],r14                           
  4def8ed  mov byte ptr [rbp+0x2A8],2                    
  4def8f4  mov rcx,[rbp+0x348]                           
  4def8fb  mov rax,[rcx]                                 
  4def8fe  mov rax,[rax+0x378]                           
  4def905  lea rdx,[rbp+0x2A0]                           
  4def90c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4def912  nop                                           
  4def913  cmp byte ptr [rbp+0x320],1                    
  4def91a  jne short 0x4DEF937                           ; -> loc_4def937
  4def91c  mov r8,[rbp+0x318]                            
  4def923  add r8,0x60                                   
  4def927  lea rcx,[0x1244FD00]                          ; [data_1244fd00]
  4def92e  mov rdx,rdi                                   
  4def931  call 0x77A2500                                ; -> sub_77a2500
  4def936  nop                                           

loc_4def937:  ; from 4def91a
  4def937  lea r8,[rbp+0x188]                            
  4def93e  movsx rcx,byte ptr [rbp+0x1A0]                
  4def946  inc rcx                                       
  4def949  lea rdx,[rbp+0x2A0]                           
  4def950  call 0x4E00D40                                ; -> sub_4e00d40
  4def955  mov rsi,[rbp+0x110]                           
  4def95c  test rsi,rsi                                  
  4def95f  mov r12,[rbp+0x388]                           
  4def966  je short 0x4DEF993                            ; -> loc_4def993
  4def968  lock dec dword ptr [rsi+8]                    
  4def96c  jne short 0x4DEF993                           ; -> loc_4def993
  4def96e  mov rax,[rsi]                                 
  4def971  mov rax,[rax]                                 
  4def974  mov rcx,rsi                                   
  4def977  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4def97d  lock dec dword ptr [rsi+0xC]                  
  4def981  jne short 0x4DEF993                           ; -> loc_4def993
  4def983  mov rax,[rsi]                                 
  4def986  mov rax,[rax+8]                               
  4def98a  mov rcx,rsi                                   
  4def98d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4def993:  ; from 4def966, 4def96c, 4def981
  4def993  cmp qword ptr [rbp+0x88],0                    
  4def99b  je short 0x4DEF9F5                            ; -> loc_4def9f5
  4def99d  lea rdi,[rbp+0x10]                            
  4def9a1  xor ebx,ebx                                   
  4def9a3  jmp short 0x4DEF9C0                           ; -> loc_4def9c0
  4def9a5  nop [rax+rax]                                 

loc_4def9b0:  ; from 4def9c6, 4def9cc, 4def9e1, 4def9f3
  4def9b0  inc rbx                                       
  4def9b3  add rdi,0x10                                  
  4def9b7  cmp rbx,[rbp+0x88]                            
  4def9be  jae short 0x4DEF9F5                           ; -> loc_4def9f5

loc_4def9c0:  ; from 4def9a3
  4def9c0  mov rsi,[rdi]                                 
  4def9c3  test rsi,rsi                                  
  4def9c6  je short 0x4DEF9B0                            ; -> loc_4def9b0
  4def9c8  lock dec dword ptr [rsi+8]                    
  4def9cc  jne short 0x4DEF9B0                           ; -> loc_4def9b0
  4def9ce  mov rax,[rsi]                                 
  4def9d1  mov rax,[rax]                                 
  4def9d4  mov rcx,rsi                                   
  4def9d7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4def9dd  lock dec dword ptr [rsi+0xC]                  
  4def9e1  jne short 0x4DEF9B0                           ; -> loc_4def9b0
  ... (--max 400)
```

## CALLERS
```
  0x1147870 sub_1147870 size 0x1692
  0x531f2a0 sub_531f2a0 size 0xd7
  0x5332480 sub_5332480 size 0x12a
  0x5357150 sub_5357150 size 0xef3
  0x5358610 sub_5358610 size 0x203
  0x537e150 sub_537e150 size 0x68b
  0x53dfff0 sub_53dfff0 size 0xdf8
  0x53e77c0 sub_53e77c0 size 0x6d9
  0x574ebd0 sub_574ebd0 size 0x18ed
  0x57516f0 sub_57516f0 size 0x1112
  0x6607b80 sub_6607b80 size 0xa84
  0x66a9d50 sub_66a9d50 size 0x19fd
  -- 12 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe935740   sub_e935740       unknown     [open]     [proven]  boundary=os
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os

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
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

