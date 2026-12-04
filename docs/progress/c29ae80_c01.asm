sub_c29b70e  [0xc29b70e..0xc29d70e)  size 0x2000  0 xrefs in
  c29b70e  mov rax,[rbp-0x28]                            
  c29b712  cmp rax,0x10                                  
  c29b716  jb short 0xC29B74D                            ; -> loc_c29b74d
  c29b718  mov rcx,[rbp-0x40]                            
  c29b71c  lea rdx,[rax+1]                               
  c29b720  cmp rdx,0x1000                                
  c29b727  jb short 0xC29B748                            ; -> loc_c29b748
  c29b729  mov r8,[rcx-8]                                
  c29b72d  add rcx,0xFFFFFFFFFFFFFFF8                    
  c29b731  sub rcx,r8                                    
  c29b734  cmp rcx,0x20                                  
  c29b738  jae 0xC29C712                                 ; -> loc_c29c712
  c29b73e  add rax,0x28                                  
  c29b742  mov rdx,rax                                   
  c29b745  mov rcx,r8                                    

loc_c29b748:  ; from c29b727
  c29b748  call 0xE935700                                ; -> sub_e935700

loc_c29b74d:  ; from c29b716
  c29b74d  lea rax,[r15+0x70]                            
  c29b751  lea rcx,[r15+0x88]                            
  c29b758  movzx edx,byte ptr [r15+0xF8]                 
  c29b760  movups xmm0,[r15+0xE8]                        
  c29b768  movups [rax],xmm0                             
  c29b76b  mov [r15+0x80],dl                             
  c29b772  mov eax,[r15+0xE0]                            
  c29b779  movzx edx,byte ptr [r15+0xF0]                 
  c29b781  mov r8,[r15+0xD8]                             
  c29b788  mov [rcx+0x10],r8                             
  c29b78c  movups xmm0,[r15+0xC8]                        
  c29b794  movups [rcx],xmm0                             
  c29b797  mov [r15+0xA0],eax                            
  c29b79e  mov [r15+0xA4],dl                             
  c29b7a5  mov rcx,r15                                   
  c29b7a8  call 0xEEC5A10                                ; -> sub_eec5a10
  c29b7ad  mov rdi,[rbp+0x88]                            
  c29b7b4  test rdi,rdi                                  
  c29b7b7  je short 0xC29B7E4                            ; -> loc_c29b7e4
  c29b7b9  lock dec dword ptr [rdi+8]                    
  c29b7bd  jne short 0xC29B7E4                           ; -> loc_c29b7e4
  c29b7bf  mov rax,[rdi]                                 
  c29b7c2  mov rax,[rax]                                 
  c29b7c5  mov rcx,rdi                                   
  c29b7c8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29b7ce  lock dec dword ptr [rdi+0xC]                  
  c29b7d2  jne short 0xC29B7E4                           ; -> loc_c29b7e4
  c29b7d4  mov rax,[rdi]                                 
  c29b7d7  mov rax,[rax+8]                               
  c29b7db  mov rcx,rdi                                   
  c29b7de  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29b7e4:  ; from c29b7b7, c29b7bd, c29b7d2
  c29b7e4  mov [rbx+8],r12                               
  c29b7e8  mov byte ptr [rbx+0x10],1                     
  c29b7ec  mov edx,0x30                                  
  c29b7f1  mov rcx,rsi                                   
  c29b7f4  call 0xE935700                                ; -> sub_e935700
  c29b7f9  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c29b800  mov rax,[rcx]                                 
  c29b803  mov rax,[rax+8]                               
  c29b807  mov edx,0x28                                  
  c29b80c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29b812  nop                                           
  c29b813  mov rsi,rax                                   
  c29b816  test rax,rax                                  
  c29b819  je 0xC29C698                                  ; -> loc_c29c698

loc_c29b81f:  ; from c29c6a3
  c29b81f  mov [rsi+8],r14                               
  c29b823  lea rax,[0xF088990]                           ; [data_f088990]
  c29b82a  mov [rsi],rax                                 
  c29b82d  xorps xmm0,xmm0                               
  c29b830  movups [rsi+0x10],xmm0                        
  c29b834  mov [rbp+0xC8],rsi                            
  c29b83b  mov qword ptr [rsi+0x20],0                    
  c29b843  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c29b84a  mov rax,[rcx]                                 
  c29b84d  mov rax,[rax+8]                               
  c29b851  mov edx,4                                     
  c29b856  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29b85c  nop                                           
  c29b85d  mov rsi,rax                                   
  c29b860  test rax,rax                                  
  c29b863  je 0xC29C6A8                                  ; -> loc_c29c6a8

loc_c29b869:  ; from c29c6b3
  c29b869  mov r14,[rbp+0xC8]                            
  c29b870  lea rbx,[r14+8]                               
  c29b874  lea rdi,[r14+0xC]                             
  c29b878  mov [r14+0x10],rsi                            
  c29b87c  mov rax,rsi                                   
  c29b87f  add rax,4                                     
  c29b883  mov [r14+0x20],rax                            
  c29b887  mov dword ptr [rsi],0xFF8000FF                
  c29b88d  mov [r14+0x18],rax                            
  c29b891  lock inc dword ptr [r14+8]                    
  c29b896  lock inc dword ptr [r14+8]                    
  c29b89b  xorps xmm0,xmm0                               
  c29b89e  movaps [rbp+0x50],xmm0                        
  c29b8a2  lock inc dword ptr [r14+8]                    
  c29b8a7  mov rax,r14                                   
  c29b8aa  add rax,0x10                                  
  c29b8ae  mov [rbp+0x50],rax                            
  c29b8b2  mov [rbp+0x58],r14                            
  c29b8b6  mov byte ptr [rbp+0x70],1                     
  c29b8ba  mov rax,[r14+0x18]                            
  c29b8be  sub rax,[r14+0x10]                            
  c29b8c2  mov [rbp+0x78],rax                            
  c29b8c6  lock dec dword ptr [rbx]                      
  c29b8c9  jne short 0xC29B8EF                           ; -> loc_c29b8ef
  c29b8cb  mov rax,[r14]                                 
  c29b8ce  mov rax,[rax]                                 
  c29b8d1  mov rcx,r14                                   
  c29b8d4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29b8da  lock dec dword ptr [rdi]                      
  c29b8dd  jne short 0xC29B8EF                           ; -> loc_c29b8ef
  c29b8df  mov rax,[r14]                                 
  c29b8e2  mov rax,[rax+8]                               
  c29b8e6  mov rcx,r14                                   
  c29b8e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29b8ef:  ; from c29b8c9, c29b8dd
  c29b8ef  lock dec dword ptr [rbx]                      
  c29b8f2  jne short 0xC29B918                           ; -> loc_c29b918
  c29b8f4  mov rax,[r14]                                 
  c29b8f7  mov rax,[rax]                                 
  c29b8fa  mov rcx,r14                                   
  c29b8fd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29b903  lock dec dword ptr [rdi]                      
  c29b906  jne short 0xC29B918                           ; -> loc_c29b918
  c29b908  mov rax,[r14]                                 
  c29b90b  mov rax,[rax+8]                               
  c29b90f  mov rcx,r14                                   
  c29b912  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29b918:  ; from c29b8f2, c29b906
  c29b918  lock dec dword ptr [rbx]                      
  c29b91b  jne short 0xC29B941                           ; -> loc_c29b941
  c29b91d  mov rax,[r14]                                 
  c29b920  mov rax,[rax]                                 
  c29b923  mov rcx,r14                                   
  c29b926  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29b92c  lock dec dword ptr [rdi]                      
  c29b92f  jne short 0xC29B941                           ; -> loc_c29b941
  c29b931  mov rax,[r14]                                 
  c29b934  mov rax,[rax+8]                               
  c29b938  mov rcx,r14                                   
  c29b93b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29b941:  ; from c29b91b, c29b92f
  c29b941  mov rbx,[rbp+0xC0]                            
  c29b948  cmp byte ptr [rbx+0x10],1                     
  c29b94c  jne 0xC29BB56                                 ; -> loc_c29bb56
  c29b952  mov rax,[rbx]                                 
  c29b955  mov [rbp+0xB8],rax                            
  c29b95c  mov rbx,[rbx+8]                               
  c29b960  lea rcx,[rax+0x278]                           
  c29b967  mov r12d,ebx                                  
  c29b96a  shr r12d,0x10                                 
  c29b96e  mov r13d,ebx                                  
  c29b971  shr r13d,0x18                                 
  c29b975  mov rdi,rbx                                   
  c29b978  shr rdi,0x20                                  
  c29b97c  mov r14,rbx                                   
  c29b97f  shr r14,0x28                                  
  c29b983  mov r15,rbx                                   
  c29b986  shr r15,0x30                                  
  c29b98a  mov rax,rbx                                   
  c29b98d  shr rax,0x38                                  
  c29b991  mov [rbp+0xA8],rax                            
  c29b998  mov [rbp+0xC8],rcx                            
  c29b99f  call 0xE943178                                ; -> sub_e943178
  c29b9a4  movzx eax,bl                                  
  c29b9a7  mov rcx,0xCBF29CE484222325                    
  c29b9b1  xor rcx,rax                                   
  c29b9b4  mov rdx,0x100000001B3                         
  c29b9be  imul rcx,rdx                                  
  c29b9c2  movzx esi,bh                                  
  c29b9c5  mov r8,rsi                                    
  c29b9c8  xor r8,rcx                                    
  c29b9cb  imul r8,rdx                                   
  c29b9cf  movzx ecx,r12b                                
  c29b9d3  mov r12,rcx                                   
  c29b9d6  xor r12,r8                                    
  c29b9d9  imul r12,rdx                                  
  c29b9dd  xor r12,r13                                   
  c29b9e0  imul r12,rdx                                  
  c29b9e4  movzx r8d,dil                                 
  c29b9e8  xor r12,r8                                    
  c29b9eb  imul r12,rdx                                  
  c29b9ef  movzx r9d,r14b                                
  c29b9f3  xor r12,r9                                    
  c29b9f6  imul r12,rdx                                  
  c29b9fa  movzx r10d,r15b                               
  c29b9fe  xor r12,r10                                   
  c29ba01  imul r12,rdx                                  
  c29ba05  xor r12,[rbp+0xA8]                            
  c29ba0c  imul r12,rdx                                  
  c29ba10  mov rdx,0xFF00000000000000                    
  c29ba1a  and rdx,rbx                                   
  c29ba1d  shl r10,0x30                                  
  c29ba21  or r10,rdx                                    
  c29ba24  shl r9,0x28                                   
  c29ba28  or r9,r10                                     
  c29ba2b  shl r8,0x20                                   
  c29ba2f  or r8,r9                                      
  c29ba32  and ebx,0xFF000000                            
  c29ba38  or rbx,r8                                     
  c29ba3b  shl ecx,0x10                                  
  c29ba3e  or rcx,rbx                                    
  c29ba41  shl esi,8                                     
  c29ba44  or rsi,rcx                                    
  c29ba47  or rsi,rax                                    
  c29ba4a  mov rax,[rbp+0xB8]                            
  c29ba51  mov rdx,[rax+0x2B0]                           
  c29ba58  and rdx,r12                                   
  c29ba5b  mov rcx,[rax+0x288]                           
  c29ba62  mov r8,[rax+0x298]                            
  c29ba69  shl rdx,4                                     
  c29ba6d  mov rax,[r8+rdx+8]                            
  c29ba72  cmp rax,rcx                                   
  c29ba75  je short 0xC29BABE                            ; -> loc_c29babe
  c29ba77  cmp rsi,[rax+0x10]                            
  c29ba7b  je short 0xC29BA9F                            ; -> loc_c29ba9f
  c29ba7d  mov rdx,[r8+rdx]                              
  c29ba81  nop [rax+rax]                                 

loc_c29ba90:  ; from c29ba9d
  c29ba90  cmp rax,rdx                                   
  c29ba93  je short 0xC29BABE                            ; -> loc_c29babe
  c29ba95  mov rax,[rax+8]                               
  c29ba99  cmp rsi,[rax+0x10]                            
  c29ba9d  jne short 0xC29BA90                           ; -> loc_c29ba90

loc_c29ba9f:  ; from c29ba7b
  c29ba9f  cmp rax,rcx                                   
  c29baa2  je short 0xC29BABE                            ; -> loc_c29babe
  c29baa4  mov rcx,[rax+0x20]                            
  c29baa8  test rcx,rcx                                  
  c29baab  je 0xC29BBBE                                  ; -> loc_c29bbbe
  c29bab1  lock inc dword ptr [rcx+8]                    
  c29bab5  mov r14,[rax+0x20]                            
  c29bab9  jmp 0xC29BBC1                                 ; -> loc_c29bbc1

loc_c29babe:  ; from c29ba75, c29ba93, c29baa2
  c29babe  mov rcx,[rbp+0xC8]                            
  c29bac5  call 0xE94319C                                ; -> sub_e94319c
  c29baca  mov rbx,[rbp+0xC0]                            
  c29bad1  lea r13,[rbp-0x40]                            

loc_c29bad5:  ; from c29bc4b
  c29bad5  mov r14,[rbx]                                 
  c29bad8  lea rdi,[r14+0x278]                           
  c29badf  mov rcx,rdi                                   
  c29bae2  call 0xE943178                                ; -> sub_e943178
  c29bae7  and r12,[r14+0x2B0]                           
  c29baee  mov rcx,[r14+0x288]                           
  c29baf5  mov rdx,[r14+0x298]                           
  c29bafc  shl r12,4                                     
  c29bb00  mov rax,[rdx+r12+8]                           
  c29bb05  cmp rax,rcx                                   
  c29bb08  je short 0xC29BB4E                            ; -> loc_c29bb4e
  c29bb0a  cmp rsi,[rax+0x10]                            
  c29bb0e  je short 0xC29BB2F                            ; -> loc_c29bb2f
  c29bb10  mov rdx,[rdx+r12]                             
  c29bb14  nop [rax+rax]                                 

loc_c29bb20:  ; from c29bb2d
  c29bb20  cmp rax,rdx                                   
  c29bb23  je short 0xC29BB4E                            ; -> loc_c29bb4e
  c29bb25  mov rax,[rax+8]                               
  c29bb29  cmp rsi,[rax+0x10]                            
  c29bb2d  jne short 0xC29BB20                           ; -> loc_c29bb20

loc_c29bb2f:  ; from c29bb0e
  c29bb2f  cmp rax,rcx                                   
  c29bb32  je short 0xC29BB4E                            ; -> loc_c29bb4e
  c29bb34  mov rcx,[rax+0x20]                            
  c29bb38  test rcx,rcx                                  
  c29bb3b  je 0xC29BC56                                  ; -> loc_c29bc56
  c29bb41  lock inc dword ptr [rcx+8]                    
  c29bb45  mov r15,[rax+0x20]                            
  c29bb49  jmp 0xC29BC59                                 ; -> loc_c29bc59

loc_c29bb4e:  ; from c29bb08, c29bb23, c29bb32
  c29bb4e  mov rcx,rdi                                   
  c29bb51  call 0xE94319C                                ; -> sub_e94319c

loc_c29bb56:  ; from c29b94c, c29bc51, c29c18c, c29c197, c29c1b1, c29c1c7
  c29bb56  movzx eax,byte ptr [rbp+0x70]                 
  c29bb5a  cmp eax,1                                     
  c29bb5d  jg short 0xC29BB83                            ; -> loc_c29bb83
  c29bb5f  test eax,eax                                  
  c29bb61  je short 0xC29BBA7                            ; -> loc_c29bba7
  c29bb63  mov rsi,[rbp+0x58]                            
  c29bb67  test rsi,rsi                                  
  c29bb6a  je short 0xC29BBA7                            ; -> loc_c29bba7
  c29bb6c  lock dec dword ptr [rsi+8]                    
  c29bb70  jne short 0xC29BBA7                           ; -> loc_c29bba7
  c29bb72  mov rax,[rsi]                                 
  c29bb75  mov rax,[rax]                                 
  c29bb78  mov rcx,rsi                                   
  c29bb7b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29bb81  jmp short 0xC29BB91                           ; -> loc_c29bb91

loc_c29bb83:  ; from c29bb5d
  c29bb83  cmp eax,2                                     
  c29bb86  jne short 0xC29BBA7                           ; -> loc_c29bba7
  c29bb88  mov rsi,[rbp+0x68]                            
  c29bb8c  test rsi,rsi                                  
  c29bb8f  je short 0xC29BBA7                            ; -> loc_c29bba7

loc_c29bb91:  ; from c29bb81
  c29bb91  lock dec dword ptr [rsi+0xC]                  
  c29bb95  jne short 0xC29BBA7                           ; -> loc_c29bba7
  c29bb97  mov rax,[rsi]                                 
  c29bb9a  mov rax,[rax+8]                               
  c29bb9e  mov rcx,rsi                                   
  c29bba1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29bba7:  ; from c29bb61, c29bb6a, c29bb70, c29bb86, c29bb8f, c29bb95
  c29bba7  mov rax,rbx                                   
  c29bbaa  add rsp,0x158                                 
  c29bbb1  pop rbx                                       
  c29bbb2  pop rdi                                       
  c29bbb3  pop rsi                                       
  c29bbb4  pop r12                                       
  c29bbb6  pop r13                                       
  c29bbb8  pop r14                                       
  c29bbba  pop r15                                       
  c29bbbc  pop rbp                                       
  c29bbbd  ret                                           

loc_c29bbbe:  ; from c29baab
  c29bbbe  xor r14d,r14d                                 

loc_c29bbc1:  ; from c29bab9
  c29bbc1  lea r13,[rbp-0x40]                            
  c29bbc5  mov rcx,[rbp+0xC8]                            
  c29bbcc  mov rdi,[rax+0x18]                            
  c29bbd0  call 0xE94319C                                ; -> sub_e94319c
  c29bbd5  test rdi,rdi                                  
  c29bbd8  je short 0xC29BC0D                            ; -> loc_c29bc0d
  c29bbda  mov rcx,rdi                                   
  c29bbdd  call 0xEEC59F0                                ; -> sub_eec59f0
  c29bbe2  test eax,eax                                  
  c29bbe4  jne 0xC29C72C                                 ; -> loc_c29c72c
  c29bbea  cmp dword ptr [rdi+0x4C],0x7FFFFFFF           
  c29bbf1  je 0xC29C73E                                  ; -> loc_c29c73e
  c29bbf7  movzx ebx,byte ptr [rdi+0xA4]                 
  c29bbfe  mov rcx,rdi                                   
  c29bc01  call 0xEEC5A10                                ; -> sub_eec5a10
  c29bc06  test r14,r14                                  
  c29bc09  jne short 0xC29BC14                           ; -> loc_c29bc14
  c29bc0b  jmp short 0xC29BC41                           ; -> loc_c29bc41

loc_c29bc0d:  ; from c29bbd8
  c29bc0d  xor ebx,ebx                                   
  c29bc0f  test r14,r14                                  
  c29bc12  je short 0xC29BC41                            ; -> loc_c29bc41

loc_c29bc14:  ; from c29bc09
  c29bc14  lock dec dword ptr [r14+8]                    
  c29bc19  jne short 0xC29BC41                           ; -> loc_c29bc41
  c29bc1b  mov rax,[r14]                                 
  c29bc1e  mov rax,[rax]                                 
  c29bc21  mov rcx,r14                                   
  c29bc24  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29bc2a  lock dec dword ptr [r14+0xC]                  
  c29bc2f  jne short 0xC29BC41                           ; -> loc_c29bc41
  c29bc31  mov rax,[r14]                                 
  c29bc34  mov rax,[rax+8]                               
  c29bc38  mov rcx,r14                                   
  c29bc3b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29bc41:  ; from c29bc0b, c29bc12, c29bc19, c29bc2f
  c29bc41  test bl,1                                     
  c29bc44  mov rbx,[rbp+0xC0]                            
  c29bc4b  je 0xC29BAD5                                  ; -> loc_c29bad5
  c29bc51  jmp 0xC29BB56                                 ; -> loc_c29bb56

loc_c29bc56:  ; from c29bb3b
  c29bc56  xor r15d,r15d                                 

loc_c29bc59:  ; from c29bb49
  c29bc59  mov r12,[rax+0x18]                            
  c29bc5d  mov rcx,rdi                                   
  c29bc60  call 0xE94319C                                ; -> sub_e94319c
  c29bc65  test r12,r12                                  
  c29bc68  je 0xC29C189                                  ; -> loc_c29c189
  c29bc6e  mov rcx,r12                                   
  c29bc71  call 0xEEC59F0                                ; -> sub_eec59f0
  c29bc76  test eax,eax                                  
  c29bc78  jne 0xC29C757                                 ; -> loc_c29c757
  c29bc7e  cmp dword ptr [r12+0x4C],0x7FFFFFFF           
  c29bc87  je 0xC29C769                                  ; -> loc_c29c769
  c29bc8d  mov eax,[r12+0x68]                            
  c29bc92  cmp eax,3                                     
  c29bc95  je 0xC29C181                                  ; -> loc_c29c181
  c29bc9b  test eax,eax                                  
  c29bc9d  jne 0xC29BD31                                 ; -> loc_c29bd31
  c29bca3  mov byte ptr [rbp-0x40],0                     
  c29bca7  mov rax,0x1000000000000                       
  c29bcb1  mov [rbp-0x3E],rax                            
  c29bcb5  mov word ptr [rbp-0x36],1                     
  c29bcbb  mov dword ptr [rbp-0x34],4                    
  c29bcc2  lea rbx,[rbp-0x30]                            
  c29bcc6  mov byte ptr [rbp-0x10],0                     
  c29bcca  mov [rbp+0x80],rbx                            
  c29bcd1  movsx rcx,byte ptr [rbp+0x70]                 
  c29bcd6  inc rcx                                       
  c29bcd9  lea rdx,[rbp+0x80]                            
  c29bce0  lea r8,[rbp+0x50]                             
  c29bce4  call 0xC2A5080                                ; -> sub_c2a5080
  c29bce9  mov rax,[rbp+0x78]                            
  c29bced  mov [rbp-8],rax                               
  c29bcf1  movzx eax,byte ptr [rbp+0x70]                 
  c29bcf5  cmp eax,1                                     
  c29bcf8  jg 0xC29BDC6                                  ; -> loc_c29bdc6
  c29bcfe  test eax,eax                                  
  c29bd00  je 0xC29BDEE                                  ; -> loc_c29bdee
  c29bd06  mov rsi,[rbp+0x58]                            
  c29bd0a  test rsi,rsi                                  
  c29bd0d  je 0xC29BDEA                                  ; -> loc_c29bdea
  c29bd13  lock dec dword ptr [rsi+8]                    
  c29bd17  jne 0xC29BDEA                                 ; -> loc_c29bdea
  c29bd1d  mov rax,[rsi]                                 
  c29bd20  mov rax,[rax]                                 
  c29bd23  mov rcx,rsi                                   
  c29bd26  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29bd2c  jmp 0xC29BDD4                                 ; -> loc_c29bdd4

loc_c29bd31:  ; from c29bc9d
  c29bd31  mov [rbp+0xB8],r15                            
  c29bd38  mov byte ptr [rbp-0x40],0                     
  c29bd3c  mov rax,0x1000000000000                       
  c29bd46  mov [rbp-0x3E],rax                            
  c29bd4a  mov word ptr [rbp-0x36],1                     
  c29bd50  mov dword ptr [rbp-0x34],4                    
  c29bd57  lea rsi,[rbp-0x30]                            
  c29bd5b  mov byte ptr [rbp-0x10],0                     
  c29bd5f  mov [rbp+0x80],rsi                            
  c29bd66  movsx rcx,byte ptr [rbp+0x70]                 
  c29bd6b  inc rcx                                       
  c29bd6e  lea rdx,[rbp+0x80]                            
  c29bd75  lea r8,[rbp+0x50]                             
  c29bd79  call 0xC2A5080                                ; -> sub_c2a5080
  c29bd7e  mov rax,[rbp+0x78]                            
  c29bd82  mov [rbp-8],rax                               
  c29bd86  movzx eax,byte ptr [rbp+0x70]                 
  c29bd8a  cmp eax,1                                     
  c29bd8d  jg 0xC29BE7D                                  ; -> loc_c29be7d
  c29bd93  test eax,eax                                  
  c29bd95  je 0xC29BEA5                                  ; -> loc_c29bea5
  c29bd9b  mov rdi,[rbp+0x58]                            
  c29bd9f  test rdi,rdi                                  
  c29bda2  je 0xC29BEA1                                  ; -> loc_c29bea1
  c29bda8  lock dec dword ptr [rdi+8]                    
  c29bdac  jne 0xC29BEA1                                 ; -> loc_c29bea1
  c29bdb2  mov rax,[rdi]                                 
  c29bdb5  mov rax,[rax]                                 
  c29bdb8  mov rcx,rdi                                   
  c29bdbb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29bdc1  jmp 0xC29BE8B                                 ; -> loc_c29be8b

loc_c29bdc6:  ; from c29bcf8
  c29bdc6  cmp eax,2                                     
  c29bdc9  jne short 0xC29BDEA                           ; -> loc_c29bdea
  c29bdcb  mov rsi,[rbp+0x68]                            
  c29bdcf  test rsi,rsi                                  
  c29bdd2  je short 0xC29BDEA                            ; -> loc_c29bdea

loc_c29bdd4:  ; from c29bd2c
  c29bdd4  lock dec dword ptr [rsi+0xC]                  
  c29bdd8  jne short 0xC29BDEA                           ; -> loc_c29bdea
  c29bdda  mov rax,[rsi]                                 
  c29bddd  mov rax,[rax+8]                               
  c29bde1  mov rcx,rsi                                   
  c29bde4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29bdea:  ; from c29bd0d, c29bd17, c29bdc9, c29bdd2, c29bdd8
  c29bdea  mov byte ptr [rbp+0x70],0                     

loc_c29bdee:  ; from c29bd00
  c29bdee  mov r13,[r12+0x58]                            
  c29bdf3  cmp r13,[r12+0x60]                            
  c29bdf8  je 0xC29C0B5                                  ; -> loc_c29c0b5
  c29bdfe  movups xmm0,[rbp-0x40]                        
  c29be02  movups [r13],xmm0                             
  c29be07  lea rax,[r13+0x10]                            
  c29be0b  mov byte ptr [r13+0x30],0                     
  c29be10  mov [rbp+0x80],rax                            
  c29be17  movsx rcx,byte ptr [rbp-0x10]                 
  c29be1c  inc rcx                                       
  c29be1f  lea rdx,[rbp+0x80]                            
  c29be26  mov r8,rbx                                    
  c29be29  call 0xC2A5080                                ; -> sub_c2a5080
  c29be2e  mov rax,[rbp-8]                               
  c29be32  mov [r13+0x38],rax                            
  c29be36  movzx eax,byte ptr [rbp-0x10]                 
  c29be3a  cmp eax,1                                     
  c29be3d  jg 0xC29C150                                  ; -> loc_c29c150
  c29be43  test eax,eax                                  
  c29be45  mov rbx,[rbp+0xC0]                            
  c29be4c  je 0xC29C17B                                  ; -> loc_c29c17b
  c29be52  mov rsi,[rbp-0x28]                            
  c29be56  test rsi,rsi                                  
  c29be59  je 0xC29C17B                                  ; -> loc_c29c17b
  c29be5f  lock dec dword ptr [rsi+8]                    
  c29be63  jne 0xC29C17B                                 ; -> loc_c29c17b
  c29be69  mov rax,[rsi]                                 
  c29be6c  mov rax,[rax]                                 
  c29be6f  mov rcx,rsi                                   
  c29be72  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29be78  jmp 0xC29C165                                 ; -> loc_c29c165

loc_c29be7d:  ; from c29bd8d
  c29be7d  cmp eax,2                                     
  c29be80  jne short 0xC29BEA1                           ; -> loc_c29bea1
  c29be82  mov rdi,[rbp+0x68]                            
  c29be86  test rdi,rdi                                  
  c29be89  je short 0xC29BEA1                            ; -> loc_c29bea1

loc_c29be8b:  ; from c29bdc1
  c29be8b  lock dec dword ptr [rdi+0xC]                  
  c29be8f  jne short 0xC29BEA1                           ; -> loc_c29bea1
  c29be91  mov rax,[rdi]                                 
  c29be94  mov rax,[rax+8]                               
  c29be98  mov rcx,rdi                                   
  c29be9b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29bea1:  ; from c29bda2, c29bdac, c29be80, c29be89, c29be8f
  c29bea1  mov byte ptr [rbp+0x70],0                     

loc_c29bea5:  ; from c29bd95
  c29bea5  mov [rbp+0xC8],r12                            
  c29beac  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c29beb3  mov rax,[rcx]                                 
  c29beb6  mov rax,[rax+8]                               
  c29beba  mov edx,0x50                                  
  c29bebf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29bec5  nop                                           
  c29bec6  mov r15,rax                                   
  c29bec9  test rax,rax                                  
  c29becc  je 0xC29C6D7                                  ; -> loc_c29c6d7

loc_c29bed2:  ; from c29c6e2
  c29bed2  mov rax,0x100000001                           
  c29bedc  mov [r15+8],rax                               
  c29bee0  lea rax,[0xF47A170]                           ; [data_f47a170]
  c29bee7  mov [r15],rax                                 
  c29beea  movups xmm0,[rbp-0x40]                        
  c29beee  movups [r15+0x10],xmm0                        
  c29bef3  lea rax,[r15+0x20]                            
  c29bef7  mov byte ptr [r15+0x40],0                     
  c29befc  mov [rbp+0x80],rax                            
  c29bf03  movsx rcx,byte ptr [rbp-0x10]                 
  c29bf08  inc rcx                                       
  c29bf0b  lea rdx,[rbp+0x80]                            
  c29bf12  mov r8,rsi                                    
  c29bf15  call 0xC2A5080                                ; -> sub_c2a5080
  c29bf1a  mov rax,[rbp-8]                               
  c29bf1e  mov [r15+0x48],rax                            
  c29bf22  movzx eax,byte ptr [rbp-0x10]                 
  c29bf26  cmp eax,1                                     
  c29bf29  jg short 0xC29BF5D                            ; -> loc_c29bf5d
  c29bf2b  test eax,eax                                  
  c29bf2d  mov rdi,[rbp+0xB8]                            
  c29bf34  mov rbx,[rbp+0xC8]                            
  c29bf3b  je short 0xC29BF8F                            ; -> loc_c29bf8f
  c29bf3d  mov rsi,[rbp-0x28]                            
  c29bf41  test rsi,rsi                                  
  c29bf44  je short 0xC29BF8F                            ; -> loc_c29bf8f
  c29bf46  lock dec dword ptr [rsi+8]                    
  c29bf4a  jne short 0xC29BF8F                           ; -> loc_c29bf8f
  c29bf4c  mov rax,[rsi]                                 
  c29bf4f  mov rax,[rax]                                 
  c29bf52  mov rcx,rsi                                   
  c29bf55  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29bf5b  jmp short 0xC29BF79                           ; -> loc_c29bf79

loc_c29bf5d:  ; from c29bf29
  c29bf5d  cmp eax,2                                     
  c29bf60  mov rdi,[rbp+0xB8]                            
  c29bf67  mov rbx,[rbp+0xC8]                            
  c29bf6e  jne short 0xC29BF8F                           ; -> loc_c29bf8f
  c29bf70  mov rsi,[rbp-0x18]                            
  c29bf74  test rsi,rsi                                  
  c29bf77  je short 0xC29BF8F                            ; -> loc_c29bf8f

loc_c29bf79:  ; from c29bf5b
  c29bf79  lock dec dword ptr [rsi+0xC]                  
  c29bf7d  jne short 0xC29BF8F                           ; -> loc_c29bf8f
  c29bf7f  mov rax,[rsi]                                 
  c29bf82  mov rax,[rax+8]                               
  c29bf86  mov rcx,rsi                                   
  c29bf89  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29bf8f:  ; from c29bf3b, c29bf44, c29bf4a, c29bf6e, c29bf77, c29bf7d
  c29bf8f  lea rcx,[r15+0x10]                            
  c29bf93  mov rax,[r14]                                 
  c29bf96  xorps xmm0,xmm0                               
  c29bf99  movaps [rbp+0x80],xmm0                        
  c29bfa0  test rdi,rdi                                  
  c29bfa3  je short 0xC29BFA9                            ; -> loc_c29bfa9
  c29bfa5  lock inc dword ptr [rdi+8]                    

loc_c29bfa9:  ; from c29bfa3
  c29bfa9  lea rdx,[r15+8]                               
  c29bfad  mov [rbp+0xA8],rdx                            
  c29bfb4  mov rdx,r15                                   
  c29bfb7  add rdx,0xC                                   
  c29bfbb  mov [rbp-0x48],rdx                            
  c29bfbf  mov [rbp+0x80],rbx                            
  c29bfc6  mov [rbp+0x88],rdi                            
  c29bfcd  movaps [rbp+0x90],xmm0                        
  c29bfd4  lock inc dword ptr [r15+8]                    
  c29bfd9  lea rdx,[0xF47A190]                           ; [data_f47a190]
  c29bfe0  mov [rbp-0x40],rdx                            
  c29bfe4  mov rdx,[rbp+0x80]                            
  c29bfeb  mov [rbp-0x38],rdx                            
  c29bfef  mov rdx,[rbp+0x88]                            
  c29bff6  mov [rbp-0x30],rdx                            
  c29bffa  movaps [rbp+0x80],xmm0                        
  c29c001  mov [rbp-0x28],rcx                            
  c29c005  mov [rbp+0xB0],r15                            
  c29c00c  mov [rbp-0x20],r15                            
  c29c010  movaps [rbp+0x90],xmm0                        
  c29c017  mov [rbp-8],r13                               
  c29c01b  mov rcx,[rax+0x58]                            
  c29c01f  call 0xABD50                                  ; -> sub_abd50
  c29c024  nop                                           
  c29c025  test rax,rax                                  
  c29c028  je short 0xC29C037                            ; -> loc_c29c037
  c29c02a  lea rdx,[rbp-0x40]                            
  c29c02e  mov rcx,rax                                   
  c29c031  call 0x5F6920                                 ; -> sub_5f6920
  c29c036  nop                                           

loc_c29c037:  ; from c29c028
  c29c037  mov rcx,[rbp-8]                               
  c29c03b  test rcx,rcx                                  
  c29c03e  je short 0xC29C057                            ; -> loc_c29c057
  c29c040  lea rax,[rbp-0x40]                            
  c29c044  cmp rcx,rax                                   
  c29c047  setne dl                                      
  c29c04a  mov rax,[rcx]                                 
  c29c04d  mov rax,[rax+0x20]                            
  c29c051  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29c057:  ; from c29c03e
  c29c057  mov rax,[rbp+0xA8]                            
  c29c05e  lock dec dword ptr [rax]                      
  c29c061  mov rbx,[rbp+0xC0]                            
  c29c068  mov r15,[rbp+0xB8]                            
  c29c06f  mov r12,[rbp+0xC8]                            
  c29c076  jne 0xC29C181                                 ; -> loc_c29c181
  c29c07c  mov rcx,[rbp+0xB0]                            
  c29c083  mov rax,[rcx]                                 
  c29c086  mov rax,[rax]                                 
  c29c089  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c08f  mov rax,[rbp-0x48]                            
  c29c093  lock dec dword ptr [rax]                      
  c29c096  jne 0xC29C181                                 ; -> loc_c29c181
  c29c09c  mov rcx,[rbp+0xB0]                            
  c29c0a3  mov rax,[rcx]                                 
  c29c0a6  mov rax,[rax+8]                               

loc_c29c0aa:  ; from c29c643
  c29c0aa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c0b0  jmp 0xC29C181                                 ; -> loc_c29c181

loc_c29c0b5:  ; from c29bdf8
  c29c0b5  mov rsi,r13                                   
  c29c0b8  sub rsi,[r12+0x50]                            
  c29c0bd  mov rcx,rsi                                   
  c29c0c0  sar rcx,6                                     
  c29c0c4  lea r9,[rcx+1]                                
  c29c0c8  mov rax,rcx                                   
  c29c0cb  shr rax,1                                     
  c29c0ce  mov rdx,0x3FFFFFFFFFFFFFF                     
  c29c0d8  mov r8,rdx                                    
  c29c0db  sub r8,rax                                    
  c29c0de  add rax,rcx                                   
  c29c0e1  cmp rax,r9                                    
  c29c0e4  mov [rbp+0xA8],r9                             
  c29c0eb  cmovbe rax,r9                                 
  c29c0ef  cmp rcx,r8                                    
  c29c0f2  cmova rax,rdx                                 
  c29c0f6  mov rcx,rax                                   
  c29c0f9  shr rcx,0x3A                                  
  c29c0fd  mov [rbp+0xB8],r15                            
  c29c104  mov [rbp+0xC8],r12                            
  c29c10b  jne 0xC29C784                                 ; -> loc_c29c784
  c29c111  mov rcx,rax                                   
  c29c114  shl rcx,6                                     
  c29c118  test rax,rax                                  
  c29c11b  mov [rbp+0xB0],rcx                            
  c29c122  je 0xC29C1CC                                  ; -> loc_c29c1cc
  c29c128  cmp rax,0x40                                  
  c29c12c  jb 0xC29C1D0                                  ; -> loc_c29c1d0
  c29c132  or rcx,0x27                                   
  c29c136  call 0x392920                                 ; -> sub_392920
  c29c13b  nop                                           
  c29c13c  mov rdi,rax                                   
  c29c13f  add rdi,0x27                                  
  c29c143  and rdi,0xFFFFFFFFFFFFFFE0                    
  c29c147  mov [rdi-8],rax                               
  c29c14b  jmp 0xC29C1D9                                 ; -> loc_c29c1d9

loc_c29c150:  ; from c29be3d
  c29c150  cmp eax,2                                     
  c29c153  mov rbx,[rbp+0xC0]                            
  c29c15a  jne short 0xC29C17B                           ; -> loc_c29c17b
  c29c15c  mov rsi,[rbp-0x18]                            
  c29c160  test rsi,rsi                                  
  c29c163  je short 0xC29C17B                            ; -> loc_c29c17b

loc_c29c165:  ; from c29be78
  c29c165  lock dec dword ptr [rsi+0xC]                  
  c29c169  jne short 0xC29C17B                           ; -> loc_c29c17b
  c29c16b  mov rax,[rsi]                                 
  c29c16e  mov rax,[rax+8]                               
  c29c172  mov rcx,rsi                                   
  c29c175  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29c17b:  ; from c29be4c, c29be59, c29be63, c29c15a, c29c163, c29c169
  c29c17b  add qword ptr [r12+0x58],0x40                 

loc_c29c181:  ; from c29bc95, c29c076, c29c096, c29c0b0, c29c5e4, c29c5f1, ...
  c29c181  mov rcx,r12                                   
  c29c184  call 0xEEC5A10                                ; -> sub_eec5a10

loc_c29c189:  ; from c29bc68
  c29c189  test r15,r15                                  
  c29c18c  je 0xC29BB56                                  ; -> loc_c29bb56
  c29c192  lock dec dword ptr [r15+8]                    
  c29c197  jne 0xC29BB56                                 ; -> loc_c29bb56
  c29c19d  mov rax,[r15]                                 
  c29c1a0  mov rax,[rax]                                 
  c29c1a3  mov rcx,r15                                   
  c29c1a6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c1ac  lock dec dword ptr [r15+0xC]                  
  c29c1b1  jne 0xC29BB56                                 ; -> loc_c29bb56
  c29c1b7  mov rax,[r15]                                 
  c29c1ba  mov rax,[rax+8]                               
  c29c1be  mov rcx,r15                                   
  c29c1c1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c1c7  jmp 0xC29BB56                                 ; -> loc_c29bb56

loc_c29c1cc:  ; from c29c122
  c29c1cc  xor edi,edi                                   
  c29c1ce  jmp short 0xC29C1E0                           ; -> loc_c29c1e0

loc_c29c1d0:  ; from c29c12c
  c29c1d0  call 0x392920                                 ; -> sub_392920
  c29c1d5  nop                                           
  c29c1d6  mov rdi,rax                                   

loc_c29c1d9:  ; from c29c14b
  c29c1d9  mov r12,[rbp+0xC8]                            

loc_c29c1e0:  ; from c29c1ce
  c29c1e0  movups xmm0,[rbp-0x40]                        
  c29c1e4  movups [rdi+rsi],xmm0                         ; W ret@392920+0x0+idx
  c29c1e8  lea rax,[rdi+rsi]                             ; R ret@392920+0x0+idx
  c29c1ec  add rax,0x10                                  
  c29c1f0  mov byte ptr [rdi+rsi+0x30],0                 ; W ret@392920+0x30+idx
  c29c1f5  mov [rbp+0x80],rax                            
  c29c1fc  movsx rcx,byte ptr [rbp-0x10]                 
  c29c201  inc rcx                                       
  c29c204  lea rdx,[rbp+0x80]                            
  c29c20b  mov r8,rbx                                    
  c29c20e  call 0xC2A5080                                ; -> sub_c2a5080
  c29c213  mov rax,[rbp-8]                               
  c29c217  mov [rdi+rsi+0x38],rax                        ; W ret@392920+0x38+idx
  c29c21c  movzx eax,byte ptr [rbp-0x10]                 
  c29c220  cmp eax,1                                     
  c29c223  jg short 0xC29C249                            ; -> loc_c29c249
  c29c225  test eax,eax                                  
  c29c227  je short 0xC29C271                            ; -> loc_c29c271
  c29c229  mov rbx,[rbp-0x28]                            
  c29c22d  test rbx,rbx                                  
  c29c230  je short 0xC29C26D                            ; -> loc_c29c26d
  c29c232  lock dec dword ptr [rbx+8]                    
  c29c236  jne short 0xC29C26D                           ; -> loc_c29c26d
  c29c238  mov rax,[rbx]                                 
  c29c23b  mov rax,[rax]                                 
  c29c23e  mov rcx,rbx                                   
  c29c241  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c247  jmp short 0xC29C257                           ; -> loc_c29c257

loc_c29c249:  ; from c29c223
  c29c249  cmp eax,2                                     
  c29c24c  jne short 0xC29C26D                           ; -> loc_c29c26d
  c29c24e  mov rbx,[rbp-0x18]                            
  c29c252  test rbx,rbx                                  
  c29c255  je short 0xC29C26D                            ; -> loc_c29c26d

loc_c29c257:  ; from c29c247
  c29c257  lock dec dword ptr [rbx+0xC]                  
  c29c25b  jne short 0xC29C26D                           ; -> loc_c29c26d
  c29c25d  mov rax,[rbx]                                 
  c29c260  mov rax,[rax+8]                               
  c29c264  mov rcx,rbx                                   
  c29c267  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29c26d:  ; from c29c230, c29c236, c29c24c, c29c255, c29c25b
  c29c26d  mov byte ptr [rbp-0x10],0                     

loc_c29c271:  ; from c29c227
  c29c271  mov rbx,[r12+0x50]                            
  c29c276  mov r15,[r12+0x58]                            
  c29c27b  cmp r13,r15                                   
  c29c27e  je 0xC29C42B                                  ; -> loc_c29c42b
  c29c284  cmp rbx,r13                                   
  c29c287  je 0xC29C34F                                  ; -> loc_c29c34f
  c29c28d  lea r14,[rbp+0x80]                            
  c29c294  mov r15,rdi                                   
  c29c297  jmp short 0xC29C2B1                           ; -> loc_c29c2b1

loc_c29c299:  ; from c29c2f8, c29c2ff, c29c315, c29c31e, c29c329, c29c33f
  c29c299  mov byte ptr [rbx+0x30],0                     

loc_c29c29d:  ; from c29c2ef
  c29c29d  add rbx,0x40                                  
  c29c2a1  add r12,0x30                                  
  c29c2a5  mov r15,r12                                   
  c29c2a8  cmp rbx,r13                                   
  c29c2ab  je 0xC29C344                                  ; -> loc_c29c344

loc_c29c2b1:  ; from c29c297
  c29c2b1  movups xmm0,[rbx]                             
  c29c2b4  movups [r15],xmm0                             
  c29c2b8  lea r12,[r15+0x10]                            
  c29c2bc  lea r8,[rbx+0x10]                             
  c29c2c0  mov byte ptr [r15+0x30],0                     
  c29c2c5  mov [rbp+0x80],r12                            
  c29c2cc  movsx rcx,byte ptr [rbx+0x30]                 
  c29c2d1  inc rcx                                       
  c29c2d4  mov rdx,r14                                   
  c29c2d7  call 0xC2A5080                                ; -> sub_c2a5080
  c29c2dc  mov rax,[rbx+0x38]                            
  c29c2e0  mov [r15+0x38],rax                            
  c29c2e4  movzx eax,byte ptr [rbx+0x30]                 
  c29c2e8  cmp eax,1                                     
  c29c2eb  jg short 0xC29C312                            ; -> loc_c29c312
  c29c2ed  test eax,eax                                  
  c29c2ef  je short 0xC29C29D                            ; -> loc_c29c29d
  c29c2f1  mov r15,[rbx+0x18]                            
  c29c2f5  test r15,r15                                  
  c29c2f8  je short 0xC29C299                            ; -> loc_c29c299
  c29c2fa  lock dec dword ptr [r15+8]                    
  c29c2ff  jne short 0xC29C299                           ; -> loc_c29c299
  c29c301  mov rax,[r15]                                 
  c29c304  mov rax,[rax]                                 
  c29c307  mov rcx,r15                                   
  c29c30a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c310  jmp short 0xC29C324                           ; -> loc_c29c324

loc_c29c312:  ; from c29c2eb
  c29c312  cmp eax,2                                     
  c29c315  jne short 0xC29C299                           ; -> loc_c29c299
  c29c317  mov r15,[rbx+0x28]                            
  c29c31b  test r15,r15                                  
  c29c31e  je 0xC29C299                                  ; -> loc_c29c299

loc_c29c324:  ; from c29c310
  c29c324  lock dec dword ptr [r15+0xC]                  
  c29c329  jne 0xC29C299                                 ; -> loc_c29c299
  c29c32f  mov rax,[r15]                                 
  c29c332  mov rax,[rax+8]                               
  c29c336  mov rcx,r15                                   
  c29c339  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c33f  jmp 0xC29C299                                 ; -> loc_c29c299

loc_c29c344:  ; from c29c2ab
  c29c344  mov rax,[rbp+0xC8]                            
  c29c34b  mov r15,[rax+0x58]                            

loc_c29c34f:  ; from c29c287
  c29c34f  cmp r13,r15                                   
  c29c352  je 0xC29C4EB                                  ; -> loc_c29c4eb
  c29c358  add rsi,rdi                                   
  c29c35b  xor r12d,r12d                                 
  c29c35e  lea rbx,[rbp+0x80]                            
  c29c365  jmp short 0xC29C382                           ; -> loc_c29c382

loc_c29c367:  ; from c29c3da, c29c3e1, c29c3f7, c29c405, c29c410, c29c426
  c29c367  mov byte ptr [r13+r12+0x30],0                 

loc_c29c36d:  ; from c29c3d0
  c29c36d  lea rax,[r12+r13]                             
  c29c371  add rax,0x40                                  
  c29c375  add r12,0x40                                  
  c29c379  cmp rax,r15                                   
  c29c37c  je 0xC29C4EB                                  ; -> loc_c29c4eb

loc_c29c382:  ; from c29c365
  c29c382  movups xmm0,[r13+r12]                         
  c29c388  movups [rsi+r12+0x40],xmm0                    
  c29c38e  lea rax,[rsi+r12]                             
  c29c392  add rax,0x50                                  
  c29c396  lea r8,[r13+r12+0x10]                         
  c29c39b  mov byte ptr [rsi+r12+0x70],0                 
  c29c3a1  mov [rbp+0x80],rax                            
  c29c3a8  movsx rcx,byte ptr [r13+r12+0x30]             
  c29c3ae  inc rcx                                       
  c29c3b1  mov rdx,rbx                                   
  c29c3b4  call 0xC2A5080                                ; -> sub_c2a5080
  c29c3b9  mov rax,[r13+r12+0x38]                        
  c29c3be  mov [rsi+r12+0x78],rax                        
  c29c3c3  movzx eax,byte ptr [r13+r12+0x30]             
  c29c3c9  cmp eax,1                                     
  c29c3cc  jg short 0xC29C3F4                            ; -> loc_c29c3f4
  c29c3ce  test eax,eax                                  
  c29c3d0  je short 0xC29C36D                            ; -> loc_c29c36d
  c29c3d2  mov r14,[r13+r12+0x18]                        
  c29c3d7  test r14,r14                                  
  c29c3da  je short 0xC29C367                            ; -> loc_c29c367
  c29c3dc  lock dec dword ptr [r14+8]                    
  c29c3e1  jne short 0xC29C367                           ; -> loc_c29c367
  c29c3e3  mov rax,[r14]                                 
  c29c3e6  mov rax,[rax]                                 
  c29c3e9  mov rcx,r14                                   
  c29c3ec  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c3f2  jmp short 0xC29C40B                           ; -> loc_c29c40b

loc_c29c3f4:  ; from c29c3cc
  c29c3f4  cmp eax,2                                     
  c29c3f7  jne 0xC29C367                                 ; -> loc_c29c367
  c29c3fd  mov r14,[r13+r12+0x28]                        
  c29c402  test r14,r14                                  
  c29c405  je 0xC29C367                                  ; -> loc_c29c367

loc_c29c40b:  ; from c29c3f2
  c29c40b  lock dec dword ptr [r14+0xC]                  
  c29c410  jne 0xC29C367                                 ; -> loc_c29c367
  c29c416  mov rax,[r14]                                 
  c29c419  mov rax,[rax+8]                               
  c29c41d  mov rcx,r14                                   
  c29c420  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c426  jmp 0xC29C367                                 ; -> loc_c29c367

loc_c29c42b:  ; from c29c27e
  c29c42b  cmp rbx,r13                                   
  c29c42e  je 0xC29C4F7                                  ; -> loc_c29c4f7
  c29c434  lea r14,[rbp+0x80]                            
  c29c43b  mov r15,rdi                                   
  c29c43e  jmp short 0xC29C458                           ; -> loc_c29c458

loc_c29c440:  ; from c29c49f, c29c4a6, c29c4bc, c29c4c5, c29c4d0, c29c4e6
  c29c440  mov byte ptr [rbx+0x30],0                     

loc_c29c444:  ; from c29c496
  c29c444  add rbx,0x40                                  
  c29c448  add rsi,0x30                                  
  c29c44c  mov r15,rsi                                   
  c29c44f  cmp rbx,r13                                   
  c29c452  je 0xC29C4EB                                  ; -> loc_c29c4eb

loc_c29c458:  ; from c29c43e
  c29c458  movups xmm0,[rbx]                             
  c29c45b  movups [r15],xmm0                             
  c29c45f  lea rsi,[r15+0x10]                            
  c29c463  lea r8,[rbx+0x10]                             
  c29c467  mov byte ptr [r15+0x30],0                     
  c29c46c  mov [rbp+0x80],rsi                            
  c29c473  movsx rcx,byte ptr [rbx+0x30]                 
  c29c478  inc rcx                                       
  c29c47b  mov rdx,r14                                   
  c29c47e  call 0xC2A5080                                ; -> sub_c2a5080
  c29c483  mov rax,[rbx+0x38]                            
  c29c487  mov [r15+0x38],rax                            
  c29c48b  movzx eax,byte ptr [rbx+0x30]                 
  c29c48f  cmp eax,1                                     
  c29c492  jg short 0xC29C4B9                            ; -> loc_c29c4b9
  c29c494  test eax,eax                                  
  c29c496  je short 0xC29C444                            ; -> loc_c29c444
  c29c498  mov r15,[rbx+0x18]                            
  c29c49c  test r15,r15                                  
  c29c49f  je short 0xC29C440                            ; -> loc_c29c440
  c29c4a1  lock dec dword ptr [r15+8]                    
  c29c4a6  jne short 0xC29C440                           ; -> loc_c29c440
  c29c4a8  mov rax,[r15]                                 
  c29c4ab  mov rax,[rax]                                 
  c29c4ae  mov rcx,r15                                   
  c29c4b1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c4b7  jmp short 0xC29C4CB                           ; -> loc_c29c4cb

loc_c29c4b9:  ; from c29c492
  c29c4b9  cmp eax,2                                     
  c29c4bc  jne short 0xC29C440                           ; -> loc_c29c440
  c29c4be  mov r15,[rbx+0x28]                            
  c29c4c2  test r15,r15                                  
  c29c4c5  je 0xC29C440                                  ; -> loc_c29c440

loc_c29c4cb:  ; from c29c4b7
  c29c4cb  lock dec dword ptr [r15+0xC]                  
  c29c4d0  jne 0xC29C440                                 ; -> loc_c29c440
  c29c4d6  mov rax,[r15]                                 
  c29c4d9  mov rax,[rax+8]                               
  c29c4dd  mov rcx,r15                                   
  c29c4e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c4e6  jmp 0xC29C440                                 ; -> loc_c29c440

loc_c29c4eb:  ; from c29c352, c29c37c, c29c452
  c29c4eb  mov r12,[rbp+0xC8]                            
  c29c4f2  mov rbx,[r12+0x50]                            

loc_c29c4f7:  ; from c29c42e
  c29c4f7  test rbx,rbx                                  
  c29c4fa  mov r15,[rbp+0xB8]                            
  c29c501  je 0xC29C5AB                                  ; -> loc_c29c5ab
  c29c507  mov rsi,[r12+0x58]                            
  c29c50c  cmp rbx,rsi                                   
  c29c50f  jne short 0xC29C51C                           ; -> loc_c29c51c
  c29c511  jmp short 0xC29C576                           ; -> loc_c29c576

loc_c29c513:  ; from c29c527, c29c530, c29c537, c29c54d, c29c556, c29c55d, ...
  c29c513  add rbx,0x40                                  
  c29c517  cmp rbx,rsi                                   
  c29c51a  je short 0xC29C571                            ; -> loc_c29c571

loc_c29c51c:  ; from c29c50f
  c29c51c  movzx eax,byte ptr [rbx+0x30]                 
  c29c520  cmp eax,1                                     
  c29c523  jg short 0xC29C54A                            ; -> loc_c29c54a
  c29c525  test eax,eax                                  
  c29c527  je short 0xC29C513                            ; -> loc_c29c513
  c29c529  mov r14,[rbx+0x18]                            
  c29c52d  test r14,r14                                  
  c29c530  je short 0xC29C513                            ; -> loc_c29c513
  c29c532  lock dec dword ptr [r14+8]                    
  c29c537  jne short 0xC29C513                           ; -> loc_c29c513
  c29c539  mov rax,[r14]                                 
  c29c53c  mov rax,[rax]                                 
  c29c53f  mov rcx,r14                                   
  c29c542  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c548  jmp short 0xC29C558                           ; -> loc_c29c558

loc_c29c54a:  ; from c29c523
  c29c54a  cmp eax,2                                     
  c29c54d  jne short 0xC29C513                           ; -> loc_c29c513
  c29c54f  mov r14,[rbx+0x28]                            
  c29c553  test r14,r14                                  
  c29c556  je short 0xC29C513                            ; -> loc_c29c513

loc_c29c558:  ; from c29c548
  c29c558  lock dec dword ptr [r14+0xC]                  
  c29c55d  jne short 0xC29C513                           ; -> loc_c29c513
  c29c55f  mov rax,[r14]                                 
  c29c562  mov rax,[rax+8]                               
  c29c566  mov rcx,r14                                   
  c29c569  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c56f  jmp short 0xC29C513                           ; -> loc_c29c513

loc_c29c571:  ; from c29c51a
  c29c571  mov rbx,[r12+0x50]                            

loc_c29c576:  ; from c29c511
  c29c576  mov rdx,[r12+0x60]                            
  c29c57b  sub rdx,rbx                                   
  c29c57e  cmp rdx,0x1000                                
  c29c585  jb short 0xC29C5A3                            ; -> loc_c29c5a3
  c29c587  mov rax,[rbx-8]                               
  c29c58b  add rbx,0xFFFFFFFFFFFFFFF8                    
  c29c58f  sub rbx,rax                                   
  c29c592  cmp rbx,0x20                                  
  c29c596  jae 0xC29C712                                 ; -> loc_c29c712
  c29c59c  or rdx,0x27                                   
  c29c5a0  mov rbx,rax                                   

loc_c29c5a3:  ; from c29c585
  c29c5a3  mov rcx,rbx                                   
  c29c5a6  call 0xE935700                                ; -> sub_e935700

loc_c29c5ab:  ; from c29c501
  c29c5ab  mov [r12+0x50],rdi                            
  c29c5b0  mov rax,[rbp+0xA8]                            
  c29c5b7  shl rax,6                                     
  c29c5bb  add rax,rdi                                   
  c29c5be  mov [r12+0x58],rax                            
  c29c5c3  mov rax,[rbp+0xB0]                            
  c29c5ca  add rax,rdi                                   
  c29c5cd  mov [r12+0x60],rax                            
  c29c5d2  movzx eax,byte ptr [rbp-0x10]                 
  c29c5d6  cmp eax,1                                     
  c29c5d9  jg short 0xC29C612                            ; -> loc_c29c612
  c29c5db  test eax,eax                                  
  c29c5dd  mov rbx,[rbp+0xC0]                            
  c29c5e4  je 0xC29C181                                  ; -> loc_c29c181
  c29c5ea  mov rsi,[rbp-0x28]                            
  c29c5ee  test rsi,rsi                                  
  c29c5f1  je 0xC29C181                                  ; -> loc_c29c181
  c29c5f7  lock dec dword ptr [rsi+8]                    
  c29c5fb  jne 0xC29C181                                 ; -> loc_c29c181
  c29c601  mov rax,[rsi]                                 
  c29c604  mov rax,[rax]                                 
  c29c607  mov rcx,rsi                                   
  c29c60a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29c610  jmp short 0xC29C62F                           ; -> loc_c29c62f

loc_c29c612:  ; from c29c5d9
  c29c612  cmp eax,2                                     
  c29c615  mov rbx,[rbp+0xC0]                            
  c29c61c  jne 0xC29C181                                 ; -> loc_c29c181
  c29c622  mov rsi,[rbp-0x18]                            
  c29c626  test rsi,rsi                                  
  c29c629  je 0xC29C181                                  ; -> loc_c29c181

loc_c29c62f:  ; from c29c610
  c29c62f  lock dec dword ptr [rsi+0xC]                  
  c29c633  jne 0xC29C181                                 ; -> loc_c29c181
  c29c639  mov rax,[rsi]                                 
  c29c63c  mov rax,[rax+8]                               
  c29c640  mov rcx,rsi                                   
  c29c643  jmp 0xC29C0AA                                 ; -> loc_c29c0aa
  c29c648  mov ecx,0x2C0                                 
  c29c64d  call 0x9BC830                                 ; -> sub_9bc830
  c29c652  nop                                           
  c29c653  jmp 0xC29AEE5                                 ; -> sub_c29aee5
  c29c658  mov ecx,0x4900                                
  c29c65d  call 0x9BC830                                 ; -> sub_9bc830
  c29c662  nop                                           
  c29c663  jmp 0xC29B216                                 ; -> sub_c29b216
  c29c668  mov ecx,0x28                                  
  c29c66d  call 0x9BC830                                 ; -> sub_9bc830
  c29c672  nop                                           
  c29c673  jmp 0xC29B37E                                 ; -> sub_c29b37e
  c29c678  mov ecx,0x80                                  
  c29c67d  call 0x9BC830                                 ; -> sub_9bc830
  c29c682  nop                                           
  c29c683  jmp 0xC29B40D                                 ; -> sub_c29b40d
  c29c688  mov ecx,0x30                                  
  c29c68d  call 0x9BC830                                 ; -> sub_9bc830
  c29c692  nop                                           
  c29c693  jmp 0xC29B4F7                                 ; -> sub_c29b4f7

loc_c29c698:  ; from c29b819
  c29c698  mov ecx,0x28                                  
  c29c69d  call 0x9BC830                                 ; -> sub_9bc830
  c29c6a2  nop                                           
  c29c6a3  jmp 0xC29B81F                                 ; -> loc_c29b81f

loc_c29c6a8:  ; from c29b863
  c29c6a8  mov ecx,4                                     
  c29c6ad  call 0x9BC830                                 ; -> sub_9bc830
  c29c6b2  nop                                           
  c29c6b3  jmp 0xC29B869                                 ; -> loc_c29b869
  c29c6b8  mov rcx,r15                                   
  c29c6bb  call 0x9BC830                                 ; -> sub_9bc830
  c29c6c0  nop                                           
  c29c6c1  jmp 0xC29B625                                 ; -> sub_c29b625
  c29c6c6  mov rcx,r15                                   
  c29c6c9  call 0x9BC830                                 ; -> sub_9bc830
  c29c6ce  nop                                           
  c29c6cf  xor r14d,r14d                                 
  c29c6d2  jmp 0xC29B650                                 ; -> sub_c29b650

loc_c29c6d7:  ; from c29becc
  c29c6d7  mov ecx,0x50                                  
  c29c6dc  call 0x9BC830                                 ; -> sub_9bc830
  c29c6e1  nop                                           
  c29c6e2  jmp 0xC29BED2                                 ; -> loc_c29bed2
  c29c6e7  mov ecx,5                                     
  c29c6ec  call 0xEEC5A00                                ; -> sub_eec5a00
  c29c6f1  nop                                           
  c29c6f2  mov dword ptr [r15+0x4C],0x7FFFFFFE           
  c29c6fa  mov ecx,6                                     
  c29c6ff  call 0xEEC5A00                                ; -> sub_eec5a00
  c29c704  nop                                           
  c29c705  mov [rbp+0xC8],r15                            
  c29c70c  call 0x75720                                  ; -> sub_75720
  c29c711  nop                                           

loc_c29c712:  ; from c29b738, c29c596
  c29c712  mov qword ptr [rsp+0x20],0                    
  c29c71b  xor ecx,ecx                                   
  c29c71d  xor edx,edx                                   
  c29c71f  xor r8d,r8d                                   
  c29c722  xor r9d,r9d                                   
  c29c725  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  c29c72b  nop                                           

loc_c29c72c:  ; from c29bbe4
  c29c72c  mov [rbp+0xC8],r14                            
  c29c733  mov ecx,5                                     
  c29c738  call 0xEEC5A00                                ; -> sub_eec5a00
  c29c73d  nop                                           

loc_c29c73e:  ; from c29bbf1
  c29c73e  mov [rbp+0xC8],r14                            
  c29c745  mov dword ptr [rdi+0x4C],0x7FFFFFFE           
  c29c74c  mov ecx,6                                     
  c29c751  call 0xEEC5A00                                ; -> sub_eec5a00
  c29c756  nop                                           

loc_c29c757:  ; from c29bc78
  c29c757  mov [rbp+0xB8],r15                            
  c29c75e  mov ecx,5                                     
  c29c763  call 0xEEC5A00                                ; -> sub_eec5a00
  c29c768  nop                                           

loc_c29c769:  ; from c29bc87
  c29c769  mov [rbp+0xB8],r15                            
  c29c770  mov dword ptr [r12+0x4C],0x7FFFFFFE           
  c29c779  mov ecx,6                                     
  c29c77e  call 0xEEC5A00                                ; -> sub_eec5a00
  c29c783  nop                                           

loc_c29c784:  ; from c29c10b
  c29c784  call 0x75740                                  ; -> sub_75740
  c29c789  nop                                           
  c29c78a  int3                                          
  c29c78b  nop [rax+rax]                                 ; R ret@75740+0x0+idx
  c29c790  mov [rsp+0x10],rdx                            
  c29c795  push rbp                                      
  c29c796  push r15                                      
  c29c798  push r14                                      
  c29c79a  push r13                                      
  c29c79c  push r12                                      
  c29c79e  push rsi                                      
  c29c79f  push rdi                                      
  c29c7a0  push rbx                                      
  c29c7a1  sub rsp,0x28                                  
  c29c7a5  lea rbp,[rdx+0x80]                            
  c29c7ac  mov rcx,[rbp+0xB0]                            
  c29c7b3  call 0x75D00                                  ; -> sub_75d00
  c29c7b8  mov rcx,[rbp+0xA8]                            
  c29c7bf  call 0xEB99E0                                 ; -> sub_eb99e0
  c29c7c4  nop                                           
  c29c7c5  add rsp,0x28                                  
  c29c7c9  pop rbx                                       
  c29c7ca  pop rdi                                       
  c29c7cb  pop rsi                                       
  c29c7cc  pop r12                                       
  c29c7ce  pop r13                                       
  c29c7d0  pop r14                                       
  c29c7d2  pop r15                                       
  c29c7d4  pop rbp                                       
  c29c7d5  ret                                           
  c29c7d6  nop [rax+rax]                                 ; R ret@eb99e0+0x0+idx
  c29c7e0  mov [rsp+0x10],rdx                            
  c29c7e5  push rbp                                      
  c29c7e6  push r15                                      
  c29c7e8  push r14                                      
  c29c7ea  push r13                                      
  c29c7ec  push r12                                      
  c29c7ee  push rsi                                      
  c29c7ef  push rdi                                      
  c29c7f0  push rbx                                      
  c29c7f1  sub rsp,0x28                                  
  c29c7f5  lea rbp,[rdx+0x80]                            
  c29c7fc  mov rcx,[rbp+0xB8]                            
  c29c803  call 0x67577C0                                ; -> sub_67577c0
  c29c808  nop                                           
  c29c809  add rsp,0x28                                  
  c29c80d  pop rbx                                       
  c29c80e  pop rdi                                       
  c29c80f  pop rsi                                       
  c29c810  pop r12                                       
  c29c812  pop r13                                       
  c29c814  pop r14                                       
  c29c816  pop r15                                       
  c29c818  pop rbp                                       
  c29c819  ret                                           
  c29c81a  nop [rax+rax]                                 ; R ret@67577c0+0x0+idx
  c29c820  mov [rsp+0x10],rdx                            
  c29c825  push rbp                                      
  c29c826  push r15                                      
  c29c828  push r14                                      
  c29c82a  push r13                                      
  c29c82c  push r12                                      
  c29c82e  push rsi                                      
  c29c82f  push rdi                                      
  c29c830  push rbx                                      
  c29c831  sub rsp,0x28                                  
  c29c835  lea rbp,[rdx+0x80]                            
  c29c83c  mov edx,0x2C0                                 
  c29c841  mov rcx,[rbp+0xC8]                            
  c29c848  call 0xE935700                                ; -> sub_e935700
  c29c84d  nop                                           
  c29c84e  add rsp,0x28                                  
  c29c852  pop rbx                                       
  c29c853  pop rdi                                       
  c29c854  pop rsi                                       
  c29c855  pop r12                                       
  c29c857  pop r13                                       
  c29c859  pop r14                                       
  c29c85b  pop r15                                       
  c29c85d  pop rbp                                       
  c29c85e  ret                                           
  c29c85f  nop                                           
  c29c860  mov [rsp+0x10],rdx                            
  c29c865  push rbp                                      
  c29c866  push r15                                      
  c29c868  push r14                                      
  c29c86a  push r13                                      
  c29c86c  push r12                                      
  c29c86e  push rsi                                      
  c29c86f  push rdi                                      
  c29c870  push rbx                                      
  c29c871  sub rsp,0x28                                  
  c29c875  lea rbp,[rdx+0x80]                            
  c29c87c  mov rcx,[rbp+0xC8]                            
  c29c883  call 0xEEC5A10                                ; -> sub_eec5a10
  c29c888  nop                                           
  c29c889  add rsp,0x28                                  
  c29c88d  pop rbx                                       
  c29c88e  pop rdi                                       
  c29c88f  pop rsi                                       
  c29c890  pop r12                                       
  c29c892  pop r13                                       
  c29c894  pop r14                                       
  c29c896  pop r15                                       
  c29c898  pop rbp                                       
  c29c899  ret                                           
  c29c89a  nop [rax+rax]                                 ; R ret@eec5a10+0x0+idx
  c29c8a0  mov [rsp+0x10],rdx                            
  c29c8a5  push rbp                                      
  c29c8a6  push r15                                      
  c29c8a8  push r14                                      
  c29c8aa  push r13                                      
  c29c8ac  push r12                                      
  c29c8ae  push rsi                                      
  c29c8af  push rdi                                      
  c29c8b0  push rbx                                      
  c29c8b1  sub rsp,0x28                                  
  c29c8b5  lea rbp,[rdx+0x80]                            
  c29c8bc  mov rcx,[rbp+0x88]                            
  c29c8c3  call 0x95BD0                                  ; -> sub_95bd0
  c29c8c8  nop                                           
  c29c8c9  add rsp,0x28                                  
  c29c8cd  pop rbx                                       
  c29c8ce  pop rdi                                       
  c29c8cf  pop rsi                                       
  c29c8d0  pop r12                                       
  c29c8d2  pop r13                                       
  c29c8d4  pop r14                                       
  c29c8d6  pop r15                                       
  c29c8d8  pop rbp                                       
  c29c8d9  ret                                           
  c29c8da  nop [rax+rax]                                 ; R ret@95bd0+0x0+idx
  c29c8e0  mov [rsp+0x10],rdx                            
  c29c8e5  push rbp                                      
  c29c8e6  push r15                                      
  c29c8e8  push r14                                      
  c29c8ea  push r13                                      
  c29c8ec  push r12                                      
  c29c8ee  push rsi                                      
  c29c8ef  push rdi                                      
  c29c8f0  push rbx                                      
  c29c8f1  sub rsp,0x28                                  
  c29c8f5  lea rbp,[rdx+0x80]                            
  c29c8fc  mov edx,0x28                                  
  c29c901  mov rcx,[rbp+0xC8]                            
  c29c908  call 0xE935700                                ; -> sub_e935700
  c29c90d  nop                                           
  c29c90e  add rsp,0x28                                  
  c29c912  pop rbx                                       
  c29c913  pop rdi                                       
  c29c914  pop rsi                                       
  c29c915  pop r12                                       
  c29c917  pop r13                                       
  c29c919  pop r14                                       
  c29c91b  pop r15                                       
  c29c91d  pop rbp                                       
  c29c91e  ret                                           
  c29c91f  nop                                           
  c29c920  mov [rsp+0x10],rdx                            
  c29c925  push rbp                                      
  c29c926  push r15                                      
  c29c928  push r14                                      
  c29c92a  push r13                                      
  c29c92c  push r12                                      
  c29c92e  push rsi                                      
  c29c92f  push rdi                                      
  c29c930  push rbx                                      
  c29c931  sub rsp,0x28                                  
  c29c935  lea rbp,[rdx+0x80]                            
  c29c93c  mov rcx,[rbp+0xC8]                            
  c29c943  call 0x95BD0                                  ; -> sub_95bd0
  c29c948  nop                                           
  c29c949  add rsp,0x28                                  
  c29c94d  pop rbx                                       
  c29c94e  pop rdi                                       
  c29c94f  pop rsi                                       
  c29c950  pop r12                                       
  c29c952  pop r13                                       
  c29c954  pop r14                                       
  c29c956  pop r15                                       
  c29c958  pop rbp                                       
  c29c959  ret                                           
  c29c95a  nop [rax+rax]                                 ; R ret@95bd0+0x0+idx
  c29c960  mov [rsp+0x10],rdx                            
  c29c965  push rbp                                      
  c29c966  push r15                                      
  c29c968  push r14                                      
  c29c96a  push r13                                      
  c29c96c  push r12                                      
  c29c96e  push rsi                                      
  c29c96f  push rdi                                      
  c29c970  push rbx                                      
  c29c971  sub rsp,0x28                                  
  c29c975  lea rbp,[rdx+0x80]                            
  c29c97c  lea rcx,[rbp-0x40]                            
  c29c980  call 0xC2A40E0                                ; -> sub_c2a40e0
  c29c985  nop                                           
  c29c986  add rsp,0x28                                  
  c29c98a  pop rbx                                       
  c29c98b  pop rdi                                       
  c29c98c  pop rsi                                       
  c29c98d  pop r12                                       
  c29c98f  pop r13                                       
  c29c991  pop r14                                       
  c29c993  pop r15                                       
  c29c995  pop rbp                                       
  c29c996  ret                                           
  c29c997  nop [rax+rax]                                 ; R ret@c2a40e0+0x0+idx
  c29c9a0  mov [rsp+0x10],rdx                            
  c29c9a5  push rbp                                      
  c29c9a6  push r15                                      
  c29c9a8  push r14                                      
  c29c9aa  push r13                                      
  c29c9ac  push r12                                      
  c29c9ae  push rsi                                      
  c29c9af  push rdi                                      
  c29c9b0  push rbx                                      
  c29c9b1  sub rsp,0x28                                  
  c29c9b5  lea rbp,[rdx+0x80]                            
  c29c9bc  lea rcx,[rbp-0x40]                            
  c29c9c0  call 0xC2A40E0                                ; -> sub_c2a40e0
  c29c9c5  nop                                           
  c29c9c6  add rsp,0x28                                  
  c29c9ca  pop rbx                                       
  c29c9cb  pop rdi                                       
  c29c9cc  pop rsi                                       
  c29c9cd  pop r12                                       
  c29c9cf  pop r13                                       
  c29c9d1  pop r14                                       
  c29c9d3  pop r15                                       
  c29c9d5  pop rbp                                       
  c29c9d6  ret                                           
  c29c9d7  nop [rax+rax]                                 ; R ret@c2a40e0+0x0+idx
  c29c9e0  mov [rsp+0x10],rdx                            
  c29c9e5  push rbp                                      
  c29c9e6  push r15                                      
  c29c9e8  push r14                                      
  c29c9ea  push r13                                      
  c29c9ec  push r12                                      
  c29c9ee  push rsi                                      
  c29c9ef  push rdi                                      
  c29c9f0  push rbx                                      
  c29c9f1  sub rsp,0x28                                  
  c29c9f5  lea rbp,[rdx+0x80]                            
  c29c9fc  mov rcx,[rbp-8]                               
  c29ca00  test rcx,rcx                                  
  c29ca03  je short 0xC29CA24                            ; -> loc_c29ca24
  c29ca05  lea rax,[rbp-0x40]                            
  c29ca09  cmp rcx,rax                                   
  c29ca0c  setne dl                                      
  c29ca0f  mov rax,[rcx]                                 
  c29ca12  mov rax,[rax+0x20]                            
  c29ca16  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29ca1c  mov qword ptr [rbp-8],0                       

loc_c29ca24:  ; from c29ca03
  c29ca24  lea rcx,[rbp+0x80]                            
  c29ca2b  call 0x17E9A0                                 ; -> sub_17e9a0
  c29ca30  mov rax,[rbp+0xA8]                            
  c29ca37  lock dec dword ptr [rax]                      
  c29ca3a  jne short 0xC29CA6D                           ; -> loc_c29ca6d
  c29ca3c  mov rcx,[rbp+0xB0]                            
  c29ca43  mov rax,[rcx]                                 
  c29ca46  mov rax,[rax]                                 
  c29ca49  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29ca4f  mov rax,[rbp-0x48]                            
  c29ca53  lock dec dword ptr [rax]                      
  c29ca56  jne short 0xC29CA6D                           ; -> loc_c29ca6d
  c29ca58  mov rcx,[rbp+0xB0]                            
  c29ca5f  mov rax,[rcx]                                 
  c29ca62  mov rax,[rax+8]                               
  c29ca66  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29ca6c  nop                                           

loc_c29ca6d:  ; from c29ca3a, c29ca56
  c29ca6d  add rsp,0x28                                  
  c29ca71  pop rbx                                       
  c29ca72  pop rdi                                       
  c29ca73  pop rsi                                       
  c29ca74  pop r12                                       
  c29ca76  pop r13                                       
  c29ca78  pop r14                                       
  c29ca7a  pop r15                                       
  c29ca7c  pop rbp                                       
  c29ca7d  ret                                           
  c29ca7e  xchg ax,ax                                    
  c29ca80  mov [rsp+0x10],rdx                            
  c29ca85  push rbp                                      
  c29ca86  push r15                                      
  c29ca88  push r14                                      
  c29ca8a  push r13                                      
  c29ca8c  push r12                                      
  c29ca8e  push rsi                                      
  c29ca8f  push rdi                                      
  c29ca90  push rbx                                      
  c29ca91  sub rsp,0x28                                  
  c29ca95  lea rbp,[rdx+0x80]                            
  c29ca9c  mov rcx,[rbp+0xC8]                            
  c29caa3  call 0xEEC5A10                                ; -> sub_eec5a10
  c29caa8  nop                                           
  c29caa9  add rsp,0x28                                  
  c29caad  pop rbx                                       
  c29caae  pop rdi                                       
  c29caaf  pop rsi                                       
  c29cab0  pop r12                                       
  c29cab2  pop r13                                       
  c29cab4  pop r14                                       
  c29cab6  pop r15                                       
  c29cab8  pop rbp                                       
  c29cab9  ret                                           
  c29caba  nop [rax+rax]                                 ; R ret@eec5a10+0x0+idx
  c29cac0  mov [rsp+0x10],rdx                            
  c29cac5  push rbp                                      
  c29cac6  push r15                                      
  c29cac8  push r14                                      
  c29caca  push r13                                      
  c29cacc  push r12                                      
  c29cace  push rsi                                      
  c29cacf  push rdi                                      
  c29cad0  push rbx                                      
  c29cad1  sub rsp,0x28                                  
  c29cad5  lea rbp,[rdx+0x80]                            
  c29cadc  mov rcx,[rbp+0xB8]                            
  c29cae3  call 0x95BD0                                  ; -> sub_95bd0
  c29cae8  nop                                           
  c29cae9  add rsp,0x28                                  
  c29caed  pop rbx                                       
  c29caee  pop rdi                                       
  c29caef  pop rsi                                       
  c29caf0  pop r12                                       
  c29caf2  pop r13                                       
  c29caf4  pop r14                                       
  c29caf6  pop r15                                       
  c29caf8  pop rbp                                       
  c29caf9  ret                                           
  c29cafa  nop [rax+rax]                                 ; R ret@95bd0+0x0+idx
  c29cb00  mov [rsp+0x10],rdx                            
  c29cb05  push rbp                                      
  c29cb06  push r15                                      
  c29cb08  push r14                                      
  c29cb0a  push r13                                      
  c29cb0c  push r12                                      
  c29cb0e  push rsi                                      
  c29cb0f  push rdi                                      
  c29cb10  push rbx                                      
  c29cb11  sub rsp,0x28                                  
  c29cb15  lea rbp,[rdx+0x80]                            
  c29cb1c  lea rcx,[rbp+0x50]                            
  c29cb20  call 0x73150                                  ; -> sub_73150
  c29cb25  nop                                           
  c29cb26  add rsp,0x28                                  
  c29cb2a  pop rbx                                       
  c29cb2b  pop rdi                                       
  c29cb2c  pop rsi                                       
  c29cb2d  pop r12                                       
  c29cb2f  pop r13                                       
  c29cb31  pop r14                                       
  c29cb33  pop r15                                       
  c29cb35  pop rbp                                       
  c29cb36  ret                                           
  c29cb37  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  c29cb40  mov [rsp+0x10],rdx                            
  c29cb45  push rbp                                      
  c29cb46  push r15                                      
  c29cb48  push r14                                      
  c29cb4a  push r13                                      
  c29cb4c  push r12                                      
  c29cb4e  push rsi                                      
  c29cb4f  push rdi                                      
  c29cb50  push rbx                                      
  c29cb51  sub rsp,0x28                                  
  c29cb55  lea rbp,[rdx+0x80]                            
  c29cb5c  lea rcx,[rbp+0x50]                            
  c29cb60  call 0x8B9D290                                ; -> sub_8b9d290
  c29cb65  nop                                           
  c29cb66  add rsp,0x28                                  
  c29cb6a  pop rbx                                       
  c29cb6b  pop rdi                                       
  c29cb6c  pop rsi                                       
  c29cb6d  pop r12                                       
  c29cb6f  pop r13                                       
  c29cb71  pop r14                                       
  c29cb73  pop r15                                       
  c29cb75  pop rbp                                       
  c29cb76  ret                                           
  c29cb77  nop [rax+rax]                                 ; R ret@8b9d290+0x0+idx
  c29cb80  mov [rsp+0x10],rdx                            
  c29cb85  push rbp                                      
  c29cb86  push r15                                      
  c29cb88  push r14                                      
  c29cb8a  push r13                                      
  c29cb8c  push r12                                      
  c29cb8e  push rsi                                      
  c29cb8f  push rdi                                      
  c29cb90  push rbx                                      
  c29cb91  sub rsp,0x28                                  
  c29cb95  lea rbp,[rdx+0x80]                            
  c29cb9c  mov rax,[rbp+0xC0]                            
  c29cba3  mov rdx,[rax]                                 
  c29cba6  test rdx,rdx                                  
  c29cba9  je short 0xC29CBB8                            ; -> loc_c29cbb8
  c29cbab  mov rcx,[rbp+0xC0]                            
  c29cbb2  call 0xC2A4150                                ; -> sub_c2a4150
  c29cbb7  nop                                           

loc_c29cbb8:  ; from c29cba9
  c29cbb8  add rsp,0x28                                  
  c29cbbc  pop rbx                                       
  c29cbbd  pop rdi                                       
  c29cbbe  pop rsi                                       
  c29cbbf  pop r12                                       
  c29cbc1  pop r13                                       
  c29cbc3  pop r14                                       
  c29cbc5  pop r15                                       
  c29cbc7  pop rbp                                       
  c29cbc8  ret                                           
  c29cbc9  int3                                          
  c29cbca  int3                                          
  c29cbcb  int3                                          
  c29cbcc  int3                                          
  c29cbcd  int3                                          
  c29cbce  int3                                          
  c29cbcf  int3                                          
  c29cbd0  push rbp                                      
  c29cbd1  push r15                                      
  c29cbd3  push r14                                      
  c29cbd5  push r13                                      
  c29cbd7  push r12                                      
  c29cbd9  push rsi                                      
  c29cbda  push rdi                                      
  c29cbdb  push rbx                                      
  c29cbdc  sub rsp,0xC8                                  
  c29cbe3  lea rbp,[rsp+0x80]                            
  c29cbeb  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE   
  c29cbf3  mov rbx,r8                                    
  c29cbf6  mov [rbp+0x28],rdx                            
  c29cbfa  mov [rbp+0x30],rcx                            
  c29cbfe  add rcx,0x278                                 
  c29cc05  mov edi,ebx                                   
  c29cc07  shr edi,0x10                                  
  c29cc0a  mov r14d,ebx                                  
  c29cc0d  shr r14d,0x18                                 
  c29cc11  mov rsi,r8                                    
  c29cc14  shr rsi,0x20                                  
  c29cc18  mov r13,r8                                    
  c29cc1b  shr r13,0x28                                  
  c29cc1f  mov r12,r8                                    
  c29cc22  shr r12,0x30                                  
  c29cc26  mov r15,r8                                    
  c29cc29  shr r15,0x38                                  
  c29cc2d  mov [rbp+0x38],rcx                            
  c29cc31  call 0xE943178                                ; -> sub_e943178
  c29cc36  movzx ecx,bl                                  
  c29cc39  mov rdx,0xCBF29CE484222325                    
  c29cc43  xor rdx,rcx                                   
  c29cc46  mov r8,0x100000001B3                          
  c29cc50  imul rdx,r8                                   
  c29cc54  movzx eax,bh                                  
  c29cc57  mov r10,rax                                   
  c29cc5a  xor r10,rdx                                   
  c29cc5d  imul r10,r8                                   
  c29cc61  movzx r9d,dil                                 
  c29cc65  mov rdx,r9                                    
  c29cc68  xor rdx,r10                                   
  c29cc6b  imul rdx,r8                                   
  c29cc6f  xor rdx,r14                                   
  c29cc72  imul rdx,r8                                   
  c29cc76  movzx r11d,sil                                
  c29cc7a  xor rdx,r11                                   
  c29cc7d  imul rdx,r8                                   
  c29cc81  movzx r13d,r13b                               
  c29cc85  xor rdx,r13                                   
  c29cc88  imul rdx,r8                                   
  c29cc8c  movzx esi,r12b                                
  c29cc90  mov r12,[rbp+0x30]                            
  c29cc94  xor rdx,rsi                                   
  c29cc97  imul rdx,r8                                   
  c29cc9b  xor rdx,r15                                   
  c29cc9e  imul rdx,r8                                   
  c29cca2  and rdx,[r12+0x2B0]                           
  c29ccaa  mov r10,[r12+0x288]                           
  c29ccb2  mov r15,[r12+0x298]                           
  c29ccba  shl rdx,4                                     
  c29ccbe  mov r8,[r15+rdx+8]                            
  c29ccc3  cmp r8,r10                                    
  c29ccc6  je short 0xC29CD37                            ; -> loc_c29cd37
  c29ccc8  mov rdi,0xFF00000000000000                    
  c29ccd2  mov r14,rbx                                   
  c29ccd5  and r14,rdi                                   
  c29ccd8  shl rsi,0x30                                  
  c29ccdc  or rsi,r14                                    
  c29ccdf  shl r13,0x28                                  
  c29cce3  or r13,rsi                                    
  c29cce6  shl r11,0x20                                  
  c29ccea  or r11,r13                                    
  c29cced  and ebx,0xFF000000                            
  c29ccf3  or rbx,r11                                    
  c29ccf6  shl r9d,0x10                                  
  c29ccfa  or r9,rbx                                     
  c29ccfd  shl eax,8                                     
  c29cd00  or rax,r9                                     
  c29cd03  or rax,rcx                                    
  c29cd06  cmp rax,[r8+0x10]                             
  c29cd0a  je short 0xC29CD1F                            ; -> loc_c29cd1f
  c29cd0c  mov rcx,[r15+rdx]                             

loc_c29cd10:  ; from c29cd1d
  c29cd10  cmp r8,rcx                                    
  c29cd13  je short 0xC29CD37                            ; -> loc_c29cd37
  c29cd15  mov r8,[r8+8]                                 
  c29cd19  cmp rax,[r8+0x10]                             
  c29cd1d  jne short 0xC29CD10                           ; -> loc_c29cd10

loc_c29cd1f:  ; from c29cd0a
  c29cd1f  cmp r8,r10                                    
  c29cd22  je short 0xC29CD37                            ; -> loc_c29cd37
  c29cd24  mov rax,[r8+0x20]                             
  c29cd28  test rax,rax                                  
  c29cd2b  je short 0xC29CD8F                            ; -> loc_c29cd8f
  c29cd2d  lock inc dword ptr [rax+8]                    
  c29cd31  mov rsi,[r8+0x20]                             
  c29cd35  jmp short 0xC29CD91                           ; -> loc_c29cd91

loc_c29cd37:  ; from c29ccc6, c29cd13, c29cd22
  c29cd37  mov rcx,[rbp+0x38]                            
  c29cd3b  call 0xE94319C                                ; -> sub_e94319c
  c29cd40  xor esi,esi                                   

loc_c29cd42:  ; from c29cda1, c29cebd
  c29cd42  mov rax,[rbp+0x28]                            
  c29cd46  mov byte ptr [rax+0x28],0                     
  c29cd4a  test rsi,rsi                                  
  c29cd4d  je short 0xC29CD7B                            ; -> loc_c29cd7b

loc_c29cd4f:  ; from c29cf17
  c29cd4f  lock dec dword ptr [rsi+8]                    
  c29cd53  jne short 0xC29CD7B                           ; -> loc_c29cd7b
  c29cd55  mov rax,[rsi]                                 
  c29cd58  mov rax,[rax]                                 
  c29cd5b  mov rcx,rsi                                   
  c29cd5e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29cd64  lock dec dword ptr [rsi+0xC]                  
  c29cd68  jne short 0xC29CD7B                           ; -> loc_c29cd7b
  c29cd6a  mov rax,[rsi]                                 
  c29cd6d  mov rax,[rax+8]                               
  c29cd71  mov rcx,rsi                                   
  c29cd74  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29cd7a  nop                                           

loc_c29cd7b:  ; from c29cd4d, c29cd53, c29cd68, c29cf1d
  c29cd7b  add rsp,0xC8                                  
  c29cd82  pop rbx                                       
  c29cd83  pop rdi                                       
  c29cd84  pop rsi                                       
  c29cd85  pop r12                                       
  c29cd87  pop r13                                       
  c29cd89  pop r14                                       
  c29cd8b  pop r15                                       
  c29cd8d  pop rbp                                       
  c29cd8e  ret                                           

loc_c29cd8f:  ; from c29cd2b
  c29cd8f  xor esi,esi                                   

loc_c29cd91:  ; from c29cd35
  c29cd91  mov rdi,[r8+0x18]                             
  c29cd95  mov rcx,[rbp+0x38]                            
  c29cd99  call 0xE94319C                                ; -> sub_e94319c
  c29cd9e  test rdi,rdi                                  
  c29cda1  je short 0xC29CD42                            ; -> loc_c29cd42
  c29cda3  movq xmm0,rdi                                 
  c29cda8  pshufd xmm0,xmm0,0x44                         
  c29cdad  movdqa xmm1,[0xF479D00]                       ; [data_f479d00]
  c29cdb5  paddq xmm1,xmm0                               
  c29cdb9  movdqa xmm2,[0xF479D10]                       ; [data_f479d10]
  c29cdc1  paddq xmm2,xmm0                               
  c29cdc5  movdqu [rbp-0x50],xmm2                        
  c29cdca  movdqa xmm2,[0xF479D20]                       ; [data_f479d20]
  c29cdd2  paddq xmm2,xmm0                               
  c29cdd6  paddq xmm0,[0xF479D30]                        ; [data_f479d30]
  c29cdde  movdqu [rbp-0x60],xmm1                        
  c29cde3  movdqu [rbp-0x30],xmm0                        
  c29cde8  movdqu [rbp-0x40],xmm2                        
  c29cded  mov [rbp-0x20],rdi                            
  c29cdf1  mov rcx,rdi                                   
  c29cdf4  call 0xEEC59F0                                ; -> sub_eec59f0
  c29cdf9  test eax,eax                                  
  c29cdfb  jne 0xC29CF82                                 ; -> loc_c29cf82
  c29ce01  cmp dword ptr [rdi+0x4C],0x7FFFFFFF           
  c29ce08  je 0xC29CF91                                  ; -> loc_c29cf91
  c29ce0e  lea rbx,[rdi+0x88]                            
  c29ce15  mov byte ptr [rdi+0x6D],1                     
  c29ce19  mov eax,[rdi+0x68]                            
  c29ce1c  cmp eax,2                                     
  c29ce1f  je 0xC29CEC2                                  ; -> loc_c29cec2
  c29ce25  cmp eax,1                                     
  c29ce28  je 0xC29CEB5                                  ; -> loc_c29ceb5
  c29ce2e  test eax,eax                                  
  c29ce30  jne 0xC29CEC8                                 ; -> loc_c29cec8
  c29ce36  mov dword ptr [rdi+0x68],1                    
  c29ce3d  mov rax,[r12]                                 
  c29ce41  test rsi,rsi                                  
  c29ce44  je short 0xC29CE4A                            ; -> loc_c29ce4a
  c29ce46  lock inc dword ptr [rsi+8]                    

loc_c29ce4a:  ; from c29ce44
  c29ce4a  lea rcx,[0xF479EF0]                           ; [data_f479ef0]
  c29ce51  mov [rbp-0x18],rcx                            
  c29ce55  mov [rbp-0x10],r12                            
  c29ce59  mov [rbp+0x30],rdi                            
  c29ce5d  mov [rbp-8],rdi                               
  c29ce61  mov [rbp+0x38],rsi                            
  c29ce65  mov [rbp],rsi                                 
  c29ce69  lea rcx,[rbp-0x18]                            
  c29ce6d  mov [rbp+0x20],rcx                            
  c29ce71  mov rcx,[rax+0x58]                            
  c29ce75  call 0xABD50                                  ; -> sub_abd50
  c29ce7a  nop                                           
  c29ce7b  test rax,rax                                  
  c29ce7e  je short 0xC29CE8D                            ; -> loc_c29ce8d
  c29ce80  lea rdx,[rbp-0x18]                            
  c29ce84  mov rcx,rax                                   
  c29ce87  call 0x5F6920                                 ; -> sub_5f6920
  c29ce8c  nop                                           

loc_c29ce8d:  ; from c29ce7e
  c29ce8d  mov rcx,[rbp+0x20]                            
  c29ce91  test rcx,rcx                                  
  c29ce94  je short 0xC29CEAD                            ; -> loc_c29cead
  c29ce96  lea rax,[rbp-0x18]                            
  c29ce9a  cmp rcx,rax                                   
  c29ce9d  setne dl                                      
  c29cea0  mov rax,[rcx]                                 
  c29cea3  mov rax,[rax+0x20]                            
  c29cea7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29cead:  ; from c29ce94
  c29cead  mov rsi,[rbp+0x38]                            
  c29ceb1  mov rdi,[rbp+0x30]                            

loc_c29ceb5:  ; from c29ce28, c29cf26
  c29ceb5  mov rcx,rdi                                   
  c29ceb8  call 0xEEC5A10                                ; -> sub_eec5a10
  c29cebd  jmp 0xC29CD42                                 ; -> loc_c29cd42

loc_c29cec2:  ; from c29ce1f
  c29cec2  movzx eax,word ptr [rdi+0x6E]                 
  c29cec6  jmp short 0xC29CED2                           ; -> loc_c29ced2

loc_c29cec8:  ; from c29ce30
  c29cec8  movzx eax,word ptr [rdi+0x6E]                 
  c29cecc  cmp ax,0xFFFF                                 
  c29ced0  je short 0xC29CF22                            ; -> loc_c29cf22

loc_c29ced2:  ; from c29cec6
  c29ced2  movups xmm0,[rbx]                             
  c29ced5  movups xmm1,[rbx+0x10]                        
  c29ced9  movups [rbp-6],xmm1                           
  c29cedd  movups [rbp-0x16],xmm0                        
  c29cee1  mov rcx,[rbp+0x28]                            
  c29cee5  mov [rcx],ax                                  
  c29cee8  movdqu xmm0,[rbp-0x18]                        
  c29ceed  movdqu xmm1,[rbp-8]                           
  c29cef2  movdqu [rcx+2],xmm0                           
  c29cef7  movdqu [rcx+0x12],xmm1                        
  c29cefc  movzx eax,word ptr [rbp+8]                    
  c29cf00  mov [rcx+0x22],ax                             
  c29cf04  mov byte ptr [rcx+0x24],0                     
  c29cf08  mov byte ptr [rcx+0x28],1                     

loc_c29cf0c:  ; from c29cf80
  c29cf0c  mov rcx,rdi                                   
  c29cf0f  call 0xEEC5A10                                ; -> sub_eec5a10
  c29cf14  test rsi,rsi                                  
  c29cf17  jne 0xC29CD4F                                 ; -> loc_c29cd4f
  c29cf1d  jmp 0xC29CD7B                                 ; -> loc_c29cd7b

loc_c29cf22:  ; from c29ced0
  c29cf22  cmp byte ptr [rdi+0x6C],0                     
  c29cf26  jne short 0xC29CEB5                           ; -> loc_c29ceb5
  c29cf28  mov [rbp+0x30],rdi                            
  c29cf2c  mov [rbp+0x38],rsi                            
  c29cf30  lea rcx,[rbp-0x60]                            
  c29cf34  call 0xC2A2D30                                ; -> sub_c2a2d30
  c29cf39  nop                                           
  c29cf3a  mov rdi,[rbp+0x30]                            
  c29cf3e  movzx eax,word ptr [rdi+0x6E]                 
  c29cf42  movups xmm0,[rbx]                             
  c29cf45  movups xmm1,[rbx+0x10]                        
  c29cf49  movups [rbp-6],xmm1                           
  c29cf4d  movups [rbp-0x16],xmm0                        
  c29cf51  mov rcx,[rbp+0x28]                            
  c29cf55  mov [rcx],ax                                  
  c29cf58  movdqu xmm0,[rbp-0x18]                        
  c29cf5d  movdqu xmm1,[rbp-8]                           
  c29cf62  movdqu [rcx+2],xmm0                           
  c29cf67  movdqu [rcx+0x12],xmm1                        
  c29cf6c  movzx eax,word ptr [rbp+8]                    
  c29cf70  mov [rcx+0x22],ax                             
  c29cf74  mov byte ptr [rcx+0x24],0                     
  c29cf78  mov byte ptr [rcx+0x28],1                     
  c29cf7c  mov rsi,[rbp+0x38]                            
  c29cf80  jmp short 0xC29CF0C                           ; -> loc_c29cf0c

loc_c29cf82:  ; from c29cdfb
  c29cf82  mov [rbp+0x38],rsi                            
  c29cf86  mov ecx,5                                     
  c29cf8b  call 0xEEC5A00                                ; -> sub_eec5a00
  c29cf90  nop                                           

loc_c29cf91:  ; from c29ce08
  c29cf91  mov [rbp+0x38],rsi                            
  c29cf95  mov dword ptr [rdi+0x4C],0x7FFFFFFE           
  c29cf9c  mov ecx,6                                     
  c29cfa1  call 0xEEC5A00                                ; -> sub_eec5a00
  c29cfa6  nop                                           
  c29cfa7  int3                                          
  c29cfa8  nop [rax+rax]                                 ; R ret@eec5a00+0x0+idx
  c29cfb0  mov [rsp+0x10],rdx                            
  c29cfb5  push rbp                                      
  c29cfb6  push r15                                      
  c29cfb8  push r14                                      
  c29cfba  push r13                                      
  c29cfbc  push r12                                      
  c29cfbe  push rsi                                      
  c29cfbf  push rdi                                      
  c29cfc0  push rbx                                      
  c29cfc1  sub rsp,0x28                                  
  c29cfc5  lea rbp,[rdx+0x80]                            
  c29cfcc  mov rcx,[rbp+0x20]                            
  c29cfd0  test rcx,rcx                                  
  c29cfd3  je short 0xC29CFF4                            ; -> loc_c29cff4
  c29cfd5  lea rax,[rbp-0x18]                            
  c29cfd9  cmp rcx,rax                                   
  c29cfdc  setne dl                                      
  c29cfdf  mov rax,[rcx]                                 
  c29cfe2  mov rax,[rax+0x20]                            
  c29cfe6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29cfec  mov qword ptr [rbp+0x20],0                    

loc_c29cff4:  ; from c29cfd3
  c29cff4  add rsp,0x28                                  
  c29cff8  pop rbx                                       
  c29cff9  pop rdi                                       
  c29cffa  pop rsi                                       
  c29cffb  pop r12                                       
  c29cffd  pop r13                                       
  c29cfff  pop r14                                       
  c29d001  pop r15                                       
  c29d003  pop rbp                                       
  c29d004  ret                                           
  c29d005  nop [rax+rax]                                 
  c29d010  mov [rsp+0x10],rdx                            
  c29d015  push rbp                                      
  c29d016  push r15                                      
  c29d018  push r14                                      
  c29d01a  push r13                                      
  c29d01c  push r12                                      
  c29d01e  push rsi                                      
  c29d01f  push rdi                                      
  c29d020  push rbx                                      
  c29d021  sub rsp,0x28                                  
  c29d025  lea rbp,[rdx+0x80]                            
  c29d02c  mov rcx,[rbp+0x30]                            
  c29d030  call 0xEEC5A10                                ; -> sub_eec5a10
  c29d035  nop                                           
  c29d036  add rsp,0x28                                  
  c29d03a  pop rbx                                       
  c29d03b  pop rdi                                       
  c29d03c  pop rsi                                       
  c29d03d  pop r12                                       
  c29d03f  pop r13                                       
  c29d041  pop r14                                       
  c29d043  pop r15                                       
  c29d045  pop rbp                                       
  c29d046  ret                                           
  c29d047  nop [rax+rax]                                 ; R ret@eec5a10+0x0+idx
  c29d050  mov [rsp+0x10],rdx                            
  c29d055  push rbp                                      
  c29d056  push r15                                      
  c29d058  push r14                                      
  c29d05a  push r13                                      
  c29d05c  push r12                                      
  c29d05e  push rsi                                      
  c29d05f  push rdi                                      
  c29d060  push rbx                                      
  c29d061  sub rsp,0x28                                  
  c29d065  lea rbp,[rdx+0x80]                            
  c29d06c  mov rcx,[rbp+0x38]                            
  c29d070  call 0x95BD0                                  ; -> sub_95bd0
  c29d075  nop                                           
  c29d076  add rsp,0x28                                  
  c29d07a  pop rbx                                       
  c29d07b  pop rdi                                       
  c29d07c  pop rsi                                       
  c29d07d  pop r12                                       
  c29d07f  pop r13                                       
  c29d081  pop r14                                       
  c29d083  pop r15                                       
  c29d085  pop rbp                                       
  c29d086  ret                                           
  c29d087  int3                                          
  c29d088  int3                                          
  c29d089  int3                                          
  c29d08a  int3                                          
  c29d08b  int3                                          
  c29d08c  int3                                          
  c29d08d  int3                                          
  c29d08e  int3                                          
  c29d08f  int3                                          
  c29d090  push rbp                                      
  c29d091  push r15                                      
  c29d093  push r14                                      
  c29d095  push r13                                      
  c29d097  push r12                                      
  c29d099  push rsi                                      
  c29d09a  push rdi                                      
  c29d09b  push rbx                                      
  c29d09c  sub rsp,0x138                                 
  c29d0a3  lea rbp,[rsp+0x80]                            
  c29d0ab  movaps [rbp+0xA0],xmm6                        
  c29d0b2  mov qword ptr [rbp+0x98],0xFFFFFFFFFFFFFFFE   
  c29d0bd  mov rdi,rdx                                   
  c29d0c0  cmp byte ptr [r8+0xD],0                       
  c29d0c5  jne 0xC29D177                                 ; -> loc_c29d177
  c29d0cb  cmp dword ptr [r8+0x14],1                     
  c29d0d0  ja 0xC29D177                                  ; -> loc_c29d177
  c29d0d6  cmp dword ptr [r8],0                          
  c29d0da  je 0xC29D177                                  ; -> loc_c29d177
  c29d0e0  cmp dword ptr [r8+4],0                        
  c29d0e5  je 0xC29D177                                  ; -> loc_c29d177
  c29d0eb  mov rbx,r9                                    
  c29d0ee  test r9,r9                                    
  c29d0f1  je 0xC29D177                                  ; -> loc_c29d177
  c29d0f7  mov r14,rcx                                   
  c29d0fa  mov rcx,[rcx]                                 
  c29d0fd  mov [rsp+0x20],rbx                            
  c29d102  mov byte ptr [rsp+0x28],0                     
  c29d107  lea rdx,[rbp+0x68]                            
  c29d10b  lea r9,[rbp+0x120]                            
  c29d112  call 0xC29D620                                ; -> sub_c29d620
  c29d117  cmp byte ptr [rbp+0x70],0                     
  c29d11b  je short 0xC29D177                            ; -> loc_c29d177
  c29d11d  mov r8,[rbp+0x68]                             
  c29d121  mov rcx,[r14]                                 
  c29d124  lea rdx,[rbp+0x18]                            
  c29d128  call 0xC29CBD0                                ; -> sub_c29cbd0
  c29d12d  mov rcx,[r14]                                 
  c29d130  lea rdx,[rbp+0x78]                            
  c29d134  lea r8,[rbp+0x68]                             
  c29d138  call 0xC29D8B0                                ; -> sub_c29d8b0
  c29d13d  movups xmm0,[rbp+0x68]                        
  c29d141  movaps [rbp-0x50],xmm0                        
  c29d145  mov r12,[r14+0x18]                            
  c29d149  mov rax,[rbp+0x80]                            
  c29d150  test rax,rax                                  
  c29d153  mov [rbp+0x88],rdi                            
  c29d15a  je 0xC29D1ED                                  ; -> loc_c29d1ed
  c29d160  lock inc dword ptr [rax+8]                    
  c29d164  mov rax,[rbp+0x80]                            
  c29d16b  mov [rbp+0x90],rax                            
  c29d172  jmp 0xC29D1F8                                 ; -> loc_c29d1f8

loc_c29d177:  ; from c29d0c5, c29d0d0, c29d0da, c29d0e5, c29d0f1, c29d11b
  c29d177  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c29d17e  mov rax,[rcx]                                 
  c29d181  mov rax,[rax+8]                               
  c29d185  mov edx,0x30                                  
  c29d18a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d190  test rax,rax                                  
  c29d193  je 0xC29D4D7                                  ; -> loc_c29d4d7

loc_c29d199:  ; from c29d4e7
  c29d199  mov rcx,0x100000001                           
  c29d1a3  mov [rax+8],rcx                               
  c29d1a7  lea rcx,[0xF0A4C40]                           ; [data_f0a4c40]
  c29d1ae  mov [rax],rcx                                 
  c29d1b1  mov rcx,rax                                   
  c29d1b4  add rcx,0x10                                  
  c29d1b8  mov byte ptr [rax+0x18],0                     
  c29d1bc  mov qword ptr [rax+0x20],0                    
  c29d1c4  mov byte ptr [rax+0x28],1                     
  c29d1c8  mov [rdi],rcx                                 
  c29d1cb  mov [rdi+8],rax                               

loc_c29d1cf:  ; from c29d499, c29d4a3, c29d4bc, c29d4d2
  c29d1cf  mov rax,rdi                                   
  c29d1d2  movaps xmm6,[rbp+0xA0]                        
  c29d1d9  add rsp,0x138                                 
  c29d1e0  pop rbx                                       
  c29d1e1  pop rdi                                       
  c29d1e2  pop rsi                                       
  c29d1e3  pop r12                                       
  c29d1e5  pop r13                                       
  c29d1e7  pop r14                                       
  c29d1e9  pop r15                                       
  c29d1eb  pop rbp                                       
  c29d1ec  ret                                           

loc_c29d1ed:  ; from c29d15a
  c29d1ed  mov qword ptr [rbp+0x90],0                    

loc_c29d1f8:  ; from c29d172
  c29d1f8  mov r13,[rbp+0x78]                            
  c29d1fc  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c29d203  mov rax,[rcx]                                 
  c29d206  mov rax,[rax+8]                               
  c29d20a  mov edx,0x30                                  
  c29d20f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d215  nop                                           
  c29d216  mov rdi,rax                                   
  c29d219  test rax,rax                                  
  c29d21c  je 0xC29D4EC                                  ; -> loc_c29d4ec

loc_c29d222:  ; from c29d4f7
  c29d222  mov rsi,rdi                                   
  c29d225  mov rax,0x100000001                           
  c29d22f  mov [rdi+8],rax                               
  c29d233  lea rax,[0xF0A4C40]                           ; [data_f0a4c40]
  c29d23a  mov [rdi],rax                                 
  c29d23d  lea r15,[rdi+0x10]                            
  c29d241  mov dword ptr [rdi+0x10],0                    
  c29d248  mov byte ptr [rdi+0x28],0                     
  c29d24c  mov [rbp+8],r15                               
  c29d250  mov [rbp+0x10],rdi                            
  c29d254  lock inc dword ptr [rdi+8]                    
  c29d258  lea rax,[rdi+0xC]                             
  c29d25c  mov [rbp+0x60],rax                            
  c29d260  xorps xmm6,xmm6                               
  c29d263  mov rax,[rbp+0x88]                            
  c29d26a  movups [rax],xmm6                             
  c29d26d  lock inc dword ptr [rdi+8]                    
  c29d271  mov [rax],r15                                 
  c29d274  mov [rax+8],rdi                               
  c29d278  lock dec dword ptr [rdi+8]                    
  c29d27c  jne short 0xC29D2A6                           ; -> loc_c29d2a6
  c29d27e  mov rax,[rsi]                                 
  c29d281  mov rax,[rax]                                 
  c29d284  mov rcx,rsi                                   
  c29d287  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d28d  lea rax,[rdi+0xC]                             
  c29d291  lock dec dword ptr [rax]                      
  c29d294  jne short 0xC29D2A6                           ; -> loc_c29d2a6
  c29d296  mov rax,[rsi]                                 
  c29d299  mov rax,[rax+8]                               
  c29d29d  mov rcx,rsi                                   
  c29d2a0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29d2a6:  ; from c29d27c, c29d294
  c29d2a6  mov [rbp+0x18],r12                            
  c29d2aa  movups [rbp+0x20],xmm6                        
  c29d2ae  lock inc dword ptr [rsi+8]                    
  c29d2b2  mov [rbp+0x20],r15                            
  c29d2b6  mov [rbp+0x28],rsi                            
  c29d2ba  mov [rbp+0x30],r14                            
  c29d2be  movaps xmm0,[rbp-0x50]                        
  c29d2c2  movups [rbp+0x38],xmm0                        
  c29d2c6  mov [rbp+0x48],rbx                            
  c29d2ca  movups [rbp+0x50],xmm6                        
  c29d2ce  mov rax,[rbp+0x90]                            
  c29d2d5  test rax,rax                                  
  c29d2d8  je short 0xC29D2DE                            ; -> loc_c29d2de
  c29d2da  lock inc dword ptr [rax+8]                    

loc_c29d2de:  ; from c29d2d8
  c29d2de  mov [rbp+0x50],r13                            
  c29d2e2  mov [rbp+0x58],rax                            
  c29d2e6  mov qword ptr [rbp],0                         
  c29d2ee  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  c29d2f5  mov rax,[rcx]                                 
  c29d2f8  mov rax,[rax+8]                               
  c29d2fc  mov edx,0x50                                  
  c29d301  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d307  nop                                           
  c29d308  mov r14,rax                                   
  c29d30b  test rax,rax                                  
  c29d30e  je 0xC29D4FC                                  ; -> loc_c29d4fc

loc_c29d314:  ; from c29d507
  c29d314  lea rax,[rbp+0x20]                            
  c29d318  lea rcx,[0xF479FC0]                           ; [data_f479fc0]
  c29d31f  mov [r14],rcx                                 
  c29d322  mov [r14+8],r12                               
  c29d326  movups xmm0,[rbp+0x20]                        
  c29d32a  movups [r14+0x10],xmm0                        
  c29d32f  xorps xmm0,xmm0                               
  c29d332  movups [rax],xmm0                             
  c29d335  movups xmm1,[rax+0x10]                        
  c29d339  movups xmm2,[rax+0x20]                        
  c29d33d  movups [r14+0x30],xmm2                        
  c29d342  movups [r14+0x20],xmm1                        
  c29d347  movups [r14+0x40],xmm0                        
  c29d34c  mov rax,[rbp+0x90]                            
  c29d353  test rax,rax                                  
  c29d356  je short 0xC29D366                            ; -> loc_c29d366
  c29d358  lock inc dword ptr [rax+8]                    
  c29d35c  mov r13,[rbp+0x50]                            
  c29d360  mov rbx,[rbp+0x58]                            
  c29d364  jmp short 0xC29D368                           ; -> loc_c29d368

loc_c29d366:  ; from c29d356
  c29d366  xor ebx,ebx                                   

loc_c29d368:  ; from c29d364
  c29d368  mov [r14+0x40],r13                            
  c29d36c  mov [r14+0x48],rbx                            
  c29d370  mov [rbp],r14                                 
  c29d374  mov rcx,[r12+0x58]                            
  c29d379  call 0xABD50                                  ; -> sub_abd50
  c29d37e  nop                                           
  c29d37f  test rax,rax                                  
  c29d382  je short 0xC29D39A                            ; -> loc_c29d39a
  c29d384  lea rdx,[rbp-0x38]                            
  c29d388  mov rcx,rax                                   
  c29d38b  call 0x5F6920                                 ; -> sub_5f6920
  c29d390  nop                                           
  c29d391  mov r14,[rbp]                                 
  c29d395  test r14,r14                                  
  c29d398  je short 0xC29D3BC                            ; -> loc_c29d3bc

loc_c29d39a:  ; from c29d382
  c29d39a  lea rax,[rbp-0x38]                            
  c29d39e  cmp r14,rax                                   
  c29d3a1  setne dl                                      
  c29d3a4  mov rax,[r14]                                 
  c29d3a7  mov rax,[rax+0x20]                            
  c29d3ab  mov rcx,r14                                   
  c29d3ae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d3b4  mov qword ptr [rbp],0                         

loc_c29d3bc:  ; from c29d398
  c29d3bc  test rbx,rbx                                  
  c29d3bf  je short 0xC29D3EC                            ; -> loc_c29d3ec
  c29d3c1  lock dec dword ptr [rbx+8]                    
  c29d3c5  jne short 0xC29D3EC                           ; -> loc_c29d3ec
  c29d3c7  mov rax,[rbx]                                 
  c29d3ca  mov rax,[rax]                                 
  c29d3cd  mov rcx,rbx                                   
  c29d3d0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d3d6  lock dec dword ptr [rbx+0xC]                  
  c29d3da  jne short 0xC29D3EC                           ; -> loc_c29d3ec
  c29d3dc  mov rax,[rbx]                                 
  c29d3df  mov rax,[rax+8]                               
  c29d3e3  mov rcx,rbx                                   
  c29d3e6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29d3ec:  ; from c29d3bf, c29d3c5, c29d3da
  c29d3ec  add rdi,8                                     
  c29d3f0  mov rbx,[rbp+0x28]                            
  c29d3f4  test rbx,rbx                                  
  c29d3f7  je short 0xC29D424                            ; -> loc_c29d424
  c29d3f9  lock dec dword ptr [rbx+8]                    
  c29d3fd  jne short 0xC29D424                           ; -> loc_c29d424
  c29d3ff  mov rax,[rbx]                                 
  c29d402  mov rax,[rax]                                 
  c29d405  mov rcx,rbx                                   
  c29d408  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d40e  lock dec dword ptr [rbx+0xC]                  
  c29d412  jne short 0xC29D424                           ; -> loc_c29d424
  c29d414  mov rax,[rbx]                                 
  c29d417  mov rax,[rax+8]                               
  c29d41b  mov rcx,rbx                                   
  c29d41e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29d424:  ; from c29d3f7, c29d3fd, c29d412
  c29d424  lock dec dword ptr [rdi]                      
  c29d427  jne short 0xC29D451                           ; -> loc_c29d451
  c29d429  mov rax,[rsi]                                 
  c29d42c  mov rax,[rax]                                 
  c29d42f  mov rcx,rsi                                   
  c29d432  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d438  mov rax,[rbp+0x60]                            
  c29d43c  lock dec dword ptr [rax]                      
  c29d43f  jne short 0xC29D451                           ; -> loc_c29d451
  c29d441  mov rax,[rsi]                                 
  c29d444  mov rax,[rax+8]                               
  c29d448  mov rcx,rsi                                   
  c29d44b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29d451:  ; from c29d427, c29d43f
  c29d451  mov rsi,[rbp+0x90]                            
  c29d458  test rsi,rsi                                  
  c29d45b  mov rdi,[rbp+0x88]                            
  c29d462  je short 0xC29D48F                            ; -> loc_c29d48f
  c29d464  lock dec dword ptr [rsi+8]                    
  c29d468  jne short 0xC29D48F                           ; -> loc_c29d48f
  c29d46a  mov rax,[rsi]                                 
  c29d46d  mov rax,[rax]                                 
  c29d470  mov rcx,rsi                                   
  c29d473  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d479  lock dec dword ptr [rsi+0xC]                  
  c29d47d  jne short 0xC29D48F                           ; -> loc_c29d48f
  c29d47f  mov rax,[rsi]                                 
  c29d482  mov rax,[rax+8]                               
  c29d486  mov rcx,rsi                                   
  c29d489  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c29d48f:  ; from c29d462, c29d468, c29d47d
  c29d48f  mov rsi,[rbp+0x80]                            
  c29d496  test rsi,rsi                                  
  c29d499  je 0xC29D1CF                                  ; -> loc_c29d1cf
  c29d49f  lock dec dword ptr [rsi+8]                    
  c29d4a3  jne 0xC29D1CF                                 ; -> loc_c29d1cf
  c29d4a9  mov rax,[rsi]                                 
  c29d4ac  mov rax,[rax]                                 
  c29d4af  mov rcx,rsi                                   
  c29d4b2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d4b8  lock dec dword ptr [rsi+0xC]                  
  c29d4bc  jne 0xC29D1CF                                 ; -> loc_c29d1cf
  c29d4c2  mov rax,[rsi]                                 
  c29d4c5  mov rax,[rax+8]                               
  c29d4c9  mov rcx,rsi                                   
  c29d4cc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d4d2  jmp 0xC29D1CF                                 ; -> loc_c29d1cf

loc_c29d4d7:  ; from c29d193
  c29d4d7  mov ecx,0x30                                  
  c29d4dc  mov rsi,rax                                   
  c29d4df  call 0x9BC830                                 ; -> sub_9bc830
  c29d4e4  mov rax,rsi                                   
  c29d4e7  jmp 0xC29D199                                 ; -> loc_c29d199

loc_c29d4ec:  ; from c29d21c
  c29d4ec  mov ecx,0x30                                  
  c29d4f1  call 0x9BC830                                 ; -> sub_9bc830
  c29d4f6  nop                                           
  c29d4f7  jmp 0xC29D222                                 ; -> loc_c29d222

loc_c29d4fc:  ; from c29d30e
  c29d4fc  mov ecx,0x50                                  
  c29d501  call 0x9BC830                                 ; -> sub_9bc830
  c29d506  nop                                           
  c29d507  jmp 0xC29D314                                 ; -> loc_c29d314
  c29d50c  nop [rax]                                     ; R ret@9bc830+0x0
  c29d510  mov [rsp+0x10],rdx                            
  c29d515  push rbp                                      
  c29d516  push r15                                      
  c29d518  push r14                                      
  c29d51a  push r13                                      
  c29d51c  push r12                                      
  c29d51e  push rsi                                      
  c29d51f  push rdi                                      
  c29d520  push rbx                                      
  c29d521  sub rsp,0x48                                  
  c29d525  lea rbp,[rdx+0x80]                            
  c29d52c  movaps [rsp+0x30],xmm6                        
  c29d531  mov rcx,[rbp]                                 
  c29d535  test rcx,rcx                                  
  c29d538  je short 0xC29D559                            ; -> loc_c29d559
  c29d53a  lea rax,[rbp-0x38]                            
  c29d53e  cmp rcx,rax                                   
  c29d541  setne dl                                      
  c29d544  mov rax,[rcx]                                 
  c29d547  mov rax,[rax+0x20]                            
  c29d54b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c29d551  mov qword ptr [rbp],0                         

loc_c29d559:  ; from c29d538
  c29d559  movaps xmm6,[rsp+0x30]                        
  c29d55e  add rsp,0x48                                  
  c29d562  pop rbx                                       
  c29d563  pop rdi                                       
  c29d564  pop rsi                                       
  c29d565  pop r12                                       
  c29d567  pop r13                                       
  c29d569  pop r14                                       
  c29d56b  pop r15                                       
  c29d56d  pop rbp                                       
  c29d56e  ret                                           
  c29d56f  nop                                           
  c29d570  mov [rsp+0x10],rdx                            
  c29d575  push rbp                                      
  c29d576  push r15                                      
  c29d578  push r14                                      
  c29d57a  push r13                                      
  c29d57c  push r12                                      
  c29d57e  push rsi                                      
  c29d57f  push rdi                                      
  c29d580  push rbx                                      
  c29d581  sub rsp,0x48                                  
  c29d585  lea rbp,[rdx+0x80]                            
  c29d58c  movaps [rsp+0x30],xmm6                        
  c29d591  lea rcx,[rbp+0x18]                            
  c29d595  call 0xC2A5380                                ; -> sub_c2a5380
  c29d59a  mov rcx,[rbp+0x88]                            
  c29d5a1  call 0x7E6D0                                  ; -> sub_7e6d0
  c29d5a6  lea rcx,[rbp+8]                               
  c29d5aa  call 0x7E6D0                                  ; -> sub_7e6d0
  c29d5af  movaps xmm6,[rsp+0x30]                        
  c29d5b4  add rsp,0x48                                  
  c29d5b8  pop rbx                                       
  c29d5b9  pop rdi                                       
  c29d5ba  pop rsi                                       
  c29d5bb  pop r12                                       
  c29d5bd  pop r13                                       
  c29d5bf  pop r14                                       
  c29d5c1  pop r15                                       
  c29d5c3  pop rbp                                       
  c29d5c4  ret                                           
  c29d5c5  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  c29d5d0  mov [rsp+0x10],rdx                            
  c29d5d5  push rbp                                      
  c29d5d6  push r15                                      
  c29d5d8  push r14                                      
  c29d5da  push r13                                      
  c29d5dc  push r12                                      
  c29d5de  push rsi                                      
  c29d5df  push rdi                                      
  c29d5e0  push rbx                                      
  c29d5e1  sub rsp,0x48                                  
  c29d5e5  lea rbp,[rdx+0x80]                            
  c29d5ec  movaps [rsp+0x30],xmm6                        
  c29d5f1  mov rcx,[rbp+0x90]                            
  c29d5f8  call 0x95BD0                                  ; -> sub_95bd0
  c29d5fd  lea rcx,[rbp+0x78]                            
  c29d601  call 0x7E6D0                                  ; -> sub_7e6d0
  c29d606  movaps xmm6,[rsp+0x30]                        
  c29d60b  add rsp,0x48                                  
  c29d60f  pop rbx                                       
  c29d610  pop rdi                                       
  c29d611  pop rsi                                       
  c29d612  pop r12                                       
  c29d614  pop r13                                       
  c29d616  pop r14                                       
  c29d618  pop r15                                       
  c29d61a  pop rbp                                       
  c29d61b  ret                                           
  c29d61c  int3                                          
  c29d61d  int3                                          
  c29d61e  int3                                          
  c29d61f  int3                                          
  c29d620  push rbp                                      
  c29d621  push r15                                      
  c29d623  push r14                                      
  c29d625  push rsi                                      
  c29d626  push rdi                                      
  c29d627  push rbx                                      
  c29d628  sub rsp,0xD8                                  
  c29d62f  lea rbp,[rsp+0x80]                            
  c29d637  mov qword ptr [rbp+0x50],0xFFFFFFFFFFFFFFFE   
  c29d63f  mov r14,r9                                    
  c29d642  mov r15d,1                                    
  c29d648  lock xadd [rcx+8],r15                         
  c29d64e  mov rbx,r8                                    
  c29d651  mov rsi,rdx                                   
  c29d654  mov [rbp+0x38],r15                            
  c29d658  add rcx,0x278                                 
  c29d65f  lea rdx,[rbp+0x40]                            
  c29d663  lea r8,[rbp+0x38]                             
  c29d667  call 0xC2A4290                                ; -> sub_c2a4290
  c29d66c  mov rdi,[rbp+0x40]                            
  c29d670  mov rcx,rdi                                   
  c29d673  call 0xEEC59F0                                ; -> sub_eec59f0
  c29d678  test eax,eax                                  
  c29d67a  jne 0xC29D841                                 ; -> sub_c29d841
  c29d680  cmp dword ptr [rdi+0x4C],0x7FFFFFFF           
  c29d687  je 0xC29D84C                                  ; -> sub_c29d84c
  c29d68d  movzx eax,byte ptr [rbp+0xB8]                 
  c29d694  mov rdx,[rbp+0xB0]                            
  c29d69b  lea rcx,[rdi+0xA8]                            
  c29d6a2  mov dword ptr [rdi+0x68],0                    
  c29d6a9  mov r8d,[r14]                                 
  c29d6ac  mov r9,0x657275747865546C                     
  c29d6b6  mov [rbp-0x51],r9                             
  c29d6ba  mov r9,0x6C616E7265747845                     
  c29d6c4  mov [rbp-0x58],r9                             
  c29d6c8  mov qword ptr [rbp-0x48],0xF                  
  c29d6d0  mov qword ptr [rbp-0x40],0xF                  
  c29d6d8  mov byte ptr [rbp-0x49],0                     
  c29d6dc  movups xmm0,[rbx]                             
  c29d6df  movups [rbp-0x38],xmm0                        
  c29d6e3  mov r9,[rbx+0x10]                             
  c29d6e7  mov [rbp-0x28],r9                             
  c29d6eb  mov [rbp-0x20],r8d                            
  c29d6ef  mov [rbp-0x18],rdx                            
  c29d6f3  mov byte ptr [rbp-0x10],1                     
  c29d6f7  mov [rbp-8],al                                
  c29d6fa  mov byte ptr [rbp+0x30],0                     
  c29d6fe  lea rdx,[rbp-0x58]                            
  c29d702  call 0xC2A4CB0                                ; -> sub_c2a4cb0
  c29d707  cmp byte ptr [rbp+0x30],1                     
  c29d70b  jne short 0xC29D75E                           ; -> sub_c29d75e
  c29d70d  (bad)                                         
