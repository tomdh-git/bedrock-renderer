# ctxpack build 0xbc5f7b0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc5f7b0.md:e67e5cf197788d0138aa45d77f58752877b71c6ef2ae80c8e7bd4cd285b1dfd1,liftsrc=sub_bc5f7b0.cpp:c7d6164c49506cb95171ad884ae44d57374c49b208a99fc4fa72094f85fa5777,liftsrc=sub_bc5f7b0.h:2c0b7d40fb2680aefed901c8834124fd763a688a68048c85c2004305a023ba60,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc5f7b0
  size       : 0x11e (286 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbc5f7b0..0xbc5f8ce)
```
sub_bc5f7b0  [0xbc5f7b0..0xbc617b0)  size 0x2000  1 xrefs in
  bc5f7b0  push r15                                      
  bc5f7b2  push r14                                      
  bc5f7b4  push r12                                      
  bc5f7b6  push rsi                                      
  bc5f7b7  push rdi                                      
  bc5f7b8  push rbp                                      
  bc5f7b9  push rbx                                      
  bc5f7ba  sub rsp,0x50                                  
  bc5f7be  mov ebx,edx                                   
  bc5f7c0  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5f7c7  xor rax,rsp                                   
  bc5f7ca  mov [rsp+0x48],rax                            
  bc5f7cf  mov r15,[rcx]                                 ; R a0+0x0
  bc5f7d2  lea rdi,[r15+1]                               ; R *(a0+0x0)+0x1
  bc5f7d6  mov [rsp+0x40],rdi                            
  bc5f7db  cmp byte ptr [r15],0x5B                       ; R *(a0+0x0)+0x0
  bc5f7df  jne 0xBC5F89B                                 ; -> loc_bc5f89b
  bc5f7e5  mov rsi,rcx                                   
  bc5f7e8  lea r12,[0xF847A07]                           ; [data_f847a07]
  bc5f7ef  mov [rsp+0x30],r12                            
  bc5f7f4  mov dword ptr [rsp+0x38],0                    
  bc5f7fc  lea r14,[0xF59FECD]                           ; [data_f59fecd]
  bc5f803  mov rcx,r14                                   
  bc5f806  mov edx,0x7FFFFFFF                            
  bc5f80b  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc5f810  test eax,eax                                  
  bc5f812  je short 0xBC5F81D                            ; -> loc_bc5f81d
  bc5f814  mov [rsp+0x38],eax                            
  bc5f818  mov [rsp+0x30],r14                            

loc_bc5f81d:  ; from bc5f812
  bc5f81d  mov [rsp+0x20],r12                            
  bc5f822  mov dword ptr [rsp+0x28],0                    
  bc5f82a  mov rcx,rdi                                   
  bc5f82d  mov edx,0x7FFFFFFF                            
  bc5f832  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc5f837  test eax,eax                                  
  bc5f839  je short 0xBC5F844                            ; -> loc_bc5f844
  bc5f83b  mov [rsp+0x28],eax                            
  bc5f83f  mov [rsp+0x20],rdi                            

loc_bc5f844:  ; from bc5f839
  bc5f844  lea rcx,[rsp+0x20]                            
  bc5f849  lea rdx,[rsp+0x30]                            
  bc5f84e  mov r8d,2                                     
  bc5f854  call 0xEBCE570                                ; -> sub_ebce570
  bc5f859  test eax,eax                                  
  bc5f85b  je short 0xBC5F894                            ; -> loc_bc5f894
  bc5f85d  mov r8d,ebx                                   
  bc5f860  and r8b,0xF                                   
  bc5f864  lea rdi,[rsp+0x40]                            
  bc5f869  mov rcx,rdi                                   
  bc5f86c  mov dl,0x3B                                   
  bc5f86e  call 0xBC76380                                ; -> sub_bc76380
  bc5f873  mov ebp,eax                                   
  bc5f875  shr bl,4                                      
  bc5f878  mov rcx,rdi                                   
  bc5f87b  mov dl,0x6D                                   
  bc5f87d  mov r8d,ebx                                   
  bc5f880  call 0xBC76380                                ; -> sub_bc76380
  bc5f885  mov ebx,eax                                   
  bc5f887  shl bl,4                                      
  bc5f88a  or bl,bpl                                     
  bc5f88d  mov r15,[rsp+0x40]                            
  bc5f892  jmp short 0xBC5F898                           ; -> loc_bc5f898

loc_bc5f894:  ; from bc5f85b
  bc5f894  add r15,3                                     

loc_bc5f898:  ; from bc5f892
  bc5f898  mov [rsi],r15                                 

loc_bc5f89b:  ; from bc5f7df
  bc5f89b  mov rax,[rsp+0x48]                            
  bc5f8a0  xor rax,rsp                                   
  bc5f8a3  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5f8aa  cmp rcx,rax                                   
  bc5f8ad  jne short 0xBC5F8C0                           ; -> loc_bc5f8c0
  bc5f8af  mov eax,ebx                                   
  bc5f8b1  add rsp,0x50                                  
  bc5f8b5  pop rbx                                       
  bc5f8b6  pop rbp                                       
  bc5f8b7  pop rdi                                       
  bc5f8b8  pop rsi                                       
  bc5f8b9  pop r12                                       
  bc5f8bb  pop r14                                       
  bc5f8bd  pop r15                                       
  bc5f8bf  ret                                           

loc_bc5f8c0:  ; from bc5f8ad
  bc5f8c0  mov rcx,[rsp+0x48]                            
  bc5f8c5  xor rcx,rsp                                   
  bc5f8c8  call 0xE951550                                ; -> sub_e951550
  bc5f8cd  int3                                          
  bc5f8ce  int3                                          
  bc5f8cf  int3                                          
  bc5f8d0  push rsi                                      
  bc5f8d1  push rdi                                      
  bc5f8d2  push rbx                                      
  bc5f8d3  sub rsp,0x40                                  
  bc5f8d7  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5f8de  xor rax,rsp                                   
  bc5f8e1  mov [rsp+0x38],rax                            
  bc5f8e6  mov [rsp+0x34],edx                            
  bc5f8ea  movzx eax,word ptr [rcx+0x1DE9454]            
  bc5f8f1  movzx edx,word ptr [rcx+0x1DE9456]            
  bc5f8f8  cmp ax,dx                                     
  bc5f8fb  jae 0xBC5F9A7                                 ; -> loc_bc5f9a7
  bc5f901  movzx r9d,ax                                  
  bc5f905  lea r10d,[rax+1]                              
  bc5f909  mov [rcx+0x1DE9454],r10w                      
  bc5f911  movzx ebx,word ptr [rcx+r9*2+0x1DE9458]       
  bc5f91a  lea rdx,[rcx+rdx*2]                           
  bc5f91e  add rdx,0x1DE9458                             
  bc5f925  mov [rdx+rbx*2],ax                            
  bc5f929  mov [rsp+0x32],bx                             
  bc5f92e  cmp ebx,0xFFFF                                
  bc5f934  je short 0xBC5F9A7                            ; -> loc_bc5f9a7
  bc5f936  test r8,r8                                    
  bc5f939  je short 0xBC5F9AE                            ; -> loc_bc5f9ae
  bc5f93b  lea rdx,[rsp+0x30]                            
  bc5f940  mov rsi,rcx                                   
  bc5f943  mov rdi,r8                                    
  bc5f946  call 0xBC76490                                ; -> sub_bc76490
  bc5f94b  mov rcx,rsi                                   
  bc5f94e  movzx esi,word ptr [rsp+0x30]                 
  bc5f953  mov eax,[rdi]                                 
  bc5f955  mov [rcx+rbx*2+0x1EA6A60],si                  
  bc5f95d  inc word ptr [rcx+rsi*2+0x1EA69E0]            
  bc5f965  cmp esi,0xFFFF                                
  bc5f96b  je short 0xBC5F9CD                            ; -> loc_bc5f9cd
  bc5f96d  imul edx,eax,0x1EBCA77                        
  bc5f973  shr edx,0x13                                  
  bc5f976  imul edx,0x31                                 
  bc5f979  and edx,0x7F                                  
  bc5f97c  mov r8d,edx                                   
  bc5f97f  nop                                           

loc_bc5f980:  ; from bc5f9a3
  bc5f980  mov r8d,r8d                                   
  bc5f983  cmp word ptr [rcx+r8*2+0x1EA68E0],0xFFFF      
  bc5f98d  je short 0xBC5F9B6                            ; -> loc_bc5f9b6
  bc5f98f  cmp [rcx+r8*4+0x1EA66E0],eax                  
  bc5f997  je short 0xBC5F9CD                            ; -> loc_bc5f9cd
  bc5f999  inc r8d                                       
  bc5f99c  and r8d,0x7F                                  
  bc5f9a0  cmp r8d,edx                                   
  bc5f9a3  jne short 0xBC5F980                           ; -> loc_bc5f980
  bc5f9a5  jmp short 0xBC5F9CD                           ; -> loc_bc5f9cd

loc_bc5f9a7:  ; from bc5f8fb, bc5f934
  bc5f9a7  xor eax,eax                                   
  bc5f9a9  jmp 0xBC5FAF7                                 ; -> loc_bc5faf7

loc_bc5f9ae:  ; from bc5f939
  bc5f9ae  mov si,0xFFFF                                 
  bc5f9b2  xor edi,edi                                   
  bc5f9b4  jmp short 0xBC5F9D1                           ; -> loc_bc5f9d1

loc_bc5f9b6:  ; from bc5f98d
  bc5f9b6  mov [rcx+r8*4+0x1EA66E0],eax                  
  bc5f9be  mov [rcx+r8*2+0x1EA68E0],si                   
  bc5f9c7  inc dword ptr [rcx+0x1EA66DC]                 

loc_bc5f9cd:  ; from bc5f96b, bc5f997, bc5f9a5
  bc5f9cd  movzx edi,word ptr [rdi+4]                    

loc_bc5f9d1:  ; from bc5f9b4
  bc5f9d1  mov rbx,[rcx+0x1CFD0C8]                       
  bc5f9d8  mov byte ptr [rsp+0x30],7                     
  bc5f9dd  mov eax,[rbx+0xDC5818]                        
  bc5f9e3  lea rcx,[rbx+rax]                             
  bc5f9e7  add rcx,0xDC5820                              
  bc5f9ee  lea rdx,[rsp+0x30]                            
  bc5f9f3  mov r8d,1                                     
  bc5f9f9  call 0xEBCE390                                ; -> sub_ebce390
  bc5f9fe  mov eax,[rbx+0xDC5818]                        
  bc5fa04  and eax,0xFFFFFFFE                            
  bc5fa07  add eax,2                                     
  bc5fa0a  mov [rbx+0xDC5818],eax                        
  bc5fa10  lea rcx,[rbx+rax]                             
  bc5fa14  add rcx,0xDC5820                              
  bc5fa1b  lea rdx,[rsp+0x32]                            
  bc5fa20  mov r8d,2                                     
  bc5fa26  call 0xEBCE390                                ; -> sub_ebce390
  bc5fa2b  mov eax,[rbx+0xDC5818]                        
  bc5fa31  add eax,5                                     
  bc5fa34  and eax,0xFFFFFFFC                            
  bc5fa37  mov [rbx+0xDC5818],eax                        
  bc5fa3d  lea rcx,[rbx+rax]                             
  bc5fa41  add rcx,0xDC5820                              
  bc5fa48  lea rdx,[rsp+0x34]                            
  bc5fa4d  mov r8d,4                                     
  bc5fa53  call 0xEBCE390                                ; -> sub_ebce390
  bc5fa58  mov eax,[rbx+0xDC5818]                        
  bc5fa5e  mov word ptr [rsp+0x30],0                     
  bc5fa65  add eax,5                                     
  bc5fa68  and eax,0xFFFFFFFE                            
  bc5fa6b  mov [rbx+0xDC5818],eax                        
  bc5fa71  lea rcx,[rbx+rax]                             
  bc5fa75  add rcx,0xDC5820                              
  bc5fa7c  lea rdx,[rsp+0x30]                            
  bc5fa81  mov r8d,2                                     
  bc5fa87  call 0xEBCE390                                ; -> sub_ebce390
  bc5fa8c  add dword ptr [rbx+0xDC5818],2                
  bc5fa93  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc5fa9a  mov r8d,[rsp+0x34]                            
  bc5fa9f  add r8d,0xF                                   
  bc5faa3  and r8d,0xFFFFFFF0                            
  bc5faa7  add r8d,0x20                                  
  bc5faab  mov rax,[rcx]                                 
  bc5faae  mov rax,[rax+8]                               
  bc5fab2  mov dword ptr [rsp+0x28],0                    
  bc5faba  mov qword ptr [rsp+0x20],0                    
  bc5fac3  mov r9d,0x10                                  
  bc5fac9  xor edx,edx                                   
  bc5facb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5fad1  lea rcx,[rax+0x20]                            
  bc5fad5  mov [rax],rcx                                 
  bc5fad8  mov ecx,[rsp+0x34]                            
  bc5fadc  mov [rax+8],ecx                               
  bc5fadf  mov dword ptr [rax+0xC],0                     
  bc5fae6  mov [rax+0x10],di                             
  bc5faea  movzx ecx,word ptr [rsp+0x32]                 
  bc5faef  mov [rax+0x12],cx                             
  bc5faf3  mov [rax+0x14],si                             

loc_bc5faf7:  ; from bc5f9a9
  bc5faf7  mov rcx,[rsp+0x38]                            
  bc5fafc  xor rcx,rsp                                   
  bc5faff  mov rdx,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5fb06  cmp rdx,rcx                                   
  bc5fb09  jne short 0xBC5FB13                           ; -> loc_bc5fb13
  bc5fb0b  add rsp,0x40                                  
  bc5fb0f  pop rbx                                       
  bc5fb10  pop rdi                                       
  bc5fb11  pop rsi                                       
  bc5fb12  ret                                           

loc_bc5fb13:  ; from bc5fb09
  bc5fb13  mov rcx,[rsp+0x38]                            
  bc5fb18  xor rcx,rsp                                   
  bc5fb1b  call 0xE951550                                ; -> sub_e951550
  bc5fb20  int3                                          
  bc5fb21  int3                                          
  bc5fb22  int3                                          
  bc5fb23  int3                                          
  bc5fb24  int3                                          
  bc5fb25  int3                                          
  bc5fb26  int3                                          
  bc5fb27  int3                                          
  bc5fb28  int3                                          
  bc5fb29  int3                                          
  bc5fb2a  int3                                          
  bc5fb2b  int3                                          
  bc5fb2c  int3                                          
  bc5fb2d  int3                                          
  bc5fb2e  int3                                          
  bc5fb2f  int3                                          
  bc5fb30  push rsi                                      
  bc5fb31  sub rsp,0x40                                  
  bc5fb35  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5fb3c  xor rax,rsp                                   
  bc5fb3f  mov [rsp+0x38],rax                            
  bc5fb44  mov [rsp+0x34],edx                            
  bc5fb48  movzx eax,word ptr [rcx+0x1DE534C]            
  bc5fb4f  movzx edx,word ptr [rcx+0x1DE534E]            
  bc5fb56  cmp ax,dx                                     
  bc5fb59  jae 0xBC5FCB4                                 ; -> loc_bc5fcb4
  bc5fb5f  movzx r8d,ax                                  
  bc5fb63  lea r9d,[rax+1]                               
  bc5fb67  mov [rcx+0x1DE534C],r9w                       
  bc5fb6f  movzx r8d,word ptr [rcx+r8*2+0x1DE5350]       
  bc5fb78  lea rdx,[rcx+rdx*2]                           
  bc5fb7c  add rdx,0x1DE5350                             
  bc5fb83  mov [rdx+r8*2],ax                             
  bc5fb88  mov [rsp+0x32],r8w                            
  bc5fb8e  cmp r8d,0xFFFF                                
  bc5fb95  je 0xBC5FCB4                                  ; -> loc_bc5fcb4
  bc5fb9b  mov rsi,[rcx+0x1CFD0C8]                       
  bc5fba2  mov byte ptr [rsp+0x30],5                     
  bc5fba7  mov eax,[rsi+0xDC5818]                        
  bc5fbad  lea rcx,[rsi+rax]                             
  bc5fbb1  add rcx,0xDC5820                              
  bc5fbb8  lea rdx,[rsp+0x30]                            
  bc5fbbd  mov r8d,1                                     
  bc5fbc3  call 0xEBCE390                                ; -> sub_ebce390
  bc5fbc8  mov eax,[rsi+0xDC5818]                        
  bc5fbce  and eax,0xFFFFFFFE                            
  bc5fbd1  add eax,2                                     
  bc5fbd4  mov [rsi+0xDC5818],eax                        
  bc5fbda  lea rcx,[rsi+rax]                             
  bc5fbde  add rcx,0xDC5820                              
  bc5fbe5  lea rdx,[rsp+0x32]                            
  bc5fbea  mov r8d,2                                     
  bc5fbf0  call 0xEBCE390                                ; -> sub_ebce390
  bc5fbf5  mov eax,[rsi+0xDC5818]                        
  bc5fbfb  add eax,5                                     
  bc5fbfe  and eax,0xFFFFFFFC                            
  bc5fc01  mov [rsi+0xDC5818],eax                        
  bc5fc07  lea rcx,[rsi+rax]                             
  bc5fc0b  add rcx,0xDC5820                              
  bc5fc12  lea rdx,[rsp+0x34]                            
  bc5fc17  mov r8d,4                                     
  bc5fc1d  call 0xEBCE390                                ; -> sub_ebce390
  bc5fc22  mov eax,[rsi+0xDC5818]                        
  bc5fc28  mov word ptr [rsp+0x30],0                     
  bc5fc2f  add eax,5                                     
  bc5fc32  and eax,0xFFFFFFFE                            
  bc5fc35  mov [rsi+0xDC5818],eax                        
  bc5fc3b  lea rcx,[rsi+rax]                             
  bc5fc3f  add rcx,0xDC5820                              
  bc5fc46  lea rdx,[rsp+0x30]                            
  bc5fc4b  mov r8d,2                                     
  bc5fc51  call 0xEBCE390                                ; -> sub_ebce390
  bc5fc56  add dword ptr [rsi+0xDC5818],2                
  bc5fc5d  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc5fc64  mov r8d,[rsp+0x34]                            
  bc5fc69  add r8d,0xF                                   
  bc5fc6d  and r8d,0xFFFFFFF0                            
  bc5fc71  add r8d,0x20                                  
  bc5fc75  mov rax,[rcx]                                 
  bc5fc78  mov rax,[rax+8]                               
  bc5fc7c  mov dword ptr [rsp+0x28],0                    
  bc5fc84  mov qword ptr [rsp+0x20],0                    
  bc5fc8d  mov r9d,0x10                                  
  bc5fc93  xor edx,edx                                   
  bc5fc95  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5fc9b  lea rcx,[rax+0x20]                            
  bc5fc9f  mov [rax],rcx                                 
  bc5fca2  mov ecx,[rsp+0x34]                            
  bc5fca6  mov [rax+8],ecx                               
  bc5fca9  movzx ecx,word ptr [rsp+0x32]                 
  bc5fcae  mov [rax+0x10],cx                             
  bc5fcb2  jmp short 0xBC5FCB6                           ; -> loc_bc5fcb6

loc_bc5fcb4:  ; from bc5fb59, bc5fb95
  bc5fcb4  xor eax,eax                                   

loc_bc5fcb6:  ; from bc5fcb2
  bc5fcb6  mov rcx,[rsp+0x38]                            
  bc5fcbb  xor rcx,rsp                                   
  bc5fcbe  mov rdx,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5fcc5  cmp rdx,rcx                                   
  bc5fcc8  jne short 0xBC5FCD0                           ; -> loc_bc5fcd0
  bc5fcca  add rsp,0x40                                  
  bc5fcce  pop rsi                                       
  bc5fccf  ret                                           

loc_bc5fcd0:  ; from bc5fcc8
  bc5fcd0  mov rcx,[rsp+0x38]                            
  bc5fcd5  xor rcx,rsp                                   
  bc5fcd8  call 0xE951550                                ; -> sub_e951550
  bc5fcdd  int3                                          
  bc5fcde  int3                                          
  bc5fcdf  int3                                          
  bc5fce0  push r15                                      
  bc5fce2  push r14                                      
  bc5fce4  push r13                                      
  bc5fce6  push r12                                      
  bc5fce8  push rsi                                      
  bc5fce9  push rdi                                      
  bc5fcea  push rbp                                      
  bc5fceb  push rbx                                      
  bc5fcec  sub rsp,0x158                                 
  bc5fcf3  movaps [rsp+0x140],xmm14                      
  bc5fcfc  movaps [rsp+0x130],xmm13                      
  bc5fd05  movdqa [rsp+0x120],xmm12                      
  bc5fd0f  movaps [rsp+0x110],xmm11                      
  bc5fd18  movaps [rsp+0x100],xmm10                      
  bc5fd21  movaps [rsp+0xF0],xmm9                        
  bc5fd2a  movaps [rsp+0xE0],xmm8                        
  bc5fd33  movaps [rsp+0xD0],xmm7                        
  bc5fd3b  movaps [rsp+0xC0],xmm6                        
  bc5fd43  mov rsi,r8                                    
  bc5fd46  mov [rsp+0x28],rdx                            
  bc5fd4b  mov [rsp+0x38],rcx                            
  bc5fd50  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5fd57  xor rax,rsp                                   
  bc5fd5a  mov [rsp+0xB8],rax                            
  bc5fd62  cmp byte ptr [r8+0x10],0                      
  bc5fd67  xorps xmm6,xmm6                               
  bc5fd6a  movss xmm7,[0xEF3F000]                        ; [data_ef3f000]
  bc5fd72  je short 0xBC5FD83                            ; -> loc_bc5fd83
  bc5fd74  je short 0xBC5FD88                            ; -> loc_bc5fd88

loc_bc5fd76:  ; from bc5fd86
  bc5fd76  jne short 0xBC5FD92                           ; -> loc_bc5fd92

loc_bc5fd78:  ; from bc5fd90
  bc5fd78  movss xmm8,[0xF085AA8]                        ; [data_f085aa8] = sub_1800000
  bc5fd81  jmp short 0xBC5FD9B                           ; -> loc_bc5fd9b

loc_bc5fd83:  ; from bc5fd72
  bc5fd83  movaps xmm6,xmm7                              
  bc5fd86  jne short 0xBC5FD76                           ; -> loc_bc5fd76

loc_bc5fd88:  ; from bc5fd74
  bc5fd88  movss xmm7,[0xEEC8060]                        ; [data_eec8060]
  bc5fd90  je short 0xBC5FD78                            ; -> loc_bc5fd78

loc_bc5fd92:  ; from bc5fd76
  bc5fd92  movss xmm8,[0xEFC13A4]                        ; [data_efc13a4] = sub_1000000

loc_bc5fd9b:  ; from bc5fd81
  bc5fd9b  mov rcx,[rsp+0x38]                            
  bc5fda0  mov rax,[rcx]                                 
  bc5fda3  mov rax,[rax+0x198]                           
  bc5fdaa  mov rdx,[rsp+0x28]                            
  bc5fdaf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5fdb5  movzx ecx,word ptr [rsi+0xE]                  
  bc5fdb9  test cx,cx                                    
  bc5fdbc  je 0xBC60072                                  ; -> loc_bc60072
  bc5fdc2  xor r13d,r13d                                 
  bc5fdc5  movss xmm9,[0xEFC13A4]                        ; [data_efc13a4] = sub_1000000
  bc5fdce  movss xmm10,[0xF2CC750]                       ; [data_f2cc750]
  bc5fdd7  movss xmm11,[0xF441400]                       ; [data_f441400]
  bc5fde0  movq xmm12,[0xF441410]                        ; [data_f441410]
  bc5fde9  xor ebx,ebx                                   
  bc5fdeb  xor edi,edi                                   
  bc5fded  jmp short 0xBC5FE25                           ; -> loc_bc5fe25
  bc5fdef  nop                                           

loc_bc5fdf0:  ; from bc5fe2a
  bc5fdf0  mov r8d,ebx                                   
  bc5fdf3  xor ebp,ebp                                   

loc_bc5fdf5:  ; from bc5fe5c, bc6006d
  bc5fdf5  mov rcx,[rsp+0x38]                            
  bc5fdfa  mov rax,[rcx]                                 
  bc5fdfd  mov rax,[rax+0x1A0]                           
  bc5fe04  mov r14d,r8d                                  
  bc5fe07  mov rdx,[rsp+0x28]                            
  bc5fe0c  mov r8d,ebp                                   
  bc5fe0f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5fe15  movzx ecx,word ptr [rsi+0xE]                  
  bc5fe19  mov ebx,r14d                                  
  bc5fe1c  cmp r14d,ecx                                  
  bc5fe1f  jae 0xBC60072                                 ; -> loc_bc60072

loc_bc5fe25:  ; from bc5fded
  bc5fe25  movzx eax,cx                                  
  bc5fe28  cmp ebx,eax                                   
  bc5fe2a  jae short 0xBC5FDF0                           ; -> loc_bc5fdf0
  bc5fe2c  mov rdx,[rsp+0x28]                            
  bc5fe31  mov rax,[rdx+8]                               
  bc5fe35  mov rdx,[rdx+0x10]                            
  bc5fe39  mov r12,[rdx]                                 
  bc5fe3c  mov r15,[rax]                                 
  bc5fe3f  movzx eax,word ptr [rsi+0xC]                  
  bc5fe43  xor ebp,ebp                                   
  bc5fe45  xor r14d,r14d                                 
  ... (--max 400)
```

## CALLERS
```
  0xbc5f630 sub_bc5f630 size 0x178
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbc76380   sub_bc76380       set         [open]     [proven]  src=src\client\features\render\native\sub_bc76380.cpp;src\client\features\render\native\sub_bc76380.h;src\client\features\render\native\bgfx\sub_bc76380.cpp;src\client\features\render\native\bgfx\sub_bc76380.h
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt
  0xebce570   sub_ebce570       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_ebce570.cpp;src\client\features\render\native\helpers\sub_ebce570.h
  0xebce5e0   sub_ebce5e0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_ebce5e0.cpp;src\client\features\render\native\helpers\sub_ebce5e0.h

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
  - UNRESOLVED CALL: (not in CALLEES list {0xbc76380}; docs/data/native_boundary.tsv missing) (from docs\progress\oc_U-EX1.bc5f7b0_r1.md)
  - UNRESOLVED CALL: - 0xEBCE5E0 at `0xbc5f80b  call 0xEBCE5E0` (rcx=0xF59FECD, edx=0x7FFFFFFF, eax tested) and at `0xbc5f832  call 0xEBCE5E0` (rcx=rdi=*a0+1, edx=0x7FFFFFFF, eax tested). Target not in CALLEES list (only 0xbc76380); docs/data/native_boundary.tsv does not exist; no wrapper invented. (from docs\progress\oc_U-EX1.bc5f7b0_r1.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

