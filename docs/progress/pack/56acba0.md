# ctxpack build 0x56acba0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:9fde25ca07782ffe1c9466d0b6d97bdca3b5c80f18ed17a87c1430e811c70a41,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x56acba0
  size       : 0x2ba (698 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 7 (direct), depth 1
  callers    : 1

## EXACT LISTING (0x56acba0..0x56ace5a)
```
sub_56acba0  [0x56acba0..0x56aeba0)  size 0x2000  1 xrefs in
  56acba0  push rbp                                      
  56acba1  push r15                                      
  56acba3  push r14                                      
  56acba5  push r13                                      
  56acba7  push r12                                      
  56acba9  push rsi                                      
  56acbaa  push rdi                                      
  56acbab  push rbx                                      
  56acbac  sub rsp,0x58                                  
  56acbb0  lea rbp,[rsp+0x50]                            
  56acbb5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  56acbbd  mov rsi,rdx                                   
  56acbc0  mov r12,rcx                                   
  56acbc3  lea rdi,[rcx+8]                               ; R a0+0x8
  56acbc7  lea rbx,[rdx+0x20]                            ; R a1+0x20
  56acbcb  lea r14,[rdx+0x30]                            ; R a1+0x30
  56acbcf  cmp r8d,1                                     
  56acbd3  jne 0x56ACC7C                                 ; -> loc_56acc7c
  56acbd9  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  56acbe0  mov rax,[rcx]                                 
  56acbe3  mov rax,[rax+8]                               
  56acbe7  mov edx,0xD0                                  
  56acbec  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56acbf2  mov r15,rax                                   
  56acbf5  mov r13,rax                                   
  56acbf8  test rax,rax                                  
  56acbfb  je 0x56ACE3C                                  ; -> loc_56ace3c

loc_56acc01:  ; from 56ace46
  56acc01  mov rax,0x100000001                           
  56acc0b  mov [r13+8],rax                               
  56acc0f  lea rax,[0xF0981A0]                           ; [data_f0981a0]
  56acc16  mov [rbp-8],r13                               
  56acc1a  mov [r13],rax                                 
  56acc1e  add r15,0x10                                  
  56acc22  mov rax,[rsi+0x10]                            ; R a1+0x10
  56acc26  cmp qword ptr [rsi+0x18],0x10                 ; R a1+0x18
  56acc2b  mov rcx,rsi                                   
  56acc2e  jb short 0x56ACC33                            ; -> loc_56acc33
  56acc30  mov rcx,[rsi]                                 ; R a1+0x0

loc_56acc33:  ; from 56acc2e
  56acc33  mov [rbp-0x28],rcx                            
  56acc37  mov [rbp-0x20],rax                            
  56acc3b  lea r8,[rbp-0x28]                             
  56acc3f  mov rcx,r15                                   
  56acc42  mov rdx,r14                                   
  56acc45  mov r9,rbx                                    
  56acc48  call 0x5699980                                ; -> sub_5699980
  56acc4d  nop                                           
  56acc4e  mov [rbp-0x18],r15                            
  56acc52  mov rax,[rbp-8]                               
  56acc56  mov [rbp-0x10],rax                            
  56acc5a  mov rdx,[r12+0x10]                            ; R a0+0x10
  56acc5f  cmp rdx,[r12+0x18]                            ; R a0+0x18
  56acc64  jne 0x56ACD0D                                 ; -> loc_56acd0d
  56acc6a  lea r8,[rbp-0x18]                             
  56acc6e  mov rcx,rdi                                   
  56acc71  call 0x2679A0                                 ; -> sub_2679a0
  56acc76  nop                                           
  56acc77  jmp 0x56ACDF7                                 ; -> loc_56acdf7

loc_56acc7c:  ; from 56acbd3
  56acc7c  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  56acc83  mov rax,[rcx]                                 
  56acc86  mov rax,[rax+8]                               
  56acc8a  mov edx,0xB8                                  
  56acc8f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56acc95  mov r15,rax                                   
  56acc98  mov r13,rax                                   
  56acc9b  test rax,rax                                  
  56acc9e  je 0x56ACE4B                                  ; -> loc_56ace4b

loc_56acca4:  ; from 56ace55
  56acca4  mov rax,0x100000001                           
  56accae  mov [r13+8],rax                               
  56accb2  lea rax,[0xEFD1930]                           ; [data_efd1930]
  56accb9  mov [rbp-8],r13                               
  56accbd  mov [r13],rax                                 
  56accc1  add r15,0x10                                  
  56accc5  mov rax,[rsi+0x10]                            
  56accc9  cmp qword ptr [rsi+0x18],0x10                 
  56accce  mov rcx,rsi                                   
  56accd1  jb short 0x56ACCD6                            ; -> loc_56accd6
  56accd3  mov rcx,[rsi]                                 

loc_56accd6:  ; from 56accd1
  56accd6  mov [rbp-0x28],rcx                            
  56accda  mov [rbp-0x20],rax                            
  56accde  lea r8,[rbp-0x28]                             
  56acce2  mov rcx,r15                                   
  56acce5  mov rdx,r14                                   
  56acce8  mov r9,rbx                                    
  56acceb  call 0x5699F20                                ; -> sub_5699f20
  56accf0  nop                                           
  56accf1  mov [rbp-0x18],r15                            
  56accf5  mov rax,[rbp-8]                               
  56accf9  mov [rbp-0x10],rax                            
  56accfd  mov rdx,[r12+0x10]                            
  56acd02  cmp rdx,[r12+0x18]                            
  56acd07  je 0x56ACDEA                                  ; -> loc_56acdea

loc_56acd0d:  ; from 56acc64
  56acd0d  mov [rdx],r15                                 
  56acd10  mov [rdx+8],rax                               
  56acd14  add qword ptr [r12+0x10],0x10                 

loc_56acd1a:  ; from 56acdfe, 56ace08, 56ace21, 56ace37
  56acd1a  mov byte ptr [r12+0x60],1                     
  56acd20  mov rax,[r12+0x10]                            
  56acd25  mov rax,[rax-0x10]                            
  56acd29  mov [r12+0x58],rax                            
  56acd2e  lea rdx,[rsi+0xA0]                            
  56acd35  mov rcx,r12                                   
  56acd38  mov [rbp-8],r12                               
  56acd3c  call 0x568C420                                ; -> sub_568c420
  56acd41  nop                                           
  56acd42  lea r15,[rsi+0x70]                            
  56acd46  mov rax,[rbp-8]                               
  56acd4a  mov r14,[rax+0x58]                            
  56acd4e  lea rax,[r14+8]                               
  56acd52  cmp rax,r15                                   
  56acd55  je short 0x56ACDB0                            ; -> loc_56acdb0
  56acd57  mov rdi,[rsi+0x88]                            
  56acd5e  cmp qword ptr [rsi+0x90],0x10                 
  56acd66  jb short 0x56ACD6E                            ; -> loc_56acd6e
  56acd68  mov rsi,[rsi+0x78]                            
  56acd6c  jmp short 0x56ACD72                           ; -> loc_56acd72

loc_56acd6e:  ; from 56acd66
  56acd6e  add rsi,0x78                                  

loc_56acd72:  ; from 56acd6c
  56acd72  lea rbx,[r14+0x10]                            
  56acd76  mov rax,[r14+0x28]                            
  56acd7a  cmp rdi,rax                                   
  56acd7d  jbe short 0x56ACD90                           ; -> loc_56acd90
  56acd7f  mov rcx,rbx                                   
  56acd82  mov rdx,rdi                                   
  56acd85  mov r9,rsi                                    
  56acd88  call 0x9D6D0                                  ; -> sub_9d6d0
  56acd8d  nop                                           
  56acd8e  jmp short 0x56ACDB0                           ; -> loc_56acdb0

loc_56acd90:  ; from 56acd7d
  56acd90  cmp rax,0x10                                  
  56acd94  jb short 0x56ACD9A                            ; -> loc_56acd9a
  56acd96  mov rbx,[r14+0x10]                            

loc_56acd9a:  ; from 56acd94
  56acd9a  mov [r14+0x20],rdi                            
  56acd9e  mov rcx,rbx                                   
  56acda1  mov rdx,rsi                                   
  56acda4  mov r8,rdi                                    
  56acda7  call 0xEEC6DE0                                ; -> sub_eec6de0
  56acdac  mov byte ptr [rbx+rdi],0                      

loc_56acdb0:  ; from 56acd55, 56acd8e
  56acdb0  mov rax,[r15]                                 
  56acdb3  mov [r14+8],rax                               
  56acdb7  mov qword ptr [r14+0x30],0                    
  56acdbf  mov rcx,[rbp-8]                               
  56acdc3  cmp byte ptr [rcx+0x60],0                     
  56acdc7  je short 0x56ACDCF                            ; -> loc_56acdcf
  56acdc9  mov rax,[rcx+0x58]                            
  56acdcd  jmp short 0x56ACDD1                           ; -> loc_56acdd1

loc_56acdcf:  ; from 56acdc7
  56acdcf  xor eax,eax                                   

loc_56acdd1:  ; from 56acdcd
  56acdd1  mov qword ptr [rcx+0x58],0                    
  56acdd9  add rsp,0x58                                  
  56acddd  pop rbx                                       
  56acdde  pop rdi                                       
  56acddf  pop rsi                                       
  56acde0  pop r12                                       
  56acde2  pop r13                                       
  56acde4  pop r14                                       
  56acde6  pop r15                                       
  56acde8  pop rbp                                       
  56acde9  ret                                           

loc_56acdea:  ; from 56acd07
  56acdea  lea r8,[rbp-0x18]                             
  56acdee  mov rcx,rdi                                   
  56acdf1  call 0x2679A0                                 ; -> sub_2679a0
  56acdf6  nop                                           

loc_56acdf7:  ; from 56acc77
  56acdf7  mov rdi,[rbp-0x10]                            
  56acdfb  test rdi,rdi                                  
  56acdfe  je 0x56ACD1A                                  ; -> loc_56acd1a
  56ace04  lock dec dword ptr [rdi+8]                    
  56ace08  jne 0x56ACD1A                                 ; -> loc_56acd1a
  56ace0e  mov rax,[rdi]                                 
  56ace11  mov rax,[rax]                                 
  56ace14  mov rcx,rdi                                   
  56ace17  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56ace1d  lock dec dword ptr [rdi+0xC]                  
  56ace21  jne 0x56ACD1A                                 ; -> loc_56acd1a
  56ace27  mov rax,[rdi]                                 
  56ace2a  mov rax,[rax+8]                               
  56ace2e  mov rcx,rdi                                   
  56ace31  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56ace37  jmp 0x56ACD1A                                 ; -> loc_56acd1a

loc_56ace3c:  ; from 56acbfb
  56ace3c  mov ecx,0xD0                                  
  56ace41  call 0x9BC830                                 ; -> sub_9bc830
  56ace46  jmp 0x56ACC01                                 ; -> loc_56acc01

loc_56ace4b:  ; from 56acc9e
  56ace4b  mov ecx,0xB8                                  
  56ace50  call 0x9BC830                                 ; -> sub_9bc830
  56ace55  jmp 0x56ACCA4                                 ; -> loc_56acca4
  56ace5a  nop [rax+rax]                                 ; R ret@9bc830+0x0+idx
  56ace60  mov [rsp+0x10],rdx                            
  56ace65  push rbp                                      
  56ace66  push r15                                      
  56ace68  push r14                                      
  56ace6a  push r13                                      
  56ace6c  push r12                                      
  56ace6e  push rsi                                      
  56ace6f  push rdi                                      
  56ace70  push rbx                                      
  56ace71  sub rsp,0x28                                  
  56ace75  lea rbp,[rdx+0x50]                            
  56ace79  lea rcx,[rbp-0x18]                            
  56ace7d  call 0x7E6D0                                  ; -> sub_7e6d0
  56ace82  nop                                           
  56ace83  add rsp,0x28                                  
  56ace87  pop rbx                                       
  56ace88  pop rdi                                       
  56ace89  pop rsi                                       
  56ace8a  pop r12                                       
  56ace8c  pop r13                                       
  56ace8e  pop r14                                       
  56ace90  pop r15                                       
  56ace92  pop rbp                                       
  56ace93  ret                                           
  56ace94  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  56acea0  mov [rsp+0x10],rdx                            
  56acea5  push rbp                                      
  56acea6  push r15                                      
  56acea8  push r14                                      
  56aceaa  push r13                                      
  56aceac  push r12                                      
  56aceae  push rsi                                      
  56aceaf  push rdi                                      
  56aceb0  push rbx                                      
  56aceb1  sub rsp,0x28                                  
  56aceb5  lea rbp,[rdx+0x50]                            
  56aceb9  mov rax,[rbp-8]                               
  56acebd  mov qword ptr [rax+0x58],0                    
  56acec5  add rsp,0x28                                  
  56acec9  pop rbx                                       
  56aceca  pop rdi                                       
  56acecb  pop rsi                                       
  56acecc  pop r12                                       
  56acece  pop r13                                       
  56aced0  pop r14                                       
  56aced2  pop r15                                       
  56aced4  pop rbp                                       
  56aced5  ret                                           
  56aced6  nop [rax+rax]                                 
  56acee0  mov [rsp+0x10],rdx                            
  56acee5  push rbp                                      
  56acee6  push r15                                      
  56acee8  push r14                                      
  56aceea  push r13                                      
  56aceec  push r12                                      
  56aceee  push rsi                                      
  56aceef  push rdi                                      
  56acef0  push rbx                                      
  56acef1  sub rsp,0x28                                  
  56acef5  lea rbp,[rdx+0x50]                            
  56acef9  mov edx,0xD0                                  
  56acefe  mov rcx,[rbp-8]                               
  56acf02  call 0xE935700                                ; -> sub_e935700
  56acf07  nop                                           
  56acf08  add rsp,0x28                                  
  56acf0c  pop rbx                                       
  56acf0d  pop rdi                                       
  56acf0e  pop rsi                                       
  56acf0f  pop r12                                       
  56acf11  pop r13                                       
  56acf13  pop r14                                       
  56acf15  pop r15                                       
  56acf17  pop rbp                                       
  56acf18  ret                                           
  56acf19  nop [rax]                                     ; R ret@e935700+0x0
  56acf20  mov [rsp+0x10],rdx                            
  56acf25  push rbp                                      
  56acf26  push r15                                      
  56acf28  push r14                                      
  56acf2a  push r13                                      
  56acf2c  push r12                                      
  56acf2e  push rsi                                      
  56acf2f  push rdi                                      
  56acf30  push rbx                                      
  56acf31  sub rsp,0x28                                  
  56acf35  lea rbp,[rdx+0x50]                            
  56acf39  mov edx,0xB8                                  
  56acf3e  mov rcx,[rbp-8]                               
  56acf42  call 0xE935700                                ; -> sub_e935700
  56acf47  nop                                           
  56acf48  add rsp,0x28                                  
  56acf4c  pop rbx                                       
  56acf4d  pop rdi                                       
  56acf4e  pop rsi                                       
  56acf4f  pop r12                                       
  56acf51  pop r13                                       
  56acf53  pop r14                                       
  56acf55  pop r15                                       
  56acf57  pop rbp                                       
  56acf58  ret                                           
  56acf59  nop [rax]                                     ; R ret@e935700+0x0
  56acf60  mov [rsp+0x10],rdx                            
  56acf65  push rbp                                      
  56acf66  push r15                                      
  56acf68  push r14                                      
  56acf6a  push r13                                      
  56acf6c  push r12                                      
  56acf6e  push rsi                                      
  56acf6f  push rdi                                      
  56acf70  push rbx                                      
  56acf71  sub rsp,0x28                                  
  56acf75  lea rbp,[rdx+0x50]                            
  56acf79  lea rcx,[rbp-0x18]                            
  56acf7d  call 0x7E6D0                                  ; -> sub_7e6d0
  56acf82  nop                                           
  56acf83  add rsp,0x28                                  
  56acf87  pop rbx                                       
  56acf88  pop rdi                                       
  56acf89  pop rsi                                       
  56acf8a  pop r12                                       
  56acf8c  pop r13                                       
  56acf8e  pop r14                                       
  56acf90  pop r15                                       
  56acf92  pop rbp                                       
  56acf93  ret                                           
  56acf94  int3                                          
  56acf95  int3                                          
  56acf96  int3                                          
  56acf97  int3                                          
  56acf98  int3                                          
  56acf99  int3                                          
  56acf9a  int3                                          
  56acf9b  int3                                          
  56acf9c  int3                                          
  56acf9d  int3                                          
  56acf9e  int3                                          
  56acf9f  int3                                          
  56acfa0  mov rax,rdx                                   
  56acfa3  lea rdx,[0xF25C900]                           ; [data_f25c900]
  56acfaa  mov [rax],rdx                                 
  56acfad  mov edx,[rcx+8]                               
  56acfb0  mov [rax+8],edx                               
  56acfb3  movzx edx,byte ptr [rcx+0xC]                  
  56acfb7  mov [rax+0xC],dl                              
  56acfba  mov qword ptr [rax+0x18],0                    
  56acfc2  cmp rax,rcx                                   
  56acfc5  je short 0x56ACFEA                            ; -> loc_56acfea
  56acfc7  mov r10,[rcx+0x18]                            
  56acfcb  test r10,r10                                  
  56acfce  je 0x56AD08D                                  ; -> loc_56ad08d
  56acfd4  lea rdx,[rcx+0x10]                            
  56acfd8  mov r8d,r10d                                  
  56acfdb  and r8d,3                                     
  56acfdf  cmp r10,4                                     
  56acfe3  jae short 0x56ACFF3                           ; -> loc_56acff3
  56acfe5  xor r9d,r9d                                   
  56acfe8  jmp short 0x56AD065                           ; -> loc_56ad065

loc_56acfea:  ; from 56acfc5
  56acfea  mov qword ptr [rax+0x28],0                    
  56acff2  ret                                           

loc_56acff3:  ; from 56acfe3
  56acff3  and r10,0xFFFFFFFFFFFFFFFC                    
  56acff7  xor r9d,r9d                                   
  56acffa  nop [rax+rax]                                 

loc_56ad000:  ; from 56ad05e
  56ad000  movzx r11d,byte ptr [rdx]                     
  56ad004  mov [rax+r9+0x10],r11b                        
  56ad009  mov r9,[rax+0x18]                             
  56ad00d  lea r11,[r9+1]                                
  56ad011  mov [rax+0x18],r11                            
  56ad015  movzx r11d,byte ptr [rdx+1]                   
  56ad01a  mov [rax+r9+0x11],r11b                        
  56ad01f  mov r9,[rax+0x18]                             
  56ad023  lea r11,[r9+1]                                
  56ad027  mov [rax+0x18],r11                            
  56ad02b  movzx r11d,byte ptr [rdx+2]                   
  56ad030  mov [rax+r9+0x11],r11b                        
  56ad035  mov r9,[rax+0x18]                             
  56ad039  lea r11,[r9+1]                                
  56ad03d  mov [rax+0x18],r11                            
  56ad041  movzx r11d,byte ptr [rdx+3]                   
  56ad046  mov [rax+r9+0x11],r11b                        
  56ad04b  mov r9,[rax+0x18]                             
  56ad04f  inc r9                                        
  56ad052  mov [rax+0x18],r9                             
  56ad056  add rdx,4                                     
  56ad05a  add r10,0xFFFFFFFFFFFFFFFC                    
  56ad05e  jne short 0x56AD000                           ; -> loc_56ad000
  56ad060  test r8,r8                                    
  56ad063  je short 0x56AD08D                            ; -> loc_56ad08d

loc_56ad065:  ; from 56acfe8
  56ad065  xor r10d,r10d                                 
  56ad068  nop [rax+rax]                                 

loc_56ad070:  ; from 56ad08b
  56ad070  movzx r11d,byte ptr [rdx+r10]                 
  56ad075  mov [rax+r9+0x10],r11b                        
  56ad07a  mov r9,[rax+0x18]                             
  56ad07e  inc r9                                        
  56ad081  mov [rax+0x18],r9                             
  56ad085  inc r10                                       
  56ad088  cmp r8,r10                                    
  56ad08b  jne short 0x56AD070                           ; -> loc_56ad070

loc_56ad08d:  ; from 56acfce, 56ad063
  56ad08d  mov qword ptr [rax+0x28],0                    
  56ad095  mov rdx,[rcx+0x28]                            
  56ad099  test rdx,rdx                                  
  56ad09c  je 0x56AD16C                                  ; -> loc_56ad16c
  56ad0a2  add rcx,0x20                                  
  56ad0a6  dec rdx                                       
  56ad0a9  mov r8,0x3FFFFFFFFFFFFFFF                     
  56ad0b3  and r8,rdx                                    
  56ad0b6  lea r9,[r8+1]                                 
  56ad0ba  mov edx,r9d                                   
  56ad0bd  and edx,3                                     
  56ad0c0  cmp r8,3                                      
  56ad0c4  jae short 0x56AD0CB                           ; -> loc_56ad0cb
  56ad0c6  xor r8d,r8d                                   
  56ad0c9  jmp short 0x56AD141                           ; -> loc_56ad141

loc_56ad0cb:  ; from 56ad0c4
  56ad0cb  and r9,0xFFFFFFFFFFFFFFFC                     
  56ad0cf  xor r8d,r8d                                   
  56ad0d2  nop [rax+rax]                                 

loc_56ad0e0:  ; from 56ad13a
  56ad0e0  mov r10d,[rcx]                                
  56ad0e3  mov [rax+r8*4+0x20],r10d                      
  56ad0e8  mov r8,[rax+0x28]                             
  56ad0ec  lea r10,[r8+1]                                
  ... (--max 400)
```

## CALLERS
```
  0x56a8550 sub_56a8550 size 0x582
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x2679a0    sub_2679a0        unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x568c420   sub_568c420       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_568c420.cpp;src\client\features\render\native\helpers\sub_568c420.h
  0x5699980   sub_5699980       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_5699980.cpp;src\client\features\render\native\helpers\sub_5699980.h
  0x5699f20   sub_5699f20       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_5699f20.cpp;src\client\features\render\native\helpers\sub_5699f20.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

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
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

