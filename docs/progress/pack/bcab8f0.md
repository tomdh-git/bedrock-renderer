# ctxpack build 0xbcab8f0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcab8f0
  size       : 0x104 (260 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbcab8f0..0xbcab9f4)
```
sub_bcab8f0  [0xbcab8f0..0xbcad8f0)  size 0x2000  2 xrefs in
  bcab8f0  push rsi                                      
  bcab8f1  push rdi                                      
  bcab8f2  push rbx                                      
  bcab8f3  sub rsp,0x50                                  
  bcab8f7  mov rsi,rdx                                   
  bcab8fa  mov eax,[rsp+0x98]                            
  bcab901  mov rdx,[0x1230A0C0]                          ; [data_1230a0c0]
  bcab908  xor rdx,rsp                                   
  bcab90b  mov [rsp+0x48],rdx                            
  bcab910  mov rdx,[rcx+0x48]                            ; R a0+0x48
  bcab914  movzx ebx,word ptr [rcx+0x52]                 ; R a0+0x52
  bcab918  mov r10d,ebx                                  
  bcab91b  shl r10d,4                                    
  bcab91f  lea rdi,[r10+r10*2]                           
  bcab923  lea r10,[rdx+rdi]                             ; R *(a0+0x48)+0x0+idx
  bcab927  mov r11,rdx                                   
  bcab92a  test rbx,rbx                                  
  bcab92d  je short 0xBCAB956                            ; -> loc_bcab956
  bcab92f  mov r8,[r8]                                   ; R a2+0x0
  bcab932  mov r11,rdx                                   
  bcab935  nop [rax+rax]                                 

loc_bcab940:  ; from bcab951
  bcab940  mov rbx,[r11]                                 ; R *(a0+0x48)+0x0
  bcab943  cmp [rbx+0x28],r8                             ; R *(*(a0+0x48)+0x0)+0x28
  bcab947  je short 0xBCAB956                            ; -> loc_bcab956
  bcab949  add r11,0x30                                  
  bcab94d  add rdi,0xFFFFFFFFFFFFFFD0                    
  bcab951  jne short 0xBCAB940                           ; -> loc_bcab940
  bcab953  mov r11,r10                                   

loc_bcab956:  ; from bcab92d, bcab947
  bcab956  mov r8d,eax                                   
  bcab959  lea r8,[r8+r8*2]                              
  bcab95d  shl r8,4                                      
  bcab961  add r8,r11                                    
  bcab964  cmp r8,r10                                    
  bcab967  jae short 0xBCAB9C3                           ; -> loc_bcab9c3
  bcab969  mov r10,[rsp+0x90]                            
  bcab971  sub r8d,edx                                   
  bcab974  shr r8d,4                                     
  bcab978  imul edx,r8d,0xFFFFAAAB                       
  bcab97f  mov [rsp+0x34],dx                             
  bcab984  mov byte ptr [rsp+0x36],1                     
  bcab989  mov edx,[r10+8]                               
  bcab98d  mov [rsp+0x40],edx                            
  bcab991  mov rdx,[r10]                                 
  bcab994  mov [rsp+0x38],rdx                            
  bcab999  mov byte ptr [rsp+0x44],1                     
  bcab99e  mov [rsp+0x20],eax                            
  bcab9a2  lea rdx,[rsp+0x34]                            
  bcab9a7  lea rax,[rsp+0x38]                            
  bcab9ac  mov r8,r9                                     
  bcab9af  mov r9,rax                                    
  bcab9b2  call 0xBCABA00                                ; -> sub_bcaba00
  bcab9b7  test al,al                                    
  bcab9b9  je short 0xBCAB9C3                            ; -> loc_bcab9c3
  bcab9bb  mov eax,[rsp+0x34]                            
  bcab9bf  mov [rsi],eax                                 ; W a1+0x0
  bcab9c1  jmp short 0xBCAB9C7                           ; -> loc_bcab9c7

loc_bcab9c3:  ; from bcab967, bcab9b9
  bcab9c3  mov byte ptr [rsi+2],0                        

loc_bcab9c7:  ; from bcab9c1
  bcab9c7  mov rax,[rsp+0x48]                            
  bcab9cc  xor rax,rsp                                   
  bcab9cf  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bcab9d6  cmp rcx,rax                                   
  bcab9d9  jne short 0xBCAB9E6                           ; -> loc_bcab9e6
  bcab9db  mov rax,rsi                                   
  bcab9de  add rsp,0x50                                  
  bcab9e2  pop rbx                                       
  bcab9e3  pop rdi                                       
  bcab9e4  pop rsi                                       
  bcab9e5  ret                                           

loc_bcab9e6:  ; from bcab9d9
  bcab9e6  mov rcx,[rsp+0x48]                            
  bcab9eb  xor rcx,rsp                                   
  bcab9ee  call 0xE951550                                ; -> sub_e951550
  bcab9f3  int3                                          
  bcab9f4  int3                                          
  bcab9f5  int3                                          
  bcab9f6  int3                                          
  bcab9f7  int3                                          
  bcab9f8  int3                                          
  bcab9f9  int3                                          
  bcab9fa  int3                                          
  bcab9fb  int3                                          
  bcab9fc  int3                                          
  bcab9fd  int3                                          
  bcab9fe  int3                                          
  bcab9ff  int3                                          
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
  bcaba30  mov rax,[rcx]                                 
  bcaba33  movzx esi,word ptr [rdx]                      
  bcaba36  mov r15,[rax+0x440]                           
  bcaba3d  mov ecx,esi                                   
  bcaba3f  shl ecx,7                                     
  bcaba42  lea rcx,[rcx+rsi*8]                           
  bcaba46  movzx r12d,byte ptr [r15+rcx+0x80]            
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
  ... (--max 400)
```

## CALLERS
```
  0x666aca0 sub_666aca0 size 0x6c7c
  0x66ea3d0 sub_66ea3d0 size 0xf430
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xbcaba00   sub_bcaba00       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bcaba00.cpp;src\client\features\render\native\helpers\sub_bcaba00.h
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

