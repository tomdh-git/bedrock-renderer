# ctxpack build 0xe80afc0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe80afc0
  size       : 0x27d (637 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xe80afc0..0xe80b23d)
```
sub_e80afc0  [0xe80afc0..0xe80cfc0)  size 0x2000  2 xrefs in
  e80afc0  push r14                                      
  e80afc2  push rsi                                      
  e80afc3  push rdi                                      
  e80afc4  push rbx                                      
  e80afc5  sub rsp,0x38                                  
  e80afc9  mov edi,edx                                   
  e80afcb  mov rsi,rcx                                   
  e80afce  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  e80afd5  xor rax,rsp                                   
  e80afd8  mov [rsp+0x30],rax                            
  e80afdd  lea rbx,[rsp+0x20]                            
  e80afe2  mov r8d,4                                     
  e80afe8  mov rcx,rbx                                   
  e80afeb  xor edx,edx                                   
  e80afed  call 0xEBCE430                                ; -> sub_ebce430
  e80aff2  mov [rsp+0x20],edi                            
  e80aff6  mov qword ptr [rsp+0x24],2                    
  e80afff  mov rcx,[rsi+0x400]                           ; R a0+0x400
  e80b006  mov rax,[rcx]                                 ; R *(a0+0x400)+0x0
  e80b009  mov rax,[rax+0x68]                            ; R *(*(a0+0x400)+0x0)+0x68
  e80b00d  mov edx,4                                     
  e80b012  mov r8,rbx                                    
  e80b015  mov r9d,0x10                                  
  e80b01b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80b021  test eax,eax                                  
  e80b023  setns cl                                      
  e80b026  mov eax,[rsp+0x2C]                            
  e80b02a  test eax,eax                                  
  e80b02c  setne dl                                      
  e80b02f  test cl,dl                                    
  e80b031  je short 0xE80B04D                            ; -> loc_e80b04d
  e80b033  mov ecx,[rsp+0x24]                            
  e80b037  mov [0x1285DC98],ecx                          ; [data_1285dc98]
  e80b03d  dec eax                                       
  e80b03f  mov [0x1285DC9C],eax                          ; [data_1285dc9c]
  e80b045  mov r14d,1                                    
  e80b04b  jmp short 0xE80B05E                           ; -> loc_e80b05e

loc_e80b04d:  ; from e80b031
  e80b04d  mov rax,[0x1285DC90]                          ; [data_1285dc90]
  e80b054  mov [0x1285DC98],rax                          ; [data_1285dc98]
  e80b05b  xor r14d,r14d                                 

loc_e80b05e:  ; from e80b04b
  e80b05e  lea rbx,[rsp+0x20]                            
  e80b063  mov r8d,4                                     
  e80b069  mov rcx,rbx                                   
  e80b06c  xor edx,edx                                   
  e80b06e  call 0xEBCE430                                ; -> sub_ebce430
  e80b073  mov [rsp+0x20],edi                            
  e80b077  mov qword ptr [rsp+0x24],4                    
  e80b080  mov rcx,[rsi+0x400]                           
  e80b087  mov rax,[rcx]                                 
  e80b08a  mov rax,[rax+0x68]                            
  e80b08e  mov edx,4                                     
  e80b093  mov r8,rbx                                    
  e80b096  mov r9d,0x10                                  
  e80b09c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80b0a2  test eax,eax                                  
  e80b0a4  setns cl                                      
  e80b0a7  mov eax,[rsp+0x2C]                            
  e80b0ab  test eax,eax                                  
  e80b0ad  setne dl                                      
  e80b0b0  test cl,dl                                    
  e80b0b2  je short 0xE80B0CE                            ; -> loc_e80b0ce
  e80b0b4  mov ecx,[rsp+0x24]                            
  e80b0b8  mov [0x1285DCA0],ecx                          ; [data_1285dca0]
  e80b0be  dec eax                                       
  e80b0c0  mov [0x1285DCA4],eax                          ; [data_1285dca4]
  e80b0c6  mov r14d,2                                    
  e80b0cc  jmp short 0xE80B0E0                           ; -> loc_e80b0e0

loc_e80b0ce:  ; from e80b0b2
  e80b0ce  lea rax,[0x1285DC90]                          ; [data_1285dc90]
  e80b0d5  mov rax,[rax+r14*8]                           
  e80b0d9  mov [0x1285DCA0],rax                          ; [data_1285dca0]

loc_e80b0e0:  ; from e80b0cc
  e80b0e0  lea rbx,[rsp+0x20]                            
  e80b0e5  mov r8d,4                                     
  e80b0eb  mov rcx,rbx                                   
  e80b0ee  xor edx,edx                                   
  e80b0f0  call 0xEBCE430                                ; -> sub_ebce430
  e80b0f5  mov [rsp+0x20],edi                            
  e80b0f9  mov qword ptr [rsp+0x24],8                    
  e80b102  mov rcx,[rsi+0x400]                           
  e80b109  mov rax,[rcx]                                 
  e80b10c  mov rax,[rax+0x68]                            
  e80b110  mov edx,4                                     
  e80b115  mov r8,rbx                                    
  e80b118  mov r9d,0x10                                  
  e80b11e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80b124  test eax,eax                                  
  e80b126  setns cl                                      
  e80b129  mov eax,[rsp+0x2C]                            
  e80b12d  test eax,eax                                  
  e80b12f  setne dl                                      
  e80b132  test cl,dl                                    
  e80b134  je short 0xE80B150                            ; -> loc_e80b150
  e80b136  mov ecx,[rsp+0x24]                            
  e80b13a  mov [0x1285DCA8],ecx                          ; [data_1285dca8]
  e80b140  dec eax                                       
  e80b142  mov [0x1285DCAC],eax                          ; [data_1285dcac]
  e80b148  mov r14d,3                                    
  e80b14e  jmp short 0xE80B162                           ; -> loc_e80b162

loc_e80b150:  ; from e80b134
  e80b150  lea rax,[0x1285DC90]                          ; [data_1285dc90]
  e80b157  mov rax,[rax+r14*8]                           
  e80b15b  mov [0x1285DCA8],rax                          ; [data_1285dca8]

loc_e80b162:  ; from e80b14e
  e80b162  lea rbx,[rsp+0x20]                            
  e80b167  mov r8d,4                                     
  e80b16d  mov rcx,rbx                                   
  e80b170  xor edx,edx                                   
  e80b172  call 0xEBCE430                                ; -> sub_ebce430
  e80b177  mov [rsp+0x20],edi                            
  e80b17b  mov qword ptr [rsp+0x24],0x10                 
  e80b184  mov rcx,[rsi+0x400]                           
  e80b18b  mov rax,[rcx]                                 
  e80b18e  mov rax,[rax+0x68]                            
  e80b192  mov edx,4                                     
  e80b197  mov r8,rbx                                    
  e80b19a  mov r9d,0x10                                  
  e80b1a0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80b1a6  test eax,eax                                  
  e80b1a8  setns cl                                      
  e80b1ab  mov eax,[rsp+0x2C]                            
  e80b1af  test eax,eax                                  
  e80b1b1  setne dl                                      
  e80b1b4  test cl,dl                                    
  e80b1b6  je short 0xE80B1CC                            ; -> loc_e80b1cc
  e80b1b8  mov ecx,[rsp+0x24]                            
  e80b1bc  mov [0x1285DCB0],ecx                          ; [data_1285dcb0]
  e80b1c2  dec eax                                       
  e80b1c4  mov [0x1285DCB4],eax                          ; [data_1285dcb4]
  e80b1ca  jmp short 0xE80B1DE                           ; -> loc_e80b1de

loc_e80b1cc:  ; from e80b1b6
  e80b1cc  lea rax,[0x1285DC90]                          ; [data_1285dc90]
  e80b1d3  mov rax,[rax+r14*8]                           
  e80b1d7  mov [0x1285DCB0],rax                          ; [data_1285dcb0]

loc_e80b1de:  ; from e80b1ca
  e80b1de  mov rdi,[rsi+0x19F60]                         
  e80b1e5  mov rsi,[rsi+0x19F68]                         
  e80b1ec  cmp rdi,rsi                                   
  e80b1ef  je short 0xE80B211                            ; -> loc_e80b211
  e80b1f1  nop [rax+rax]                                 

loc_e80b200:  ; from e80b20f
  e80b200  mov rcx,[rdi]                                 
  e80b203  call 0xE81A0C0                                ; -> sub_e81a0c0
  e80b208  add rdi,8                                     
  e80b20c  cmp rdi,rsi                                   
  e80b20f  jne short 0xE80B200                           ; -> loc_e80b200

loc_e80b211:  ; from e80b1ef
  e80b211  mov rax,[rsp+0x30]                            
  e80b216  xor rax,rsp                                   
  e80b219  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  e80b220  cmp rcx,rax                                   
  e80b223  jne short 0xE80B22F                           ; -> loc_e80b22f
  e80b225  add rsp,0x38                                  
  e80b229  pop rbx                                       
  e80b22a  pop rdi                                       
  e80b22b  pop rsi                                       
  e80b22c  pop r14                                       
  e80b22e  ret                                           

loc_e80b22f:  ; from e80b223
  e80b22f  mov rcx,[rsp+0x30]                            
  e80b234  xor rcx,rsp                                   
  e80b237  call 0xE951550                                ; -> sub_e951550
  e80b23c  int3                                          
  e80b23d  int3                                          
  e80b23e  int3                                          
  e80b23f  int3                                          
  e80b240  push rsi                                      
  e80b241  push rdi                                      
  e80b242  sub rsp,0x38                                  
  e80b246  mov eax,edx                                   
  e80b248  shr eax,3                                     
  e80b24b  cmp eax,1                                     
  e80b24e  adc eax,0                                     
  e80b251  shr r8d,4                                     
  e80b255  cmp r8d,1                                     
  e80b259  adc r8d,0                                     
  e80b25d  mov rdx,[rcx]                                 
  e80b260  test rdx,rdx                                  
  e80b263  je short 0xE80B27F                            ; -> loc_e80b27f
  e80b265  movzx r9d,word ptr [rcx+0xC]                  
  e80b26a  cmp eax,r9d                                   
  e80b26d  jne short 0xE80B27F                           ; -> loc_e80b27f
  e80b26f  movzx r9d,word ptr [rcx+0xE]                  
  e80b274  cmp r8d,r9d                                   
  e80b277  jne short 0xE80B27F                           ; -> loc_e80b27f
  e80b279  cmp byte ptr [rcx+0x10],0                     
  e80b27d  je short 0xE80B2FE                            ; -> loc_e80b2fe

loc_e80b27f:  ; from e80b263, e80b26d, e80b277
  e80b27f  mov byte ptr [rcx+0x10],0                     
  e80b283  mov [rcx+0xC],ax                              
  e80b287  mov [rcx+0xE],r8w                             
  e80b28c  mov esi,[rcx+8]                               
  e80b28f  movzx eax,ax                                  
  e80b292  movzx r8d,r8w                                 
  e80b296  imul r8d,eax                                  
  e80b29a  mov [rcx+8],r8d                               
  e80b29e  mov r9,[0x12ADF800]                           ; [data_12adf800]
  e80b2a5  test r9,r9                                    
  e80b2a8  je short 0xE80B2DD                            ; -> loc_e80b2dd
  e80b2aa  add r8d,r8d                                   
  e80b2ad  mov rax,[r9]                                  
  e80b2b0  mov rax,[rax+8]                               
  e80b2b4  mov dword ptr [rsp+0x28],0                    
  e80b2bc  mov qword ptr [rsp+0x20],0                    
  e80b2c5  mov rdi,rcx                                   
  e80b2c8  mov rcx,r9                                    
  e80b2cb  xor r9d,r9d                                   
  e80b2ce  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80b2d4  mov rcx,rdi                                   
  e80b2d7  mov r8d,[rdi+8]                               
  e80b2db  jmp short 0xE80B2DF                           ; -> loc_e80b2df

loc_e80b2dd:  ; from e80b2a8
  e80b2dd  xor eax,eax                                   

loc_e80b2df:  ; from e80b2db
  e80b2df  mov [rcx],rax                                 
  e80b2e2  cmp r8d,esi                                   
  e80b2e5  jbe short 0xE80B2FE                           ; -> loc_e80b2fe
  e80b2e7  sub r8d,esi                                   
  e80b2ea  add r8,r8                                     
  e80b2ed  lea rcx,[rax+rsi*2]                           
  e80b2f1  xor edx,edx                                   
  e80b2f3  add rsp,0x38                                  
  e80b2f7  pop rdi                                       
  e80b2f8  pop rsi                                       
  e80b2f9  jmp 0xEBCE430                                 ; -> sub_ebce430

loc_e80b2fe:  ; from e80b27d, e80b2e5
  e80b2fe  add rsp,0x38                                  
  e80b302  pop rdi                                       
  e80b303  pop rsi                                       
  e80b304  ret                                           
  e80b305  int3                                          
  e80b306  int3                                          
  e80b307  int3                                          
  e80b308  int3                                          
  e80b309  int3                                          
  e80b30a  int3                                          
  e80b30b  int3                                          
  e80b30c  int3                                          
  e80b30d  int3                                          
  e80b30e  int3                                          
  e80b30f  int3                                          
  e80b310  push r15                                      
  e80b312  push r14                                      
  e80b314  push r12                                      
  e80b316  push rsi                                      
  e80b317  push rdi                                      
  e80b318  push rbp                                      
  e80b319  push rbx                                      
  e80b31a  sub rsp,0x40                                  
  e80b31e  mov rsi,rcx                                   
  e80b321  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  e80b328  xor rax,rsp                                   
  e80b32b  mov [rsp+0x38],rax                            
  e80b330  xor eax,eax                                   
  e80b332  cmp dword ptr [rcx+0x2B0],0                   
  e80b339  setne al                                      
  e80b33c  shl eax,6                                     
  e80b33f  movzx ecx,byte ptr [rcx+0xC9C6D4]             
  e80b346  shl ecx,0x15                                  
  e80b349  or ecx,eax                                    
  e80b34b  or rcx,[0x12ADFA50]                           ; [data_12adfa50]
  e80b352  mov rax,0x7E3BDFD837                          
  e80b35c  or rax,rcx                                    
  e80b35f  mov [0x12ADFA50],rax                          ; [data_12adfa50]
  e80b366  mov rax,0x80000004000                         
  e80b370  mov [0x12AE0D60],rax                          ; [data_12ae0d60]
  e80b377  mov dword ptr [0x12AE0D70],8                  ; [data_12ae0d70]
  e80b381  mov dword ptr [0x12AE0D8C],4                  ; [data_12ae0d8c]
  e80b38b  mov eax,[rsi+0x2A4]                           
  e80b391  xor ecx,ecx                                   
  e80b393  cmp eax,2                                     
  e80b396  sete cl                                       
  e80b399  xor ecx,0x41                                  
  e80b39c  cmp eax,1                                     
  e80b39f  mov eax,0x10                                  
  e80b3a4  cmovne eax,ecx                                
  e80b3a7  mov [0x12AE0D80],eax                          ; [data_12ae0d80]
  e80b3ad  mov dword ptr [0x12AE0DC0],0x400              ; [data_12ae0dc0]
  e80b3b7  lea r14,[0xF4ED700]                           ; [data_f4ed700]
  e80b3be  xor edi,edi                                   
  e80b3c0  lea r15,[0x12ADF818]                          ; [data_12adf818]
  e80b3c7  lea rbx,[rsp+0x28]                            
  e80b3cc  jmp short 0xE80B3EA                           ; -> loc_e80b3ea
  e80b3ce  xchg ax,ax                                    

loc_e80b3d0:  ; from e80b4df, e80b4f5, e80b523, e80b54a, e80b557
  e80b3d0  mov [r15+rdi*2+0x15AC],r12w                   
  e80b3d9  inc rdi                                       
  e80b3dc  add r14,0x10                                  
  e80b3e0  cmp rdi,0x5D                                  
  e80b3e4  je 0xE80B55C                                  ; -> loc_e80b55c

loc_e80b3ea:  ; from e80b3cc
  e80b3ea  mov ecx,edi                                   
  e80b3ec  call 0xEBD1560                                ; -> sub_ebd1560
  e80b3f1  movzx eax,al                                  
  e80b3f4  mov eax,[r14+rax*8]                           
  e80b3f8  mov ebp,[r14+0xC]                             
  e80b3fc  test eax,eax                                  
  e80b3fe  je 0xE80B4F0                                  ; -> loc_e80b4f0
  e80b404  mov [rsp+0x28],eax                            
  e80b408  mov rcx,[rsi+0x400]                           
  e80b40f  mov rax,[rcx]                                 
  e80b412  mov rax,[rax+0x68]                            
  e80b416  mov edx,3                                     
  e80b41b  mov r8,rbx                                    
  e80b41e  mov r9d,0xC                                   
  e80b424  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80b42a  test eax,eax                                  
  e80b42c  js 0xE80B550                                  ; -> loc_e80b550
  e80b432  mov eax,[rsp+0x2C]                            
  e80b436  mov ecx,eax                                   
  e80b438  shr ecx,5                                     
  e80b43b  and ecx,1                                     
  e80b43e  mov edx,eax                                   
  e80b440  shr edx,3                                     
  e80b443  and edx,8                                     
  e80b446  or edx,ecx                                    
  e80b448  mov ecx,eax                                   
  e80b44a  shr ecx,1                                     
  e80b44c  and ecx,0x40                                  
  e80b44f  or ecx,edx                                    
  e80b451  xor edx,edx                                   
  e80b453  test al,7                                     
  e80b455  setne dl                                      
  e80b458  shl edx,9                                     
  e80b45b  mov r8d,eax                                   
  e80b45e  and r8d,0x100                                 
  e80b465  xor r9d,r9d                                   
  e80b468  test eax,0x14000                              
  e80b46d  setne r9b                                     
  e80b471  shl r9d,0xB                                   
  e80b475  shr eax,9                                     
  e80b478  and eax,0x3000                                
  e80b47d  lea r12d,[rcx+r8*4]                           
  e80b481  or r12d,eax                                   
  e80b484  or r12d,edx                                   
  e80b487  or r12d,r9d                                   
  e80b48a  test r12d,0x400                               
  e80b491  je short 0xE80B4F3                            ; -> loc_e80b4f3
  e80b493  and r12d,0x7BFF                               
  e80b49a  mov eax,[r14]                                 
  e80b49d  mov [rsp+0x28],eax                            
  e80b4a1  mov rcx,[rsi+0x400]                           
  e80b4a8  mov rax,[rcx]                                 
  e80b4ab  mov rax,[rax+0x68]                            
  e80b4af  mov edx,3                                     
  e80b4b4  mov r8,rbx                                    
  e80b4b7  mov r9d,0xC                                   
  e80b4bd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80b4c3  test eax,eax                                  
  e80b4c5  js short 0xE80B4F3                            ; -> loc_e80b4f3
  e80b4c7  xor eax,eax                                   
  e80b4c9  test byte ptr [rsp+0x30],0xC0                 
  e80b4ce  setne al                                      
  e80b4d1  shl eax,0xA                                   
  e80b4d4  movzx r12d,r12w                               
  e80b4d8  or r12d,eax                                   
  e80b4db  test ebp,ebp                                  
  e80b4dd  jne short 0xE80B4FB                           ; -> loc_e80b4fb
  e80b4df  jmp 0xE80B3D0                                 ; -> loc_e80b3d0
  e80b4e4  nop [rax+rax]                                 

loc_e80b4f0:  ; from e80b3fe
  e80b4f0  xor r12d,r12d                                 

loc_e80b4f3:  ; from e80b491, e80b4c5
  e80b4f3  test ebp,ebp                                  
  e80b4f5  je 0xE80B3D0                                  ; -> loc_e80b3d0

loc_e80b4fb:  ; from e80b4dd, e80b555
  e80b4fb  mov [rsp+0x28],ebp                            
  e80b4ff  mov rcx,[rsi+0x400]                           
  e80b506  mov rax,[rcx]                                 
  e80b509  mov rax,[rax+0x68]                            
  e80b50d  mov edx,3                                     
  e80b512  mov r8,rbx                                    
  e80b515  mov r9d,0xC                                   
  e80b51b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80b521  test eax,eax                                  
  e80b523  js 0xE80B3D0                                  ; -> loc_e80b3d0
  e80b529  movzx eax,word ptr [rsp+0x2C]                 
  e80b52e  mov ecx,eax                                   
  e80b530  shr ecx,4                                     
  e80b533  and ecx,2                                     
  e80b536  mov edx,eax                                   
  e80b538  shr edx,2                                     
  e80b53b  and edx,0x10                                  
  e80b53e  and eax,0x80                                  
  e80b543  or eax,edx                                    
  e80b545  or eax,ecx                                    
  e80b547  or r12d,eax                                   
  e80b54a  jmp 0xE80B3D0                                 ; -> loc_e80b3d0
  e80b54f  nop                                           

loc_e80b550:  ; from e80b42c
  e80b550  xor r12d,r12d                                 
  e80b553  test ebp,ebp                                  
  e80b555  jne short 0xE80B4FB                           ; -> loc_e80b4fb
  e80b557  jmp 0xE80B3D0                                 ; -> loc_e80b3d0

loc_e80b55c:  ; from e80b3e4
  e80b55c  mov eax,[rsi+0x278]                           
  e80b562  cmp eax,0xA0FF                                
  e80b567  jle short 0xE80B5B5                           ; -> loc_e80b5b5
  e80b569  cmp eax,0xB0FF                                
  e80b56e  jle 0xE80B628                                 ; -> loc_e80b628
  e80b574  cmp eax,0xB100                                
  e80b579  je 0xE80B69B                                  ; -> loc_e80b69b
  e80b57f  cmp eax,0xC000                                
  e80b584  je 0xE80B6D5                                  ; -> loc_e80b6d5
  e80b58a  cmp eax,0xC100                                
  e80b58f  jne 0xE80B6F2                                 ; -> loc_e80b6f2
  e80b595  lea rax,[0xF847A07]                           ; [data_f847a07]
  e80b59c  mov [rsp+0x28],rax                            
  e80b5a1  mov dword ptr [rsp+0x30],0                    
  e80b5a9  lea rsi,[0xF7E3F4F]                           ; [data_f7e3f4f] "DirectX 12.1"
  e80b5b0  jmp 0xE80B70D                                 ; -> loc_e80b70d

loc_e80b5b5:  ; from e80b567
  e80b5b5  cmp eax,0x92FF                                
  e80b5ba  jg short 0xE80B5F2                            ; -> loc_e80b5f2
  e80b5bc  cmp eax,0x9100                                
  e80b5c1  je 0xE80B65E                                  ; -> loc_e80b65e
  e80b5c7  cmp eax,0x9200                                
  e80b5cc  jne 0xE80B6F2                                 ; -> loc_e80b6f2
  e80b5d2  lea rax,[0xF847A07]                           ; [data_f847a07]
  e80b5d9  mov [rsp+0x28],rax                            
  e80b5de  mov dword ptr [rsp+0x30],0                    
  ... (--max 400)
```

## CALLERS
```
  0xe807ff0 sub_e807ff0 size 0x1734
  0xe81a610 sub_e81a610 size 0x670
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe81a0c0   sub_e81a0c0       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e81a0c0.cpp;src\client\features\render\native\d3d12\sub_e81a0c0.h
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt
  0xebce430   sub_ebce430       unknown     [open]     [proven]  unresolved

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
  - UNRESOLVED CALL: 0xEBCE430 - caller 0xe8262b2, 0xe8262c7, 0xe826ff2, 0xe827007 - not in native_functions.tsv or native_boundary.tsv (from docs\progress\oc_U-EX2.e82326d.c02.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

