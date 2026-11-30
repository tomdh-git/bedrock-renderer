# ctxpack build 0xe8fe1d0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe8fe1d0
  size       : 0x483 (1155 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xe8fe1d0..0xe8fe653)
```
sub_e8fe1d0  [0xe8fe1d0..0xe9001d0)  size 0x2000  2 xrefs in
  e8fe1d0  push r15                                      
  e8fe1d2  push r14                                      
  e8fe1d4  push r13                                      
  e8fe1d6  push r12                                      
  e8fe1d8  push rsi                                      
  e8fe1d9  push rdi                                      
  e8fe1da  push rbp                                      
  e8fe1db  push rbx                                      
  e8fe1dc  sub rsp,0x58                                  
  e8fe1e0  movaps [rsp+0x40],xmm6                        
  e8fe1e5  mov rax,[rcx+0x10]                            ; R a0+0x10
  e8fe1e9  test rax,rax                                  
  e8fe1ec  je 0xE8FE623                                  ; -> loc_e8fe623
  e8fe1f2  mov rsi,rcx                                   
  e8fe1f5  mov rbx,[rcx+8]                               ; R a0+0x8
  e8fe1f9  mov rcx,[rcx+0x38]                            ; R a0+0x38
  e8fe1fd  shr rcx,3                                     
  e8fe201  cmp rcx,rax                                   
  e8fe204  jbe 0xE8FE4FE                                 ; -> loc_e8fe4fe
  e8fe20a  mov r12,[rbx]                                 ; R *(a0+0x8)+0x0
  e8fe20d  cmp r12,rbx                                   
  e8fe210  je 0xE8FE623                                  ; -> loc_e8fe623
  e8fe216  mov rdx,[rsi+0x18]                            ; R a0+0x18
  e8fe21a  mov rax,[r12+8]                               ; R *(*(a0+0x8)+0x0)+0x8
  e8fe21f  mov [rsp+0x30],rax                            
  e8fe224  movzx eax,byte ptr [r12+0x10]                 ; R *(*(a0+0x8)+0x0)+0x10
  e8fe22a  mov rcx,0xCBF29CE484222325                    
  e8fe234  xor rax,rcx                                   
  e8fe237  mov r8,0x100000001B3                          
  e8fe241  imul rax,r8                                   
  e8fe245  movzx ecx,byte ptr [r12+0x11]                 ; R *(*(a0+0x8)+0x0)+0x11
  e8fe24b  xor rcx,rax                                   
  e8fe24e  imul rcx,r8                                   
  e8fe252  movzx eax,byte ptr [r12+0x12]                 ; R *(*(a0+0x8)+0x0)+0x12
  e8fe258  xor rax,rcx                                   
  e8fe25b  imul rax,r8                                   
  e8fe25f  movzx ecx,byte ptr [r12+0x13]                 ; R *(*(a0+0x8)+0x0)+0x13
  e8fe265  xor rcx,rax                                   
  e8fe268  imul rcx,r8                                   
  e8fe26c  movzx eax,byte ptr [r12+0x14]                 ; R *(*(a0+0x8)+0x0)+0x14
  e8fe272  xor rax,rcx                                   
  e8fe275  imul rax,r8                                   
  e8fe279  movzx ecx,byte ptr [r12+0x15]                 ; R *(*(a0+0x8)+0x0)+0x15
  e8fe27f  xor rcx,rax                                   
  e8fe282  imul rcx,r8                                   
  e8fe286  movzx eax,byte ptr [r12+0x16]                 ; R *(*(a0+0x8)+0x0)+0x16
  e8fe28c  xor rax,rcx                                   
  e8fe28f  imul rax,r8                                   
  e8fe293  movzx r14d,byte ptr [r12+0x17]                ; R *(*(a0+0x8)+0x0)+0x17
  e8fe299  xor r14,rax                                   
  e8fe29c  imul r14,r8                                   
  e8fe2a0  and r14,[rsi+0x30]                            ; R a0+0x30
  e8fe2a4  shl r14,4                                     
  e8fe2a8  mov rax,[rdx+r14]                             ; R *(a0+0x18)+0x0+idx
  e8fe2ac  mov [rsp+0x28],rdx                            
  e8fe2b1  mov r15,[rdx+r14+8]                           ; R *(a0+0x18)+0x8+idx
  e8fe2b6  mov [rsp+0x38],rax                            
  e8fe2bb  xorps xmm6,xmm6                               
  e8fe2be  mov rdi,r12                                   
  e8fe2c1  cmp rax,r12                                   
  e8fe2c4  je 0xE8FE35C                                  ; -> loc_e8fe35c
  e8fe2ca  nop [rax+rax]                                 ; R *(*(a0+0x18)+0x0+idx)+0x0+idx

loc_e8fe2d0:  ; from e8fe33e
  e8fe2d0  mov rbp,[rdi]                                 ; R *(*(a0+0x8)+0x0)+0x0
  e8fe2d3  mov rcx,[rdi+0x18]                            ; R *(*(a0+0x8)+0x0)+0x18
  e8fe2d7  test rcx,rcx                                  
  e8fe2da  je short 0xE8FE31E                            ; -> loc_e8fe31e
  e8fe2dc  mov rdx,[rdi+0x28]                            ; R *(*(a0+0x8)+0x0)+0x28
  e8fe2e0  sub rdx,rcx                                   
  e8fe2e3  cmp rdx,0x1000                                
  e8fe2ea  jb short 0xE8FE308                            ; -> loc_e8fe308
  e8fe2ec  mov rax,[rcx-8]                               ; R *(*(*(a0+0x8)+0x0)+0x18)-0x8
  e8fe2f0  add rcx,0xFFFFFFFFFFFFFFF8                    
  e8fe2f4  sub rcx,rax                                   
  e8fe2f7  cmp rcx,0x1F                                  
  e8fe2fb  ja 0xE8FE639                                  ; -> loc_e8fe639
  e8fe301  add rdx,0x27                                  
  e8fe305  mov rcx,rax                                   

loc_e8fe308:  ; from e8fe2ea
  e8fe308  lea r13,[rdi+0x18]                            ; R *(*(a0+0x8)+0x0)+0x18
  e8fe30c  call 0xE935700                                ; -> sub_e935700
  e8fe311  movups [r13],xmm6                             ; W *(*(a0+0x8)+0x0)+0x18+0x0
  e8fe316  mov qword ptr [r13+0x10],0                    ; W *(*(a0+0x8)+0x0)+0x18+0x10

loc_e8fe31e:  ; from e8fe2da
  e8fe31e  mov edx,0x30                                  
  e8fe323  mov rcx,rdi                                   
  e8fe326  call 0xE935700                                ; -> sub_e935700
  e8fe32b  dec qword ptr [rsi+0x10]                      ; W a0+0x10
  e8fe32f  cmp rdi,r15                                   
  e8fe332  je 0xE8FE3C0                                  ; -> loc_e8fe3c0
  e8fe338  mov rdi,rbp                                   
  e8fe33b  cmp rbp,rbx                                   
  e8fe33e  jne short 0xE8FE2D0                           ; -> loc_e8fe2d0
  e8fe340  jmp 0xE8FE617                                 ; -> loc_e8fe617
  e8fe345  nop [rax+rax]                                 ; R ret@e935700+0x0+idx

loc_e8fe350:  ; from e8fe3be
  e8fe350  mov rdi,rbp                                   
  e8fe353  cmp rbp,rbx                                   
  e8fe356  je 0xE8FE60E                                  ; -> loc_e8fe60e

loc_e8fe35c:  ; from e8fe2c4
  e8fe35c  mov rbp,[rdi]                                 ; R *(*(*(a0+0x8)+0x0)+0x0)+0x0
  e8fe35f  mov rcx,[rdi+0x18]                            ; R *(*(*(a0+0x8)+0x0)+0x0)+0x18
  e8fe363  test rcx,rcx                                  
  e8fe366  je short 0xE8FE3AA                            ; -> loc_e8fe3aa
  e8fe368  mov rdx,[rdi+0x28]                            ; R *(*(*(a0+0x8)+0x0)+0x0)+0x28
  e8fe36c  sub rdx,rcx                                   
  e8fe36f  cmp rdx,0x1000                                
  e8fe376  jb short 0xE8FE394                            ; -> loc_e8fe394
  e8fe378  mov rax,[rcx-8]                               ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x18)-0x8
  e8fe37c  add rcx,0xFFFFFFFFFFFFFFF8                    
  e8fe380  sub rcx,rax                                   
  e8fe383  cmp rcx,0x20                                  
  e8fe387  jae 0xE8FE639                                 ; -> loc_e8fe639
  e8fe38d  add rdx,0x27                                  
  e8fe391  mov rcx,rax                                   

loc_e8fe394:  ; from e8fe376
  e8fe394  lea r13,[rdi+0x18]                            ; R *(*(*(a0+0x8)+0x0)+0x0)+0x18
  e8fe398  call 0xE935700                                ; -> sub_e935700
  e8fe39d  movups [r13],xmm6                             ; W *(*(*(a0+0x8)+0x0)+0x0)+0x18+0x0
  e8fe3a2  mov qword ptr [r13+0x10],0                    ; W *(*(*(a0+0x8)+0x0)+0x0)+0x18+0x10

loc_e8fe3aa:  ; from e8fe366
  e8fe3aa  mov edx,0x30                                  
  e8fe3af  mov rcx,rdi                                   
  e8fe3b2  call 0xE935700                                ; -> sub_e935700
  e8fe3b7  dec qword ptr [rsi+0x10]                      ; W a0+0x10
  e8fe3bb  cmp rdi,r15                                   
  e8fe3be  jne short 0xE8FE350                           ; -> loc_e8fe350

loc_e8fe3c0:  ; from e8fe332
  e8fe3c0  mov rax,[rsp+0x30]                            
  e8fe3c5  cmp [rsp+0x38],r12                            
  e8fe3ca  jne short 0xE8FE3D8                           ; -> loc_e8fe3d8
  e8fe3cc  mov rax,[rsp+0x28]                            
  e8fe3d1  mov [rax+r14],rbx                             
  e8fe3d5  mov rax,rbx                                   

loc_e8fe3d8:  ; from e8fe3ca
  e8fe3d8  mov rcx,[rsp+0x28]                            
  e8fe3dd  mov [rcx+r14+8],rax                           
  e8fe3e2  cmp rbp,rbx                                   
  e8fe3e5  je 0xE8FE617                                  ; -> loc_e8fe617
  e8fe3eb  xorps xmm6,xmm6                               

loc_e8fe3ee:  ; from e8fe4f3
  e8fe3ee  movzx eax,byte ptr [rbp+0x10]                 ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x10
  e8fe3f2  mov rcx,0xCBF29CE484222325                    
  e8fe3fc  xor rax,rcx                                   
  e8fe3ff  mov rdx,0x100000001B3                         
  e8fe409  imul rax,rdx                                  
  e8fe40d  movzx ecx,byte ptr [rbp+0x11]                 ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x11
  e8fe411  xor rcx,rax                                   
  e8fe414  imul rcx,rdx                                  
  e8fe418  movzx eax,byte ptr [rbp+0x12]                 ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x12
  e8fe41c  xor rax,rcx                                   
  e8fe41f  imul rax,rdx                                  
  e8fe423  movzx ecx,byte ptr [rbp+0x13]                 ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x13
  e8fe427  xor rcx,rax                                   
  e8fe42a  imul rcx,rdx                                  
  e8fe42e  movzx eax,byte ptr [rbp+0x14]                 ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x14
  e8fe432  xor rax,rcx                                   
  e8fe435  imul rax,rdx                                  
  e8fe439  movzx ecx,byte ptr [rbp+0x15]                 ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x15
  e8fe43d  xor rcx,rax                                   
  e8fe440  imul rcx,rdx                                  
  e8fe444  movzx eax,byte ptr [rbp+0x16]                 ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x16
  e8fe448  xor rax,rcx                                   
  e8fe44b  imul rax,rdx                                  
  e8fe44f  movzx r14d,byte ptr [rbp+0x17]                ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x17
  e8fe454  xor r14,rax                                   
  e8fe457  imul r14,rdx                                  
  e8fe45b  and r14,[rsi+0x30]                            ; R a0+0x30
  e8fe45f  shl r14,4                                     
  e8fe463  mov rax,[rsp+0x28]                            
  e8fe468  mov r15,[rax+r14+8]                           
  e8fe46d  mov rdi,rbp                                   

loc_e8fe470:  ; from e8fe4db
  e8fe470  mov rbp,[rdi]                                 ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x0
  e8fe473  mov rcx,[rdi+0x18]                            ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x18
  e8fe477  test rcx,rcx                                  
  e8fe47a  je short 0xE8FE4BF                            ; -> loc_e8fe4bf
  e8fe47c  mov rdx,[rdi+0x28]                            ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x28
  e8fe480  sub rdx,rcx                                   
  e8fe483  cmp rdx,0x1000                                
  e8fe48a  jb short 0xE8FE4A8                            ; -> loc_e8fe4a8
  e8fe48c  mov rax,[rcx-8]                               ; R *(*(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x18)-0x8
  e8fe490  add rcx,0xFFFFFFFFFFFFFFF8                    
  e8fe494  sub rcx,rax                                   
  e8fe497  cmp rcx,0x20                                  
  e8fe49b  jae 0xE8FE639                                 ; -> loc_e8fe639
  e8fe4a1  add rdx,0x27                                  
  e8fe4a5  mov rcx,rax                                   

loc_e8fe4a8:  ; from e8fe48a
  e8fe4a8  lea r12,[rdi+0x18]                            ; R *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x18
  e8fe4ac  call 0xE935700                                ; -> sub_e935700
  e8fe4b1  movups [r12],xmm6                             ; W *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x18+0x0
  e8fe4b6  mov qword ptr [r12+0x10],0                    ; W *(*(*(*(a0+0x8)+0x0)+0x0)+0x0)+0x18+0x10

loc_e8fe4bf:  ; from e8fe47a
  e8fe4bf  mov edx,0x30                                  
  e8fe4c4  mov rcx,rdi                                   
  e8fe4c7  call 0xE935700                                ; -> sub_e935700
  e8fe4cc  dec qword ptr [rsi+0x10]                      ; W a0+0x10
  e8fe4d0  cmp rdi,r15                                   
  e8fe4d3  je short 0xE8FE4E2                            ; -> loc_e8fe4e2
  e8fe4d5  mov rdi,rbp                                   
  e8fe4d8  cmp rbp,rbx                                   
  e8fe4db  jne short 0xE8FE470                           ; -> loc_e8fe470
  e8fe4dd  jmp 0xE8FE60E                                 ; -> loc_e8fe60e

loc_e8fe4e2:  ; from e8fe4d3
  e8fe4e2  mov rax,[rsp+0x28]                            
  e8fe4e7  mov [rax+r14],rbx                             
  e8fe4eb  mov [rax+r14+8],rbx                           
  e8fe4f0  cmp rbp,rbx                                   
  e8fe4f3  jne 0xE8FE3EE                                 ; -> loc_e8fe3ee
  e8fe4f9  jmp 0xE8FE617                                 ; -> loc_e8fe617

loc_e8fe4fe:  ; from e8fe204
  e8fe4fe  mov rax,[rbx+8]                               
  e8fe502  mov qword ptr [rax],0                         
  e8fe509  mov rdi,[rbx]                                 
  e8fe50c  test rdi,rdi                                  
  e8fe50f  je short 0xE8FE584                            ; -> loc_e8fe584
  e8fe511  xorps xmm6,xmm6                               
  e8fe514  jmp short 0xE8FE54A                           ; -> loc_e8fe54a
  e8fe516  nop [rax+rax]                                 

loc_e8fe520:  ; from e8fe564, e8fe582
  e8fe520  lea r14,[rdi+0x18]                            
  e8fe524  call 0xE935700                                ; -> sub_e935700
  e8fe529  movups [r14],xmm6                             
  e8fe52d  mov qword ptr [r14+0x10],0                    

loc_e8fe535:  ; from e8fe554
  e8fe535  mov edx,0x30                                  
  e8fe53a  mov rcx,rdi                                   
  e8fe53d  call 0xE935700                                ; -> sub_e935700
  e8fe542  mov rdi,rbx                                   
  e8fe545  test rbx,rbx                                  
  e8fe548  je short 0xE8FE584                            ; -> loc_e8fe584

loc_e8fe54a:  ; from e8fe514
  e8fe54a  mov rbx,[rdi]                                 
  e8fe54d  mov rcx,[rdi+0x18]                            
  e8fe551  test rcx,rcx                                  
  e8fe554  je short 0xE8FE535                            ; -> loc_e8fe535
  e8fe556  mov rdx,[rdi+0x28]                            
  e8fe55a  sub rdx,rcx                                   
  e8fe55d  cmp rdx,0x1000                                
  e8fe564  jb short 0xE8FE520                            ; -> loc_e8fe520
  e8fe566  mov rax,[rcx-8]                               
  e8fe56a  add rcx,0xFFFFFFFFFFFFFFF8                    
  e8fe56e  sub rcx,rax                                   
  e8fe571  cmp rcx,0x20                                  
  e8fe575  jae 0xE8FE639                                 ; -> loc_e8fe639
  e8fe57b  add rdx,0x27                                  
  e8fe57f  mov rcx,rax                                   
  e8fe582  jmp short 0xE8FE520                           ; -> loc_e8fe520

loc_e8fe584:  ; from e8fe50f, e8fe548
  e8fe584  mov rax,[rsi+8]                               
  e8fe588  mov [rax],rax                                 
  e8fe58b  mov [rax+8],rax                               
  e8fe58f  mov qword ptr [rsi+0x10],0                    
  e8fe597  mov rdx,[rsi+0x18]                            
  e8fe59b  mov rax,[rsi+0x20]                            
  e8fe59f  cmp rdx,rax                                   
  e8fe5a2  je 0xE8FE623                                  ; -> loc_e8fe623
  e8fe5a8  mov rcx,[rsi+8]                               
  e8fe5ac  mov r9,rax                                    
  e8fe5af  sub r9,rdx                                    
  e8fe5b2  add r9,0xFFFFFFFFFFFFFFF8                     
  e8fe5b6  cmp r9,0x18                                   
  e8fe5ba  jae short 0xE8FE5C1                           ; -> loc_e8fe5c1
  e8fe5bc  mov r8,rdx                                    
  e8fe5bf  jmp short 0xE8FE600                           ; -> loc_e8fe600

loc_e8fe5c1:  ; from e8fe5ba
  e8fe5c1  shr r9,3                                      
  e8fe5c5  inc r9                                        
  e8fe5c8  mov r10,r9                                    
  e8fe5cb  and r10,0xFFFFFFFFFFFFFFFC                    
  e8fe5cf  lea r8,[rdx+r10*8]                            
  e8fe5d3  movq xmm0,rcx                                 
  e8fe5d8  pshufd xmm0,xmm0,0x44                         
  e8fe5dd  xor r11d,r11d                                 

loc_e8fe5e0:  ; from e8fe5f4
  e8fe5e0  movdqu [rdx+r11*8],xmm0                       
  e8fe5e6  movdqu [rdx+r11*8+0x10],xmm0                  
  e8fe5ed  add r11,4                                     
  e8fe5f1  cmp r10,r11                                   
  e8fe5f4  jne short 0xE8FE5E0                           ; -> loc_e8fe5e0
  e8fe5f6  cmp r9,r10                                    
  e8fe5f9  je short 0xE8FE623                            ; -> loc_e8fe623
  e8fe5fb  nop [rax+rax]                                 

loc_e8fe600:  ; from e8fe5bf, e8fe60a
  e8fe600  mov [r8],rcx                                  
  e8fe603  add r8,8                                      
  e8fe607  cmp r8,rax                                    
  e8fe60a  jne short 0xE8FE600                           ; -> loc_e8fe600
  e8fe60c  jmp short 0xE8FE623                           ; -> loc_e8fe623

loc_e8fe60e:  ; from e8fe356, e8fe4dd
  e8fe60e  mov rax,[rsp+0x28]                            
  e8fe613  mov [rax+r14],rbp                             

loc_e8fe617:  ; from e8fe340, e8fe3e5, e8fe4f9
  e8fe617  mov rax,[rsp+0x30]                            
  e8fe61c  mov [rax],rbp                                 
  e8fe61f  mov [rbp+8],rax                               

loc_e8fe623:  ; from e8fe1ec, e8fe210, e8fe5a2, e8fe5f9, e8fe60c
  e8fe623  movaps xmm6,[rsp+0x40]                        
  e8fe628  add rsp,0x58                                  
  e8fe62c  pop rbx                                       
  e8fe62d  pop rbp                                       
  e8fe62e  pop rdi                                       
  e8fe62f  pop rsi                                       
  e8fe630  pop r12                                       
  e8fe632  pop r13                                       
  e8fe634  pop r14                                       
  e8fe636  pop r15                                       
  e8fe638  ret                                           

loc_e8fe639:  ; from e8fe2fb, e8fe387, e8fe49b, e8fe575
  e8fe639  mov qword ptr [rsp+0x20],0                    
  e8fe642  xor ecx,ecx                                   
  e8fe644  xor edx,edx                                   
  e8fe646  xor r8d,r8d                                   
  e8fe649  xor r9d,r9d                                   
  e8fe64c  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  e8fe652  int3                                          
  e8fe653  int3                                          
  e8fe654  int3                                          
  e8fe655  int3                                          
  e8fe656  int3                                          
  e8fe657  int3                                          
  e8fe658  int3                                          
  e8fe659  int3                                          
  e8fe65a  int3                                          
  e8fe65b  int3                                          
  e8fe65c  int3                                          
  e8fe65d  int3                                          
  e8fe65e  int3                                          
  e8fe65f  int3                                          
  e8fe660  push r15                                      
  e8fe662  push r14                                      
  e8fe664  push r13                                      
  e8fe666  push r12                                      
  e8fe668  push rsi                                      
  e8fe669  push rdi                                      
  e8fe66a  push rbp                                      
  e8fe66b  push rbx                                      
  e8fe66c  sub rsp,0x28                                  
  e8fe670  mov rdi,rdx                                   
  e8fe673  mov rsi,rcx                                   
  e8fe676  call 0xEEC59F0                                ; -> sub_eec59f0
  e8fe67b  test eax,eax                                  
  e8fe67d  jne 0xE8FE7C7                                 ; -> loc_e8fe7c7
  e8fe683  cmp dword ptr [rsi+0x4C],0x7FFFFFFF           
  e8fe68a  je 0xE8FE7D1                                  ; -> loc_e8fe7d1
  e8fe690  mov rax,rdi                                   
  e8fe693  shr rax,8                                     
  e8fe697  mov r8,rdi                                    
  e8fe69a  shr r8,0x10                                   
  e8fe69e  mov r9,rdi                                    
  e8fe6a1  shr r9,0x18                                   
  e8fe6a5  mov r14,rdi                                   
  e8fe6a8  shr r14,0x20                                  
  e8fe6ac  mov r15,rdi                                   
  e8fe6af  shr r15,0x28                                  
  e8fe6b3  mov r11,rdi                                   
  e8fe6b6  shr r11,0x30                                  
  e8fe6ba  mov r10,rdi                                   
  e8fe6bd  shr r10,0x38                                  
  e8fe6c1  movzx edx,dil                                 
  e8fe6c5  mov rcx,0xCBF29CE484222325                    
  e8fe6cf  xor rcx,rdx                                   
  e8fe6d2  mov rbx,0x100000001B3                         
  e8fe6dc  imul rcx,rbx                                  
  e8fe6e0  movzx eax,al                                  
  e8fe6e3  xor rcx,rax                                   
  e8fe6e6  imul rcx,rbx                                  
  e8fe6ea  movzx r8d,r8b                                 
  e8fe6ee  xor rcx,r8                                    
  e8fe6f1  imul rcx,rbx                                  
  e8fe6f5  movzx r9d,r9b                                 
  e8fe6f9  xor rcx,r9                                    
  e8fe6fc  imul rcx,rbx                                  
  e8fe700  movzx r14d,r14b                               
  e8fe704  xor rcx,r14                                   
  e8fe707  imul rcx,rbx                                  
  e8fe70b  movzx r12d,r15b                               
  e8fe70f  xor rcx,r12                                   
  e8fe712  imul rcx,rbx                                  
  e8fe716  movzx r13d,r11b                               
  e8fe71a  xor rcx,r13                                   
  e8fe71d  imul rcx,rbx                                  
  e8fe721  xor rcx,r10                                   
  e8fe724  imul rcx,rbx                                  
  e8fe728  and rcx,[rsi+0xC8]                            
  e8fe72f  mov r11,[rsi+0xA0]                            
  e8fe736  mov r15,[rsi+0xB0]                            
  e8fe73d  shl rcx,4                                     
  e8fe741  mov r10,[r15+rcx+8]                           
  e8fe746  xor ebx,ebx                                   
  e8fe748  cmp r10,r11                                   
  e8fe74b  je short 0xE8FE7AC                            ; -> loc_e8fe7ac
  e8fe74d  mov rbp,0xFF00000000000000                    
  e8fe757  and rdi,rbp                                   
  e8fe75a  shl r13,0x30                                  
  e8fe75e  or r13,rdi                                    
  e8fe761  shl r12,0x28                                  
  e8fe765  or r12,r13                                    
  e8fe768  shl r14,0x20                                  
  e8fe76c  or r14,r12                                    
  e8fe76f  shl r9d,0x18                                  
  e8fe773  or r9,r14                                     
  e8fe776  shl r8d,0x10                                  
  e8fe77a  or r8,r9                                      
  e8fe77d  shl eax,8                                     
  e8fe780  or rax,r8                                     
  e8fe783  or rax,rdx                                    
  e8fe786  cmp rax,[r10+0x10]                            
  e8fe78a  je short 0xE8FE79F                            ; -> loc_e8fe79f
  e8fe78c  mov rcx,[r15+rcx]                             

loc_e8fe790:  ; from e8fe79d
  e8fe790  cmp r10,rcx                                   
  e8fe793  je short 0xE8FE7AC                            ; -> loc_e8fe7ac
  e8fe795  mov r10,[r10+8]                               
  e8fe799  cmp rax,[r10+0x10]                            
  e8fe79d  jne short 0xE8FE790                           ; -> loc_e8fe790

loc_e8fe79f:  ; from e8fe78a
  e8fe79f  cmp r10,r11                                   
  e8fe7a2  je short 0xE8FE7AC                            ; -> loc_e8fe7ac
  e8fe7a4  mov ebx,[r10+0x20]                            
  e8fe7a8  sub ebx,[r10+0x18]                            

loc_e8fe7ac:  ; from e8fe74b, e8fe793, e8fe7a2
  e8fe7ac  mov rcx,rsi                                   
  e8fe7af  call 0xEEC5A10                                ; -> sub_eec5a10
  e8fe7b4  mov eax,ebx                                   
  e8fe7b6  add rsp,0x28                                  
  e8fe7ba  pop rbx                                       
  e8fe7bb  pop rbp                                       
  ... (--max 400)
```

## CALLERS
```
  0xe8fc760 sub_e8fc760 size 0x17e8
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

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

