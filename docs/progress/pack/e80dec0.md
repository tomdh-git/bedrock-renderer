# ctxpack build 0xe80dec0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:330fcfc5858b150e4d50df2fb0aabc1ee4ef4ea305c0df15d8dee5692b284798,data=native_deps.tsv:b3a91b38f2cafd1caedb3a054b176fe821cbb99a2810ec24b31b26d78dd2ccb8,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe80dec0
  size       : 0xdad (3501 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 17 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xe80dec0..0xe80ec6d)
```
sub_e80dec0  [0xe80dec0..0xe80fec0)  size 0x2000  2 xrefs in
  e80dec0  push rbp                                      
  e80dec1  push r15                                      
  e80dec3  push r14                                      
  e80dec5  push r13                                      
  e80dec7  push r12                                      
  e80dec9  push rsi                                      
  e80deca  push rdi                                      
  e80decb  push rbx                                      
  e80decc  sub rsp,0x48                                  
  e80ded0  lea rbp,[rsp+0x40]                            
  e80ded5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  e80dedd  cmp qword ptr [rcx+0x400],0                   ; R a0+0x400
  e80dee5  je 0xE80EAF9                                  ; -> loc_e80eaf9
  e80deeb  mov rsi,rcx                                   
  e80deee  lea rdi,[rcx+0xCC9268]                        ; R a0+0xCC9268
  e80def5  mov rcx,rdi                                   
  e80def8  mov edx,0xFFFFFFFF                            
  e80defd  call 0xE80ECB0                                ; -> sub_e80ecb0
  e80df02  mov rcx,rsi                                   
  e80df05  mov dl,1                                      
  e80df07  call 0xE80EE80                                ; -> sub_e80ee80
  e80df0c  xorps xmm0,xmm0                               
  e80df0f  movaps [rbp-0x10],xmm0                        
  e80df13  mov rcx,[rsi+0x7C30]                          ; R a0+0x7C30
  e80df1a  mov rax,[rcx]                                 ; R *(a0+0x7C30)+0x0
  e80df1d  mov rax,[rax+0x48]                            ; R *(*(a0+0x7C30)+0x0)+0x48
  e80df21  lea r8,[rbp-0x10]                             
  e80df25  xor edx,edx                                   
  e80df27  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80df2d  mov rax,[0x12BB4910]                          ; [data_12bb4910]
  e80df34  mov rcx,[rax+0x19F20]                         
  e80df3b  test rcx,rcx                                  
  e80df3e  setne dl                                      
  e80df41  and dl,[rax+0x55]                             
  e80df44  cmp dl,1                                      
  e80df47  jne short 0xE80DF55                           ; -> loc_e80df55
  e80df49  mov rdx,[rsi+0x7C30]                          ; R a0+0x7C30
  e80df50  call 0xE92A800                                ; -> sub_e92a800

loc_e80df55:  ; from e80df47
  e80df55  mov rcx,[rsi+0x7C38]                          ; R a0+0x7C38
  e80df5c  test rcx,rcx                                  
  e80df5f  je short 0xE80DF79                            ; -> loc_e80df79
  e80df61  mov rax,[rcx]                                 ; R *(a0+0x7C38)+0x0
  e80df64  mov rax,[rax+0x10]                            ; R *(*(a0+0x7C38)+0x0)+0x10
  e80df68  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80df6e  mov qword ptr [rsi+0x7C38],0                  ; W a0+0x7C38

loc_e80df79:  ; from e80df5f
  e80df79  mov rcx,[rsi+0x7C30]                          ; R a0+0x7C30
  e80df80  test rcx,rcx                                  
  e80df83  je short 0xE80DF9D                            ; -> loc_e80df9d
  e80df85  mov rax,[rcx]                                 ; R *(a0+0x7C30)+0x0
  e80df88  mov rax,[rax+0x10]                            ; R *(*(a0+0x7C30)+0x0)+0x10
  e80df8c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80df92  mov qword ptr [rsi+0x7C30],0                  ; W a0+0x7C30

loc_e80df9d:  ; from e80df83
  e80df9d  xorps xmm0,xmm0                               
  e80dfa0  movaps [rbp-0x10],xmm0                        
  e80dfa4  mov rcx,[rsi+0x7CB0]                          ; R a0+0x7CB0
  e80dfab  test rcx,rcx                                  
  e80dfae  je short 0xE80DFEB                            ; -> loc_e80dfeb
  e80dfb0  mov rax,[rcx]                                 ; R *(a0+0x7CB0)+0x0
  e80dfb3  mov rax,[rax+0x48]                            ; R *(*(a0+0x7CB0)+0x0)+0x48
  e80dfb7  lea r8,[rbp-0x10]                             
  e80dfbb  xor edx,edx                                   
  e80dfbd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80dfc3  mov rax,[0x12BB4910]                          ; [data_12bb4910]
  e80dfca  mov rcx,[rax+0x19F20]                         
  e80dfd1  test rcx,rcx                                  
  e80dfd4  setne dl                                      
  e80dfd7  and dl,[rax+0x55]                             
  e80dfda  cmp dl,1                                      
  e80dfdd  jne short 0xE80DFEB                           ; -> loc_e80dfeb
  e80dfdf  mov rdx,[rsi+0x7CB0]                          ; R a0+0x7CB0
  e80dfe6  call 0xE92A800                                ; -> sub_e92a800

loc_e80dfeb:  ; from e80dfae, e80dfdd
  e80dfeb  mov rcx,[rsi+0x7CB8]                          ; R a0+0x7CB8
  e80dff2  test rcx,rcx                                  
  e80dff5  je short 0xE80E00F                            ; -> loc_e80e00f
  e80dff7  mov rax,[rcx]                                 ; R *(a0+0x7CB8)+0x0
  e80dffa  mov rax,[rax+0x10]                            ; R *(*(a0+0x7CB8)+0x0)+0x10
  e80dffe  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e004  mov qword ptr [rsi+0x7CB8],0                  ; W a0+0x7CB8

loc_e80e00f:  ; from e80dff5
  e80e00f  mov rcx,[rsi+0x7CB0]                          ; R a0+0x7CB0
  e80e016  test rcx,rcx                                  
  e80e019  je short 0xE80E033                            ; -> loc_e80e033
  e80e01b  mov rax,[rcx]                                 ; R *(a0+0x7CB0)+0x0
  e80e01e  mov rax,[rax+0x10]                            ; R *(*(a0+0x7CB0)+0x0)+0x10
  e80e022  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e028  mov qword ptr [rsi+0x7CB0],0                  ; W a0+0x7CB0

loc_e80e033:  ; from e80e019
  e80e033  cmp qword ptr [rsi+0x19F58],0                 ; R a0+0x19F58
  e80e03b  jne short 0xE80E04C                           ; -> loc_e80e04c
  e80e03d  mov rcx,rdi                                   
  e80e040  call 0xE81AC80                                ; -> sub_e81ac80
  e80e045  mov [rsi+0x19F58],rax                         ; W a0+0x19F58

loc_e80e04c:  ; from e80e03b
  e80e04c  xor edi,edi                                   
  e80e04e  jmp short 0xE80E08D                           ; -> loc_e80e08d

loc_e80e050:  ; from e80e098, e80e0b3
  e80e050  mov qword ptr [rsi+rdi+0xC976B8],0            
  e80e05c  mov byte ptr [rsi+rdi+0xC976CB],0             
  e80e064  mov byte ptr [rsi+rdi+0xC976FC],0             
  e80e06c  mov word ptr [rsi+rdi+0xC976A8],0xFFFF        
  e80e076  mov word ptr [rsi+rdi+0xC976C8],0xFFFF        
  e80e080  add rdi,0x68                                  
  e80e084  cmp rdi,0x3400                                
  e80e08b  je short 0xE80E0B5                            ; -> loc_e80e0b5

loc_e80e08d:  ; from e80e04e
  e80e08d  mov rcx,[rsi+rdi+0xC976B0]                    
  e80e095  test rcx,rcx                                  
  e80e098  je short 0xE80E050                            ; -> loc_e80e050
  e80e09a  mov rax,[rcx]                                 
  e80e09d  mov rax,[rax+0x10]                            
  e80e0a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e0a7  mov qword ptr [rsi+rdi+0xC976B0],0            
  e80e0b3  jmp short 0xE80E050                           ; -> loc_e80e050

loc_e80e0b5:  ; from e80e08b
  e80e0b5  lea rdi,[rsi+0x93A178]                        
  e80e0bc  xor ebx,ebx                                   
  e80e0be  xchg ax,ax                                    

loc_e80e0c0:  ; from e80e0d4
  e80e0c0  lea rcx,[rdi+rbx]                             
  e80e0c4  call 0xE80EF60                                ; -> sub_e80ef60
  e80e0c9  add rbx,0x78                                  
  e80e0cd  cmp rbx,0x78000                               
  e80e0d4  jne short 0xE80E0C0                           ; -> loc_e80e0c0
  e80e0d6  lea rdi,[rsi+0x9B2178]                        
  e80e0dd  xor ebx,ebx                                   
  e80e0df  nop                                           

loc_e80e0e0:  ; from e80e0f4
  e80e0e0  lea rcx,[rdi+rbx]                             
  e80e0e4  call 0xE80EF60                                ; -> sub_e80ef60
  e80e0e9  sub rbx,0xFFFFFFFFFFFFFF80                    
  e80e0ed  cmp rbx,0x80000                               
  e80e0f4  jne short 0xE80E0E0                           ; -> loc_e80e0e0
  e80e0f6  lea rdi,[rsi+0xA32178]                        
  e80e0fd  xor ebx,ebx                                   
  e80e0ff  nop                                           

loc_e80e100:  ; from e80e114
  e80e100  lea rcx,[rdi+rbx]                             
  e80e104  call 0xE80EF60                                ; -> sub_e80ef60
  e80e109  add rbx,0x78                                  
  e80e10d  cmp rbx,0x78000                               
  e80e114  jne short 0xE80E100                           ; -> loc_e80e100
  e80e116  xor ebx,ebx                                   
  e80e118  jmp short 0xE80E14B                           ; -> loc_e80e14b
  e80e11a  nop [rax+rax]                                 ; R ret@e80ef60+0x0+idx

loc_e80e120:  ; from e80e1d1, e80e1fe
  e80e120  mov qword ptr [rsi+rbx+0xAAA178],0            
  e80e12c  mov dword ptr [rsi+rbx+0xAAA220],0            

loc_e80e137:  ; from e80e1a7
  e80e137  add rbx,0xB8                                  
  e80e13e  cmp rbx,0xB8000                               
  e80e145  je 0xE80E203                                  ; -> loc_e80e203

loc_e80e14b:  ; from e80e118
  e80e14b  mov rdx,[rsi+rbx+0xAAA180]                    
  e80e153  test rdx,rdx                                  
  e80e156  je short 0xE80E194                            ; -> loc_e80e194
  e80e158  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  e80e15f  test rcx,rcx                                  
  e80e162  je short 0xE80E188                            ; -> loc_e80e188
  e80e164  mov rax,[rcx]                                 
  e80e167  mov rax,[rax+8]                               
  e80e16b  mov dword ptr [rsp+0x28],0                    
  e80e173  mov qword ptr [rsp+0x20],0                    
  e80e17c  xor r8d,r8d                                   
  e80e17f  xor r9d,r9d                                   
  e80e182  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_e80e188:  ; from e80e162
  e80e188  mov qword ptr [rsi+rbx+0xAAA180],0            

loc_e80e194:  ; from e80e156
  e80e194  mov byte ptr [rsi+rbx+0xAAA228],0             
  e80e19c  mov rdi,[rsi+rbx+0xAAA178]                    
  e80e1a4  test rdi,rdi                                  
  e80e1a7  je short 0xE80E137                            ; -> loc_e80e137
  e80e1a9  mov rcx,[rdi]                                 
  e80e1ac  lea rax,[rdi+0x10]                            
  e80e1b0  cmp rcx,rax                                   
  e80e1b3  je short 0xE80E1C7                            ; -> loc_e80e1c7
  e80e1b5  mov rax,[rax]                                 
  e80e1b8  test rax,rax                                  
  e80e1bb  je short 0xE80E1C7                            ; -> loc_e80e1c7
  e80e1bd  mov rdx,[rdi+0x18]                            
  e80e1c1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_e80e1c7:  ; from e80e1b3, e80e1bb
  e80e1c7  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  e80e1ce  test rcx,rcx                                  
  e80e1d1  je 0xE80E120                                  ; -> loc_e80e120
  e80e1d7  mov rax,[rcx]                                 
  e80e1da  mov rax,[rax+8]                               
  e80e1de  mov dword ptr [rsp+0x28],0                    
  e80e1e6  mov qword ptr [rsp+0x20],0                    
  e80e1ef  mov rdx,rdi                                   
  e80e1f2  xor r8d,r8d                                   
  e80e1f5  xor r9d,r9d                                   
  e80e1f8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e1fe  jmp 0xE80E120                                 ; -> loc_e80e120

loc_e80e203:  ; from e80e145
  e80e203  cmp qword ptr [rsi+0xC96180],0xB8             
  e80e20e  jae 0xE80EB0A                                 ; -> loc_e80eb0a

loc_e80e214:  ; from e80eb53
  e80e214  mov r15,[rsi+0x238]                           
  e80e21b  mov rbx,[rsi+0x240]                           
  e80e222  mov r14,[rsi+0x248]                           
  e80e229  cmp rbx,r14                                   
  e80e22c  je short 0xE80E245                            ; -> loc_e80e245
  e80e22e  xchg ax,ax                                    

loc_e80e230:  ; from e80e243
  e80e230  cmp [rbx+0x80],r15                            
  e80e237  je short 0xE80E245                            ; -> loc_e80e245
  e80e239  add rbx,0x88                                  
  e80e240  cmp rbx,r14                                   
  e80e243  jne short 0xE80E230                           ; -> loc_e80e230

loc_e80e245:  ; from e80e22c, e80e237
  e80e245  cmp rbx,r14                                   
  e80e248  je short 0xE80E293                            ; -> loc_e80e293
  e80e24a  lea rdi,[rbx+0x88]                            
  e80e251  jmp short 0xE80E267                           ; -> loc_e80e267
  e80e253  nop [rax+rax]                                 

loc_e80e260:  ; from e80e276, e80e291
  e80e260  add rdi,0x88                                  

loc_e80e267:  ; from e80e251
  e80e267  cmp rdi,r14                                   
  e80e26a  je short 0xE80E293                            ; -> loc_e80e293
  e80e26c  mov rax,[rdi+0x80]                            
  e80e273  cmp rax,r15                                   
  e80e276  je short 0xE80E260                            ; -> loc_e80e260
  e80e278  mov [rbx+0x80],rax                            
  e80e27f  mov rcx,rbx                                   
  e80e282  mov rdx,rdi                                   
  e80e285  call 0xE83AAA0                                ; -> sub_e83aaa0
  e80e28a  add rbx,0x88                                  
  e80e291  jmp short 0xE80E260                           ; -> loc_e80e260

loc_e80e293:  ; from e80e248, e80e26a
  e80e293  cmp rbx,r14                                   
  e80e296  je 0xE80E358                                  ; -> loc_e80e358
  e80e29c  mov rdi,[rsi+0x248]                           
  e80e2a3  cmp rdi,r14                                   
  e80e2a6  je short 0xE80E2E3                            ; -> loc_e80e2e3
  e80e2a8  nop [rax+rax]                                 

loc_e80e2b0:  ; from e80e2da
  e80e2b0  mov rax,[r14+0x80]                            
  e80e2b7  mov [rbx+0x80],rax                            
  e80e2be  mov rcx,rbx                                   
  e80e2c1  mov rdx,r14                                   
  e80e2c4  call 0xE83AAA0                                ; -> sub_e83aaa0
  e80e2c9  add rbx,0x88                                  
  e80e2d0  add r14,0x88                                  
  e80e2d7  cmp r14,rdi                                   
  e80e2da  jne short 0xE80E2B0                           ; -> loc_e80e2b0
  e80e2dc  mov r14,[rsi+0x248]                           

loc_e80e2e3:  ; from e80e2a6
  e80e2e3  cmp rbx,r14                                   
  e80e2e6  je short 0xE80E351                            ; -> loc_e80e351
  e80e2e8  lea rdi,[rbx+0x40]                            
  e80e2ec  jmp short 0xE80E303                           ; -> loc_e80e303
  e80e2ee  xchg ax,ax                                    

loc_e80e2f0:  ; from e80e32e, e80e34f
  e80e2f0  lea rax,[rdi+0x88]                            
  e80e2f7  add rdi,0x48                                  
  e80e2fb  cmp rdi,r14                                   
  e80e2fe  mov rdi,rax                                   
  e80e301  je short 0xE80E351                            ; -> loc_e80e351

loc_e80e303:  ; from e80e2ec
  e80e303  mov rcx,[rdi+0x38]                            
  e80e307  test rcx,rcx                                  
  e80e30a  je short 0xE80E327                            ; -> loc_e80e327
  e80e30c  cmp rdi,rcx                                   
  e80e30f  setne dl                                      
  e80e312  mov rax,[rcx]                                 
  e80e315  mov rax,[rax+0x20]                            
  e80e319  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e31f  mov qword ptr [rdi+0x38],0                    

loc_e80e327:  ; from e80e30a
  e80e327  mov rcx,[rdi-8]                               
  e80e32b  test rcx,rcx                                  
  e80e32e  je short 0xE80E2F0                            ; -> loc_e80e2f0
  e80e330  lea rax,[rdi-0x40]                            
  e80e334  cmp rax,rcx                                   
  e80e337  setne dl                                      
  e80e33a  mov rax,[rcx]                                 
  e80e33d  mov rax,[rax+0x20]                            
  e80e341  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e347  mov qword ptr [rdi-8],0                       
  e80e34f  jmp short 0xE80E2F0                           ; -> loc_e80e2f0

loc_e80e351:  ; from e80e2e6, e80e301
  e80e351  mov [rsi+0x248],rbx                           

loc_e80e358:  ; from e80e296
  e80e358  mov rdi,[rsi+0x238]                           
  e80e35f  mov qword ptr [rsi+0x238],0                   
  e80e36a  test rdi,rdi                                  
  e80e36d  je short 0xE80E3A1                            ; -> loc_e80e3a1
  e80e36f  lea rcx,[rdi+8]                               
  e80e373  call 0xE837A10                                ; -> sub_e837a10
  e80e378  nop                                           
  e80e379  mov rax,[rdi+0x30]                            
  e80e37d  mov rcx,[rax+8]                               
  e80e381  call 0x8E56B0                                 ; -> sub_8e56b0
  e80e386  mov rcx,[rdi+0x30]                            
  e80e38a  mov edx,0x38                                  
  e80e38f  call 0xE935700                                ; -> sub_e935700
  e80e394  mov edx,0x70                                  
  e80e399  mov rcx,rdi                                   
  e80e39c  call 0xE935700                                ; -> sub_e935700

loc_e80e3a1:  ; from e80e36d
  e80e3a1  mov rbx,[rsi+0x19F60]                         
  e80e3a8  mov r14,[rsi+0x19F68]                         
  e80e3af  cmp rbx,r14                                   
  e80e3b2  jne short 0xE80E3C9                           ; -> loc_e80e3c9
  e80e3b4  jmp short 0xE80E3F6                           ; -> loc_e80e3f6
  e80e3b6  nop [rax+rax]                                 ; R ret@e935700+0x0+idx

loc_e80e3c0:  ; from e80e3cf, e80e3e6
  e80e3c0  add rbx,8                                     
  e80e3c4  cmp rbx,r14                                   
  e80e3c7  je short 0xE80E3E8                            ; -> loc_e80e3e8

loc_e80e3c9:  ; from e80e3b2
  e80e3c9  mov rdi,[rbx]                                 
  e80e3cc  test rdi,rdi                                  
  e80e3cf  je short 0xE80E3C0                            ; -> loc_e80e3c0
  e80e3d1  mov rcx,rdi                                   
  e80e3d4  call 0xE81DA20                                ; -> sub_e81da20
  e80e3d9  mov edx,0x2268                                
  e80e3de  mov rcx,rdi                                   
  e80e3e1  call 0xE935700                                ; -> sub_e935700
  e80e3e6  jmp short 0xE80E3C0                           ; -> loc_e80e3c0

loc_e80e3e8:  ; from e80e3c7
  e80e3e8  mov rax,[rsi+0x19F60]                         
  e80e3ef  mov [rsi+0x19F68],rax                         

loc_e80e3f6:  ; from e80e3b4
  e80e3f6  mov rax,[rsi+0x3DA0A8]                        
  e80e3fd  cmp [rsi+0x3DA0B0],rax                        
  e80e404  je short 0xE80E479                            ; -> loc_e80e479
  e80e406  xor edi,edi                                   
  e80e408  jmp short 0xE80E426                           ; -> loc_e80e426
  e80e40a  nop [rax+rax]                                 

loc_e80e410:  ; from e80e452, e80e477
  e80e410  inc rdi                                       
  e80e413  mov rcx,[rsi+0x3DA0B0]                        
  e80e41a  sub rcx,rax                                   
  e80e41d  sar rcx,3                                     
  e80e421  cmp rdi,rcx                                   
  e80e424  jae short 0xE80E479                           ; -> loc_e80e479

loc_e80e426:  ; from e80e408
  e80e426  mov rcx,[rsi+0x19F20]                         
  e80e42d  test rcx,rcx                                  
  e80e430  setne dl                                      
  e80e433  and dl,[rsi+0x55]                             
  e80e436  cmp dl,1                                      
  e80e439  jne short 0xE80E44B                           ; -> loc_e80e44b
  e80e43b  mov rdx,[rax+rdi*8]                           
  e80e43f  call 0xE92A800                                ; -> sub_e92a800
  e80e444  mov rax,[rsi+0x3DA0A8]                        

loc_e80e44b:  ; from e80e439
  e80e44b  mov rcx,[rax+rdi*8]                           
  e80e44f  test rcx,rcx                                  
  e80e452  je short 0xE80E410                            ; -> loc_e80e410
  e80e454  mov rax,[rcx]                                 
  e80e457  mov rax,[rax+0x10]                            
  e80e45b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e461  mov rax,[rsi+0x3DA0A8]                        
  e80e468  mov qword ptr [rax+rdi*8],0                   
  e80e470  mov rax,[rsi+0x3DA0A8]                        
  e80e477  jmp short 0xE80E410                           ; -> loc_e80e410

loc_e80e479:  ; from e80e404, e80e424
  e80e479  mov rax,[rsi+0x1A018]                         
  e80e480  cmp rax,[rsi+0x1A020]                         
  e80e487  je short 0xE80E490                            ; -> loc_e80e490
  e80e489  mov [rsi+0x1A020],rax                         

loc_e80e490:  ; from e80e487
  e80e490  lea rbx,[rsi+0x240]                           
  e80e497  mov edi,0x1A030                               
  e80e49c  nop [rax]                                     

loc_e80e4a0:  ; from e80e4b4
  e80e4a0  lea rcx,[rsi+rdi]                             
  e80e4a4  call 0xE80EF60                                ; -> sub_e80ef60
  e80e4a9  add rdi,0x78                                  
  e80e4ad  cmp rdi,0x3DA030                              
  e80e4b4  jne short 0xE80E4A0                           ; -> loc_e80e4a0
  e80e4b6  lea rcx,[rsi+0x3DA030]                        
  e80e4bd  call 0xE80EF60                                ; -> sub_e80ef60
  e80e4c2  lea rdi,[rsi+0x57A178]                        
  e80e4c9  xor r14d,r14d                                 
  e80e4cc  nop [rax]                                     ; R ret@e80ef60+0x0

loc_e80e4d0:  ; from e80e4e4
  e80e4d0  lea rcx,[rdi+r14]                             
  e80e4d4  call 0xE80EF60                                ; -> sub_e80ef60
  e80e4d9  add r14,0x78                                  
  e80e4dd  cmp r14,0x3C0000                              
  e80e4e4  jne short 0xE80E4D0                           ; -> loc_e80e4d0
  e80e4e6  lea rcx,[rsi+0x57A100]                        
  e80e4ed  call 0xE80EF60                                ; -> sub_e80ef60
  e80e4f2  mov r12,[rsi+0x3DA0F8]                        
  e80e4f9  mov r14,[rsi+0x240]                           
  e80e500  mov r15,[rsi+0x248]                           
  e80e507  cmp r14,r15                                   
  e80e50a  je short 0xE80E525                            ; -> loc_e80e525
  e80e50c  nop [rax]                                     ; R ret@e80ef60+0x0

loc_e80e510:  ; from e80e523
  e80e510  cmp [r14+0x80],r12                            
  e80e517  je short 0xE80E525                            ; -> loc_e80e525
  e80e519  add r14,0x88                                  
  e80e520  cmp r14,r15                                   
  e80e523  jne short 0xE80E510                           ; -> loc_e80e510

loc_e80e525:  ; from e80e50a, e80e517
  e80e525  cmp r14,r15                                   
  e80e528  je short 0xE80E573                            ; -> loc_e80e573
  e80e52a  lea rdi,[r14+0x88]                            
  e80e531  jmp short 0xE80E547                           ; -> loc_e80e547
  e80e533  nop [rax+rax]                                 ; R ret@e80ef60+0x0+idx

loc_e80e540:  ; from e80e556, e80e571
  e80e540  add rdi,0x88                                  

loc_e80e547:  ; from e80e531
  e80e547  cmp rdi,r15                                   
  e80e54a  je short 0xE80E573                            ; -> loc_e80e573
  e80e54c  mov rax,[rdi+0x80]                            
  e80e553  cmp rax,r12                                   
  e80e556  je short 0xE80E540                            ; -> loc_e80e540
  e80e558  mov [r14+0x80],rax                            
  e80e55f  mov rcx,r14                                   
  e80e562  mov rdx,rdi                                   
  e80e565  call 0xE83AAA0                                ; -> sub_e83aaa0
  e80e56a  add r14,0x88                                  
  e80e571  jmp short 0xE80E540                           ; -> loc_e80e540

loc_e80e573:  ; from e80e528, e80e54a
  e80e573  cmp r14,r15                                   
  e80e576  je 0xE80E638                                  ; -> loc_e80e638
  e80e57c  mov rdi,[rsi+0x248]                           
  e80e583  cmp rdi,r15                                   
  e80e586  je short 0xE80E5C3                            ; -> loc_e80e5c3
  e80e588  nop [rax+rax]                                 

loc_e80e590:  ; from e80e5ba
  e80e590  mov rax,[r15+0x80]                            
  e80e597  mov [r14+0x80],rax                            
  e80e59e  mov rcx,r14                                   
  e80e5a1  mov rdx,r15                                   
  e80e5a4  call 0xE83AAA0                                ; -> sub_e83aaa0
  e80e5a9  add r14,0x88                                  
  e80e5b0  add r15,0x88                                  
  e80e5b7  cmp r15,rdi                                   
  e80e5ba  jne short 0xE80E590                           ; -> loc_e80e590
  e80e5bc  mov r15,[rsi+0x248]                           

loc_e80e5c3:  ; from e80e586
  e80e5c3  cmp r14,r15                                   
  e80e5c6  je short 0xE80E631                            ; -> loc_e80e631
  e80e5c8  lea rdi,[r14+0x40]                            
  e80e5cc  jmp short 0xE80E5E3                           ; -> loc_e80e5e3
  e80e5ce  xchg ax,ax                                    

loc_e80e5d0:  ; from e80e60e, e80e62f
  e80e5d0  lea rax,[rdi+0x88]                            
  e80e5d7  add rdi,0x48                                  
  e80e5db  cmp rdi,r15                                   
  e80e5de  mov rdi,rax                                   
  e80e5e1  je short 0xE80E631                            ; -> loc_e80e631

loc_e80e5e3:  ; from e80e5cc
  e80e5e3  mov rcx,[rdi+0x38]                            
  e80e5e7  test rcx,rcx                                  
  e80e5ea  je short 0xE80E607                            ; -> loc_e80e607
  e80e5ec  cmp rdi,rcx                                   
  e80e5ef  setne dl                                      
  e80e5f2  mov rax,[rcx]                                 
  e80e5f5  mov rax,[rax+0x20]                            
  e80e5f9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e5ff  mov qword ptr [rdi+0x38],0                    

loc_e80e607:  ; from e80e5ea
  e80e607  mov rcx,[rdi-8]                               
  e80e60b  test rcx,rcx                                  
  e80e60e  je short 0xE80E5D0                            ; -> loc_e80e5d0
  e80e610  lea rax,[rdi-0x40]                            
  e80e614  cmp rax,rcx                                   
  e80e617  setne dl                                      
  e80e61a  mov rax,[rcx]                                 
  e80e61d  mov rax,[rax+0x20]                            
  e80e621  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e627  mov qword ptr [rdi-8],0                       
  e80e62f  jmp short 0xE80E5D0                           ; -> loc_e80e5d0

loc_e80e631:  ; from e80e5c6, e80e5e1
  e80e631  mov [rsi+0x248],r14                           

loc_e80e638:  ; from e80e576
  e80e638  mov rdi,[rsi+0x3DA0F8]                        
  e80e63f  mov qword ptr [rsi+0x3DA0F8],0                
  e80e64a  test rdi,rdi                                  
  e80e64d  je short 0xE80E681                            ; -> loc_e80e681
  e80e64f  lea rcx,[rdi+8]                               
  e80e653  call 0xE837A10                                ; -> sub_e837a10
  e80e658  nop                                           
  e80e659  mov rax,[rdi+0x30]                            
  e80e65d  mov rcx,[rax+8]                               
  e80e661  call 0x8E56B0                                 ; -> sub_8e56b0
  e80e666  mov rcx,[rdi+0x30]                            
  e80e66a  mov edx,0x38                                  
  e80e66f  call 0xE935700                                ; -> sub_e935700
  e80e674  mov edx,0x70                                  
  e80e679  mov rcx,rdi                                   
  e80e67c  call 0xE935700                                ; -> sub_e935700

loc_e80e681:  ; from e80e64d
  e80e681  mov rax,[rsi+0x19F58]                         
  e80e688  mov rdi,[rax+0x2CBE0]                         
  e80e68f  mov r14,[rax+0x2CBE8]                         
  e80e696  jmp short 0xE80E6A4                           ; -> loc_e80e6a4
  e80e698  nop [rax+rax]                                 

loc_e80e6a0:  ; from e80e6af, e80e6be
  e80e6a0  add rdi,8                                     

loc_e80e6a4:  ; from e80e696
  e80e6a4  cmp rdi,r14                                   
  e80e6a7  je short 0xE80E6C0                            ; -> loc_e80e6c0
  e80e6a9  mov rcx,[rdi]                                 
  e80e6ac  test rcx,rcx                                  
  e80e6af  je short 0xE80E6A0                            ; -> loc_e80e6a0
  e80e6b1  mov rax,[rcx]                                 
  e80e6b4  mov rax,[rax+0x10]                            
  e80e6b8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e6be  jmp short 0xE80E6A0                           ; -> loc_e80e6a0

loc_e80e6c0:  ; from e80e6a7
  e80e6c0  lea rcx,[rsi+0xCC9268]                        
  e80e6c7  call 0xE80DA50                                ; -> sub_e80da50
  e80e6cc  cmp byte ptr [rsi+0x55],1                     
  e80e6d0  jne 0xE80E7B6                                 ; -> loc_e80e7b6
  e80e6d6  mov rdx,[rsi+0x19F08]                         
  e80e6dd  test rdx,rdx                                  
  e80e6e0  je short 0xE80E6F6                            ; -> loc_e80e6f6
  e80e6e2  mov rcx,rbx                                   
  e80e6e5  call 0xE80DD60                                ; -> sub_e80dd60
  e80e6ea  mov rcx,[rsi+0x19F08]                         
  e80e6f1  call 0xE92A5F0                                ; -> sub_e92a5f0

loc_e80e6f6:  ; from e80e6e0
  e80e6f6  mov rdx,[rsi+0x19F10]                         
  e80e6fd  test rdx,rdx                                  
  e80e700  je short 0xE80E716                            ; -> loc_e80e716
  e80e702  mov rcx,rbx                                   
  e80e705  call 0xE80DD60                                ; -> sub_e80dd60
  e80e70a  mov rcx,[rsi+0x19F10]                         
  e80e711  call 0xE92A5F0                                ; -> sub_e92a5f0

loc_e80e716:  ; from e80e700
  e80e716  mov rdx,[rsi+0x19F18]                         
  e80e71d  test rdx,rdx                                  
  e80e720  je short 0xE80E736                            ; -> loc_e80e736
  e80e722  mov rcx,rbx                                   
  e80e725  call 0xE80DD60                                ; -> sub_e80dd60
  e80e72a  mov rcx,[rsi+0x19F18]                         
  e80e731  call 0xE92A5F0                                ; -> sub_e92a5f0

loc_e80e736:  ; from e80e720
  e80e736  mov rdx,[rsi+0x19F20]                         
  e80e73d  test rdx,rdx                                  
  e80e740  je short 0xE80E756                            ; -> loc_e80e756
  e80e742  mov rcx,rbx                                   
  e80e745  call 0xE80DD60                                ; -> sub_e80dd60
  e80e74a  mov rcx,[rsi+0x19F20]                         
  e80e751  call 0xE92A5F0                                ; -> sub_e92a5f0

loc_e80e756:  ; from e80e740
  e80e756  mov rdx,[rsi+0x19F28]                         
  e80e75d  test rdx,rdx                                  
  e80e760  je short 0xE80E776                            ; -> loc_e80e776
  e80e762  mov rcx,rbx                                   
  e80e765  call 0xE80DD60                                ; -> sub_e80dd60
  e80e76a  mov rcx,[rsi+0x19F28]                         
  e80e771  call 0xE92A5F0                                ; -> sub_e92a5f0

loc_e80e776:  ; from e80e760
  e80e776  mov rdx,[rsi+0x19F30]                         
  e80e77d  test rdx,rdx                                  
  e80e780  je short 0xE80E796                            ; -> loc_e80e796
  e80e782  mov rcx,rbx                                   
  e80e785  call 0xE80DD60                                ; -> sub_e80dd60
  e80e78a  mov rcx,[rsi+0x19F30]                         
  e80e791  call 0xE92A5F0                                ; -> sub_e92a5f0

loc_e80e796:  ; from e80e780
  e80e796  mov rdx,[rsi+0x19F38]                         
  e80e79d  test rdx,rdx                                  
  e80e7a0  je short 0xE80E7B6                            ; -> loc_e80e7b6
  e80e7a2  mov rcx,rbx                                   
  e80e7a5  call 0xE80DD60                                ; -> sub_e80dd60
  e80e7aa  mov rcx,[rsi+0x19F38]                         
  e80e7b1  call 0xE92A5F0                                ; -> sub_e92a5f0

loc_e80e7b6:  ; from e80e6d0, e80e7a0
  e80e7b6  mov rcx,[rsi+8]                               
  e80e7ba  test rcx,rcx                                  
  e80e7bd  je short 0xE80E7D4                            ; -> loc_e80e7d4
  e80e7bf  mov rax,[rcx]                                 
  e80e7c2  mov rax,[rax+0x10]                            
  e80e7c6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e7cc  mov qword ptr [rsi+8],0                       

loc_e80e7d4:  ; from e80e7bd
  e80e7d4  mov rcx,[rsi+0x10]                            
  e80e7d8  test rcx,rcx                                  
  e80e7db  je short 0xE80E7F2                            ; -> loc_e80e7f2
  e80e7dd  mov rax,[rcx]                                 
  e80e7e0  mov rax,[rax+0x10]                            
  e80e7e4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e7ea  mov qword ptr [rsi+0x10],0                    

loc_e80e7f2:  ; from e80e7db
  e80e7f2  mov rcx,[rsi+0x19F40]                         
  e80e7f9  test rcx,rcx                                  
  e80e7fc  je short 0xE80E816                            ; -> loc_e80e816
  e80e7fe  mov rax,[rcx]                                 
  e80e801  mov rax,[rax+0x10]                            
  e80e805  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e80b  mov qword ptr [rsi+0x19F40],0                 

loc_e80e816:  ; from e80e7fc
  e80e816  mov rcx,[rsi+0x19F48]                         
  e80e81d  test rcx,rcx                                  
  e80e820  je short 0xE80E83A                            ; -> loc_e80e83a
  e80e822  mov rax,[rcx]                                 
  e80e825  mov rax,[rax+0x10]                            
  e80e829  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e82f  mov qword ptr [rsi+0x19F48],0                 

loc_e80e83a:  ; from e80e820
  e80e83a  mov rcx,[rsi+0x19F50]                         
  e80e841  test rcx,rcx                                  
  e80e844  je short 0xE80E85E                            ; -> loc_e80e85e
  e80e846  mov rax,[rcx]                                 
  e80e849  mov rax,[rax+0x10]                            
  e80e84d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e853  mov qword ptr [rsi+0x19F50],0                 

loc_e80e85e:  ; from e80e844
  e80e85e  mov rcx,[rsi+0x2D0]                           
  e80e865  lea rax,[rcx-1]                               
  e80e869  cmp rax,0xFFFFFFFFFFFFFFFD                    
  e80e86d  ja short 0xE80E880                            ; -> loc_e80e880
  e80e86f  call qword ptr [0xF9A7AD0]                    ; [data_f9a7ad0]
  e80e875  mov qword ptr [rsi+0x2D0],0                   

loc_e80e880:  ; from e80e86d
  e80e880  mov dword ptr [rsi+0x50],0                    
  e80e887  mov rcx,[rsi+0x2E0]                           
  e80e88e  test rcx,rcx                                  
  e80e891  je short 0xE80E8AB                            ; -> loc_e80e8ab
  e80e893  mov rax,[rcx]                                 
  e80e896  mov rax,[rax+0x10]                            
  e80e89a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e8a0  mov qword ptr [rsi+0x2E0],0                   

loc_e80e8ab:  ; from e80e891
  e80e8ab  mov rcx,[rsi+0x2D8]                           
  e80e8b2  test rcx,rcx                                  
  e80e8b5  je short 0xE80E8CF                            ; -> loc_e80e8cf
  e80e8b7  mov rax,[rcx]                                 
  e80e8ba  mov rax,[rax+0x10]                            
  e80e8be  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e8c4  mov qword ptr [rsi+0x2D8],0                   

loc_e80e8cf:  ; from e80e8b5
  e80e8cf  mov rcx,[rsi+0x258]                           
  e80e8d6  test rcx,rcx                                  
  e80e8d9  je short 0xE80E8F3                            ; -> loc_e80e8f3
  e80e8db  mov rax,[rcx]                                 
  e80e8de  mov rax,[rax+0x10]                            
  e80e8e2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e8e8  mov qword ptr [rsi+0x258],0                   

loc_e80e8f3:  ; from e80e8d9
  e80e8f3  mov rcx,[rsi+0x260]                           
  e80e8fa  test rcx,rcx                                  
  e80e8fd  je short 0xE80E910                            ; -> loc_e80e910
  e80e8ff  call qword ptr [0xF9A7AD0]                    ; [data_f9a7ad0]
  e80e905  mov qword ptr [rsi+0x260],0                   

loc_e80e910:  ; from e80e8fd
  e80e910  mov rbx,[rsi+0x240]                           
  e80e917  mov rdi,[rsi+0x248]                           
  e80e91e  cmp rbx,rdi                                   
  e80e921  je 0xE80E99F                                  ; -> loc_e80e99f
  e80e927  add rbx,0x40                                  
  e80e92b  jmp short 0xE80E943                           ; -> loc_e80e943
  e80e92d  nop [rax]                                     

loc_e80e930:  ; from e80e96e, e80e98f
  e80e930  lea rax,[rbx+0x88]                            
  e80e937  add rbx,0x48                                  
  e80e93b  cmp rbx,rdi                                   
  e80e93e  mov rbx,rax                                   
  e80e941  je short 0xE80E991                            ; -> loc_e80e991

loc_e80e943:  ; from e80e92b
  e80e943  mov rcx,[rbx+0x38]                            
  e80e947  test rcx,rcx                                  
  e80e94a  je short 0xE80E967                            ; -> loc_e80e967
  e80e94c  cmp rbx,rcx                                   
  e80e94f  setne dl                                      
  e80e952  mov rax,[rcx]                                 
  e80e955  mov rax,[rax+0x20]                            
  e80e959  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e95f  mov qword ptr [rbx+0x38],0                    

loc_e80e967:  ; from e80e94a
  e80e967  mov rcx,[rbx-8]                               
  e80e96b  test rcx,rcx                                  
  e80e96e  je short 0xE80E930                            ; -> loc_e80e930
  e80e970  lea rax,[rbx-0x40]                            
  e80e974  cmp rax,rcx                                   
  e80e977  setne dl                                      
  e80e97a  mov rax,[rcx]                                 
  e80e97d  mov rax,[rax+0x20]                            
  e80e981  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e987  mov qword ptr [rbx-8],0                       
  e80e98f  jmp short 0xE80E930                           ; -> loc_e80e930

loc_e80e991:  ; from e80e941
  e80e991  mov rax,[rsi+0x240]                           
  e80e998  mov [rsi+0x248],rax                           

loc_e80e99f:  ; from e80e921
  e80e99f  mov rcx,[rsi+0x210]                           
  e80e9a6  test rcx,rcx                                  
  e80e9a9  je short 0xE80E9C3                            ; -> loc_e80e9c3
  e80e9ab  mov rax,[rcx]                                 
  e80e9ae  mov rax,[rax+0x10]                            
  e80e9b2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e9b8  mov qword ptr [rsi+0x210],0                   

loc_e80e9c3:  ; from e80e9a9
  e80e9c3  mov rcx,[rsi+0x208]                           
  e80e9ca  test rcx,rcx                                  
  e80e9cd  je short 0xE80E9E7                            ; -> loc_e80e9e7
  e80e9cf  mov rax,[rcx]                                 
  e80e9d2  mov rax,[rax+0x10]                            
  e80e9d6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80e9dc  mov qword ptr [rsi+0x208],0                   

loc_e80e9e7:  ; from e80e9cd
  e80e9e7  mov rcx,[rsi+0x200]                           
  e80e9ee  test rcx,rcx                                  
  e80e9f1  je short 0xE80EA0B                            ; -> loc_e80ea0b
  e80e9f3  mov rax,[rcx]                                 
  e80e9f6  mov rax,[rax+0x10]                            
  e80e9fa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80ea00  mov qword ptr [rsi+0x200],0                   

loc_e80ea0b:  ; from e80e9f1
  e80ea0b  mov rcx,[rsi+0x60]                            
  e80ea0f  call 0xED35E70                                ; -> sub_ed35e70
  e80ea14  mov qword ptr [rsi+0x60],0                    
  e80ea1c  mov rcx,[rsi+0x58]                            
  e80ea20  call 0xED35E70                                ; -> sub_ed35e70
  e80ea25  mov qword ptr [rsi+0x58],0                    
  e80ea2d  cmp byte ptr [rsi+0x54],1                     
  e80ea31  jne short 0xE80EA81                           ; -> loc_e80ea81
  e80ea33  mov rcx,[rsi+0x400]                           
  e80ea3a  mov rax,[rcx]                                 
  e80ea3d  mov rax,[rax]                                 
  e80ea40  lea rdx,[0xF4ED560]                           ; [data_f4ed560]
  e80ea47  lea r8,[rbp-0x10]                             
  e80ea4b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80ea51  test eax,eax                                  
  e80ea53  js short 0xE80EA81                            ; -> loc_e80ea81
  e80ea55  mov rcx,[rbp-0x10]                            
  e80ea59  mov rax,[rcx]                                 
  e80ea5c  mov rax,[rax+0x28]                            
  e80ea60  mov edx,6                                     
  e80ea65  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80ea6b  mov rcx,[rbp-0x10]                            
  e80ea6f  test rcx,rcx                                  
  e80ea72  je short 0xE80EA81                            ; -> loc_e80ea81
  e80ea74  mov rax,[rcx]                                 
  e80ea77  mov rax,[rax+0x10]                            
  e80ea7b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_e80ea81:  ; from e80ea31, e80ea53, e80ea72
  e80ea81  mov rcx,[rsi+0x408]                           
  e80ea88  test rcx,rcx                                  
  e80ea8b  je short 0xE80EAA5                            ; -> loc_e80eaa5
  e80ea8d  mov rax,[rcx]                                 
  e80ea90  mov rax,[rax+0x10]                            
  e80ea94  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80ea9a  mov qword ptr [rsi+0x408],0                   

loc_e80eaa5:  ; from e80ea8b
  e80eaa5  mov rcx,[rsi+0x400]                           
  e80eaac  test rcx,rcx                                  
  e80eaaf  je short 0xE80EAC9                            ; -> loc_e80eac9
  e80eab1  mov rax,[rcx]                                 
  e80eab4  mov rax,[rax+0x10]                            
  e80eab8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80eabe  mov qword ptr [rsi+0x400],0                   

loc_e80eac9:  ; from e80eaaf
  e80eac9  mov rcx,[rsi+0x230]                           
  e80ead0  call 0xED35E70                                ; -> sub_ed35e70
  e80ead5  mov qword ptr [rsi+0x230],0                   
  e80eae0  mov rcx,[rsi+0x220]                           
  e80eae7  call 0xED35E70                                ; -> sub_ed35e70
  e80eaec  mov rcx,[rsi+0x218]                           
  e80eaf3  call 0xED35E70                                ; -> sub_ed35e70
  e80eaf8  nop                                           

loc_e80eaf9:  ; from e80dee5
  e80eaf9  add rsp,0x48                                  
  e80eafd  pop rbx                                       
  e80eafe  pop rdi                                       
  e80eaff  pop rsi                                       
  e80eb00  pop r12                                       
  e80eb02  pop r13                                       
  e80eb04  pop r14                                       
  e80eb06  pop r15                                       
  e80eb08  pop rbp                                       
  e80eb09  ret                                           

loc_e80eb0a:  ; from e80e20e
  e80eb0a  xor r14d,r14d                                 
  e80eb0d  mov r15,0xB21642C8590B217                     
  e80eb17  jmp short 0xE80EB59                           ; -> loc_e80eb59
  e80eb19  nop [rax]                                     

loc_e80eb20:  ; from e80ebc7
  e80eb20  lea rax,[rsi+0xBDE178]                        

loc_e80eb27:  ; from e80ebe5, e80ec1a, e80ec68
  e80eb27  add r12,rax                                   
  e80eb2a  mov rcx,r12                                   
  e80eb2d  call 0xE80F290                                ; -> sub_e80f290
  e80eb32  mov rax,[rsi+0xC96180]                        
  e80eb39  shr rax,3                                     
  e80eb3d  mov rcx,0x1642C8590B21642D                    
  e80eb47  mul rcx                                       
  e80eb4a  inc r14d                                      
  e80eb4d  shr rdx,1                                     
  e80eb50  cmp rdx,r14                                   
  e80eb53  jbe 0xE80E214                                 ; -> loc_e80e214

loc_e80eb59:  ; from e80eb17
  e80eb59  mov eax,r14d                                  
  e80eb5c  imul rax,0xB8                                 
  e80eb63  add rax,0xFFFFFFFFFFE90000                    
  e80eb69  shr rax,0xF                                   
  e80eb6d  mul r15                                       
  e80eb70  mov r13,rdx                                   
  e80eb73  imul r12,r14,0xB8                             
  e80eb7a  lea rbx,[r12-0x170000]                        
  e80eb82  mov rax,rbx                                   
  e80eb85  shr rax,0xF                                   
  e80eb89  mul r15                                       
  e80eb8c  mov rdi,rdx                                   
  e80eb8f  lea rcx,[rsi+0xBDE178]                        
  e80eb96  mov rdx,r14                                   
  e80eb99  call 0xE83ABB0                                ; -> sub_e83abb0
  e80eb9e  cmp r14d,0x1000                               
  e80eba5  jb short 0xE80EBC0                            ; -> loc_e80ebc0
  e80eba7  cmp byte ptr [rsi+0xC96190],0                 
  e80ebae  je short 0xE80EBC0                            ; -> loc_e80ebc0
  e80ebb0  xor ecx,ecx                                   
  e80ebb2  lea rdx,[0xF7F68E3]                           ; [data_f7f68e3] "FAILED: accessing a guarded paged heap backed array out of b..."
  e80ebb9  call 0xBC5F110                                ; -> sub_bc5f110
  e80ebbe  jmp short 0xE80EBCD                           ; -> loc_e80ebcd

loc_e80ebc0:  ; from e80eba5, e80ebae
  e80ebc0  cmp r14d,0xFFF                                
  e80ebc7  jbe 0xE80EB20                                 ; -> loc_e80eb20

loc_e80ebcd:  ; from e80ebbe
  e80ebcd  add r12,0xFFFFFFFFFFF48000                    
  e80ebd4  mov rax,[rsi+0xC96178]                        
  e80ebdb  mov rax,[rax]                                 
  e80ebde  cmp r12,0xB8000                               
  e80ebe5  jb 0xE80EB27                                  ; -> loc_e80eb27
  e80ebeb  not edi                                       
  e80ebed  test dil,7                                    
  e80ebf1  je short 0xE80EC13                            ; -> loc_e80ec13
  e80ebf3  inc r13b                                      
  e80ebf6  movzx ecx,r13b                                
  e80ebfa  and ecx,7                                     
  e80ebfd  nop [rax]                                     

loc_e80ec00:  ; from e80ec11
  e80ec00  add r12,0xFFFFFFFFFFF48000                    
  e80ec07  mov rax,[rax+0xB8000]                         
  e80ec0e  dec rcx                                       
  e80ec11  jne short 0xE80EC00                           ; -> loc_e80ec00

loc_e80ec13:  ; from e80ebf1
  e80ec13  cmp rbx,0x508000                              
  e80ec1a  jb 0xE80EB27                                  ; -> loc_e80eb27

loc_e80ec20:  ; from e80ec66
  e80ec20  mov rax,[rax+0xB8000]                         
  e80ec27  mov rax,[rax+0xB8000]                         
  e80ec2e  mov rax,[rax+0xB8000]                         
  e80ec35  mov rax,[rax+0xB8000]                         
  e80ec3c  mov rax,[rax+0xB8000]                         
  e80ec43  mov rax,[rax+0xB8000]                         
  e80ec4a  mov rax,[rax+0xB8000]                         
  e80ec51  add r12,0xFFFFFFFFFFA40000                    
  e80ec58  mov rax,[rax+0xB8000]                         
  e80ec5f  cmp r12,0xB7FFF                               
  e80ec66  ja short 0xE80EC20                            ; -> loc_e80ec20
  e80ec68  jmp 0xE80EB27                                 ; -> loc_e80eb27
  e80ec6d  nop [rax]                                     
  e80ec70  mov [rsp+0x10],rdx                            
  e80ec75  push rbp                                      
  e80ec76  push r15                                      
  e80ec78  push r14                                      
  e80ec7a  push r13                                      
  e80ec7c  push r12                                      
  e80ec7e  push rsi                                      
  e80ec7f  push rdi                                      
  e80ec80  push rbx                                      
  e80ec81  sub rsp,0x38                                  
  e80ec85  lea rbp,[rdx+0x40]                            
  e80ec89  call 0xEEC6E40                                ; -> sub_eec6e40
  e80ec8e  int3                                          
  e80ec8f  nop                                           
  e80ec90  mov [rsp+0x10],rdx                            
  e80ec95  push rbp                                      
  e80ec96  push r15                                      
  e80ec98  push r14                                      
  e80ec9a  push r13                                      
  e80ec9c  push r12                                      
  e80ec9e  push rsi                                      
  e80ec9f  push rdi                                      
  e80eca0  push rbx                                      
  e80eca1  sub rsp,0x38                                  
  e80eca5  lea rbp,[rdx+0x40]                            
  e80eca9  call 0xEEC6E40                                ; -> sub_eec6e40
  e80ecae  int3                                          
  e80ecaf  int3                                          
  e80ecb0  push r15                                      
  e80ecb2  push r14                                      
  e80ecb4  push r12                                      
  e80ecb6  push rsi                                      
  e80ecb7  push rdi                                      
  e80ecb8  push rbx                                      
  e80ecb9  sub rsp,0x8A8                                 
  e80ecc0  mov esi,edx                                   
  e80ecc2  mov rdi,rcx                                   
  e80ecc5  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  e80eccc  xor rax,rsp                                   
  e80eccf  mov [rsp+0x8A0],rax                           
  e80ecd7  mov rax,[rcx+0x2F8C020]                       
  e80ecde  test rax,rax                                  
  e80ece1  je 0xE80EDB6                                  ; -> loc_e80edb6
  e80ece7  shl rax,3                                     
  e80eceb  lea rcx,[rdi+0x2F8C8A8]                       
  e80ecf2  xor edx,edx                                   
  e80ecf4  xorps xmm0,xmm0                               
  e80ecf7  jmp short 0xE80ED3D                           ; -> loc_e80ed3d
  e80ecf9  nop [rax]                                     

loc_e80ed00:  ; from e80ed53
  e80ed00  movups [rcx],xmm0                             
  e80ed03  xor r9d,r9d                                   

loc_e80ed06:  ; from e80ed77, e80ed91
  e80ed06  mov [rdi+r9*8+0x2F8C028],r8                   
  e80ed0e  mov r9,[rdi+0x2F8D148]                        
  e80ed15  mov r9,[r9+0x28]                              
  e80ed19  mov [r8+0x2CBD0],r9                           
  e80ed20  mov byte ptr [r8+0x2CBD8],1                   
  e80ed28  mov r8,[r8+0x30]                              
  e80ed2c  mov r9d,edx                                   
  e80ed2f  mov [rsp+r9*8+0x20],r8                        
  e80ed34  inc rdx                                       
  e80ed37  add rax,0xFFFFFFFFFFFFFFF8                    
  e80ed3b  je short 0xE80ED96                            ; -> loc_e80ed96

loc_e80ed3d:  ; from e80ecf7
  e80ed3d  mov r8,[rdi+rdx*8+0x2F8B7A0]                  
  e80ed45  mov r10,[rdi+0x2F8C8B0]                       
  e80ed4c  cmp r10,0x110                                 
  e80ed53  je short 0xE80ED00                            ; -> loc_e80ed00
  e80ed55  inc r10                                       
  e80ed58  cmp r10,0x110                                 
  e80ed5f  mov r9d,0                                     
  e80ed65  cmovne r9,r10                                 
  e80ed69  mov [rdi+0x2F8C8B0],r9                        
  e80ed70  cmp r9,[rdi+0x2F8C8A8]                        
  e80ed77  jne short 0xE80ED06                           ; -> loc_e80ed06
  e80ed79  lea r10,[r9+1]                                
  e80ed7d  cmp r10,0x110                                 
  e80ed84  mov r11d,0                                    
  e80ed8a  cmovne r11,r10                                
  e80ed8e  mov [rcx],r11                                 
  e80ed91  jmp 0xE80ED06                                 ; -> loc_e80ed06

loc_e80ed96:  ; from e80ed3b
  e80ed96  mov rcx,[rdi]                                 
  e80ed99  mov rax,[rcx]                                 
  e80ed9c  mov rax,[rax+0x50]                            
  e80eda0  lea r8,[rsp+0x20]                             
  e80eda5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80edab  mov qword ptr [rdi+0x2F8C020],0               

loc_e80edb6:  ; from e80ece1
  e80edb6  mov rbx,[rdi+0x2F8D148]                       
  e80edbd  mov rcx,[rdi]                                 
  e80edc0  mov rdx,[rbx+0x18]                            
  e80edc4  mov r8,[rbx+0x28]                             
  e80edc8  mov rax,[rcx]                                 
  e80edcb  mov rax,[rax+0x70]                            
  e80edcf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80edd5  inc qword ptr [rbx+0x28]                      
  e80edd9  mov r15,[rbx]                                 
  e80eddc  mov r12,[rbx+8]                               
  e80ede0  cmp r15,r12                                   
  e80ede3  je short 0xE80EE1E                            ; -> loc_e80ee1e
  e80ede5  lea r14,[rsp+0x20]                            
  e80edea  nop [rax+rax]                                 

loc_e80edf0:  ; from e80ee1c
  e80edf0  mov rax,[rbx+0x28]                            
  e80edf4  mov [rsp+0x20],rax                            
  e80edf9  mov rcx,[r15+0x78]                            
  e80edfd  test rcx,rcx                                  
  e80ee00  je short 0xE80EE60                            ; -> loc_e80ee60
  e80ee02  mov rax,[rcx]                                 
  e80ee05  mov rax,[rax+0x10]                            
  e80ee09  mov rdx,r14                                   
  e80ee0c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80ee12  add r15,0x88                                  
  e80ee19  cmp r15,r12                                   
  e80ee1c  jne short 0xE80EDF0                           ; -> loc_e80edf0

loc_e80ee1e:  ; from e80ede3
  e80ee1e  mov rcx,rbx                                   
  e80ee21  call 0xE81B3B0                                ; -> sub_e81b3b0
  e80ee26  mov rdx,[rbx+0x28]                            
  e80ee2a  dec rdx                                       
  e80ee2d  mov rcx,rdi                                   
  e80ee30  mov r8d,esi                                   
  e80ee33  call 0xE818490                                ; -> sub_e818490
  e80ee38  mov rcx,[rsp+0x8A0]                           
  e80ee40  xor rcx,rsp                                   
  e80ee43  mov rdx,[0x1230A0C0]                          ; [data_1230a0c0]
  e80ee4a  cmp rdx,rcx                                   
  e80ee4d  jne short 0xE80EE65                           ; -> loc_e80ee65
  e80ee4f  add rsp,0x8A8                                 
  e80ee56  pop rbx                                       
  e80ee57  pop rdi                                       
  e80ee58  pop rsi                                       
  e80ee59  pop r12                                       
  e80ee5b  pop r14                                       
  e80ee5d  pop r15                                       
  e80ee5f  ret                                           

loc_e80ee60:  ; from e80ee00
  e80ee60  call 0xEEC59E0                                ; -> sub_eec59e0

loc_e80ee65:  ; from e80ee4d
  e80ee65  mov rcx,[rsp+0x8A0]                           
  e80ee6d  xor rcx,rsp                                   
  e80ee70  call 0xE951550                                ; -> sub_e951550
  e80ee75  int3                                          
  e80ee76  int3                                          
  e80ee77  int3                                          
  e80ee78  int3                                          
  e80ee79  int3                                          
  e80ee7a  int3                                          
  e80ee7b  int3                                          
  e80ee7c  int3                                          
  e80ee7d  int3                                          
  e80ee7e  int3                                          
  e80ee7f  int3                                          
  e80ee80  push rsi                                      
  e80ee81  push rdi                                      
  e80ee82  push rbx                                      
  e80ee83  sub rsp,0x20                                  
  e80ee87  mov ebx,edx                                   
  e80ee89  mov rsi,rcx                                   
  e80ee8c  mov rax,[rcx]                                 
  e80ee8f  mov rax,[rax+0x1E8]                           
  e80ee96  xor edx,edx                                   
  ... (--max 915)
```

## CALLERS
```
  0xe83e200 sub_e83e200 size 0x73c
  0xe83e980 sub_e83e980 size 0x2e5
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x8e56b0    sub_8e56b0        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_8e56b0.cpp;src\client\features\render\native\helpers\sub_8e56b0.h
  0xbc5f110   sub_bc5f110       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc5f110.cpp;src\client\features\render\native\bgfx\sub_bc5f110.h
  0xe80da50   sub_e80da50       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e80da50.cpp;src\client\features\render\native\helpers\sub_e80da50.h
  0xe80dd60   sub_e80dd60       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e80dd60.cpp;src\client\features\render\native\helpers\sub_e80dd60.h
  0xe80ecb0   sub_e80ecb0       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e80ecb0.cpp;src\client\features\render\native\d3d12\sub_e80ecb0.h
  0xe80ee80   sub_e80ee80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e80ee80.cpp;src\client\features\render\native\helpers\sub_e80ee80.h
  0xe80ef60   sub_e80ef60       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e80ef60.cpp;src\client\features\render\native\helpers\sub_e80ef60.h
  0xe80f290   sub_e80f290       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e80f290.cpp;src\client\features\render\native\helpers\sub_e80f290.h
  0xe81ac80   sub_e81ac80       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e81ac80.cpp;src\client\features\render\native\d3d12\sub_e81ac80.h
  0xe81da20   sub_e81da20       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e81da20.cpp;src\client\features\render\native\helpers\sub_e81da20.h
  0xe837a10   sub_e837a10       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e837a10.cpp;src\client\features\render\native\helpers\sub_e837a10.h
  0xe83aaa0   sub_e83aaa0       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e83aaa0.cpp;src\client\features\render\native\d3d12\sub_e83aaa0.h
  0xe83abb0   sub_e83abb0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e83abb0.cpp;src\client\features\render\native\helpers\sub_e83abb0.h
  0xe92a5f0   sub_e92a5f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e92a5f0.cpp;src\client\features\render\native\helpers\sub_e92a5f0.h
  0xe92a800   sub_e92a800       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e92a800.cpp;src\client\features\render\native\helpers\sub_e92a800.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xed35e70   sub_ed35e70       unknown     [open]     [proven]  unresolved

## STRINGS AND RIP REFS
```
  0xf7f68e3  "FAILED: accessing a guarded paged heap backed array out of bounds."
```

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  (none found) [open]

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

