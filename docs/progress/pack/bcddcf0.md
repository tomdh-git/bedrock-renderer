# ctxpack build 0xbcddcf0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:9fde25ca07782ffe1c9466d0b6d97bdca3b5c80f18ed17a87c1430e811c70a41,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcddcf0
  size       : 0x2c6 (710 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 7 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbcddcf0..0xbcddfb6)
```
sub_bcddcf0  [0xbcddcf0..0xbcdfcf0)  size 0x2000  1 xrefs in
  bcddcf0  push rbp                                      
  bcddcf1  push r15                                      
  bcddcf3  push r14                                      
  bcddcf5  push r13                                      
  bcddcf7  push r12                                      
  bcddcf9  push rsi                                      
  bcddcfa  push rdi                                      
  bcddcfb  push rbx                                      
  bcddcfc  sub rsp,0x58                                  
  bcddd00  lea rbp,[rsp+0x50]                            
  bcddd05  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bcddd0d  mov rsi,rdx                                   
  bcddd10  mov r12,rcx                                   
  bcddd13  lea rdi,[rcx+8]                               ; R a0+0x8
  bcddd17  lea rbx,[rdx+0x20]                            ; R a1+0x20
  bcddd1b  lea r14,[rdx+0x330]                           ; R a1+0x330
  bcddd22  cmp r8d,1                                     
  bcddd26  jne 0xBCDDDCF                                 ; -> loc_bcdddcf
  bcddd2c  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcddd33  mov rax,[rcx]                                 
  bcddd36  mov rax,[rax+8]                               
  bcddd3a  mov edx,0x3D0                                 
  bcddd3f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcddd45  mov r15,rax                                   
  bcddd48  mov r13,rax                                   
  bcddd4b  test rax,rax                                  
  bcddd4e  je 0xBCDDF98                                  ; -> loc_bcddf98

loc_bcddd54:  ; from bcddfa2
  bcddd54  mov rax,0x100000001                           
  bcddd5e  mov [r13+8],rax                               
  bcddd62  lea rax,[0xF0E2260]                           ; [data_f0e2260]
  bcddd69  mov [rbp-8],r13                               
  bcddd6d  mov [r13],rax                                 
  bcddd71  add r15,0x10                                  
  bcddd75  mov rax,[rsi+0x10]                            ; R a1+0x10
  bcddd79  cmp qword ptr [rsi+0x18],0x10                 ; R a1+0x18
  bcddd7e  mov rcx,rsi                                   
  bcddd81  jb short 0xBCDDD86                            ; -> loc_bcddd86
  bcddd83  mov rcx,[rsi]                                 ; R a1+0x0

loc_bcddd86:  ; from bcddd81
  bcddd86  mov [rbp-0x28],rcx                            
  bcddd8a  mov [rbp-0x20],rax                            
  bcddd8e  lea r8,[rbp-0x28]                             
  bcddd92  mov rcx,r15                                   
  bcddd95  mov rdx,r14                                   
  bcddd98  mov r9,rbx                                    
  bcddd9b  call 0xBC03E70                                ; -> sub_bc03e70
  bcddda0  nop                                           
  bcddda1  mov [rbp-0x18],r15                            
  bcddda5  mov rax,[rbp-8]                               
  bcddda9  mov [rbp-0x10],rax                            
  bcdddad  mov rdx,[r12+0x10]                            ; R a0+0x10
  bcdddb2  cmp rdx,[r12+0x18]                            ; R a0+0x18
  bcdddb7  jne 0xBCDDE60                                 ; -> loc_bcdde60
  bcdddbd  lea r8,[rbp-0x18]                             
  bcdddc1  mov rcx,rdi                                   
  bcdddc4  call 0x2679A0                                 ; -> sub_2679a0
  bcdddc9  nop                                           
  bcdddca  jmp 0xBCDDF53                                 ; -> loc_bcddf53

loc_bcdddcf:  ; from bcddd26
  bcdddcf  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcdddd6  mov rax,[rcx]                                 
  bcdddd9  mov rax,[rax+8]                               
  bcddddd  mov edx,0x3B8                                 
  bcddde2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcddde8  mov r15,rax                                   
  bcdddeb  mov r13,rax                                   
  bcdddee  test rax,rax                                  
  bcdddf1  je 0xBCDDFA7                                  ; -> loc_bcddfa7

loc_bcdddf7:  ; from bcddfb1
  bcdddf7  mov rax,0x100000001                           
  bcdde01  mov [r13+8],rax                               
  bcdde05  lea rax,[0xF221610]                           ; [data_f221610]
  bcdde0c  mov [rbp-8],r13                               
  bcdde10  mov [r13],rax                                 
  bcdde14  add r15,0x10                                  
  bcdde18  mov rax,[rsi+0x10]                            
  bcdde1c  cmp qword ptr [rsi+0x18],0x10                 
  bcdde21  mov rcx,rsi                                   
  bcdde24  jb short 0xBCDDE29                            ; -> loc_bcdde29
  bcdde26  mov rcx,[rsi]                                 

loc_bcdde29:  ; from bcdde24
  bcdde29  mov [rbp-0x28],rcx                            
  bcdde2d  mov [rbp-0x20],rax                            
  bcdde31  lea r8,[rbp-0x28]                             
  bcdde35  mov rcx,r15                                   
  bcdde38  mov rdx,r14                                   
  bcdde3b  mov r9,rbx                                    
  bcdde3e  call 0xBC04620                                ; -> sub_bc04620
  bcdde43  nop                                           
  bcdde44  mov [rbp-0x18],r15                            
  bcdde48  mov rax,[rbp-8]                               
  bcdde4c  mov [rbp-0x10],rax                            
  bcdde50  mov rdx,[r12+0x10]                            
  bcdde55  cmp rdx,[r12+0x18]                            
  bcdde5a  je 0xBCDDF46                                  ; -> loc_bcddf46

loc_bcdde60:  ; from bcdddb7
  bcdde60  mov [rdx],r15                                 
  bcdde63  mov [rdx+8],rax                               
  bcdde67  add qword ptr [r12+0x10],0x10                 

loc_bcdde6d:  ; from bcddf5a, bcddf64, bcddf7d, bcddf93
  bcdde6d  mov byte ptr [r12+0x60],1                     
  bcdde73  mov rax,[r12+0x10]                            
  bcdde78  mov rax,[rax-0x10]                            
  bcdde7c  mov [r12+0x58],rax                            
  bcdde81  lea rdx,[rsi+0x3A0]                           
  bcdde88  mov rcx,r12                                   
  bcdde8b  mov [rbp-8],r12                               
  bcdde8f  call 0x568C420                                ; -> sub_568c420
  bcdde94  nop                                           
  bcdde95  lea r15,[rsi+0x370]                           
  bcdde9c  mov rax,[rbp-8]                               
  bcddea0  mov r14,[rax+0x58]                            
  bcddea4  lea rax,[r14+8]                               
  bcddea8  cmp rax,r15                                   
  bcddeab  je short 0xBCDDF0C                            ; -> loc_bcddf0c
  bcddead  mov rdi,[rsi+0x388]                           
  bcddeb4  cmp qword ptr [rsi+0x390],0x10                
  bcddebc  jb short 0xBCDDEC7                            ; -> loc_bcddec7
  bcddebe  mov rsi,[rsi+0x378]                           
  bcddec5  jmp short 0xBCDDECE                           ; -> loc_bcddece

loc_bcddec7:  ; from bcddebc
  bcddec7  add rsi,0x378                                 

loc_bcddece:  ; from bcddec5
  bcddece  lea rbx,[r14+0x10]                            
  bcdded2  mov rax,[r14+0x28]                            
  bcdded6  cmp rdi,rax                                   
  bcdded9  jbe short 0xBCDDEEC                           ; -> loc_bcddeec
  bcddedb  mov rcx,rbx                                   
  bcddede  mov rdx,rdi                                   
  bcddee1  mov r9,rsi                                    
  bcddee4  call 0x9D6D0                                  ; -> sub_9d6d0
  bcddee9  nop                                           
  bcddeea  jmp short 0xBCDDF0C                           ; -> loc_bcddf0c

loc_bcddeec:  ; from bcdded9
  bcddeec  cmp rax,0x10                                  
  bcddef0  jb short 0xBCDDEF6                            ; -> loc_bcddef6
  bcddef2  mov rbx,[r14+0x10]                            

loc_bcddef6:  ; from bcddef0
  bcddef6  mov [r14+0x20],rdi                            
  bcddefa  mov rcx,rbx                                   
  bcddefd  mov rdx,rsi                                   
  bcddf00  mov r8,rdi                                    
  bcddf03  call 0xEEC6DE0                                ; -> sub_eec6de0
  bcddf08  mov byte ptr [rbx+rdi],0                      

loc_bcddf0c:  ; from bcddeab, bcddeea
  bcddf0c  mov rax,[r15]                                 
  bcddf0f  mov [r14+8],rax                               
  bcddf13  mov qword ptr [r14+0x30],0                    
  bcddf1b  mov rcx,[rbp-8]                               
  bcddf1f  cmp byte ptr [rcx+0x60],0                     
  bcddf23  je short 0xBCDDF2B                            ; -> loc_bcddf2b
  bcddf25  mov rax,[rcx+0x58]                            
  bcddf29  jmp short 0xBCDDF2D                           ; -> loc_bcddf2d

loc_bcddf2b:  ; from bcddf23
  bcddf2b  xor eax,eax                                   

loc_bcddf2d:  ; from bcddf29
  bcddf2d  mov qword ptr [rcx+0x58],0                    
  bcddf35  add rsp,0x58                                  
  bcddf39  pop rbx                                       
  bcddf3a  pop rdi                                       
  bcddf3b  pop rsi                                       
  bcddf3c  pop r12                                       
  bcddf3e  pop r13                                       
  bcddf40  pop r14                                       
  bcddf42  pop r15                                       
  bcddf44  pop rbp                                       
  bcddf45  ret                                           

loc_bcddf46:  ; from bcdde5a
  bcddf46  lea r8,[rbp-0x18]                             
  bcddf4a  mov rcx,rdi                                   
  bcddf4d  call 0x2679A0                                 ; -> sub_2679a0
  bcddf52  nop                                           

loc_bcddf53:  ; from bcdddca
  bcddf53  mov rdi,[rbp-0x10]                            
  bcddf57  test rdi,rdi                                  
  bcddf5a  je 0xBCDDE6D                                  ; -> loc_bcdde6d
  bcddf60  lock dec dword ptr [rdi+8]                    
  bcddf64  jne 0xBCDDE6D                                 ; -> loc_bcdde6d
  bcddf6a  mov rax,[rdi]                                 
  bcddf6d  mov rax,[rax]                                 
  bcddf70  mov rcx,rdi                                   
  bcddf73  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcddf79  lock dec dword ptr [rdi+0xC]                  
  bcddf7d  jne 0xBCDDE6D                                 ; -> loc_bcdde6d
  bcddf83  mov rax,[rdi]                                 
  bcddf86  mov rax,[rax+8]                               
  bcddf8a  mov rcx,rdi                                   
  bcddf8d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcddf93  jmp 0xBCDDE6D                                 ; -> loc_bcdde6d

loc_bcddf98:  ; from bcddd4e
  bcddf98  mov ecx,0x3D0                                 
  bcddf9d  call 0x9BC830                                 ; -> sub_9bc830
  bcddfa2  jmp 0xBCDDD54                                 ; -> loc_bcddd54

loc_bcddfa7:  ; from bcdddf1
  bcddfa7  mov ecx,0x3B8                                 
  bcddfac  call 0x9BC830                                 ; -> sub_9bc830
  bcddfb1  jmp 0xBCDDDF7                                 ; -> loc_bcdddf7
  bcddfb6  nop [rax+rax]                                 ; R ret@9bc830+0x0+idx
  bcddfc0  mov [rsp+0x10],rdx                            
  bcddfc5  push rbp                                      
  bcddfc6  push r15                                      
  bcddfc8  push r14                                      
  bcddfca  push r13                                      
  bcddfcc  push r12                                      
  bcddfce  push rsi                                      
  bcddfcf  push rdi                                      
  bcddfd0  push rbx                                      
  bcddfd1  sub rsp,0x28                                  
  bcddfd5  lea rbp,[rdx+0x50]                            
  bcddfd9  lea rcx,[rbp-0x18]                            
  bcddfdd  call 0x7E6D0                                  ; -> sub_7e6d0
  bcddfe2  nop                                           
  bcddfe3  add rsp,0x28                                  
  bcddfe7  pop rbx                                       
  bcddfe8  pop rdi                                       
  bcddfe9  pop rsi                                       
  bcddfea  pop r12                                       
  bcddfec  pop r13                                       
  bcddfee  pop r14                                       
  bcddff0  pop r15                                       
  bcddff2  pop rbp                                       
  bcddff3  ret                                           
  bcddff4  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  bcde000  mov [rsp+0x10],rdx                            
  bcde005  push rbp                                      
  bcde006  push r15                                      
  bcde008  push r14                                      
  bcde00a  push r13                                      
  bcde00c  push r12                                      
  bcde00e  push rsi                                      
  bcde00f  push rdi                                      
  bcde010  push rbx                                      
  bcde011  sub rsp,0x28                                  
  bcde015  lea rbp,[rdx+0x50]                            
  bcde019  mov rax,[rbp-8]                               
  bcde01d  mov qword ptr [rax+0x58],0                    
  bcde025  add rsp,0x28                                  
  bcde029  pop rbx                                       
  bcde02a  pop rdi                                       
  bcde02b  pop rsi                                       
  bcde02c  pop r12                                       
  bcde02e  pop r13                                       
  bcde030  pop r14                                       
  bcde032  pop r15                                       
  bcde034  pop rbp                                       
  bcde035  ret                                           
  bcde036  nop [rax+rax]                                 
  bcde040  mov [rsp+0x10],rdx                            
  bcde045  push rbp                                      
  bcde046  push r15                                      
  bcde048  push r14                                      
  bcde04a  push r13                                      
  bcde04c  push r12                                      
  bcde04e  push rsi                                      
  bcde04f  push rdi                                      
  bcde050  push rbx                                      
  bcde051  sub rsp,0x28                                  
  bcde055  lea rbp,[rdx+0x50]                            
  bcde059  mov edx,0x3D0                                 
  bcde05e  mov rcx,[rbp-8]                               
  bcde062  call 0xE935700                                ; -> sub_e935700
  bcde067  nop                                           
  bcde068  add rsp,0x28                                  
  bcde06c  pop rbx                                       
  bcde06d  pop rdi                                       
  bcde06e  pop rsi                                       
  bcde06f  pop r12                                       
  bcde071  pop r13                                       
  bcde073  pop r14                                       
  bcde075  pop r15                                       
  bcde077  pop rbp                                       
  bcde078  ret                                           
  bcde079  nop [rax]                                     ; R ret@e935700+0x0
  bcde080  mov [rsp+0x10],rdx                            
  bcde085  push rbp                                      
  bcde086  push r15                                      
  bcde088  push r14                                      
  bcde08a  push r13                                      
  bcde08c  push r12                                      
  bcde08e  push rsi                                      
  bcde08f  push rdi                                      
  bcde090  push rbx                                      
  bcde091  sub rsp,0x28                                  
  bcde095  lea rbp,[rdx+0x50]                            
  bcde099  mov edx,0x3B8                                 
  bcde09e  mov rcx,[rbp-8]                               
  bcde0a2  call 0xE935700                                ; -> sub_e935700
  bcde0a7  nop                                           
  bcde0a8  add rsp,0x28                                  
  bcde0ac  pop rbx                                       
  bcde0ad  pop rdi                                       
  bcde0ae  pop rsi                                       
  bcde0af  pop r12                                       
  bcde0b1  pop r13                                       
  bcde0b3  pop r14                                       
  bcde0b5  pop r15                                       
  bcde0b7  pop rbp                                       
  bcde0b8  ret                                           
  bcde0b9  nop [rax]                                     ; R ret@e935700+0x0
  bcde0c0  mov [rsp+0x10],rdx                            
  bcde0c5  push rbp                                      
  bcde0c6  push r15                                      
  bcde0c8  push r14                                      
  bcde0ca  push r13                                      
  bcde0cc  push r12                                      
  bcde0ce  push rsi                                      
  bcde0cf  push rdi                                      
  bcde0d0  push rbx                                      
  bcde0d1  sub rsp,0x28                                  
  bcde0d5  lea rbp,[rdx+0x50]                            
  bcde0d9  lea rcx,[rbp-0x18]                            
  bcde0dd  call 0x7E6D0                                  ; -> sub_7e6d0
  bcde0e2  nop                                           
  bcde0e3  add rsp,0x28                                  
  bcde0e7  pop rbx                                       
  bcde0e8  pop rdi                                       
  bcde0e9  pop rsi                                       
  bcde0ea  pop r12                                       
  bcde0ec  pop r13                                       
  bcde0ee  pop r14                                       
  bcde0f0  pop r15                                       
  bcde0f2  pop rbp                                       
  bcde0f3  ret                                           
  bcde0f4  int3                                          
  bcde0f5  int3                                          
  bcde0f6  int3                                          
  bcde0f7  int3                                          
  bcde0f8  int3                                          
  bcde0f9  int3                                          
  bcde0fa  int3                                          
  bcde0fb  int3                                          
  bcde0fc  int3                                          
  bcde0fd  int3                                          
  bcde0fe  int3                                          
  bcde0ff  int3                                          
  bcde100  mov rax,rdx                                   
  bcde103  lea rcx,[0xF44C1D0]                           ; [data_f44c1d0]
  bcde10a  mov [rdx],rcx                                 
  bcde10d  ret                                           
  bcde10e  int3                                          
  bcde10f  int3                                          
  bcde110  lea rax,[0x127D2B40]                          ; [data_127d2b40]
  bcde117  ret                                           
  bcde118  int3                                          
  bcde119  int3                                          
  bcde11a  int3                                          
  bcde11b  int3                                          
  bcde11c  int3                                          
  bcde11d  int3                                          
  bcde11e  int3                                          
  bcde11f  int3                                          
  bcde120  push rbp                                      
  bcde121  push r15                                      
  bcde123  push r14                                      
  bcde125  push r13                                      
  bcde127  push r12                                      
  bcde129  push rsi                                      
  bcde12a  push rdi                                      
  bcde12b  push rbx                                      
  bcde12c  sub rsp,0x548                                 
  bcde133  lea rbp,[rsp+0x80]                            
  bcde13b  movaps [rbp+0x4B0],xmm14                      
  bcde143  movaps [rbp+0x4A0],xmm13                      
  bcde14b  movaps [rbp+0x490],xmm12                      
  bcde153  movaps [rbp+0x480],xmm11                      
  bcde15b  movaps [rbp+0x470],xmm10                      
  bcde163  movaps [rbp+0x460],xmm9                       
  bcde16b  movaps [rbp+0x450],xmm8                       
  bcde173  movaps [rbp+0x440],xmm7                       
  bcde17a  movaps [rbp+0x430],xmm6                       
  bcde181  mov qword ptr [rbp+0x428],0xFFFFFFFFFFFFFFFE  
  bcde18c  mov [rbp+0x3A0],r9                            
  bcde193  mov r13,r8                                    
  bcde196  mov [rbp+0x3E8],rdx                           
  bcde19d  mov [rbp+0x3F8],rcx                           
  bcde1a4  mov byte ptr [rbp+0x408],0                    
  bcde1ab  mov byte ptr [rbp+0xF8],0                     
  bcde1b2  lea rax,[r8+0x88]                             
  bcde1b9  lea rcx,[r8+0x48]                             
  bcde1bd  lea r9,[r8+8]                                 
  bcde1c1  mov rdx,[r8]                                  
  bcde1c4  mov [rbp+0x3C0],rdx                           
  bcde1cb  lea r12,[rbp+0x400]                           
  bcde1d2  mov [rsp+0x38],r12                            
  bcde1d7  lea rdx,[rbp+0xE0]                            
  bcde1de  mov [rsp+0x30],rdx                            
  bcde1e3  mov [rsp+0x28],rax                            
  bcde1e8  mov [rsp+0x20],rcx                            
  bcde1ed  mov byte ptr [rsp+0x40],1                     
  bcde1f2  lea rcx,[rbp-0x38]                            
  bcde1f6  lea rdx,[rbp+0x3C0]                           
  bcde1fd  call 0xBC56990                                ; -> sub_bc56990
  bcde202  nop                                           
  bcde203  cmp byte ptr [rbp+0xF8],1                     
  bcde20a  jne short 0xBCDE24C                           ; -> loc_bcde24c
  bcde20c  mov rcx,[rbp+0xE0]                            
  bcde213  test rcx,rcx                                  
  bcde216  je short 0xBCDE24C                            ; -> loc_bcde24c
  bcde218  mov rdx,[rbp+0xF0]                            
  bcde21f  sub rdx,rcx                                   
  bcde222  cmp rdx,0x1000                                
  bcde229  jb short 0xBCDE247                            ; -> loc_bcde247
  bcde22b  mov rax,[rcx-8]                               
  bcde22f  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcde233  sub rcx,rax                                   
  bcde236  cmp rcx,0x20                                  
  bcde23a  jae 0xBCDE9B4                                 ; -> loc_bcde9b4
  bcde240  add rdx,0x27                                  
  bcde244  mov rcx,rax                                   

loc_bcde247:  ; from bcde229
  bcde247  call 0xE935700                                ; -> sub_e935700

loc_bcde24c:  ; from bcde20a, bcde216
  bcde24c  mov rax,[rbp+0x530]                           
  bcde253  movups xmm6,[rbp+0x20]                        
  bcde257  movups xmm7,[rbp+0x30]                        
  bcde25b  movups xmm8,[rbp+0x40]                        
  bcde260  movups xmm9,[rbp+0x50]                        
  bcde265  movups xmm10,[rbp-0x20]                       
  bcde26a  movups xmm11,[rbp-0x10]                       
  ... (--max 400)
```

## CALLERS
```
  0xbcdd3c0 sub_bcdd3c0 size 0x73c
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x2679a0    sub_2679a0        unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x568c420   sub_568c420       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_568c420.cpp;src\client\features\render\native\helpers\sub_568c420.h
  0xbc03e70   sub_bc03e70       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc03e70.cpp;src\client\features\render\native\helpers\sub_bc03e70.h
  0xbc04620   sub_bc04620       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc04620.cpp;src\client\features\render\native\helpers\sub_bc04620.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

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
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

