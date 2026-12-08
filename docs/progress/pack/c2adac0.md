# ctxpack build 0xc2adac0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=c2adac0.md:ca02a80cbfa7ac7f561a06f01f8d39a52efe8718b79408dd4c0dcbe1df10e4ff,liftsrc=sub_c2adac0.cpp:f2031c1566082218c451982101d9ceb59871680900f6bfd42002d59ca95e5eff,liftsrc=sub_c2adac0.h:3643c47e75515cbe1c5fedd3c77ee6357b199a305658100570287be78efe1328,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xc2adac0
  size       : 0x109 (265 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 5 (direct), depth 1
  callers    : 6

## EXACT LISTING (0xc2adac0..0xc2adbc9)
```
sub_c2adac0  [0xc2adac0..0xc2afac0)  size 0x2000  7 xrefs in
  c2adac0  push rsi                                      
  c2adac1  push rdi                                      
  c2adac2  sub rsp,0x48                                  
  c2adac6  mov rsi,rdx                                   
  c2adac9  mov rdi,rcx                                   
  c2adacc  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  c2adad3  xor rax,rsp                                   
  c2adad6  mov [rsp+0x40],rax                            
  c2adadb  mov [rsp+0x2C],r8d                            
  c2adae0  mov rdx,[rcx+0x10]                            ; R a0+0x10
  c2adae4  cmp [rcx+8],rdx                               ; R a0+0x8
  c2adae8  je short 0xC2ADB0C                            ; -> loc_c2adb0c
  c2adaea  cmp rdx,[rdi+0x18]                            ; R a0+0x18
  c2adaee  je short 0xC2ADB16                            ; -> loc_c2adb16

loc_c2adaf0:  ; from c2adb14
  c2adaf0  mov byte ptr [rdx+0x18],0xFF                  ; W *(a0+0x10)+0x18
  c2adaf4  movzx eax,byte ptr [rsi+0x18]                 ; R a1+0x18
  c2adaf8  movzx ecx,al                                  
  c2adafb  cmp ecx,1                                     
  c2adafe  jg short 0xC2ADB28                            ; -> loc_c2adb28
  c2adb00  test ecx,ecx                                  
  c2adb02  jne short 0xC2ADB55                           ; -> loc_c2adb55
  c2adb04  mov rcx,[rsi]                                 ; R a1+0x0
  c2adb07  mov [rdx],rcx                                 ; W *(a0+0x10)+0x0
  c2adb0a  jmp short 0xC2ADB63                           ; -> loc_c2adb63

loc_c2adb0c:  ; from c2adae8
  c2adb0c  mov [rdi+0x20],r9                             
  c2adb10  cmp rdx,[rdi+0x18]                            
  c2adb14  jne short 0xC2ADAF0                           ; -> loc_c2adaf0

loc_c2adb16:  ; from c2adaee
  c2adb16  lea r9,[rsp+0x2C]                             
  c2adb1b  mov rcx,rdi                                   
  c2adb1e  mov r8,rsi                                    
  c2adb21  call 0xC2ADBD0                                ; -> sub_c2adbd0
  c2adb26  jmp short 0xC2ADB6F                           ; -> loc_c2adb6f

loc_c2adb28:  ; from c2adafe
  c2adb28  cmp ecx,2                                     
  c2adb2b  jne short 0xC2ADB66                           ; -> loc_c2adb66
  c2adb2d  xorps xmm0,xmm0                               
  c2adb30  movups [rdx],xmm0                             
  c2adb33  mov rcx,[rsi+8]                               
  c2adb37  test rcx,rcx                                  
  c2adb3a  je short 0xC2ADB45                            ; -> loc_c2adb45
  c2adb3c  lock inc dword ptr [rcx+8]                    
  c2adb40  mov r8d,[rsp+0x2C]                            

loc_c2adb45:  ; from c2adb3a
  c2adb45  mov rcx,[rsi]                                 
  c2adb48  mov [rdx],rcx                                 
  c2adb4b  mov rcx,[rsi+8]                               
  c2adb4f  mov [rdx+8],rcx                               
  c2adb53  jmp short 0xC2ADB63                           ; -> loc_c2adb63

loc_c2adb55:  ; from c2adb02
  c2adb55  mov rcx,[rsi+0x10]                            
  c2adb59  mov [rdx+0x10],rcx                            
  c2adb5d  movups xmm0,[rsi]                             
  c2adb60  movups [rdx],xmm0                             

loc_c2adb63:  ; from c2adb0a, c2adb53
  c2adb63  mov [rdx+0x18],al                             

loc_c2adb66:  ; from c2adb2b
  c2adb66  mov [rdx+0x20],r8d                            
  c2adb6a  add qword ptr [rdi+0x10],0x28                 

loc_c2adb6f:  ; from c2adb26
  c2adb6f  movzx eax,byte ptr [rsi+0x18]                 
  c2adb73  cmp eax,2                                     
  c2adb76  jb short 0xC2ADB9B                            ; -> loc_c2adb9b
  c2adb78  jne short 0xC2ADBC3                           ; -> loc_c2adbc3
  c2adb7a  mov rcx,[rdi+0x50]                            
  c2adb7e  add rcx,8                                     
  c2adb82  call 0x675D320                                ; -> sub_675d320
  c2adb87  lea rcx,[rax+0xA0]                            ; R ret@675d320+0xA0
  c2adb8e  lea rdx,[rsp+0x30]                            
  c2adb93  mov r8,rsi                                    
  c2adb96  call 0x675D430                                ; -> sub_675d430

loc_c2adb9b:  ; from c2adb76
  c2adb9b  mov rax,[rsp+0x40]                            
  c2adba0  xor rax,rsp                                   
  c2adba3  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  c2adbaa  cmp rcx,rax                                   
  c2adbad  jne short 0xC2ADBB6                           ; -> loc_c2adbb6
  c2adbaf  add rsp,0x48                                  
  c2adbb3  pop rdi                                       
  c2adbb4  pop rsi                                       
  c2adbb5  ret                                           

loc_c2adbb6:  ; from c2adbad
  c2adbb6  mov rcx,[rsp+0x40]                            
  c2adbbb  xor rcx,rsp                                   
  c2adbbe  call 0xE951550                                ; -> sub_e951550

loc_c2adbc3:  ; from c2adb78
  c2adbc3  call 0x1166E0                                 ; -> sub_1166e0
  c2adbc8  int3                                          
  c2adbc9  int3                                          
  c2adbca  int3                                          
  c2adbcb  int3                                          
  c2adbcc  int3                                          
  c2adbcd  int3                                          
  c2adbce  int3                                          
  c2adbcf  int3                                          
  c2adbd0  push rbp                                      
  c2adbd1  push r15                                      
  c2adbd3  push r14                                      
  c2adbd5  push r13                                      
  c2adbd7  push r12                                      
  c2adbd9  push rsi                                      
  c2adbda  push rdi                                      
  c2adbdb  push rbx                                      
  c2adbdc  sub rsp,0x78                                  
  c2adbe0  lea rbp,[rsp+0x70]                            
  c2adbe5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  c2adbed  mov [rbp-0x20],r9                             
  c2adbf1  mov r15,r8                                    
  c2adbf4  mov rdi,rdx                                   
  c2adbf7  mov rsi,rcx                                   
  c2adbfa  mov rbx,[rcx+8]                               
  c2adbfe  mov r12,[rcx+0x10]                            
  c2adc02  sub r12,rbx                                   
  c2adc05  sar r12,3                                     
  c2adc09  mov rax,0xCCCCCCCCCCCCCCCD                    
  c2adc13  imul r12,rax                                  
  c2adc17  inc r12                                       
  c2adc1a  mov rcx,[rcx+0x18]                            
  c2adc1e  sub rcx,rbx                                   
  c2adc21  sar rcx,3                                     
  c2adc25  imul rcx,rax                                  
  c2adc29  mov r13,rcx                                   
  c2adc2c  shr r13,1                                     
  c2adc2f  mov rax,0x666666666666666                     
  c2adc39  mov rdx,rax                                   
  c2adc3c  sub rdx,r13                                   
  c2adc3f  add r13,rcx                                   
  c2adc42  cmp r13,r12                                   
  c2adc45  cmovbe r13,r12                                
  c2adc49  cmp rcx,rdx                                   
  c2adc4c  cmova r13,rax                                 
  c2adc50  lea rax,[r13*8]                               
  c2adc58  lea r8,[rax+rax*4]                            
  c2adc5c  mov rax,[rsi]                                 
  c2adc5f  mov rcx,[rax]                                 
  c2adc62  lea rdx,[rbp-0x50]                            
  c2adc66  mov r9d,8                                     
  c2adc6c  call 0xA78940                                 ; -> sub_a78940
  c2adc71  nop                                           
  c2adc72  mov r14,rdi                                   
  c2adc75  mov [rbp-0x18],rbx                            
  c2adc79  sub r14,rbx                                   
  c2adc7c  mov r8,[rbp-0x40]                             
  c2adc80  mov rax,[rbp-0x50]                            
  c2adc84  mov rbx,[rbp-0x48]                            
  c2adc88  mov r9,[rax]                                  
  c2adc8b  test rbx,rbx                                  
  c2adc8e  je short 0xC2ADCD3                            ; -> loc_c2adcd3
  c2adc90  lock dec dword ptr [rbx+8]                    
  c2adc94  jne short 0xC2ADCD3                           ; -> loc_c2adcd3
  c2adc96  mov rax,[rbx]                                 
  c2adc99  mov rax,[rax]                                 
  c2adc9c  mov rcx,rbx                                   
  c2adc9f  mov [rbp-8],r8                                
  c2adca3  mov [rbp-0x10],r9                             
  c2adca7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2adcad  mov r9,[rbp-0x10]                             
  c2adcb1  mov r8,[rbp-8]                                
  c2adcb5  lock dec dword ptr [rbx+0xC]                  
  c2adcb9  jne short 0xC2ADCD3                           ; -> loc_c2adcd3
  c2adcbb  mov rax,[rbx]                                 
  c2adcbe  mov rax,[rax+8]                               
  c2adcc2  mov rcx,rbx                                   
  c2adcc5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2adccb  mov r9,[rbp-0x10]                             
  c2adccf  mov r8,[rbp-8]                                

loc_c2adcd3:  ; from c2adc8e, c2adc94, c2adcb9
  c2adcd3  lea rbx,[r9+r8]                               
  c2adcd7  lea rax,[rbx+r14]                             
  c2adcdb  mov [rbp-8],rax                               
  c2adcdf  mov byte ptr [r14+rbx+0x18],0xFF              
  c2adce5  movzx eax,byte ptr [r15+0x18]                 
  c2adcea  movzx ecx,al                                  
  c2adced  cmp ecx,1                                     
  c2adcf0  jg short 0xC2ADD02                            ; -> loc_c2add02
  c2adcf2  test ecx,ecx                                  
  c2adcf4  jne short 0xC2ADD2E                           ; -> loc_c2add2e
  c2adcf6  mov rcx,[r15]                                 
  c2adcf9  mov rdx,[rbp-8]                               
  c2adcfd  mov [rdx],rcx                                 
  c2add00  jmp short 0xC2ADD41                           ; -> loc_c2add41

loc_c2add02:  ; from c2adcf0
  c2add02  cmp ecx,2                                     
  c2add05  mov rdx,[rbp-8]                               
  c2add09  jne short 0xC2ADD44                           ; -> loc_c2add44
  c2add0b  xorps xmm0,xmm0                               
  c2add0e  movups [rdx],xmm0                             
  c2add11  mov rcx,[r15+8]                               
  c2add15  test rcx,rcx                                  
  c2add18  je short 0xC2ADD1E                            ; -> loc_c2add1e
  c2add1a  lock inc dword ptr [rcx+8]                    

loc_c2add1e:  ; from c2add18
  c2add1e  mov rcx,[r15]                                 
  c2add21  mov [rdx],rcx                                 
  c2add24  mov rcx,[r15+8]                               
  c2add28  mov [rdx+8],rcx                               
  c2add2c  jmp short 0xC2ADD41                           ; -> loc_c2add41

loc_c2add2e:  ; from c2adcf4
  c2add2e  mov rcx,[r15+0x10]                            
  c2add32  mov rdx,[rbp-8]                               
  c2add36  mov [rdx+0x10],rcx                            
  c2add3a  movups xmm0,[r15]                             
  c2add3e  movups [rdx],xmm0                             

loc_c2add41:  ; from c2add00, c2add2c
  c2add41  mov [rdx+0x18],al                             

loc_c2add44:  ; from c2add09
  c2add44  mov rax,[rbp-0x20]                            
  c2add48  mov eax,[rax]                                 
  c2add4a  mov [rdx+0x20],eax                            
  c2add4d  mov r15,[rsi+8]                               
  c2add51  mov rax,[rsi+0x10]                            
  c2add55  cmp rdi,rax                                   
  c2add58  je 0xC2ADE87                                  ; -> loc_c2ade87
  c2add5e  cmp r15,rdi                                   
  c2add61  je 0xC2ADDE9                                  ; -> loc_c2adde9
  c2add67  xorps xmm0,xmm0                               
  c2add6a  mov rax,rbx                                   
  c2add6d  jmp short 0xC2ADD96                           ; -> loc_c2add96
  c2add6f  nop                                           

loc_c2add70:  ; from c2adda9
  c2add70  mov rdx,[r15+0x10]                            
  c2add74  mov [rax+0x10],rdx                            
  c2add78  movups xmm1,[r15]                             
  c2add7c  movups [rax],xmm1                             

loc_c2add7f:  ; from c2addb1, c2adde3
  c2add7f  mov [rax+0x18],cl                             

loc_c2add82:  ; from c2addc3
  c2add82  mov ecx,[r15+0x20]                            
  c2add86  mov [rax+0x20],ecx                            
  c2add89  add rax,0x28                                  
  c2add8d  add r15,0x28                                  
  c2add91  cmp r15,rdi                                   
  c2add94  je short 0xC2ADDE5                            ; -> loc_c2adde5

loc_c2add96:  ; from c2add6d
  c2add96  mov byte ptr [rax+0x18],0xFF                  
  c2add9a  movzx ecx,byte ptr [r15+0x18]                 
  c2add9f  movzx edx,cl                                  
  c2adda2  cmp edx,1                                     
  c2adda5  jg short 0xC2ADDC0                            ; -> loc_c2addc0
  c2adda7  test edx,edx                                  
  c2adda9  jne short 0xC2ADD70                           ; -> loc_c2add70
  c2addab  mov rdx,[r15]                                 
  c2addae  mov [rax],rdx                                 
  c2addb1  jmp short 0xC2ADD7F                           ; -> loc_c2add7f
  c2addb3  nop [rax+rax]                                 

loc_c2addc0:  ; from c2adda5
  c2addc0  cmp edx,2                                     
  c2addc3  jne short 0xC2ADD82                           ; -> loc_c2add82
  c2addc5  movups [rax],xmm0                             
  c2addc8  mov rdx,[r15+8]                               
  c2addcc  test rdx,rdx                                  
  c2addcf  je short 0xC2ADDD5                            ; -> loc_c2addd5
  c2addd1  lock inc dword ptr [rdx+8]                    

loc_c2addd5:  ; from c2addcf
  c2addd5  mov rdx,[r15]                                 
  c2addd8  mov [rax],rdx                                 
  c2adddb  mov rdx,[r15+8]                               
  c2adddf  mov [rax+8],rdx                               
  c2adde3  jmp short 0xC2ADD7F                           ; -> loc_c2add7f

loc_c2adde5:  ; from c2add94
  c2adde5  mov rax,[rsi+0x10]                            

loc_c2adde9:  ; from c2add61
  c2adde9  cmp rdi,rax                                   
  c2addec  je 0xC2ADF15                                  ; -> loc_c2adf15
  c2addf2  add r8,rdi                                    
  c2addf5  sub r8,[rbp-0x18]                             
  c2addf9  lea rcx,[r8+r9]                               
  c2addfd  add rcx,0x28                                  
  c2ade01  xorps xmm0,xmm0                               
  c2ade04  jmp short 0xC2ADE38                           ; -> loc_c2ade38
  c2ade06  nop [rax+rax]                                 

loc_c2ade10:  ; from c2ade4d
  c2ade10  mov r8,[rdi+0x10]                             
  c2ade14  mov [rcx+0x10],r8                             
  c2ade18  movups xmm1,[rdi]                             
  c2ade1b  movups [rcx],xmm1                             

loc_c2ade1e:  ; from c2ade55, c2ade85
  c2ade1e  mov [rcx+0x18],dl                             

loc_c2ade21:  ; from c2ade64
  c2ade21  mov edx,[rdi+0x20]                            
  c2ade24  mov [rcx+0x20],edx                            
  c2ade27  add rdi,0x28                                  
  c2ade2b  add rcx,0x28                                  
  c2ade2f  cmp rdi,rax                                   
  c2ade32  je 0xC2ADF15                                  ; -> loc_c2adf15

loc_c2ade38:  ; from c2ade04
  c2ade38  mov byte ptr [rcx+0x18],0xFF                  
  c2ade3c  movzx edx,byte ptr [rdi+0x18]                 
  c2ade40  movzx r8d,dl                                  
  c2ade44  cmp r8d,1                                     
  c2ade48  jg short 0xC2ADE60                            ; -> loc_c2ade60
  c2ade4a  test r8d,r8d                                  
  c2ade4d  jne short 0xC2ADE10                           ; -> loc_c2ade10
  c2ade4f  mov r8,[rdi]                                  
  c2ade52  mov [rcx],r8                                  
  c2ade55  jmp short 0xC2ADE1E                           ; -> loc_c2ade1e
  c2ade57  nop [rax+rax]                                 

loc_c2ade60:  ; from c2ade48
  c2ade60  cmp r8d,2                                     
  c2ade64  jne short 0xC2ADE21                           ; -> loc_c2ade21
  c2ade66  movups [rcx],xmm0                             
  c2ade69  mov r8,[rdi+8]                                
  c2ade6d  test r8,r8                                    
  c2ade70  je short 0xC2ADE77                            ; -> loc_c2ade77
  c2ade72  lock inc dword ptr [r8+8]                     

loc_c2ade77:  ; from c2ade70
  c2ade77  mov r8,[rdi]                                  
  c2ade7a  mov [rcx],r8                                  
  c2ade7d  mov r8,[rdi+8]                                
  c2ade81  mov [rcx+8],r8                                
  c2ade85  jmp short 0xC2ADE1E                           ; -> loc_c2ade1e

loc_c2ade87:  ; from c2add58
  c2ade87  cmp r15,rdi                                   
  c2ade8a  je 0xC2ADF19                                  ; -> loc_c2adf19
  c2ade90  xorps xmm0,xmm0                               
  c2ade93  mov rax,rbx                                   
  c2ade96  jmp short 0xC2ADEC6                           ; -> loc_c2adec6
  c2ade98  nop [rax+rax]                                 

loc_c2adea0:  ; from c2aded9
  c2adea0  mov rdx,[r15+0x10]                            
  c2adea4  mov [rax+0x10],rdx                            
  c2adea8  movups xmm1,[r15]                             
  c2adeac  movups [rax],xmm1                             

loc_c2adeaf:  ; from c2adee1, c2adf13
  c2adeaf  mov [rax+0x18],cl                             

loc_c2adeb2:  ; from c2adef3
  c2adeb2  mov ecx,[r15+0x20]                            
  c2adeb6  mov [rax+0x20],ecx                            
  c2adeb9  add rax,0x28                                  
  c2adebd  add r15,0x28                                  
  c2adec1  cmp r15,rdi                                   
  c2adec4  je short 0xC2ADF15                            ; -> loc_c2adf15

loc_c2adec6:  ; from c2ade96
  c2adec6  mov byte ptr [rax+0x18],0xFF                  
  c2adeca  movzx ecx,byte ptr [r15+0x18]                 
  c2adecf  movzx edx,cl                                  
  c2aded2  cmp edx,1                                     
  c2aded5  jg short 0xC2ADEF0                            ; -> loc_c2adef0
  c2aded7  test edx,edx                                  
  c2aded9  jne short 0xC2ADEA0                           ; -> loc_c2adea0
  c2adedb  mov rdx,[r15]                                 
  c2adede  mov [rax],rdx                                 
  c2adee1  jmp short 0xC2ADEAF                           ; -> loc_c2adeaf
  c2adee3  nop [rax+rax]                                 

loc_c2adef0:  ; from c2aded5
  c2adef0  cmp edx,2                                     
  c2adef3  jne short 0xC2ADEB2                           ; -> loc_c2adeb2
  c2adef5  movups [rax],xmm0                             
  c2adef8  mov rdx,[r15+8]                               
  c2adefc  test rdx,rdx                                  
  c2adeff  je short 0xC2ADF05                            ; -> loc_c2adf05
  c2adf01  lock inc dword ptr [rdx+8]                    

loc_c2adf05:  ; from c2adeff
  c2adf05  mov rdx,[r15]                                 
  c2adf08  mov [rax],rdx                                 
  c2adf0b  mov rdx,[r15+8]                               
  c2adf0f  mov [rax+8],rdx                               
  c2adf13  jmp short 0xC2ADEAF                           ; -> loc_c2adeaf

loc_c2adf15:  ; from c2addec, c2ade32, c2adec4
  c2adf15  mov r15,[rsi+8]                               

loc_c2adf19:  ; from c2ade8a
  c2adf19  test r15,r15                                  
  c2adf1c  je short 0xC2ADF76                            ; -> loc_c2adf76
  c2adf1e  mov r14,[rsi+0x10]                            
  c2adf22  jmp short 0xC2ADF34                           ; -> loc_c2adf34
  c2adf24  nop [rax+rax]                                 

loc_c2adf30:  ; from c2adf3e, c2adf47, c2adf4d, c2adf62, c2adf74
  c2adf30  add r15,0x28                                  

loc_c2adf34:  ; from c2adf22
  c2adf34  cmp r15,r14                                   
  c2adf37  je short 0xC2ADF76                            ; -> loc_c2adf76
  c2adf39  cmp byte ptr [r15+0x18],2                     
  c2adf3e  jne short 0xC2ADF30                           ; -> loc_c2adf30
  c2adf40  mov rdi,[r15+8]                               
  c2adf44  test rdi,rdi                                  
  c2adf47  je short 0xC2ADF30                            ; -> loc_c2adf30
  c2adf49  lock dec dword ptr [rdi+8]                    
  c2adf4d  jne short 0xC2ADF30                           ; -> loc_c2adf30
  c2adf4f  mov rax,[rdi]                                 
  c2adf52  mov rax,[rax]                                 
  c2adf55  mov rcx,rdi                                   
  c2adf58  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2adf5e  lock dec dword ptr [rdi+0xC]                  
  c2adf62  jne short 0xC2ADF30                           ; -> loc_c2adf30
  c2adf64  mov rax,[rdi]                                 
  c2adf67  mov rax,[rax+8]                               
  c2adf6b  mov rcx,rdi                                   
  c2adf6e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2adf74  jmp short 0xC2ADF30                           ; -> loc_c2adf30

loc_c2adf76:  ; from c2adf1c, c2adf37
  c2adf76  mov [rsi+8],rbx                               
  c2adf7a  lea rax,[r12+r12*4]                           
  c2adf7e  lea rax,[rbx+rax*8]                           
  c2adf82  mov [rsi+0x10],rax                            
  c2adf86  lea rax,[r13*4]                               
  c2adf8e  add rax,r13                                   
  c2adf91  lea rax,[rbx+rax*8]                           
  c2adf95  mov [rsi+0x18],rax                            
  c2adf99  mov rax,[rbp-8]                               
  c2adf9d  add rsp,0x78                                  
  c2adfa1  pop rbx                                       
  c2adfa2  pop rdi                                       
  c2adfa3  pop rsi                                       
  c2adfa4  pop r12                                       
  c2adfa6  pop r13                                       
  c2adfa8  pop r14                                       
  c2adfaa  pop r15                                       
  c2adfac  pop rbp                                       
  c2adfad  ret                                           
  c2adfae  xchg ax,ax                                    
  c2adfb0  mov [rsp+0x10],rdx                            
  c2adfb5  push rbp                                      
  c2adfb6  push r15                                      
  c2adfb8  push r14                                      
  c2adfba  push r13                                      
  c2adfbc  push r12                                      
  c2adfbe  push rsi                                      
  c2adfbf  push rdi                                      
  c2adfc0  push rbx                                      
  c2adfc1  sub rsp,0x28                                  
  c2adfc5  lea rbp,[rdx+0x70]                            
  c2adfc9  call 0xEEC6E40                                ; -> sub_eec6e40
  c2adfce  int3                                          
  c2adfcf  int3                                          
  c2adfd0  push r14                                      
  c2adfd2  push rsi                                      
  c2adfd3  push rdi                                      
  c2adfd4  push rbx                                      
  c2adfd5  sub rsp,0x28                                  
  c2adfd9  mov rdi,[rdx]                                 
  c2adfdc  movzx eax,byte ptr [rdi+0x10]                 
  c2adfe0  lea r9,[0xF47A5A0]                            ; [data_f47a5a0]
  c2adfe7  movsxd rcx,[r9+rcx*4]                         
  c2adfeb  add rcx,r9                                    
  c2adfee  jmp rcx                                       
  c2adff0  cmp eax,3                                     
  c2adff3  jne short 0xC2AE029                           ; -> loc_c2ae029
  c2adff5  mov rsi,[rdi+8]                               
  c2adff9  test rsi,rsi                                  
  c2adffc  je short 0xC2AE029                            ; -> loc_c2ae029
  c2adffe  lock dec dword ptr [rsi+8]                    
  c2ae002  jne short 0xC2AE029                           ; -> loc_c2ae029
  ... (--max 400)
```

## CALLERS
```
  0x6637830 sub_6637830 size 0x1ae
  0x66a0f60 sub_66a0f60 size 0x3ba
  0x66a6190 sub_66a6190 size 0x21f
  0x66b2730 sub_66b2730 size 0x236
  0x678c4c0 sub_678c4c0 size 0x7e9
  0xc29a1d0 sub_c29a1d0 size 0x82a
  -- 6 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x1166e0    sub_1166e0        unknown     [open]     [proven]  boundary=crt
  0x675d320   sub_675d320       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_675d320.cpp;src\client\features\render\native\helpers\sub_675d320.h
  0x675d430   sub_675d430       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_675d430.cpp;src\client\features\render\native\helpers\sub_675d430.h
  0xc2adbd0   sub_c2adbd0       unknown     [open]     [proven]  unresolved
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt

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
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

