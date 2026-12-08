# ctxpack build 0xbcac8b0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcac8b0.md:dd7e3d0eb2e4357e379b10d53dd6678a5e4d42facc16e66cd5611d702a145272,liftsrc=sub_bcac8b0.cpp:0cd0f23ddec646846386ed0744ce7c11e918f3c09efc12bbd909376de84bb3b9,liftsrc=sub_bcac8b0.h:47fa21f9b45946473f222d052b158feedd6a473b93022cb30d05beeca104e81f,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcac8b0
  size       : 0x248 (584 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 0 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbcac8b0..0xbcacaf8)
```
sub_bcac8b0  [0xbcac8b0..0xbcae8b0)  size 0x2000  1 xrefs in
  bcac8b0  push r14                                      
  bcac8b2  push rsi                                      
  bcac8b3  push rdi                                      
  bcac8b4  push rbx                                      
  bcac8b5  sub rsp,0x28                                  
  bcac8b9  lea rax,[0xF44B728]                           ; [data_f44b728]
  bcac8c0  movsxd rcx,[rax+rcx*4]                        
  bcac8c4  add rcx,rax                                   
  bcac8c7  jmp rcx                                       
  bcac8c9  mov rdi,[rdx]                                 ; R a1+0x0
  bcac8cc  movzx eax,byte ptr [rdi+0x10]                 ; R *(a1+0x0)+0x10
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
  bcaca75  mov rbx,r8                                    
  bcaca78  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcaca7e  mov r8,rbx                                    
  bcaca81  mov rdx,rsi                                   

loc_bcaca84:  ; from bcaca26, bcaca3f, bcaca45, bcaca66
  bcaca84  mov byte ptr [rdi+0x10],0xFF                  
  bcaca88  mov rax,[rdx]                                 
  bcaca8b  movups xmm0,[r8]                              
  bcaca8f  movups [rax],xmm0                             
  bcaca92  mov rax,[rdx]                                 
  bcaca95  mov byte ptr [rax+0x10],4                     
  bcaca99  jmp short 0xBCACAEE                           ; -> loc_bcacaee
  bcaca9b  mov rsi,[rdi+8]                               
  bcaca9f  test rsi,rsi                                  
  bcacaa2  je 0xBCAC8E6                                  ; -> loc_bcac8e6
  bcacaa8  lock dec dword ptr [rsi+8]                    
  bcacaac  jne 0xBCAC8E6                                 ; -> loc_bcac8e6
  bcacab2  mov rax,[rsi]                                 
  bcacab5  mov rax,[rax]                                 
  bcacab8  mov rcx,rsi                                   
  bcacabb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcacac1  lock dec dword ptr [rsi+0xC]                  
  bcacac5  jne 0xBCAC8E6                                 ; -> loc_bcac8e6
  bcacacb  mov rax,[rsi]                                 
  bcacace  mov rax,[rax+8]                               
  bcacad2  mov rcx,rsi                                   
  bcacad5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcacadb  jmp 0xBCAC8E6                                 ; -> loc_bcac8e6
  bcacae0  movups xmm0,[r8]                              
  bcacae4  movups [rdi],xmm0                             
  bcacae7  jmp short 0xBCACAEE                           ; -> loc_bcacaee
  bcacae9  mov eax,[r8]                                  
  bcacaec  mov [rdi],eax                                 

loc_bcacaee:  ; from bcac8ea, bcac96d, bcaca16, bcaca99, bcacae7
  bcacaee  add rsp,0x28                                  
  bcacaf2  pop rbx                                       
  bcacaf3  pop rdi                                       
  bcacaf4  pop rsi                                       
  bcacaf5  pop r14                                       
  bcacaf7  ret                                           
  bcacaf8  int3                                          
  bcacaf9  int3                                          
  bcacafa  int3                                          
  bcacafb  int3                                          
  bcacafc  int3                                          
  bcacafd  int3                                          
  bcacafe  int3                                          
  bcacaff  int3                                          

loc_bcacb00:  ; from bcac981
  bcacb00  push r14                                      
  bcacb02  push rsi                                      
  bcacb03  push rdi                                      
  bcacb04  push rbx                                      
  bcacb05  sub rsp,0x28                                  
  bcacb09  mov rdi,[rcx]                                 
  bcacb0c  movzx eax,byte ptr [rdi+0x10]                 
  bcacb10  cmp rax,4                                     
  bcacb14  ja short 0xBCACB26                            ; -> loc_bcacb26
  bcacb16  lea r8,[0xF44B790]                            ; [data_f44b790]
  bcacb1d  movsxd rax,[r8+rax*4]                         
  bcacb21  add rax,r8                                    
  bcacb24  jmp rax                                       

loc_bcacb26:  ; from bcacb14, bcacb67, bcacb6d, bcacb8e, bcacba6
  bcacb26  mov byte ptr [rdi+0x10],0xFF                  
  bcacb2a  mov rax,[rcx]                                 
  bcacb2d  xorps xmm0,xmm0                               
  bcacb30  movups [rax],xmm0                             
  bcacb33  mov r8,[rdx+8]                                
  bcacb37  test r8,r8                                    
  bcacb3a  je short 0xBCACB41                            ; -> loc_bcacb41
  bcacb3c  lock inc dword ptr [r8+8]                     

loc_bcacb41:  ; from bcacb3a
  bcacb41  mov r8,[rdx]                                  
  bcacb44  mov [rax],r8                                  
  bcacb47  mov rdx,[rdx+8]                               
  bcacb4b  mov [rax+8],rdx                               
  bcacb4f  mov rax,[rcx]                                 
  bcacb52  mov byte ptr [rax+0x10],1                     

loc_bcacb56:  ; from bcacbd1, bcacbd7, bcacbf0
  bcacb56  add rsp,0x28                                  
  bcacb5a  pop rbx                                       
  bcacb5b  pop rdi                                       
  bcacb5c  pop rsi                                       
  bcacb5d  pop r14                                       
  bcacb5f  ret                                           
  bcacb60  mov rsi,[rdi+8]                               
  bcacb64  test rsi,rsi                                  
  bcacb67  je short 0xBCACB26                            ; -> loc_bcacb26
  bcacb69  lock dec dword ptr [rsi+8]                    
  bcacb6d  jne short 0xBCACB26                           ; -> loc_bcacb26
  bcacb6f  mov rax,[rsi]                                 
  bcacb72  mov rax,[rax]                                 
  bcacb75  mov rbx,rcx                                   
  bcacb78  mov rcx,rsi                                   
  bcacb7b  mov r14,rdx                                   
  bcacb7e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcacb84  mov rcx,rbx                                   
  bcacb87  mov rdx,r14                                   
  bcacb8a  lock dec dword ptr [rsi+0xC]                  
  bcacb8e  jne short 0xBCACB26                           ; -> loc_bcacb26
  bcacb90  mov rax,[rsi]                                 
  bcacb93  mov rax,[rax+8]                               
  bcacb97  mov rcx,rsi                                   
  bcacb9a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcacba0  mov rcx,rbx                                   
  bcacba3  mov rdx,r14                                   
  bcacba6  jmp 0xBCACB26                                 ; -> loc_bcacb26
  bcacbab  mov rax,[rdx+8]                               
  bcacbaf  test rax,rax                                  
  bcacbb2  je short 0xBCACBBE                            ; -> loc_bcacbbe
  bcacbb4  lock inc dword ptr [rax+8]                    
  bcacbb8  mov rax,[rdx+8]                               
  bcacbbc  jmp short 0xBCACBC0                           ; -> loc_bcacbc0

loc_bcacbbe:  ; from bcacbb2
  bcacbbe  xor eax,eax                                   

loc_bcacbc0:  ; from bcacbbc
  bcacbc0  mov rcx,[rdx]                                 
  bcacbc3  mov [rdi],rcx                                 
  bcacbc6  mov rsi,[rdi+8]                               
  bcacbca  mov [rdi+8],rax                               
  bcacbce  test rsi,rsi                                  
  bcacbd1  je short 0xBCACB56                            ; -> loc_bcacb56
  bcacbd3  lock dec dword ptr [rsi+8]                    
  bcacbd7  jne 0xBCACB56                                 ; -> loc_bcacb56
  bcacbdd  mov rax,[rsi]                                 
  bcacbe0  mov rax,[rax]                                 
  bcacbe3  mov rcx,rsi                                   
  bcacbe6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcacbec  lock dec dword ptr [rsi+0xC]                  
  bcacbf0  jne 0xBCACB56                                 ; -> loc_bcacb56
  bcacbf6  mov rax,[rsi]                                 
  bcacbf9  mov rax,[rax+8]                               
  bcacbfd  mov rdx,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
  bcacc04  mov rcx,rsi                                   
  bcacc07  add rsp,0x28                                  
  bcacc0b  pop rbx                                       
  bcacc0c  pop rdi                                       
  bcacc0d  pop rsi                                       
  bcacc0e  pop r14                                       
  bcacc10  jmp rdx                                       
  bcacc13  int3                                          
  bcacc14  int3                                          
  bcacc15  int3                                          
  bcacc16  int3                                          
  bcacc17  int3                                          
  bcacc18  int3                                          
  bcacc19  int3                                          
  bcacc1a  int3                                          
  bcacc1b  int3                                          
  bcacc1c  int3                                          
  bcacc1d  int3                                          
  bcacc1e  int3                                          
  bcacc1f  int3                                          

loc_bcacc20:  ; from bcac995
  bcacc20  push r14                                      
  bcacc22  push rsi                                      
  bcacc23  push rdi                                      
  bcacc24  push rbx                                      
  bcacc25  sub rsp,0x28                                  
  bcacc29  mov rdi,[rcx]                                 
  bcacc2c  movzx eax,byte ptr [rdi+0x10]                 
  bcacc30  cmp rax,4                                     
  bcacc34  ja short 0xBCACC46                            ; -> loc_bcacc46
  bcacc36  lea r8,[0xF44B7A4]                            ; [data_f44b7a4]
  bcacc3d  movsxd rax,[r8+rax*4]                         
  bcacc41  add rax,r8                                    
  bcacc44  jmp rax                                       

loc_bcacc46:  ; from bcacc34, bcacc9a, bcacca0, bcaccc1, bcaccd9
  bcacc46  mov byte ptr [rdi+0x10],0xFF                  
  bcacc4a  mov rax,[rcx]                                 
  bcacc4d  xorps xmm0,xmm0                               
  bcacc50  movups [rax],xmm0                             
  bcacc53  mov r8,[rdx+8]                                
  bcacc57  test r8,r8                                    
  bcacc5a  je short 0xBCACC61                            ; -> loc_bcacc61
  bcacc5c  lock inc dword ptr [r8+8]                     

loc_bcacc61:  ; from bcacc5a
  bcacc61  mov r8,[rdx]                                  
  bcacc64  mov [rax],r8                                  
  bcacc67  mov rdx,[rdx+8]                               
  bcacc6b  mov [rax+8],rdx                               
  bcacc6f  mov rax,[rcx]                                 
  bcacc72  mov byte ptr [rax+0x10],2                     

loc_bcacc76:  ; from bcaccf1, bcaccf7, bcacd10
  bcacc76  add rsp,0x28                                  
  bcacc7a  pop rbx                                       
  bcacc7b  pop rdi                                       
  bcacc7c  pop rsi                                       
  bcacc7d  pop r14                                       
  bcacc7f  ret                                           
  bcacc80  mov rax,[rdx+8]                               
  bcacc84  test rax,rax                                  
  bcacc87  je short 0xBCACCDE                            ; -> loc_bcaccde
  bcacc89  lock inc dword ptr [rax+8]                    
  bcacc8d  mov rax,[rdx+8]                               
  bcacc91  jmp short 0xBCACCE0                           ; -> loc_bcacce0
  bcacc93  mov rsi,[rdi+8]                               
  bcacc97  test rsi,rsi                                  
  bcacc9a  je short 0xBCACC46                            ; -> loc_bcacc46
  bcacc9c  lock dec dword ptr [rsi+8]                    
  bcacca0  jne short 0xBCACC46                           ; -> loc_bcacc46
  bcacca2  mov rax,[rsi]                                 
  bcacca5  mov rax,[rax]                                 
  bcacca8  mov rbx,rcx                                   
  bcaccab  mov rcx,rsi                                   
  bcaccae  mov r14,rdx                                   
  bcaccb1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcaccb7  mov rcx,rbx                                   
  bcaccba  mov rdx,r14                                   
  bcaccbd  lock dec dword ptr [rsi+0xC]                  
  bcaccc1  jne short 0xBCACC46                           ; -> loc_bcacc46
  bcaccc3  mov rax,[rsi]                                 
  bcaccc6  mov rax,[rax+8]                               
  bcaccca  mov rcx,rsi                                   
  bcacccd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcaccd3  mov rcx,rbx                                   
  bcaccd6  mov rdx,r14                                   
  bcaccd9  jmp 0xBCACC46                                 ; -> loc_bcacc46

loc_bcaccde:  ; from bcacc87
  bcaccde  xor eax,eax                                   

loc_bcacce0:  ; from bcacc91
  bcacce0  mov rcx,[rdx]                                 
  bcacce3  mov [rdi],rcx                                 
  bcacce6  mov rsi,[rdi+8]                               
  bcaccea  mov [rdi+8],rax                               
  bcaccee  test rsi,rsi                                  
  bcaccf1  je short 0xBCACC76                            ; -> loc_bcacc76
  bcaccf3  lock dec dword ptr [rsi+8]                    
  bcaccf7  jne 0xBCACC76                                 ; -> loc_bcacc76
  bcaccfd  mov rax,[rsi]                                 
  bcacd00  mov rax,[rax]                                 
  bcacd03  mov rcx,rsi                                   
  bcacd06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcacd0c  lock dec dword ptr [rsi+0xC]                  
  bcacd10  jne 0xBCACC76                                 ; -> loc_bcacc76
  bcacd16  mov rax,[rsi]                                 
  bcacd19  mov rax,[rax+8]                               
  bcacd1d  mov rdx,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
  bcacd24  mov rcx,rsi                                   
  bcacd27  add rsp,0x28                                  
  bcacd2b  pop rbx                                       
  bcacd2c  pop rdi                                       
  bcacd2d  pop rsi                                       
  bcacd2e  pop r14                                       
  bcacd30  jmp rdx                                       
  bcacd33  int3                                          
  bcacd34  int3                                          
  bcacd35  int3                                          
  bcacd36  int3                                          
  bcacd37  int3                                          
  bcacd38  int3                                          
  bcacd39  int3                                          
  bcacd3a  int3                                          
  bcacd3b  int3                                          
  bcacd3c  int3                                          
  bcacd3d  int3                                          
  bcacd3e  int3                                          
  bcacd3f  int3                                          
  bcacd40  push rsi                                      
  bcacd41  sub rsp,0x20                                  
  bcacd45  mov rsi,[0x12AE22B8]                          ; [data_12ae22b8]
  bcacd4c  test rsi,rsi                                  
  bcacd4f  je short 0xBCACD85                            ; -> loc_bcacd85
  bcacd51  lock dec dword ptr [rsi+8]                    
  bcacd55  jne short 0xBCACD85                           ; -> loc_bcacd85
  bcacd57  mov rax,[rsi]                                 
  bcacd5a  mov rax,[rax]                                 
  bcacd5d  mov rcx,rsi                                   
  bcacd60  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcacd66  lock dec dword ptr [rsi+0xC]                  
  bcacd6a  jne short 0xBCACD85                           ; -> loc_bcacd85
  bcacd6c  mov rax,[rsi]                                 
  bcacd6f  mov rax,[rax+8]                               
  bcacd73  mov rdx,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
  bcacd7a  mov rcx,rsi                                   
  bcacd7d  add rsp,0x20                                  
  ... (--max 400)
```

## CALLERS
```
  0xbcac590 sub_bcac590 size 0x269
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier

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

