# ctxpack build 0xbcc2b00

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcc2b00.md:44c600e3a4bd477fe34d4a5efd2ec4c566d07bfcc4260974b6623d61c6d69f77,liftsrc=sub_bcc2b00.cpp:30cb4324381b855e8666bf7aea12cddf86cc06f3676db4d9b5d6e8ce3bbf3d2e,liftsrc=sub_bcc2b00.h:ba2aa7af69a025ff758b0624e6ec3602b2adeed27628d84705eb101db92c4434,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcc2b00
  size       : 0x354 (852 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 18

## EXACT LISTING (0xbcc2b00..0xbcc2e54)
```
sub_bcc2b00  [0xbcc2b00..0xbcc4b00)  size 0x2000  20 xrefs in
  bcc2b00  push rbp                                      
  bcc2b01  push r15                                      
  bcc2b03  push r14                                      
  bcc2b05  push r13                                      
  bcc2b07  push r12                                      
  bcc2b09  push rsi                                      
  bcc2b0a  push rdi                                      
  bcc2b0b  push rbx                                      
  bcc2b0c  sub rsp,0xF8                                  
  bcc2b13  lea rbp,[rsp+0x80]                            
  bcc2b1b  mov qword ptr [rbp+0x70],0xFFFFFFFFFFFFFFFE   
  bcc2b23  mov rbx,[rdx+8]                               ; R a1+0x8
  bcc2b27  mov r15,[rdx+0x10]                            ; R a1+0x10
  bcc2b2b  mov al,1                                      
  bcc2b2d  cmp rbx,r15                                   
  bcc2b30  je 0xBCC2DF3                                  ; -> loc_bcc2df3
  bcc2b36  mov rdi,rdx                                   
  bcc2b39  mov rax,[rcx]                                 ; R a0+0x0
  bcc2b3c  mov r14,[rax+0x20]                            ; R *(a0+0x0)+0x20
  bcc2b40  lea r13,[rbp-0x48]                            
  bcc2b44  mov rax,[rax+0x10]                            ; R *(a0+0x0)+0x10
  bcc2b48  mov [rbp+0x50],rax                            
  bcc2b4c  xor r12d,r12d                                 
  bcc2b4f  mov [rbp+0x58],r14                            
  bcc2b53  mov [rbp+0x60],r15                            
  bcc2b57  jmp short 0xBCC2B6D                           ; -> loc_bcc2b6d
  bcc2b59  nop [rax]                                     ; R *(*(a0+0x0)+0x10)+0x0

loc_bcc2b60:  ; from bcc2daf, bcc2dc6
  bcc2b60  add rbx,0x28                                  
  bcc2b64  cmp rbx,r15                                   
  bcc2b67  je 0xBCC2DF1                                  ; -> loc_bcc2df1

loc_bcc2b6d:  ; from bcc2b57
  bcc2b6d  lea rcx,[rbp-0x60]                            
  bcc2b71  mov rdx,r14                                   
  bcc2b74  mov r8,rbx                                    
  bcc2b77  call 0xBCC2820                                ; -> sub_bcc2820
  bcc2b7c  cmp byte ptr [rbp+0x30],1                     
  bcc2b80  jne 0xBCC2DED                                 ; -> loc_bcc2ded
  bcc2b86  movzx r9d,r12b                                
  bcc2b8a  cmp [0x12AE0D8C],r9d                          ; [data_12ae0d8c]
  bcc2b91  je 0xBCC2DCB                                  ; -> loc_bcc2dcb
  bcc2b97  mov rcx,[rbp-0x50]                            
  bcc2b9b  lea rax,[rcx+2]                               
  bcc2b9f  test rcx,rcx                                  
  bcc2ba2  mov rdx,rcx                                   
  bcc2ba5  cmove rdx,r13                                 
  bcc2ba9  movzx edx,word ptr [rdx]                      
  bcc2bac  lea r8,[rbp-0x46]                             
  bcc2bb0  cmove rax,r8                                  
  bcc2bb4  movzx eax,byte ptr [rax]                      
  bcc2bb7  test eax,eax                                  
  bcc2bb9  je 0xBCC2D00                                  ; -> loc_bcc2d00
  bcc2bbf  cmp eax,1                                     
  bcc2bc2  jne 0xBCC2E07                                 ; -> loc_bcc2e07
  bcc2bc8  cmp dx,0xFFFF                                 
  bcc2bcc  je 0xBCC2DA0                                  ; -> loc_bcc2da0
  bcc2bd2  mov r10,[rdi+0x20]                            ; R a1+0x20
  bcc2bd6  mov rax,r10                                   
  bcc2bd9  shr rax,0x20                                  
  bcc2bdd  jne 0xBCC2E0D                                 ; -> loc_bcc2e0d
  bcc2be3  mov r15,rdi                                   
  bcc2be6  movzx r8d,dx                                  
  bcc2bea  mov rax,[rbp-0x58]                            
  bcc2bee  movzx eax,word ptr [rax+4]                    
  bcc2bf2  lea rdx,[rcx+4]                               
  bcc2bf6  test rcx,rcx                                  
  bcc2bf9  lea rcx,[rbp-0x44]                            
  bcc2bfd  cmove rdx,rcx                                 
  bcc2c01  mov rdi,[0x12AE1748]                          ; [data_12ae1748]
  bcc2c08  lea rcx,[r8+r8*8]                             
  bcc2c0c  lea r14,[rcx+rcx*2]                           
  bcc2c10  add r14,r8                                    
  bcc2c13  mov r8d,1                                     
  bcc2c19  mov ecx,r12d                                  
  bcc2c1c  shl r8d,cl                                    
  bcc2c1f  movzx r13d,r8b                                
  bcc2c23  not r8b                                       
  bcc2c26  mov rsi,[rbp+0x50]                            
  bcc2c2a  and r8b,[rsi+0xA3]                            
  bcc2c31  cmp word ptr [rdi+r14+0x1DBD0C8],0xFFFF       
  bcc2c3b  mov ecx,0                                     
  bcc2c40  cmove r13d,ecx                                
  bcc2c44  movzx ecx,word ptr [rbp-0x60]                 
  bcc2c48  mov [rbp+0x6C],cx                             
  bcc2c4c  mov r11d,r13d                                 
  bcc2c4f  or r11b,r8b                                   
  bcc2c52  mov ecx,[rbx+0x20]                            
  bcc2c55  mov r8d,[rdx]                                 
  bcc2c58  mov [rsi+0xA3],r11b                           
  bcc2c5f  lea r11d,[r12+1]                              
  bcc2c64  test r13d,r13d                                
  bcc2c67  je 0xBCC2D88                                  ; -> loc_bcc2d88
  bcc2c6d  movzx r12d,ax                                 
  bcc2c71  add rdi,r14                                   
  bcc2c74  add rdi,0x1DBD0C8                             
  bcc2c7b  add r8d,ecx                                   
  bcc2c7e  movzx ecx,word ptr [rdi+0x14]                 
  bcc2c82  mov r14d,[rdi+0xC]                            
  bcc2c86  imul r14d,ecx                                 
  bcc2c8a  add r8d,r14d                                  
  bcc2c8d  cmp r12w,cx                                   
  bcc2c91  mov eax,1                                     
  bcc2c96  cmove ecx,eax                                 
  bcc2c99  imul ecx,r12d                                 
  bcc2c9d  mov eax,r8d                                   
  bcc2ca0  xor edx,edx                                   
  bcc2ca2  div ecx                                       
  bcc2ca4  sub ecx,edx                                   
  bcc2ca6  test edx,edx                                  
  bcc2ca8  cmove ecx,edx                                 
  bcc2cab  add ecx,r8d                                   
  bcc2cae  mov eax,ecx                                   
  bcc2cb0  xor edx,edx                                   
  bcc2cb2  div r12d                                      
  bcc2cb5  mov [rsi+r9*8+0x40],eax                       
  bcc2cba  movzx eax,word ptr [rdi]                      
  bcc2cbd  mov [rsi+r9*8+0x44],ax                        
  bcc2cc3  movzx eax,word ptr [rbp+0x6C]                 
  bcc2cc7  mov [rsi+r9*8+0x46],ax                        
  bcc2ccd  sub ecx,r14d                                  
  bcc2cd0  mov edx,0                                     
  bcc2cd5  cmovb ecx,edx                                 
  bcc2cd8  mov eax,[rdi+8]                               
  bcc2cdb  sub eax,ecx                                   
  bcc2cdd  cmovb eax,edx                                 
  bcc2ce0  xor edx,edx                                   
  bcc2ce2  div r12d                                      
  bcc2ce5  cmp r10d,eax                                  
  bcc2ce8  cmovb eax,r10d                                
  bcc2cec  mov rdi,r15                                   
  bcc2cef  mov r15,[rbp+0x60]                            
  bcc2cf3  mov r14,[rbp+0x58]                            
  bcc2cf7  lea r13,[rbp-0x48]                            
  bcc2cfb  jmp short 0xBCC2D7B                           ; -> loc_bcc2d7b
  bcc2cfd  nop [rax]                                     

loc_bcc2d00:  ; from bcc2bb9
  bcc2d00  cmp dx,0xFFFF                                 
  bcc2d04  je 0xBCC2DA0                                  ; -> loc_bcc2da0
  bcc2d0a  mov rax,[rdi+0x20]                            ; R a1+0x20
  bcc2d0e  mov r8,rax                                    
  bcc2d11  shr r8,0x20                                   
  bcc2d15  jne 0xBCC2E30                                 ; -> loc_bcc2e30
  bcc2d1b  mov r11,rdi                                   
  bcc2d1e  lea r8,[rcx+4]                                
  bcc2d22  test rcx,rcx                                  
  bcc2d25  lea rcx,[rbp-0x44]                            
  bcc2d29  cmove r8,rcx                                  
  bcc2d2d  mov ecx,[rbx+0x20]                            
  bcc2d30  mov [rbp+0x6C],ecx                            
  bcc2d33  mov r8d,[r8]                                  
  bcc2d36  lea r10d,[r12+1]                              
  bcc2d3b  mov edi,1                                     
  bcc2d40  mov ecx,r12d                                  
  bcc2d43  shl edi,cl                                    
  bcc2d45  mov rsi,[rbp+0x50]                            
  bcc2d49  or [rsi+0xA3],dil                             
  bcc2d50  cmp r12b,7                                    
  bcc2d54  jbe short 0xBCC2D5E                           ; -> loc_bcc2d5e
  bcc2d56  mov r12d,r10d                                 
  bcc2d59  mov rdi,r11                                   
  bcc2d5c  jmp short 0xBCC2DA0                           ; -> loc_bcc2da0

loc_bcc2d5e:  ; from bcc2d54
  bcc2d5e  add r8d,[rbp+0x6C]                            
  bcc2d62  mov [rsi+r9*8+0x40],r8d                       
  bcc2d67  mov [rsi+r9*8+0x44],dx                        
  bcc2d6d  mov word ptr [rsi+r9*8+0x46],0xFFFF           
  bcc2d75  mov rdi,r11                                   
  bcc2d78  mov r11d,r10d                                 

loc_bcc2d7b:  ; from bcc2cfb
  bcc2d7b  mov [rsi+r9*4+0x69C],eax                      
  bcc2d83  mov r12d,r11d                                 
  bcc2d86  jmp short 0xBCC2DA0                           ; -> loc_bcc2da0

loc_bcc2d88:  ; from bcc2c67
  bcc2d88  mov r12d,r11d                                 
  bcc2d8b  mov rdi,r15                                   
  bcc2d8e  mov r15,[rbp+0x60]                            
  bcc2d92  mov r14,[rbp+0x58]                            
  bcc2d96  lea r13,[rbp-0x48]                            
  bcc2d9a  nop [rax+rax]                                 

loc_bcc2da0:  ; from bcc2bcc, bcc2d04, bcc2d5c, bcc2d86
  bcc2da0  mov rcx,[rbp+0x20]                            
  bcc2da4  test rcx,rcx                                  
  bcc2da7  setne al                                      
  bcc2daa  and al,[rbp+0x28]                             
  bcc2dad  cmp al,1                                      
  bcc2daf  jne 0xBCC2B60                                 ; -> loc_bcc2b60
  bcc2db5  mov rax,[rcx]                                 
  bcc2db8  mov rax,[rax]                                 
  bcc2dbb  mov edx,1                                     
  bcc2dc0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc2dc6  jmp 0xBCC2B60                                 ; -> loc_bcc2b60

loc_bcc2dcb:  ; from bcc2b91
  bcc2dcb  mov rcx,[rbp+0x20]                            
  bcc2dcf  test rcx,rcx                                  
  bcc2dd2  setne al                                      
  bcc2dd5  and al,[rbp+0x28]                             
  bcc2dd8  cmp al,1                                      
  bcc2dda  jne short 0xBCC2DED                           ; -> loc_bcc2ded
  bcc2ddc  mov rax,[rcx]                                 
  bcc2ddf  mov rax,[rax]                                 
  bcc2de2  mov edx,1                                     
  bcc2de7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcc2ded:  ; from bcc2b80, bcc2dda
  bcc2ded  xor eax,eax                                   
  bcc2def  jmp short 0xBCC2DF3                           ; -> loc_bcc2df3

loc_bcc2df1:  ; from bcc2b67
  bcc2df1  mov al,1                                      

loc_bcc2df3:  ; from bcc2b30, bcc2def
  bcc2df3  add rsp,0xF8                                  
  bcc2dfa  pop rbx                                       
  bcc2dfb  pop rdi                                       
  bcc2dfc  pop rsi                                       
  bcc2dfd  pop r12                                       
  bcc2dff  pop r13                                       
  bcc2e01  pop r14                                       
  bcc2e03  pop r15                                       
  bcc2e05  pop rbp                                       
  bcc2e06  ret                                           

loc_bcc2e07:  ; from bcc2bc2
  bcc2e07  call 0x1166E0                                 ; -> sub_1166e0
  bcc2e0c  nop                                           

loc_bcc2e0d:  ; from bcc2bdd
  bcc2e0d  xorps xmm0,xmm0                               
  bcc2e10  movups [rbp+0x40],xmm0                        
  bcc2e14  lea rax,[0xF08E738]                           ; [data_f08e738]
  bcc2e1b  mov [rbp+0x38],rax                            
  bcc2e1f  lea rdx,[0xFB3B080]                           ; [data_fb3b080]
  bcc2e26  lea rcx,[rbp+0x38]                            
  bcc2e2a  call 0xEEC6D80                                ; -> sub_eec6d80
  bcc2e2f  nop                                           

loc_bcc2e30:  ; from bcc2d15
  bcc2e30  xorps xmm0,xmm0                               
  bcc2e33  movups [rbp+0x40],xmm0                        
  bcc2e37  lea rax,[0xF08E738]                           ; [data_f08e738]
  bcc2e3e  mov [rbp+0x38],rax                            
  bcc2e42  lea rdx,[0xFB3B080]                           ; [data_fb3b080]
  bcc2e49  lea rcx,[rbp+0x38]                            
  bcc2e4d  call 0xEEC6D80                                ; -> sub_eec6d80
  bcc2e52  nop                                           
  bcc2e53  int3                                          
  bcc2e54  nop [rax+rax]                                 ; R ret@eec6d80+0x0+idx
  bcc2e60  mov [rsp+0x10],rdx                            
  bcc2e65  push rbp                                      
  bcc2e66  push r15                                      
  bcc2e68  push r14                                      
  bcc2e6a  push r13                                      
  bcc2e6c  push r12                                      
  bcc2e6e  push rsi                                      
  bcc2e6f  push rdi                                      
  bcc2e70  push rbx                                      
  bcc2e71  sub rsp,0x28                                  
  bcc2e75  lea rbp,[rdx+0x80]                            
  bcc2e7c  mov rcx,[rbp+0x20]                            
  bcc2e80  test rcx,rcx                                  
  bcc2e83  setne al                                      
  bcc2e86  and al,[rbp+0x28]                             
  bcc2e89  cmp al,1                                      
  bcc2e8b  jne short 0xBCC2E9F                           ; -> loc_bcc2e9f
  bcc2e8d  mov rax,[rcx]                                 
  bcc2e90  mov rax,[rax]                                 
  bcc2e93  mov edx,1                                     
  bcc2e98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc2e9e  nop                                           

loc_bcc2e9f:  ; from bcc2e8b
  bcc2e9f  add rsp,0x28                                  
  bcc2ea3  pop rbx                                       
  bcc2ea4  pop rdi                                       
  bcc2ea5  pop rsi                                       
  bcc2ea6  pop r12                                       
  bcc2ea8  pop r13                                       
  bcc2eaa  pop r14                                       
  bcc2eac  pop r15                                       
  bcc2eae  pop rbp                                       
  bcc2eaf  ret                                           
  bcc2eb0  push rbp                                      
  bcc2eb1  push r14                                      
  bcc2eb3  push rsi                                      
  bcc2eb4  push rdi                                      
  bcc2eb5  push rbx                                      
  bcc2eb6  sub rsp,0x60                                  
  bcc2eba  lea rbp,[rsp+0x60]                            
  bcc2ebf  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bcc2ec7  movzx r8d,byte ptr [rdx+0x38]                 
  bcc2ecc  cmp r8,3                                      
  bcc2ed0  ja 0xBCC30CD                                  ; -> loc_bcc30cd
  bcc2ed6  mov rax,[rcx]                                 
  bcc2ed9  mov rsi,[rax+0x10]                            
  bcc2edd  lea rcx,[0xF44C090]                           ; [data_f44c090]
  bcc2ee4  movsxd r8,[rcx+r8*4]                          
  bcc2ee8  add r8,rcx                                    
  bcc2eeb  jmp r8                                        
  bcc2eee  mov r9,[rdx+0x28]                             
  bcc2ef2  test r9,r9                                    
  bcc2ef5  jne 0xBCC2FCC                                 ; -> loc_bcc2fcc
  bcc2efb  call 0x78ED0                                  ; -> sub_78ed0
  bcc2f00  mov rax,[rax+0x20]                            ; R ret@78ed0+0x20
  bcc2f04  mov r8,[rdx+0x28]                             
  bcc2f08  mov rdi,rdx                                   
  bcc2f0b  movzx r9d,byte ptr [rdx+0x30]                 
  bcc2f10  mov rcx,[rax+0x38]                            ; R *(ret@78ed0+0x20)+0x38
  bcc2f14  mov byte ptr [rsp+0x20],1                     
  bcc2f19  lea rdx,[rbp-0x38]                            
  bcc2f1d  call 0xE32E310                                ; -> sub_e32e310
  bcc2f22  cmp byte ptr [rbp-0x20],1                     
  bcc2f26  jne 0xBCC30C0                                 ; -> loc_bcc30c0
  bcc2f2c  movzx r8d,word ptr [rbp-0x38]                 
  bcc2f31  movzx r9d,byte ptr [rbp-0x2C]                 
  bcc2f36  mov eax,[rbp-0x34]                            
  bcc2f39  cmp r9b,1                                     
  bcc2f3d  mov cl,2                                      
  bcc2f3f  sbb cl,0                                      
  bcc2f42  shr eax,cl                                    
  bcc2f44  movzx r10d,byte ptr [rbp-0x36]                
  bcc2f49  mov rbx,[rbp-0x28]                            
  bcc2f4d  mov r14b,1                                    
  bcc2f50  mov ecx,0xC                                   
  bcc2f55  mov rdx,rdi                                   
  bcc2f58  test r10b,r10b                                
  bcc2f5b  jne 0xBCC2FF5                                 ; -> loc_bcc2ff5

loc_bcc2f61:  ; from bcc2fef
  bcc2f61  cmp r8w,0xFFFF                                
  bcc2f66  je 0xBCC3097                                  ; -> loc_bcc3097
  bcc2f6c  test r14b,r14b                                
  bcc2f6f  jne short 0xBCC2F75                           ; -> loc_bcc2f75
  bcc2f71  movzx r9d,byte ptr [rcx]                      

loc_bcc2f75:  ; from bcc2f6f
  bcc2f75  mov r10,[rdx+0x48]                            
  bcc2f79  mov rcx,r10                                   
  bcc2f7c  shr rcx,0x20                                  
  bcc2f80  jne 0xBCC30E0                                 ; -> loc_bcc30e0
  bcc2f86  xor ecx,ecx                                   
  bcc2f88  test r9b,r9b                                  
  bcc2f8b  setne cl                                      
  bcc2f8e  add eax,[rdx+0x40]                            
  bcc2f91  lea ecx,[rcx*2+2]                             
  bcc2f98  mov [rsi+0x80],eax                            
  bcc2f9e  mov [rsi+0x84],r10d                           
  bcc2fa5  mov [rsi+0xB4],r8w                            
  bcc2fad  jmp 0xBCC3091                                 ; -> loc_bcc3091
  bcc2fb2  mov rax,[rdx+0x28]                            
  bcc2fb6  test rax,rax                                  
  bcc2fb9  je 0xBCC30C0                                  ; -> loc_bcc30c0
  bcc2fbf  mov r9,[rax+0x18]                             
  bcc2fc3  test r9,r9                                    
  bcc2fc6  je 0xBCC30C0                                  ; -> loc_bcc30c0

loc_bcc2fcc:  ; from bcc2ef5
  bcc2fcc  cmp byte ptr [r9+0xC],1                       
  bcc2fd1  mov eax,[r9+4]                                
  bcc2fd5  mov cl,2                                      
  bcc2fd7  sbb cl,0                                      
  bcc2fda  shr eax,cl                                    
  bcc2fdc  lea rcx,[r9+0xC]                              
  bcc2fe0  movzx r8d,word ptr [r9]                       
  bcc2fe4  movzx r10d,byte ptr [r9+2]                    
  bcc2fe9  xor r14d,r14d                                 
  bcc2fec  test r10b,r10b                                
  bcc2fef  je 0xBCC2F61                                  ; -> loc_bcc2f61

loc_bcc2ff5:  ; from bcc2f5b
  bcc2ff5  movzx r10d,r10b                               
  bcc2ff9  cmp r10d,1                                    
  bcc2ffd  jne 0xBCC30D2                                 ; -> loc_bcc30d2
  bcc3003  cmp r8w,0xFFFF                                
  bcc3008  je 0xBCC3097                                  ; -> loc_bcc3097
  bcc300e  test r14b,r14b                                
  bcc3011  jne short 0xBCC3017                           ; -> loc_bcc3017
  bcc3013  movzx r9d,byte ptr [rcx]                      

loc_bcc3017:  ; from bcc3011
  bcc3017  mov r10,[rdx+0x48]                            
  bcc301b  mov rcx,r10                                   
  bcc301e  shr rcx,0x20                                  
  bcc3022  jne 0xBCC310B                                 ; -> loc_bcc310b
  bcc3028  xor r11d,r11d                                 
  bcc302b  test r9b,r9b                                  
  bcc302e  sete r9b                                      
  bcc3032  setne r11b                                    
  bcc3036  add eax,[rdx+0x40]                            
  bcc3039  mov rdx,[0x12AE1748]                          ; [data_12ae1748]
  bcc3040  movzx ecx,r8w                                 
  bcc3044  lea r8,[rcx+rcx*4]                            
  bcc3048  mov edi,[rdx+r8*4+0x1DA90D0]                  
  bcc3050  mov cl,2                                      
  bcc3052  sub cl,r9b                                    
  bcc3055  shr edi,cl                                    
  bcc3057  cmp eax,edi                                   
  bcc3059  cmovae eax,edi                                
  bcc305c  sub edi,eax                                   
  bcc305e  add eax,[rdx+r8*4+0x1DA90D4]                  
  bcc3066  lea ecx,[r11*2+2]                             
  bcc306e  cmp r10d,edi                                  
  bcc3071  cmovb edi,r10d                                
  bcc3075  mov [rsi+0x80],eax                            
  bcc307b  mov [rsi+0x84],edi                            
  bcc3081  movzx eax,word ptr [rdx+r8*4+0x1DA90C8]       
  bcc308a  mov [rsi+0xB4],ax                             

loc_bcc3091:  ; from bcc2fad
  bcc3091  mov [rsi+0x88],ecx                            

loc_bcc3097:  ; from bcc2f66, bcc3008
  bcc3097  test rbx,rbx                                  
  bcc309a  setne al                                      
  bcc309d  and r14b,al                                   
  bcc30a0  mov al,1                                      
  bcc30a2  cmp r14b,1                                    
  bcc30a6  jne short 0xBCC30C2                           ; -> loc_bcc30c2
  bcc30a8  mov rax,[rbx]                                 
  bcc30ab  mov rax,[rax]                                 
  bcc30ae  mov rcx,rbx                                   
  bcc30b1  mov edx,1                                     
  bcc30b6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc30bc  mov al,1                                      
  bcc30be  jmp short 0xBCC30C2                           ; -> loc_bcc30c2

loc_bcc30c0:  ; from bcc2f26, bcc2fb9, bcc2fc6
  bcc30c0  xor eax,eax                                   

loc_bcc30c2:  ; from bcc30a6, bcc30be
  bcc30c2  add rsp,0x60                                  
  bcc30c6  pop rbx                                       
  bcc30c7  pop rdi                                       
  bcc30c8  pop rsi                                       
  bcc30c9  pop r14                                       
  bcc30cb  pop rbp                                       
  bcc30cc  ret                                           

loc_bcc30cd:  ; from bcc2ed0
  bcc30cd  call 0x1166E0                                 ; -> sub_1166e0

loc_bcc30d2:  ; from bcc2ffd
  bcc30d2  mov [rbp-0xC],r14d                            
  bcc30d6  mov [rbp-0x18],rbx                            
  bcc30da  call 0x1166E0                                 ; -> sub_1166e0
  ... (--max 400)
```

## CALLERS
```
  0x568d750 sub_568d750 size 0x339
  0x56ae230 sub_56ae230 size 0x545
  0x56ca9c0 sub_56ca9c0 size 0x648
  0x56d16a0 sub_56d16a0 size 0x6b3
  0xbc04dc0 sub_bc04dc0 size 0x5d3
  0xbc0f130 sub_bc0f130 size 0x648
  0xbc2c590 sub_bc2c590 size 0x558
  0xbc2cd20 sub_bc2cd20 size 0x5f2
  0xbc2d550 sub_bc2d550 size 0x5e4
  0xbc2dd20 sub_bc2dd20 size 0x5db
  0xbc2eb50 sub_bc2eb50 size 0x54c
  0xbc2f4a0 sub_bc2f4a0 size 0x85b
  0xbc36140 sub_bc36140 size 0x5aa
  0xbc38c20 sub_bc38c20 size 0xda8
  0xbc82400 sub_bc82400 size 0x5df
  0xbc8cfd0 sub_bc8cfd0 size 0x1775
  0xbcb7e70 sub_bcb7e70 size 0x447
  0xe7ebfc0 sub_e7ebfc0 size 0x1ce
  -- 18 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x1166e0    sub_1166e0        unknown     [open]     [proven]  boundary=crt
  0xbcc2820   sub_bcc2820       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bcc2820.cpp;src\client\features\render\native\helpers\sub_bcc2820.h
  0xeec6d80   sub_eec6d80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6d80.cpp;src\client\features\render\native\helpers\sub_eec6d80.h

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
  - UNRESOLVED CALL: 0xEEC6D80, caller instruction 0xbcc4144  call 0xEEC6D80, target not in CALLEES list nor native_boundary.tsv (direct call inside branch at 0xbcc4124..0xbcc4144) (from docs\progress\oc_U-EX1.bcc3fa0_r1.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

