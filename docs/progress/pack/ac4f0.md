# ctxpack build 0xac4f0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=ac4f0.md:8b5478f5fd5281b8a83a652b43ea0d4be1257829af656ab48eb537fb96e0602d,liftsrc=sub_ac4f0.cpp:8f0a6aea5bc4b0ad48ce3b9268d52a52df86838f5ab9a9bdfa6057e9ffebd40e,liftsrc=sub_ac4f0.h:99a4b95a39596be7f891ee4b0acb8fcfab83401f41e8341cc5dc87a45f896f14,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xac4f0
  size       : 0x1c6 (454 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 7

## EXACT LISTING (0xac4f0..0xac6b6)
```
sub_ac4f0  [0xac4f0..0xae4f0)  size 0x2000  7 xrefs in
  ac4f0  push r15                                      
  ac4f2  push r14                                      
  ac4f4  push r13                                      
  ac4f6  push r12                                      
  ac4f8  push rsi                                      
  ac4f9  push rdi                                      
  ac4fa  push rbp                                      
  ac4fb  push rbx                                      
  ac4fc  sub rsp,0x28                                  
  ac500  mov r14,[rcx+0x60]                            ; R a0+0x60
  ac504  test r14,r14                                  
  ac507  je short 0xAC50E                              ; -> loc_ac50e
  ac509  mov rbx,[r14]                                 ; R *(a0+0x60)+0x0
  ac50c  jmp short 0xAC510                             ; -> loc_ac510

loc_ac50e:  ; from ac507
  ac50e  xor ebx,ebx                                   

loc_ac510:  ; from ac50c
  ac510  test r14,r14                                  
  ac513  mov [rsp+0x20],rcx                            
  ac518  mov rax,[rcx+0x58]                            
  ac51c  mov r15,rbx                                   
  ac51f  cmove r15,rax                                 
  ac523  mov r12,r15                                   
  ac526  shl r12,4                                     
  ac52a  lea rdi,[r12+rax*8]                           
  ac52e  add rdi,0x36                                  
  ac532  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  ac539  mov rax,[rcx]                                 
  ac53c  mov rax,[rax+8]                               
  ac540  mov rdx,rdi                                   
  ac543  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ac549  test rax,rax                                  
  ac54c  je 0xAC6A3                                    ; -> loc_ac6a3

loc_ac552:  ; from ac6b1
  ac552  lea r8,[rax+0x28]                             
  ac556  mov r9d,r8d                                   
  ac559  neg r9d                                       
  ac55c  and r9d,7                                     
  ac560  lea rcx,[rax+r9]                              
  ac564  add rcx,0x28                                  
  ac568  lea rdx,[rcx+r12]                             
  ac56c  mov r10d,edx                                  
  ac56f  neg r10d                                      
  ac572  and r10d,7                                    
  ac576  mov qword ptr [rax+8],0                       
  ac57e  test r14,r14                                  
  ac581  je short 0xAC5B0                              ; -> loc_ac5b0
  ac583  mov r11,[r14+8]                               
  ac587  mov rdi,rdx                                   
  ac58a  mov r13,r11                                   
  ac58d  nop [rax]                                     

loc_ac590:  ; from ac5ae
  ac590  inc r13                                       
  ac593  mov rbp,[r14]                                 
  ac596  mov rsi,[r14+0x18]                            
  ac59a  dec rbp                                       
  ac59d  and r13,rbp                                   
  ac5a0  mov rsi,[rsi+r13*8]                           
  ac5a4  mov [rdi],rsi                                 
  ac5a7  add rdi,8                                     
  ac5ab  cmp r13,r11                                   
  ac5ae  jne short 0xAC590                             ; -> loc_ac590

loc_ac5b0:  ; from ac581
  ac5b0  add rdx,r10                                   
  ac5b3  test r15,r15                                  
  ac5b6  je 0xAC663                                    ; -> loc_ac663
  ac5bc  cmp r15,1                                     
  ac5c0  jne short 0xAC5C7                             ; -> loc_ac5c7
  ac5c2  xor r10d,r10d                                 
  ac5c5  jmp short 0xAC63F                             ; -> loc_ac63f

loc_ac5c7:  ; from ac5c0
  ac5c7  mov r11,r15                                   
  ac5ca  and r11,0xFFFFFFFFFFFFFFFE                    
  ac5ce  lea r10,[r12+rbx*8]                           
  ac5d2  lea rdi,[rax+r10]                             
  ac5d6  add rdi,0x30                                  
  ac5da  mov r12,rax                                   
  ac5dd  add r12,0x38                                  
  ac5e1  xor r10d,r10d                                 
  ac5e4  nop [rax+rax]                                 

loc_ac5f0:  ; from ac637
  ac5f0  lea rsi,[r8+r9]                               
  ac5f4  mov qword ptr [r8+r9+8],0                     
  ac5fd  mov qword ptr [r8+r9],1                       
  ac605  mov [rdi+r9-8],rsi                            
  ac60a  lea rsi,[r12+r9]                              
  ac60e  mov qword ptr [r8+r9+0x18],0                  
  ac617  mov qword ptr [r8+r9+0x10],1                  
  ac620  mov [rdi+r9],rsi                              
  ac624  add r10,2                                     
  ac628  add r12,0x20                                  
  ac62c  add r8,0x20                                   
  ac630  add rdi,0x10                                  
  ac634  cmp r11,r10                                   
  ac637  jne short 0xAC5F0                             ; -> loc_ac5f0
  ac639  test r15b,1                                   
  ac63d  je short 0xAC663                              ; -> loc_ac663

loc_ac63f:  ; from ac5c5
  ac63f  lea r8,[rdx+rbx*8]                            
  ac643  mov r9,r10                                    
  ac646  shl r9,4                                      
  ac64a  lea r11,[rcx+r9]                              
  ac64e  mov qword ptr [rcx+r9+8],0                    
  ac657  mov qword ptr [rcx+r9],1                      
  ac65f  mov [r8+r10*8],r11                            

loc_ac663:  ; from ac5b6, ac63d
  ac663  mov [rax+0x20],r14                            
  ac667  mov [rax+0x10],rcx                            
  ac66b  mov [rax+0x18],rdx                            
  ac66f  mov rdx,[rsp+0x20]                            
  ac674  mov rcx,[rdx+0x58]                            
  ac678  mov [rax],rcx                                 
  ac67b  dec rbx                                       
  ac67e  dec rcx                                       
  ac681  and rcx,rbx                                   
  ac684  mov [rax+8],rcx                               
  ac688  mov [rdx+0x60],rax                            
  ac68c  shl qword ptr [rdx+0x58],1                    
  ac690  mov al,1                                      
  ac692  add rsp,0x28                                  
  ac696  pop rbx                                       
  ac697  pop rbp                                       
  ac698  pop rdi                                       
  ac699  pop rsi                                       
  ac69a  pop r12                                       
  ac69c  pop r13                                       
  ac69e  pop r14                                       
  ac6a0  pop r15                                       
  ac6a2  ret                                           

loc_ac6a3:  ; from ac54c
  ac6a3  mov rcx,rdi                                   
  ac6a6  mov rdi,rax                                   
  ac6a9  call 0x9BC830                                 ; -> sub_9bc830
  ac6ae  mov rax,rdi                                   
  ac6b1  jmp 0xAC552                                   ; -> loc_ac552
  ac6b6  int3                                          
  ac6b7  int3                                          
  ac6b8  int3                                          
  ac6b9  int3                                          
  ac6ba  int3                                          
  ac6bb  int3                                          
  ac6bc  int3                                          
  ac6bd  int3                                          
  ac6be  int3                                          
  ac6bf  int3                                          
  ac6c0  push rsi                                      
  ac6c1  push rdi                                      
  ac6c2  sub rsp,0x28                                  
  ac6c6  mov edi,edx                                   
  ac6c8  mov rsi,rcx                                   
  ac6cb  call 0xAC6F0                                  ; -> sub_ac6f0
  ac6d0  test dil,1                                    
  ac6d4  je short 0xAC6E3                              ; -> loc_ac6e3
  ac6d6  mov edx,0x88                                  
  ac6db  mov rcx,rsi                                   
  ac6de  call 0xE935700                                ; -> sub_e935700

loc_ac6e3:  ; from ac6d4
  ac6e3  mov rax,rsi                                   
  ac6e6  add rsp,0x28                                  
  ac6ea  pop rdi                                       
  ac6eb  pop rsi                                       
  ac6ec  ret                                           
  ac6ed  int3                                          
  ac6ee  int3                                          
  ac6ef  int3                                          
  ac6f0  push rbp                                      
  ac6f1  push r15                                      
  ac6f3  push r14                                      
  ac6f5  push r12                                      
  ac6f7  push rsi                                      
  ac6f8  push rdi                                      
  ac6f9  push rbx                                      
  ac6fa  sub rsp,0x30                                  
  ac6fe  lea rbp,[rsp+0x30]                            
  ac703  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  ac70b  mov rsi,rcx                                   
  ac70e  lea rax,[0xEFCA450]                           ; [data_efca450]
  ac715  mov [rcx],rax                                 
  ac718  movzx eax,byte ptr [rcx+0x10]                 
  ac71c  test al,1                                     
  ac71e  jne short 0xAC72A                             ; -> loc_ac72a
  ac720  lea rcx,[rsi+0x68]                            
  ac724  call 0xAC9B0                                  ; -> sub_ac9b0
  ac729  nop                                           

loc_ac72a:  ; from ac71e
  ac72a  mov rbx,[rsi+0x20]                            
  ac72e  mov r14,[rsi+0x28]                            
  ac732  cmp r14,rbx                                   
  ac735  jne short 0xAC77A                             ; -> loc_ac77a

loc_ac737:  ; from ac796
  ac737  mov rdx,[rsi+0x40]                            
  ac73b  test rdx,rdx                                  
  ac73e  je 0xAC8DE                                    ; -> loc_ac8de
  ac744  xor r14,rbx                                   
  ac747  and ebx,0x1F                                  
  ac74a  or rbx,r14                                    
  ac74d  je 0xAC8DE                                    ; -> loc_ac8de
  ac753  cmp byte ptr [rdx+0x840],1                    
  ac75a  jne 0xAC896                                   ; -> loc_ac896
  ac760  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  ac767  mov rax,[rcx]                                 
  ac76a  mov rax,[rax+0x10]                            
  ac76e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ac774  nop                                           
  ac775  jmp 0xAC8DE                                   ; -> loc_ac8de

loc_ac77a:  ; from ac735
  ac77a  xor edi,edi                                   
  ac77c  mov r15,r14                                   
  ac77f  jmp short 0xAC798                             ; -> loc_ac798
  ac781  nop [rax+rax]                                 

loc_ac790:  ; from ac86c, ac891
  ac790  inc r15                                       
  ac793  cmp r15,rbx                                   
  ac796  je short 0xAC737                              ; -> loc_ac737

loc_ac798:  ; from ac77f
  ac798  mov r12d,r15d                                 
  ac79b  and r12d,0x1F                                 
  ac79f  test rdi,rdi                                  
  ac7a2  je short 0xAC7AD                              ; -> loc_ac7ad
  ac7a4  test r12,r12                                  
  ac7a7  jne 0xAC860                                   ; -> loc_ac860

loc_ac7ad:  ; from ac7a2
  ac7ad  test rdi,rdi                                  
  ac7b0  je short 0xAC820                              ; -> loc_ac820
  ac7b2  cmp byte ptr [rdi+0x840],1                    
  ac7b9  jne short 0xAC7D5                             ; -> loc_ac7d5
  ac7bb  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  ac7c2  mov rax,[rcx]                                 
  ac7c5  mov rax,[rax+0x10]                            
  ac7c9  mov rdx,rdi                                   
  ac7cc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ac7d2  nop                                           
  ac7d3  jmp short 0xAC820                             ; -> loc_ac820

loc_ac7d5:  ; from ac7b9
  ac7d5  mov rcx,[rsi+0x50]                            
  ac7d9  mov eax,0x80000000                            
  ac7de  lock xadd [rdi+0x830],eax                     
  ac7e6  test eax,eax                                  
  ac7e8  jne short 0xAC820                             ; -> loc_ac820
  ac7ea  mov rax,[rcx+0x28]                            
  ac7ee  xchg ax,ax                                    

loc_ac7f0:  ; from ac819
  ac7f0  mov [rdi+0x838],rax                           
  ac7f7  mov dword ptr [rdi+0x830],1                   
  ac801  lock cmpxchg [rcx+0x28],rdi                   
  ac807  je short 0xAC820                              ; -> loc_ac820
  ac809  mov edx,0x7FFFFFFF                            
  ac80e  lock xadd [rdi+0x830],edx                     
  ac816  cmp edx,1                                     
  ac819  je short 0xAC7F0                              ; -> loc_ac7f0
  ac81b  nop [rax+rax]                                 

loc_ac820:  ; from ac7b0, ac7d3, ac7e8, ac807
  ac820  mov rax,r15                                   
  ac823  and rax,0xFFFFFFFFFFFFFFE0                    
  ac827  mov rcx,[rsi+0x60]                            
  ac82b  mov rdx,[rcx+8]                               
  ac82f  mov r8,[rcx+0x18]                             
  ac833  mov r9,[r8+rdx*8]                             
  ac837  mov r9,[r9]                                   
  ac83a  sub rax,r9                                    
  ac83d  lea r9,[rax+0x1F]                             
  ac841  test rax,rax                                  
  ac844  cmovns r9,rax                                 
  ac848  sar r9,5                                      
  ac84c  add r9,rdx                                    
  ac84f  mov rax,[rcx]                                 
  ac852  dec rax                                       
  ac855  and rax,r9                                    
  ac858  mov rax,[r8+rax*8]                            
  ac85c  mov rdi,[rax+8]                               

loc_ac860:  ; from ac7a7
  ac860  shl r12d,6                                    
  ac864  mov rcx,[rdi+r12+0x38]                        
  ac869  test rcx,rcx                                  
  ac86c  je 0xAC790                                    ; -> loc_ac790
  ac872  add r12,rdi                                   
  ac875  cmp rcx,r12                                   
  ac878  setne dl                                      
  ac87b  mov rax,[rcx]                                 
  ac87e  mov rax,[rax+0x20]                            
  ac882  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ac888  mov qword ptr [r12+0x38],0                    
  ac891  jmp 0xAC790                                   ; -> loc_ac790

loc_ac896:  ; from ac75a
  ac896  mov rcx,[rsi+0x50]                            
  ac89a  mov eax,0x80000000                            
  ac89f  lock xadd [rdx+0x830],eax                     
  ac8a7  test eax,eax                                  
  ac8a9  jne short 0xAC8DE                             ; -> loc_ac8de
  ac8ab  mov rax,[rcx+0x28]                            
  ac8af  nop                                           

loc_ac8b0:  ; from ac8dc
  ac8b0  mov [rdx+0x838],rax                           
  ac8b7  mov dword ptr [rdx+0x830],1                   
  ac8c1  lock cmpxchg [rcx+0x28],rdx                   
  ac8c7  je short 0xAC8DE                              ; -> loc_ac8de
  ac8c9  mov r8d,0x7FFFFFFF                            
  ac8cf  lock xadd [rdx+0x830],r8d                     
  ac8d8  cmp r8d,1                                     
  ac8dc  je short 0xAC8B0                              ; -> loc_ac8b0

loc_ac8de:  ; from ac73e, ac74d, ac775, ac8a9, ac8c7
  ac8de  mov rsi,[rsi+0x60]                            
  ac8e2  nop [rax+rax]                                 

loc_ac8f0:  ; from ac911
  ac8f0  test rsi,rsi                                  
  ac8f3  je short 0xAC913                              ; -> loc_ac913
  ac8f5  mov rdx,rsi                                   
  ac8f8  mov rsi,[rsi+0x20]                            
  ac8fc  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  ac903  mov rax,[rcx]                                 
  ac906  mov rax,[rax+0x10]                            
  ac90a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ac910  nop                                           
  ac911  jmp short 0xAC8F0                             ; -> loc_ac8f0

loc_ac913:  ; from ac8f3
  ac913  add rsp,0x30                                  
  ac917  pop rbx                                       
  ac918  pop rdi                                       
  ac919  pop rsi                                       
  ac91a  pop r12                                       
  ac91c  pop r14                                       
  ac91e  pop r15                                       
  ac920  pop rbp                                       
  ac921  ret                                           
  ac922  nop [rax+rax]                                 
  ac930  mov [rsp+0x10],rdx                            
  ac935  push rbp                                      
  ac936  push r15                                      
  ac938  push r14                                      
  ac93a  push r12                                      
  ac93c  push rsi                                      
  ac93d  push rdi                                      
  ac93e  push rbx                                      
  ac93f  sub rsp,0x20                                  
  ac943  lea rbp,[rdx+0x30]                            
  ac947  call 0xEEC6E40                                ; -> sub_eec6e40
  ac94c  int3                                          
  ac94d  nop [rax]                                     ; R ret@eec6e40+0x0
  ac950  mov [rsp+0x10],rdx                            
  ac955  push rbp                                      
  ac956  push r15                                      
  ac958  push r14                                      
  ac95a  push r12                                      
  ac95c  push rsi                                      
  ac95d  push rdi                                      
  ac95e  push rbx                                      
  ac95f  sub rsp,0x20                                  
  ac963  lea rbp,[rdx+0x30]                            
  ac967  call 0xEEC6E40                                ; -> sub_eec6e40
  ac96c  int3                                          
  ac96d  nop [rax]                                     ; R ret@eec6e40+0x0
  ac970  mov [rsp+0x10],rdx                            
  ac975  push rbp                                      
  ac976  push r15                                      
  ac978  push r14                                      
  ac97a  push r12                                      
  ac97c  push rsi                                      
  ac97d  push rdi                                      
  ac97e  push rbx                                      
  ac97f  sub rsp,0x20                                  
  ac983  lea rbp,[rdx+0x30]                            
  ac987  call 0xEEC6E40                                ; -> sub_eec6e40
  ac98c  int3                                          
  ac98d  nop [rax]                                     ; R ret@eec6e40+0x0
  ac990  mov [rsp+0x10],rdx                            
  ac995  push rbp                                      
  ac996  push r15                                      
  ac998  push r14                                      
  ac99a  push r12                                      
  ac99c  push rsi                                      
  ac99d  push rdi                                      
  ac99e  push rbx                                      
  ac99f  sub rsp,0x20                                  
  ac9a3  lea rbp,[rdx+0x30]                            
  ac9a7  call 0xEEC6E40                                ; -> sub_eec6e40
  ac9ac  int3                                          
  ac9ad  int3                                          
  ac9ae  int3                                          
  ac9af  int3                                          
  ac9b0  push rsi                                      
  ac9b1  sub rsp,0x20                                  
  ac9b5  mov rsi,rcx                                   
  ac9b8  mov eax,[0x128C1248]                          ; [data_128c1248]
  ac9be  mov ecx,[0x128767C8]                          ; [data_128767c8]
  ac9c4  mov rdx,gs:[0x58]                             
  ac9cd  mov rcx,[rdx+rcx*8]                           
  ac9d1  cmp eax,[rcx+4]                               
  ac9d7  jg short 0xACA4D                              ; -> loc_aca4d

loc_ac9d9:  ; from aca60, acab7
  ac9d9  lea rcx,[0x128C11F8]                          ; [data_128c11f8]
  ac9e0  call 0xEEC59F0                                ; -> sub_eec59f0
  ac9e5  test eax,eax                                  
  ac9e7  jne 0xACABC                                   ; -> loc_acabc
  ac9ed  cmp dword ptr [0x128C1244],0x7FFFFFFF         ; [data_128c1244]
  ac9f7  je 0xACAC6                                    ; -> loc_acac6
  ac9fd  mov rax,[rsi+0x18]                            
  aca01  test rax,rax                                  
  aca04  je short 0xACA3C                              ; -> loc_aca3c
  aca06  mov qword ptr [rsi+0x18],0                    
  aca0e  mov rcx,[rax]                                 
  aca11  test rcx,rcx                                  
  aca14  je short 0xACA3C                              ; -> loc_aca3c
  aca16  cmp rcx,rsi                                   
  aca19  je short 0xACA35                              ; -> loc_aca35
  aca1b  nop [rax+rax]                                 

loc_aca20:  ; from aca2f
  aca20  mov rax,rcx                                   
  aca23  mov rcx,[rcx+0x10]                            
  aca27  test rcx,rcx                                  
  aca2a  je short 0xACA3C                              ; -> loc_aca3c
  aca2c  cmp rcx,rsi                                   
  aca2f  jne short 0xACA20                             ; -> loc_aca20
  aca31  add rax,0x10                                  

loc_aca35:  ; from aca19
  aca35  mov rcx,[rcx+0x10]                            
  aca39  mov [rax],rcx                                 

loc_aca3c:  ; from aca04, aca14, aca2a
  aca3c  lea rcx,[0x128C11F8]                          ; [data_128c11f8]
  aca43  add rsp,0x20                                  
  aca47  pop rsi                                       
  aca48  jmp 0xEEC5A10                                 ; -> sub_eec5a10

loc_aca4d:  ; from ac9d7
  aca4d  lea rcx,[0x128C1248]                          ; [data_128c1248]
  aca54  call 0xE938CB0                                ; -> sub_e938cb0
  aca59  cmp dword ptr [0x128C1248],0xFFFFFFFF         ; [data_128c1248]
  aca60  jne 0xAC9D9                                   ; -> loc_ac9d9
  aca66  mov dword ptr [0x128C11F8],0                  ; [data_128c11f8]
  aca70  lea rcx,[0x128C11F8]                          ; [data_128c11f8]
  aca77  xorps xmm0,xmm0                               
  aca7a  movups [0x128C1200],xmm0                      ; [data_128c1200]
  aca81  movups [0x128C1210],xmm0                      ; [data_128c1210]
  ... (--max 400)
```

## CALLERS
```
  0xabd50 sub_abd50 size 0x3d9
  0xac130 sub_ac130 size 0x196
  0x5f6920 sub_5f6920 size 0x19f
  0xbc453a0 sub_bc453a0 size 0x3d9
  0xbc45780 sub_bc45780 size 0x1da
  0xc2a7ce0 sub_c2a7ce0 size 0x3d9
  0xc2a80c0 sub_c2a80c0 size 0x13a
  -- 7 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc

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
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

