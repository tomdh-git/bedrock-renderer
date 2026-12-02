# ctxpack build 0xe80bde0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=e80bde0.md:4f65be67359eaa622f49d3f6484de7a8b786987dcf47f7ff22c58bc65520927d,liftsrc=sub_e80bde0.cpp:3cddcc870204e8a0bea76e770902d482fadb7d3c79a026ce9eadd5bd40eb37ed,liftsrc=sub_e80bde0.h:4a7d0c06da548b8e7640bff35481aabdf9bcfbfc1f516887ab926ee96262268f,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe80bde0
  size       : 0xf2 (242 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xe80bde0..0xe80bed2)
```
sub_e80bde0  [0xe80bde0..0xe80dde0)  size 0x2000  1 xrefs in
  e80bde0  push rsi                                      
  e80bde1  sub rsp,0x70                                  
  e80bde5  mov rsi,rcx                                   
  e80bde8  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  e80bdef  xor rax,rsp                                   
  e80bdf2  mov [rsp+0x68],rax                            
  e80bdf7  mov dword ptr [rsp+0x64],1                    
  e80bdff  mov rax,0x10000000000                         
  e80be09  mov [rsp+0x5C],rax                            
  e80be0e  mov rax,[0x12BB4910]                          ; [data_12bb4910]
  e80be15  mov rcx,[rax+0x400]                           
  e80be1c  lea r9,[rsi+8]                                ; R a0+0x8
  e80be20  mov rax,[rcx]                                 
  e80be23  mov rax,[rax+0x138]                           
  e80be2a  lea r8,[0xF4EDCD0]                            ; [data_f4edcd0]
  e80be31  lea rdx,[rsp+0x5C]                            
  e80be36  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80be3c  mov rcx,[0x12BB4910]                          ; [data_12bb4910]
  e80be43  mov dword ptr [rsp+0x30],0                    
  e80be4b  mov dword ptr [rsp+0x28],0x400                
  e80be53  mov qword ptr [rsp+0x20],0x800                
  e80be5c  lea r8,[0xF847A6C]                            ; [data_f847a6c] "LOcclusionQuery"
  e80be63  lea rdx,[rsp+0x40]                            
  e80be68  mov r9d,3                                     
  e80be6e  call 0xE815590                                ; -> sub_e815590
  e80be73  mov rcx,[rsp+0x40]                            
  e80be78  mov [rsi],rcx                                 ; W a0+0x0
  e80be7b  test rcx,rcx                                  
  e80be7e  je short 0xE80BEAA                            ; -> loc_e80beaa
  e80be80  movups xmm0,[0xF4EDCE0]                       ; [data_f4edce0]
  e80be87  movaps [rsp+0x40],xmm0                        
  e80be8c  add rsi,0x210                                 
  e80be93  mov rax,[rcx]                                 
  e80be96  mov rax,[rax+0x40]                            
  e80be9a  lea r8,[rsp+0x40]                             
  e80be9f  xor edx,edx                                   
  e80bea1  mov r9,rsi                                    
  e80bea4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_e80beaa:  ; from e80be7e
  e80beaa  mov rax,[rsp+0x68]                            
  e80beaf  xor rax,rsp                                   
  e80beb2  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  e80beb9  cmp rcx,rax                                   
  e80bebc  jne short 0xE80BEC4                           ; -> loc_e80bec4
  e80bebe  add rsp,0x70                                  
  e80bec2  pop rsi                                       
  e80bec3  ret                                           

loc_e80bec4:  ; from e80bebc
  e80bec4  mov rcx,[rsp+0x68]                            
  e80bec9  xor rcx,rsp                                   
  e80becc  call 0xE951550                                ; -> sub_e951550
  e80bed1  int3                                          
  e80bed2  int3                                          
  e80bed3  int3                                          
  e80bed4  int3                                          
  e80bed5  int3                                          
  e80bed6  int3                                          
  e80bed7  int3                                          
  e80bed8  int3                                          
  e80bed9  int3                                          
  e80beda  int3                                          
  e80bedb  int3                                          
  e80bedc  int3                                          
  e80bedd  int3                                          
  e80bede  int3                                          
  e80bedf  int3                                          
  e80bee0  push r15                                      
  e80bee2  push r14                                      
  e80bee4  push r12                                      
  e80bee6  push rsi                                      
  e80bee7  push rdi                                      
  e80bee8  push rbx                                      
  e80bee9  sub rsp,0x38                                  
  e80beed  movaps [rsp+0x20],xmm6                        
  e80bef2  mov rdi,rdx                                   
  e80bef5  mov rsi,rcx                                   
  e80bef8  lea r12,[rcx+0x10000]                         
  e80beff  mov qword ptr [rcx+0x12000],0                 
  e80bf0a  xor ebx,ebx                                   
  e80bf0c  xorps xmm6,xmm6                               
  e80bf0f  lea r14,[0xF842BBA]                           ; [data_f842bba] "%3d   "
  e80bf16  mov r15,rcx                                   
  e80bf19  nop [rax]                                     ; R ret@e951550+0x0

loc_e80bf20:  ; from e80bf69
  e80bf20  mov rax,[rsi+0x12000]                         
  e80bf27  shl rax,5                                     
  e80bf2b  mov [r12+rax],rdi                             
  e80bf2f  movups [r12+rax+8],xmm6                       
  e80bf35  mov dword ptr [r12+rax+0x18],0xFFFFFFFF       
  e80bf3e  inc qword ptr [rsi+0x12000]                   
  e80bf45  mov rcx,r15                                   
  e80bf48  mov edx,7                                     
  e80bf4d  mov r8,r14                                    
  e80bf50  mov r9d,ebx                                   
  e80bf53  call 0xEBCF4E0                                ; -> sub_ebcf4e0
  e80bf58  inc rbx                                       
  e80bf5b  add r15,0x100                                 
  e80bf62  cmp rbx,0x100                                 
  e80bf69  jne short 0xE80BF20                           ; -> loc_e80bf20
  e80bf6b  mov byte ptr [rsi+0x12018],1                  
  e80bf72  movaps xmm6,[rsp+0x20]                        
  e80bf77  add rsp,0x38                                  
  e80bf7b  pop rbx                                       
  e80bf7c  pop rdi                                       
  e80bf7d  pop rsi                                       
  e80bf7e  pop r12                                       
  e80bf80  pop r14                                       
  e80bf82  pop r15                                       
  e80bf84  ret                                           
  e80bf85  int3                                          
  e80bf86  int3                                          
  e80bf87  int3                                          
  e80bf88  int3                                          
  e80bf89  int3                                          
  e80bf8a  int3                                          
  e80bf8b  int3                                          
  e80bf8c  int3                                          
  e80bf8d  int3                                          
  e80bf8e  int3                                          
  e80bf8f  int3                                          
  e80bf90  push r15                                      
  e80bf92  push r14                                      
  e80bf94  push r13                                      
  e80bf96  push r12                                      
  e80bf98  push rsi                                      
  e80bf99  push rdi                                      
  e80bf9a  push rbp                                      
  e80bf9b  push rbx                                      
  e80bf9c  sub rsp,0x28                                  
  e80bfa0  mov r12,[rcx]                                 
  e80bfa3  mov rax,[rcx+0x10]                            
  e80bfa7  sub rax,r12                                   
  e80bfaa  sar rax,3                                     
  e80bfae  cmp rdx,rax                                   
  e80bfb1  jbe 0xE80C0E4                                 ; -> loc_e80c0e4
  e80bfb7  mov rdi,rdx                                   
  e80bfba  mov rsi,rcx                                   
  e80bfbd  mov r13,[rcx+8]                               
  e80bfc1  lea r14,[rdx*8]                               
  e80bfc9  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e80bfd0  mov rax,[rcx]                                 
  e80bfd3  mov rax,[rax+8]                               
  e80bfd7  mov rdx,r14                                   
  e80bfda  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80bfe0  mov rbx,rax                                   
  e80bfe3  test rax,rax                                  
  e80bfe6  je 0xE80C158                                  ; -> loc_e80c158

loc_e80bfec:  ; from e80c160
  e80bfec  mov r14,[rsi]                                 
  e80bfef  mov rax,[rsi+8]                               
  e80bff3  cmp r14,rax                                   
  e80bff6  je short 0xE80C05D                            ; -> loc_e80c05d
  e80bff8  mov r8,rax                                    
  e80bffb  sub r8,r14                                    
  e80bffe  add r8,0xFFFFFFFFFFFFFFF8                     
  e80c002  cmp r8,0x98                                   
  e80c009  jb short 0xE80C033                            ; -> loc_e80c033
  e80c00b  mov rcx,r8                                    
  e80c00e  and rcx,0xFFFFFFFFFFFFFFF8                    
  e80c012  lea rdx,[rbx+rcx]                             
  e80c016  add rdx,8                                     
  e80c01a  cmp r14,rdx                                   
  e80c01d  jae 0xE80C0F5                                 ; -> loc_e80c0f5
  e80c023  add rcx,r14                                   
  e80c026  add rcx,8                                     
  e80c02a  cmp rbx,rcx                                   
  e80c02d  jae 0xE80C0F5                                 ; -> loc_e80c0f5

loc_e80c033:  ; from e80c009
  e80c033  mov rcx,r14                                   
  e80c036  mov rdx,rbx                                   
  e80c039  nop [rax]                                     

loc_e80c040:  ; from e80c058, e80c14d
  e80c040  mov r8,[rcx]                                  
  e80c043  mov qword ptr [rcx],0                         
  e80c04a  mov [rdx],r8                                  
  e80c04d  add rdx,8                                     
  e80c051  add rcx,8                                     
  e80c055  cmp rcx,rax                                   
  e80c058  jne short 0xE80C040                           ; -> loc_e80c040

loc_e80c05a:  ; from e80c153
  e80c05a  mov r14,[rsi]                                 

loc_e80c05d:  ; from e80bff6
  e80c05d  test r14,r14                                  
  e80c060  je short 0xE80C0CF                            ; -> loc_e80c0cf
  e80c062  mov rbp,[rsi+8]                               
  e80c066  cmp r14,rbp                                   
  e80c069  jne short 0xE80C079                           ; -> loc_e80c079
  e80c06b  jmp short 0xE80C09B                           ; -> loc_e80c09b
  e80c06d  nop [rax]                                     

loc_e80c070:  ; from e80c07f, e80c096
  e80c070  add r14,8                                     
  e80c074  cmp r14,rbp                                   
  e80c077  je short 0xE80C098                            ; -> loc_e80c098

loc_e80c079:  ; from e80c069
  e80c079  mov r15,[r14]                                 
  e80c07c  test r15,r15                                  
  e80c07f  je short 0xE80C070                            ; -> loc_e80c070
  e80c081  mov rcx,r15                                   
  e80c084  call 0xE81DA20                                ; -> sub_e81da20
  e80c089  mov edx,0x2268                                
  e80c08e  mov rcx,r15                                   
  e80c091  call 0xE935700                                ; -> sub_e935700
  e80c096  jmp short 0xE80C070                           ; -> loc_e80c070

loc_e80c098:  ; from e80c077
  e80c098  mov r14,[rsi]                                 

loc_e80c09b:  ; from e80c06b
  e80c09b  mov rdx,[rsi+0x10]                            
  e80c09f  sub rdx,r14                                   
  e80c0a2  cmp rdx,0x1000                                
  e80c0a9  jb short 0xE80C0C7                            ; -> loc_e80c0c7
  e80c0ab  mov rax,[r14-8]                               
  e80c0af  add r14,0xFFFFFFFFFFFFFFF8                    
  e80c0b3  sub r14,rax                                   
  e80c0b6  cmp r14,0x20                                  
  e80c0ba  jae 0xE80C165                                 ; -> loc_e80c165
  e80c0c0  add rdx,0x27                                  
  e80c0c4  mov r14,rax                                   

loc_e80c0c7:  ; from e80c0a9
  e80c0c7  mov rcx,r14                                   
  e80c0ca  call 0xE935700                                ; -> sub_e935700

loc_e80c0cf:  ; from e80c060
  e80c0cf  mov [rsi],rbx                                 
  e80c0d2  sub r13,r12                                   
  e80c0d5  add r13,rbx                                   
  e80c0d8  mov [rsi+8],r13                               
  e80c0dc  lea rax,[rbx+rdi*8]                           
  e80c0e0  mov [rsi+0x10],rax                            

loc_e80c0e4:  ; from e80bfb1
  e80c0e4  add rsp,0x28                                  
  e80c0e8  pop rbx                                       
  e80c0e9  pop rbp                                       
  e80c0ea  pop rdi                                       
  e80c0eb  pop rsi                                       
  e80c0ec  pop r12                                       
  e80c0ee  pop r13                                       
  e80c0f0  pop r14                                       
  e80c0f2  pop r15                                       
  e80c0f4  ret                                           

loc_e80c0f5:  ; from e80c01d, e80c02d
  e80c0f5  shr r8,3                                      
  e80c0f9  inc r8                                        
  e80c0fc  mov r9,r8                                     
  e80c0ff  and r9,0xFFFFFFFFFFFFFFFC                     
  e80c103  lea rcx,[r14+r9*8]                            
  e80c107  lea rdx,[rbx+r9*8]                            
  e80c10b  xor r10d,r10d                                 
  e80c10e  xorps xmm0,xmm0                               
  e80c111  nop [rax+rax]                                 

loc_e80c120:  ; from e80c148
  e80c120  movups xmm1,[r14+r10*8]                       
  e80c125  movups xmm2,[r14+r10*8+0x10]                  
  e80c12b  movups [r14+r10*8],xmm0                       
  e80c130  movups [r14+r10*8+0x10],xmm0                  
  e80c136  movups [rbx+r10*8],xmm1                       
  e80c13b  movups [rbx+r10*8+0x10],xmm2                  
  e80c141  add r10,4                                     
  e80c145  cmp r9,r10                                    
  e80c148  jne short 0xE80C120                           ; -> loc_e80c120
  e80c14a  cmp r8,r9                                     
  e80c14d  jne 0xE80C040                                 ; -> loc_e80c040
  e80c153  jmp 0xE80C05A                                 ; -> loc_e80c05a

loc_e80c158:  ; from e80bfe6
  e80c158  mov rcx,r14                                   
  e80c15b  call 0x9BC830                                 ; -> sub_9bc830
  e80c160  jmp 0xE80BFEC                                 ; -> loc_e80bfec

loc_e80c165:  ; from e80c0ba
  e80c165  mov qword ptr [rsp+0x20],0                    
  e80c16e  xor ecx,ecx                                   
  e80c170  xor edx,edx                                   
  e80c172  xor r8d,r8d                                   
  e80c175  xor r9d,r9d                                   
  e80c178  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  e80c17e  int3                                          
  e80c17f  int3                                          
  e80c180  push r15                                      
  e80c182  push r14                                      
  e80c184  push r13                                      
  e80c186  push r12                                      
  e80c188  push rsi                                      
  e80c189  push rdi                                      
  e80c18a  push rbp                                      
  e80c18b  push rbx                                      
  e80c18c  sub rsp,0x38                                  
  e80c190  mov rsi,rcx                                   
  e80c193  mov r14,[rcx+8]                               
  e80c197  cmp r14,[rcx+0x10]                            
  e80c19b  je short 0xE80C1B4                            ; -> loc_e80c1b4
  e80c19d  mov rax,[rdx]                                 
  e80c1a0  mov qword ptr [rdx],0                         
  e80c1a7  mov [r14],rax                                 
  e80c1aa  add qword ptr [rsi+8],8                       
  e80c1af  jmp 0xE80C497                                 ; -> loc_e80c497

loc_e80c1b4:  ; from e80c19b
  e80c1b4  mov rbp,[rsi]                                 
  e80c1b7  mov r13,r14                                   
  e80c1ba  sub r13,rbp                                   
  e80c1bd  mov rax,r13                                   
  e80c1c0  sar rax,3                                     
  e80c1c4  lea r9,[rax+1]                                
  e80c1c8  mov r15,rax                                   
  e80c1cb  shr r15,1                                     
  e80c1ce  mov rcx,0x1FFFFFFFFFFFFFFF                    
  e80c1d8  mov r8,rcx                                    
  e80c1db  sub r8,r15                                    
  e80c1de  add r15,rax                                   
  e80c1e1  cmp r15,r9                                    
  e80c1e4  cmovbe r15,r9                                 
  e80c1e8  cmp rax,r8                                    
  e80c1eb  cmova r15,rcx                                 
  e80c1ef  mov rax,r15                                   
  e80c1f2  shr rax,0x3D                                  
  e80c1f6  jne 0xE80C5DB                                 ; -> loc_e80c5db
  e80c1fc  test r15,r15                                  
  e80c1ff  mov [rsp+0x30],r9                             
  e80c204  je 0xE80C299                                  ; -> loc_e80c299
  e80c20a  lea rbx,[r15*8]                               
  e80c212  cmp r15,0x200                                 
  e80c219  jb short 0xE80C269                            ; -> loc_e80c269
  e80c21b  mov rax,0x1FFFFFFFFFFFFFFC                    
  e80c225  cmp r15,rax                                   
  e80c228  jae 0xE80C5DB                                 ; -> loc_e80c5db
  e80c22e  mov r12,rdx                                   
  e80c231  add rbx,0x27                                  
  e80c235  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e80c23c  mov rax,[rcx]                                 
  e80c23f  mov rax,[rax+8]                               
  e80c243  mov rdx,rbx                                   
  e80c246  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80c24c  test rax,rax                                  
  e80c24f  je 0xE80C5C8                                  ; -> loc_e80c5c8

loc_e80c255:  ; from e80c5d6
  e80c255  mov rdi,rax                                   
  e80c258  add rdi,0x27                                  
  e80c25c  and rdi,0xFFFFFFFFFFFFFFE0                    
  e80c260  mov [rdi-8],rax                               
  e80c264  mov rdx,r12                                   
  e80c267  jmp short 0xE80C29B                           ; -> loc_e80c29b

loc_e80c269:  ; from e80c219
  e80c269  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e80c270  mov rax,[rcx]                                 
  e80c273  mov rax,[rax+8]                               
  e80c277  mov r12,rdx                                   
  e80c27a  mov rdx,rbx                                   
  e80c27d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e80c283  mov rdx,r12                                   
  e80c286  mov rdi,rax                                   
  e80c289  test rax,rax                                  
  e80c28c  jne short 0xE80C29B                           ; -> loc_e80c29b
  e80c28e  mov rcx,rbx                                   
  e80c291  call 0x9BC830                                 ; -> sub_9bc830
  e80c296  mov rdx,r12                                   

loc_e80c299:  ; from e80c204
  e80c299  xor edi,edi                                   

loc_e80c29b:  ; from e80c267, e80c28c
  e80c29b  mov rax,[rdx]                                 
  e80c29e  mov qword ptr [rdx],0                         
  e80c2a5  mov [rdi+r13],rax                             
  e80c2a9  mov rbx,[rsi]                                 
  e80c2ac  mov rax,[rsi+8]                               
  e80c2b0  cmp r14,rax                                   
  e80c2b3  je 0xE80C39C                                  ; -> loc_e80c39c
  e80c2b9  cmp rbx,r14                                   
  e80c2bc  je short 0xE80C31E                            ; -> loc_e80c31e
  e80c2be  mov rdx,r14                                   
  e80c2c1  sub rdx,rbx                                   
  e80c2c4  add rdx,0xFFFFFFFFFFFFFFF8                    
  e80c2c8  cmp rdx,0x98                                  
  e80c2cf  jb short 0xE80C2F9                            ; -> loc_e80c2f9
  e80c2d1  mov rax,rdx                                   
  e80c2d4  and rax,0xFFFFFFFFFFFFFFF8                    
  e80c2d8  lea rcx,[rdi+rax]                             
  e80c2dc  add rcx,8                                     
  e80c2e0  cmp rbx,rcx                                   
  e80c2e3  jae 0xE80C4A8                                 ; -> loc_e80c4a8
  e80c2e9  add rax,rbx                                   
  e80c2ec  add rax,8                                     
  e80c2f0  cmp rdi,rax                                   
  e80c2f3  jae 0xE80C4A8                                 ; -> loc_e80c4a8

loc_e80c2f9:  ; from e80c2cf
  e80c2f9  mov rax,rbx                                   
  e80c2fc  mov rcx,rdi                                   
  e80c2ff  nop                                           

loc_e80c300:  ; from e80c318, e80c4fd
  e80c300  mov rdx,[rax]                                 
  e80c303  mov qword ptr [rax],0                         
  e80c30a  mov [rcx],rdx                                 
  e80c30d  add rcx,8                                     
  e80c311  add rax,8                                     
  e80c315  cmp rax,r14                                   
  e80c318  jne short 0xE80C300                           ; -> loc_e80c300

loc_e80c31a:  ; from e80c503
  e80c31a  mov rax,[rsi+8]                               

loc_e80c31e:  ; from e80c2bc
  e80c31e  cmp r14,rax                                   
  e80c321  je 0xE80C40A                                  ; -> loc_e80c40a
  e80c327  lea rcx,[rdi+r13]                             
  e80c32b  mov r8,rax                                    
  e80c32e  sub r8,r14                                    
  e80c331  add r8,0xFFFFFFFFFFFFFFF8                     
  e80c335  cmp r8,0x108                                  
  e80c33c  jb short 0xE80C374                            ; -> loc_e80c374
  e80c33e  mov rdx,r8                                    
  e80c341  and rdx,0xFFFFFFFFFFFFFFF8                    
  e80c345  lea r9,[r14+rdx]                              
  e80c349  sub r9,rbp                                    
  e80c34c  add r9,rdi                                    
  e80c34f  add r9,0x10                                   
  e80c353  cmp r14,r9                                    
  e80c356  jae 0xE80C508                                 ; -> loc_e80c508
  e80c35c  add rdx,r14                                   
  e80c35f  add rdx,8                                     
  e80c363  lea r9,[rdi+r13]                              
  e80c367  add r9,8                                      
  e80c36b  cmp r9,rdx                                    
  e80c36e  jae 0xE80C508                                 ; -> loc_e80c508

loc_e80c374:  ; from e80c33c
  e80c374  mov rdx,r14                                   

loc_e80c377:  ; from e80c563
  e80c377  add rcx,8                                     
  e80c37b  nop [rax+rax]                                 

loc_e80c380:  ; from e80c398
  e80c380  mov r8,[rdx]                                  
  e80c383  mov qword ptr [rdx],0                         
  e80c38a  mov [rcx],r8                                  
  e80c38d  add rdx,8                                     
  e80c391  add rcx,8                                     
  e80c395  cmp rdx,rax                                   
  e80c398  jne short 0xE80C380                           ; -> loc_e80c380
  e80c39a  jmp short 0xE80C40A                           ; -> loc_e80c40a

loc_e80c39c:  ; from e80c2b3
  e80c39c  cmp rbx,r14                                   
  e80c39f  je short 0xE80C40D                            ; -> loc_e80c40d
  ... (--max 400)
```

## CALLERS
```
  0xe807ff0 sub_e807ff0 size 0x1734
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe815590   sub_e815590       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e815590.cpp;src\client\features\render\native\helpers\sub_e815590.h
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

