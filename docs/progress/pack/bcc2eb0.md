# ctxpack build 0xbcc2eb0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcc2eb0
  size       : 0x287 (647 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 18

## EXACT LISTING (0xbcc2eb0..0xbcc3137)
```
sub_bcc2eb0  [0xbcc2eb0..0xbcc4eb0)  size 0x2000  20 xrefs in
  bcc2eb0  push rbp                                      
  bcc2eb1  push r14                                      
  bcc2eb3  push rsi                                      
  bcc2eb4  push rdi                                      
  bcc2eb5  push rbx                                      
  bcc2eb6  sub rsp,0x60                                  
  bcc2eba  lea rbp,[rsp+0x60]                            
  bcc2ebf  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bcc2ec7  movzx r8d,byte ptr [rdx+0x38]                 ; R a1+0x38
  bcc2ecc  cmp r8,3                                      
  bcc2ed0  ja 0xBCC30CD                                  ; -> loc_bcc30cd
  bcc2ed6  mov rax,[rcx]                                 ; R a0+0x0
  bcc2ed9  mov rsi,[rax+0x10]                            ; R *(a0+0x0)+0x10
  bcc2edd  lea rcx,[0xF44C090]                           ; [data_f44c090]
  bcc2ee4  movsxd r8,[rcx+r8*4]                          
  bcc2ee8  add r8,rcx                                    
  bcc2eeb  jmp r8                                        
  bcc2eee  mov r9,[rdx+0x28]                             ; R a1+0x28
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
  bcc2f98  mov [rsi+0x80],eax                            ; W *(*(a0+0x0)+0x10)+0x80
  bcc2f9e  mov [rsi+0x84],r10d                           ; W *(*(a0+0x0)+0x10)+0x84
  bcc2fa5  mov [rsi+0xB4],r8w                            ; W *(*(a0+0x0)+0x10)+0xB4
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
  bcc3075  mov [rsi+0x80],eax                            ; W *(*(a0+0x0)+0x10)+0x80
  bcc307b  mov [rsi+0x84],edi                            ; W *(*(a0+0x0)+0x10)+0x84
  bcc3081  movzx eax,word ptr [rdx+r8*4+0x1DA90C8]       
  bcc308a  mov [rsi+0xB4],ax                             ; W *(*(a0+0x0)+0x10)+0xB4

loc_bcc3091:  ; from bcc2fad
  bcc3091  mov [rsi+0x88],ecx                            ; W *(*(a0+0x0)+0x10)+0x88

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
  bcc30df  nop                                           

loc_bcc30e0:  ; from bcc2f80
  bcc30e0  mov [rbp-0xC],r14d                            
  bcc30e4  mov [rbp-0x18],rbx                            
  bcc30e8  xorps xmm0,xmm0                               
  bcc30eb  movups [rbp-0x30],xmm0                        
  bcc30ef  lea rax,[0xF08E738]                           ; [data_f08e738]
  bcc30f6  mov [rbp-0x38],rax                            
  bcc30fa  lea rdx,[0xFB3B080]                           ; [data_fb3b080]
  bcc3101  lea rcx,[rbp-0x38]                            
  bcc3105  call 0xEEC6D80                                ; -> sub_eec6d80
  bcc310a  nop                                           

loc_bcc310b:  ; from bcc3022
  bcc310b  mov [rbp-0xC],r14d                            
  bcc310f  mov [rbp-0x18],rbx                            
  bcc3113  xorps xmm0,xmm0                               
  bcc3116  movups [rbp-0x30],xmm0                        
  bcc311a  lea rax,[0xF08E738]                           ; [data_f08e738]
  bcc3121  mov [rbp-0x38],rax                            
  bcc3125  lea rdx,[0xFB3B080]                           ; [data_fb3b080]
  bcc312c  lea rcx,[rbp-0x38]                            
  bcc3130  call 0xEEC6D80                                ; -> sub_eec6d80
  bcc3135  nop                                           
  bcc3136  int3                                          
  bcc3137  nop [rax+rax]                                 ; R ret@eec6d80+0x0+idx
  bcc3140  mov [rsp+0x10],rdx                            
  bcc3145  push rbp                                      
  bcc3146  push r14                                      
  bcc3148  push rsi                                      
  bcc3149  push rdi                                      
  bcc314a  push rbx                                      
  bcc314b  sub rsp,0x30                                  
  bcc314f  lea rbp,[rdx+0x60]                            
  bcc3153  cmp qword ptr [rbp-0x18],0                    
  bcc3158  setne al                                      
  bcc315b  mov ecx,[rbp-0xC]                             
  bcc315e  and cl,al                                     
  bcc3160  cmp cl,1                                      
  bcc3163  jne short 0xBCC317B                           ; -> loc_bcc317b
  bcc3165  mov rcx,[rbp-0x18]                            
  bcc3169  mov rax,[rcx]                                 
  bcc316c  mov rax,[rax]                                 
  bcc316f  mov edx,1                                     
  bcc3174  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc317a  nop                                           

loc_bcc317b:  ; from bcc3163
  bcc317b  add rsp,0x30                                  
  bcc317f  pop rbx                                       
  bcc3180  pop rdi                                       
  bcc3181  pop rsi                                       
  bcc3182  pop r14                                       
  bcc3184  pop rbp                                       
  bcc3185  ret                                           
  bcc3186  int3                                          
  bcc3187  int3                                          
  bcc3188  int3                                          
  bcc3189  int3                                          
  bcc318a  int3                                          
  bcc318b  int3                                          
  bcc318c  int3                                          
  bcc318d  int3                                          
  bcc318e  int3                                          
  bcc318f  int3                                          
  bcc3190  push r15                                      
  bcc3192  push r14                                      
  bcc3194  push r13                                      
  bcc3196  push r12                                      
  bcc3198  push rsi                                      
  bcc3199  push rdi                                      
  bcc319a  push rbp                                      
  bcc319b  push rbx                                      
  bcc319c  sub rsp,0xA8                                  
  bcc31a3  mov r12,rcx                                   
  bcc31a6  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bcc31ad  xor rax,rsp                                   
  bcc31b0  mov [rsp+0xA0],rax                            
  bcc31b8  mov rax,[rcx]                                 
  bcc31bb  mov r13,[rcx+0x20]                            
  bcc31bf  mov rsi,[rax+0x10]                            
  bcc31c3  mov rbp,[rcx+0x38]                            
  bcc31c7  mov rbx,[rcx+0x28]                            
  bcc31cb  mov r14,[rcx+0x40]                            
  bcc31cf  mov rax,r13                                   
  bcc31d2  xor rax,rbx                                   
  bcc31d5  mov rcx,rbp                                   
  bcc31d8  xor rcx,r14                                   
  bcc31db  or rcx,rax                                    
  bcc31de  jne 0xBCC3266                                 ; -> loc_bcc3266

loc_bcc31e4:  ; from bcc32c6
  bcc31e4  mov rdi,[r12+8]                               
  bcc31e9  mov rbx,[r12+0x10]                            
  bcc31ee  jmp short 0xBCC3208                           ; -> loc_bcc3208

loc_bcc31f0:  ; from bcc322f, bcc3235
  bcc31f0  mov r9,[rdi+8]                                
  bcc31f4  mov edx,[rcx+0x10]                            
  bcc31f7  mov [rsp+0x20],ax                             
  bcc31fc  mov rcx,rsi                                   
  bcc31ff  call 0xBC6E1E0                                ; -> sub_bc6e1e0
  bcc3204  add rdi,0x18                                  

loc_bcc3208:  ; from bcc31ee
  bcc3208  cmp rdi,rbx                                   
  bcc320b  je short 0xBCC3237                            ; -> loc_bcc3237
  bcc320d  movzx eax,word ptr [rdi+0x10]                 
  bcc3211  movzx r8d,word ptr [rdi]                      
  bcc3215  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bcc321c  lea rdx,[r8+r8*2]                             
  bcc3220  lea rcx,[rcx+rdx*8]                           
  bcc3224  add rcx,0x1E1DAA8                             
  bcc322b  cmp ax,0xFFFF                                 
  bcc322f  jne short 0xBCC31F0                           ; -> loc_bcc31f0
  bcc3231  movzx eax,word ptr [rcx+0x14]                 
  bcc3235  jmp short 0xBCC31F0                           ; -> loc_bcc31f0

loc_bcc3237:  ; from bcc320b
  bcc3237  mov rax,[rsp+0xA0]                            
  bcc323f  xor rax,rsp                                   
  bcc3242  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bcc3249  cmp rcx,rax                                   
  bcc324c  jne 0xBCC38C9                                 ; -> loc_bcc38c9
  bcc3252  add rsp,0xA8                                  
  bcc3259  pop rbx                                       
  bcc325a  pop rbp                                       
  bcc325b  pop rdi                                       
  bcc325c  pop rsi                                       
  bcc325d  pop r12                                       
  bcc325f  pop r13                                       
  bcc3261  pop r14                                       
  bcc3263  pop r15                                       
  bcc3265  ret                                           

loc_bcc3266:  ; from bcc31de
  bcc3266  lea r15,[rsi+0x140]                           
  bcc326d  lea rdi,[0xF44C0A0]                           ; [data_f44c0a0]
  bcc3274  jmp short 0xBCC32CC                           ; -> loc_bcc32cc
  bcc3276  nop [rax+rax]                                 
  bcc3280  mov eax,[rbp]                                 
  bcc3283  mov ecx,[rbp+8]                               
  bcc3286  movzx edx,byte ptr [rbp+4]                    
  bcc328a  lea rdx,[rdx+rdx*4]                           
  bcc328e  mov [r15+rdx*4+0xC],ecx                       
  bcc3293  mov [r15+rdx*4],eax                           
  bcc3297  mov dword ptr [r15+rdx*4+0x10],0x9000000      
  bcc32a0  mov qword ptr [r15+rdx*4+4],0                 

loc_bcc32a9:  ; from bcc33ba, bcc33e0, bcc34c9, bcc356e, bcc35ac, bcc38bf
  bcc32a9  mov byte ptr [rsi+0x688],1                    

loc_bcc32b0:  ; from bcc32ee, bcc32fc, bcc3311, bcc3386, bcc33fb, bcc348b, ...
  bcc32b0  inc r13                                       
  bcc32b3  add rbp,0x20                                  
  bcc32b7  mov rax,r13                                   
  bcc32ba  xor rax,rbx                                   
  bcc32bd  mov rcx,rbp                                   
  bcc32c0  xor rcx,r14                                   
  bcc32c3  or rcx,rax                                    
  bcc32c6  je 0xBCC31E4                                  ; -> loc_bcc31e4

loc_bcc32cc:  ; from bcc3274
  bcc32cc  movzx eax,byte ptr [rbp+0x18]                 
  bcc32d0  cmp rax,3                                     
  bcc32d4  ja 0xBCC38C4                                  ; -> loc_bcc38c4
  bcc32da  movsxd rax,[rdi+rax*4]                        
  bcc32de  add rax,rdi                                   
  bcc32e1  jmp rax                                       
  bcc32e3  mov rax,[rbp]                                 
  bcc32e7  mov rcx,[rbp+8]                               
  bcc32eb  cmp rax,rcx                                   
  bcc32ee  je short 0xBCC32B0                            ; -> loc_bcc32b0
  bcc32f0  movzx r10d,word ptr [rax+8]                   
  bcc32f5  cmp r10,0xFFFF                                
  bcc32fc  je short 0xBCC32B0                            ; -> loc_bcc32b0
  bcc32fe  lea r8,[rax+8]                                
  bcc3302  movzx edx,byte ptr [rax+0x18]                 
  bcc3306  cmp edx,1                                     
  bcc3309  jg 0xBCC3433                                  ; -> loc_bcc3433
  bcc330f  test edx,edx                                  
  bcc3311  je short 0xBCC32B0                            ; -> loc_bcc32b0
  bcc3313  sub rcx,rax                                   
  bcc3316  sar rcx,2                                     
  bcc331a  mov rdx,0x6DB6DB6DB6DB6DB7                    
  bcc3324  imul rcx,rdx                                  
  bcc3328  cmp rcx,2                                     
  bcc332c  jb 0xBCC360D                                  ; -> loc_bcc360d
  bcc3332  lea r9,[rax+0xC]                              
  bcc3336  lea r10,[rax+0x14]                            
  bcc333a  movzx edx,byte ptr [rax]                      
  bcc333d  add rax,0x10                                  
  bcc3341  mov [rsp+0x50],rcx                            
  bcc3346  mov [rsp+0x40],r10                            
  bcc334b  mov [rsp+0x30],rax                            
  bcc3350  mov [rsp+0x20],r9                             
  bcc3355  mov dword ptr [rsp+0x58],0                    
  bcc335d  mov qword ptr [rsp+0x48],0x1C                 
  bcc3366  mov qword ptr [rsp+0x38],0x1C                 
  bcc336f  mov qword ptr [rsp+0x28],0x1C                 
  bcc3378  mov r9d,0x1C                                  
  bcc337e  mov rcx,rsi                                   
  bcc3381  call 0xBC6E770                                ; -> sub_bc6e770
  bcc3386  jmp 0xBCC32B0                                 ; -> loc_bcc32b0
  bcc338b  nop [rax+rax]                                 ; R ret@bc6e770+0x0+idx
  bcc3390  movzx r8d,word ptr [rbp+2]                    
  bcc3395  movzx ecx,word ptr [rbp+4]                    
  bcc3399  movzx eax,byte ptr [rbp]                      
  bcc339d  lea rdx,[rax+rax*4]                           
  bcc33a1  mov [r15+rdx*4+0xA],cx                        
  bcc33a7  mov byte ptr [r15+rdx*4+0x13],5               
  bcc33ad  mov dword ptr [r15+rdx*4],0                   

loc_bcc33b5:  ; from bcc3745, bcc379a
  bcc33b5  cmp r8w,0xFFFF                                
  bcc33ba  je 0xBCC32A9                                  ; -> loc_bcc32a9
  bcc33c0  mov [rsp+0x9C],eax                            
  bcc33c7  mov word ptr [rsp+0x20],1                     
  bcc33ce  mov rcx,rsi                                   
  bcc33d1  xor edx,edx                                   
  bcc33d3  lea r9,[rsp+0x9C]                             
  bcc33db  call 0xBC6E1E0                                ; -> sub_bc6e1e0
  bcc33e0  jmp 0xBCC32A9                                 ; -> loc_bcc32a9
  bcc33e5  nop [rax+rax]                                 ; R ret@bc6e1e0+0x0+idx
  bcc33f0  mov rax,[rbp]                                 
  bcc33f4  mov rcx,[rbp+8]                               
  bcc33f8  cmp rax,rcx                                   
  bcc33fb  je 0xBCC32B0                                  ; -> loc_bcc32b0
  bcc3401  movzx edx,byte ptr [rax+4]                    
  bcc3405  cmp rdx,5                                     
  bcc3409  ja 0xBCC38C4                                  ; -> loc_bcc38c4
  bcc340f  lea r8,[0xF44C0B0]                            ; [data_f44c0b0]
  bcc3416  movsxd rdx,[r8+rdx*4]                         
  bcc341a  add rdx,r8                                    
  bcc341d  jmp rdx                                       
  bcc341f  movzx ecx,word ptr [rax+2]                    
  bcc3423  mov edx,[rax+0xC]                             
  bcc3426  movzx r8d,byte ptr [rax+8]                    
  bcc342b  movzx eax,byte ptr [rax]                      
  bcc342e  jmp 0xBCC34F1                                 ; -> loc_bcc34f1

loc_bcc3433:  ; from bcc3309
  bcc3433  cmp edx,2                                     
  bcc3436  jne 0xBCC38C4                                 ; -> loc_bcc38c4
  bcc343c  sub rcx,rax                                   
  bcc343f  sar rcx,2                                     
  bcc3443  mov rdx,0x6DB6DB6DB6DB6DB7                    
  bcc344d  imul rcx,rdx                                  
  bcc3451  cmp rcx,2                                     
  bcc3455  jb 0xBCC3713                                  ; -> loc_bcc3713
  bcc345b  movzx edx,byte ptr [rax]                      
  bcc345e  add rax,0x10                                  
  bcc3462  mov [rsp+0x30],rcx                            
  bcc3467  mov [rsp+0x20],rax                            
  bcc346c  mov dword ptr [rsp+0x38],0                    
  bcc3474  mov qword ptr [rsp+0x28],0x1C                 
  bcc347d  mov r9d,0x1C                                  
  bcc3483  mov rcx,rsi                                   
  bcc3486  call 0xBC6E360                                ; -> sub_bc6e360
  bcc348b  jmp 0xBCC32B0                                 ; -> loc_bcc32b0
  bcc3490  movzx ecx,word ptr [rax+2]                    ; R ret@bc6e360+0x2
  bcc3494  mov edx,[rax+0xC]                             ; R ret@bc6e360+0xC
  bcc3497  movzx r8d,byte ptr [rax+8]                    ; R ret@bc6e360+0x8
  bcc349c  movzx eax,byte ptr [rax]                      ; R ret@bc6e360+0x0
  bcc349f  lea rax,[rax+rax*4]                           
  bcc34a3  mov [r15+rax*4+0xA],cx                        
  bcc34a9  mov byte ptr [r15+rax*4+0x10],0               
  bcc34af  mov [r15+rax*4+0x11],r8b                      
  bcc34b4  mov word ptr [r15+rax*4+0x12],0x200           
  bcc34bc  mov [r15+rax*4+4],edx                         
  bcc34c1  mov word ptr [r15+rax*4+8],0x20               
  bcc34c9  jmp 0xBCC32A9                                 ; -> loc_bcc32a9
  bcc34ce  movzx ecx,word ptr [rax+2]                    
  bcc34d2  mov edx,[rax+0xC]                             
  bcc34d5  movzx r8d,byte ptr [rax+8]                    
  bcc34da  movzx eax,byte ptr [rax]                      
  bcc34dd  mov r9,[0x12AE1748]                           ; [data_12ae1748]
  bcc34e4  lea rcx,[rcx+rcx*4]                           
  bcc34e8  movzx ecx,word ptr [r9+rcx*4+0x1DA90C8]       

loc_bcc34f1:  ; from bcc342e
  bcc34f1  lea rax,[rax+rax*4]                           
  bcc34f5  mov [r15+rax*4+0xA],cx                        
  bcc34fb  mov byte ptr [r15+rax*4+0x10],0               
  bcc3501  mov [r15+rax*4+0x11],r8b                      
  bcc3506  mov word ptr [r15+rax*4+0x12],0x100           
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
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0x1166e0    sub_1166e0        unknown     [open]     [proven]  boundary=crt
  0xe32e310   sub_e32e310       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e32e310.cpp;src\client\features\render\native\helpers\sub_e32e310.h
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

