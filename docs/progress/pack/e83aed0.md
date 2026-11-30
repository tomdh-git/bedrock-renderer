# ctxpack build 0xe83aed0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe83aed0
  size       : 0x201 (513 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 7

## EXACT LISTING (0xe83aed0..0xe83b0d1)
```
sub_e83aed0  [0xe83aed0..0xe83ced0)  size 0x2000  20 xrefs in
  e83aed0  push rsi                                      
  e83aed1  push rdi                                      
  e83aed2  push rbx                                      
  e83aed3  sub rsp,0x20                                  
  e83aed7  mov rdi,rdx                                   
  e83aeda  mov rsi,rcx                                   
  e83aedd  movzx ecx,byte ptr [rcx+0xC018]               ; R a0+0xC018
  e83aee4  cmp rdx,0x1000                                
  e83aeeb  setae dl                                      
  e83aeee  mov al,1                                      
  e83aef0  test dl,cl                                    
  e83aef2  jne short 0xE83AF5C                           ; -> loc_e83af5c
  e83aef4  mov rax,0xAAAAAAAAAAAAAAAB                    
  e83aefe  mul qword ptr [rsi+0xC008]                    ; W a0+0xC008
  e83af05  shr rdx,3                                     
  e83af09  mov eax,ecx                                   
  e83af0b  cmp rdi,rdx                                   
  e83af0e  jb short 0xE83AF5C                            ; -> loc_e83af5c
  e83af10  mov rbx,rdi                                   
  e83af13  and rbx,0xFFFFFFFFFFFFF000                    
  e83af1a  add rbx,0x1000                                
  e83af21  mov rcx,rsi                                   
  e83af24  mov rdx,rbx                                   
  e83af27  call 0xE835F00                                ; -> sub_e835f00
  e83af2c  mov rax,0xAAAAAAAAAAAAAAAB                    
  e83af36  mul qword ptr [rsi+0xC008]                    ; W a0+0xC008
  e83af3d  shr rdx,3                                     
  e83af41  cmp rdx,rbx                                   
  e83af44  jb short 0xE83AF9F                            ; -> loc_e83af9f

loc_e83af46:  ; from e83af9d
  e83af46  shl rbx,2                                     
  e83af4a  lea rax,[rbx+rbx*2]                           
  e83af4e  mov [rsi+0xC008],rax                          ; W a0+0xC008
  e83af55  movzx eax,byte ptr [rsi+0xC018]               ; R a0+0xC018

loc_e83af5c:  ; from e83aef2, e83af0e
  e83af5c  cmp rdi,0x1000                                
  e83af63  jb 0xE83AFEA                                  ; -> loc_e83afea
  e83af69  test al,al                                    
  e83af6b  je 0xE83AFEA                                  ; -> loc_e83afea
  e83af71  lea rdx,[0xF7F68E3]                           ; [data_f7f68e3] "FAILED: accessing a guarded paged heap backed array out of b..."
  e83af78  xor ecx,ecx                                   
  e83af7a  call 0xBC5F110                                ; -> sub_bc5f110
  e83af7f  shl rdi,2                                     
  e83af83  lea rcx,[rdi+rdi*2]                           
  e83af87  jmp short 0xE83AFFF                           ; -> loc_e83afff
  e83af89  nop [rax]                                     ; R ret@bc5f110+0x0

loc_e83af90:  ; from e83afb2
  e83af90  add rax,rsi                                   

loc_e83af93:  ; from e83afe8
  e83af93  mov byte ptr [rax+8],0                        
  e83af97  inc rdx                                       
  e83af9a  cmp rdx,rbx                                   
  e83af9d  je short 0xE83AF46                            ; -> loc_e83af46

loc_e83af9f:  ; from e83af44
  e83af9f  lea rax,[rdx*4]                               
  e83afa7  lea rax,[rax+rax*2]                           
  e83afab  cmp rdx,0xFFF                                 
  e83afb2  jbe short 0xE83AF90                           ; -> loc_e83af90
  e83afb4  add rax,0xFFFFFFFFFFFF4000                    
  e83afba  mov rcx,[rsi+0xC000]                          ; R a0+0xC000
  e83afc1  mov rcx,[rcx]                                 ; R *(a0+0xC000)+0x0
  e83afc4  cmp rax,0xC000                                
  e83afca  jb short 0xE83AFE5                            ; -> loc_e83afe5
  e83afcc  nop [rax]                                     

loc_e83afd0:  ; from e83afe3
  e83afd0  add rax,0xFFFFFFFFFFFF4000                    
  e83afd6  mov rcx,[rcx+0xC000]                          ; R *(*(a0+0xC000)+0x0)+0xC000
  e83afdd  cmp rax,0xBFFF                                
  e83afe3  ja short 0xE83AFD0                            ; -> loc_e83afd0

loc_e83afe5:  ; from e83afca
  e83afe5  add rax,rcx                                   
  e83afe8  jmp short 0xE83AF93                           ; -> loc_e83af93

loc_e83afea:  ; from e83af63, e83af6b
  e83afea  lea rax,[rdi*4]                               
  e83aff2  lea rcx,[rax+rax*2]                           
  e83aff6  cmp rdi,0xFFF                                 
  e83affd  jbe short 0xE83B047                           ; -> loc_e83b047

loc_e83afff:  ; from e83af87
  e83afff  lea rax,[rcx-0xC000]                          
  e83b006  mov rdx,[rsi+0xC000]                          
  e83b00d  mov r8,[rdx]                                  
  e83b010  cmp rax,0xC000                                
  e83b016  jb 0xE83B0C6                                  ; -> loc_e83b0c6
  e83b01c  mov r9,rax                                    
  e83b01f  add rcx,0xFFFFFFFFFFFE8000                    
  e83b026  mov rdx,0xAAAAAAAAAAAAAAAB                    
  e83b030  mov rax,rcx                                   
  e83b033  mul rdx                                       
  e83b036  shr rdx,0xF                                   
  e83b03a  mov eax,edx                                   
  e83b03c  not eax                                       
  e83b03e  test al,7                                     
  e83b040  jne short 0xE83B04F                           ; -> loc_e83b04f
  e83b042  mov rax,r9                                    
  e83b045  jmp short 0xE83B072                           ; -> loc_e83b072

loc_e83b047:  ; from e83affd
  e83b047  add rsi,rcx                                   
  e83b04a  mov rax,rsi                                   
  e83b04d  jmp short 0xE83B0C9                           ; -> loc_e83b0c9

loc_e83b04f:  ; from e83b040
  e83b04f  inc edx                                       
  e83b051  and edx,7                                     
  e83b054  neg rdx                                       
  e83b057  mov rax,r9                                    
  e83b05a  nop [rax+rax]                                 

loc_e83b060:  ; from e83b070
  e83b060  add rax,0xFFFFFFFFFFFF4000                    
  e83b066  mov r8,[r8+0xC000]                            
  e83b06d  inc rdx                                       
  e83b070  jne short 0xE83B060                           ; -> loc_e83b060

loc_e83b072:  ; from e83b045
  e83b072  cmp rcx,0x54000                               
  e83b079  jb short 0xE83B0C6                            ; -> loc_e83b0c6
  e83b07b  nop [rax+rax]                                 

loc_e83b080:  ; from e83b0c4
  e83b080  mov rcx,[r8+0xC000]                           
  e83b087  mov rcx,[rcx+0xC000]                          
  e83b08e  mov rcx,[rcx+0xC000]                          
  e83b095  mov rcx,[rcx+0xC000]                          
  e83b09c  mov rcx,[rcx+0xC000]                          
  e83b0a3  mov rcx,[rcx+0xC000]                          
  e83b0aa  mov rcx,[rcx+0xC000]                          
  e83b0b1  add rax,0xFFFFFFFFFFFA0000                    
  e83b0b7  mov r8,[rcx+0xC000]                           
  e83b0be  cmp rax,0xBFFF                                
  e83b0c4  ja short 0xE83B080                            ; -> loc_e83b080

loc_e83b0c6:  ; from e83b016, e83b079
  e83b0c6  add rax,r8                                    

loc_e83b0c9:  ; from e83b04d
  e83b0c9  add rsp,0x20                                  
  e83b0cd  pop rbx                                       
  e83b0ce  pop rdi                                       
  e83b0cf  pop rsi                                       
  e83b0d0  ret                                           
  e83b0d1  int3                                          
  e83b0d2  int3                                          
  e83b0d3  int3                                          
  e83b0d4  int3                                          
  e83b0d5  int3                                          
  e83b0d6  int3                                          
  e83b0d7  int3                                          
  e83b0d8  int3                                          
  e83b0d9  int3                                          
  e83b0da  int3                                          
  e83b0db  int3                                          
  e83b0dc  int3                                          
  e83b0dd  int3                                          
  e83b0de  int3                                          
  e83b0df  int3                                          
  e83b0e0  push r15                                      
  e83b0e2  push r14                                      
  e83b0e4  push r12                                      
  e83b0e6  push rsi                                      
  e83b0e7  push rdi                                      
  e83b0e8  push rbx                                      
  e83b0e9  sub rsp,0x28                                  
  e83b0ed  mov edi,r8d                                   
  e83b0f0  mov ebx,edx                                   
  e83b0f2  mov rsi,rcx                                   
  e83b0f5  lea r14,[rcx+0xC028]                          
  e83b0fc  mov r12,[rcx+0xE030]                          
  e83b103  shr r12,1                                     
  e83b106  lea r15,[r12+1]                               
  e83b10b  mov rcx,r14                                   
  e83b10e  mov rdx,r15                                   
  e83b111  call 0xE83B200                                ; -> sub_e83b200
  e83b116  mov rax,[rsi+0xE030]                          
  e83b11d  shr rax,1                                     
  e83b120  cmp rax,r12                                   
  e83b123  jbe 0xE83B1B3                                 ; -> loc_e83b1b3

loc_e83b129:  ; from e83b1ad
  e83b129  add r15,r15                                   
  e83b12c  mov [rsi+0xE030],r15                          
  e83b133  lea rcx,[rsi+8]                               
  e83b137  movzx ebx,bx                                  
  e83b13a  mov rdx,rbx                                   
  e83b13d  call 0xE83AED0                                ; -> sub_e83aed0
  e83b142  mov edx,edi                                   
  e83b144  mov rcx,rdx                                   
  e83b147  shl rcx,0x20                                  
  e83b14b  or rcx,rdx                                    
  e83b14e  cmp byte ptr [rax+8],0                        ; R ret@e83aed0+0x8
  e83b152  jne short 0xE83B158                           ; -> loc_e83b158
  e83b154  mov byte ptr [rax+8],1                        ; W ret@e83aed0+0x8

loc_e83b158:  ; from e83b152
  e83b158  mov [rax],rcx                                 ; W ret@e83aed0+0x0
  e83b15b  mov rsi,[rsi]                                 
  e83b15e  mov rcx,rsi                                   
  e83b161  mov rdx,rbx                                   
  e83b164  call 0xE83ABB0                                ; -> sub_e83abb0
  e83b169  cmp ebx,0x1000                                
  e83b16f  jb short 0xE83B189                            ; -> loc_e83b189
  e83b171  cmp byte ptr [rsi+0xB8018],0                  
  e83b178  je short 0xE83B189                            ; -> loc_e83b189
  e83b17a  lea rdx,[0xF7F68E3]                           ; [data_f7f68e3] "FAILED: accessing a guarded paged heap backed array out of b..."
  e83b181  xor ecx,ecx                                   
  e83b183  call 0xBC5F110                                ; -> sub_bc5f110
  e83b188  nop                                           

loc_e83b189:  ; from e83b16f, e83b178
  e83b189  add rsp,0x28                                  
  e83b18d  pop rbx                                       
  e83b18e  pop rdi                                       
  e83b18f  pop rsi                                       
  e83b190  pop r12                                       
  e83b192  pop r14                                       
  e83b194  pop r15                                       
  e83b196  ret                                           
  e83b197  nop [rax+rax]                                 ; R ret@bc5f110+0x0+idx

loc_e83b1a0:  ; from e83b1bd
  e83b1a0  add rcx,r14                                   

loc_e83b1a3:  ; from e83b1fa
  e83b1a3  mov [rcx],bx                                  
  e83b1a6  cmp rax,r12                                   
  e83b1a9  lea rax,[rax+1]                               ; R ret@bc5f110+0x1
  e83b1ad  je 0xE83B129                                  ; -> loc_e83b129

loc_e83b1b3:  ; from e83b123
  e83b1b3  lea rcx,[rax+rax]                             ; R ret@bc5f110+0x1+0x0+idx
  e83b1b7  cmp rax,0xFFF                                 
  e83b1bd  jbe short 0xE83B1A0                           ; -> loc_e83b1a0
  e83b1bf  add rcx,0xFFFFFFFFFFFFE000                    
  e83b1c6  mov rdx,[rsi+0xE028]                          
  e83b1cd  mov rdx,[rdx]                                 
  e83b1d0  cmp rcx,0x2000                                
  e83b1d7  jb short 0xE83B1F7                            ; -> loc_e83b1f7
  e83b1d9  nop [rax]                                     ; R ret@bc5f110+0x1+0x0

loc_e83b1e0:  ; from e83b1f5
  e83b1e0  add rcx,0xFFFFFFFFFFFFE000                    
  e83b1e7  mov rdx,[rdx+0x2000]                          
  e83b1ee  cmp rcx,0x1FFF                                
  e83b1f5  ja short 0xE83B1E0                            ; -> loc_e83b1e0

loc_e83b1f7:  ; from e83b1d7
  e83b1f7  add rcx,rdx                                   
  e83b1fa  jmp short 0xE83B1A3                           ; -> loc_e83b1a3
  e83b1fc  int3                                          
  e83b1fd  int3                                          
  e83b1fe  int3                                          
  e83b1ff  int3                                          
  e83b200  push r15                                      
  e83b202  push r14                                      
  e83b204  push r12                                      
  e83b206  push rsi                                      
  e83b207  push rdi                                      
  e83b208  push rbx                                      
  e83b209  sub rsp,0x38                                  
  e83b20d  mov rsi,rcx                                   
  e83b210  cmp rdx,0x1001                                
  e83b217  jb 0xE83B39F                                  ; -> loc_e83b39f
  e83b21d  mov rax,[rsi+0x2010]                          
  e83b224  shr rax,1                                     
  e83b227  cmp rdx,rax                                   
  e83b22a  jbe 0xE83B39F                                 ; -> loc_e83b39f
  e83b230  add rdx,rdx                                   
  e83b233  mov rbx,rdx                                   
  e83b236  mov rax,[rsi+0x2000]                          
  e83b23d  add rbx,0xFFFFFFFFFFFFE000                    
  e83b244  je 0xE83B381                                  ; -> loc_e83b381
  e83b24a  test rax,rax                                  
  e83b24d  jne short 0xE83B29A                           ; -> loc_e83b29a
  e83b24f  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  e83b256  mov rax,[rcx]                                 
  e83b259  mov rax,[rax+8]                               
  e83b25d  lea rdx,[0xF7CC762]                           ; [data_f7cc762] "NOFILE"
  e83b264  mov [rsp+0x20],rdx                            
  e83b269  mov dword ptr [rsp+0x28],0                    
  e83b271  mov r8d,0x18                                  
  e83b277  mov r9d,8                                     
  e83b27d  xor edx,edx                                   
  e83b27f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e83b285  xorps xmm0,xmm0                               
  e83b288  movups [rax],xmm0                             
  e83b28b  mov qword ptr [rax+0x10],0                    
  e83b293  mov [rsi+0x2000],rax                          

loc_e83b29a:  ; from e83b24d
  e83b29a  mov rdx,[rax+0x10]                            
  e83b29e  sub rbx,rdx                                   
  e83b2a1  jbe 0xE83B395                                 ; -> loc_e83b395
  e83b2a7  mov rcx,[rax+8]                               
  e83b2ab  add rax,8                                     
  e83b2af  lea r14,[rcx+0x2000]                          
  e83b2b6  test rcx,rcx                                  
  e83b2b9  cmove r14,rax                                 
  e83b2bd  lea r15,[0xF7CC762]                           ; [data_f7cc762] "NOFILE"
  e83b2c4  mov r12d,0x2000                               
  e83b2ca  cmp qword ptr [r14],0                         
  e83b2ce  jne 0xE83B360                                 ; -> loc_e83b360
  e83b2d4  nop [rax+rax]                                 

loc_e83b2e0:  ; from e83b37c
  e83b2e0  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  e83b2e7  mov rax,[rcx]                                 
  e83b2ea  mov rax,[rax+8]                               
  e83b2ee  mov [rsp+0x20],r15                            
  e83b2f3  mov dword ptr [rsp+0x28],0                    
  e83b2fb  mov r8d,0x2008                                
  e83b301  mov r9d,8                                     
  e83b307  xor edx,edx                                   
  e83b309  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e83b30f  mov rdi,rax                                   
  e83b312  mov r8d,0x2008                                
  e83b318  mov rcx,rax                                   
  e83b31b  xor edx,edx                                   
  e83b31d  call 0xEEC6ED0                                ; -> sub_eec6ed0
  e83b322  mov [r14],rdi                                 
  e83b325  mov rax,[rsi+0x2000]                          
  e83b32c  mov [rax+8],rdi                               
  e83b330  mov rax,[rsi+0x2000]                          
  e83b337  add qword ptr [rax+0x10],0x2000               
  e83b33f  mov rax,[rsi+0x2000]                          
  e83b346  cmp qword ptr [rax],0                         
  e83b34a  jne short 0xE83B360                           ; -> loc_e83b360
  e83b34c  mov rcx,[r14]                                 
  e83b34f  mov [rax],rcx                                 
  e83b352  nop [rax+rax]                                 

loc_e83b360:  ; from e83b2ce, e83b34a, e83b37a
  e83b360  cmp rbx,0x2001                                
  e83b367  jb short 0xE83B38A                            ; -> loc_e83b38a
  e83b369  mov r14,[r14]                                 
  e83b36c  add r14,r12                                   
  e83b36f  add rbx,0xFFFFFFFFFFFFE000                    
  e83b376  cmp qword ptr [r14],0                         
  e83b37a  jne short 0xE83B360                           ; -> loc_e83b360
  e83b37c  jmp 0xE83B2E0                                 ; -> loc_e83b2e0

loc_e83b381:  ; from e83b244
  e83b381  test rax,rax                                  
  e83b384  jne short 0xE83B391                           ; -> loc_e83b391
  e83b386  xor edx,edx                                   
  e83b388  jmp short 0xE83B395                           ; -> loc_e83b395

loc_e83b38a:  ; from e83b367
  e83b38a  mov rax,[rsi+0x2000]                          

loc_e83b391:  ; from e83b384
  e83b391  mov rdx,[rax+0x10]                            

loc_e83b395:  ; from e83b2a1, e83b388
  e83b395  shr rdx,1                                     
  e83b398  add rdx,0x1000                                

loc_e83b39f:  ; from e83b217, e83b22a
  e83b39f  add rdx,rdx                                   
  e83b3a2  mov rax,[rsi+0x2010]                          
  e83b3a9  cmp rax,rdx                                   
  e83b3ac  cmova rdx,rax                                 
  e83b3b0  mov [rsi+0x2010],rdx                          
  e83b3b7  add rsp,0x38                                  
  e83b3bb  pop rbx                                       
  e83b3bc  pop rdi                                       
  e83b3bd  pop rsi                                       
  e83b3be  pop r12                                       
  e83b3c0  pop r14                                       
  e83b3c2  pop r15                                       
  e83b3c4  ret                                           
  e83b3c5  int3                                          
  e83b3c6  int3                                          
  e83b3c7  int3                                          
  e83b3c8  int3                                          
  e83b3c9  int3                                          
  e83b3ca  int3                                          
  e83b3cb  int3                                          
  e83b3cc  int3                                          
  e83b3cd  int3                                          
  e83b3ce  int3                                          
  e83b3cf  int3                                          
  e83b3d0  push rbp                                      
  e83b3d1  push rsi                                      
  e83b3d2  push rdi                                      
  e83b3d3  push rbx                                      
  e83b3d4  sub rsp,0xB8                                  
  e83b3db  lea rbp,[rsp+0x80]                            
  e83b3e3  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE   
  e83b3eb  mov rbx,rcx                                   
  e83b3ee  lock inc qword ptr [rcx+8]                    
  e83b3f3  mov rdi,r8                                    
  e83b3f6  mov rsi,rdx                                   
  e83b3f9  mov rcx,[rcx]                                 
  e83b3fc  test rcx,rcx                                  
  e83b3ff  je short 0xE83B44E                            ; -> loc_e83b44e
  e83b401  lea rdx,[rbp-0x18]                            
  e83b405  mov r8,rdi                                    
  e83b408  call 0xE83B8C0                                ; -> sub_e83b8c0
  e83b40d  cmp byte ptr [rbp+0x18],1                     
  e83b411  jne short 0xE83B44E                           ; -> loc_e83b44e
  e83b413  mov rax,[rbp+8]                               
  e83b417  add rax,[rbp]                                 
  e83b41b  lock add [rbx+0x18],rax                       
  e83b420  cmp byte ptr [rbp+0x18],0                     
  e83b424  je 0xE83B789                                  ; -> loc_e83b789
  e83b42a  xorps xmm0,xmm0                               
  e83b42d  movups [rsi],xmm0                             
  e83b430  mov rax,[rbp-0x10]                            
  e83b434  test rax,rax                                  
  e83b437  je 0xE83B61D                                  ; -> loc_e83b61d
  e83b43d  lock inc dword ptr [rax+8]                    
  e83b441  mov rdi,[rbp-0x10]                            
  e83b445  movzx eax,byte ptr [rbp+0x18]                 
  e83b449  jmp 0xE83B621                                 ; -> loc_e83b621

loc_e83b44e:  ; from e83b3ff, e83b411
  e83b44e  lea rcx,[rbx+0x60]                            
  e83b452  mov [rbp+0x20],rcx                            
  e83b456  call 0xE943178                                ; -> sub_e943178
  e83b45b  nop                                           
  e83b45c  lea rdx,[rbp-0x18]                            
  e83b460  mov [rbp+0x28],rbx                            
  e83b464  mov rcx,rbx                                   
  e83b467  mov r8,rdi                                    
  e83b46a  call 0xE83B9F0                                ; -> sub_e83b9f0
  e83b46f  nop                                           
  e83b470  cmp byte ptr [rbp+0x18],1                     
  e83b474  jne short 0xE83B49E                           ; -> loc_e83b49e
  e83b476  xorps xmm0,xmm0                               
  e83b479  movups [rsi],xmm0                             
  e83b47c  mov rax,[rbp-0x10]                            
  e83b480  test rax,rax                                  
  e83b483  mov rbx,[rbp+0x28]                            
  e83b487  je 0xE83B5B8                                  ; -> loc_e83b5b8
  e83b48d  lock inc dword ptr [rax+8]                    
  e83b491  mov rdi,[rbp-0x10]                            
  e83b495  movzx eax,byte ptr [rbp+0x18]                 
  e83b499  jmp 0xE83B5BC                                 ; -> loc_e83b5bc

loc_e83b49e:  ; from e83b474
  e83b49e  mov rbx,[rbp+0x20]                            
  e83b4a2  mov rcx,rbx                                   
  e83b4a5  call 0xE94319C                                ; -> sub_e94319c
  e83b4aa  mov rcx,rbx                                   
  e83b4ad  call 0xE943170                                ; -> sub_e943170
  e83b4b2  nop                                           
  e83b4b3  lea rdx,[rbp-0x18]                            
  e83b4b7  mov rcx,[rbp+0x28]                            
  e83b4bb  mov r8,rdi                                    
  e83b4be  call 0xE83B9F0                                ; -> sub_e83b9f0
  e83b4c3  nop                                           
  e83b4c4  cmp byte ptr [rbp+0x18],1                     
  e83b4c8  jne short 0xE83B4EE                           ; -> loc_e83b4ee
  e83b4ca  xorps xmm0,xmm0                               
  e83b4cd  movups [rsi],xmm0                             
  e83b4d0  mov rax,[rbp-0x10]                            
  e83b4d4  test rax,rax                                  
  e83b4d7  mov rbx,[rbp+0x28]                            
  e83b4db  je 0xE83B685                                  ; -> loc_e83b685
  ... (--max 400)
```

## CALLERS
```
  0xe8143c0 sub_e8143c0 size 0x2e1
  0xe821120 sub_e821120 size 0xc3c3
  0xe82d960 sub_e82d960 size 0x359
  0xe82e230 sub_e82e230 size 0x4d91
  0xe833210 sub_e833210 size 0xde4
  0xe83b0e0 sub_e83b0e0 size 0x11c
  0xe84ce00 sub_e84ce00 size 0x3a3
  -- 7 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbc5f110   sub_bc5f110       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc5f110.cpp;src\client\features\render\native\bgfx\sub_bc5f110.h
  0xe835f00   sub_e835f00       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e835f00.cpp;src\client\features\render\native\d3d12\sub_e835f00.h

## STRINGS AND RIP REFS
```
  0xf7f68e3  "FAILED: accessing a guarded paged heap backed array out of bounds."
```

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
  (none in ctx_deadends.md for target or its direct callees/callers)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

