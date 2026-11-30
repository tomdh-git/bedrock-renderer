# ctxpack build 0xc4bba0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=c4bba0.md:2f5e0177d2a743acb0c77a9ee20a9d1630ecbc889476a5d4257c0c5b94d05cb4,liftsrc=sub_c4bba0.cpp:6bd340433cbbf140f85d43a4eb1c30f8a4b2191313a705cc30da67124d9d3161,liftsrc=sub_c4bba0.h:f46a21ea4622982d7c541b53275fec7d3cfb744f90bef233463aa444884a5c34,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xc4bba0
  size       : 0x2ca (714 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 39

## EXACT LISTING (0xc4bba0..0xc4be6a)
```
sub_c4bba0  [0xc4bba0..0xc4dba0)  size 0x2000  42 xrefs in
  c4bba0  push r15                                      
  c4bba2  push r14                                      
  c4bba4  push r13                                      
  c4bba6  push r12                                      
  c4bba8  push rsi                                      
  c4bba9  push rdi                                      
  c4bbaa  push rbp                                      
  c4bbab  push rbx                                      
  c4bbac  sub rsp,0x48                                  
  c4bbb0  mov rdi,r8                                    
  c4bbb3  mov r14,rdx                                   
  c4bbb6  mov [rsp+0x40],rcx                            
  c4bbbb  sub rdi,rdx                                   
  c4bbbe  mov r15,rdx                                   
  c4bbc1  cmp rdi,0x30                                  
  c4bbc5  jl 0xC4BE4D                                   ; -> loc_c4be4d
  c4bbcb  shr rdi,4                                     
  c4bbcf  mov rcx,0xAAAAAAAAAAAAAAAB                    
  c4bbd9  cmp qword ptr [r9+0x20],0x10                  ; R a3+0x20
  c4bbde  jb short 0xC4BBE6                             ; -> loc_c4bbe6
  c4bbe0  mov rax,[r9+8]                                ; R a3+0x8
  c4bbe4  jmp short 0xC4BBEA                            ; -> loc_c4bbea

loc_c4bbe6:  ; from c4bbde
  c4bbe6  lea rax,[r9+8]                                

loc_c4bbea:  ; from c4bbe4
  c4bbea  mov [rsp+0x28],rax                            
  c4bbef  imul rdi,rcx                                  
  c4bbf3  mov rax,[r9]                                  
  c4bbf6  mov [rsp+0x38],rax                            
  c4bbfb  mov r9,[r9+0x18]                              
  c4bbff  mov rbx,rdi                                   
  c4bc02  mov [rsp+0x30],r9                             
  c4bc07  jmp short 0xC4BC2C                            ; -> loc_c4bc2c
  c4bc09  nop [rax]                                     

loc_c4bc10:  ; from c4bc60, c4bcac
  c4bc10  add rsi,0x30                                  
  c4bc14  not rbx                                       
  c4bc17  add rbx,rdi                                   
  c4bc1a  mov r14,rsi                                   

loc_c4bc1d:  ; from c4bc62, c4bcdb
  c4bc1d  mov rdi,rbx                                   
  c4bc20  mov r15,r14                                   
  c4bc23  test rbx,rbx                                  
  c4bc26  jle 0xC4BE4D                                  ; -> loc_c4be4d

loc_c4bc2c:  ; from c4bc07
  c4bc2c  shr rbx,1                                     
  c4bc2f  mov rax,rbx                                   
  c4bc32  shl rax,4                                     
  c4bc36  lea r13,[rax+rax*2]                           
  c4bc3a  lea rsi,[r14+r13]                             
  c4bc3e  mov rax,[r14+r13]                             
  c4bc42  cmp rax,[rsp+0x38]                            
  c4bc47  jne short 0xC4BC60                            ; -> loc_c4bc60
  c4bc49  cmp qword ptr [rsi+0x20],0x10                 
  c4bc4e  jb short 0xC4BC70                             ; -> loc_c4bc70
  c4bc50  mov r15,[rsi+8]                               
  c4bc54  jmp short 0xC4BC74                            ; -> loc_c4bc74
  c4bc56  nop [rax+rax]                                 

loc_c4bc60:  ; from c4bc47
  c4bc60  jb short 0xC4BC10                             ; -> loc_c4bc10
  c4bc62  ja short 0xC4BC1D                             ; -> loc_c4bc1d
  c4bc64  jmp short 0xC4BCE1                            ; -> loc_c4bce1
  c4bc66  nop [rax+rax]                                 

loc_c4bc70:  ; from c4bc4e
  c4bc70  lea r15,[rsi+8]                               

loc_c4bc74:  ; from c4bc54
  c4bc74  mov r12,[rsi+0x18]                            
  c4bc78  mov rbp,r9                                    
  c4bc7b  cmp r9,r12                                    
  c4bc7e  jb short 0xC4BC83                             ; -> loc_c4bc83
  c4bc80  mov rbp,r12                                   

loc_c4bc83:  ; from c4bc7e
  c4bc83  mov rcx,r15                                   
  c4bc86  mov rdx,[rsp+0x28]                            
  c4bc8b  mov r8,rbp                                    
  c4bc8e  call 0xEEC6EB0                                ; -> sub_eec6eb0
  c4bc93  xor ecx,ecx                                   
  c4bc95  mov r9,[rsp+0x30]                             
  c4bc9a  cmp r12,r9                                    
  c4bc9d  setb cl                                       
  c4bca0  xor edx,edx                                   
  c4bca2  test eax,eax                                  
  c4bca4  sets dl                                       
  c4bca7  cmovne ecx,edx                                
  c4bcaa  test cl,cl                                    
  c4bcac  jne 0xC4BC10                                  ; -> loc_c4bc10
  c4bcb2  mov rcx,[rsp+0x28]                            
  c4bcb7  mov rdx,r15                                   
  c4bcba  mov r8,rbp                                    
  c4bcbd  call 0xEEC6EB0                                ; -> sub_eec6eb0
  c4bcc2  mov r9,[rsp+0x30]                             
  c4bcc7  xor ecx,ecx                                   
  c4bcc9  cmp r9,r12                                    
  c4bccc  setb cl                                       
  c4bccf  xor edx,edx                                   
  c4bcd1  test eax,eax                                  
  c4bcd3  sets dl                                       
  c4bcd6  cmovne ecx,edx                                
  c4bcd9  test cl,cl                                    
  c4bcdb  jne 0xC4BC1D                                  ; -> loc_c4bc1d

loc_c4bce1:  ; from c4bc64
  c4bce1  mov r15,r14                                   
  c4bce4  test rbx,rbx                                  
  c4bce7  je 0xC4BD8C                                   ; -> loc_c4bd8c
  c4bced  mov r14,rbx                                   
  c4bcf0  jmp short 0xC4BD0C                            ; -> loc_c4bd0c
  c4bcf2  nop [rax+rax]                                 ; R ret@eec6eb0+0x0+idx

loc_c4bd00:  ; from c4bd78, c4bd87
  c4bd00  mov rbx,r14                                   
  c4bd03  test r14,r14                                  
  c4bd06  jle 0xC4BD8C                                  ; -> loc_c4bd8c

loc_c4bd0c:  ; from c4bcf0
  c4bd0c  shr r14,1                                     
  c4bd0f  lea rax,[r14+r14*2]                           
  c4bd13  shl rax,4                                     
  c4bd17  lea r12,[r15+rax]                             
  c4bd1b  mov rcx,[rsp+0x38]                            
  c4bd20  cmp [r15+rax],rcx                             
  c4bd24  setb cl                                       
  c4bd27  jne short 0xC4BD76                            ; -> loc_c4bd76
  c4bd29  cmp qword ptr [r12+0x20],0x10                 
  c4bd2f  jb short 0xC4BD40                             ; -> loc_c4bd40
  c4bd31  mov rcx,[r12+8]                               
  c4bd36  jmp short 0xC4BD45                            ; -> loc_c4bd45
  c4bd38  nop [rax+rax]                                 

loc_c4bd40:  ; from c4bd2f
  c4bd40  lea rcx,[r12+8]                               

loc_c4bd45:  ; from c4bd36
  c4bd45  mov rbp,[r12+0x18]                            
  c4bd4a  mov r8,r9                                     
  c4bd4d  cmp r9,rbp                                    
  c4bd50  jb short 0xC4BD55                             ; -> loc_c4bd55
  c4bd52  mov r8,rbp                                    

loc_c4bd55:  ; from c4bd50
  c4bd55  mov rdx,[rsp+0x28]                            
  c4bd5a  call 0xEEC6EB0                                ; -> sub_eec6eb0
  c4bd5f  xor ecx,ecx                                   
  c4bd61  mov r9,[rsp+0x30]                             
  c4bd66  cmp rbp,r9                                    
  c4bd69  setb cl                                       
  c4bd6c  xor edx,edx                                   
  c4bd6e  test eax,eax                                  
  c4bd70  sets dl                                       
  c4bd73  cmovne ecx,edx                                

loc_c4bd76:  ; from c4bd27
  c4bd76  test cl,cl                                    
  c4bd78  je short 0xC4BD00                             ; -> loc_c4bd00
  c4bd7a  add r12,0x30                                  
  c4bd7e  not r14                                       
  c4bd81  add r14,rbx                                   
  c4bd84  mov r15,r12                                   
  c4bd87  jmp 0xC4BD00                                  ; -> loc_c4bd00

loc_c4bd8c:  ; from c4bce7, c4bd06
  c4bd8c  shl rdi,4                                     
  c4bd90  lea rdi,[rdi+rdi*2]                           
  c4bd94  add rsi,0x30                                  
  c4bd98  sub rdi,r13                                   
  c4bd9b  add rdi,0xFFFFFFFFFFFFFFD0                    
  c4bd9f  test rdi,rdi                                  
  c4bda2  jle 0xC4BE4A                                  ; -> loc_c4be4a
  c4bda8  shr rdi,4                                     
  c4bdac  mov rax,0xAAAAAAAAAAAAAAAB                    
  c4bdb6  imul rdi,rax                                  
  c4bdba  mov rbx,rdi                                   
  c4bdbd  jmp short 0xC4BDCC                            ; -> loc_c4bdcc
  c4bdbf  nop                                           

loc_c4bdc0:  ; from c4be36, c4be45
  c4bdc0  mov rdi,rbx                                   
  c4bdc3  test rbx,rbx                                  
  c4bdc6  jle 0xC4BE4A                                  ; -> loc_c4be4a

loc_c4bdcc:  ; from c4bdbd
  c4bdcc  shr rbx,1                                     
  c4bdcf  lea rax,[rbx+rbx*2]                           
  c4bdd3  shl rax,4                                     
  c4bdd7  lea r14,[rsi+rax]                             
  c4bddb  mov rcx,[rsp+0x38]                            
  c4bde0  cmp rcx,[rsi+rax]                             
  c4bde4  setb cl                                       
  c4bde7  jne short 0xC4BE34                            ; -> loc_c4be34
  c4bde9  cmp qword ptr [r14+0x20],0x10                 
  c4bdee  jb short 0xC4BE00                             ; -> loc_c4be00
  c4bdf0  mov rdx,[r14+8]                               
  c4bdf4  jmp short 0xC4BE04                            ; -> loc_c4be04
  c4bdf6  nop [rax+rax]                                 

loc_c4be00:  ; from c4bdee
  c4be00  lea rdx,[r14+8]                               

loc_c4be04:  ; from c4bdf4
  c4be04  mov r12,[r14+0x18]                            
  c4be08  mov r8,r12                                    
  c4be0b  cmp r12,r9                                    
  c4be0e  jb short 0xC4BE13                             ; -> loc_c4be13
  c4be10  mov r8,r9                                     

loc_c4be13:  ; from c4be0e
  c4be13  mov rcx,[rsp+0x28]                            
  c4be18  call 0xEEC6EB0                                ; -> sub_eec6eb0
  c4be1d  mov r9,[rsp+0x30]                             
  c4be22  xor ecx,ecx                                   
  c4be24  cmp r9,r12                                    
  c4be27  setb cl                                       
  c4be2a  xor edx,edx                                   
  c4be2c  test eax,eax                                  
  c4be2e  sets dl                                       
  c4be31  cmovne ecx,edx                                

loc_c4be34:  ; from c4bde7
  c4be34  test cl,cl                                    
  c4be36  jne short 0xC4BDC0                            ; -> loc_c4bdc0
  c4be38  add r14,0x30                                  
  c4be3c  not rbx                                       
  c4be3f  add rbx,rdi                                   
  c4be42  mov rsi,r14                                   
  c4be45  jmp 0xC4BDC0                                  ; -> loc_c4bdc0

loc_c4be4a:  ; from c4bda2, c4bdc6
  c4be4a  mov r14,rsi                                   

loc_c4be4d:  ; from c4bbc5, c4bc26
  c4be4d  mov rax,[rsp+0x40]                            
  c4be52  mov [rax],r15                                 
  c4be55  mov [rax+8],r14                               
  c4be59  add rsp,0x48                                  
  c4be5d  pop rbx                                       
  c4be5e  pop rbp                                       
  c4be5f  pop rdi                                       
  c4be60  pop rsi                                       
  c4be61  pop r12                                       
  c4be63  pop r13                                       
  c4be65  pop r14                                       
  c4be67  pop r15                                       
  c4be69  ret                                           
  c4be6a  int3                                          
  c4be6b  int3                                          
  c4be6c  int3                                          
  c4be6d  int3                                          
  c4be6e  int3                                          
  c4be6f  int3                                          
  c4be70  push rbp                                      
  c4be71  push rsi                                      
  c4be72  push rdi                                      
  c4be73  push rbx                                      
  c4be74  sub rsp,0x68                                  
  c4be78  lea rbp,[rsp+0x60]                            
  c4be7d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  c4be85  mov rsi,rcx                                   
  c4be88  mov [rbp-4],edx                               
  c4be8b  lea rdi,[rcx+0x48]                            
  c4be8f  mov rax,[rcx+0x48]                            
  c4be93  mov rcx,[rcx+0x50]                            
  c4be97  sub rcx,rax                                   
  c4be9a  shr rcx,3                                     
  c4be9e  dec ecx                                       
  c4bea0  and ecx,edx                                   
  c4bea2  lea r8,[rax+rcx*8]                            
  c4bea6  mov rax,[rsi+0x68]                            
  c4beaa  nop [rax+rax]                                 

loc_c4beb0:  ; from c4bec5
  c4beb0  mov rcx,[r8]                                  
  c4beb3  cmp rcx,0xFFFFFFFFFFFFFFFF                    
  c4beb7  je short 0xC4BED9                             ; -> loc_c4bed9
  c4beb9  shl rcx,5                                     
  c4bebd  lea r8,[rax+rcx]                              
  c4bec1  cmp [rax+rcx+8],edx                           
  c4bec5  jne short 0xC4BEB0                            ; -> loc_c4beb0
  c4bec7  add rax,rcx                                   
  c4beca  cmp [rsi+0x70],rax                            
  c4bece  je short 0xC4BED9                             ; -> loc_c4bed9
  c4bed0  mov rax,[rax+0x10]                            
  c4bed4  jmp 0xC4C014                                  ; -> loc_c4c014

loc_c4bed9:  ; from c4beb7, c4bece
  c4bed9  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c4bee0  mov rax,[rcx]                                 
  c4bee3  mov rax,[rax+8]                               
  c4bee7  mov edx,0x78                                  
  c4beec  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c4bef2  test rax,rax                                  
  c4bef5  je 0xC4C01D                                   ; -> loc_c4c01d

loc_c4befb:  ; from c4c02d
  c4befb  mov rcx,0x100000001                           
  c4bf05  mov [rax+8],rcx                               
  c4bf09  lea rcx,[0xEFF9B60]                           ; [data_eff9b60]
  c4bf10  mov [rax],rcx                                 
  c4bf13  mov ecx,[0x128DBA48]                          ; [data_128dba48]
  c4bf19  mov edx,[0x128767C8]                          ; [data_128767c8]
  c4bf1f  mov r8,gs:[0x58]                              
  c4bf28  mov rdx,[r8+rdx*8]                            
  c4bf2c  cmp ecx,[rdx+4]                               
  c4bf32  jg 0xC4C032                                   ; -> loc_c4c032

loc_c4bf38:  ; from c4c04b, c4c06c
  c4bf38  mov rcx,rax                                   
  c4bf3b  add rcx,0x10                                  
  c4bf3f  xorps xmm0,xmm0                               
  c4bf42  movups [rax+0x38],xmm0                        
  c4bf46  movups [rax+0x28],xmm0                        
  c4bf4a  movups [rax+0x18],xmm0                        
  c4bf4e  lea rdx,[0x128DBA30]                          ; [data_128dba30]
  c4bf55  mov [rax+0x48],rdx                            
  c4bf59  mov byte ptr [rax+0x50],1                     
  c4bf5d  mov qword ptr [rax+0x58],0x3FFFF              
  c4bf65  lea rdx,[0xEFFA200]                           ; [data_effa200]
  c4bf6c  mov [rax+0x10],rdx                            
  c4bf70  movups [rax+0x60],xmm0                        
  c4bf74  mov qword ptr [rax+0x70],0                    
  c4bf7c  mov [rbp-0x18],rcx                            
  c4bf80  mov [rbp-0x10],rax                            
  c4bf84  lea rdx,[rbp-0x40]                            
  c4bf88  lea r8,[rbp-4]                                
  c4bf8c  lea r9,[rbp-0x18]                             
  c4bf90  mov rcx,rdi                                   
  c4bf93  call 0x2FB780                                 ; -> sub_2fb780
  c4bf98  nop                                           
  c4bf99  mov rcx,[rbp-0x18]                            
  c4bf9d  lea rax,[0x2FBE30]                            ; [sub_2fbe30]
  c4bfa4  mov [rbp-0x30],rax                            
  c4bfa8  mov dword ptr [rbp-0x20],0xF987F04E           
  c4bfaf  mov qword ptr [rbp-0x28],0                    
  c4bfb7  mov byte ptr [rbp-0x1C],3                     
  c4bfbb  mov [rbp-0x40],rsi                            
  c4bfbf  mov rax,[rcx]                                 
  c4bfc2  mov rax,[rax+0x28]                            
  c4bfc6  lea rdx,[rbp-0x40]                            
  c4bfca  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c4bfd0  mov rax,[rbp-0x18]                            
  c4bfd4  mov rsi,[rbp-0x10]                            
  c4bfd8  test rsi,rsi                                  
  c4bfdb  je short 0xC4C014                             ; -> loc_c4c014
  c4bfdd  lock dec dword ptr [rsi+8]                    
  c4bfe1  jne short 0xC4C014                            ; -> loc_c4c014
  c4bfe3  mov rcx,[rsi]                                 
  c4bfe6  mov rdx,[rcx]                                 
  c4bfe9  mov rcx,rsi                                   
  c4bfec  mov rdi,rax                                   
  c4bfef  mov rax,rdx                                   
  c4bff2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c4bff8  mov rax,rdi                                   
  c4bffb  lock dec dword ptr [rsi+0xC]                  
  c4bfff  jne short 0xC4C014                            ; -> loc_c4c014
  c4c001  mov rax,[rsi]                                 
  c4c004  mov rax,[rax+8]                               
  c4c008  mov rcx,rsi                                   
  c4c00b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c4c011  mov rax,rdi                                   

loc_c4c014:  ; from c4bed4, c4bfdb, c4bfe1, c4bfff
  c4c014  add rsp,0x68                                  
  c4c018  pop rbx                                       
  c4c019  pop rdi                                       
  c4c01a  pop rsi                                       
  c4c01b  pop rbp                                       
  c4c01c  ret                                           

loc_c4c01d:  ; from c4bef5
  c4c01d  mov ecx,0x78                                  
  c4c022  mov rbx,rax                                   
  c4c025  call 0x9BC830                                 ; -> sub_9bc830
  c4c02a  mov rax,rbx                                   
  c4c02d  jmp 0xC4BEFB                                  ; -> loc_c4befb

loc_c4c032:  ; from c4bf32
  c4c032  lea rcx,[0x128DBA48]                          ; [data_128dba48]
  c4c039  mov rbx,rax                                   
  c4c03c  call 0xE938CB0                                ; -> sub_e938cb0
  c4c041  mov rax,rbx                                   
  c4c044  cmp dword ptr [0x128DBA48],0xFFFFFFFF         ; [data_128dba48]
  c4c04b  jne 0xC4BF38                                  ; -> loc_c4bf38
  c4c051  lea rcx,[0x128DBA30]                          ; [data_128dba30]
  c4c058  call 0xC4C0B0                                 ; -> sub_c4c0b0
  c4c05d  lea rcx,[0x128DBA48]                          ; [data_128dba48]
  c4c064  call 0xE938D70                                ; -> sub_e938d70
  c4c069  mov rax,rbx                                   
  c4c06c  jmp 0xC4BF38                                  ; -> loc_c4bf38
  c4c071  nop [rax+rax]                                 
  c4c080  mov [rsp+0x10],rdx                            
  c4c085  push rbp                                      
  c4c086  push rsi                                      
  c4c087  push rdi                                      
  c4c088  push rbx                                      
  c4c089  sub rsp,0x28                                  
  c4c08d  lea rbp,[rdx+0x60]                            
  c4c091  lea rcx,[rbp-0x18]                            
  c4c095  call 0x7E6D0                                  ; -> sub_7e6d0
  c4c09a  nop                                           
  c4c09b  add rsp,0x28                                  
  c4c09f  pop rbx                                       
  c4c0a0  pop rdi                                       
  c4c0a1  pop rsi                                       
  c4c0a2  pop rbp                                       
  c4c0a3  ret                                           
  c4c0a4  int3                                          
  c4c0a5  int3                                          
  c4c0a6  int3                                          
  c4c0a7  int3                                          
  c4c0a8  int3                                          
  c4c0a9  int3                                          
  c4c0aa  int3                                          
  c4c0ab  int3                                          
  c4c0ac  int3                                          
  c4c0ad  int3                                          
  c4c0ae  int3                                          
  c4c0af  int3                                          
  c4c0b0  push rsi                                      
  c4c0b1  sub rsp,0x20                                  
  c4c0b5  mov rax,rcx                                   
  c4c0b8  mov ecx,[0x128DBA50]                          ; [data_128dba50]
  c4c0be  mov edx,[0x128767C8]                          ; [data_128767c8]
  c4c0c4  mov r8,gs:[0x58]                              
  c4c0cd  mov rdx,[r8+rdx*8]                            
  c4c0d1  cmp ecx,[rdx+4]                               
  c4c0d7  jg short 0xC4C101                             ; -> loc_c4c101

loc_c4c0d9:  ; from c4c11a, c4c140
  c4c0d9  mov ecx,[0x128DBA4C]                          ; [data_128dba4c]
  c4c0df  mov [rax],ecx                                 
  c4c0e1  mov dword ptr [rax+4],0xAC923948              
  c4c0e8  lea rcx,[0xF622859]                           ; [data_f622859] "JumpTicksComponent]"
  c4c0ef  mov [rax+8],rcx                               
  c4c0f3  mov qword ptr [rax+0x10],0x12                 
  c4c0fb  add rsp,0x20                                  
  c4c0ff  pop rsi                                       
  c4c100  ret                                           

loc_c4c101:  ; from c4c0d7
  c4c101  lea rcx,[0x128DBA50]                          ; [data_128dba50]
  c4c108  mov rsi,rax                                   
  c4c10b  call 0xE938CB0                                ; -> sub_e938cb0
  c4c110  mov rax,rsi                                   
  c4c113  cmp dword ptr [0x128DBA50],0xFFFFFFFF         ; [data_128dba50]
  c4c11a  jne short 0xC4C0D9                            ; -> loc_c4c0d9
  c4c11c  mov eax,[0x128C2024]                          ; [data_128c2024]
  c4c122  lea ecx,[rax+1]                               
  c4c125  mov [0x128C2024],ecx                          ; [data_128c2024]
  c4c12b  mov [0x128DBA4C],eax                          ; [data_128dba4c]
  c4c131  lea rcx,[0x128DBA50]                          ; [data_128dba50]
  c4c138  call 0xE938D70                                ; -> sub_e938d70
  c4c13d  mov rax,rsi                                   
  c4c140  jmp short 0xC4C0D9                            ; -> loc_c4c0d9
  c4c142  int3                                          
  c4c143  int3                                          
  c4c144  int3                                          
  c4c145  int3                                          
  c4c146  int3                                          
  c4c147  int3                                          
  c4c148  int3                                          
  ... (--max 400)
```

## CALLERS
```
  0xbc92e0 sub_bc92e0 size 0x1886
  0x10eab70 sub_10eab70 size 0x86a
  0x2c741b0 sub_2c741b0 size 0xd5
  0x568cd90 sub_568cd90 size 0x615
  0x56a06a0 sub_56a06a0 size 0x4b94
  0x56ae230 sub_56ae230 size 0x545
  0x56c9080 sub_56c9080 size 0x3f5
  0x56d16a0 sub_56d16a0 size 0x6b3
  0x56d3170 sub_56d3170 size 0x1019
  0x56d5ed0 sub_56d5ed0 size 0x1cf3
  0xbb6b350 sub_bb6b350 size 0x512a
  0xbb74040 sub_bb74040 size 0x283d
  0xbb7efb0 sub_bb7efb0 size 0x182c
  0xbb81880 sub_bb81880 size 0x2231
  0xbb8ccb0 sub_bb8ccb0 size 0xc51
  0xbb8eb70 sub_bb8eb70 size 0x2d68
  0xbc0b240 sub_bc0b240 size 0x88b
  0xbc0d220 sub_bc0d220 size 0xf83
  0xbc2c590 sub_bc2c590 size 0x558
  0xbc2cd20 sub_bc2cd20 size 0x5f2
  0xbc2d550 sub_bc2d550 size 0x5e4
  0xbc2dd20 sub_bc2dd20 size 0x5db
  0xbc2eb50 sub_bc2eb50 size 0x54c
  0xbc2f4a0 sub_bc2f4a0 size 0x85b
  0xbc353b0 sub_bc353b0 size 0x3ee
  0xbc38c20 sub_bc38c20 size 0xda8
  0xbc5bad0 sub_bc5bad0 size 0x19d1
  0xbc7e100 sub_bc7e100 size 0xa5f
  0xbc8cfd0 sub_bc8cfd0 size 0x1775
  0xbc96950 sub_bc96950 size 0x4d1
  0xbc973e0 sub_bc973e0 size 0x4e1
  0xbc97bc0 sub_bc97bc0 size 0x4b1
  0xbca85e0 sub_bca85e0 size 0x8f8
  0xbca9770 sub_bca9770 size 0xab8
  0xbcaaac0 sub_bcaaac0 size 0x988
  0xbcb7590 sub_bcb7590 size 0x3d8
  0xbcb7e70 sub_bcb7e70 size 0x447
  0xbcc4b90 sub_bcc4b90 size 0x189f
  0xc97c410 sub_c97c410 size 0x11e9
  -- 39 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xeec6eb0   sub_eec6eb0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6eb0.cpp;src\client\features\render\native\helpers\sub_eec6eb0.h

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
  - UNRESOLVED CALL: 0xeec6eb0 (sub_eec6eb0) — called at 0xe879e4a (`call 0xEEC6EB0`) and 0xe879e87 (`call 0xEEC6EB0`); not present in docs/data/native_boundary.tsv or docs/data/native_functions.tsv → UNRESOLVED CALL (blocker). Forward-declared as `extern "C" int sub_eec6eb0(const void*, const void*, std::size_t)` in sub_e879c60.h and called directly. (from docs\progress\oc_U-EX2.e879c60.md)
  - UNRESOLVED CALL: 0xeec6eb0 (callee in neither lift set nor boundary table; call at 0xe905cea cannot be resolved, no wrapper invented per GOAL). Nothing further for this unit. (from docs\progress\oc_U-EX3.e905ce0.md)
  - UNRESOLVED CALL: 0xeec6eb0 — callee of `0xE905CEA  call 0xEEC6EB0`. Callee body [V] `0xeec6eb0  jmp qword ptr [0xF9A8A90]` (IAT import thunk through data slot 0xF9A8A90). CONFIRMED ABSENT from docs/data/native_functions.tsv and docs/data/native_boundary.tsv (case-insensitive grep of docs/data; hits only in listings). It is neither a lifted function (native symbol) nor a boundary wrapper. Per GOAL: reported here as UNRESOLVED CALL, no wrapper invented, unit stops. (from docs\progress\oc_U-EX3.e905ce0.md)
  - UNRESOLVED CALL: none — the only control-flow transfer is the jmp to 0x568cd90, which is in the lift set (native_functions.tsv, D2); there are no `call` instructions in the function. (from docs\progress\oc_U-EX5.568cd70.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

