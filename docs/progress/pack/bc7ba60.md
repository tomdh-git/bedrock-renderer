# ctxpack build 0xbc7ba60

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc7ba60
  size       : 0x8fa (2298 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 8 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbc7ba60..0xbc7c35a)
```
sub_bc7ba60  [0xbc7ba60..0xbc7da60)  size 0x2000  1 xrefs in
  bc7ba60  push rbp                                      
  bc7ba61  push r15                                      
  bc7ba63  push r14                                      
  bc7ba65  push r13                                      
  bc7ba67  push r12                                      
  bc7ba69  push rsi                                      
  bc7ba6a  push rdi                                      
  bc7ba6b  push rbx                                      
  bc7ba6c  sub rsp,0x158                                 
  bc7ba73  lea rbp,[rsp+0x80]                            
  bc7ba7b  mov qword ptr [rbp+0xD0],0xFFFFFFFFFFFFFFFE   
  bc7ba86  mov [rbp+0x88],r9                             
  bc7ba8d  mov r9,rdx                                    
  bc7ba90  mov rsi,rcx                                   
  bc7ba93  movzx eax,word ptr [r8+4]                     ; R a2+0x4
  bc7ba98  mov ecx,[rdx]                                 ; R a1+0x0
  bc7ba9a  mov r10d,[rdx+4]                              ; R a1+0x4
  bc7ba9e  add eax,ecx                                   
  bc7baa0  dec eax                                       
  bc7baa2  cdq                                           
  bc7baa3  idiv ecx                                      
  bc7baa5  mov ecx,eax                                   
  bc7baa7  movzx eax,word ptr [r8+6]                     ; R a2+0x6
  bc7baac  add eax,r10d                                  
  bc7baaf  dec eax                                       
  bc7bab1  cdq                                           
  bc7bab2  idiv r10d                                     
  bc7bab5  mov edx,[r9+8]                                ; R a1+0x8
  bc7bab9  cmp byte ptr [rsi+0x20],1                     ; R a0+0x20
  bc7babd  jne short 0xBC7BAEF                           ; -> loc_bc7baef
  bc7babf  cmp byte ptr [rsi+0x38],1                     ; R a0+0x38
  bc7bac3  jne short 0xBC7BAEF                           ; -> loc_bc7baef
  bc7bac5  cmp byte ptr [rsi+0x50],1                     ; R a0+0x50
  bc7bac9  jne short 0xBC7BAEF                           ; -> loc_bc7baef
  bc7bacb  cmp [rsi],ecx                                 ; R a0+0x0
  bc7bacd  jne short 0xBC7BAEF                           ; -> loc_bc7baef
  bc7bacf  cmp [rsi+4],eax                               ; R a0+0x4
  bc7bad2  jne short 0xBC7BAEF                           ; -> loc_bc7baef
  bc7bad4  cmp [rsi+8],edx                               ; R a0+0x8
  bc7bad7  jne short 0xBC7BAEF                           ; -> loc_bc7baef
  bc7bad9  lea rcx,[rsi+0x28]                            ; R a0+0x28
  bc7badd  lea rdx,[rsi+0x40]                            ; R a0+0x40
  bc7bae1  call 0xBC7C4E0                                ; -> sub_bc7c4e0
  bc7bae6  mov byte ptr [rsi+0x58],1                     ; W a0+0x58
  bc7baea  jmp 0xBC7C2DD                                 ; -> loc_bc7c2dd

loc_bc7baef:  ; from bc7babd, bc7bac3, bc7bac9, bc7bacd, bc7bad2, bc7bad7
  bc7baef  mov [rsi],ecx                                 
  bc7baf1  mov [rsi+4],eax                               
  bc7baf4  mov [rsi+8],edx                               
  bc7baf7  mov dword ptr [rbp+0xB],0                     
  bc7bafe  mov dword ptr [rbp+8],0                       
  bc7bb05  mov dword ptr [rbp+0x14],1                    
  bc7bb0c  lea r14,[rbp+0x18]                            
  bc7bb10  xorps xmm0,xmm0                               
  bc7bb13  movups [rbp+0x18],xmm0                        
  bc7bb17  mov qword ptr [rbp+0x28],0                    
  bc7bb1f  mov qword ptr [rbp+0x30],0xF                  
  bc7bb27  mov dword ptr [rbp+0x38],0                    
  bc7bb2e  mov byte ptr [rbp+0x3D],0                     
  bc7bb32  mov [rbp],ecx                                 
  bc7bb35  mov [rbp+4],eax                               
  bc7bb38  mov [rbp+0x10],edx                            
  bc7bb3b  mov dword ptr [rbp+8],0xA                     
  bc7bb42  lea r9,[0xF56EDF0]                            ; [data_f56edf0] "Scattering Buffer"
  bc7bb49  mov edx,0x11                                  
  bc7bb4e  mov rcx,r14                                   
  bc7bb51  call 0x9D6D0                                  ; -> sub_9d6d0
  bc7bb56  nop                                           
  bc7bb57  mov dword ptr [rbp+0x38],8                    
  bc7bb5e  lea rcx,[rbp+0x90]                            
  bc7bb65  mov rdx,rbp                                   
  bc7bb68  call 0xBC431B0                                ; -> sub_bc431b0
  bc7bb6d  nop                                           
  bc7bb6e  lea rdx,[rbp+0x40]                            
  bc7bb72  lea r8,[rbp+0x90]                             
  bc7bb79  mov rcx,[rbp+0x88]                            
  bc7bb80  call 0x56BD700                                ; -> sub_56bd700
  bc7bb85  nop                                           
  bc7bb86  mov rax,[rbp+0x40]                            
  bc7bb8a  mov rbx,[rbp+0x48]                            
  bc7bb8e  xorps xmm0,xmm0                               
  bc7bb91  movaps [rbp+0x40],xmm0                        
  bc7bb95  cmp byte ptr [rsi+0x20],1                     
  bc7bb99  jne short 0xBC7BBE4                           ; -> loc_bc7bbe4
  bc7bb9b  test rbx,rbx                                  
  bc7bb9e  je short 0xBC7BBA4                            ; -> loc_bc7bba4
  bc7bba0  lock inc dword ptr [rbx+8]                    

loc_bc7bba4:  ; from bc7bb9e
  bc7bba4  mov [rsi+0x10],rax                            
  bc7bba8  mov r15,[rsi+0x18]                            
  bc7bbac  mov [rsi+0x18],rbx                            
  bc7bbb0  test r15,r15                                  
  bc7bbb3  je short 0xBC7BC00                            ; -> loc_bc7bc00
  bc7bbb5  lock dec dword ptr [r15+8]                    
  bc7bbba  jne short 0xBC7BC00                           ; -> loc_bc7bc00
  bc7bbbc  mov rax,[r15]                                 
  bc7bbbf  mov rax,[rax]                                 
  bc7bbc2  mov rcx,r15                                   
  bc7bbc5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7bbcb  lock dec dword ptr [r15+0xC]                  
  bc7bbd0  jne short 0xBC7BC00                           ; -> loc_bc7bc00
  bc7bbd2  mov rax,[r15]                                 
  bc7bbd5  mov rax,[rax+8]                               
  bc7bbd9  mov rcx,r15                                   
  bc7bbdc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7bbe2  jmp short 0xBC7BC00                           ; -> loc_bc7bc00

loc_bc7bbe4:  ; from bc7bb99
  bc7bbe4  lea rcx,[rsi+0x10]                            
  bc7bbe8  movups [rcx],xmm0                             
  bc7bbeb  test rbx,rbx                                  
  bc7bbee  je short 0xBC7BBF4                            ; -> loc_bc7bbf4
  bc7bbf0  lock inc dword ptr [rbx+8]                    

loc_bc7bbf4:  ; from bc7bbee
  bc7bbf4  mov [rsi+0x10],rax                            
  bc7bbf8  mov [rsi+0x18],rbx                            
  bc7bbfc  mov byte ptr [rsi+0x20],1                     

loc_bc7bc00:  ; from bc7bbb3, bc7bbba, bc7bbd0, bc7bbe2
  bc7bc00  test rbx,rbx                                  
  bc7bc03  je short 0xBC7BC30                            ; -> loc_bc7bc30
  bc7bc05  lock dec dword ptr [rbx+8]                    
  bc7bc09  jne short 0xBC7BC30                           ; -> loc_bc7bc30
  bc7bc0b  mov rax,[rbx]                                 
  bc7bc0e  mov rax,[rax]                                 
  bc7bc11  mov rcx,rbx                                   
  bc7bc14  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7bc1a  lock dec dword ptr [rbx+0xC]                  
  bc7bc1e  jne short 0xBC7BC30                           ; -> loc_bc7bc30
  bc7bc20  mov rax,[rbx]                                 
  bc7bc23  mov rax,[rax+8]                               
  bc7bc27  mov rcx,rbx                                   
  bc7bc2a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7bc30:  ; from bc7bc03, bc7bc09, bc7bc1e
  bc7bc30  mov rbx,[rbp+0x48]                            
  bc7bc34  test rbx,rbx                                  
  bc7bc37  je short 0xBC7BC64                            ; -> loc_bc7bc64
  bc7bc39  lock dec dword ptr [rbx+8]                    
  bc7bc3d  jne short 0xBC7BC64                           ; -> loc_bc7bc64
  bc7bc3f  mov rax,[rbx]                                 
  bc7bc42  mov rax,[rax]                                 
  bc7bc45  mov rcx,rbx                                   
  bc7bc48  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7bc4e  lock dec dword ptr [rbx+0xC]                  
  bc7bc52  jne short 0xBC7BC64                           ; -> loc_bc7bc64
  bc7bc54  mov rax,[rbx]                                 
  bc7bc57  mov rax,[rax+8]                               
  bc7bc5b  mov rcx,rbx                                   
  bc7bc5e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7bc64:  ; from bc7bc37, bc7bc3d, bc7bc52
  bc7bc64  mov rax,[rbp+0xC0]                            
  bc7bc6b  cmp rax,0x10                                  
  bc7bc6f  jb short 0xBC7BCA9                            ; -> loc_bc7bca9
  bc7bc71  mov rcx,[rbp+0xA8]                            
  bc7bc78  lea rdx,[rax+1]                               
  bc7bc7c  cmp rdx,0x1000                                
  bc7bc83  jb short 0xBC7BCA4                            ; -> loc_bc7bca4
  bc7bc85  mov r8,[rcx-8]                                
  bc7bc89  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7bc8d  sub rcx,r8                                    
  bc7bc90  cmp rcx,0x20                                  
  bc7bc94  jae 0xBC7C333                                 ; -> loc_bc7c333
  bc7bc9a  add rax,0x28                                  
  bc7bc9e  mov rdx,rax                                   
  bc7bca1  mov rcx,r8                                    

loc_bc7bca4:  ; from bc7bc83
  bc7bca4  call 0xE935700                                ; -> sub_e935700

loc_bc7bca9:  ; from bc7bc6f
  bc7bca9  mov rax,[rbp+0x10]                            
  bc7bcad  mov [rbp+0xA0],rax                            
  bc7bcb4  movups xmm0,[rbp]                             
  bc7bcb8  movaps [rbp+0x90],xmm0                        
  bc7bcbf  xorps xmm0,xmm0                               
  bc7bcc2  movups [rbp+0xA8],xmm0                        
  bc7bcc9  movups [rbp+0xB8],xmm0                        
  bc7bcd0  mov r15,[rbp+0x28]                            
  bc7bcd4  cmp qword ptr [rbp+0x30],0x10                 
  bc7bcd9  jb short 0xBC7BCDF                            ; -> loc_bc7bcdf
  bc7bcdb  mov r14,[rbp+0x18]                            

loc_bc7bcdf:  ; from bc7bcd9
  bc7bcdf  test r15,r15                                  
  bc7bce2  js 0xBC7C34D                                  ; -> loc_bc7c34d
  bc7bce8  lea r13,[rbp+0x38]                            
  bc7bcec  lea rbx,[rbp+0xA8]                            
  bc7bcf3  cmp r15,0xF                                   
  bc7bcf7  ja short 0xBC7BD3E                            ; -> loc_bc7bd3e
  bc7bcf9  mov [rbp+0xB8],r15                            
  bc7bd00  mov qword ptr [rbp+0xC0],0xF                  
  bc7bd0b  movups xmm0,[r14]                             
  bc7bd0f  movups [rbx],xmm0                             
  bc7bd12  lea rdi,[rbp+0xC8]                            
  bc7bd19  movzx eax,word ptr [r13+4]                    
  bc7bd1e  mov [rbp+0xCC],ax                             
  bc7bd25  mov eax,[r13]                                 
  bc7bd29  mov [rbp+0xC8],eax                            
  bc7bd2f  mov dword ptr [rbp+0x98],0x29                 
  bc7bd39  jmp 0xBC7BE00                                 ; -> loc_bc7be00

loc_bc7bd3e:  ; from bc7bcf7
  bc7bd3e  mov rdx,r15                                   
  bc7bd41  or rdx,0xF                                    
  bc7bd45  cmp rdx,0x17                                  
  bc7bd49  mov edi,0x16                                  
  bc7bd4e  cmovae rdi,rdx                                
  bc7bd52  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc7bd59  mov rax,[rcx]                                 
  bc7bd5c  mov rax,[rax+8]                               
  bc7bd60  cmp rdx,0xFFF                                 
  bc7bd67  jb short 0xBC7BD92                            ; -> loc_bc7bd92
  bc7bd69  lea rdx,[rdi+0x28]                            
  bc7bd6d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7bd73  nop                                           
  bc7bd74  mov r12,rax                                   
  bc7bd77  test rax,rax                                  
  bc7bd7a  je 0xBC7C2F1                                  ; -> loc_bc7c2f1

loc_bc7bd80:  ; from bc7c2fb
  bc7bd80  mov rax,r12                                   
  bc7bd83  add r12,0x27                                  
  bc7bd87  and r12,0xFFFFFFFFFFFFFFE0                    
  bc7bd8b  mov [r12-8],rax                               
  bc7bd90  jmp short 0xBC7BDA9                           ; -> loc_bc7bda9

loc_bc7bd92:  ; from bc7bd67
  bc7bd92  lea rdx,[rdi+1]                               
  bc7bd96  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7bd9c  nop                                           
  bc7bd9d  mov r12,rax                                   
  bc7bda0  test rax,rax                                  
  bc7bda3  je 0xBC7C300                                  ; -> loc_bc7c300

loc_bc7bda9:  ; from bc7bd90, bc7c30d
  bc7bda9  mov [rbp+0xA8],r12                            
  bc7bdb0  mov [rbp+0xB8],r15                            
  bc7bdb7  mov [rbp+0xC0],rdi                            
  bc7bdbe  inc r15                                       
  bc7bdc1  mov rcx,r12                                   
  bc7bdc4  mov rdx,r14                                   
  bc7bdc7  mov r8,r15                                    
  bc7bdca  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bc7bdcf  cmp qword ptr [rbp+0xC0],0x18                 
  bc7bdd7  lea rdi,[rbp+0xC8]                            
  bc7bdde  mov eax,[r13]                                 
  bc7bde2  mov [rbp+0xC8],eax                            
  bc7bde8  movzx eax,word ptr [r13+4]                    
  bc7bded  mov [rbp+0xCC],ax                             
  bc7bdf4  mov dword ptr [rbp+0x98],0x29                 
  bc7bdfe  jae short 0xBC7BE17                           ; -> loc_bc7be17

loc_bc7be00:  ; from bc7bd39
  bc7be00  lea r9,[0xF7E3FFE]                            ; [data_f7e3ffe] "Cascaded Shadow Buffer 1"
  bc7be07  mov edx,0x18                                  
  bc7be0c  mov rcx,rbx                                   
  bc7be0f  call 0x9D6D0                                  ; -> sub_9d6d0
  bc7be14  nop                                           
  bc7be15  jmp short 0xBC7BE45                           ; -> loc_bc7be45

loc_bc7be17:  ; from bc7bdfe
  bc7be17  mov rax,[rbp+0xA8]                            
  bc7be1e  mov qword ptr [rbp+0xB8],0x18                 
  bc7be29  movups xmm0,[0xF7E3FFE]                       ; [data_f7e3ffe] "Cascaded Shadow Buffer 1"
  bc7be30  movups [rax],xmm0                             
  bc7be33  mov rcx,0x3120726566667542                    
  bc7be3d  mov [rax+0x10],rcx                            
  bc7be41  mov byte ptr [rax+0x18],0                     

loc_bc7be45:  ; from bc7be15
  bc7be45  lea rcx,[rbp+0x40]                            
  bc7be49  lea rdx,[rbp+0x90]                            
  bc7be50  call 0xBC431B0                                ; -> sub_bc431b0
  bc7be55  nop                                           
  bc7be56  lea rdx,[rbp-0x50]                            
  bc7be5a  lea r8,[rbp+0x40]                             
  bc7be5e  mov rcx,[rbp+0x88]                            
  bc7be65  call 0x56BD700                                ; -> sub_56bd700
  bc7be6a  nop                                           
  bc7be6b  mov rax,[rbp-0x50]                            
  bc7be6f  mov r14,[rbp-0x48]                            
  bc7be73  xorps xmm0,xmm0                               
  bc7be76  movaps [rbp-0x50],xmm0                        
  bc7be7a  cmp byte ptr [rsi+0x38],1                     
  bc7be7e  jne short 0xBC7BECA                           ; -> loc_bc7beca
  bc7be80  test r14,r14                                  
  bc7be83  je short 0xBC7BE8A                            ; -> loc_bc7be8a
  bc7be85  lock inc dword ptr [r14+8]                    

loc_bc7be8a:  ; from bc7be83
  bc7be8a  mov [rsi+0x28],rax                            
  bc7be8e  mov r15,[rsi+0x30]                            
  bc7be92  mov [rsi+0x30],r14                            
  bc7be96  test r15,r15                                  
  bc7be99  je short 0xBC7BEE7                            ; -> loc_bc7bee7
  bc7be9b  lock dec dword ptr [r15+8]                    
  bc7bea0  jne short 0xBC7BEE7                           ; -> loc_bc7bee7
  bc7bea2  mov rax,[r15]                                 
  bc7bea5  mov rax,[rax]                                 
  bc7bea8  mov rcx,r15                                   
  bc7beab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7beb1  lock dec dword ptr [r15+0xC]                  
  bc7beb6  jne short 0xBC7BEE7                           ; -> loc_bc7bee7
  bc7beb8  mov rax,[r15]                                 
  bc7bebb  mov rax,[rax+8]                               
  bc7bebf  mov rcx,r15                                   
  bc7bec2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7bec8  jmp short 0xBC7BEE7                           ; -> loc_bc7bee7

loc_bc7beca:  ; from bc7be7e
  bc7beca  lea rcx,[rsi+0x28]                            
  bc7bece  movups [rcx],xmm0                             
  bc7bed1  test r14,r14                                  
  bc7bed4  je short 0xBC7BEDB                            ; -> loc_bc7bedb
  bc7bed6  lock inc dword ptr [r14+8]                    

loc_bc7bedb:  ; from bc7bed4
  bc7bedb  mov [rsi+0x28],rax                            
  bc7bedf  mov [rsi+0x30],r14                            
  bc7bee3  mov byte ptr [rsi+0x38],1                     

loc_bc7bee7:  ; from bc7be99, bc7bea0, bc7beb6, bc7bec8
  bc7bee7  test r14,r14                                  
  bc7beea  je short 0xBC7BF19                            ; -> loc_bc7bf19
  bc7beec  lock dec dword ptr [r14+8]                    
  bc7bef1  jne short 0xBC7BF19                           ; -> loc_bc7bf19
  bc7bef3  mov rax,[r14]                                 
  bc7bef6  mov rax,[rax]                                 
  bc7bef9  mov rcx,r14                                   
  bc7befc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7bf02  lock dec dword ptr [r14+0xC]                  
  bc7bf07  jne short 0xBC7BF19                           ; -> loc_bc7bf19
  bc7bf09  mov rax,[r14]                                 
  bc7bf0c  mov rax,[rax+8]                               
  bc7bf10  mov rcx,r14                                   
  bc7bf13  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7bf19:  ; from bc7beea, bc7bef1, bc7bf07
  bc7bf19  mov r14,[rbp-0x48]                            
  bc7bf1d  test r14,r14                                  
  bc7bf20  je short 0xBC7BF4F                            ; -> loc_bc7bf4f
  bc7bf22  lock dec dword ptr [r14+8]                    
  bc7bf27  jne short 0xBC7BF4F                           ; -> loc_bc7bf4f
  bc7bf29  mov rax,[r14]                                 
  bc7bf2c  mov rax,[rax]                                 
  bc7bf2f  mov rcx,r14                                   
  bc7bf32  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7bf38  lock dec dword ptr [r14+0xC]                  
  bc7bf3d  jne short 0xBC7BF4F                           ; -> loc_bc7bf4f
  bc7bf3f  mov rax,[r14]                                 
  bc7bf42  mov rax,[rax+8]                               
  bc7bf46  mov rcx,r14                                   
  bc7bf49  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7bf4f:  ; from bc7bf20, bc7bf27, bc7bf3d
  bc7bf4f  mov rax,[rbp+0x70]                            
  bc7bf53  cmp rax,0x10                                  
  bc7bf57  jb short 0xBC7BF8E                            ; -> loc_bc7bf8e
  bc7bf59  mov rcx,[rbp+0x58]                            
  bc7bf5d  lea rdx,[rax+1]                               
  bc7bf61  cmp rdx,0x1000                                
  bc7bf68  jb short 0xBC7BF89                            ; -> loc_bc7bf89
  bc7bf6a  mov r8,[rcx-8]                                
  bc7bf6e  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7bf72  sub rcx,r8                                    
  bc7bf75  cmp rcx,0x20                                  
  bc7bf79  jae 0xBC7C333                                 ; -> loc_bc7c333
  bc7bf7f  add rax,0x28                                  
  bc7bf83  mov rdx,rax                                   
  bc7bf86  mov rcx,r8                                    

loc_bc7bf89:  ; from bc7bf68
  bc7bf89  call 0xE935700                                ; -> sub_e935700

loc_bc7bf8e:  ; from bc7bf57
  bc7bf8e  mov rax,[rbp+0xA0]                            
  bc7bf95  mov [rbp+0x50],rax                            
  bc7bf99  movaps xmm0,[rbp+0x90]                        
  bc7bfa0  movaps [rbp+0x40],xmm0                        
  bc7bfa4  xorps xmm0,xmm0                               
  bc7bfa7  movups [rbp+0x58],xmm0                        
  bc7bfab  movups [rbp+0x68],xmm0                        
  bc7bfaf  mov r15,[rbp+0xB8]                            
  bc7bfb6  cmp qword ptr [rbp+0xC0],0x10                 
  bc7bfbe  jb short 0xBC7BFC7                            ; -> loc_bc7bfc7
  bc7bfc0  mov rbx,[rbp+0xA8]                            

loc_bc7bfc7:  ; from bc7bfbe
  bc7bfc7  test r15,r15                                  
  bc7bfca  js 0xBC7C353                                  ; -> loc_bc7c353
  bc7bfd0  lea r14,[rbp+0x58]                            
  bc7bfd4  cmp r15,0xF                                   
  bc7bfd8  ja short 0xBC7BFFF                            ; -> loc_bc7bfff
  bc7bfda  mov [rbp+0x68],r15                            
  bc7bfde  mov qword ptr [rbp+0x70],0xF                  
  bc7bfe6  movups xmm0,[rbx]                             
  bc7bfe9  movups [r14],xmm0                             
  bc7bfed  movzx eax,word ptr [rdi+4]                    
  bc7bff1  mov [rbp+0x7C],ax                             
  bc7bff5  mov eax,[rdi]                                 
  bc7bff7  mov [rbp+0x78],eax                            
  bc7bffa  jmp 0xBC7C09C                                 ; -> loc_bc7c09c

loc_bc7bfff:  ; from bc7bfd8
  bc7bfff  mov rdx,r15                                   
  bc7c002  or rdx,0xF                                    
  bc7c006  cmp rdx,0x17                                  
  bc7c00a  mov r13d,0x16                                 
  bc7c010  cmovae r13,rdx                                
  bc7c014  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc7c01b  mov rax,[rcx]                                 
  bc7c01e  mov rax,[rax+8]                               
  bc7c022  cmp rdx,0xFFF                                 
  bc7c029  jb short 0xBC7C054                            ; -> loc_bc7c054
  bc7c02b  lea rdx,[r13+0x28]                            
  bc7c02f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7c035  nop                                           
  bc7c036  mov r12,rax                                   
  bc7c039  test rax,rax                                  
  bc7c03c  je 0xBC7C312                                  ; -> loc_bc7c312

loc_bc7c042:  ; from bc7c31c
  bc7c042  mov rax,r12                                   
  bc7c045  add r12,0x27                                  
  bc7c049  and r12,0xFFFFFFFFFFFFFFE0                    
  bc7c04d  mov [r12-8],rax                               
  bc7c052  jmp short 0xBC7C06B                           ; -> loc_bc7c06b

loc_bc7c054:  ; from bc7c029
  bc7c054  lea rdx,[r13+1]                               
  bc7c058  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7c05e  nop                                           
  bc7c05f  mov r12,rax                                   
  bc7c062  test rax,rax                                  
  bc7c065  je 0xBC7C321                                  ; -> loc_bc7c321

loc_bc7c06b:  ; from bc7c052, bc7c32e
  bc7c06b  mov [rbp+0x58],r12                            
  bc7c06f  mov [rbp+0x68],r15                            
  bc7c073  mov [rbp+0x70],r13                            
  bc7c077  inc r15                                       
  bc7c07a  mov rcx,r12                                   
  bc7c07d  mov rdx,rbx                                   
  bc7c080  mov r8,r15                                    
  bc7c083  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bc7c088  cmp qword ptr [rbp+0x70],0x18                 
  bc7c08d  mov eax,[rdi]                                 
  bc7c08f  mov [rbp+0x78],eax                            
  bc7c092  movzx eax,word ptr [rdi+4]                    
  bc7c096  mov [rbp+0x7C],ax                             
  bc7c09a  jae short 0xBC7C0B3                           ; -> loc_bc7c0b3

loc_bc7c09c:  ; from bc7bffa
  bc7c09c  lea r9,[0xF7DDB2A]                            ; [data_f7ddb2a] "Cascaded Shadow Buffer 2"
  bc7c0a3  mov edx,0x18                                  
  bc7c0a8  mov rcx,r14                                   
  bc7c0ab  call 0x9D6D0                                  ; -> sub_9d6d0
  bc7c0b0  nop                                           
  bc7c0b1  jmp short 0xBC7C0DB                           ; -> loc_bc7c0db

loc_bc7c0b3:  ; from bc7c09a
  bc7c0b3  mov rax,[rbp+0x58]                            
  bc7c0b7  mov qword ptr [rbp+0x68],0x18                 
  bc7c0bf  movups xmm0,[0xF7DDB2A]                       ; [data_f7ddb2a] "Cascaded Shadow Buffer 2"
  bc7c0c6  movups [rax],xmm0                             
  bc7c0c9  mov rcx,0x3220726566667542                    
  bc7c0d3  mov [rax+0x10],rcx                            
  bc7c0d7  mov byte ptr [rax+0x18],0                     

loc_bc7c0db:  ; from bc7c0b1
  bc7c0db  lea rcx,[rbp-0x50]                            
  bc7c0df  lea rdx,[rbp+0x40]                            
  bc7c0e3  call 0xBC431B0                                ; -> sub_bc431b0
  bc7c0e8  nop                                           
  bc7c0e9  lea rdx,[rbp-0x10]                            
  bc7c0ed  lea r8,[rbp-0x50]                             
  bc7c0f1  mov rcx,[rbp+0x88]                            
  bc7c0f8  call 0x56BD700                                ; -> sub_56bd700
  bc7c0fd  nop                                           
  bc7c0fe  mov rax,[rbp-0x10]                            
  bc7c102  mov rdi,[rbp-8]                               
  bc7c106  xorps xmm0,xmm0                               
  bc7c109  movaps [rbp-0x10],xmm0                        
  bc7c10d  cmp byte ptr [rsi+0x50],1                     
  bc7c111  jne short 0xBC7C15A                           ; -> loc_bc7c15a
  bc7c113  test rdi,rdi                                  
  bc7c116  je short 0xBC7C11C                            ; -> loc_bc7c11c
  bc7c118  lock inc dword ptr [rdi+8]                    

loc_bc7c11c:  ; from bc7c116
  bc7c11c  mov [rsi+0x40],rax                            
  bc7c120  mov rbx,[rsi+0x48]                            
  bc7c124  mov [rsi+0x48],rdi                            
  bc7c128  test rbx,rbx                                  
  bc7c12b  je short 0xBC7C176                            ; -> loc_bc7c176
  bc7c12d  lock dec dword ptr [rbx+8]                    
  bc7c131  jne short 0xBC7C176                           ; -> loc_bc7c176
  bc7c133  mov rax,[rbx]                                 
  bc7c136  mov rax,[rax]                                 
  bc7c139  mov rcx,rbx                                   
  bc7c13c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7c142  lock dec dword ptr [rbx+0xC]                  
  bc7c146  jne short 0xBC7C176                           ; -> loc_bc7c176
  bc7c148  mov rax,[rbx]                                 
  bc7c14b  mov rax,[rax+8]                               
  bc7c14f  mov rcx,rbx                                   
  bc7c152  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7c158  jmp short 0xBC7C176                           ; -> loc_bc7c176

loc_bc7c15a:  ; from bc7c111
  bc7c15a  lea rcx,[rsi+0x40]                            
  bc7c15e  movups [rcx],xmm0                             
  bc7c161  test rdi,rdi                                  
  bc7c164  je short 0xBC7C16A                            ; -> loc_bc7c16a
  bc7c166  lock inc dword ptr [rdi+8]                    

loc_bc7c16a:  ; from bc7c164
  bc7c16a  mov [rsi+0x40],rax                            
  bc7c16e  mov [rsi+0x48],rdi                            
  bc7c172  mov byte ptr [rsi+0x50],1                     

loc_bc7c176:  ; from bc7c12b, bc7c131, bc7c146, bc7c158
  bc7c176  test rdi,rdi                                  
  bc7c179  je short 0xBC7C1A6                            ; -> loc_bc7c1a6
  bc7c17b  lock dec dword ptr [rdi+8]                    
  bc7c17f  jne short 0xBC7C1A6                           ; -> loc_bc7c1a6
  bc7c181  mov rax,[rdi]                                 
  bc7c184  mov rax,[rax]                                 
  bc7c187  mov rcx,rdi                                   
  bc7c18a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7c190  lock dec dword ptr [rdi+0xC]                  
  bc7c194  jne short 0xBC7C1A6                           ; -> loc_bc7c1a6
  bc7c196  mov rax,[rdi]                                 
  bc7c199  mov rax,[rax+8]                               
  bc7c19d  mov rcx,rdi                                   
  bc7c1a0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7c1a6:  ; from bc7c179, bc7c17f, bc7c194
  bc7c1a6  mov rdi,[rbp-8]                               
  bc7c1aa  test rdi,rdi                                  
  bc7c1ad  je short 0xBC7C1DA                            ; -> loc_bc7c1da
  bc7c1af  lock dec dword ptr [rdi+8]                    
  bc7c1b3  jne short 0xBC7C1DA                           ; -> loc_bc7c1da
  bc7c1b5  mov rax,[rdi]                                 
  bc7c1b8  mov rax,[rax]                                 
  bc7c1bb  mov rcx,rdi                                   
  bc7c1be  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc7c1c4  lock dec dword ptr [rdi+0xC]                  
  bc7c1c8  jne short 0xBC7C1DA                           ; -> loc_bc7c1da
  bc7c1ca  mov rax,[rdi]                                 
  bc7c1cd  mov rax,[rax+8]                               
  bc7c1d1  mov rcx,rdi                                   
  bc7c1d4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc7c1da:  ; from bc7c1ad, bc7c1b3, bc7c1c8
  bc7c1da  mov rax,[rbp-0x20]                            
  bc7c1de  cmp rax,0x10                                  
  bc7c1e2  jb short 0xBC7C219                            ; -> loc_bc7c219
  bc7c1e4  mov rcx,[rbp-0x38]                            
  bc7c1e8  lea rdx,[rax+1]                               
  bc7c1ec  cmp rdx,0x1000                                
  bc7c1f3  jb short 0xBC7C214                            ; -> loc_bc7c214
  bc7c1f5  mov r8,[rcx-8]                                
  bc7c1f9  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7c1fd  sub rcx,r8                                    
  bc7c200  cmp rcx,0x20                                  
  bc7c204  jae 0xBC7C333                                 ; -> loc_bc7c333
  bc7c20a  add rax,0x28                                  
  bc7c20e  mov rdx,rax                                   
  bc7c211  mov rcx,r8                                    

loc_bc7c214:  ; from bc7c1f3
  bc7c214  call 0xE935700                                ; -> sub_e935700

loc_bc7c219:  ; from bc7c1e2
  bc7c219  mov byte ptr [rsi+0x58],0                     
  bc7c21d  mov rax,[rbp+0x70]                            
  bc7c221  cmp rax,0x10                                  
  bc7c225  jb short 0xBC7C25C                            ; -> loc_bc7c25c
  bc7c227  mov rcx,[rbp+0x58]                            
  bc7c22b  lea rdx,[rax+1]                               
  bc7c22f  cmp rdx,0x1000                                
  bc7c236  jb short 0xBC7C257                            ; -> loc_bc7c257
  bc7c238  mov r8,[rcx-8]                                
  bc7c23c  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7c240  sub rcx,r8                                    
  bc7c243  cmp rcx,0x20                                  
  bc7c247  jae 0xBC7C333                                 ; -> loc_bc7c333
  bc7c24d  add rax,0x28                                  
  bc7c251  mov rdx,rax                                   
  bc7c254  mov rcx,r8                                    

loc_bc7c257:  ; from bc7c236
  bc7c257  call 0xE935700                                ; -> sub_e935700

loc_bc7c25c:  ; from bc7c225
  bc7c25c  mov rax,[rbp+0xC0]                            
  bc7c263  cmp rax,0x10                                  
  bc7c267  jb short 0xBC7C2A1                            ; -> loc_bc7c2a1
  bc7c269  mov rcx,[rbp+0xA8]                            
  bc7c270  lea rdx,[rax+1]                               
  bc7c274  cmp rdx,0x1000                                
  bc7c27b  jb short 0xBC7C29C                            ; -> loc_bc7c29c
  bc7c27d  mov r8,[rcx-8]                                
  bc7c281  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7c285  sub rcx,r8                                    
  bc7c288  cmp rcx,0x20                                  
  bc7c28c  jae 0xBC7C333                                 ; -> loc_bc7c333
  bc7c292  add rax,0x28                                  
  bc7c296  mov rdx,rax                                   
  bc7c299  mov rcx,r8                                    

loc_bc7c29c:  ; from bc7c27b
  bc7c29c  call 0xE935700                                ; -> sub_e935700

loc_bc7c2a1:  ; from bc7c267
  bc7c2a1  mov rax,[rbp+0x30]                            
  bc7c2a5  cmp rax,0x10                                  
  bc7c2a9  jb short 0xBC7C2DD                            ; -> loc_bc7c2dd
  bc7c2ab  mov rcx,[rbp+0x18]                            
  bc7c2af  lea rdx,[rax+1]                               
  bc7c2b3  cmp rdx,0x1000                                
  bc7c2ba  jb short 0xBC7C2D7                            ; -> loc_bc7c2d7
  bc7c2bc  mov r8,[rcx-8]                                
  bc7c2c0  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc7c2c4  sub rcx,r8                                    
  bc7c2c7  cmp rcx,0x20                                  
  bc7c2cb  jae short 0xBC7C333                           ; -> loc_bc7c333
  bc7c2cd  add rax,0x28                                  
  bc7c2d1  mov rdx,rax                                   
  bc7c2d4  mov rcx,r8                                    

loc_bc7c2d7:  ; from bc7c2ba
  bc7c2d7  call 0xE935700                                ; -> sub_e935700
  bc7c2dc  nop                                           

loc_bc7c2dd:  ; from bc7baea, bc7c2a9
  bc7c2dd  add rsp,0x158                                 
  bc7c2e4  pop rbx                                       
  bc7c2e5  pop rdi                                       
  bc7c2e6  pop rsi                                       
  bc7c2e7  pop r12                                       
  bc7c2e9  pop r13                                       
  bc7c2eb  pop r14                                       
  bc7c2ed  pop r15                                       
  bc7c2ef  pop rbp                                       
  bc7c2f0  ret                                           

loc_bc7c2f1:  ; from bc7bd7a
  bc7c2f1  lea rcx,[rdi+0x28]                            
  bc7c2f5  call 0x9BC830                                 ; -> sub_9bc830
  bc7c2fa  nop                                           
  bc7c2fb  jmp 0xBC7BD80                                 ; -> loc_bc7bd80

loc_bc7c300:  ; from bc7bda3
  bc7c300  lea rcx,[rdi+1]                               
  bc7c304  call 0x9BC830                                 ; -> sub_9bc830
  bc7c309  nop                                           
  bc7c30a  xor r12d,r12d                                 
  bc7c30d  jmp 0xBC7BDA9                                 ; -> loc_bc7bda9

loc_bc7c312:  ; from bc7c03c
  bc7c312  lea rcx,[r13+0x28]                            
  bc7c316  call 0x9BC830                                 ; -> sub_9bc830
  bc7c31b  nop                                           
  bc7c31c  jmp 0xBC7C042                                 ; -> loc_bc7c042

loc_bc7c321:  ; from bc7c065
  bc7c321  lea rcx,[r13+1]                               
  bc7c325  call 0x9BC830                                 ; -> sub_9bc830
  bc7c32a  nop                                           
  bc7c32b  xor r12d,r12d                                 
  bc7c32e  jmp 0xBC7C06B                                 ; -> loc_bc7c06b

loc_bc7c333:  ; from bc7bc94, bc7bf79, bc7c204, bc7c247, bc7c28c, bc7c2cb
  bc7c333  mov qword ptr [rsp+0x20],0                    
  bc7c33c  xor ecx,ecx                                   
  bc7c33e  xor edx,edx                                   
  bc7c340  xor r8d,r8d                                   
  bc7c343  xor r9d,r9d                                   
  bc7c346  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc7c34c  nop                                           

loc_bc7c34d:  ; from bc7bce2
  bc7c34d  call 0x75720                                  ; -> sub_75720
  bc7c352  nop                                           

loc_bc7c353:  ; from bc7bfca
  bc7c353  call 0x75720                                  ; -> sub_75720
  bc7c358  nop                                           
  bc7c359  int3                                          
  bc7c35a  nop [rax+rax]                                 ; R ret@75720+0x0+idx
  bc7c360  mov [rsp+0x10],rdx                            
  bc7c365  push rbp                                      
  bc7c366  push r15                                      
  bc7c368  push r14                                      
  bc7c36a  push r13                                      
  bc7c36c  push r12                                      
  bc7c36e  push rsi                                      
  bc7c36f  push rdi                                      
  bc7c370  push rbx                                      
  bc7c371  sub rsp,0x28                                  
  bc7c375  lea rbp,[rdx+0x80]                            
  bc7c37c  lea rcx,[rbp+0x90]                            
  bc7c383  call 0xA40D0                                  ; -> sub_a40d0
  bc7c388  nop                                           
  bc7c389  add rsp,0x28                                  
  bc7c38d  pop rbx                                       
  bc7c38e  pop rdi                                       
  bc7c38f  pop rsi                                       
  bc7c390  pop r12                                       
  bc7c392  pop r13                                       
  bc7c394  pop r14                                       
  bc7c396  pop r15                                       
  bc7c398  pop rbp                                       
  bc7c399  ret                                           
  bc7c39a  nop [rax+rax]                                 ; R ret@a40d0+0x0+idx
  ... (--max 614)
```

## CALLERS
```
  0x55f1450 sub_55f1450 size 0x4e144
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75720     sub_75720         unknown     [open]     [proven]  boundary=stl
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x56bd700   sub_56bd700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56bd700.cpp;src\client\features\render\native\helpers\sub_56bd700.h
  0xbc431b0   sub_bc431b0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc431b0.cpp;src\client\features\render\native\bgfx\sub_bc431b0.h
  0xbc7c4e0   sub_bc7c4e0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc7c4e0.cpp;src\client\features\render\native\bgfx\sub_bc7c4e0.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xeec6ec0   sub_eec6ec0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6ec0.cpp;src\client\features\render\native\helpers\sub_eec6ec0.h

## STRINGS AND RIP REFS
```
  0xf56edf0  "Scattering Buffer"
  0xf7e3ffe  "Cascaded Shadow Buffer 1"
  0xf7ddb2a  "Cascaded Shadow Buffer 2"
```

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  bc60100.md  size 0x631  callees~100  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\bc60100.md

## KNOWN FACTS [derived]
  Facts from ctx_facts.tsv for target and its direct callees/callers.
  ### 0xbc7c4e0 sub_bc7c4e0
    source: src\client\features\render\native\bgfx\sub_bc7c4e0.h (hash cb7dfb9cda223b92)
    signature: extern "C" void sub_bc7c4e0(FrameSlot* a0, FrameSlot* a1);
    struct layout:
      kFrameSlotRawOffset @ +0x0 size_t [constexpr]
      kFrameSlotRefOffset @ +0x8 size_t [constexpr]
      kFrameSlotFlagOffset @ +0x10 size_t [constexpr]
      kFrameSlotSize @ +0x18 size_t [constexpr]

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - 0x55f1450 exact call site to 0xbc9ada0 per frame (from docs\progress\oc_U-EM1e_r19.md)
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: none — every call target in the function is either a callee-list/boundary function (0x75720, 0x9BC830, both in docs/data/native_boundary.tsv) or a spec §5 library intrinsic replacement ([0xF99FFA0]=sub_eea6040 -> std::malloc, 0xEEC6EC0 -> std::memcpy); no call target is outside both sets. (from docs\progress\oc_U-EX1.bc431b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

