# ctxpack build 0xbcbade0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:330fcfc5858b150e4d50df2fb0aabc1ee4ef4ea305c0df15d8dee5692b284798,data=native_deps.tsv:b3a91b38f2cafd1caedb3a054b176fe821cbb99a2810ec24b31b26d78dd2ccb8,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcbade0
  size       : 0x272 (626 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 4

## EXACT LISTING (0xbcbade0..0xbcbb052)
```
sub_bcbade0  [0xbcbade0..0xbcbcde0)  size 0x2000  4 xrefs in
  bcbade0  push rbp                                      
  bcbade1  push rsi                                      
  bcbade2  push rdi                                      
  bcbade3  sub rsp,0x220                                 
  bcbadea  lea rbp,[rsp+0x80]                            
  bcbadf2  mov qword ptr [rbp+0x198],0xFFFFFFFFFFFFFFFE  
  bcbadfd  mov rax,rdx                                   
  bcbae00  mov rdx,[rbp+0x1E8]                           
  bcbae07  mov r10,[rbp+0x1E0]                           
  bcbae0e  mov r11,[rbp+0x1F0]                           
  bcbae15  mov rsi,[rbp+0x1F8]                           
  bcbae1c  mov dword ptr [rbp-0x2C],0x3F800000           
  bcbae23  xorps xmm0,xmm0                               
  bcbae26  movups [rbp-0x28],xmm0                        
  bcbae2a  mov dword ptr [rbp-0x18],0x3F800000           
  bcbae31  movups [rbp-0x14],xmm0                        
  bcbae35  mov dword ptr [rbp-4],0x3F800000              
  bcbae3c  movups [rbp],xmm0                             
  bcbae40  movsd xmm1,[0xEFD3400]                        ; [data_efd3400]
  bcbae48  movsd [rbp+0x10],xmm1                         
  bcbae4d  movups [rbp+0x18],xmm0                        
  bcbae51  mov dword ptr [rbp+0x28],0x3F800000           
  bcbae58  movups [rbp+0x2C],xmm0                        
  bcbae5c  mov dword ptr [rbp+0x3C],0x3F800000           
  bcbae63  movups [rbp+0x40],xmm0                        
  bcbae67  mov dword ptr [rbp+0x50],0x3F800000           
  bcbae6e  mov rdi,0x3F80000000000001                    
  bcbae78  mov [rbp+0x64],rdi                            
  bcbae7c  movups [rbp+0x6C],xmm0                        
  bcbae80  mov dword ptr [rbp+0x7C],0x3F800000           
  bcbae87  movups [rbp+0x80],xmm0                        
  bcbae8e  mov dword ptr [rbp+0x90],0x3F800000           
  bcbae98  movups [rbp+0x94],xmm0                        
  bcbae9f  movsd [rbp+0xA4],xmm1                         
  bcbaea7  movups [rbp+0xAC],xmm0                        
  bcbaeae  mov dword ptr [rbp+0xBC],0x3F800000           
  bcbaeb8  movups [rbp+0xC0],xmm0                        
  bcbaebf  mov dword ptr [rbp+0xD0],0x3F800000           
  bcbaec9  movups [rbp+0xD4],xmm0                        
  bcbaed0  mov dword ptr [rbp+0xE4],0x3F800000           
  bcbaeda  movups [rbp+0xE8],xmm0                        
  bcbaee1  mov byte ptr [rbp+0x106],2                    
  bcbaee8  mov dword ptr [rbp+0x108],0                   
  bcbaef2  mov byte ptr [rbp+0x10C],0                    
  bcbaef9  movups [rbp+0x11C],xmm0                       
  bcbaf00  movups [rbp+0x110],xmm0                       
  bcbaf07  mov byte ptr [rbp+0x12C],8                    
  bcbaf0e  mov qword ptr [rbp+0x130],0                   
  bcbaf19  mov dword ptr [rbp+0x138],0                   
  bcbaf23  mov byte ptr [rbp+0x13C],8                    
  bcbaf2a  mov qword ptr [rbp+0x140],0                   
  bcbaf35  mov qword ptr [rbp+0x146],0                   
  bcbaf40  mov byte ptr [rbp+0x14E],0xFF                 
  bcbaf47  mov byte ptr [rbp+0xFC],0xF                   
  bcbaf4e  mov dword ptr [rbp+0xF8],1                    
  bcbaf58  mov word ptr [rbp+0x104],0                    
  bcbaf61  mov dword ptr [rbp+0x100],0                   
  bcbaf6b  mov r8,[r8]                                   ; R a2+0x0
  bcbaf6e  mov [rbp+0x54],r8                             
  bcbaf72  mov [rbp+0x5C],r8                             
  bcbaf76  mov dword ptr [rbp+0x150],0x3F800000          
  bcbaf80  movups [rbp+0x154],xmm0                       
  bcbaf87  mov dword ptr [rbp+0x164],0x3F800000          
  bcbaf91  movups [rbp+0x168],xmm0                       
  bcbaf98  mov dword ptr [rbp+0x178],0x3F800000          
  bcbafa2  movups [rbp+0x17C],xmm0                       
  bcbafa9  mov dword ptr [rbp+0x18C],0x3F800000          
  bcbafb3  mov byte ptr [rbp+0x190],0                    
  bcbafba  mov [rsp+0x40],rsi                            
  bcbafbf  mov [rsp+0x38],r11                            
  bcbafc4  mov [rsp+0x30],r10                            
  bcbafc9  mov [rsp+0x28],r9                             
  bcbafce  mov [rsp+0x20],rdx                            
  bcbafd3  lea rdx,[rbp-0x2C]                            
  bcbafd7  lea r8,[rbp+0x150]                            
  bcbafde  mov r9,rax                                    
  bcbafe1  call 0xBC37320                                ; -> sub_bc37320
  bcbafe6  nop                                           
  bcbafe7  cmp byte ptr [rbp+0x190],1                    
  bcbafee  jne short 0xBCBB02D                           ; -> loc_bcbb02d
  bcbaff0  mov rcx,[rbp+0x150]                           
  bcbaff7  test rcx,rcx                                  
  bcbaffa  je short 0xBCBB02D                            ; -> loc_bcbb02d
  bcbaffc  mov rdx,[rbp+0x160]                           
  bcbb003  sub rdx,rcx                                   
  bcbb006  cmp rdx,0x1000                                
  bcbb00d  jb short 0xBCBB027                            ; -> loc_bcbb027
  bcbb00f  mov rax,[rcx-8]                               
  bcbb013  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbb017  sub rcx,rax                                   
  bcbb01a  cmp rcx,0x20                                  
  bcbb01e  jae short 0xBCBB038                           ; -> loc_bcbb038
  bcbb020  or rdx,0x27                                   
  bcbb024  mov rcx,rax                                   

loc_bcbb027:  ; from bcbb00d
  bcbb027  call 0xE935700                                ; -> sub_e935700
  bcbb02c  nop                                           

loc_bcbb02d:  ; from bcbafee, bcbaffa
  bcbb02d  add rsp,0x220                                 
  bcbb034  pop rdi                                       
  bcbb035  pop rsi                                       
  bcbb036  pop rbp                                       
  bcbb037  ret                                           

loc_bcbb038:  ; from bcbb01e
  bcbb038  mov qword ptr [rsp+0x20],0                    
  bcbb041  xor ecx,ecx                                   
  bcbb043  xor edx,edx                                   
  bcbb045  xor r8d,r8d                                   
  bcbb048  xor r9d,r9d                                   
  bcbb04b  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcbb051  int3                                          
  bcbb052  nop [rax+rax]                                 
  bcbb060  mov [rsp+0x10],rdx                            
  bcbb065  push rbp                                      
  bcbb066  push rsi                                      
  bcbb067  push rdi                                      
  bcbb068  sub rsp,0x50                                  
  bcbb06c  lea rbp,[rdx+0x80]                            
  bcbb073  lea rcx,[rbp+0x150]                           
  bcbb07a  call 0x56AE910                                ; -> sub_56ae910
  bcbb07f  nop                                           
  bcbb080  add rsp,0x50                                  
  bcbb084  pop rdi                                       
  bcbb085  pop rsi                                       
  bcbb086  pop rbp                                       
  bcbb087  ret                                           
  bcbb088  int3                                          
  bcbb089  int3                                          
  bcbb08a  int3                                          
  bcbb08b  int3                                          
  bcbb08c  int3                                          
  bcbb08d  int3                                          
  bcbb08e  int3                                          
  bcbb08f  int3                                          
  bcbb090  push rbp                                      
  bcbb091  push r15                                      
  bcbb093  push r14                                      
  bcbb095  push r12                                      
  bcbb097  push rsi                                      
  bcbb098  push rdi                                      
  bcbb099  push rbx                                      
  bcbb09a  sub rsp,0x160                                 
  bcbb0a1  lea rbp,[rsp+0x80]                            
  bcbb0a9  movaps [rbp+0xD0],xmm6                        
  bcbb0b0  mov qword ptr [rbp+0xC8],0xFFFFFFFFFFFFFFFE   
  bcbb0bb  mov rbx,r9                                    
  bcbb0be  mov rsi,r8                                    
  bcbb0c1  mov r14,rdx                                   
  bcbb0c4  mov rdi,rcx                                   
  bcbb0c7  mov eax,[0x12AE2708]                          ; [data_12ae2708]
  bcbb0cd  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcbb0d3  mov rdx,gs:[0x58]                             
  bcbb0dc  mov rcx,[rdx+rcx*8]                           
  bcbb0e0  cmp eax,[rcx+4]                               
  bcbb0e6  jg 0xBCBB4C1                                  ; -> loc_bcbb4c1

loc_bcbb0ec:  ; from bcbb4d4, bcbb515
  bcbb0ec  mov r9,[rbp+0x140]                            
  bcbb0f3  xorps xmm6,xmm6                               
  bcbb0f6  movaps [rbp-0x40],xmm6                        
  bcbb0fa  lea rax,[0xF53192B]                           ; [data_f53192b] "PostFX.Debug.Texture2D.uint"
  bcbb101  mov [rbp+0x90],rax                            
  bcbb108  mov qword ptr [rbp+0x98],0x1B                 
  bcbb113  lea r15,[rbp-0x40]                            
  bcbb117  mov [rsp+0x28],r15                            
  bcbb11c  lea r12,[rbp+0x90]                            
  bcbb123  mov [rsp+0x20],r12                            
  bcbb128  lea r8,[0x12AE26F8]                           ; [data_12ae26f8]
  bcbb12f  lea rdx,[rbp+0x70]                            
  bcbb133  mov rcx,rbx                                   
  bcbb136  call 0x567C8B0                                ; -> sub_567c8b0
  bcbb13b  mov rax,[rbp+0x70]                            
  bcbb13f  movaps [rbp+0x90],xmm6                        
  bcbb146  mov rcx,[rax+8]                               
  bcbb14a  test rcx,rcx                                  
  bcbb14d  je short 0xBCBB196                            ; -> loc_bcbb196
  bcbb14f  lock inc dword ptr [rcx+8]                    
  bcbb153  mov rbx,[rbp+0x98]                            
  bcbb15a  movups xmm0,[rax]                             
  bcbb15d  movaps [rbp+0x90],xmm0                        
  bcbb164  test rbx,rbx                                  
  bcbb167  je short 0xBCBB1AB                            ; -> loc_bcbb1ab
  bcbb169  lock dec dword ptr [rbx+8]                    
  bcbb16d  jne short 0xBCBB1AB                           ; -> loc_bcbb1ab
  bcbb16f  mov rax,[rbx]                                 
  bcbb172  mov rax,[rax]                                 
  bcbb175  mov rcx,rbx                                   
  bcbb178  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbb17e  lock dec dword ptr [rbx+0xC]                  
  bcbb182  jne short 0xBCBB1AB                           ; -> loc_bcbb1ab
  bcbb184  mov rax,[rbx]                                 
  bcbb187  mov rax,[rax+8]                               
  bcbb18b  mov rcx,rbx                                   
  bcbb18e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbb194  jmp short 0xBCBB1AB                           ; -> loc_bcbb1ab

loc_bcbb196:  ; from bcbb14d
  bcbb196  mov rax,[rax]                                 
  bcbb199  mov [rbp+0x90],rax                            
  bcbb1a0  mov qword ptr [rbp+0x98],0                    

loc_bcbb1ab:  ; from bcbb167, bcbb16d, bcbb182, bcbb194
  bcbb1ab  mov rax,[rbp+0x90]                            
  bcbb1b2  mov rax,[rax+0x18]                            
  bcbb1b6  mov rax,[rax]                                 
  bcbb1b9  mov [rbp-0x40],rax                            
  bcbb1bd  lea rbx,[rbp-0x38]                            
  bcbb1c1  mov r8,[r14]                                  
  bcbb1c4  mov rdx,[rax+0x170]                           
  bcbb1cb  mov rcx,rbx                                   
  bcbb1ce  call 0xE86B370                                ; -> sub_e86b370
  bcbb1d3  nop                                           
  bcbb1d4  mov [rbp+0x40],r14                            
  bcbb1d8  mov r14,[rbp+0x98]                            
  bcbb1df  test r14,r14                                  
  bcbb1e2  je short 0xBCBB211                            ; -> loc_bcbb211
  bcbb1e4  lock dec dword ptr [r14+8]                    
  bcbb1e9  jne short 0xBCBB211                           ; -> loc_bcbb211
  bcbb1eb  mov rax,[r14]                                 
  bcbb1ee  mov rax,[rax]                                 
  bcbb1f1  mov rcx,r14                                   
  bcbb1f4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbb1fa  lock dec dword ptr [r14+0xC]                  
  bcbb1ff  jne short 0xBCBB211                           ; -> loc_bcbb211
  bcbb201  mov rax,[r14]                                 
  bcbb204  mov rax,[rax+8]                               
  bcbb208  mov rcx,r14                                   
  bcbb20b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcbb211:  ; from bcbb1e2, bcbb1e9, bcbb1ff
  bcbb211  mov eax,[0x12AE2718]                          ; [data_12ae2718]
  bcbb217  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcbb21d  mov rdx,gs:[0x58]                             
  bcbb226  mov rcx,[rdx+rcx*8]                           
  bcbb22a  cmp eax,[rcx+4]                               
  bcbb230  jg 0xBCBB51A                                  ; -> loc_bcbb51a

loc_bcbb236:  ; from bcbb52d, bcbb6e0
  bcbb236  xorps xmm0,xmm0                               
  bcbb239  cvtsi2ss xmm0,dword ptr [rbp+0x148]           
  bcbb241  shufps xmm0,xmm0,0                            
  bcbb245  movaps [rbp+0x90],xmm0                        
  bcbb24c  mov qword ptr [rbp+0x80],1                    
  bcbb257  mov [rbp+0x88],r12                            
  bcbb25e  mov rax,[rbp-8]                               
  bcbb262  movzx r8d,word ptr [rbp+2]                    
  bcbb267  mov edx,r8d                                   
  bcbb26a  shl edx,4                                     
  bcbb26d  mov rcx,rax                                   
  bcbb270  test r8d,r8d                                  
  bcbb273  je short 0xBCBB2A5                            ; -> loc_bcbb2a5
  bcbb275  mov r8,[0x12AE2710]                           ; [data_12ae2710]
  bcbb27c  mov r9,rdx                                    
  bcbb27f  mov rcx,rax                                   
  bcbb282  nop [rax+rax]                                 

loc_bcbb290:  ; from bcbb2a1
  bcbb290  mov r10,[rcx]                                 
  bcbb293  cmp [r10+0x28],r8                             
  bcbb297  je short 0xBCBB2A5                            ; -> loc_bcbb2a5
  bcbb299  add rcx,0x10                                  
  bcbb29d  add r9,0xFFFFFFFFFFFFFFF0                     
  bcbb2a1  jne short 0xBCBB290                           ; -> loc_bcbb290
  bcbb2a3  jmp short 0xBCBB2D7                           ; -> loc_bcbb2d7

loc_bcbb2a5:  ; from bcbb273, bcbb297
  bcbb2a5  add rdx,rax                                   
  bcbb2a8  cmp rcx,rdx                                   
  bcbb2ab  jae short 0xBCBB2D7                           ; -> loc_bcbb2d7
  bcbb2ad  sub ecx,eax                                   
  bcbb2af  shr ecx,4                                     
  bcbb2b2  mov [rbp+0xC4],cx                             
  bcbb2b9  mov byte ptr [rbp+0xC6],1                     
  bcbb2c0  lea rdx,[rbp+0xC4]                            
  bcbb2c7  lea r8,[rbp+0x80]                             
  bcbb2ce  mov rcx,rbx                                   
  bcbb2d1  call 0x5679DB0                                ; -> sub_5679db0
  bcbb2d6  nop                                           

loc_bcbb2d7:  ; from bcbb2a3, bcbb2ab
  bcbb2d7  mov eax,[0x12AE2728]                          ; [data_12ae2728]
  bcbb2dd  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcbb2e3  mov rdx,gs:[0x58]                             
  bcbb2ec  mov rcx,[rdx+rcx*8]                           
  bcbb2f0  cmp eax,[rcx+4]                               
  bcbb2f6  jg 0xBCBB58C                                  ; -> loc_bcbb58c

loc_bcbb2fc:  ; from bcbb59f, bcbb776
  bcbb2fc  mov rax,[rbp+0x170]                           
  bcbb303  movsd xmm0,[rax]                              
  bcbb307  movups [rbp+0x90],xmm0                        
  bcbb30e  mov qword ptr [rbp+0x80],1                    
  bcbb319  mov [rbp+0x88],r12                            
  bcbb320  mov rax,[rbp-8]                               
  bcbb324  movzx r8d,word ptr [rbp+2]                    
  bcbb329  mov edx,r8d                                   
  bcbb32c  shl edx,4                                     
  bcbb32f  mov rcx,rax                                   
  bcbb332  test r8d,r8d                                  
  bcbb335  je short 0xBCBB365                            ; -> loc_bcbb365
  bcbb337  mov r8,[0x12AE2720]                           ; [data_12ae2720]
  bcbb33e  mov r9,rdx                                    
  bcbb341  mov rcx,rax                                   
  bcbb344  nop [rax+rax]                                 

loc_bcbb350:  ; from bcbb361
  bcbb350  mov r10,[rcx]                                 
  bcbb353  cmp [r10+0x28],r8                             
  bcbb357  je short 0xBCBB365                            ; -> loc_bcbb365
  bcbb359  add rcx,0x10                                  
  bcbb35d  add r9,0xFFFFFFFFFFFFFFF0                     
  bcbb361  jne short 0xBCBB350                           ; -> loc_bcbb350
  bcbb363  jmp short 0xBCBB397                           ; -> loc_bcbb397

loc_bcbb365:  ; from bcbb335, bcbb357
  bcbb365  add rdx,rax                                   
  bcbb368  cmp rcx,rdx                                   
  bcbb36b  jae short 0xBCBB397                           ; -> loc_bcbb397
  bcbb36d  sub ecx,eax                                   
  bcbb36f  shr ecx,4                                     
  bcbb372  mov [rbp+0xC4],cx                             
  bcbb379  mov byte ptr [rbp+0xC6],1                     
  bcbb380  lea rdx,[rbp+0xC4]                            
  bcbb387  lea r8,[rbp+0x80]                             
  bcbb38e  mov rcx,rbx                                   
  bcbb391  call 0x5679DB0                                ; -> sub_5679db0
  bcbb396  nop                                           

loc_bcbb397:  ; from bcbb363, bcbb36b
  bcbb397  mov rax,[rbp+0x168]                           
  bcbb39e  mov rcx,[rbp+0x160]                           
  bcbb3a5  mov rdx,[rbp+0x158]                           
  bcbb3ac  mov r8,[rbp+0x150]                            
  bcbb3b3  mov qword ptr [rbp+0xA0],0                    
  bcbb3be  mov qword ptr [rbp+0xB0],0xF                  
  bcbb3c9  mov qword ptr [rbp+0xB8],0                    
  bcbb3d4  mov qword ptr [rbp+0xA8],9                    
  bcbb3df  mov r9,0x696C426775626544                     
  bcbb3e9  mov [rbp+0x98],r9                             
  bcbb3f0  mov byte ptr [rbp+0xA0],0x74                  
  bcbb3f7  mov r9,0xA82B002CF6873267                     
  bcbb401  mov [rbp+0x90],r9                             
  bcbb408  mov [rsp+0x38],rax                            
  bcbb40d  mov [rsp+0x30],rcx                            
  bcbb412  mov [rsp+0x28],r15                            
  bcbb417  mov [rsp+0x20],rdx                            
  bcbb41c  lea r9,[rbp+0x90]                             
  bcbb423  mov rcx,rdi                                   
  bcbb426  mov rdx,rsi                                   
  bcbb429  call 0xBCBADE0                                ; -> sub_bcbade0
  bcbb42e  nop                                           
  bcbb42f  mov rax,[rbp+0xB0]                            
  bcbb436  cmp rax,0x10                                  
  bcbb43a  jb short 0xBCBB474                            ; -> loc_bcbb474
  bcbb43c  mov rcx,[rbp+0x98]                            
  bcbb443  lea rdx,[rax+1]                               
  bcbb447  cmp rdx,0x1000                                
  bcbb44e  jb short 0xBCBB46F                            ; -> loc_bcbb46f
  bcbb450  mov r8,[rcx-8]                                
  bcbb454  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbb458  sub rcx,r8                                    
  bcbb45b  cmp rcx,0x20                                  
  bcbb45f  jae 0xBCBB605                                 ; -> loc_bcbb605
  bcbb465  add rax,0x28                                  
  bcbb469  mov rdx,rax                                   
  bcbb46c  mov rcx,r8                                    

loc_bcbb46f:  ; from bcbb44e
  bcbb46f  call 0xE935700                                ; -> sub_e935700

loc_bcbb474:  ; from bcbb43a
  bcbb474  mov rsi,[rbp+0x78]                            
  bcbb478  test rsi,rsi                                  
  bcbb47b  je short 0xBCBB4A8                            ; -> loc_bcbb4a8
  bcbb47d  lock dec dword ptr [rsi+8]                    
  bcbb481  jne short 0xBCBB4A8                           ; -> loc_bcbb4a8
  bcbb483  mov rax,[rsi]                                 
  bcbb486  mov rax,[rax]                                 
  bcbb489  mov rcx,rsi                                   
  bcbb48c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbb492  lock dec dword ptr [rsi+0xC]                  
  bcbb496  jne short 0xBCBB4A8                           ; -> loc_bcbb4a8
  bcbb498  mov rax,[rsi]                                 
  bcbb49b  mov rax,[rax+8]                               
  bcbb49f  mov rcx,rsi                                   
  bcbb4a2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcbb4a8:  ; from bcbb47b, bcbb481, bcbb496
  bcbb4a8  movaps xmm6,[rbp+0xD0]                        
  bcbb4af  add rsp,0x160                                 
  bcbb4b6  pop rbx                                       
  bcbb4b7  pop rdi                                       
  bcbb4b8  pop rsi                                       
  bcbb4b9  pop r12                                       
  bcbb4bb  pop r14                                       
  bcbb4bd  pop r15                                       
  bcbb4bf  pop rbp                                       
  bcbb4c0  ret                                           

loc_bcbb4c1:  ; from bcbb0e6
  bcbb4c1  lea rcx,[0x12AE2708]                          ; [data_12ae2708]
  bcbb4c8  call 0xE938CB0                                ; -> sub_e938cb0
  bcbb4cd  cmp dword ptr [0x12AE2708],0xFFFFFFFF         ; [data_12ae2708]
  bcbb4d4  jne 0xBCBB0EC                                 ; -> loc_bcbb0ec
  bcbb4da  xorps xmm0,xmm0                               
  bcbb4dd  movaps [rbp+0x50],xmm0                        
  bcbb4e1  lea rax,[0xF53192B]                           ; [data_f53192b] "PostFX.Debug.Texture2D.uint"
  bcbb4e8  mov [rbp+0x60],rax                            
  bcbb4ec  mov qword ptr [rbp+0x68],0x1B                 
  bcbb4f4  lea rcx,[0x12AE26F8]                          ; [data_12ae26f8]
  bcbb4fb  lea rdx,[rbp+0x60]                            
  bcbb4ff  lea r8,[rbp+0x50]                             
  bcbb503  call 0x5668AC0                                ; -> sub_5668ac0
  bcbb508  nop                                           
  bcbb509  lea rcx,[0x12AE2708]                          ; [data_12ae2708]
  bcbb510  call 0xE938D70                                ; -> sub_e938d70
  bcbb515  jmp 0xBCBB0EC                                 ; -> loc_bcbb0ec

loc_bcbb51a:  ; from bcbb230
  bcbb51a  lea rcx,[0x12AE2718]                          ; [data_12ae2718]
  bcbb521  call 0xE938CB0                                ; -> sub_e938cb0
  bcbb526  cmp dword ptr [0x12AE2718],0xFFFFFFFF         ; [data_12ae2718]
  bcbb52d  jne 0xBCBB236                                 ; -> loc_bcbb236
  bcbb533  lea rdx,[0xF5E4CB1]                           ; [data_f5e4cb1] "DebugMode"
  bcbb53a  lea r14,[rbp+0x90]                            
  bcbb541  mov rcx,r14                                   
  bcbb544  call 0x79580                                  ; -> sub_79580
  bcbb549  nop                                           
  bcbb54a  mov rdx,[rbp+0xA0]                            
  bcbb551  cmp qword ptr [rbp+0xA8],0x10                 
  bcbb559  jb short 0xBCBB562                            ; -> loc_bcbb562
  bcbb55b  mov r14,[rbp+0x90]                            

loc_bcbb562:  ; from bcbb559
  bcbb562  test rdx,rdx                                  
  bcbb565  je 0xBCBB61E                                  ; -> loc_bcbb61e
  bcbb56b  mov eax,edx                                   
  bcbb56d  and eax,3                                     
  bcbb570  cmp rdx,4                                     
  ... (--max 400)
```

## CALLERS
```
  0xbcba340 sub_bcba340 size 0x8d5
  0xbcbb090 sub_bcbb090 size 0x6eb
  0xbcbb900 sub_bcbb900 size 0x8d7
  0xe7ec1f0 sub_e7ec1f0 size 0x13c3
  -- 4 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbc37320   sub_bc37320       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc37320.cpp;src\client\features\render\native\helpers\sub_bc37320.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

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

