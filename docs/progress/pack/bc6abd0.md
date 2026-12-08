# ctxpack build 0xbc6abd0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc6abd0.md:74353d5937a031e2c9bfc70c4716d1b43df0992deb6c3909932fe576cf2558df,liftsrc=sub_bc6abd0.cpp:c5700013acdd95b64604170ab493d2148047fd6d25705d0018601ad3f3b9c9b7,liftsrc=sub_bc6abd0.h:67c238fb90f573dfd1793dd6f4f48c00bafdd3b40bc0a484b3f8886fc3a8ddee,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc6abd0
  size       : 0x2df (735 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbc6abd0..0xbc6aeaf)
```
sub_bc6abd0  [0xbc6abd0..0xbc6cbd0)  size 0x2000  2 xrefs in
  bc6abd0  push r15                                      
  bc6abd2  push r14                                      
  bc6abd4  push r13                                      
  bc6abd6  push r12                                      
  bc6abd8  push rsi                                      
  bc6abd9  push rdi                                      
  bc6abda  push rbp                                      
  bc6abdb  push rbx                                      
  bc6abdc  sub rsp,0x78                                  
  bc6abe0  mov rsi,rdx                                   
  bc6abe3  mov rbx,rcx                                   
  bc6abe6  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc6abed  xor rax,rsp                                   
  bc6abf0  mov [rsp+0x70],rax                            
  bc6abf5  lea rdi,[rcx+0x1EBF300]                       ; R a0+0x1EBF300
  bc6abfc  mov rcx,rdi                                   
  bc6abff  call 0xBC6AEB0                                ; -> sub_bc6aeb0
  bc6ac04  test al,al                                    
  bc6ac06  je 0xBC6AE7C                                  ; -> loc_bc6ae7c
  bc6ac0c  mov r14d,[rsi]                                ; R a1+0x0
  bc6ac0f  mov ebp,[rdi]                                 ; R a0+0x1EBF300+0x0
  bc6ac11  test rbp,rbp                                  
  bc6ac14  je 0xBC6AE73                                  ; -> loc_bc6ae73
  bc6ac1a  mov [rsp+0x4C],r14d                           
  bc6ac1f  lea rdi,[rsi+8]                               ; R a1+0x8
  bc6ac23  mov r15d,0xFFFFFFFF                           
  bc6ac29  xor r14d,r14d                                 
  bc6ac2c  lea r13,[rsp+0x64]                            
  bc6ac31  jmp short 0xBC6AC4C                           ; -> loc_bc6ac4c
  bc6ac33  nop [rax+rax]                                 ; R ret@bc6aeb0+0x0+idx

loc_bc6ac40:  ; from bc6ae18, bc6ae45
  bc6ac40  inc r14                                       
  bc6ac43  cmp rbp,r14                                   
  bc6ac46  je 0xBC6AE4A                                  ; -> loc_bc6ae4a

loc_bc6ac4c:  ; from bc6ac31
  bc6ac4c  mov edx,[rbx+r14*4+0x1EBF704]                 ; R a0+0x1EBF704+idx
  bc6ac54  inc edx                                       
  bc6ac56  and edx,0xFFFFFFFE                            
  bc6ac59  mov [rsi],edx                                 ; W a1+0x0
  bc6ac5b  add rdx,rdi                                   
  bc6ac5e  mov r8d,2                                     
  bc6ac64  lea rcx,[rsp+0x6E]                            
  bc6ac69  call 0xEBCE390                                ; -> sub_ebce390
  bc6ac6e  mov edx,[rsi]                                 ; R a1+0x0
  bc6ac70  add edx,2                                     
  bc6ac73  mov [rsi],edx                                 ; W a1+0x0
  bc6ac75  add rdx,rdi                                   
  bc6ac78  mov r8d,1                                     
  bc6ac7e  lea rcx,[rsp+0x6D]                            
  bc6ac83  call 0xEBCE390                                ; -> sub_ebce390
  bc6ac88  mov edx,[rsi]                                 ; R a1+0x0
  bc6ac8a  inc edx                                       
  bc6ac8c  mov [rsi],edx                                 ; W a1+0x0
  bc6ac8e  add rdx,rdi                                   
  bc6ac91  mov r8d,1                                     
  bc6ac97  lea rcx,[rsp+0x6C]                            
  bc6ac9c  call 0xEBCE390                                ; -> sub_ebce390
  bc6aca1  mov edx,[rsi]                                 ; R a1+0x0
  bc6aca3  and edx,0xFFFFFFFE                            
  bc6aca6  add edx,2                                     
  bc6aca9  mov [rsi],edx                                 ; W a1+0x0
  bc6acab  add rdx,rdi                                   
  bc6acae  mov r8d,8                                     
  bc6acb4  mov rcx,r13                                   
  bc6acb7  call 0xEBCE390                                ; -> sub_ebce390
  bc6acbc  mov edx,[rsi]                                 ; R a1+0x0
  bc6acbe  add edx,9                                     
  bc6acc1  and edx,0xFFFFFFFE                            
  bc6acc4  mov [rsi],edx                                 ; W a1+0x0
  bc6acc6  add rdx,rdi                                   
  bc6acc9  mov r8d,2                                     
  bc6accf  lea rcx,[rsp+0x62]                            
  bc6acd4  call 0xEBCE390                                ; -> sub_ebce390
  bc6acd9  mov edx,[rsi]                                 ; R a1+0x0
  bc6acdb  add edx,3                                     
  bc6acde  and edx,0xFFFFFFFE                            
  bc6ace1  mov [rsi],edx                                 ; W a1+0x0
  bc6ace3  add rdx,rdi                                   
  bc6ace6  mov r8d,2                                     
  bc6acec  lea rcx,[rsp+0x60]                            
  bc6acf1  call 0xEBCE390                                ; -> sub_ebce390
  bc6acf6  mov edx,[rsi]                                 ; R a1+0x0
  bc6acf8  add edx,3                                     
  bc6acfb  and edx,0xFFFFFFFE                            
  bc6acfe  mov [rsi],edx                                 ; W a1+0x0
  bc6ad00  add rdx,rdi                                   
  bc6ad03  mov r8d,2                                     
  bc6ad09  lea rcx,[rsp+0x5E]                            
  bc6ad0e  call 0xEBCE390                                ; -> sub_ebce390
  bc6ad13  mov edx,[rsi]                                 ; R a1+0x0
  bc6ad15  add edx,9                                     
  bc6ad18  and edx,0xFFFFFFF8                            
  bc6ad1b  mov [rsi],edx                                 ; W a1+0x0
  bc6ad1d  add rdx,rdi                                   
  bc6ad20  mov r8d,8                                     
  bc6ad26  lea rcx,[rsp+0x50]                            
  bc6ad2b  call 0xEBCE390                                ; -> sub_ebce390
  bc6ad30  add dword ptr [rsi],8                         ; W a1+0x0
  bc6ad33  mov r12d,[rbx+r14*4+0x1EBF304]                ; R a0+0x1EBF304+idx
  bc6ad3b  cmp r12d,r15d                                 
  bc6ad3e  je short 0xBC6AD88                            ; -> loc_bc6ad88
  bc6ad40  cmp r15d,0xFFFFFFFF                           
  bc6ad44  je short 0xBC6AD5D                            ; -> loc_bc6ad5d
  bc6ad46  mov rcx,[rbx+0x1EBF2D0]                       ; R a0+0x1EBF2D0
  bc6ad4d  mov rax,[rcx]                                 ; R *(a0+0x1EBF2D0)+0x0
  bc6ad50  mov rax,[rax+0xE8]                            ; R *(*(a0+0x1EBF2D0)+0x0)+0xE8
  bc6ad57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc6ad5d:  ; from bc6ad44
  bc6ad5d  mov rcx,[rbx+0x1EBF2D0]                       ; R a0+0x1EBF2D0
  bc6ad64  movzx r9d,byte ptr [rsp+0x6C]                 
  bc6ad6a  movzx r8d,byte ptr [rsp+0x6D]                 
  bc6ad70  movzx edx,word ptr [rsp+0x6E]                 
  bc6ad75  mov rax,[rcx]                                 ; R *(a0+0x1EBF2D0)+0x0
  bc6ad78  mov rax,[rax+0xD8]                            ; R *(*(a0+0x1EBF2D0)+0x0)+0xD8
  bc6ad7f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc6ad85  mov r15d,r12d                                 

loc_bc6ad88:  ; from bc6ad3e
  bc6ad88  mov rcx,[rbx+0x1EBF2D0]                       ; R a0+0x1EBF2D0
  bc6ad8f  mov r10,[rsp+0x50]                            
  bc6ad94  movzx r11d,word ptr [rsp+0x5E]                
  bc6ad9a  movzx r12d,word ptr [rsp+0x60]                
  bc6ada0  movzx r13d,word ptr [rsp+0x62]                
  bc6ada6  movzx r9d,byte ptr [rsp+0x6C]                 
  bc6adac  movzx r8d,byte ptr [rsp+0x6D]                 
  bc6adb2  movzx edx,word ptr [rsp+0x6E]                 
  bc6adb7  mov rax,[rcx]                                 ; R *(a0+0x1EBF2D0)+0x0
  bc6adba  mov rax,[rax+0xE0]                            ; R *(*(a0+0x1EBF2D0)+0x0)+0xE0
  bc6adc1  mov [rsp+0x40],r10                            
  bc6adc6  mov [rsp+0x38],r11w                           
  bc6adcc  mov [rsp+0x30],r12w                           
  bc6add2  mov [rsp+0x28],r13w                           
  bc6add8  lea r13,[rsp+0x64]                            
  bc6addd  mov [rsp+0x20],r13                            
  bc6ade2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc6ade8  mov r12,[rsp+0x50]                            
  bc6aded  mov rcx,[r12]                                 
  bc6adf1  lea rax,[r12+0x10]                            
  bc6adf6  cmp rcx,rax                                   
  bc6adf9  je short 0xBC6AE0E                            ; -> loc_bc6ae0e
  bc6adfb  mov rax,[rax]                                 
  bc6adfe  test rax,rax                                  
  bc6ae01  je short 0xBC6AE0E                            ; -> loc_bc6ae0e
  bc6ae03  mov rdx,[r12+0x18]                            
  bc6ae08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc6ae0e:  ; from bc6adf9, bc6ae01
  bc6ae0e  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  bc6ae15  test rcx,rcx                                  
  bc6ae18  je 0xBC6AC40                                  ; -> loc_bc6ac40
  bc6ae1e  mov rax,[rcx]                                 
  bc6ae21  mov rax,[rax+8]                               
  bc6ae25  mov dword ptr [rsp+0x28],0                    
  bc6ae2d  mov qword ptr [rsp+0x20],0                    
  bc6ae36  mov rdx,r12                                   
  bc6ae39  xor r8d,r8d                                   
  bc6ae3c  xor r9d,r9d                                   
  bc6ae3f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc6ae45  jmp 0xBC6AC40                                 ; -> loc_bc6ac40

loc_bc6ae4a:  ; from bc6ac46
  bc6ae4a  cmp r15d,0xFFFFFFFF                           
  bc6ae4e  lea rdi,[rbx+0x1EBF300]                       
  bc6ae55  mov r14d,[rsp+0x4C]                           
  bc6ae5a  je short 0xBC6AE73                            ; -> loc_bc6ae73
  bc6ae5c  mov rcx,[rbx+0x1EBF2D0]                       
  bc6ae63  mov rax,[rcx]                                 
  bc6ae66  mov rax,[rax+0xE8]                            
  bc6ae6d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc6ae73:  ; from bc6ac14, bc6ae5a
  bc6ae73  mov dword ptr [rdi],0                         
  bc6ae79  mov [rsi],r14d                                

loc_bc6ae7c:  ; from bc6ac06
  bc6ae7c  mov rax,[rsp+0x70]                            
  bc6ae81  xor rax,rsp                                   
  bc6ae84  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bc6ae8b  cmp rcx,rax                                   
  bc6ae8e  jne short 0xBC6AEA1                           ; -> loc_bc6aea1
  bc6ae90  add rsp,0x78                                  
  bc6ae94  pop rbx                                       
  bc6ae95  pop rbp                                       
  bc6ae96  pop rdi                                       
  bc6ae97  pop rsi                                       
  bc6ae98  pop r12                                       
  bc6ae9a  pop r13                                       
  bc6ae9c  pop r14                                       
  bc6ae9e  pop r15                                       
  bc6aea0  ret                                           

loc_bc6aea1:  ; from bc6ae8e
  bc6aea1  mov rcx,[rsp+0x70]                            
  bc6aea6  xor rcx,rsp                                   
  bc6aea9  call 0xE951550                                ; -> sub_e951550
  bc6aeae  int3                                          
  bc6aeaf  int3                                          
  bc6aeb0  push rbp                                      
  bc6aeb1  push rsi                                      
  bc6aeb2  push rax                                      
  bc6aeb3  mov rbp,rsp                                   
  bc6aeb6  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc6aebd  xor rax,rbp                                   
  bc6aec0  mov [rbp],rax                                 
  bc6aec4  mov esi,[rcx]                                 
  bc6aec6  test esi,esi                                  
  bc6aec8  je short 0xBC6AF06                            ; -> loc_bc6af06
  bc6aeca  mov eax,0x400                                 
  bc6aecf  call 0xE9E7970                                ; -> sub_e9e7970
  bc6aed4  sub rsp,rax                                   
  bc6aed7  mov rdx,rsp                                   
  bc6aeda  mov eax,0x400                                 
  bc6aedf  call 0xE9E7970                                ; -> sub_e9e7970
  bc6aee4  sub rsp,rax                                   
  bc6aee7  mov r9,rsp                                    
  bc6aeea  lea r8,[rcx+0x404]                            
  bc6aef1  add rcx,4                                     
  bc6aef5  sub rsp,0x30                                  
  bc6aef9  mov [rsp+0x20],esi                            
  bc6aefd  call 0xBC7A9D0                                ; -> sub_bc7a9d0
  bc6af02  add rsp,0x30                                  

loc_bc6af06:  ; from bc6aec8
  bc6af06  test esi,esi                                  
  bc6af08  setne al                                      
  bc6af0b  mov rcx,[rbp]                                 
  bc6af0f  xor rcx,rbp                                   
  bc6af12  mov rdx,[0x1230A0C0]                          ; [data_1230a0c0]
  bc6af19  cmp rdx,rcx                                   
  bc6af1c  jne short 0xBC6AF25                           ; -> loc_bc6af25
  bc6af1e  lea rsp,[rbp+8]                               
  bc6af22  pop rsi                                       
  bc6af23  pop rbp                                       
  bc6af24  ret                                           

loc_bc6af25:  ; from bc6af1c
  bc6af25  mov rcx,[rbp]                                 
  bc6af29  xor rcx,rbp                                   
  bc6af2c  sub rsp,0x20                                  
  bc6af30  call 0xE951550                                ; -> sub_e951550
  bc6af35  int3                                          
  bc6af36  int3                                          
  bc6af37  int3                                          
  bc6af38  int3                                          
  bc6af39  int3                                          
  bc6af3a  int3                                          
  bc6af3b  int3                                          
  bc6af3c  int3                                          
  bc6af3d  int3                                          
  bc6af3e  int3                                          
  bc6af3f  int3                                          
  bc6af40  mov eax,[rdx]                                 
  bc6af42  sub eax,[rcx]                                 
  bc6af44  ret                                           
  bc6af45  int3                                          
  bc6af46  int3                                          
  bc6af47  int3                                          
  bc6af48  int3                                          
  bc6af49  int3                                          
  bc6af4a  int3                                          
  bc6af4b  int3                                          
  bc6af4c  int3                                          
  bc6af4d  int3                                          
  bc6af4e  int3                                          
  bc6af4f  int3                                          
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
  bc6b04a  mov [rdi+rax*4],r12d                          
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
  ... (--max 400)
```

## CALLERS
```
  0xbc68e40 sub_bc68e40 size 0x1b83
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbc6aeb0   sub_bc6aeb0       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc6aeb0.cpp;src\client\features\render\native\bgfx\sub_bc6aeb0.h
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt
  0xebce390   sub_ebce390       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_ebce390.cpp;src\client\features\render\native\helpers\sub_ebce390.h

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
  - UNRESOLVED CALL: none: 0xEBCE390 and 0xEEC6DE0 are compiler library intrinsics (memcpy/memmove), 0x74C9C0 is a boundary callee (class stl, docs/data/native_boundary.tsv line 129) called via native::sub_74c9c0, and the two [0xF99FFA0] calls are tail calls through the jmp-rax trampoline sub_eea6040 to the renderer interface virtuals updateUniform (slot 46) and setMarker (slot 47). No callee is outside the lift set, boundary, or intrinsic set. (from docs\progress\oc_U-EX1.bc6a9d0.md)
  - UNRESOLVED CALL: none — all three callees are classified lift in docs/data/native_boundary.tsv (lines 509-511: 0xebce390, 0xebdbf10, 0xebdbf20), forward-declared and called directly per the hard rule for lift callees. (from docs\progress\oc_U-EX1.bc6f2a0.md)
  - UNRESOLVED CALL: none. The only callee is 0xEBCE390 (sub_ebce390), called at 0xe81431e and 0xe814376. (from docs\progress\oc_U-EX2.e8142c0.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)
  - UNRESOLVED CALL: none: the function [0xebce390, 0xebce395) contains a single instruction, `0xebce390  jmp 0xEEC6EC0` (no `call`); its tail target sub_eec6ec0 (0xeec6ec0) is class `lift` in docs/data/native_boundary.tsv and is called directly through its forward declaration, linked by its own LIFT_FN at the milestone gate. (from docs\progress\oc_U-EX7.ebce390.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

