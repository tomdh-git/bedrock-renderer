# ctxpack build 0xbc6af50

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc6af50.md:39505ecbacf3aa132660db2f894458dd91f8ac00c9d0fb7e45bdd23f081a5009,liftsrc=sub_bc6af50.cpp:509f7004f41ae4dbf7e8e3d6199d91f977e4f127152089ff1b6ccb1fa0a35df8,liftsrc=sub_bc6af50.h:0266ad0fef1ed00fcf5055f034cd033fa190e4c172dc7fff744efea13e07f99e,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc6af50
  size       : 0x1f3 (499 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 4

## EXACT LISTING (0xbc6af50..0xbc6b143)
```
sub_bc6af50  [0xbc6af50..0xbc6cf50)  size 0x2000  5 xrefs in
  bc6af50  push r15                                      
  bc6af52  push r14                                      
  bc6af54  push r13                                      
  bc6af56  push r12                                      
  bc6af58  push rsi                                      
  bc6af59  push rdi                                      
  bc6af5a  push rbp                                      
  bc6af5b  push rbx                                      
  bc6af5c  sub rsp,0xC8                                  
  bc6af63  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc6af6a  xor rax,rsp                                   
  bc6af6d  mov [rsp+0xC0],rax                            
  bc6af75  test cl,cl                                    
  bc6af77  je 0xBC6B053                                  ; -> loc_bc6b053
  bc6af7d  mov rdi,rdx                                   
  bc6af80  test rdx,rdx                                  
  bc6af83  je 0xBC6B053                                  ; -> loc_bc6b053
  bc6af89  mov ebx,ecx                                   
  bc6af8b  lea r15,[0x127CA028]                          ; [data_127ca028]
  bc6af92  xor esi,esi                                   
  bc6af94  lea r14,[rsp+0x24]                            
  bc6af99  mov r13,[0xF9A8770]                           ; [data_f9a8770]
  bc6afa0  mov rbp,[0xF9A8780]                           ; [data_f9a8780]
  bc6afa7  xor r12d,r12d                                 
  bc6afaa  jmp short 0xBC6AFC1                           ; -> loc_bc6afc1
  bc6afac  nop [rax]                                     

loc_bc6afb0:  ; from bc6b026, bc6b033, bc6b03d, bc6b04e
  bc6afb0  inc r12                                       
  bc6afb3  add r15,0x28                                  
  bc6afb7  cmp r12,0xB                                   
  bc6afbb  je 0xBC6B105                                  ; -> loc_bc6b105

loc_bc6afc1:  ; from bc6afaa
  bc6afc1  lea eax,[r12-1]                               
  bc6afc6  cmp al,1                                      
  bc6afc8  ja short 0xBC6B030                            ; -> loc_bc6b030
  bc6afca  mov r8d,0x9C                                  
  bc6afd0  mov rcx,r14                                   
  bc6afd3  xor edx,edx                                   
  bc6afd5  call 0xEBCE430                                ; -> sub_ebce430
  bc6afda  mov rax,0x50000009C                           
  bc6afe4  mov [rsp+0x24],rax                            
  bc6afe9  mov dword ptr [rsp+0x2C],2                    
  bc6aff1  xor ecx,ecx                                   
  bc6aff3  mov edx,2                                     
  bc6aff8  mov r8b,5                                     
  bc6affb  call r13                                      
  bc6affe  mov rcx,rax                                   
  bc6b001  mov edx,1                                     
  bc6b006  mov r8b,5                                     
  bc6b009  call r13                                      
  bc6b00c  mov rcx,r14                                   
  bc6b00f  mov edx,3                                     
  bc6b014  mov r8,rax                                    
  bc6b017  call rbp                                      
  bc6b019  test eax,eax                                  
  bc6b01b  sete al                                       
  bc6b01e  cmp sil,bl                                    
  bc6b021  setb cl                                       
  bc6b024  test al,cl                                    
  bc6b026  je short 0xBC6AFB0                            ; -> loc_bc6afb0
  bc6b028  jmp short 0xBC6B039                           ; -> loc_bc6b039
  bc6b02a  nop [rax+rax]                                 

loc_bc6b030:  ; from bc6afc8
  bc6b030  cmp sil,bl                                    
  bc6b033  jae 0xBC6AFB0                                 ; -> loc_bc6afb0

loc_bc6b039:  ; from bc6b028
  bc6b039  cmp byte ptr [r15],1                          
  bc6b03d  jne 0xBC6AFB0                                 ; -> loc_bc6afb0
  bc6b043  movzx eax,sil                                 
  bc6b047  inc sil                                       
  bc6b04a  mov [rdi+rax*4],r12d                          ; W a1+0x0+idx
  bc6b04e  jmp 0xBC6AFB0                                 ; -> loc_bc6afb0

loc_bc6b053:  ; from bc6af77, bc6af83
  bc6b053  lea rdi,[rsp+0x24]                            
  bc6b058  mov r8d,0x9C                                  
  bc6b05e  mov rcx,rdi                                   
  bc6b061  xor edx,edx                                   
  bc6b063  call 0xEBCE430                                ; -> sub_ebce430
  bc6b068  mov r14,0x50000009C                           
  bc6b072  mov [rsp+0x24],r14                            
  bc6b077  mov dword ptr [rsp+0x2C],2                    
  bc6b07f  mov rbx,[0xF9A8770]                           ; [data_f9a8770]
  bc6b086  xor ecx,ecx                                   
  bc6b088  mov edx,2                                     
  bc6b08d  mov r8b,5                                     
  bc6b090  call rbx                                      
  bc6b092  mov rcx,rax                                   
  bc6b095  mov edx,1                                     
  bc6b09a  mov r8b,5                                     
  bc6b09d  call rbx                                      
  bc6b09f  mov r15,[0xF9A8780]                           ; [data_f9a8780]
  bc6b0a6  mov rcx,rdi                                   
  bc6b0a9  mov edx,3                                     
  bc6b0ae  mov r8,rax                                    
  bc6b0b1  call r15                                      
  bc6b0b4  test eax,eax                                  
  bc6b0b6  sete sil                                      
  bc6b0ba  mov r8d,0x9C                                  
  bc6b0c0  mov rcx,rdi                                   
  bc6b0c3  xor edx,edx                                   
  bc6b0c5  call 0xEBCE430                                ; -> sub_ebce430
  bc6b0ca  mov [rsp+0x24],r14                            
  bc6b0cf  mov dword ptr [rsp+0x2C],2                    
  bc6b0d7  xor ecx,ecx                                   
  bc6b0d9  mov edx,2                                     
  bc6b0de  mov r8b,5                                     
  bc6b0e1  call rbx                                      
  bc6b0e3  mov rcx,rax                                   
  bc6b0e6  mov edx,1                                     
  bc6b0eb  mov r8b,5                                     
  bc6b0ee  call rbx                                      
  bc6b0f0  mov rcx,rdi                                   
  bc6b0f3  mov edx,3                                     
  bc6b0f8  mov r8,rax                                    
  bc6b0fb  call r15                                      
  bc6b0fe  cmp eax,1                                     
  bc6b101  adc sil,9                                     

loc_bc6b105:  ; from bc6afbb
  bc6b105  mov rax,[rsp+0xC0]                            
  bc6b10d  xor rax,rsp                                   
  bc6b110  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bc6b117  cmp rcx,rax                                   
  bc6b11a  jne short 0xBC6B132                           ; -> loc_bc6b132
  bc6b11c  mov eax,esi                                   
  bc6b11e  add rsp,0xC8                                  
  bc6b125  pop rbx                                       
  bc6b126  pop rbp                                       
  bc6b127  pop rdi                                       
  bc6b128  pop rsi                                       
  bc6b129  pop r12                                       
  bc6b12b  pop r13                                       
  bc6b12d  pop r14                                       
  bc6b12f  pop r15                                       
  bc6b131  ret                                           

loc_bc6b132:  ; from bc6b11a
  bc6b132  mov rcx,[rsp+0xC0]                            
  bc6b13a  xor rcx,rsp                                   
  bc6b13d  call 0xE951550                                ; -> sub_e951550
  bc6b142  int3                                          
  bc6b143  int3                                          
  bc6b144  int3                                          
  bc6b145  int3                                          
  bc6b146  int3                                          
  bc6b147  int3                                          
  bc6b148  int3                                          
  bc6b149  int3                                          
  bc6b14a  int3                                          
  bc6b14b  int3                                          
  bc6b14c  int3                                          
  bc6b14d  int3                                          
  bc6b14e  int3                                          
  bc6b14f  int3                                          
  bc6b150  push rbp                                      
  bc6b151  push rsi                                      
  bc6b152  push rdi                                      
  bc6b153  sub rsp,0x40                                  
  bc6b157  lea rbp,[rsp+0x40]                            
  bc6b15c  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bc6b164  test ecx,ecx                                  
  bc6b166  je short 0xBC6B1C9                            ; -> loc_bc6b1c9
  bc6b168  cmp ecx,1                                     
  bc6b16b  jne 0xBC6B2CF                                 ; -> loc_bc6b2cf
  bc6b171  mov rsi,[0x12AE1748]                          ; [data_12ae1748]
  bc6b178  test rsi,rsi                                  
  bc6b17b  je short 0xBC6B1BE                            ; -> loc_bc6b1be
  bc6b17d  mov rdi,[0x12ADF800]                          ; [data_12adf800]
  bc6b184  mov rcx,rsi                                   
  bc6b187  call 0xBC7AFC0                                ; -> sub_bc7afc0
  bc6b18c  test rdi,rdi                                  
  bc6b18f  je short 0xBC6B1BE                            ; -> loc_bc6b1be
  bc6b191  mov rax,[rdi]                                 
  bc6b194  mov rax,[rax+8]                               
  bc6b198  mov dword ptr [rsp+0x28],0                    
  bc6b1a0  mov qword ptr [rsp+0x20],0                    
  bc6b1a9  mov r9d,0x40                                  
  bc6b1af  mov rcx,rdi                                   
  bc6b1b2  mov rdx,rsi                                   
  bc6b1b5  xor r8d,r8d                                   
  bc6b1b8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc6b1be:  ; from bc6b17b, bc6b18f
  bc6b1be  mov qword ptr [0x12AE1748],0                  ; [data_12ae1748]

loc_bc6b1c9:  ; from bc6b166
  bc6b1c9  mov rsi,[0x12AE1758]                          ; [data_12ae1758]
  bc6b1d0  test rsi,rsi                                  
  bc6b1d3  je short 0xBC6B227                            ; -> loc_bc6b227
  bc6b1d5  mov rdi,[0x12ADF800]                          ; [data_12adf800]
  bc6b1dc  mov rax,[rsi]                                 
  bc6b1df  mov rax,[rax]                                 
  bc6b1e2  mov rcx,rsi                                   
  bc6b1e5  xor edx,edx                                   
  bc6b1e7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc6b1ed  test rdi,rdi                                  
  bc6b1f0  je short 0xBC6B21C                            ; -> loc_bc6b21c
  bc6b1f2  mov rax,[rdi]                                 
  bc6b1f5  mov rax,[rax+8]                               
  bc6b1f9  mov dword ptr [rsp+0x28],0                    
  bc6b201  mov qword ptr [rsp+0x20],0                    
  bc6b20a  mov rcx,rdi                                   
  bc6b20d  mov rdx,rsi                                   
  bc6b210  xor r8d,r8d                                   
  bc6b213  xor r9d,r9d                                   
  bc6b216  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc6b21c:  ; from bc6b1f0
  bc6b21c  mov qword ptr [0x12AE1758],0                  ; [data_12ae1758]

loc_bc6b227:  ; from bc6b1d3
  bc6b227  cmp qword ptr [0x12AE1760],0                  ; [data_12ae1760]
  bc6b22f  je short 0xBC6B29C                            ; -> loc_bc6b29c
  bc6b231  lea rcx,[rbp-0x10]                            
  bc6b235  call 0xEBDBE30                                ; -> sub_ebdbe30
  bc6b23a  mov rsi,[0x12AE1760]                          ; [data_12ae1760]
  bc6b241  test rsi,rsi                                  
  bc6b244  je short 0xBC6B288                            ; -> loc_bc6b288
  bc6b246  mov rax,[rsi]                                 
  bc6b249  mov rax,[rax]                                 
  bc6b24c  mov rcx,rsi                                   
  bc6b24f  xor edx,edx                                   
  bc6b251  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc6b257  mov rax,[rbp-0x10]                            
  bc6b25b  mov rax,[rax+8]                               
  bc6b25f  mov r10,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
  bc6b266  mov dword ptr [rsp+0x28],0                    
  bc6b26e  mov qword ptr [rsp+0x20],0                    
  bc6b277  lea rcx,[rbp-0x10]                            
  bc6b27b  mov rdx,rsi                                   
  bc6b27e  xor r8d,r8d                                   
  bc6b281  xor r9d,r9d                                   
  bc6b284  call r10                                      
  bc6b287  nop                                           

loc_bc6b288:  ; from bc6b244
  bc6b288  mov qword ptr [0x12AE1760],0                  ; [data_12ae1760]
  bc6b293  lea rcx,[rbp-0x10]                            
  bc6b297  call 0xEBDBE40                                ; -> sub_ebdbe40

loc_bc6b29c:  ; from bc6b22f
  bc6b29c  mov eax,[0x128767C8]                          ; [data_128767c8]
  bc6b2a2  mov rcx,gs:[0x58]                             
  bc6b2ab  mov rax,[rcx+rax*8]                           
  bc6b2af  mov dword ptr [rax+0x2D4C],0                  
  bc6b2b9  mov qword ptr [0x12ADF808],0                  ; [data_12adf808]
  bc6b2c4  mov qword ptr [0x12ADF800],0                  ; [data_12adf800]

loc_bc6b2cf:  ; from bc6b16b
  bc6b2cf  add rsp,0x40                                  
  bc6b2d3  pop rdi                                       
  bc6b2d4  pop rsi                                       
  bc6b2d5  pop rbp                                       
  bc6b2d6  ret                                           
  bc6b2d7  nop [rax+rax]                                 
  bc6b2e0  mov [rsp+0x10],rdx                            
  bc6b2e5  push rbp                                      
  bc6b2e6  push rsi                                      
  bc6b2e7  push rdi                                      
  bc6b2e8  sub rsp,0x30                                  
  bc6b2ec  lea rbp,[rdx+0x40]                            
  bc6b2f0  lea rcx,[rbp-0x10]                            
  bc6b2f4  call 0xEBDBE40                                ; -> sub_ebdbe40
  bc6b2f9  nop                                           
  bc6b2fa  add rsp,0x30                                  
  bc6b2fe  pop rdi                                       
  bc6b2ff  pop rsi                                       
  bc6b300  pop rbp                                       
  bc6b301  ret                                           
  bc6b302  int3                                          
  bc6b303  int3                                          
  bc6b304  int3                                          
  bc6b305  int3                                          
  bc6b306  int3                                          
  bc6b307  int3                                          
  bc6b308  int3                                          
  bc6b309  int3                                          
  bc6b30a  int3                                          
  bc6b30b  int3                                          
  bc6b30c  int3                                          
  bc6b30d  int3                                          
  bc6b30e  int3                                          
  bc6b30f  int3                                          
  bc6b310  push rbp                                      
  bc6b311  push r14                                      
  bc6b313  push rsi                                      
  bc6b314  push rdi                                      
  bc6b315  push rbx                                      
  bc6b316  sub rsp,0x40                                  
  bc6b31a  lea rbp,[rsp+0x40]                            
  bc6b31f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bc6b327  mov esi,3                                     
  bc6b32c  cmp qword ptr [0x12AE1748],0                  ; [data_12ae1748]
  bc6b334  jne 0xBC6B521                                 ; -> loc_bc6b521
  bc6b33a  mov rdi,rdx                                   
  bc6b33d  mov rbx,rcx                                   
  bc6b340  mov rax,[rcx+0x30]                            
  bc6b344  test rax,rax                                  
  bc6b347  je short 0xBC6B352                            ; -> loc_bc6b352
  bc6b349  mov [0x12ADF800],rax                          ; [data_12adf800]
  bc6b350  jmp short 0xBC6B3B1                           ; -> loc_bc6b3b1

loc_bc6b352:  ; from bc6b347
  bc6b352  lea r14,[rbp-0x10]                            
  bc6b356  mov rcx,r14                                   
  bc6b359  call 0xEBDBE30                                ; -> sub_ebdbe30
  bc6b35e  mov rax,[rbp-0x10]                            
  bc6b362  mov rax,[rax+8]                               
  bc6b366  mov r10,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
  bc6b36d  mov dword ptr [rsp+0x28],0                    
  bc6b375  mov qword ptr [rsp+0x20],0                    
  bc6b37e  mov r8d,8                                     
  bc6b384  mov rcx,r14                                   
  bc6b387  xor edx,edx                                   
  bc6b389  xor r9d,r9d                                   
  bc6b38c  call r10                                      
  bc6b38f  nop                                           
  bc6b390  lea rcx,[0xF449540]                           ; [data_f449540]
  bc6b397  mov [rax],rcx                                 
  bc6b39a  mov [0x12AE1760],rax                          ; [data_12ae1760]
  bc6b3a1  mov [0x12ADF800],rax                          ; [data_12adf800]
  bc6b3a8  lea rcx,[rbp-0x10]                            
  bc6b3ac  call 0xEBDBE40                                ; -> sub_ebdbe40

loc_bc6b3b1:  ; from bc6b350
  bc6b3b1  mov rax,[rbx+0x28]                            
  bc6b3b5  test rax,rax                                  
  bc6b3b8  jne short 0xBC6B3FB                           ; -> loc_bc6b3fb
  bc6b3ba  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc6b3c1  mov rax,[rcx]                                 
  bc6b3c4  mov rax,[rax+8]                               
  bc6b3c8  mov dword ptr [rsp+0x28],0                    
  bc6b3d0  mov qword ptr [rsp+0x20],0                    
  bc6b3d9  mov r8d,8                                     
  bc6b3df  xor edx,edx                                   
  bc6b3e1  xor r9d,r9d                                   
  bc6b3e4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc6b3ea  lea rcx,[0xF449550]                           ; [data_f449550]
  bc6b3f1  mov [rax],rcx                                 
  bc6b3f4  mov [0x12AE1758],rax                          ; [data_12ae1758]

loc_bc6b3fb:  ; from bc6b3b8
  bc6b3fb  mov [0x12ADF808],rax                          ; [data_12adf808]
  bc6b402  mov rax,[rbx+0x38]                            
  bc6b406  mov [0x12ADF810],rax                          ; [data_12adf810]
  bc6b40d  cmp dword ptr [rbx],0                         
  bc6b410  je short 0xBC6B451                            ; -> loc_bc6b451
  bc6b412  pxor xmm0,xmm0                                
  bc6b416  movdqa xmm1,[0x12AE16D0]                      ; [data_12ae16d0]
  bc6b41e  pcmpeqd xmm1,xmm0                             
  bc6b422  pcmpeqd xmm0,[0x12AE16C0]                     ; [data_12ae16c0]
  bc6b42a  movdqa xmm2,xmm0                              
  bc6b42e  shufps xmm2,xmm1,0xDD                         
  bc6b432  shufps xmm0,xmm1,0x88                         
  bc6b436  andps xmm0,xmm2                               
  bc6b439  movmskps eax,xmm0                             
  bc6b43c  xor eax,0xF                                   
  bc6b43f  test al,al                                    
  bc6b441  jne short 0xBC6B451                           ; -> loc_bc6b451
  bc6b443  cmp qword ptr [0x12AE16E0],0                  ; [data_12ae16e0]
  bc6b44b  je 0xBC6B521                                  ; -> loc_bc6b521

loc_bc6b451:  ; from bc6b410, bc6b441
  bc6b451  lea rcx,[0x12ADF818]                          ; [data_12adf818]
  bc6b458  xor esi,esi                                   
  bc6b45a  mov r8d,0x1678                                
  bc6b460  xor edx,edx                                   
  bc6b462  call 0xEBCE430                                ; -> sub_ebce430
  bc6b467  movaps xmm0,[0xF441690]                       ; [data_f441690]
  bc6b46e  movups [0x12AE0D58],xmm0                      ; [data_12ae0d58]
  bc6b475  mov rax,0x100000001000                        
  bc6b47f  mov [0x12AE0D78],rax                          ; [data_12ae0d78]
  bc6b486  mov dword ptr [0x12AE0D80],0x41               ; [data_12ae0d80]
  bc6b490  movaps xmm0,[0xF4416A0]                       ; [data_f4416a0]
  bc6b497  movups [0x12AE0D88],xmm0                      ; [data_12ae0d88]
  bc6b49e  movaps xmm0,[0xF4416B0]                       ; [data_f4416b0]
  bc6b4a5  movups [0x12AE0D98],xmm0                      ; [data_12ae0d98]
  bc6b4ac  mov dword ptr [0x12AE0DA8],0x100              ; [data_12ae0da8]
  bc6b4b6  movaps xmm0,[0xF4416C0]                       ; [data_f4416c0]
  bc6b4bd  movups [0x12AE0D68],xmm0                      ; [data_12ae0d68]
  bc6b4c4  movzx eax,word ptr [rbx+0x18]                 
  bc6b4c8  mov [0x12AE0DAC],eax                          ; [data_12ae0dac]
  bc6b4ce  mov eax,[rbx+0x1C]                            
  bc6b4d1  mov [0x12AE0DB0],eax                          ; [data_12ae0db0]
  bc6b4d7  mov eax,[rbx+0x20]                            
  bc6b4da  mov [0x12AE0DB4],eax                          ; [data_12ae0db4]
  bc6b4e0  mov rax,0x800000008000                        
  bc6b4ea  mov [0x12AE0DB8],rax                          ; [data_12ae0db8]
  bc6b4f1  mov dword ptr [0x12AE0DC0],0                  ; [data_12ae0dc0]
  bc6b4fb  movzx eax,word ptr [rbx+4]                    
  bc6b4ff  mov [0x12ADFA58],ax                           ; [data_12adfa58]
  bc6b506  movzx eax,word ptr [rbx+6]                    
  bc6b50a  mov [0x12ADFA5A],ax                           ; [data_12adfa5a]
  bc6b511  mov dword ptr [0x12ADFC94],0x3727C5AC         ; [data_12adfc94]
  bc6b51b  mov dword ptr [rdi],1                         

loc_bc6b521:  ; from bc6b334, bc6b44b
  bc6b521  mov eax,esi                                   
  bc6b523  add rsp,0x40                                  
  bc6b527  pop rbx                                       
  bc6b528  pop rdi                                       
  bc6b529  pop rsi                                       
  bc6b52a  pop r14                                       
  bc6b52c  pop rbp                                       
  bc6b52d  ret                                           
  bc6b52e  xchg ax,ax                                    
  bc6b530  mov [rsp+0x10],rdx                            
  bc6b535  push rbp                                      
  bc6b536  push r14                                      
  bc6b538  push rsi                                      
  bc6b539  push rdi                                      
  bc6b53a  push rbx                                      
  bc6b53b  sub rsp,0x30                                  
  bc6b53f  lea rbp,[rdx+0x40]                            
  bc6b543  lea rcx,[rbp-0x10]                            
  bc6b547  call 0xEBDBE40                                ; -> sub_ebdbe40
  bc6b54c  nop                                           
  bc6b54d  add rsp,0x30                                  
  bc6b551  pop rbx                                       
  bc6b552  pop rdi                                       
  bc6b553  pop rsi                                       
  bc6b554  pop r14                                       
  bc6b556  pop rbp                                       
  bc6b557  ret                                           
  bc6b558  int3                                          
  bc6b559  int3                                          
  bc6b55a  int3                                          
  bc6b55b  int3                                          
  bc6b55c  int3                                          
  bc6b55d  int3                                          
  bc6b55e  int3                                          
  bc6b55f  int3                                          
  bc6b560  push rbp                                      
  ... (--max 400)
```

## CALLERS
```
  0x6689f60 sub_6689f60 size 0x19f
  0xbc63c80 sub_bc63c80 size 0x132f
  0xe903290 sub_e903290 size 0xc3
  0xe903360 sub_e903360 size 0xa9
  -- 4 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt
  0xebce430   sub_ebce430       unknown     [open]     [proven]  unresolved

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
  - UNRESOLVED CALL: 0xEBCE430 - caller 0xe8262b2, 0xe8262c7, 0xe826ff2, 0xe827007 - not in native_functions.tsv or native_boundary.tsv (from docs\progress\oc_U-EX2.e82326d.c02.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

