# ctxpack build 0xc2a7ce0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=c2a7ce0.md:38afb62ffaddab63e51072babb88c57a6a2028af1ef8609801a71defdc4e7302,liftsrc=sub_c2a7ce0.cpp:9e2c0c2964160abaa4a51495bc6bb588b8151de9264e863cdd1b49d9892da5c4,liftsrc=sub_c2a7ce0.h:a67ecded4426f0c6275ed8aa4c09b3567c753e90c499c704545851184760f823,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xc2a7ce0
  size       : 0x3d9 (985 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 3

## EXACT LISTING (0xc2a7ce0..0xc2a80b9)
```
sub_c2a7ce0  [0xc2a7ce0..0xc2a9ce0)  size 0x2000  3 xrefs in
  c2a7ce0  push r15                                      
  c2a7ce2  push r14                                      
  c2a7ce4  push r13                                      
  c2a7ce6  push r12                                      
  c2a7ce8  push rsi                                      
  c2a7ce9  push rdi                                      
  c2a7cea  push rbp                                      
  c2a7ceb  push rbx                                      
  c2a7cec  sub rsp,0x38                                  
  c2a7cf0  mov rbx,rcx                                   
  c2a7cf3  call qword ptr [0xF9A6FF0]                    ; [data_f9a6ff0]
  c2a7cf9  mov r11d,eax                                  
  c2a7cfc  shr eax,0x10                                  
  c2a7cff  xor eax,r11d                                  
  c2a7d02  imul eax,0x85EBCA6B                           
  c2a7d08  mov ecx,eax                                   
  c2a7d0a  shr ecx,0xD                                   
  c2a7d0d  xor ecx,eax                                   
  c2a7d0f  imul eax,ecx,0xC2B2AE35                       
  c2a7d15  mov r15d,eax                                  
  c2a7d18  shr r15d,0x10                                 
  c2a7d1c  xor r15d,eax                                  
  c2a7d1f  mov rdi,[rbx+0x30]                            ; R a0+0x30
  c2a7d23  test rdi,rdi                                  
  c2a7d26  je short 0xC2A7D68                            ; -> loc_c2a7d68
  c2a7d28  mov rax,rdi                                   

loc_c2a7d2b:  ; from c2a7d66
  c2a7d2b  mov rdx,[rax]                                 ; R *(a0+0x30)+0x0
  c2a7d2e  mov rcx,[rax+8]                               ; R *(a0+0x30)+0x8
  c2a7d32  dec rdx                                       
  c2a7d35  mov r8,r15                                    
  c2a7d38  nop [rax+rax]                                 ; R *(a0+0x30)+0x0+idx

loc_c2a7d40:  ; from c2a7d5d
  c2a7d40  and r8,rdx                                    
  c2a7d43  mov r9,r8                                     
  c2a7d46  shl r9,4                                      
  c2a7d4a  mov r10d,[rcx+r9]                             ; R *(*(a0+0x30)+0x8)+0x0+idx
  c2a7d4e  cmp r10d,r11d                                 
  c2a7d51  je 0xC2A7ECF                                  ; -> loc_c2a7ecf
  c2a7d57  inc r8                                        
  c2a7d5a  test r10d,r10d                                
  c2a7d5d  jne short 0xC2A7D40                           ; -> loc_c2a7d40
  c2a7d5f  mov rax,[rax+0x10]                            ; R *(a0+0x30)+0x10
  c2a7d63  test rax,rax                                  
  c2a7d66  jne short 0xC2A7D2B                           ; -> loc_c2a7d2b

loc_c2a7d68:  ; from c2a7d26
  c2a7d68  mov [rsp+0x2C],r11d                           
  c2a7d6d  mov r12d,1                                    
  c2a7d73  lock xadd [rbx+0x38],r12                      ; W a0+0x38
  c2a7d79  inc r12                                       
  c2a7d7c  mov r13,0x7FFFFFFFFFFFFFFF                    
  c2a7d86  nop [rax+rax]                                 ; R *(*(a0+0x30)+0x10)+0x0+idx

loc_c2a7d90:  ; from c2a7ebd
  c2a7d90  mov rax,[rdi]                                 ; R *(a0+0x30)+0x0
  c2a7d93  shr rax,1                                     
  c2a7d96  cmp r12,rax                                   
  c2a7d99  jb 0xC2A7EA0                                  ; -> loc_c2a7ea0
  c2a7d9f  mov eax,1                                     
  c2a7da4  xchg [rbx+0x258],eax                          ; W a0+0x258
  c2a7daa  test eax,eax                                  
  c2a7dac  jne 0xC2A7EA0                                 ; -> loc_c2a7ea0
  c2a7db2  mov rdi,[rbx+0x30]                            ; R a0+0x30
  c2a7db6  mov rsi,[rdi]                                 ; R *(a0+0x30)+0x0
  c2a7db9  mov rax,rsi                                   
  c2a7dbc  shr rax,1                                     
  c2a7dbf  cmp r12,rax                                   
  c2a7dc2  jb 0xC2A7E87                                  ; -> loc_c2a7e87
  c2a7dc8  mov [rsp+0x30],rdi                            
  c2a7dcd  nop [rax]                                     

loc_c2a7dd0:  ; from c2a7ddf
  c2a7dd0  mov r14,rsi                                   
  c2a7dd3  add rsi,rsi                                   
  c2a7dd6  mov rax,r14                                   
  c2a7dd9  and rax,r13                                   
  c2a7ddc  cmp r12,rax                                   
  c2a7ddf  jae short 0xC2A7DD0                           ; -> loc_c2a7dd0
  c2a7de1  mov rbp,r14                                   
  c2a7de4  shl rbp,5                                     
  c2a7de8  or rbp,0x1F                                   
  c2a7dec  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c2a7df3  mov rax,[rcx]                                 
  c2a7df6  mov rax,[rax+8]                               
  c2a7dfa  mov rdx,rbp                                   
  c2a7dfd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a7e03  mov rdi,rax                                   
  c2a7e06  test rax,rax                                  
  c2a7e09  je 0xC2A7EC2                                  ; -> loc_c2a7ec2

loc_c2a7e0f:  ; from c2a7eca
  c2a7e0f  mov [rdi],rsi                                 
  c2a7e12  lea rax,[rdi+0x18]                            
  c2a7e16  neg eax                                       
  c2a7e18  and eax,7                                     
  c2a7e1b  add rax,rdi                                   
  c2a7e1e  add rax,0x18                                  
  c2a7e22  mov [rdi+8],rax                               
  c2a7e26  test rsi,rsi                                  
  c2a7e29  je short 0xC2A7E7A                            ; -> loc_c2a7e7a
  c2a7e2b  add r14,r14                                   
  c2a7e2e  xor eax,eax                                   

loc_c2a7e30:  ; from c2a7e78
  c2a7e30  mov rcx,[rdi+8]                               
  c2a7e34  mov dword ptr [rcx+rax],0                     
  c2a7e3b  mov qword ptr [rcx+rax+8],0                   
  c2a7e44  mov rcx,[rdi+8]                               
  c2a7e48  mov dword ptr [rcx+rax],0                     
  c2a7e4f  mov rcx,[rdi+8]                               
  c2a7e53  mov dword ptr [rcx+rax+0x10],0                
  c2a7e5b  mov qword ptr [rcx+rax+0x18],0                
  c2a7e64  mov rcx,[rdi+8]                               
  c2a7e68  mov dword ptr [rcx+rax+0x10],0                
  c2a7e70  add rax,0x20                                  
  c2a7e74  add r14,0xFFFFFFFFFFFFFFFE                    
  c2a7e78  jne short 0xC2A7E30                           ; -> loc_c2a7e30

loc_c2a7e7a:  ; from c2a7e29
  c2a7e7a  mov rax,[rsp+0x30]                            
  c2a7e7f  mov [rdi+0x10],rax                            
  c2a7e83  mov [rbx+0x30],rdi                            ; W a0+0x30

loc_c2a7e87:  ; from c2a7dc2
  c2a7e87  mov dword ptr [rbx+0x258],0                   ; W a0+0x258
  c2a7e91  nop [rax+rax]                                 

loc_c2a7ea0:  ; from c2a7d99, c2a7dac
  c2a7ea0  mov rax,[rdi]                                 
  c2a7ea3  mov rcx,rax                                   
  c2a7ea6  shr rcx,1                                     
  c2a7ea9  shr rax,2                                     
  c2a7ead  add rax,rcx                                   
  c2a7eb0  cmp r12,rax                                   
  c2a7eb3  jb 0xC2A7F36                                  ; -> loc_c2a7f36
  c2a7eb9  mov rdi,[rbx+0x30]                            ; R a0+0x30
  c2a7ebd  jmp 0xC2A7D90                                 ; -> loc_c2a7d90

loc_c2a7ec2:  ; from c2a7e09
  c2a7ec2  mov rcx,rbp                                   
  c2a7ec5  call 0x9BC830                                 ; -> sub_9bc830
  c2a7eca  jmp 0xC2A7E0F                                 ; -> loc_c2a7e0f

loc_c2a7ecf:  ; from c2a7d51
  c2a7ecf  add rcx,r9                                    
  c2a7ed2  mov r14,[rcx+8]                               
  c2a7ed6  cmp rax,rdi                                   
  c2a7ed9  je 0xC2A808D                                  ; -> loc_c2a808d
  c2a7edf  mov eax,[rdi]                                 
  c2a7ee1  dec eax                                       
  c2a7ee3  and r15d,eax                                  
  c2a7ee6  mov rcx,[rdi+8]                               
  c2a7eea  nop [rax+rax]                                 

loc_c2a7ef0:  ; from c2a7f34
  c2a7ef0  mov rdx,r15                                   
  c2a7ef3  shl rdx,4                                     
  c2a7ef7  xor eax,eax                                   
  c2a7ef9  lock cmpxchg [rcx+rdx],r11d                   
  c2a7eff  je 0xC2A8081                                  ; -> loc_c2a8081
  c2a7f05  mov rcx,[rdi+8]                               
  c2a7f09  mov rdx,r15                                   
  c2a7f0c  shl rdx,4                                     
  c2a7f10  mov eax,0xFFFFFFFF                            
  c2a7f15  lock cmpxchg [rcx+rdx],r11d                   
  c2a7f1b  je 0xC2A8081                                  ; -> loc_c2a8081
  c2a7f21  mov rax,r15                                   
  c2a7f24  inc rax                                       
  c2a7f27  mov r15,[rdi]                                 
  c2a7f2a  mov rcx,[rdi+8]                               
  c2a7f2e  dec r15                                       
  c2a7f31  and r15,rax                                   
  c2a7f34  jmp short 0xC2A7EF0                           ; -> loc_c2a7ef0

loc_c2a7f36:  ; from c2a7eb3
  c2a7f36  mov r14,[rbx]                                 
  c2a7f39  test r14,r14                                  
  c2a7f3c  mov esi,[rsp+0x2C]                            
  c2a7f40  je short 0xC2A7F7C                            ; -> loc_c2a7f7c
  c2a7f42  xor ecx,ecx                                   
  c2a7f44  jmp short 0xC2A7F5D                           ; -> loc_c2a7f5d
  c2a7f46  nop [rax+rax]                                 

loc_c2a7f50:  ; from c2a7f64, c2a7f6b, c2a7f75
  c2a7f50  mov rax,[r14+8]                               
  c2a7f54  lea r14,[rax-8]                               
  c2a7f58  test rax,rax                                  
  c2a7f5b  je short 0xC2A7F7C                            ; -> loc_c2a7f7c

loc_c2a7f5d:  ; from c2a7f44
  c2a7f5d  movzx eax,byte ptr [r14+0x10]                 
  c2a7f62  test al,1                                     
  c2a7f64  je short 0xC2A7F50                            ; -> loc_c2a7f50
  c2a7f66  cmp byte ptr [r14+0x48],0                     
  c2a7f6b  jne short 0xC2A7F50                           ; -> loc_c2a7f50
  c2a7f6d  mov al,1                                      
  c2a7f6f  lock cmpxchg [r14+0x10],cl                    
  c2a7f75  jne short 0xC2A7F50                           ; -> loc_c2a7f50
  c2a7f77  jmp 0xC2A8016                                 ; -> loc_c2a8016

loc_c2a7f7c:  ; from c2a7f40, c2a7f5b
  c2a7f7c  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c2a7f83  mov rax,[rcx]                                 
  c2a7f86  mov rax,[rax+8]                               
  c2a7f8a  mov edx,0x88                                  
  c2a7f8f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a7f95  mov r14,rax                                   
  c2a7f98  test rax,rax                                  
  c2a7f9b  je 0xC2A80AA                                  ; -> loc_c2a80aa

loc_c2a7fa1:  ; from c2a80b4
  c2a7fa1  mov qword ptr [r14+8],0                       
  c2a7fa9  mov byte ptr [r14+0x10],0                     
  c2a7fae  xorps xmm0,xmm0                               
  c2a7fb1  movups [r14+0x18],xmm0                        
  c2a7fb6  movups [r14+0x28],xmm0                        
  c2a7fbb  movups [r14+0x38],xmm0                        
  c2a7fc0  mov byte ptr [r14+0x48],0                     
  c2a7fc5  mov [r14+0x50],rbx                            
  c2a7fc9  lea rax,[0xF47A1C0]                           ; [data_f47a1c0]
  c2a7fd0  mov [r14],rax                                 
  c2a7fd3  mov qword ptr [r14+0x58],0x20                 
  c2a7fdb  mov qword ptr [r14+0x60],0                    
  c2a7fe3  mov rcx,r14                                   
  c2a7fe6  call 0xAC4F0                                  ; -> sub_ac4f0
  c2a7feb  lock inc dword ptr [rbx+8]                    
  c2a7fef  mov rax,[rbx]                                 
  c2a7ff2  nop [rax+rax]                                 

loc_c2a8000:  ; from c2a8014
  c2a8000  lea rcx,[rax+8]                               
  c2a8004  test rax,rax                                  
  c2a8007  cmove rcx,rax                                 
  c2a800b  mov [r14+8],rcx                               
  c2a800f  lock cmpxchg [rbx],r14                        
  c2a8014  jne short 0xC2A8000                           ; -> loc_c2a8000

loc_c2a8016:  ; from c2a7f77
  c2a8016  lea rcx,[r14+0x68]                            
  c2a801a  lea rax,[0xAC2D0]                             ; [sub_ac2d0]
  c2a8021  mov [r14+0x68],rax                            
  c2a8025  mov [r14+0x70],r14                            
  c2a8029  call 0xAC370                                  ; -> sub_ac370
  c2a802e  mov eax,[rdi]                                 
  c2a8030  dec eax                                       
  c2a8032  and r15d,eax                                  
  c2a8035  mov rcx,[rdi+8]                               
  c2a8039  nop [rax]                                     

loc_c2a8040:  ; from c2a807a
  c2a8040  mov rdx,r15                                   
  c2a8043  shl rdx,4                                     
  c2a8047  mov eax,0xFFFFFFFF                            
  c2a804c  lock cmpxchg [rcx+rdx],esi                    
  c2a8051  je short 0xC2A807C                            ; -> loc_c2a807c
  c2a8053  mov rdx,[rdi+8]                               
  c2a8057  mov rcx,r15                                   
  c2a805a  shl rcx,4                                     
  c2a805e  xor eax,eax                                   
  c2a8060  lock cmpxchg [rdx+rcx],esi                    
  c2a8065  je short 0xC2A80A1                            ; -> loc_c2a80a1
  c2a8067  mov rax,r15                                   
  c2a806a  inc rax                                       
  c2a806d  mov r15,[rdi]                                 
  c2a8070  mov rcx,[rdi+8]                               
  c2a8074  dec r15                                       
  c2a8077  and r15,rax                                   
  c2a807a  jmp short 0xC2A8040                           ; -> loc_c2a8040

loc_c2a807c:  ; from c2a8051
  c2a807c  lock dec qword ptr [rbx+0x38]                 

loc_c2a8081:  ; from c2a7eff, c2a7f1b
  c2a8081  shl r15,4                                     
  c2a8085  add r15,[rdi+8]                               

loc_c2a8089:  ; from c2a80a8
  c2a8089  mov [r15+8],r14                               

loc_c2a808d:  ; from c2a7ed9
  c2a808d  mov rax,r14                                   
  c2a8090  add rsp,0x38                                  
  c2a8094  pop rbx                                       
  c2a8095  pop rbp                                       
  c2a8096  pop rdi                                       
  c2a8097  pop rsi                                       
  c2a8098  pop r12                                       
  c2a809a  pop r13                                       
  c2a809c  pop r14                                       
  c2a809e  pop r15                                       
  c2a80a0  ret                                           

loc_c2a80a1:  ; from c2a8065
  c2a80a1  add rcx,[rdi+8]                               
  c2a80a5  mov r15,rcx                                   
  c2a80a8  jmp short 0xC2A8089                           ; -> loc_c2a8089

loc_c2a80aa:  ; from c2a7f9b
  c2a80aa  mov ecx,0x88                                  
  c2a80af  call 0x9BC830                                 ; -> sub_9bc830
  c2a80b4  jmp 0xC2A7FA1                                 ; -> loc_c2a7fa1
  c2a80b9  int3                                          
  c2a80ba  int3                                          
  c2a80bb  int3                                          
  c2a80bc  int3                                          
  c2a80bd  int3                                          
  c2a80be  int3                                          
  c2a80bf  int3                                          
  c2a80c0  push r15                                      
  c2a80c2  push r14                                      
  c2a80c4  push rsi                                      
  c2a80c5  push rdi                                      
  c2a80c6  push rbx                                      
  c2a80c7  sub rsp,0x20                                  
  c2a80cb  mov rsi,[rcx+0x20]                            
  c2a80cf  mov rdi,rsi                                   
  c2a80d2  and rdi,0x1F                                  
  c2a80d6  je short 0xC2A8107                            ; -> loc_c2a8107
  c2a80d8  mov rax,[rcx+0x40]                            

loc_c2a80dc:  ; from c2a81c7
  c2a80dc  inc rsi                                       
  c2a80df  shl edi,4                                     
  c2a80e2  xorps xmm0,xmm0                               
  c2a80e5  movups [rax+rdi],xmm0                         
  c2a80e9  mov r8,[rdx]                                  
  c2a80ec  mov [rax+rdi],r8                              
  c2a80f0  mov r8,[rdx+8]                                
  c2a80f4  mov [rax+rdi+8],r8                            
  c2a80f9  movups [rdx],xmm0                             
  c2a80fc  mov [rcx+0x20],rsi                            
  c2a8100  mov al,1                                      
  c2a8102  jmp 0xC2A81EE                                 ; -> loc_c2a81ee

loc_c2a8107:  ; from c2a80d6
  c2a8107  mov rax,[rcx+0x28]                            
  c2a810b  sub rax,rsi                                   
  c2a810e  mov r8,0x7FFFFFFFFFFFFFDF                     
  c2a8118  add rax,r8                                    
  c2a811b  or r8,0x20                                    
  c2a811f  cmp rax,r8                                    
  c2a8122  jae 0xC2A81EC                                 ; -> loc_c2a81ec
  c2a8128  mov rax,[rcx+0x60]                            
  c2a812c  test rax,rax                                  
  c2a812f  je 0xC2A81EC                                  ; -> loc_c2a81ec
  c2a8135  mov rbx,rdx                                   
  c2a8138  mov r8,[rax+8]                                
  c2a813c  inc r8                                        
  c2a813f  mov rdx,[rax]                                 
  c2a8142  mov r9,[rax+0x18]                             
  c2a8146  dec rdx                                       
  c2a8149  and rdx,r8                                    
  c2a814c  mov r14,[r9+rdx*8]                            
  c2a8150  mov r8,[r14]                                  
  c2a8153  cmp r8,1                                      
  c2a8157  je short 0xC2A8196                            ; -> loc_c2a8196
  c2a8159  mov r8,[r14+8]                                
  c2a815d  test r8,r8                                    
  c2a8160  je short 0xC2A8196                            ; -> loc_c2a8196
  c2a8162  mov r14,rcx                                   
  c2a8165  call 0xAC4F0                                  ; -> sub_ac4f0
  c2a816a  test al,al                                    
  c2a816c  je short 0xC2A81EC                            ; -> loc_c2a81ec
  c2a816e  mov rcx,r14                                   
  c2a8171  mov rax,[r14+0x60]                            
  c2a8175  mov rdx,[rax+8]                               
  c2a8179  inc rdx                                       
  c2a817c  mov r8,[rax]                                  
  c2a817f  mov r9,[rax+0x18]                             
  c2a8183  dec r8                                        
  c2a8186  and r8,rdx                                    
  c2a8189  mov r14,[r9+r8*8]                             
  c2a818d  mov [r14],rsi                                 
  c2a8190  mov [rax+8],r8                                
  c2a8194  jmp short 0xC2A819D                           ; -> loc_c2a819d

loc_c2a8196:  ; from c2a8157, c2a8160
  c2a8196  mov [r14],rsi                                 
  c2a8199  mov [rax+8],rdx                               

loc_c2a819d:  ; from c2a8194
  c2a819d  mov r15,rcx                                   
  c2a81a0  mov rcx,[rcx+0x50]                            
  c2a81a4  call 0xC2A8510                                ; -> sub_c2a8510
  c2a81a9  test rax,rax                                  
  c2a81ac  je short 0xC2A81CC                            ; -> loc_c2a81cc
  c2a81ae  mov qword ptr [rax+0x208],0                   ; W ret@c2a8510+0x208
  c2a81b9  mov [r14+8],rax                               
  c2a81bd  mov rcx,r15                                   
  c2a81c0  mov [r15+0x40],rax                            
  c2a81c4  mov rdx,rbx                                   
  c2a81c7  jmp 0xC2A80DC                                 ; -> loc_c2a80dc

loc_c2a81cc:  ; from c2a81ac
  c2a81cc  mov rax,[r15+0x60]                            
  c2a81d0  mov rcx,[rax+8]                               
  c2a81d4  dec rcx                                       
  c2a81d7  mov rdx,[rax]                                 
  c2a81da  dec rdx                                       
  c2a81dd  and rdx,rcx                                   
  c2a81e0  mov [rax+8],rdx                               
  c2a81e4  mov qword ptr [r14+8],0                       

loc_c2a81ec:  ; from c2a8122, c2a812f, c2a816c
  c2a81ec  xor eax,eax                                   

loc_c2a81ee:  ; from c2a8102
  c2a81ee  add rsp,0x20                                  
  c2a81f2  pop rbx                                       
  c2a81f3  pop rdi                                       
  c2a81f4  pop rsi                                       
  c2a81f5  pop r14                                       
  c2a81f7  pop r15                                       
  c2a81f9  ret                                           
  c2a81fa  int3                                          
  c2a81fb  int3                                          
  c2a81fc  int3                                          
  c2a81fd  int3                                          
  c2a81fe  int3                                          
  c2a81ff  int3                                          
  c2a8200  push rsi                                      
  c2a8201  push rdi                                      
  c2a8202  sub rsp,0x28                                  
  c2a8206  mov edi,edx                                   
  c2a8208  mov rsi,rcx                                   
  c2a820b  call 0xC2A8230                                ; -> sub_c2a8230
  c2a8210  test dil,1                                    
  c2a8214  je short 0xC2A8223                            ; -> loc_c2a8223
  c2a8216  mov edx,0x88                                  
  c2a821b  mov rcx,rsi                                   
  c2a821e  call 0xE935700                                ; -> sub_e935700

loc_c2a8223:  ; from c2a8214
  c2a8223  mov rax,rsi                                   
  c2a8226  add rsp,0x28                                  
  c2a822a  pop rdi                                       
  c2a822b  pop rsi                                       
  c2a822c  ret                                           
  c2a822d  int3                                          
  c2a822e  int3                                          
  c2a822f  int3                                          
  c2a8230  push rbp                                      
  c2a8231  push r15                                      
  c2a8233  push r14                                      
  c2a8235  push r12                                      
  c2a8237  push rsi                                      
  c2a8238  push rdi                                      
  c2a8239  push rbx                                      
  c2a823a  sub rsp,0x30                                  
  c2a823e  lea rbp,[rsp+0x30]                            
  c2a8243  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  c2a824b  mov rsi,rcx                                   
  c2a824e  lea rax,[0xF47A1C0]                           ; [data_f47a1c0]
  c2a8255  mov [rcx],rax                                 
  c2a8258  movzx eax,byte ptr [rcx+0x10]                 
  c2a825c  test al,1                                     
  c2a825e  jne short 0xC2A826A                           ; -> loc_c2a826a
  c2a8260  lea rcx,[rsi+0x68]                            
  c2a8264  call 0xAC9B0                                  ; -> sub_ac9b0
  c2a8269  nop                                           

loc_c2a826a:  ; from c2a825e
  c2a826a  mov r14,[rsi+0x20]                            
  c2a826e  mov r15,[rsi+0x28]                            
  c2a8272  cmp r15,r14                                   
  c2a8275  jne short 0xC2A82BB                           ; -> loc_c2a82bb

loc_c2a8277:  ; from c2a82d6
  c2a8277  mov rdx,[rsi+0x40]                            
  c2a827b  test rdx,rdx                                  
  c2a827e  je 0xC2A843E                                  ; -> loc_c2a843e
  ... (--max 400)
```

## CALLERS
```
  0xc29f820 sub_c29f820 size 0x6e8
  0xe328dd0 sub_e328dd0 size 0x6e8
  0xe32f300 sub_e32f300 size 0x6e8
  -- 3 calling function(s)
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

