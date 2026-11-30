# ctxpack build 0xbcac590

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcac590
  size       : 0x269 (617 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbcac590..0xbcac7f9)
```
sub_bcac590  [0xbcac590..0xbcae590)  size 0x2000  2 xrefs in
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
  bcac5ad  movzx eax,word ptr [rdx]                      ; R a1+0x0
  bcac5b0  cmp [rcx+0x5A],ax                             ; R a0+0x5A
  bcac5b4  jbe 0xBCAC797                                 ; -> loc_bcac797
  bcac5ba  mov rdi,rdx                                   
  bcac5bd  mov rsi,rcx                                   
  bcac5c0  mov r12d,[rbp+0x78]                           
  bcac5c4  mov r14b,[rbp+0x70]                           
  bcac5c8  mov r15,[rcx+0x50]                            ; R a0+0x50
  bcac5cc  lea r13,[rax+rax*4]                           
  bcac5d0  mov [rbp-1],r8b                               
  bcac5d4  mov [r15+r13*8+0x25],r8b                      ; W *(a0+0x50)+0x25+idx
  bcac5d9  lea rax,[r15+r13*8]                           ; R *(a0+0x50)+0x0+idx
  bcac5dd  add rax,8                                     
  bcac5e1  mov [rbp-0x18],rax                            
  bcac5e5  movsx rcx,byte ptr [r9+0x10]                  ; R a3+0x10
  bcac5ea  inc rcx                                       
  bcac5ed  lea rdx,[rbp-0x18]                            
  bcac5f1  mov r8,r9                                     
  bcac5f4  mov rbx,r9                                    
  bcac5f7  call 0xBCAC8B0                                ; -> sub_bcac8b0
  bcac5fc  mov [r15+r13*8+0x24],r14b                     ; W *(a0+0x50)+0x24+idx
  bcac601  mov [r15+r13*8+0x20],r12d                     ; W *(a0+0x50)+0x20+idx
  bcac606  movzx eax,word ptr [rdi]                      ; R a1+0x0
  bcac609  movzx ecx,al                                  
  bcac60c  shr eax,8                                     
  bcac60f  mov rdx,[rsi+0x70]                            ; R a0+0x70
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
  bcac655  mov [rsi+0x70],r8                             ; W a0+0x70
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
  bcac6c7  mov r8,[rsi+0x70]                             ; R a0+0x70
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
  bcac78f  mov [rsi+0x70],rcx                            ; W a0+0x70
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
  bcac8b5  sub rsp,0x28                                  
  bcac8b9  lea rax,[0xF44B728]                           ; [data_f44b728]
  bcac8c0  movsxd rcx,[rax+rcx*4]                        
  bcac8c4  add rcx,rax                                   
  bcac8c7  jmp rcx                                       
  bcac8c9  mov rdi,[rdx]                                 
  bcac8cc  movzx eax,byte ptr [rdi+0x10]                 
  bcac8d0  cmp rax,4                                     
  bcac8d4  ja short 0xBCAC8E6                            ; -> loc_bcac8e6
  bcac8d6  lea rcx,[0xF44B77C]                           ; [data_f44b77c]
  bcac8dd  movsxd rax,[rcx+rax*4]                        
  bcac8e1  add rax,rcx                                   
  bcac8e4  jmp rax                                       

loc_bcac8e6:  ; from bcac8d4, bcacaa2, bcacaac, bcacac5, bcacadb
  bcac8e6  mov byte ptr [rdi+0x10],0xFF                  
  bcac8ea  jmp 0xBCACAEE                                 ; -> loc_bcacaee
  bcac8ef  mov rdi,[rdx]                                 
  bcac8f2  movzx eax,byte ptr [rdi+0x10]                 
  bcac8f6  cmp rax,4                                     
  bcac8fa  ja short 0xBCAC958                            ; -> loc_bcac958
  bcac8fc  lea rcx,[0xF44B754]                           ; [data_f44b754]
  bcac903  movsxd rax,[rcx+rax*4]                        
  bcac907  add rax,rcx                                   
  bcac90a  jmp rax                                       
  bcac90c  mov rsi,[rdi+8]                               
  bcac910  test rsi,rsi                                  
  bcac913  je short 0xBCAC958                            ; -> loc_bcac958
  bcac915  lock dec dword ptr [rsi+8]                    
  bcac919  jne short 0xBCAC958                           ; -> loc_bcac958
  bcac91b  mov rax,[rsi]                                 
  bcac91e  mov rax,[rax]                                 
  bcac921  mov rcx,rsi                                   
  bcac924  mov rbx,rdx                                   
  bcac927  mov r14,r8                                    
  bcac92a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcac930  mov r8,r14                                    
  bcac933  mov rdx,rbx                                   
  bcac936  lock dec dword ptr [rsi+0xC]                  
  bcac93a  jne short 0xBCAC958                           ; -> loc_bcac958
  bcac93c  mov rax,[rsi]                                 
  bcac93f  mov rax,[rax+8]                               
  bcac943  mov rcx,rsi                                   
  bcac946  mov rsi,rdx                                   
  bcac949  mov rbx,r8                                    
  bcac94c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcac952  mov r8,rbx                                    
  bcac955  mov rdx,rsi                                   

loc_bcac958:  ; from bcac8fa, bcac913, bcac919, bcac93a
  bcac958  mov byte ptr [rdi+0x10],0xFF                  
  bcac95c  mov rax,[rdx]                                 
  bcac95f  movups xmm0,[r8]                              
  bcac963  movups [rax],xmm0                             
  bcac966  mov rax,[rdx]                                 
  bcac969  mov byte ptr [rax+0x10],3                     
  bcac96d  jmp 0xBCACAEE                                 ; -> loc_bcacaee
  bcac972  mov rcx,rdx                                   
  bcac975  mov rdx,r8                                    
  bcac978  add rsp,0x28                                  
  bcac97c  pop rbx                                       
  bcac97d  pop rdi                                       
  bcac97e  pop rsi                                       
  bcac97f  pop r14                                       
  bcac981  jmp 0xBCACB00                                 ; -> loc_bcacb00
  bcac986  mov rcx,rdx                                   
  bcac989  mov rdx,r8                                    
  bcac98c  add rsp,0x28                                  
  bcac990  pop rbx                                       
  bcac991  pop rdi                                       
  bcac992  pop rsi                                       
  bcac993  pop r14                                       
  bcac995  jmp 0xBCACC20                                 ; -> loc_bcacc20
  bcac99a  mov rdi,[rdx]                                 
  bcac99d  movzx eax,byte ptr [rdi+0x10]                 
  bcac9a1  cmp rax,4                                     
  bcac9a5  ja short 0xBCACA03                            ; -> loc_bcaca03
  bcac9a7  lea rcx,[0xF44B768]                           ; [data_f44b768]
  bcac9ae  movsxd rax,[rcx+rax*4]                        
  bcac9b2  add rax,rcx                                   
  bcac9b5  jmp rax                                       
  bcac9b7  mov rsi,[rdi+8]                               
  bcac9bb  test rsi,rsi                                  
  bcac9be  je short 0xBCACA03                            ; -> loc_bcaca03
  bcac9c0  lock dec dword ptr [rsi+8]                    
  bcac9c4  jne short 0xBCACA03                           ; -> loc_bcaca03
  bcac9c6  mov rax,[rsi]                                 
  bcac9c9  mov rax,[rax]                                 
  bcac9cc  mov rcx,rsi                                   
  bcac9cf  mov rbx,rdx                                   
  bcac9d2  mov r14,r8                                    
  bcac9d5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcac9db  mov r8,r14                                    
  bcac9de  mov rdx,rbx                                   
  bcac9e1  lock dec dword ptr [rsi+0xC]                  
  bcac9e5  jne short 0xBCACA03                           ; -> loc_bcaca03
  bcac9e7  mov rax,[rsi]                                 
  bcac9ea  mov rax,[rax+8]                               
  bcac9ee  mov rcx,rsi                                   
  bcac9f1  mov rsi,rdx                                   
  bcac9f4  mov rbx,r8                                    
  bcac9f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcac9fd  mov r8,rbx                                    
  bcaca00  mov rdx,rsi                                   

loc_bcaca03:  ; from bcac9a5, bcac9be, bcac9c4, bcac9e5
  bcaca03  mov byte ptr [rdi+0x10],0xFF                  
  bcaca07  mov rax,[rdx]                                 
  bcaca0a  mov ecx,[r8]                                  
  bcaca0d  mov [rax],ecx                                 
  bcaca0f  mov rax,[rdx]                                 
  bcaca12  mov byte ptr [rax+0x10],0                     
  bcaca16  jmp 0xBCACAEE                                 ; -> loc_bcacaee
  bcaca1b  mov rdi,[rdx]                                 
  bcaca1e  movzx eax,byte ptr [rdi+0x10]                 
  bcaca22  cmp rax,4                                     
  bcaca26  ja short 0xBCACA84                            ; -> loc_bcaca84
  bcaca28  lea rcx,[0xF44B740]                           ; [data_f44b740]
  bcaca2f  movsxd rax,[rcx+rax*4]                        
  bcaca33  add rax,rcx                                   
  bcaca36  jmp rax                                       
  bcaca38  mov rsi,[rdi+8]                               
  bcaca3c  test rsi,rsi                                  
  bcaca3f  je short 0xBCACA84                            ; -> loc_bcaca84
  bcaca41  lock dec dword ptr [rsi+8]                    
  bcaca45  jne short 0xBCACA84                           ; -> loc_bcaca84
  bcaca47  mov rax,[rsi]                                 
  bcaca4a  mov rax,[rax]                                 
  bcaca4d  mov rcx,rsi                                   
  bcaca50  mov rbx,rdx                                   
  bcaca53  mov r14,r8                                    
  bcaca56  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcaca5c  mov r8,r14                                    
  bcaca5f  mov rdx,rbx                                   
  bcaca62  lock dec dword ptr [rsi+0xC]                  
  bcaca66  jne short 0xBCACA84                           ; -> loc_bcaca84
  bcaca68  mov rax,[rsi]                                 
  bcaca6b  mov rax,[rax+8]                               
  bcaca6f  mov rcx,rsi                                   
  bcaca72  mov rsi,rdx                                   
  ... (--max 400)
```

## CALLERS
```
  0xbcac390 sub_bcac390 size 0x1c6
  0xbcc7f20 sub_bcc7f20 size 0x7421
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x19932c0   sub_19932c0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_19932c0.cpp;src\client\features\render\native\helpers\sub_19932c0.h
  0xbcac8b0   sub_bcac8b0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bcac8b0.cpp;src\client\features\render\native\bgfx\sub_bcac8b0.h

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
  (none in ctx_deadends.md for target or its direct callees/callers)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

