# ctxpack build 0xbcbf290

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcbf290
  size       : 0x111 (273 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbcbf290..0xbcbf3a1)
```
sub_bcbf290  [0xbcbf290..0xbcc1290)  size 0x2000  3 xrefs in
  bcbf290  push rbp                                      
  bcbf291  push r14                                      
  bcbf293  push rsi                                      
  bcbf294  push rdi                                      
  bcbf295  push rbx                                      
  bcbf296  sub rsp,0x30                                  
  bcbf29a  lea rbp,[rsp+0x30]                            
  bcbf29f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bcbf2a7  mov rsi,rcx                                   
  bcbf2aa  lea rdi,[rcx+0x98]                            ; R a0+0x98
  bcbf2b1  mov rcx,rdi                                   
  bcbf2b4  call 0xEEC59F0                                ; -> sub_eec59f0
  bcbf2b9  test eax,eax                                  
  bcbf2bb  jne 0xBCBF382                                 ; -> loc_bcbf382
  bcbf2c1  cmp dword ptr [rsi+0xE4],0x7FFFFFFF           ; R a0+0xE4
  bcbf2cb  je 0xBCBF38C                                  ; -> loc_bcbf38c
  bcbf2d1  mov [rbp-0x10],rdi                            
  bcbf2d5  mov rcx,[rsi+8]                               ; R a0+0x8
  bcbf2d9  mov rax,[rcx]                                 ; R *(a0+0x8)+0x0
  bcbf2dc  cmp rax,rcx                                   
  bcbf2df  jne short 0xBCBF34D                           ; -> loc_bcbf34d

loc_bcbf2e1:  ; from bcbf34b
  bcbf2e1  mov rbx,[rsi+0x80]                            ; R a0+0x80
  bcbf2e8  mov r14,[rsi+0x88]                            ; R a0+0x88
  bcbf2ef  cmp rbx,r14                                   
  bcbf2f2  jne short 0xBCBF309                           ; -> loc_bcbf309
  bcbf2f4  jmp short 0xBCBF36F                           ; -> loc_bcbf36f
  bcbf2f6  nop [rax+rax]                                 ; R *(*(a0+0x8)+0x0)+0x0+idx

loc_bcbf300:  ; from bcbf310, bcbf316, bcbf32b, bcbf33d
  bcbf300  add rbx,0x10                                  
  bcbf304  cmp rbx,r14                                   
  bcbf307  je short 0xBCBF361                            ; -> loc_bcbf361

loc_bcbf309:  ; from bcbf2f2
  bcbf309  mov rdi,[rbx+8]                               
  bcbf30d  test rdi,rdi                                  
  bcbf310  je short 0xBCBF300                            ; -> loc_bcbf300
  bcbf312  lock dec dword ptr [rdi+8]                    
  bcbf316  jne short 0xBCBF300                           ; -> loc_bcbf300
  bcbf318  mov rax,[rdi]                                 
  bcbf31b  mov rax,[rax]                                 
  bcbf31e  mov rcx,rdi                                   
  bcbf321  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf327  lock dec dword ptr [rdi+0xC]                  
  bcbf32b  jne short 0xBCBF300                           ; -> loc_bcbf300
  bcbf32d  mov rax,[rdi]                                 
  bcbf330  mov rax,[rax+8]                               
  bcbf334  mov rcx,rdi                                   
  bcbf337  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf33d  jmp short 0xBCBF300                           ; -> loc_bcbf300
  bcbf33f  nop                                           

loc_bcbf340:  ; from bcbf351
  bcbf340  mov byte ptr [rax+0x30],0                     
  bcbf344  mov rax,[rax]                                 

loc_bcbf347:  ; from bcbf35f
  bcbf347  cmp rax,[rsi+8]                               ; R a0+0x8
  bcbf34b  je short 0xBCBF2E1                            ; -> loc_bcbf2e1

loc_bcbf34d:  ; from bcbf2df
  bcbf34d  cmp byte ptr [rax+0x30],0                     
  bcbf351  jne short 0xBCBF340                           ; -> loc_bcbf340
  bcbf353  mov rcx,rsi                                   
  bcbf356  mov rdx,rax                                   
  bcbf359  call 0x567D8B0                                ; -> sub_567d8b0
  bcbf35e  nop                                           
  bcbf35f  jmp short 0xBCBF347                           ; -> loc_bcbf347

loc_bcbf361:  ; from bcbf307
  bcbf361  mov rax,[rsi+0x80]                            
  bcbf368  mov [rsi+0x88],rax                            

loc_bcbf36f:  ; from bcbf2f4
  bcbf36f  mov rcx,[rbp-0x10]                            
  bcbf373  add rsp,0x30                                  
  bcbf377  pop rbx                                       
  bcbf378  pop rdi                                       
  bcbf379  pop rsi                                       
  bcbf37a  pop r14                                       
  bcbf37c  pop rbp                                       
  bcbf37d  jmp 0xEEC5A10                                 ; -> sub_eec5a10

loc_bcbf382:  ; from bcbf2bb
  bcbf382  mov ecx,5                                     
  bcbf387  call 0xEEC5A00                                ; -> sub_eec5a00

loc_bcbf38c:  ; from bcbf2cb
  bcbf38c  mov dword ptr [rsi+0xE4],0x7FFFFFFE           
  bcbf396  mov ecx,6                                     
  bcbf39b  call 0xEEC5A00                                ; -> sub_eec5a00
  bcbf3a0  int3                                          
  bcbf3a1  nop [rax+rax]                                 ; R ret@eec5a00+0x0+idx
  bcbf3b0  mov [rsp+0x10],rdx                            
  bcbf3b5  push rbp                                      
  bcbf3b6  push r14                                      
  bcbf3b8  push rsi                                      
  bcbf3b9  push rdi                                      
  bcbf3ba  push rbx                                      
  bcbf3bb  sub rsp,0x20                                  
  bcbf3bf  lea rbp,[rdx+0x30]                            
  bcbf3c3  mov rcx,[rbp-0x10]                            
  bcbf3c7  call 0xEEC5A10                                ; -> sub_eec5a10
  bcbf3cc  nop                                           
  bcbf3cd  add rsp,0x20                                  
  bcbf3d1  pop rbx                                       
  bcbf3d2  pop rdi                                       
  bcbf3d3  pop rsi                                       
  bcbf3d4  pop r14                                       
  bcbf3d6  pop rbp                                       
  bcbf3d7  ret                                           
  bcbf3d8  int3                                          
  bcbf3d9  int3                                          
  bcbf3da  int3                                          
  bcbf3db  int3                                          
  bcbf3dc  int3                                          
  bcbf3dd  int3                                          
  bcbf3de  int3                                          
  bcbf3df  int3                                          
  bcbf3e0  push rbp                                      
  bcbf3e1  push rsi                                      
  bcbf3e2  push rdi                                      
  bcbf3e3  push rbx                                      
  bcbf3e4  sub rsp,0x58                                  
  bcbf3e8  lea rbp,[rsp+0x50]                            
  bcbf3ed  movaps [rbp-0x10],xmm6                        
  bcbf3f1  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE   
  bcbf3f9  mov rsi,rcx                                   
  bcbf3fc  mov eax,[rdx]                                 
  bcbf3fe  mov [rcx],eax                                 
  bcbf400  xorps xmm6,xmm6                               
  bcbf403  movups [rcx+8],xmm6                           
  bcbf407  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf40e  mov rax,[rcx]                                 
  bcbf411  mov rax,[rax+8]                               
  bcbf415  mov edx,0x38                                  
  bcbf41a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf420  mov rdi,rax                                   
  bcbf423  test rax,rax                                  
  bcbf426  je 0xBCBF528                                  ; -> loc_bcbf528

loc_bcbf42c:  ; from bcbf532
  bcbf42c  lea rax,[rsi+8]                               
  bcbf430  mov [rbp-0x28],rax                            
  bcbf434  mov [rdi],rdi                                 
  bcbf437  mov [rdi+8],rdi                               
  bcbf43b  mov [rsi+8],rdi                               
  bcbf43f  lea rax,[rsi+0x18]                            
  bcbf443  mov [rbp-0x20],rax                            
  bcbf447  movups [rsi+0x18],xmm6                        
  bcbf44b  mov qword ptr [rsi+0x28],0                    
  bcbf453  mov qword ptr [rsi+0x30],7                    
  bcbf45b  mov qword ptr [rsi+0x38],8                    
  bcbf463  mov dword ptr [rsi],0x3F800000                
  bcbf469  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf470  mov rax,[rcx]                                 
  bcbf473  mov rax,[rax+8]                               
  bcbf477  mov edx,0x80                                  
  bcbf47c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf482  nop                                           
  bcbf483  mov rbx,rax                                   
  bcbf486  test rax,rax                                  
  bcbf489  je 0xBCBF537                                  ; -> loc_bcbf537

loc_bcbf48f:  ; from bcbf542
  bcbf48f  mov rcx,[rsi+0x18]                            
  bcbf493  mov rdx,[rsi+0x28]                            
  bcbf497  sub rdx,rcx                                   
  bcbf49a  je short 0xBCBF4C6                            ; -> loc_bcbf4c6
  bcbf49c  cmp rdx,0x1000                                
  bcbf4a3  jb short 0xBCBF4C1                            ; -> loc_bcbf4c1
  bcbf4a5  mov rax,[rcx-8]                               
  bcbf4a9  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbf4ad  sub rcx,rax                                   
  bcbf4b0  cmp rcx,0x20                                  
  bcbf4b4  jae 0xBCBF547                                 ; -> loc_bcbf547
  bcbf4ba  add rdx,0x27                                  
  bcbf4be  mov rcx,rax                                   

loc_bcbf4c1:  ; from bcbf4a3
  bcbf4c1  call 0xE935700                                ; -> sub_e935700

loc_bcbf4c6:  ; from bcbf49a
  bcbf4c6  mov [rsi+0x18],rbx                            
  bcbf4ca  mov rax,rbx                                   
  bcbf4cd  sub rax,0xFFFFFFFFFFFFFF80                    
  bcbf4d1  mov [rsi+0x20],rax                            
  bcbf4d5  mov [rsi+0x28],rax                            
  bcbf4d9  mov [rbx],rdi                                 
  bcbf4dc  mov [rbx+8],rdi                               
  bcbf4e0  mov [rbx+0x10],rdi                            
  bcbf4e4  mov [rbx+0x18],rdi                            
  bcbf4e8  mov [rbx+0x20],rdi                            
  bcbf4ec  mov [rbx+0x28],rdi                            
  bcbf4f0  mov [rbx+0x30],rdi                            
  bcbf4f4  mov [rbx+0x38],rdi                            
  bcbf4f8  mov [rbx+0x40],rdi                            
  bcbf4fc  mov [rbx+0x48],rdi                            
  bcbf500  mov [rbx+0x50],rdi                            
  bcbf504  mov [rbx+0x58],rdi                            
  bcbf508  mov [rbx+0x60],rdi                            
  bcbf50c  mov [rbx+0x68],rdi                            
  bcbf510  mov [rbx+0x70],rdi                            
  bcbf514  mov [rbx+0x78],rdi                            
  bcbf518  mov rax,rsi                                   
  bcbf51b  movaps xmm6,[rbp-0x10]                        
  bcbf51f  add rsp,0x58                                  
  bcbf523  pop rbx                                       
  bcbf524  pop rdi                                       
  bcbf525  pop rsi                                       
  bcbf526  pop rbp                                       
  bcbf527  ret                                           

loc_bcbf528:  ; from bcbf426
  bcbf528  mov ecx,0x38                                  
  bcbf52d  call 0x9BC830                                 ; -> sub_9bc830
  bcbf532  jmp 0xBCBF42C                                 ; -> loc_bcbf42c

loc_bcbf537:  ; from bcbf489
  bcbf537  mov ecx,0x80                                  
  bcbf53c  call 0x9BC830                                 ; -> sub_9bc830
  bcbf541  nop                                           
  bcbf542  jmp 0xBCBF48F                                 ; -> loc_bcbf48f

loc_bcbf547:  ; from bcbf4b4
  bcbf547  mov qword ptr [rsp+0x20],0                    
  bcbf550  xor ecx,ecx                                   
  bcbf552  xor edx,edx                                   
  bcbf554  xor r8d,r8d                                   
  bcbf557  xor r9d,r9d                                   
  bcbf55a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcbf560  int3                                          
  bcbf561  nop [rax+rax]                                 
  bcbf570  mov [rsp+0x10],rdx                            
  bcbf575  push rbp                                      
  bcbf576  push rsi                                      
  bcbf577  push rdi                                      
  bcbf578  push rbx                                      
  bcbf579  sub rsp,0x38                                  
  bcbf57d  lea rbp,[rdx+0x50]                            
  bcbf581  movaps [rsp+0x20],xmm6                        
  bcbf586  mov rcx,[rbp-0x20]                            
  bcbf58a  call 0x75D00                                  ; -> sub_75d00
  bcbf58f  mov rcx,[rbp-0x28]                            
  bcbf593  call 0xBCBF5B0                                ; -> sub_bcbf5b0
  bcbf598  movaps xmm6,[rsp+0x20]                        
  bcbf59d  add rsp,0x38                                  
  bcbf5a1  pop rbx                                       
  bcbf5a2  pop rdi                                       
  bcbf5a3  pop rsi                                       
  bcbf5a4  pop rbp                                       
  bcbf5a5  ret                                           
  bcbf5a6  int3                                          
  bcbf5a7  int3                                          
  bcbf5a8  int3                                          
  bcbf5a9  int3                                          
  bcbf5aa  int3                                          
  bcbf5ab  int3                                          
  bcbf5ac  int3                                          
  bcbf5ad  int3                                          
  bcbf5ae  int3                                          
  bcbf5af  int3                                          
  bcbf5b0  push r14                                      
  bcbf5b2  push rsi                                      
  bcbf5b3  push rdi                                      
  bcbf5b4  push rbx                                      
  bcbf5b5  sub rsp,0x28                                  
  bcbf5b9  mov rsi,rcx                                   
  bcbf5bc  mov rax,[rcx]                                 
  bcbf5bf  mov rcx,[rax+8]                               
  bcbf5c3  mov qword ptr [rcx],0                         
  bcbf5ca  mov r14,[rax]                                 
  bcbf5cd  jmp short 0xBCBF5DD                           ; -> loc_bcbf5dd
  bcbf5cf  nop                                           

loc_bcbf5d0:  ; from bcbf5ef, bcbf5f5, bcbf60a, bcbf61c
  bcbf5d0  mov edx,0x38                                  
  bcbf5d5  mov rcx,rdi                                   
  bcbf5d8  call 0xE935700                                ; -> sub_e935700

loc_bcbf5dd:  ; from bcbf5cd
  bcbf5dd  test r14,r14                                  
  bcbf5e0  je short 0xBCBF61E                            ; -> loc_bcbf61e
  bcbf5e2  mov rdi,r14                                   
  bcbf5e5  mov r14,[r14]                                 
  bcbf5e8  mov rbx,[rdi+0x28]                            
  bcbf5ec  test rbx,rbx                                  
  bcbf5ef  je short 0xBCBF5D0                            ; -> loc_bcbf5d0
  bcbf5f1  lock dec dword ptr [rbx+8]                    
  bcbf5f5  jne short 0xBCBF5D0                           ; -> loc_bcbf5d0
  bcbf5f7  mov rax,[rbx]                                 
  bcbf5fa  mov rax,[rax]                                 
  bcbf5fd  mov rcx,rbx                                   
  bcbf600  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf606  lock dec dword ptr [rbx+0xC]                  
  bcbf60a  jne short 0xBCBF5D0                           ; -> loc_bcbf5d0
  bcbf60c  mov rax,[rbx]                                 
  bcbf60f  mov rax,[rax+8]                               
  bcbf613  mov rcx,rbx                                   
  bcbf616  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf61c  jmp short 0xBCBF5D0                           ; -> loc_bcbf5d0

loc_bcbf61e:  ; from bcbf5e0
  bcbf61e  mov rcx,[rsi]                                 
  bcbf621  mov edx,0x38                                  
  bcbf626  add rsp,0x28                                  
  bcbf62a  pop rbx                                       
  bcbf62b  pop rdi                                       
  bcbf62c  pop rsi                                       
  bcbf62d  pop r14                                       
  bcbf62f  jmp 0xE935700                                 ; -> sub_e935700
  bcbf634  int3                                          
  bcbf635  int3                                          
  bcbf636  int3                                          
  bcbf637  int3                                          
  bcbf638  int3                                          
  bcbf639  int3                                          
  bcbf63a  int3                                          
  bcbf63b  int3                                          
  bcbf63c  int3                                          
  bcbf63d  int3                                          
  bcbf63e  int3                                          
  bcbf63f  int3                                          
  bcbf640  push r14                                      
  bcbf642  push rsi                                      
  bcbf643  push rdi                                      
  bcbf644  push rbx                                      
  bcbf645  sub rsp,0x28                                  
  bcbf649  mov rsi,rcx                                   
  bcbf64c  mov rcx,[rcx+0x18]                            
  bcbf650  test rcx,rcx                                  
  bcbf653  je short 0xBCBF698                            ; -> loc_bcbf698
  bcbf655  mov rdx,[rsi+0x28]                            
  bcbf659  sub rdx,rcx                                   
  bcbf65c  cmp rdx,0x1000                                
  bcbf663  jb short 0xBCBF681                            ; -> loc_bcbf681
  bcbf665  mov rax,[rcx-8]                               
  bcbf669  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbf66d  sub rcx,rax                                   
  bcbf670  cmp rcx,0x20                                  
  bcbf674  jae 0xBCBF715                                 ; -> loc_bcbf715
  bcbf67a  add rdx,0x27                                  
  bcbf67e  mov rcx,rax                                   

loc_bcbf681:  ; from bcbf663
  bcbf681  lea rdi,[rsi+0x18]                            
  bcbf685  call 0xE935700                                ; -> sub_e935700
  bcbf68a  xorps xmm0,xmm0                               
  bcbf68d  movups [rdi],xmm0                             
  bcbf690  mov qword ptr [rdi+0x10],0                    

loc_bcbf698:  ; from bcbf653
  bcbf698  mov rax,[rsi+8]                               
  bcbf69c  mov rcx,[rax+8]                               
  bcbf6a0  mov qword ptr [rcx],0                         
  bcbf6a7  mov r14,[rax]                                 
  bcbf6aa  jmp short 0xBCBF6BD                           ; -> loc_bcbf6bd
  bcbf6ac  nop [rax]                                     

loc_bcbf6b0:  ; from bcbf6cf, bcbf6d5, bcbf6ea, bcbf6fc
  bcbf6b0  mov edx,0x38                                  
  bcbf6b5  mov rcx,rdi                                   
  bcbf6b8  call 0xE935700                                ; -> sub_e935700

loc_bcbf6bd:  ; from bcbf6aa
  bcbf6bd  test r14,r14                                  
  bcbf6c0  je short 0xBCBF6FE                            ; -> loc_bcbf6fe
  bcbf6c2  mov rdi,r14                                   
  bcbf6c5  mov r14,[r14]                                 
  bcbf6c8  mov rbx,[rdi+0x28]                            
  bcbf6cc  test rbx,rbx                                  
  bcbf6cf  je short 0xBCBF6B0                            ; -> loc_bcbf6b0
  bcbf6d1  lock dec dword ptr [rbx+8]                    
  bcbf6d5  jne short 0xBCBF6B0                           ; -> loc_bcbf6b0
  bcbf6d7  mov rax,[rbx]                                 
  bcbf6da  mov rax,[rax]                                 
  bcbf6dd  mov rcx,rbx                                   
  bcbf6e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf6e6  lock dec dword ptr [rbx+0xC]                  
  bcbf6ea  jne short 0xBCBF6B0                           ; -> loc_bcbf6b0
  bcbf6ec  mov rax,[rbx]                                 
  bcbf6ef  mov rax,[rax+8]                               
  bcbf6f3  mov rcx,rbx                                   
  bcbf6f6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf6fc  jmp short 0xBCBF6B0                           ; -> loc_bcbf6b0

loc_bcbf6fe:  ; from bcbf6c0
  bcbf6fe  mov rcx,[rsi+8]                               
  bcbf702  mov edx,0x38                                  
  bcbf707  add rsp,0x28                                  
  bcbf70b  pop rbx                                       
  bcbf70c  pop rdi                                       
  bcbf70d  pop rsi                                       
  bcbf70e  pop r14                                       
  bcbf710  jmp 0xE935700                                 ; -> sub_e935700

loc_bcbf715:  ; from bcbf674
  bcbf715  mov qword ptr [rsp+0x20],0                    
  bcbf71e  xor ecx,ecx                                   
  bcbf720  xor edx,edx                                   
  bcbf722  xor r8d,r8d                                   
  bcbf725  xor r9d,r9d                                   
  bcbf728  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcbf72e  int3                                          
  bcbf72f  int3                                          
  bcbf730  push rbp                                      
  bcbf731  push r15                                      
  bcbf733  push r14                                      
  bcbf735  push r13                                      
  bcbf737  push r12                                      
  bcbf739  push rsi                                      
  bcbf73a  push rdi                                      
  bcbf73b  push rbx                                      
  bcbf73c  sub rsp,0x128                                 
  bcbf743  lea rbp,[rsp+0x80]                            
  bcbf74b  mov qword ptr [rbp+0xA0],0xFFFFFFFFFFFFFFFE   
  bcbf756  mov rsi,rdx                                   
  bcbf759  cmp byte ptr [rcx+0x270],0                    
  bcbf760  je 0xBCBF805                                  ; -> loc_bcbf805
  bcbf766  mov qword ptr [rbp-8],0                       
  bcbf76e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf775  mov rax,[rcx]                                 
  bcbf778  mov rax,[rax+8]                               
  bcbf77c  mov edx,0x20                                  
  bcbf781  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf787  test rax,rax                                  
  bcbf78a  je 0xBCC026F                                  ; -> loc_bcc026f

loc_bcbf790:  ; from bcc027f
  bcbf790  mov [rbp-0x10],rax                            
  bcbf794  mov qword ptr [rbp],0x13                      
  bcbf79c  mov qword ptr [rbp+8],0x1F                    
  bcbf7a4  mov ecx,[0xF58B3C5]                           ; [data_f58b3c5] "tion"
  bcbf7aa  mov [rax+0xF],ecx                             
  bcbf7ad  movups xmm0,[0xF58B3B6]                       ; [data_f58b3b6] "Unnamed Transaction"
  bcbf7b4  movups [rax],xmm0                             
  bcbf7b7  mov byte ptr [rax+0x13],0                     
  bcbf7bb  lea rcx,[0x127D2228]                          ; [data_127d2228]
  bcbf7c2  lea rdx,[0x1287EBE0]                          ; [data_1287ebe0]
  bcbf7c9  call 0xEEC6E70                                ; -> sub_eec6e70
  bcbf7ce  mov rdi,rax                                   
  bcbf7d1  xorps xmm0,xmm0                               
  bcbf7d4  movaps [rbp+0x20],xmm0                        
  bcbf7d8  mov rcx,rax                                   
  bcbf7db  call 0xEEC7570                                ; -> sub_eec7570
  bcbf7e0  test rax,rax                                  
  bcbf7e3  js 0xBCC02FD                                  ; -> loc_bcc02fd
  bcbf7e9  mov rbx,rax                                   
  bcbf7ec  cmp rax,0x10                                  
  bcbf7f0  jae 0xBCBFA27                                 ; -> loc_bcbfa27
  bcbf7f6  lea r14,[rbp+0x20]                            
  bcbf7fa  mov r12d,0xF                                  
  ... (--max 400)
```

## CALLERS
```
  0x661f200 sub_661f200 size 0x2bf9
  0x66232b0 sub_66232b0 size 0xb3d0
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x567d8b0   sub_567d8b0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_567d8b0.cpp;src\client\features\render\native\helpers\sub_567d8b0.h
  0xeec59f0   sub_eec59f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec59f0.cpp;src\client\features\render\native\helpers\sub_eec59f0.h
  0xeec5a00   sub_eec5a00       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a00.cpp;src\client\features\render\native\helpers\sub_eec5a00.h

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
  (none in ctx_deadends.md for target or its direct callees/callers)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

