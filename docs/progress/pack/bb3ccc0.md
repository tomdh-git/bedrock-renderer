# ctxpack build 0xbb3ccc0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bb3ccc0.md:a76d3b8adccc6f31df7f601b77d458706bc1bcfea4618ab6b1a3b10cd10871f8,liftsrc=sub_bb3ccc0.cpp:97013910ce53c0a8db7a3bfe6763fbbeb7ecee511deadc4240d8d98a3226e334,liftsrc=sub_bb3ccc0.h:9e537eb9077a618b877926b757856af238ae09895fa3edff1a2235ba53ffaf38,data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbb3ccc0
  size       : 0xd2 (210 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbb3ccc0..0xbb3cd92)
```
sub_bb3ccc0  [0xbb3ccc0..0xbb3ecc0)  size 0x2000  1 xrefs in
  bb3ccc0  push rsi                                      
  bb3ccc1  push rdi                                      
  bb3ccc2  sub rsp,0x58                                  
  bb3ccc6  mov rsi,rdx                                   
  bb3ccc9  mov rdi,rcx                                   
  bb3cccc  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bb3ccd3  xor rax,rsp                                   
  bb3ccd6  mov [rsp+0x50],rax                            
  bb3ccdb  lea rdx,[rcx+8]                               ; R a0+0x8
  bb3ccdf  mov rax,[r8]                                  ; R a2+0x0
  bb3cce2  mov [rsp+0x20],rax                            
  bb3cce7  mov [rsp+0x28],r9b                            
  bb3ccec  lea rcx,[rsp+0x30]                            
  bb3ccf1  lea r8,[rsp+0x20]                             
  bb3ccf6  call 0xBC090B0                                ; -> sub_bc090b0
  bb3ccfb  mov rcx,[rsp+0x30]                            
  bb3cd00  mov rax,[rsp+0x38]                            
  bb3cd05  mov rdx,[rsp+0x40]                            
  bb3cd0a  xor rdx,rcx                                   
  bb3cd0d  mov r8,[rsp+0x48]                             
  bb3cd12  xor r8,rax                                    
  bb3cd15  or r8,rdx                                     
  bb3cd18  mov rdx,[rdi+0x28]                            ; R a0+0x28
  bb3cd1c  cmove rax,rdx                                 
  bb3cd20  sete r8b                                      
  bb3cd24  cmp rcx,[rdi+0x10]                            ; R a0+0x10
  bb3cd28  sete cl                                       
  bb3cd2b  or cl,r8b                                     
  bb3cd2e  cmp rax,rdx                                   
  bb3cd31  sete dl                                       
  bb3cd34  test cl,dl                                    
  bb3cd36  je short 0xBB3CD3C                            ; -> loc_bb3cd3c
  bb3cd38  xor eax,eax                                   
  bb3cd3a  jmp short 0xBB3CD63                           ; -> loc_bb3cd63

loc_bb3cd3c:  ; from bb3cd36
  bb3cd3c  xorps xmm0,xmm0                               
  bb3cd3f  movups [rsi],xmm0                             
  bb3cd42  mov rcx,[rax+8]                               
  bb3cd46  test rcx,rcx                                  
  bb3cd49  je short 0xBB3CD55                            ; -> loc_bb3cd55
  bb3cd4b  lock inc dword ptr [rcx+8]                    
  bb3cd4f  mov rcx,[rax+8]                               
  bb3cd53  jmp short 0xBB3CD57                           ; -> loc_bb3cd57

loc_bb3cd55:  ; from bb3cd49
  bb3cd55  xor ecx,ecx                                   

loc_bb3cd57:  ; from bb3cd53
  bb3cd57  mov rax,[rax]                                 
  bb3cd5a  mov [rsi],rax                                 
  bb3cd5d  mov [rsi+8],rcx                               
  bb3cd61  mov al,1                                      

loc_bb3cd63:  ; from bb3cd3a
  bb3cd63  mov [rsi+0x10],al                             
  bb3cd66  mov rax,[rsp+0x50]                            
  bb3cd6b  xor rax,rsp                                   
  bb3cd6e  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bb3cd75  cmp rcx,rax                                   
  bb3cd78  jne short 0xBB3CD84                           ; -> loc_bb3cd84
  bb3cd7a  mov rax,rsi                                   
  bb3cd7d  add rsp,0x58                                  
  bb3cd81  pop rdi                                       
  bb3cd82  pop rsi                                       
  bb3cd83  ret                                           

loc_bb3cd84:  ; from bb3cd78
  bb3cd84  mov rcx,[rsp+0x50]                            
  bb3cd89  xor rcx,rsp                                   
  bb3cd8c  call 0xE951550                                ; -> sub_e951550
  bb3cd91  int3                                          
  bb3cd92  int3                                          
  bb3cd93  int3                                          
  bb3cd94  int3                                          
  bb3cd95  int3                                          
  bb3cd96  int3                                          
  bb3cd97  int3                                          
  bb3cd98  int3                                          
  bb3cd99  int3                                          
  bb3cd9a  int3                                          
  bb3cd9b  int3                                          
  bb3cd9c  int3                                          
  bb3cd9d  int3                                          
  bb3cd9e  int3                                          
  bb3cd9f  int3                                          
  bb3cda0  push rbp                                      
  bb3cda1  push r15                                      
  bb3cda3  push r14                                      
  bb3cda5  push r13                                      
  bb3cda7  push r12                                      
  bb3cda9  push rsi                                      
  bb3cdaa  push rdi                                      
  bb3cdab  push rbx                                      
  bb3cdac  sub rsp,0x148                                 
  bb3cdb3  lea rbp,[rsp+0x80]                            
  bb3cdbb  movaps [rbp+0xB0],xmm6                        
  bb3cdc2  mov qword ptr [rbp+0xA8],0xFFFFFFFFFFFFFFFE   
  bb3cdcd  mov r12,r9                                    
  bb3cdd0  mov rsi,r8                                    
  bb3cdd3  mov rax,[rcx+8]                               
  bb3cdd7  cmp rax,[rcx+0x10]                            
  bb3cddb  je short 0xBB3CDE1                            ; -> loc_bb3cde1
  bb3cddd  mov [rcx+0x10],rax                            

loc_bb3cde1:  ; from bb3cddb
  bb3cde1  mov rbx,[rcx+0x20]                            
  bb3cde5  mov [rbp+0xA0],rcx                            
  bb3cdec  mov r14,[rcx+0x28]                            
  bb3cdf0  cmp rbx,r14                                   
  bb3cdf3  jne short 0xBB3CE09                           ; -> loc_bb3ce09
  bb3cdf5  jmp short 0xBB3CE4E                           ; -> loc_bb3ce4e
  bb3cdf7  nop [rax+rax]                                 

loc_bb3ce00:  ; from bb3ce10, bb3ce16, bb3ce2b, bb3ce3d
  bb3ce00  add rbx,0x10                                  
  bb3ce04  cmp rbx,r14                                   
  bb3ce07  je short 0xBB3CE3F                            ; -> loc_bb3ce3f

loc_bb3ce09:  ; from bb3cdf3
  bb3ce09  mov rdi,[rbx+8]                               
  bb3ce0d  test rdi,rdi                                  
  bb3ce10  je short 0xBB3CE00                            ; -> loc_bb3ce00
  bb3ce12  lock dec dword ptr [rdi+8]                    
  bb3ce16  jne short 0xBB3CE00                           ; -> loc_bb3ce00
  bb3ce18  mov rax,[rdi]                                 
  bb3ce1b  mov rax,[rax]                                 
  bb3ce1e  mov rcx,rdi                                   
  bb3ce21  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb3ce27  lock dec dword ptr [rdi+0xC]                  
  bb3ce2b  jne short 0xBB3CE00                           ; -> loc_bb3ce00
  bb3ce2d  mov rax,[rdi]                                 
  bb3ce30  mov rax,[rax+8]                               
  bb3ce34  mov rcx,rdi                                   
  bb3ce37  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb3ce3d  jmp short 0xBB3CE00                           ; -> loc_bb3ce00

loc_bb3ce3f:  ; from bb3ce07
  bb3ce3f  mov rcx,[rbp+0xA0]                            
  bb3ce46  mov rax,[rcx+0x20]                            
  bb3ce4a  mov [rcx+0x28],rax                            

loc_bb3ce4e:  ; from bb3cdf5
  bb3ce4e  mov byte ptr [rbp+0x20],0                     
  bb3ce52  cmp byte ptr [rsi+0x58],1                     
  bb3ce56  jne 0xBB3E11B                                 ; -> loc_bb3e11b
  bb3ce5c  movzx eax,byte ptr [rbp+0x150]                
  bb3ce63  xorps xmm0,xmm0                               
  bb3ce66  movaps [rbp+0x10],xmm0                        
  bb3ce6a  mov rcx,[rsi+0x50]                            
  bb3ce6e  test rcx,rcx                                  
  bb3ce71  je short 0xBB3CE7D                            ; -> loc_bb3ce7d
  bb3ce73  lock inc dword ptr [rcx+8]                    
  bb3ce77  mov rdi,[rsi+0x50]                            
  bb3ce7b  jmp short 0xBB3CE7F                           ; -> loc_bb3ce7f

loc_bb3ce7d:  ; from bb3ce71
  bb3ce7d  xor edi,edi                                   

loc_bb3ce7f:  ; from bb3ce7b
  bb3ce7f  mov rcx,[rsi+0x48]                            
  bb3ce83  mov [rbp+0x10],rcx                            
  bb3ce87  mov [rbp+0x18],rdi                            
  bb3ce8b  mov byte ptr [rbp+0x20],1                     
  bb3ce8f  test al,al                                    
  bb3ce91  je 0xBB3E0EB                                  ; -> loc_bb3e0eb
  bb3ce97  xorps xmm6,xmm6                               
  bb3ce9a  movaps [rbp+0x60],xmm6                        
  bb3ce9e  movaps [rbp+0x50],xmm6                        
  bb3cea2  movaps [rbp+0x40],xmm6                        
  bb3cea6  xor eax,eax                                   
  bb3cea8  mov [rbp-0x10],r12                            
  bb3ceac  jmp short 0xBB3CEB8                           ; -> loc_bb3ceb8
  bb3ceae  xchg ax,ax                                    

loc_bb3ceb0:  ; from bb3cf1b
  bb3ceb0  mov rax,[rbp-0x48]                            
  bb3ceb4  add rax,8                                     

loc_bb3ceb8:  ; from bb3ceac
  bb3ceb8  cmp rax,0x88                                  
  bb3cebe  je 0xBB3E0DE                                  ; -> loc_bb3e0de
  bb3cec4  mov [rbp-0x48],rax                            
  bb3cec8  lea rcx,[0xF0A43D8]                           ; [data_f0a43d8]
  bb3cecf  mov rax,[rax+rcx]                             
  bb3ced3  mov [rbp-0x18],rax                            
  bb3ced7  xor r15d,r15d                                 
  bb3ceda  jmp short 0xBB3CF17                           ; -> loc_bb3cf17

loc_bb3cedc:  ; from bb3e07a, bb3e09c
  bb3cedc  mov rcx,rsi                                   
  bb3cedf  call 0xE935700                                ; -> sub_e935700

loc_bb3cee4:  ; from bb3dffb
  bb3cee4  mov rax,[rbp+0xA0]                            
  bb3ceeb  mov [rax+0x20],rbx                            
  bb3ceef  shl rdi,4                                     
  bb3cef3  add rdi,rbx                                   
  bb3cef6  mov [rax+0x28],rdi                            
  bb3cefa  mov rcx,[rbp+0x90]                            
  bb3cf01  add rcx,rbx                                   
  bb3cf04  mov [rax+0x30],rcx                            
  bb3cf08  nop [rax+rax]                                 

loc_bb3cf10:  ; from bb3cf54, bb3da32, bb3dd6a, bb3de5b, bb3de65, bb3de7e, ...
  bb3cf10  inc r15b                                      
  bb3cf13  mov r12,[rbp-0x10]                            

loc_bb3cf17:  ; from bb3ceda
  bb3cf17  cmp r15b,2                                    
  bb3cf1b  jae short 0xBB3CEB0                           ; -> loc_bb3ceb0
  bb3cf1d  mov [rbp-0x40],r15b                           
  bb3cf21  mov rcx,[r12+0x38]                            
  bb3cf26  test rcx,rcx                                  
  bb3cf29  je 0xBB3E153                                  ; -> loc_bb3e153
  bb3cf2f  mov rax,[rcx]                                 
  bb3cf32  mov rax,[rax+0x10]                            
  bb3cf36  lea rdx,[rbp+0x88]                            
  bb3cf3d  mov r8,[rbp-0x18]                             
  bb3cf41  lea r9,[rbp-0x40]                             
  bb3cf45  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bb3cf4b  nop                                           
  bb3cf4c  mov eax,[rbp+0x8C]                            
  bb3cf52  test eax,eax                                  
  bb3cf54  je short 0xBB3CF10                            ; -> loc_bb3cf10
  bb3cf56  mov rdx,[rbp+0x40]                            
  bb3cf5a  mov rcx,[rbp+0x48]                            
  bb3cf5e  mov r9,rcx                                    
  bb3cf61  sub r9,rdx                                    
  bb3cf64  sar r9,3                                      
  bb3cf68  mov rdi,rdx                                   
  bb3cf6b  mov r11,rdx                                   
  bb3cf6e  test r9,r9                                    
  bb3cf71  jle 0xBB3D0A9                                 ; -> loc_bb3d0a9
  bb3cf77  mov r8d,[rbp+0x88]                            
  bb3cf7e  mov rdi,rdx                                   
  bb3cf81  mov rsi,r9                                    
  bb3cf84  jmp short 0xBB3CFAC                           ; -> loc_bb3cfac
  bb3cf86  nop [rax+rax]                                 

loc_bb3cf90:  ; from bb3cfd6
  bb3cf90  add r10,8                                     
  bb3cf94  not rsi                                       
  bb3cf97  add rsi,r9                                    
  bb3cf9a  mov rdi,r10                                   

loc_bb3cf9d:  ; from bb3cff5
  bb3cf9d  mov r9,rsi                                    
  bb3cfa0  mov r11,rdi                                   
  bb3cfa3  test rsi,rsi                                  
  bb3cfa6  jle 0xBB3D0A9                                 ; -> loc_bb3d0a9

loc_bb3cfac:  ; from bb3cf84
  bb3cfac  shr rsi,1                                     
  bb3cfaf  lea r10,[rdi+rsi*8]                           
  bb3cfb3  mov r11d,[rdi+rsi*8]                          
  bb3cfb7  mov ebx,[rdi+rsi*8+4]                         
  bb3cfbb  xor r14d,r14d                                 
  bb3cfbe  cmp ebx,eax                                   
  bb3cfc0  setl r14b                                     
  bb3cfc4  xor r12d,r12d                                 
  bb3cfc7  cmp r11d,r8d                                  
  bb3cfca  setl r12b                                     
  bb3cfce  cmove r12d,r14d                               
  bb3cfd2  cmp r12b,1                                    
  bb3cfd6  je short 0xBB3CF90                            ; -> loc_bb3cf90
  bb3cfd8  xor r14d,r14d                                 
  bb3cfdb  cmp r8d,r11d                                  
  bb3cfde  setl r14b                                     
  bb3cfe2  xor r12d,r12d                                 
  bb3cfe5  cmp eax,ebx                                   
  bb3cfe7  setl r12b                                     
  bb3cfeb  cmp r11d,r8d                                  
  bb3cfee  cmove r14d,r12d                               
  bb3cff2  test r14b,r14b                                
  bb3cff5  jne short 0xBB3CF9D                           ; -> loc_bb3cf9d
  bb3cff7  test rsi,rsi                                  
  bb3cffa  je short 0xBB3D04B                            ; -> loc_bb3d04b
  bb3cffc  mov rbx,rsi                                   
  bb3cfff  mov r11,rdi                                   
  bb3d002  mov rdi,rsi                                   
  bb3d005  jmp short 0xBB3D018                           ; -> loc_bb3d018
  bb3d007  nop [rax+rax]                                 

loc_bb3d010:  ; from bb3d039, bb3d049
  bb3d010  mov rbx,rdi                                   
  bb3d013  test rdi,rdi                                  
  bb3d016  jle short 0xBB3D04E                           ; -> loc_bb3d04e

loc_bb3d018:  ; from bb3d005
  bb3d018  shr rdi,1                                     
  bb3d01b  xor r14d,r14d                                 
  bb3d01e  cmp [r11+rdi*8+4],eax                         
  bb3d023  setl r14b                                     
  bb3d027  xor r12d,r12d                                 
  bb3d02a  cmp [r11+rdi*8],r8d                           
  bb3d02e  setl r12b                                     
  bb3d032  cmove r12d,r14d                               
  bb3d036  test r12b,r12b                                
  bb3d039  je short 0xBB3D010                            ; -> loc_bb3d010
  bb3d03b  lea r11,[r11+rdi*8]                           
  bb3d03f  add r11,8                                     
  bb3d043  not rdi                                       
  bb3d046  add rdi,rbx                                   
  bb3d049  jmp short 0xBB3D010                           ; -> loc_bb3d010

loc_bb3d04b:  ; from bb3cffa
  bb3d04b  mov r11,rdi                                   

loc_bb3d04e:  ; from bb3d016
  bb3d04e  shl rsi,3                                     
  bb3d052  shl r9,3                                      
  bb3d056  sub r9,rsi                                    
  bb3d059  add r10,8                                     
  bb3d05d  add r9,0xFFFFFFFFFFFFFFF8                     
  bb3d061  sar r9,3                                      
  bb3d065  test r9,r9                                    
  bb3d068  jle short 0xBB3D0A6                           ; -> loc_bb3d0a6
  bb3d06a  mov rsi,r9                                    
  bb3d06d  jmp short 0xBB3D078                           ; -> loc_bb3d078
  bb3d06f  nop                                           

loc_bb3d070:  ; from bb3d094, bb3d0a4
  bb3d070  mov r9,rsi                                    
  bb3d073  test rsi,rsi                                  
  bb3d076  jle short 0xBB3D0A6                           ; -> loc_bb3d0a6

loc_bb3d078:  ; from bb3d06d
  bb3d078  shr rsi,1                                     
  bb3d07b  xor edi,edi                                   
  bb3d07d  cmp eax,[r10+rsi*8+4]                         
  bb3d082  setl dil                                      
  bb3d086  xor ebx,ebx                                   
  bb3d088  cmp r8d,[r10+rsi*8]                           
  bb3d08c  setl bl                                       
  bb3d08f  cmove ebx,edi                                 
  bb3d092  test bl,bl                                    
  bb3d094  jne short 0xBB3D070                           ; -> loc_bb3d070
  bb3d096  lea r10,[r10+rsi*8]                           
  bb3d09a  add r10,8                                     
  bb3d09e  not rsi                                       
  bb3d0a1  add rsi,r9                                    
  bb3d0a4  jmp short 0xBB3D070                           ; -> loc_bb3d070

loc_bb3d0a6:  ; from bb3d068, bb3d076
  bb3d0a6  mov rdi,r10                                   

loc_bb3d0a9:  ; from bb3cf71, bb3cfa6
  bb3d0a9  mov r14,r11                                   
  bb3d0ac  sub r14,rdx                                   
  bb3d0af  add r14,r14                                   
  bb3d0b2  add r14,[rbp+0x58]                            
  bb3d0b6  cmp r11,rdi                                   
  bb3d0b9  mov rdx,[rbp+0x60]                            
  bb3d0bd  cmove r14,rdx                                 
  bb3d0c1  setne r8b                                     
  bb3d0c5  cmp r11,rcx                                   
  bb3d0c8  setne cl                                      
  bb3d0cb  test r8b,cl                                   
  bb3d0ce  jne 0xBB3D980                                 ; -> loc_bb3d980
  bb3d0d4  cmp r14,rdx                                   
  bb3d0d7  jne 0xBB3D980                                 ; -> loc_bb3d980
  bb3d0dd  mov rcx,[rbp+0x140]                           
  bb3d0e4  movzx edx,word ptr [rcx+0x20]                 
  bb3d0e8  movsxd r9,[rbp+0x88]                          
  bb3d0ef  mov rcx,[rbp+0xA0]                            
  bb3d0f6  mov rcx,[rcx+0x38]                            
  bb3d0fa  movaps [rbp-0x40],xmm6                        
  bb3d0fe  mov r8,[rbp+0x18]                             
  bb3d102  test r8,r8                                    
  bb3d105  je short 0xBB3D112                            ; -> loc_bb3d112
  bb3d107  lock inc dword ptr [r8+8]                     
  bb3d10c  mov r8,[rbp+0x18]                             
  bb3d110  jmp short 0xBB3D115                           ; -> loc_bb3d115

loc_bb3d112:  ; from bb3d105
  bb3d112  xor r8d,r8d                                   

loc_bb3d115:  ; from bb3d110
  bb3d115  cdqe                                          
  bb3d117  imul rax,0x2AAAAAAB                           
  bb3d11e  mov r10,rax                                   
  bb3d121  shr r10,0x3F                                  
  bb3d125  shr rax,0x20                                  
  bb3d129  add eax,r10d                                  
  bb3d12c  imul r9,0x2AAAAAAB                            
  bb3d133  mov r10,r9                                    
  bb3d136  shr r10,0x3F                                  
  bb3d13a  shr r9,0x20                                   
  bb3d13e  add r9d,r10d                                  
  bb3d141  imul edx,r9d                                  
  bb3d145  shl edx,2                                     
  bb3d148  mov r9,[rbp+0x10]                             
  bb3d14c  mov [rbp-0x40],r9                             
  bb3d150  mov [rbp-0x38],r8                             
  bb3d154  shl eax,2                                     
  bb3d157  mov [rbp-0x30],eax                            
  bb3d15a  mov [rbp-0x2C],edx                            
  bb3d15d  mov word ptr [rbp-0x28],0                     
  bb3d163  mov rdx,rbp                                   
  bb3d166  lea r8,[rbp-0x40]                             
  bb3d16a  call 0x67CE200                                ; -> sub_67ce200
  bb3d16f  nop                                           
  bb3d170  mov r9,[rbp]                                  
  bb3d174  mov r13,[rbp+8]                               
  bb3d178  mov [rbp+0x30],r9                             
  bb3d17c  mov [rbp+0x38],r13                            
  bb3d180  movaps [rbp],xmm6                             
  bb3d184  mov rbx,[rbp+0x40]                            
  bb3d188  mov rdi,[rbp+0x48]                            
  bb3d18c  mov rsi,rdi                                   
  bb3d18f  sub rsi,rbx                                   
  bb3d192  mov rax,rsi                                   
  bb3d195  sar rax,3                                     
  bb3d199  test rax,rax                                  
  bb3d19c  jle short 0xBB3D200                           ; -> loc_bb3d200
  bb3d19e  mov r12,r9                                    
  bb3d1a1  mov ecx,[rbp+0x88]                            
  bb3d1a7  mov edx,[rbp+0x8C]                            
  bb3d1ad  mov r9,rax                                    
  bb3d1b0  mov r14,rbx                                   
  bb3d1b3  mov r8,rax                                    
  bb3d1b6  jmp short 0xBB3D1C8                           ; -> loc_bb3d1c8
  bb3d1b8  nop [rax+rax]                                 

loc_bb3d1c0:  ; from bb3d1e9, bb3d1f9
  bb3d1c0  mov r9,r8                                     
  bb3d1c3  test r8,r8                                    
  bb3d1c6  jle short 0xBB3D1FB                           ; -> loc_bb3d1fb

loc_bb3d1c8:  ; from bb3d1b6
  bb3d1c8  shr r8,1                                      
  bb3d1cb  xor r10d,r10d                                 
  bb3d1ce  cmp [rbx+r8*8+4],edx                          
  bb3d1d3  setl r10b                                     
  bb3d1d7  xor r11d,r11d                                 
  bb3d1da  cmp [rbx+r8*8],ecx                            
  bb3d1de  setl r11b                                     
  bb3d1e2  cmove r11d,r10d                               
  bb3d1e6  test r11b,r11b                                
  bb3d1e9  je short 0xBB3D1C0                            ; -> loc_bb3d1c0
  bb3d1eb  lea rbx,[rbx+r8*8]                            
  bb3d1ef  add rbx,8                                     
  bb3d1f3  not r8                                        
  bb3d1f6  add r8,r9                                     
  bb3d1f9  jmp short 0xBB3D1C0                           ; -> loc_bb3d1c0

loc_bb3d1fb:  ; from bb3d1c6
  bb3d1fb  mov r9,r12                                    
  bb3d1fe  jmp short 0xBB3D203                           ; -> loc_bb3d203

loc_bb3d200:  ; from bb3d19c
  bb3d200  mov r14,rbx                                   

loc_bb3d203:  ; from bb3d1fe
  bb3d203  mov r12,[rbp+0x58]                            
  bb3d207  mov rcx,rdi                                   
  bb3d20a  sub rcx,rbx                                   
  bb3d20d  mov [rbp+0x90],rcx                            
  bb3d214  je short 0xBB3D23C                            ; -> loc_bb3d23c
  bb3d216  mov ecx,[rbp+0x88]                            
  bb3d21c  mov edx,[rbp+0x8C]                            
  bb3d222  xor r8d,r8d                                   
  bb3d225  cmp edx,[rbx+4]                               
  bb3d228  setl r8b                                      
  bb3d22c  xor edx,edx                                   
  bb3d22e  cmp ecx,[rbx]                                 
  bb3d230  setl dl                                       
  bb3d233  cmove edx,r8d                                 
  bb3d237  cmp dl,1                                      
  bb3d23a  jne short 0xBB3D2A0                           ; -> loc_bb3d2a0

loc_bb3d23c:  ; from bb3d214
  bb3d23c  mov rcx,rbx                                   
  ... (--max 400)
```

## CALLERS
```
  0x66ea3d0 sub_66ea3d0 size 0xf430
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbc090b0   sub_bc090b0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc090b0.cpp;src\client\features\render\native\helpers\sub_bc090b0.h
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  56b67f0.md  size 0xc8  callees~22  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\56b67f0.md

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

