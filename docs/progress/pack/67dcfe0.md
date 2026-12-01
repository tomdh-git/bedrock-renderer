# ctxpack build 0x67dcfe0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x67dcfe0
  size       : 0x56b (1387 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 11 (direct), depth 1
  callers    : 1

## EXACT LISTING (0x67dcfe0..0x67dd54b)
```
sub_67dcfe0  [0x67dcfe0..0x67defe0)  size 0x2000  1 xrefs in
  67dcfe0  push rbp                                      
  67dcfe1  push r14                                      
  67dcfe3  push rsi                                      
  67dcfe4  push rdi                                      
  67dcfe5  push rbx                                      
  67dcfe6  sub rsp,0x100                                 
  67dcfed  lea rbp,[rsp+0x80]                            
  67dcff5  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE   
  67dcffd  mov rdi,r9                                    
  67dd000  mov rbx,r8                                    
  67dd003  mov r14,rdx                                   
  67dd006  call 0x5ABA5C0                                ; -> sub_5aba5c0
  67dd00b  mov rsi,rax                                   
  67dd00e  xorps xmm0,xmm0                               
  67dd011  movups [rbp+0x60],xmm0                        
  67dd015  movups [rbp+0x50],xmm0                        
  67dd019  movups [rbp+0x40],xmm0                        
  67dd01d  movups [rbp+0x30],xmm0                        
  67dd021  movups [rbp+0x20],xmm0                        
  67dd025  movups [rbp+0x10],xmm0                        
  67dd029  movups [rbp],xmm0                             
  67dd02d  movups [rbp-0x10],xmm0                        
  67dd031  movups [rbp-0x20],xmm0                        
  67dd035  movups [rbp-0x30],xmm0                        
  67dd039  movups [rbp-0x40],xmm0                        
  67dd03d  movups [rbp-0x50],xmm0                        
  67dd041  lea rcx,[rax+0x780]                           ; R ret@5aba5c0+0x780
  67dd048  mov rdx,r14                                   
  67dd04b  call 0x675F3B0                                ; -> sub_675f3b0
  67dd050  mov qword ptr [rbp-0x58],0x1000               
  67dd058  mov eax,[rsi+0x788]                           ; R ret@5aba5c0+0x788
  67dd05e  sub eax,[rsi+0x780]                           ; R ret@5aba5c0+0x780
  67dd064  shr eax,3                                     
  67dd067  imul eax,0xFFFF8BA3                           
  67dd06d  dec eax                                       
  67dd06f  mov [rbp-0x30],ax                             
  67dd073  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd07a  mov rax,[rcx]                                 
  67dd07d  mov rax,[rax+0x10]                            
  67dd081  mov dl,0x4A                                   
  67dd083  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd089  mov [rbp+0x77],al                             
  67dd08c  mov rdx,[rsi+0x8A8]                           ; R ret@5aba5c0+0x8A8
  67dd093  cmp rdx,[rsi+0x8B0]                           ; R ret@5aba5c0+0x8B0
  67dd09a  je short 0x67DD0AC                            ; -> loc_67dd0ac
  67dd09c  movzx eax,word ptr [rbx]                      ; R a2+0x0
  67dd09f  mov [rdx],ax                                  ; W *(ret@5aba5c0+0x8A8)+0x0
  67dd0a2  add qword ptr [rsi+0x8A8],2                   ; W ret@5aba5c0+0x8A8
  67dd0aa  jmp short 0x67DD0BC                           ; -> loc_67dd0bc

loc_67dd0ac:  ; from 67dd09a
  67dd0ac  lea rcx,[rsi+0x8A0]                           
  67dd0b3  mov r8,rbx                                    
  67dd0b6  call 0x1EF6F90                                ; -> sub_1ef6f90
  67dd0bb  nop                                           

loc_67dd0bc:  ; from 67dd0aa
  67dd0bc  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd0c3  mov rax,[rcx]                                 
  67dd0c6  mov rax,[rax+0x10]                            
  67dd0ca  movzx edx,byte ptr [rbp+0x77]                 
  67dd0ce  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd0d4  nop                                           
  67dd0d5  mov eax,[rsi+0x8A8]                           
  67dd0db  sub eax,[rsi+0x8A0]                           
  67dd0e1  shr eax,1                                     
  67dd0e3  dec eax                                       
  67dd0e5  mov [rbp-0x48],ax                             
  67dd0e9  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd0f0  mov rax,[rcx]                                 
  67dd0f3  mov rax,[rax+0x10]                            
  67dd0f7  mov dl,0x4A                                   
  67dd0f9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd0ff  mov [rbp+0x77],al                             
  67dd102  mov rbx,[rsi+0x770]                           
  67dd109  cmp rbx,[rsi+0x778]                           
  67dd110  je short 0x67DD14C                            ; -> loc_67dd14c
  67dd112  mov rax,[rdi]                                 
  67dd115  mov [rbx],rax                                 
  67dd118  lea rcx,[rbx+8]                               
  67dd11c  lea rdx,[rdi+8]                               
  67dd120  call 0xE869FF0                                ; -> sub_e869ff0
  67dd125  nop                                           
  67dd126  mov rax,[rdi+0x80]                            
  67dd12d  mov [rbx+0x80],rax                            
  67dd134  mov qword ptr [rdi+0x80],0                    
  67dd13f  add qword ptr [rsi+0x770],0x88                
  67dd14a  jmp short 0x67DD15F                           ; -> loc_67dd15f

loc_67dd14c:  ; from 67dd110
  67dd14c  lea rcx,[rsi+0x768]                           
  67dd153  mov rdx,rbx                                   
  67dd156  mov r8,rdi                                    
  67dd159  call 0x6760710                                ; -> sub_6760710
  67dd15e  nop                                           

loc_67dd15f:  ; from 67dd14a
  67dd15f  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd166  mov rax,[rcx]                                 
  67dd169  mov rax,[rax+0x10]                            
  67dd16d  movzx edx,byte ptr [rbp+0x77]                 
  67dd171  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd177  nop                                           
  67dd178  mov rdi,[rbp+0xD0]                            
  67dd17f  mov qword ptr [rbp-0x58],0x3001               
  67dd187  mov eax,[rsi+0x770]                           
  67dd18d  sub eax,[rsi+0x768]                           
  67dd193  shr eax,3                                     
  67dd196  imul eax,0xFFFFF0F1                           
  67dd19c  dec eax                                       
  67dd19e  mov [rbp-0x2E],ax                             
  67dd1a2  lea rbx,[rsi+0x648]                           
  67dd1a9  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd1b0  mov rax,[rcx]                                 
  67dd1b3  mov rax,[rax+0x10]                            
  67dd1b7  mov dl,0x4A                                   
  67dd1b9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd1bf  mov [rbp+0x77],al                             
  67dd1c2  mov rcx,rbx                                   
  67dd1c5  mov rdx,rdi                                   
  67dd1c8  call 0x675FB30                                ; -> sub_675fb30
  67dd1cd  nop                                           
  67dd1ce  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd1d5  mov rax,[rcx]                                 
  67dd1d8  mov rax,[rax+0x10]                            
  67dd1dc  movzx edx,byte ptr [rbp+0x77]                 
  67dd1e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd1e6  nop                                           
  67dd1e7  mov eax,[rsi+0x650]                           
  67dd1ed  sub eax,[rsi+0x648]                           
  67dd1f3  mov rdi,[rbp+0xD8]                            
  67dd1fa  shr eax,3                                     
  67dd1fd  imul eax,0xFFFF8E39                           
  67dd203  dec eax                                       
  67dd205  mov [rbp-0x16],ax                             
  67dd209  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd210  mov rax,[rcx]                                 
  67dd213  mov rax,[rax+0x10]                            
  67dd217  mov dl,0x4A                                   
  67dd219  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd21f  mov [rbp+0x77],al                             
  67dd222  mov rdx,[rsi+0x680]                           
  67dd229  cmp rdx,[rsi+0x688]                           
  67dd230  je short 0x67DD258                            ; -> loc_67dd258
  67dd232  movss xmm0,[rdi]                              
  67dd236  movss [rdx],xmm0                              
  67dd23a  movss xmm0,[rdi+4]                            
  67dd23f  movss [rdx+4],xmm0                            
  67dd244  movss xmm0,[rdi+8]                            
  67dd249  movss [rdx+8],xmm0                            
  67dd24e  add qword ptr [rsi+0x680],0xC                 
  67dd256  jmp short 0x67DD268                           ; -> loc_67dd268

loc_67dd258:  ; from 67dd230
  67dd258  lea rcx,[rsi+0x678]                           
  67dd25f  mov r8,rdi                                    
  67dd262  call 0x1770A70                                ; -> sub_1770a70
  67dd267  nop                                           

loc_67dd268:  ; from 67dd256
  67dd268  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd26f  mov rax,[rcx]                                 
  67dd272  mov rax,[rax+0x10]                            
  67dd276  movzx edx,byte ptr [rbp+0x77]                 
  67dd27a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd280  nop                                           
  67dd281  mov qword ptr [rbp-0x58],0x2803001            
  67dd289  mov eax,[rsi+0x680]                           
  67dd28f  sub eax,[rsi+0x678]                           
  67dd295  mov rdi,[rbp+0xE0]                            
  67dd29c  shr eax,2                                     
  67dd29f  imul eax,0xFFFFAAAB                           
  67dd2a5  dec eax                                       
  67dd2a7  mov [rbp-0x1A],ax                             
  67dd2ab  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd2b2  mov rax,[rcx]                                 
  67dd2b5  mov rax,[rax+0x10]                            
  67dd2b9  mov dl,0x4A                                   
  67dd2bb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd2c1  mov [rbp+0x77],al                             
  67dd2c4  mov rdx,[rsi+0x758]                           
  67dd2cb  cmp rdx,[rsi+0x760]                           
  67dd2d2  je short 0x67DD331                            ; -> loc_67dd331
  67dd2d4  mov eax,[rdi+0x10]                            
  67dd2d7  mov [rdx+0x10],eax                            
  67dd2da  movups xmm0,[rdi]                             
  67dd2dd  movups [rdx],xmm0                             
  67dd2e0  movzx eax,byte ptr [rdi+0x14]                 
  67dd2e4  mov [rdx+0x14],al                             
  67dd2e7  movss xmm0,[rdi+0x18]                         
  67dd2ec  movss [rdx+0x18],xmm0                         
  67dd2f1  movss xmm0,[rdi+0x1C]                         
  67dd2f6  movss [rdx+0x1C],xmm0                         
  67dd2fb  movss xmm0,[rdi+0x20]                         
  67dd300  movss [rdx+0x20],xmm0                         
  67dd305  movss xmm0,[rdi+0x24]                         
  67dd30a  movss [rdx+0x24],xmm0                         
  67dd30f  movups xmm0,[rdi+0x28]                        
  67dd313  movups xmm1,[rdi+0x38]                        
  67dd317  movups xmm2,[rdi+0x47]                        
  67dd31b  movups [rdx+0x28],xmm0                        
  67dd31f  movups [rdx+0x38],xmm1                        
  67dd323  movups [rdx+0x47],xmm2                        
  67dd327  add qword ptr [rsi+0x758],0x58                
  67dd32f  jmp short 0x67DD341                           ; -> loc_67dd341

loc_67dd331:  ; from 67dd2d2
  67dd331  lea rcx,[rsi+0x750]                           
  67dd338  mov r8,rdi                                    
  67dd33b  call 0x6760A80                                ; -> sub_6760a80
  67dd340  nop                                           

loc_67dd341:  ; from 67dd32f
  67dd341  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd348  mov rax,[rcx]                                 
  67dd34b  mov rax,[rax+0x10]                            
  67dd34f  movzx edx,byte ptr [rbp+0x77]                 
  67dd353  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd359  nop                                           
  67dd35a  mov eax,[rsi+0x758]                           
  67dd360  sub eax,[rsi+0x750]                           
  67dd366  shr eax,3                                     
  67dd369  imul eax,0xFFFF8BA3                           
  67dd36f  dec eax                                       
  67dd371  mov [rbp-0x2C],ax                             
  67dd375  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd37c  mov rax,[rcx]                                 
  67dd37f  mov rax,[rax+0x10]                            
  67dd383  mov dl,0x4A                                   
  67dd385  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd38b  mov [rbp+0x77],al                             
  67dd38e  mov rdx,[rsi+0x830]                           
  67dd395  cmp rdx,[rsi+0x838]                           
  67dd39c  je short 0x67DD3AA                            ; -> loc_67dd3aa
  67dd39e  inc rdx                                       
  67dd3a1  mov [rsi+0x830],rdx                           
  67dd3a8  jmp short 0x67DD3B7                           ; -> loc_67dd3b7

loc_67dd3aa:  ; from 67dd39c
  67dd3aa  lea rcx,[rsi+0x828]                           
  67dd3b1  call 0x6760E60                                ; -> sub_6760e60
  67dd3b6  nop                                           

loc_67dd3b7:  ; from 67dd3a8
  67dd3b7  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd3be  mov rax,[rcx]                                 
  67dd3c1  mov rax,[rax+0x10]                            
  67dd3c5  movzx edx,byte ptr [rbp+0x77]                 
  67dd3c9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd3cf  nop                                           
  67dd3d0  mov qword ptr [rbp-0x58],0x2807021            
  67dd3d8  mov eax,[rsi+0x828]                           
  67dd3de  not eax                                       
  67dd3e0  add eax,[rsi+0x830]                           
  67dd3e6  mov [rbp-0x3E],ax                             
  67dd3ea  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd3f1  mov rax,[rcx]                                 
  67dd3f4  mov rax,[rax+0x10]                            
  67dd3f8  mov dl,0x4A                                   
  67dd3fa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd400  mov [rbp+0x77],al                             
  67dd403  mov rdx,[rsi+0x2D8]                           
  67dd40a  cmp rdx,[rsi+0x2E0]                           
  67dd411  je short 0x67DD41F                            ; -> loc_67dd41f
  67dd413  inc rdx                                       
  67dd416  mov [rsi+0x2D8],rdx                           
  67dd41d  jmp short 0x67DD42C                           ; -> loc_67dd42c

loc_67dd41f:  ; from 67dd411
  67dd41f  lea rcx,[rsi+0x2D0]                           
  67dd426  call 0x6760E60                                ; -> sub_6760e60
  67dd42b  nop                                           

loc_67dd42c:  ; from 67dd41d
  67dd42c  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd433  mov rax,[rcx]                                 
  67dd436  mov rax,[rax+0x10]                            
  67dd43a  movzx edx,byte ptr [rbp+0x77]                 
  67dd43e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd444  nop                                           
  67dd445  mov eax,[rsi+0x2D0]                           
  67dd44b  not eax                                       
  67dd44d  add eax,[rsi+0x2D8]                           
  67dd453  mov [rbp+0x34],ax                             
  67dd457  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd45e  mov rax,[rcx]                                 
  67dd461  mov rax,[rax+0x10]                            
  67dd465  mov dl,0x4A                                   
  67dd467  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd46d  mov [rbp+0x77],al                             
  67dd470  mov rdx,[rsi+0x608]                           
  67dd477  cmp rdx,[rsi+0x610]                           
  67dd47e  je short 0x67DD48C                            ; -> loc_67dd48c
  67dd480  inc rdx                                       
  67dd483  mov [rsi+0x608],rdx                           
  67dd48a  jmp short 0x67DD49C                           ; -> loc_67dd49c

loc_67dd48c:  ; from 67dd47e
  67dd48c  mov rcx,rsi                                   
  67dd48f  add rcx,0x600                                 
  67dd496  call 0x6760E60                                ; -> sub_6760e60
  67dd49b  nop                                           

loc_67dd49c:  ; from 67dd48a
  67dd49c  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd4a3  mov rax,[rcx]                                 
  67dd4a6  mov rax,[rax+0x10]                            
  67dd4aa  movzx edx,byte ptr [rbp+0x77]                 
  67dd4ae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd4b4  nop                                           
  67dd4b5  mov rax,0x4000000012807021                    
  67dd4bf  mov [rbp-0x58],rax                            
  67dd4c3  mov eax,[rsi+0x600]                           
  67dd4c9  not eax                                       
  67dd4cb  add eax,[rsi+0x608]                           
  67dd4d1  mov [rbp-0x10],ax                             
  67dd4d5  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd4dc  mov rax,[rcx]                                 
  67dd4df  mov rax,[rax+0x10]                            
  67dd4e3  mov dl,0x4A                                   
  67dd4e5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd4eb  mov [rbp+0x77],al                             
  67dd4ee  mov rax,[rsi+8]                               
  67dd4f2  cmp rax,[rsi+0x10]                            
  67dd4f6  je short 0x67DD514                            ; -> loc_67dd514
  67dd4f8  lea rdx,[rbp-0x58]                            
  67dd4fc  mov r8d,0xC8                                  
  67dd502  mov rcx,rax                                   
  67dd505  call 0xEEC6EC0                                ; -> sub_eec6ec0
  67dd50a  add qword ptr [rsi+8],0xC8                    
  67dd512  jmp short 0x67DD524                           ; -> loc_67dd524

loc_67dd514:  ; from 67dd4f6
  67dd514  lea r8,[rbp-0x58]                             
  67dd518  mov rcx,rsi                                   
  67dd51b  mov rdx,rax                                   
  67dd51e  call 0x5ABA6D0                                ; -> sub_5aba6d0
  67dd523  nop                                           

loc_67dd524:  ; from 67dd512
  67dd524  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd52b  mov rax,[rcx]                                 
  67dd52e  mov rax,[rax+0x10]                            
  67dd532  movzx edx,byte ptr [rbp+0x77]                 
  67dd536  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd53c  nop                                           
  67dd53d  add rsp,0x100                                 
  67dd544  pop rbx                                       
  67dd545  pop rdi                                       
  67dd546  pop rsi                                       
  67dd547  pop r14                                       
  67dd549  pop rbp                                       
  67dd54a  ret                                           
  67dd54b  nop [rax+rax]                                 
  67dd550  mov [rsp+0x10],rdx                            
  67dd555  push rbp                                      
  67dd556  push r14                                      
  67dd558  push rsi                                      
  67dd559  push rdi                                      
  67dd55a  push rbx                                      
  67dd55b  sub rsp,0x20                                  
  67dd55f  lea rbp,[rdx+0x80]                            
  67dd566  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd56d  mov rax,[rcx]                                 
  67dd570  mov rax,[rax+0x10]                            
  67dd574  movzx edx,byte ptr [rbp+0x77]                 
  67dd578  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd57e  nop                                           
  67dd57f  add rsp,0x20                                  
  67dd583  pop rbx                                       
  67dd584  pop rdi                                       
  67dd585  pop rsi                                       
  67dd586  pop r14                                       
  67dd588  pop rbp                                       
  67dd589  ret                                           
  67dd58a  nop [rax+rax]                                 
  67dd590  mov [rsp+0x10],rdx                            
  67dd595  push rbp                                      
  67dd596  push r14                                      
  67dd598  push rsi                                      
  67dd599  push rdi                                      
  67dd59a  push rbx                                      
  67dd59b  sub rsp,0x20                                  
  67dd59f  lea rbp,[rdx+0x80]                            
  67dd5a6  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd5ad  mov rax,[rcx]                                 
  67dd5b0  mov rax,[rax+0x10]                            
  67dd5b4  movzx edx,byte ptr [rbp+0x77]                 
  67dd5b8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd5be  nop                                           
  67dd5bf  add rsp,0x20                                  
  67dd5c3  pop rbx                                       
  67dd5c4  pop rdi                                       
  67dd5c5  pop rsi                                       
  67dd5c6  pop r14                                       
  67dd5c8  pop rbp                                       
  67dd5c9  ret                                           
  67dd5ca  nop [rax+rax]                                 
  67dd5d0  mov [rsp+0x10],rdx                            
  67dd5d5  push rbp                                      
  67dd5d6  push r14                                      
  67dd5d8  push rsi                                      
  67dd5d9  push rdi                                      
  67dd5da  push rbx                                      
  67dd5db  sub rsp,0x20                                  
  67dd5df  lea rbp,[rdx+0x80]                            
  67dd5e6  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd5ed  mov rax,[rcx]                                 
  67dd5f0  mov rax,[rax+0x10]                            
  67dd5f4  movzx edx,byte ptr [rbp+0x77]                 
  67dd5f8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  67dd5fe  nop                                           
  67dd5ff  add rsp,0x20                                  
  67dd603  pop rbx                                       
  67dd604  pop rdi                                       
  67dd605  pop rsi                                       
  67dd606  pop r14                                       
  67dd608  pop rbp                                       
  67dd609  ret                                           
  67dd60a  nop [rax+rax]                                 
  67dd610  mov [rsp+0x10],rdx                            
  67dd615  push rbp                                      
  67dd616  push r14                                      
  67dd618  push rsi                                      
  67dd619  push rdi                                      
  67dd61a  push rbx                                      
  67dd61b  sub rsp,0x20                                  
  67dd61f  lea rbp,[rdx+0x80]                            
  67dd626  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  67dd62d  mov rax,[rcx]                                 
  67dd630  mov rax,[rax+0x10]                            
  67dd634  movzx edx,byte ptr [rbp+0x77]                 
  ... (--max 400)
```

## CALLERS
```
  0x6646980 sub_6646980 size 0x9425
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x1770a70   sub_1770a70       unknown     [open]     [proven]  boundary=stl
  0x1ef6f90   sub_1ef6f90       unknown     [open]     [proven]  boundary=stl
  0x5aba5c0   sub_5aba5c0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_5aba5c0.cpp;src\client\features\render\native\helpers\sub_5aba5c0.h
  0x5aba6d0   sub_5aba6d0       unknown     [open]     [proven]  boundary=stl
  0x675f3b0   sub_675f3b0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_675f3b0.cpp;src\client\features\render\native\helpers\sub_675f3b0.h
  0x675fb30   sub_675fb30       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_675fb30.cpp;src\client\features\render\native\helpers\sub_675fb30.h
  0x6760710   sub_6760710       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_6760710.cpp;src\client\features\render\native\helpers\sub_6760710.h
  0x6760a80   sub_6760a80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_6760a80.cpp;src\client\features\render\native\helpers\sub_6760a80.h
  0x6760e60   sub_6760e60       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_6760e60.cpp;src\client\features\render\native\helpers\sub_6760e60.h
  0xe869ff0   sub_e869ff0       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e869ff0.cpp;src\client\features\render\native\d3d12\sub_e869ff0.h
  0xeec6ec0   sub_eec6ec0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6ec0.cpp;src\client\features\render\native\helpers\sub_eec6ec0.h

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  bc7a9d0.md  size 0x5e3  callees~102  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\bc7a9d0.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: - 0xE869FF0 — caller instruction `0xbc2bf2b  call 0xE869FF0` (rcx=&dst+0x98, rdx=&src+0x98 [V: 0xbc2bf19/0xbc2bf20]). Callee `sub_e869ff0` at 0xE869FF0 is a field-copy function (370 xrefs in). Absent from the CALLEES list (empty); present in docs/data/native_boundary.tsv but classified `lift` (not boundary) → not a boundary wrapper target → UNRESOLVED CALL for this unit. (from docs\progress\oc_U-EX1.bc2be20_r1.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

