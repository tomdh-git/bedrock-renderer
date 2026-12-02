# ctxpack build 0xbcac390

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcac390.md:916de0bb40d14bc86b9b8cff0d46e3b85e3a88873ebcc534abae04a5dbc7abf2,liftsrc=sub_bcac390.cpp:aa00bc1d2abf1e4aba7bcaa35a2233ae388441036c8aa1849de867d963fa8417,liftsrc=sub_bcac390.h:5429bf3cdd4e6f853495d1ea1b3292fcacfbe7c8ec2e06288466edb329b5960f,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcac390
  size       : 0x1c6 (454 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 6

## EXACT LISTING (0xbcac390..0xbcac556)
```
sub_bcac390  [0xbcac390..0xbcae390)  size 0x2000  8 xrefs in
  bcac390  push rbp                                      
  bcac391  push rsi                                      
  bcac392  push rdi                                      
  bcac393  push rbx                                      
  bcac394  sub rsp,0x168                                 
  bcac39b  lea rbp,[rsp+0x80]                            
  bcac3a3  mov qword ptr [rbp+0xE0],0xFFFFFFFFFFFFFFFE   
  bcac3ae  mov rsi,rdx                                   
  bcac3b1  mov eax,[rbp+0x138]                           
  bcac3b7  mov rdi,[rcx+0x58]                            ; R a0+0x58
  bcac3bb  movzx ebx,word ptr [rcx+0x62]                 ; R a0+0x62
  bcac3bf  lea edx,[rbx*8]                               
  bcac3c6  lea r11,[rdx+rdx*4]                           
  bcac3ca  lea rdx,[rdi+r11]                             ; R *(a0+0x58)+0x0+idx
  bcac3ce  mov r10,rdi                                   
  bcac3d1  test rbx,rbx                                  
  bcac3d4  je short 0xBCAC3F6                            ; -> loc_bcac3f6
  bcac3d6  mov r8,[r8]                                   ; R a2+0x0
  bcac3d9  mov r10,rdi                                   
  bcac3dc  nop [rax]                                     

loc_bcac3e0:  ; from bcac3f1
  bcac3e0  mov rbx,[r10]                                 ; R *(a0+0x58)+0x0
  bcac3e3  cmp [rbx+0x28],r8                             ; R *(*(a0+0x58)+0x0)+0x28
  bcac3e7  je short 0xBCAC3F6                            ; -> loc_bcac3f6
  bcac3e9  add r10,0x28                                  
  bcac3ed  add r11,0xFFFFFFFFFFFFFFD8                    
  bcac3f1  jne short 0xBCAC3E0                           ; -> loc_bcac3e0
  bcac3f3  mov r10,rdx                                   

loc_bcac3f6:  ; from bcac3d4, bcac3e7
  bcac3f6  mov r8d,eax                                   
  bcac3f9  lea r8,[r8+r8*4]                              
  bcac3fd  lea r10,[r10+r8*8]                            ; R *(a0+0x58)+0x0+idx+0x0+idx
  bcac401  cmp r10,rdx                                   
  bcac404  jae 0xBCAC51B                                 ; -> loc_bcac51b
  bcac40a  sub r10,rdi                                   
  bcac40d  sar r10,3                                     
  bcac411  mov r8,0xCCCCCCCCCCCCCCCD                     
  bcac41b  imul r8,r10                                   
  bcac41f  mov rdx,[rcx]                                 ; R a0+0x0
  bcac422  movzx ebx,r8w                                 
  bcac426  mov rdx,[rdx+0x428]                           ; R *(a0+0x0)+0x428
  bcac42d  mov r10d,ebx                                  
  bcac430  mov r11d,ebx                                  
  bcac433  shl r11d,7                                    
  bcac437  lea r10,[r11+r10*8]                           
  bcac43b  cmp byte ptr [rdx+r10+0x80],0                 ; R *(*(a0+0x0)+0x428)+0x80+idx
  bcac444  je 0xBCAC4E7                                  ; -> loc_bcac4e7
  bcac44a  add rdx,r10                                   
  bcac44d  mov [rbp+0xDE],r8w                            
  bcac455  mov r9,[r9]                                   ; R a3+0x0
  bcac458  mov r8w,0xFFFF                                
  bcac45d  test r9,r9                                    
  bcac460  je short 0xBCAC487                            ; -> loc_bcac487
  bcac462  mov r9,[r9+0x18]                              ; R *(a3+0x0)+0x18
  bcac466  test r9,r9                                    
  bcac469  je short 0xBCAC487                            ; -> loc_bcac487
  bcac46b  movzx r10d,word ptr [r9]                      ; R *(*(a3+0x0)+0x18)+0x0
  bcac46f  cmp r10w,0xFFFF                               
  bcac474  je short 0xBCAC487                            ; -> loc_bcac487
  bcac476  mov r11d,[rdx+0x70]                           
  bcac47a  mov r8d,r10d                                  
  bcac47d  cmp r11d,[r9+8]                               ; R *(*(a3+0x0)+0x18)+0x8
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
  bcac4dd  mov [rsi],ax                                  ; W a1+0x0
  bcac4e0  mov al,1                                      

loc_bcac4e2:  ; from bcac530
  bcac4e2  mov [rsi+2],al                                ; W a1+0x2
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
  bcac829  pop rsi                                       
  bcac82a  pop r12                                       
  bcac82c  pop r13                                       
  bcac82e  pop r14                                       
  bcac830  pop r15                                       
  bcac832  pop rbp                                       
  bcac833  ret                                           
  bcac834  int3                                          
  bcac835  int3                                          
  bcac836  int3                                          
  bcac837  int3                                          
  bcac838  int3                                          
  bcac839  int3                                          
  bcac83a  int3                                          
  bcac83b  int3                                          
  bcac83c  int3                                          
  bcac83d  int3                                          
  bcac83e  int3                                          
  bcac83f  int3                                          
  bcac840  push rsi                                      
  bcac841  sub rsp,0x20                                  
  bcac845  movzx eax,byte ptr [rcx+0x10]                 
  bcac849  cmp rax,4                                     
  bcac84d  ja short 0xBCAC85F                            ; -> loc_bcac85f
  bcac84f  lea rdx,[0xF44B714]                           ; [data_f44b714]
  bcac856  movsxd rax,[rdx+rax*4]                        
  bcac85a  add rax,rdx                                   
  bcac85d  jmp rax                                       

loc_bcac85f:  ; from bcac84d, bcac86c, bcac872, bcac887
  bcac85f  add rsp,0x20                                  
  bcac863  pop rsi                                       
  bcac864  ret                                           
  bcac865  mov rsi,[rcx+8]                               
  bcac869  test rsi,rsi                                  
  bcac86c  je short 0xBCAC85F                            ; -> loc_bcac85f
  bcac86e  lock dec dword ptr [rsi+8]                    
  bcac872  jne short 0xBCAC85F                           ; -> loc_bcac85f
  bcac874  mov rax,[rsi]                                 
  bcac877  mov rax,[rax]                                 
  bcac87a  mov rcx,rsi                                   
  bcac87d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcac883  lock dec dword ptr [rsi+0xC]                  
  bcac887  jne short 0xBCAC85F                           ; -> loc_bcac85f
  bcac889  mov rax,[rsi]                                 
  bcac88c  mov rax,[rax+8]                               
  bcac890  mov rdx,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
  bcac897  mov rcx,rsi                                   
  bcac89a  add rsp,0x20                                  
  bcac89e  pop rsi                                       
  bcac89f  jmp rdx                                       
  bcac8a2  int3                                          
  bcac8a3  int3                                          
  bcac8a4  int3                                          
  bcac8a5  int3                                          
  bcac8a6  int3                                          
  bcac8a7  int3                                          
  bcac8a8  int3                                          
  bcac8a9  int3                                          
  bcac8aa  int3                                          
  bcac8ab  int3                                          
  bcac8ac  int3                                          
  bcac8ad  int3                                          
  bcac8ae  int3                                          
  bcac8af  int3                                          
  bcac8b0  push r14                                      
  bcac8b2  push rsi                                      
  bcac8b3  push rdi                                      
  bcac8b4  push rbx                                      
  ... (--max 400)
```

## CALLERS
```
  0x6646980 sub_6646980 size 0x9425
  0x666aca0 sub_666aca0 size 0x6c7c
  0x6698e30 sub_6698e30 size 0x5fb4
  0x66ea3d0 sub_66ea3d0 size 0xf430
  0xbcbc3a0 sub_bcbc3a0 size 0x11da
  0xc29a1d0 sub_c29a1d0 size 0x82a
  -- 6 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbc75b20   sub_bc75b20       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc75b20.cpp;src\client\features\render\native\bgfx\sub_bc75b20.h
  0xbcac590   sub_bcac590       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bcac590.cpp;src\client\features\render\native\helpers\sub_bcac590.h
  0xeec6d80   sub_eec6d80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6d80.cpp;src\client\features\render\native\helpers\sub_eec6d80.h
  0xeec6ed0   sub_eec6ed0       unknown     [open]     [proven]  boundary=crt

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
  - UNRESOLVED CALL: 0xEEC6ED0 @ 0xbc6e3d5 — `0xbc6e3d5  call 0xEEC6ED0` (args r14 = alloc result, 0, 0x410; return unused). sub_eec6ed0 is in neither docs/data/native_functions.tsv nor docs/data/native_boundary.tsv, so per the hard rules the call is emitted as a raw address call; no wrapper invented, no stub. (from docs\progress\oc_U-EX1.bc6e360_r1.md)
  - UNRESOLVED CALL: none — every call target is either a library intrinsic (0xEEC6ED0 = CRT memset, std::memset) or a data-slot indirect call ([0xF99FFA0] = sub_eea6040 vendor thunk via allocator vtable slot 1), both documented; no callees in the lift set. (from docs\progress\oc_U-EX1.bc79a60.md)
  - UNRESOLVED CALL: 0xEEC6D80, caller instruction 0xbcc4144  call 0xEEC6D80, target not in CALLEES list nor native_boundary.tsv (direct call inside branch at 0xbcc4124..0xbcc4144) (from docs\progress\oc_U-EX1.bcc3fa0_r1.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

