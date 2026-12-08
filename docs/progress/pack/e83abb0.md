# ctxpack build 0xe83abb0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=e83abb0.md:faeeb574d01a2c1880ddc81c994b674e321777dad176cd2bbf84e95b7d970e9e,liftsrc=sub_e83abb0.cpp:ba3d84553eb6feee24d9f757bc2d0d211044500ad780b6dad6696f13383428bf,liftsrc=sub_e83abb0.h:752534f779d9e3377102e417bbe313696aff4fe0996c0eb781ce8f94697902be,data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe83abb0
  size       : 0x12f (303 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 24

## EXACT LISTING (0xe83abb0..0xe83acdf)
```
sub_e83abb0  [0xe83abb0..0xe83cbb0)  size 0x2000  107 xrefs in
  e83abb0  push r14                                      
  e83abb2  push rsi                                      
  e83abb3  push rdi                                      
  e83abb4  push rbx                                      
  e83abb5  sub rsp,0x28                                  
  e83abb9  mov rsi,rdx                                   
  e83abbc  mov rdi,rcx                                   
  e83abbf  cmp rdx,0x1000                                
  e83abc6  jb short 0xE83ABD1                            ; -> loc_e83abd1
  e83abc8  cmp byte ptr [rdi+0xB8018],0                  ; R a0+0xB8018
  e83abcf  jne short 0xE83AC31                           ; -> loc_e83ac31

loc_e83abd1:  ; from e83abc6
  e83abd1  mov rax,[rdi+0xB8008]                         ; R a0+0xB8008
  e83abd8  shr rax,3                                     
  e83abdc  mov rbx,0x1642C8590B21642D                    
  e83abe6  mul rbx                                       
  e83abe9  shr rdx,1                                     
  e83abec  cmp rsi,rdx                                   
  e83abef  jb short 0xE83AC31                            ; -> loc_e83ac31
  e83abf1  and rsi,0xFFFFFFFFFFFFF000                    
  e83abf8  add rsi,0x1000                                
  e83abff  mov rcx,rdi                                   
  e83ac02  mov rdx,rsi                                   
  e83ac05  call 0xE83ACE0                                ; -> sub_e83ace0
  e83ac0a  mov rax,[rdi+0xB8008]                         ; R a0+0xB8008
  e83ac11  shr rax,3                                     
  e83ac15  mul rbx                                       
  e83ac18  mov rbx,rdx                                   
  e83ac1b  shr rbx,1                                     
  e83ac1e  cmp rbx,rsi                                   
  e83ac21  jb short 0xE83AC8C                            ; -> loc_e83ac8c

loc_e83ac23:  ; from e83ac8a
  e83ac23  imul rax,rsi,0xB8                             
  e83ac2a  mov [rdi+0xB8008],rax                         ; W a0+0xB8008

loc_e83ac31:  ; from e83abcf, e83abef
  e83ac31  add rsp,0x28                                  
  e83ac35  pop rbx                                       
  e83ac36  pop rdi                                       
  e83ac37  pop rsi                                       
  e83ac38  pop r14                                       
  e83ac3a  ret                                           
  e83ac3b  nop [rax+rax]                                 

loc_e83ac40:  ; from e83ac9a
  e83ac40  add r14,rdi                                   

loc_e83ac43:  ; from e83acda
  e83ac43  mov qword ptr [r14],0                         
  e83ac4a  mov qword ptr [r14+0x90],0                    
  e83ac55  mov word ptr [r14+0xB1],0                     
  e83ac5f  lea rcx,[r14+0x40]                            
  e83ac63  mov r8d,0x28                                  
  e83ac69  xor edx,edx                                   
  e83ac6b  call 0xEBCE430                                ; -> sub_ebce430
  e83ac70  add r14,0x68                                  
  e83ac74  mov r8d,0x28                                  
  e83ac7a  mov rcx,r14                                   
  e83ac7d  xor edx,edx                                   
  e83ac7f  call 0xEBCE430                                ; -> sub_ebce430
  e83ac84  inc rbx                                       
  e83ac87  cmp rbx,rsi                                   
  e83ac8a  je short 0xE83AC23                            ; -> loc_e83ac23

loc_e83ac8c:  ; from e83ac21
  e83ac8c  imul r14,rbx,0xB8                             
  e83ac93  cmp rbx,0xFFF                                 
  e83ac9a  jbe short 0xE83AC40                           ; -> loc_e83ac40
  e83ac9c  add r14,0xFFFFFFFFFFF48000                    
  e83aca3  mov rax,[rdi+0xB8000]                         
  e83acaa  mov rax,[rax]                                 
  e83acad  cmp r14,0xB8000                               
  e83acb4  jb short 0xE83ACD7                            ; -> loc_e83acd7
  e83acb6  nop [rax+rax]                                 

loc_e83acc0:  ; from e83acd5
  e83acc0  add r14,0xFFFFFFFFFFF48000                    
  e83acc7  mov rax,[rax+0xB8000]                         
  e83acce  cmp r14,0xB7FFF                               
  e83acd5  ja short 0xE83ACC0                            ; -> loc_e83acc0

loc_e83acd7:  ; from e83acb4
  e83acd7  add r14,rax                                   
  e83acda  jmp 0xE83AC43                                 ; -> loc_e83ac43
  e83acdf  int3                                          
  e83ace0  push r15                                      
  e83ace2  push r14                                      
  e83ace4  push r13                                      
  e83ace6  push r12                                      
  e83ace8  push rsi                                      
  e83ace9  push rdi                                      
  e83acea  push rbx                                      
  e83aceb  sub rsp,0x30                                  
  e83acef  mov r8,rdx                                    
  e83acf2  mov rsi,rcx                                   
  e83acf5  cmp rdx,0x1001                                
  e83acfc  jb 0xE83AE9C                                  ; -> loc_e83ae9c
  e83ad02  mov rax,[rsi+0xB8010]                         
  e83ad09  shr rax,3                                     
  e83ad0d  mov rbx,0x1642C8590B21642D                    
  e83ad17  mul rbx                                       
  e83ad1a  shr rdx,1                                     
  e83ad1d  cmp r8,rdx                                    
  e83ad20  jbe 0xE83AE9C                                 ; -> loc_e83ae9c
  e83ad26  imul r14,r8,0xB8                              
  e83ad2d  mov rax,[rsi+0xB8000]                         
  e83ad34  add r14,0xFFFFFFFFFFF48000                    
  e83ad3b  je 0xE83AE71                                  ; -> loc_e83ae71
  e83ad41  test rax,rax                                  
  e83ad44  jne short 0xE83AD91                           ; -> loc_e83ad91
  e83ad46  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  e83ad4d  mov rax,[rcx]                                 
  e83ad50  mov rax,[rax+8]                               
  e83ad54  lea rdx,[0xF7CC762]                           ; [data_f7cc762] "NOFILE"
  e83ad5b  mov [rsp+0x20],rdx                            
  e83ad60  mov dword ptr [rsp+0x28],0                    
  e83ad68  mov r8d,0x18                                  
  e83ad6e  mov r9d,8                                     
  e83ad74  xor edx,edx                                   
  e83ad76  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e83ad7c  xorps xmm0,xmm0                               
  e83ad7f  movups [rax],xmm0                             
  e83ad82  mov qword ptr [rax+0x10],0                    
  e83ad8a  mov [rsi+0xB8000],rax                         

loc_e83ad91:  ; from e83ad44
  e83ad91  mov rcx,[rax+0x10]                            
  e83ad95  sub r14,rcx                                   
  e83ad98  jbe 0xE83AE85                                 ; -> loc_e83ae85
  e83ad9e  mov rcx,[rax+8]                               
  e83ada2  add rax,8                                     
  e83ada6  lea r15,[rcx+0xB8000]                         
  e83adad  test rcx,rcx                                  
  e83adb0  cmove r15,rax                                 
  e83adb4  lea r12,[0xF7CC762]                           ; [data_f7cc762] "NOFILE"
  e83adbb  mov r13d,0xB8000                              
  e83adc1  cmp qword ptr [r15],0                         
  e83adc5  jne 0xE83AE50                                 ; -> loc_e83ae50
  e83adcb  nop [rax+rax]                                 

loc_e83add0:  ; from e83ae6c
  e83add0  mov rcx,[0x12ADF800]                          ; [data_12adf800]
  e83add7  mov rax,[rcx]                                 
  e83adda  mov rax,[rax+8]                               
  e83adde  mov [rsp+0x20],r12                            
  e83ade3  mov dword ptr [rsp+0x28],0                    
  e83adeb  mov r8d,0xB8008                               
  e83adf1  mov r9d,8                                     
  e83adf7  xor edx,edx                                   
  e83adf9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e83adff  mov rdi,rax                                   
  e83ae02  mov r8d,0xB8008                               
  e83ae08  mov rcx,rax                                   
  e83ae0b  xor edx,edx                                   
  e83ae0d  call 0xEEC6ED0                                ; -> sub_eec6ed0
  e83ae12  mov [r15],rdi                                 
  e83ae15  mov rax,[rsi+0xB8000]                         
  e83ae1c  mov [rax+8],rdi                               
  e83ae20  mov rax,[rsi+0xB8000]                         
  e83ae27  add qword ptr [rax+0x10],0xB8000              
  e83ae2f  mov rax,[rsi+0xB8000]                         
  e83ae36  cmp qword ptr [rax],0                         
  e83ae3a  jne short 0xE83AE50                           ; -> loc_e83ae50
  e83ae3c  mov rcx,[r15]                                 
  e83ae3f  mov [rax],rcx                                 
  e83ae42  nop [rax+rax]                                 

loc_e83ae50:  ; from e83adc5, e83ae3a, e83ae6a
  e83ae50  cmp r14,0xB8001                               
  e83ae57  jb short 0xE83AE7A                            ; -> loc_e83ae7a
  e83ae59  mov r15,[r15]                                 
  e83ae5c  add r15,r13                                   
  e83ae5f  add r14,0xFFFFFFFFFFF48000                    
  e83ae66  cmp qword ptr [r15],0                         
  e83ae6a  jne short 0xE83AE50                           ; -> loc_e83ae50
  e83ae6c  jmp 0xE83ADD0                                 ; -> loc_e83add0

loc_e83ae71:  ; from e83ad3b
  e83ae71  test rax,rax                                  
  e83ae74  jne short 0xE83AE81                           ; -> loc_e83ae81
  e83ae76  xor ecx,ecx                                   
  e83ae78  jmp short 0xE83AE85                           ; -> loc_e83ae85

loc_e83ae7a:  ; from e83ae57
  e83ae7a  mov rax,[rsi+0xB8000]                         

loc_e83ae81:  ; from e83ae74
  e83ae81  mov rcx,[rax+0x10]                            

loc_e83ae85:  ; from e83ad98, e83ae78
  e83ae85  shr rcx,3                                     
  e83ae89  mov rax,rcx                                   
  e83ae8c  mul rbx                                       
  e83ae8f  mov r8,rdx                                    
  e83ae92  shr r8,1                                      
  e83ae95  add r8,0x1000                                 

loc_e83ae9c:  ; from e83acfc, e83ad20
  e83ae9c  imul rax,r8,0xB8                              
  e83aea3  mov rcx,[rsi+0xB8010]                         
  e83aeaa  cmp rcx,rax                                   
  e83aead  cmova rax,rcx                                 
  e83aeb1  mov [rsi+0xB8010],rax                         
  e83aeb8  add rsp,0x30                                  
  e83aebc  pop rbx                                       
  e83aebd  pop rdi                                       
  e83aebe  pop rsi                                       
  e83aebf  pop r12                                       
  e83aec1  pop r13                                       
  e83aec3  pop r14                                       
  e83aec5  pop r15                                       
  e83aec7  ret                                           
  e83aec8  int3                                          
  e83aec9  int3                                          
  e83aeca  int3                                          
  e83aecb  int3                                          
  e83aecc  int3                                          
  e83aecd  int3                                          
  e83aece  int3                                          
  e83aecf  int3                                          
  e83aed0  push rsi                                      
  e83aed1  push rdi                                      
  e83aed2  push rbx                                      
  e83aed3  sub rsp,0x20                                  
  e83aed7  mov rdi,rdx                                   
  e83aeda  mov rsi,rcx                                   
  e83aedd  movzx ecx,byte ptr [rcx+0xC018]               
  e83aee4  cmp rdx,0x1000                                
  e83aeeb  setae dl                                      
  e83aeee  mov al,1                                      
  e83aef0  test dl,cl                                    
  e83aef2  jne short 0xE83AF5C                           ; -> loc_e83af5c
  e83aef4  mov rax,0xAAAAAAAAAAAAAAAB                    
  e83aefe  mul qword ptr [rsi+0xC008]                    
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
  e83af36  mul qword ptr [rsi+0xC008]                    
  e83af3d  shr rdx,3                                     
  e83af41  cmp rdx,rbx                                   
  e83af44  jb short 0xE83AF9F                            ; -> loc_e83af9f

loc_e83af46:  ; from e83af9d
  e83af46  shl rbx,2                                     
  e83af4a  lea rax,[rbx+rbx*2]                           
  e83af4e  mov [rsi+0xC008],rax                          
  e83af55  movzx eax,byte ptr [rsi+0xC018]               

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
  e83afba  mov rcx,[rsi+0xC000]                          
  e83afc1  mov rcx,[rcx]                                 
  e83afc4  cmp rax,0xC000                                
  e83afca  jb short 0xE83AFE5                            ; -> loc_e83afe5
  e83afcc  nop [rax]                                     

loc_e83afd0:  ; from e83afe3
  e83afd0  add rax,0xFFFFFFFFFFFF4000                    
  e83afd6  mov rcx,[rcx+0xC000]                          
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
  ... (--max 400)
```

## CALLERS
```
  0xe80dec0 sub_e80dec0 size 0xdad
  0xe8143c0 sub_e8143c0 size 0x2e1
  0xe8146f0 sub_e8146f0 size 0x372
  0xe814a70 sub_e814a70 size 0x674
  0xe8150f0 sub_e8150f0 size 0x498
  0xe815840 sub_e815840 size 0x3ae
  0xe815c30 sub_e815c30 size 0x13c
  0xe815d70 sub_e815d70 size 0x12b
  0xe815ea0 sub_e815ea0 size 0x11f
  0xe818b70 sub_e818b70 size 0x4c
  0xe818bc0 sub_e818bc0 size 0xb87
  0xe819b50 sub_e819b50 size 0x570
  0xe81e860 sub_e81e860 size 0x1c9a
  0xe820910 sub_e820910 size 0x80c
  0xe821120 sub_e821120 size 0xc3c3
  0xe82d960 sub_e82d960 size 0x359
  0xe82e230 sub_e82e230 size 0x4d91
  0xe833210 sub_e833210 size 0xde4
  0xe834200 sub_e834200 size 0x12b
  0xe83b0e0 sub_e83b0e0 size 0x11c
  0xe8403d0 sub_e8403d0 size 0xaa5b
  0xe84c560 sub_e84c560 size 0x229
  0xe84ce00 sub_e84ce00 size 0x3a3
  0xe84e210 sub_e84e210 size 0x607f
  -- 24 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe83ace0   sub_e83ace0       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e83ace0.cpp;src\client\features\render\native\d3d12\sub_e83ace0.h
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
  - 0xe8403d0 rdx+0x30 field access not seen in available listing (from docs\progress\oc_U-EL15d_r1.md)
  - UNRESOLVED CALL: 0xEBCE430 - caller 0xe8262b2, 0xe8262c7, 0xe826ff2, 0xe827007 - not in native_functions.tsv or native_boundary.tsv (from docs\progress\oc_U-EX2.e82326d.c02.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

