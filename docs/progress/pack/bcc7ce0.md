# ctxpack build 0xbcc7ce0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcc7ce0.md:5733d25ec4f7d691479a8f8aa185a7c70b68e333e54f05b8cf558b85bb121ac3,liftsrc=sub_bcc7ce0.cpp:c7fd1d158dcde85df25d9e07050159927ff69d386ce295b73fae2114e5a36b21,liftsrc=sub_bcc7ce0.h:8ad4214afbc30e11f31c8faf173044673c5447497110dd7f2041ec0cbadb2124,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcc7ce0
  size       : 0x17b (379 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 17

## EXACT LISTING (0xbcc7ce0..0xbcc7e5b)
```
sub_bcc7ce0  [0xbcc7ce0..0xbcc9ce0)  size 0x2000  17 xrefs in
  bcc7ce0  push rsi                                      
  bcc7ce1  push rdi                                      
  bcc7ce2  push rbx                                      
  bcc7ce3  sub rsp,0x30                                  
  bcc7ce7  mov rsi,rdx                                   
  bcc7cea  mov rdi,rcx                                   
  bcc7ced  cmp qword ptr [r8+0x10],0                     ; R a2+0x10
  bcc7cf2  je short 0xBCC7D50                            ; -> loc_bcc7d50
  bcc7cf4  mov r9,r8                                     
  bcc7cf7  mov rcx,[rdi+0x40]                            ; R a0+0x40
  bcc7cfb  mov rdx,[rdi+0x48]                            ; R a0+0x48
  bcc7cff  mov rax,[rdi+0x50]                            ; R a0+0x50
  bcc7d03  mov r8,rax                                    
  bcc7d06  sub r8,rdx                                    
  bcc7d09  mov r10,r8                                    
  bcc7d0c  sar r10,3                                     
  bcc7d10  mov [rsp+0x20],r10                            
  bcc7d15  cmp r8,0xFFFFFFFFFFFFFFF8                     
  bcc7d19  je 0xBCC7E55                                  ; -> loc_bcc7e55
  bcc7d1f  mov [rsp+0x28],rdx                            
  bcc7d24  test rdx,rdx                                  
  bcc7d27  setne dl                                      
  bcc7d2a  test rax,rax                                  
  bcc7d2d  sete al                                       
  bcc7d30  or al,dl                                      
  bcc7d32  je 0xBCC7E55                                  ; -> loc_bcc7e55
  bcc7d38  lea r8,[rdi+0x60]                             ; R a0+0x60
  bcc7d3c  lea rdx,[rsp+0x20]                            
  bcc7d41  call 0xE879EB0                                ; -> sub_e879eb0
  bcc7d46  test rax,rax                                  
  bcc7d49  jne short 0xBCC7D60                           ; -> loc_bcc7d60
  bcc7d4b  jmp 0xBCC7E45                                 ; -> loc_bcc7e45

loc_bcc7d50:  ; from bcc7cf2
  bcc7d50  mov rax,[rdi+0xA0]                            
  bcc7d57  test rax,rax                                  
  bcc7d5a  je 0xBCC7E45                                  ; -> loc_bcc7e45

loc_bcc7d60:  ; from bcc7d49
  bcc7d60  movzx ecx,al                                  
  bcc7d63  mov rdx,0xCBF29CE484222325                    
  bcc7d6d  xor rdx,rcx                                   
  bcc7d70  mov rcx,0x100000001B3                         
  bcc7d7a  imul rdx,rcx                                  
  bcc7d7e  movzx ebx,ah                                  
  bcc7d81  xor rbx,rdx                                   
  bcc7d84  imul rbx,rcx                                  
  bcc7d88  mov edx,eax                                   
  bcc7d8a  shr edx,0x10                                  
  bcc7d8d  movzx edx,dl                                  
  bcc7d90  xor rdx,rbx                                   
  bcc7d93  imul rdx,rcx                                  
  bcc7d97  mov r8d,eax                                   
  bcc7d9a  shr r8d,0x18                                  
  bcc7d9e  xor r8,rdx                                    
  bcc7da1  imul r8,rcx                                   
  bcc7da5  mov rdx,rax                                   
  bcc7da8  shr rdx,0x20                                  
  bcc7dac  movzx edx,dl                                  
  bcc7daf  xor rdx,r8                                    
  bcc7db2  imul rdx,rcx                                  
  bcc7db6  mov r8,rax                                    
  bcc7db9  shr r8,0x28                                   
  bcc7dbd  movzx r8d,r8b                                 
  bcc7dc1  xor r8,rdx                                    
  bcc7dc4  imul r8,rcx                                   
  bcc7dc8  mov rdx,rax                                   
  bcc7dcb  shr rdx,0x30                                  
  bcc7dcf  movzx edx,dl                                  
  bcc7dd2  xor rdx,r8                                    
  bcc7dd5  imul rdx,rcx                                  
  bcc7dd9  mov r8,rax                                    
  bcc7ddc  shr r8,0x38                                   
  bcc7de0  xor r8,rdx                                    
  bcc7de3  imul r8,rcx                                   
  bcc7de7  and r8,[rdi+0x130]                            
  bcc7dee  mov rdx,[rdi+0x108]                           
  bcc7df5  mov r9,[rdi+0x118]                            
  bcc7dfc  shl r8,4                                      
  bcc7e00  mov rcx,[r9+r8+8]                             
  bcc7e05  cmp rcx,rdx                                   
  bcc7e08  je short 0xBCC7E45                            ; -> loc_bcc7e45
  bcc7e0a  cmp rax,[rcx+0x10]                            
  bcc7e0e  je short 0xBCC7E2F                            ; -> loc_bcc7e2f
  bcc7e10  mov r8,[r9+r8]                                
  bcc7e14  nop [rax+rax]                                 

loc_bcc7e20:  ; from bcc7e2d
  bcc7e20  cmp rcx,r8                                    
  bcc7e23  je short 0xBCC7E45                            ; -> loc_bcc7e45
  bcc7e25  mov rcx,[rcx+8]                               
  bcc7e29  cmp rax,[rcx+0x10]                            
  bcc7e2d  jne short 0xBCC7E20                           ; -> loc_bcc7e20

loc_bcc7e2f:  ; from bcc7e0e
  bcc7e2f  cmp rcx,rdx                                   
  bcc7e32  je short 0xBCC7E45                            ; -> loc_bcc7e45
  bcc7e34  mov eax,[rcx+0x1C]                            
  bcc7e37  add rcx,0x20                                  
  bcc7e3b  mov [rsi],eax                                 
  bcc7e3d  mov [rsi+8],rcx                               
  bcc7e41  mov al,1                                      
  bcc7e43  jmp short 0xBCC7E47                           ; -> loc_bcc7e47

loc_bcc7e45:  ; from bcc7d4b, bcc7d5a, bcc7e08, bcc7e23, bcc7e32
  bcc7e45  xor eax,eax                                   

loc_bcc7e47:  ; from bcc7e43
  bcc7e47  mov [rsi+0x10],al                             
  bcc7e4a  mov rax,rsi                                   
  bcc7e4d  add rsp,0x30                                  
  bcc7e51  pop rbx                                       
  bcc7e52  pop rdi                                       
  bcc7e53  pop rsi                                       
  bcc7e54  ret                                           

loc_bcc7e55:  ; from bcc7d19, bcc7d32
  bcc7e55  call 0x78ED0                                  ; -> sub_78ed0
  bcc7e5a  int3                                          
  bcc7e5b  int3                                          
  bcc7e5c  int3                                          
  bcc7e5d  int3                                          
  bcc7e5e  int3                                          
  bcc7e5f  int3                                          
  bcc7e60  push rsi                                      
  bcc7e61  push rdi                                      
  bcc7e62  push rbx                                      
  bcc7e63  sub rsp,0x30                                  
  bcc7e67  mov rsi,rcx                                   
  bcc7e6a  mov rcx,[rcx+0x18]                            
  bcc7e6e  test rcx,rcx                                  
  bcc7e71  je short 0xBCC7EB2                            ; -> loc_bcc7eb2
  bcc7e73  mov rdx,[rsi+0x28]                            
  bcc7e77  sub rdx,rcx                                   
  bcc7e7a  cmp rdx,0x1000                                
  bcc7e81  jb short 0xBCC7E9B                            ; -> loc_bcc7e9b
  bcc7e83  mov rax,[rcx-8]                               
  bcc7e87  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcc7e8b  sub rcx,rax                                   
  bcc7e8e  cmp rcx,0x20                                  
  bcc7e92  jae short 0xBCC7F06                           ; -> loc_bcc7f06
  bcc7e94  add rdx,0x27                                  
  bcc7e98  mov rcx,rax                                   

loc_bcc7e9b:  ; from bcc7e81
  bcc7e9b  lea rdi,[rsi+0x18]                            
  bcc7e9f  call 0xE935700                                ; -> sub_e935700
  bcc7ea4  xorps xmm0,xmm0                               
  bcc7ea7  movups [rdi],xmm0                             
  bcc7eaa  mov qword ptr [rdi+0x10],0                    

loc_bcc7eb2:  ; from bcc7e71
  bcc7eb2  mov rax,[rsi+8]                               
  bcc7eb6  mov rcx,[rax+8]                               
  bcc7eba  mov qword ptr [rcx],0                         
  bcc7ec1  mov rdi,[rax]                                 
  bcc7ec4  test rdi,rdi                                  
  bcc7ec7  je short 0xBCC7EF1                            ; -> loc_bcc7ef1
  bcc7ec9  nop [rax]                                     

loc_bcc7ed0:  ; from bcc7eef
  bcc7ed0  mov rbx,[rdi]                                 
  bcc7ed3  lea rcx,[rdi+0x18]                            
  bcc7ed7  call 0xBCC7B00                                ; -> sub_bcc7b00
  bcc7edc  mov edx,0x68                                  
  bcc7ee1  mov rcx,rdi                                   
  bcc7ee4  call 0xE935700                                ; -> sub_e935700
  bcc7ee9  mov rdi,rbx                                   
  bcc7eec  test rbx,rbx                                  
  bcc7eef  jne short 0xBCC7ED0                           ; -> loc_bcc7ed0

loc_bcc7ef1:  ; from bcc7ec7
  bcc7ef1  mov rcx,[rsi+8]                               
  bcc7ef5  mov edx,0x68                                  
  bcc7efa  add rsp,0x30                                  
  bcc7efe  pop rbx                                       
  bcc7eff  pop rdi                                       
  bcc7f00  pop rsi                                       
  bcc7f01  jmp 0xE935700                                 ; -> sub_e935700

loc_bcc7f06:  ; from bcc7e92
  bcc7f06  mov qword ptr [rsp+0x20],0                    
  bcc7f0f  xor ecx,ecx                                   
  bcc7f11  xor edx,edx                                   
  bcc7f13  xor r8d,r8d                                   
  bcc7f16  xor r9d,r9d                                   
  bcc7f19  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcc7f1f  int3                                          
  bcc7f20  push rbp                                      
  bcc7f21  push r15                                      
  bcc7f23  push r14                                      
  bcc7f25  push r13                                      
  bcc7f27  push r12                                      
  bcc7f29  push rsi                                      
  bcc7f2a  push rdi                                      
  bcc7f2b  push rbx                                      
  bcc7f2c  sub rsp,0x3A8                                 
  bcc7f33  lea rbp,[rsp+0x80]                            
  bcc7f3b  movaps [rbp+0x310],xmm15                      
  bcc7f43  movaps [rbp+0x300],xmm14                      
  bcc7f4b  movaps [rbp+0x2F0],xmm13                      
  bcc7f53  movaps [rbp+0x2E0],xmm12                      
  bcc7f5b  movaps [rbp+0x2D0],xmm11                      
  bcc7f63  movaps [rbp+0x2C0],xmm10                      
  bcc7f6b  movaps [rbp+0x2B0],xmm9                       
  bcc7f73  movaps [rbp+0x2A0],xmm8                       
  bcc7f7b  movaps [rbp+0x290],xmm7                       
  bcc7f82  movaps [rbp+0x280],xmm6                       
  bcc7f89  mov qword ptr [rbp+0x278],0xFFFFFFFFFFFFFFFE  
  bcc7f94  mov rdi,rdx                                   
  bcc7f97  mov rsi,rcx                                   
  bcc7f9a  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  bcc7fa1  mov rax,[rcx]                                 
  bcc7fa4  mov rax,[rax+0x10]                            
  bcc7fa8  mov dl,0x2F                                   
  bcc7faa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc7fb0  mov [rbp+0x257],al                            
  bcc7fb6  mov [rbp+0x178],rdi                           
  bcc7fbd  lea rax,[rdi+0x40]                            
  bcc7fc1  lea rdi,[rsi+0x128]                           
  bcc7fc8  mov [rbp+0x68],rax                            
  bcc7fcc  cmp rdi,rax                                   
  bcc7fcf  mov [rbp+0x270],rsi                           
  bcc7fd6  je short 0xBCC8055                            ; -> loc_bcc8055
  bcc7fd8  mov rax,[rbp+0x178]                           
  bcc7fdf  mov rbx,[rax+0x50]                            
  bcc7fe3  cmp qword ptr [rax+0x58],0x10                 
  bcc7fe8  mov r9,[rbp+0x68]                             
  bcc7fec  jb short 0xBCC7FF9                            ; -> loc_bcc7ff9
  bcc7fee  mov rax,[rbp+0x178]                           
  bcc7ff5  mov r9,[rax+0x40]                             

loc_bcc7ff9:  ; from bcc7fec
  bcc7ff9  mov rax,[rbp+0x270]                           
  bcc8000  mov rax,[rax+0x140]                           
  bcc8007  cmp rbx,rax                                   
  bcc800a  jbe short 0xBCC8021                           ; -> loc_bcc8021
  bcc800c  mov rcx,rdi                                   
  bcc800f  mov rdx,rbx                                   
  bcc8012  call 0x9D6D0                                  ; -> sub_9d6d0
  bcc8017  nop                                           
  bcc8018  mov rsi,[rbp+0x270]                           
  bcc801f  jmp short 0xBCC8055                           ; -> loc_bcc8055

loc_bcc8021:  ; from bcc800a
  bcc8021  cmp rax,0x10                                  
  bcc8025  jb short 0xBCC8035                            ; -> loc_bcc8035
  bcc8027  mov rax,[rbp+0x270]                           
  bcc802e  mov rdi,[rax+0x128]                           

loc_bcc8035:  ; from bcc8025
  bcc8035  mov rsi,[rbp+0x270]                           
  bcc803c  mov [rsi+0x138],rbx                           
  bcc8043  mov rcx,rdi                                   
  bcc8046  mov rdx,r9                                    
  bcc8049  mov r8,rbx                                    
  bcc804c  call 0xEEC6DE0                                ; -> sub_eec6de0
  bcc8051  mov byte ptr [rdi+rbx],0                      

loc_bcc8055:  ; from bcc7fd6, bcc801f
  bcc8055  lea rcx,[rsi+0x148]                           
  bcc805c  mov rax,[rbp+0x178]                           
  bcc8063  cmp byte ptr [rax+0x80],1                     
  bcc806a  jne short 0xBCC8078                           ; -> loc_bcc8078
  bcc806c  lea rdx,[rax+0x60]                            
  bcc8070  call 0x1CFDF0                                 ; -> sub_1cfdf0
  bcc8075  nop                                           
  bcc8076  jmp short 0xBCC80ED                           ; -> loc_bcc80ed

loc_bcc8078:  ; from bcc806a
  bcc8078  cmp byte ptr [rsi+0x168],1                    
  bcc807f  jne short 0xBCC80ED                           ; -> loc_bcc80ed
  bcc8081  mov rax,[rsi+0x160]                           
  bcc8088  cmp rax,0x10                                  
  bcc808c  jb short 0xBCC80C2                            ; -> loc_bcc80c2
  bcc808e  mov rcx,[rcx]                                 
  bcc8091  lea rdx,[rax+1]                               
  bcc8095  cmp rdx,0x1000                                
  bcc809c  jb short 0xBCC80BD                            ; -> loc_bcc80bd
  bcc809e  mov r8,[rcx-8]                                
  bcc80a2  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcc80a6  sub rcx,r8                                    
  bcc80a9  cmp rcx,0x20                                  
  bcc80ad  jae 0xBCCECCC                                 ; -> sub_bcceccc
  bcc80b3  add rax,0x28                                  
  bcc80b7  mov rdx,rax                                   
  bcc80ba  mov rcx,r8                                    

loc_bcc80bd:  ; from bcc809c
  bcc80bd  call 0xE935700                                ; -> sub_e935700

loc_bcc80c2:  ; from bcc808c
  bcc80c2  mov rsi,[rbp+0x270]                           
  bcc80c9  mov qword ptr [rsi+0x158],0                   
  bcc80d4  mov qword ptr [rsi+0x160],0xF                 
  bcc80df  mov byte ptr [rsi+0x148],0                    
  bcc80e6  mov byte ptr [rsi+0x168],0                    

loc_bcc80ed:  ; from bcc8076, bcc807f
  bcc80ed  lea rcx,[rsi+0x178]                           
  bcc80f4  lea rdx,[rbp+0x88]                            
  bcc80fb  xor r8d,r8d                                   
  bcc80fe  call 0x660E670                                ; -> sub_660e670
  bcc8103  nop                                           
  bcc8104  mov rdi,[rbp+0x88]                            
  bcc810b  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcc8112  mov rax,[rcx]                                 
  bcc8115  mov rax,[rax+8]                               
  bcc8119  mov edx,0x78                                  
  bcc811e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc8124  nop                                           
  bcc8125  mov rbx,rax                                   
  bcc8128  test rax,rax                                  
  bcc812b  je 0xBCCF0BB                                  ; -> sub_bccf0bb
  bcc8131  mov rsi,[rbp+0x270]                           
  bcc8138  lea r8,[rsi+0x238]                            
  bcc813f  add rdi,0x40                                  
  bcc8143  mov rcx,rbx                                   
  bcc8146  mov rdx,[rbp+0x178]                           
  bcc814d  mov r9,rdi                                    
  bcc8150  mov [rbp+0x268],rbx                           
  bcc8157  call 0xE86A1B0                                ; -> sub_e86a1b0
  bcc815c  nop                                           
  bcc815d  mov rcx,[rsi+0x170]                           
  bcc8164  mov rax,[rbp+0x268]                           
  bcc816b  mov [rsi+0x170],rax                           
  bcc8172  test rcx,rcx                                  
  bcc8175  je short 0xBCC8181                            ; -> loc_bcc8181
  bcc8177  mov edx,0x78                                  
  bcc817c  call 0xE935700                                ; -> sub_e935700

loc_bcc8181:  ; from bcc8175
  bcc8181  mov rax,[rbp+0x178]                           
  bcc8188  add rax,0x90                                  
  bcc818e  mov rcx,[rbp+0x270]                           
  bcc8195  add rcx,0x328                                 
  bcc819c  mov [rbp+0x268],rcx                           
  bcc81a3  cmp rcx,rax                                   
  bcc81a6  je 0xBCC8944                                  ; -> loc_bcc8944
  bcc81ac  mov rdx,[rbp+0x178]                           
  bcc81b3  mov eax,[rdx+0x90]                            
  bcc81b9  mov rcx,[rbp+0x270]                           
  bcc81c0  mov [rcx+0x328],eax                           
  bcc81c6  mov rsi,[rdx+0x98]                            
  bcc81cd  mov r15,[rsi]                                 
  bcc81d0  mov r12,[rcx+0x330]                           
  bcc81d7  mov rdi,[r12]                                 
  bcc81db  cmp rdi,r12                                   
  bcc81de  je 0xBCC86AB                                  ; -> loc_bcc86ab
  bcc81e4  lea r13,[0xF44C110]                           ; [data_f44c110]
  bcc81eb  jmp short 0xBCC820F                           ; -> loc_bcc820f

loc_bcc81ed:  ; from bcc828a
  bcc81ed  mov byte ptr [rdi+0x7C],0xFF                  
  bcc81f1  nop [rax+rax]                                 

loc_bcc8200:  ; from bcc82a2, bcc82ac, bcc82cb, bcc83f1, bcc8488, bcc8570, ...
  bcc8200  mov r15,[r15]                                 
  bcc8203  mov rdi,[rdi]                                 
  bcc8206  cmp rdi,r12                                   
  bcc8209  je 0xBCC86AB                                  ; -> loc_bcc86ab

loc_bcc820f:  ; from bcc81eb
  bcc820f  cmp r15,rsi                                   
  bcc8212  je 0xBCC8810                                  ; -> loc_bcc8810
  bcc8218  cmp rdi,r15                                   
  bcc821b  je short 0xBCC8281                            ; -> loc_bcc8281
  bcc821d  cmp qword ptr [r15+0x28],0x10                 
  bcc8222  jb short 0xBCC8230                            ; -> loc_bcc8230
  bcc8224  mov r9,[r15+0x10]                             
  bcc8228  jmp short 0xBCC8234                           ; -> loc_bcc8234
  bcc822a  nop [rax+rax]                                 

loc_bcc8230:  ; from bcc8222
  bcc8230  lea r9,[r15+0x10]                             

loc_bcc8234:  ; from bcc8228
  bcc8234  lea r14,[rdi+0x10]                            
  bcc8238  mov rbx,[r15+0x20]                            
  bcc823c  mov rax,[rdi+0x28]                            
  bcc8240  cmp rbx,rax                                   
  bcc8243  jbe short 0xBCC8260                           ; -> loc_bcc8260
  bcc8245  mov rcx,r14                                   
  bcc8248  mov rdx,rbx                                   
  bcc824b  call 0x9D6D0                                  ; -> sub_9d6d0
  bcc8250  nop                                           
  bcc8251  jmp short 0xBCC8281                           ; -> loc_bcc8281
  bcc8253  nop [rax+rax]                                 ; R ret@9d6d0+0x0+idx

loc_bcc8260:  ; from bcc8243
  bcc8260  cmp rax,0x10                                  
  bcc8264  jb short 0xBCC826A                            ; -> loc_bcc826a
  bcc8266  mov r14,[rdi+0x10]                            

loc_bcc826a:  ; from bcc8264
  bcc826a  mov [rdi+0x20],rbx                            
  bcc826e  mov rcx,r14                                   
  bcc8271  mov rdx,r9                                    
  bcc8274  mov r8,rbx                                    
  bcc8277  call 0xEEC6DE0                                ; -> sub_eec6de0
  bcc827c  mov byte ptr [r14+rbx],0                      

loc_bcc8281:  ; from bcc821b, bcc8251
  bcc8281  movzx ecx,byte ptr [r15+0x7C]                 
  bcc8286  cmp rcx,4                                     
  bcc828a  ja 0xBCC81ED                                  ; -> loc_bcc81ed
  bcc8290  lea rax,[rdi+0x30]                            
  bcc8294  movsxd rcx,[r13+rcx*4]                        
  bcc8299  add rcx,r13                                   
  bcc829c  jmp rcx                                       
  bcc829e  cmp byte ptr [rdi+0x7C],0                     
  bcc82a2  je 0xBCC8200                                  ; -> loc_bcc8200
  bcc82a8  mov byte ptr [rdi+0x7C],0                     
  bcc82ac  jmp 0xBCC8200                                 ; -> loc_bcc8200
  bcc82b1  lea rcx,[r15+0x30]                            
  bcc82b5  cmp byte ptr [rdi+0x7C],4                     
  bcc82b9  jne 0xBCC83DD                                 ; -> loc_bcc83dd
  bcc82bf  mov edx,[rcx+8]                               
  bcc82c2  mov [rax+8],edx                               
  bcc82c5  mov rcx,[rcx]                                 
  bcc82c8  mov [rax],rcx                                 
  bcc82cb  jmp 0xBCC8200                                 ; -> loc_bcc8200
  bcc82d0  cmp byte ptr [rdi+0x7C],2                     
  bcc82d4  jne 0xBCC83F6                                 ; -> loc_bcc83f6
  bcc82da  mov eax,[r15+0x30]                            
  bcc82de  mov [rdi+0x30],eax                            
  bcc82e1  cmp byte ptr [r15+0x58],1                     
  bcc82e6  jne 0xBCC85D5                                 ; -> loc_bcc85d5
  bcc82ec  movzx eax,byte ptr [rdi+0x58]                 
  bcc82f0  movss xmm0,[r15+0x34]                         
  bcc82f6  movss [rdi+0x34],xmm0                         
  bcc82fb  cmp al,1                                      
  bcc82fd  jne 0xBCC85FE                                 ; -> loc_bcc85fe
  bcc8303  movss xmm0,[r15+0x38]                         
  bcc8309  movss [rdi+0x38],xmm0                         
  bcc830e  movss xmm0,[r15+0x3C]                         
  bcc8314  movss [rdi+0x3C],xmm0                         
  bcc8319  movss xmm0,[r15+0x40]                         
  bcc831f  movss [rdi+0x40],xmm0                         
  bcc8324  movss xmm0,[r15+0x44]                         
  bcc832a  movss [rdi+0x44],xmm0                         
  bcc832f  movss xmm0,[r15+0x48]                         
  bcc8335  movss [rdi+0x48],xmm0                         
  bcc833a  movss xmm0,[r15+0x4C]                         
  bcc8340  movss [rdi+0x4C],xmm0                         
  bcc8345  movss xmm0,[r15+0x50]                         
  bcc834b  movss [rdi+0x50],xmm0                         
  bcc8350  movss xmm0,[r15+0x54]                         
  bcc8356  jmp 0xBCC8655                                 ; -> loc_bcc8655
  bcc835b  cmp byte ptr [rdi+0x7C],3                     
  bcc835f  jne 0xBCC848D                                 ; -> loc_bcc848d
  bcc8365  mov ecx,[r15+0x30]                            
  bcc8369  mov [rax],ecx                                 
  bcc836b  cmp byte ptr [r15+0x74],1                     
  bcc8370  jne 0xBCC85DB                                 ; -> loc_bcc85db
  bcc8376  lea rcx,[rdi+0x34]                            
  bcc837a  lea rdx,[r15+0x34]                            
  bcc837e  call 0x53D5C20                                ; -> sub_53d5c20
  ... (--max 400)
```

## CALLERS
```
  0x56d3170 sub_56d3170 size 0x1019
  0x56d5ed0 sub_56d5ed0 size 0x1cf3
  0xbc0b240 sub_bc0b240 size 0x88b
  0xbc5bad0 sub_bc5bad0 size 0x19d1
  0xbc96950 sub_bc96950 size 0x4d1
  0xbc973e0 sub_bc973e0 size 0x4e1
  0xbc97bc0 sub_bc97bc0 size 0x4b1
  0xbca85e0 sub_bca85e0 size 0x8f8
  0xbca9770 sub_bca9770 size 0xab8
  0xbcaaac0 sub_bcaaac0 size 0x988
  0xbcb7590 sub_bcb7590 size 0x3d8
  0xbcc39b0 sub_bcc39b0 size 0x1d1
  0xbcc3b90 sub_bcc3b90 size 0x19f
  0xbcc3e50 sub_bcc3e50 size 0x149
  0xbcc4150 sub_bcc4150 size 0x6a6
  0xbcc4990 sub_bcc4990 size 0xee
  0xbcc7f20 sub_bcc7f20 size 0x7421
  -- 17 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0xe879eb0   sub_e879eb0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e879eb0.cpp;src\client\features\render\native\helpers\sub_e879eb0.h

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
  - 0xe879eb0 which bytes of the pass object (including any flags field) are hashed into the permutation key (from docs\progress\oc_U-EG2_r2.md)
  - 0xe879eb0 which bytes of the pass object (including any flags field) are hashed into the permutation key (from docs\progress\oc_U-EG2_r3.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

