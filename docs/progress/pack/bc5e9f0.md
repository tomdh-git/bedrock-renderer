# ctxpack build 0xbc5e9f0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc5e9f0
  size       : 0x11c (284 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 3

## EXACT LISTING (0xbc5e9f0..0xbc5eb0c)
```
sub_bc5e9f0  [0xbc5e9f0..0xbc609f0)  size 0x2000  3 xrefs in
  bc5e9f0  push rsi                                      
  bc5e9f1  sub rsp,0x20                                  
  bc5e9f5  mov rsi,rdx                                   
  bc5e9f8  lea rax,[0xF4413C4]                           ; [data_f4413c4]
  bc5e9ff  movsxd rcx,[rax+rcx*4]                        
  bc5ea03  add rcx,rax                                   
  bc5ea06  jmp rcx                                       
  bc5ea08  mov rcx,[rsi]                                 ; R a1+0x0
  bc5ea0b  mov rax,[r8]                                  ; R a2+0x0
  bc5ea0e  mov [rcx],rax                                 ; W *(a1+0x0)+0x0
  bc5ea11  xorps xmm0,xmm0                               
  bc5ea14  movups [rcx+8],xmm0                           ; W *(a1+0x0)+0x8
  bc5ea18  mov qword ptr [rcx+0x18],0                    ; W *(a1+0x0)+0x18
  bc5ea20  lea rax,[r8+8]                                ; R a2+0x8
  bc5ea24  lea r9,[r8+0x10]                              ; R a2+0x10
  bc5ea28  mov rdx,[r8+0x10]                             ; R a2+0x10
  bc5ea2c  sub rdx,[r8+8]                                ; R a2+0x8
  bc5ea30  sar rdx,4                                     
  bc5ea34  mov r8,rax                                    
  bc5ea37  call 0x567B890                                ; -> sub_567b890
  bc5ea3c  xor eax,eax                                   
  bc5ea3e  jmp 0xBC5EB00                                 ; -> loc_bc5eb00
  bc5ea43  mov rax,[rsi]                                 ; R a1+0x0
  bc5ea46  movups xmm0,[r8]                              
  bc5ea4a  movups xmm1,[r8+0x10]                         
  bc5ea4f  movups [rax+0x10],xmm1                        ; W *(a1+0x0)+0x10
  bc5ea53  movups [rax],xmm0                             ; W *(a1+0x0)+0x0
  bc5ea56  mov al,3                                      
  bc5ea58  jmp 0xBC5EB00                                 ; -> loc_bc5eb00
  bc5ea5d  mov rcx,[rsi]                                 ; R a1+0x0
  bc5ea60  mov rax,[r8]                                  
  bc5ea63  mov [rcx],rax                                 ; W *(a1+0x0)+0x0
  bc5ea66  xorps xmm0,xmm0                               
  bc5ea69  movups [rcx+8],xmm0                           ; W *(a1+0x0)+0x8
  bc5ea6d  mov qword ptr [rcx+0x18],0                    ; W *(a1+0x0)+0x18
  bc5ea75  lea rax,[r8+8]                                
  bc5ea79  mov r10,[r8+0x10]                             
  bc5ea7d  sub r10,[r8+8]                                
  bc5ea81  lea r9,[r8+0x10]                              
  bc5ea85  sar r10,2                                     
  bc5ea89  mov rdx,0x8E38E38E38E38E39                    
  bc5ea93  imul rdx,r10                                  
  bc5ea97  mov r8,rax                                    
  bc5ea9a  call 0xBC5EB10                                ; -> sub_bc5eb10
  bc5ea9f  mov al,1                                      
  bc5eaa1  jmp short 0xBC5EB00                           ; -> loc_bc5eb00
  bc5eaa3  mov rcx,[rsi]                                 ; R a1+0x0
  bc5eaa6  mov rax,[r8]                                  
  bc5eaa9  mov [rcx],rax                                 ; W *(a1+0x0)+0x0
  bc5eaac  xorps xmm0,xmm0                               
  bc5eaaf  movups [rcx+8],xmm0                           ; W *(a1+0x0)+0x8
  bc5eab3  mov qword ptr [rcx+0x18],0                    ; W *(a1+0x0)+0x18
  bc5eabb  lea rax,[r8+8]                                
  bc5eabf  lea r9,[r8+0x10]                              
  bc5eac3  mov rdx,[r8+0x10]                             
  bc5eac7  sub rdx,[r8+8]                                
  bc5eacb  sar rdx,6                                     
  bc5eacf  mov r8,rax                                    
  bc5ead2  call 0xBC5ECA0                                ; -> sub_bc5eca0
  bc5ead7  mov al,2                                      
  bc5ead9  jmp short 0xBC5EB00                           ; -> loc_bc5eb00
  bc5eadb  mov rax,[rsi]                                 ; R a1+0x0
  bc5eade  mov rcx,[r8]                                  
  bc5eae1  mov [rax],rcx                                 ; W *(a1+0x0)+0x0
  bc5eae4  mov al,6                                      
  bc5eae6  jmp short 0xBC5EB00                           ; -> loc_bc5eb00
  bc5eae8  mov rax,[rsi]                                 ; R a1+0x0
  bc5eaeb  movzx ecx,word ptr [r8]                       
  bc5eaef  mov [rax],cx                                  ; W *(a1+0x0)+0x0
  bc5eaf2  mov al,4                                      
  bc5eaf4  jmp short 0xBC5EB00                           ; -> loc_bc5eb00
  bc5eaf6  mov rax,[rsi]                                 ; R a1+0x0
  bc5eaf9  mov ecx,[r8]                                  
  bc5eafc  mov [rax],ecx                                 ; W *(a1+0x0)+0x0
  bc5eafe  mov al,5                                      

loc_bc5eb00:  ; from bc5ea3e, bc5ea58, bc5eaa1, bc5ead9, bc5eae6, bc5eaf4
  bc5eb00  mov rcx,[rsi]                                 ; R a1+0x0
  bc5eb03  mov [rcx+0x20],al                             ; W *(a1+0x0)+0x20
  bc5eb06  add rsp,0x20                                  
  bc5eb0a  pop rsi                                       
  bc5eb0b  ret                                           
  bc5eb0c  int3                                          
  bc5eb0d  int3                                          
  bc5eb0e  int3                                          
  bc5eb0f  int3                                          
  bc5eb10  push rbp                                      
  bc5eb11  push r15                                      
  bc5eb13  push r14                                      
  bc5eb15  push r13                                      
  bc5eb17  push r12                                      
  bc5eb19  push rsi                                      
  bc5eb1a  push rdi                                      
  bc5eb1b  push rbx                                      
  bc5eb1c  sub rsp,0x58                                  
  bc5eb20  lea rbp,[rsp+0x50]                            
  bc5eb25  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc5eb2d  test rdx,rdx                                  
  bc5eb30  je 0xBC5EC5B                                  ; -> loc_bc5ec5b
  bc5eb36  mov r14,rdx                                   
  bc5eb39  mov rax,0x71C71C71C71C71D                     
  bc5eb43  cmp rdx,rax                                   
  bc5eb46  jae 0xBC5EC6C                                 ; -> loc_bc5ec6c
  bc5eb4c  mov rbx,r9                                    
  bc5eb4f  mov rdi,r8                                    
  bc5eb52  mov rsi,rcx                                   
  bc5eb55  lea rax,[r14*4]                               
  bc5eb5d  lea r8,[rax+rax*8]                            
  bc5eb61  mov rax,[rcx]                                 ; R *(a1+0x0)+0x0
  bc5eb64  mov rcx,[rax]                                 ; R *(*(a1+0x0)+0x0)+0x0
  bc5eb67  lea rdx,[rbp-0x30]                            
  bc5eb6b  mov r9d,1                                     
  bc5eb71  call 0xA78940                                 ; -> sub_a78940
  bc5eb76  nop                                           
  bc5eb77  mov r13,[rbp-0x20]                            
  bc5eb7b  mov rax,[rbp-0x30]                            
  bc5eb7f  mov r15,[rbp-0x28]                            
  bc5eb83  mov r12,[rax]                                 
  bc5eb86  test r15,r15                                  
  bc5eb89  je short 0xBC5EBB8                            ; -> loc_bc5ebb8
  bc5eb8b  lock dec dword ptr [r15+8]                    
  bc5eb90  jne short 0xBC5EBB8                           ; -> loc_bc5ebb8
  bc5eb92  mov rax,[r15]                                 
  bc5eb95  mov rax,[rax]                                 
  bc5eb98  mov rcx,r15                                   
  bc5eb9b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5eba1  lock dec dword ptr [r15+0xC]                  
  bc5eba6  jne short 0xBC5EBB8                           ; -> loc_bc5ebb8
  bc5eba8  mov rax,[r15]                                 
  bc5ebab  mov rax,[rax+8]                               
  bc5ebaf  mov rcx,r15                                   
  bc5ebb2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc5ebb8:  ; from bc5eb89, bc5eb90, bc5eba6
  bc5ebb8  add r12,r13                                   
  bc5ebbb  mov [rsi+8],r12                               ; W *(a1+0x0)+0x8
  bc5ebbf  mov [rsi+0x10],r12                            ; W *(a1+0x0)+0x10
  bc5ebc3  lea rax,[r14+r14*8]                           
  bc5ebc7  lea rax,[r12+rax*4]                           
  bc5ebcb  mov [rsi+0x18],rax                            ; W *(a1+0x0)+0x18
  bc5ebcf  mov rax,[rbx]                                 
  bc5ebd2  mov rcx,[rdi]                                 
  bc5ebd5  cmp rcx,rax                                   
  bc5ebd8  je 0xBC5EC57                                  ; -> loc_bc5ec57
  bc5ebde  xchg ax,ax                                    

loc_bc5ebe0:  ; from bc5ec55
  bc5ebe0  movss xmm0,[rcx]                              
  bc5ebe4  movss [r12],xmm0                              
  bc5ebea  movss xmm0,[rcx+4]                            
  bc5ebef  movss [r12+4],xmm0                            
  bc5ebf6  movss xmm0,[rcx+8]                            
  bc5ebfb  movss [r12+8],xmm0                            
  bc5ec02  movss xmm0,[rcx+0xC]                          
  bc5ec07  movss [r12+0xC],xmm0                          
  bc5ec0e  movss xmm0,[rcx+0x10]                         
  bc5ec13  movss [r12+0x10],xmm0                         
  bc5ec1a  movss xmm0,[rcx+0x14]                         
  bc5ec1f  movss [r12+0x14],xmm0                         
  bc5ec26  movss xmm0,[rcx+0x18]                         
  bc5ec2b  movss [r12+0x18],xmm0                         
  bc5ec32  movss xmm0,[rcx+0x1C]                         
  bc5ec37  movss [r12+0x1C],xmm0                         
  bc5ec3e  movss xmm0,[rcx+0x20]                         
  bc5ec43  movss [r12+0x20],xmm0                         
  bc5ec4a  add r12,0x24                                  
  bc5ec4e  add rcx,0x24                                  
  bc5ec52  cmp rcx,rax                                   
  bc5ec55  jne short 0xBC5EBE0                           ; -> loc_bc5ebe0

loc_bc5ec57:  ; from bc5ebd8
  bc5ec57  mov [rsi+0x10],r12                            ; W *(a1+0x0)+0x10

loc_bc5ec5b:  ; from bc5eb30
  bc5ec5b  add rsp,0x58                                  
  bc5ec5f  pop rbx                                       
  bc5ec60  pop rdi                                       
  bc5ec61  pop rsi                                       
  bc5ec62  pop r12                                       
  bc5ec64  pop r13                                       
  bc5ec66  pop r14                                       
  bc5ec68  pop r15                                       
  bc5ec6a  pop rbp                                       
  bc5ec6b  ret                                           

loc_bc5ec6c:  ; from bc5eb46
  bc5ec6c  call 0x75B60                                  ; -> sub_75b60
  bc5ec71  int3                                          
  bc5ec72  nop [rax+rax]                                 ; R ret@75b60+0x0+idx
  bc5ec80  mov [rsp+0x10],rdx                            
  bc5ec85  push rbp                                      
  bc5ec86  push r15                                      
  bc5ec88  push r14                                      
  bc5ec8a  push r13                                      
  bc5ec8c  push r12                                      
  bc5ec8e  push rsi                                      
  bc5ec8f  push rdi                                      
  bc5ec90  push rbx                                      
  bc5ec91  sub rsp,0x28                                  
  bc5ec95  lea rbp,[rdx+0x50]                            
  bc5ec99  call 0xEEC6E40                                ; -> sub_eec6e40
  bc5ec9e  int3                                          
  bc5ec9f  int3                                          
  bc5eca0  push rbp                                      
  bc5eca1  push r15                                      
  bc5eca3  push r14                                      
  bc5eca5  push r13                                      
  bc5eca7  push r12                                      
  bc5eca9  push rsi                                      
  bc5ecaa  push rdi                                      
  bc5ecab  push rbx                                      
  bc5ecac  sub rsp,0x58                                  
  bc5ecb0  lea rbp,[rsp+0x50]                            
  bc5ecb5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc5ecbd  test rdx,rdx                                  
  bc5ecc0  je 0xBC5EE33                                  ; -> loc_bc5ee33
  bc5ecc6  mov r14,rdx                                   
  bc5ecc9  mov rax,rdx                                   
  bc5eccc  shr rax,0x3A                                  
  bc5ecd0  jne 0xBC5EE44                                 ; -> loc_bc5ee44
  bc5ecd6  mov rbx,r9                                    
  bc5ecd9  mov rdi,r8                                    
  bc5ecdc  mov rsi,rcx                                   
  bc5ecdf  shl r14,6                                     
  bc5ece3  mov rax,[rcx]                                 
  bc5ece6  mov rcx,[rax]                                 
  bc5ece9  lea rdx,[rbp-0x30]                            
  bc5eced  mov r9d,1                                     
  bc5ecf3  mov r8,r14                                    
  bc5ecf6  call 0xA78940                                 ; -> sub_a78940
  bc5ecfb  nop                                           
  bc5ecfc  mov r13,[rbp-0x20]                            
  bc5ed00  mov rax,[rbp-0x30]                            
  bc5ed04  mov r15,[rbp-0x28]                            
  bc5ed08  mov r12,[rax]                                 
  bc5ed0b  test r15,r15                                  
  bc5ed0e  je short 0xBC5ED3D                            ; -> loc_bc5ed3d
  bc5ed10  lock dec dword ptr [r15+8]                    
  bc5ed15  jne short 0xBC5ED3D                           ; -> loc_bc5ed3d
  bc5ed17  mov rax,[r15]                                 
  bc5ed1a  mov rax,[rax]                                 
  bc5ed1d  mov rcx,r15                                   
  bc5ed20  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5ed26  lock dec dword ptr [r15+0xC]                  
  bc5ed2b  jne short 0xBC5ED3D                           ; -> loc_bc5ed3d
  bc5ed2d  mov rax,[r15]                                 
  bc5ed30  mov rax,[rax+8]                               
  bc5ed34  mov rcx,r15                                   
  bc5ed37  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc5ed3d:  ; from bc5ed0e, bc5ed15, bc5ed2b
  bc5ed3d  add r12,r13                                   
  bc5ed40  mov [rsi+8],r12                               
  bc5ed44  mov [rsi+0x10],r12                            
  bc5ed48  add r14,r12                                   
  bc5ed4b  mov [rsi+0x18],r14                            
  bc5ed4f  mov rax,[rbx]                                 
  bc5ed52  mov rcx,[rdi]                                 
  bc5ed55  cmp rcx,rax                                   
  bc5ed58  je 0xBC5EE2F                                  ; -> loc_bc5ee2f
  bc5ed5e  xchg ax,ax                                    

loc_bc5ed60:  ; from bc5ee29
  bc5ed60  movss xmm0,[rcx]                              
  bc5ed64  movss [r12],xmm0                              
  bc5ed6a  movss xmm0,[rcx+4]                            
  bc5ed6f  movss [r12+4],xmm0                            
  bc5ed76  movss xmm0,[rcx+8]                            
  bc5ed7b  movss [r12+8],xmm0                            
  bc5ed82  movss xmm0,[rcx+0xC]                          
  bc5ed87  movss [r12+0xC],xmm0                          
  bc5ed8e  movss xmm0,[rcx+0x10]                         
  bc5ed93  movss [r12+0x10],xmm0                         
  bc5ed9a  movss xmm0,[rcx+0x14]                         
  bc5ed9f  movss [r12+0x14],xmm0                         
  bc5eda6  movss xmm0,[rcx+0x18]                         
  bc5edab  movss [r12+0x18],xmm0                         
  bc5edb2  movss xmm0,[rcx+0x1C]                         
  bc5edb7  movss [r12+0x1C],xmm0                         
  bc5edbe  movss xmm0,[rcx+0x20]                         
  bc5edc3  movss [r12+0x20],xmm0                         
  bc5edca  movss xmm0,[rcx+0x24]                         
  bc5edcf  movss [r12+0x24],xmm0                         
  bc5edd6  movss xmm0,[rcx+0x28]                         
  bc5eddb  movss [r12+0x28],xmm0                         
  bc5ede2  movss xmm0,[rcx+0x2C]                         
  bc5ede7  movss [r12+0x2C],xmm0                         
  bc5edee  movss xmm0,[rcx+0x30]                         
  bc5edf3  movss [r12+0x30],xmm0                         
  bc5edfa  movss xmm0,[rcx+0x34]                         
  bc5edff  movss [r12+0x34],xmm0                         
  bc5ee06  movss xmm0,[rcx+0x38]                         
  bc5ee0b  movss [r12+0x38],xmm0                         
  bc5ee12  movss xmm0,[rcx+0x3C]                         
  bc5ee17  movss [r12+0x3C],xmm0                         
  bc5ee1e  add r12,0x40                                  
  bc5ee22  add rcx,0x40                                  
  bc5ee26  cmp rcx,rax                                   
  bc5ee29  jne 0xBC5ED60                                 ; -> loc_bc5ed60

loc_bc5ee2f:  ; from bc5ed58
  bc5ee2f  mov [rsi+0x10],r12                            

loc_bc5ee33:  ; from bc5ecc0
  bc5ee33  add rsp,0x58                                  
  bc5ee37  pop rbx                                       
  bc5ee38  pop rdi                                       
  bc5ee39  pop rsi                                       
  bc5ee3a  pop r12                                       
  bc5ee3c  pop r13                                       
  bc5ee3e  pop r14                                       
  bc5ee40  pop r15                                       
  bc5ee42  pop rbp                                       
  bc5ee43  ret                                           

loc_bc5ee44:  ; from bc5ecd0
  bc5ee44  call 0x75B60                                  ; -> sub_75b60
  bc5ee49  int3                                          
  bc5ee4a  nop [rax+rax]                                 ; R ret@75b60+0x0+idx
  bc5ee50  mov [rsp+0x10],rdx                            
  bc5ee55  push rbp                                      
  bc5ee56  push r15                                      
  bc5ee58  push r14                                      
  bc5ee5a  push r13                                      
  bc5ee5c  push r12                                      
  bc5ee5e  push rsi                                      
  bc5ee5f  push rdi                                      
  bc5ee60  push rbx                                      
  bc5ee61  sub rsp,0x28                                  
  bc5ee65  lea rbp,[rdx+0x50]                            
  bc5ee69  call 0xEEC6E40                                ; -> sub_eec6e40
  bc5ee6e  int3                                          
  bc5ee6f  int3                                          
  bc5ee70  push rbp                                      
  bc5ee71  push r15                                      
  bc5ee73  push r14                                      
  bc5ee75  push r13                                      
  bc5ee77  push r12                                      
  bc5ee79  push rsi                                      
  bc5ee7a  push rdi                                      
  bc5ee7b  push rbx                                      
  bc5ee7c  sub rsp,0x78                                  
  bc5ee80  lea rbp,[rsp+0x70]                            
  bc5ee85  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc5ee8d  test rdx,rdx                                  
  bc5ee90  je 0xBC5EFBC                                  ; -> loc_bc5efbc
  bc5ee96  mov r14,rdx                                   
  bc5ee99  mov rax,0x38E38E38E38E38F                     
  bc5eea3  cmp rdx,rax                                   
  bc5eea6  jae 0xBC5EFCD                                 ; -> loc_bc5efcd
  bc5eeac  mov rbx,r9                                    
  bc5eeaf  mov rdi,r8                                    
  bc5eeb2  mov rsi,rcx                                   
  bc5eeb5  lea rax,[r14*8]                               
  bc5eebd  lea r8,[rax+rax*8]                            
  bc5eec1  mov rax,[rcx]                                 
  bc5eec4  mov rcx,[rax]                                 
  bc5eec7  lea rdx,[rbp-0x50]                            
  bc5eecb  mov r9d,1                                     
  bc5eed1  call 0xA78940                                 ; -> sub_a78940
  bc5eed6  nop                                           
  bc5eed7  mov r12,[rbp-0x40]                            
  bc5eedb  mov rax,[rbp-0x50]                            
  bc5eedf  mov r15,[rbp-0x48]                            
  bc5eee3  mov r13,[rax]                                 
  bc5eee6  test r15,r15                                  
  bc5eee9  je short 0xBC5EF18                            ; -> loc_bc5ef18
  bc5eeeb  lock dec dword ptr [r15+8]                    
  bc5eef0  jne short 0xBC5EF18                           ; -> loc_bc5ef18
  bc5eef2  mov rax,[r15]                                 
  bc5eef5  mov rax,[rax]                                 
  bc5eef8  mov rcx,r15                                   
  bc5eefb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5ef01  lock dec dword ptr [r15+0xC]                  
  bc5ef06  jne short 0xBC5EF18                           ; -> loc_bc5ef18
  bc5ef08  mov rax,[r15]                                 
  bc5ef0b  mov rax,[rax+8]                               
  bc5ef0f  mov rcx,r15                                   
  bc5ef12  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc5ef18:  ; from bc5eee9, bc5eef0, bc5ef06
  bc5ef18  add r13,r12                                   
  bc5ef1b  mov [rsi+8],r13                               
  bc5ef1f  mov [rsi+0x10],r13                            
  bc5ef23  lea rax,[r14+r14*8]                           
  bc5ef27  lea rax,[rax*8]                               
  bc5ef2f  add rax,r13                                   
  bc5ef32  mov [rsi+0x18],rax                            
  bc5ef36  mov [rbp-0x18],rsi                            
  bc5ef3a  mov r14,[rbx]                                 
  bc5ef3d  mov rdi,[rdi]                                 
  bc5ef40  mov [rbp-0x50],r13                            
  bc5ef44  mov [rbp-0x40],rsi                            
  bc5ef48  cmp rdi,r14                                   
  bc5ef4b  je short 0xBC5EFB8                            ; -> loc_bc5efb8
  bc5ef4d  lea rbx,[rbp-0x20]                            
  bc5ef51  nop [rax+rax]                                 

loc_bc5ef60:  ; from bc5efb6
  bc5ef60  mov [rbp-8],r13                               
  bc5ef64  movups xmm0,[rdi]                             
  bc5ef67  movups [r13],xmm0                             
  bc5ef6c  lea rax,[r13+0x10]                            
  bc5ef70  mov byte ptr [r13+0x30],0xFF                  
  bc5ef75  mov [rbp-0x10],rax                            
  bc5ef79  mov [rbp-0x20],rax                            
  bc5ef7d  movsx rcx,byte ptr [rdi+0x30]                 
  bc5ef82  inc rcx                                       
  bc5ef85  add rdi,0x10                                  
  bc5ef89  mov rdx,rbx                                   
  bc5ef8c  mov r8,rdi                                    
  bc5ef8f  call 0xBC5E9F0                                ; -> sub_bc5e9f0
  bc5ef94  nop                                           
  bc5ef95  movzx eax,byte ptr [rdi+0x30]                 
  bc5ef99  mov rcx,[rbp-8]                               
  bc5ef9d  mov [rcx+0x40],al                             
  bc5efa0  mov rax,[rdi+0x28]                            
  bc5efa4  mov [rcx+0x38],rax                            
  bc5efa8  add rcx,0x48                                  
  bc5efac  add rdi,0x38                                  
  bc5efb0  cmp rdi,r14                                   
  bc5efb3  mov r13,rcx                                   
  bc5efb6  jne short 0xBC5EF60                           ; -> loc_bc5ef60

loc_bc5efb8:  ; from bc5ef4b
  bc5efb8  mov [rsi+0x10],r13                            

loc_bc5efbc:  ; from bc5ee90
  bc5efbc  add rsp,0x78                                  
  bc5efc0  pop rbx                                       
  ... (--max 400)
```

## CALLERS
```
  0xbc5e1f0 sub_bc5e1f0 size 0x130
  0xbc5e700 sub_bc5e700 size 0x244
  0xbc5ee70 sub_bc5ee70 size 0x163
  -- 3 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x567b890   sub_567b890       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_567b890.cpp;src\client\features\render\native\helpers\sub_567b890.h
  0xbc5eb10   sub_bc5eb10       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc5eb10.cpp;src\client\features\render\native\helpers\sub_bc5eb10.h
  0xbc5eca0   sub_bc5eca0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc5eca0.cpp;src\client\features\render\native\helpers\sub_bc5eca0.h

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

