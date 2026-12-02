# ctxpack build 0xbcac2b0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcac2b0
  size       : 0xdc (220 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbcac2b0..0xbcac38c)
```
sub_bcac2b0  [0xbcac2b0..0xbcae2b0)  size 0x2000  4 xrefs in
  bcac2b0  push rsi                                      
  bcac2b1  push rdi                                      
  bcac2b2  sub rsp,0x48                                  
  bcac2b6  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bcac2bd  xor rax,rsp                                   
  bcac2c0  mov [rsp+0x40],rax                            
  bcac2c5  mov rax,[rcx+0x48]                            ; R a0+0x48
  bcac2c9  movzx esi,word ptr [rcx+0x52]                 ; R a0+0x52
  bcac2cd  mov r10d,esi                                  
  bcac2d0  shl r10d,4                                    
  bcac2d4  lea r11,[r10+r10*2]                           
  bcac2d8  mov r10,rax                                   
  bcac2db  test rsi,rsi                                  
  bcac2de  je short 0xBCAC305                            ; -> loc_bcac305
  bcac2e0  mov r8,[r8]                                   ; R a2+0x0
  bcac2e3  mov rsi,r11                                   
  bcac2e6  mov r10,rax                                   
  bcac2e9  nop [rax]                                     ; R *(a0+0x48)+0x0

loc_bcac2f0:  ; from bcac301
  bcac2f0  mov rdi,[r10]                                 ; R *(a0+0x48)+0x0
  bcac2f3  cmp [rdi+0x28],r8                             ; R *(*(a0+0x48)+0x0)+0x28
  bcac2f7  je short 0xBCAC305                            ; -> loc_bcac305
  bcac2f9  add r10,0x30                                  
  bcac2fd  add rsi,0xFFFFFFFFFFFFFFD0                    
  bcac301  jne short 0xBCAC2F0                           ; -> loc_bcac2f0
  bcac303  jmp short 0xBCAC35C                           ; -> loc_bcac35c

loc_bcac305:  ; from bcac2de, bcac2f7
  bcac305  add r11,rax                                   
  bcac308  cmp r10,r11                                   
  bcac30b  jae short 0xBCAC35C                           ; -> loc_bcac35c
  bcac30d  sub r10d,eax                                  
  bcac310  shr r10d,4                                    
  bcac314  imul eax,r10d,0xFFFFAAAB                      
  bcac31b  mov [rsp+0x2C],ax                             
  bcac320  mov byte ptr [rsp+0x2E],1                     
  bcac325  mov byte ptr [rsp+0x3C],0                     
  bcac32a  mov dword ptr [rsp+0x20],0                    
  bcac332  lea rax,[rsp+0x2C]                            
  bcac337  lea r10,[rsp+0x30]                            
  bcac33c  mov rsi,rdx                                   
  bcac33f  mov rdx,rax                                   
  bcac342  mov r8,r9                                     
  bcac345  mov r9,r10                                    
  bcac348  call 0xBCABA00                                ; -> sub_bcaba00
  bcac34d  mov rdx,rsi                                   
  bcac350  test al,al                                    
  bcac352  je short 0xBCAC35C                            ; -> loc_bcac35c
  bcac354  mov eax,[rsp+0x2C]                            
  bcac358  mov [rdx],eax                                 
  bcac35a  jmp short 0xBCAC360                           ; -> loc_bcac360

loc_bcac35c:  ; from bcac303, bcac30b, bcac352
  bcac35c  mov byte ptr [rdx+2],0                        

loc_bcac360:  ; from bcac35a
  bcac360  mov rax,[rsp+0x40]                            
  bcac365  xor rax,rsp                                   
  bcac368  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bcac36f  cmp rcx,rax                                   
  bcac372  jne short 0xBCAC37E                           ; -> loc_bcac37e
  bcac374  mov rax,rdx                                   
  bcac377  add rsp,0x48                                  
  bcac37b  pop rdi                                       
  bcac37c  pop rsi                                       
  bcac37d  ret                                           

loc_bcac37e:  ; from bcac372
  bcac37e  mov rcx,[rsp+0x40]                            
  bcac383  xor rcx,rsp                                   
  bcac386  call 0xE951550                                ; -> sub_e951550
  bcac38b  int3                                          
  bcac38c  int3                                          
  bcac38d  int3                                          
  bcac38e  int3                                          
  bcac38f  int3                                          
  bcac390  push rbp                                      
  bcac391  push rsi                                      
  bcac392  push rdi                                      
  bcac393  push rbx                                      
  bcac394  sub rsp,0x168                                 
  bcac39b  lea rbp,[rsp+0x80]                            
  bcac3a3  mov qword ptr [rbp+0xE0],0xFFFFFFFFFFFFFFFE   
  bcac3ae  mov rsi,rdx                                   
  bcac3b1  mov eax,[rbp+0x138]                           
  bcac3b7  mov rdi,[rcx+0x58]                            
  bcac3bb  movzx ebx,word ptr [rcx+0x62]                 
  bcac3bf  lea edx,[rbx*8]                               
  bcac3c6  lea r11,[rdx+rdx*4]                           
  bcac3ca  lea rdx,[rdi+r11]                             
  bcac3ce  mov r10,rdi                                   
  bcac3d1  test rbx,rbx                                  
  bcac3d4  je short 0xBCAC3F6                            ; -> loc_bcac3f6
  bcac3d6  mov r8,[r8]                                   
  bcac3d9  mov r10,rdi                                   
  bcac3dc  nop [rax]                                     

loc_bcac3e0:  ; from bcac3f1
  bcac3e0  mov rbx,[r10]                                 
  bcac3e3  cmp [rbx+0x28],r8                             
  bcac3e7  je short 0xBCAC3F6                            ; -> loc_bcac3f6
  bcac3e9  add r10,0x28                                  
  bcac3ed  add r11,0xFFFFFFFFFFFFFFD8                    
  bcac3f1  jne short 0xBCAC3E0                           ; -> loc_bcac3e0
  bcac3f3  mov r10,rdx                                   

loc_bcac3f6:  ; from bcac3d4, bcac3e7
  bcac3f6  mov r8d,eax                                   
  bcac3f9  lea r8,[r8+r8*4]                              
  bcac3fd  lea r10,[r10+r8*8]                            
  bcac401  cmp r10,rdx                                   
  bcac404  jae 0xBCAC51B                                 ; -> loc_bcac51b
  bcac40a  sub r10,rdi                                   
  bcac40d  sar r10,3                                     
  bcac411  mov r8,0xCCCCCCCCCCCCCCCD                     
  bcac41b  imul r8,r10                                   
  bcac41f  mov rdx,[rcx]                                 
  bcac422  movzx ebx,r8w                                 
  bcac426  mov rdx,[rdx+0x428]                           
  bcac42d  mov r10d,ebx                                  
  bcac430  mov r11d,ebx                                  
  bcac433  shl r11d,7                                    
  bcac437  lea r10,[r11+r10*8]                           
  bcac43b  cmp byte ptr [rdx+r10+0x80],0                 
  bcac444  je 0xBCAC4E7                                  ; -> loc_bcac4e7
  bcac44a  add rdx,r10                                   
  bcac44d  mov [rbp+0xDE],r8w                            
  bcac455  mov r9,[r9]                                   
  bcac458  mov r8w,0xFFFF                                
  bcac45d  test r9,r9                                    
  bcac460  je short 0xBCAC487                            ; -> loc_bcac487
  bcac462  mov r9,[r9+0x18]                              
  bcac466  test r9,r9                                    
  bcac469  je short 0xBCAC487                            ; -> loc_bcac487
  bcac46b  movzx r10d,word ptr [r9]                      
  bcac46f  cmp r10w,0xFFFF                               
  bcac474  je short 0xBCAC487                            ; -> loc_bcac487
  bcac476  mov r11d,[rdx+0x70]                           
  bcac47a  mov r8d,r10d                                  
  bcac47d  cmp r11d,[r9+8]                               
  bcac481  jne 0xBCAC52E                                 ; -> loc_bcac52e

loc_bcac487:  ; from bcac460, bcac469, bcac474
  bcac487  movzx r8d,r8w                                 
  bcac48b  or r8d,0x10000                                
  bcac492  mov [rbp+0xC0],r8d                            
  bcac499  mov byte ptr [rbp+0xD0],0                     
  bcac4a0  mov r8d,[rdx]                                 
  bcac4a3  cmp r8d,0x100                                 
  bcac4aa  jae 0xBCAC532                                 ; -> loc_bcac532
  bcac4b0  movzx edx,byte ptr [rbp+0x130]                
  bcac4b7  add rcx,8                                     
  bcac4bb  mov [rsp+0x28],eax                            
  bcac4bf  mov [rsp+0x20],dl                             
  bcac4c3  lea rdx,[rbp+0xDE]                            
  bcac4ca  lea r9,[rbp+0xC0]                             
  bcac4d1  call 0xBCAC590                                ; -> sub_bcac590
  bcac4d6  movzx eax,word ptr [rbp+0xDE]                 
  bcac4dd  mov [rsi],ax                                  
  bcac4e0  mov al,1                                      

loc_bcac4e2:  ; from bcac530
  bcac4e2  mov [rsi+2],al                                
  bcac4e5  jmp short 0xBCAC51F                           ; -> loc_bcac51f

loc_bcac4e7:  ; from bcac444
  bcac4e7  lea rcx,[rbp-0x48]                            
  bcac4eb  mov r8d,0x108                                 
  bcac4f1  xor edx,edx                                   
  bcac4f3  call 0xEEC6ED0                                ; -> sub_eec6ed0
  bcac4f8  lea rax,[rbx+rbx*4]                           
  bcac4fc  mov rax,[rdi+rax*8]                           
  bcac500  mov edx,[rax+0x32]                            
  bcac503  test edx,0x10000                              
  bcac509  je short 0xBCAC51B                            ; -> loc_bcac51b
  bcac50b  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bcac512  lea r8,[rbp-0x48]                             
  bcac516  call 0xBC75B20                                ; -> sub_bc75b20

loc_bcac51b:  ; from bcac404, bcac509
  bcac51b  mov byte ptr [rsi+2],0                        

loc_bcac51f:  ; from bcac4e5
  bcac51f  mov rax,rsi                                   
  bcac522  add rsp,0x168                                 
  bcac529  pop rbx                                       
  bcac52a  pop rdi                                       
  bcac52b  pop rsi                                       
  bcac52c  pop rbp                                       
  bcac52d  ret                                           

loc_bcac52e:  ; from bcac481
  bcac52e  xor eax,eax                                   
  bcac530  jmp short 0xBCAC4E2                           ; -> loc_bcac4e2

loc_bcac532:  ; from bcac4aa
  bcac532  xorps xmm0,xmm0                               
  bcac535  movups [rbp-0x40],xmm0                        
  bcac539  lea rax,[0xF08E738]                           ; [data_f08e738]
  bcac540  mov [rbp-0x48],rax                            
  bcac544  lea rdx,[0xFB3B080]                           ; [data_fb3b080]
  bcac54b  lea rcx,[rbp-0x48]                            
  bcac54f  call 0xEEC6D80                                ; -> sub_eec6d80
  bcac554  nop                                           
  bcac555  int3                                          
  bcac556  nop [rax+rax]                                 ; R ret@eec6d80+0x0+idx
  bcac560  mov [rsp+0x10],rdx                            
  bcac565  push rbp                                      
  bcac566  push rsi                                      
  bcac567  push rdi                                      
  bcac568  push rbx                                      
  bcac569  sub rsp,0x38                                  
  bcac56d  lea rbp,[rdx+0x80]                            
  bcac574  lea rcx,[rbp+0xC0]                            
  bcac57b  call 0xBCAC840                                ; -> sub_bcac840
  bcac580  nop                                           
  bcac581  add rsp,0x38                                  
  bcac585  pop rbx                                       
  bcac586  pop rdi                                       
  bcac587  pop rsi                                       
  bcac588  pop rbp                                       
  bcac589  ret                                           
  bcac58a  int3                                          
  bcac58b  int3                                          
  bcac58c  int3                                          
  bcac58d  int3                                          
  bcac58e  int3                                          
  bcac58f  int3                                          
  bcac590  push rbp                                      
  bcac591  push r15                                      
  bcac593  push r14                                      
  bcac595  push r13                                      
  bcac597  push r12                                      
  bcac599  push rsi                                      
  bcac59a  push rdi                                      
  bcac59b  push rbx                                      
  bcac59c  sub rsp,0x48                                  
  bcac5a0  lea rbp,[rsp+0x40]                            
  bcac5a5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bcac5ad  movzx eax,word ptr [rdx]                      
  bcac5b0  cmp [rcx+0x5A],ax                             
  bcac5b4  jbe 0xBCAC797                                 ; -> loc_bcac797
  bcac5ba  mov rdi,rdx                                   
  bcac5bd  mov rsi,rcx                                   
  bcac5c0  mov r12d,[rbp+0x78]                           
  bcac5c4  mov r14b,[rbp+0x70]                           
  bcac5c8  mov r15,[rcx+0x50]                            
  bcac5cc  lea r13,[rax+rax*4]                           
  bcac5d0  mov [rbp-1],r8b                               
  bcac5d4  mov [r15+r13*8+0x25],r8b                      
  bcac5d9  lea rax,[r15+r13*8]                           
  bcac5dd  add rax,8                                     
  bcac5e1  mov [rbp-0x18],rax                            
  bcac5e5  movsx rcx,byte ptr [r9+0x10]                  
  bcac5ea  inc rcx                                       
  bcac5ed  lea rdx,[rbp-0x18]                            
  bcac5f1  mov r8,r9                                     
  bcac5f4  mov rbx,r9                                    
  bcac5f7  call 0xBCAC8B0                                ; -> sub_bcac8b0
  bcac5fc  mov [r15+r13*8+0x24],r14b                     
  bcac601  mov [r15+r13*8+0x20],r12d                     
  bcac606  movzx eax,word ptr [rdi]                      
  bcac609  movzx ecx,al                                  
  bcac60c  shr eax,8                                     
  bcac60f  mov rdx,[rsi+0x70]                            
  bcac613  mov r13,0xCBF29CE484222325                    
  bcac61d  xor rcx,r13                                   
  bcac620  mov rdi,0x100000001B3                         
  bcac62a  imul rcx,rdi                                  
  bcac62e  xor rcx,rax                                   
  bcac631  imul rcx,rdi                                  
  bcac635  mov rax,rdx                                   
  bcac638  shl rax,6                                     
  bcac63c  mov r8,rdx                                    
  bcac63f  shr r8,2                                      
  bcac643  add r8,rax                                    
  bcac646  mov r15d,0x9E3779B9                           
  bcac64c  add r8,r15                                    
  bcac64f  add r8,rcx                                    
  bcac652  xor r8,rdx                                    
  bcac655  mov [rsi+0x70],r8                             
  bcac659  mov edx,0x18                                  
  bcac65e  mov [rbp-0x10],rbx                            
  bcac662  mov rcx,rbx                                   
  bcac665  xor r8d,r8d                                   
  bcac668  call 0x19932C0                                ; -> sub_19932c0
  bcac66d  nop                                           
  bcac66e  mov ecx,eax                                   
  bcac670  shr ecx,0x10                                  
  bcac673  movzx edx,al                                  
  bcac676  xor rdx,r13                                   
  bcac679  imul rdx,rdi                                  
  bcac67d  movzx ebx,ah                                  
  bcac680  xor rbx,rdx                                   
  bcac683  imul rbx,rdi                                  
  bcac687  movzx ecx,cl                                  
  bcac68a  xor rcx,rbx                                   
  bcac68d  mov edx,eax                                   
  bcac68f  shr edx,0x18                                  
  bcac692  mov r8,rax                                    
  bcac695  shr r8,0x20                                   
  bcac699  imul rcx,rdi                                  
  bcac69d  xor rcx,rdx                                   
  bcac6a0  mov rdx,rax                                   
  bcac6a3  shr rdx,0x28                                  
  bcac6a7  imul rcx,rdi                                  
  bcac6ab  movzx r8d,r8b                                 
  bcac6af  xor r8,rcx                                    
  bcac6b2  mov rcx,rax                                   
  bcac6b5  shr rcx,0x30                                  
  bcac6b9  shr rax,0x38                                  
  bcac6bd  imul r8,rdi                                   
  bcac6c1  movzx edx,dl                                  
  bcac6c4  xor rdx,r8                                    
  bcac6c7  mov r8,[rsi+0x70]                             
  bcac6cb  imul rdx,rdi                                  
  bcac6cf  movzx ecx,cl                                  
  bcac6d2  xor rcx,rdx                                   
  bcac6d5  imul rcx,rdi                                  
  bcac6d9  xor rcx,rax                                   
  bcac6dc  mov rax,r8                                    
  bcac6df  shl rax,6                                     
  bcac6e3  mov rdx,r8                                    
  bcac6e6  shr rdx,2                                     
  bcac6ea  add rdx,rax                                   
  bcac6ed  imul rcx,rdi                                  
  bcac6f1  add rdx,r15                                   
  bcac6f4  add rdx,rcx                                   
  bcac6f7  xor rdx,r8                                    
  bcac6fa  movzx eax,byte ptr [rbp-1]                    
  bcac6fe  xor rax,r13                                   
  bcac701  imul rax,rdi                                  
  bcac705  mov rcx,rdx                                   
  bcac708  shl rcx,6                                     
  bcac70c  add rcx,rax                                   
  bcac70f  mov r8,rdx                                    
  bcac712  shr r8,2                                      
  bcac716  add r8,r15                                    
  bcac719  add r8,rcx                                    
  bcac71c  xor r8,rdx                                    
  bcac71f  movzx eax,byte ptr [rbp+0x70]                 
  bcac723  mov rcx,r8                                    
  bcac726  shl rcx,6                                     
  bcac72a  add rcx,rax                                   
  bcac72d  mov rax,r8                                    
  bcac730  shr rax,2                                     
  bcac734  add rax,r15                                   
  bcac737  add rax,rcx                                   
  bcac73a  xor rax,r8                                    
  bcac73d  movzx ecx,r12b                                
  bcac741  xor rcx,r13                                   
  bcac744  mov edx,r12d                                  
  bcac747  shr edx,8                                     
  bcac74a  imul rcx,rdi                                  
  bcac74e  movzx edx,dl                                  
  bcac751  xor rdx,rcx                                   
  bcac754  mov ecx,r12d                                  
  bcac757  shr ecx,0x10                                  
  bcac75a  imul rdx,rdi                                  
  bcac75e  movzx ecx,cl                                  
  bcac761  xor rcx,rdx                                   
  bcac764  mov edx,r12d                                  
  bcac767  shr edx,0x18                                  
  bcac76a  imul rcx,rdi                                  
  bcac76e  xor rcx,rdx                                   
  bcac771  imul rcx,rdi                                  
  bcac775  mov rdx,rax                                   
  bcac778  shl rdx,6                                     
  bcac77c  add rdx,rcx                                   
  bcac77f  mov rcx,rax                                   
  bcac782  shr rcx,2                                     
  bcac786  add rcx,r15                                   
  bcac789  add rcx,rdx                                   
  bcac78c  xor rcx,rax                                   
  bcac78f  mov [rsi+0x70],rcx                            
  bcac793  mov r9,[rbp-0x10]                             

loc_bcac797:  ; from bcac5b4
  bcac797  movzx eax,byte ptr [r9+0x10]                  
  bcac79c  cmp rax,4                                     
  bcac7a0  ja short 0xBCAC7B2                            ; -> loc_bcac7b2
  bcac7a2  lea rcx,[0xF44B700]                           ; [data_f44b700]
  bcac7a9  movsxd rax,[rcx+rax*4]                        
  bcac7ad  add rax,rcx                                   
  bcac7b0  jmp rax                                       

loc_bcac7b2:  ; from bcac7a0, bcac7ca, bcac7d0, bcac7e5, bcac7f7
  bcac7b2  add rsp,0x48                                  
  bcac7b6  pop rbx                                       
  bcac7b7  pop rdi                                       
  bcac7b8  pop rsi                                       
  bcac7b9  pop r12                                       
  bcac7bb  pop r13                                       
  bcac7bd  pop r14                                       
  bcac7bf  pop r15                                       
  bcac7c1  pop rbp                                       
  bcac7c2  ret                                           
  bcac7c3  mov rsi,[r9+8]                                
  bcac7c7  test rsi,rsi                                  
  bcac7ca  je short 0xBCAC7B2                            ; -> loc_bcac7b2
  bcac7cc  lock dec dword ptr [rsi+8]                    
  bcac7d0  jne short 0xBCAC7B2                           ; -> loc_bcac7b2
  bcac7d2  mov rax,[rsi]                                 
  bcac7d5  mov rax,[rax]                                 
  bcac7d8  mov rcx,rsi                                   
  bcac7db  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcac7e1  lock dec dword ptr [rsi+0xC]                  
  bcac7e5  jne short 0xBCAC7B2                           ; -> loc_bcac7b2
  bcac7e7  mov rax,[rsi]                                 
  bcac7ea  mov rax,[rax+8]                               
  bcac7ee  mov rcx,rsi                                   
  bcac7f1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcac7f7  jmp short 0xBCAC7B2                           ; -> loc_bcac7b2
  bcac7f9  nop [rax]                                     
  bcac800  mov [rsp+0x10],rdx                            
  bcac805  push rbp                                      
  bcac806  push r15                                      
  bcac808  push r14                                      
  bcac80a  push r13                                      
  bcac80c  push r12                                      
  bcac80e  push rsi                                      
  bcac80f  push rdi                                      
  bcac810  push rbx                                      
  bcac811  sub rsp,0x28                                  
  bcac815  lea rbp,[rdx+0x40]                            
  bcac819  mov rcx,[rbp-0x10]                            
  bcac81d  call 0xBCAC840                                ; -> sub_bcac840
  bcac822  nop                                           
  bcac823  add rsp,0x28                                  
  bcac827  pop rbx                                       
  bcac828  pop rdi                                       
  ... (--max 400)
```

## CALLERS
```
  0x67417f0 sub_67417f0 size 0x2cd7
  0x674a3a0 sub_674a3a0 size 0x4c66
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbcaba00   sub_bcaba00       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bcaba00.cpp;src\client\features\render\native\helpers\sub_bcaba00.h
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  5667e70.md  size 0xe6  callees~25  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\5667e70.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

