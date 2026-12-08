# ctxpack build 0xbc04bb0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc04bb0.md:7060831f596e7051c60d22af9284c4c12e42fbf748ca3a41f69195ebe2f786bb,liftsrc=sub_bc04bb0.cpp:8537b38e7a8cdaf9a95fff80bee1b367dcc0f9150e12e5c949e4695776ea669b,liftsrc=sub_bc04bb0.h:2add72f3df39a9bb7752743e719d7a623f0af85a25f9c184e83483d1c4322b46,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc04bb0
  size       : 0x1d8 (472 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 12

## EXACT LISTING (0xbc04bb0..0xbc04d88)
```
sub_bc04bb0  [0xbc04bb0..0xbc06bb0)  size 0x2000  12 xrefs in
  bc04bb0  push rbp                                      
  bc04bb1  push rsi                                      
  bc04bb2  sub rsp,0x38                                  
  bc04bb6  lea rbp,[rsp+0x30]                            
  bc04bbb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc04bc3  mov rsi,r8                                    
  bc04bc6  xorps xmm0,xmm0                               
  bc04bc9  movups [rcx+0x10],xmm0                        ; W a0+0x10
  bc04bcd  movups [rcx],xmm0                             ; W a0+0x0
  bc04bd0  movups xmm0,[rdx]                             ; R a1+0x0
  bc04bd3  movups xmm1,[rdx+0x10]                        ; R a1+0x10
  bc04bd7  movups [rcx+0x10],xmm1                        ; W a0+0x10
  bc04bdb  movups [rcx],xmm0                             ; W a0+0x0
  bc04bde  mov qword ptr [rdx+0x10],0                    ; W a1+0x10
  bc04be6  mov qword ptr [rdx+0x18],0xF                  ; W a1+0x18
  bc04bee  mov byte ptr [rdx],0                          ; W a1+0x0
  bc04bf1  mov [rbp-8],rcx                               
  bc04bf5  add rcx,0x20                                  
  bc04bf9  mov rdx,r8                                    
  bc04bfc  call 0x56C9FC0                                ; -> sub_56c9fc0
  bc04c01  nop                                           
  bc04c02  mov rax,[rbp-8]                               
  bc04c06  mov byte ptr [rax+0x328],0xFF                 
  bc04c0d  movzx edx,byte ptr [rsi+0x308]                ; R a2+0x308
  bc04c14  movzx ecx,dl                                  
  bc04c17  cmp ecx,1                                     
  bc04c1a  jg 0xBC04D2A                                  ; -> loc_bc04d2a
  bc04c20  test ecx,ecx                                  
  bc04c22  jne 0xBC04D3F                                 ; -> loc_bc04d3f
  bc04c28  movss xmm0,[rsi+0x2C8]                        ; R a2+0x2C8
  bc04c30  movss [rax+0x2E8],xmm0                        
  bc04c38  movss xmm0,[rsi+0x2CC]                        ; R a2+0x2CC
  bc04c40  movss [rax+0x2EC],xmm0                        
  bc04c48  movss xmm0,[rsi+0x2D0]                        ; R a2+0x2D0
  bc04c50  movss [rax+0x2F0],xmm0                        
  bc04c58  movss xmm0,[rsi+0x2D4]                        ; R a2+0x2D4
  bc04c60  movss [rax+0x2F4],xmm0                        
  bc04c68  movss xmm0,[rsi+0x2D8]                        ; R a2+0x2D8
  bc04c70  movss [rax+0x2F8],xmm0                        
  bc04c78  movss xmm0,[rsi+0x2DC]                        ; R a2+0x2DC
  bc04c80  movss [rax+0x2FC],xmm0                        
  bc04c88  movss xmm0,[rsi+0x2E0]                        ; R a2+0x2E0
  bc04c90  movss [rax+0x300],xmm0                        
  bc04c98  movss xmm0,[rsi+0x2E4]                        ; R a2+0x2E4
  bc04ca0  movss [rax+0x304],xmm0                        
  bc04ca8  movss xmm0,[rsi+0x2E8]                        ; R a2+0x2E8
  bc04cb0  movss [rax+0x308],xmm0                        
  bc04cb8  movss xmm0,[rsi+0x2EC]                        ; R a2+0x2EC
  bc04cc0  movss [rax+0x30C],xmm0                        
  bc04cc8  movss xmm0,[rsi+0x2F0]                        ; R a2+0x2F0
  bc04cd0  movss [rax+0x310],xmm0                        
  bc04cd8  movss xmm0,[rsi+0x2F4]                        ; R a2+0x2F4
  bc04ce0  movss [rax+0x314],xmm0                        
  bc04ce8  movss xmm0,[rsi+0x2F8]                        ; R a2+0x2F8
  bc04cf0  movss [rax+0x318],xmm0                        
  bc04cf8  movss xmm0,[rsi+0x2FC]                        ; R a2+0x2FC
  bc04d00  movss [rax+0x31C],xmm0                        
  bc04d08  movss xmm0,[rsi+0x300]                        ; R a2+0x300
  bc04d10  movss [rax+0x320],xmm0                        
  bc04d18  movss xmm0,[rsi+0x304]                        ; R a2+0x304
  bc04d20  movss [rax+0x324],xmm0                        
  bc04d28  jmp short 0xBC04D70                           ; -> loc_bc04d70

loc_bc04d2a:  ; from bc04c1a
  bc04d2a  cmp ecx,2                                     
  bc04d2d  jne short 0xBC04D76                           ; -> loc_bc04d76
  bc04d2f  mov rcx,[rsi+0x2C8]                           
  bc04d36  mov [rax+0x2E8],rcx                           
  bc04d3d  jmp short 0xBC04D70                           ; -> loc_bc04d70

loc_bc04d3f:  ; from bc04c22
  bc04d3f  mov rcx,[rsi+0x2D8]                           
  bc04d46  mov qword ptr [rsi+0x2D8],0                   
  bc04d51  movups xmm0,[rsi+0x2C8]                       
  bc04d58  xorps xmm1,xmm1                               
  bc04d5b  movups [rsi+0x2C8],xmm1                       
  bc04d62  movups [rax+0x2E8],xmm0                       
  bc04d69  mov [rax+0x2F8],rcx                           

loc_bc04d70:  ; from bc04d28, bc04d3d
  bc04d70  mov [rax+0x328],dl                            

loc_bc04d76:  ; from bc04d2d
  bc04d76  mov qword ptr [rax+0x368],0                   
  bc04d81  add rsp,0x38                                  
  bc04d85  pop rsi                                       
  bc04d86  pop rbp                                       
  bc04d87  ret                                           
  bc04d88  nop [rax+rax]                                 
  bc04d90  mov [rsp+0x10],rdx                            
  bc04d95  push rbp                                      
  bc04d96  push rsi                                      
  bc04d97  sub rsp,0x28                                  
  bc04d9b  lea rbp,[rdx+0x30]                            
  bc04d9f  mov rcx,[rbp-8]                               
  bc04da3  call 0x73150                                  ; -> sub_73150
  bc04da8  nop                                           
  bc04da9  add rsp,0x28                                  
  bc04dad  pop rsi                                       
  bc04dae  pop rbp                                       
  bc04daf  ret                                           
  bc04db0  mov rax,rdx                                   
  bc04db3  lea rcx,[0xF43EAB0]                           ; [data_f43eab0]
  bc04dba  mov [rdx],rcx                                 
  bc04dbd  ret                                           
  bc04dbe  int3                                          
  bc04dbf  int3                                          
  bc04dc0  push rbp                                      
  bc04dc1  push r15                                      
  bc04dc3  push r14                                      
  bc04dc5  push r13                                      
  bc04dc7  push r12                                      
  bc04dc9  push rsi                                      
  bc04dca  push rdi                                      
  bc04dcb  push rbx                                      
  bc04dcc  sub rsp,0x148                                 
  bc04dd3  lea rbp,[rsp+0x80]                            
  bc04ddb  movdqa [rbp+0xB0],xmm6                        
  bc04de3  mov qword ptr [rbp+0xA8],0xFFFFFFFFFFFFFFFE   
  bc04dee  mov rsi,r8                                    
  bc04df1  mov rbx,rdx                                   
  bc04df4  lea rdx,[r8+0xE8]                             
  bc04dfb  mov rax,[rbx+8]                               
  bc04dff  movzx eax,word ptr [rax+8]                    
  bc04e03  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bc04e0a  shl eax,6                                     
  bc04e0d  lea rdi,[rax+rax*4]                           
  bc04e11  movq xmm0,[r8+0x168]                          
  bc04e1a  pxor xmm6,xmm6                                
  bc04e1e  pmaxsw xmm0,xmm6                              
  bc04e22  movd xmm1,[r8+0x16C]                          
  bc04e2b  movd [rcx+rdi+0x1EAB090],xmm0                 
  bc04e34  movdqa xmm0,xmm1                              
  bc04e38  pcmpeqw xmm0,xmm6                             
  bc04e3c  psubw xmm1,xmm0                               
  bc04e40  movd [rcx+rdi+0x1EAB094],xmm1                 
  bc04e49  lea r14,[r8+0x1BC]                            
  bc04e50  lea r15,[r8+0x17C]                            
  bc04e57  lea r12,[r8+0x128]                            
  bc04e5e  mov r13,[0x12AE1748]                          ; [data_12ae1748]
  bc04e65  lea rcx,[rdi+r13]                             
  bc04e69  add rcx,0x1EAB0A0                             
  bc04e70  mov r8d,0x40                                  
  bc04e76  call 0xEBCE390                                ; -> sub_ebce390
  bc04e7b  lea rcx,[rdi+r13]                             
  bc04e7f  add rcx,0x1EAB0E0                             
  bc04e86  mov r8d,0x40                                  
  bc04e8c  mov rdx,r12                                   
  bc04e8f  call 0xEBCE390                                ; -> sub_ebce390
  bc04e94  lea rcx,[rdi+r13]                             
  bc04e98  add rcx,0x1EAB120                             
  bc04e9f  mov r8d,0x40                                  
  bc04ea5  mov rdx,r15                                   
  bc04ea8  call 0xEBCE390                                ; -> sub_ebce390
  bc04ead  lea rcx,[rdi+r13]                             
  bc04eb1  add rcx,0x1EAB160                             
  bc04eb8  mov r8d,0x40                                  
  bc04ebe  mov rdx,r14                                   
  bc04ec1  call 0xEBCE390                                ; -> sub_ebce390
  bc04ec6  lea rcx,[rdi+r13]                             
  bc04eca  add rcx,0x1EAB1A0                             
  bc04ed1  mov r8d,0x10                                  
  bc04ed7  lea rdx,[rsi+0x1FC]                           
  bc04ede  call 0xEBCE390                                ; -> sub_ebce390
  bc04ee3  movzx eax,byte ptr [rsi+0x178]                
  bc04eea  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bc04ef1  mov [rcx+rdi+0x1EAB1B2],al                    
  bc04ef8  mov [rbp+0x98],rbx                            
  bc04eff  mov r14,[rbx+8]                               
  bc04f03  mov rdi,[r14]                                 
  bc04f06  mov [rbp+0x10],rdi                            
  bc04f0a  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc04f11  mov rax,[rcx]                                 
  bc04f14  mov rax,[rax+8]                               
  bc04f18  mov edx,0x30                                  
  bc04f1d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc04f23  test rax,rax                                  
  bc04f26  je 0xBC0533D                                  ; -> loc_bc0533d

loc_bc04f2c:  ; from bc0534d
  bc04f2c  mov rcx,0x100000001                           
  bc04f36  mov [rax+8],rcx                               
  bc04f3a  lea rcx,[0xF25CB70]                           ; [data_f25cb70]
  bc04f41  mov [rax],rcx                                 
  bc04f44  mov rcx,rax                                   
  bc04f47  add rcx,0x10                                  
  bc04f4b  mov rdx,[rdi]                                 
  bc04f4e  mov [rax+0x10],rdx                            
  bc04f52  movdqu [rax+0x18],xmm6                        
  bc04f57  mov qword ptr [rax+0x28],0                    
  bc04f5f  mov [rbp+0x18],rcx                            
  bc04f63  mov [rbp+0x20],rax                            
  bc04f67  movdqu [rbp+0x28],xmm6                        
  bc04f6c  movdqu [rbp+0x31],xmm6                        
  bc04f71  lea rdx,[rbp+0x10]                            
  bc04f75  mov rcx,r14                                   
  bc04f78  call 0xBCC1A30                                ; -> sub_bcc1a30
  bc04f7d  nop                                           
  bc04f7e  mov rax,[rbp+0x98]                            
  bc04f85  mov rax,[rax+8]                               
  bc04f89  mov [rbp+0x48],rax                            
  bc04f8d  pxor xmm0,xmm0                                
  bc04f91  movdqu [rbp+0x50],xmm0                        
  bc04f96  movdqu [rbp+0x60],xmm0                        
  bc04f9b  movdqu [rbp+0x70],xmm0                        
  bc04fa0  movdqu [rbp+0x80],xmm0                        
  bc04fa8  mov qword ptr [rbp+0x90],0                    
  bc04fb3  mov r15,[rsi+0x278]                           
  bc04fba  mov rax,0x7FFFFFFFFFFFFFF5                    
  bc04fc4  cmp r15,rax                                   
  bc04fc7  jge 0xBC05373                                 ; -> loc_bc05373
  bc04fcd  mov rbx,[rsi+0x268]                           
  bc04fd4  mov r13,[rsi+0x280]                           
  bc04fdb  movdqa [rbp-0x50],xmm0                        
  bc04fe0  lea rax,[r15+0xB]                             
  bc04fe4  lea r14,[rbp-0x50]                            
  bc04fe8  mov edi,0xF                                   
  bc04fed  mov r12,r14                                   
  bc04ff0  cmp rax,0x10                                  
  bc04ff4  jb 0xBC05089                                  ; -> loc_bc05089
  bc04ffa  cmp r15,0xFFFFFFFFFFFFFFF5                    
  bc04ffe  jge short 0xBC0500C                           ; -> loc_bc0500c
  bc05000  mov rdi,0x7FFFFFFFFFFFFFFF                    
  bc0500a  jmp short 0xBC05029                           ; -> loc_bc05029

loc_bc0500c:  ; from bc04ffe
  bc0500c  lea rax,[r15+0xB]                             
  bc05010  or rax,0xF                                    
  bc05014  cmp rax,0x17                                  
  bc05018  mov edi,0x16                                  
  bc0501d  cmovae rdi,rax                                
  bc05021  cmp rax,0xFFF                                 
  bc05027  jb short 0xBC05060                            ; -> loc_bc05060

loc_bc05029:  ; from bc0500a
  bc05029  lea rdx,[rdi+0x28]                            
  bc0502d  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc05034  mov rax,[rcx]                                 
  bc05037  mov rax,[rax+8]                               
  bc0503b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc05041  nop                                           
  bc05042  mov r12,rax                                   
  bc05045  test rax,rax                                  
  bc05048  je 0xBC05352                                  ; -> loc_bc05352

loc_bc0504e:  ; from bc0535c
  bc0504e  mov rax,r12                                   
  bc05051  add r12,0x27                                  
  bc05055  and r12,0xFFFFFFFFFFFFFFE0                    
  bc05059  mov [r12-8],rax                               
  bc0505e  jmp short 0xBC05085                           ; -> loc_bc05085

loc_bc05060:  ; from bc05027
  bc05060  lea rdx,[rdi+1]                               
  bc05064  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc0506b  mov rax,[rcx]                                 
  bc0506e  mov rax,[rax+8]                               
  bc05072  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc05078  nop                                           
  bc05079  mov r12,rax                                   
  bc0507c  test rax,rax                                  
  bc0507f  je 0xBC05361                                  ; -> loc_bc05361

loc_bc05085:  ; from bc0505e, bc0536e
  bc05085  mov [rbp-0x50],r12                            

loc_bc05089:  ; from bc04ff4
  bc05089  lea rdx,[rsi+0x268]                           
  bc05090  cmp r13,0x10                                  
  bc05094  cmovae rdx,rbx                                
  bc05098  lea rax,[r15+0xB]                             
  bc0509c  mov [rbp-0x40],rax                            
  bc050a0  mov [rbp-0x38],rdi                            
  bc050a4  mov eax,[0xF7D08C5]                           ; [data_f7d08c5] "raw:"
  bc050aa  mov [r12+7],eax                               
  bc050af  mov rax,[0xF7D08BE]                           ; [data_f7d08be] "ScreenDraw:"
  bc050b6  mov [r12],rax                                 
  bc050ba  lea rcx,[r12+0xB]                             
  bc050bf  mov r8,r15                                    
  bc050c2  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bc050c7  mov byte ptr [r12+r15+0xB],0                  
  bc050cd  cmp qword ptr [rbp-0x38],0x10                 
  bc050d2  jb short 0xBC050D8                            ; -> loc_bc050d8
  bc050d4  mov r14,[rbp-0x50]                            

loc_bc050d8:  ; from bc050d2
  bc050d8  mov rax,[rbp+0x48]                            
  bc050dc  mov rax,[rax+0x10]                            
  bc050e0  mov rcx,[rax]                                 
  bc050e3  mov rcx,[rcx+0xDC57E0]                        
  bc050ea  movzx eax,byte ptr [rax+0x6AC]                
  bc050f1  mov rdi,[rcx+rax*8]                           
  bc050f5  mov rcx,r14                                   
  bc050f8  mov edx,0x7FFFFFFF                            
  bc050fd  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc05102  nop                                           
  bc05103  inc eax                                       
  bc05105  movzx ebx,ax                                  
  bc05108  lea eax,[rbx*2+0x28000001]                    
  bc0510f  mov [rbp+0xA4],eax                            
  bc05115  mov ecx,[rdi]                                 
  bc05117  mov eax,[rdi+4]                               
  bc0511a  lea edx,[rax+4]                               
  bc0511d  cmp edx,ecx                                   
  bc0511f  jae short 0xBC05147                           ; -> loc_bc05147
  bc05121  lea rcx,[rdi+rax]                             
  bc05125  add rcx,8                                     
  bc05129  lea rdx,[rbp+0xA4]                            
  bc05130  mov r8d,4                                     
  bc05136  call 0xEBCE390                                ; -> sub_ebce390
  bc0513b  nop                                           
  bc0513c  mov ecx,[rdi]                                 
  bc0513e  mov eax,[rdi+4]                               
  bc05141  add eax,4                                     
  bc05144  mov [rdi+4],eax                               

loc_bc05147:  ; from bc0511f
  bc05147  lea edx,[rax+rbx]                             
  bc0514a  cmp edx,ecx                                   
  bc0514c  jae short 0xBC05167                           ; -> loc_bc05167
  bc0514e  mov r8d,ebx                                   
  bc05151  mov eax,eax                                   
  bc05153  lea rcx,[rdi+rax]                             
  bc05157  add rcx,8                                     
  bc0515b  mov rdx,r14                                   
  bc0515e  call 0xEBCE390                                ; -> sub_ebce390
  bc05163  nop                                           
  bc05164  add [rdi+4],ebx                               

loc_bc05167:  ; from bc0514c
  bc05167  mov rax,[rbp-0x38]                            
  bc0516b  cmp rax,0x10                                  
  bc0516f  jb short 0xBC051A6                            ; -> loc_bc051a6
  bc05171  mov rcx,[rbp-0x50]                            
  bc05175  lea rdx,[rax+1]                               
  bc05179  cmp rdx,0x1000                                
  bc05180  jb short 0xBC051A1                            ; -> loc_bc051a1
  bc05182  mov r8,[rcx-8]                                
  bc05186  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc0518a  sub rcx,r8                                    
  bc0518d  cmp rcx,0x20                                  
  bc05191  jae 0xBC05379                                 ; -> loc_bc05379
  bc05197  add rax,0x28                                  
  bc0519b  mov rdx,rax                                   
  bc0519e  mov rcx,r8                                    

loc_bc051a1:  ; from bc05180
  bc051a1  call 0xE935700                                ; -> sub_e935700

loc_bc051a6:  ; from bc0516f
  bc051a6  mov rax,[rbp+0x48]                            
  bc051aa  mov rcx,[rbp+0x50]                            
  bc051ae  cmp rcx,[rbp+0x58]                            
  bc051b2  je short 0xBC051B8                            ; -> loc_bc051b8
  bc051b4  mov [rbp+0x58],rcx                            

loc_bc051b8:  ; from bc051b2
  bc051b8  mov r14,[rax+0x20]                            
  bc051bc  mov rax,[rbp+0x68]                            
  bc051c0  cmp rax,[rbp+0x70]                            
  bc051c4  je short 0xBC051CA                            ; -> loc_bc051ca
  bc051c6  mov [rbp+0x70],rax                            

loc_bc051ca:  ; from bc051c4
  bc051ca  mov r15,[rbp+0x80]                            
  bc051d1  mov rdi,[rbp+0x88]                            
  bc051d8  cmp r15,rdi                                   
  bc051db  je short 0xBC0521A                            ; -> loc_bc0521a
  bc051dd  lea r12,[rbp-0x50]                            
  bc051e1  nop [rax+rax]                                 

loc_bc051f0:  ; from bc0520a
  bc051f0  movsx rcx,byte ptr [r15+0x18]                 
  bc051f5  inc rcx                                       
  bc051f8  mov rdx,r12                                   
  bc051fb  mov r8,r15                                    
  bc051fe  call 0x568DB90                                ; -> sub_568db90
  bc05203  add r15,0x20                                  
  bc05207  cmp r15,rdi                                   
  bc0520a  jne short 0xBC051F0                           ; -> loc_bc051f0
  bc0520c  mov rax,[rbp+0x80]                            
  bc05213  mov [rbp+0x88],rax                            

loc_bc0521a:  ; from bc051db
  bc0521a  lea r8,[r14+0x38]                             
  bc0521e  add r14,0x28                                  
  bc05222  lea rax,[rbp+0x10]                            
  bc05226  mov [rsp+0x28],rax                            
  bc0522b  mov [rsp+0x20],rsi                            
  bc05230  lea r9,[rbp+0x48]                             
  bc05234  mov cl,1                                      
  bc05236  mov rdx,r14                                   
  bc05239  call 0xE86D7F0                                ; -> sub_e86d7f0
  bc0523e  nop                                           
  bc0523f  test al,al                                    
  bc05241  je 0xBC052DA                                  ; -> loc_bc052da
  bc05247  lea rcx,[rbp+0x48]                            
  bc0524b  call 0xBCC3190                                ; -> sub_bcc3190
  bc05250  nop                                           
  bc05251  lea rdx,[rsi+0x20C]                           
  bc05258  lea rcx,[rbp-0x50]                            
  bc0525c  call 0xBCC1910                                ; -> sub_bcc1910
  bc05261  nop                                           
  bc05262  lea rdx,[rsi+0x170]                           
  bc05269  lea rcx,[rbp+0x48]                            
  bc0526d  lea r8,[rbp-0x50]                             
  bc05271  call 0xBCC24F0                                ; -> sub_bcc24f0
  bc05276  nop                                           
  bc05277  lea rbx,[rsi+0x88]                            
  bc0527e  lea rcx,[rbp+0x48]                            
  bc05282  mov rdx,rbx                                   
  bc05285  call 0xBCC2B00                                ; -> sub_bcc2b00
  bc0528a  nop                                           
  bc0528b  test al,al                                    
  bc0528d  je short 0xBC052DA                            ; -> loc_bc052da
  bc0528f  lea rcx,[rbp+0x48]                            
  bc05293  mov rdx,rbx                                   
  bc05296  call 0xBCC2EB0                                ; -> sub_bcc2eb0
  bc0529b  nop                                           
  bc0529c  test al,al                                    
  bc0529e  je short 0xBC052DA                            ; -> loc_bc052da
  bc052a0  mov rax,[rsi+0xE0]                            
  bc052a7  add rsi,0x2C8                                 
  bc052ae  mov rcx,[rbp+0x98]                            
  bc052b5  mov rcx,[rcx+8]                               
  bc052b9  movzx r8d,word ptr [rcx+8]                    
  bc052be  mov [rsp+0x20],rax                            
  bc052c3  mov dword ptr [rsp+0x28],0                    
  bc052cb  lea rcx,[rbp+0x48]                            
  bc052cf  xor edx,edx                                   
  bc052d1  mov r9,rsi                                    
  bc052d4  call 0xBCC38E0                                ; -> sub_bcc38e0
  bc052d9  nop                                           

loc_bc052da:  ; from bc05241, bc0528d, bc0529e
  bc052da  lea rcx,[rbp+0x68]                            
  bc052de  call 0x568DA90                                ; -> sub_568da90
  bc052e3  mov rcx,[rbp+0x50]                            
  bc052e7  test rcx,rcx                                  
  bc052ea  je short 0xBC05319                            ; -> loc_bc05319
  bc052ec  mov rdx,[rbp+0x60]                            
  bc052f0  sub rdx,rcx                                   
  ... (--max 400)
```

## CALLERS
```
  0xbb84ee0 sub_bb84ee0 size 0x5bc4
  0xbbbfc50 sub_bbbfc50 size 0x879b
  0xbc02d20 sub_bc02d20 size 0x9ed
  0xbc37320 sub_bc37320 size 0x784
  0xbc81a40 sub_bc81a40 size 0x794
  0xbc88560 sub_bc88560 size 0xf77
  0xbc98310 sub_bc98310 size 0x1b2a
  0xbc9c990 sub_bc9c990 size 0x7c7
  0xbc9d7a0 sub_bc9d7a0 size 0x67db
  0xbcacd90 sub_bcacd90 size 0x4f7b
  0xbcdd3c0 sub_bcdd3c0 size 0x73c
  0xe920bb0 sub_e920bb0 size 0x2459
  -- 12 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x56c9fc0   sub_56c9fc0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56c9fc0.cpp;src\client\features\render\native\helpers\sub_56c9fc0.h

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

