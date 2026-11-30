# ctxpack build 0xbbd7c70

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbbd7c70
  size       : 0x2fc (764 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 16

## EXACT LISTING (0xbbd7c70..0xbbd7f6c)
```
sub_bbd7c70  [0xbbd7c70..0xbbd9c70)  size 0x2000  25 xrefs in
  bbd7c70  push r15                                      
  bbd7c72  push r14                                      
  bbd7c74  push r13                                      
  bbd7c76  push r12                                      
  bbd7c78  push rsi                                      
  bbd7c79  push rdi                                      
  bbd7c7a  push rbp                                      
  bbd7c7b  push rbx                                      
  bbd7c7c  sub rsp,0xA8                                  
  bbd7c83  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bbd7c8a  xor rax,rsp                                   
  bbd7c8d  mov [rsp+0xA0],rax                            
  bbd7c95  mov word ptr [rsp+0x32],0                     
  bbd7c9c  pcmpeqd xmm0,xmm0                             
  bbd7ca0  movdqu [rsp+0x34],xmm0                        
  bbd7ca6  movdqu [rsp+0x42],xmm0                        
  bbd7cac  mov word ptr [rsp+0x52],0                     
  bbd7cb3  mov byte ptr [rsp+0x54],1                     
  bbd7cb8  mov word ptr [rsp+0x56],0                     
  bbd7cbf  movdqu [rsp+0x58],xmm0                        
  bbd7cc5  movdqu [rsp+0x66],xmm0                        
  bbd7ccb  mov word ptr [rsp+0x76],0                     
  bbd7cd2  mov byte ptr [rsp+0x78],1                     
  bbd7cd7  mov word ptr [rsp+0x7A],0                     
  bbd7cde  movdqu [rsp+0x7C],xmm0                        
  bbd7ce4  movdqu [rsp+0x8A],xmm0                        
  bbd7ced  mov word ptr [rsp+0x9A],0                     
  bbd7cf7  mov byte ptr [rsp+0x9C],1                     
  bbd7cff  mov byte ptr [rsp+0x9E],0                     
  bbd7d07  test r8b,r8b                                  
  bbd7d0a  je short 0xBBD7D11                            ; -> loc_bbd7d11
  bbd7d0c  mov byte ptr [rsp+0x54],0                     

loc_bbd7d11:  ; from bbd7d0a
  bbd7d11  mov r14,[rdx+8]                               ; R a1+0x8
  bbd7d15  mov r15,[r14]                                 ; R *(a1+0x8)+0x0
  bbd7d18  cmp r15,r14                                   
  bbd7d1b  mov [rsp+0x28],rcx                            
  bbd7d20  je short 0xBBD7D82                            ; -> loc_bbd7d82
  bbd7d22  mov rax,r15                                   
  bbd7d25  jmp short 0xBBD7D38                           ; -> loc_bbd7d38
  bbd7d27  nop [rax+rax]                                 ; R *(*(a1+0x8)+0x0)+0x0+idx

loc_bbd7d30:  ; from bbd7d3c, bbd7d42
  bbd7d30  mov rax,[rax]                                 ; R *(*(a1+0x8)+0x0)+0x0
  bbd7d33  cmp rax,r14                                   
  bbd7d36  je short 0xBBD7D82                            ; -> loc_bbd7d82

loc_bbd7d38:  ; from bbd7d25
  bbd7d38  cmp byte ptr [rax+0x10],0                     ; R *(*(*(a1+0x8)+0x0)+0x0)+0x10
  bbd7d3c  jne short 0xBBD7D30                           ; -> loc_bbd7d30
  bbd7d3e  cmp byte ptr [rax+0x11],0                     ; R *(*(*(a1+0x8)+0x0)+0x0)+0x11
  bbd7d42  jne short 0xBBD7D30                           ; -> loc_bbd7d30
  bbd7d44  lea rcx,[rsp+0x32]                            
  bbd7d49  mov rsi,rdx                                   
  bbd7d4c  xor edx,edx                                   
  bbd7d4e  call 0x5AC2420                                ; -> sub_5ac2420
  bbd7d53  movzx r12d,ax                                 
  bbd7d57  add r12d,3                                    
  bbd7d5b  and r12d,0xFFFFFFFC                           
  bbd7d5f  mov [rsp+0x52],r12w                           
  bbd7d65  mov dword ptr [rsp+0x32],1                    
  bbd7d6d  mov r14,[rsi+8]                               ; R a1+0x8
  bbd7d71  mov r15,[r14]                                 ; R *(a1+0x8)+0x0
  bbd7d74  mov bp,1                                      
  bbd7d78  cmp r15,r14                                   
  bbd7d7b  jne short 0xBBD7D90                           ; -> loc_bbd7d90
  bbd7d7d  jmp 0xBBD7E74                                 ; -> loc_bbd7e74

loc_bbd7d82:  ; from bbd7d20, bbd7d36
  bbd7d82  xor r12d,r12d                                 
  bbd7d85  xor ebp,ebp                                   
  bbd7d87  cmp r15,r14                                   
  bbd7d8a  je 0xBBD7E74                                  ; -> loc_bbd7e74

loc_bbd7d90:  ; from bbd7d7b
  bbd7d90  lea r13,[0xF440C48]                           ; [data_f440c48]
  bbd7d97  lea rdi,[rsp+0x32]                            
  bbd7d9c  jmp short 0xBBD7DD4                           ; -> loc_bbd7dd4
  bbd7d9e  mov bx,3                                      
  bbd7da2  nop [rax+rax]                                 

loc_bbd7db0:  ; from bbd7df8, bbd7e4f, bbd7e5a, bbd7e66, bbd7e6f
  bbd7db0  mov esi,1                                     
  bbd7db5  mov ecx,ebx                                   
  bbd7db7  shl esi,cl                                    
  bbd7db9  mov rcx,rdi                                   
  bbd7dbc  mov edx,ebx                                   
  bbd7dbe  call 0x5AC2420                                ; -> sub_5ac2420
  bbd7dc3  bt ebp,ebx                                    
  bbd7dc6  jae short 0xBBD7E00                           ; -> loc_bbd7e00

loc_bbd7dc8:  ; from bbd7df4, bbd7e27
  bbd7dc8  mov r15,[r15]                                 
  bbd7dcb  cmp r15,r14                                   
  bbd7dce  je 0xBBD7E74                                  ; -> loc_bbd7e74

loc_bbd7dd4:  ; from bbd7d9c
  bbd7dd4  movzx eax,byte ptr [r15+0x10]                 
  bbd7dd9  cmp rax,7                                     
  bbd7ddd  ja 0xBBD7EC3                                  ; -> loc_bbd7ec3
  bbd7de3  movzx ecx,byte ptr [r15+0x11]                 
  bbd7de8  movsxd rax,[r13+rax*4]                        
  bbd7ded  add rax,r13                                   
  bbd7df0  jmp rax                                       
  bbd7df2  test cl,cl                                    
  bbd7df4  je short 0xBBD7DC8                            ; -> loc_bbd7dc8
  bbd7df6  xor ebx,ebx                                   
  bbd7df8  jmp short 0xBBD7DB0                           ; -> loc_bbd7db0
  bbd7dfa  nop [rax+rax]                                 

loc_bbd7e00:  ; from bbd7dc6
  bbd7e00  movzx ecx,bx                                  
  bbd7e03  mov [rsp+rcx*2+0x34],r12w                     
  bbd7e09  movzx eax,ax                                  
  bbd7e0c  add r12d,eax                                  
  bbd7e0f  add r12d,3                                    
  bbd7e13  and r12d,0xFFFC                               
  bbd7e1a  mov [rsp+0x52],r12w                           
  bbd7e20  or ebp,esi                                    
  bbd7e22  mov [rsp+0x32],bp                             
  bbd7e27  jmp short 0xBBD7DC8                           ; -> loc_bbd7dc8
  bbd7e29  mov eax,0x13F                                 
  bbd7e2e  shr eax,cl                                    
  bbd7e30  cmp cl,8                                      
  bbd7e33  ja 0xBBD7EC3                                  ; -> loc_bbd7ec3
  bbd7e39  test al,1                                     
  bbd7e3b  je 0xBBD7EC3                                  ; -> loc_bbd7ec3
  bbd7e41  movzx eax,cx                                  
  bbd7e44  lea rcx,[0xF440AA0]                           ; [data_f440aa0]
  bbd7e4b  movzx ebx,word ptr [rcx+rax*2]                
  bbd7e4f  jmp 0xBBD7DB0                                 ; -> loc_bbd7db0
  bbd7e54  mov bx,1                                      
  bbd7e58  test cl,cl                                    
  bbd7e5a  je 0xBBD7DB0                                  ; -> loc_bbd7db0
  bbd7e60  jmp short 0xBBD7EC3                           ; -> loc_bbd7ec3
  bbd7e62  mov bx,2                                      
  bbd7e66  jmp 0xBBD7DB0                                 ; -> loc_bbd7db0
  bbd7e6b  mov bx,8                                      
  bbd7e6f  jmp 0xBBD7DB0                                 ; -> loc_bbd7db0

loc_bbd7e74:  ; from bbd7d7d, bbd7d8a, bbd7dce
  bbd7e74  movups xmm0,[rsp+0x90]                        
  bbd7e7c  mov rax,[rsp+0x28]                            
  bbd7e81  movups [rax+0x5E],xmm0                        
  bbd7e85  movups xmm0,[rsp+0x82]                        
  bbd7e8d  movups [rax+0x50],xmm0                        
  bbd7e91  movups xmm0,[rsp+0x72]                        
  bbd7e96  movups [rax+0x40],xmm0                        
  bbd7e9a  movdqu xmm0,[rsp+0x32]                        
  bbd7ea0  movdqu xmm1,[rsp+0x42]                        
  bbd7ea6  movups xmm2,[rsp+0x52]                        
  bbd7eab  movups xmm3,[rsp+0x62]                        
  bbd7eb0  movups [rax+0x30],xmm3                        
  bbd7eb4  movups [rax+0x20],xmm2                        
  bbd7eb8  movdqu [rax+0x10],xmm1                        
  bbd7ebd  movdqu [rax],xmm0                             
  bbd7ec1  jmp short 0xBBD7F30                           ; -> loc_bbd7f30

loc_bbd7ec3:  ; from bbd7ddd, bbd7e33, bbd7e3b, bbd7e60
  bbd7ec3  pxor xmm0,xmm0                                
  bbd7ec7  mov rax,[rsp+0x28]                            
  bbd7ecc  movdqu [rax+0x10],xmm0                        
  bbd7ed1  movdqu [rax],xmm0                             
  bbd7ed5  mov dword ptr [rax+0x20],0                    
  bbd7edc  pcmpeqd xmm1,xmm1                             
  bbd7ee0  movdqu [rax+2],xmm1                           
  bbd7ee5  movdqu [rax+0x10],xmm1                        
  bbd7eea  mov byte ptr [rax+0x22],1                     
  bbd7eee  movdqu [rax+0x24],xmm0                        
  bbd7ef3  movdqu [rax+0x34],xmm0                        
  bbd7ef8  mov dword ptr [rax+0x44],0                    
  bbd7eff  movdqu [rax+0x26],xmm1                        
  bbd7f04  movdqu [rax+0x34],xmm1                        
  bbd7f09  mov byte ptr [rax+0x46],1                     
  bbd7f0d  movdqu [rax+0x58],xmm0                        
  bbd7f12  movdqu [rax+0x48],xmm0                        
  bbd7f17  mov dword ptr [rax+0x68],0                    
  bbd7f1e  movdqu [rax+0x4A],xmm1                        
  bbd7f23  movdqu [rax+0x58],xmm1                        
  bbd7f28  mov byte ptr [rax+0x6A],1                     
  bbd7f2c  mov byte ptr [rax+0x6C],0                     

loc_bbd7f30:  ; from bbd7ec1
  bbd7f30  mov rdx,[rsp+0xA0]                            
  bbd7f38  xor rdx,rsp                                   
  bbd7f3b  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bbd7f42  cmp rcx,rdx                                   
  bbd7f45  jne short 0xBBD7F5B                           ; -> loc_bbd7f5b
  bbd7f47  add rsp,0xA8                                  
  bbd7f4e  pop rbx                                       
  bbd7f4f  pop rbp                                       
  bbd7f50  pop rdi                                       
  bbd7f51  pop rsi                                       
  bbd7f52  pop r12                                       
  bbd7f54  pop r13                                       
  bbd7f56  pop r14                                       
  bbd7f58  pop r15                                       
  bbd7f5a  ret                                           

loc_bbd7f5b:  ; from bbd7f45
  bbd7f5b  mov rcx,[rsp+0xA0]                            
  bbd7f63  xor rcx,rsp                                   
  bbd7f66  call 0xE951550                                ; -> sub_e951550
  bbd7f6b  int3                                          
  bbd7f6c  int3                                          
  bbd7f6d  int3                                          
  bbd7f6e  int3                                          
  bbd7f6f  int3                                          
  bbd7f70  push rbp                                      
  bbd7f71  push r15                                      
  bbd7f73  push r14                                      
  bbd7f75  push r13                                      
  bbd7f77  push r12                                      
  bbd7f79  push rsi                                      
  bbd7f7a  push rdi                                      
  bbd7f7b  push rbx                                      
  bbd7f7c  sub rsp,0x388                                 
  bbd7f83  lea rbp,[rsp+0x80]                            
  bbd7f8b  movaps [rbp+0x2F0],xmm6                       
  bbd7f92  mov qword ptr [rbp+0x2E8],0xFFFFFFFFFFFFFFFE  
  bbd7f9d  mov r14,r9                                    
  bbd7fa0  mov r12,rdx                                   
  bbd7fa3  mov rax,[r9+0x60]                             
  bbd7fa7  sub rax,[r9+0x58]                             
  bbd7fab  mov r15,rcx                                   
  bbd7fae  shr rax,2                                     
  bbd7fb2  imul eax,0xAAAAAAAB                           
  bbd7fb8  test eax,eax                                  
  bbd7fba  je short 0xBBD7FE1                            ; -> loc_bbd7fe1
  bbd7fbc  mov edx,0x250                                 
  bbd7fc1  add rdx,[r8]                                  
  bbd7fc4  lea rsi,[rbp+0x230]                           
  bbd7fcb  mov rcx,rsi                                   
  bbd7fce  xor r8d,r8d                                   
  bbd7fd1  call 0xBBD7C70                                ; -> sub_bbd7c70
  bbd7fd6  mov rcx,r14                                   
  bbd7fd9  mov rdx,rsi                                   
  bbd7fdc  call 0x4DEDD00                                ; -> sub_4dedd00

loc_bbd7fe1:  ; from bbd7fba
  bbd7fe1  xor edi,edi                                   
  bbd7fe3  cmp byte ptr [r14+0x1D4],0                    
  bbd7feb  mov eax,[r14+0x1D0]                           
  bbd7ff2  cmovne rdi,rax                                
  bbd7ff6  test rdi,rdi                                  
  bbd7ff9  je 0xBBD86C3                                  ; -> loc_bbd86c3
  bbd7fff  cmp byte ptr [r14+0x38],1                     
  bbd8004  jne 0xBBD80F5                                 ; -> loc_bbd80f5
  bbd800a  mov [rbp+0x1E0],rdi                           
  bbd8011  mov rdi,[r14+0x248]                           
  bbd8018  mov rbx,[r14+0x250]                           
  bbd801f  mov rsi,rbx                                   
  bbd8022  sub rsi,rdi                                   
  bbd8025  cmp rsi,0xFFFFFFFFFFFFFFFF                    
  bbd8029  je 0xBBD969A                                  ; -> loc_bbd969a
  bbd802f  mov [rbp+0x208],r12                           
  bbd8036  test rdi,rdi                                  
  bbd8039  setne al                                      
  bbd803c  test rbx,rbx                                  
  bbd803f  sete cl                                       
  bbd8042  or cl,al                                      
  bbd8044  je 0xBBD969A                                  ; -> loc_bbd969a
  bbd804a  lea rdx,[r14+0x1D8]                           
  bbd8051  lea r13,[rbp+0x18]                            
  bbd8055  mov rcx,r13                                   
  bbd8058  call 0x66ADAA0                                ; -> sub_66adaa0
  bbd805d  lea rcx,[rbp-0x40]                            
  bbd8061  mov rdx,r13                                   
  bbd8064  call 0xC2A8C70                                ; -> sub_c2a8c70
  bbd8069  cmp byte ptr [rbp+0x14],0                     
  bbd806d  je 0xBBD86C3                                  ; -> loc_bbd86c3
  bbd8073  mov rax,[rbp+0x208]                           
  bbd807a  mov rax,[rax+0x50]                            
  bbd807e  mov rcx,[rax]                                 
  bbd8081  lea r12,[rbp+0x230]                           
  bbd8088  lea r8,[rbp-0x40]                             
  bbd808c  mov rdx,r12                                   
  bbd808f  call 0xC2ABB20                                ; -> sub_c2abb20
  bbd8094  cmp rbx,rdi                                   
  bbd8097  mov [rbp+0x1E8],r15                           
  bbd809e  je 0xBBD81DF                                  ; -> loc_bbd81df
  bbd80a4  test rsi,rsi                                  
  bbd80a7  js 0xBBD9745                                  ; -> loc_bbd9745
  bbd80ad  cmp rsi,0x1000                                
  bbd80b4  jb 0xBBD81E6                                  ; -> loc_bbd81e6
  bbd80ba  lea r15,[rsi+0x27]                            
  bbd80be  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd80c5  mov rax,[rcx]                                 
  bbd80c8  mov rax,[rax+8]                               
  bbd80cc  mov rdx,r15                                   
  bbd80cf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd80d5  mov rbx,rax                                   
  bbd80d8  test rax,rax                                  
  bbd80db  je 0xBBD96F0                                  ; -> loc_bbd96f0

loc_bbd80e1:  ; from bbd96f8
  bbd80e1  mov r15,rbx                                   
  bbd80e4  add r15,0x27                                  
  bbd80e8  and r15,0xFFFFFFFFFFFFFFE0                    
  bbd80ec  mov [r15-8],rbx                               
  bbd80f0  jmp 0xBBD8209                                 ; -> loc_bbd8209

loc_bbd80f5:  ; from bbd8004
  bbd80f5  cmp dword ptr [r14+0x10],0                    
  bbd80fa  je 0xBBD8194                                  ; -> loc_bbd8194
  bbd8100  lea rsi,[rbp+0x18]                            
  bbd8104  mov rcx,r14                                   
  bbd8107  mov rdx,rsi                                   
  bbd810a  call 0x4DE9FA0                                ; -> sub_4de9fa0
  bbd810f  mov rdx,[r12]                                 
  bbd8113  lea rcx,[rbp+0x230]                           
  bbd811a  mov r8,rsi                                    
  bbd811d  call 0x66A6190                                ; -> sub_66a6190
  bbd8122  nop                                           
  bbd8123  movaps xmm0,[rbp+0x230]                       
  bbd812a  mov qword ptr [rbp+0x238],0                   
  bbd8135  movups [r15],xmm0                             
  bbd8139  movaps xmm0,[rbp+0x240]                       
  bbd8140  xorps xmm1,xmm1                               
  bbd8143  movaps [rbp+0x240],xmm1                       
  bbd814a  movups [r15+0x10],xmm0                        
  bbd814f  mov rax,[rbp+0x250]                           
  bbd8156  mov [r15+0x20],rax                            
  bbd815a  mov byte ptr [r15+0x38],0xFF                  
  bbd815f  movzx eax,byte ptr [rbp+0x268]                
  bbd8166  cmp rax,3                                     
  bbd816a  ja 0xBBD872F                                  ; -> loc_bbd872f
  bbd8170  lea rcx,[r15+0x28]                            
  bbd8174  lea rdx,[0xF440C68]                           ; [data_f440c68]
  bbd817b  movsxd r8,[rdx+rax*4]                         
  bbd817f  add r8,rdx                                    
  bbd8182  jmp r8                                        
  bbd8185  mov rdx,[rbp+0x258]                           
  bbd818c  mov [rcx],rdx                                 
  bbd818f  jmp 0xBBD86DA                                 ; -> loc_bbd86da

loc_bbd8194:  ; from bbd80fa
  bbd8194  movzx eax,byte ptr [r14+0x39]                 
  bbd8199  lea ecx,[rax-2]                               
  bbd819c  cmp ecx,4                                     
  bbd819f  jae 0xBBD865E                                 ; -> loc_bbd865e
  bbd81a5  xorps xmm0,xmm0                               
  bbd81a8  movaps [rbp+0x150],xmm0                       
  bbd81af  mov rax,[r14+0x1B0]                           
  bbd81b6  test rax,rax                                  
  bbd81b9  je short 0xBBD81BF                            ; -> loc_bbd81bf
  bbd81bb  movzx eax,word ptr [rax+0x10]                 

loc_bbd81bf:  ; from bbd81b9
  bbd81bf  mov rax,[r14+0x1B8]                           
  bbd81c6  test rax,rax                                  
  bbd81c9  je 0xBBD8750                                  ; -> loc_bbd8750
  bbd81cf  lock inc dword ptr [rax+8]                    
  bbd81d3  mov rax,[r14+0x1B8]                           
  bbd81da  jmp 0xBBD8752                                 ; -> loc_bbd8752

loc_bbd81df:  ; from bbd809e
  bbd81df  xor r15d,r15d                                 
  bbd81e2  xor ebx,ebx                                   
  bbd81e4  jmp short 0xBBD8230                           ; -> loc_bbd8230

loc_bbd81e6:  ; from bbd80b4
  bbd81e6  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd81ed  mov rax,[rcx]                                 
  bbd81f0  mov rax,[rax+8]                               
  bbd81f4  mov rdx,rsi                                   
  bbd81f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd81fd  mov r15,rax                                   
  bbd8200  test rax,rax                                  
  bbd8203  je 0xBBD96FD                                  ; -> loc_bbd96fd

loc_bbd8209:  ; from bbd80f0, bbd9708
  bbd8209  mov [rbp+0x160],r15                           
  bbd8210  mov [rbp+0x168],r15                           
  bbd8217  lea rbx,[r15+rsi]                             
  bbd821b  mov [rbp+0x170],rbx                           
  bbd8222  mov rcx,r15                                   
  bbd8225  mov rdx,rdi                                   
  bbd8228  mov r8,rsi                                    
  bbd822b  call 0xEEC6DE0                                ; -> sub_eec6de0

loc_bbd8230:  ; from bbd81e4
  bbd8230  mov rax,[rbp+0x208]                           
  bbd8237  mov rdi,[rax+0x10]                            
  bbd823b  mov qword ptr [rbp+0x2A8],0                   
  bbd8246  mov rax,[rbp+0x90]                            
  bbd824d  test rax,rax                                  
  bbd8250  mov r9,[rbp+0x1E0]                            
  bbd8257  je 0xBBD8330                                  ; -> loc_bbd8330
  bbd825d  lea rax,[rax+rax*2]                           
  bbd8261  lea rcx,[rax*2-6]                             
  bbd8269  mov rdx,0xAAAAAAAAAAAAAAAB                    
  bbd8273  mov rax,rcx                                   
  bbd8276  mul rdx                                       
  bbd8279  cmp rcx,6                                     
  bbd827d  jae short 0xBBD8286                           ; -> loc_bbd8286
  bbd827f  xor ecx,ecx                                   
  bbd8281  jmp 0xBBD830D                                 ; -> loc_bbd830d

loc_bbd8286:  ; from bbd827d
  bbd8286  shr rdx,2                                     
  bbd828a  inc rdx                                       
  bbd828d  mov rax,rdx                                   
  bbd8290  and rax,0xFFFFFFFFFFFFFFFE                    
  bbd8294  xor ecx,ecx                                   
  bbd8296  nop [rax+rax]                                 

loc_bbd82a0:  ; from bbd8306
  bbd82a0  lea rcx,[rcx+rcx*2]                           
  bbd82a4  movzx r8d,word ptr [r13+4]                    
  bbd82a9  mov [rbp+rcx*2+0x234],r8w                     
  bbd82b2  mov r8d,[r13]                                 
  bbd82b6  mov [rbp+rcx*2+0x230],r8d                     
  bbd82be  mov rcx,[rbp+0x2A8]                           
  bbd82c5  inc rcx                                       
  bbd82c8  mov [rbp+0x2A8],rcx                           
  bbd82cf  lea rcx,[rcx+rcx*2]                           
  bbd82d3  movzx r8d,word ptr [r13+0xA]                  
  bbd82d8  mov [rbp+rcx*2+0x234],r8w                     
  bbd82e1  mov r8d,[r13+6]                               
  bbd82e5  mov [rbp+rcx*2+0x230],r8d                     
  bbd82ed  mov rcx,[rbp+0x2A8]                           
  bbd82f4  inc rcx                                       
  bbd82f7  mov [rbp+0x2A8],rcx                           
  bbd82fe  add r13,0xC                                   
  bbd8302  add rax,0xFFFFFFFFFFFFFFFE                    
  bbd8306  jne short 0xBBD82A0                           ; -> loc_bbd82a0
  bbd8308  test dl,1                                     
  bbd830b  je short 0xBBD8330                            ; -> loc_bbd8330

loc_bbd830d:  ; from bbd8281
  bbd830d  lea rax,[rcx+rcx*2]                           
  bbd8311  movzx ecx,word ptr [r13+4]                    
  bbd8316  mov [rbp+rax*2+0x234],cx                      
  bbd831e  mov ecx,[r13]                                 
  bbd8322  mov [rbp+rax*2+0x230],ecx                     
  bbd8329  inc qword ptr [rbp+0x2A8]                     

loc_bbd8330:  ; from bbd8257, bbd830b
  bbd8330  movzx eax,word ptr [rbp+0x98]                 
  bbd8337  mov [rbp+0x2B0],ax                            
  bbd833e  mov [rbp+0x2B8],r9d                           
  bbd8345  xorps xmm0,xmm0                               
  bbd8348  movaps [rbp+0x160],xmm0                       
  bbd834f  mov qword ptr [rbp+0x170],0                   
  bbd835a  mov [rbp+0x2C0],r15                           
  bbd8361  mov [rbp+0x2C8],rbx                           
  bbd8368  mov [rbp+0x2D0],rbx                           
  bbd836f  cmp byte ptr [rdi+0x9C8],0                    
  bbd8376  je 0xBBD8437                                  ; -> loc_bbd8437
  bbd837c  mov qword ptr [rbp+0x188],0                   
  ... (--max 400)
```

## CALLERS
```
  0x6646980 sub_6646980 size 0x9425
  0x66560f0 sub_66560f0 size 0x86be
  0x6664a00 sub_6664a00 size 0x3b10
  0x666aca0 sub_666aca0 size 0x6c7c
  0x6698e30 sub_6698e30 size 0x5fb4
  0x66a6830 sub_66a6830 size 0x2097
  0x66a9d50 sub_66a9d50 size 0x19fd
  0x66b2de0 sub_66b2de0 size 0x47bc
  0x66d0a00 sub_66d0a00 size 0x738b
  0x66d9af0 sub_66d9af0 size 0x8bb7
  0x66e75f0 sub_66e75f0 size 0x1d0c
  0x67375a0 sub_67375a0 size 0x3dfb
  0x673d150 sub_673d150 size 0x3251
  0x67417f0 sub_67417f0 size 0x2cd7
  0x6745440 sub_6745440 size 0x3a5a
  0xbbd7f70 sub_bbd7f70 size 0x17e2
  -- 16 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x5ac2420   sub_5ac2420       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_5ac2420.cpp;src\client\features\render\native\helpers\sub_5ac2420.h
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt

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
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

