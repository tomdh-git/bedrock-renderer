# ctxpack build 0x5acbe20

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=5acbe20.md:b7f44abd22fee9d6131c8149ab65018e6366949dd220bbb595b6ede2c0792c4f,data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x5acbe20
  size       : 0x139 (313 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 6 (direct), depth 1
  callers    : 1

## EXACT LISTING (0x5acbe20..0x5acbf59)
```
sub_5acbe20  [0x5acbe20..0x5acde20)  size 0x2000  1 xrefs in
  5acbe20  push rbp                                      
  5acbe21  push rsi                                      
  5acbe22  push rdi                                      
  5acbe23  push rbx                                      
  5acbe24  sub rsp,0xC8                                  
  5acbe2b  lea rbp,[rsp+0x80]                            
  5acbe33  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE   
  5acbe3b  mov rdi,rdx                                   
  5acbe3e  mov rsi,rcx                                   
  5acbe41  mov eax,[0x129CFD68]                          ; [data_129cfd68]
  5acbe47  mov ecx,[0x128767C8]                          ; [data_128767c8]
  5acbe4d  mov rdx,gs:[0x58]                             
  5acbe56  mov rcx,[rdx+rcx*8]                           
  5acbe5a  cmp eax,[rcx+4]                               
  5acbe60  jg short 0x5ACBEDA                            ; -> loc_5acbeda

loc_5acbe62:  ; from 5acbeed, 5acbf54
  5acbe62  lea rcx,[0x129CFC30]                          ; [data_129cfc30]
  5acbe69  mov [rbp+0x20],rcx                            
  5acbe6d  mov byte ptr [rbp+0x28],0                     
  5acbe71  lea rbx,[rbp+0x30]                            
  5acbe75  mov qword ptr [rbp+0x38],0                    
  5acbe7d  mov byte ptr [rbp-0x18],0                     
  5acbe81  lea r8,[rbp-0x50]                             
  5acbe85  mov rdx,rbx                                   
  5acbe88  call 0x39A7D40                                ; -> sub_39a7d40
  5acbe8d  mov [rbp+0x28],al                             
  5acbe90  mov [rbp+0x10],rdi                            
  5acbe94  mov byte ptr [rbp+0x18],1                     
  5acbe98  mov rax,[rsi]                                 ; R a0+0x0
  5acbe9b  mov rax,[rax+0x360]                           ; R *(a0+0x0)+0x360
  5acbea2  lea rdx,[rbp+0x10]                            
  5acbea6  mov rcx,rsi                                   
  5acbea9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  5acbeaf  nop                                           
  5acbeb0  cmp byte ptr [rbp+0x28],1                     
  5acbeb4  jne short 0x5ACBECE                           ; -> loc_5acbece
  5acbeb6  mov r8,[rbp+0x20]                             
  5acbeba  add r8,0x60                                   
  5acbebe  lea rcx,[0x1244FD00]                          ; [data_1244fd00]
  5acbec5  mov rdx,rbx                                   
  5acbec8  call 0x77A2500                                ; -> sub_77a2500
  5acbecd  nop                                           

loc_5acbece:  ; from 5acbeb4
  5acbece  add rsp,0xC8                                  
  5acbed5  pop rbx                                       
  5acbed6  pop rdi                                       
  5acbed7  pop rsi                                       
  5acbed8  pop rbp                                       
  5acbed9  ret                                           

loc_5acbeda:  ; from 5acbe60
  5acbeda  lea rcx,[0x129CFD68]                          ; [data_129cfd68]
  5acbee1  call 0xE938CB0                                ; -> sub_e938cb0
  5acbee6  cmp dword ptr [0x129CFD68],0xFFFFFFFF         ; [data_129cfd68]
  5acbeed  jne 0x5ACBE62                                 ; -> loc_5acbe62
  5acbef3  lea rax,[0xF52E07A]                           ; [data_f52e07a] "FrameBuilder - Insert"
  5acbefa  mov [rbp],rax                                 
  5acbefe  mov qword ptr [rbp+8],0x15                    
  5acbf06  movups xmm0,[0xF0BCBF8]                       ; [data_f0bcbf8]
  5acbf0d  movaps [rbp-0x10],xmm0                        
  5acbf11  lea rax,[0xF276918]                           ; [data_f276918]
  5acbf18  mov [rsp+0x28],rax                            
  5acbf1d  mov dword ptr [rsp+0x20],0                    
  5acbf25  lea rcx,[0x129CFC30]                          ; [data_129cfc30]
  5acbf2c  lea rdx,[rbp-0x10]                            
  5acbf30  mov r9,rbp                                    
  5acbf33  mov r8b,1                                     
  5acbf36  call 0x2FE330                                 ; -> sub_2fe330
  5acbf3b  nop                                           
  5acbf3c  lea rcx,[0x5AF27C0]                           ; [sub_5af27c0]
  5acbf43  call 0xE935740                                ; -> sub_e935740
  5acbf48  lea rcx,[0x129CFD68]                          ; [data_129cfd68]
  5acbf4f  call 0xE938D70                                ; -> sub_e938d70
  5acbf54  jmp 0x5ACBE62                                 ; -> loc_5acbe62
  5acbf59  nop [rax]                                     ; R ret@e938d70+0x0
  5acbf60  mov [rsp+0x10],rdx                            
  5acbf65  push rbp                                      
  5acbf66  push rsi                                      
  5acbf67  push rdi                                      
  5acbf68  push rbx                                      
  5acbf69  sub rsp,0x38                                  
  5acbf6d  lea rbp,[rdx+0x80]                            
  5acbf74  lea rcx,[rbp+0x20]                            
  5acbf78  call 0x39A84F0                                ; -> sub_39a84f0
  5acbf7d  nop                                           
  5acbf7e  add rsp,0x38                                  
  5acbf82  pop rbx                                       
  5acbf83  pop rdi                                       
  5acbf84  pop rsi                                       
  5acbf85  pop rbp                                       
  5acbf86  ret                                           
  5acbf87  nop [rax+rax]                                 ; R ret@39a84f0+0x0+idx
  5acbf90  mov [rsp+0x10],rdx                            
  5acbf95  push rbp                                      
  5acbf96  push rsi                                      
  5acbf97  push rdi                                      
  5acbf98  push rbx                                      
  5acbf99  sub rsp,0x38                                  
  5acbf9d  lea rbp,[rdx+0x80]                            
  5acbfa4  lea rcx,[0x129CFD68]                          ; [data_129cfd68]
  5acbfab  call 0xE938D30                                ; -> sub_e938d30
  5acbfb0  nop                                           
  5acbfb1  add rsp,0x38                                  
  5acbfb5  pop rbx                                       
  5acbfb6  pop rdi                                       
  5acbfb7  pop rsi                                       
  5acbfb8  pop rbp                                       
  5acbfb9  ret                                           
  5acbfba  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  5acbfc0  mov [rsp+0x10],rdx                            
  5acbfc5  push rbp                                      
  5acbfc6  push rsi                                      
  5acbfc7  push rdi                                      
  5acbfc8  push rbx                                      
  5acbfc9  sub rsp,0x38                                  
  5acbfcd  lea rbp,[rdx+0x80]                            
  5acbfd4  call 0xEEC6E40                                ; -> sub_eec6e40
  5acbfd9  int3                                          
  5acbfda  int3                                          
  5acbfdb  int3                                          
  5acbfdc  int3                                          
  5acbfdd  int3                                          
  5acbfde  int3                                          
  5acbfdf  int3                                          
  5acbfe0  sub rsp,0x28                                  
  5acbfe4  mov r8,[rdx]                                  
  5acbfe7  mov rax,[rdx+8]                               
  5acbfeb  mov rdx,rax                                   
  5acbfee  sub rdx,r8                                    
  5acbff1  mov r9,rdx                                    
  5acbff4  sar r9,6                                      
  5acbff8  mov [rcx],r9                                  
  5acbffb  cmp rdx,0xFFFFFFFFFFFFFFC0                    
  5acbfff  je short 0x5ACC01D                            ; -> loc_5acc01d
  5acc001  mov [rcx+8],r8                                
  5acc005  test r8,r8                                    
  5acc008  setne dl                                      
  5acc00b  test rax,rax                                  
  5acc00e  sete al                                       
  5acc011  or al,dl                                      
  5acc013  je short 0x5ACC01D                            ; -> loc_5acc01d
  5acc015  mov rax,rcx                                   
  5acc018  add rsp,0x28                                  
  5acc01c  ret                                           

loc_5acc01d:  ; from 5acbfff, 5acc013
  5acc01d  call 0x78ED0                                  ; -> sub_78ed0
  5acc022  int3                                          
  5acc023  int3                                          
  5acc024  int3                                          
  5acc025  int3                                          
  5acc026  int3                                          
  5acc027  int3                                          
  5acc028  int3                                          
  5acc029  int3                                          
  5acc02a  int3                                          
  5acc02b  int3                                          
  5acc02c  int3                                          
  5acc02d  int3                                          
  5acc02e  int3                                          
  5acc02f  int3                                          
  5acc030  push r14                                      
  5acc032  push rsi                                      
  5acc033  push rdi                                      
  5acc034  push rbx                                      
  5acc035  sub rsp,0x28                                  
  5acc039  mov rdi,[rcx]                                 
  5acc03c  test rdi,rdi                                  
  5acc03f  je 0x5ACC0E0                                  ; -> loc_5acc0e0
  5acc045  mov rsi,rcx                                   
  5acc048  mov r14,[rcx+8]                               
  5acc04c  cmp rdi,r14                                   
  5acc04f  jne short 0x5ACC069                           ; -> loc_5acc069
  5acc051  jmp short 0x5ACC0A2                           ; -> loc_5acc0a2
  5acc053  nop [rax+rax]                                 ; R ret@78ed0+0x0+idx

loc_5acc060:  ; from 5acc070, 5acc076, 5acc08b, 5acc09d
  5acc060  add rdi,0x40                                  
  5acc064  cmp rdi,r14                                   
  5acc067  je short 0x5ACC09F                            ; -> loc_5acc09f

loc_5acc069:  ; from 5acc04f
  5acc069  mov rbx,[rdi+0x10]                            
  5acc06d  test rbx,rbx                                  
  5acc070  je short 0x5ACC060                            ; -> loc_5acc060
  5acc072  lock dec dword ptr [rbx+8]                    
  5acc076  jne short 0x5ACC060                           ; -> loc_5acc060
  5acc078  mov rax,[rbx]                                 
  5acc07b  mov rax,[rax]                                 
  5acc07e  mov rcx,rbx                                   
  5acc081  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  5acc087  lock dec dword ptr [rbx+0xC]                  
  5acc08b  jne short 0x5ACC060                           ; -> loc_5acc060
  5acc08d  mov rax,[rbx]                                 
  5acc090  mov rax,[rax+8]                               
  5acc094  mov rcx,rbx                                   
  5acc097  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  5acc09d  jmp short 0x5ACC060                           ; -> loc_5acc060

loc_5acc09f:  ; from 5acc067
  5acc09f  mov rdi,[rsi]                                 

loc_5acc0a2:  ; from 5acc051
  5acc0a2  mov rdx,[rsi+0x10]                            
  5acc0a6  sub rdx,rdi                                   
  5acc0a9  cmp rdx,0x1000                                
  5acc0b0  jb short 0x5ACC0CA                            ; -> loc_5acc0ca
  5acc0b2  mov rax,[rdi-8]                               
  5acc0b6  add rdi,0xFFFFFFFFFFFFFFF8                    
  5acc0ba  sub rdi,rax                                   
  5acc0bd  cmp rdi,0x20                                  
  5acc0c1  jae short 0x5ACC0EA                           ; -> loc_5acc0ea
  5acc0c3  or rdx,0x27                                   
  5acc0c7  mov rdi,rax                                   

loc_5acc0ca:  ; from 5acc0b0
  5acc0ca  mov rcx,rdi                                   
  5acc0cd  call 0xE935700                                ; -> sub_e935700
  5acc0d2  xorps xmm0,xmm0                               
  5acc0d5  movups [rsi],xmm0                             
  5acc0d8  mov qword ptr [rsi+0x10],0                    

loc_5acc0e0:  ; from 5acc03f
  5acc0e0  add rsp,0x28                                  
  5acc0e4  pop rbx                                       
  5acc0e5  pop rdi                                       
  5acc0e6  pop rsi                                       
  5acc0e7  pop r14                                       
  5acc0e9  ret                                           

loc_5acc0ea:  ; from 5acc0c1
  5acc0ea  mov qword ptr [rsp+0x20],0                    
  5acc0f3  xor ecx,ecx                                   
  5acc0f5  xor edx,edx                                   
  5acc0f7  xor r8d,r8d                                   
  5acc0fa  xor r9d,r9d                                   
  5acc0fd  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  5acc103  int3                                          
  5acc104  int3                                          
  5acc105  int3                                          
  5acc106  int3                                          
  5acc107  int3                                          
  5acc108  int3                                          
  5acc109  int3                                          
  5acc10a  int3                                          
  5acc10b  int3                                          
  5acc10c  int3                                          
  5acc10d  int3                                          
  5acc10e  int3                                          
  5acc10f  int3                                          
  5acc110  push rbp                                      
  5acc111  push r15                                      
  5acc113  push r14                                      
  5acc115  push rsi                                      
  5acc116  push rdi                                      
  5acc117  push rbx                                      
  5acc118  sub rsp,0xE8                                  
  5acc11f  lea rbp,[rsp+0x80]                            
  5acc127  mov qword ptr [rbp+0x60],0xFFFFFFFFFFFFFFFE   
  5acc12f  cmp byte ptr [rcx+0x160],0                    
  5acc136  jne 0x5ACC4E5                                 ; -> loc_5acc4e5
  5acc13c  mov rsi,rcx                                   
  5acc13f  mov rdi,rdx                                   
  5acc142  mov rcx,[rcx+0x168]                           
  5acc149  mov rax,[rcx]                                 
  5acc14c  mov rax,[rax+0x338]                           
  5acc153  lea rdx,[rbp+0x30]                            
  5acc157  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  5acc15d  mov rbx,[rbp+0x30]                            
  5acc161  test rbx,rbx                                  
  5acc164  je 0x5ACC4B0                                  ; -> loc_5acc4b0
  5acc16a  mov qword ptr [rbp+0x48],0                    
  5acc172  mov qword ptr [rbp+0x50],0xD                  
  5acc17a  mov qword ptr [rbp+0x58],0xF                  
  5acc182  mov r14,[0xF593358]                           ; [data_f593358] "atlas.terrain"
  5acc189  mov [rbp+0x40],r14                            
  5acc18d  mov r15,[0xF59335D]                           ; [data_f59335d] ".terrain"
  5acc194  mov [rbp+0x45],r15                            
  5acc198  lea rax,[rbp+0x40]                            
  5acc19c  mov [rbp-0x48],rax                            
  5acc1a0  mov qword ptr [rbp-0x40],0xD                  
  5acc1a8  lea rcx,[rbp-8]                               
  5acc1ac  lea rdx,[rbp-0x48]                            
  5acc1b0  call 0x3946B0                                 ; -> sub_3946b0
  5acc1b5  nop                                           
  5acc1b6  add rbx,0x1A8                                 
  5acc1bd  lea rdx,[rbp-8]                               
  5acc1c1  mov rcx,rbx                                   
  5acc1c4  call 0xAB6B80                                 ; -> sub_ab6b80
  5acc1c9  nop                                           
  5acc1ca  cmp rax,[rbx]                                 
  5acc1cd  je short 0x5ACC20B                            ; -> loc_5acc20b
  5acc1cf  mov rax,[rax+0x58]                            ; R ret@ab6b80+0x58
  5acc1d3  mov rbx,[rax]                                 ; R *(ret@ab6b80+0x58)+0x0
  5acc1d6  test rbx,rbx                                  
  5acc1d9  je short 0x5ACC20B                            ; -> loc_5acc20b
  5acc1db  mov eax,[0x128D8FC8]                          ; [data_128d8fc8]
  5acc1e1  mov ecx,[0x128767C8]                          ; [data_128767c8]
  5acc1e7  mov rdx,gs:[0x58]                             
  5acc1f0  mov rcx,[rdx+rcx*8]                           
  5acc1f4  cmp eax,[rcx+4]                               
  5acc1fa  jg 0x5ACC50E                                  ; -> loc_5acc50e

loc_5acc200:  ; from 5acc521, 5acc53f
  5acc200  lock inc word ptr [rbx+0x10]                  ; W *(*(ret@ab6b80+0x58)+0x0)+0x10
  5acc205  movzx ebx,byte ptr [rbx+0x12]                 ; R *(*(ret@ab6b80+0x58)+0x0)+0x12
  5acc209  jmp short 0x5ACC20D                           ; -> loc_5acc20d

loc_5acc20b:  ; from 5acc1cd, 5acc1d9
  5acc20b  xor ebx,ebx                                   

loc_5acc20d:  ; from 5acc209
  5acc20d  mov rax,[rbp+0x18]                            
  5acc211  cmp rax,0x10                                  
  5acc215  jb short 0x5ACC24C                            ; -> loc_5acc24c
  5acc217  mov rcx,[rbp]                                 
  5acc21b  lea rdx,[rax+1]                               
  5acc21f  cmp rdx,0x1000                                
  5acc226  jb short 0x5ACC247                            ; -> loc_5acc247
  5acc228  mov r8,[rcx-8]                                
  5acc22c  add rcx,0xFFFFFFFFFFFFFFF8                    
  5acc230  sub rcx,r8                                    
  5acc233  cmp rcx,0x20                                  
  5acc237  jae 0x5ACC4F5                                 ; -> loc_5acc4f5
  5acc23d  add rax,0x28                                  
  5acc241  mov rdx,rax                                   
  5acc244  mov rcx,r8                                    

loc_5acc247:  ; from 5acc226
  5acc247  call 0xE935700                                ; -> sub_e935700

loc_5acc24c:  ; from 5acc215
  5acc24c  mov qword ptr [rbp+0x10],0                    
  5acc254  mov qword ptr [rbp+0x18],0xF                  
  5acc25c  mov byte ptr [rbp],0                          
  5acc260  mov rax,[rbp+0x58]                            
  5acc264  cmp rax,0x10                                  
  5acc268  jb short 0x5ACC29F                            ; -> loc_5acc29f
  5acc26a  mov rcx,[rbp+0x40]                            
  5acc26e  lea rdx,[rax+1]                               
  5acc272  cmp rdx,0x1000                                
  5acc279  jb short 0x5ACC29A                            ; -> loc_5acc29a
  5acc27b  mov r8,[rcx-8]                                
  5acc27f  add rcx,0xFFFFFFFFFFFFFFF8                    
  5acc283  sub rcx,r8                                    
  5acc286  cmp rcx,0x20                                  
  5acc28a  jae 0x5ACC4F5                                 ; -> loc_5acc4f5
  5acc290  add rax,0x28                                  
  5acc294  mov rdx,rax                                   
  5acc297  mov rcx,r8                                    

loc_5acc29a:  ; from 5acc279
  5acc29a  call 0xE935700                                ; -> sub_e935700

loc_5acc29f:  ; from 5acc268
  5acc29f  test bl,1                                     
  5acc2a2  je 0x5ACC4B0                                  ; -> loc_5acc4b0
  5acc2a8  mov rbx,[rbp+0x30]                            
  5acc2ac  mov qword ptr [rbp-0x20],0                    
  5acc2b4  mov qword ptr [rbp-0x18],0xD                  
  5acc2bc  mov qword ptr [rbp-0x10],0xF                  
  5acc2c4  mov [rbp-0x28],r14                            
  5acc2c8  mov [rbp-0x23],r15                            
  5acc2cc  lea rax,[rbp-0x28]                            
  5acc2d0  mov [rbp-0x38],rax                            
  5acc2d4  mov qword ptr [rbp-0x30],0xD                  
  5acc2dc  lea rcx,[rbp-8]                               
  5acc2e0  lea rdx,[rbp-0x38]                            
  5acc2e4  call 0x3946B0                                 ; -> sub_3946b0
  5acc2e9  nop                                           
  5acc2ea  add rbx,0x18                                  
  5acc2ee  mov byte ptr [rsp+0x28],0                     
  5acc2f3  mov qword ptr [rsp+0x20],0                    
  5acc2fc  lea rdx,[rbp+0x40]                            
  5acc300  lea r8,[rbp-8]                                
  5acc304  mov rcx,rbx                                   
  5acc307  xor r9d,r9d                                   
  5acc30a  call 0x541F8F0                                ; -> sub_541f8f0
  5acc30f  nop                                           
  5acc310  mov rax,[rbp+0x18]                            
  5acc314  cmp rax,0x10                                  
  5acc318  jb short 0x5ACC34F                            ; -> loc_5acc34f
  5acc31a  mov rcx,[rbp]                                 
  5acc31e  lea rdx,[rax+1]                               
  5acc322  cmp rdx,0x1000                                
  5acc329  jb short 0x5ACC34A                            ; -> loc_5acc34a
  5acc32b  mov r8,[rcx-8]                                
  5acc32f  add rcx,0xFFFFFFFFFFFFFFF8                    
  5acc333  sub rcx,r8                                    
  5acc336  cmp rcx,0x20                                  
  5acc33a  jae 0x5ACC4F5                                 ; -> loc_5acc4f5
  5acc340  add rax,0x28                                  
  5acc344  mov rdx,rax                                   
  5acc347  mov rcx,r8                                    

loc_5acc34a:  ; from 5acc329
  5acc34a  call 0xE935700                                ; -> sub_e935700

loc_5acc34f:  ; from 5acc318
  5acc34f  mov qword ptr [rbp+0x10],0                    
  5acc357  mov qword ptr [rbp+0x18],0xF                  
  5acc35f  mov byte ptr [rbp],0                          
  5acc363  mov rax,[rbp-0x10]                            
  5acc367  cmp rax,0x10                                  
  5acc36b  jb short 0x5ACC3A2                            ; -> loc_5acc3a2
  5acc36d  mov rcx,[rbp-0x28]                            
  5acc371  lea rdx,[rax+1]                               
  5acc375  cmp rdx,0x1000                                
  5acc37c  jb short 0x5ACC39D                            ; -> loc_5acc39d
  5acc37e  mov r8,[rcx-8]                                
  5acc382  add rcx,0xFFFFFFFFFFFFFFF8                    
  5acc386  sub rcx,r8                                    
  5acc389  cmp rcx,0x20                                  
  5acc38d  jae 0x5ACC4F5                                 ; -> loc_5acc4f5
  5acc393  add rax,0x28                                  
  5acc397  mov rdx,rax                                   
  5acc39a  mov rcx,r8                                    

loc_5acc39d:  ; from 5acc37c
  5acc39d  call 0xE935700                                ; -> sub_e935700

loc_5acc3a2:  ; from 5acc36b
  5acc3a2  mov rcx,[rbp+0x40]                            
  5acc3a6  test rcx,rcx                                  
  5acc3a9  lea rax,[0x129C1210]                          ; [data_129c1210]
  5acc3b0  cmovne rax,rcx                                
  5acc3b4  mov rcx,[rax]                                 
  5acc3b7  test rcx,rcx                                  
  5acc3ba  je short 0x5ACC3C0                            ; -> loc_5acc3c0
  5acc3bc  movzx ecx,word ptr [rcx+0x10]                 

loc_5acc3c0:  ; from 5acc3ba
  5acc3c0  mov rcx,[rax+8]                               
  5acc3c4  test rcx,rcx                                  
  5acc3c7  je short 0x5ACC3D3                            ; -> loc_5acc3d3
  5acc3c9  lock inc dword ptr [rcx+8]                    
  5acc3cd  mov rbx,[rax+8]                               
  5acc3d1  jmp short 0x5ACC3D5                           ; -> loc_5acc3d5

loc_5acc3d3:  ; from 5acc3c7
  5acc3d3  xor ebx,ebx                                   

loc_5acc3d5:  ; from 5acc3d1
  5acc3d5  mov rax,[rax]                                 
  5acc3d8  test rax,rax                                  
  5acc3db  je short 0x5ACC3F8                            ; -> loc_5acc3f8
  5acc3dd  mov rax,[rax+0x18]                            
  5acc3e1  xor r14d,r14d                                 
  ... (--max 400)
```

## CALLERS
```
  0x5aca680 sub_5aca680 size 0xd27
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x2fe330    sub_2fe330        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_2fe330.cpp;src\client\features\render\native\helpers\sub_2fe330.h
  0x39a7d40   sub_39a7d40       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_39a7d40.cpp;src\client\features\render\native\helpers\sub_39a7d40.h
  0x77a2500   sub_77a2500       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_77a2500.cpp;src\client\features\render\native\helpers\sub_77a2500.h
  0xe935740   sub_e935740       unknown     [open]     [proven]  boundary=os
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os

## STRINGS AND RIP REFS
```
  0xf52e07a  "FrameBuilder - Insert"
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
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

