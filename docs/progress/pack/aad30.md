# ctxpack build 0xaad30

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=aad30.md:12d8dada27ce62ef69812cc4e1b2065cd32979f0196a37bc4c03ae936531408e,liftsrc=sub_aad30.cpp:bbd80045f5ffa376c16645b0fe6c630799c1631d4cfdc42866ee59c32f1bb1c0,liftsrc=sub_aad30.h:0bf73eaa2516063f57741feda128bb867160e877a3069215655c61e9a6122b8d,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xaad30
  size       : 0x226 (550 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 219

## EXACT LISTING (0xaad30..0xaaf56)
```
sub_aad30  [0xaad30..0xacd30)  size 0x2000  1451 xrefs in
  aad30  push rbp                                      
  aad31  push r15                                      
  aad33  push r14                                      
  aad35  push r12                                      
  aad37  push rsi                                      
  aad38  push rdi                                      
  aad39  push rbx                                      
  aad3a  sub rsp,0x30                                  
  aad3e  lea rbp,[rsp+0x30]                            
  aad43  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  aad4b  mov rsi,rdx                                   
  aad4e  mov r12,rcx                                   
  aad51  xorps xmm0,xmm0                               
  aad54  movups [rcx+0x10],xmm0                        ; W a0+0x10
  aad58  movups [rcx],xmm0                             ; W a0+0x0
  aad5b  mov rdi,[rdx+0x10]                            ; R a1+0x10
  aad5f  cmp qword ptr [rdx+0x18],0x10                 ; R a1+0x18
  aad64  mov rbx,rdx                                   
  aad67  jb short 0xAAD6C                              ; -> loc_aad6c
  aad69  mov rbx,[rsi]                                 ; R a1+0x0

loc_aad6c:  ; from aad67
  aad6c  test rdi,rdi                                  
  aad6f  js 0xAAF3D                                    ; -> loc_aaf3d
  aad75  cmp rdi,0xF                                   
  aad79  ja short 0xAAD96                              ; -> loc_aad96
  aad7b  mov [r12+0x10],rdi                            ; W a0+0x10
  aad80  mov qword ptr [r12+0x18],0xF                  ; W a0+0x18
  aad89  movups xmm0,[rbx]                             ; R *(a1+0x0)+0x0
  aad8c  movups [r12],xmm0                             ; W a0+0x0
  aad91  jmp 0xAAE1E                                   ; -> loc_aae1e

loc_aad96:  ; from aad79
  aad96  mov rdx,rdi                                   
  aad99  or rdx,0xF                                    
  aad9d  cmp rdx,0x17                                  
  aada1  mov r15d,0x16                                 
  aada7  cmovae r15,rdx                                
  aadab  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  aadb2  mov rax,[rcx]                                 
  aadb5  mov rax,[rax+8]                               
  aadb9  cmp rdx,0xFFF                                 
  aadc0  jb short 0xAADE9                              ; -> loc_aade9
  aadc2  lea r14,[r15+0x28]                            
  aadc6  mov rdx,r14                                   
  aadc9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aadcf  test rax,rax                                  
  aadd2  je 0xAAF12                                    ; -> loc_aaf12

loc_aadd8:  ; from aaf20
  aadd8  mov rcx,rax                                   
  aaddb  add rcx,0x27                                  
  aaddf  and rcx,0xFFFFFFFFFFFFFFE0                    
  aade3  mov [rcx-8],rax                               
  aade7  jmp short 0xAAE02                             ; -> loc_aae02

loc_aade9:  ; from aadc0
  aade9  lea r14,[r15+1]                               
  aaded  mov rdx,r14                                   
  aadf0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aadf6  mov rcx,rax                                   
  aadf9  test rax,rax                                  
  aadfc  je 0xAAF4D                                    ; -> loc_aaf4d

loc_aae02:  ; from aade7
  aae02  mov [r12],rcx                                 
  aae06  mov [r12+0x10],rdi                            
  aae0b  mov [r12+0x18],r15                            
  aae10  inc rdi                                       
  aae13  mov rdx,rbx                                   
  aae16  mov r8,rdi                                    
  aae19  call 0xEEC6EC0                                ; -> sub_eec6ec0

loc_aae1e:  ; from aad91
  aae1e  xorps xmm0,xmm0                               
  aae21  movups [r12+0x30],xmm0                        
  aae27  movups [r12+0x20],xmm0                        
  aae2d  mov rdi,[rsi+0x30]                            
  aae31  cmp qword ptr [rsi+0x38],0x10                 
  aae36  jb short 0xAAE3E                              ; -> loc_aae3e
  aae38  mov rsi,[rsi+0x20]                            
  aae3c  jmp short 0xAAE42                             ; -> loc_aae42

loc_aae3e:  ; from aae36
  aae3e  add rsi,0x20                                  

loc_aae42:  ; from aae3c
  aae42  test rdi,rdi                                  
  aae45  js 0xAAF43                                    ; -> loc_aaf43
  aae4b  cmp rdi,0xF                                   
  aae4f  ja short 0xAAE6F                              ; -> loc_aae6f
  aae51  lea rax,[r12+0x20]                            
  aae56  mov [r12+0x30],rdi                            
  aae5b  mov qword ptr [r12+0x38],0xF                  
  aae64  movups xmm0,[rsi]                             
  aae67  movups [rax],xmm0                             
  aae6a  jmp 0xAAF00                                   ; -> loc_aaf00

loc_aae6f:  ; from aae4f
  aae6f  mov [rbp-0x10],r12                            
  aae73  mov rdx,rdi                                   
  aae76  or rdx,0xF                                    
  aae7a  cmp rdx,0x17                                  
  aae7e  mov r15d,0x16                                 
  aae84  cmovae r15,rdx                                
  aae88  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  aae8f  mov rax,[rcx]                                 
  aae92  mov rax,[rax+8]                               
  aae96  cmp rdx,0xFFF                                 
  aae9d  jb short 0xAAEC6                              ; -> loc_aaec6
  aae9f  lea r14,[r15+0x28]                            
  aaea3  mov rdx,r14                                   
  aaea6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aaeac  nop                                           
  aaead  mov rbx,rax                                   
  aaeb0  test rax,rax                                  
  aaeb3  je short 0xAAF25                              ; -> loc_aaf25

loc_aaeb5:  ; from aaf2e
  aaeb5  mov rax,rbx                                   
  aaeb8  add rbx,0x27                                  
  aaebc  and rbx,0xFFFFFFFFFFFFFFE0                    
  aaec0  mov [rbx-8],rax                               
  aaec4  jmp short 0xAAEDC                             ; -> loc_aaedc

loc_aaec6:  ; from aae9d
  aaec6  lea r14,[r15+1]                               
  aaeca  mov rdx,r14                                   
  aaecd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aaed3  nop                                           
  aaed4  mov rbx,rax                                   
  aaed7  test rax,rax                                  
  aaeda  je short 0xAAF30                              ; -> loc_aaf30

loc_aaedc:  ; from aaec4, aaf3b
  aaedc  mov r12,[rbp-0x10]                            
  aaee0  mov [r12+0x20],rbx                            
  aaee5  mov [r12+0x30],rdi                            
  aaeea  mov [r12+0x38],r15                            
  aaeef  inc rdi                                       
  aaef2  mov rcx,rbx                                   
  aaef5  mov rdx,rsi                                   
  aaef8  mov r8,rdi                                    
  aaefb  call 0xEEC6EC0                                ; -> sub_eec6ec0

loc_aaf00:  ; from aae6a
  aaf00  mov rax,r12                                   
  aaf03  add rsp,0x30                                  
  aaf07  pop rbx                                       
  aaf08  pop rdi                                       
  aaf09  pop rsi                                       
  aaf0a  pop r12                                       
  aaf0c  pop r14                                       
  aaf0e  pop r15                                       
  aaf10  pop rbp                                       
  aaf11  ret                                           

loc_aaf12:  ; from aadd2
  aaf12  mov rcx,r14                                   
  aaf15  mov r14,rax                                   
  aaf18  call 0x9BC830                                 ; -> sub_9bc830
  aaf1d  mov rax,r14                                   
  aaf20  jmp 0xAADD8                                   ; -> loc_aadd8

loc_aaf25:  ; from aaeb3
  aaf25  mov rcx,r14                                   
  aaf28  call 0x9BC830                                 ; -> sub_9bc830
  aaf2d  nop                                           
  aaf2e  jmp short 0xAAEB5                             ; -> loc_aaeb5

loc_aaf30:  ; from aaeda
  aaf30  mov rcx,r14                                   
  aaf33  call 0x9BC830                                 ; -> sub_9bc830
  aaf38  nop                                           
  aaf39  xor ebx,ebx                                   
  aaf3b  jmp short 0xAAEDC                             ; -> loc_aaedc

loc_aaf3d:  ; from aad6f
  aaf3d  call 0x75720                                  ; -> sub_75720
  aaf42  nop                                           

loc_aaf43:  ; from aae45
  aaf43  mov [rbp-0x10],r12                            
  aaf47  call 0x75720                                  ; -> sub_75720
  aaf4c  nop                                           

loc_aaf4d:  ; from aadfc
  aaf4d  mov rcx,r14                                   
  aaf50  call 0x9BC830                                 ; -> sub_9bc830
  aaf55  int3                                          
  aaf56  nop [rax+rax]                                 ; R ret@9bc830+0x0+idx
  aaf60  mov [rsp+0x10],rdx                            
  aaf65  push rbp                                      
  aaf66  push r15                                      
  aaf68  push r14                                      
  aaf6a  push r12                                      
  aaf6c  push rsi                                      
  aaf6d  push rdi                                      
  aaf6e  push rbx                                      
  aaf6f  sub rsp,0x20                                  
  aaf73  lea rbp,[rdx+0x30]                            
  aaf77  mov rcx,[rbp-0x10]                            
  aaf7b  call 0x73150                                  ; -> sub_73150
  aaf80  nop                                           
  aaf81  add rsp,0x20                                  
  aaf85  pop rbx                                       
  aaf86  pop rdi                                       
  aaf87  pop rsi                                       
  aaf88  pop r12                                       
  aaf8a  pop r14                                       
  aaf8c  pop r15                                       
  aaf8e  pop rbp                                       
  aaf8f  ret                                           
  aaf90  push r15                                      
  aaf92  push r14                                      
  aaf94  push r13                                      
  aaf96  push r12                                      
  aaf98  push rsi                                      
  aaf99  push rdi                                      
  aaf9a  push rbx                                      
  aaf9b  sub rsp,0x30                                  
  aaf9f  mov rsi,rcx                                   
  aafa2  mov rax,[rcx+0x10]                            
  aafa6  cmp rax,1                                     
  aafaa  mov r13,rax                                   
  aafad  adc r13,0                                     
  aafb1  mov rcx,0x3FFFFFFFFFFFFFF                     
  aafbb  nop [rax+rax]                                 

loc_aafc0:  ; from aafe6
  aafc0  mov rdx,rcx                                   
  aafc3  sub rdx,r13                                   
  aafc6  cmp rdx,r13                                   
  aafc9  jb 0xAB1A5                                    ; -> loc_ab1a5
  aafcf  mov r14,r13                                   
  aafd2  add r13,r13                                   
  aafd5  cmp r13,rax                                   
  aafd8  sete dl                                       
  aafdb  cmp r13,8                                     
  aafdf  setb r8b                                      
  aafe3  or r8b,dl                                     
  aafe6  jne short 0xAAFC0                             ; -> loc_aafc0
  aafe8  mov rax,r13                                   
  aafeb  shr rax,0x3D                                  
  aafef  jne 0xAB1AA                                   ; -> loc_ab1aa
  aaff5  mov r12,[rsi+0x18]                            
  aaff9  mov rbx,r14                                   
  aaffc  shl rbx,4                                     
  ab000  cmp r13,0x200                                 
  ab007  jb short 0xAB051                              ; -> loc_ab051
  ab009  mov rax,0x1FFFFFFFFFFFFFFC                    
  ab013  cmp r13,rax                                   
  ab016  jae 0xAB1AA                                   ; -> loc_ab1aa
  ab01c  add rbx,0x27                                  
  ab020  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  ab027  mov rax,[rcx]                                 
  ab02a  mov rax,[rax+8]                               
  ab02e  mov rdx,rbx                                   
  ab031  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ab037  test rax,rax                                  
  ab03a  je 0xAB192                                    ; -> loc_ab192

loc_ab040:  ; from ab1a0
  ab040  mov rdi,rax                                   
  ab043  add rdi,0x27                                  
  ab047  and rdi,0xFFFFFFFFFFFFFFE0                    
  ab04b  mov [rdi-8],rax                               
  ab04f  jmp short 0xAB074                             ; -> loc_ab074

loc_ab051:  ; from ab007
  ab051  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  ab058  mov rax,[rcx]                                 
  ab05b  mov rax,[rax+8]                               
  ab05f  mov rdx,rbx                                   
  ab062  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ab068  mov rdi,rax                                   
  ab06b  test rax,rax                                  
  ab06e  je 0xAB183                                    ; -> loc_ab183

loc_ab074:  ; from ab04f, ab18d
  ab074  mov rax,0x7FFFFFFFFFFFFFFF                    
  ab07e  and r14,rax                                   
  ab081  nop [rax+rax]                                 

loc_ab090:  ; from ab099
  ab090  mov r15,r13                                   
  ab093  add r13,r13                                   
  ab096  cmp r15,r14                                   
  ab099  jbe short 0xAB090                             ; -> loc_ab090
  ab09b  lea r14,[rdi+r12*8]                           
  ab09f  lea rbx,[r12*8]                               
  ab0a7  mov r13,[rsi+0x10]                            
  ab0ab  sub r15,r13                                   
  ab0ae  mov rdx,[rsi+8]                               
  ab0b2  add rdx,rbx                                   
  ab0b5  sub r13,r12                                   
  ab0b8  lea r8,[r13*8]                                
  ab0c0  mov rcx,r14                                   
  ab0c3  call 0xEEC6DE0                                ; -> sub_eec6de0
  ab0c8  lea rcx,[r14+r13*8]                           
  ab0cc  mov r14,r12                                   
  ab0cf  mov rdx,[rsi+8]                               
  ab0d3  sub r14,r15                                   
  ab0d6  jbe short 0xAB105                             ; -> loc_ab105
  ab0d8  lea rbx,[r15*8]                               
  ab0e0  mov r8,rbx                                    
  ab0e3  call 0xEEC6DE0                                ; -> sub_eec6de0
  ab0e8  mov rdx,[rsi+8]                               
  ab0ec  add rdx,rbx                                   
  ab0ef  lea r8,[r14*8]                                
  ab0f7  mov rcx,rdi                                   
  ab0fa  call 0xEEC6DE0                                ; -> sub_eec6de0
  ab0ff  lea rcx,[rdi+r14*8]                           
  ab103  jmp short 0xAB12A                             ; -> loc_ab12a

loc_ab105:  ; from ab0d6
  ab105  mov r14,rcx                                   
  ab108  mov r8,rbx                                    
  ab10b  call 0xEEC6DE0                                ; -> sub_eec6de0
  ab110  add r14,rbx                                   
  ab113  mov r8,r15                                    
  ab116  sub r8,r12                                    
  ab119  shl r8,3                                      
  ab11d  mov rcx,r14                                   
  ab120  xor edx,edx                                   
  ab122  call 0xEEC6ED0                                ; -> sub_eec6ed0
  ab127  mov rcx,rdi                                   

loc_ab12a:  ; from ab103
  ab12a  xor edx,edx                                   
  ab12c  mov r8,rbx                                    
  ab12f  call 0xEEC6ED0                                ; -> sub_eec6ed0
  ab134  mov rcx,[rsi+8]                               
  ab138  test rcx,rcx                                  
  ab13b  je short 0xAB16B                              ; -> loc_ab16b
  ab13d  mov rdx,[rsi+0x10]                            
  ab141  shl rdx,3                                     
  ab145  cmp rdx,0x1000                                
  ab14c  jb short 0xAB166                              ; -> loc_ab166
  ab14e  mov rax,[rcx-8]                               
  ab152  add rcx,0xFFFFFFFFFFFFFFF8                    
  ab156  sub rcx,rax                                   
  ab159  cmp rcx,0x20                                  
  ab15d  jae short 0xAB1AF                             ; -> loc_ab1af
  ab15f  add rdx,0x27                                  
  ab163  mov rcx,rax                                   

loc_ab166:  ; from ab14c
  ab166  call 0xE935700                                ; -> sub_e935700

loc_ab16b:  ; from ab13b
  ab16b  mov [rsi+8],rdi                               
  ab16f  add [rsi+0x10],r15                            
  ab173  add rsp,0x30                                  
  ab177  pop rbx                                       
  ab178  pop rdi                                       
  ab179  pop rsi                                       
  ab17a  pop r12                                       
  ab17c  pop r13                                       
  ab17e  pop r14                                       
  ab180  pop r15                                       
  ab182  ret                                           

loc_ab183:  ; from ab06e
  ab183  mov rcx,rbx                                   
  ab186  call 0x9BC830                                 ; -> sub_9bc830
  ab18b  xor edi,edi                                   
  ab18d  jmp 0xAB074                                   ; -> loc_ab074

loc_ab192:  ; from ab03a
  ab192  mov rcx,rbx                                   
  ab195  mov rdi,rax                                   
  ab198  call 0x9BC830                                 ; -> sub_9bc830
  ab19d  mov rax,rdi                                   
  ab1a0  jmp 0xAB040                                   ; -> loc_ab040

loc_ab1a5:  ; from aafc9
  ab1a5  call 0xAB1D0                                  ; -> sub_ab1d0

loc_ab1aa:  ; from aafef, ab016
  ab1aa  call 0x75740                                  ; -> sub_75740

loc_ab1af:  ; from ab15d
  ab1af  mov qword ptr [rsp+0x20],0                    
  ab1b8  xor ecx,ecx                                   
  ab1ba  xor edx,edx                                   
  ab1bc  xor r8d,r8d                                   
  ab1bf  xor r9d,r9d                                   
  ab1c2  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  ab1c8  int3                                          
  ab1c9  int3                                          
  ab1ca  int3                                          
  ab1cb  int3                                          
  ab1cc  int3                                          
  ab1cd  int3                                          
  ab1ce  int3                                          
  ab1cf  int3                                          
  ab1d0  sub rsp,0x28                                  
  ab1d4  lea rcx,[0xF5B2C42]                           ; [data_f5b2c42] "deque<T> too long"
  ab1db  call 0xEEC5850                                ; -> sub_eec5850
  ab1e0  int3                                          
  ab1e1  int3                                          
  ab1e2  int3                                          
  ab1e3  int3                                          
  ab1e4  int3                                          
  ab1e5  int3                                          
  ab1e6  int3                                          
  ab1e7  int3                                          
  ab1e8  int3                                          
  ab1e9  int3                                          
  ab1ea  int3                                          
  ab1eb  int3                                          
  ab1ec  int3                                          
  ab1ed  int3                                          
  ab1ee  int3                                          
  ab1ef  int3                                          
  ab1f0  push rsi                                      
  ab1f1  push rdi                                      
  ab1f2  sub rsp,0x28                                  
  ab1f6  mov edi,edx                                   
  ab1f8  mov rsi,rcx                                   
  ab1fb  call 0xAB220                                  ; -> sub_ab220
  ab200  test dil,1                                    
  ab204  je short 0xAB213                              ; -> loc_ab213
  ab206  mov edx,0x2E0                                 
  ab20b  mov rcx,rsi                                   
  ab20e  call 0xE935700                                ; -> sub_e935700

loc_ab213:  ; from ab204
  ab213  mov rax,rsi                                   
  ab216  add rsp,0x28                                  
  ab21a  pop rdi                                       
  ab21b  pop rsi                                       
  ab21c  ret                                           
  ab21d  int3                                          
  ab21e  int3                                          
  ab21f  int3                                          
  ab220  push rsi                                      
  ab221  sub rsp,0x30                                  
  ab225  mov rsi,rcx                                   
  ab228  lea rax,[0xEFCA458]                           ; [data_efca458]
  ab22f  mov [rcx],rax                                 
  ab232  mov rax,[rcx+0x2D8]                           
  ab239  cmp rax,0x10                                  
  ab23d  jb short 0xAB277                              ; -> loc_ab277
  ab23f  mov rcx,[rsi+0x2C0]                           
  ab246  lea rdx,[rax+1]                               
  ab24a  cmp rdx,0x1000                                
  ab251  jb short 0xAB272                              ; -> loc_ab272
  ab253  mov r8,[rcx-8]                                
  ab257  add rcx,0xFFFFFFFFFFFFFFF8                    
  ab25b  sub rcx,r8                                    
  ab25e  cmp rcx,0x20                                  
  ab262  jae 0xAB940                                   ; -> loc_ab940
  ab268  add rax,0x28                                  
  ab26c  mov rdx,rax                                   
  ab26f  mov rcx,r8                                    

loc_ab272:  ; from ab251
  ab272  call 0xE935700                                ; -> sub_e935700

loc_ab277:  ; from ab23d
  ab277  mov qword ptr [rsi+0x2D0],0                   
  ab282  mov qword ptr [rsi+0x2D8],0xF                 
  ab28d  mov byte ptr [rsi+0x2C0],0                    
  ab294  mov rax,[rsi+0x2B8]                           
  ab29b  cmp rax,0x10                                  
  ab29f  jb short 0xAB2D9                              ; -> loc_ab2d9
  ab2a1  mov rcx,[rsi+0x2A0]                           
  ab2a8  lea rdx,[rax+1]                               
  ab2ac  cmp rdx,0x1000                                
  ab2b3  jb short 0xAB2D4                              ; -> loc_ab2d4
  ... (--max 400)
```

## CALLERS
```
  0xaa840 sub_aa840 size 0x426
  0xc94c0 sub_c94c0 size 0xd08
  0x18c900 sub_18c900 size 0x1631
  0x18e4f0 sub_18e4f0 size 0x9fb
  0x1ce750 sub_1ce750 size 0x23a
  0x1d3cb0 sub_1d3cb0 size 0xd8
  0x266720 sub_266720 size 0x4dc
  0x34d1c0 sub_34d1c0 size 0x291
  0x35cc20 sub_35cc20 size 0xea
  0x3632a0 sub_3632a0 size 0x19b
  0x387a60 sub_387a60 size 0x126
  0x8974e0 sub_8974e0 size 0xabe
  0x9c1780 sub_9c1780 size 0x483
  0xa05d70 sub_a05d70 size 0x1147
  0xae9670 sub_ae9670 size 0x7e5
  0xcdfd60 sub_cdfd60 size 0x70d
  0xcea9f0 sub_cea9f0 size 0x1d
  0xcebec0 sub_cebec0 size 0x389
  0xcfdc50 sub_cfdc50 size 0x1d
  0xd100f0 sub_d100f0 size 0x38a
  0xd1d6a0 sub_d1d6a0 size 0x26c5
  0xdb7ad0 sub_db7ad0 size 0x1c4
  0xdb83b0 sub_db83b0 size 0x224
  0xdbbb80 sub_dbbb80 size 0x1ed
  0xdbc310 sub_dbc310 size 0x1ce
  0xdbc9d0 sub_dbc9d0 size 0x212
  0xecdde0 sub_ecdde0 size 0x22a4
  0xf0b070 sub_f0b070 size 0x271
  0xf11b90 sub_f11b90 size 0xbf8
  0xf44e30 sub_f44e30 size 0x1678
  0xf917c0 sub_f917c0 size 0x16ec
  0xf930a0 sub_f930a0 size 0x1537
  0xf94ea0 sub_f94ea0 size 0x2b6
  0xf95300 sub_f95300 size 0x84b
  0xf96940 sub_f96940 size 0x1c0
  0xfdb340 sub_fdb340 size 0xc56
  0xffaa10 sub_ffaa10 size 0x92
  0xffab00 sub_ffab00 size 0xb27
  0xffb960 sub_ffb960 size 0x92
  0x10874f0 sub_10874f0 size 0x9aa
  0x11d5650 sub_11d5650 size 0x27c
  0x1370e40 sub_1370e40 size 0x1e3
  0x137c7c0 sub_137c7c0 size 0x2a7
  0x1385470 sub_1385470 size 0x3ec
  0x138a500 sub_138a500 size 0x2a7
  0x138b9d0 sub_138b9d0 size 0x1ed
  0x138be80 sub_138be80 size 0x272
  0x138c5d0 sub_138c5d0 size 0x233
  0x138f5c0 sub_138f5c0 size 0x272
  0x138fd10 sub_138fd10 size 0x233
  0x14eb3f0 sub_14eb3f0 size 0x43f
  0x15e8d60 sub_15e8d60 size 0x2f6
  0x162d6a0 sub_162d6a0 size 0x3ba
  0x162e6a0 sub_162e6a0 size 0x3ba
  0x1651940 sub_1651940 size 0x1e3
  0x165d940 sub_165d940 size 0x7a
  0x1668680 sub_1668680 size 0x193
  0x170ca30 sub_170ca30 size 0xcb
  0x184b0d0 sub_184b0d0 size 0xc3b
  0x1934060 sub_1934060 size 0x3d7
  0x1934480 sub_1934480 size 0x45d
  0x1ab29c0 sub_1ab29c0 size 0xdc
  0x1c9cd00 sub_1c9cd00 size 0x6e4
  0x1ce4610 sub_1ce4610 size 0x1097
  0x1f7f000 sub_1f7f000 size 0x18d2
  0x1fcc3b0 sub_1fcc3b0 size 0x134
  0x1fcc520 sub_1fcc520 size 0x314
  0x1fcc8e0 sub_1fcc8e0 size 0xde
  0x1fe5750 sub_1fe5750 size 0x7ba
  0x1ffbe00 sub_1ffbe00 size 0x230
  0x1ffcda0 sub_1ffcda0 size 0x230
  0x2003e10 sub_2003e10 size 0x1e3
  0x20044d0 sub_20044d0 size 0x233
  0x2007160 sub_2007160 size 0x1e3
  0x2007820 sub_2007820 size 0x233
  0x2083110 sub_2083110 size 0x46dd0
  0x21fe830 sub_21fe830 size 0x1a44
  0x222e170 sub_222e170 size 0x2d3
  0x22cd140 sub_22cd140 size 0xb4
  0x254a830 sub_254a830 size 0xfe0
  0x2575c20 sub_2575c20 size 0x2d1
  0x2577c50 sub_2577c50 size 0x3cfc
  0x258a8e0 sub_258a8e0 size 0x4d13
  0x25977f0 sub_25977f0 size 0x373
  0x25d97c0 sub_25d97c0 size 0x8b
  0x25dde00 sub_25dde00 size 0x717
  0x263ad30 sub_263ad30 size 0x2fc0
  0x28e7aa0 sub_28e7aa0 size 0xe6e
  0x2a7c3d0 sub_2a7c3d0 size 0x1d8
  0x2a7c870 sub_2a7c870 size 0x133
  0x2a7cf90 sub_2a7cf90 size 0x23d
  0x2a7efb0 sub_2a7efb0 size 0x272
  0x2a82060 sub_2a82060 size 0x2e3
  0x2a85350 sub_2a85350 size 0x263
  0x2a862d0 sub_2a862d0 size 0x1e1
  0x2a8baf0 sub_2a8baf0 size 0x1e3
  0x2a8cc00 sub_2a8cc00 size 0x244
  0x2a8fcb0 sub_2a8fcb0 size 0x26e
  0x2a90410 sub_2a90410 size 0x22f
  0x2aac5d0 sub_2aac5d0 size 0x27c
  0x2aae310 sub_2aae310 size 0x512
  0x2b5ba60 sub_2b5ba60 size 0xd6
  0x2b5c0f0 sub_2b5c0f0 size 0x193
  0x2b5c7c0 sub_2b5c7c0 size 0xd6
  0x2b5c8f0 sub_2b5c8f0 size 0x133
  0x2b5da20 sub_2b5da20 size 0x2be
  0x2b5df50 sub_2b5df50 size 0x133
  0x2f1eb20 sub_2f1eb20 size 0x324
  0x3078870 sub_3078870 size 0x272
  0x307ef90 sub_307ef90 size 0x512
  0x3086700 sub_3086700 size 0x1ed
  0x3cf3b00 sub_3cf3b00 size 0xed
  0x3e0f650 sub_3e0f650 size 0x1e3
  0x3e10750 sub_3e10750 size 0x244
  0x3f48830 sub_3f48830 size 0x19b
  0x449e750 sub_449e750 size 0x1e3
  0x449f850 sub_449f850 size 0x244
  0x461c590 sub_461c590 size 0x236
  0x4a86a70 sub_4a86a70 size 0x2e0
  0x4b94390 sub_4b94390 size 0x26b2
  0x4dcaaf0 sub_4dcaaf0 size 0x416
  0x4ffa580 sub_4ffa580 size 0xaae
  0x5036370 sub_5036370 size 0xfa
  0x5285c20 sub_5285c20 size 0x326
  0x52865a0 sub_52865a0 size 0x176
  0x5286780 sub_5286780 size 0x7a
  0x6359040 sub_6359040 size 0x2fb
  0x6359970 sub_6359970 size 0x12f
  0x63637c0 sub_63637c0 size 0xf9f
  0x6364dd0 sub_6364dd0 size 0x41
  0x6368870 sub_6368870 size 0x9d5
  0x636d5e0 sub_636d5e0 size 0x9b
  0x6cf7870 sub_6cf7870 size 0x8f4
  0x6cfcb10 sub_6cfcb10 size 0x17a2
  0x6d05c50 sub_6d05c50 size 0x9fd
  0x75dfbc0 sub_75dfbc0 size 0x3e0
  0x782e700 sub_782e700 size 0x229
  0x7a49bb0 sub_7a49bb0 size 0x1f9
  0x7a49e20 sub_7a49e20 size 0x171
  0x7a4a010 sub_7a4a010 size 0x171
  0x7a4a200 sub_7a4a200 size 0x16e
  0x7a4a3e0 sub_7a4a3e0 size 0x16e
  0x7a4a5c0 sub_7a4a5c0 size 0x171
  0x7a59e80 sub_7a59e80 size 0xb57
  0x7ae33a0 sub_7ae33a0 size 0xb3
  0x7f50330 sub_7f50330 size 0x1e3
  0x7f57520 sub_7f57520 size 0x1c4
  0x7f57bf0 sub_7f57bf0 size 0x229
  0x843e440 sub_843e440 size 0x1452
  0x8487c90 sub_8487c90 size 0x1e3
  0x848dc00 sub_848dc00 size 0x512
  0x85647c0 sub_85647c0 size 0x175c
  0x873e380 sub_873e380 size 0x272
  0x87451f0 sub_87451f0 size 0x512
  0x88366b0 sub_88366b0 size 0xef5
  0x884ada0 sub_884ada0 size 0x29c
  0x8901940 sub_8901940 size 0x1403
  0x89031c0 sub_89031c0 size 0xf88
  0x8e44e70 sub_8e44e70 size 0x272
  0x8e58f10 sub_8e58f10 size 0x512
  0x93a2f90 sub_93a2f90 size 0x1e3
  0x93a8c30 sub_93a8c30 size 0x1ed
  0x93aaab0 sub_93aaab0 size 0x22f
  0x93e4550 sub_93e4550 size 0x1e3
  0x93f01f0 sub_93f01f0 size 0x77d
  0x93f0e90 sub_93f0e90 size 0x1b5
  0x93f5490 sub_93f5490 size 0x557
  0x9438000 sub_9438000 size 0x6a5
  0x943c0d0 sub_943c0d0 size 0x208
  0x943ed30 sub_943ed30 size 0x8fd
  0x97cbe80 sub_97cbe80 size 0x272
  0x97d2560 sub_97d2560 size 0x16d
  0x986fa20 sub_986fa20 size 0x19b
  0x9ca6940 sub_9ca6940 size 0x1e3
  0x9cf9140 sub_9cf9140 size 0x22f
  0x9e22890 sub_9e22890 size 0x272
  0x9e27f90 sub_9e27f90 size 0x512
  0xa13f330 sub_a13f330 size 0x492
  0xa14e7d0 sub_a14e7d0 size 0x272
  0xa167680 sub_a167680 size 0x512
  0xa4bd950 sub_a4bd950 size 0x1ed
  0xa997fd0 sub_a997fd0 size 0x1e3
  0xa9dd8c0 sub_a9dd8c0 size 0x1e3
  0xa9fafc0 sub_a9fafc0 size 0x731
  0xa9fc010 sub_a9fc010 size 0x512
  0xab90840 sub_ab90840 size 0x657
  0xab910d0 sub_ab910d0 size 0x16d
  0xab91630 sub_ab91630 size 0x1e3
  0xbcd6840 sub_bcd6840 size 0x42a
  0xbe1cd50 sub_be1cd50 size 0x18d1
  0xbe47c60 sub_be47c60 size 0x19c5
  0xbe54950 sub_be54950 size 0x399
  0xbe56370 sub_be56370 size 0x289
  0xbebc700 sub_bebc700 size 0xe3b
  0xbec6ca0 sub_bec6ca0 size 0x38b
  0xbecf4f0 sub_becf4f0 size 0x4350
  0xbf0d170 sub_bf0d170 size 0x1049
  0xbf20670 sub_bf20670 size 0x24b
  0xc0823c0 sub_c0823c0 size 0x11bd
  0xc0a56e0 sub_c0a56e0 size 0xa53
  0xc0b1140 sub_c0b1140 size 0x2b0
  0xc0ebfb0 sub_c0ebfb0 size 0x5d4
  0xc15ed90 sub_c15ed90 size 0x27b
  0xcb1e950 sub_cb1e950 size 0x272
  0xcb1f160 sub_cb1f160 size 0x278
  0xcb1f8e0 sub_cb1f8e0 size 0x229
  0xcb6c6a0 sub_cb6c6a0 size 0x272
  0xcb6dcd0 sub_cb6dcd0 size 0x512
  0xd3b4790 sub_d3b4790 size 0x4c
  0xda8ea60 sub_da8ea60 size 0x7f5
  0xda8fd60 sub_da8fd60 size 0x26f
  0xda90550 sub_da90550 size 0x512
  0xdbc1a80 sub_dbc1a80 size 0x1e3
  0xdbcab50 sub_dbcab50 size 0x512
  0xe06cba0 sub_e06cba0 size 0x1ed
  0xe0f1800 sub_e0f1800 size 0x1e3
  0xe0fcbb0 sub_e0fcbb0 size 0x731
  0xe0fd4a0 sub_e0fd4a0 size 0x512
  0xe214a30 sub_e214a30 size 0x7a
  -- 219 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75720     sub_75720         unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xeec6ec0   sub_eec6ec0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6ec0.cpp;src\client\features\render\native\helpers\sub_eec6ec0.h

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
  - UNRESOLVED CALL: none — every call target in the function is either a callee-list/boundary function (0x75720, 0x9BC830, both in docs/data/native_boundary.tsv) or a spec §5 library intrinsic replacement ([0xF99FFA0]=sub_eea6040 -> std::malloc, 0xEEC6EC0 -> std::memcpy); no call target is outside both sets. (from docs\progress\oc_U-EX1.bc431b0.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: 0xaad30 (sub_aad30) - called at 0x1d3cf8, not in native_boundary.tsv or native_functions.tsv as root (from docs\progress\oc_U-EX7.1d3cb0.md)
  - UNRESOLVED CALL: 0xaad30 (from docs\progress\oc_U-EX7.1d3cb0.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

