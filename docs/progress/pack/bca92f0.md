# ctxpack build 0xbca92f0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bca92f0.md:850ab52c67c93df5d327a3780cdd954b436a4f3f4d76784bb9c3533fef4fe020,liftsrc=sub_bca92f0.cpp:c1cbe594e63e75491de6ced002e2c826f5fbc5895a53d8750a676f79fdd5d1b5,liftsrc=sub_bca92f0.h:2971a0e1c78c1ccbee8545196c9cc1c646b9a832f196e5a9e5282c9b4f7540ab,data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbca92f0
  size       : 0x13b (315 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbca92f0..0xbca942b)
```
sub_bca92f0  [0xbca92f0..0xbcab2f0)  size 0x2000  2 xrefs in
  bca92f0  push rsi                                      
  bca92f1  push rdi                                      
  bca92f2  sub rsp,0x28                                  
  bca92f6  mov rsi,rcx                                   
  bca92f9  mov rax,[rcx+0xB0]                            ; R a0+0xB0
  bca9300  cmp rax,0x10                                  
  bca9304  jb short 0xBCA933E                            ; -> loc_bca933e
  bca9306  mov rcx,[rsi+0x98]                            ; R a0+0x98
  bca930d  lea rdx,[rax+1]                               ; R *(a0+0xB0)+0x1
  bca9311  cmp rdx,0x1000                                
  bca9318  jb short 0xBCA9339                            ; -> loc_bca9339
  bca931a  mov r8,[rcx-8]                                ; R *(a0+0x98)-0x8
  bca931e  add rcx,0xFFFFFFFFFFFFFFF8                    
  bca9322  sub rcx,r8                                    
  bca9325  cmp rcx,0x20                                  
  bca9329  jae 0xBCA9411                                 ; -> loc_bca9411
  bca932f  add rax,0x28                                  
  bca9333  mov rdx,rax                                   
  bca9336  mov rcx,r8                                    

loc_bca9339:  ; from bca9318
  bca9339  call 0xE935700                                ; -> sub_e935700

loc_bca933e:  ; from bca9304
  bca933e  mov qword ptr [rsi+0xA8],0                    ; W a0+0xA8
  bca9349  mov qword ptr [rsi+0xB0],0xF                  ; W a0+0xB0
  bca9354  mov byte ptr [rsi+0x98],0                     ; W a0+0x98
  bca935b  mov rcx,[rsi+0x88]                            ; R a0+0x88
  bca9362  test rcx,rcx                                  
  bca9365  je short 0xBCA9389                            ; -> loc_bca9389
  bca9367  lea rax,[rsi+0x50]                            ; R a0+0x50
  bca936b  cmp rcx,rax                                   
  bca936e  setne dl                                      
  bca9371  mov rax,[rcx]                                 ; R *(a0+0x88)+0x0
  bca9374  mov rax,[rax+0x20]                            ; R *(*(a0+0x88)+0x0)+0x20
  bca9378  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca937e  mov qword ptr [rsi+0x88],0                    ; W a0+0x88

loc_bca9389:  ; from bca9365
  bca9389  mov rdi,[rsi+0x28]                            ; R a0+0x28
  bca938d  test rdi,rdi                                  
  bca9390  je short 0xBCA93BD                            ; -> loc_bca93bd
  bca9392  lock dec dword ptr [rdi+8]                    ; W *(a0+0x28)+0x8
  bca9396  jne short 0xBCA93BD                           ; -> loc_bca93bd
  bca9398  mov rax,[rdi]                                 ; R *(a0+0x28)+0x0
  bca939b  mov rax,[rax]                                 ; R *(*(a0+0x28)+0x0)+0x0
  bca939e  mov rcx,rdi                                   
  bca93a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca93a7  lock dec dword ptr [rdi+0xC]                  ; W *(a0+0x28)+0xC
  bca93ab  jne short 0xBCA93BD                           ; -> loc_bca93bd
  bca93ad  mov rax,[rdi]                                 ; R *(a0+0x28)+0x0
  bca93b0  mov rax,[rax+8]                               ; R *(*(a0+0x28)+0x0)+0x8
  bca93b4  mov rcx,rdi                                   
  bca93b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bca93bd:  ; from bca9390, bca9396, bca93ab
  bca93bd  mov rax,[rsi+0x18]                            ; R a0+0x18
  bca93c1  cmp rax,0x10                                  
  bca93c5  jb short 0xBCA93F7                            ; -> loc_bca93f7
  bca93c7  mov rcx,[rsi]                                 ; R a0+0x0
  bca93ca  lea rdx,[rax+1]                               ; R *(a0+0x18)+0x1
  bca93ce  cmp rdx,0x1000                                
  bca93d5  jb short 0xBCA93F2                            ; -> loc_bca93f2
  bca93d7  mov r8,[rcx-8]                                ; R *(a0+0x0)-0x8
  bca93db  add rcx,0xFFFFFFFFFFFFFFF8                    
  bca93df  sub rcx,r8                                    
  bca93e2  cmp rcx,0x20                                  
  bca93e6  jae short 0xBCA9411                           ; -> loc_bca9411
  bca93e8  add rax,0x28                                  
  bca93ec  mov rdx,rax                                   
  bca93ef  mov rcx,r8                                    

loc_bca93f2:  ; from bca93d5
  bca93f2  call 0xE935700                                ; -> sub_e935700

loc_bca93f7:  ; from bca93c5
  bca93f7  mov qword ptr [rsi+0x10],0                    ; W a0+0x10
  bca93ff  mov qword ptr [rsi+0x18],0xF                  ; W a0+0x18
  bca9407  mov byte ptr [rsi],0                          ; W a0+0x0
  bca940a  add rsp,0x28                                  
  bca940e  pop rdi                                       
  bca940f  pop rsi                                       
  bca9410  ret                                           

loc_bca9411:  ; from bca9329, bca93e6
  bca9411  mov qword ptr [rsp+0x20],0                    
  bca941a  xor ecx,ecx                                   
  bca941c  xor edx,edx                                   
  bca941e  xor r8d,r8d                                   
  bca9421  xor r9d,r9d                                   
  bca9424  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bca942a  int3                                          
  bca942b  int3                                          
  bca942c  int3                                          
  bca942d  int3                                          
  bca942e  int3                                          
  bca942f  int3                                          
  bca9430  push rsi                                      
  bca9431  push rdi                                      
  bca9432  sub rsp,0x28                                  
  bca9436  mov rsi,rcx                                   
  bca9439  mov rcx,[rcx+0x88]                            
  bca9440  test rcx,rcx                                  
  bca9443  je short 0xBCA9467                            ; -> loc_bca9467
  bca9445  lea rax,[rsi+0x50]                            
  bca9449  cmp rcx,rax                                   
  bca944c  setne dl                                      
  bca944f  mov rax,[rcx]                                 
  bca9452  mov rax,[rax+0x20]                            
  bca9456  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca945c  mov qword ptr [rsi+0x88],0                    

loc_bca9467:  ; from bca9443
  bca9467  mov rdi,[rsi+0x28]                            
  bca946b  test rdi,rdi                                  
  bca946e  je short 0xBCA949B                            ; -> loc_bca949b
  bca9470  lock dec dword ptr [rdi+8]                    
  bca9474  jne short 0xBCA949B                           ; -> loc_bca949b
  bca9476  mov rax,[rdi]                                 
  bca9479  mov rax,[rax]                                 
  bca947c  mov rcx,rdi                                   
  bca947f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca9485  lock dec dword ptr [rdi+0xC]                  
  bca9489  jne short 0xBCA949B                           ; -> loc_bca949b
  bca948b  mov rax,[rdi]                                 
  bca948e  mov rax,[rax+8]                               
  bca9492  mov rcx,rdi                                   
  bca9495  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bca949b:  ; from bca946e, bca9474, bca9489
  bca949b  mov rax,[rsi+0x18]                            
  bca949f  cmp rax,0x10                                  
  bca94a3  jb short 0xBCA94D5                            ; -> loc_bca94d5
  bca94a5  mov rcx,[rsi]                                 
  bca94a8  lea rdx,[rax+1]                               
  bca94ac  cmp rdx,0x1000                                
  bca94b3  jb short 0xBCA94D0                            ; -> loc_bca94d0
  bca94b5  mov r8,[rcx-8]                                
  bca94b9  add rcx,0xFFFFFFFFFFFFFFF8                    
  bca94bd  sub rcx,r8                                    
  bca94c0  cmp rcx,0x20                                  
  bca94c4  jae short 0xBCA94EF                           ; -> loc_bca94ef
  bca94c6  add rax,0x28                                  
  bca94ca  mov rdx,rax                                   
  bca94cd  mov rcx,r8                                    

loc_bca94d0:  ; from bca94b3
  bca94d0  call 0xE935700                                ; -> sub_e935700

loc_bca94d5:  ; from bca94a3
  bca94d5  mov qword ptr [rsi+0x10],0                    
  bca94dd  mov qword ptr [rsi+0x18],0xF                  
  bca94e5  mov byte ptr [rsi],0                          
  bca94e8  add rsp,0x28                                  
  bca94ec  pop rdi                                       
  bca94ed  pop rsi                                       
  bca94ee  ret                                           

loc_bca94ef:  ; from bca94c4
  bca94ef  mov qword ptr [rsp+0x20],0                    
  bca94f8  xor ecx,ecx                                   
  bca94fa  xor edx,edx                                   
  bca94fc  xor r8d,r8d                                   
  bca94ff  xor r9d,r9d                                   
  bca9502  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bca9508  int3                                          
  bca9509  int3                                          
  bca950a  int3                                          
  bca950b  int3                                          
  bca950c  int3                                          
  bca950d  int3                                          
  bca950e  int3                                          
  bca950f  int3                                          
  bca9510  mov rax,rdx                                   
  bca9513  mov rdx,[rcx+0xB8]                            
  bca951a  cmp qword ptr [rcx+0xC0],0x10                 
  bca9522  jb short 0xBCA952D                            ; -> loc_bca952d
  bca9524  mov rcx,[rcx+0xA8]                            
  bca952b  jmp short 0xBCA9534                           ; -> loc_bca9534

loc_bca952d:  ; from bca9522
  bca952d  add rcx,0xA8                                  

loc_bca9534:  ; from bca952b
  bca9534  mov [rax],rcx                                 
  bca9537  mov [rax+8],rdx                               
  bca953b  ret                                           
  bca953c  int3                                          
  bca953d  int3                                          
  bca953e  int3                                          
  bca953f  int3                                          
  bca9540  push rsi                                      
  bca9541  push rdi                                      
  bca9542  push rbx                                      
  bca9543  sub rsp,0x30                                  
  bca9547  mov edi,edx                                   
  bca9549  mov rsi,rcx                                   
  bca954c  lea rax,[0xF44B5B0]                           ; [data_f44b5b0]
  bca9553  mov [rcx],rax                                 
  bca9556  mov rax,[rcx+0xC0]                            
  bca955d  cmp rax,0x10                                  
  bca9561  jb short 0xBCA959B                            ; -> loc_bca959b
  bca9563  mov rcx,[rsi+0xA8]                            
  bca956a  lea rdx,[rax+1]                               
  bca956e  cmp rdx,0x1000                                
  bca9575  jb short 0xBCA9596                            ; -> loc_bca9596
  bca9577  mov r8,[rcx-8]                                
  bca957b  add rcx,0xFFFFFFFFFFFFFFF8                    
  bca957f  sub rcx,r8                                    
  bca9582  cmp rcx,0x20                                  
  bca9586  jae 0xBCA968E                                 ; -> loc_bca968e
  bca958c  add rax,0x28                                  
  bca9590  mov rdx,rax                                   
  bca9593  mov rcx,r8                                    

loc_bca9596:  ; from bca9575
  bca9596  call 0xE935700                                ; -> sub_e935700

loc_bca959b:  ; from bca9561
  bca959b  mov qword ptr [rsi+0xB8],0                    
  bca95a6  mov qword ptr [rsi+0xC0],0xF                  
  bca95b1  mov byte ptr [rsi+0xA8],0                     
  bca95b8  mov rbx,[rsi+0x80]                            
  bca95bf  test rbx,rbx                                  
  bca95c2  je short 0xBCA95EF                            ; -> loc_bca95ef
  bca95c4  lock dec dword ptr [rbx+8]                    
  bca95c8  jne short 0xBCA95EF                           ; -> loc_bca95ef
  bca95ca  mov rax,[rbx]                                 
  bca95cd  mov rax,[rax]                                 
  bca95d0  mov rcx,rbx                                   
  bca95d3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca95d9  lock dec dword ptr [rbx+0xC]                  
  bca95dd  jne short 0xBCA95EF                           ; -> loc_bca95ef
  bca95df  mov rax,[rbx]                                 
  bca95e2  mov rax,[rax+8]                               
  bca95e6  mov rcx,rbx                                   
  bca95e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bca95ef:  ; from bca95c2, bca95c8, bca95dd
  bca95ef  mov rcx,[rsi+0x70]                            
  bca95f3  test rcx,rcx                                  
  bca95f6  je short 0xBCA9617                            ; -> loc_bca9617
  bca95f8  lea rax,[rsi+0x38]                            
  bca95fc  cmp rcx,rax                                   
  bca95ff  setne dl                                      
  bca9602  mov rax,[rcx]                                 
  bca9605  mov rax,[rax+0x20]                            
  bca9609  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca960f  mov qword ptr [rsi+0x70],0                    

loc_bca9617:  ; from bca95f6
  bca9617  lea rax,[0xF25C770]                           ; [data_f25c770]
  bca961e  mov [rsi],rax                                 
  bca9621  mov rax,[rsi+0x28]                            
  bca9625  cmp rax,0x10                                  
  bca9629  jb short 0xBCA965C                            ; -> loc_bca965c
  bca962b  mov rcx,[rsi+0x10]                            
  bca962f  lea rdx,[rax+1]                               
  bca9633  cmp rdx,0x1000                                
  bca963a  jb short 0xBCA9657                            ; -> loc_bca9657
  bca963c  mov r8,[rcx-8]                                
  bca9640  add rcx,0xFFFFFFFFFFFFFFF8                    
  bca9644  sub rcx,r8                                    
  bca9647  cmp rcx,0x20                                  
  bca964b  jae short 0xBCA968E                           ; -> loc_bca968e
  bca964d  add rax,0x28                                  
  bca9651  mov rdx,rax                                   
  bca9654  mov rcx,r8                                    

loc_bca9657:  ; from bca963a
  bca9657  call 0xE935700                                ; -> sub_e935700

loc_bca965c:  ; from bca9629
  bca965c  mov qword ptr [rsi+0x20],0                    
  bca9664  mov qword ptr [rsi+0x28],0xF                  
  bca966c  mov byte ptr [rsi+0x10],0                     
  bca9670  test dil,1                                    
  bca9674  je short 0xBCA9683                            ; -> loc_bca9683
  bca9676  mov edx,0xC8                                  
  bca967b  mov rcx,rsi                                   
  bca967e  call 0xE935700                                ; -> sub_e935700

loc_bca9683:  ; from bca9674
  bca9683  mov rax,rsi                                   
  bca9686  add rsp,0x30                                  
  bca968a  pop rbx                                       
  bca968b  pop rdi                                       
  bca968c  pop rsi                                       
  bca968d  ret                                           

loc_bca968e:  ; from bca9586, bca964b
  bca968e  mov qword ptr [rsp+0x20],0                    
  bca9697  xor ecx,ecx                                   
  bca9699  xor edx,edx                                   
  bca969b  xor r8d,r8d                                   
  bca969e  xor r9d,r9d                                   
  bca96a1  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bca96a7  int3                                          
  bca96a8  int3                                          
  bca96a9  int3                                          
  bca96aa  int3                                          
  bca96ab  int3                                          
  bca96ac  int3                                          
  bca96ad  int3                                          
  bca96ae  int3                                          
  bca96af  int3                                          
  bca96b0  push rbp                                      
  bca96b1  push rsi                                      
  bca96b2  push rdi                                      
  bca96b3  push rbx                                      
  bca96b4  sub rsp,0x38                                  
  bca96b8  lea rbp,[rsp+0x30]                            
  bca96bd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bca96c5  mov rsi,rcx                                   
  bca96c8  lea rdi,[rcx+8]                               
  bca96cc  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bca96d3  mov rax,[rcx]                                 
  bca96d6  mov rax,[rax+8]                               
  bca96da  mov edx,0x138                                 
  bca96df  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bca96e5  mov rbx,rax                                   
  bca96e8  test rax,rax                                  
  bca96eb  je short 0xBCA9726                            ; -> loc_bca9726

loc_bca96ed:  ; from bca9730
  bca96ed  lea rax,[0xF44B5D0]                           ; [data_f44b5d0]
  bca96f4  mov [rbx],rax                                 
  bca96f7  mov rcx,rbx                                   
  bca96fa  add rcx,8                                     
  bca96fe  mov rdx,rdi                                   
  bca9701  mov [rbp-8],rbx                               
  bca9705  call 0x5669770                                ; -> sub_5669770
  bca970a  nop                                           
  bca970b  mov rcx,[rsi+0x130]                           
  bca9712  mov rax,[rbp-8]                               
  bca9716  mov [rax+0x130],rcx                           
  bca971d  add rsp,0x38                                  
  bca9721  pop rbx                                       
  bca9722  pop rdi                                       
  bca9723  pop rsi                                       
  bca9724  pop rbp                                       
  bca9725  ret                                           

loc_bca9726:  ; from bca96eb
  bca9726  mov ecx,0x138                                 
  bca972b  call 0x9BC830                                 ; -> sub_9bc830
  bca9730  jmp short 0xBCA96ED                           ; -> loc_bca96ed
  bca9732  nop [rax+rax]                                 ; R ret@9bc830+0x0+idx
  bca9740  mov [rsp+0x10],rdx                            
  bca9745  push rbp                                      
  bca9746  push rsi                                      
  bca9747  push rdi                                      
  bca9748  push rbx                                      
  bca9749  sub rsp,0x28                                  
  bca974d  lea rbp,[rdx+0x30]                            
  bca9751  mov edx,0x138                                 
  bca9756  mov rcx,[rbp-8]                               
  bca975a  call 0xE935700                                ; -> sub_e935700
  bca975f  nop                                           
  bca9760  add rsp,0x28                                  
  bca9764  pop rbx                                       
  bca9765  pop rdi                                       
  bca9766  pop rsi                                       
  bca9767  pop rbp                                       
  bca9768  ret                                           
  bca9769  int3                                          
  bca976a  int3                                          
  bca976b  int3                                          
  bca976c  int3                                          
  bca976d  int3                                          
  bca976e  int3                                          
  bca976f  int3                                          
  bca9770  push rbp                                      
  bca9771  push r15                                      
  bca9773  push r14                                      
  bca9775  push r13                                      
  bca9777  push r12                                      
  bca9779  push rsi                                      
  bca977a  push rdi                                      
  bca977b  push rbx                                      
  bca977c  sub rsp,0x2E8                                 
  bca9783  lea rbp,[rsp+0x80]                            
  bca978b  movdqa [rbp+0x250],xmm6                       
  bca9793  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE  
  bca979e  mov r15,r8                                    
  bca97a1  mov rsi,rdx                                   
  bca97a4  mov rdi,rcx                                   
  bca97a7  lea rdx,[rcx+8]                               
  bca97ab  mov rax,[rsi+8]                               
  bca97af  movzx eax,word ptr [rax+8]                    
  bca97b3  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bca97ba  shl eax,6                                     
  bca97bd  lea rbx,[rax+rax*4]                           
  bca97c1  movq xmm0,[rdi+0x88]                          
  bca97c9  pxor xmm6,xmm6                                
  bca97cd  pmaxsw xmm0,xmm6                              
  bca97d1  movd xmm1,[rdi+0x8C]                          
  bca97d9  movd [rcx+rbx+0x1EAB090],xmm0                 
  bca97e2  movdqa xmm0,xmm1                              
  bca97e6  pcmpeqw xmm0,xmm6                             
  bca97ea  psubw xmm1,xmm0                               
  bca97ee  movd [rcx+rbx+0x1EAB094],xmm1                 
  bca97f7  lea r12,[rdi+0x9C]                            
  bca97fe  lea r13,[rdi+0x48]                            
  bca9802  mov r14,[0x12AE1748]                          ; [data_12ae1748]
  bca9809  lea rcx,[r14+rbx]                             
  bca980d  add rcx,0x1EAB0A0                             
  bca9814  mov r8d,0x40                                  
  bca981a  call 0xEBCE390                                ; -> sub_ebce390
  bca981f  lea rcx,[r14+rbx]                             
  bca9823  add rcx,0x1EAB0E0                             
  bca982a  mov r8d,0x40                                  
  bca9830  mov rdx,r13                                   
  bca9833  call 0xEBCE390                                ; -> sub_ebce390
  bca9838  lea rcx,[r14+rbx]                             
  bca983c  add rcx,0x1EAB120                             
  bca9843  mov r8d,0x40                                  
  bca9849  mov rdx,r12                                   
  bca984c  call 0xEBCE390                                ; -> sub_ebce390
  bca9851  lea rcx,[r14+rbx]                             
  bca9855  add rcx,0x1EAB160                             
  bca985c  mov r8d,0x40                                  
  bca9862  lea rdx,[rdi+0xDC]                            
  bca9869  call 0xEBCE390                                ; -> sub_ebce390
  bca986e  lea rcx,[r14+rbx]                             
  bca9872  add rcx,0x1EAB1A0                             
  bca9879  mov r14,rsi                                   
  bca987c  mov r8d,0x10                                  
  bca9882  lea rdx,[rdi+0x11C]                           
  bca9889  call 0xEBCE390                                ; -> sub_ebce390
  bca988e  mov [rbp+0x120],rdi                           
  bca9895  movzx eax,byte ptr [rdi+0x98]                 
  bca989c  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bca98a3  mov [rcx+rbx+0x1EAB1B2],al                    
  bca98aa  mov rax,[rsi+8]                               
  bca98ae  mov rax,[rax]                                 
  bca98b1  mov [rbp+0x70],rax                            
  bca98b5  lea rbx,[rbp+0x78]                            
  bca98b9  mov rax,[rax]                                 
  bca98bc  lea rcx,[0xF25C7F0]                           ; [data_f25c7f0]
  bca98c3  mov [rbp+0x78],rcx                            
  bca98c7  mov [rbp+0x80],rax                            
  bca98ce  mov [rbp+0xB0],rbx                            
  bca98d5  lea rdi,[rbp+0xB8]                            
  bca98dc  mov [rbp+0xB8],rdi                            
  bca98e3  mov [rbp+0xC0],rdi                            
  bca98ea  lea rcx,[rbp+0xC8]                            
  bca98f1  mov dword ptr [rbp+0xC8],0                    
  ... (--max 400)
```

## CALLERS
```
  0xbc9d7a0 sub_bc9d7a0 size 0x67db
  0xbca5fb0 sub_bca5fb0 size 0xe4
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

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

