# ctxpack build 0xe80ecb0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=e80ecb0.md:1f052479cfca4549b800faab6ab871ab29b858cbf678d897cd97ab0b67ebdc06,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:5586e826272ec200d3bfbe3e1333cfd83dbe6d4043793753ee752591ea4f9a13,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe80ecb0
  size       : 0x1c6 (454 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 9

## EXACT LISTING (0xe80ecb0..0xe80ee76)
```
sub_e80ecb0  [0xe80ecb0..0xe810cb0)  size 0x2000  11 xrefs in
  e80ecb0  push r15                                      
  e80ecb2  push r14                                      
  e80ecb4  push r12                                      
  e80ecb6  push rsi                                      
  e80ecb7  push rdi                                      
  e80ecb8  push rbx                                      
  e80ecb9  sub rsp,0x8A8                                 
  e80ecc0  mov esi,edx                                   
  e80ecc2  mov rdi,rcx                                   
  e80ecc5  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  e80eccc  xor rax,rsp                                   
  e80eccf  mov [rsp+0x8A0],rax                           
  e80ecd7  mov rax,[rcx+0x2F8C020]                       ; R a0+0x2F8C020
  e80ecde  test rax,rax                                  
  e80ece1  je 0xE80EDB6                                  ; -> loc_e80edb6
  e80ece7  shl rax,3                                     
  e80eceb  lea rcx,[rdi+0x2F8C8A8]                       ; R a0+0x2F8C8A8
  e80ecf2  xor edx,edx                                   
  e80ecf4  xorps xmm0,xmm0                               
  e80ecf7  jmp short 0xE80ED3D                           ; -> loc_e80ed3d
  e80ecf9  nop [rax]                                     

loc_e80ed00:  ; from e80ed53
  e80ed00  movups [rcx],xmm0                             ; W a0+0x2F8C8A8+0x0
  e80ed03  xor r9d,r9d                                   

loc_e80ed06:  ; from e80ed77, e80ed91
  e80ed06  mov [rdi+r9*8+0x2F8C028],r8                   ; W a0+0x2F8C028+idx
  e80ed0e  mov r9,[rdi+0x2F8D148]                        ; R a0+0x2F8D148
  e80ed15  mov r9,[r9+0x28]                              ; R *(a0+0x2F8D148)+0x28
  e80ed19  mov [r8+0x2CBD0],r9                           ; W a2+0x2CBD0
  e80ed20  mov byte ptr [r8+0x2CBD8],1                   ; W a2+0x2CBD8
  e80ed28  mov r8,[r8+0x30]                              ; R a2+0x30
  e80ed2c  mov r9d,edx                                   
  e80ed2f  mov [rsp+r9*8+0x20],r8                        
  e80ed34  inc rdx                                       
  e80ed37  add rax,0xFFFFFFFFFFFFFFF8                    
  e80ed3b  je short 0xE80ED96                            ; -> loc_e80ed96

loc_e80ed3d:  ; from e80ecf7
  e80ed3d  mov r8,[rdi+rdx*8+0x2F8B7A0]                  ; R a0+0x2F8B7A0+idx
  e80ed45  mov r10,[rdi+0x2F8C8B0]                       ; R a0+0x2F8C8B0
  e80ed4c  cmp r10,0x110                                 
  e80ed53  je short 0xE80ED00                            ; -> loc_e80ed00
  e80ed55  inc r10                                       
  e80ed58  cmp r10,0x110                                 
  e80ed5f  mov r9d,0                                     
  e80ed65  cmovne r9,r10                                 
  e80ed69  mov [rdi+0x2F8C8B0],r9                        ; W a0+0x2F8C8B0
  e80ed70  cmp r9,[rdi+0x2F8C8A8]                        ; R a0+0x2F8C8A8
  e80ed77  jne short 0xE80ED06                           ; -> loc_e80ed06
  e80ed79  lea r10,[r9+1]                                
  e80ed7d  cmp r10,0x110                                 
  e80ed84  mov r11d,0                                    
  e80ed8a  cmovne r11,r10                                
  e80ed8e  mov [rcx],r11                                 ; W a0+0x2F8C8A8+0x0
  e80ed91  jmp 0xE80ED06                                 ; -> loc_e80ed06

loc_e80ed96:  ; from e80ed3b
  e80ed96  mov rcx,[rdi]                                 
  e80ed99  mov rax,[rcx]                                 
  e80ed9c  mov rax,[rax+0x50]                            
  e80eda0  lea r8,[rsp+0x20]                             
  e80eda5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80edab  mov qword ptr [rdi+0x2F8C020],0               

loc_e80edb6:  ; from e80ece1
  e80edb6  mov rbx,[rdi+0x2F8D148]                       
  e80edbd  mov rcx,[rdi]                                 
  e80edc0  mov rdx,[rbx+0x18]                            
  e80edc4  mov r8,[rbx+0x28]                             
  e80edc8  mov rax,[rcx]                                 
  e80edcb  mov rax,[rax+0x70]                            
  e80edcf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80edd5  inc qword ptr [rbx+0x28]                      
  e80edd9  mov r15,[rbx]                                 
  e80eddc  mov r12,[rbx+8]                               
  e80ede0  cmp r15,r12                                   
  e80ede3  je short 0xE80EE1E                            ; -> loc_e80ee1e
  e80ede5  lea r14,[rsp+0x20]                            
  e80edea  nop [rax+rax]                                 

loc_e80edf0:  ; from e80ee1c
  e80edf0  mov rax,[rbx+0x28]                            
  e80edf4  mov [rsp+0x20],rax                            
  e80edf9  mov rcx,[r15+0x78]                            
  e80edfd  test rcx,rcx                                  
  e80ee00  je short 0xE80EE60                            ; -> loc_e80ee60
  e80ee02  mov rax,[rcx]                                 
  e80ee05  mov rax,[rax+0x10]                            
  e80ee09  mov rdx,r14                                   
  e80ee0c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80ee12  add r15,0x88                                  
  e80ee19  cmp r15,r12                                   
  e80ee1c  jne short 0xE80EDF0                           ; -> loc_e80edf0

loc_e80ee1e:  ; from e80ede3
  e80ee1e  mov rcx,rbx                                   
  e80ee21  call 0xE81B3B0                                ; -> sub_e81b3b0
  e80ee26  mov rdx,[rbx+0x28]                            
  e80ee2a  dec rdx                                       
  e80ee2d  mov rcx,rdi                                   
  e80ee30  mov r8d,esi                                   
  e80ee33  call 0xE818490                                ; -> sub_e818490
  e80ee38  mov rcx,[rsp+0x8A0]                           
  e80ee40  xor rcx,rsp                                   
  e80ee43  mov rdx,[0x1230A0C0]                          ; [data_1230a0c0]
  e80ee4a  cmp rdx,rcx                                   
  e80ee4d  jne short 0xE80EE65                           ; -> loc_e80ee65
  e80ee4f  add rsp,0x8A8                                 
  e80ee56  pop rbx                                       
  e80ee57  pop rdi                                       
  e80ee58  pop rsi                                       
  e80ee59  pop r12                                       
  e80ee5b  pop r14                                       
  e80ee5d  pop r15                                       
  e80ee5f  ret                                           

loc_e80ee60:  ; from e80ee00
  e80ee60  call 0xEEC59E0                                ; -> sub_eec59e0

loc_e80ee65:  ; from e80ee4d
  e80ee65  mov rcx,[rsp+0x8A0]                           
  e80ee6d  xor rcx,rsp                                   
  e80ee70  call 0xE951550                                ; -> sub_e951550
  e80ee75  int3                                          
  e80ee76  int3                                          
  e80ee77  int3                                          
  e80ee78  int3                                          
  e80ee79  int3                                          
  e80ee7a  int3                                          
  e80ee7b  int3                                          
  e80ee7c  int3                                          
  e80ee7d  int3                                          
  e80ee7e  int3                                          
  e80ee7f  int3                                          
  e80ee80  push rsi                                      
  e80ee81  push rdi                                      
  e80ee82  push rbx                                      
  e80ee83  sub rsp,0x20                                  
  e80ee87  mov ebx,edx                                   
  e80ee89  mov rsi,rcx                                   
  e80ee8c  mov rax,[rcx]                                 
  e80ee8f  mov rax,[rax+0x1E8]                           
  e80ee96  xor edx,edx                                   
  e80ee98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80ee9e  lea rdi,[rsi+0xCC9268]                        
  e80eea5  mov rcx,rdi                                   
  e80eea8  mov edx,0xFFFFFFFF                            
  e80eead  call 0xE80ECB0                                ; -> sub_e80ecb0
  e80eeb2  mov qword ptr [rsi+0x19F58],0                 
  e80eebd  mov rcx,rdi                                   
  e80eec0  mov edx,0xFFFFFFFF                            
  e80eec5  call 0xE80ECB0                                ; -> sub_e80ecb0
  e80eeca  test bl,bl                                    
  e80eecc  je short 0xE80EF0A                            ; -> loc_e80ef0a
  e80eece  mov edi,[rsi+0x19FAC]                         
  e80eed4  test rdi,rdi                                  
  e80eed7  je short 0xE80EF0A                            ; -> loc_e80ef0a
  e80eed9  xor ebx,ebx                                   
  e80eedb  jmp short 0xE80EEE8                           ; -> loc_e80eee8
  e80eedd  nop [rax]                                     ; R ret@e80ecb0+0x0

loc_e80eee0:  ; from e80eef0, e80ef08
  e80eee0  inc rbx                                       
  e80eee3  cmp rdi,rbx                                   
  e80eee6  je short 0xE80EF0A                            ; -> loc_e80ef0a

loc_e80eee8:  ; from e80eedb
  e80eee8  mov rcx,[rsi+rbx*8+0x18]                      
  e80eeed  test rcx,rcx                                  
  e80eef0  je short 0xE80EEE0                            ; -> loc_e80eee0
  e80eef2  mov rax,[rcx]                                 
  e80eef5  mov rax,[rax+0x10]                            
  e80eef9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80eeff  mov qword ptr [rsi+rbx*8+0x18],0              
  e80ef08  jmp short 0xE80EEE0                           ; -> loc_e80eee0

loc_e80ef0a:  ; from e80eecc, e80eed7, e80eee6
  e80ef0a  mov rcx,[rsi+0x48]                            
  e80ef0e  test rcx,rcx                                  
  e80ef11  je short 0xE80EF28                            ; -> loc_e80ef28
  e80ef13  mov rax,[rcx]                                 
  e80ef16  mov rax,[rax+0x10]                            
  e80ef1a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80ef20  mov qword ptr [rsi+0x48],0                    

loc_e80ef28:  ; from e80ef11
  e80ef28  mov rdi,[rsi+0x19F60]                         
  e80ef2f  mov rsi,[rsi+0x19F68]                         
  e80ef36  cmp rdi,rsi                                   
  e80ef39  je short 0xE80EF51                            ; -> loc_e80ef51
  e80ef3b  nop [rax+rax]                                 

loc_e80ef40:  ; from e80ef4f
  e80ef40  mov rcx,[rdi]                                 
  e80ef43  call 0xE81A0C0                                ; -> sub_e81a0c0
  e80ef48  add rdi,8                                     
  e80ef4c  cmp rdi,rsi                                   
  e80ef4f  jne short 0xE80EF40                           ; -> loc_e80ef40

loc_e80ef51:  ; from e80ef39
  e80ef51  add rsp,0x20                                  
  e80ef55  pop rbx                                       
  e80ef56  pop rdi                                       
  e80ef57  pop rsi                                       
  e80ef58  ret                                           
  e80ef59  int3                                          
  e80ef5a  int3                                          
  e80ef5b  int3                                          
  e80ef5c  int3                                          
  e80ef5d  int3                                          
  e80ef5e  int3                                          
  e80ef5f  int3                                          
  e80ef60  push r15                                      
  e80ef62  push r14                                      
  e80ef64  push r13                                      
  e80ef66  push r12                                      
  e80ef68  push rsi                                      
  e80ef69  push rdi                                      
  e80ef6a  push rbp                                      
  e80ef6b  push rbx                                      
  e80ef6c  sub rsp,0x48                                  
  e80ef70  mov rdx,[rcx]                                 
  e80ef73  test rdx,rdx                                  
  e80ef76  je 0xE80F260                                  ; -> loc_e80f260
  e80ef7c  mov r8d,[rcx+0xC]                             
  e80ef80  xor eax,eax                                   
  e80ef82  cmp r8d,0xB                                   
  e80ef86  sete r10b                                     
  e80ef8a  mov r9,[0x12BB4910]                           ; [data_12bb4910]
  e80ef91  cmp byte ptr [r9+0x55],1                      
  e80ef96  jne short 0xE80EFD3                           ; -> loc_e80efd3
  e80ef98  mov al,r10b                                   
  e80ef9b  shl eax,3                                     
  e80ef9e  lea eax,[rax+rax*4]                           
  e80efa1  mov rax,[r9+rax+0x19F08]                      
  e80efa9  test rax,rax                                  
  e80efac  je short 0xE80EFD3                            ; -> loc_e80efd3
  e80efae  cmp r8d,0xB                                   
  e80efb2  jne short 0xE80EFC5                           ; -> loc_e80efc5
  e80efb4  mov rdx,[rcx+0x58]                            
  e80efb8  mov rsi,rcx                                   
  e80efbb  mov rcx,rax                                   
  e80efbe  call 0xE92A8F0                                ; -> sub_e92a8f0
  e80efc3  jmp short 0xE80EFD0                           ; -> loc_e80efd0

loc_e80efc5:  ; from e80efb2
  e80efc5  mov rsi,rcx                                   
  e80efc8  mov rcx,rax                                   
  e80efcb  call 0xE92A800                                ; -> sub_e92a800

loc_e80efd0:  ; from e80efc3
  e80efd0  mov rcx,rsi                                   

loc_e80efd3:  ; from e80ef96, e80efac
  e80efd3  mov rax,[0x12BB4910]                          ; [data_12bb4910]
  e80efda  mov rdi,[rax+0x19F58]                         
  e80efe1  test rdi,rdi                                  
  e80efe4  je 0xE80F259                                  ; -> loc_e80f259
  e80efea  mov rbx,[rcx]                                 
  e80efed  mov rax,[rdi+0x2CBE8]                         
  e80eff4  mov r13,[rdi+0x2CBF0]                         
  e80effb  cmp r13,rax                                   
  e80effe  je short 0xE80F010                            ; -> loc_e80f010
  e80f000  mov [rax],rbx                                 
  e80f003  add qword ptr [rdi+0x2CBE8],8                 
  e80f00b  jmp 0xE80F259                                 ; -> loc_e80f259

loc_e80f010:  ; from e80effe
  e80f010  mov r12,[rdi+0x2CBE0]                         
  e80f017  mov r14,r13                                   
  e80f01a  sub r14,r12                                   
  e80f01d  mov r15,r14                                   
  e80f020  sar r15,3                                     
  e80f024  lea rdx,[r12+r15*8]                           
  e80f028  add rdx,8                                     
  e80f02c  inc r15                                       
  e80f02f  cmp rdx,r13                                   
  e80f032  jbe short 0xE80F09C                           ; -> loc_e80f09c
  e80f034  mov rbp,r15                                   
  e80f037  shr rbp,1                                     
  e80f03a  add rbp,r15                                   
  e80f03d  lea rdx,[r12+rbp*8]                           
  e80f041  mov rsi,r12                                   
  e80f044  cmp rdx,r13                                   
  e80f047  jbe 0xE80F1A4                                 ; -> loc_e80f1a4
  e80f04d  mov [rsp+0x38],rcx                            
  e80f052  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  e80f059  test rcx,rcx                                  
  e80f05c  je short 0xE80F0A4                            ; -> loc_e80f0a4
  e80f05e  lea r8,[rbp*8]                                
  e80f066  mov rax,[rcx]                                 
  e80f069  mov rax,[rax+8]                               
  e80f06d  mov dword ptr [rsp+0x28],0                    
  e80f075  mov qword ptr [rsp+0x20],0                    
  e80f07e  xor edx,edx                                   
  e80f080  xor r9d,r9d                                   
  e80f083  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80f089  mov rsi,rax                                   
  e80f08c  mov rdx,[rdi+0x2CBE0]                         
  e80f093  mov rax,[rdi+0x2CBE8]                         
  e80f09a  jmp short 0xE80F0AC                           ; -> loc_e80f0ac

loc_e80f09c:  ; from e80f032
  e80f09c  mov rsi,r12                                   
  e80f09f  jmp 0xE80F1A4                                 ; -> loc_e80f1a4

loc_e80f0a4:  ; from e80f05c
  e80f0a4  xor esi,esi                                   
  e80f0a6  mov rdx,r12                                   
  e80f0a9  mov rax,r13                                   

loc_e80f0ac:  ; from e80f09a
  e80f0ac  cmp rdx,rax                                   
  e80f0af  je short 0xE80F117                            ; -> loc_e80f117
  e80f0b1  mov r10,rax                                   
  e80f0b4  sub r10,rdx                                   
  e80f0b7  add r10,0xFFFFFFFFFFFFFFF8                    
  e80f0bb  cmp r10,0x38                                  
  e80f0bf  mov rcx,[rsp+0x38]                            
  e80f0c4  jb short 0xE80F11E                            ; -> loc_e80f11e
  e80f0c6  mov r8,rsi                                    
  e80f0c9  sub r8,rdx                                    
  e80f0cc  cmp r8,0x20                                   
  e80f0d0  jb short 0xE80F11E                            ; -> loc_e80f11e
  e80f0d2  mov [rsp+0x40],rbx                            
  e80f0d7  shr r10,3                                     
  e80f0db  inc r10                                       
  e80f0de  mov r11,r10                                   
  e80f0e1  and r11,0xFFFFFFFFFFFFFFFC                    
  e80f0e5  lea r8,[rsi+r11*8]                            
  e80f0e9  lea r9,[rdx+r11*8]                            
  e80f0ed  xor ebx,ebx                                   
  e80f0ef  nop                                           

loc_e80f0f0:  ; from e80f109
  e80f0f0  movups xmm0,[rdx+rbx*8]                       
  e80f0f4  movups xmm1,[rdx+rbx*8+0x10]                  
  e80f0f9  movups [rsi+rbx*8],xmm0                       
  e80f0fd  movups [rsi+rbx*8+0x10],xmm1                  
  e80f102  add rbx,4                                     
  e80f106  cmp r11,rbx                                   
  e80f109  jne short 0xE80F0F0                           ; -> loc_e80f0f0
  e80f10b  cmp r10,r11                                   
  e80f10e  mov rbx,[rsp+0x40]                            
  e80f113  jne short 0xE80F130                           ; -> loc_e80f130
  e80f115  jmp short 0xE80F143                           ; -> loc_e80f143

loc_e80f117:  ; from e80f0af
  e80f117  mov rcx,[rsp+0x38]                            
  e80f11c  jmp short 0xE80F14A                           ; -> loc_e80f14a

loc_e80f11e:  ; from e80f0c4, e80f0d0
  e80f11e  mov r8,rsi                                    
  e80f121  mov r9,rdx                                    
  e80f124  nop [rax+rax]                                 

loc_e80f130:  ; from e80f113, e80f141
  e80f130  mov rdx,[r9]                                  
  e80f133  mov [r8],rdx                                  
  e80f136  add r9,8                                      
  e80f13a  add r8,8                                      
  e80f13e  cmp r9,rax                                    
  e80f141  jne short 0xE80F130                           ; -> loc_e80f130

loc_e80f143:  ; from e80f115
  e80f143  mov rdx,[rdi+0x2CBE0]                         

loc_e80f14a:  ; from e80f11c
  e80f14a  test rdx,rdx                                  
  e80f14d  je short 0xE80F187                            ; -> loc_e80f187
  e80f14f  mov r8,[0x12ADF800]                           ; [data_12adf800]
  e80f156  test r8,r8                                    
  e80f159  je short 0xE80F187                            ; -> loc_e80f187
  e80f15b  mov rax,[r8]                                  
  e80f15e  mov rax,[rax+8]                               
  e80f162  mov dword ptr [rsp+0x28],0                    
  e80f16a  mov qword ptr [rsp+0x20],0                    
  e80f173  mov rcx,r8                                    
  e80f176  xor r8d,r8d                                   
  e80f179  xor r9d,r9d                                   
  e80f17c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80f182  mov rcx,[rsp+0x38]                            

loc_e80f187:  ; from e80f14d, e80f159
  e80f187  mov [rdi+0x2CBE0],rsi                         
  e80f18e  lea rax,[rsi+r14]                             
  e80f192  mov [rdi+0x2CBE8],rax                         
  e80f199  lea rdx,[rsi+rbp*8]                           
  e80f19d  mov [rdi+0x2CBF0],rdx                         

loc_e80f1a4:  ; from e80f047, e80f09f
  e80f1a4  add r14,rsi                                   
  e80f1a7  cmp r14,rax                                   
  e80f1aa  je 0xE80F24B                                  ; -> loc_e80f24b
  e80f1b0  lea rdx,[rax+8]                               
  e80f1b4  add r12,rax                                   
  e80f1b7  add rsi,r13                                   
  e80f1ba  sub r12,rsi                                   
  e80f1bd  add r12,0xFFFFFFFFFFFFFFF8                    
  e80f1c1  cmp r12,0x18                                  
  e80f1c5  jae short 0xE80F1CC                           ; -> loc_e80f1cc
  e80f1c7  mov r8,rax                                    
  e80f1ca  jmp short 0xE80F223                           ; -> loc_e80f223

loc_e80f1cc:  ; from e80f1c5
  e80f1cc  shr r12,3                                     
  e80f1d0  inc r12                                       
  e80f1d3  mov r9,r12                                    
  e80f1d6  and r9,0xFFFFFFFFFFFFFFFC                     
  e80f1da  lea r10,[r9*8]                                
  e80f1e2  mov r8,rax                                    
  e80f1e5  sub r8,r10                                    
  e80f1e8  sub rdx,r10                                   
  e80f1eb  mov r10,r9                                    
  e80f1ee  neg r10                                       
  e80f1f1  lea r11,[rax-8]                               
  e80f1f5  xor esi,esi                                   
  e80f1f7  nop [rax+rax]                                 

loc_e80f200:  ; from e80f21c
  e80f200  movups xmm0,[rax+rsi*8-0x20]                  
  e80f205  movups xmm1,[rax+rsi*8-0x10]                  
  e80f20a  movups [r11+rsi*8],xmm1                       
  e80f20f  movups [r11+rsi*8-0x10],xmm0                  
  e80f215  add rsi,0xFFFFFFFFFFFFFFFC                    
  e80f219  cmp r10,rsi                                   
  e80f21c  jne short 0xE80F200                           ; -> loc_e80f200
  e80f21e  cmp r12,r9                                    
  e80f221  je short 0xE80F244                            ; -> loc_e80f244

loc_e80f223:  ; from e80f1ca
  e80f223  add rdx,0xFFFFFFFFFFFFFFF8                    
  e80f227  nop [rax+rax]                                 

loc_e80f230:  ; from e80f242
  e80f230  mov rax,[r8-8]                                
  e80f234  add r8,0xFFFFFFFFFFFFFFF8                     
  e80f238  mov [rdx],rax                                 
  e80f23b  add rdx,0xFFFFFFFFFFFFFFF8                    
  e80f23f  cmp r8,r14                                    
  e80f242  jne short 0xE80F230                           ; -> loc_e80f230

loc_e80f244:  ; from e80f221
  e80f244  mov rsi,[rdi+0x2CBE0]                         

loc_e80f24b:  ; from e80f1aa
  e80f24b  lea rax,[rsi+r15*8]                           
  e80f24f  mov [rdi+0x2CBE8],rax                         
  e80f256  mov [r14],rbx                                 

loc_e80f259:  ; from e80efe4, e80f00b
  e80f259  mov qword ptr [rcx],0                         

loc_e80f260:  ; from e80ef76
  e80f260  mov qword ptr [rcx+0x68],0                    
  e80f268  mov qword ptr [rcx+0x58],0                    
  e80f270  mov qword ptr [rcx+0x5F],0                    
  e80f278  add rsp,0x48                                  
  e80f27c  pop rbx                                       
  e80f27d  pop rbp                                       
  e80f27e  pop rdi                                       
  e80f27f  pop rsi                                       
  e80f280  pop r12                                       
  e80f282  pop r13                                       
  e80f284  pop r14                                       
  e80f286  pop r15                                       
  e80f288  ret                                           
  e80f289  int3                                          
  e80f28a  int3                                          
  e80f28b  int3                                          
  e80f28c  int3                                          
  e80f28d  int3                                          
  e80f28e  int3                                          
  e80f28f  int3                                          
  ... (--max 400)
```

## CALLERS
```
  0xe80dec0 sub_e80dec0 size 0xdad
  0xe80ee80 sub_e80ee80 size 0xd9
  0xe80f630 sub_e80f630 size 0x45
  0xe8150f0 sub_e8150f0 size 0x498
  0xe817880 sub_e817880 size 0x37b
  0xe817c00 sub_e817c00 size 0xe5
  0xe818050 sub_e818050 size 0x438
  0xe83d440 sub_e83d440 size 0x381
  0xe83e980 sub_e83e980 size 0x2e5
  -- 9 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe818490   sub_e818490       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e818490.cpp;src\client\features\render\native\d3d12\sub_e818490.h
  0xe81b3b0   sub_e81b3b0       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e81b3b0.cpp;src\client\features\render\native\d3d12\sub_e81b3b0.h
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt
  0xeec59e0   sub_eec59e0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec59e0.cpp;src\client\features\render\native\helpers\sub_eec59e0.h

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
  - UNRESOLVED CALL: 0xeec59e0/0xeec59f0/0xeec5a00/0xeec5a10 not in boundary or lift set (from docs\progress\oc_U-EX1.bcc1ae0_r1.md)
  - UNRESOLVED CALL: 0xeec59e0 (at 0xbcc1bcb), 0xeec59f0 (at 0xbcc1b76), 0xeec5a00 (at 0xbcc1bd0, 0xbcc1be9), 0xeec5a10 (at 0xbcc1ba4) -- none in native_boundary.tsv or native_functions.tsv (from docs\progress\oc_U-EX1.bcc1ae0_r1.md)
  - UNRESOLVED CALL: 0xeec59e0 (and 0xeec59f0/0xeec5a00/0xeec5a10) neither lifted nor boundary (from docs\progress\oc_U-EX1.bcc1ae0_r1.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

