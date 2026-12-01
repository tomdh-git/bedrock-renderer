# ctxpack build 0xe8ffc10

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe8ffc10
  size       : 0x689 (1673 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xe8ffc10..0xe900299)
```
sub_e8ffc10  [0xe8ffc10..0xe901c10)  size 0x2000  2 xrefs in
  e8ffc10  push rbp                                      
  e8ffc11  push r15                                      
  e8ffc13  push r14                                      
  e8ffc15  push r13                                      
  e8ffc17  push r12                                      
  e8ffc19  push rsi                                      
  e8ffc1a  push rdi                                      
  e8ffc1b  push rbx                                      
  e8ffc1c  sub rsp,0x68                                  
  e8ffc20  lea rbp,[rsp+0x60]                            
  e8ffc25  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  e8ffc2d  mov r14,r8                                    
  e8ffc30  mov r12,rdx                                   
  e8ffc33  mov rdi,rcx                                   
  e8ffc36  movzx eax,byte ptr [r8]                       ; R a2+0x0
  e8ffc3a  mov rcx,0xCBF29CE484222325                    
  e8ffc44  xor rax,rcx                                   
  e8ffc47  mov rsi,0x100000001B3                         
  e8ffc51  imul rax,rsi                                  
  e8ffc55  movzx ecx,byte ptr [r8+1]                     ; R a2+0x1
  e8ffc5a  xor rcx,rax                                   
  e8ffc5d  imul rcx,rsi                                  
  e8ffc61  movzx eax,byte ptr [r8+2]                     ; R a2+0x2
  e8ffc66  xor rax,rcx                                   
  e8ffc69  imul rax,rsi                                  
  e8ffc6d  movzx ecx,byte ptr [r8+3]                     ; R a2+0x3
  e8ffc72  xor rcx,rax                                   
  e8ffc75  imul rcx,rsi                                  
  e8ffc79  movzx eax,byte ptr [r8+4]                     ; R a2+0x4
  e8ffc7e  xor rax,rcx                                   
  e8ffc81  imul rax,rsi                                  
  e8ffc85  movzx ecx,byte ptr [r8+5]                     ; R a2+0x5
  e8ffc8a  xor rcx,rax                                   
  e8ffc8d  imul rcx,rsi                                  
  e8ffc91  movzx eax,byte ptr [r8+6]                     ; R a2+0x6
  e8ffc96  xor rax,rcx                                   
  e8ffc99  imul rax,rsi                                  
  e8ffc9d  movzx r13d,byte ptr [r8+7]                    ; R a2+0x7
  e8ffca2  xor r13,rax                                   
  e8ffca5  imul r13,rsi                                  
  e8ffca9  mov rcx,[rdi+0x30]                            ; R a0+0x30
  e8ffcad  and rcx,r13                                   
  e8ffcb0  mov r15,[rdi+8]                               ; R a0+0x8
  e8ffcb4  mov r8,[rdi+0x18]                             ; R a0+0x18
  e8ffcb8  shl rcx,4                                     
  e8ffcbc  mov rax,[r8+rcx+8]                            ; R *(a0+0x18)+0x8+idx
  e8ffcc1  cmp rax,r15                                   
  e8ffcc4  je short 0xE8FFD01                            ; -> loc_e8ffd01
  e8ffcc6  mov rdx,[r14]                                 ; R a2+0x0
  e8ffcc9  cmp rdx,[rax+0x10]                            ; R *(*(a0+0x18)+0x8+idx)+0x10
  e8ffccd  je short 0xE8FFCEF                            ; -> loc_e8ffcef
  e8ffccf  mov rcx,[r8+rcx]                              ; R *(a0+0x18)+0x0+idx
  e8ffcd3  nop [rax+rax]                                 ; R *(*(a0+0x18)+0x8+idx)+0x0+idx

loc_e8ffce0:  ; from e8ffced
  e8ffce0  cmp rax,rcx                                   
  e8ffce3  je short 0xE8FFCFE                            ; -> loc_e8ffcfe
  e8ffce5  mov rax,[rax+8]                               ; R *(*(a0+0x18)+0x8+idx)+0x8
  e8ffce9  cmp rdx,[rax+0x10]                            ; R *(*(*(a0+0x18)+0x8+idx)+0x8)+0x10
  e8ffced  jne short 0xE8FFCE0                           ; -> loc_e8ffce0

loc_e8ffcef:  ; from e8ffccd
  e8ffcef  mov [r12],rax                                 ; W a1+0x0
  e8ffcf3  mov byte ptr [r12+8],0                        ; W a1+0x8
  e8ffcf9  jmp 0xE900222                                 ; -> loc_e900222

loc_e8ffcfe:  ; from e8ffce3
  e8ffcfe  mov r15,rax                                   

loc_e8ffd01:  ; from e8ffcc4
  e8ffd01  mov rax,0x555555555555555                     
  e8ffd0b  cmp [rdi+0x10],rax                            
  e8ffd0f  je 0xE900265                                  ; -> loc_e900265
  e8ffd15  lea rax,[rdi+8]                               
  e8ffd19  mov [rbp-0x30],rax                            
  e8ffd1d  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e8ffd24  mov rax,[rcx]                                 
  e8ffd27  mov rax,[rax+8]                               
  e8ffd2b  mov edx,0x30                                  
  e8ffd30  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8ffd36  mov rbx,rax                                   
  e8ffd39  test rax,rax                                  
  e8ffd3c  je 0xE900236                                  ; -> loc_e900236

loc_e8ffd42:  ; from e900240
  e8ffd42  mov [rbp-0x28],rbx                            
  e8ffd46  mov rax,[r14]                                 
  e8ffd49  mov [rbx+0x10],rax                            
  e8ffd4d  xorps xmm0,xmm0                               
  e8ffd50  movups [rbx+0x18],xmm0                        
  e8ffd54  mov qword ptr [rbx+0x28],0                    
  e8ffd5c  mov rax,[rdi+0x10]                            
  e8ffd60  inc rax                                       
  e8ffd63  js short 0xE8FFD6F                            ; -> loc_e8ffd6f
  e8ffd65  xorps xmm0,xmm0                               
  e8ffd68  cvtsi2ss xmm0,rax                             
  e8ffd6d  jmp short 0xE8FFD87                           ; -> loc_e8ffd87

loc_e8ffd6f:  ; from e8ffd63
  e8ffd6f  mov rcx,rax                                   
  e8ffd72  shr rcx,1                                     
  e8ffd75  and eax,1                                     
  e8ffd78  or rax,rcx                                    
  e8ffd7b  xorps xmm0,xmm0                               
  e8ffd7e  cvtsi2ss xmm0,rax                             
  e8ffd83  addss xmm0,xmm0                               

loc_e8ffd87:  ; from e8ffd6d
  e8ffd87  movss xmm1,[rdi]                              
  e8ffd8b  mov r14,[rdi+0x38]                            
  e8ffd8f  test r14,r14                                  
  e8ffd92  js short 0xE8FFD9B                            ; -> loc_e8ffd9b
  e8ffd94  cvtsi2ss xmm2,r14                             
  e8ffd99  jmp short 0xE8FFDB3                           ; -> loc_e8ffdb3

loc_e8ffd9b:  ; from e8ffd92
  e8ffd9b  mov rax,r14                                   
  e8ffd9e  shr rax,1                                     
  e8ffda1  mov ecx,r14d                                  
  e8ffda4  and ecx,1                                     
  e8ffda7  or rcx,rax                                    
  e8ffdaa  cvtsi2ss xmm2,rcx                             
  e8ffdaf  addss xmm2,xmm2                               

loc_e8ffdb3:  ; from e8ffd99
  e8ffdb3  movaps xmm3,xmm0                              
  e8ffdb6  divss xmm3,xmm2                               
  e8ffdba  ucomiss xmm3,xmm1                             
  e8ffdbd  jbe 0xE9001C7                                 ; -> loc_e9001c7
  e8ffdc3  divss xmm0,xmm1                               
  e8ffdc7  call 0xEEC73F0                                ; -> sub_eec73f0
  e8ffdcc  cvttss2si rax,xmm0                            
  e8ffdd1  mov rcx,rax                                   
  e8ffdd4  subss xmm0,[0xEEE6700]                        ; [data_eee6700]
  e8ffddc  cvttss2si rdx,xmm0                            
  e8ffde1  sar rcx,0x3F                                  
  e8ffde5  and rdx,rcx                                   
  e8ffde8  or rdx,rax                                    
  e8ffdeb  cmp rdx,9                                     
  e8ffdef  mov eax,8                                     
  e8ffdf4  cmovae rax,rdx                                
  e8ffdf8  cmp r14,rax                                   
  e8ffdfb  jae short 0xE8FFE1A                           ; -> loc_e8ffe1a
  e8ffdfd  lea rcx,[r14*8]                               
  e8ffe05  cmp rcx,rax                                   
  e8ffe08  cmovbe rcx,rax                                
  e8ffe0c  cmp r14,0x200                                 
  e8ffe13  cmovae rcx,rax                                
  e8ffe17  mov r14,rcx                                   

loc_e8ffe1a:  ; from e8ffdfb
  e8ffe1a  mov [rbp-0x20],r12                            
  e8ffe1e  mov rax,0x800000000000001                     
  e8ffe28  cmp r14,rax                                   
  e8ffe2b  jae 0xE900272                                 ; -> loc_e900272
  e8ffe31  lea rax,[r14-1]                               
  e8ffe35  or rax,1                                      
  e8ffe39  bsr rcx,rax                                   
  e8ffe3d  inc rcx                                       
  e8ffe40  mov r11d,1                                    
  e8ffe46  shl r11,cl                                    
  e8ffe49  mov r9d,2                                     
  e8ffe4f  shl r9,cl                                     
  e8ffe52  mov r12,[rdi+8]                               
  e8ffe56  mov rdx,[rdi+0x18]                            
  e8ffe5a  mov rax,[rdi+0x20]                            
  e8ffe5e  mov r8,rax                                    
  e8ffe61  sub r8,rdx                                    
  e8ffe64  mov r10,r8                                    
  e8ffe67  sar r10,3                                     
  e8ffe6b  cmp r10,r9                                    
  e8ffe6e  jae short 0xE8FFECA                           ; -> loc_e8ffeca
  e8ffe70  mov [rbp-8],rbx                               
  e8ffe74  mov [rbp-0x10],r11                            
  e8ffe78  mov ebx,0x10                                  
  e8ffe7d  shl rbx,cl                                    
  e8ffe80  cmp r14,0x81                                  
  e8ffe87  jb short 0xE8FFEE9                            ; -> loc_e8ffee9
  e8ffe89  lea rdx,[rbx+0x27]                            
  e8ffe8d  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e8ffe94  mov rax,[rcx]                                 
  e8ffe97  mov rax,[rax+8]                               
  e8ffe9b  mov [rbp-0x18],rdx                            
  e8ffe9f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8ffea5  nop                                           
  e8ffea6  mov r15,rax                                   
  e8ffea9  mov r14,rbx                                   
  e8ffeac  test rax,rax                                  
  e8ffeaf  je 0xE900245                                  ; -> loc_e900245

loc_e8ffeb5:  ; from e90024f
  e8ffeb5  mov rax,r15                                   
  e8ffeb8  add r15,0x27                                  
  e8ffebc  and r15,0xFFFFFFFFFFFFFFE0                    
  e8ffec0  mov [r15-8],rax                               

loc_e8ffec4:  ; from e900260
  e8ffec4  mov rbx,[rbp-8]                               
  e8ffec8  jmp short 0xE8FFF14                           ; -> loc_e8fff14

loc_e8ffeca:  ; from e8ffe6e
  e8ffeca  cmp rdx,rax                                   
  e8ffecd  je 0xE90000C                                  ; -> loc_e90000c
  e8ffed3  add r8,0xFFFFFFFFFFFFFFF8                     
  e8ffed7  cmp r8,0x18                                   
  e8ffedb  jae 0xE8FFFBE                                 ; -> loc_e8fffbe
  e8ffee1  mov rcx,rdx                                   
  e8ffee4  jmp 0xE900000                                 ; -> loc_e900000

loc_e8ffee9:  ; from e8ffe87
  e8ffee9  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  e8ffef0  mov rax,[rcx]                                 
  e8ffef3  mov rax,[rax+8]                               
  e8ffef7  mov rdx,rbx                                   
  e8ffefa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8fff00  nop                                           
  e8fff01  mov r15,rax                                   
  e8fff04  mov r14,rbx                                   
  e8fff07  test rax,rax                                  
  e8fff0a  mov rbx,[rbp-8]                               
  e8fff0e  je 0xE900254                                  ; -> loc_e900254

loc_e8fff14:  ; from e8ffec8
  e8fff14  mov rcx,[rdi+0x18]                            
  e8fff18  mov rdx,[rdi+0x28]                            
  e8fff1c  sub rdx,rcx                                   
  e8fff1f  je short 0xE8FFF4B                            ; -> loc_e8fff4b
  e8fff21  cmp rdx,0x1000                                
  e8fff28  jb short 0xE8FFF46                            ; -> loc_e8fff46
  e8fff2a  mov rax,[rcx-8]                               
  e8fff2e  add rcx,0xFFFFFFFFFFFFFFF8                    
  e8fff32  sub rcx,rax                                   
  e8fff35  cmp rcx,0x20                                  
  e8fff39  jae 0xE90027F                                 ; -> loc_e90027f
  e8fff3f  add rdx,0x27                                  
  e8fff43  mov rcx,rax                                   

loc_e8fff46:  ; from e8fff28
  e8fff46  call 0xE935700                                ; -> sub_e935700

loc_e8fff4b:  ; from e8fff1f
  e8fff4b  mov [rdi+0x18],r15                            
  e8fff4f  lea rax,[r15+r14]                             
  e8fff53  mov [rdi+0x20],rax                            
  e8fff57  mov [rdi+0x28],rax                            
  e8fff5b  add r14,0xFFFFFFFFFFFFFFF8                    
  e8fff5f  cmp r14,0x18                                  
  e8fff63  jae short 0xE8FFF6E                           ; -> loc_e8fff6e
  e8fff65  mov rcx,r15                                   
  e8fff68  mov r11,[rbp-0x10]                            
  e8fff6c  jmp short 0xE8FFFB0                           ; -> loc_e8fffb0

loc_e8fff6e:  ; from e8fff63
  e8fff6e  shr r14,3                                     
  e8fff72  inc r14                                       
  e8fff75  mov rdx,r14                                   
  e8fff78  and rdx,0xFFFFFFFFFFFFFFFC                    
  e8fff7c  lea rcx,[r15+rdx*8]                           
  e8fff80  movq xmm0,r12                                 
  e8fff85  pshufd xmm0,xmm0,0x44                         
  e8fff8a  xor r8d,r8d                                   
  e8fff8d  nop [rax]                                     

loc_e8fff90:  ; from e8fffa4
  e8fff90  movdqu [r15+r8*8],xmm0                        
  e8fff96  movdqu [r15+r8*8+0x10],xmm0                   
  e8fff9d  add r8,4                                      
  e8fffa1  cmp rdx,r8                                    
  e8fffa4  jne short 0xE8FFF90                           ; -> loc_e8fff90
  e8fffa6  cmp r14,rdx                                   
  e8fffa9  mov r11,[rbp-0x10]                            
  e8fffad  je short 0xE90000C                            ; -> loc_e90000c
  e8fffaf  nop                                           

loc_e8fffb0:  ; from e8fff6c, e8fffba
  e8fffb0  mov [rcx],r12                                 
  e8fffb3  add rcx,8                                     
  e8fffb7  cmp rcx,rax                                   
  e8fffba  jne short 0xE8FFFB0                           ; -> loc_e8fffb0
  e8fffbc  jmp short 0xE90000C                           ; -> loc_e90000c

loc_e8fffbe:  ; from e8ffedb
  e8fffbe  shr r8,3                                      
  e8fffc2  inc r8                                        
  e8fffc5  mov r9,r8                                     
  e8fffc8  and r9,0xFFFFFFFFFFFFFFFC                     
  e8fffcc  lea rcx,[rdx+r9*8]                            
  e8fffd0  movq xmm0,r12                                 
  e8fffd5  pshufd xmm0,xmm0,0x44                         
  e8fffda  xor r10d,r10d                                 
  e8fffdd  nop [rax]                                     

loc_e8fffe0:  ; from e8ffff4
  e8fffe0  movdqu [rdx+r10*8],xmm0                       
  e8fffe6  movdqu [rdx+r10*8+0x10],xmm0                  
  e8fffed  add r10,4                                     
  e8ffff1  cmp r9,r10                                    
  e8ffff4  jne short 0xE8FFFE0                           ; -> loc_e8fffe0
  e8ffff6  cmp r8,r9                                     
  e8ffff9  je short 0xE90000C                            ; -> loc_e90000c
  e8ffffb  nop [rax+rax]                                 

loc_e900000:  ; from e8ffee4, e90000a
  e900000  mov [rcx],r12                                 
  e900003  add rcx,8                                     
  e900007  cmp rcx,rax                                   
  e90000a  jne short 0xE900000                           ; -> loc_e900000

loc_e90000c:  ; from e8ffecd, e8fffad, e8fffbc, e8ffff9
  e90000c  lea rcx,[r11-1]                               
  e900010  mov [rdi+0x30],rcx                            
  e900014  mov [rdi+0x38],r11                            
  e900018  mov r15,[rdi+8]                               
  e90001c  mov rax,[r15]                                 
  e90001f  cmp rax,r12                                   
  e900022  je 0xE90017A                                  ; -> loc_e90017a
  e900028  mov r15,0xCBF29CE484222325                    
  e900032  jmp short 0xE900052                           ; -> loc_e900052
  e900034  nop [rax+rax]                                 

loc_e900040:  ; from e9000c7
  e900040  mov [r8+rdx],rcx                              

loc_e900044:  ; from e9000e2, e900109
  e900044  mov [r8+rdx+8],rcx                            

loc_e900049:  ; from e900143, e90016d
  e900049  cmp rax,r12                                   
  e90004c  je 0xE900172                                  ; -> loc_e900172

loc_e900052:  ; from e900032
  e900052  mov rcx,rax                                   
  e900055  mov rax,[rax]                                 
  e900058  movzx edx,byte ptr [rcx+0x10]                 
  e90005c  xor rdx,r15                                   
  e90005f  imul rdx,rsi                                  
  e900063  movzx r8d,byte ptr [rcx+0x11]                 
  e900068  xor r8,rdx                                    
  e90006b  imul r8,rsi                                   
  e90006f  movzx edx,byte ptr [rcx+0x12]                 
  e900073  xor rdx,r8                                    
  e900076  imul rdx,rsi                                  
  e90007a  movzx r8d,byte ptr [rcx+0x13]                 
  e90007f  xor r8,rdx                                    
  e900082  imul r8,rsi                                   
  e900086  movzx edx,byte ptr [rcx+0x14]                 
  e90008a  xor rdx,r8                                    
  e90008d  imul rdx,rsi                                  
  e900091  movzx r8d,byte ptr [rcx+0x15]                 
  e900096  xor r8,rdx                                    
  e900099  imul r8,rsi                                   
  e90009d  movzx r9d,byte ptr [rcx+0x16]                 
  e9000a2  xor r9,r8                                     
  e9000a5  imul r9,rsi                                   
  e9000a9  movzx edx,byte ptr [rcx+0x17]                 
  e9000ad  xor rdx,r9                                    
  e9000b0  imul rdx,rsi                                  
  e9000b4  and rdx,[rdi+0x30]                            
  e9000b8  mov r8,[rdi+0x18]                             
  e9000bc  shl rdx,4                                     
  e9000c0  mov r10,[r8+rdx]                              
  e9000c4  cmp r10,r12                                   
  e9000c7  je 0xE900040                                  ; -> loc_e900040
  e9000cd  mov r9,[r8+rdx+8]                             
  e9000d2  mov r11,[rcx+0x10]                            
  e9000d6  cmp r11,[r9+0x10]                             
  e9000da  jne short 0xE900110                           ; -> loc_e900110
  e9000dc  mov r9,[r9]                                   
  e9000df  cmp r9,rcx                                    
  e9000e2  je 0xE900044                                  ; -> loc_e900044
  e9000e8  mov r10,[rcx+8]                               
  e9000ec  mov [r10],rax                                 
  e9000ef  mov r11,[rax+8]                               
  e9000f3  mov [r11],r9                                  
  e9000f6  mov r14,[r9+8]                                
  e9000fa  mov [r14],rcx                                 
  e9000fd  mov [r9+8],r11                                
  e900101  mov [rax+8],r10                               
  e900105  mov [rcx+8],r14                               
  e900109  jmp 0xE900044                                 ; -> loc_e900044
  e90010e  xchg ax,ax                                    

loc_e900110:  ; from e9000da, e90011d
  e900110  cmp r10,r9                                    
  e900113  je short 0xE900148                            ; -> loc_e900148
  e900115  mov r9,[r9+8]                                 
  e900119  cmp r11,[r9+0x10]                             
  e90011d  jne short 0xE900110                           ; -> loc_e900110
  e90011f  mov rdx,[r9]                                  
  e900122  mov r8,[rcx+8]                                
  e900126  mov [r8],rax                                  
  e900129  mov r9,[rax+8]                                
  e90012d  mov [r9],rdx                                  
  e900130  mov r10,[rdx+8]                               
  e900134  mov [r10],rcx                                 
  e900137  mov [rdx+8],r9                                
  e90013b  mov [rax+8],r8                                
  e90013f  mov [rcx+8],r10                               
  e900143  jmp 0xE900049                                 ; -> loc_e900049

loc_e900148:  ; from e900113
  e900148  mov r10,[rcx+8]                               
  e90014c  mov [r10],rax                                 
  e90014f  mov r11,[rax+8]                               
  e900153  mov [r11],r9                                  
  e900156  mov r14,[r9+8]                                
  e90015a  mov [r14],rcx                                 
  e90015d  mov [r9+8],r11                                
  e900161  mov [rax+8],r10                               
  e900165  mov [rcx+8],r14                               
  e900169  mov [r8+rdx],rcx                              
  e90016d  jmp 0xE900049                                 ; -> loc_e900049

loc_e900172:  ; from e90004c
  e900172  mov r15,[rdi+8]                               
  e900176  mov rcx,[rdi+0x30]                            

loc_e90017a:  ; from e900022
  e90017a  and rcx,r13                                   
  e90017d  mov r8,[rdi+0x18]                             
  e900181  shl rcx,4                                     
  e900185  mov rax,[r8+rcx+8]                            
  e90018a  cmp rax,r15                                   
  e90018d  mov r12,[rbp-0x20]                            
  e900191  je short 0xE9001C7                            ; -> loc_e9001c7
  e900193  mov rdx,[rbx+0x10]                            
  e900197  cmp rdx,[rax+0x10]                            
  e90019b  je short 0xE9001BF                            ; -> loc_e9001bf
  e90019d  mov rcx,[r8+rcx]                              
  e9001a1  nop [rax+rax]                                 

loc_e9001b0:  ; from e9001bd
  e9001b0  cmp rax,rcx                                   
  e9001b3  je short 0xE9001C4                            ; -> loc_e9001c4
  e9001b5  mov rax,[rax+8]                               
  e9001b9  cmp rdx,[rax+0x10]                            
  e9001bd  jne short 0xE9001B0                           ; -> loc_e9001b0

loc_e9001bf:  ; from e90019b
  e9001bf  mov r15,[rax]                                 
  e9001c2  jmp short 0xE9001C7                           ; -> loc_e9001c7

loc_e9001c4:  ; from e9001b3
  e9001c4  mov r15,rax                                   

loc_e9001c7:  ; from e8ffdbd, e900191, e9001c2
  e9001c7  mov qword ptr [rbp-0x28],0                    
  e9001cf  mov rcx,[r15+8]                               
  e9001d3  inc qword ptr [rdi+0x10]                      
  e9001d7  mov [rbx],r15                                 
  e9001da  mov [rbx+8],rcx                               
  e9001de  mov [rcx],rbx                                 
  e9001e1  mov [r15+8],rbx                               
  e9001e5  mov rax,[rdi+0x18]                            
  e9001e9  and r13,[rdi+0x30]                            
  e9001ed  shl r13,4                                     
  e9001f1  mov rdx,[rax+r13]                             
  e9001f5  cmp rdx,[rdi+8]                               
  e9001f9  je short 0xE900209                            ; -> loc_e900209
  e9001fb  cmp rdx,r15                                   
  e9001fe  je short 0xE900214                            ; -> loc_e900214
  e900200  cmp [rax+r13+8],rcx                           
  e900205  jne short 0xE900218                           ; -> loc_e900218
  e900207  jmp short 0xE90020D                           ; -> loc_e90020d

loc_e900209:  ; from e9001f9
  e900209  mov [rax+r13],rbx                             

loc_e90020d:  ; from e900207
  e90020d  mov [rax+r13+8],rbx                           
  e900212  jmp short 0xE900218                           ; -> loc_e900218

loc_e900214:  ; from e9001fe
  e900214  mov [rax+r13],rbx                             

loc_e900218:  ; from e900205, e900212
  e900218  mov [r12],rbx                                 
  e90021c  mov byte ptr [r12+8],1                        

loc_e900222:  ; from e8ffcf9
  e900222  mov rax,r12                                   
  e900225  add rsp,0x68                                  
  e900229  pop rbx                                       
  e90022a  pop rdi                                       
  e90022b  pop rsi                                       
  e90022c  pop r12                                       
  e90022e  pop r13                                       
  e900230  pop r14                                       
  e900232  pop r15                                       
  e900234  pop rbp                                       
  e900235  ret                                           

loc_e900236:  ; from e8ffd3c
  e900236  mov ecx,0x30                                  
  e90023b  call 0x9BC830                                 ; -> sub_9bc830
  e900240  jmp 0xE8FFD42                                 ; -> loc_e8ffd42

loc_e900245:  ; from e8ffeaf
  e900245  mov rcx,[rbp-0x18]                            
  e900249  call 0x9BC830                                 ; -> sub_9bc830
  e90024e  nop                                           
  e90024f  jmp 0xE8FFEB5                                 ; -> loc_e8ffeb5

loc_e900254:  ; from e8fff0e
  e900254  mov rcx,r14                                   
  e900257  call 0x9BC830                                 ; -> sub_9bc830
  e90025c  nop                                           
  e90025d  xor r15d,r15d                                 
  e900260  jmp 0xE8FFEC4                                 ; -> loc_e8ffec4

loc_e900265:  ; from e8ffd0f
  e900265  lea rcx,[0xF5B2BCD]                           ; [data_f5b2bcd] "unordered_map/set too long"
  e90026c  call 0xEEC5850                                ; -> sub_eec5850
  e900271  nop                                           

loc_e900272:  ; from e8ffe2b
  e900272  lea rcx,[0xF53078E]                           ; [data_f53078e] "invalid hash bucket count"
  e900279  call 0xEEC5850                                ; -> sub_eec5850
  e90027e  nop                                           

loc_e90027f:  ; from e8fff39
  e90027f  mov qword ptr [rsp+0x20],0                    
  e900288  xor ecx,ecx                                   
  e90028a  xor edx,edx                                   
  e90028c  xor r8d,r8d                                   
  e90028f  xor r9d,r9d                                   
  e900292  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  e900298  int3                                          
  e900299  nop [rax]                                     
  e9002a0  mov [rsp+0x10],rdx                            
  e9002a5  push rbp                                      
  e9002a6  push r15                                      
  e9002a8  push r14                                      
  e9002aa  push r13                                      
  e9002ac  push r12                                      
  e9002ae  push rsi                                      
  e9002af  push rdi                                      
  e9002b0  push rbx                                      
  e9002b1  sub rsp,0x28                                  
  e9002b5  lea rbp,[rdx+0x60]                            
  e9002b9  lea rcx,[rbp-0x30]                            
  e9002bd  call 0x24AF4C0                                ; -> sub_24af4c0
  e9002c2  nop                                           
  e9002c3  add rsp,0x28                                  
  e9002c7  pop rbx                                       
  e9002c8  pop rdi                                       
  e9002c9  pop rsi                                       
  e9002ca  pop r12                                       
  e9002cc  pop r13                                       
  e9002ce  pop r14                                       
  e9002d0  pop r15                                       
  e9002d2  pop rbp                                       
  ... (--max 458)
```

## CALLERS
```
  0xe8fc760 sub_e8fc760 size 0x17e8
  0xe8fe9a0 sub_e8fe9a0 size 0x13b
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xeec5850   sub_eec5850       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5850.cpp;src\client\features\render\native\helpers\sub_eec5850.h
  0xeec73f0   sub_eec73f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec73f0.cpp;src\client\features\render\native\helpers\sub_eec73f0.h

## STRINGS AND RIP REFS
```
  0xf5b2bcd  "unordered_map/set too long"
  0xf53078e  "invalid hash bucket count"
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
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none new (calls in range: 0xeeC73F0, 0xBC09250, 0x567C8B0, 0xAB49C0 — all in lift set per dossier) (from docs\progress\oc_U-EX1.bc57460.c00_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: s 0xeec5850, 0xf9a8c78) (from docs\progress\oc_U-EX1.bcc7570_r1.md)
  - UNRESOLVED CALL: 0xeec5850 (caller 0xbcc7a8a, 0xbcc7a97; throws "unordered_map/set too long"/"invalid hash bucket count"); 0xf9a8c78 data slot (caller 0xbcc7ab7, int3 terminator). Neither in lift set nor native_boundary.tsv. (from docs\progress\oc_U-EX1.bcc7570_r1.md)
  - UNRESOLVED CALL: s 0xeec5850 and 0xf9a8c78 not in boundary/lift tables (from docs\progress\oc_U-EX1.bcc7570_r1.md)
  - UNRESOLVED CALL: none (0xeec5850 is lift; 0x9bc830 is boundary alloc; 0xf9a8c78 indirect data slot handled per hard rule) (from docs\progress\oc_U-EX1.bcc7570_r3.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

