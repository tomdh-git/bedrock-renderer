# ctxpack build 0xc2a4cb0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xc2a4cb0
  size       : 0x140 (320 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 3

## EXACT LISTING (0xc2a4cb0..0xc2a4df0)
```
sub_c2a4cb0  [0xc2a4cb0..0xc2a6cb0)  size 0x2000  3 xrefs in
  c2a4cb0  push rsi                                      
  c2a4cb1  push rdi                                      
  c2a4cb2  push rbx                                      
  c2a4cb3  sub rsp,0x30                                  
  c2a4cb7  mov rdi,rdx                                   
  c2a4cba  mov rsi,rcx                                   
  c2a4cbd  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  c2a4cc4  xor rax,rsp                                   
  c2a4cc7  mov [rsp+0x28],rax                            
  c2a4ccc  call 0xC2A3FE0                                ; -> sub_c2a3fe0
  c2a4cd1  xorps xmm0,xmm0                               
  c2a4cd4  movups [rsi+0x10],xmm0                        ; W a0+0x10
  c2a4cd8  movups [rsi],xmm0                             ; W a0+0x0
  c2a4cdb  movups xmm0,[rdi]                             ; R a1+0x0
  c2a4cde  movups xmm1,[rdi+0x10]                        ; R a1+0x10
  c2a4ce2  movups [rsi+0x10],xmm1                        ; W a0+0x10
  c2a4ce6  movups [rsi],xmm0                             ; W a0+0x0
  c2a4ce9  mov qword ptr [rdi+0x10],0                    ; W a1+0x10
  c2a4cf1  mov qword ptr [rdi+0x18],0xF                  ; W a1+0x18
  c2a4cf9  mov byte ptr [rdi],0                          ; W a1+0x0
  c2a4cfc  movups xmm0,[rdi+0x30]                        ; R a1+0x30
  c2a4d00  movups xmm1,[rdi+0x40]                        ; R a1+0x40
  c2a4d04  movups [rsi+0x30],xmm0                        ; W a0+0x30
  c2a4d08  movzx eax,byte ptr [rdi+0x50]                 ; R a1+0x50
  c2a4d0c  mov [rsi+0x50],al                             ; W a0+0x50
  c2a4d0f  movups [rsi+0x40],xmm1                        ; W a0+0x40
  c2a4d13  movups xmm0,[rdi+0x20]                        ; R a1+0x20
  c2a4d17  movups [rsi+0x20],xmm0                        ; W a0+0x20
  c2a4d1b  mov byte ptr [rsi+0x88],0                     ; W a0+0x88
  c2a4d22  cmp byte ptr [rdi+0x88],1                     ; R a1+0x88
  c2a4d29  jne 0xC2A4DBC                                 ; -> loc_c2a4dbc
  c2a4d2f  lea r8,[rdi+0x58]                             ; R a1+0x58
  c2a4d33  lea rax,[rsi+0x58]                            ; R a0+0x58
  c2a4d37  mov byte ptr [rsi+0x78],0                     ; W a0+0x78
  c2a4d3b  mov [rsp+0x20],rax                            
  c2a4d40  movsx rcx,byte ptr [rdi+0x78]                 ; R a1+0x78
  c2a4d45  inc rcx                                       
  c2a4d48  lea rdx,[rsp+0x20]                            
  c2a4d4d  call 0xC2A5080                                ; -> sub_c2a5080
  c2a4d52  mov rax,[rdi+0x80]                            ; R a1+0x80
  c2a4d59  mov [rsi+0x80],rax                            ; W a0+0x80
  c2a4d60  movzx eax,byte ptr [rdi+0x78]                 ; R a1+0x78
  c2a4d64  cmp eax,1                                     
  c2a4d67  jg short 0xC2A4D8D                            ; -> loc_c2a4d8d
  c2a4d69  test eax,eax                                  
  c2a4d6b  je short 0xC2A4DB5                            ; -> loc_c2a4db5
  c2a4d6d  mov rbx,[rdi+0x60]                            ; R a1+0x60
  c2a4d71  test rbx,rbx                                  
  c2a4d74  je short 0xC2A4DB1                            ; -> loc_c2a4db1
  c2a4d76  lock dec dword ptr [rbx+8]                    ; W *(a1+0x60)+0x8
  c2a4d7a  jne short 0xC2A4DB1                           ; -> loc_c2a4db1
  c2a4d7c  mov rax,[rbx]                                 ; R *(a1+0x60)+0x0
  c2a4d7f  mov rax,[rax]                                 ; R *(*(a1+0x60)+0x0)+0x0
  c2a4d82  mov rcx,rbx                                   
  c2a4d85  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a4d8b  jmp short 0xC2A4D9B                           ; -> loc_c2a4d9b

loc_c2a4d8d:  ; from c2a4d67
  c2a4d8d  cmp eax,2                                     
  c2a4d90  jne short 0xC2A4DB1                           ; -> loc_c2a4db1
  c2a4d92  mov rbx,[rdi+0x70]                            
  c2a4d96  test rbx,rbx                                  
  c2a4d99  je short 0xC2A4DB1                            ; -> loc_c2a4db1

loc_c2a4d9b:  ; from c2a4d8b
  c2a4d9b  lock dec dword ptr [rbx+0xC]                  
  c2a4d9f  jne short 0xC2A4DB1                           ; -> loc_c2a4db1
  c2a4da1  mov rax,[rbx]                                 
  c2a4da4  mov rax,[rax+8]                               
  c2a4da8  mov rcx,rbx                                   
  c2a4dab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c2a4db1:  ; from c2a4d74, c2a4d7a, c2a4d90, c2a4d99, c2a4d9f
  c2a4db1  mov byte ptr [rdi+0x78],0                     

loc_c2a4db5:  ; from c2a4d6b
  c2a4db5  mov byte ptr [rsi+0x88],1                     

loc_c2a4dbc:  ; from c2a4d29
  c2a4dbc  mov byte ptr [rsi+0x90],1                     
  c2a4dc3  mov rax,[rsp+0x28]                            
  c2a4dc8  xor rax,rsp                                   
  c2a4dcb  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  c2a4dd2  cmp rcx,rax                                   
  c2a4dd5  jne short 0xC2A4DE2                           ; -> loc_c2a4de2
  c2a4dd7  mov rax,rsi                                   
  c2a4dda  add rsp,0x30                                  
  c2a4dde  pop rbx                                       
  c2a4ddf  pop rdi                                       
  c2a4de0  pop rsi                                       
  c2a4de1  ret                                           

loc_c2a4de2:  ; from c2a4dd5
  c2a4de2  mov rcx,[rsp+0x28]                            
  c2a4de7  xor rcx,rsp                                   
  c2a4dea  call 0xE951550                                ; -> sub_e951550
  c2a4def  int3                                          
  c2a4df0  push rbp                                      
  c2a4df1  push r15                                      
  c2a4df3  push r14                                      
  c2a4df5  push rsi                                      
  c2a4df6  push rdi                                      
  c2a4df7  push rbx                                      
  c2a4df8  sub rsp,0x38                                  
  c2a4dfc  lea rbp,[rsp+0x30]                            
  c2a4e01  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  c2a4e09  mov rsi,rcx                                   
  c2a4e0c  movzx edi,word ptr [rcx+0x7E]                 
  c2a4e10  cmp di,0xFFFF                                 
  c2a4e14  je short 0xC2A4E43                            ; -> loc_c2a4e43
  c2a4e16  mov rbx,[0x12AE1748]                          ; [data_12ae1748]
  c2a4e1d  lea rcx,[rbx+0x1C0]                           
  c2a4e24  mov [rbp-8],rcx                               
  c2a4e28  call 0xEBDBF10                                ; -> sub_ebdbf10
  c2a4e2d  nop                                           
  c2a4e2e  mov rcx,rbx                                   
  c2a4e31  mov edx,edi                                   
  c2a4e33  call 0xBC79ED0                                ; -> sub_bc79ed0
  c2a4e38  nop                                           
  c2a4e39  mov rcx,[rbp-8]                               
  c2a4e3d  call 0xEBDBF20                                ; -> sub_ebdbf20
  c2a4e42  nop                                           

loc_c2a4e43:  ; from c2a4e14
  c2a4e43  cmp byte ptr [rsi+0x148],1                    
  c2a4e4a  jne 0xC2A4F15                                 ; -> loc_c2a4f15
  c2a4e50  cmp byte ptr [rsi+0x140],1                    
  c2a4e57  jne short 0xC2A4EB3                           ; -> loc_c2a4eb3
  c2a4e59  movzx eax,byte ptr [rsi+0x130]                
  c2a4e60  cmp eax,1                                     
  c2a4e63  jg short 0xC2A4E8C                            ; -> loc_c2a4e8c
  c2a4e65  test eax,eax                                  
  c2a4e67  je short 0xC2A4EB3                            ; -> loc_c2a4eb3
  c2a4e69  mov rdi,[rsi+0x118]                           
  c2a4e70  test rdi,rdi                                  
  c2a4e73  je short 0xC2A4EB3                            ; -> loc_c2a4eb3
  c2a4e75  lock dec dword ptr [rdi+8]                    
  c2a4e79  jne short 0xC2A4EB3                           ; -> loc_c2a4eb3
  c2a4e7b  mov rax,[rdi]                                 
  c2a4e7e  mov rax,[rax]                                 
  c2a4e81  mov rcx,rdi                                   
  c2a4e84  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a4e8a  jmp short 0xC2A4E9D                           ; -> loc_c2a4e9d

loc_c2a4e8c:  ; from c2a4e63
  c2a4e8c  cmp eax,2                                     
  c2a4e8f  jne short 0xC2A4EB3                           ; -> loc_c2a4eb3
  c2a4e91  mov rdi,[rsi+0x128]                           
  c2a4e98  test rdi,rdi                                  
  c2a4e9b  je short 0xC2A4EB3                            ; -> loc_c2a4eb3

loc_c2a4e9d:  ; from c2a4e8a
  c2a4e9d  lock dec dword ptr [rdi+0xC]                  
  c2a4ea1  jne short 0xC2A4EB3                           ; -> loc_c2a4eb3
  c2a4ea3  mov rax,[rdi]                                 
  c2a4ea6  mov rax,[rax+8]                               
  c2a4eaa  mov rcx,rdi                                   
  c2a4ead  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c2a4eb3:  ; from c2a4e57, c2a4e67, c2a4e73, c2a4e79, c2a4e8f, c2a4e9b, ...
  c2a4eb3  mov rax,[rsi+0xD0]                            
  c2a4eba  cmp rax,0x10                                  
  c2a4ebe  jb short 0xC2A4EF8                            ; -> loc_c2a4ef8
  c2a4ec0  mov rcx,[rsi+0xB8]                            
  c2a4ec7  lea rdx,[rax+1]                               
  c2a4ecb  cmp rdx,0x1000                                
  c2a4ed2  jb short 0xC2A4EF3                            ; -> loc_c2a4ef3
  c2a4ed4  mov r8,[rcx-8]                                
  c2a4ed8  add rcx,0xFFFFFFFFFFFFFFF8                    
  c2a4edc  sub rcx,r8                                    
  c2a4edf  cmp rcx,0x20                                  
  c2a4ee3  jae 0xC2A4FF5                                 ; -> loc_c2a4ff5
  c2a4ee9  add rax,0x28                                  
  c2a4eed  mov rdx,rax                                   
  c2a4ef0  mov rcx,r8                                    

loc_c2a4ef3:  ; from c2a4ed2
  c2a4ef3  call 0xE935700                                ; -> sub_e935700

loc_c2a4ef8:  ; from c2a4ebe
  c2a4ef8  mov qword ptr [rsi+0xC8],0                    
  c2a4f03  mov qword ptr [rsi+0xD0],0xF                  
  c2a4f0e  mov byte ptr [rsi+0xB8],0                     

loc_c2a4f15:  ; from c2a4e4a
  c2a4f15  mov rdi,[rsi+0x60]                            
  c2a4f19  test rdi,rdi                                  
  c2a4f1c  je 0xC2A4FE8                                  ; -> loc_c2a4fe8
  c2a4f22  lea r14,[rsi+0x60]                            
  c2a4f26  mov r15,[rsi+0x68]                            
  c2a4f2a  cmp rdi,r15                                   
  c2a4f2d  jne short 0xC2A4F49                           ; -> loc_c2a4f49
  c2a4f2f  jmp short 0xC2A4FA9                           ; -> loc_c2a4fa9
  c2a4f31  nop [rax+rax]                                 ; R ret@e935700+0x0+idx

loc_c2a4f40:  ; from c2a4f54, c2a4f5d, c2a4f63, c2a4f83, c2a4f8c, c2a4f92, ...
  c2a4f40  add rdi,0x40                                  
  c2a4f44  cmp rdi,r15                                   
  c2a4f47  je short 0xC2A4FA6                            ; -> loc_c2a4fa6

loc_c2a4f49:  ; from c2a4f2d
  c2a4f49  movzx eax,byte ptr [rdi+0x30]                 
  c2a4f4d  cmp eax,1                                     
  c2a4f50  jg short 0xC2A4F80                            ; -> loc_c2a4f80
  c2a4f52  test eax,eax                                  
  c2a4f54  je short 0xC2A4F40                            ; -> loc_c2a4f40
  c2a4f56  mov rbx,[rdi+0x18]                            
  c2a4f5a  test rbx,rbx                                  
  c2a4f5d  je short 0xC2A4F40                            ; -> loc_c2a4f40
  c2a4f5f  lock dec dword ptr [rbx+8]                    
  c2a4f63  jne short 0xC2A4F40                           ; -> loc_c2a4f40
  c2a4f65  mov rax,[rbx]                                 
  c2a4f68  mov rax,[rax]                                 
  c2a4f6b  mov rcx,rbx                                   
  c2a4f6e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a4f74  jmp short 0xC2A4F8E                           ; -> loc_c2a4f8e
  c2a4f76  nop [rax+rax]                                 

loc_c2a4f80:  ; from c2a4f50
  c2a4f80  cmp eax,2                                     
  c2a4f83  jne short 0xC2A4F40                           ; -> loc_c2a4f40
  c2a4f85  mov rbx,[rdi+0x28]                            
  c2a4f89  test rbx,rbx                                  
  c2a4f8c  je short 0xC2A4F40                            ; -> loc_c2a4f40

loc_c2a4f8e:  ; from c2a4f74
  c2a4f8e  lock dec dword ptr [rbx+0xC]                  
  c2a4f92  jne short 0xC2A4F40                           ; -> loc_c2a4f40
  c2a4f94  mov rax,[rbx]                                 
  c2a4f97  mov rax,[rax+8]                               
  c2a4f9b  mov rcx,rbx                                   
  c2a4f9e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a4fa4  jmp short 0xC2A4F40                           ; -> loc_c2a4f40

loc_c2a4fa6:  ; from c2a4f47
  c2a4fa6  mov rdi,[r14]                                 

loc_c2a4fa9:  ; from c2a4f2f
  c2a4fa9  mov rdx,[rsi+0x70]                            
  c2a4fad  sub rdx,rdi                                   
  c2a4fb0  cmp rdx,0x1000                                
  c2a4fb7  jb short 0xC2A4FD1                            ; -> loc_c2a4fd1
  c2a4fb9  mov rax,[rdi-8]                               
  c2a4fbd  add rdi,0xFFFFFFFFFFFFFFF8                    
  c2a4fc1  sub rdi,rax                                   
  c2a4fc4  cmp rdi,0x20                                  
  c2a4fc8  jae short 0xC2A4FF5                           ; -> loc_c2a4ff5
  c2a4fca  or rdx,0x27                                   
  c2a4fce  mov rdi,rax                                   

loc_c2a4fd1:  ; from c2a4fb7
  c2a4fd1  mov rcx,rdi                                   
  c2a4fd4  call 0xE935700                                ; -> sub_e935700
  c2a4fd9  xorps xmm0,xmm0                               
  c2a4fdc  movups [r14],xmm0                             
  c2a4fe0  mov qword ptr [r14+0x10],0                    

loc_c2a4fe8:  ; from c2a4f1c
  c2a4fe8  add rsp,0x38                                  
  c2a4fec  pop rbx                                       
  c2a4fed  pop rdi                                       
  c2a4fee  pop rsi                                       
  c2a4fef  pop r14                                       
  c2a4ff1  pop r15                                       
  c2a4ff3  pop rbp                                       
  c2a4ff4  ret                                           

loc_c2a4ff5:  ; from c2a4ee3, c2a4fc8
  c2a4ff5  mov qword ptr [rsp+0x20],0                    
  c2a4ffe  xor ecx,ecx                                   
  c2a5000  xor edx,edx                                   
  c2a5002  xor r8d,r8d                                   
  c2a5005  xor r9d,r9d                                   
  c2a5008  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  c2a500e  int3                                          
  c2a500f  nop                                           
  c2a5010  mov [rsp+0x10],rdx                            
  c2a5015  push rbp                                      
  c2a5016  push r15                                      
  c2a5018  push r14                                      
  c2a501a  push rsi                                      
  c2a501b  push rdi                                      
  c2a501c  push rbx                                      
  c2a501d  sub rsp,0x28                                  
  c2a5021  lea rbp,[rdx+0x30]                            
  c2a5025  call 0xEEC6E40                                ; -> sub_eec6e40
  c2a502a  int3                                          
  c2a502b  nop [rax+rax]                                 ; R ret@eec6e40+0x0+idx
  c2a5030  mov [rsp+0x10],rdx                            
  c2a5035  push rbp                                      
  c2a5036  push r15                                      
  c2a5038  push r14                                      
  c2a503a  push rsi                                      
  c2a503b  push rdi                                      
  c2a503c  push rbx                                      
  c2a503d  sub rsp,0x28                                  
  c2a5041  lea rbp,[rdx+0x30]                            
  c2a5045  mov rcx,[rbp-8]                               
  c2a5049  call 0xEBDBF20                                ; -> sub_ebdbf20
  c2a504e  nop                                           
  c2a504f  add rsp,0x28                                  
  c2a5053  pop rbx                                       
  c2a5054  pop rdi                                       
  c2a5055  pop rsi                                       
  c2a5056  pop r14                                       
  c2a5058  pop r15                                       
  c2a505a  pop rbp                                       
  c2a505b  ret                                           
  c2a505c  nop [rax]                                     ; R ret@ebdbf20+0x0
  c2a5060  mov [rsp+0x10],rdx                            
  c2a5065  push rbp                                      
  c2a5066  push r15                                      
  c2a5068  push r14                                      
  c2a506a  push rsi                                      
  c2a506b  push rdi                                      
  c2a506c  push rbx                                      
  c2a506d  sub rsp,0x28                                  
  c2a5071  lea rbp,[rdx+0x30]                            
  c2a5075  call 0xEEC6E40                                ; -> sub_eec6e40
  c2a507a  int3                                          
  c2a507b  int3                                          
  c2a507c  int3                                          
  c2a507d  int3                                          
  c2a507e  int3                                          
  c2a507f  int3                                          
  c2a5080  push rsi                                      
  c2a5081  push rdi                                      
  c2a5082  push rbx                                      
  c2a5083  sub rsp,0x20                                  
  c2a5087  lea rax,[0xF47A478]                           ; [data_f47a478]
  c2a508e  movsxd rcx,[rax+rcx*4]                        
  c2a5092  add rcx,rax                                   
  c2a5095  jmp rcx                                       
  c2a5097  mov rdi,[rdx]                                 
  c2a509a  movzx eax,byte ptr [rdi+0x20]                 
  c2a509e  cmp eax,1                                     
  c2a50a1  jg 0xC2A51C1                                  ; -> loc_c2a51c1
  c2a50a7  test eax,eax                                  
  c2a50a9  je 0xC2A51E5                                  ; -> loc_c2a51e5
  c2a50af  mov rsi,[rdi+8]                               
  c2a50b3  test rsi,rsi                                  
  c2a50b6  je 0xC2A51E5                                  ; -> loc_c2a51e5
  c2a50bc  lock dec dword ptr [rsi+8]                    
  c2a50c0  jne 0xC2A51E5                                 ; -> loc_c2a51e5
  c2a50c6  mov rax,[rsi]                                 
  c2a50c9  mov rax,[rax]                                 
  c2a50cc  mov rcx,rsi                                   
  c2a50cf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a50d5  jmp 0xC2A51CF                                 ; -> loc_c2a51cf
  c2a50da  mov rdi,[rdx]                                 
  c2a50dd  movzx eax,byte ptr [rdi+0x20]                 
  c2a50e1  cmp eax,1                                     
  c2a50e4  jg short 0xC2A5163                            ; -> loc_c2a5163
  c2a50e6  test eax,eax                                  
  c2a50e8  je 0xC2A5190                                  ; -> loc_c2a5190
  c2a50ee  mov rax,[r8+8]                                
  c2a50f2  test rax,rax                                  
  c2a50f5  je 0xC2A5228                                  ; -> loc_c2a5228
  c2a50fb  lock inc dword ptr [rax+8]                    
  c2a50ff  mov rax,[r8+8]                                
  c2a5103  jmp 0xC2A522A                                 ; -> loc_c2a522a
  c2a5108  mov rcx,rdx                                   
  c2a510b  mov rdx,r8                                    
  c2a510e  add rsp,0x20                                  
  c2a5112  pop rbx                                       
  c2a5113  pop rdi                                       
  c2a5114  pop rsi                                       
  c2a5115  jmp 0xC2A5280                                 ; -> loc_c2a5280
  c2a511a  mov rdi,[rdx]                                 
  c2a511d  movzx eax,byte ptr [rdi+0x20]                 
  c2a5121  cmp eax,1                                     
  c2a5124  jg 0xC2A51EB                                  ; -> loc_c2a51eb
  c2a512a  test eax,eax                                  
  c2a512c  je 0xC2A5220                                  ; -> loc_c2a5220
  c2a5132  mov rsi,[rdi+8]                               
  c2a5136  test rsi,rsi                                  
  c2a5139  je 0xC2A5215                                  ; -> loc_c2a5215
  c2a513f  lock dec dword ptr [rsi+8]                    
  c2a5143  jne 0xC2A5215                                 ; -> loc_c2a5215
  c2a5149  mov rax,[rsi]                                 
  c2a514c  mov rax,[rax]                                 
  c2a514f  mov rcx,rsi                                   
  c2a5152  mov rbx,rdx                                   
  c2a5155  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a515b  mov rdx,rbx                                   
  c2a515e  jmp 0xC2A51F9                                 ; -> loc_c2a51f9

loc_c2a5163:  ; from c2a50e4
  c2a5163  cmp eax,2                                     
  c2a5166  jne short 0xC2A5190                           ; -> loc_c2a5190
  c2a5168  mov rcx,[rdi+0x18]                            
  c2a516c  test rcx,rcx                                  
  c2a516f  je short 0xC2A5190                            ; -> loc_c2a5190
  c2a5171  lock dec dword ptr [rcx+0xC]                  
  c2a5175  jne short 0xC2A5190                           ; -> loc_c2a5190
  c2a5177  mov rax,[rcx]                                 
  c2a517a  mov rax,[rax+8]                               
  c2a517e  mov rsi,rdx                                   
  c2a5181  mov rbx,r8                                    
  c2a5184  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a518a  mov r8,rbx                                    
  c2a518d  mov rdx,rsi                                   

loc_c2a5190:  ; from c2a50e8, c2a5166, c2a516f, c2a5175
  c2a5190  mov byte ptr [rdi+0x20],0xFF                  
  c2a5194  mov rax,[rdx]                                 
  c2a5197  xorps xmm0,xmm0                               
  c2a519a  movups [rax],xmm0                             
  c2a519d  mov rcx,[r8+8]                                
  c2a51a1  test rcx,rcx                                  
  c2a51a4  je short 0xC2A51AA                            ; -> loc_c2a51aa
  c2a51a6  lock inc dword ptr [rcx+8]                    

loc_c2a51aa:  ; from c2a51a4
  c2a51aa  mov rcx,[r8]                                  
  c2a51ad  mov [rax],rcx                                 
  c2a51b0  mov rcx,[r8+8]                                
  c2a51b4  mov [rax+8],rcx                               
  c2a51b8  mov rax,[rdx]                                 
  c2a51bb  mov byte ptr [rax+0x20],1                     
  c2a51bf  jmp short 0xC2A5220                           ; -> loc_c2a5220

loc_c2a51c1:  ; from c2a50a1
  c2a51c1  cmp eax,2                                     
  c2a51c4  jne short 0xC2A51E5                           ; -> loc_c2a51e5
  c2a51c6  mov rsi,[rdi+0x18]                            
  c2a51ca  test rsi,rsi                                  
  c2a51cd  je short 0xC2A51E5                            ; -> loc_c2a51e5

loc_c2a51cf:  ; from c2a50d5
  c2a51cf  lock dec dword ptr [rsi+0xC]                  
  c2a51d3  jne short 0xC2A51E5                           ; -> loc_c2a51e5
  c2a51d5  mov rax,[rsi]                                 
  c2a51d8  mov rax,[rax+8]                               
  c2a51dc  mov rcx,rsi                                   
  c2a51df  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c2a51e5:  ; from c2a50a9, c2a50b6, c2a50c0, c2a51c4, c2a51cd, c2a51d3
  c2a51e5  mov byte ptr [rdi+0x20],0xFF                  
  c2a51e9  jmp short 0xC2A5220                           ; -> loc_c2a5220

loc_c2a51eb:  ; from c2a5124
  c2a51eb  cmp eax,2                                     
  c2a51ee  jne short 0xC2A5215                           ; -> loc_c2a5215
  c2a51f0  mov rsi,[rdi+0x18]                            
  c2a51f4  test rsi,rsi                                  
  c2a51f7  je short 0xC2A5215                            ; -> loc_c2a5215

loc_c2a51f9:  ; from c2a515e
  c2a51f9  lock dec dword ptr [rsi+0xC]                  
  c2a51fd  jne short 0xC2A5215                           ; -> loc_c2a5215
  c2a51ff  mov rax,[rsi]                                 
  c2a5202  mov rax,[rax+8]                               
  c2a5206  mov rcx,rsi                                   
  c2a5209  mov rsi,rdx                                   
  c2a520c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2a5212  mov rdx,rsi                                   

loc_c2a5215:  ; from c2a5139, c2a5143, c2a51ee, c2a51f7, c2a51fd
  c2a5215  mov byte ptr [rdi+0x20],0xFF                  
  c2a5219  mov rax,[rdx]                                 
  c2a521c  mov byte ptr [rax+0x20],0                     
  ... (--max 400)
```

## CALLERS
```
  0xc29ae80 sub_c29ae80 size 0x190b
  0xc29d620 sub_c29d620 size 0x258
  0xc29e5e0 sub_c29e5e0 size 0xea6
  -- 3 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xc2a3fe0   sub_c2a3fe0       unknown     [open]     [proven]  unresolved
  0xc2a5080   sub_c2a5080       unknown     [open]     [proven]  boundary=stl
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt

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
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

