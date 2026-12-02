# ctxpack build 0xbcaba00

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcaba00
  size       : 0x83f (2111 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 10 (direct), depth 1
  callers    : 22

## EXACT LISTING (0xbcaba00..0xbcac23f)
```
sub_bcaba00  [0xbcaba00..0xbcada00)  size 0x2000  51 xrefs in
  bcaba00  push rbp                                      
  bcaba01  push r15                                      
  bcaba03  push r14                                      
  bcaba05  push r13                                      
  bcaba07  push r12                                      
  bcaba09  push rsi                                      
  bcaba0a  push rdi                                      
  bcaba0b  push rbx                                      
  bcaba0c  sub rsp,0x1C8                                 
  bcaba13  lea rbp,[rsp+0x80]                            
  bcaba1b  mov qword ptr [rbp+0x140],0xFFFFFFFFFFFFFFFE  
  bcaba26  mov [rbp+0x120],r8                            
  bcaba2d  mov rdi,rcx                                   
  bcaba30  mov rax,[rcx]                                 ; R a0+0x0
  bcaba33  movzx esi,word ptr [rdx]                      ; R a1+0x0
  bcaba36  mov r15,[rax+0x440]                           ; R *(a0+0x0)+0x440
  bcaba3d  mov ecx,esi                                   
  bcaba3f  shl ecx,7                                     
  bcaba42  lea rcx,[rcx+rsi*8]                           
  bcaba46  movzx r12d,byte ptr [r15+rcx+0x80]            ; R *(*(a0+0x0)+0x440)+0x80+idx
  bcaba4f  test r12b,r12b                                
  bcaba52  je short 0xBCABA7E                            ; -> loc_bcaba7e
  bcaba54  add r15,rcx                                   
  bcaba57  mov ecx,[r15]                                 
  bcaba5a  cmp ecx,0x100                                 
  bcaba60  jae 0xBCAC210                                 ; -> loc_bcac210
  bcaba66  mov [rbp+0x130],r9                            
  bcaba6d  mov r13,[r15+0x40]                            
  bcaba71  cmp qword ptr [r15+0x48],0x10                 
  bcaba76  jb short 0xBCABAC2                            ; -> loc_bcabac2
  bcaba78  mov rbx,[r15+0x30]                            
  bcaba7c  jmp short 0xBCABAC6                           ; -> loc_bcabac6

loc_bcaba7e:  ; from bcaba52
  bcaba7e  lea rcx,[rbp-0x38]                            
  bcaba82  mov r8d,0x108                                 
  bcaba88  xor edx,edx                                   
  bcaba8a  call 0xEEC6ED0                                ; -> sub_eec6ed0
  bcaba8f  mov rax,[rdi+0x48]                            
  bcaba93  lea rcx,[rsi+rsi*2]                           
  bcaba97  shl ecx,4                                     
  bcaba9a  mov rax,[rax+rcx]                             
  bcaba9e  mov edx,[rax+0x32]                            
  bcabaa1  test edx,0x10000                              
  bcabaa7  je 0xBCAC1F1                                  ; -> loc_bcac1f1
  bcabaad  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bcabab4  lea r8,[rbp-0x38]                             
  bcabab8  call 0xBC75B20                                ; -> sub_bc75b20
  bcababd  jmp 0xBCAC1F1                                 ; -> loc_bcac1f1

loc_bcabac2:  ; from bcaba76
  bcabac2  lea rbx,[r15+0x30]                            

loc_bcabac6:  ; from bcaba7c
  bcabac6  mov [rbp+0x128],rdx                           
  bcabacd  test r13,r13                                  
  bcabad0  mov [rbp+0x13F],r12b                          
  bcabad7  mov [rbp+0x138],ecx                           
  bcabadd  je short 0xBCABB04                            ; -> loc_bcabb04
  bcabadf  mov ecx,r13d                                  
  bcabae2  and ecx,3                                     
  bcabae5  mov rdx,0x100000001B3                         
  bcabaef  cmp r13,4                                     
  bcabaf3  jae short 0xBCABB13                           ; -> loc_bcabb13
  bcabaf5  mov r9,0xCBF29CE484222325                     
  bcabaff  xor r8d,r8d                                   
  bcabb02  jmp short 0xBCABB71                           ; -> loc_bcabb71

loc_bcabb04:  ; from bcabadd
  bcabb04  mov r9,0xCBF29CE484222325                     
  bcabb0e  jmp 0xBCABB97                                 ; -> loc_bcabb97

loc_bcabb13:  ; from bcabaf3
  bcabb13  mov r10,r13                                   
  bcabb16  and r10,0xFFFFFFFFFFFFFFFC                    
  bcabb1a  mov r9,0xCBF29CE484222325                     
  bcabb24  xor r8d,r8d                                   
  bcabb27  nop [rax+rax]                                 

loc_bcabb30:  ; from bcabb6a
  bcabb30  movzx r11d,byte ptr [rbx+r8]                  
  bcabb35  xor r11,r9                                    
  bcabb38  imul r11,rdx                                  
  bcabb3c  movzx r9d,byte ptr [rbx+r8+1]                 
  bcabb42  xor r9,r11                                    
  bcabb45  imul r9,rdx                                   
  bcabb49  movzx r11d,byte ptr [rbx+r8+2]                
  bcabb4f  xor r11,r9                                    
  bcabb52  imul r11,rdx                                  
  bcabb56  movzx r9d,byte ptr [rbx+r8+3]                 
  bcabb5c  xor r9,r11                                    
  bcabb5f  imul r9,rdx                                   
  bcabb63  add r8,4                                      
  bcabb67  cmp r10,r8                                    
  bcabb6a  jne short 0xBCABB30                           ; -> loc_bcabb30
  bcabb6c  test rcx,rcx                                  
  bcabb6f  je short 0xBCABB97                            ; -> loc_bcabb97

loc_bcabb71:  ; from bcabb02
  bcabb71  add r8,rbx                                    
  bcabb74  xor r10d,r10d                                 
  bcabb77  mov r11,r9                                    
  bcabb7a  nop [rax+rax]                                 

loc_bcabb80:  ; from bcabb95
  bcabb80  movzx r9d,byte ptr [r8+r10]                   
  bcabb85  xor r9,r11                                    
  bcabb88  imul r9,rdx                                   
  bcabb8c  inc r10                                       
  bcabb8f  mov r11,r9                                    
  bcabb92  cmp rcx,r10                                   
  bcabb95  jne short 0xBCABB80                           ; -> loc_bcabb80

loc_bcabb97:  ; from bcabb0e, bcabb6f
  bcabb97  movzx ecx,byte ptr [r15+0x75]                 
  bcabb9c  mov [rbp+0x13E],cl                            
  bcabba2  and r9,[rax+0x418]                            
  bcabba9  mov r12,[rax+0x3F0]                           
  bcabbb0  mov rax,[rax+0x400]                           
  bcabbb7  shl r9,4                                      
  bcabbbb  mov rsi,[rax+r9+8]                            
  bcabbc0  cmp rsi,r12                                   
  bcabbc3  je short 0xBCABC24                            ; -> loc_bcabc24
  bcabbc5  mov r14,[rax+r9]                              
  bcabbc9  test r13,r13                                  
  bcabbcc  je 0xBCABCFA                                  ; -> loc_bcabcfa
  bcabbd2  nop [rax+rax]                                 
  bcabbe0  cmp r13,[rsi+0x20]                            
  bcabbe4  jne short 0xBCABC13                           ; -> loc_bcabc13

loc_bcabbe6:  ; from bcabc20
  bcabbe6  cmp qword ptr [rsi+0x28],0x10                 
  bcabbeb  jb short 0xBCABC00                            ; -> loc_bcabc00
  bcabbed  mov rdx,[rsi+0x10]                            
  bcabbf1  jmp short 0xBCABC04                           ; -> loc_bcabc04
  bcabbf3  nop [rax+rax]                                 

loc_bcabc00:  ; from bcabbeb
  bcabc00  lea rdx,[rsi+0x10]                            

loc_bcabc04:  ; from bcabbf1
  bcabc04  mov rcx,rbx                                   
  bcabc07  mov r8,r13                                    
  bcabc0a  call 0xEEC6EB0                                ; -> sub_eec6eb0
  bcabc0f  test eax,eax                                  
  bcabc11  je short 0xBCABC26                            ; -> loc_bcabc26

loc_bcabc13:  ; from bcabbe4, bcabc22
  bcabc13  cmp rsi,r14                                   
  bcabc16  je short 0xBCABC24                            ; -> loc_bcabc24
  bcabc18  mov rsi,[rsi+8]                               
  bcabc1c  cmp r13,[rsi+0x20]                            
  bcabc20  je short 0xBCABBE6                            ; -> loc_bcabbe6
  bcabc22  jmp short 0xBCABC13                           ; -> loc_bcabc13

loc_bcabc24:  ; from bcabbc3, bcabc16
  bcabc24  xor esi,esi                                   

loc_bcabc26:  ; from bcabc11
  bcabc26  mov r10,[rbp+0x130]                           

loc_bcabc2d:  ; from bcabd06, bcabd24, bcabdbc
  bcabc2d  test rsi,rsi                                  
  bcabc30  cmovne r12,rsi                                
  bcabc34  mov eax,[rbp+0x1B0]                           
  bcabc3a  movzx r9d,byte ptr [r10+0xC]                  
  bcabc3f  movzx r8d,byte ptr [r12+0x61]                 
  bcabc45  test r8b,r9b                                  
  bcabc48  je short 0xBCABC6E                            ; -> loc_bcabc6e
  bcabc4a  movzx ecx,byte ptr [r12+0x60]                 
  bcabc50  cmp rcx,3                                     
  bcabc54  mov rsi,[rbp+0x120]                           
  bcabc5b  ja short 0xBCABCB4                            ; -> loc_bcabcb4
  bcabc5d  lea rdx,[0xF44B6E0]                           ; [data_f44b6e0]
  bcabc64  mov rcx,[rdx+rcx*8]                           
  bcabc68  movzx r8d,word ptr [rcx]                      
  bcabc6c  jmp short 0xBCABCB7                           ; -> loc_bcabcb7

loc_bcabc6e:  ; from bcabc48
  bcabc6e  lea rcx,[rdi+8]                               
  bcabc72  movzx edx,byte ptr [r15+0x74]                 
  bcabc77  test r9b,r9b                                  
  bcabc7a  mov rsi,[rbp+0x120]                           
  bcabc81  je 0xBCABD67                                  ; -> loc_bcabd67
  bcabc87  xorps xmm0,xmm0                               
  bcabc8a  movaps [rbp+0xE0],xmm0                        
  bcabc91  mov r8,[rsi+8]                                
  bcabc95  test r8,r8                                    
  bcabc98  movzx r11d,byte ptr [rbp+0x13E]               
  bcabca0  je 0xBCABDC1                                  ; -> loc_bcabdc1
  bcabca6  lock inc dword ptr [r8+8]                     
  bcabcab  mov r8,[rsi+8]                                
  bcabcaf  jmp 0xBCABDC4                                 ; -> loc_bcabdc4

loc_bcabcb4:  ; from bcabc5b
  bcabcb4  xor r8d,r8d                                   

loc_bcabcb7:  ; from bcabc6c
  bcabcb7  movzx r12d,byte ptr [rbp+0x13F]               
  bcabcbf  lea rcx,[rdi+8]                               
  bcabcc3  movzx edx,byte ptr [r15+0x74]                 
  bcabcc8  mov [rbp-0x38],r8w                            
  bcabccd  mov dword ptr [rbp-0x34],0                    
  bcabcd4  mov byte ptr [rbp-0x30],0                     
  bcabcd8  mov byte ptr [rbp-0x2C],1                     
  bcabcdc  xorps xmm0,xmm0                               
  bcabcdf  movaps [rbp+0xD0],xmm0                        
  bcabce6  mov r8,[rsi+8]                                
  bcabcea  test r8,r8                                    
  bcabced  je short 0xBCABD29                            ; -> loc_bcabd29
  bcabcef  lock inc dword ptr [r8+8]                     
  bcabcf4  mov r8,[rsi+8]                                
  bcabcf8  jmp short 0xBCABD2C                           ; -> loc_bcabd2c

loc_bcabcfa:  ; from bcabbcc
  bcabcfa  cmp qword ptr [rsi+0x20],0                    
  bcabcff  mov r10,[rbp+0x130]                           
  bcabd06  je 0xBCABC2D                                  ; -> loc_bcabc2d
  bcabd0c  nop [rax]                                     

loc_bcabd10:  ; from bcabd22
  bcabd10  cmp rsi,r14                                   
  bcabd13  je 0xBCABDBA                                  ; -> loc_bcabdba
  bcabd19  mov rsi,[rsi+8]                               
  bcabd1d  cmp qword ptr [rsi+0x20],0                    
  bcabd22  jne short 0xBCABD10                           ; -> loc_bcabd10
  bcabd24  jmp 0xBCABC2D                                 ; -> loc_bcabc2d

loc_bcabd29:  ; from bcabced
  bcabd29  xor r8d,r8d                                   

loc_bcabd2c:  ; from bcabcf8
  bcabd2c  movzx r10d,byte ptr [rbp+0x13E]               
  bcabd34  mov r9,[rsi]                                  
  bcabd37  mov [rbp+0xD0],r9                             
  bcabd3e  mov [rbp+0xD8],r8                             
  bcabd45  mov [rsp+0x38],eax                            
  bcabd49  mov [rsp+0x30],r10b                           
  bcabd4e  mov [rsp+0x28],dl                             
  bcabd52  lea rax,[rbp-0x38]                            
  bcabd56  mov [rsp+0x20],rax                            
  bcabd5b  lea r9,[rbp+0xD0]                             
  bcabd62  jmp 0xBCABEA4                                 ; -> loc_bcabea4

loc_bcabd67:  ; from bcabc81
  bcabd67  test r8b,r8b                                  
  bcabd6a  movzx r10d,byte ptr [rbp+0x13E]               
  bcabd72  je short 0xBCABD91                            ; -> loc_bcabd91
  bcabd74  movzx r8d,byte ptr [r12+0x60]                 
  bcabd7a  cmp r8,3                                      
  bcabd7e  ja short 0xBCABDFB                            ; -> loc_bcabdfb
  bcabd80  lea r9,[0xF44B6E0]                            ; [data_f44b6e0]
  bcabd87  mov r8,[r9+r8*8]                              
  bcabd8b  movzx r8d,word ptr [r8]                       
  bcabd8f  jmp short 0xBCABDFE                           ; -> loc_bcabdfe

loc_bcabd91:  ; from bcabd72
  bcabd91  mov byte ptr [rbp-0x2C],0                     
  bcabd95  xorps xmm0,xmm0                               
  bcabd98  movaps [rbp+0x100],xmm0                       
  bcabd9f  mov r8,[rsi+8]                                
  bcabda3  test r8,r8                                    
  bcabda6  je 0xBCABE38                                  ; -> loc_bcabe38
  bcabdac  lock inc dword ptr [r8+8]                     
  bcabdb1  mov r8,[rsi+8]                                
  bcabdb5  jmp 0xBCABE3B                                 ; -> loc_bcabe3b

loc_bcabdba:  ; from bcabd13
  bcabdba  xor esi,esi                                   
  bcabdbc  jmp 0xBCABC2D                                 ; -> loc_bcabc2d

loc_bcabdc1:  ; from bcabca0
  bcabdc1  xor r8d,r8d                                   

loc_bcabdc4:  ; from bcabcaf
  bcabdc4  movzx r12d,byte ptr [rbp+0x13F]               
  bcabdcc  mov r9,[rsi]                                  
  bcabdcf  mov [rbp+0xE0],r9                             
  bcabdd6  mov [rbp+0xE8],r8                             
  bcabddd  mov [rsp+0x38],eax                            
  bcabde1  mov [rsp+0x30],r11b                           
  bcabde6  mov [rsp+0x28],dl                             
  bcabdea  mov [rsp+0x20],r10                            
  bcabdef  lea r9,[rbp+0xE0]                             
  bcabdf6  jmp 0xBCABEA4                                 ; -> loc_bcabea4

loc_bcabdfb:  ; from bcabd7e
  bcabdfb  xor r8d,r8d                                   

loc_bcabdfe:  ; from bcabd8f
  bcabdfe  movzx r12d,byte ptr [rbp+0x13F]               
  bcabe06  mov [rbp-0x38],r8w                            
  bcabe0b  mov dword ptr [rbp-0x34],0                    
  bcabe12  mov byte ptr [rbp-0x30],0                     
  bcabe16  mov byte ptr [rbp-0x2C],1                     
  bcabe1a  xorps xmm0,xmm0                               
  bcabe1d  movaps [rbp+0xF0],xmm0                        
  bcabe24  mov r8,[rsi+8]                                
  bcabe28  test r8,r8                                    
  bcabe2b  je short 0xBCABE73                            ; -> loc_bcabe73
  bcabe2d  lock inc dword ptr [r8+8]                     
  bcabe32  mov r8,[rsi+8]                                
  bcabe36  jmp short 0xBCABE76                           ; -> loc_bcabe76

loc_bcabe38:  ; from bcabda6
  bcabe38  xor r8d,r8d                                   

loc_bcabe3b:  ; from bcabdb5
  bcabe3b  movzx r12d,byte ptr [rbp+0x13F]               
  bcabe43  mov r9,[rsi]                                  
  bcabe46  mov [rbp+0x100],r9                            
  bcabe4d  mov [rbp+0x108],r8                            
  bcabe54  mov [rsp+0x38],eax                            
  bcabe58  mov [rsp+0x30],r10b                           
  bcabe5d  mov [rsp+0x28],dl                             
  bcabe61  lea rax,[rbp-0x38]                            
  bcabe65  mov [rsp+0x20],rax                            
  bcabe6a  lea r9,[rbp+0x100]                            
  bcabe71  jmp short 0xBCABEA4                           ; -> loc_bcabea4

loc_bcabe73:  ; from bcabe2b
  bcabe73  xor r8d,r8d                                   

loc_bcabe76:  ; from bcabe36
  bcabe76  mov r9,[rsi]                                  
  bcabe79  mov [rbp+0xF0],r9                             
  bcabe80  mov [rbp+0xF8],r8                             
  bcabe87  mov [rsp+0x38],eax                            
  bcabe8b  mov [rsp+0x30],r10b                           
  bcabe90  mov [rsp+0x28],dl                             
  bcabe94  lea rax,[rbp-0x38]                            
  bcabe98  mov [rsp+0x20],rax                            
  bcabe9d  lea r9,[rbp+0xF0]                             

loc_bcabea4:  ; from bcabd62, bcabdf6, bcabe71
  bcabea4  mov rdx,[rbp+0x128]                           
  bcabeab  mov r8d,[rbp+0x138]                           
  bcabeb2  call 0xE8692C0                                ; -> sub_e8692c0
  bcabeb7  mov rcx,[rdi+0x80]                            
  bcabebe  test rcx,rcx                                  
  bcabec1  je 0xBCAC1F1                                  ; -> loc_bcac1f1
  bcabec7  add rcx,8                                     
  bcabecb  call 0x675D320                                ; -> sub_675d320
  bcabed0  mov rdi,rax                                   
  bcabed3  mov rax,[rsi]                                 
  bcabed6  test rax,rax                                  
  bcabed9  je short 0xBCABEEA                            ; -> loc_bcabeea
  bcabedb  mov rcx,[rax+0x18]                            
  bcabedf  test rcx,rcx                                  
  bcabee2  je short 0xBCABEEA                            ; -> loc_bcabeea
  bcabee4  movzx r14d,word ptr [rcx]                     
  bcabee8  jmp short 0xBCABEED                           ; -> loc_bcabeed

loc_bcabeea:  ; from bcabed9, bcabee2
  bcabeea  xor r14d,r14d                                 

loc_bcabeed:  ; from bcabee8
  bcabeed  mov edx,[rdi+0x40]                            
  bcabef0  and edx,r14d                                  
  bcabef3  mov r15,[rdi+0x10]                            
  bcabef7  mov r8,[rdi+0x28]                             
  bcabefb  shl edx,4                                     
  bcabefe  mov rcx,[r8+rdx+8]                            
  bcabf03  cmp rcx,r15                                   
  bcabf06  je short 0xBCABF78                            ; -> loc_bcabf78
  bcabf08  mov rdx,[r8+rdx]                              
  bcabf0c  test rax,rax                                  
  bcabf0f  jne short 0xBCABF29                           ; -> loc_bcabf29
  bcabf11  jmp short 0xBCABF70                           ; -> loc_bcabf70
  bcabf13  nop [rax+rax]                                 

loc_bcabf20:  ; from bcabf73
  bcabf20  mov rcx,[rcx+8]                               
  bcabf24  test rax,rax                                  
  bcabf27  je short 0xBCABF70                            ; -> loc_bcabf70

loc_bcabf29:  ; from bcabf0f
  bcabf29  mov r8,[rax+0x18]                             
  bcabf2d  test r8,r8                                    
  bcabf30  je short 0xBCABF70                            ; -> loc_bcabf70
  bcabf32  mov r9,[rcx+0x10]                             
  bcabf36  test r9,r9                                    
  bcabf39  je short 0xBCABF70                            ; -> loc_bcabf70
  bcabf3b  mov r9,[r9+0x18]                              
  bcabf3f  test r9,r9                                    
  bcabf42  je short 0xBCABF70                            ; -> loc_bcabf70
  bcabf44  movzx r9d,word ptr [r9]                       
  bcabf48  cmp r9w,0xFFFF                                
  bcabf4d  je short 0xBCABF70                            ; -> loc_bcabf70
  bcabf4f  movzx r8d,word ptr [r8]                       
  bcabf53  cmp r8w,0xFFFF                                
  bcabf58  je short 0xBCABF70                            ; -> loc_bcabf70
  bcabf5a  cmp r8w,r9w                                   
  bcabf5e  je 0xBCAC1F1                                  ; -> loc_bcac1f1
  bcabf64  nop [rax+rax]                                 

loc_bcabf70:  ; from bcabf11, bcabf27, bcabf30, bcabf39, bcabf42, bcabf4d, ...
  bcabf70  cmp rcx,rdx                                   
  bcabf73  jne short 0xBCABF20                           ; -> loc_bcabf20
  bcabf75  mov r15,rcx                                   

loc_bcabf78:  ; from bcabf06
  bcabf78  mov rax,0x7FFFFFFFFFFFFFF                     
  bcabf82  cmp [rdi+0x18],rax                            
  bcabf86  je 0xBCAC232                                  ; -> loc_bcac232
  bcabf8c  mov rax,rdi                                   
  bcabf8f  add rax,8                                     
  bcabf93  mov [rbp+0x110],rax                           
  bcabf9a  mov qword ptr [rbp+0x118],0                   
  bcabfa5  mov rax,[rdi+8]                               
  bcabfa9  mov rcx,[rax]                                 
  bcabfac  lea rdx,[rbp-0x38]                            
  bcabfb0  mov r8d,0x20                                  
  bcabfb6  mov r9d,8                                     
  bcabfbc  call 0xA78940                                 ; -> sub_a78940
  bcabfc1  nop                                           
  bcabfc2  mov r12,[rbp-0x28]                            
  bcabfc6  mov rax,[rbp-0x38]                            
  bcabfca  mov rbx,[rbp-0x30]                            
  bcabfce  mov r13,[rax]                                 
  bcabfd1  test rbx,rbx                                  
  bcabfd4  je short 0xBCAC001                            ; -> loc_bcac001
  bcabfd6  lock dec dword ptr [rbx+8]                    
  bcabfda  jne short 0xBCAC001                           ; -> loc_bcac001
  bcabfdc  mov rax,[rbx]                                 
  bcabfdf  mov rax,[rax]                                 
  bcabfe2  mov rcx,rbx                                   
  bcabfe5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcabfeb  lock dec dword ptr [rbx+0xC]                  
  bcabfef  jne short 0xBCAC001                           ; -> loc_bcac001
  bcabff1  mov rax,[rbx]                                 
  bcabff4  mov rax,[rax+8]                               
  bcabff8  mov rcx,rbx                                   
  bcabffb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcac001:  ; from bcabfd4, bcabfda, bcabfef
  bcac001  lea rbx,[r12+r13]                             
  bcac005  mov [rbp+0x118],rbx                           
  bcac00c  xorps xmm0,xmm0                               
  bcac00f  movups [r13+r12+0x10],xmm0                    
  bcac015  mov rax,[rsi+8]                               
  bcac019  test rax,rax                                  
  bcac01c  je short 0xBCAC022                            ; -> loc_bcac022
  bcac01e  lock inc dword ptr [rax+8]                    

loc_bcac022:  ; from bcac01c
  bcac022  mov rax,[rsi]                                 
  bcac025  mov [rbx+0x10],rax                            
  bcac029  mov rax,[rsi+8]                               
  bcac02d  mov [rbx+0x18],rax                            
  bcac031  mov rax,[rdi+0x18]                            
  bcac035  inc rax                                       
  bcac038  js short 0xBCAC044                            ; -> loc_bcac044
  bcac03a  xorps xmm0,xmm0                               
  bcac03d  cvtsi2ss xmm0,rax                             
  bcac042  jmp short 0xBCAC05C                           ; -> loc_bcac05c

loc_bcac044:  ; from bcac038
  bcac044  mov rcx,rax                                   
  bcac047  shr rcx,1                                     
  bcac04a  and eax,1                                     
  bcac04d  or rax,rcx                                    
  bcac050  xorps xmm0,xmm0                               
  bcac053  cvtsi2ss xmm0,rax                             
  bcac058  addss xmm0,xmm0                               

loc_bcac05c:  ; from bcac042
  bcac05c  movss xmm1,[rdi]                              
  bcac060  mov rsi,[rdi+0x48]                            
  bcac064  test rsi,rsi                                  
  bcac067  js short 0xBCAC070                            ; -> loc_bcac070
  bcac069  cvtsi2ss xmm2,rsi                             
  bcac06e  jmp short 0xBCAC087                           ; -> loc_bcac087

loc_bcac070:  ; from bcac067
  bcac070  mov rax,rsi                                   
  bcac073  shr rax,1                                     
  bcac076  mov ecx,esi                                   
  bcac078  and ecx,1                                     
  bcac07b  or rcx,rax                                    
  bcac07e  cvtsi2ss xmm2,rcx                             
  bcac083  addss xmm2,xmm2                               

loc_bcac087:  ; from bcac06e
  bcac087  movaps xmm3,xmm0                              
  bcac08a  divss xmm3,xmm2                               
  bcac08e  ucomiss xmm3,xmm1                             
  bcac091  jbe 0xBCAC188                                 ; -> loc_bcac188
  bcac097  divss xmm0,xmm1                               
  bcac09b  call 0xEEC73F0                                ; -> sub_eec73f0
  bcac0a0  cvttss2si rax,xmm0                            
  bcac0a5  mov rcx,rax                                   
  bcac0a8  subss xmm0,[0xEEE6700]                        ; [data_eee6700]
  bcac0b0  cvttss2si rdx,xmm0                            
  bcac0b5  sar rcx,0x3F                                  
  bcac0b9  and rdx,rcx                                   
  bcac0bc  or rdx,rax                                    
  bcac0bf  cmp rdx,9                                     
  bcac0c3  mov eax,8                                     
  bcac0c8  cmovae rax,rdx                                
  bcac0cc  cmp rsi,rax                                   
  bcac0cf  jae short 0xBCAC0EE                           ; -> loc_bcac0ee
  bcac0d1  lea rcx,[rsi*8]                               
  bcac0d9  cmp rcx,rax                                   
  bcac0dc  cmovbe rcx,rax                                
  bcac0e0  cmp rsi,0x200                                 
  bcac0e7  cmovae rcx,rax                                
  bcac0eb  mov rsi,rcx                                   

loc_bcac0ee:  ; from bcac0cf
  bcac0ee  mov rcx,rdi                                   
  bcac0f1  mov rdx,rsi                                   
  bcac0f4  call 0x56D4DC0                                ; -> sub_56d4dc0
  bcac0f9  nop                                           
  bcac0fa  mov ecx,[rdi+0x40]                            
  bcac0fd  and ecx,r14d                                  
  bcac100  mov r15,[rdi+0x10]                            
  bcac104  mov rdx,[rdi+0x28]                            
  bcac108  shl ecx,4                                     
  bcac10b  mov rax,[rdx+rcx+8]                           
  bcac110  cmp rax,r15                                   
  bcac113  je short 0xBCAC188                            ; -> loc_bcac188
  bcac115  lea r8,[r12+r13]                              
  bcac119  add r8,0x10                                   
  bcac11d  mov rcx,[rdx+rcx]                             
  bcac121  mov rdx,[r8]                                  
  bcac124  test rdx,rdx                                  
  bcac127  jne short 0xBCAC139                           ; -> loc_bcac139
  bcac129  jmp short 0xBCAC180                           ; -> loc_bcac180
  bcac12b  nop [rax+rax]                                 

loc_bcac130:  ; from bcac183
  bcac130  mov rax,[rax+8]                               
  bcac134  test rdx,rdx                                  
  bcac137  je short 0xBCAC180                            ; -> loc_bcac180

loc_bcac139:  ; from bcac127
  bcac139  mov r8,[rdx+0x18]                             
  bcac13d  test r8,r8                                    
  bcac140  je short 0xBCAC180                            ; -> loc_bcac180
  bcac142  mov r9,[rax+0x10]                             
  bcac146  test r9,r9                                    
  bcac149  je short 0xBCAC180                            ; -> loc_bcac180
  bcac14b  mov r9,[r9+0x18]                              
  bcac14f  test r9,r9                                    
  bcac152  je short 0xBCAC180                            ; -> loc_bcac180
  bcac154  movzx r9d,word ptr [r9]                       
  bcac158  cmp r9w,0xFFFF                                
  bcac15d  je short 0xBCAC180                            ; -> loc_bcac180
  bcac15f  movzx r8d,word ptr [r8]                       
  bcac163  cmp r8w,0xFFFF                                
  bcac168  je short 0xBCAC180                            ; -> loc_bcac180
  bcac16a  cmp r8w,r9w                                   
  bcac16e  je 0xBCAC208                                  ; -> loc_bcac208
  bcac174  nop [rax+rax]                                 

loc_bcac180:  ; from bcac129, bcac137, bcac140, bcac149, bcac152, bcac15d, ...
  bcac180  cmp rax,rcx                                   
  bcac183  jne short 0xBCAC130                           ; -> loc_bcac130
  bcac185  mov r15,rax                                   

loc_bcac188:  ; from bcac091, bcac113, bcac20b
  bcac188  mov qword ptr [rbp+0x118],0                   
  bcac193  mov rcx,[r15+8]                               
  bcac197  inc qword ptr [rdi+0x18]                      
  bcac19b  mov [rbx],r15                                 
  bcac19e  mov [rbx+8],rcx                               
  bcac1a2  mov [rcx],rbx                                 
  bcac1a5  mov [r15+8],rbx                               
  bcac1a9  mov rax,[rdi+0x28]                            
  bcac1ad  and r14d,[rdi+0x40]                           
  bcac1b1  shl r14d,4                                    
  bcac1b5  mov rdx,[rax+r14]                             
  bcac1b9  cmp rdx,[rdi+0x10]                            
  bcac1bd  je short 0xBCAC1DA                            ; -> loc_bcac1da
  bcac1bf  cmp rdx,r15                                   
  bcac1c2  movzx r12d,byte ptr [rbp+0x13F]               
  bcac1ca  je short 0xBCAC1ED                            ; -> loc_bcac1ed
  bcac1cc  cmp [rax+r14+8],rcx                           
  bcac1d1  jne short 0xBCAC1F1                           ; -> loc_bcac1f1
  bcac1d3  mov [rax+r14+8],rbx                           
  bcac1d8  jmp short 0xBCAC1F1                           ; -> loc_bcac1f1

loc_bcac1da:  ; from bcac1bd
  bcac1da  mov [rax+r14],rbx                             
  bcac1de  mov [rax+r14+8],rbx                           
  bcac1e3  movzx r12d,byte ptr [rbp+0x13F]               
  bcac1eb  jmp short 0xBCAC1F1                           ; -> loc_bcac1f1

loc_bcac1ed:  ; from bcac1ca
  bcac1ed  mov [rax+r14],rbx                             

loc_bcac1f1:  ; from bcabaa7, bcababd, bcabec1, bcabf5e, bcac1d1, bcac1d8, ...
  bcac1f1  mov eax,r12d                                  
  bcac1f4  add rsp,0x1C8                                 
  bcac1fb  pop rbx                                       
  bcac1fc  pop rdi                                       
  bcac1fd  pop rsi                                       
  bcac1fe  pop r12                                       
  bcac200  pop r13                                       
  bcac202  pop r14                                       
  bcac204  pop r15                                       
  bcac206  pop rbp                                       
  bcac207  ret                                           

loc_bcac208:  ; from bcac16e
  bcac208  mov r15,[rax]                                 
  bcac20b  jmp 0xBCAC188                                 ; -> loc_bcac188

loc_bcac210:  ; from bcaba60
  bcac210  xorps xmm0,xmm0                               
  bcac213  movups [rbp-0x30],xmm0                        
  bcac217  lea rax,[0xF08E738]                           ; [data_f08e738]
  bcac21e  mov [rbp-0x38],rax                            
  bcac222  lea rdx,[0xFB3B080]                           ; [data_fb3b080]
  bcac229  lea rcx,[rbp-0x38]                            
  bcac22d  call 0xEEC6D80                                ; -> sub_eec6d80

loc_bcac232:  ; from bcabf86
  bcac232  lea rcx,[0xF5B2BCD]                           ; [data_f5b2bcd] "unordered_map/set too long"
  bcac239  call 0xEEC5850                                ; -> sub_eec5850
  bcac23e  int3                                          
  bcac23f  nop                                           
  bcac240  mov [rsp+0x10],rdx                            
  bcac245  push rbp                                      
  bcac246  push r15                                      
  bcac248  push r14                                      
  bcac24a  push r13                                      
  bcac24c  push r12                                      
  bcac24e  push rsi                                      
  bcac24f  push rdi                                      
  bcac250  push rbx                                      
  bcac251  sub rsp,0x48                                  
  bcac255  lea rbp,[rdx+0x80]                            
  bcac25c  lea rcx,[rbp+0x110]                           
  bcac263  call 0x675D7E0                                ; -> sub_675d7e0
  bcac268  nop                                           
  bcac269  add rsp,0x48                                  
  bcac26d  pop rbx                                       
  bcac26e  pop rdi                                       
  bcac26f  pop rsi                                       
  bcac270  pop r12                                       
  bcac272  pop r13                                       
  bcac274  pop r14                                       
  bcac276  pop r15                                       
  bcac278  pop rbp                                       
  bcac279  ret                                           
  bcac27a  nop [rax+rax]                                 ; R ret@675d7e0+0x0+idx
  bcac280  mov [rsp+0x10],rdx                            
  bcac285  push rbp                                      
  bcac286  push r15                                      
  bcac288  push r14                                      
  bcac28a  push r13                                      
  bcac28c  push r12                                      
  bcac28e  push rsi                                      
  bcac28f  push rdi                                      
  bcac290  push rbx                                      
  bcac291  sub rsp,0x48                                  
  bcac295  lea rbp,[rdx+0x80]                            
  bcac29c  call 0xEEC6E40                                ; -> sub_eec6e40
  bcac2a1  int3                                          
  bcac2a2  int3                                          
  bcac2a3  int3                                          
  bcac2a4  int3                                          
  bcac2a5  int3                                          
  bcac2a6  int3                                          
  bcac2a7  int3                                          
  bcac2a8  int3                                          
  bcac2a9  int3                                          
  bcac2aa  int3                                          
  bcac2ab  int3                                          
  bcac2ac  int3                                          
  bcac2ad  int3                                          
  bcac2ae  int3                                          
  bcac2af  int3                                          
  bcac2b0  push rsi                                      
  bcac2b1  push rdi                                      
  bcac2b2  sub rsp,0x48                                  
  bcac2b6  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bcac2bd  xor rax,rsp                                   
  bcac2c0  mov [rsp+0x40],rax                            
  bcac2c5  mov rax,[rcx+0x48]                            
  bcac2c9  movzx esi,word ptr [rcx+0x52]                 
  ... (--max 567)
```

## CALLERS
```
  0x5679ba0 sub_5679ba0 size 0xca
  0x6646980 sub_6646980 size 0x9425
  0x66560f0 sub_66560f0 size 0x86be
  0x6664a00 sub_6664a00 size 0x3b10
  0x666aca0 sub_666aca0 size 0x6c7c
  0x6698e30 sub_6698e30 size 0x5fb4
  0x66a08b0 sub_66a08b0 size 0x531
  0x66d0a00 sub_66d0a00 size 0x738b
  0x66d9af0 sub_66d9af0 size 0x8bb7
  0x66e75f0 sub_66e75f0 size 0x1d0c
  0x66ea3d0 sub_66ea3d0 size 0xf430
  0x673d150 sub_673d150 size 0x3251
  0x67417f0 sub_67417f0 size 0x2cd7
  0x6745440 sub_6745440 size 0x3a5a
  0x674a3a0 sub_674a3a0 size 0x4c66
  0xbb84ee0 sub_bb84ee0 size 0x5bc4
  0xbbd46c0 sub_bbd46c0 size 0x2e89
  0xbcab8f0 sub_bcab8f0 size 0x104
  0xbcac2b0 sub_bcac2b0 size 0xdc
  0xbcacd90 sub_bcacd90 size 0x4f7b
  0xbcdba70 sub_bcdba70 size 0x1229
  0xe920bb0 sub_e920bb0 size 0x2459
  -- 22 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xa78940    sub_a78940        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_a78940.cpp;src\client\features\render\native\helpers\sub_a78940.h
  0x56d4dc0   sub_56d4dc0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56d4dc0.cpp;src\client\features\render\native\helpers\sub_56d4dc0.h
  0x675d320   sub_675d320       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_675d320.cpp;src\client\features\render\native\helpers\sub_675d320.h
  0xbc75b20   sub_bc75b20       set         [open]     [proven]  src=src\client\features\render\native\bgfx\sub_bc75b20.cpp;src\client\features\render\native\bgfx\sub_bc75b20.h
  0xe8692c0   sub_e8692c0       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e8692c0.cpp;src\client\features\render\native\d3d12\sub_e8692c0.h
  0xeec5850   sub_eec5850       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5850.cpp;src\client\features\render\native\helpers\sub_eec5850.h
  0xeec6d80   sub_eec6d80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6d80.cpp;src\client\features\render\native\helpers\sub_eec6d80.h
  0xeec6eb0   sub_eec6eb0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6eb0.cpp;src\client\features\render\native\helpers\sub_eec6eb0.h
  0xeec6ed0   sub_eec6ed0       unknown     [open]     [proven]  boundary=crt
  0xeec73f0   sub_eec73f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec73f0.cpp;src\client\features\render\native\helpers\sub_eec73f0.h

## STRINGS AND RIP REFS
```
  0xf5b2bcd  "unordered_map/set too long"
```

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  bc60100.md  size 0x631  callees~100  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\bc60100.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: none new (calls in range: 0xeeC73F0, 0xBC09250, 0x567C8B0, 0xAB49C0 — all in lift set per dossier) (from docs\progress\oc_U-EX1.bc57460.c00_r1.md)
  - UNRESOLVED CALL: 0xEEC6ED0 @ 0xbc6e3d5 — `0xbc6e3d5  call 0xEEC6ED0` (args r14 = alloc result, 0, 0x410; return unused). sub_eec6ed0 is in neither docs/data/native_functions.tsv nor docs/data/native_boundary.tsv, so per the hard rules the call is emitted as a raw address call; no wrapper invented, no stub. (from docs\progress\oc_U-EX1.bc6e360_r1.md)
  - UNRESOLVED CALL: none — every call target is either a library intrinsic (0xEEC6ED0 = CRT memset, std::memset) or a data-slot indirect call ([0xF99FFA0] = sub_eea6040 vendor thunk via allocator vtable slot 1), both documented; no callees in the lift set. (from docs\progress\oc_U-EX1.bc79a60.md)
  - UNRESOLVED CALL: 0xEEC6D80, caller instruction 0xbcc4144  call 0xEEC6D80, target not in CALLEES list nor native_boundary.tsv (direct call inside branch at 0xbcc4124..0xbcc4144) (from docs\progress\oc_U-EX1.bcc3fa0_r1.md)
  - UNRESOLVED CALL: s 0xeec5850, 0xf9a8c78) (from docs\progress\oc_U-EX1.bcc7570_r1.md)
  - UNRESOLVED CALL: 0xeec5850 (caller 0xbcc7a8a, 0xbcc7a97; throws "unordered_map/set too long"/"invalid hash bucket count"); 0xf9a8c78 data slot (caller 0xbcc7ab7, int3 terminator). Neither in lift set nor native_boundary.tsv. (from docs\progress\oc_U-EX1.bcc7570_r1.md)
  - UNRESOLVED CALL: s 0xeec5850 and 0xf9a8c78 not in boundary/lift tables (from docs\progress\oc_U-EX1.bcc7570_r1.md)
  - UNRESOLVED CALL: none (0xeec5850 is lift; 0x9bc830 is boundary alloc; 0xf9a8c78 indirect data slot handled per hard rule) (from docs\progress\oc_U-EX1.bcc7570_r3.md)
  - UNRESOLVED CALL: 0xeec6eb0 (sub_eec6eb0) — called at 0xe879e4a (`call 0xEEC6EB0`) and 0xe879e87 (`call 0xEEC6EB0`); not present in docs/data/native_boundary.tsv or docs/data/native_functions.tsv → UNRESOLVED CALL (blocker). Forward-declared as `extern "C" int sub_eec6eb0(const void*, const void*, std::size_t)` in sub_e879c60.h and called directly. (from docs\progress\oc_U-EX2.e879c60.md)
  - UNRESOLVED CALL: 0xeec6eb0 (callee in neither lift set nor boundary table; call at 0xe905cea cannot be resolved, no wrapper invented per GOAL). Nothing further for this unit. (from docs\progress\oc_U-EX3.e905ce0.md)
  - UNRESOLVED CALL: 0xeec6eb0 — callee of `0xE905CEA  call 0xEEC6EB0`. Callee body [V] `0xeec6eb0  jmp qword ptr [0xF9A8A90]` (IAT import thunk through data slot 0xF9A8A90). CONFIRMED ABSENT from docs/data/native_functions.tsv and docs/data/native_boundary.tsv (case-insensitive grep of docs/data; hits only in listings). It is neither a lifted function (native symbol) nor a boundary wrapper. Per GOAL: reported here as UNRESOLVED CALL, no wrapper invented, unit stops. (from docs\progress\oc_U-EX3.e905ce0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

