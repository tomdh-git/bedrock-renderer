# ctxpack build 0xabd50

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=abd50.md:8475d54ec1fd88b13fa690c96f08ab9b1649a4b1011b0638d790bcd4f2ee0608,liftsrc=sub_abd50.cpp:b8736c3a9a67a9f8f104f01cb257a1ba0e748751764a0ef441a2c1e279e8e1a8,liftsrc=sub_abd50.h:08ea40d09c040551e84b2993be6fe3a5419aef54c5bb3b40328a1eceb7a920f6,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xabd50
  size       : 0x3d9 (985 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 77

## EXACT LISTING (0xabd50..0xac129)
```
sub_abd50  [0xabd50..0xadd50)  size 0x2000  104 xrefs in
  abd50  push r15                                      
  abd52  push r14                                      
  abd54  push r13                                      
  abd56  push r12                                      
  abd58  push rsi                                      
  abd59  push rdi                                      
  abd5a  push rbp                                      
  abd5b  push rbx                                      
  abd5c  sub rsp,0x38                                  
  abd60  mov rbx,rcx                                   
  abd63  call qword ptr [0xF9A6FF0]                    ; [data_f9a6ff0]
  abd69  mov r11d,eax                                  
  abd6c  shr eax,0x10                                  
  abd6f  xor eax,r11d                                  
  abd72  imul eax,0x85EBCA6B                           
  abd78  mov ecx,eax                                   
  abd7a  shr ecx,0xD                                   
  abd7d  xor ecx,eax                                   
  abd7f  imul eax,ecx,0xC2B2AE35                       
  abd85  mov r15d,eax                                  
  abd88  shr r15d,0x10                                 
  abd8c  xor r15d,eax                                  
  abd8f  mov rdi,[rbx+0x30]                            ; R a0+0x30
  abd93  test rdi,rdi                                  
  abd96  je short 0xABDD8                              ; -> loc_abdd8
  abd98  mov rax,rdi                                   

loc_abd9b:  ; from abdd6
  abd9b  mov rdx,[rax]                                 ; R *(a0+0x30)+0x0
  abd9e  mov rcx,[rax+8]                               ; R *(a0+0x30)+0x8
  abda2  dec rdx                                       
  abda5  mov r8,r15                                    
  abda8  nop [rax+rax]                                 ; R *(a0+0x30)+0x0+idx

loc_abdb0:  ; from abdcd
  abdb0  and r8,rdx                                    
  abdb3  mov r9,r8                                     
  abdb6  shl r9,4                                      
  abdba  mov r10d,[rcx+r9]                             ; R *(*(a0+0x30)+0x8)+0x0+idx
  abdbe  cmp r10d,r11d                                 
  abdc1  je 0xABF3F                                    ; -> loc_abf3f
  abdc7  inc r8                                        
  abdca  test r10d,r10d                                
  abdcd  jne short 0xABDB0                             ; -> loc_abdb0
  abdcf  mov rax,[rax+0x10]                            ; R *(a0+0x30)+0x10
  abdd3  test rax,rax                                  
  abdd6  jne short 0xABD9B                             ; -> loc_abd9b

loc_abdd8:  ; from abd96
  abdd8  mov [rsp+0x2C],r11d                           
  abddd  mov r12d,1                                    
  abde3  lock xadd [rbx+0x38],r12                      ; W a0+0x38
  abde9  inc r12                                       
  abdec  mov r13,0x7FFFFFFFFFFFFFFF                    
  abdf6  nop [rax+rax]                                 ; R *(*(a0+0x30)+0x10)+0x0+idx

loc_abe00:  ; from abf2d
  abe00  mov rax,[rdi]                                 ; R *(a0+0x30)+0x0
  abe03  shr rax,1                                     
  abe06  cmp r12,rax                                   
  abe09  jb 0xABF10                                    ; -> loc_abf10
  abe0f  mov eax,1                                     
  abe14  xchg [rbx+0x258],eax                          ; W a0+0x258
  abe1a  test eax,eax                                  
  abe1c  jne 0xABF10                                   ; -> loc_abf10
  abe22  mov rdi,[rbx+0x30]                            ; R a0+0x30
  abe26  mov rsi,[rdi]                                 ; R *(a0+0x30)+0x0
  abe29  mov rax,rsi                                   
  abe2c  shr rax,1                                     
  abe2f  cmp r12,rax                                   
  abe32  jb 0xABEF7                                    ; -> loc_abef7
  abe38  mov [rsp+0x30],rdi                            
  abe3d  nop [rax]                                     

loc_abe40:  ; from abe4f
  abe40  mov r14,rsi                                   
  abe43  add rsi,rsi                                   
  abe46  mov rax,r14                                   
  abe49  and rax,r13                                   
  abe4c  cmp r12,rax                                   
  abe4f  jae short 0xABE40                             ; -> loc_abe40
  abe51  mov rbp,r14                                   
  abe54  shl rbp,5                                     
  abe58  or rbp,0x1F                                   
  abe5c  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  abe63  mov rax,[rcx]                                 
  abe66  mov rax,[rax+8]                               
  abe6a  mov rdx,rbp                                   
  abe6d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  abe73  mov rdi,rax                                   
  abe76  test rax,rax                                  
  abe79  je 0xABF32                                    ; -> loc_abf32

loc_abe7f:  ; from abf3a
  abe7f  mov [rdi],rsi                                 
  abe82  lea rax,[rdi+0x18]                            
  abe86  neg eax                                       
  abe88  and eax,7                                     
  abe8b  add rax,rdi                                   
  abe8e  add rax,0x18                                  
  abe92  mov [rdi+8],rax                               
  abe96  test rsi,rsi                                  
  abe99  je short 0xABEEA                              ; -> loc_abeea
  abe9b  add r14,r14                                   
  abe9e  xor eax,eax                                   

loc_abea0:  ; from abee8
  abea0  mov rcx,[rdi+8]                               
  abea4  mov dword ptr [rcx+rax],0                     
  abeab  mov qword ptr [rcx+rax+8],0                   
  abeb4  mov rcx,[rdi+8]                               
  abeb8  mov dword ptr [rcx+rax],0                     
  abebf  mov rcx,[rdi+8]                               
  abec3  mov dword ptr [rcx+rax+0x10],0                
  abecb  mov qword ptr [rcx+rax+0x18],0                
  abed4  mov rcx,[rdi+8]                               
  abed8  mov dword ptr [rcx+rax+0x10],0                
  abee0  add rax,0x20                                  
  abee4  add r14,0xFFFFFFFFFFFFFFFE                    
  abee8  jne short 0xABEA0                             ; -> loc_abea0

loc_abeea:  ; from abe99
  abeea  mov rax,[rsp+0x30]                            
  abeef  mov [rdi+0x10],rax                            
  abef3  mov [rbx+0x30],rdi                            ; W a0+0x30

loc_abef7:  ; from abe32
  abef7  mov dword ptr [rbx+0x258],0                   ; W a0+0x258
  abf01  nop [rax+rax]                                 

loc_abf10:  ; from abe09, abe1c
  abf10  mov rax,[rdi]                                 
  abf13  mov rcx,rax                                   
  abf16  shr rcx,1                                     
  abf19  shr rax,2                                     
  abf1d  add rax,rcx                                   
  abf20  cmp r12,rax                                   
  abf23  jb 0xABFA6                                    ; -> loc_abfa6
  abf29  mov rdi,[rbx+0x30]                            ; R a0+0x30
  abf2d  jmp 0xABE00                                   ; -> loc_abe00

loc_abf32:  ; from abe79
  abf32  mov rcx,rbp                                   
  abf35  call 0x9BC830                                 ; -> sub_9bc830
  abf3a  jmp 0xABE7F                                   ; -> loc_abe7f

loc_abf3f:  ; from abdc1
  abf3f  add rcx,r9                                    
  abf42  mov r14,[rcx+8]                               
  abf46  cmp rax,rdi                                   
  abf49  je 0xAC0FD                                    ; -> loc_ac0fd
  abf4f  mov eax,[rdi]                                 
  abf51  dec eax                                       
  abf53  and r15d,eax                                  
  abf56  mov rcx,[rdi+8]                               
  abf5a  nop [rax+rax]                                 

loc_abf60:  ; from abfa4
  abf60  mov rdx,r15                                   
  abf63  shl rdx,4                                     
  abf67  xor eax,eax                                   
  abf69  lock cmpxchg [rcx+rdx],r11d                   
  abf6f  je 0xAC0F1                                    ; -> loc_ac0f1
  abf75  mov rcx,[rdi+8]                               
  abf79  mov rdx,r15                                   
  abf7c  shl rdx,4                                     
  abf80  mov eax,0xFFFFFFFF                            
  abf85  lock cmpxchg [rcx+rdx],r11d                   
  abf8b  je 0xAC0F1                                    ; -> loc_ac0f1
  abf91  mov rax,r15                                   
  abf94  inc rax                                       
  abf97  mov r15,[rdi]                                 
  abf9a  mov rcx,[rdi+8]                               
  abf9e  dec r15                                       
  abfa1  and r15,rax                                   
  abfa4  jmp short 0xABF60                             ; -> loc_abf60

loc_abfa6:  ; from abf23
  abfa6  mov r14,[rbx]                                 
  abfa9  test r14,r14                                  
  abfac  mov esi,[rsp+0x2C]                            
  abfb0  je short 0xABFEC                              ; -> loc_abfec
  abfb2  xor ecx,ecx                                   
  abfb4  jmp short 0xABFCD                             ; -> loc_abfcd
  abfb6  nop [rax+rax]                                 

loc_abfc0:  ; from abfd4, abfdb, abfe5
  abfc0  mov rax,[r14+8]                               
  abfc4  lea r14,[rax-8]                               
  abfc8  test rax,rax                                  
  abfcb  je short 0xABFEC                              ; -> loc_abfec

loc_abfcd:  ; from abfb4
  abfcd  movzx eax,byte ptr [r14+0x10]                 
  abfd2  test al,1                                     
  abfd4  je short 0xABFC0                              ; -> loc_abfc0
  abfd6  cmp byte ptr [r14+0x48],0                     
  abfdb  jne short 0xABFC0                             ; -> loc_abfc0
  abfdd  mov al,1                                      
  abfdf  lock cmpxchg [r14+0x10],cl                    
  abfe5  jne short 0xABFC0                             ; -> loc_abfc0
  abfe7  jmp 0xAC086                                   ; -> loc_ac086

loc_abfec:  ; from abfb0, abfcb
  abfec  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  abff3  mov rax,[rcx]                                 
  abff6  mov rax,[rax+8]                               
  abffa  mov edx,0x88                                  
  abfff  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ac005  mov r14,rax                                   
  ac008  test rax,rax                                  
  ac00b  je 0xAC11A                                    ; -> loc_ac11a

loc_ac011:  ; from ac124
  ac011  mov qword ptr [r14+8],0                       
  ac019  mov byte ptr [r14+0x10],0                     
  ac01e  xorps xmm0,xmm0                               
  ac021  movups [r14+0x18],xmm0                        
  ac026  movups [r14+0x28],xmm0                        
  ac02b  movups [r14+0x38],xmm0                        
  ac030  mov byte ptr [r14+0x48],0                     
  ac035  mov [r14+0x50],rbx                            
  ac039  lea rax,[0xEFCA450]                           ; [data_efca450]
  ac040  mov [r14],rax                                 
  ac043  mov qword ptr [r14+0x58],0x20                 
  ac04b  mov qword ptr [r14+0x60],0                    
  ac053  mov rcx,r14                                   
  ac056  call 0xAC4F0                                  ; -> sub_ac4f0
  ac05b  lock inc dword ptr [rbx+8]                    
  ac05f  mov rax,[rbx]                                 
  ac062  nop [rax+rax]                                 

loc_ac070:  ; from ac084
  ac070  lea rcx,[rax+8]                               
  ac074  test rax,rax                                  
  ac077  cmove rcx,rax                                 
  ac07b  mov [r14+8],rcx                               
  ac07f  lock cmpxchg [rbx],r14                        
  ac084  jne short 0xAC070                             ; -> loc_ac070

loc_ac086:  ; from abfe7
  ac086  lea rcx,[r14+0x68]                            
  ac08a  lea rax,[0xAC2D0]                             ; [sub_ac2d0]
  ac091  mov [r14+0x68],rax                            
  ac095  mov [r14+0x70],r14                            
  ac099  call 0xAC370                                  ; -> sub_ac370
  ac09e  mov eax,[rdi]                                 
  ac0a0  dec eax                                       
  ac0a2  and r15d,eax                                  
  ac0a5  mov rcx,[rdi+8]                               
  ac0a9  nop [rax]                                     

loc_ac0b0:  ; from ac0ea
  ac0b0  mov rdx,r15                                   
  ac0b3  shl rdx,4                                     
  ac0b7  mov eax,0xFFFFFFFF                            
  ac0bc  lock cmpxchg [rcx+rdx],esi                    
  ac0c1  je short 0xAC0EC                              ; -> loc_ac0ec
  ac0c3  mov rdx,[rdi+8]                               
  ac0c7  mov rcx,r15                                   
  ac0ca  shl rcx,4                                     
  ac0ce  xor eax,eax                                   
  ac0d0  lock cmpxchg [rdx+rcx],esi                    
  ac0d5  je short 0xAC111                              ; -> loc_ac111
  ac0d7  mov rax,r15                                   
  ac0da  inc rax                                       
  ac0dd  mov r15,[rdi]                                 
  ac0e0  mov rcx,[rdi+8]                               
  ac0e4  dec r15                                       
  ac0e7  and r15,rax                                   
  ac0ea  jmp short 0xAC0B0                             ; -> loc_ac0b0

loc_ac0ec:  ; from ac0c1
  ac0ec  lock dec qword ptr [rbx+0x38]                 

loc_ac0f1:  ; from abf6f, abf8b
  ac0f1  shl r15,4                                     
  ac0f5  add r15,[rdi+8]                               

loc_ac0f9:  ; from ac118
  ac0f9  mov [r15+8],r14                               

loc_ac0fd:  ; from abf49
  ac0fd  mov rax,r14                                   
  ac100  add rsp,0x38                                  
  ac104  pop rbx                                       
  ac105  pop rbp                                       
  ac106  pop rdi                                       
  ac107  pop rsi                                       
  ac108  pop r12                                       
  ac10a  pop r13                                       
  ac10c  pop r14                                       
  ac10e  pop r15                                       
  ac110  ret                                           

loc_ac111:  ; from ac0d5
  ac111  add rcx,[rdi+8]                               
  ac115  mov r15,rcx                                   
  ac118  jmp short 0xAC0F9                             ; -> loc_ac0f9

loc_ac11a:  ; from ac00b
  ac11a  mov ecx,0x88                                  
  ac11f  call 0x9BC830                                 ; -> sub_9bc830
  ac124  jmp 0xAC011                                   ; -> loc_ac011
  ac129  int3                                          
  ac12a  int3                                          
  ac12b  int3                                          
  ac12c  int3                                          
  ac12d  int3                                          
  ac12e  int3                                          
  ac12f  int3                                          
  ac130  push r15                                      
  ac132  push r14                                      
  ac134  push r12                                      
  ac136  push rsi                                      
  ac137  push rdi                                      
  ac138  push rbx                                      
  ac139  sub rsp,0x28                                  
  ac13d  mov rsi,rcx                                   
  ac140  mov rbx,[rcx+0x20]                            
  ac144  mov r14,rbx                                   
  ac147  and r14,0x1F                                  
  ac14b  je short 0xAC183                              ; -> loc_ac183
  ac14d  mov rdi,[rsi+0x40]                            

loc_ac151:  ; from ac290
  ac151  inc rbx                                       
  ac154  shl r14d,6                                    
  ac158  mov qword ptr [rdi+r14+0x38],0                
  ac161  mov rcx,[rdx+0x38]                            
  ac165  test rcx,rcx                                  
  ac168  je 0xAC258                                    ; -> loc_ac258
  ac16e  add rdi,r14                                   
  ac171  cmp rcx,rdx                                   
  ac174  je 0xAC21A                                    ; -> loc_ac21a
  ac17a  mov [rdi+0x38],rcx                            
  ac17e  jmp 0xAC250                                   ; -> loc_ac250

loc_ac183:  ; from ac14b
  ac183  mov rax,[rsi+0x28]                            
  ac187  sub rax,rbx                                   
  ac18a  mov rcx,0x7FFFFFFFFFFFFFDF                    
  ac194  add rax,rcx                                   
  ac197  or rcx,0x20                                   
  ac19b  cmp rax,rcx                                   
  ac19e  jae 0xAC2B6                                   ; -> loc_ac2b6
  ac1a4  mov rax,[rsi+0x60]                            
  ac1a8  test rax,rax                                  
  ac1ab  je 0xAC2B6                                    ; -> loc_ac2b6
  ac1b1  mov r15,rdx                                   
  ac1b4  mov rdx,[rax+8]                               
  ac1b8  inc rdx                                       
  ac1bb  mov rcx,[rax]                                 
  ac1be  mov r8,[rax+0x18]                             
  ac1c2  dec rcx                                       
  ac1c5  and rcx,rdx                                   
  ac1c8  mov r12,[r8+rcx*8]                            
  ac1cc  mov rdx,[r12]                                 
  ac1d0  cmp rdx,1                                     
  ac1d4  je 0xAC260                                    ; -> loc_ac260
  ac1da  mov rdx,[r12+8]                               
  ac1df  test rdx,rdx                                  
  ac1e2  je short 0xAC260                              ; -> loc_ac260
  ac1e4  mov rcx,rsi                                   
  ac1e7  call 0xAC4F0                                  ; -> sub_ac4f0
  ac1ec  test al,al                                    
  ac1ee  je 0xAC2B6                                    ; -> loc_ac2b6
  ac1f4  mov rax,[rsi+0x60]                            
  ac1f8  mov rcx,[rax+8]                               
  ac1fc  inc rcx                                       
  ac1ff  mov rdx,[rax]                                 
  ac202  mov r8,[rax+0x18]                             
  ac206  dec rdx                                       
  ac209  and rdx,rcx                                   
  ac20c  mov r12,[r8+rdx*8]                            
  ac210  mov [r12],rbx                                 
  ac214  mov [rax+8],rdx                               
  ac218  jmp short 0xAC268                             ; -> loc_ac268

loc_ac21a:  ; from ac174
  ac21a  mov rax,[rcx]                                 
  ac21d  mov rax,[rax+8]                               
  ac221  mov r14,rdx                                   
  ac224  mov rdx,rdi                                   
  ac227  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ac22d  mov [rdi+0x38],rax                            
  ac231  mov rcx,[r14+0x38]                            
  ac235  test rcx,rcx                                  
  ac238  je short 0xAC258                              ; -> loc_ac258
  ac23a  cmp rcx,r14                                   
  ac23d  setne dl                                      
  ac240  mov rax,[rcx]                                 
  ac243  mov rax,[rax+0x20]                            
  ac247  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ac24d  mov rdx,r14                                   

loc_ac250:  ; from ac17e
  ac250  mov qword ptr [rdx+0x38],0                    

loc_ac258:  ; from ac168, ac238
  ac258  mov [rsi+0x20],rbx                            
  ac25c  mov al,1                                      
  ac25e  jmp short 0xAC2B8                             ; -> loc_ac2b8

loc_ac260:  ; from ac1d4, ac1e2
  ac260  mov [r12],rbx                                 
  ac264  mov [rax+8],rcx                               

loc_ac268:  ; from ac218
  ac268  mov rcx,[rsi+0x50]                            
  ac26c  call 0xACC50                                  ; -> sub_acc50
  ac271  test rax,rax                                  
  ac274  je short 0xAC295                              ; -> loc_ac295
  ac276  mov rdi,rax                                   
  ac279  mov qword ptr [rax+0x808],0                   ; W ret@acc50+0x808
  ac284  mov [r12+8],rax                               
  ac289  mov [rsi+0x40],rax                            
  ac28d  mov rdx,r15                                   
  ac290  jmp 0xAC151                                   ; -> loc_ac151

loc_ac295:  ; from ac274
  ac295  mov rax,[rsi+0x60]                            
  ac299  mov rcx,[rax+8]                               
  ac29d  dec rcx                                       
  ac2a0  mov rdx,[rax]                                 
  ac2a3  dec rdx                                       
  ac2a6  and rdx,rcx                                   
  ac2a9  mov [rax+8],rdx                               
  ac2ad  mov qword ptr [r12+8],0                       

loc_ac2b6:  ; from ac19e, ac1ab, ac1ee
  ac2b6  xor eax,eax                                   

loc_ac2b8:  ; from ac25e
  ac2b8  add rsp,0x28                                  
  ac2bc  pop rbx                                       
  ac2bd  pop rdi                                       
  ac2be  pop rsi                                       
  ac2bf  pop r12                                       
  ac2c1  pop r14                                       
  ac2c3  pop r15                                       
  ac2c5  ret                                           
  ac2c6  int3                                          
  ac2c7  int3                                          
  ac2c8  int3                                          
  ac2c9  int3                                          
  ac2ca  int3                                          
  ac2cb  int3                                          
  ac2cc  int3                                          
  ac2cd  int3                                          
  ac2ce  int3                                          
  ac2cf  int3                                          
  ac2d0  push rsi                                      
  ac2d1  push rdi                                      
  ac2d2  sub rsp,0x28                                  
  ac2d6  mov rsi,rcx                                   
  ac2d9  mov rax,[rcx+0x50]                            
  ac2dd  mov rdi,[rax+0x30]                            
  ac2e1  call qword ptr [0xF9A6FF0]                    ; [data_f9a6ff0]
  ac2e7  test rdi,rdi                                  
  ac2ea  je short 0xAC35A                              ; -> loc_ac35a
  ac2ec  mov ecx,eax                                   
  ac2ee  shr eax,0x10                                  
  ac2f1  xor eax,ecx                                   
  ac2f3  imul eax,0x85EBCA6B                           
  ac2f9  mov edx,eax                                   
  ac2fb  shr edx,0xD                                   
  ac2fe  xor edx,eax                                   
  ac300  imul eax,edx,0xC2B2AE35                       
  ac306  mov edx,eax                                   
  ac308  shr edx,0x10                                  
  ac30b  xor edx,eax                                   
  ac30d  mov r8d,0xFFFFFFFF                            
  ac313  jmp short 0xAC329                             ; -> loc_ac329
  ... (--max 400)
```

## CALLERS
```
  0x7f2c0 sub_7f2c0 size 0x1fcd
  0x81a60 sub_81a60 size 0x1c1
  0x935e0 sub_935e0 size 0x1812
  0x95ae0 sub_95ae0 size 0xa9
  0xa7910 sub_a7910 size 0x545
  0x1970f0 sub_1970f0 size 0x126
  0x1a1f60 sub_1a1f60 size 0x129
  0x5e3670 sub_5e3670 size 0x64
  0x601bb0 sub_601bb0 size 0x771
  0x602f90 sub_602f90 size 0x73
  0x603050 sub_603050 size 0x144a
  0x625ac0 sub_625ac0 size 0x337
  0x627280 sub_627280 size 0x372
  0x671230 sub_671230 size 0x7cf
  0x6721f0 sub_6721f0 size 0x6eb
  0x672f80 sub_672f80 size 0x297
  0x674750 sub_674750 size 0x206
  0x679410 sub_679410 size 0xf7b
  0xf70f00 sub_f70f00 size 0x3c8
  0xf71440 sub_f71440 size 0xb4
  0x14351e0 sub_14351e0 size 0xf9
  0x3543f80 sub_3543f80 size 0x532
  0x54e2b80 sub_54e2b80 size 0x473
  0x54e4020 sub_54e4020 size 0x739
  0x54e4940 sub_54e4940 size 0x1324
  0x552f2a0 sub_552f2a0 size 0xf0e
  0x5531110 sub_5531110 size 0x17e
  0x5531640 sub_5531640 size 0x4c9
  0x5532900 sub_5532900 size 0x161
  0x55338f0 sub_55338f0 size 0xc4d
  0x5537430 sub_5537430 size 0x245
  0x5abb5b0 sub_5abb5b0 size 0x296
  0x660ebe0 sub_660ebe0 size 0x8a
  0x6619c20 sub_6619c20 size 0x1f4
  0x661a0e0 sub_661a0e0 size 0xaa
  0x661a1d0 sub_661a1d0 size 0x9b
  0x66232b0 sub_66232b0 size 0xb3d0
  0x6639bf0 sub_6639bf0 size 0x174
  0x6639df0 sub_6639df0 size 0x88
  0x6639ec0 sub_6639ec0 size 0x88
  0x6639f90 sub_6639f90 size 0x165
  0x663a1a0 sub_663a1a0 size 0x1e8
  0x663fb30 sub_663fb30 size 0x38b
  0x6686350 sub_6686350 size 0x2f
  0xc25c820 sub_c25c820 size 0x241
  0xc25f650 sub_c25f650 size 0x2c
  0xc260050 sub_c260050 size 0x6c6
  0xc262820 sub_c262820 size 0x220
  0xc267200 sub_c267200 size 0x632
  0xc26c470 sub_c26c470 size 0x22d
  0xc26c7a0 sub_c26c7a0 size 0xd2
  0xc26c8c0 sub_c26c8c0 size 0xb1
  0xc26c9c0 sub_c26c9c0 size 0x98
  0xc270800 sub_c270800 size 0x134
  0xc270a00 sub_c270a00 size 0x146
  0xc270c10 sub_c270c10 size 0x10e
  0xc2965e0 sub_c2965e0 size 0x235
  0xc2968c0 sub_c2968c0 size 0x23c
  0xc297000 sub_c297000 size 0x38c
  0xc29ae80 sub_c29ae80 size 0x190b
  0xc29cbd0 sub_c29cbd0 size 0x3d8
  0xc29d090 sub_c29d090 size 0x47c
  0xc29d8b0 sub_c29d8b0 size 0x52e
  0xc29e150 sub_c29e150 size 0x3a8
  0xc29e5e0 sub_c29e5e0 size 0xea6
  0xc2a0af0 sub_c2a0af0 size 0x4d9
  0xc2a1610 sub_c2a1610 size 0x1ce
  0xc2a2060 sub_c2a2060 size 0x19f
  0xc2a25a0 sub_c2a25a0 size 0x3f0
  0xc2a5410 sub_c2a5410 size 0x47b
  0xc2a5e10 sub_c2a5e10 size 0x87c
  0xc2a6f90 sub_c2a6f90 size 0x457
  0xe325710 sub_e325710 size 0x5cb
  0xe325fe0 sub_e325fe0 size 0x509
  0xe328220 sub_e328220 size 0xa4a
  0xe32e8d0 sub_e32e8d0 size 0x4fa
  0xe32ef10 sub_e32ef10 size 0x350
  -- 77 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xac370     sub_ac370         set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_ac370.cpp;src\client\features\render\native\helpers\sub_ac370.h
  0xac4f0     sub_ac4f0         set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_ac4f0.cpp;src\client\features\render\native\helpers\sub_ac4f0.h
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc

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
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

