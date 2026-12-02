# ctxpack build 0xbc08ac0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc08ac0.md:b5ec4873afeffb99ae0fd2c96435ab71b283830b02c659ae7da3779bc3577326,liftsrc=sub_bc08ac0.cpp:e75fbab88fb382ab7d75ff8204a21085a6dc52af0c04f17e6ae330e02a3c519c,liftsrc=sub_bc08ac0.h:2cf1dae0a0d6bd609209b73515e2599c470bd209d1e7610a616f6b96083b49af,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc08ac0
  size       : 0x444 (1092 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 5 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbc08ac0..0xbc08f04)
```
sub_bc08ac0  [0xbc08ac0..0xbc0aac0)  size 0x2000  2 xrefs in
  bc08ac0  push rbp                                      
  bc08ac1  push r15                                      
  bc08ac3  push r14                                      
  bc08ac5  push r13                                      
  bc08ac7  push r12                                      
  bc08ac9  push rsi                                      
  bc08aca  push rdi                                      
  bc08acb  push rbx                                      
  bc08acc  sub rsp,0xA8                                  
  bc08ad3  lea rbp,[rsp+0x80]                            
  bc08adb  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE   
  bc08ae3  mov r13,r9                                    
  bc08ae6  mov r14,r8                                    
  bc08ae9  mov rbx,rdx                                   
  bc08aec  mov r9,[r8+0x40]                              ; R a2+0x40
  bc08af0  add r14,0x40                                  
  bc08af4  cmp r9,r14                                    
  bc08af7  mov [rbp+8],rcx                               
  bc08afb  mov [rbp+0x10],rdx                            
  bc08aff  je 0xBC08BD9                                  ; -> loc_bc08bd9
  bc08b05  xor esi,esi                                   
  bc08b07  mov rax,0x8F5C28F5C28F5C29                    
  bc08b11  mov rcx,r9                                    
  bc08b14  nop [rax+rax]                                 

loc_bc08b20:  ; from bc08b39
  bc08b20  mov rdx,[rcx+0x18]                            ; R *(a2+0x40)+0x18
  bc08b24  sub rdx,[rcx+0x10]                            ; R *(a2+0x40)+0x10
  bc08b28  mov rcx,[rcx]                                 ; R *(a2+0x40)+0x0
  bc08b2b  sar rdx,3                                     
  bc08b2f  imul rdx,rax                                  
  bc08b33  add rsi,rdx                                   
  bc08b36  cmp rcx,r14                                   
  bc08b39  jne short 0xBC08B20                           ; -> loc_bc08b20
  bc08b3b  mov rcx,[rbx]                                 ; R a1+0x0
  bc08b3e  test rsi,rsi                                  
  bc08b41  mov [rbp+0x18],rcx                            
  bc08b45  je 0xBC08BE0                                  ; -> loc_bc08be0
  bc08b4b  mov rax,0xAAAAAAAAAAAAAAB                     
  bc08b55  cmp rsi,rax                                   
  bc08b58  jae 0xBC08EFE                                 ; -> loc_bc08efe
  bc08b5e  lea rax,[rsi*8]                               
  bc08b66  lea r8,[rax+rax*2]                            
  bc08b6a  mov rcx,[rcx]                                 ; R *(a1+0x0)+0x0
  bc08b6d  lea rdx,[rbp-0x60]                            
  bc08b71  mov r9d,1                                     
  bc08b77  call 0xA78940                                 ; -> sub_a78940
  bc08b7c  nop                                           
  bc08b7d  mov rdi,[rbp-0x50]                            
  bc08b81  mov rax,[rbp-0x60]                            
  bc08b85  mov r15,[rbp-0x58]                            
  bc08b89  mov r12,[rax]                                 
  bc08b8c  test r15,r15                                  
  bc08b8f  je short 0xBC08BBE                            ; -> loc_bc08bbe
  bc08b91  lock dec dword ptr [r15+8]                    
  bc08b96  jne short 0xBC08BBE                           ; -> loc_bc08bbe
  bc08b98  mov rax,[r15]                                 
  bc08b9b  mov rax,[rax]                                 
  bc08b9e  mov rcx,r15                                   
  bc08ba1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc08ba7  lock dec dword ptr [r15+0xC]                  
  bc08bac  jne short 0xBC08BBE                           ; -> loc_bc08bbe
  bc08bae  mov rax,[r15]                                 
  bc08bb1  mov rax,[rax+8]                               
  bc08bb5  mov rcx,r15                                   
  bc08bb8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc08bbe:  ; from bc08b8f, bc08b96, bc08bac
  bc08bbe  mov r15,r12                                   
  bc08bc1  add r15,rdi                                   
  bc08bc4  lea rax,[rsi+rsi*2]                           
  bc08bc8  lea rsi,[r15+rax*8]                           
  bc08bcc  mov r9,[r14]                                  
  bc08bcf  cmp r9,r14                                    
  bc08bd2  jne short 0xBC08BEE                           ; -> loc_bc08bee
  bc08bd4  jmp 0xBC08EC4                                 ; -> loc_bc08ec4

loc_bc08bd9:  ; from bc08aff
  bc08bd9  mov rax,[rbx]                                 
  bc08bdc  mov [rbp+0x18],rax                            

loc_bc08be0:  ; from bc08b45
  bc08be0  xor esi,esi                                   
  bc08be2  xor r15d,r15d                                 
  bc08be5  cmp r9,r14                                    
  bc08be8  je 0xBC08EC4                                  ; -> loc_bc08ec4

loc_bc08bee:  ; from bc08bd2
  bc08bee  mov [rbp-0x20],r14                            
  bc08bf2  mov r8,0x1000000002407002                     
  bc08bfc  mov r12,r15                                   
  bc08bff  mov [rbp-0x28],r13                            
  bc08c03  jmp short 0xBC08C1D                           ; -> loc_bc08c1d
  bc08c05  nop [rax+rax]                                 

loc_bc08c10:  ; from bc08c28, bc08c75
  bc08c10  mov r9,[r9]                                   
  bc08c13  cmp r9,[rbp-0x20]                             
  bc08c17  je 0xBC08DDD                                  ; -> loc_bc08ddd

loc_bc08c1d:  ; from bc08c03
  bc08c1d  mov rbx,[r9+0x10]                             
  bc08c21  mov r10,[r9+0x18]                             
  bc08c25  cmp rbx,r10                                   
  bc08c28  je short 0xBC08C10                            ; -> loc_bc08c10
  bc08c2a  lea rax,[r9+0x28]                             
  bc08c2e  mov [rbp-0x18],rax                            
  bc08c32  mov [rbp-0x10],r9                             
  bc08c36  mov [rbp-8],r10                               
  bc08c3a  jmp short 0xBC08C77                           ; -> loc_bc08c77
  bc08c3c  nop [rax]                                     

loc_bc08c40:  ; from bc08c87, bc08c97, bc08ca3, bc08cca
  bc08c40  movzx eax,word ptr [rbx+0x3C]                 
  bc08c44  mov rcx,[r9+0x6A0]                            
  bc08c4b  movzx r14d,word ptr [rcx+rax*2]               
  bc08c50  cmp r12,rsi                                   
  bc08c53  je short 0xBC08CD2                            ; -> loc_bc08cd2
  bc08c55  mov [r12],r14                                 
  bc08c59  mov [r12+8],rbx                               
  bc08c5e  mov rax,[rbp-0x18]                            
  bc08c62  mov [r12+0x10],rax                            
  bc08c67  add r12,0x18                                  

loc_bc08c6b:  ; from bc08c83, bc08cd0, bc08dd8
  bc08c6b  add rbx,0xC8                                  
  bc08c72  cmp rbx,r10                                   
  bc08c75  je short 0xBC08C10                            ; -> loc_bc08c10

loc_bc08c77:  ; from bc08c3a
  bc08c77  mov rax,[rbx]                                 
  bc08c7a  mov rcx,rax                                   
  bc08c7d  not rcx                                       
  bc08c80  test rcx,r8                                   
  bc08c83  jne short 0xBC08C6B                           ; -> loc_bc08c6b
  bc08c85  test al,1                                     
  bc08c87  je short 0xBC08C40                            ; -> loc_bc08c40
  bc08c89  mov rdi,[r13]                                 
  bc08c8d  mov rcx,[rdi]                                 
  bc08c90  mov rdx,[rdi+8]                               
  bc08c94  cmp rcx,rdx                                   
  bc08c97  je short 0xBC08C40                            ; -> loc_bc08c40
  bc08c99  mov rax,[r9+0x8B0]                            
  bc08ca0  test rax,rax                                  
  bc08ca3  je short 0xBC08C40                            ; -> loc_bc08c40
  bc08ca5  movzx r8d,word ptr [rbx+0x10]                 
  bc08caa  movzx r8d,word ptr [rax+r8*2]                 
  bc08caf  call 0xE93B480                                ; -> sub_e93b480
  bc08cb4  mov r10,[rbp-8]                               
  bc08cb8  mov r8,0x1000000002407002                     
  bc08cc2  mov r9,[rbp-0x10]                             
  bc08cc6  cmp rax,[rdi+8]                               
  bc08cca  jne 0xBC08C40                                 ; -> loc_bc08c40
  bc08cd0  jmp short 0xBC08C6B                           ; -> loc_bc08c6b

loc_bc08cd2:  ; from bc08c53
  bc08cd2  mov [rbp-0x30],r15                            
  bc08cd6  sub r12,r15                                   
  bc08cd9  mov rax,r12                                   
  bc08cdc  sar rax,3                                     
  bc08ce0  mov rcx,0xAAAAAAAAAAAAAAAB                    
  bc08cea  imul rax,rcx                                  
  bc08cee  lea rdi,[rax+1]                               
  bc08cf2  mov r13,rax                                   
  bc08cf5  shr r13,1                                     
  bc08cf8  mov rdx,0xAAAAAAAAAAAAAAA                     
  bc08d02  mov rcx,rdx                                   
  bc08d05  sub rcx,r13                                   
  bc08d08  add r13,rax                                   
  bc08d0b  cmp r13,rdi                                   
  bc08d0e  cmovbe r13,rdi                                
  bc08d12  cmp rax,rcx                                   
  bc08d15  cmova r13,rdx                                 
  bc08d19  lea rax,[r13*8]                               
  bc08d21  lea r8,[rax+rax*2]                            
  bc08d25  mov rax,[rbp+0x18]                            
  bc08d29  mov rcx,[rax]                                 
  bc08d2c  mov r9d,1                                     
  bc08d32  lea rdx,[rbp-0x60]                            
  bc08d36  call 0xA78940                                 ; -> sub_a78940
  bc08d3b  nop                                           
  bc08d3c  mov rcx,[rbp-0x50]                            
  bc08d40  mov rax,[rbp-0x60]                            
  bc08d44  mov rsi,[rbp-0x58]                            
  bc08d48  mov r15,[rax]                                 
  bc08d4b  test rsi,rsi                                  
  bc08d4e  je short 0xBC08D87                            ; -> loc_bc08d87
  bc08d50  lock dec dword ptr [rsi+8]                    
  bc08d54  jne short 0xBC08D87                           ; -> loc_bc08d87
  bc08d56  mov rax,[rsi]                                 
  bc08d59  mov rax,[rax]                                 
  bc08d5c  mov [rbp],rcx                                 
  bc08d60  mov rcx,rsi                                   
  bc08d63  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc08d69  mov rcx,[rbp]                                 
  bc08d6d  lock dec dword ptr [rsi+0xC]                  
  bc08d71  jne short 0xBC08D87                           ; -> loc_bc08d87
  bc08d73  mov rax,[rsi]                                 
  bc08d76  mov rax,[rax+8]                               
  bc08d7a  mov rcx,rsi                                   
  bc08d7d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc08d83  mov rcx,[rbp]                                 

loc_bc08d87:  ; from bc08d4e, bc08d54, bc08d71
  bc08d87  add r15,rcx                                   
  bc08d8a  mov [r12+r15],r14                             
  bc08d8e  mov [r12+r15+8],rbx                           
  bc08d93  mov rax,[rbp-0x18]                            
  bc08d97  mov [r12+r15+0x10],rax                        
  bc08d9c  mov rcx,r15                                   
  bc08d9f  mov rdx,[rbp-0x30]                            
  bc08da3  mov r8,r12                                    
  bc08da6  call 0xEEC6DE0                                ; -> sub_eec6de0
  bc08dab  lea rax,[rdi+rdi*2]                           
  bc08daf  lea r12,[r15+rax*8]                           
  bc08db3  lea rax,[r13*2]                               
  bc08dbb  add rax,r13                                   
  bc08dbe  lea rsi,[r15+rax*8]                           
  bc08dc2  mov r13,[rbp-0x28]                            
  bc08dc6  mov r9,[rbp-0x10]                             
  bc08dca  mov r8,0x1000000002407002                     
  bc08dd4  mov r10,[rbp-8]                               
  bc08dd8  jmp 0xBC08C6B                                 ; -> loc_bc08c6b

loc_bc08ddd:  ; from bc08c17
  bc08ddd  cmp r15,r12                                   
  bc08de0  je 0xBC08EC4                                  ; -> loc_bc08ec4
  bc08de6  mov rbx,r12                                   
  bc08de9  sub rbx,r15                                   
  bc08dec  mov rsi,rbx                                   
  bc08def  sar rsi,3                                     
  bc08df3  mov rax,0xAAAAAAAAAAAAAAAB                    
  bc08dfd  imul rsi,rax                                  
  bc08e01  mov r13,r15                                   
  bc08e04  mov rcx,r15                                   
  bc08e07  mov rdx,r12                                   
  bc08e0a  mov r8,rsi                                    
  bc08e0d  call 0x5689800                                ; -> sub_5689800
  bc08e12  mov r15,[rbp+8]                               
  bc08e16  mov rax,[rbp+0x10]                            
  bc08e1a  mov [r15],rax                                 
  bc08e1d  mov rcx,[rbp+0x18]                            
  bc08e21  mov [r15+8],rcx                               
  bc08e25  xorps xmm0,xmm0                               
  bc08e28  movups [r15+0x10],xmm0                        
  bc08e2d  mov qword ptr [r15+0x20],0                    
  bc08e35  mov rax,0xAAAAAAAAAAAAAAB                     
  bc08e3f  cmp rsi,rax                                   
  bc08e42  jae 0xBC08EFE                                 ; -> loc_bc08efe
  bc08e48  mov rcx,[rcx]                                 
  bc08e4b  lea rdx,[rbp-0x60]                            
  bc08e4f  mov r9d,1                                     
  bc08e55  mov r8,rbx                                    
  bc08e58  call 0xA78940                                 ; -> sub_a78940
  bc08e5d  nop                                           
  bc08e5e  mov rdi,[rbp-0x50]                            
  bc08e62  mov rax,[rbp-0x60]                            
  bc08e66  mov rsi,[rbp-0x58]                            
  bc08e6a  mov r14,[rax]                                 
  bc08e6d  test rsi,rsi                                  
  bc08e70  je short 0xBC08E9D                            ; -> loc_bc08e9d
  bc08e72  lock dec dword ptr [rsi+8]                    
  bc08e76  jne short 0xBC08E9D                           ; -> loc_bc08e9d
  bc08e78  mov rax,[rsi]                                 
  bc08e7b  mov rax,[rax]                                 
  bc08e7e  mov rcx,rsi                                   
  bc08e81  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc08e87  lock dec dword ptr [rsi+0xC]                  
  bc08e8b  jne short 0xBC08E9D                           ; -> loc_bc08e9d
  bc08e8d  mov rax,[rsi]                                 
  bc08e90  mov rax,[rax+8]                               
  bc08e94  mov rcx,rsi                                   
  bc08e97  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc08e9d:  ; from bc08e70, bc08e76, bc08e8b
  bc08e9d  add r14,rdi                                   
  bc08ea0  mov [r15+0x10],r14                            
  bc08ea4  mov [r15+0x18],r14                            
  bc08ea8  lea rsi,[r14+rbx]                             
  bc08eac  mov [r15+0x20],rsi                            
  bc08eb0  mov rcx,r14                                   
  bc08eb3  mov rdx,r13                                   
  bc08eb6  mov r8,rbx                                    
  bc08eb9  call 0xEEC6DE0                                ; -> sub_eec6de0
  bc08ebe  mov [r15+0x18],rsi                            
  bc08ec2  jmp short 0xBC08EE7                           ; -> loc_bc08ee7

loc_bc08ec4:  ; from bc08bd4, bc08be8, bc08de0
  bc08ec4  mov r15,[rbp+8]                               
  bc08ec8  mov rax,[rbp+0x10]                            
  bc08ecc  mov [r15],rax                                 
  bc08ecf  mov rax,[rbp+0x18]                            
  bc08ed3  mov [r15+8],rax                               
  bc08ed7  xorps xmm0,xmm0                               
  bc08eda  movups [r15+0x10],xmm0                        
  bc08edf  mov qword ptr [r15+0x20],0                    

loc_bc08ee7:  ; from bc08ec2
  bc08ee7  mov rax,r15                                   
  bc08eea  add rsp,0xA8                                  
  bc08ef1  pop rbx                                       
  bc08ef2  pop rdi                                       
  bc08ef3  pop rsi                                       
  bc08ef4  pop r12                                       
  bc08ef6  pop r13                                       
  bc08ef8  pop r14                                       
  bc08efa  pop r15                                       
  bc08efc  pop rbp                                       
  bc08efd  ret                                           

loc_bc08efe:  ; from bc08b58, bc08e42
  bc08efe  call 0x75B60                                  ; -> sub_75b60
  bc08f03  int3                                          
  bc08f04  nop [rax+rax]                                 ; R ret@75b60+0x0+idx
  bc08f10  mov [rsp+0x10],rdx                            
  bc08f15  push rbp                                      
  bc08f16  push r15                                      
  bc08f18  push r14                                      
  bc08f1a  push r13                                      
  bc08f1c  push r12                                      
  bc08f1e  push rsi                                      
  bc08f1f  push rdi                                      
  bc08f20  push rbx                                      
  bc08f21  sub rsp,0x28                                  
  bc08f25  lea rbp,[rdx+0x80]                            
  bc08f2c  call 0xEEC6E40                                ; -> sub_eec6e40
  bc08f31  int3                                          
  bc08f32  nop [rax+rax]                                 ; R ret@eec6e40+0x0+idx
  bc08f40  mov [rsp+0x10],rdx                            
  bc08f45  push rbp                                      
  bc08f46  push r15                                      
  bc08f48  push r14                                      
  bc08f4a  push r13                                      
  bc08f4c  push r12                                      
  bc08f4e  push rsi                                      
  bc08f4f  push rdi                                      
  bc08f50  push rbx                                      
  bc08f51  sub rsp,0x28                                  
  bc08f55  lea rbp,[rdx+0x80]                            
  bc08f5c  call 0xEEC6E40                                ; -> sub_eec6e40
  bc08f61  int3                                          
  bc08f62  nop [rax+rax]                                 ; R ret@eec6e40+0x0+idx
  bc08f70  mov [rsp+0x10],rdx                            
  bc08f75  push rbp                                      
  bc08f76  push r15                                      
  bc08f78  push r14                                      
  bc08f7a  push r13                                      
  bc08f7c  push r12                                      
  bc08f7e  push rsi                                      
  bc08f7f  push rdi                                      
  bc08f80  push rbx                                      
  bc08f81  sub rsp,0x28                                  
  bc08f85  lea rbp,[rdx+0x80]                            
  bc08f8c  call 0xEEC6E40                                ; -> sub_eec6e40
  bc08f91  int3                                          
  bc08f92  int3                                          
  bc08f93  int3                                          
  bc08f94  int3                                          
  bc08f95  int3                                          
  bc08f96  int3                                          
  bc08f97  int3                                          
  bc08f98  int3                                          
  bc08f99  int3                                          
  bc08f9a  int3                                          
  bc08f9b  int3                                          
  bc08f9c  int3                                          
  bc08f9d  int3                                          
  bc08f9e  int3                                          
  bc08f9f  int3                                          
  bc08fa0  mov rax,rdx                                   
  bc08fa3  lea rcx,[0xF43EDE0]                           ; [data_f43ede0]
  bc08faa  mov [rdx],rcx                                 
  bc08fad  ret                                           
  bc08fae  int3                                          
  bc08faf  int3                                          
  bc08fb0  lea rax,[0x126D0CE0]                          ; [data_126d0ce0]
  bc08fb7  ret                                           
  bc08fb8  int3                                          
  bc08fb9  int3                                          
  bc08fba  int3                                          
  bc08fbb  int3                                          
  bc08fbc  int3                                          
  bc08fbd  int3                                          
  bc08fbe  int3                                          
  bc08fbf  int3                                          
  bc08fc0  mov rax,rdx                                   
  bc08fc3  lea rdx,[0xF43EE10]                           ; [data_f43ee10]
  bc08fca  mov [rax],rdx                                 
  bc08fcd  mov rcx,[rcx+8]                               
  bc08fd1  mov [rax+8],rcx                               
  bc08fd5  ret                                           
  bc08fd6  int3                                          
  bc08fd7  int3                                          
  bc08fd8  int3                                          
  bc08fd9  int3                                          
  bc08fda  int3                                          
  bc08fdb  int3                                          
  bc08fdc  int3                                          
  bc08fdd  int3                                          
  bc08fde  int3                                          
  bc08fdf  int3                                          
  bc08fe0  lea rax,[0x126D34E0]                          ; [data_126d34e0]
  bc08fe7  ret                                           
  bc08fe8  int3                                          
  bc08fe9  int3                                          
  bc08fea  int3                                          
  bc08feb  int3                                          
  bc08fec  int3                                          
  bc08fed  int3                                          
  bc08fee  int3                                          
  bc08fef  int3                                          
  bc08ff0  mov rax,rdx                                   
  bc08ff3  lea rcx,[0xF43EE40]                           ; [data_f43ee40]
  bc08ffa  mov [rdx],rcx                                 
  bc08ffd  ret                                           
  bc08ffe  int3                                          
  bc08fff  int3                                          
  bc09000  lea rax,[0x126D44D0]                          ; [data_126d44d0]
  bc09007  ret                                           
  bc09008  int3                                          
  bc09009  int3                                          
  bc0900a  int3                                          
  bc0900b  int3                                          
  bc0900c  int3                                          
  bc0900d  int3                                          
  bc0900e  int3                                          
  bc0900f  int3                                          
  bc09010  mov rax,rdx                                   
  bc09013  lea rdx,[0xF43EE70]                           ; [data_f43ee70]
  bc0901a  mov [rax],rdx                                 
  bc0901d  mov rcx,[rcx+8]                               
  bc09021  mov [rax+8],rcx                               
  bc09025  ret                                           
  bc09026  int3                                          
  ... (--max 400)
```

## CALLERS
```
  0xbb96320 sub_bb96320 size 0x196ae
  0xbbe2d50 sub_bbe2d50 size 0x1357f
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75b60     sub_75b60         unknown     [open]     [proven]  boundary=stl
  0xa78940    sub_a78940        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_a78940.cpp;src\client\features\render\native\helpers\sub_a78940.h
  0x5689800   sub_5689800       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_5689800.cpp;src\client\features\render\native\helpers\sub_5689800.h
  0xe93b480   sub_e93b480       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e93b480.cpp;src\client\features\render\native\helpers\sub_e93b480.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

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
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: ); L1 cannot be claimed although liftcheck printed LIFTCHECK OK 0xe93b480 (from docs\progress\oc_U-EX7.e93b480.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

