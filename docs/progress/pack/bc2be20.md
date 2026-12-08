# ctxpack build 0xbc2be20

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc2be20.md:ef27695a5cfce0fc0ede0159b5674f9c5176714f40080a1089b8f193cb34f77e,liftsrc=sub_bc2be20.cpp:fdfd060f931a77e742666b3dcea6e60bcbb0d88d2fe1d2ad81bc8a39e46067bb,liftsrc=sub_bc2be20.h:b149fa6d2e11e3355dea0e579706fa9051178f824e088326bf9f235f36dc2d83,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc2be20
  size       : 0x1ec (492 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 3

## EXACT LISTING (0xbc2be20..0xbc2c00c)
```
sub_bc2be20  [0xbc2be20..0xbc2de20)  size 0x2000  9 xrefs in
  bc2be20  push rbp                                      
  bc2be21  push rsi                                      
  bc2be22  sub rsp,0x38                                  
  bc2be26  lea rbp,[rsp+0x30]                            
  bc2be2b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc2be33  mov rsi,rdx                                   
  bc2be36  mov r10,rcx                                   
  bc2be39  mov rax,[rdx]                                 ; R a1+0x0
  bc2be3c  mov [rcx],rax                                 ; W a0+0x0
  bc2be3f  xorps xmm0,xmm0                               
  bc2be42  movups [rcx+8],xmm0                           ; W a0+0x8
  bc2be46  mov rax,[rdx+8]                               ; R a1+0x8
  bc2be4a  mov [rcx+8],rax                               ; W a0+0x8
  bc2be4e  mov rax,[rdx+0x10]                            ; R a1+0x10
  bc2be52  mov [rcx+0x10],rax                            ; W a0+0x10
  bc2be56  movups [rdx+8],xmm0                           ; W a1+0x8
  bc2be5a  movups [rcx+0x18],xmm0                        ; W a0+0x18
  bc2be5e  mov qword ptr [rcx+0x28],0                    ; W a0+0x28
  bc2be66  movzx eax,byte ptr [rdx+0x30]                 ; R a1+0x30
  bc2be6a  mov [rcx+0x30],al                             ; W a0+0x30
  bc2be6d  movups xmm1,[rdx+0x38]                        ; R a1+0x38
  bc2be71  movups xmm2,[rdx+0x48]                        ; R a1+0x48
  bc2be75  mov qword ptr [rdx+0x40],0                    ; W a1+0x40
  bc2be7d  movups [rdx+0x48],xmm0                        ; W a1+0x48
  bc2be81  movups [rcx+0x38],xmm1                        ; W a0+0x38
  bc2be85  movups [rcx+0x48],xmm2                        ; W a0+0x48
  bc2be89  mov rax,[rdx+0x58]                            ; R a1+0x58
  bc2be8d  mov [rcx+0x58],rax                            ; W a0+0x58
  bc2be91  mov byte ptr [rcx+0x70],0xFF                  ; W a0+0x70
  bc2be95  movzx eax,byte ptr [rdx+0x70]                 ; R a1+0x70
  bc2be99  cmp rax,3                                     
  bc2be9d  ja short 0xBC2BEEC                            ; -> loc_bc2beec
  bc2be9f  lea rcx,[r10+0x60]                            ; R a0+0x60
  bc2bea3  lea rdx,[rsi+0x60]                            ; R a1+0x60
  bc2bea7  lea r8,[0xF440D90]                            ; [data_f440d90]
  bc2beae  movsxd r9,[r8+rax*4]                          
  bc2beb2  add r9,r8                                     
  bc2beb5  jmp r9                                        
  bc2beb8  mov rdx,[rdx]                                 ; R a1+0x60+0x0
  bc2bebb  mov [rcx],rdx                                 ; W a0+0x60+0x0
  bc2bebe  jmp short 0xBC2BEE8                           ; -> loc_bc2bee8
  bc2bec0  movups xmm0,[rdx]                             ; R *(a1+0x60+0x0)+0x0
  bc2bec3  movups [rcx],xmm0                             ; W a0+0x60+0x0
  bc2bec6  jmp short 0xBC2BEE8                           ; -> loc_bc2bee8
  bc2bec8  movups [rcx],xmm0                             ; W a0+0x60+0x0
  bc2becb  mov rcx,[rsi+0x68]                            ; R a1+0x68
  bc2becf  test rcx,rcx                                  
  bc2bed2  je short 0xBC2BED8                            ; -> loc_bc2bed8
  bc2bed4  lock inc dword ptr [rcx+8]                    ; W *(a1+0x68)+0x8

loc_bc2bed8:  ; from bc2bed2
  bc2bed8  mov rcx,[rsi+0x60]                            ; R a1+0x60
  bc2bedc  mov [r10+0x60],rcx                            ; W a0+0x60
  bc2bee0  mov rcx,[rsi+0x68]                            ; R a1+0x68
  bc2bee4  mov [r10+0x68],rcx                            ; W a0+0x68

loc_bc2bee8:  ; from bc2bebe, bc2bec6
  bc2bee8  mov [r10+0x70],al                             ; W a0+0x70

loc_bc2beec:  ; from bc2be9d
  bc2beec  lea rax,[r10+0x38]                            ; R a0+0x38
  bc2bef0  mov [rbp-0x10],rax                            
  bc2bef4  mov rax,[rsi+0x88]                            ; R a1+0x88
  bc2befb  mov [r10+0x88],rax                            ; W a0+0x88
  bc2bf02  movups xmm0,[rsi+0x78]                        ; R a1+0x78
  bc2bf06  movups [r10+0x78],xmm0                        ; W a0+0x78
  bc2bf0b  mov rax,[rsi+0x90]                            ; R a1+0x90
  bc2bf12  mov [r10+0x90],rax                            ; W a0+0x90
  bc2bf19  lea rcx,[r10+0x98]                            ; R a0+0x98
  bc2bf20  lea rdx,[rsi+0x98]                            ; R a1+0x98
  bc2bf27  mov [rbp-8],r10                               
  bc2bf2b  call 0xE869FF0                                ; -> sub_e869ff0
  bc2bf30  nop                                           
  bc2bf31  mov rax,[rsi+0x110]                           ; R a1+0x110
  bc2bf38  mov rcx,[rbp-8]                               
  bc2bf3c  mov [rcx+0x110],rax                           
  bc2bf43  mov qword ptr [rsi+0x110],0                   ; W a1+0x110
  bc2bf4e  add rcx,0x118                                 
  bc2bf55  lea rdx,[rsi+0x118]                           ; R a1+0x118
  bc2bf5c  call 0x5669770                                ; -> sub_5669770
  bc2bf61  nop                                           
  bc2bf62  mov ecx,[rsi+0x24C]                           ; R a1+0x24C
  bc2bf68  mov rax,[rbp-8]                               
  bc2bf6c  mov [rax+0x24C],ecx                           
  bc2bf72  movups xmm0,[rsi+0x23C]                       ; R a1+0x23C
  bc2bf79  movups [rax+0x23C],xmm0                       
  bc2bf80  movzx ecx,byte ptr [rsi+0x250]                ; R a1+0x250
  bc2bf87  mov [rax+0x250],cl                            
  bc2bf8d  movss xmm0,[rsi+0x254]                        ; R a1+0x254
  bc2bf95  movss [rax+0x254],xmm0                        
  bc2bf9d  movss xmm0,[rsi+0x258]                        ; R a1+0x258
  bc2bfa5  movss [rax+0x258],xmm0                        
  bc2bfad  movss xmm0,[rsi+0x25C]                        ; R a1+0x25C
  bc2bfb5  movss [rax+0x25C],xmm0                        
  bc2bfbd  movss xmm0,[rsi+0x260]                        ; R a1+0x260
  bc2bfc5  movss [rax+0x260],xmm0                        
  bc2bfcd  movups xmm0,[rsi+0x264]                       ; R a1+0x264
  bc2bfd4  movups xmm1,[rsi+0x274]                       ; R a1+0x274
  bc2bfdb  movups xmm2,[rsi+0x283]                       ; R a1+0x283
  bc2bfe2  movups [rax+0x264],xmm0                       
  bc2bfe9  movups [rax+0x274],xmm1                       
  bc2bff0  movups [rax+0x283],xmm2                       
  bc2bff7  mov rcx,[rsi+0x294]                           ; R a1+0x294
  bc2bffe  mov [rax+0x294],rcx                           
  bc2c005  add rsp,0x38                                  
  bc2c009  pop rsi                                       
  bc2c00a  pop rbp                                       
  bc2c00b  ret                                           
  bc2c00c  nop [rax]                                     
  bc2c010  mov [rsp+0x10],rdx                            
  bc2c015  push rbp                                      
  bc2c016  push rsi                                      
  bc2c017  sub rsp,0x28                                  
  bc2c01b  lea rbp,[rdx+0x30]                            
  bc2c01f  mov rcx,[rbp-0x10]                            
  bc2c023  call 0x566D290                                ; -> sub_566d290
  bc2c028  mov rcx,[rbp-8]                               
  bc2c02c  call 0x655CEA0                                ; -> sub_655cea0
  bc2c031  nop                                           
  bc2c032  add rsp,0x28                                  
  bc2c036  pop rsi                                       
  bc2c037  pop rbp                                       
  bc2c038  ret                                           
  bc2c039  int3                                          
  bc2c03a  int3                                          
  bc2c03b  int3                                          
  bc2c03c  int3                                          
  bc2c03d  int3                                          
  bc2c03e  int3                                          
  bc2c03f  int3                                          
  bc2c040  push rbp                                      
  bc2c041  push r15                                      
  bc2c043  push r14                                      
  bc2c045  push r12                                      
  bc2c047  push rsi                                      
  bc2c048  push rdi                                      
  bc2c049  push rbx                                      
  bc2c04a  sub rsp,0x40                                  
  bc2c04e  lea rbp,[rsp+0x40]                            
  bc2c053  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bc2c05b  mov rsi,r9                                    
  bc2c05e  mov rbx,r8                                    
  bc2c061  mov r14,rcx                                   
  bc2c064  xorps xmm0,xmm0                               
  bc2c067  movups [rcx+0x18],xmm0                        
  bc2c06b  movups [rcx+8],xmm0                           
  bc2c06f  mov qword ptr [rcx+0x28],0xF                  
  bc2c077  mov qword ptr [rcx+0x30],0                    
  bc2c07f  lea rax,[0xF43F9C0]                           ; [data_f43f9c0]
  bc2c086  mov [rcx],rax                                 
  bc2c089  lea r15,[rcx+0x38]                            
  bc2c08d  mov qword ptr [rcx+0x70],0                    
  bc2c095  mov rcx,[rdx+0x38]                            
  bc2c099  test rcx,rcx                                  
  bc2c09c  je short 0xBC2C0E4                            ; -> loc_bc2c0e4
  bc2c09e  mov rdi,rdx                                   
  bc2c0a1  cmp rcx,rdx                                   
  bc2c0a4  je short 0xBC2C0AC                            ; -> loc_bc2c0ac
  bc2c0a6  mov [r14+0x70],rcx                            
  bc2c0aa  jmp short 0xBC2C0DC                           ; -> loc_bc2c0dc

loc_bc2c0ac:  ; from bc2c0a4
  bc2c0ac  mov rax,[rcx]                                 
  bc2c0af  mov rax,[rax+8]                               
  bc2c0b3  mov rdx,r15                                   
  bc2c0b6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2c0bc  mov [r14+0x70],rax                            
  bc2c0c0  mov rcx,[rdi+0x38]                            
  bc2c0c4  test rcx,rcx                                  
  bc2c0c7  je short 0xBC2C0E4                            ; -> loc_bc2c0e4
  bc2c0c9  cmp rcx,rdi                                   
  bc2c0cc  setne dl                                      
  bc2c0cf  mov rax,[rcx]                                 
  bc2c0d2  mov rax,[rax+0x20]                            
  bc2c0d6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc2c0dc:  ; from bc2c0aa
  bc2c0dc  mov qword ptr [rdi+0x38],0                    

loc_bc2c0e4:  ; from bc2c09c, bc2c0c7
  bc2c0e4  mov [rbp-0x20],r15                            
  bc2c0e8  lea r15,[r14+0x78]                            
  bc2c0ec  mov rcx,r15                                   
  bc2c0ef  mov rdx,rsi                                   
  bc2c0f2  mov [rbp-0x10],r14                            
  bc2c0f6  call 0xBC2BE20                                ; -> sub_bc2be20
  bc2c0fb  nop                                           
  bc2c0fc  xorps xmm0,xmm0                               
  bc2c0ff  mov r14,[rbp-0x10]                            
  bc2c103  movups [r14+0x328],xmm0                       
  bc2c10b  movups [r14+0x318],xmm0                       
  bc2c113  mov rsi,[rbx+8]                               
  bc2c117  test rsi,rsi                                  
  bc2c11a  js 0xBC2C1FA                                  ; -> loc_bc2c1fa
  bc2c120  lea rdi,[r14+0x318]                           
  bc2c127  mov rbx,[rbx]                                 
  bc2c12a  mov r12d,0xF                                  
  bc2c130  cmp rsi,0x10                                  
  bc2c134  jb short 0xBC2C1AF                            ; -> loc_bc2c1af
  bc2c136  mov [rbp-0x18],r15                            
  bc2c13a  mov rdx,rsi                                   
  bc2c13d  or rdx,0xF                                    
  bc2c141  cmp rdx,0x17                                  
  bc2c145  mov r12d,0x16                                 
  bc2c14b  cmovae r12,rdx                                
  bc2c14f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc2c156  mov rax,[rcx]                                 
  bc2c159  mov rax,[rax+8]                               
  bc2c15d  cmp rdx,0xFFF                                 
  bc2c164  jb short 0xBC2C18E                            ; -> loc_bc2c18e
  bc2c166  lea r15,[r12+0x28]                            
  bc2c16b  mov rdx,r15                                   
  bc2c16e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2c174  nop                                           
  bc2c175  mov r14,rax                                   
  bc2c178  test rax,rax                                  
  bc2c17b  je short 0xBC2C1E1                            ; -> loc_bc2c1e1

loc_bc2c17d:  ; from bc2c1ea
  bc2c17d  mov rax,r14                                   
  bc2c180  add r14,0x27                                  
  bc2c184  and r14,0xFFFFFFFFFFFFFFE0                    
  bc2c188  mov [r14-8],rax                               
  bc2c18c  jmp short 0xBC2C1A5                           ; -> loc_bc2c1a5

loc_bc2c18e:  ; from bc2c164
  bc2c18e  lea r15,[r12+1]                               
  bc2c193  mov rdx,r15                                   
  bc2c196  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2c19c  nop                                           
  bc2c19d  mov r14,rax                                   
  bc2c1a0  test rax,rax                                  
  bc2c1a3  je short 0xBC2C1EC                            ; -> loc_bc2c1ec

loc_bc2c1a5:  ; from bc2c18c, bc2c1f8
  bc2c1a5  mov [rdi],r14                                 
  bc2c1a8  mov rdi,r14                                   
  bc2c1ab  mov r14,[rbp-0x10]                            

loc_bc2c1af:  ; from bc2c134
  bc2c1af  mov [r14+0x328],rsi                           
  bc2c1b6  mov [r14+0x330],r12                           
  bc2c1bd  mov rcx,rdi                                   
  bc2c1c0  mov rdx,rbx                                   
  bc2c1c3  mov r8,rsi                                    
  bc2c1c6  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bc2c1cb  mov byte ptr [rdi+rsi],0                      
  bc2c1cf  mov rax,r14                                   
  bc2c1d2  add rsp,0x40                                  
  bc2c1d6  pop rbx                                       
  bc2c1d7  pop rdi                                       
  bc2c1d8  pop rsi                                       
  bc2c1d9  pop r12                                       
  bc2c1db  pop r14                                       
  bc2c1dd  pop r15                                       
  bc2c1df  pop rbp                                       
  bc2c1e0  ret                                           

loc_bc2c1e1:  ; from bc2c17b
  bc2c1e1  mov rcx,r15                                   
  bc2c1e4  call 0x9BC830                                 ; -> sub_9bc830
  bc2c1e9  nop                                           
  bc2c1ea  jmp short 0xBC2C17D                           ; -> loc_bc2c17d

loc_bc2c1ec:  ; from bc2c1a3
  bc2c1ec  mov rcx,r15                                   
  bc2c1ef  call 0x9BC830                                 ; -> sub_9bc830
  bc2c1f4  nop                                           
  bc2c1f5  xor r14d,r14d                                 
  bc2c1f8  jmp short 0xBC2C1A5                           ; -> loc_bc2c1a5

loc_bc2c1fa:  ; from bc2c11a
  bc2c1fa  mov [rbp-0x18],r15                            
  bc2c1fe  call 0x75720                                  ; -> sub_75720
  bc2c203  nop                                           
  bc2c204  int3                                          
  bc2c205  nop [rax+rax]                                 ; R ret@75720+0x0+idx
  bc2c210  mov [rsp+0x10],rdx                            
  bc2c215  push rbp                                      
  bc2c216  push r15                                      
  bc2c218  push r14                                      
  bc2c21a  push r12                                      
  bc2c21c  push rsi                                      
  bc2c21d  push rdi                                      
  bc2c21e  push rbx                                      
  bc2c21f  sub rsp,0x20                                  
  bc2c223  lea rbp,[rdx+0x40]                            
  bc2c227  mov rcx,[rbp-0x18]                            
  bc2c22b  call 0x56ADA40                                ; -> sub_56ada40
  bc2c230  nop                                           
  bc2c231  add rsp,0x20                                  
  bc2c235  pop rbx                                       
  bc2c236  pop rdi                                       
  bc2c237  pop rsi                                       
  bc2c238  pop r12                                       
  bc2c23a  pop r14                                       
  bc2c23c  pop r15                                       
  bc2c23e  pop rbp                                       
  bc2c23f  ret                                           
  bc2c240  mov [rsp+0x10],rdx                            
  bc2c245  push rbp                                      
  bc2c246  push r15                                      
  bc2c248  push r14                                      
  bc2c24a  push r12                                      
  bc2c24c  push rsi                                      
  bc2c24d  push rdi                                      
  bc2c24e  push rbx                                      
  bc2c24f  sub rsp,0x20                                  
  bc2c253  lea rbp,[rdx+0x40]                            
  bc2c257  mov rax,[rbp-0x10]                            
  bc2c25b  mov rsi,rax                                   
  bc2c25e  mov rcx,[rax+0x70]                            
  bc2c262  test rcx,rcx                                  
  bc2c265  je short 0xBC2C283                            ; -> loc_bc2c283
  bc2c267  cmp rcx,[rbp-0x20]                            
  bc2c26b  setne dl                                      
  bc2c26e  mov rax,[rcx]                                 
  bc2c271  mov rax,[rax+0x20]                            
  bc2c275  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2c27b  mov qword ptr [rsi+0x70],0                    

loc_bc2c283:  ; from bc2c265
  bc2c283  mov rcx,rsi                                   
  bc2c286  call 0x568B950                                ; -> sub_568b950
  bc2c28b  nop                                           
  bc2c28c  add rsp,0x20                                  
  bc2c290  pop rbx                                       
  bc2c291  pop rdi                                       
  bc2c292  pop rsi                                       
  bc2c293  pop r12                                       
  bc2c295  pop r14                                       
  bc2c297  pop r15                                       
  bc2c299  pop rbp                                       
  bc2c29a  ret                                           
  bc2c29b  int3                                          
  bc2c29c  int3                                          
  bc2c29d  int3                                          
  bc2c29e  int3                                          
  bc2c29f  int3                                          
  bc2c2a0  mov rax,rdx                                   
  bc2c2a3  mov rdx,[rcx+0x328]                           
  bc2c2aa  cmp qword ptr [rcx+0x330],0x10                
  bc2c2b2  jb short 0xBC2C2BD                            ; -> loc_bc2c2bd
  bc2c2b4  mov rcx,[rcx+0x318]                           
  bc2c2bb  jmp short 0xBC2C2C4                           ; -> loc_bc2c2c4

loc_bc2c2bd:  ; from bc2c2b2
  bc2c2bd  add rcx,0x318                                 

loc_bc2c2c4:  ; from bc2c2bb
  bc2c2c4  mov [rax],rcx                                 
  bc2c2c7  mov [rax+8],rdx                               
  bc2c2cb  ret                                           
  bc2c2cc  int3                                          
  bc2c2cd  int3                                          
  bc2c2ce  int3                                          
  bc2c2cf  int3                                          
  bc2c2d0  push r15                                      
  bc2c2d2  push r14                                      
  bc2c2d4  push r13                                      
  bc2c2d6  push r12                                      
  bc2c2d8  push rsi                                      
  bc2c2d9  push rdi                                      
  bc2c2da  push rbx                                      
  bc2c2db  sub rsp,0x30                                  
  bc2c2df  mov edi,edx                                   
  bc2c2e1  mov rsi,rcx                                   
  bc2c2e4  lea rax,[0xF43F9C0]                           ; [data_f43f9c0]
  bc2c2eb  mov [rcx],rax                                 
  bc2c2ee  mov rax,[rcx+0x330]                           
  bc2c2f5  cmp rax,0x10                                  
  bc2c2f9  jb short 0xBC2C333                            ; -> loc_bc2c333
  bc2c2fb  mov rcx,[rsi+0x318]                           
  bc2c302  lea rdx,[rax+1]                               
  bc2c306  cmp rdx,0x1000                                
  bc2c30d  jb short 0xBC2C32E                            ; -> loc_bc2c32e
  bc2c30f  mov r8,[rcx-8]                                
  bc2c313  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc2c317  sub rcx,r8                                    
  bc2c31a  cmp rcx,0x20                                  
  bc2c31e  jae 0xBC2C4B8                                 ; -> loc_bc2c4b8
  bc2c324  add rax,0x28                                  
  bc2c328  mov rdx,rax                                   
  bc2c32b  mov rcx,r8                                    

loc_bc2c32e:  ; from bc2c30d
  bc2c32e  call 0xE935700                                ; -> sub_e935700

loc_bc2c333:  ; from bc2c2f9
  bc2c333  mov qword ptr [rsi+0x328],0                   
  bc2c33e  mov qword ptr [rsi+0x330],0xF                 
  bc2c349  mov byte ptr [rsi+0x318],0                    
  bc2c350  cmp byte ptr [rsi+0xE8],3                     
  bc2c357  jne short 0xBC2C390                           ; -> loc_bc2c390
  bc2c359  mov rbx,[rsi+0xE0]                            
  bc2c360  test rbx,rbx                                  
  bc2c363  je short 0xBC2C390                            ; -> loc_bc2c390
  bc2c365  lock dec dword ptr [rbx+8]                    
  bc2c369  jne short 0xBC2C390                           ; -> loc_bc2c390
  bc2c36b  mov rax,[rbx]                                 
  bc2c36e  mov rax,[rax]                                 
  bc2c371  mov rcx,rbx                                   
  bc2c374  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2c37a  lock dec dword ptr [rbx+0xC]                  
  bc2c37e  jne short 0xBC2C390                           ; -> loc_bc2c390
  bc2c380  mov rax,[rbx]                                 
  bc2c383  mov rax,[rax+8]                               
  bc2c387  mov rcx,rbx                                   
  bc2c38a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc2c390:  ; from bc2c357, bc2c363, bc2c369, bc2c37e
  bc2c390  lea rbx,[rsi+0x78]                            
  bc2c394  mov r15,[rsi+0xB8]                            
  bc2c39b  test r15,r15                                  
  bc2c39e  je short 0xBC2C409                            ; -> loc_bc2c409
  bc2c3a0  lea r12,[rsi+0xB8]                            
  bc2c3a7  mov r13,[rsi+0xC0]                            
  bc2c3ae  jmp short 0xBC2C3B4                           ; -> loc_bc2c3b4

loc_bc2c3b0:  ; from bc2c3be, bc2c3c7, bc2c3ce, bc2c3e4, bc2c3f6
  bc2c3b0  add r15,0x28                                  

loc_bc2c3b4:  ; from bc2c3ae
  bc2c3b4  cmp r15,r13                                   
  bc2c3b7  je short 0xBC2C3F8                            ; -> loc_bc2c3f8
  bc2c3b9  cmp byte ptr [r15+0x18],2                     
  bc2c3be  jne short 0xBC2C3B0                           ; -> loc_bc2c3b0
  bc2c3c0  mov r14,[r15+8]                               
  bc2c3c4  test r14,r14                                  
  bc2c3c7  je short 0xBC2C3B0                            ; -> loc_bc2c3b0
  bc2c3c9  lock dec dword ptr [r14+8]                    
  bc2c3ce  jne short 0xBC2C3B0                           ; -> loc_bc2c3b0
  bc2c3d0  mov rax,[r14]                                 
  bc2c3d3  mov rax,[rax]                                 
  bc2c3d6  mov rcx,r14                                   
  bc2c3d9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2c3df  lock dec dword ptr [r14+0xC]                  
  bc2c3e4  jne short 0xBC2C3B0                           ; -> loc_bc2c3b0
  bc2c3e6  mov rax,[r14]                                 
  bc2c3e9  mov rax,[rax+8]                               
  bc2c3ed  mov rcx,r14                                   
  bc2c3f0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ... (--max 400)
```

## CALLERS
```
  0xbb6b350 sub_bb6b350 size 0x512a
  0xbb74040 sub_bb74040 size 0x283d
  0xbc2c040 sub_bc2c040 size 0x1c5
  -- 3 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x5669770   sub_5669770       set         [open]     [proven]  src=src\client\features\render\native\passes\sub_5669770.cpp;src\client\features\render\native\passes\sub_5669770.h
  0xe869ff0   sub_e869ff0       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e869ff0.cpp;src\client\features\render\native\d3d12\sub_e869ff0.h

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
  - UNRESOLVED CALL: - 0xE869FF0 — caller instruction `0xbc2bf2b  call 0xE869FF0` (rcx=&dst+0x98, rdx=&src+0x98 [V: 0xbc2bf19/0xbc2bf20]). Callee `sub_e869ff0` at 0xE869FF0 is a field-copy function (370 xrefs in). Absent from the CALLEES list (empty); present in docs/data/native_boundary.tsv but classified `lift` (not boundary) → not a boundary wrapper target → UNRESOLVED CALL for this unit. (from docs\progress\oc_U-EX1.bc2be20_r1.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

