# ctxpack build 0xbc7f3d0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc7f3d0.md:8c44ba4cb6171080b15d71bbd21d66a7dae7c07b66d97d1cdc2ed7e7320625dd,liftsrc=sub_bc7f3d0.cpp:6df01dca9f53ba172de7d77a4e74822c66d1d11e479a3d9991469504cf912266,liftsrc=sub_bc7f3d0.h:2f6c02b07e6876940e7ef0ebb19eb9d8e38351179c1992f77ac012c7982d0473,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc7f3d0
  size       : 0x2c8 (712 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 7 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbc7f3d0..0xbc7f698)
```
sub_bc7f3d0  [0xbc7f3d0..0xbc813d0)  size 0x2000  1 xrefs in
  bc7f3d0  push rbp                                      
  bc7f3d1  push r15                                      
  bc7f3d3  push r14                                      
  bc7f3d5  push r13                                      
  bc7f3d7  push r12                                      
  bc7f3d9  push rsi                                      
  bc7f3da  push rdi                                      
  bc7f3db  push rbx                                      
  bc7f3dc  sub rsp,0x88                                  
  bc7f3e3  lea rbp,[rsp+0x80]                            
  bc7f3eb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc7f3f3  mov rdi,rdx                                   
  bc7f3f6  mov rsi,rcx                                   
  bc7f3f9  movzx r14d,r8w                                
  bc7f3fd  movzx r12d,r9w                                
  bc7f401  lea r8,[rcx+0x70]                             ; R a0+0x70
  bc7f405  cmp byte ptr [rcx+0x80],1                     ; R a0+0x80
  bc7f40c  jne short 0xBC7F468                           ; -> loc_bc7f468
  bc7f40e  mov r15,[r8]                                  ; R a0+0x70+0x0
  bc7f411  test r15,r15                                  
  bc7f414  je short 0xBC7F468                            ; -> loc_bc7f468
  bc7f416  mov r13d,[rsi+0x88]                           ; R a0+0x88
  bc7f41d  mov ebx,[rsi+0x8C]                            ; R a0+0x8C
  bc7f423  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  bc7f429  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f42f  mov rdx,gs:[0x58]                             
  bc7f438  mov rcx,[rdx+rcx*8]                           
  bc7f43c  cmp eax,[rcx+4]                               
  bc7f442  jg 0xBC7F640                                  ; -> loc_bc7f640

loc_bc7f448:  ; from bc7f657, bc7f679
  bc7f448  lock inc word ptr [r15+0x10]                  ; W *(a0+0x70+0x0)+0x10
  bc7f44e  movzx eax,byte ptr [r15+0x12]                 ; R *(a0+0x70+0x0)+0x12
  bc7f453  test al,1                                     
  bc7f455  je short 0xBC7F468                            ; -> loc_bc7f468
  bc7f457  cmp r13d,r14d                                 
  bc7f45a  jne short 0xBC7F468                           ; -> loc_bc7f468
  bc7f45c  cmp ebx,r12d                                  
  bc7f45f  jne short 0xBC7F468                           ; -> loc_bc7f468
  bc7f461  xor eax,eax                                   
  bc7f463  jmp 0xBC7F626                                 ; -> loc_bc7f626

loc_bc7f468:  ; from bc7f40c, bc7f414, bc7f455, bc7f45a, bc7f45f
  bc7f468  mov eax,[rbp+0x70]                            
  bc7f46b  lea rbx,[rsi+0x88]                            
  bc7f472  mov [rsi+0x88],r14d                           
  bc7f479  mov [rsi+0x8C],r12d                           
  bc7f480  mov [rsi+0x90],eax                            
  bc7f486  lea rcx,[rsi+0xA0]                            
  bc7f48d  mov rax,[rsi+0xB8]                            
  bc7f494  mov r15,r8                                    
  bc7f497  cmp rax,0xC                                   
  bc7f49b  jae short 0xBC7F4B0                           ; -> loc_bc7f4b0
  bc7f49d  lea r9,[0xF7E402A]                            ; [data_f7e402a] "SSR Buffer 1"
  bc7f4a4  mov edx,0xC                                   
  bc7f4a9  call 0x9D6D0                                  ; -> sub_9d6d0
  bc7f4ae  jmp short 0xBC7F4E0                           ; -> loc_bc7f4e0

loc_bc7f4b0:  ; from bc7f49b
  bc7f4b0  cmp rax,0x10                                  
  bc7f4b4  jb short 0xBC7F4BD                            ; -> loc_bc7f4bd
  bc7f4b6  mov rcx,[rsi+0xA0]                            

loc_bc7f4bd:  ; from bc7f4b4
  bc7f4bd  mov qword ptr [rsi+0xB0],0xC                  
  bc7f4c8  mov rax,0x6666754220525353                    
  bc7f4d2  mov [rcx],rax                                 
  bc7f4d5  mov dword ptr [rcx+8],0x31207265              
  bc7f4dc  mov byte ptr [rcx+0xC],0                      

loc_bc7f4e0:  ; from bc7f4ae
  bc7f4e0  mov dword ptr [rsi+0xC0],4                    
  bc7f4ea  lea r14,[rbp-0x50]                            
  bc7f4ee  mov rcx,r14                                   
  bc7f4f1  mov rdx,rbx                                   
  bc7f4f4  call 0xBC431B0                                ; -> sub_bc431b0
  bc7f4f9  nop                                           
  bc7f4fa  lea rdx,[rbp-0x10]                            
  bc7f4fe  mov rcx,rdi                                   
  bc7f501  mov r8,r14                                    
  bc7f504  call 0x56BD700                                ; -> sub_56bd700
  bc7f509  nop                                           
  bc7f50a  mov rax,[rbp-0x10]                            
  bc7f50e  mov rdi,[rbp-8]                               
  bc7f512  xorps xmm0,xmm0                               
  bc7f515  movaps [rbp-0x10],xmm0                        
  bc7f519  cmp byte ptr [rsi+0x80],1                     
  bc7f520  jne short 0xBC7F569                           ; -> loc_bc7f569
  bc7f522  test rdi,rdi                                  
  bc7f525  je short 0xBC7F52B                            ; -> loc_bc7f52b
  bc7f527  lock inc dword ptr [rdi+8]                    

loc_bc7f52b:  ; from bc7f525
  bc7f52b  mov [rsi+0x70],rax                            
  bc7f52f  mov rbx,[rsi+0x78]                            
  bc7f533  mov [rsi+0x78],rdi                            
  bc7f537  test rbx,rbx                                  
  bc7f53a  je short 0xBC7F585                            ; -> loc_bc7f585
  bc7f53c  lock dec dword ptr [rbx+8]                    
  bc7f540  jne short 0xBC7F585                           ; -> loc_bc7f585
  bc7f542  mov rax,[rbx]                                 
  bc7f545  mov rax,[rax]                                 
  bc7f548  mov rcx,rbx                                   
  bc7f54b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f551  lock dec dword ptr [rbx+0xC]                  
  bc7f555  jne short 0xBC7F585                           ; -> loc_bc7f585
  bc7f557  mov rax,[rbx]                                 
  bc7f55a  mov rax,[rax+8]                               
  bc7f55e  mov rcx,rbx                                   
  bc7f561  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f567  jmp short 0xBC7F585                           ; -> loc_bc7f585

loc_bc7f569:  ; from bc7f520
  bc7f569  movups [r15],xmm0                             
  bc7f56d  test rdi,rdi                                  
  bc7f570  je short 0xBC7F576                            ; -> loc_bc7f576
  bc7f572  lock inc dword ptr [rdi+8]                    

loc_bc7f576:  ; from bc7f570
  bc7f576  mov [rsi+0x70],rax                            
  bc7f57a  mov [rsi+0x78],rdi                            
  bc7f57e  mov byte ptr [rsi+0x80],1                     

loc_bc7f585:  ; from bc7f53a, bc7f540, bc7f555, bc7f567
  bc7f585  test rdi,rdi                                  
  bc7f588  je short 0xBC7F5B5                            ; -> loc_bc7f5b5
  bc7f58a  lock dec dword ptr [rdi+8]                    
  bc7f58e  jne short 0xBC7F5B5                           ; -> loc_bc7f5b5
  bc7f590  mov rax,[rdi]                                 
  bc7f593  mov rax,[rax]                                 
  bc7f596  mov rcx,rdi                                   
  bc7f599  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f59f  lock dec dword ptr [rdi+0xC]                  
  bc7f5a3  jne short 0xBC7F5B5                           ; -> loc_bc7f5b5
  bc7f5a5  mov rax,[rdi]                                 
  bc7f5a8  mov rax,[rax+8]                               
  bc7f5ac  mov rcx,rdi                                   
  bc7f5af  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7f5b5:  ; from bc7f588, bc7f58e, bc7f5a3
  bc7f5b5  mov rdi,[rbp-8]                               
  bc7f5b9  test rdi,rdi                                  
  bc7f5bc  je short 0xBC7F5E9                            ; -> loc_bc7f5e9
  bc7f5be  lock dec dword ptr [rdi+8]                    
  bc7f5c2  jne short 0xBC7F5E9                           ; -> loc_bc7f5e9
  bc7f5c4  mov rax,[rdi]                                 
  bc7f5c7  mov rax,[rax]                                 
  bc7f5ca  mov rcx,rdi                                   
  bc7f5cd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f5d3  lock dec dword ptr [rdi+0xC]                  
  bc7f5d7  jne short 0xBC7F5E9                           ; -> loc_bc7f5e9
  bc7f5d9  mov rax,[rdi]                                 
  bc7f5dc  mov rax,[rax+8]                               
  bc7f5e0  mov rcx,rdi                                   
  bc7f5e3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7f5e9:  ; from bc7f5bc, bc7f5c2, bc7f5d7
  bc7f5e9  mov rax,[rbp-0x20]                            
  bc7f5ed  cmp rax,0x10                                  
  bc7f5f1  jb short 0xBC7F624                            ; -> loc_bc7f624
  bc7f5f3  mov rcx,[rbp-0x38]                            
  bc7f5f7  lea rdx,[rax+1]                               
  bc7f5fb  cmp rdx,0x1000                                
  bc7f602  jb short 0xBC7F61F                            ; -> loc_bc7f61f
  bc7f604  mov r8,[rcx-8]                                
  bc7f608  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7f60c  sub rcx,r8                                    
  bc7f60f  cmp rcx,0x20                                  
  bc7f613  jae short 0xBC7F67E                           ; -> loc_bc7f67e
  bc7f615  add rax,0x28                                  
  bc7f619  mov rdx,rax                                   
  bc7f61c  mov rcx,r8                                    

loc_bc7f61f:  ; from bc7f602
  bc7f61f  call 0xE935700                                ; -> sub_e935700

loc_bc7f624:  ; from bc7f5f1
  bc7f624  mov al,1                                      

loc_bc7f626:  ; from bc7f463
  bc7f626  mov [rsi+0xC9],al                             
  bc7f62c  add rsp,0x88                                  
  bc7f633  pop rbx                                       
  bc7f634  pop rdi                                       
  bc7f635  pop rsi                                       
  bc7f636  pop r12                                       
  bc7f638  pop r13                                       
  bc7f63a  pop r14                                       
  bc7f63c  pop r15                                       
  bc7f63e  pop rbp                                       
  bc7f63f  ret                                           

loc_bc7f640:  ; from bc7f442
  bc7f640  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  bc7f647  call 0xE938CB0                                ; -> sub_e938cb0
  bc7f64c  lea r8,[rsi+0x70]                             
  bc7f650  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  bc7f657  jne 0xBC7F448                                 ; -> loc_bc7f448
  bc7f65d  lea rcx,[0x4E05030]                           ; [sub_4e05030]
  bc7f664  call 0xE935740                                ; -> sub_e935740
  bc7f669  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  bc7f670  call 0xE938D70                                ; -> sub_e938d70
  bc7f675  lea r8,[rsi+0x70]                             
  bc7f679  jmp 0xBC7F448                                 ; -> loc_bc7f448

loc_bc7f67e:  ; from bc7f613
  bc7f67e  mov qword ptr [rsp+0x20],0                    
  bc7f687  xor ecx,ecx                                   
  bc7f689  xor edx,edx                                   
  bc7f68b  xor r8d,r8d                                   
  bc7f68e  xor r9d,r9d                                   
  bc7f691  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc7f697  int3                                          
  bc7f698  nop [rax+rax]                                 
  bc7f6a0  mov [rsp+0x10],rdx                            
  bc7f6a5  push rbp                                      
  bc7f6a6  push r15                                      
  bc7f6a8  push r14                                      
  bc7f6aa  push r13                                      
  bc7f6ac  push r12                                      
  bc7f6ae  push rsi                                      
  bc7f6af  push rdi                                      
  bc7f6b0  push rbx                                      
  bc7f6b1  sub rsp,0x28                                  
  bc7f6b5  lea rbp,[rdx+0x80]                            
  bc7f6bc  lea rcx,[rbp-0x50]                            
  bc7f6c0  call 0xA40D0                                  ; -> sub_a40d0
  bc7f6c5  nop                                           
  bc7f6c6  add rsp,0x28                                  
  bc7f6ca  pop rbx                                       
  bc7f6cb  pop rdi                                       
  bc7f6cc  pop rsi                                       
  bc7f6cd  pop r12                                       
  bc7f6cf  pop r13                                       
  bc7f6d1  pop r14                                       
  bc7f6d3  pop r15                                       
  bc7f6d5  pop rbp                                       
  bc7f6d6  ret                                           
  bc7f6d7  int3                                          
  bc7f6d8  int3                                          
  bc7f6d9  int3                                          
  bc7f6da  int3                                          
  bc7f6db  int3                                          
  bc7f6dc  int3                                          
  bc7f6dd  int3                                          
  bc7f6de  int3                                          
  bc7f6df  int3                                          
  bc7f6e0  push rbp                                      
  bc7f6e1  push r15                                      
  bc7f6e3  push r14                                      
  bc7f6e5  push r13                                      
  bc7f6e7  push r12                                      
  bc7f6e9  push rsi                                      
  bc7f6ea  push rdi                                      
  bc7f6eb  push rbx                                      
  bc7f6ec  sub rsp,0x3E8                                 
  bc7f6f3  lea rbp,[rsp+0x80]                            
  bc7f6fb  movdqa [rbp+0x350],xmm9                       
  bc7f704  movdqa [rbp+0x340],xmm8                       
  bc7f70d  movdqa [rbp+0x330],xmm7                       
  bc7f715  movaps [rbp+0x320],xmm6                       
  bc7f71c  mov qword ptr [rbp+0x318],0xFFFFFFFFFFFFFFFE  
  bc7f727  mov r15,r9                                    
  bc7f72a  mov rdi,r8                                    
  bc7f72d  mov [rbp+0x290],rdx                           
  bc7f734  mov [rbp+0x88],rcx                            
  bc7f73b  mov eax,[0x12AE17F0]                          ; [data_12ae17f0]
  bc7f741  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f747  mov rdx,gs:[0x58]                             
  bc7f750  mov rcx,[rdx+rcx*8]                           
  bc7f754  cmp eax,[rcx+4]                               
  bc7f75a  mov [rbp+0x308],r8                            
  bc7f761  jg 0xBC80918                                  ; -> loc_bc80918

loc_bc7f767:  ; from bc8092b, bc8096e
  bc7f767  mov eax,[0x12AE1828]                          ; [data_12ae1828]
  bc7f76d  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f773  mov rdx,gs:[0x58]                             
  bc7f77c  mov rcx,[rdx+rcx*8]                           
  bc7f780  cmp eax,[rcx+4]                               
  bc7f786  jg 0xBC80973                                  ; -> loc_bc80973

loc_bc7f78c:  ; from bc80986, bc809c9
  bc7f78c  mov eax,[0x12AE1840]                          ; [data_12ae1840]
  bc7f792  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f798  mov rdx,gs:[0x58]                             
  bc7f7a1  mov rcx,[rdx+rcx*8]                           
  bc7f7a5  cmp eax,[rcx+4]                               
  bc7f7ab  jg 0xBC809CE                                  ; -> loc_bc809ce

loc_bc7f7b1:  ; from bc809e1, bc80a29
  bc7f7b1  mov r9,[rbp+0x3E8]                            
  bc7f7b8  mov rcx,[rbp+0x3E0]                           
  bc7f7bf  xorps xmm6,xmm6                               
  bc7f7c2  movaps [rbp+0x90],xmm6                        
  bc7f7c9  lea rax,[0xF5D972D]                           ; [data_f5d972d] "HiZDownSample"
  bc7f7d0  mov [rbp-0x18],rax                            
  bc7f7d4  mov qword ptr [rbp-0x10],0xD                  
  bc7f7dc  lea rax,[rbp+0x90]                            
  bc7f7e3  mov [rsp+0x28],rax                            
  bc7f7e8  lea rax,[rbp-0x18]                            
  bc7f7ec  mov [rsp+0x20],rax                            
  bc7f7f1  lea r8,[0x12AE1830]                           ; [data_12ae1830]
  bc7f7f8  lea r12,[rbp+0x230]                           
  bc7f7ff  mov rdx,r12                                   
  bc7f802  call 0x567C8B0                                ; -> sub_567c8b0
  bc7f807  mov rax,[rbp+0x230]                           
  bc7f80e  movaps [rbp+0x2A0],xmm6                       
  bc7f815  mov rcx,[rax+8]                               
  bc7f819  test rcx,rcx                                  
  bc7f81c  je short 0xBC7F865                            ; -> loc_bc7f865
  bc7f81e  lock inc dword ptr [rcx+8]                    
  bc7f822  mov rsi,[rbp+0x2A8]                           
  bc7f829  movups xmm0,[rax]                             
  bc7f82c  movaps [rbp+0x2A0],xmm0                       
  bc7f833  test rsi,rsi                                  
  bc7f836  je short 0xBC7F87A                            ; -> loc_bc7f87a
  bc7f838  lock dec dword ptr [rsi+8]                    
  bc7f83c  jne short 0xBC7F87A                           ; -> loc_bc7f87a
  bc7f83e  mov rax,[rsi]                                 
  bc7f841  mov rax,[rax]                                 
  bc7f844  mov rcx,rsi                                   
  bc7f847  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f84d  lock dec dword ptr [rsi+0xC]                  
  bc7f851  jne short 0xBC7F87A                           ; -> loc_bc7f87a
  bc7f853  mov rax,[rsi]                                 
  bc7f856  mov rax,[rax+8]                               
  bc7f85a  mov rcx,rsi                                   
  bc7f85d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f863  jmp short 0xBC7F87A                           ; -> loc_bc7f87a

loc_bc7f865:  ; from bc7f81c
  bc7f865  mov rax,[rax]                                 
  bc7f868  mov [rbp+0x2A0],rax                           
  bc7f86f  mov qword ptr [rbp+0x2A8],0                   

loc_bc7f87a:  ; from bc7f836, bc7f83c, bc7f851, bc7f863
  bc7f87a  mov rsi,[rbp+0x238]                           
  bc7f881  test rsi,rsi                                  
  bc7f884  je short 0xBC7F8B1                            ; -> loc_bc7f8b1
  bc7f886  lock dec dword ptr [rsi+8]                    
  bc7f88a  jne short 0xBC7F8B1                           ; -> loc_bc7f8b1
  bc7f88c  mov rax,[rsi]                                 
  bc7f88f  mov rax,[rax]                                 
  bc7f892  mov rcx,rsi                                   
  bc7f895  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7f89b  lock dec dword ptr [rsi+0xC]                  
  bc7f89f  jne short 0xBC7F8B1                           ; -> loc_bc7f8b1
  bc7f8a1  mov rax,[rsi]                                 
  bc7f8a4  mov rax,[rax+8]                               
  bc7f8a8  mov rcx,rsi                                   
  bc7f8ab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7f8b1:  ; from bc7f884, bc7f88a, bc7f89f
  bc7f8b1  mov eax,[0x12AE1850]                          ; [data_12ae1850]
  bc7f8b7  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f8bd  mov rdx,gs:[0x58]                             
  bc7f8c6  mov rcx,[rdx+rcx*8]                           
  bc7f8ca  cmp eax,[rcx+4]                               
  bc7f8d0  jg 0xBC80A2E                                  ; -> loc_bc80a2e

loc_bc7f8d6:  ; from bc80a41, bc80e04
  bc7f8d6  mov eax,[0x12AE1860]                          ; [data_12ae1860]
  bc7f8dc  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f8e2  mov rdx,gs:[0x58]                             
  bc7f8eb  mov rcx,[rdx+rcx*8]                           
  bc7f8ef  cmp eax,[rcx+4]                               
  bc7f8f5  jg 0xBC80A9D                                  ; -> loc_bc80a9d

loc_bc7f8fb:  ; from bc80ab0, bc80eb3
  bc7f8fb  mov eax,[0x12AE1870]                          ; [data_12ae1870]
  bc7f901  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f907  mov rdx,gs:[0x58]                             
  bc7f910  mov rcx,[rdx+rcx*8]                           
  bc7f914  cmp eax,[rcx+4]                               
  bc7f91a  jg 0xBC80B0F                                  ; -> loc_bc80b0f

loc_bc7f920:  ; from bc80b22, bc80f62
  bc7f920  mov eax,[0x12AE1880]                          ; [data_12ae1880]
  bc7f926  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f92c  mov rdx,gs:[0x58]                             
  bc7f935  mov rcx,[rdx+rcx*8]                           
  bc7f939  cmp eax,[rcx+4]                               
  bc7f93f  jg 0xBC80B81                                  ; -> loc_bc80b81

loc_bc7f945:  ; from bc80b94, bc81011
  bc7f945  mov eax,[0x12AE1890]                          ; [data_12ae1890]
  bc7f94b  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f951  mov rdx,gs:[0x58]                             
  bc7f95a  mov rcx,[rdx+rcx*8]                           
  bc7f95e  cmp eax,[rcx+4]                               
  bc7f964  jg 0xBC80BF3                                  ; -> loc_bc80bf3

loc_bc7f96a:  ; from bc80c06, bc810c0
  bc7f96a  mov eax,[0x12AE18A0]                          ; [data_12ae18a0]
  bc7f970  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc7f976  mov rdx,gs:[0x58]                             
  bc7f97f  mov rcx,[rdx+rcx*8]                           
  bc7f983  cmp eax,[rcx+4]                               
  bc7f989  jg 0xBC80C65                                  ; -> loc_bc80c65

loc_bc7f98f:  ; from bc80c78, bc8115d
  bc7f98f  movzx r10d,word ptr [rbp+0x3F8]               
  bc7f997  mov rax,[rbp+0x3D0]                           
  bc7f99e  mov rbx,[rax]                                 
  bc7f9a1  mov rax,rbx                                   
  bc7f9a4  shr rax,0x20                                  
  bc7f9a8  mov rcx,rbx                                   
  bc7f9ab  shr rcx,0x30                                  
  bc7f9af  movzx eax,ax                                  
  bc7f9b2  movzx r11d,r10w                               
  bc7f9b6  mov rdx,0xFFFE00000000                        
  bc7f9c0  test rbx,rdx                                  
  bc7f9c3  sete dl                                       
  bc7f9c6  cmp r11w,2                                    
  bc7f9cb  setb r9b                                      
  bc7f9cf  mov r8d,1                                     
  bc7f9d5  or r9b,dl                                     
  bc7f9d8  mov r9d,1                                     
  bc7f9de  jne short 0xBC7FA04                           ; -> loc_bc7fa04
  bc7f9e0  mov r9d,1                                     
  bc7f9e6  mov edx,2                                     
  bc7f9eb  nop [rax+rax]                                 

loc_bc7f9f0:  ; from bc7fa02
  bc7f9f0  add r9d,r9d                                   
  bc7f9f3  movzx r9d,r9w                                 
  bc7f9f7  cmp r9d,eax                                   
  bc7f9fa  jae short 0xBC7FA04                           ; -> loc_bc7fa04
  bc7f9fc  cmp edx,r11d                                  
  bc7f9ff  lea edx,[rdx+1]                               
  bc7fa02  jb short 0xBC7F9F0                            ; -> loc_bc7f9f0

loc_bc7fa04:  ; from bc7f9de, bc7f9fa
  bc7fa04  cmp r10w,2                                    
  bc7fa09  setb r10b                                     
  bc7fa0d  lea esi,[rax+r9]                              
  bc7fa11  dec esi                                       
  bc7fa13  mov eax,esi                                   
  bc7fa15  cdq                                           
  bc7fa16  idiv r9d                                      
  bc7fa19  sub esi,edx                                   
  bc7fa1b  mov [rbp+0x300],esi                           
  bc7fa21  mov rax,rbx                                   
  bc7fa24  shr rax,0x31                                  
  bc7fa28  sete al                                       
  bc7fa2b  or al,r10b                                    
  bc7fa2e  jne short 0xBC7FA54                           ; -> loc_bc7fa54
  bc7fa30  mov r8d,1                                     
  bc7fa36  mov eax,2                                     
  bc7fa3b  nop [rax+rax]                                 

loc_bc7fa40:  ; from bc7fa52
  bc7fa40  add r8d,r8d                                   
  bc7fa43  movzx r8d,r8w                                 
  bc7fa47  cmp r8d,ecx                                   
  bc7fa4a  jae short 0xBC7FA54                           ; -> loc_bc7fa54
  bc7fa4c  cmp eax,r11d                                  
  bc7fa4f  lea eax,[rax+1]                               
  bc7fa52  jb short 0xBC7FA40                            ; -> loc_bc7fa40

loc_bc7fa54:  ; from bc7fa2e, bc7fa4a
  bc7fa54  movzx eax,word ptr [0x128C1A58]               ; [data_128c1a58]
  bc7fa5b  mov [rbp+0x306],ax                            
  ... (--max 400)
```

## CALLERS
```
  0x55f1450 sub_55f1450 size 0x4e144
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x56bd700   sub_56bd700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56bd700.cpp;src\client\features\render\native\helpers\sub_56bd700.h
  0xbc431b0   sub_bc431b0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc431b0.cpp;src\client\features\render\native\bgfx\sub_bc431b0.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xe935740   sub_e935740       unknown     [open]     [proven]  boundary=os
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os

## STRINGS AND RIP REFS
```
  0xf7e402a  "SSR Buffer 1"
```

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
  - 0x55f1450 exact call site to 0xbc9ada0 per frame (from docs\progress\oc_U-EM1e_r19.md)
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

