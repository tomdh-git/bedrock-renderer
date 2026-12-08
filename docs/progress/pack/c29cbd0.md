# ctxpack build 0xc29cbd0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=c29cbd0.md:445641f13ed84e7c7ff30187ca0eec5bf5db903d7181034f2540f8cec0a3097b,liftsrc=sub_c29cbd0.cpp:b72233f84607405f5e3117c5689be490836be307cb766606e68bee0feab25f58,liftsrc=sub_c29cbd0.h:adf8fac0600280eed2c791bdf13ccd22b0e28f7ccb4a5b29d429d1ca4861fbb2,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xc29cbd0
  size       : 0x3d8 (984 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 8 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xc29cbd0..0xc29cfa8)
```
sub_c29cbd0  [0xc29cbd0..0xc29ebd0)  size 0x2000  2 xrefs in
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
  ... (--max 400)
```

## CALLERS
```
  0xc29d090 sub_c29d090 size 0x47c
  0xc29e5e0 sub_c29e5e0 size 0xea6
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xabd50     sub_abd50         set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_abd50.cpp;src\client\features\render\native\helpers\sub_abd50.h
  0x5f6920    sub_5f6920        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_5f6920.cpp;src\client\features\render\native\helpers\sub_5f6920.h
  0xc2a2d30   sub_c2a2d30       unknown     [open]     [proven]  boundary=stl
  0xe943178   sub_e943178       unknown     [open]     [proven]  unresolved
  0xe94319c   sub_e94319c       unknown     [open]     [proven]  unresolved
  0xeec59f0   sub_eec59f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec59f0.cpp;src\client\features\render\native\helpers\sub_eec59f0.h
  0xeec5a00   sub_eec5a00       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a00.cpp;src\client\features\render\native\helpers\sub_eec5a00.h
  0xeec5a10   sub_eec5a10       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a10.cpp;src\client\features\render\native\helpers\sub_eec5a10.h

## STRINGS AND RIP REFS
```
  0xf479ef0  "P5*L"
```

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  e8698f0.md  size 0x39a  callees~58  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\e8698f0.md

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

