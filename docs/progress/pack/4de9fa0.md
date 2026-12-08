# ctxpack build 0x4de9fa0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=4de9fa0.md:457836f11e5844a035643353843556e2836adfbed4ea1afa444570cf380c3e77,liftsrc=sub_4de9fa0.cpp:ffd8439684c12b615641f97d6c8169fc7183983c4773c1ef1186c752ff322f43,liftsrc=sub_4de9fa0.h:804e622fb6064e9a4233e745a42551378ed85f47e496f169738f34540364cf6d,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x4de9fa0
  size       : 0x866 (2150 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 10 (direct), depth 1
  callers    : 4

## EXACT LISTING (0x4de9fa0..0x4dea806)
```
sub_4de9fa0  [0x4de9fa0..0x4debfa0)  size 0x2000  6 xrefs in
  4de9fa0  push rbp                                      
  4de9fa1  push r15                                      
  4de9fa3  push r14                                      
  4de9fa5  push r12                                      
  4de9fa7  push rsi                                      
  4de9fa8  push rdi                                      
  4de9fa9  push rbx                                      
  4de9faa  sub rsp,0xE0                                  
  4de9fb1  lea rbp,[rsp+0x80]                            
  4de9fb9  movaps [rbp+0x50],xmm6                        
  4de9fbd  mov qword ptr [rbp+0x48],0xFFFFFFFFFFFFFFFE   
  4de9fc5  mov rsi,rdx                                   
  4de9fc8  mov rdi,rcx                                   
  4de9fcb  movzx eax,word ptr [rcx+0x1F8]                ; R a0+0x1F8
  4de9fd2  mov [rbp-0x50],eax                            
  4de9fd5  xor eax,eax                                   
  4de9fd7  cmp byte ptr [rcx+0x1D4],0                    ; R a0+0x1D4
  4de9fde  je short 0x4DE9FE6                            ; -> loc_4de9fe6
  4de9fe0  mov eax,[rdi+0x1D0]                           ; R a0+0x1D0

loc_4de9fe6:  ; from 4de9fde
  4de9fe6  mov [rbp-0x4C],eax                            
  4de9fe9  xorps xmm0,xmm0                               
  4de9fec  movaps [rbp-0x40],xmm0                        
  4de9ff0  mov qword ptr [rbp-0x30],0                    
  4de9ff8  mov byte ptr [rbp-0x20],0                     
  4de9ffc  lea rcx,[rbp-0x40]                            
  4dea000  lea r8,[rbp-0x50]                             
  4dea004  xor edx,edx                                   
  4dea006  call 0x116730                                 ; -> sub_116730
  4dea00b  nop                                           
  4dea00c  cmp byte ptr [rdi+0x244],1                    ; R a0+0x244
  4dea013  jne short 0x4DEA059                           ; -> loc_4dea059
  4dea015  movzx eax,word ptr [rdi+0x21C]                ; R a0+0x21C
  4dea01c  mov [rbp+0x30],eax                            
  4dea01f  xor eax,eax                                   
  4dea021  cmp byte ptr [rdi+0x1D4],0                    ; R a0+0x1D4
  4dea028  je short 0x4DEA030                            ; -> loc_4dea030
  4dea02a  mov eax,[rdi+0x1D0]                           ; R a0+0x1D0

loc_4dea030:  ; from 4dea028
  4dea030  mov [rbp+0x34],eax                            
  4dea033  mov rdx,[rbp-0x38]                            
  4dea037  cmp rdx,[rbp-0x30]                            
  4dea03b  je short 0x4DEA04B                            ; -> loc_4dea04b
  4dea03d  mov rax,[rbp+0x30]                            
  4dea041  mov [rdx],rax                                 
  4dea044  add qword ptr [rbp-0x38],8                    
  4dea049  jmp short 0x4DEA059                           ; -> loc_4dea059

loc_4dea04b:  ; from 4dea03b
  4dea04b  lea rcx,[rbp-0x40]                            
  4dea04f  lea r8,[rbp+0x30]                             
  4dea053  call 0x116730                                 ; -> sub_116730
  4dea058  nop                                           

loc_4dea059:  ; from 4dea013, 4dea049
  4dea059  mov eax,[rdi+0x10]                            
  4dea05c  test rax,rax                                  
  4dea05f  je short 0x4DEA079                            ; -> loc_4dea079
  4dea061  mov ecx,[rdi+0x14]                            
  4dea064  shl rax,0x20                                  
  4dea068  or rax,rcx                                    
  4dea06b  test byte ptr [rbp-0x20],1                    
  4dea06f  jne short 0x4DEA075                           ; -> loc_4dea075
  4dea071  mov byte ptr [rbp-0x20],1                     

loc_4dea075:  ; from 4dea06f
  4dea075  mov [rbp-0x28],rax                            

loc_4dea079:  ; from 4dea05f
  4dea079  mov rax,[rdi+0x1B0]                           
  4dea080  test rax,rax                                  
  4dea083  je short 0x4DEA089                            ; -> loc_4dea089
  4dea085  movzx eax,word ptr [rax+0x10]                 

loc_4dea089:  ; from 4dea083
  4dea089  mov rax,[rdi+0x1B8]                           
  4dea090  test rax,rax                                  
  4dea093  je short 0x4DEA0A2                            ; -> loc_4dea0a2
  4dea095  lock inc dword ptr [rax+8]                    
  4dea099  mov rbx,[rdi+0x1B8]                           
  4dea0a0  jmp short 0x4DEA0A4                           ; -> loc_4dea0a4

loc_4dea0a2:  ; from 4dea093
  4dea0a2  xor ebx,ebx                                   

loc_4dea0a4:  ; from 4dea0a0
  4dea0a4  mov rax,[rdi+0x1B0]                           
  4dea0ab  test rax,rax                                  
  4dea0ae  je short 0x4DEA0BB                            ; -> loc_4dea0bb
  4dea0b0  mov r14,[rax+0x18]                            
  4dea0b4  test rbx,rbx                                  
  4dea0b7  jne short 0x4DEA0C3                           ; -> loc_4dea0c3
  4dea0b9  jmp short 0x4DEA0EE                           ; -> loc_4dea0ee

loc_4dea0bb:  ; from 4dea0ae
  4dea0bb  xor r14d,r14d                                 
  4dea0be  test rbx,rbx                                  
  4dea0c1  je short 0x4DEA0EE                            ; -> loc_4dea0ee

loc_4dea0c3:  ; from 4dea0b7
  4dea0c3  lock dec dword ptr [rbx+8]                    
  4dea0c7  jne short 0x4DEA0EE                           ; -> loc_4dea0ee
  4dea0c9  mov rax,[rbx]                                 
  4dea0cc  mov rax,[rax]                                 
  4dea0cf  mov rcx,rbx                                   
  4dea0d2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea0d8  lock dec dword ptr [rbx+0xC]                  
  4dea0dc  jne short 0x4DEA0EE                           ; -> loc_4dea0ee
  4dea0de  mov rax,[rbx]                                 
  4dea0e1  mov rax,[rax+8]                               
  4dea0e5  mov rcx,rbx                                   
  4dea0e8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4dea0ee:  ; from 4dea0b9, 4dea0c1, 4dea0c7, 4dea0dc
  4dea0ee  test r14,r14                                  
  4dea0f1  je short 0x4DEA15C                            ; -> loc_4dea15c
  4dea0f3  cmp byte ptr [r14+0x28],2                     
  4dea0f8  jne short 0x4DEA15C                           ; -> loc_4dea15c
  4dea0fa  xorps xmm0,xmm0                               
  4dea0fd  movaps [rbp+0x30],xmm0                        
  4dea101  mov rax,[r14+8]                               
  4dea105  test rax,rax                                  
  4dea108  je 0x4DEA1C5                                  ; -> loc_4dea1c5
  4dea10e  lock inc dword ptr [rax+8]                    
  4dea112  mov rbx,[rbp+0x38]                            
  4dea116  movups xmm0,[r14]                             
  4dea11a  movaps [rbp+0x30],xmm0                        
  4dea11e  test rbx,rbx                                  
  4dea121  je 0x4DEA1D4                                  ; -> loc_4dea1d4
  4dea127  lock dec dword ptr [rbx+8]                    
  4dea12b  jne 0x4DEA1D4                                 ; -> loc_4dea1d4
  4dea131  mov rax,[rbx]                                 
  4dea134  mov rax,[rax]                                 
  4dea137  mov rcx,rbx                                   
  4dea13a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea140  lock dec dword ptr [rbx+0xC]                  
  4dea144  jne 0x4DEA1D4                                 ; -> loc_4dea1d4
  4dea14a  mov rax,[rbx]                                 
  4dea14d  mov rax,[rax+8]                               
  4dea151  mov rcx,rbx                                   
  4dea154  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea15a  jmp short 0x4DEA1D4                           ; -> loc_4dea1d4

loc_4dea15c:  ; from 4dea0f1, 4dea0f8
  4dea15c  xorps xmm0,xmm0                               
  4dea15f  movups [rsi+0x40],xmm0                        
  4dea163  movups [rsi+0x30],xmm0                        
  4dea167  movups [rsi+0x20],xmm0                        
  4dea16b  movups [rsi+0x10],xmm0                        
  4dea16f  movups [rsi],xmm0                             

loc_4dea172:  ; from 4dea44e, 4dea458, 4dea471, 4dea487
  4dea172  mov rcx,[rbp-0x40]                            
  4dea176  test rcx,rcx                                  
  4dea179  je short 0x4DEA1AC                            ; -> loc_4dea1ac
  4dea17b  mov rdx,[rbp-0x30]                            
  4dea17f  sub rdx,rcx                                   
  4dea182  cmp rdx,0x1000                                
  4dea189  jb short 0x4DEA1A7                            ; -> loc_4dea1a7
  4dea18b  mov rax,[rcx-8]                               
  4dea18f  add rcx,0xFFFFFFFFFFFFFFF8                    
  4dea193  sub rcx,rax                                   
  4dea196  cmp rcx,0x20                                  
  4dea19a  jae 0x4DEA7B0                                 ; -> loc_4dea7b0
  4dea1a0  add rdx,0x27                                  
  4dea1a4  mov rcx,rax                                   

loc_4dea1a7:  ; from 4dea189
  4dea1a7  call 0xE935700                                ; -> sub_e935700

loc_4dea1ac:  ; from 4dea179
  4dea1ac  mov rax,rsi                                   
  4dea1af  movaps xmm6,[rbp+0x50]                        
  4dea1b3  add rsp,0xE0                                  
  4dea1ba  pop rbx                                       
  4dea1bb  pop rdi                                       
  4dea1bc  pop rsi                                       
  4dea1bd  pop r12                                       
  4dea1bf  pop r14                                       
  4dea1c1  pop r15                                       
  4dea1c3  pop rbp                                       
  4dea1c4  ret                                           

loc_4dea1c5:  ; from 4dea108
  4dea1c5  mov rax,[r14]                                 
  4dea1c8  mov [rbp+0x30],rax                            
  4dea1cc  mov qword ptr [rbp+0x38],0                    

loc_4dea1d4:  ; from 4dea121, 4dea12b, 4dea144, 4dea15a
  4dea1d4  xorps xmm6,xmm6                               
  4dea1d7  movaps [rbp-0x10],xmm6                        
  4dea1db  mov rax,[rdi+0x1C0]                           
  4dea1e2  test rax,rax                                  
  4dea1e5  je 0x4DEA2B4                                  ; -> loc_4dea2b4
  4dea1eb  movzx eax,word ptr [rax+0x10]                 
  4dea1ef  mov rax,[rdi+0x1C8]                           
  4dea1f6  test rax,rax                                  
  4dea1f9  je short 0x4DEA208                            ; -> loc_4dea208
  4dea1fb  lock inc dword ptr [rax+8]                    
  4dea1ff  mov rbx,[rdi+0x1C8]                           
  4dea206  jmp short 0x4DEA20A                           ; -> loc_4dea20a

loc_4dea208:  ; from 4dea1f9
  4dea208  xor ebx,ebx                                   

loc_4dea20a:  ; from 4dea206
  4dea20a  mov rax,[rdi+0x1C0]                           
  4dea211  test rax,rax                                  
  4dea214  je short 0x4DEA221                            ; -> loc_4dea221
  4dea216  mov r14,[rax+0x18]                            
  4dea21a  test rbx,rbx                                  
  4dea21d  jne short 0x4DEA229                           ; -> loc_4dea229
  4dea21f  jmp short 0x4DEA254                           ; -> loc_4dea254

loc_4dea221:  ; from 4dea214
  4dea221  xor r14d,r14d                                 
  4dea224  test rbx,rbx                                  
  4dea227  je short 0x4DEA254                            ; -> loc_4dea254

loc_4dea229:  ; from 4dea21d
  4dea229  lock dec dword ptr [rbx+8]                    
  4dea22d  jne short 0x4DEA254                           ; -> loc_4dea254
  4dea22f  mov rax,[rbx]                                 
  4dea232  mov rax,[rax]                                 
  4dea235  mov rcx,rbx                                   
  4dea238  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea23e  lock dec dword ptr [rbx+0xC]                  
  4dea242  jne short 0x4DEA254                           ; -> loc_4dea254
  4dea244  mov rax,[rbx]                                 
  4dea247  mov rax,[rax+8]                               
  4dea24b  mov rcx,rbx                                   
  4dea24e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4dea254:  ; from 4dea21f, 4dea227, 4dea22d, 4dea242
  4dea254  test r14,r14                                  
  4dea257  je short 0x4DEA2B4                            ; -> loc_4dea2b4
  4dea259  cmp byte ptr [r14+0x28],2                     
  4dea25e  jne short 0x4DEA2B4                           ; -> loc_4dea2b4
  4dea260  mov rax,[r14+8]                               
  4dea264  test rax,rax                                  
  4dea267  je short 0x4DEA273                            ; -> loc_4dea273
  4dea269  lock inc dword ptr [rax+8]                    
  4dea26d  mov rax,[r14+8]                               
  4dea271  jmp short 0x4DEA275                           ; -> loc_4dea275

loc_4dea273:  ; from 4dea267
  4dea273  xor eax,eax                                   

loc_4dea275:  ; from 4dea271
  4dea275  mov rcx,[r14]                                 
  4dea278  mov [rbp-0x10],rcx                            
  4dea27c  mov rbx,[rbp-8]                               
  4dea280  mov [rbp-8],rax                               
  4dea284  test rbx,rbx                                  
  4dea287  je short 0x4DEA2B4                            ; -> loc_4dea2b4
  4dea289  lock dec dword ptr [rbx+8]                    
  4dea28d  jne short 0x4DEA2B4                           ; -> loc_4dea2b4
  4dea28f  mov rax,[rbx]                                 
  4dea292  mov rax,[rax]                                 
  4dea295  mov rcx,rbx                                   
  4dea298  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea29e  lock dec dword ptr [rbx+0xC]                  
  4dea2a2  jne short 0x4DEA2B4                           ; -> loc_4dea2b4
  4dea2a4  mov rax,[rbx]                                 
  4dea2a7  mov rax,[rax+8]                               
  4dea2ab  mov rcx,rbx                                   
  4dea2ae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4dea2b4:  ; from 4dea1e5, 4dea257, 4dea25e, 4dea287, 4dea28d, 4dea2a2
  4dea2b4  movaps [rbp],xmm6                             
  4dea2b8  mov rax,[rdi]                                 
  4dea2bb  test rax,rax                                  
  4dea2be  je short 0x4DEA2C4                            ; -> loc_4dea2c4
  4dea2c0  movzx eax,word ptr [rax+0x10]                 

loc_4dea2c4:  ; from 4dea2be
  4dea2c4  mov rax,[rdi+8]                               
  4dea2c8  test rax,rax                                  
  4dea2cb  je short 0x4DEA2D7                            ; -> loc_4dea2d7
  4dea2cd  lock inc dword ptr [rax+8]                    
  4dea2d1  mov rbx,[rdi+8]                               
  4dea2d5  jmp short 0x4DEA2D9                           ; -> loc_4dea2d9

loc_4dea2d7:  ; from 4dea2cb
  4dea2d7  xor ebx,ebx                                   

loc_4dea2d9:  ; from 4dea2d5
  4dea2d9  mov rax,[rdi]                                 
  4dea2dc  test rax,rax                                  
  4dea2df  je short 0x4DEA2EC                            ; -> loc_4dea2ec
  4dea2e1  mov rdi,[rax+0x18]                            
  4dea2e5  test rbx,rbx                                  
  4dea2e8  jne short 0x4DEA2F3                           ; -> loc_4dea2f3
  4dea2ea  jmp short 0x4DEA31E                           ; -> loc_4dea31e

loc_4dea2ec:  ; from 4dea2df
  4dea2ec  xor edi,edi                                   
  4dea2ee  test rbx,rbx                                  
  4dea2f1  je short 0x4DEA31E                            ; -> loc_4dea31e

loc_4dea2f3:  ; from 4dea2e8
  4dea2f3  lock dec dword ptr [rbx+8]                    
  4dea2f7  jne short 0x4DEA31E                           ; -> loc_4dea31e
  4dea2f9  mov rax,[rbx]                                 
  4dea2fc  mov rax,[rax]                                 
  4dea2ff  mov rcx,rbx                                   
  4dea302  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea308  lock dec dword ptr [rbx+0xC]                  
  4dea30c  jne short 0x4DEA31E                           ; -> loc_4dea31e
  4dea30e  mov rax,[rbx]                                 
  4dea311  mov rax,[rax+8]                               
  4dea315  mov rcx,rbx                                   
  4dea318  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4dea31e:  ; from 4dea2ea, 4dea2f1, 4dea2f7, 4dea30c
  4dea31e  test rdi,rdi                                  
  4dea321  je short 0x4DEA37D                            ; -> loc_4dea37d
  4dea323  cmp byte ptr [rdi+0x28],3                     
  4dea327  jne short 0x4DEA37D                           ; -> loc_4dea37d
  4dea329  mov rax,[rdi+8]                               
  4dea32d  test rax,rax                                  
  4dea330  je short 0x4DEA33C                            ; -> loc_4dea33c
  4dea332  lock inc dword ptr [rax+8]                    
  4dea336  mov rax,[rdi+8]                               
  4dea33a  jmp short 0x4DEA33E                           ; -> loc_4dea33e

loc_4dea33c:  ; from 4dea330
  4dea33c  xor eax,eax                                   

loc_4dea33e:  ; from 4dea33a
  4dea33e  mov rcx,[rdi]                                 
  4dea341  mov [rbp],rcx                                 
  4dea345  mov rdi,[rbp+8]                               
  4dea349  mov [rbp+8],rax                               
  4dea34d  test rdi,rdi                                  
  4dea350  je short 0x4DEA37D                            ; -> loc_4dea37d
  4dea352  lock dec dword ptr [rdi+8]                    
  4dea356  jne short 0x4DEA37D                           ; -> loc_4dea37d
  4dea358  mov rax,[rdi]                                 
  4dea35b  mov rax,[rax]                                 
  4dea35e  mov rcx,rdi                                   
  4dea361  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea367  lock dec dword ptr [rdi+0xC]                  
  4dea36b  jne short 0x4DEA37D                           ; -> loc_4dea37d
  4dea36d  mov rax,[rdi]                                 
  4dea370  mov rax,[rax+8]                               
  4dea374  mov rcx,rdi                                   
  4dea377  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4dea37d:  ; from 4dea321, 4dea327, 4dea350, 4dea356, 4dea36b
  4dea37d  mov rdi,[rbp-0x10]                            
  4dea381  test rdi,rdi                                  
  4dea384  je short 0x4DEA3CB                            ; -> loc_4dea3cb
  4dea386  mov eax,[0x129441AC]                          ; [data_129441ac]
  4dea38c  mov ecx,[0x128767C8]                          ; [data_128767c8]
  4dea392  mov rdx,gs:[0x58]                             
  4dea39b  mov rcx,[rdx+rcx*8]                           
  4dea39f  cmp eax,[rcx+4]                               
  4dea3a5  jg 0x4DEA7C9                                  ; -> loc_4dea7c9

loc_4dea3ab:  ; from 4dea7dc, 4dea7fa
  4dea3ab  cmp byte ptr [rdi+0x10],1                     
  4dea3af  jne short 0x4DEA3CB                           ; -> loc_4dea3cb
  4dea3b1  mov rax,[rbp+0x38]                            
  4dea3b5  test rax,rax                                  
  4dea3b8  je 0x4DEA48C                                  ; -> loc_4dea48c
  4dea3be  lock inc dword ptr [rax+8]                    
  4dea3c2  mov rax,[rbp+0x38]                            
  4dea3c6  jmp 0x4DEA48E                                 ; -> loc_4dea48e

loc_4dea3cb:  ; from 4dea384, 4dea3af
  4dea3cb  lea rdx,[rbp-0x40]                            
  4dea3cf  lea r8,[rbp+0x30]                             
  4dea3d3  mov r9,rbp                                    
  4dea3d6  mov rcx,rsi                                   
  4dea3d9  call 0x1751BF0                                ; -> sub_1751bf0
  4dea3de  nop                                           

loc_4dea3df:  ; from 4dea742, 4dea74d, 4dea767, 4dea77d
  4dea3df  mov rdi,[rbp+8]                               
  4dea3e3  test rdi,rdi                                  
  4dea3e6  je short 0x4DEA413                            ; -> loc_4dea413
  4dea3e8  lock dec dword ptr [rdi+8]                    
  4dea3ec  jne short 0x4DEA413                           ; -> loc_4dea413
  4dea3ee  mov rax,[rdi]                                 
  4dea3f1  mov rax,[rax]                                 
  4dea3f4  mov rcx,rdi                                   
  4dea3f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea3fd  lock dec dword ptr [rdi+0xC]                  
  4dea401  jne short 0x4DEA413                           ; -> loc_4dea413
  4dea403  mov rax,[rdi]                                 
  4dea406  mov rax,[rax+8]                               
  4dea40a  mov rcx,rdi                                   
  4dea40d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4dea413:  ; from 4dea3e6, 4dea3ec, 4dea401
  4dea413  mov rdi,[rbp-8]                               
  4dea417  test rdi,rdi                                  
  4dea41a  je short 0x4DEA447                            ; -> loc_4dea447
  4dea41c  lock dec dword ptr [rdi+8]                    
  4dea420  jne short 0x4DEA447                           ; -> loc_4dea447
  4dea422  mov rax,[rdi]                                 
  4dea425  mov rax,[rax]                                 
  4dea428  mov rcx,rdi                                   
  4dea42b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea431  lock dec dword ptr [rdi+0xC]                  
  4dea435  jne short 0x4DEA447                           ; -> loc_4dea447
  4dea437  mov rax,[rdi]                                 
  4dea43a  mov rax,[rax+8]                               
  4dea43e  mov rcx,rdi                                   
  4dea441  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4dea447:  ; from 4dea41a, 4dea420, 4dea435
  4dea447  mov rdi,[rbp+0x38]                            
  4dea44b  test rdi,rdi                                  
  4dea44e  je 0x4DEA172                                  ; -> loc_4dea172
  4dea454  lock dec dword ptr [rdi+8]                    
  4dea458  jne 0x4DEA172                                 ; -> loc_4dea172
  4dea45e  mov rax,[rdi]                                 
  4dea461  mov rax,[rax]                                 
  4dea464  mov rcx,rdi                                   
  4dea467  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea46d  lock dec dword ptr [rdi+0xC]                  
  4dea471  jne 0x4DEA172                                 ; -> loc_4dea172
  4dea477  mov rax,[rdi]                                 
  4dea47a  mov rax,[rax+8]                               
  4dea47e  mov rcx,rdi                                   
  4dea481  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea487  jmp 0x4DEA172                                 ; -> loc_4dea172

loc_4dea48c:  ; from 4dea3b8
  4dea48c  xor eax,eax                                   

loc_4dea48e:  ; from 4dea3c6
  4dea48e  mov [rbp+0x28],rax                            
  4dea492  mov rbx,[rbp+0x30]                            
  4dea496  mov rax,[rbp-8]                               
  4dea49a  test rax,rax                                  
  4dea49d  je short 0x4DEA4AD                            ; -> loc_4dea4ad
  4dea49f  lock inc dword ptr [rax+8]                    
  4dea4a3  mov rax,[rbp-8]                               
  4dea4a7  mov [rbp+0x40],rax                            
  4dea4ab  jmp short 0x4DEA4B5                           ; -> loc_4dea4b5

loc_4dea4ad:  ; from 4dea49d
  4dea4ad  mov qword ptr [rbp+0x40],0                    

loc_4dea4b5:  ; from 4dea4ab
  4dea4b5  mov r14,[rbp-0x10]                            
  4dea4b9  xorps xmm0,xmm0                               
  4dea4bc  movaps [rbp+0x10],xmm0                        
  4dea4c0  mov qword ptr [rbp+0x20],0                    
  4dea4c8  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  4dea4cf  mov rax,[rcx]                                 
  4dea4d2  mov rax,[rax+8]                               
  4dea4d6  mov edx,0x20                                  
  4dea4db  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea4e1  nop                                           
  4dea4e2  mov rdi,rax                                   
  4dea4e5  test rax,rax                                  
  4dea4e8  je 0x4DEA782                                  ; -> loc_4dea782

loc_4dea4ee:  ; from 4dea78d
  4dea4ee  mov [rbp+0x10],rdi                            
  4dea4f2  mov [rbp+0x18],rdi                            
  4dea4f6  mov rax,rdi                                   
  4dea4f9  add rax,0x20                                  
  4dea4fd  mov [rbp+0x20],rax                            
  4dea501  lea rcx,[rbp+0x10]                            
  4dea505  mov [rbp-0x48],rcx                            
  4dea509  xorps xmm0,xmm0                               
  4dea50c  movups [rdi],xmm0                             
  4dea50f  mov r15,[rbp+0x28]                            
  4dea513  test r15,r15                                  
  4dea516  je short 0x4DEA51D                            ; -> loc_4dea51d
  4dea518  lock inc dword ptr [r15+8]                    

loc_4dea51d:  ; from 4dea516
  4dea51d  mov [rdi],rbx                                 
  4dea520  mov [rdi+8],r15                               
  4dea524  movups [rdi+0x10],xmm0                        
  4dea528  mov r12,[rbp+0x40]                            
  4dea52c  test r12,r12                                  
  4dea52f  je short 0x4DEA537                            ; -> loc_4dea537
  4dea531  lock inc dword ptr [r12+8]                    

loc_4dea537:  ; from 4dea52f
  4dea537  mov [rdi+0x10],r14                            
  4dea53b  mov [rdi+0x18],r12                            
  4dea53f  mov [rbp+0x18],rax                            
  4dea543  mov qword ptr [rbp-0x48],0                    
  4dea54b  lea rcx,[rbp-0x48]                            
  4dea54f  call 0x26E9D0                                 ; -> sub_26e9d0
  4dea554  movups [rsi],xmm6                             
  4dea557  mov qword ptr [rsi+0x10],0                    
  4dea55f  mov rdi,[rbp-0x38]                            
  4dea563  mov rcx,[rbp-0x40]                            
  4dea567  mov rax,rdi                                   
  4dea56a  sub rax,rcx                                   
  4dea56d  sub rdi,rcx                                   
  4dea570  je 0x4DEA61B                                  ; -> loc_4dea61b
  4dea576  sar rax,3                                     
  4dea57a  mov rcx,rax                                   
  4dea57d  shr rcx,0x3D                                  
  4dea581  jne 0x4DEA7FF                                 ; -> loc_4dea7ff
  4dea587  cmp rax,0x200                                 
  4dea58d  jb short 0x4DEA5C8                            ; -> loc_4dea5c8
  4dea58f  lea r14,[rdi+0x27]                            
  4dea593  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  4dea59a  mov rax,[rcx]                                 
  4dea59d  mov rax,[rax+8]                               
  4dea5a1  mov rdx,r14                                   
  4dea5a4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea5aa  nop                                           
  4dea5ab  mov rbx,rax                                   
  4dea5ae  test rax,rax                                  
  4dea5b1  je 0x4DEA792                                  ; -> loc_4dea792

loc_4dea5b7:  ; from 4dea79b
  4dea5b7  mov rax,rbx                                   
  4dea5ba  add rbx,0x27                                  
  4dea5be  and rbx,0xFFFFFFFFFFFFFFE0                    
  4dea5c2  mov [rbx-8],rax                               
  4dea5c6  jmp short 0x4DEA5EC                           ; -> loc_4dea5ec

loc_4dea5c8:  ; from 4dea58d
  4dea5c8  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  4dea5cf  mov rax,[rcx]                                 
  4dea5d2  mov rax,[rax+8]                               
  4dea5d6  mov rdx,rdi                                   
  4dea5d9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea5df  nop                                           
  4dea5e0  mov rbx,rax                                   
  4dea5e3  test rax,rax                                  
  4dea5e6  je 0x4DEA7A0                                  ; -> loc_4dea7a0

loc_4dea5ec:  ; from 4dea5c6, 4dea7ab
  4dea5ec  mov [rsi],rbx                                 
  4dea5ef  add rdi,rbx                                   
  4dea5f2  mov [rsi+0x10],rdi                            
  4dea5f6  mov rdx,[rbp-0x40]                            
  4dea5fa  mov rdi,[rbp-0x38]                            
  4dea5fe  sub rdi,rdx                                   
  4dea601  mov rcx,rbx                                   
  4dea604  mov r8,rdi                                    
  4dea607  call 0xEEC6DE0                                ; -> sub_eec6de0
  4dea60c  add rdi,rbx                                   
  4dea60f  mov [rsi+8],rdi                               
  4dea613  mov r15,[rbp+0x28]                            
  4dea617  mov r12,[rbp+0x40]                            

loc_4dea61b:  ; from 4dea570
  4dea61b  mov eax,[rbp-0x20]                            
  4dea61e  mov [rsi+0x20],eax                            
  4dea621  mov rax,[rbp-0x28]                            
  4dea625  mov [rsi+0x18],rax                            
  4dea629  mov rax,[rbp+0x20]                            
  4dea62d  mov qword ptr [rbp+0x20],0                    
  4dea635  movaps xmm0,[rbp+0x10]                        
  4dea639  movaps [rbp+0x10],xmm6                        
  4dea63d  movups [rsi+0x28],xmm0                        
  4dea641  mov [rsi+0x38],rax                            
  4dea645  movups [rsi+0x40],xmm6                        
  4dea649  mov rax,[rbp+8]                               
  4dea64d  test rax,rax                                  
  4dea650  je short 0x4DEA6BF                            ; -> loc_4dea6bf
  4dea652  lea rcx,[rsi+0x40]                            
  4dea656  lock inc dword ptr [rax+8]                    
  4dea65a  mov rdi,[rbp+0x10]                            
  4dea65e  movaps xmm0,[rbp]                             
  4dea662  movups [rcx],xmm0                             
  4dea665  test rdi,rdi                                  
  4dea668  je 0x4DEA709                                  ; -> loc_4dea709
  4dea66e  mov r14,[rbp+0x18]                            
  4dea672  cmp rdi,r14                                   
  4dea675  jne short 0x4DEA689                           ; -> loc_4dea689
  4dea677  jmp short 0x4DEA6D5                           ; -> loc_4dea6d5
  4dea679  nop [rax]                                     

loc_4dea680:  ; from 4dea690, 4dea696, 4dea6ab, 4dea6bd
  4dea680  add rdi,0x10                                  
  4dea684  cmp rdi,r14                                   
  4dea687  je short 0x4DEA6D1                            ; -> loc_4dea6d1

loc_4dea689:  ; from 4dea675
  4dea689  mov rbx,[rdi+8]                               
  4dea68d  test rbx,rbx                                  
  4dea690  je short 0x4DEA680                            ; -> loc_4dea680
  4dea692  lock dec dword ptr [rbx+8]                    
  4dea696  jne short 0x4DEA680                           ; -> loc_4dea680
  4dea698  mov rax,[rbx]                                 
  4dea69b  mov rax,[rax]                                 
  4dea69e  mov rcx,rbx                                   
  4dea6a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea6a7  lock dec dword ptr [rbx+0xC]                  
  4dea6ab  jne short 0x4DEA680                           ; -> loc_4dea680
  4dea6ad  mov rax,[rbx]                                 
  4dea6b0  mov rax,[rax+8]                               
  4dea6b4  mov rcx,rbx                                   
  4dea6b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea6bd  jmp short 0x4DEA680                           ; -> loc_4dea680

loc_4dea6bf:  ; from 4dea650
  4dea6bf  mov rax,[rbp]                                 
  4dea6c3  mov [rsi+0x40],rax                            
  4dea6c7  mov qword ptr [rsi+0x48],0                    
  4dea6cf  jmp short 0x4DEA709                           ; -> loc_4dea709

loc_4dea6d1:  ; from 4dea687
  4dea6d1  mov rdi,[rbp+0x10]                            

loc_4dea6d5:  ; from 4dea677
  4dea6d5  mov rdx,[rbp+0x20]                            
  4dea6d9  sub rdx,rdi                                   
  4dea6dc  cmp rdx,0x1000                                
  4dea6e3  jb short 0x4DEA701                            ; -> loc_4dea701
  4dea6e5  mov rax,[rdi-8]                               
  4dea6e9  add rdi,0xFFFFFFFFFFFFFFF8                    
  4dea6ed  sub rdi,rax                                   
  4dea6f0  cmp rdi,0x20                                  
  4dea6f4  jae 0x4DEA7B0                                 ; -> loc_4dea7b0
  4dea6fa  add rdx,0x27                                  
  4dea6fe  mov rdi,rax                                   

loc_4dea701:  ; from 4dea6e3
  4dea701  mov rcx,rdi                                   
  4dea704  call 0xE935700                                ; -> sub_e935700

loc_4dea709:  ; from 4dea668, 4dea6cf
  4dea709  test r12,r12                                  
  4dea70c  je short 0x4DEA73F                            ; -> loc_4dea73f
  4dea70e  lock dec dword ptr [r12+8]                    
  4dea714  jne short 0x4DEA73F                           ; -> loc_4dea73f
  4dea716  mov rax,[r12]                                 
  4dea71a  mov rax,[rax]                                 
  4dea71d  mov rcx,r12                                   
  4dea720  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea726  lock dec dword ptr [r12+0xC]                  
  4dea72c  jne short 0x4DEA73F                           ; -> loc_4dea73f
  4dea72e  mov rax,[r12]                                 
  4dea732  mov rax,[rax+8]                               
  4dea736  mov rcx,r12                                   
  4dea739  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4dea73f:  ; from 4dea70c, 4dea714, 4dea72c
  4dea73f  test r15,r15                                  
  4dea742  je 0x4DEA3DF                                  ; -> loc_4dea3df
  4dea748  lock dec dword ptr [r15+8]                    
  4dea74d  jne 0x4DEA3DF                                 ; -> loc_4dea3df
  4dea753  mov rax,[r15]                                 
  4dea756  mov rax,[rax]                                 
  4dea759  mov rcx,r15                                   
  4dea75c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea762  lock dec dword ptr [r15+0xC]                  
  4dea767  jne 0x4DEA3DF                                 ; -> loc_4dea3df
  4dea76d  mov rax,[r15]                                 
  4dea770  mov rax,[rax+8]                               
  4dea774  mov rcx,r15                                   
  4dea777  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dea77d  jmp 0x4DEA3DF                                 ; -> loc_4dea3df

loc_4dea782:  ; from 4dea4e8
  4dea782  mov ecx,0x20                                  
  4dea787  call 0x9BC830                                 ; -> sub_9bc830
  4dea78c  nop                                           
  4dea78d  jmp 0x4DEA4EE                                 ; -> loc_4dea4ee

loc_4dea792:  ; from 4dea5b1
  4dea792  mov rcx,r14                                   
  4dea795  call 0x9BC830                                 ; -> sub_9bc830
  4dea79a  nop                                           
  4dea79b  jmp 0x4DEA5B7                                 ; -> loc_4dea5b7

loc_4dea7a0:  ; from 4dea5e6
  4dea7a0  mov rcx,rdi                                   
  4dea7a3  call 0x9BC830                                 ; -> sub_9bc830
  4dea7a8  nop                                           
  4dea7a9  xor ebx,ebx                                   
  4dea7ab  jmp 0x4DEA5EC                                 ; -> loc_4dea5ec

loc_4dea7b0:  ; from 4dea19a, 4dea6f4
  4dea7b0  mov qword ptr [rsp+0x20],0                    
  4dea7b9  xor ecx,ecx                                   
  4dea7bb  xor edx,edx                                   
  4dea7bd  xor r8d,r8d                                   
  4dea7c0  xor r9d,r9d                                   
  4dea7c3  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]

loc_4dea7c9:  ; from 4dea3a5
  4dea7c9  lea rcx,[0x129441AC]                          ; [data_129441ac]
  4dea7d0  call 0xE938CB0                                ; -> sub_e938cb0
  4dea7d5  cmp dword ptr [0x129441AC],0xFFFFFFFF         ; [data_129441ac]
  4dea7dc  jne 0x4DEA3AB                                 ; -> loc_4dea3ab
  4dea7e2  lea rcx,[0x1F59570]                           ; [sub_1f59570]
  4dea7e9  call 0xE935740                                ; -> sub_e935740
  4dea7ee  lea rcx,[0x129441AC]                          ; [data_129441ac]
  4dea7f5  call 0xE938D70                                ; -> sub_e938d70
  4dea7fa  jmp 0x4DEA3AB                                 ; -> loc_4dea3ab

loc_4dea7ff:  ; from 4dea581
  4dea7ff  call 0x75B60                                  ; -> sub_75b60
  4dea804  nop                                           
  4dea805  int3                                          
  4dea806  nop [rax+rax]                                 ; R ret@75b60+0x0+idx
  4dea810  mov [rsp+0x10],rdx                            
  ... (--max 577)
```

## CALLERS
```
  0x66560f0 sub_66560f0 size 0x86be
  0x66a6830 sub_66a6830 size 0x2097
  0x66a9d50 sub_66a9d50 size 0x19fd
  0xbbd7f70 sub_bbd7f70 size 0x17e2
  -- 4 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75b60     sub_75b60         unknown     [open]     [proven]  boundary=stl
  0x116730    sub_116730        unknown     [open]     [proven]  unresolved
  0x26e9d0    sub_26e9d0        unknown     [open]     [proven]  unresolved
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x1751bf0   sub_1751bf0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_1751bf0.cpp;src\client\features\render\native\helpers\sub_1751bf0.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xe935740   sub_e935740       unknown     [open]     [proven]  boundary=os
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  bc60100.md  size 0x631  callees~99  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\bc60100.md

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
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

