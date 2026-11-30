# ctxpack build 0xc27fcc0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=c27fcc0.md:2f5733661344092d332e616f4e58878f97059718540cfdcabc6b2588544c10c1,liftsrc=sub_c27fcc0.cpp:a8df436db1f758272cd55a1be0094aa0a7a8857a01cb035398d02b856bb1574b,liftsrc=sub_c27fcc0.h:c7392f43450daedadebbcc6a56fa4ae3d045458fd32ee695a6cb2a56178fa155,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xc27fcc0
  size       : 0x34b (843 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xc27fcc0..0xc28000b)
```
sub_c27fcc0  [0xc27fcc0..0xc281cc0)  size 0x2000  2 xrefs in
  c27fcc0  push r15                                      
  c27fcc2  push r14                                      
  c27fcc4  push r13                                      
  c27fcc6  push r12                                      
  c27fcc8  push rsi                                      
  c27fcc9  push rdi                                      
  c27fcca  push rbx                                      
  c27fccb  sub rsp,0x30                                  
  c27fccf  mov rsi,rcx                                   
  c27fcd2  mov r13,[rcx]                                 ; R a0+0x0
  c27fcd5  mov r12,[rcx+8]                               ; R a0+0x8
  c27fcd9  sub r12,r13                                   
  c27fcdc  sar r12,5                                     
  c27fce0  inc r12                                       
  c27fce3  mov r9,[rcx+0x10]                             ; R a0+0x10
  c27fce7  sub r9,r13                                    
  c27fcea  sar r9,5                                      
  c27fcee  mov rax,r9                                    
  c27fcf1  shr rax,1                                     
  c27fcf4  mov rcx,0x7FFFFFFFFFFFFFF                     
  c27fcfe  mov r10,rcx                                   
  c27fd01  sub r10,rax                                   
  c27fd04  add rax,r9                                    
  c27fd07  cmp rax,r12                                   
  c27fd0a  cmovbe rax,r12                                
  c27fd0e  cmp r9,r10                                    
  c27fd11  cmova rax,rcx                                 
  c27fd15  mov r14,rdx                                   
  c27fd18  mov rdx,rax                                   
  c27fd1b  shr rdx,0x3B                                  
  c27fd1f  jne 0xC27FFEC                                 ; -> loc_c27ffec
  c27fd25  mov r15,r8                                    
  c27fd28  mov rdi,rax                                   
  c27fd2b  shl rdi,5                                     
  c27fd2f  test rax,rax                                  
  c27fd32  je short 0xC27FDA1                            ; -> loc_c27fda1
  c27fd34  cmp rax,0x80                                  
  c27fd3a  jb short 0xC27FD7A                            ; -> loc_c27fd7a
  c27fd3c  cmp rax,rcx                                   
  c27fd3f  je 0xC27FFEC                                  ; -> loc_c27ffec
  c27fd45  lea rbx,[rdi+0x27]                            
  c27fd49  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c27fd50  mov rax,[rcx]                                 
  c27fd53  mov rax,[rax+8]                               
  c27fd57  mov rdx,rbx                                   
  c27fd5a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c27fd60  test rax,rax                                  
  c27fd63  je 0xC27FFD9                                  ; -> loc_c27ffd9

loc_c27fd69:  ; from c27ffe7
  c27fd69  mov rbx,rax                                   
  c27fd6c  add rbx,0x27                                  
  c27fd70  and rbx,0xFFFFFFFFFFFFFFE0                    
  c27fd74  mov [rbx-8],rax                               
  c27fd78  jmp short 0xC27FDA3                           ; -> loc_c27fda3

loc_c27fd7a:  ; from c27fd3a
  c27fd7a  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c27fd81  mov rax,[rcx]                                 
  c27fd84  mov rax,[rax+8]                               
  c27fd88  mov rdx,rdi                                   
  c27fd8b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c27fd91  mov rbx,rax                                   
  c27fd94  test rax,rax                                  
  c27fd97  jne short 0xC27FDA3                           ; -> loc_c27fda3
  c27fd99  mov rcx,rdi                                   
  c27fd9c  call 0x9BC830                                 ; -> sub_9bc830

loc_c27fda1:  ; from c27fd32
  c27fda1  xor ebx,ebx                                   

loc_c27fda3:  ; from c27fd78, c27fd97
  c27fda3  mov rax,r14                                   
  c27fda6  sub rax,r13                                   
  c27fda9  lea rcx,[rbx+rax]                             
  c27fdad  mov rdx,[r15]                                 
  c27fdb0  mov [rbx+rax],rdx                             
  c27fdb4  xorps xmm0,xmm0                               
  c27fdb7  movups [rbx+rax+8],xmm0                       
  c27fdbc  mov rdx,[r15+0x10]                            
  c27fdc0  test rdx,rdx                                  
  c27fdc3  je short 0xC27FDC9                            ; -> loc_c27fdc9
  c27fdc5  lock inc dword ptr [rdx+8]                    

loc_c27fdc9:  ; from c27fdc3
  c27fdc9  mov rdx,[r15+8]                               
  c27fdcd  mov [rcx+8],rdx                               
  c27fdd1  mov rdx,[r15+0x10]                            
  c27fdd5  mov [rcx+0x10],rdx                            
  c27fdd9  movzx edx,byte ptr [r15+0x18]                 
  c27fdde  mov [rcx+0x18],dl                             
  c27fde1  mov r15,[rsi]                                 
  c27fde4  mov rcx,[rsi+8]                               
  c27fde8  cmp r14,rcx                                   
  c27fdeb  je 0xC27FEBB                                  ; -> loc_c27febb
  c27fdf1  cmp r15,r14                                   
  c27fdf4  je short 0xC27FE4F                            ; -> loc_c27fe4f
  c27fdf6  xor ecx,ecx                                   
  c27fdf8  jmp short 0xC27FE2E                           ; -> loc_c27fe2e
  c27fdfa  nop [rax+rax]                                 

loc_c27fe00:  ; from c27fe43, c27fe49
  c27fe00  lea rdx,[r15+rcx]                             
  c27fe04  lea r8,[rbx+rcx]                              
  c27fe08  mov r9,[rdx+8]                                
  c27fe0c  mov [r8+8],r9                                 
  c27fe10  mov r9,[rdx+0x10]                             
  c27fe14  mov [r8+0x10],r9                              
  c27fe18  movzx r9d,byte ptr [rdx+0x18]                 
  c27fe1d  mov [r8+0x18],r9b                             
  c27fe21  add rcx,0x20                                  
  c27fe25  add rdx,0x20                                  
  c27fe29  cmp rdx,r14                                   
  c27fe2c  je short 0xC27FE4B                            ; -> loc_c27fe4b

loc_c27fe2e:  ; from c27fdf8
  c27fe2e  mov rdx,[r15+rcx]                             
  c27fe32  mov [rbx+rcx],rdx                             
  c27fe36  movups [rbx+rcx+8],xmm0                       
  c27fe3b  mov rdx,[r15+rcx+0x10]                        
  c27fe40  test rdx,rdx                                  
  c27fe43  je short 0xC27FE00                            ; -> loc_c27fe00
  c27fe45  lock inc dword ptr [rdx+8]                    
  c27fe49  jmp short 0xC27FE00                           ; -> loc_c27fe00

loc_c27fe4b:  ; from c27fe2c
  c27fe4b  mov rcx,[rsi+8]                               

loc_c27fe4f:  ; from c27fdf4
  c27fe4f  cmp r14,rcx                                   
  c27fe52  je 0xC27FF1B                                  ; -> loc_c27ff1b
  c27fe58  add rax,rbx                                   
  c27fe5b  add rax,0x38                                  
  c27fe5f  xor edx,edx                                   
  c27fe61  xorps xmm0,xmm0                               
  c27fe64  jmp short 0xC27FE9C                           ; -> loc_c27fe9c
  c27fe66  nop [rax+rax]                                 

loc_c27fe70:  ; from c27feb2, c27feb9
  c27fe70  lea r8,[r14+rdx]                              
  c27fe74  mov r9,[r8+8]                                 
  c27fe78  mov [rax+rdx-0x10],r9                         
  c27fe7d  mov r9,[r8+0x10]                              
  c27fe81  mov [rax+rdx-8],r9                            
  c27fe86  movzx r9d,byte ptr [r8+0x18]                  
  c27fe8b  mov [rax+rdx],r9b                             
  c27fe8f  add rdx,0x20                                  
  c27fe93  add r8,0x20                                   
  c27fe97  cmp r8,rcx                                    
  c27fe9a  je short 0xC27FF1B                            ; -> loc_c27ff1b

loc_c27fe9c:  ; from c27fe64
  c27fe9c  mov r8,[r14+rdx]                              
  c27fea0  mov [rax+rdx-0x18],r8                         
  c27fea5  movups [rax+rdx-0x10],xmm0                    
  c27feaa  mov r8,[r14+rdx+0x10]                         
  c27feaf  test r8,r8                                    
  c27feb2  je short 0xC27FE70                            ; -> loc_c27fe70
  c27feb4  lock inc dword ptr [r8+8]                     
  c27feb9  jmp short 0xC27FE70                           ; -> loc_c27fe70

loc_c27febb:  ; from c27fdeb
  c27febb  cmp r15,r14                                   
  c27febe  je short 0xC27FF1E                            ; -> loc_c27ff1e
  c27fec0  xor eax,eax                                   
  c27fec2  jmp short 0xC27FEFE                           ; -> loc_c27fefe
  c27fec4  nop [rax+rax]                                 

loc_c27fed0:  ; from c27ff13, c27ff19
  c27fed0  lea rcx,[r15+rax]                             
  c27fed4  lea rdx,[rbx+rax]                             
  c27fed8  mov r8,[rcx+8]                                
  c27fedc  mov [rdx+8],r8                                
  c27fee0  mov r8,[rcx+0x10]                             
  c27fee4  mov [rdx+0x10],r8                             
  c27fee8  movzx r8d,byte ptr [rcx+0x18]                 
  c27feed  mov [rdx+0x18],r8b                            
  c27fef1  add rax,0x20                                  
  c27fef5  add rcx,0x20                                  
  c27fef9  cmp rcx,r14                                   
  c27fefc  je short 0xC27FF1B                            ; -> loc_c27ff1b

loc_c27fefe:  ; from c27fec2
  c27fefe  mov rcx,[r15+rax]                             
  c27ff02  mov [rbx+rax],rcx                             
  c27ff06  movups [rbx+rax+8],xmm0                       
  c27ff0b  mov rcx,[r15+rax+0x10]                        
  c27ff10  test rcx,rcx                                  
  c27ff13  je short 0xC27FED0                            ; -> loc_c27fed0
  c27ff15  lock inc dword ptr [rcx+8]                    
  c27ff19  jmp short 0xC27FED0                           ; -> loc_c27fed0

loc_c27ff1b:  ; from c27fe52, c27fe9a, c27fefc
  c27ff1b  mov r15,[rsi]                                 

loc_c27ff1e:  ; from c27febe
  c27ff1e  test r15,r15                                  
  c27ff21  je 0xC27FFB4                                  ; -> loc_c27ffb4
  c27ff27  mov r13,[rsi+8]                               
  c27ff2b  cmp r15,r13                                   
  c27ff2e  jne short 0xC27FF49                           ; -> loc_c27ff49
  c27ff30  jmp short 0xC27FF84                           ; -> loc_c27ff84
  c27ff32  nop [rax+rax]                                 

loc_c27ff40:  ; from c27ff50, c27ff57, c27ff6d, c27ff7f
  c27ff40  add r15,0x20                                  
  c27ff44  cmp r15,r13                                   
  c27ff47  je short 0xC27FF81                            ; -> loc_c27ff81

loc_c27ff49:  ; from c27ff2e
  c27ff49  mov r14,[r15+0x10]                            
  c27ff4d  test r14,r14                                  
  c27ff50  je short 0xC27FF40                            ; -> loc_c27ff40
  c27ff52  lock dec dword ptr [r14+8]                    
  c27ff57  jne short 0xC27FF40                           ; -> loc_c27ff40
  c27ff59  mov rax,[r14]                                 
  c27ff5c  mov rax,[rax]                                 
  c27ff5f  mov rcx,r14                                   
  c27ff62  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c27ff68  lock dec dword ptr [r14+0xC]                  
  c27ff6d  jne short 0xC27FF40                           ; -> loc_c27ff40
  c27ff6f  mov rax,[r14]                                 
  c27ff72  mov rax,[rax+8]                               
  c27ff76  mov rcx,r14                                   
  c27ff79  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c27ff7f  jmp short 0xC27FF40                           ; -> loc_c27ff40

loc_c27ff81:  ; from c27ff47
  c27ff81  mov r15,[rsi]                                 

loc_c27ff84:  ; from c27ff30
  c27ff84  mov rdx,[rsi+0x10]                            
  c27ff88  sub rdx,r15                                   
  c27ff8b  cmp rdx,0x1000                                
  c27ff92  jb short 0xC27FFAC                            ; -> loc_c27ffac
  c27ff94  mov rax,[r15-8]                               
  c27ff98  add r15,0xFFFFFFFFFFFFFFF8                    
  c27ff9c  sub r15,rax                                   
  c27ff9f  cmp r15,0x20                                  
  c27ffa3  jae short 0xC27FFF1                           ; -> loc_c27fff1
  c27ffa5  add rdx,0x27                                  
  c27ffa9  mov r15,rax                                   

loc_c27ffac:  ; from c27ff92
  c27ffac  mov rcx,r15                                   
  c27ffaf  call 0xE935700                                ; -> sub_e935700

loc_c27ffb4:  ; from c27ff21
  c27ffb4  mov [rsi],rbx                                 
  c27ffb7  shl r12,5                                     
  c27ffbb  add r12,rbx                                   
  c27ffbe  mov [rsi+8],r12                               
  c27ffc2  add rdi,rbx                                   
  c27ffc5  mov [rsi+0x10],rdi                            
  c27ffc9  add rsp,0x30                                  
  c27ffcd  pop rbx                                       
  c27ffce  pop rdi                                       
  c27ffcf  pop rsi                                       
  c27ffd0  pop r12                                       
  c27ffd2  pop r13                                       
  c27ffd4  pop r14                                       
  c27ffd6  pop r15                                       
  c27ffd8  ret                                           

loc_c27ffd9:  ; from c27fd63
  c27ffd9  mov rcx,rbx                                   
  c27ffdc  mov rbx,rax                                   
  c27ffdf  call 0x9BC830                                 ; -> sub_9bc830
  c27ffe4  mov rax,rbx                                   
  c27ffe7  jmp 0xC27FD69                                 ; -> loc_c27fd69

loc_c27ffec:  ; from c27fd1f, c27fd3f
  c27ffec  call 0x75740                                  ; -> sub_75740

loc_c27fff1:  ; from c27ffa3
  c27fff1  mov qword ptr [rsp+0x20],0                    
  c27fffa  xor ecx,ecx                                   
  c27fffc  xor edx,edx                                   
  c27fffe  xor r8d,r8d                                   
  c280001  xor r9d,r9d                                   
  c280004  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  c28000a  int3                                          
  c28000b  int3                                          
  c28000c  int3                                          
  c28000d  int3                                          
  c28000e  int3                                          
  c28000f  int3                                          

loc_c280010:  ; from c2809ca, c28105c
  c280010  push r15                                      
  c280012  push r14                                      
  c280014  push r13                                      
  c280016  push r12                                      
  c280018  push rsi                                      
  c280019  push rdi                                      
  c28001a  push rbp                                      
  c28001b  push rbx                                      
  c28001c  sub rsp,0xC8                                  
  c280023  movaps [rsp+0xB0],xmm6                        
  c28002b  mov [rsp+0x28],rdx                            
  c280030  cmp rcx,rdx                                   
  c280033  je 0xC280962                                  ; -> loc_c280962
  c280039  mov rdi,rcx                                   
  c28003c  lea rax,[rcx+0x80]                            
  c280043  cmp rax,[rsp+0x28]                            
  c280048  je 0xC280962                                  ; -> loc_c280962
  c28004e  lea rsi,[rsp+0x40]                            
  c280053  xorps xmm6,xmm6                               
  c280056  mov r12,rdi                                   
  c280059  jmp short 0xC280073                           ; -> loc_c280073
  c28005b  nop [rax+rax]                                 

loc_c280060:  ; from c280920, c28092b, c280946, c28095d
  c280060  lea rax,[r12+0x80]                            
  c280068  cmp rax,[rsp+0x28]                            
  c28006d  je 0xC280962                                  ; -> loc_c280962

loc_c280073:  ; from c280059
  c280073  mov r14,r12                                   
  c280076  mov r12,rax                                   
  c280079  mov rax,[r14+0x80]                            
  c280080  mov [rsp+0x30],rax                            
  c280085  mov rcx,[r14+0x88]                            
  c28008c  mov [rsp+0x38],rcx                            
  c280091  movups [r12],xmm6                             
  c280096  movups xmm0,[r14+0x90]                        
  c28009e  movups xmm1,[r14+0x9C]                        
  c2800a6  movups [rsi+0xC],xmm1                         
  c2800aa  movups [rsi],xmm0                             
  c2800ad  movups xmm0,[r14+0xB0]                        
  c2800b5  movaps [rsp+0x60],xmm0                        
  c2800ba  movups xmm0,[r14+0xC0]                        
  c2800c2  movups [r14+0xB0],xmm6                        
  c2800ca  movups [r14+0xC0],xmm6                        
  c2800d2  movaps [rsp+0x70],xmm0                        
  c2800d7  movups xmm0,[r14+0xD0]                        
  c2800df  movaps [rsp+0x80],xmm0                        
  c2800e7  mov rdx,[r14+0xF0]                            
  c2800ee  mov qword ptr [r14+0xF0],0                    
  c2800f9  movups xmm0,[r14+0xE0]                        
  c280101  movups [r14+0xD0],xmm6                        
  c280109  movups [r14+0xE0],xmm6                        
  c280111  movaps [rsp+0x90],xmm0                        
  c280119  mov [rsp+0xA0],rdx                            
  c280121  mov rdx,[r14+0xF8]                            
  c280128  mov [rsp+0xA8],rdx                            
  c280130  cmp rdx,[rdi+0x78]                            
  c280134  jge 0xC280480                                 ; -> loc_c280480
  c28013a  add r14,0x100                                 
  c280141  mov r15,r12                                   
  c280144  jmp short 0xC2801AA                           ; -> loc_c2801aa
  c280146  nop [rax+rax]                                 

loc_c280150:  ; from c280466
  c280150  add rdx,0x27                                  
  c280154  mov rbp,rax                                   

loc_c280157:  ; from c280451
  c280157  mov rcx,rbp                                   
  c28015a  call 0xE935700                                ; -> sub_e935700
  c28015f  movups [rsi],xmm6                             
  c280162  mov qword ptr [rsi+0x10],0                    

loc_c28016a:  ; from c2803d0
  c28016a  lea rax,[r15-0x20]                            
  c28016e  mov rcx,[r15-0x20]                            
  c280172  mov [r14-0x20],rcx                            
  c280176  mov rcx,[r15-0x18]                            
  c28017a  mov [r14-0x18],rcx                            
  c28017e  mov rcx,[r15-0x10]                            
  c280182  mov [r14-0x10],rcx                            
  c280186  movups [rax],xmm6                             
  c280189  mov qword ptr [rax+0x10],0                    
  c280191  mov rax,[r15-8]                               
  c280195  add r15,0xFFFFFFFFFFFFFF80                    
  c280199  mov [r14-8],rax                               
  c28019d  add r14,0xFFFFFFFFFFFFFF80                    
  c2801a1  cmp rdi,r15                                   
  c2801a4  je 0xC2807B0                                  ; -> loc_c2807b0

loc_c2801aa:  ; from c280144
  c2801aa  movups xmm0,[r15-0x80]                        
  c2801af  movups [r15-0x80],xmm6                        
  c2801b4  mov rbp,[r14-0x78]                            
  c2801b8  movups [r14-0x80],xmm0                        
  c2801bd  test rbp,rbp                                  
  c2801c0  je short 0xC2801F0                            ; -> loc_c2801f0
  c2801c2  lock dec dword ptr [rbp+8]                    
  c2801c6  jne short 0xC2801F0                           ; -> loc_c2801f0
  c2801c8  mov rax,[rbp]                                 
  c2801cc  mov rax,[rax]                                 
  c2801cf  mov rcx,rbp                                   
  c2801d2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2801d8  lock dec dword ptr [rbp+0xC]                  
  c2801dc  jne short 0xC2801F0                           ; -> loc_c2801f0
  c2801de  mov rax,[rbp]                                 
  c2801e2  mov rax,[rax+8]                               
  c2801e6  mov rcx,rbp                                   
  c2801e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2801ef  nop                                           

loc_c2801f0:  ; from c2801c0, c2801c6, c2801dc
  c2801f0  movups xmm0,[r15-0x70]                        
  c2801f5  movups [r14-0x70],xmm0                        
  c2801fa  mov rax,[r15-0x60]                            
  c2801fe  mov [r14-0x60],rax                            
  c280202  mov eax,[r15-0x58]                            
  c280206  mov [r14-0x58],eax                            
  c28020a  mov rbp,[r14-0x50]                            
  c28020e  test rbp,rbp                                  
  c280211  je 0xC2802C2                                  ; -> loc_c2802c2
  c280217  lea rsi,[r14-0x50]                            
  c28021b  mov rbx,[r14-0x48]                            
  c28021f  cmp rbp,rbx                                   
  c280222  jne short 0xC280239                           ; -> loc_c280239
  c280224  jmp short 0xC280283                           ; -> loc_c280283
  c280226  nop [rax+rax]                                 

loc_c280230:  ; from c280240, c280247, c28025e, c280271
  c280230  add rbp,0x28                                  
  c280234  cmp rbp,rbx                                   
  c280237  je short 0xC280280                            ; -> loc_c280280

loc_c280239:  ; from c280222
  c280239  mov r13,[rbp+0x10]                            
  c28023d  test r13,r13                                  
  c280240  je short 0xC280230                            ; -> loc_c280230
  c280242  lock dec dword ptr [r13+8]                    
  c280247  jne short 0xC280230                           ; -> loc_c280230
  c280249  mov rax,[r13]                                 
  c28024d  mov rax,[rax]                                 
  c280250  mov rcx,r13                                   
  c280253  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c280259  lock dec dword ptr [r13+0xC]                  
  c28025e  jne short 0xC280230                           ; -> loc_c280230
  c280260  mov rax,[r13]                                 
  c280264  mov rax,[rax+8]                               
  c280268  mov rcx,r13                                   
  c28026b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c280271  jmp short 0xC280230                           ; -> loc_c280230
  c280273  nop [rax+rax]                                 

loc_c280280:  ; from c280237
  c280280  mov rbp,[rsi]                                 

loc_c280283:  ; from c280224
  c280283  mov rdx,[r14-0x40]                            
  c280287  sub rdx,rbp                                   
  c28028a  cmp rdx,0x1000                                
  c280291  jb short 0xC2802AF                            ; -> loc_c2802af
  c280293  mov rax,[rbp-8]                               
  c280297  add rbp,0xFFFFFFFFFFFFFFF8                    
  c28029b  sub rbp,rax                                   
  c28029e  cmp rbp,0x20                                  
  c2802a2  jae 0xC280983                                 ; -> loc_c280983
  c2802a8  add rdx,0x27                                  
  c2802ac  mov rbp,rax                                   

loc_c2802af:  ; from c280291
  c2802af  mov rcx,rbp                                   
  c2802b2  call 0xE935700                                ; -> sub_e935700
  c2802b7  movups [rsi],xmm6                             
  c2802ba  mov qword ptr [rsi+0x10],0                    

loc_c2802c2:  ; from c280211
  c2802c2  lea rax,[r15-0x50]                            
  c2802c6  mov rcx,[r15-0x50]                            
  c2802ca  mov [r14-0x50],rcx                            
  c2802ce  mov rcx,[r15-0x48]                            
  c2802d2  mov [r14-0x48],rcx                            
  c2802d6  mov rcx,[r15-0x40]                            
  c2802da  mov [r14-0x40],rcx                            
  c2802de  movups [rax],xmm6                             
  c2802e1  mov qword ptr [rax+0x10],0                    
  c2802e9  mov rbp,[r14-0x38]                            
  c2802ed  test rbp,rbp                                  
  c2802f0  je 0xC2803A2                                  ; -> loc_c2803a2
  c2802f6  lea rsi,[r14-0x38]                            
  ... (--max 400)
```

## CALLERS
```
  0xc273420 sub_c273420 size 0x8a73
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75740     sub_75740         unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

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
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none — all call targets are lift-set (0x75740 sub_75740, 0xe935700 sub_e935700) or boundary indirect via data slots (0xF99FFA0 sub_eea6040, 0xF9A8C78) or direct boundary (0x9bc830 sub_9bc830). (from docs\progress\oc_U-EX2.e839020.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

