# ctxpack build 0xbc34be0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc34be0.md:f9d4334276ff00d1c1c9d8e569d685bb6c9ac9a042f625cfd975a59e573bd638,liftsrc=sub_bc34be0.cpp:36d3acdc6440eb48b21addc74b0b07e982e8bcabccc04423d52d7d594a4f4469,liftsrc=sub_bc34be0.h:8b4d8d26072ec7dd2776f565979c400d1dd9dda3d7c49d8ea439a47c06eba828,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc34be0
  size       : 0x277 (631 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbc34be0..0xbc34e57)
```
sub_bc34be0  [0xbc34be0..0xbc36be0)  size 0x2000  2 xrefs in
  bc34be0  push rbp                                      
  bc34be1  push r15                                      
  bc34be3  push r14                                      
  bc34be5  push rsi                                      
  bc34be6  push rdi                                      
  bc34be7  push rbx                                      
  bc34be8  sub rsp,0x208                                 
  bc34bef  lea rbp,[rsp+0x80]                            
  bc34bf7  mov qword ptr [rbp+0x180],0xFFFFFFFFFFFFFFFE  
  bc34c02  mov rbx,r9                                    
  bc34c05  mov rdi,r8                                    
  bc34c08  mov r14,rdx                                   
  bc34c0b  mov rsi,rcx                                   
  bc34c0e  mov rdx,[rbp+0x1F8]                           
  bc34c15  mov byte ptr [rbp-8],0xFF                     
  bc34c19  lea r15,[rbp-0x48]                            
  bc34c1d  mov rcx,r15                                   
  bc34c20  call 0x6760450                                ; -> sub_6760450
  bc34c25  nop                                           
  bc34c26  mov rcx,[rbp+0x1F0]                           
  bc34c2d  mov rax,[rbp+0x1E8]                           
  bc34c34  mov rdx,[rbp+0x1E0]                           
  bc34c3b  movups xmm0,[rdx]                             
  bc34c3e  movaps [rbp],xmm0                             
  bc34c42  movups xmm0,[rdx+0x10]                        
  bc34c46  movaps [rbp+0x10],xmm0                        
  bc34c4a  movups xmm0,[rdx+0x20]                        
  bc34c4e  movaps [rbp+0x20],xmm0                        
  bc34c52  movups xmm0,[rdx+0x30]                        
  bc34c56  movaps [rbp+0x30],xmm0                        
  bc34c5a  movups xmm0,[rdx+0x40]                        
  bc34c5e  movaps [rbp+0x40],xmm0                        
  bc34c62  movups xmm0,[rdx+0x50]                        
  bc34c66  movaps [rbp+0x50],xmm0                        
  bc34c6a  movups xmm0,[rdx+0x60]                        
  bc34c6e  movaps [rbp+0x60],xmm0                        
  bc34c72  movups xmm0,[rdx+0x70]                        
  bc34c76  movaps [rbp+0x70],xmm0                        
  bc34c7a  movups xmm0,[rdx+0x80]                        
  bc34c81  movaps [rbp+0x80],xmm0                        
  bc34c88  mov r8d,[rdx+0x90]                            
  bc34c8f  mov [rbp+0x90],r8d                            
  bc34c96  movups xmm0,[rdx+0x94]                        
  bc34c9d  movups [rbp+0x94],xmm0                        
  bc34ca4  movups xmm0,[rdx+0xA4]                        
  bc34cab  movups [rbp+0xA4],xmm0                        
  bc34cb2  movups xmm0,[rdx+0xB4]                        
  bc34cb9  movups [rbp+0xB4],xmm0                        
  bc34cc0  movups xmm0,[rdx+0xC4]                        
  bc34cc7  movups [rbp+0xC4],xmm0                        
  bc34cce  movups xmm0,[rdx+0xD4]                        
  bc34cd5  movups [rbp+0xD4],xmm0                        
  bc34cdc  movups xmm0,[rdx+0xE4]                        
  bc34ce3  movups [rbp+0xE4],xmm0                        
  bc34cea  movups xmm0,[rdx+0xF4]                        
  bc34cf1  movups [rbp+0xF4],xmm0                        
  bc34cf8  movups xmm0,[rdx+0x104]                       
  bc34cff  movups [rbp+0x104],xmm0                       
  bc34d06  movups xmm0,[rdx+0x114]                       
  bc34d0d  movups [rbp+0x114],xmm0                       
  bc34d14  movups xmm0,[rdx+0x124]                       
  bc34d1b  movups [rbp+0x124],xmm0                       
  bc34d22  mov r8d,[rdx+0x134]                           
  bc34d29  mov [rbp+0x134],r8d                           
  bc34d30  movzx r8d,byte ptr [rdx+0x138]                
  bc34d38  mov [rbp+0x138],r8b                           
  bc34d3f  movups xmm0,[rdx+0x13C]                       
  bc34d46  movups [rbp+0x13C],xmm0                       
  bc34d4d  movups xmm0,[rdx+0x14C]                       
  bc34d54  movups xmm1,[rdx+0x15C]                       
  bc34d5b  movups xmm2,[rdx+0x16B]                       
  bc34d62  movups [rbp+0x14C],xmm0                       
  bc34d69  movups [rbp+0x15C],xmm1                       
  bc34d70  movups [rbp+0x16B],xmm2                       
  bc34d77  mov [rsp+0x30],r15                            
  bc34d7c  mov [rsp+0x28],rcx                            
  bc34d81  mov [rsp+0x20],rax                            
  bc34d86  mov r9,rbp                                    
  bc34d89  mov rcx,rsi                                   
  bc34d8c  mov rdx,r14                                   
  bc34d8f  mov r8,rbx                                    
  bc34d92  call 0xBC35130                                ; -> sub_bc35130
  bc34d97  nop                                           
  bc34d98  mov rax,[rdi]                                 ; R a2+0x0
  bc34d9b  mov [rsi+0x310],rax                           ; W a0+0x310
  bc34da2  xorps xmm0,xmm0                               
  bc34da5  movups [rsi+0x318],xmm0                       ; W a0+0x318
  bc34dac  mov rax,[rdi+0x10]                            ; R a2+0x10
  bc34db0  test rax,rax                                  
  bc34db3  je short 0xBC34DB9                            ; -> loc_bc34db9
  bc34db5  lock inc dword ptr [rax+8]                    ; W *(a2+0x10)+0x8

loc_bc34db9:  ; from bc34db3
  bc34db9  mov rax,[rdi+8]                               ; R a2+0x8
  bc34dbd  mov [rsi+0x318],rax                           ; W a0+0x318
  bc34dc4  mov rax,[rdi+0x10]                            ; R a2+0x10
  bc34dc8  mov [rsi+0x320],rax                           ; W a0+0x320
  bc34dcf  movups [rsi+0x328],xmm0                       ; W a0+0x328
  bc34dd6  mov qword ptr [rsi+0x338],0                   ; W a0+0x338
  bc34de1  mov byte ptr [rsi+0x340],1                    ; W a0+0x340
  bc34de8  mov rax,[rbp+0x1F8]                           
  bc34def  cmp byte ptr [rax+0x40],1                     
  bc34df3  jne short 0xBC34E2A                           ; -> loc_bc34e2a
  bc34df5  mov rcx,[rax]                                 
  bc34df8  test rcx,rcx                                  
  bc34dfb  je short 0xBC34E2A                            ; -> loc_bc34e2a
  bc34dfd  mov rdx,[rax+0x10]                            
  bc34e01  sub rdx,rcx                                   
  bc34e04  cmp rdx,0x1000                                
  bc34e0b  jb short 0xBC34E25                            ; -> loc_bc34e25
  bc34e0d  mov rax,[rcx-8]                               
  bc34e11  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc34e15  sub rcx,rax                                   
  bc34e18  cmp rcx,0x20                                  
  bc34e1c  jae short 0xBC34E3D                           ; -> loc_bc34e3d
  bc34e1e  or rdx,0x27                                   
  bc34e22  mov rcx,rax                                   

loc_bc34e25:  ; from bc34e0b
  bc34e25  call 0xE935700                                ; -> sub_e935700

loc_bc34e2a:  ; from bc34df3, bc34dfb
  bc34e2a  mov rax,rsi                                   
  bc34e2d  add rsp,0x208                                 
  bc34e34  pop rbx                                       
  bc34e35  pop rdi                                       
  bc34e36  pop rsi                                       
  bc34e37  pop r14                                       
  bc34e39  pop r15                                       
  bc34e3b  pop rbp                                       
  bc34e3c  ret                                           

loc_bc34e3d:  ; from bc34e1c
  bc34e3d  mov qword ptr [rsp+0x20],0                    
  bc34e46  xor ecx,ecx                                   
  bc34e48  xor edx,edx                                   
  bc34e4a  xor r8d,r8d                                   
  bc34e4d  xor r9d,r9d                                   
  bc34e50  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc34e56  int3                                          
  bc34e57  nop [rax+rax]                                 
  bc34e60  mov [rsp+0x10],rdx                            
  bc34e65  push rbp                                      
  bc34e66  push r15                                      
  bc34e68  push r14                                      
  bc34e6a  push rsi                                      
  bc34e6b  push rdi                                      
  bc34e6c  push rbx                                      
  bc34e6d  sub rsp,0x38                                  
  bc34e71  lea rbp,[rdx+0x80]                            
  bc34e78  mov rcx,[rbp+0x1F8]                           
  bc34e7f  call 0x56AE910                                ; -> sub_56ae910
  bc34e84  nop                                           
  bc34e85  add rsp,0x38                                  
  bc34e89  pop rbx                                       
  bc34e8a  pop rdi                                       
  bc34e8b  pop rsi                                       
  bc34e8c  pop r14                                       
  bc34e8e  pop r15                                       
  bc34e90  pop rbp                                       
  bc34e91  ret                                           
  bc34e92  nop [rax+rax]                                 ; R ret@56ae910+0x0+idx
  bc34ea0  mov [rsp+0x10],rdx                            
  bc34ea5  push rbp                                      
  bc34ea6  push r15                                      
  bc34ea8  push r14                                      
  bc34eaa  push rsi                                      
  bc34eab  push rdi                                      
  bc34eac  push rbx                                      
  bc34ead  sub rsp,0x38                                  
  bc34eb1  lea rbp,[rdx+0x80]                            
  bc34eb8  lea rcx,[rbp-0x48]                            
  bc34ebc  call 0x56AE910                                ; -> sub_56ae910
  bc34ec1  nop                                           
  bc34ec2  add rsp,0x38                                  
  bc34ec6  pop rbx                                       
  bc34ec7  pop rdi                                       
  bc34ec8  pop rsi                                       
  bc34ec9  pop r14                                       
  bc34ecb  pop r15                                       
  bc34ecd  pop rbp                                       
  bc34ece  ret                                           
  bc34ecf  int3                                          
  bc34ed0  push rsi                                      
  bc34ed1  sub rsp,0x30                                  
  bc34ed5  mov r8,[rcx+0x3C8]                            
  bc34edc  cmp r8,0x10                                   
  bc34ee0  jb short 0xBC34F24                            ; -> loc_bc34f24
  bc34ee2  mov rax,[rcx+0x3B0]                           
  bc34ee9  lea rdx,[r8+1]                                
  bc34eed  cmp rdx,0x1000                                
  bc34ef4  jb short 0xBC34F16                            ; -> loc_bc34f16
  bc34ef6  mov r9,[rax-8]                                
  bc34efa  add rax,0xFFFFFFFFFFFFFFF8                    
  bc34efe  sub rax,r9                                    
  bc34f01  cmp rax,0x20                                  
  bc34f05  jae short 0xBC34F4B                           ; -> loc_bc34f4b
  bc34f07  mov rsi,rcx                                   
  bc34f0a  add r8,0x28                                   
  bc34f0e  mov rdx,r8                                    
  bc34f11  mov rax,r9                                    
  bc34f14  jmp short 0xBC34F19                           ; -> loc_bc34f19

loc_bc34f16:  ; from bc34ef4
  bc34f16  mov rsi,rcx                                   

loc_bc34f19:  ; from bc34f14
  bc34f19  mov rcx,rax                                   
  bc34f1c  call 0xE935700                                ; -> sub_e935700
  bc34f21  mov rcx,rsi                                   

loc_bc34f24:  ; from bc34ee0
  bc34f24  mov qword ptr [rcx+0x3C0],0                   
  bc34f2f  mov qword ptr [rcx+0x3C8],0xF                 
  bc34f3a  mov byte ptr [rcx+0x3B0],0                    
  bc34f41  add rsp,0x30                                  
  bc34f45  pop rsi                                       
  bc34f46  jmp 0xBC34F70                                 ; -> loc_bc34f70

loc_bc34f4b:  ; from bc34f05
  bc34f4b  mov qword ptr [rsp+0x20],0                    
  bc34f54  xor ecx,ecx                                   
  bc34f56  xor edx,edx                                   
  bc34f58  xor r8d,r8d                                   
  bc34f5b  xor r9d,r9d                                   
  bc34f5e  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc34f64  int3                                          
  bc34f65  int3                                          
  bc34f66  int3                                          
  bc34f67  int3                                          
  bc34f68  int3                                          
  bc34f69  int3                                          
  bc34f6a  int3                                          
  bc34f6b  int3                                          
  bc34f6c  int3                                          
  bc34f6d  int3                                          
  bc34f6e  int3                                          
  bc34f6f  int3                                          

loc_bc34f70:  ; from bc34f46
  bc34f70  push rsi                                      
  bc34f71  push rdi                                      
  bc34f72  sub rsp,0x28                                  
  bc34f76  mov rsi,rcx                                   
  bc34f79  mov rcx,[rcx+0x3A0]                           
  bc34f80  test rcx,rcx                                  
  bc34f83  je short 0xBC34FAA                            ; -> loc_bc34faa
  bc34f85  lea rax,[rsi+0x368]                           
  bc34f8c  cmp rcx,rax                                   
  bc34f8f  setne dl                                      
  bc34f92  mov rax,[rcx]                                 
  bc34f95  mov rax,[rax+0x20]                            
  bc34f99  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc34f9f  mov qword ptr [rsi+0x3A0],0                   

loc_bc34faa:  ; from bc34f83
  bc34faa  lea rcx,[rsi+0x330]                           
  bc34fb1  call 0x655CEA0                                ; -> sub_655cea0
  bc34fb6  cmp byte ptr [rsi+0x328],1                    
  bc34fbd  jne short 0xBC3500C                           ; -> loc_bc3500c
  bc34fbf  lea rdi,[rsi+0x2E8]                           
  bc34fc6  mov rcx,[rdi]                                 
  bc34fc9  test rcx,rcx                                  
  bc34fcc  je short 0xBC3500C                            ; -> loc_bc3500c
  bc34fce  mov rdx,[rsi+0x2F8]                           
  bc34fd5  sub rdx,rcx                                   
  bc34fd8  cmp rdx,0x1000                                
  bc34fdf  jb short 0xBC34FF9                            ; -> loc_bc34ff9
  bc34fe1  mov rax,[rcx-8]                               
  bc34fe5  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc34fe9  sub rcx,rax                                   
  bc34fec  cmp rcx,0x20                                  
  bc34ff0  jae short 0xBC35069                           ; -> loc_bc35069
  bc34ff2  or rdx,0x27                                   
  bc34ff6  mov rcx,rax                                   

loc_bc34ff9:  ; from bc34fdf
  bc34ff9  call 0xE935700                                ; -> sub_e935700
  bc34ffe  xorps xmm0,xmm0                               
  bc35001  movups [rdi],xmm0                             
  bc35004  mov qword ptr [rdi+0x10],0                    

loc_bc3500c:  ; from bc34fbd, bc34fcc
  bc3500c  lea rcx,[rsi+0x20]                            
  bc35010  call 0x56C9740                                ; -> sub_56c9740
  bc35015  mov rax,[rsi+0x18]                            
  bc35019  cmp rax,0x10                                  
  bc3501d  jb short 0xBC3504F                            ; -> loc_bc3504f
  bc3501f  mov rcx,[rsi]                                 
  bc35022  lea rdx,[rax+1]                               
  bc35026  cmp rdx,0x1000                                
  bc3502d  jb short 0xBC3504A                            ; -> loc_bc3504a
  bc3502f  mov r8,[rcx-8]                                
  bc35033  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc35037  sub rcx,r8                                    
  bc3503a  cmp rcx,0x20                                  
  bc3503e  jae short 0xBC35069                           ; -> loc_bc35069
  bc35040  add rax,0x28                                  
  bc35044  mov rdx,rax                                   
  bc35047  mov rcx,r8                                    

loc_bc3504a:  ; from bc3502d
  bc3504a  call 0xE935700                                ; -> sub_e935700

loc_bc3504f:  ; from bc3501d
  bc3504f  mov qword ptr [rsi+0x10],0                    
  bc35057  mov qword ptr [rsi+0x18],0xF                  
  bc3505f  mov byte ptr [rsi],0                          
  bc35062  add rsp,0x28                                  
  bc35066  pop rdi                                       
  bc35067  pop rsi                                       
  bc35068  ret                                           

loc_bc35069:  ; from bc34ff0, bc3503e
  bc35069  mov qword ptr [rsp+0x20],0                    
  bc35072  xor ecx,ecx                                   
  bc35074  xor edx,edx                                   
  bc35076  xor r8d,r8d                                   
  bc35079  xor r9d,r9d                                   
  bc3507c  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc35082  int3                                          
  bc35083  int3                                          
  bc35084  int3                                          
  bc35085  int3                                          
  bc35086  int3                                          
  bc35087  int3                                          
  bc35088  int3                                          
  bc35089  int3                                          
  bc3508a  int3                                          
  bc3508b  int3                                          
  bc3508c  int3                                          
  bc3508d  int3                                          
  bc3508e  int3                                          
  bc3508f  int3                                          
  bc35090  push rsi                                      
  bc35091  push rdi                                      
  bc35092  sub rsp,0x28                                  
  bc35096  mov rsi,rcx                                   
  bc35099  add rcx,0x310                                 
  bc350a0  call 0x655CEA0                                ; -> sub_655cea0
  bc350a5  cmp byte ptr [rsi+0x308],1                    
  bc350ac  jne short 0xBC350FB                           ; -> loc_bc350fb
  bc350ae  lea rdi,[rsi+0x2C8]                           
  bc350b5  mov rcx,[rdi]                                 
  bc350b8  test rcx,rcx                                  
  bc350bb  je short 0xBC350FB                            ; -> loc_bc350fb
  bc350bd  mov rdx,[rsi+0x2D8]                           
  bc350c4  sub rdx,rcx                                   
  bc350c7  cmp rdx,0x1000                                
  bc350ce  jb short 0xBC350E8                            ; -> loc_bc350e8
  bc350d0  mov rax,[rcx-8]                               
  bc350d4  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc350d8  sub rcx,rax                                   
  bc350db  cmp rcx,0x20                                  
  bc350df  jae short 0xBC35109                           ; -> loc_bc35109
  bc350e1  or rdx,0x27                                   
  bc350e5  mov rcx,rax                                   

loc_bc350e8:  ; from bc350ce
  bc350e8  call 0xE935700                                ; -> sub_e935700
  bc350ed  xorps xmm0,xmm0                               
  bc350f0  movups [rdi],xmm0                             
  bc350f3  mov qword ptr [rdi+0x10],0                    

loc_bc350fb:  ; from bc350ac, bc350bb
  bc350fb  mov rcx,rsi                                   
  bc350fe  add rsp,0x28                                  
  bc35102  pop rdi                                       
  bc35103  pop rsi                                       
  bc35104  jmp 0x56C9740                                 ; -> sub_56c9740

loc_bc35109:  ; from bc350df
  bc35109  mov qword ptr [rsp+0x20],0                    
  bc35112  xor ecx,ecx                                   
  bc35114  xor edx,edx                                   
  bc35116  xor r8d,r8d                                   
  bc35119  xor r9d,r9d                                   
  bc3511c  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc35122  int3                                          
  bc35123  int3                                          
  bc35124  int3                                          
  bc35125  int3                                          
  bc35126  int3                                          
  bc35127  int3                                          
  bc35128  int3                                          
  bc35129  int3                                          
  bc3512a  int3                                          
  bc3512b  int3                                          
  bc3512c  int3                                          
  bc3512d  int3                                          
  bc3512e  int3                                          
  bc3512f  int3                                          
  bc35130  push rbp                                      
  bc35131  push rsi                                      
  bc35132  sub rsp,0x1C8                                 
  bc35139  lea rbp,[rsp+0x80]                            
  bc35141  mov qword ptr [rbp+0x140],0xFFFFFFFFFFFFFFFE  
  bc3514c  mov rsi,rcx                                   
  bc3514f  movaps xmm0,[rbp+0x180]                       
  bc35156  movups xmm1,[r9]                              
  bc3515a  movaps [rbp-0x50],xmm1                        
  bc3515e  movups xmm1,[r9+0x10]                         
  bc35163  movaps [rbp-0x40],xmm1                        
  bc35167  movups xmm1,[r9+0x20]                         
  bc3516c  movaps [rbp-0x30],xmm1                        
  bc35170  movups xmm1,[r9+0x30]                         
  bc35175  movaps [rbp-0x20],xmm1                        
  bc35179  movups xmm1,[r9+0x40]                         
  bc3517e  movaps [rbp-0x10],xmm1                        
  bc35182  movups xmm1,[r9+0x50]                         
  bc35187  movaps [rbp],xmm1                             
  bc3518b  movups xmm1,[r9+0x60]                         
  bc35190  movaps [rbp+0x10],xmm1                        
  bc35194  movups xmm1,[r9+0x70]                         
  bc35199  movaps [rbp+0x20],xmm1                        
  bc3519d  movups xmm1,[r9+0x80]                         
  bc351a5  movaps [rbp+0x30],xmm1                        
  bc351a9  mov eax,[r9+0x90]                             
  bc351b0  mov [rbp+0x40],eax                            
  bc351b3  movups xmm1,[r9+0x94]                         
  bc351bb  movups [rbp+0x44],xmm1                        
  bc351bf  movups xmm1,[r9+0xA4]                         
  bc351c7  movups [rbp+0x54],xmm1                        
  bc351cb  movups xmm1,[r9+0xB4]                         
  bc351d3  movups [rbp+0x64],xmm1                        
  bc351d7  movups xmm1,[r9+0xC4]                         
  bc351df  movups [rbp+0x74],xmm1                        
  bc351e3  movups xmm1,[r9+0xD4]                         
  bc351eb  movups [rbp+0x84],xmm1                        
  bc351f2  movups xmm1,[r9+0xE4]                         
  bc351fa  movups [rbp+0x94],xmm1                        
  bc35201  movups xmm1,[r9+0xF4]                         
  bc35209  movups [rbp+0xA4],xmm1                        
  bc35210  movups xmm1,[r9+0x104]                        
  bc35218  movups [rbp+0xB4],xmm1                        
  bc3521f  movups xmm1,[r9+0x114]                        
  ... (--max 400)
```

## CALLERS
```
  0xbb8dbd0 sub_bb8dbd0 size 0xcbc
  0xbb8eb70 sub_bb8eb70 size 0x2d68
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x6760450   sub_6760450       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_6760450.cpp;src\client\features\render\native\helpers\sub_6760450.h
  0xbc35130   sub_bc35130       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc35130.cpp;src\client\features\render\native\helpers\sub_bc35130.h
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

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

