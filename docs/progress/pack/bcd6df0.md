# ctxpack build 0xbcd6df0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcd6df0.md:97103f106ee320ef0d5cf5bd5e5c351767caa1c75186e6e965e067d56425a7d2,liftsrc=sub_bcd6df0.cpp:98e46f6a23a65ff090594bbdbd9cd0fe82e451d14413e40e3e8177a3a055a1a5,liftsrc=sub_bcd6df0.h:e3882203dc89187586fefba489d7806ce387b937a7acb89ab5bb6dda70346355,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcd6df0
  size       : 0x24e (590 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 7 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbcd6df0..0xbcd703e)
```
sub_bcd6df0  [0xbcd6df0..0xbcd8df0)  size 0x2000  2 xrefs in
  bcd6df0  push r14                                      
  bcd6df2  push rsi                                      
  bcd6df3  push rdi                                      
  bcd6df4  push rbx                                      
  bcd6df5  sub rsp,0x28                                  
  bcd6df9  mov rdi,rdx                                   
  bcd6dfc  mov rsi,rcx                                   
  bcd6dff  mov eax,[rdx+8]                               ; R a1+0x8
  bcd6e02  mov [rcx+8],eax                               ; W a0+0x8
  bcd6e05  mov rax,[rdx]                                 ; R a1+0x0
  bcd6e08  mov [rcx],rax                                 ; W a0+0x0
  bcd6e0b  cmp rcx,rdx                                   
  bcd6e0e  je short 0xBCD6E60                            ; -> loc_bcd6e60
  bcd6e10  mov rbx,[rdi+0x20]                            ; R a1+0x20
  bcd6e14  cmp qword ptr [rdi+0x28],0x10                 ; R a1+0x28
  bcd6e19  jb short 0xBCD6E21                            ; -> loc_bcd6e21
  bcd6e1b  mov r9,[rdi+0x10]                             ; R a1+0x10
  bcd6e1f  jmp short 0xBCD6E25                           ; -> loc_bcd6e25

loc_bcd6e21:  ; from bcd6e19
  bcd6e21  lea r9,[rdi+0x10]                             

loc_bcd6e25:  ; from bcd6e1f
  bcd6e25  lea r14,[rsi+0x10]                            
  bcd6e29  mov rax,[rsi+0x28]                            
  bcd6e2d  cmp rbx,rax                                   
  bcd6e30  jbe short 0xBCD6E3F                           ; -> loc_bcd6e3f
  bcd6e32  mov rcx,r14                                   
  bcd6e35  mov rdx,rbx                                   
  bcd6e38  call 0x9D6D0                                  ; -> sub_9d6d0
  bcd6e3d  jmp short 0xBCD6E60                           ; -> loc_bcd6e60

loc_bcd6e3f:  ; from bcd6e30
  bcd6e3f  cmp rax,0x10                                  
  bcd6e43  jb short 0xBCD6E49                            ; -> loc_bcd6e49
  bcd6e45  mov r14,[rsi+0x10]                            

loc_bcd6e49:  ; from bcd6e43
  bcd6e49  mov [rsi+0x20],rbx                            
  bcd6e4d  mov rcx,r14                                   
  bcd6e50  mov rdx,r9                                    
  bcd6e53  mov r8,rbx                                    
  bcd6e56  call 0xEEC6DE0                                ; -> sub_eec6de0
  bcd6e5b  mov byte ptr [r14+rbx],0                      

loc_bcd6e60:  ; from bcd6e0e, bcd6e3d
  bcd6e60  movzx eax,word ptr [rdi+0x30]                 
  bcd6e64  mov [rsi+0x30],ax                             
  bcd6e68  lea rcx,[rsi+0x38]                            
  bcd6e6c  cmp byte ptr [rdi+0x58],1                     
  bcd6e70  jne short 0xBCD6E7D                           ; -> loc_bcd6e7d
  bcd6e72  lea rdx,[rdi+0x38]                            
  bcd6e76  call 0x1CFDF0                                 ; -> sub_1cfdf0
  bcd6e7b  jmp short 0xBCD6ED9                           ; -> loc_bcd6ed9

loc_bcd6e7d:  ; from bcd6e70
  bcd6e7d  cmp byte ptr [rsi+0x58],1                     
  bcd6e81  jne short 0xBCD6ED9                           ; -> loc_bcd6ed9
  bcd6e83  mov rax,[rsi+0x50]                            
  bcd6e87  cmp rax,0x10                                  
  bcd6e8b  jb short 0xBCD6EC1                            ; -> loc_bcd6ec1
  bcd6e8d  mov rcx,[rcx]                                 
  bcd6e90  lea rdx,[rax+1]                               
  bcd6e94  cmp rdx,0x1000                                
  bcd6e9b  jb short 0xBCD6EBC                            ; -> loc_bcd6ebc
  bcd6e9d  mov r8,[rcx-8]                                
  bcd6ea1  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcd6ea5  sub rcx,r8                                    
  bcd6ea8  cmp rcx,0x20                                  
  bcd6eac  jae 0xBCD7024                                 ; -> loc_bcd7024
  bcd6eb2  add rax,0x28                                  
  bcd6eb6  mov rdx,rax                                   
  bcd6eb9  mov rcx,r8                                    

loc_bcd6ebc:  ; from bcd6e9b
  bcd6ebc  call 0xE935700                                ; -> sub_e935700

loc_bcd6ec1:  ; from bcd6e8b
  bcd6ec1  mov qword ptr [rsi+0x48],0                    
  bcd6ec9  mov qword ptr [rsi+0x50],0xF                  
  bcd6ed1  mov byte ptr [rsi+0x38],0                     
  bcd6ed5  mov byte ptr [rsi+0x58],0                     

loc_bcd6ed9:  ; from bcd6e7b, bcd6e81
  bcd6ed9  lea rcx,[rsi+0x60]                            
  bcd6edd  cmp byte ptr [rdi+0x80],1                     
  bcd6ee4  jne short 0xBCD6EF1                           ; -> loc_bcd6ef1
  bcd6ee6  lea rdx,[rdi+0x60]                            
  bcd6eea  call 0x1CFDF0                                 ; -> sub_1cfdf0
  bcd6eef  jmp short 0xBCD6F53                           ; -> loc_bcd6f53

loc_bcd6ef1:  ; from bcd6ee4
  bcd6ef1  cmp byte ptr [rsi+0x80],1                     
  bcd6ef8  jne short 0xBCD6F53                           ; -> loc_bcd6f53
  bcd6efa  mov rax,[rsi+0x78]                            
  bcd6efe  cmp rax,0x10                                  
  bcd6f02  jb short 0xBCD6F38                            ; -> loc_bcd6f38
  bcd6f04  mov rcx,[rcx]                                 
  bcd6f07  lea rdx,[rax+1]                               
  bcd6f0b  cmp rdx,0x1000                                
  bcd6f12  jb short 0xBCD6F33                            ; -> loc_bcd6f33
  bcd6f14  mov r8,[rcx-8]                                
  bcd6f18  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcd6f1c  sub rcx,r8                                    
  bcd6f1f  cmp rcx,0x20                                  
  bcd6f23  jae 0xBCD7024                                 ; -> loc_bcd7024
  bcd6f29  add rax,0x28                                  
  bcd6f2d  mov rdx,rax                                   
  bcd6f30  mov rcx,r8                                    

loc_bcd6f33:  ; from bcd6f12
  bcd6f33  call 0xE935700                                ; -> sub_e935700

loc_bcd6f38:  ; from bcd6f02
  bcd6f38  mov qword ptr [rsi+0x70],0                    
  bcd6f40  mov qword ptr [rsi+0x78],0xF                  
  bcd6f48  mov byte ptr [rsi+0x60],0                     
  bcd6f4c  mov byte ptr [rsi+0x80],0                     

loc_bcd6f53:  ; from bcd6eef, bcd6ef8
  bcd6f53  lea rcx,[rsi+0x88]                            
  bcd6f5a  cmp byte ptr [rdi+0xB0],1                     
  bcd6f61  jne short 0xBCD6F71                           ; -> loc_bcd6f71
  bcd6f63  lea rdx,[rdi+0x88]                            
  bcd6f6a  call 0x6E184F0                                ; -> sub_6e184f0
  bcd6f6f  jmp short 0xBCD6FDB                           ; -> loc_bcd6fdb

loc_bcd6f71:  ; from bcd6f61
  bcd6f71  cmp byte ptr [rsi+0xB0],1                     
  bcd6f78  jne short 0xBCD6FDB                           ; -> loc_bcd6fdb
  bcd6f7a  mov rax,[rsi+0xA0]                            
  bcd6f81  cmp rax,0x10                                  
  bcd6f85  jb short 0xBCD6FB7                            ; -> loc_bcd6fb7
  bcd6f87  mov rcx,[rcx]                                 
  bcd6f8a  lea rdx,[rax+1]                               
  bcd6f8e  cmp rdx,0x1000                                
  bcd6f95  jb short 0xBCD6FB2                            ; -> loc_bcd6fb2
  bcd6f97  mov r8,[rcx-8]                                
  bcd6f9b  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcd6f9f  sub rcx,r8                                    
  bcd6fa2  cmp rcx,0x20                                  
  bcd6fa6  jae short 0xBCD7024                           ; -> loc_bcd7024
  bcd6fa8  add rax,0x28                                  
  bcd6fac  mov rdx,rax                                   
  bcd6faf  mov rcx,r8                                    

loc_bcd6fb2:  ; from bcd6f95
  bcd6fb2  call 0xE935700                                ; -> sub_e935700

loc_bcd6fb7:  ; from bcd6f85
  bcd6fb7  mov qword ptr [rsi+0x98],0                    
  bcd6fc2  mov qword ptr [rsi+0xA0],0xF                  
  bcd6fcd  mov byte ptr [rsi+0x88],0                     
  bcd6fd4  mov byte ptr [rsi+0xB0],0                     

loc_bcd6fdb:  ; from bcd6f6f, bcd6f78
  bcd6fdb  lea rcx,[rsi+0xB8]                            
  bcd6fe2  cmp byte ptr [rdi+0xF8],1                     
  bcd6fe9  jne short 0xBCD6FF9                           ; -> loc_bcd6ff9
  bcd6feb  lea rdx,[rdi+0xB8]                            
  bcd6ff2  call 0x1D3CB0                                 ; -> sub_1d3cb0
  bcd6ff7  jmp short 0xBCD6FFE                           ; -> loc_bcd6ffe

loc_bcd6ff9:  ; from bcd6fe9
  bcd6ff9  call 0x1A1E80                                 ; -> sub_1a1e80

loc_bcd6ffe:  ; from bcd6ff7
  bcd6ffe  movzx eax,byte ptr [rdi+0x104]                
  bcd7005  mov [rsi+0x104],al                            
  bcd700b  mov eax,[rdi+0x100]                           
  bcd7011  mov [rsi+0x100],eax                           
  bcd7017  mov rax,rsi                                   
  bcd701a  add rsp,0x28                                  
  bcd701e  pop rbx                                       
  bcd701f  pop rdi                                       
  bcd7020  pop rsi                                       
  bcd7021  pop r14                                       
  bcd7023  ret                                           

loc_bcd7024:  ; from bcd6eac, bcd6f23, bcd6fa6
  bcd7024  mov qword ptr [rsp+0x20],0                    
  bcd702d  xor ecx,ecx                                   
  bcd702f  xor edx,edx                                   
  bcd7031  xor r8d,r8d                                   
  bcd7034  xor r9d,r9d                                   
  bcd7037  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcd703d  int3                                          
  bcd703e  int3                                          
  bcd703f  int3                                          
  bcd7040  push r15                                      
  bcd7042  push r14                                      
  bcd7044  push rsi                                      
  bcd7045  push rdi                                      
  bcd7046  push rbp                                      
  bcd7047  push rbx                                      
  bcd7048  sub rsp,0x28                                  
  bcd704c  mov rsi,rcx                                   
  bcd704f  movzx eax,word ptr [rdx]                      
  bcd7052  mov rcx,[rcx+0x30]                            
  bcd7056  shl eax,4                                     
  bcd7059  movzx ecx,word ptr [rcx+rax+8]                
  bcd705e  cmp [rsi+0x20],rcx                            
  bcd7062  jbe 0xBCD7196                                 ; -> loc_bcd7196
  bcd7068  mov rdi,r8                                    
  bcd706b  mov r8,[r8]                                   
  bcd706e  test r8,r8                                    
  bcd7071  je 0xBCD7196                                  ; -> loc_bcd7196
  bcd7077  mov rbx,rdx                                   
  bcd707a  add rcx,[rsi+0x28]                            
  bcd707e  mov rdx,[rdi+8]                               
  bcd7082  shl r8,4                                      
  bcd7086  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bcd708b  movzx eax,word ptr [rbx]                      
  bcd708e  movzx ecx,al                                  
  bcd7091  shr eax,8                                     
  bcd7094  mov rdx,[rsi+0x70]                            
  bcd7098  mov r15,0xCBF29CE484222325                    
  bcd70a2  xor rcx,r15                                   
  bcd70a5  mov rbx,0x100000001B3                         
  bcd70af  imul rcx,rbx                                  
  bcd70b3  xor rcx,rax                                   
  bcd70b6  imul rcx,rbx                                  
  bcd70ba  mov rax,rdx                                   
  bcd70bd  shl rax,6                                     
  bcd70c1  mov r8,rdx                                    
  bcd70c4  shr r8,2                                      
  bcd70c8  add r8,rax                                    
  bcd70cb  mov r14d,0x9E3779B9                           
  bcd70d1  add r8,r14                                    
  bcd70d4  add r8,rcx                                    
  bcd70d7  xor r8,rdx                                    
  bcd70da  mov [rsi+0x70],r8                             
  bcd70de  mov rdx,[rdi]                                 
  bcd70e1  mov rcx,[rdi+8]                               
  bcd70e5  shl rdx,4                                     
  bcd70e9  xor r8d,r8d                                   
  bcd70ec  call 0x19932C0                                ; -> sub_19932c0
  bcd70f1  mov r10d,eax                                  
  bcd70f4  mov r9,rax                                    
  bcd70f7  mov r8,rax                                    
  bcd70fa  mov rdx,rax                                   
  bcd70fd  mov rcx,rax                                   
  bcd7100  movzx r11d,al                                 
  bcd7104  movzx edi,ah                                  
  bcd7107  mov ebp,eax                                   
  bcd7109  shr ebp,0x10                                  
  bcd710c  shr r10d,0x18                                 
  bcd7110  shr r9,0x20                                   
  bcd7114  shr r8,0x28                                   
  bcd7118  shr rdx,0x30                                  
  bcd711c  shr rcx,0x38                                  
  bcd7120  mov rax,[rsi+0x70]                            
  bcd7124  xor r11,r15                                   
  bcd7127  imul r11,rbx                                  
  bcd712b  xor rdi,r11                                   
  bcd712e  imul rdi,rbx                                  
  bcd7132  movzx r11d,bpl                                
  bcd7136  xor r11,rdi                                   
  bcd7139  imul r11,rbx                                  
  bcd713d  xor r11,r10                                   
  bcd7140  imul r11,rbx                                  
  bcd7144  movzx r9d,r9b                                 
  bcd7148  xor r9,r11                                    
  bcd714b  imul r9,rbx                                   
  bcd714f  movzx r8d,r8b                                 
  bcd7153  xor r8,r9                                     
  bcd7156  imul r8,rbx                                   
  bcd715a  movzx edx,dl                                  
  bcd715d  xor rdx,r8                                    
  bcd7160  imul rdx,rbx                                  
  bcd7164  xor rdx,rcx                                   
  bcd7167  imul rdx,rbx                                  
  bcd716b  mov rcx,rax                                   
  bcd716e  shl rcx,6                                     
  bcd7172  mov r8,rax                                    
  bcd7175  shr r8,2                                      
  bcd7179  add r8,rcx                                    
  bcd717c  add r8,r14                                    
  bcd717f  add r8,rdx                                    
  bcd7182  xor r8,rax                                    
  bcd7185  mov [rsi+0x70],r8                             
  bcd7189  add rsp,0x28                                  
  bcd718d  pop rbx                                       
  bcd718e  pop rbp                                       
  bcd718f  pop rdi                                       
  bcd7190  pop rsi                                       
  bcd7191  pop r14                                       
  bcd7193  pop r15                                       
  bcd7195  ret                                           

loc_bcd7196:  ; from bcd7062, bcd7071
  bcd7196  call 0x78ED0                                  ; -> sub_78ed0
  bcd719b  int3                                          
  bcd719c  int3                                          
  bcd719d  int3                                          
  bcd719e  int3                                          
  bcd719f  int3                                          
  bcd71a0  push r15                                      
  bcd71a2  push r14                                      
  bcd71a4  push rsi                                      
  bcd71a5  push rdi                                      
  bcd71a6  push rbp                                      
  bcd71a7  push rbx                                      
  bcd71a8  sub rsp,0x28                                  
  bcd71ac  mov rsi,rcx                                   
  bcd71af  movzx eax,word ptr [rdx]                      
  bcd71b2  mov rcx,[rcx+0x30]                            
  bcd71b6  shl eax,4                                     
  bcd71b9  movzx ecx,word ptr [rcx+rax+8]                
  bcd71be  cmp [rsi+0x20],rcx                            
  bcd71c2  jbe 0xBCD72FE                                 ; -> loc_bcd72fe
  bcd71c8  mov rdi,r8                                    
  bcd71cb  mov rax,[r8]                                  
  bcd71ce  test rax,rax                                  
  bcd71d1  je 0xBCD72FE                                  ; -> loc_bcd72fe
  bcd71d7  mov rbx,rdx                                   
  bcd71da  add rcx,[rsi+0x28]                            
  bcd71de  mov rdx,[rdi+8]                               
  bcd71e2  shl rax,2                                     
  bcd71e6  lea r8,[rax+rax*8]                            
  bcd71ea  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bcd71ef  movzx eax,word ptr [rbx]                      
  bcd71f2  movzx ecx,al                                  
  bcd71f5  shr eax,8                                     
  bcd71f8  mov rdx,[rsi+0x70]                            
  bcd71fc  mov r15,0xCBF29CE484222325                    
  bcd7206  xor rcx,r15                                   
  bcd7209  mov rbx,0x100000001B3                         
  bcd7213  imul rcx,rbx                                  
  bcd7217  xor rcx,rax                                   
  bcd721a  imul rcx,rbx                                  
  bcd721e  mov rax,rdx                                   
  bcd7221  shl rax,6                                     
  bcd7225  mov r8,rdx                                    
  bcd7228  shr r8,2                                      
  bcd722c  add r8,rax                                    
  bcd722f  mov r14d,0x9E3779B9                           
  bcd7235  add r8,r14                                    
  bcd7238  add r8,rcx                                    
  bcd723b  xor r8,rdx                                    
  bcd723e  mov [rsi+0x70],r8                             
  bcd7242  mov rax,[rdi]                                 
  bcd7245  mov rcx,[rdi+8]                               
  bcd7249  shl rax,2                                     
  bcd724d  lea rdx,[rax+rax*8]                           
  bcd7251  xor r8d,r8d                                   
  bcd7254  call 0x19932C0                                ; -> sub_19932c0
  bcd7259  mov r10d,eax                                  
  bcd725c  mov r9,rax                                    
  bcd725f  mov r8,rax                                    
  bcd7262  mov rdx,rax                                   
  bcd7265  mov rcx,rax                                   
  bcd7268  movzx r11d,al                                 
  bcd726c  movzx edi,ah                                  
  bcd726f  mov ebp,eax                                   
  bcd7271  shr ebp,0x10                                  
  bcd7274  shr r10d,0x18                                 
  bcd7278  shr r9,0x20                                   
  bcd727c  shr r8,0x28                                   
  bcd7280  shr rdx,0x30                                  
  bcd7284  shr rcx,0x38                                  
  bcd7288  mov rax,[rsi+0x70]                            
  bcd728c  xor r11,r15                                   
  bcd728f  imul r11,rbx                                  
  bcd7293  xor rdi,r11                                   
  bcd7296  imul rdi,rbx                                  
  bcd729a  movzx r11d,bpl                                
  bcd729e  xor r11,rdi                                   
  bcd72a1  imul r11,rbx                                  
  bcd72a5  xor r11,r10                                   
  bcd72a8  imul r11,rbx                                  
  bcd72ac  movzx r9d,r9b                                 
  bcd72b0  xor r9,r11                                    
  bcd72b3  imul r9,rbx                                   
  bcd72b7  movzx r8d,r8b                                 
  bcd72bb  xor r8,r9                                     
  bcd72be  imul r8,rbx                                   
  bcd72c2  movzx edx,dl                                  
  bcd72c5  xor rdx,r8                                    
  bcd72c8  imul rdx,rbx                                  
  bcd72cc  xor rdx,rcx                                   
  bcd72cf  imul rdx,rbx                                  
  bcd72d3  mov rcx,rax                                   
  bcd72d6  shl rcx,6                                     
  bcd72da  mov r8,rax                                    
  bcd72dd  shr r8,2                                      
  bcd72e1  add r8,rcx                                    
  bcd72e4  add r8,r14                                    
  bcd72e7  add r8,rdx                                    
  bcd72ea  xor r8,rax                                    
  bcd72ed  mov [rsi+0x70],r8                             
  bcd72f1  add rsp,0x28                                  
  bcd72f5  pop rbx                                       
  bcd72f6  pop rbp                                       
  bcd72f7  pop rdi                                       
  bcd72f8  pop rsi                                       
  bcd72f9  pop r14                                       
  bcd72fb  pop r15                                       
  bcd72fd  ret                                           

loc_bcd72fe:  ; from bcd71c2, bcd71d1
  bcd72fe  call 0x78ED0                                  ; -> sub_78ed0
  bcd7303  int3                                          
  bcd7304  int3                                          
  bcd7305  int3                                          
  bcd7306  int3                                          
  bcd7307  int3                                          
  bcd7308  int3                                          
  bcd7309  int3                                          
  bcd730a  int3                                          
  bcd730b  int3                                          
  bcd730c  int3                                          
  bcd730d  int3                                          
  bcd730e  int3                                          
  bcd730f  int3                                          
  bcd7310  push r15                                      
  bcd7312  push r14                                      
  bcd7314  push rsi                                      
  bcd7315  push rdi                                      
  bcd7316  push rbp                                      
  bcd7317  push rbx                                      
  bcd7318  sub rsp,0x28                                  
  bcd731c  mov rsi,rcx                                   
  bcd731f  movzx r14d,word ptr [rdx]                     
  bcd7323  mov r15,[rcx+0x30]                            
  bcd7327  shl r14d,4                                    
  bcd732b  movzx ecx,word ptr [r15+r14+8]                
  bcd7331  cmp [rsi+0x20],rcx                            
  bcd7335  jbe 0xBCD7477                                 ; -> loc_bcd7477
  bcd733b  mov rdi,r8                                    
  bcd733e  mov rax,[r8]                                  
  bcd7341  test rax,rax                                  
  bcd7344  je 0xBCD7477                                  ; -> loc_bcd7477
  bcd734a  mov rbx,rdx                                   
  bcd734d  add rcx,[rsi+0x28]                            
  bcd7351  mov rdx,[rdi+8]                               
  bcd7355  shl rax,2                                     
  bcd7359  lea r8,[rax+rax*8]                            
  bcd735d  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bcd7362  mov byte ptr [r15+r14+0xC],1                  
  bcd7368  movzx eax,word ptr [rbx]                      
  bcd736b  movzx ecx,al                                  
  bcd736e  shr eax,8                                     
  bcd7371  mov rdx,[rsi+0x70]                            
  ... (--max 400)
```

## CALLERS
```
  0xbcc7f20 sub_bcc7f20 size 0x7421
  0xe870870 sub_e870870 size 0x2d7a
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x1a1e80    sub_1a1e80        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_1a1e80.cpp;src\client\features\render\native\helpers\sub_1a1e80.h
  0x1cfdf0    sub_1cfdf0        unknown     [open]     [proven]  boundary=stl
  0x1d3cb0    sub_1d3cb0        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_1d3cb0.cpp;src\client\features\render\native\helpers\sub_1d3cb0.h
  0x6e184f0   sub_6e184f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_6e184f0.cpp;src\client\features\render\native\helpers\sub_6e184f0.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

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
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

