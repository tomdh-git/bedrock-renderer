# ctxpack build 0x4defed0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x4defed0
  size       : 0x9e (158 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 21

## EXACT LISTING (0x4defed0..0x4deff6e)
```
sub_4defed0  [0x4defed0..0x4df1ed0)  size 0x2000  31 xrefs in
  4defed0  push rbp                                      
  4defed1  push rsi                                      
  4defed2  push rdi                                      
  4defed3  push rbx                                      
  4defed4  sub rsp,0x1E8                                 
  4defedb  lea rbp,[rsp+0x80]                            
  4defee3  mov qword ptr [rbp+0x160],0xFFFFFFFFFFFFFFFE  
  4defeee  mov rsi,r8                                    
  4defef1  mov rdi,rdx                                   
  4defef4  mov rbx,rcx                                   
  4defef7  mov byte ptr [rbp+0x148],0                    
  4defefe  mov qword ptr [rbp+0x108],0                   
  4deff09  mov byte ptr [rbp-0x18],0xFF                  
  4deff0d  lea rax,[rbp-0x38]                            
  4deff11  mov [rbp+0x150],rax                           
  4deff18  movsx rcx,byte ptr [r9+0x20]                  ; R a3+0x20
  4deff1d  inc rcx                                       
  4deff20  lea rdx,[rbp+0x150]                           
  4deff27  mov r8,r9                                     
  4deff2a  call 0x4E01CD0                                ; -> sub_4e01cd0
  4deff2f  nop                                           
  4deff30  mov rax,[rbp+0x1C0]                           
  4deff37  inc qword ptr [rbp+0x108]                     
  4deff3e  lea rcx,[rbp+0x110]                           
  4deff45  mov [rsp+0x40],rcx                            
  4deff4a  mov [rsp+0x30],rax                            
  4deff4f  lea r9,[rbp-0x38]                             
  4deff53  mov rcx,rbx                                   
  4deff56  mov rdx,rdi                                   
  4deff59  mov r8,rsi                                    
  4deff5c  call 0x4DEF480                                ; -> sub_4def480
  4deff61  nop                                           
  4deff62  add rsp,0x1E8                                 
  4deff69  pop rbx                                       
  4deff6a  pop rdi                                       
  4deff6b  pop rsi                                       
  4deff6c  pop rbp                                       
  4deff6d  ret                                           
  4deff6e  xchg ax,ax                                    
  4deff70  mov [rsp+0x10],rdx                            
  4deff75  push rbp                                      
  4deff76  push rsi                                      
  4deff77  push rdi                                      
  4deff78  push rbx                                      
  4deff79  sub rsp,0x48                                  
  4deff7d  lea rbp,[rdx+0x80]                            
  4deff84  movsx rcx,byte ptr [rbp-0x18]                 
  4deff89  inc rcx                                       
  4deff8c  lea rdx,[rbp+0x15F]                           
  4deff93  lea rsi,[rbp-0x38]                            
  4deff97  mov r8,rsi                                    
  4deff9a  call 0x4E01C30                                ; -> sub_4e01c30
  4deff9f  mov rcx,rsi                                   
  4deffa2  call 0x4DE79C0                                ; -> sub_4de79c0
  4deffa7  cmp byte ptr [rbp+0x148],0                    
  4deffae  je short 0x4DEFFCF                            ; -> loc_4deffcf
  4deffb0  lea r8,[rbp+0x128]                            
  4deffb7  movsx rcx,byte ptr [rbp+0x140]                
  4deffbf  inc rcx                                       
  4deffc2  lea rdx,[rbp+0x15F]                           
  4deffc9  call 0x4E00D40                                ; -> sub_4e00d40
  4deffce  nop                                           

loc_4deffcf:  ; from 4deffae
  4deffcf  add rsp,0x48                                  
  4deffd3  pop rbx                                       
  4deffd4  pop rdi                                       
  4deffd5  pop rsi                                       
  4deffd6  pop rbp                                       
  4deffd7  ret                                           
  4deffd8  int3                                          
  4deffd9  int3                                          
  4deffda  int3                                          
  4deffdb  int3                                          
  4deffdc  int3                                          
  4deffdd  int3                                          
  4deffde  int3                                          
  4deffdf  int3                                          
  4deffe0  push r15                                      
  4deffe2  push r14                                      
  4deffe4  push r13                                      
  4deffe6  push r12                                      
  4deffe8  push rsi                                      
  4deffe9  push rdi                                      
  4deffea  push rbp                                      
  4deffeb  push rbx                                      
  4deffec  sub rsp,0x1E8                                 
  4defff3  movaps [rsp+0x1D0],xmm6                       
  4defffb  mov rsi,r8                                    
  4defffe  mov rdi,rdx                                   
  4df0001  mov rbx,rcx                                   
  4df0004  mov byte ptr [rsp+0x80],0                     
  4df000c  mov qword ptr [rsp+0x1C8],0                   
  4df0018  mov r12,[r9]                                  
  4df001b  test r12,r12                                  
  4df001e  je 0x4DF00F3                                  ; -> loc_4df00f3
  4df0024  mov r13,[r9+8]                                
  4df0028  shl r12,3                                     
  4df002c  xor ebp,ebp                                   
  4df002e  xorps xmm6,xmm6                               
  4df0031  xor ecx,ecx                                   
  4df0033  jmp short 0x4DF0069                           ; -> loc_4df0069
  4df0035  nop [rax+rax]                                 ; R ret@4e00d40+0x0+idx

loc_4df0040:  ; from 4df0080
  4df0040  movups [r15],xmm6                             

loc_4df0044:  ; from 4df00a1, 4df00a8, 4df00be, 4df00d0, 4df00ee
  4df0044  mov byte ptr [r15+0x20],2                     
  4df0049  mov rcx,[rsp+0x1C8]                           
  4df0051  inc rcx                                       
  4df0054  mov [rsp+0x1C8],rcx                           
  4df005c  add rbp,8                                     
  4df0060  cmp r12,rbp                                   
  4df0063  je 0x4DF00F3                                  ; -> loc_4df00f3

loc_4df0069:  ; from 4df0033
  4df0069  mov rax,[r13+rbp]                             
  4df006e  lea rcx,[rcx+rcx*4]                           
  4df0072  lea r15,[rsp+rcx*8]                           
  4df0076  add r15,0x88                                  
  4df007d  test rax,rax                                  
  4df0080  je short 0x4DF0040                            ; -> loc_4df0040
  4df0082  movups [r15],xmm6                             
  4df0086  mov rcx,[rax+8]                               
  4df008a  test rcx,rcx                                  
  4df008d  je short 0x4DF00E0                            ; -> loc_4df00e0
  4df008f  lock inc dword ptr [rcx+8]                    
  4df0093  mov r14,[r15+8]                               
  4df0097  movups xmm0,[rax]                             
  4df009a  movups [r15],xmm0                             
  4df009e  test r14,r14                                  
  4df00a1  je short 0x4DF0044                            ; -> loc_4df0044
  4df00a3  lock dec dword ptr [r14+8]                    
  4df00a8  jne short 0x4DF0044                           ; -> loc_4df0044
  4df00aa  mov rax,[r14]                                 
  4df00ad  mov rax,[rax]                                 
  4df00b0  mov rcx,r14                                   
  4df00b3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4df00b9  lock dec dword ptr [r14+0xC]                  
  4df00be  jne short 0x4DF0044                           ; -> loc_4df0044
  4df00c0  mov rax,[r14]                                 
  4df00c3  mov rax,[rax+8]                               
  4df00c7  mov rcx,r14                                   
  4df00ca  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4df00d0  jmp 0x4DF0044                                 ; -> loc_4df0044
  4df00d5  nop [rax+rax]                                 

loc_4df00e0:  ; from 4df008d
  4df00e0  mov rax,[rax]                                 
  4df00e3  mov [r15],rax                                 
  4df00e6  mov qword ptr [r15+8],0                       
  4df00ee  jmp 0x4DF0044                                 ; -> loc_4df0044

loc_4df00f3:  ; from 4df001e, 4df0063
  4df00f3  lea rax,[rsp+0x48]                            
  4df00f8  mov [rsp+0x40],rax                            
  4df00fd  mov rax,[rsp+0x260]                           
  4df0105  mov [rsp+0x30],rax                            
  4df010a  lea r9,[rsp+0x88]                             
  4df0112  mov rcx,rbx                                   
  4df0115  mov rdx,rdi                                   
  4df0118  mov r8,rsi                                    
  4df011b  call 0x4DEF480                                ; -> sub_4def480
  4df0120  movaps xmm6,[rsp+0x1D0]                       
  4df0128  add rsp,0x1E8                                 
  4df012f  pop rbx                                       
  4df0130  pop rbp                                       
  4df0131  pop rdi                                       
  4df0132  pop rsi                                       
  4df0133  pop r12                                       
  4df0135  pop r13                                       
  4df0137  pop r14                                       
  4df0139  pop r15                                       
  4df013b  ret                                           
  4df013c  int3                                          
  4df013d  int3                                          
  4df013e  int3                                          
  4df013f  int3                                          
  4df0140  push rbp                                      
  4df0141  push r14                                      
  4df0143  push rsi                                      
  4df0144  push rdi                                      
  4df0145  push rbx                                      
  4df0146  sub rsp,0x1F0                                 
  4df014d  lea rbp,[rsp+0x80]                            
  4df0155  mov qword ptr [rbp+0x168],0xFFFFFFFFFFFFFFFE  
  4df0160  mov rsi,r9                                    
  4df0163  mov rbx,r8                                    
  4df0166  mov rdi,rdx                                   
  4df0169  mov r14,rcx                                   
  4df016c  movzx eax,byte ptr [r8+0x10]                  
  4df0171  mov [rbp+0x120],al                            
  4df0177  movups xmm0,[r8]                              
  4df017b  movaps [rbp+0x110],xmm0                       
  4df0182  lea rax,[rbp+0x128]                           
  4df0189  mov byte ptr [rbp+0x140],0xFF                 
  4df0190  mov [rbp+0x158],rax                           
  4df0197  movsx rcx,byte ptr [r8+0x30]                  
  4df019c  add rbx,0x18                                  
  4df01a0  inc rcx                                       
  4df01a3  lea rdx,[rbp+0x158]                           
  4df01aa  mov r8,rbx                                    
  4df01ad  call 0x4E00C00                                ; -> sub_4e00c00
  4df01b2  nop                                           
  4df01b3  mov r8,[rbp+0x1C0]                            
  4df01ba  mov byte ptr [rbp+0x148],1                    
  4df01c1  mov qword ptr [rbp+0x108],0                   
  4df01cc  mov byte ptr [rbp-0x18],0xFF                  
  4df01d0  lea rax,[rbp-0x38]                            
  4df01d4  mov [rbp+0x158],rax                           
  4df01db  movsx rcx,byte ptr [r8+0x20]                  
  4df01e0  inc rcx                                       
  4df01e3  lea rdx,[rbp+0x158]                           
  4df01ea  call 0x4E01CD0                                ; -> sub_4e01cd0
  4df01ef  nop                                           
  4df01f0  inc qword ptr [rbp+0x108]                     
  4df01f7  lea rax,[rbp+0x110]                           
  4df01fe  mov [rsp+0x40],rax                            
  4df0203  mov [rsp+0x30],rbx                            
  4df0208  lea r9,[rbp-0x38]                             
  4df020c  mov rcx,r14                                   
  4df020f  mov rdx,rdi                                   
  4df0212  mov r8,rsi                                    
  4df0215  call 0x4DEF480                                ; -> sub_4def480
  4df021a  nop                                           
  4df021b  add rsp,0x1F0                                 
  4df0222  pop rbx                                       
  4df0223  pop rdi                                       
  4df0224  pop rsi                                       
  4df0225  pop r14                                       
  4df0227  pop rbp                                       
  4df0228  ret                                           
  4df0229  nop [rax]                                     ; R ret@4def480+0x0
  4df0230  mov [rsp+0x10],rdx                            
  4df0235  push rbp                                      
  4df0236  push r14                                      
  4df0238  push rsi                                      
  4df0239  push rdi                                      
  4df023a  push rbx                                      
  4df023b  sub rsp,0x50                                  
  4df023f  lea rbp,[rdx+0x80]                            
  4df0246  movsx rcx,byte ptr [rbp-0x18]                 
  4df024b  inc rcx                                       
  4df024e  lea rdx,[rbp+0x167]                           
  4df0255  lea rsi,[rbp-0x38]                            
  4df0259  mov r8,rsi                                    
  4df025c  call 0x4E01C30                                ; -> sub_4e01c30
  4df0261  mov rcx,rsi                                   
  4df0264  call 0x4DE79C0                                ; -> sub_4de79c0
  4df0269  cmp byte ptr [rbp+0x148],0                    
  4df0270  je short 0x4DF0291                            ; -> loc_4df0291
  4df0272  movsx rcx,byte ptr [rbp+0x140]                
  4df027a  inc rcx                                       
  4df027d  lea rdx,[rbp+0x167]                           
  4df0284  lea r8,[rbp+0x128]                            
  4df028b  call 0x4E00D40                                ; -> sub_4e00d40
  4df0290  nop                                           

loc_4df0291:  ; from 4df0270
  4df0291  add rsp,0x50                                  
  4df0295  pop rbx                                       
  4df0296  pop rdi                                       
  4df0297  pop rsi                                       
  4df0298  pop r14                                       
  4df029a  pop rbp                                       
  4df029b  ret                                           
  4df029c  nop [rax]                                     ; R ret@4e00d40+0x0
  4df02a0  mov [rsp+0x10],rdx                            
  4df02a5  push rbp                                      
  4df02a6  push r14                                      
  4df02a8  push rsi                                      
  4df02a9  push rdi                                      
  4df02aa  push rbx                                      
  4df02ab  sub rsp,0x50                                  
  4df02af  lea rbp,[rdx+0x80]                            
  4df02b6  movsx rcx,byte ptr [rbp+0x140]                
  4df02be  inc rcx                                       
  4df02c1  lea rdx,[rbp+0x167]                           
  4df02c8  lea r8,[rbp+0x128]                            
  4df02cf  call 0x4E00D40                                ; -> sub_4e00d40
  4df02d4  nop                                           
  4df02d5  add rsp,0x50                                  
  4df02d9  pop rbx                                       
  4df02da  pop rdi                                       
  4df02db  pop rsi                                       
  4df02dc  pop r14                                       
  4df02de  pop rbp                                       
  4df02df  ret                                           
  4df02e0  push r14                                      
  4df02e2  push rsi                                      
  4df02e3  push rdi                                      
  4df02e4  push rbx                                      
  4df02e5  sub rsp,0x38                                  
  4df02e9  mov rsi,rcx                                   
  4df02ec  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  4df02f3  xor rax,rsp                                   
  4df02f6  mov [rsp+0x30],rax                            
  4df02fb  lea r8,[rcx+0x188]                            
  4df0302  movsx rcx,byte ptr [rcx+0x1A0]                
  4df030a  inc rcx                                       
  4df030d  lea rdx,[rsp+0x2F]                            
  4df0312  call 0x4E00D40                                ; -> sub_4e00d40
  4df0317  mov rdi,[rsi+0x110]                           
  4df031e  test rdi,rdi                                  
  4df0321  je short 0x4DF034E                            ; -> loc_4df034e
  4df0323  lock dec dword ptr [rdi+8]                    
  4df0327  jne short 0x4DF034E                           ; -> loc_4df034e
  4df0329  mov rax,[rdi]                                 
  4df032c  mov rax,[rax]                                 
  4df032f  mov rcx,rdi                                   
  4df0332  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4df0338  lock dec dword ptr [rdi+0xC]                  
  4df033c  jne short 0x4DF034E                           ; -> loc_4df034e
  4df033e  mov rax,[rdi]                                 
  4df0341  mov rax,[rax+8]                               
  4df0345  mov rcx,rdi                                   
  4df0348  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_4df034e:  ; from 4df0321, 4df0327, 4df033c
  4df034e  cmp qword ptr [rsi+0x88],0                    
  4df0356  je short 0x4DF03B5                            ; -> loc_4df03b5
  4df0358  lea rbx,[rsi+0x10]                            
  4df035c  xor r14d,r14d                                 
  4df035f  jmp short 0x4DF0380                           ; -> loc_4df0380
  4df0361  nop [rax+rax]                                 

loc_4df0370:  ; from 4df0386, 4df038c, 4df03a1, 4df03b3
  4df0370  inc r14                                       
  4df0373  add rbx,0x10                                  
  4df0377  cmp r14,[rsi+0x88]                            
  4df037e  jae short 0x4DF03B5                           ; -> loc_4df03b5

loc_4df0380:  ; from 4df035f
  4df0380  mov rdi,[rbx]                                 
  4df0383  test rdi,rdi                                  
  4df0386  je short 0x4DF0370                            ; -> loc_4df0370
  4df0388  lock dec dword ptr [rdi+8]                    
  4df038c  jne short 0x4DF0370                           ; -> loc_4df0370
  4df038e  mov rax,[rdi]                                 
  4df0391  mov rax,[rax]                                 
  4df0394  mov rcx,rdi                                   
  4df0397  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4df039d  lock dec dword ptr [rdi+0xC]                  
  4df03a1  jne short 0x4DF0370                           ; -> loc_4df0370
  4df03a3  mov rax,[rdi]                                 
  4df03a6  mov rax,[rax+8]                               
  4df03aa  mov rcx,rdi                                   
  4df03ad  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4df03b3  jmp short 0x4DF0370                           ; -> loc_4df0370

loc_4df03b5:  ; from 4df0356, 4df037e
  4df03b5  mov qword ptr [rsi+0x88],0                    
  4df03c0  mov rax,[rsp+0x30]                            
  4df03c5  xor rax,rsp                                   
  4df03c8  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  4df03cf  cmp rcx,rax                                   
  4df03d2  jne short 0x4DF03DE                           ; -> loc_4df03de
  4df03d4  add rsp,0x38                                  
  4df03d8  pop rbx                                       
  4df03d9  pop rdi                                       
  4df03da  pop rsi                                       
  4df03db  pop r14                                       
  4df03dd  ret                                           

loc_4df03de:  ; from 4df03d2
  4df03de  mov rcx,[rsp+0x30]                            
  4df03e3  xor rcx,rsp                                   
  4df03e6  call 0xE951550                                ; -> sub_e951550
  4df03eb  int3                                          
  4df03ec  int3                                          
  4df03ed  int3                                          
  4df03ee  int3                                          
  4df03ef  int3                                          
  4df03f0  sub rsp,0x28                                  
  4df03f4  mov r8,[rcx+0x248]                            
  4df03fb  mov rax,[rcx+0x250]                           
  4df0402  mov rcx,rax                                   
  4df0405  sub rcx,r8                                    
  4df0408  mov [rdx],rcx                                 
  4df040b  cmp rcx,0xFFFFFFFFFFFFFFFF                    
  4df040f  je short 0x4DF042D                            ; -> loc_4df042d
  4df0411  mov [rdx+8],r8                                
  4df0415  test r8,r8                                    
  4df0418  setne cl                                      
  4df041b  test rax,rax                                  
  4df041e  sete al                                       
  4df0421  or al,cl                                      
  4df0423  je short 0x4DF042D                            ; -> loc_4df042d
  4df0425  mov rax,rdx                                   
  4df0428  add rsp,0x28                                  
  4df042c  ret                                           

loc_4df042d:  ; from 4df040f, 4df0423
  4df042d  call 0x78ED0                                  ; -> sub_78ed0
  4df0432  int3                                          
  4df0433  int3                                          
  4df0434  int3                                          
  4df0435  int3                                          
  4df0436  int3                                          
  4df0437  int3                                          
  4df0438  int3                                          
  4df0439  int3                                          
  4df043a  int3                                          
  4df043b  int3                                          
  4df043c  int3                                          
  4df043d  int3                                          
  4df043e  int3                                          
  4df043f  int3                                          
  4df0440  mov byte ptr [rcx],0                          
  4df0443  mov rax,[rcx+8]                               
  4df0447  cmp rax,[rcx+0x10]                            
  4df044b  je short 0x4DF0451                            ; -> loc_4df0451
  4df044d  mov [rcx+0x10],rax                            

loc_4df0451:  ; from 4df044b
  4df0451  mov rax,[rcx+0x20]                            
  4df0455  cmp rax,[rcx+0x28]                            
  4df0459  je short 0x4DF045F                            ; -> loc_4df045f
  4df045b  mov [rcx+0x28],rax                            

loc_4df045f:  ; from 4df0459
  4df045f  mov rax,[rcx+0x38]                            
  4df0463  cmp rax,[rcx+0x40]                            
  4df0467  je short 0x4DF046D                            ; -> loc_4df046d
  4df0469  mov [rcx+0x40],rax                            

loc_4df046d:  ; from 4df0467
  4df046d  mov rax,[rcx+0x68]                            
  4df0471  cmp rax,[rcx+0x70]                            
  4df0475  je short 0x4DF047B                            ; -> loc_4df047b
  4df0477  mov [rcx+0x70],rax                            
  ... (--max 400)
```

## CALLERS
```
  0xe71330 sub_e71330 size 0x1075
  0x4c77d40 sub_4c77d40 size 0x17fc
  0x530a1b0 sub_530a1b0 size 0x66b
  0x531a580 sub_531a580 size 0xa7a
  0x5369b30 sub_5369b30 size 0x4b9c
  0x539fff0 sub_539fff0 size 0x996
  0x594cbe0 sub_594cbe0 size 0x2297
  0x5987db0 sub_5987db0 size 0x534
  0x5a19770 sub_5a19770 size 0xd7f
  0x5a211c0 sub_5a211c0 size 0x11b5
  0x5a23190 sub_5a23190 size 0x1ac5
  0x5ad6da0 sub_5ad6da0 size 0x147
  0x5ad6f30 sub_5ad6f30 size 0x14c
  0x5ad7240 sub_5ad7240 size 0x25e
  0x5b8b080 sub_5b8b080 size 0x24d
  0x6608750 sub_6608750 size 0xb69
  0x6a6c030 sub_6a6c030 size 0x3256
  0x6bf6f10 sub_6bf6f10 size 0x312
  0x6e83940 sub_6e83940 size 0x23d3
  0x6e94e80 sub_6e94e80 size 0x21a2
  0x6e9fb00 sub_6e9fb00 size 0x9b9
  -- 21 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x4def480   sub_4def480       set         [open]     [proven]  dossier=docs\functions\4def480.md
  0x4e01cd0   sub_4e01cd0       unknown     [open]     [proven]  unresolved

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  c28bc30.md  size 0xbb  callees~22  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\c28bc30.md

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

