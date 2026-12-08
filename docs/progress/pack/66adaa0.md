# ctxpack build 0x66adaa0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=66adaa0.md:f8bf39efd5b329f82c98dc67fe28681a54019fe45e46d37ff28292a57f262044,liftsrc=sub_66adaa0.cpp:8db34591f3b76455b27a2f92db8d88ad9f07dd015cdc02750af42c333606df46,liftsrc=sub_66adaa0.h:18a37b8d2f3804eca0d63c03a3d06599175287fa6f5420161b82c34bd59ae691,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x66adaa0
  size       : 0x263 (611 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 4

## EXACT LISTING (0x66adaa0..0x66add03)
```
sub_66adaa0  [0x66adaa0..0x66afaa0)  size 0x2000  4 xrefs in
  66adaa0  push rbp                                      
  66adaa1  push r15                                      
  66adaa3  push r14                                      
  66adaa5  push r13                                      
  66adaa7  push r12                                      
  66adaa9  push rsi                                      
  66adaaa  push rdi                                      
  66adaab  push rbx                                      
  66adaac  sub rsp,0x48                                  
  66adab0  lea rbp,[rsp+0x40]                            
  66adab5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  66adabd  mov rsi,rdx                                   
  66adac0  movzx eax,word ptr [rdx+0x20]                 ; R a1+0x20
  66adac4  mov qword ptr [rcx+0x78],0                    ; W a0+0x78
  66adacc  mov [rbp-8],rcx                               
  66adad0  mov [rcx+0x80],ax                             ; W a0+0x80
  66adad7  mov qword ptr [rbp-0x20],0                    
  66adadf  xor ebx,ebx                                   
  66adae1  jmp short 0x66ADB1C                           ; -> loc_66adb1c

loc_66adae3:  ; from 66adc6f, 66adc89
  66adae3  mov [rax],r13b                                
  66adae6  mov [rax+1],r12b                              
  66adaea  mov [rax+2],r8w                               
  66adaef  mov [rax+4],dl                                
  66adaf2  mov [rax+5],dil                               
  66adaf6  mov rax,[rbp-8]                               
  66adafa  mov rdx,[rax+0x78]                            
  66adafe  inc rdx                                       
  66adb01  mov [rbp-0x20],rdx                            
  66adb05  mov [rax+0x78],rdx                            
  66adb09  nop [rax]                                     

loc_66adb10:  ; from 66adb22, 66adc34, 66adc83
  66adb10  inc ebx                                       
  66adb12  cmp bx,0xF                                    
  66adb16  je 0x66ADCE7                                  ; -> loc_66adce7

loc_66adb1c:  ; from 66adae1
  66adb1c  movzx eax,word ptr [rsi]                      
  66adb1f  bt eax,ebx                                    
  66adb22  jae short 0x66ADB10                           ; -> loc_66adb10
  66adb24  mov rcx,rsi                                   
  66adb27  mov edx,ebx                                   
  66adb29  call 0x5AC26D0                                ; -> sub_5ac26d0
  66adb2e  nop                                           
  66adb2f  movzx r15d,bx                                 
  66adb33  lea rdx,[0xF2BF868]                           ; [data_f2bf868]
  66adb3a  movsxd rcx,[rdx+r15*4]                        
  66adb3e  add rcx,rdx                                   
  66adb41  jmp rcx                                       
  66adb43  xor r9d,r9d                                   
  66adb46  xor r13d,r13d                                 
  66adb49  jmp short 0x66ADB93                           ; -> loc_66adb93
  66adb4b  mov r13b,4                                    
  66adb4e  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb50  mov r13b,0xD                                  
  66adb53  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb55  mov r13b,0x12                                 
  66adb58  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb5a  mov r13b,0xF                                  
  66adb5d  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb5f  mov r13b,1                                    
  66adb62  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb64  mov r13b,0xE                                  
  66adb67  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb69  mov r13b,0x13                                 
  66adb6c  mov r9b,1                                     
  66adb6f  jmp short 0x66ADB93                           ; -> loc_66adb93
  66adb71  mov r13b,0xB                                  
  66adb74  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb76  mov r13b,2                                    
  66adb79  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb7b  mov r13b,0xA                                  
  66adb7e  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb80  mov r13b,8                                    
  66adb83  jmp short 0x66ADB90                           ; -> loc_66adb90
  66adb85  mov r13b,0xC                                  
  66adb88  nop [rax+rax]                                 ; R ret@5ac26d0+0x0+idx

loc_66adb90:  ; from 66adb4e, 66adb53, 66adb58, 66adb5d, 66adb62, 66adb67, ...
  66adb90  xor r9d,r9d                                   

loc_66adb93:  ; from 66adb49, 66adb6f
  66adb93  lea ecx,[rax-1]                               ; R ret@5ac26d0-0x1
  66adb96  mov edx,ecx                                   
  66adb98  inc cl                                        
  66adb9a  cmp dx,8                                      
  66adb9e  movzx r12d,cl                                 
  66adba2  mov ecx,0                                     
  66adba7  cmovae r12d,ecx                               
  66adbab  movzx r14d,byte ptr [rsi+0x22]                
  66adbb0  mov ecx,[0x129CF9BC]                          ; [data_129cf9bc]
  66adbb6  mov edx,[0x128767C8]                          ; [data_128767c8]
  66adbbc  mov r8,gs:[0x58]                              
  66adbc5  mov rdx,[r8+rdx*8]                            
  66adbc9  cmp ecx,[rdx+4]                               
  66adbcf  jg 0x66ADC8E                                  ; -> loc_66adc8e

loc_66adbd5:  ; from 66adcb1, 66adce2
  66adbd5  cmp bx,9                                      
  66adbd9  je short 0x66ADBE0                            ; -> loc_66adbe0
  66adbdb  test r15d,r15d                                
  66adbde  jne short 0x66ADBE9                           ; -> loc_66adbe9

loc_66adbe0:  ; from 66adbd9
  66adbe0  test [0x129CF9B8],r14b                        ; [data_129cf9b8]
  66adbe7  je short 0x66ADBF7                            ; -> loc_66adbf7

loc_66adbe9:  ; from 66adbde
  66adbe9  lea rcx,[0xF275EB3]                           ; [data_f275eb3]
  66adbf0  movzx edx,byte ptr [r15+rcx]                  
  66adbf5  jmp short 0x66ADBF9                           ; -> loc_66adbf9

loc_66adbf7:  ; from 66adbe7
  66adbf7  mov dl,3                                      

loc_66adbf9:  ; from 66adbf5
  66adbf9  movzx r8d,word ptr [rsi+r15*2+2]              
  66adbff  add eax,0xFFFFFFF9                            
  66adc02  cmp ax,2                                      
  66adc06  jae short 0x66ADC10                           ; -> loc_66adc10
  66adc08  xor eax,eax                                   
  66adc0a  jmp short 0x66ADC2A                           ; -> loc_66adc2a
  66adc0c  nop [rax]                                     

loc_66adc10:  ; from 66adc06
  66adc10  lea ecx,[rbx-7]                               
  66adc13  mov al,1                                      
  66adc15  cmp cl,7                                      
  66adc18  ja short 0x66ADC2A                            ; -> loc_66adc2a
  66adc1a  shl cl,3                                      
  66adc1d  mov rax,0x1010101010000                       
  66adc27  shr rax,cl                                    

loc_66adc2a:  ; from 66adc0a, 66adc18
  66adc2a  and dil,0xFE                                  
  66adc2e  or dil,al                                     
  66adc31  test r9b,r9b                                  
  66adc34  jne 0x66ADB10                                 ; -> loc_66adb10
  66adc3a  mov r10,[rbp-0x20]                            
  66adc3e  lea rax,[r10+r10]                             
  66adc42  lea rcx,[rax+rax*2]                           
  66adc46  mov r9,[rbp-8]                                
  66adc4a  lea rax,[r9+rcx]                              
  66adc4e  test r10,r10                                  
  66adc51  je short 0x66ADC80                            ; -> loc_66adc80
  66adc53  mov r9,[rbp-8]                                
  66adc57  nop [rax+rax]                                 

loc_66adc60:  ; from 66adc6d
  66adc60  cmp [r9],r13b                                 
  66adc63  je short 0x66ADC80                            ; -> loc_66adc80
  66adc65  add r9,6                                      
  66adc69  add rcx,0xFFFFFFFFFFFFFFFA                    
  66adc6d  jne short 0x66ADC60                           ; -> loc_66adc60
  66adc6f  jmp 0x66ADAE3                                 ; -> loc_66adae3
  66adc74  nop [rax+rax]                                 

loc_66adc80:  ; from 66adc51, 66adc63
  66adc80  cmp r9,rax                                    
  66adc83  jne 0x66ADB10                                 ; -> loc_66adb10
  66adc89  jmp 0x66ADAE3                                 ; -> loc_66adae3

loc_66adc8e:  ; from 66adbcf
  66adc8e  lea rcx,[0x129CF9BC]                          ; [data_129cf9bc]
  66adc95  mov [rbp-0x18],rax                            
  66adc99  mov [rbp-0xC],r9d                             
  66adc9d  call 0xE938CB0                                ; -> sub_e938cb0
  66adca2  mov r9d,[rbp-0xC]                             
  66adca6  mov rax,[rbp-0x18]                            
  66adcaa  cmp dword ptr [0x129CF9BC],0xFFFFFFFF         ; [data_129cf9bc]
  66adcb1  jne 0x66ADBD5                                 ; -> loc_66adbd5
  66adcb7  mov rax,[0x128C1A50]                          ; [data_128c1a50]
  66adcbe  cmp byte ptr [rax+0x40],0xFF                  
  66adcc2  je short 0x66ADCFC                            ; -> loc_66adcfc
  66adcc4  movzx eax,byte ptr [rax+0x31]                 
  66adcc8  mov [0x129CF9B8],al                           ; [data_129cf9b8]
  66adcce  lea rcx,[0x129CF9BC]                          ; [data_129cf9bc]
  66adcd5  call 0xE938D70                                ; -> sub_e938d70
  66adcda  mov rax,[rbp-0x18]                            
  66adcde  mov r9d,[rbp-0xC]                             
  66adce2  jmp 0x66ADBD5                                 ; -> loc_66adbd5

loc_66adce7:  ; from 66adb16
  66adce7  mov rax,[rbp-8]                               
  66adceb  add rsp,0x48                                  
  66adcef  pop rbx                                       
  66adcf0  pop rdi                                       
  66adcf1  pop rsi                                       
  66adcf2  pop r12                                       
  66adcf4  pop r13                                       
  66adcf6  pop r14                                       
  66adcf8  pop r15                                       
  66adcfa  pop rbp                                       
  66adcfb  ret                                           

loc_66adcfc:  ; from 66adcc2
  66adcfc  call 0xB432E0                                 ; -> sub_b432e0
  66add01  nop                                           
  66add02  int3                                          
  66add03  nop [rax+rax]                                 ; R ret@b432e0+0x0+idx
  66add10  mov [rsp+0x10],rdx                            
  66add15  push rbp                                      
  66add16  push r15                                      
  66add18  push r14                                      
  66add1a  push r13                                      
  66add1c  push r12                                      
  66add1e  push rsi                                      
  66add1f  push rdi                                      
  66add20  push rbx                                      
  66add21  sub rsp,0x28                                  
  66add25  lea rbp,[rdx+0x40]                            
  66add29  lea rcx,[0x129CF9BC]                          ; [data_129cf9bc]
  66add30  call 0xE938D30                                ; -> sub_e938d30
  66add35  nop                                           
  66add36  add rsp,0x28                                  
  66add3a  pop rbx                                       
  66add3b  pop rdi                                       
  66add3c  pop rsi                                       
  66add3d  pop r12                                       
  66add3f  pop r13                                       
  66add41  pop r14                                       
  66add43  pop r15                                       
  66add45  pop rbp                                       
  66add46  ret                                           
  66add47  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  66add50  mov [rsp+0x10],rdx                            
  66add55  push rbp                                      
  66add56  push r15                                      
  66add58  push r14                                      
  66add5a  push r13                                      
  66add5c  push r12                                      
  66add5e  push rsi                                      
  66add5f  push rdi                                      
  66add60  push rbx                                      
  66add61  sub rsp,0x28                                  
  66add65  lea rbp,[rdx+0x40]                            
  66add69  mov rax,[rbp-8]                               
  66add6d  mov qword ptr [rax+0x78],0                    
  66add75  add rsp,0x28                                  
  66add79  pop rbx                                       
  66add7a  pop rdi                                       
  66add7b  pop rsi                                       
  66add7c  pop r12                                       
  66add7e  pop r13                                       
  66add80  pop r14                                       
  66add82  pop r15                                       
  66add84  pop rbp                                       
  66add85  ret                                           
  66add86  int3                                          
  66add87  int3                                          
  66add88  int3                                          
  66add89  int3                                          
  66add8a  int3                                          
  66add8b  int3                                          
  66add8c  int3                                          
  66add8d  int3                                          
  66add8e  int3                                          
  66add8f  int3                                          
  66add90  push rsi                                      
  66add91  push rdi                                      
  66add92  sub rsp,0x28                                  
  66add96  mov rsi,rcx                                   
  66add99  mov rax,[rcx+0xC0]                            
  66adda0  cmp rax,0x10                                  
  66adda4  jb short 0x66ADDDE                            ; -> loc_66addde
  66adda6  mov rcx,[rsi+0xA8]                            
  66addad  lea rdx,[rax+1]                               
  66addb1  cmp rdx,0x1000                                
  66addb8  jb short 0x66ADDD9                            ; -> loc_66addd9
  66addba  mov r8,[rcx-8]                                
  66addbe  add rcx,0xFFFFFFFFFFFFFFF8                    
  66addc2  sub rcx,r8                                    
  66addc5  cmp rcx,0x20                                  
  66addc9  jae 0x66ADE5B                                 ; -> loc_66ade5b
  66addcf  add rax,0x28                                  
  66addd3  mov rdx,rax                                   
  66addd6  mov rcx,r8                                    

loc_66addd9:  ; from 66addb8
  66addd9  call 0xE935700                                ; -> sub_e935700

loc_66addde:  ; from 66adda4
  66addde  mov qword ptr [rsi+0xB8],0                    
  66adde9  mov qword ptr [rsi+0xC0],0xF                  
  66addf4  mov byte ptr [rsi+0xA8],0                     
  66addfb  mov rcx,[rsi+0x90]                            
  66ade02  test rcx,rcx                                  
  66ade05  je short 0x66ADE4C                            ; -> loc_66ade4c
  66ade07  mov rdx,[rsi+0xA0]                            
  66ade0e  sub rdx,rcx                                   
  66ade11  cmp rdx,0x1000                                
  66ade18  jb short 0x66ADE32                            ; -> loc_66ade32
  66ade1a  mov rax,[rcx-8]                               
  66ade1e  add rcx,0xFFFFFFFFFFFFFFF8                    
  66ade22  sub rcx,rax                                   
  66ade25  cmp rcx,0x20                                  
  66ade29  jae short 0x66ADE5B                           ; -> loc_66ade5b
  66ade2b  add rdx,0x27                                  
  66ade2f  mov rcx,rax                                   

loc_66ade32:  ; from 66ade18
  66ade32  lea rdi,[rsi+0x90]                            
  66ade39  call 0xE935700                                ; -> sub_e935700
  66ade3e  xorps xmm0,xmm0                               
  66ade41  movups [rdi],xmm0                             
  66ade44  mov qword ptr [rdi+0x10],0                    

loc_66ade4c:  ; from 66ade05
  66ade4c  mov qword ptr [rsi+0x78],0                    
  66ade54  add rsp,0x28                                  
  66ade58  pop rdi                                       
  66ade59  pop rsi                                       
  66ade5a  ret                                           

loc_66ade5b:  ; from 66addc9, 66ade29
  66ade5b  mov qword ptr [rsp+0x20],0                    
  66ade64  xor ecx,ecx                                   
  66ade66  xor edx,edx                                   
  66ade68  xor r8d,r8d                                   
  66ade6b  xor r9d,r9d                                   
  66ade6e  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  66ade74  int3                                          
  66ade75  int3                                          
  66ade76  int3                                          
  66ade77  int3                                          
  66ade78  int3                                          
  66ade79  int3                                          
  66ade7a  int3                                          
  66ade7b  int3                                          
  66ade7c  int3                                          
  66ade7d  int3                                          
  66ade7e  int3                                          
  66ade7f  int3                                          
  66ade80  push rbp                                      
  66ade81  push r15                                      
  66ade83  push r14                                      
  66ade85  push r13                                      
  66ade87  push r12                                      
  66ade89  push rsi                                      
  66ade8a  push rdi                                      
  66ade8b  push rbx                                      
  66ade8c  sub rsp,0x608                                 
  66ade93  lea rbp,[rsp+0x80]                            
  66ade9b  movaps [rbp+0x570],xmm9                       
  66adea3  movaps [rbp+0x560],xmm8                       
  66adeab  movaps [rbp+0x550],xmm7                       
  66adeb2  movaps [rbp+0x540],xmm6                       
  66adeb9  mov qword ptr [rbp+0x538],0xFFFFFFFFFFFFFFFE  
  66adec4  mov rsi,r8                                    
  66adec7  mov [rbp+0x4E0],rdx                           
  66adece  mov rdi,rcx                                   
  66aded1  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  66aded8  mov rax,[rcx]                                 
  66adedb  mov rax,[rax+0x10]                            
  66adedf  mov dl,0x36                                   
  66adee1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66adee7  mov [rbp+0x1C8],rdi                           
  66adeee  mov rcx,[rdi+0x470]                           
  66adef5  mov [rbp+0x4E8],rcx                           
  66adefc  xorps xmm0,xmm0                               
  66adeff  movaps [rbp+0x300],xmm0                       
  66adf06  movaps [rbp+0x2F0],xmm0                       
  66adf0d  movaps [rbp+0x2E0],xmm0                       
  66adf14  movaps [rbp+0x2D0],xmm0                       
  66adf1b  lea r8,[rsi+0x28]                             
  66adf1f  movzx ecx,byte ptr [rsi+0x38]                 
  66adf23  cmp ecx,1                                     
  66adf26  mov [rbp+0x52F],al                            
  66adf2c  jg short 0x66ADF3E                            ; -> loc_66adf3e
  66adf2e  test ecx,ecx                                  
  66adf30  jne short 0x66ADF60                           ; -> loc_66adf60
  66adf32  movaps [rbp+0x320],xmm0                       
  66adf39  jmp 0x66ADFD0                                 ; -> loc_66adfd0

loc_66adf3e:  ; from 66adf2c
  66adf3e  cmp ecx,2                                     
  66adf41  jne 0x66B0524                                 ; -> sub_66b0524
  66adf47  lea rcx,[rbp+0x4E8]                           
  66adf4e  lea rdx,[rbp+0x320]                           
  66adf55  call 0x55F0270                                ; -> sub_55f0270
  66adf5a  nop                                           
  66adf5b  jmp 0x66AE000                                 ; -> loc_66ae000

loc_66adf60:  ; from 66adf30
  66adf60  movaps [rbp+0x320],xmm0                       
  66adf67  mov rcx,[r8]                                  
  66adf6a  test rcx,rcx                                  
  66adf6d  je short 0x66ADF73                            ; -> loc_66adf73
  66adf6f  movzx ecx,word ptr [rcx+0x10]                 

loc_66adf73:  ; from 66adf6d
  66adf73  mov rcx,[rsi+0x30]                            
  66adf77  test rcx,rcx                                  
  66adf7a  je short 0x66ADF86                            ; -> loc_66adf86
  66adf7c  lock inc dword ptr [rcx+8]                    
  66adf80  mov rax,[rsi+0x30]                            
  66adf84  jmp short 0x66ADF88                           ; -> loc_66adf88

loc_66adf86:  ; from 66adf7a
  66adf86  xor eax,eax                                   

loc_66adf88:  ; from 66adf84
  66adf88  mov rcx,[r8]                                  
  66adf8b  mov [rbp+0x320],rcx                           
  66adf92  mov rbx,[rbp+0x328]                           
  66adf99  mov [rbp+0x328],rax                           
  66adfa0  test rbx,rbx                                  
  66adfa3  je short 0x66ADFD0                            ; -> loc_66adfd0
  66adfa5  lock dec dword ptr [rbx+8]                    
  66adfa9  jne short 0x66ADFD0                           ; -> loc_66adfd0
  66adfab  mov rax,[rbx]                                 
  66adfae  mov rax,[rax]                                 
  66adfb1  mov rcx,rbx                                   
  66adfb4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66adfba  lock dec dword ptr [rbx+0xC]                  
  66adfbe  jne short 0x66ADFD0                           ; -> loc_66adfd0
  66adfc0  mov rax,[rbx]                                 
  66adfc3  mov rax,[rax+8]                               
  66adfc7  mov rcx,rbx                                   
  66adfca  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_66adfd0:  ; from 66adf39, 66adfa3, 66adfa9, 66adfbe
  66adfd0  movss xmm0,[0x124B4658]                       ; [data_124b4658]
  66adfd8  movss [rbp+0x330],xmm0                        
  66adfe0  movsd xmm0,[0x124B465C]                       ; [data_124b465c]
  66adfe8  movsd [rbp+0x334],xmm0                        
  66adff0  movss xmm0,[0x124B4664]                       ; [data_124b4664]
  66adff8  movss [rbp+0x33C],xmm0                        

loc_66ae000:  ; from 66adf5b
  66ae000  mov rax,[rbp+0x328]                           
  66ae007  test rax,rax                                  
  66ae00a  je short 0x66AE057                            ; -> loc_66ae057
  66ae00c  lock inc dword ptr [rax+8]                    
  66ae010  mov rbx,[rbp+0x2D8]                           
  66ae017  movaps xmm0,[rbp+0x320]                       
  66ae01e  movaps [rbp+0x2D0],xmm0                       
  66ae025  test rbx,rbx                                  
  66ae028  je short 0x66AE070                            ; -> loc_66ae070
  66ae02a  lock dec dword ptr [rbx+8]                    
  66ae02e  jne short 0x66AE070                           ; -> loc_66ae070
  66ae030  mov rax,[rbx]                                 
  66ae033  mov rax,[rax]                                 
  66ae036  mov rcx,rbx                                   
  66ae039  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66ae03f  lock dec dword ptr [rbx+0xC]                  
  66ae043  jne short 0x66AE070                           ; -> loc_66ae070
  66ae045  mov rax,[rbx]                                 
  66ae048  mov rax,[rax+8]                               
  66ae04c  mov rcx,rbx                                   
  66ae04f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66ae055  jmp short 0x66AE070                           ; -> loc_66ae070

loc_66ae057:  ; from 66ae00a
  66ae057  mov rax,[rbp+0x320]                           
  66ae05e  mov [rbp+0x2D0],rax                           
  66ae065  mov qword ptr [rbp+0x2D8],0                   

loc_66ae070:  ; from 66ae028, 66ae02e, 66ae043, 66ae055
  66ae070  mov rbx,[rbp+0x328]                           
  ... (--max 400)
```

## CALLERS
```
  0x4e04d60 sub_4e04d60 size 0x51
  0x663c280 sub_663c280 size 0xcff
  0x67417f0 sub_67417f0 size 0x2cd7
  0xbbd7f70 sub_bbd7f70 size 0x17e2
  -- 4 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xb432e0    sub_b432e0        unknown     [open]     [proven]  boundary=crt
  0x5ac26d0   sub_5ac26d0       unknown     [open]     [proven]  boundary=d3d
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os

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
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)
  - UNRESOLVED CALL: none (only call target is 0xb432e0, boundary class crt, docs/data/native_boundary.tsv row 173; called 0..5 times on the crash path via native::Boundary<std::uintptr_t, void*, void*, void*, void*> sub_b432e0("sub_b432e0")) (from docs\progress\oc_U-EX7.bce15d0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

