# ctxpack build 0xbcd5a20

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcd5a20.md:35e35f9181863aea4660a961043699cbdd25f14ab3bc17e7a39dad7c1cb6a432,liftsrc=sub_bcd5a20.cpp:6a10449545254753c695ec95a50a74c00c703ef83ee7472f151db125a70e864f,liftsrc=sub_bcd5a20.h:3989591acc9e961ba8cbcc734a52065d0fa0d01d9c75e9002577a6e38c3bec52,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcd5a20
  size       : 0x2e5 (741 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbcd5a20..0xbcd5d05)
```
sub_bcd5a20  [0xbcd5a20..0xbcd7a20)  size 0x2000  2 xrefs in
  bcd5a20  push r15                                      
  bcd5a22  push r14                                      
  bcd5a24  push r12                                      
  bcd5a26  push rsi                                      
  bcd5a27  push rdi                                      
  bcd5a28  push rbx                                      
  bcd5a29  sub rsp,0x28                                  
  bcd5a2d  mov rdi,rdx                                   
  bcd5a30  mov rsi,rcx                                   
  bcd5a33  xorps xmm0,xmm0                               
  bcd5a36  movups [rcx+0x10],xmm0                        ; W a0+0x10
  bcd5a3a  movups [rcx],xmm0                             ; W a0+0x0
  bcd5a3d  mov rbx,[rdx+0x10]                            ; R a1+0x10
  bcd5a41  cmp qword ptr [rdx+0x18],0x10                 ; R a1+0x18
  bcd5a46  mov r14,rdx                                   
  bcd5a49  jb short 0xBCD5A4E                            ; -> loc_bcd5a4e
  bcd5a4b  mov r14,[rdi]                                 ; R a1+0x0

loc_bcd5a4e:  ; from bcd5a49
  bcd5a4e  test rbx,rbx                                  
  bcd5a51  js 0xBCD5CF7                                  ; -> loc_bcd5cf7
  bcd5a57  cmp rbx,0xF                                   
  bcd5a5b  ja short 0xBCD5A75                            ; -> loc_bcd5a75
  bcd5a5d  mov [rsi+0x10],rbx                            ; W a0+0x10
  bcd5a61  mov qword ptr [rsi+0x18],0xF                  ; W a0+0x18
  bcd5a69  movups xmm0,[r14]                             ; R *(a1+0x0)+0x0
  bcd5a6d  movups [rsi],xmm0                             ; W a0+0x0
  bcd5a70  jmp 0xBCD5AFC                                 ; -> loc_bcd5afc

loc_bcd5a75:  ; from bcd5a5b
  bcd5a75  mov rdx,rbx                                   
  bcd5a78  or rdx,0xF                                    
  bcd5a7c  cmp rdx,0x17                                  
  bcd5a80  mov r12d,0x16                                 
  bcd5a86  cmovae r12,rdx                                
  bcd5a8a  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcd5a91  mov rax,[rcx]                                 
  bcd5a94  mov rax,[rax+8]                               
  bcd5a98  cmp rdx,0xFFF                                 
  bcd5a9f  jb short 0xBCD5AC9                            ; -> loc_bcd5ac9
  bcd5aa1  lea r15,[r12+0x28]                            
  bcd5aa6  mov rdx,r15                                   
  bcd5aa9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd5aaf  test rax,rax                                  
  bcd5ab2  je 0xBCD5CE4                                  ; -> loc_bcd5ce4

loc_bcd5ab8:  ; from bcd5cf2
  bcd5ab8  mov rcx,rax                                   
  bcd5abb  add rcx,0x27                                  
  bcd5abf  and rcx,0xFFFFFFFFFFFFFFE0                    
  bcd5ac3  mov [rcx-8],rax                               
  bcd5ac7  jmp short 0xBCD5AE3                           ; -> loc_bcd5ae3

loc_bcd5ac9:  ; from bcd5a9f
  bcd5ac9  lea r15,[r12+1]                               
  bcd5ace  mov rdx,r15                                   
  bcd5ad1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd5ad7  mov rcx,rax                                   
  bcd5ada  test rax,rax                                  
  bcd5add  je 0xBCD5CFC                                  ; -> loc_bcd5cfc

loc_bcd5ae3:  ; from bcd5ac7
  bcd5ae3  mov [rsi],rcx                                 
  bcd5ae6  mov [rsi+0x10],rbx                            
  bcd5aea  mov [rsi+0x18],r12                            
  bcd5aee  inc rbx                                       
  bcd5af1  mov rdx,r14                                   
  bcd5af4  mov r8,rbx                                    
  bcd5af7  call 0xEEC6EC0                                ; -> sub_eec6ec0

loc_bcd5afc:  ; from bcd5a70
  bcd5afc  mov byte ptr [rsi+0x6C],0xFF                  
  bcd5b00  movzx eax,byte ptr [rdi+0x6C]                 
  bcd5b04  cmp rax,4                                     
  bcd5b08  ja 0xBCD5CD3                                  ; -> loc_bcd5cd3
  bcd5b0e  lea rcx,[0xF44C124]                           ; [data_f44c124]
  bcd5b15  movsxd rdx,[rcx+rax*4]                        
  bcd5b19  add rdx,rcx                                   
  bcd5b1c  jmp rdx                                       
  bcd5b1e  mov ecx,[rdi+0x20]                            
  bcd5b21  mov [rsi+0x20],ecx                            
  bcd5b24  mov byte ptr [rsi+0x34],0                     
  bcd5b28  cmp byte ptr [rdi+0x34],1                     
  bcd5b2c  jne short 0xBCD5B5A                           ; -> loc_bcd5b5a
  bcd5b2e  movss xmm0,[rdi+0x24]                         
  bcd5b33  movss [rsi+0x24],xmm0                         
  bcd5b38  movss xmm0,[rdi+0x28]                         
  bcd5b3d  movss [rsi+0x28],xmm0                         
  bcd5b42  movss xmm0,[rdi+0x2C]                         
  bcd5b47  movss [rsi+0x2C],xmm0                         
  bcd5b4c  movss xmm0,[rdi+0x30]                         
  bcd5b51  movss [rsi+0x30],xmm0                         
  bcd5b56  mov byte ptr [rsi+0x34],1                     

loc_bcd5b5a:  ; from bcd5b2c
  bcd5b5a  movzx ecx,byte ptr [rdi+0x3A]                 
  bcd5b5e  mov [rsi+0x3A],cl                             
  bcd5b61  movzx ecx,word ptr [rdi+0x38]                 
  bcd5b65  mov [rsi+0x38],cx                             
  bcd5b69  jmp 0xBCD5CD0                                 ; -> loc_bcd5cd0
  bcd5b6e  lea rcx,[rsi+0x20]                            
  bcd5b72  add rdi,0x20                                  
  bcd5b76  mov edx,[rdi+8]                               
  bcd5b79  mov [rcx+8],edx                               
  bcd5b7c  mov rdx,[rdi]                                 
  bcd5b7f  mov [rcx],rdx                                 
  bcd5b82  jmp 0xBCD5CD0                                 ; -> loc_bcd5cd0
  bcd5b87  mov ecx,[rdi+0x20]                            
  bcd5b8a  mov [rsi+0x20],ecx                            
  bcd5b8d  mov byte ptr [rsi+0x48],0                     
  bcd5b91  cmp byte ptr [rdi+0x48],1                     
  bcd5b95  jne short 0xBCD5BF5                           ; -> loc_bcd5bf5
  bcd5b97  movss xmm0,[rdi+0x24]                         
  bcd5b9c  movss [rsi+0x24],xmm0                         
  bcd5ba1  movss xmm0,[rdi+0x28]                         
  bcd5ba6  movss [rsi+0x28],xmm0                         
  bcd5bab  movss xmm0,[rdi+0x2C]                         
  bcd5bb0  movss [rsi+0x2C],xmm0                         
  bcd5bb5  movss xmm0,[rdi+0x30]                         
  bcd5bba  movss [rsi+0x30],xmm0                         
  bcd5bbf  movss xmm0,[rdi+0x34]                         
  bcd5bc4  movss [rsi+0x34],xmm0                         
  bcd5bc9  movss xmm0,[rdi+0x38]                         
  bcd5bce  movss [rsi+0x38],xmm0                         
  bcd5bd3  movss xmm0,[rdi+0x3C]                         
  bcd5bd8  movss [rsi+0x3C],xmm0                         
  bcd5bdd  movss xmm0,[rdi+0x40]                         
  bcd5be2  movss [rsi+0x40],xmm0                         
  bcd5be7  movss xmm0,[rdi+0x44]                         
  bcd5bec  movss [rsi+0x44],xmm0                         
  bcd5bf1  mov byte ptr [rsi+0x48],1                     

loc_bcd5bf5:  ; from bcd5b95
  bcd5bf5  movzx ecx,byte ptr [rdi+0x4E]                 
  bcd5bf9  mov [rsi+0x4E],cl                             
  bcd5bfc  movzx ecx,word ptr [rdi+0x4C]                 
  bcd5c00  mov [rsi+0x4C],cx                             
  bcd5c04  jmp 0xBCD5CD0                                 ; -> loc_bcd5cd0
  bcd5c09  mov ecx,[rdi+0x20]                            
  bcd5c0c  mov [rsi+0x20],ecx                            
  bcd5c0f  mov byte ptr [rsi+0x64],0                     
  bcd5c13  cmp byte ptr [rdi+0x64],1                     
  bcd5c17  jne 0xBCD5CC1                                 ; -> loc_bcd5cc1
  bcd5c1d  movss xmm0,[rdi+0x24]                         
  bcd5c22  movss [rsi+0x24],xmm0                         
  bcd5c27  movss xmm0,[rdi+0x28]                         
  bcd5c2c  movss [rsi+0x28],xmm0                         
  bcd5c31  movss xmm0,[rdi+0x2C]                         
  bcd5c36  movss [rsi+0x2C],xmm0                         
  bcd5c3b  movss xmm0,[rdi+0x30]                         
  bcd5c40  movss [rsi+0x30],xmm0                         
  bcd5c45  movss xmm0,[rdi+0x34]                         
  bcd5c4a  movss [rsi+0x34],xmm0                         
  bcd5c4f  movss xmm0,[rdi+0x38]                         
  bcd5c54  movss [rsi+0x38],xmm0                         
  bcd5c59  movss xmm0,[rdi+0x3C]                         
  bcd5c5e  movss [rsi+0x3C],xmm0                         
  bcd5c63  movss xmm0,[rdi+0x40]                         
  bcd5c68  movss [rsi+0x40],xmm0                         
  bcd5c6d  movss xmm0,[rdi+0x44]                         
  bcd5c72  movss [rsi+0x44],xmm0                         
  bcd5c77  movss xmm0,[rdi+0x48]                         
  bcd5c7c  movss [rsi+0x48],xmm0                         
  bcd5c81  movss xmm0,[rdi+0x4C]                         
  bcd5c86  movss [rsi+0x4C],xmm0                         
  bcd5c8b  movss xmm0,[rdi+0x50]                         
  bcd5c90  movss [rsi+0x50],xmm0                         
  bcd5c95  movss xmm0,[rdi+0x54]                         
  bcd5c9a  movss [rsi+0x54],xmm0                         
  bcd5c9f  movss xmm0,[rdi+0x58]                         
  bcd5ca4  movss [rsi+0x58],xmm0                         
  bcd5ca9  movss xmm0,[rdi+0x5C]                         
  bcd5cae  movss [rsi+0x5C],xmm0                         
  bcd5cb3  movss xmm0,[rdi+0x60]                         
  bcd5cb8  movss [rsi+0x60],xmm0                         
  bcd5cbd  mov byte ptr [rsi+0x64],1                     

loc_bcd5cc1:  ; from bcd5c17
  bcd5cc1  movzx ecx,byte ptr [rdi+0x6A]                 
  bcd5cc5  mov [rsi+0x6A],cl                             
  bcd5cc8  movzx ecx,word ptr [rdi+0x68]                 
  bcd5ccc  mov [rsi+0x68],cx                             

loc_bcd5cd0:  ; from bcd5b69, bcd5b82, bcd5c04
  bcd5cd0  mov [rsi+0x6C],al                             

loc_bcd5cd3:  ; from bcd5b08
  bcd5cd3  mov rax,rsi                                   
  bcd5cd6  add rsp,0x28                                  
  bcd5cda  pop rbx                                       
  bcd5cdb  pop rdi                                       
  bcd5cdc  pop rsi                                       
  bcd5cdd  pop r12                                       
  bcd5cdf  pop r14                                       
  bcd5ce1  pop r15                                       
  bcd5ce3  ret                                           

loc_bcd5ce4:  ; from bcd5ab2
  bcd5ce4  mov rcx,r15                                   
  bcd5ce7  mov r15,rax                                   
  bcd5cea  call 0x9BC830                                 ; -> sub_9bc830
  bcd5cef  mov rax,r15                                   
  bcd5cf2  jmp 0xBCD5AB8                                 ; -> loc_bcd5ab8

loc_bcd5cf7:  ; from bcd5a51
  bcd5cf7  call 0x75720                                  ; -> sub_75720

loc_bcd5cfc:  ; from bcd5add
  bcd5cfc  mov rcx,r15                                   
  bcd5cff  call 0x9BC830                                 ; -> sub_9bc830
  bcd5d04  int3                                          
  bcd5d05  int3                                          
  bcd5d06  int3                                          
  bcd5d07  int3                                          
  bcd5d08  int3                                          
  bcd5d09  int3                                          
  bcd5d0a  int3                                          
  bcd5d0b  int3                                          
  bcd5d0c  int3                                          
  bcd5d0d  int3                                          
  bcd5d0e  int3                                          
  bcd5d0f  int3                                          
  bcd5d10  push r15                                      
  bcd5d12  push r14                                      
  bcd5d14  push r13                                      
  bcd5d16  push r12                                      
  bcd5d18  push rsi                                      
  bcd5d19  push rdi                                      
  bcd5d1a  push rbp                                      
  bcd5d1b  push rbx                                      
  bcd5d1c  sub rsp,0x38                                  
  bcd5d20  mov rax,[rcx+0x10]                            
  bcd5d24  test rax,rax                                  
  bcd5d27  je 0xBCD6237                                  ; -> loc_bcd6237
  bcd5d2d  mov rsi,rcx                                   
  bcd5d30  mov rbx,[rcx+8]                               
  bcd5d34  mov rcx,[rcx+0x38]                            
  bcd5d38  shr rcx,3                                     
  bcd5d3c  cmp rcx,rax                                   
  bcd5d3f  jbe short 0xBCD5D68                           ; -> loc_bcd5d68
  bcd5d41  mov r12,[rbx]                                 
  bcd5d44  cmp r12,rbx                                   
  bcd5d47  je 0xBCD6237                                  ; -> loc_bcd6237
  bcd5d4d  mov r8,[r12+0x20]                             
  bcd5d52  cmp qword ptr [r12+0x28],0x10                 
  bcd5d58  jb 0xBCD5E2D                                  ; -> loc_bcd5e2d
  bcd5d5e  mov rax,[r12+0x10]                            
  bcd5d63  jmp 0xBCD5E32                                 ; -> loc_bcd5e32

loc_bcd5d68:  ; from bcd5d3f
  bcd5d68  mov rax,[rbx+8]                               
  bcd5d6c  mov qword ptr [rax],0                         
  bcd5d73  mov rdi,[rbx]                                 
  bcd5d76  test rdi,rdi                                  
  bcd5d79  jne short 0xBCD5DEE                           ; -> loc_bcd5dee

loc_bcd5d7b:  ; from bcd5dec
  bcd5d7b  mov rax,[rsi+8]                               
  bcd5d7f  mov [rax],rax                                 
  bcd5d82  mov [rax+8],rax                               
  bcd5d86  mov qword ptr [rsi+0x10],0                    
  bcd5d8e  mov rdx,[rsi+0x18]                            
  bcd5d92  mov rax,[rsi+0x20]                            
  bcd5d96  cmp rdx,rax                                   
  bcd5d99  je 0xBCD6237                                  ; -> loc_bcd6237
  bcd5d9f  mov rcx,[rsi+8]                               
  bcd5da3  mov r9,rax                                    
  bcd5da6  sub r9,rdx                                    
  bcd5da9  add r9,0xFFFFFFFFFFFFFFF8                     
  bcd5dad  cmp r9,0x18                                   
  bcd5db1  jae 0xBCD5E6C                                 ; -> loc_bcd5e6c
  bcd5db7  mov r8,rdx                                    
  bcd5dba  jmp 0xBCD5EB0                                 ; -> loc_bcd5eb0
  bcd5dbf  nop                                           

loc_bcd5dc0:  ; from bcd5e0a, bcd5e2b
  bcd5dc0  call 0xE935700                                ; -> sub_e935700

loc_bcd5dc5:  ; from bcd5df9
  bcd5dc5  mov qword ptr [rdi+0x20],0                    
  bcd5dcd  mov qword ptr [rdi+0x28],0xF                  
  bcd5dd5  mov byte ptr [rdi+0x10],0                     
  bcd5dd9  mov edx,0x80                                  
  bcd5dde  mov rcx,rdi                                   
  bcd5de1  call 0xE935700                                ; -> sub_e935700
  bcd5de6  mov rdi,rbx                                   
  bcd5de9  test rbx,rbx                                  
  bcd5dec  je short 0xBCD5D7B                            ; -> loc_bcd5d7b

loc_bcd5dee:  ; from bcd5d79
  bcd5dee  mov rbx,[rdi]                                 
  bcd5df1  mov rax,[rdi+0x28]                            
  bcd5df5  cmp rax,0x10                                  
  bcd5df9  jb short 0xBCD5DC5                            ; -> loc_bcd5dc5
  bcd5dfb  mov rcx,[rdi+0x10]                            
  bcd5dff  lea rdx,[rax+1]                               
  bcd5e03  cmp rdx,0x1000                                
  bcd5e0a  jb short 0xBCD5DC0                            ; -> loc_bcd5dc0
  bcd5e0c  mov r8,[rcx-8]                                
  bcd5e10  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcd5e14  sub rcx,r8                                    
  bcd5e17  cmp rcx,0x20                                  
  bcd5e1b  jae 0xBCD6248                                 ; -> loc_bcd6248
  bcd5e21  add rax,0x28                                  
  bcd5e25  mov rdx,rax                                   
  bcd5e28  mov rcx,r8                                    
  bcd5e2b  jmp short 0xBCD5DC0                           ; -> loc_bcd5dc0

loc_bcd5e2d:  ; from bcd5d58
  bcd5e2d  lea rax,[r12+0x10]                            

loc_bcd5e32:  ; from bcd5d63
  bcd5e32  mov rcx,[rsi+0x18]                            
  bcd5e36  mov [rsp+0x28],rcx                            
  bcd5e3b  test r8,r8                                    
  bcd5e3e  je 0xBCD5EC1                                  ; -> loc_bcd5ec1
  bcd5e44  mov ecx,r8d                                   
  bcd5e47  and ecx,3                                     
  bcd5e4a  mov rdx,0x100000001B3                         
  bcd5e54  cmp r8,4                                      
  bcd5e58  jae short 0xBCD5ECD                           ; -> loc_bcd5ecd
  bcd5e5a  mov r13,0xCBF29CE484222325                    
  bcd5e64  xor r9d,r9d                                   
  bcd5e67  jmp 0xBCD5F21                                 ; -> loc_bcd5f21

loc_bcd5e6c:  ; from bcd5db1
  bcd5e6c  shr r9,3                                      
  bcd5e70  inc r9                                        
  bcd5e73  mov r10,r9                                    
  bcd5e76  and r10,0xFFFFFFFFFFFFFFFC                    
  bcd5e7a  lea r8,[rdx+r10*8]                            
  bcd5e7e  movq xmm0,rcx                                 
  bcd5e83  pshufd xmm0,xmm0,0x44                         
  bcd5e88  xor r11d,r11d                                 
  bcd5e8b  nop [rax+rax]                                 

loc_bcd5e90:  ; from bcd5ea4
  bcd5e90  movdqu [rdx+r11*8],xmm0                       
  bcd5e96  movdqu [rdx+r11*8+0x10],xmm0                  
  bcd5e9d  add r11,4                                     
  bcd5ea1  cmp r10,r11                                   
  bcd5ea4  jne short 0xBCD5E90                           ; -> loc_bcd5e90
  bcd5ea6  cmp r9,r10                                    
  bcd5ea9  je 0xBCD6237                                  ; -> loc_bcd6237
  bcd5eaf  nop                                           

loc_bcd5eb0:  ; from bcd5dba, bcd5eba
  bcd5eb0  mov [r8],rcx                                  
  bcd5eb3  add r8,8                                      
  bcd5eb7  cmp r8,rax                                    
  bcd5eba  jne short 0xBCD5EB0                           ; -> loc_bcd5eb0
  bcd5ebc  jmp 0xBCD6237                                 ; -> loc_bcd6237

loc_bcd5ec1:  ; from bcd5e3e
  bcd5ec1  mov r13,0xCBF29CE484222325                    
  bcd5ecb  jmp short 0xBCD5F47                           ; -> loc_bcd5f47

loc_bcd5ecd:  ; from bcd5e58
  bcd5ecd  and r8,0xFFFFFFFFFFFFFFFC                     
  bcd5ed1  mov r13,0xCBF29CE484222325                    
  bcd5edb  xor r9d,r9d                                   
  bcd5ede  xchg ax,ax                                    

loc_bcd5ee0:  ; from bcd5f1a
  bcd5ee0  movzx r10d,byte ptr [rax+r9]                  
  bcd5ee5  xor r10,r13                                   
  bcd5ee8  imul r10,rdx                                  
  bcd5eec  movzx r11d,byte ptr [rax+r9+1]                
  bcd5ef2  xor r11,r10                                   
  bcd5ef5  imul r11,rdx                                  
  bcd5ef9  movzx r10d,byte ptr [rax+r9+2]                
  bcd5eff  xor r10,r11                                   
  bcd5f02  imul r10,rdx                                  
  bcd5f06  movzx r13d,byte ptr [rax+r9+3]                
  bcd5f0c  xor r13,r10                                   
  bcd5f0f  imul r13,rdx                                  
  bcd5f13  add r9,4                                      
  bcd5f17  cmp r8,r9                                     
  bcd5f1a  jne short 0xBCD5EE0                           ; -> loc_bcd5ee0
  bcd5f1c  test rcx,rcx                                  
  bcd5f1f  je short 0xBCD5F47                            ; -> loc_bcd5f47

loc_bcd5f21:  ; from bcd5e67
  bcd5f21  add rax,r9                                    
  bcd5f24  xor r8d,r8d                                   
  bcd5f27  mov r9,r13                                    
  bcd5f2a  nop [rax+rax]                                 

loc_bcd5f30:  ; from bcd5f45
  bcd5f30  movzx r13d,byte ptr [rax+r8]                  
  bcd5f35  xor r13,r9                                    
  bcd5f38  imul r13,rdx                                  
  bcd5f3c  inc r8                                        
  bcd5f3f  mov r9,r13                                    
  bcd5f42  cmp rcx,r8                                    
  bcd5f45  jne short 0xBCD5F30                           ; -> loc_bcd5f30

loc_bcd5f47:  ; from bcd5ecb, bcd5f1f
  bcd5f47  mov rax,[r12+8]                               
  bcd5f4c  mov [rsp+0x30],rax                            
  bcd5f51  and r13,[rsi+0x30]                            
  bcd5f55  shl r13,4                                     
  bcd5f59  mov rax,[rsp+0x28]                            
  bcd5f5e  mov r15,[rax+r13]                             
  bcd5f62  mov r14,[rax+r13+8]                           
  bcd5f67  mov rdi,r12                                   
  bcd5f6a  cmp r15,r12                                   
  bcd5f6d  je 0xBCD600C                                  ; -> loc_bcd600c
  bcd5f73  nop [rax+rax]                                 

loc_bcd5f80:  ; from bcd5ff6
  bcd5f80  mov rbp,[rdi]                                 
  bcd5f83  mov rax,[rdi+0x28]                            
  bcd5f87  cmp rax,0x10                                  
  bcd5f8b  jb short 0xBCD5FC2                            ; -> loc_bcd5fc2
  bcd5f8d  mov rcx,[rdi+0x10]                            
  bcd5f91  lea rdx,[rax+1]                               
  bcd5f95  cmp rdx,0x1000                                
  bcd5f9c  jb short 0xBCD5FBD                            ; -> loc_bcd5fbd
  bcd5f9e  mov r8,[rcx-8]                                
  bcd5fa2  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcd5fa6  sub rcx,r8                                    
  bcd5fa9  cmp rcx,0x1F                                  
  bcd5fad  ja 0xBCD6248                                  ; -> loc_bcd6248
  bcd5fb3  add rax,0x28                                  
  bcd5fb7  mov rdx,rax                                   
  bcd5fba  mov rcx,r8                                    

loc_bcd5fbd:  ; from bcd5f9c
  bcd5fbd  call 0xE935700                                ; -> sub_e935700

loc_bcd5fc2:  ; from bcd5f8b
  bcd5fc2  mov qword ptr [rdi+0x20],0                    
  bcd5fca  mov qword ptr [rdi+0x28],0xF                  
  bcd5fd2  mov byte ptr [rdi+0x10],0                     
  bcd5fd6  mov edx,0x80                                  
  bcd5fdb  mov rcx,rdi                                   
  bcd5fde  call 0xE935700                                ; -> sub_e935700
  bcd5fe3  dec qword ptr [rsi+0x10]                      
  bcd5fe7  cmp rdi,r14                                   
  bcd5fea  je 0xBCD6078                                  ; -> loc_bcd6078
  bcd5ff0  mov rdi,rbp                                   
  bcd5ff3  cmp rbp,rbx                                   
  bcd5ff6  jne short 0xBCD5F80                           ; -> loc_bcd5f80
  bcd5ff8  jmp 0xBCD622B                                 ; -> loc_bcd622b
  bcd5ffd  nop [rax]                                     ; R ret@e935700+0x0

loc_bcd6000:  ; from bcd6076
  bcd6000  mov rdi,rbp                                   
  bcd6003  cmp rbp,rbx                                   
  bcd6006  je 0xBCD6222                                  ; -> loc_bcd6222

loc_bcd600c:  ; from bcd5f6d
  bcd600c  mov rbp,[rdi]                                 
  bcd600f  mov rax,[rdi+0x28]                            
  bcd6013  cmp rax,0x10                                  
  bcd6017  jb short 0xBCD604E                            ; -> loc_bcd604e
  bcd6019  mov rcx,[rdi+0x10]                            
  bcd601d  lea rdx,[rax+1]                               
  bcd6021  cmp rdx,0x1000                                
  bcd6028  jb short 0xBCD6049                            ; -> loc_bcd6049
  bcd602a  mov r8,[rcx-8]                                
  bcd602e  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcd6032  sub rcx,r8                                    
  bcd6035  cmp rcx,0x20                                  
  bcd6039  jae 0xBCD6248                                 ; -> loc_bcd6248
  bcd603f  add rax,0x28                                  
  bcd6043  mov rdx,rax                                   
  bcd6046  mov rcx,r8                                    

loc_bcd6049:  ; from bcd6028
  bcd6049  call 0xE935700                                ; -> sub_e935700
  ... (--max 400)
```

## CALLERS
```
  0xbcc7f20 sub_bcc7f20 size 0x7421
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75720     sub_75720         unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xeec6ec0   sub_eec6ec0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6ec0.cpp;src\client\features\render\native\helpers\sub_eec6ec0.h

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
  - UNRESOLVED CALL: none — every call target in the function is either a callee-list/boundary function (0x75720, 0x9BC830, both in docs/data/native_boundary.tsv) or a spec §5 library intrinsic replacement ([0xF99FFA0]=sub_eea6040 -> std::malloc, 0xEEC6EC0 -> std::memcpy); no call target is outside both sets. (from docs\progress\oc_U-EX1.bc431b0.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

