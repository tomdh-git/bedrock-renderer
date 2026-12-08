# ctxpack build 0xbc05af0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc05af0.md:39ad833ddb4fa246ba1f264f58a54a525e5701684f62e1789a76afcee5a85f21,liftsrc=sub_bc05af0.cpp:bd37bffb0a43cf0d67a6400d378c37d8dce49abe04139c6cc5de88b5fec58c6f,liftsrc=sub_bc05af0.h:2d6b0ee81ba4df5e157c957da09e43a0dafd4e74aa55315af988590d049beae5,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc05af0
  size       : 0x266 (614 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 6 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbc05af0..0xbc05d56)
```
sub_bc05af0  [0xbc05af0..0xbc07af0)  size 0x2000  2 xrefs in
  bc05af0  push rbp                                      
  bc05af1  push rsi                                      
  bc05af2  push rdi                                      
  bc05af3  push rbx                                      
  bc05af4  sub rsp,0x38                                  
  bc05af8  lea rbp,[rsp+0x30]                            
  bc05afd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc05b05  mov edi,edx                                   
  bc05b07  mov rsi,rcx                                   
  bc05b0a  mov eax,[0x12ADF480]                          ; [data_12adf480]
  bc05b10  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc05b16  mov rdx,gs:[0x58]                             
  bc05b1f  mov rcx,[rdx+rcx*8]                           
  bc05b23  cmp eax,[rcx+4]                               
  bc05b29  jg 0xBC05C2E                                  ; -> loc_bc05c2e

loc_bc05b2f:  ; from bc05c41, bc05c73
  bc05b2f  mov eax,[0x12ADF4B8]                          ; [data_12adf4b8]
  bc05b35  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc05b3b  mov rdx,gs:[0x58]                             
  bc05b44  mov rcx,[rdx+rcx*8]                           
  bc05b48  cmp eax,[rcx+4]                               
  bc05b4e  jg 0xBC05C78                                  ; -> loc_bc05c78

loc_bc05b54:  ; from bc05c8b, bc05cbd
  bc05b54  mov eax,[0x12ADF4F0]                          ; [data_12adf4f0]
  bc05b5a  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc05b60  mov rdx,gs:[0x58]                             
  bc05b69  mov rcx,[rdx+rcx*8]                           
  bc05b6d  cmp eax,[rcx+4]                               
  bc05b73  jg 0xBC05CC2                                  ; -> loc_bc05cc2

loc_bc05b79:  ; from bc05cd5, bc05d07
  bc05b79  mov eax,[0x12ADF528]                          ; [data_12adf528]
  bc05b7f  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bc05b85  mov rdx,gs:[0x58]                             
  bc05b8e  mov rcx,[rdx+rcx*8]                           
  bc05b92  cmp eax,[rcx+4]                               
  bc05b98  jg 0xBC05D0C                                  ; -> loc_bc05d0c

loc_bc05b9e:  ; from bc05d1f, bc05d51
  bc05b9e  dec edi                                       
  bc05ba0  cmp edi,3                                     
  bc05ba3  jae short 0xBC05BB4                           ; -> loc_bc05bb4
  bc05ba5  mov eax,edi                                   
  bc05ba7  lea rcx,[0xF440AB8]                           ; [data_f440ab8]
  bc05bae  mov rbx,[rcx+rax*8]                           
  bc05bb2  jmp short 0xBC05BBB                           ; -> loc_bc05bbb

loc_bc05bb4:  ; from bc05ba3
  bc05bb4  lea rbx,[0x12ADF450]                          ; [data_12adf450]

loc_bc05bbb:  ; from bc05bb2
  bc05bbb  xorps xmm0,xmm0                               
  bc05bbe  movups [rsi+0x10],xmm0                        
  bc05bc2  movups [rsi],xmm0                             
  bc05bc5  mov qword ptr [rsi+0x20],0xF                  
  bc05bcd  mov qword ptr [rsi+0x28],0                    
  bc05bd5  cmp rsi,rbx                                   
  bc05bd8  je short 0xBC05C1C                            ; -> loc_bc05c1c
  bc05bda  mov rdi,[rbx+0x18]                            
  bc05bde  cmp qword ptr [rbx+0x20],0x10                 
  bc05be3  jb short 0xBC05BEB                            ; -> loc_bc05beb
  bc05be5  mov r9,[rbx+8]                                
  bc05be9  jmp short 0xBC05BEF                           ; -> loc_bc05bef

loc_bc05beb:  ; from bc05be3
  bc05beb  lea r9,[rbx+8]                                

loc_bc05bef:  ; from bc05be9
  bc05bef  lea rcx,[rsi+8]                               
  bc05bf3  cmp rdi,0xF                                   
  bc05bf7  jbe short 0xBC05C08                           ; -> loc_bc05c08
  bc05bf9  mov [rbp-8],rcx                               
  bc05bfd  mov rdx,rdi                                   
  bc05c00  call 0x9D6D0                                  ; -> sub_9d6d0
  bc05c05  nop                                           
  bc05c06  jmp short 0xBC05C1C                           ; -> loc_bc05c1c

loc_bc05c08:  ; from bc05bf7
  bc05c08  mov [rsi+0x18],rdi                            
  bc05c0c  mov rdx,r9                                    
  bc05c0f  mov r8,rdi                                    
  bc05c12  call 0xEEC6DE0                                ; -> sub_eec6de0
  bc05c17  mov byte ptr [rsi+rdi+8],0                    

loc_bc05c1c:  ; from bc05bd8, bc05c06
  bc05c1c  mov rax,[rbx]                                 
  bc05c1f  mov [rsi],rax                                 
  bc05c22  mov rax,rsi                                   
  bc05c25  add rsp,0x38                                  
  bc05c29  pop rbx                                       
  bc05c2a  pop rdi                                       
  bc05c2b  pop rsi                                       
  bc05c2c  pop rbp                                       
  bc05c2d  ret                                           

loc_bc05c2e:  ; from bc05b29
  bc05c2e  lea rcx,[0x12ADF480]                          ; [data_12adf480]
  bc05c35  call 0xE938CB0                                ; -> sub_e938cb0
  bc05c3a  cmp dword ptr [0x12ADF480],0xFFFFFFFF         ; [data_12adf480]
  bc05c41  jne 0xBC05B2F                                 ; -> loc_bc05b2f
  bc05c47  lea rcx,[0x12ADF450]                          ; [data_12adf450]
  bc05c4e  lea rdx,[0xF53432F]                           ; [data_f53432f] "Transparent"
  bc05c55  call 0x76A6F0                                 ; -> sub_76a6f0
  bc05c5a  nop                                           
  bc05c5b  lea rcx,[0xBC05E50]                           ; [sub_bc05e50]
  bc05c62  call 0xE935740                                ; -> sub_e935740
  bc05c67  lea rcx,[0x12ADF480]                          ; [data_12adf480]
  bc05c6e  call 0xE938D70                                ; -> sub_e938d70
  bc05c73  jmp 0xBC05B2F                                 ; -> loc_bc05b2f

loc_bc05c78:  ; from bc05b4e
  bc05c78  lea rcx,[0x12ADF4B8]                          ; [data_12adf4b8]
  bc05c7f  call 0xE938CB0                                ; -> sub_e938cb0
  bc05c84  cmp dword ptr [0x12ADF4B8],0xFFFFFFFF         ; [data_12adf4b8]
  bc05c8b  jne 0xBC05B54                                 ; -> loc_bc05b54
  bc05c91  lea rcx,[0x12ADF488]                          ; [data_12adf488]
  bc05c98  lea rdx,[0xF52CF6A]                           ; [data_f52cf6a] "AlphaTest"
  bc05c9f  call 0x76A6F0                                 ; -> sub_76a6f0
  bc05ca4  nop                                           
  bc05ca5  lea rcx,[0xBC05EE0]                           ; [sub_bc05ee0]
  bc05cac  call 0xE935740                                ; -> sub_e935740
  bc05cb1  lea rcx,[0x12ADF4B8]                          ; [data_12adf4b8]
  bc05cb8  call 0xE938D70                                ; -> sub_e938d70
  bc05cbd  jmp 0xBC05B54                                 ; -> loc_bc05b54

loc_bc05cc2:  ; from bc05b73
  bc05cc2  lea rcx,[0x12ADF4F0]                          ; [data_12adf4f0]
  bc05cc9  call 0xE938CB0                                ; -> sub_e938cb0
  bc05cce  cmp dword ptr [0x12ADF4F0],0xFFFFFFFF         ; [data_12adf4f0]
  bc05cd5  jne 0xBC05B79                                 ; -> loc_bc05b79
  bc05cdb  lea rcx,[0x12ADF4C0]                          ; [data_12adf4c0]
  bc05ce2  lea rdx,[0xF5BE087]                           ; [data_f5be087] "Opaque"
  bc05ce9  call 0x76A6F0                                 ; -> sub_76a6f0
  bc05cee  nop                                           
  bc05cef  lea rcx,[0xBC05F70]                           ; [sub_bc05f70]
  bc05cf6  call 0xE935740                                ; -> sub_e935740
  bc05cfb  lea rcx,[0x12ADF4F0]                          ; [data_12adf4f0]
  bc05d02  call 0xE938D70                                ; -> sub_e938d70
  bc05d07  jmp 0xBC05B79                                 ; -> loc_bc05b79

loc_bc05d0c:  ; from bc05b98
  bc05d0c  lea rcx,[0x12ADF528]                          ; [data_12adf528]
  bc05d13  call 0xE938CB0                                ; -> sub_e938cb0
  bc05d18  cmp dword ptr [0x12ADF528],0xFFFFFFFF         ; [data_12adf528]
  bc05d1f  jne 0xBC05B9E                                 ; -> loc_bc05b9e
  bc05d25  lea rcx,[0x12ADF4F8]                          ; [data_12adf4f8]
  bc05d2c  lea rdx,[0xF5ED9FB]                           ; [data_f5ed9fb] "Blend"
  bc05d33  call 0x76A6F0                                 ; -> sub_76a6f0
  bc05d38  nop                                           
  bc05d39  lea rcx,[0xBC06000]                           ; [sub_bc06000]
  bc05d40  call 0xE935740                                ; -> sub_e935740
  bc05d45  lea rcx,[0x12ADF528]                          ; [data_12adf528]
  bc05d4c  call 0xE938D70                                ; -> sub_e938d70
  bc05d51  jmp 0xBC05B9E                                 ; -> loc_bc05b9e
  bc05d56  nop [rax+rax]                                 ; R ret@e938d70+0x0+idx
  bc05d60  mov [rsp+0x10],rdx                            
  bc05d65  push rbp                                      
  bc05d66  push rsi                                      
  bc05d67  push rdi                                      
  bc05d68  push rbx                                      
  bc05d69  sub rsp,0x28                                  
  bc05d6d  lea rbp,[rdx+0x30]                            
  bc05d71  lea rcx,[0x12ADF480]                          ; [data_12adf480]
  bc05d78  call 0xE938D30                                ; -> sub_e938d30
  bc05d7d  nop                                           
  bc05d7e  add rsp,0x28                                  
  bc05d82  pop rbx                                       
  bc05d83  pop rdi                                       
  bc05d84  pop rsi                                       
  bc05d85  pop rbp                                       
  bc05d86  ret                                           
  bc05d87  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  bc05d90  mov [rsp+0x10],rdx                            
  bc05d95  push rbp                                      
  bc05d96  push rsi                                      
  bc05d97  push rdi                                      
  bc05d98  push rbx                                      
  bc05d99  sub rsp,0x28                                  
  bc05d9d  lea rbp,[rdx+0x30]                            
  bc05da1  lea rcx,[0x12ADF4B8]                          ; [data_12adf4b8]
  bc05da8  call 0xE938D30                                ; -> sub_e938d30
  bc05dad  nop                                           
  bc05dae  add rsp,0x28                                  
  bc05db2  pop rbx                                       
  bc05db3  pop rdi                                       
  bc05db4  pop rsi                                       
  bc05db5  pop rbp                                       
  bc05db6  ret                                           
  bc05db7  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  bc05dc0  mov [rsp+0x10],rdx                            
  bc05dc5  push rbp                                      
  bc05dc6  push rsi                                      
  bc05dc7  push rdi                                      
  bc05dc8  push rbx                                      
  bc05dc9  sub rsp,0x28                                  
  bc05dcd  lea rbp,[rdx+0x30]                            
  bc05dd1  lea rcx,[0x12ADF4F0]                          ; [data_12adf4f0]
  bc05dd8  call 0xE938D30                                ; -> sub_e938d30
  bc05ddd  nop                                           
  bc05dde  add rsp,0x28                                  
  bc05de2  pop rbx                                       
  bc05de3  pop rdi                                       
  bc05de4  pop rsi                                       
  bc05de5  pop rbp                                       
  bc05de6  ret                                           
  bc05de7  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  bc05df0  mov [rsp+0x10],rdx                            
  bc05df5  push rbp                                      
  bc05df6  push rsi                                      
  bc05df7  push rdi                                      
  bc05df8  push rbx                                      
  bc05df9  sub rsp,0x28                                  
  bc05dfd  lea rbp,[rdx+0x30]                            
  bc05e01  lea rcx,[0x12ADF528]                          ; [data_12adf528]
  bc05e08  call 0xE938D30                                ; -> sub_e938d30
  bc05e0d  nop                                           
  bc05e0e  add rsp,0x28                                  
  bc05e12  pop rbx                                       
  bc05e13  pop rdi                                       
  bc05e14  pop rsi                                       
  bc05e15  pop rbp                                       
  bc05e16  ret                                           
  bc05e17  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  bc05e20  mov [rsp+0x10],rdx                            
  bc05e25  push rbp                                      
  bc05e26  push rsi                                      
  bc05e27  push rdi                                      
  bc05e28  push rbx                                      
  bc05e29  sub rsp,0x28                                  
  bc05e2d  lea rbp,[rdx+0x30]                            
  bc05e31  mov rcx,[rbp-8]                               
  bc05e35  call 0x73150                                  ; -> sub_73150
  bc05e3a  nop                                           
  bc05e3b  add rsp,0x28                                  
  bc05e3f  pop rbx                                       
  bc05e40  pop rdi                                       
  bc05e41  pop rsi                                       
  bc05e42  pop rbp                                       
  bc05e43  ret                                           
  bc05e44  int3                                          
  bc05e45  int3                                          
  bc05e46  int3                                          
  bc05e47  int3                                          
  bc05e48  int3                                          
  bc05e49  int3                                          
  bc05e4a  int3                                          
  bc05e4b  int3                                          
  bc05e4c  int3                                          
  bc05e4d  int3                                          
  bc05e4e  int3                                          
  bc05e4f  int3                                          
  bc05e50  sub rsp,0x28                                  
  bc05e54  mov rax,[0x12ADF470]                          ; [data_12adf470]
  bc05e5b  cmp rax,0x10                                  
  bc05e5f  jb short 0xBC05E95                            ; -> loc_bc05e95
  bc05e61  mov rcx,[0x12ADF458]                          ; [data_12adf458]
  bc05e68  lea rdx,[rax+1]                               
  bc05e6c  cmp rdx,0x1000                                
  bc05e73  jb short 0xBC05E90                            ; -> loc_bc05e90
  bc05e75  mov r8,[rcx-8]                                
  bc05e79  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc05e7d  sub rcx,r8                                    
  bc05e80  cmp rcx,0x20                                  
  bc05e84  jae short 0xBC05EB7                           ; -> loc_bc05eb7
  bc05e86  add rax,0x28                                  
  bc05e8a  mov rdx,rax                                   
  bc05e8d  mov rcx,r8                                    

loc_bc05e90:  ; from bc05e73
  bc05e90  call 0xE935700                                ; -> sub_e935700

loc_bc05e95:  ; from bc05e5f
  bc05e95  mov qword ptr [0x12ADF468],0                  ; [data_12adf468]
  bc05ea0  mov qword ptr [0x12ADF470],0xF                ; [data_12adf470]
  bc05eab  mov byte ptr [0x12ADF458],0                   ; [data_12adf458]
  bc05eb2  add rsp,0x28                                  
  bc05eb6  ret                                           

loc_bc05eb7:  ; from bc05e84
  bc05eb7  mov qword ptr [rsp+0x20],0                    
  bc05ec0  xor ecx,ecx                                   
  bc05ec2  xor edx,edx                                   
  bc05ec4  xor r8d,r8d                                   
  bc05ec7  xor r9d,r9d                                   
  bc05eca  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc05ed0  int3                                          
  bc05ed1  int3                                          
  bc05ed2  int3                                          
  bc05ed3  int3                                          
  bc05ed4  int3                                          
  bc05ed5  int3                                          
  bc05ed6  int3                                          
  bc05ed7  int3                                          
  bc05ed8  int3                                          
  bc05ed9  int3                                          
  bc05eda  int3                                          
  bc05edb  int3                                          
  bc05edc  int3                                          
  bc05edd  int3                                          
  bc05ede  int3                                          
  bc05edf  int3                                          
  bc05ee0  sub rsp,0x28                                  
  bc05ee4  mov rax,[0x12ADF4A8]                          ; [data_12adf4a8]
  bc05eeb  cmp rax,0x10                                  
  bc05eef  jb short 0xBC05F25                            ; -> loc_bc05f25
  bc05ef1  mov rcx,[0x12ADF490]                          ; [data_12adf490]
  bc05ef8  lea rdx,[rax+1]                               
  bc05efc  cmp rdx,0x1000                                
  bc05f03  jb short 0xBC05F20                            ; -> loc_bc05f20
  bc05f05  mov r8,[rcx-8]                                
  bc05f09  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc05f0d  sub rcx,r8                                    
  bc05f10  cmp rcx,0x20                                  
  bc05f14  jae short 0xBC05F47                           ; -> loc_bc05f47
  bc05f16  add rax,0x28                                  
  bc05f1a  mov rdx,rax                                   
  bc05f1d  mov rcx,r8                                    

loc_bc05f20:  ; from bc05f03
  bc05f20  call 0xE935700                                ; -> sub_e935700

loc_bc05f25:  ; from bc05eef
  bc05f25  mov qword ptr [0x12ADF4A0],0                  ; [data_12adf4a0]
  bc05f30  mov qword ptr [0x12ADF4A8],0xF                ; [data_12adf4a8]
  bc05f3b  mov byte ptr [0x12ADF490],0                   ; [data_12adf490]
  bc05f42  add rsp,0x28                                  
  bc05f46  ret                                           

loc_bc05f47:  ; from bc05f14
  bc05f47  mov qword ptr [rsp+0x20],0                    
  bc05f50  xor ecx,ecx                                   
  bc05f52  xor edx,edx                                   
  bc05f54  xor r8d,r8d                                   
  bc05f57  xor r9d,r9d                                   
  bc05f5a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc05f60  int3                                          
  bc05f61  int3                                          
  bc05f62  int3                                          
  bc05f63  int3                                          
  bc05f64  int3                                          
  bc05f65  int3                                          
  bc05f66  int3                                          
  bc05f67  int3                                          
  bc05f68  int3                                          
  bc05f69  int3                                          
  bc05f6a  int3                                          
  bc05f6b  int3                                          
  bc05f6c  int3                                          
  bc05f6d  int3                                          
  bc05f6e  int3                                          
  bc05f6f  int3                                          
  bc05f70  sub rsp,0x28                                  
  bc05f74  mov rax,[0x12ADF4E0]                          ; [data_12adf4e0]
  bc05f7b  cmp rax,0x10                                  
  bc05f7f  jb short 0xBC05FB5                            ; -> loc_bc05fb5
  bc05f81  mov rcx,[0x12ADF4C8]                          ; [data_12adf4c8]
  bc05f88  lea rdx,[rax+1]                               
  bc05f8c  cmp rdx,0x1000                                
  bc05f93  jb short 0xBC05FB0                            ; -> loc_bc05fb0
  bc05f95  mov r8,[rcx-8]                                
  bc05f99  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc05f9d  sub rcx,r8                                    
  bc05fa0  cmp rcx,0x20                                  
  bc05fa4  jae short 0xBC05FD7                           ; -> loc_bc05fd7
  bc05fa6  add rax,0x28                                  
  bc05faa  mov rdx,rax                                   
  bc05fad  mov rcx,r8                                    

loc_bc05fb0:  ; from bc05f93
  bc05fb0  call 0xE935700                                ; -> sub_e935700

loc_bc05fb5:  ; from bc05f7f
  bc05fb5  mov qword ptr [0x12ADF4D8],0                  ; [data_12adf4d8]
  bc05fc0  mov qword ptr [0x12ADF4E0],0xF                ; [data_12adf4e0]
  bc05fcb  mov byte ptr [0x12ADF4C8],0                   ; [data_12adf4c8]
  bc05fd2  add rsp,0x28                                  
  bc05fd6  ret                                           

loc_bc05fd7:  ; from bc05fa4
  bc05fd7  mov qword ptr [rsp+0x20],0                    
  bc05fe0  xor ecx,ecx                                   
  bc05fe2  xor edx,edx                                   
  bc05fe4  xor r8d,r8d                                   
  bc05fe7  xor r9d,r9d                                   
  bc05fea  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc05ff0  int3                                          
  bc05ff1  int3                                          
  bc05ff2  int3                                          
  bc05ff3  int3                                          
  bc05ff4  int3                                          
  bc05ff5  int3                                          
  bc05ff6  int3                                          
  bc05ff7  int3                                          
  bc05ff8  int3                                          
  bc05ff9  int3                                          
  bc05ffa  int3                                          
  bc05ffb  int3                                          
  bc05ffc  int3                                          
  bc05ffd  int3                                          
  bc05ffe  int3                                          
  bc05fff  int3                                          
  bc06000  sub rsp,0x28                                  
  bc06004  mov rax,[0x12ADF518]                          ; [data_12adf518]
  bc0600b  cmp rax,0x10                                  
  bc0600f  jb short 0xBC06045                            ; -> loc_bc06045
  bc06011  mov rcx,[0x12ADF500]                          ; [data_12adf500]
  bc06018  lea rdx,[rax+1]                               
  bc0601c  cmp rdx,0x1000                                
  bc06023  jb short 0xBC06040                            ; -> loc_bc06040
  bc06025  mov r8,[rcx-8]                                
  bc06029  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc0602d  sub rcx,r8                                    
  bc06030  cmp rcx,0x20                                  
  bc06034  jae short 0xBC06067                           ; -> loc_bc06067
  bc06036  add rax,0x28                                  
  bc0603a  mov rdx,rax                                   
  bc0603d  mov rcx,r8                                    

loc_bc06040:  ; from bc06023
  bc06040  call 0xE935700                                ; -> sub_e935700

loc_bc06045:  ; from bc0600f
  bc06045  mov qword ptr [0x12ADF510],0                  ; [data_12adf510]
  bc06050  mov qword ptr [0x12ADF518],0xF                ; [data_12adf518]
  bc0605b  mov byte ptr [0x12ADF500],0                   ; [data_12adf500]
  bc06062  add rsp,0x28                                  
  bc06066  ret                                           

loc_bc06067:  ; from bc06034
  bc06067  mov qword ptr [rsp+0x20],0                    
  bc06070  xor ecx,ecx                                   
  bc06072  xor edx,edx                                   
  bc06074  xor r8d,r8d                                   
  bc06077  xor r9d,r9d                                   
  bc0607a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc06080  int3                                          
  bc06081  int3                                          
  bc06082  int3                                          
  bc06083  int3                                          
  bc06084  int3                                          
  bc06085  int3                                          
  bc06086  int3                                          
  bc06087  int3                                          
  bc06088  int3                                          
  bc06089  int3                                          
  bc0608a  int3                                          
  bc0608b  int3                                          
  bc0608c  int3                                          
  bc0608d  int3                                          
  bc0608e  int3                                          
  ... (--max 400)
```

## CALLERS
```
  0xbbbfc50 sub_bbbfc50 size 0x879b
  0xbc38c20 sub_bc38c20 size 0xda8
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x76a6f0    sub_76a6f0        unknown     [open]     [proven]  boundary=stl
  0xe935740   sub_e935740       unknown     [open]     [proven]  boundary=os
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

## STRINGS AND RIP REFS
```
  0xf53432f  "Transparent"
  0xf52cf6a  "AlphaTest"
  0xf5be087  "Opaque"
  0xf5ed9fb  "Blend"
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
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

