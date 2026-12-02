# ctxpack build 0xe8feb10

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=e8feb10.md:7dffb523b243ddec63d5aa84716c1f2447081aca463523247d798dfb0a474f92,liftsrc=sub_e8feb10.cpp:01c06e86d702019eccdd2cdb160a42751bb87655b832bda4b2ad1fa3281f9a14,liftsrc=sub_e8feb10.h:607819e5418c0dbd5a748291152c7a23dd5e8eb157897dd9df7be31fc60cd109,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe8feb10
  size       : 0x2df (735 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 7 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xe8feb10..0xe8fedef)
```
sub_e8feb10  [0xe8feb10..0xe900b10)  size 0x2000  1 xrefs in
  e8feb10  push rbp                                      
  e8feb11  push rsi                                      
  e8feb12  push rdi                                      
  e8feb13  sub rsp,0x110                                 
  e8feb1a  lea rbp,[rsp+0x80]                            
  e8feb22  movaps [rbp+0x80],xmm6                        
  e8feb29  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE   
  e8feb31  mov rsi,rcx                                   
  e8feb34  call 0xEEC59F0                                ; -> sub_eec59f0
  e8feb39  test eax,eax                                  
  e8feb3b  jne 0xE8FEDD3                                 ; -> loc_e8fedd3
  e8feb41  cmp dword ptr [rsi+0x4C],0x7FFFFFFF           ; R a0+0x4C
  e8feb48  je 0xE8FEDDD                                  ; -> loc_e8feddd
  e8feb4e  cmp byte ptr [rsi+0xD8],1                     ; R a0+0xD8
  e8feb55  jne 0xE8FEC45                                 ; -> loc_e8fec45
  e8feb5b  call 0xEEC5920                                ; -> sub_eec5920
  e8feb60  mov rdi,rax                                   
  e8feb63  call 0xEEC5930                                ; -> sub_eec5930
  e8feb68  cmp rdi,0x16E3600                             
  e8feb6f  je short 0xE8FEB90                            ; -> loc_e8feb90
  e8feb71  cmp rdi,0x989680                              
  e8feb78  jne short 0xE8FEBF4                           ; -> loc_e8febf4
  e8feb7a  imul rax,0x64                                 
  e8feb7e  cmp rax,[rsi+0xE0]                            ; R a0+0xE0
  e8feb85  jge 0xE8FEC3C                                 ; -> loc_e8fec3c
  e8feb8b  jmp 0xE8FEC45                                 ; -> loc_e8fec45

loc_e8feb90:  ; from e8feb6f
  e8feb90  mov r9,0xB2F4FC0794908CF3                     
  e8feb9a  mov rcx,rax                                   
  e8feb9d  imul r9                                       
  e8feba0  mov r8,rdx                                    
  e8feba3  add r8,rcx                                    
  e8feba6  mov rax,r8                                    
  e8feba9  shr rax,0x3F                                  
  e8febad  sar r8,0x18                                   
  e8febb1  add r8,rax                                    
  e8febb4  imul rax,r8,0x16E3600                         
  e8febbb  sub rcx,rax                                   
  e8febbe  imul rcx,0x3B9ACA00                           
  e8febc5  mov rax,rcx                                   
  e8febc8  imul r9                                       
  e8febcb  mov rax,rdx                                   
  e8febce  imul rdx,r8,0x3B9ACA00                        
  e8febd5  add rax,rcx                                   
  e8febd8  mov rcx,rax                                   
  e8febdb  shr rcx,0x3F                                  
  e8febdf  sar rax,0x18                                  
  e8febe3  add rax,rcx                                   
  e8febe6  add rax,rdx                                   
  e8febe9  cmp rax,[rsi+0xE0]                            
  e8febf0  jge short 0xE8FEC3C                           ; -> loc_e8fec3c
  e8febf2  jmp short 0xE8FEC45                           ; -> loc_e8fec45

loc_e8febf4:  ; from e8feb78
  e8febf4  mov rcx,rax                                   
  e8febf7  or rcx,rdi                                    
  e8febfa  shr rcx,0x20                                  
  e8febfe  je short 0xE8FEC07                            ; -> loc_e8fec07
  e8fec00  cqo                                           
  e8fec02  idiv rdi                                      
  e8fec05  jmp short 0xE8FEC0B                           ; -> loc_e8fec0b

loc_e8fec07:  ; from e8febfe
  e8fec07  xor edx,edx                                   
  e8fec09  div edi                                       

loc_e8fec0b:  ; from e8fec05
  e8fec0b  imul rcx,rax,0x3B9ACA00                       
  e8fec12  imul rax,rdx,0x3B9ACA00                       
  e8fec19  mov rdx,rax                                   
  e8fec1c  or rdx,rdi                                    
  e8fec1f  shr rdx,0x20                                  
  e8fec23  je short 0xE8FEC2C                            ; -> loc_e8fec2c
  e8fec25  cqo                                           
  e8fec27  idiv rdi                                      
  e8fec2a  jmp short 0xE8FEC30                           ; -> loc_e8fec30

loc_e8fec2c:  ; from e8fec23
  e8fec2c  xor edx,edx                                   
  e8fec2e  div edi                                       

loc_e8fec30:  ; from e8fec2a
  e8fec30  add rax,rcx                                   
  e8fec33  cmp rax,[rsi+0xE0]                            
  e8fec3a  jl short 0xE8FEC45                            ; -> loc_e8fec45

loc_e8fec3c:  ; from e8feb85, e8febf0
  e8fec3c  cmp byte ptr [rsi+0xD9],1                     
  e8fec43  jne short 0xE8FEC5E                           ; -> loc_e8fec5e

loc_e8fec45:  ; from e8feb55, e8feb8b, e8febf2, e8fec3a
  e8fec45  mov rcx,rsi                                   
  e8fec48  movaps xmm6,[rbp+0x80]                        
  e8fec4f  add rsp,0x110                                 
  e8fec56  pop rdi                                       
  e8fec57  pop rsi                                       
  e8fec58  pop rbp                                       
  e8fec59  jmp 0xEEC5A10                                 ; -> sub_eec5a10

loc_e8fec5e:  ; from e8fec43
  e8fec5e  mov byte ptr [rsi+0xD9],1                     
  e8fec65  mov rcx,rsi                                   
  e8fec68  call 0xEEC5A10                                ; -> sub_eec5a10
  e8fec6d  mov rdi,[rsi+0xE8]                            
  e8fec74  test rdi,rdi                                  
  e8fec77  je 0xE8FED25                                  ; -> loc_e8fed25
  e8fec7d  lea rax,[0xF828DF6]                           ; [data_f828df6] "void __cdecl dragon::utils::PipelineDiskCache::tick(void)"
  e8fec84  mov [rbp-0x10],rax                            
  e8fec88  mov qword ptr [rbp-8],0x39                    
  e8fec90  lea rax,[0xF57AB7F]                           ; [data_f57ab7f] "D:\a\_work\1\s\handheld\src-external\RenderDragon\src\Utilit..."
  e8fec97  mov [rbp],rax                                 
  e8fec9b  mov qword ptr [rbp+8],0x53                    
  e8feca3  movaps xmm0,[0xF25D6B0]                       ; [data_f25d6b0]
  e8fecaa  movups [rbp+0x10],xmm0                        
  e8fecae  mov byte ptr [rbp+0x20],0                     
  e8fecb2  mov qword ptr [rbp+0x28],0                    
  e8fecba  xorps xmm6,xmm6                               
  e8fecbd  movaps [rbp+0x50],xmm6                        
  e8fecc1  mov rax,[rdi]                                 
  e8fecc4  mov rax,[rax+0x40]                            
  e8fecc8  mov rcx,rdi                                   
  e8feccb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8fecd1  nop                                           
  e8fecd2  lea rcx,[0xF4F2070]                           ; [data_f4f2070]
  e8fecd9  mov [rbp-0x50],rcx                            
  e8fecdd  mov [rbp-0x48],rsi                            
  e8fece1  movaps [rbp+0x30],xmm6                        
  e8fece5  movaps [rbp+0x50],xmm6                        
  e8fece9  lea rcx,[rbp-0x50]                            
  e8feced  mov [rsp+0x28],rcx                            
  e8fecf2  mov [rsp+0x20],al                             
  e8fecf6  lea rcx,[rbp+0x68]                            
  e8fecfa  lea r8,[rbp-0x10]                             
  e8fecfe  lea r9,[rbp+0x30]                             
  e8fed02  mov rdx,rdi                                   
  e8fed05  call 0x14A0C0                                 ; -> sub_14a0c0
  e8fed0a  nop                                           
  e8fed0b  xorps xmm0,xmm0                               
  e8fed0e  movaps [rbp+0x40],xmm0                        
  e8fed12  mov rax,[rbp+0x70]                            
  e8fed16  test rax,rax                                  
  e8fed19  je short 0xE8FED3E                            ; -> loc_e8fed3e
  e8fed1b  lock inc dword ptr [rax+8]                    
  e8fed1f  mov rax,[rbp+0x70]                            
  e8fed23  jmp short 0xE8FED40                           ; -> loc_e8fed40

loc_e8fed25:  ; from e8fec77
  e8fed25  mov rcx,rsi                                   
  e8fed28  movaps xmm6,[rbp+0x80]                        
  e8fed2f  add rsp,0x110                                 
  e8fed36  pop rdi                                       
  e8fed37  pop rsi                                       
  e8fed38  pop rbp                                       
  e8fed39  jmp 0xE8FEE80                                 ; -> loc_e8fee80

loc_e8fed3e:  ; from e8fed19
  e8fed3e  xor eax,eax                                   

loc_e8fed40:  ; from e8fed23
  e8fed40  mov rcx,[rbp+0x68]                            
  e8fed44  mov [rbp+0x40],rcx                            
  e8fed48  mov [rbp+0x48],rax                            
  e8fed4c  lea rdx,[rbp+0x40]                            
  e8fed50  mov rcx,rdi                                   
  e8fed53  call 0x773320                                 ; -> sub_773320
  e8fed58  nop                                           
  e8fed59  mov rsi,[rbp+0x70]                            
  e8fed5d  mov rdi,[rbp+0x58]                            
  e8fed61  test rdi,rdi                                  
  e8fed64  je short 0xE8FED91                            ; -> loc_e8fed91
  e8fed66  lock dec dword ptr [rdi+8]                    
  e8fed6a  jne short 0xE8FED91                           ; -> loc_e8fed91
  e8fed6c  mov rax,[rdi]                                 
  e8fed6f  mov rax,[rax]                                 
  e8fed72  mov rcx,rdi                                   
  e8fed75  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8fed7b  lock dec dword ptr [rdi+0xC]                  
  e8fed7f  jne short 0xE8FED91                           ; -> loc_e8fed91
  e8fed81  mov rax,[rdi]                                 
  e8fed84  mov rax,[rax+8]                               
  e8fed88  mov rcx,rdi                                   
  e8fed8b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_e8fed91:  ; from e8fed64, e8fed6a, e8fed7f
  e8fed91  test rsi,rsi                                  
  e8fed94  je short 0xE8FEDC1                            ; -> loc_e8fedc1
  e8fed96  lock dec dword ptr [rsi+8]                    
  e8fed9a  jne short 0xE8FEDC1                           ; -> loc_e8fedc1
  e8fed9c  mov rax,[rsi]                                 
  e8fed9f  mov rax,[rax]                                 
  e8feda2  mov rcx,rsi                                   
  e8feda5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8fedab  lock dec dword ptr [rsi+0xC]                  
  e8fedaf  jne short 0xE8FEDC1                           ; -> loc_e8fedc1
  e8fedb1  mov rax,[rsi]                                 
  e8fedb4  mov rax,[rax+8]                               
  e8fedb8  mov rcx,rsi                                   
  e8fedbb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_e8fedc1:  ; from e8fed94, e8fed9a, e8fedaf
  e8fedc1  movaps xmm6,[rbp+0x80]                        
  e8fedc8  add rsp,0x110                                 
  e8fedcf  pop rdi                                       
  e8fedd0  pop rsi                                       
  e8fedd1  pop rbp                                       
  e8fedd2  ret                                           

loc_e8fedd3:  ; from e8feb3b
  e8fedd3  mov ecx,5                                     
  e8fedd8  call 0xEEC5A00                                ; -> sub_eec5a00

loc_e8feddd:  ; from e8feb48
  e8feddd  mov dword ptr [rsi+0x4C],0x7FFFFFFE           
  e8fede4  mov ecx,6                                     
  e8fede9  call 0xEEC5A00                                ; -> sub_eec5a00
  e8fedee  int3                                          
  e8fedef  nop                                           
  e8fedf0  mov [rsp+0x10],rdx                            
  e8fedf5  push rbp                                      
  e8fedf6  push rsi                                      
  e8fedf7  push rdi                                      
  e8fedf8  sub rsp,0x40                                  
  e8fedfc  lea rbp,[rdx+0x80]                            
  e8fee03  movaps [rsp+0x30],xmm6                        
  e8fee08  lea rcx,[rbp+0x68]                            
  e8fee0c  call 0x7E6D0                                  ; -> sub_7e6d0
  e8fee11  movaps xmm6,[rsp+0x30]                        
  e8fee16  add rsp,0x40                                  
  e8fee1a  pop rdi                                       
  e8fee1b  pop rsi                                       
  e8fee1c  pop rbp                                       
  e8fee1d  ret                                           
  e8fee1e  xchg ax,ax                                    
  e8fee20  mov [rsp+0x10],rdx                            
  e8fee25  push rbp                                      
  e8fee26  push rsi                                      
  e8fee27  push rdi                                      
  e8fee28  sub rsp,0x40                                  
  e8fee2c  lea rbp,[rdx+0x80]                            
  e8fee33  movaps [rsp+0x30],xmm6                        
  e8fee38  lea rcx,[rbp+0x50]                            
  e8fee3c  call 0x7E6D0                                  ; -> sub_7e6d0
  e8fee41  movaps xmm6,[rsp+0x30]                        
  e8fee46  add rsp,0x40                                  
  e8fee4a  pop rdi                                       
  e8fee4b  pop rsi                                       
  e8fee4c  pop rbp                                       
  e8fee4d  ret                                           
  e8fee4e  xchg ax,ax                                    
  e8fee50  mov [rsp+0x10],rdx                            
  e8fee55  push rbp                                      
  e8fee56  push rsi                                      
  e8fee57  push rdi                                      
  e8fee58  sub rsp,0x40                                  
  e8fee5c  lea rbp,[rdx+0x80]                            
  e8fee63  movaps [rsp+0x30],xmm6                        
  e8fee68  lea rcx,[rbp+0x50]                            
  e8fee6c  call 0x7E6D0                                  ; -> sub_7e6d0
  e8fee71  movaps xmm6,[rsp+0x30]                        
  e8fee76  add rsp,0x40                                  
  e8fee7a  pop rdi                                       
  e8fee7b  pop rsi                                       
  e8fee7c  pop rbp                                       
  e8fee7d  ret                                           
  e8fee7e  int3                                          
  e8fee7f  int3                                          

loc_e8fee80:  ; from e8fed39, e8ffa74
  e8fee80  push rbp                                      
  e8fee81  push r15                                      
  e8fee83  push r14                                      
  e8fee85  push r13                                      
  e8fee87  push r12                                      
  e8fee89  push rsi                                      
  e8fee8a  push rdi                                      
  e8fee8b  push rbx                                      
  e8fee8c  sub rsp,0x138                                 
  e8fee93  lea rbp,[rsp+0x80]                            
  e8fee9b  mov qword ptr [rbp+0xB0],0xFFFFFFFFFFFFFFFE   
  e8feea6  mov r14,rcx                                   
  e8feea9  xorps xmm0,xmm0                               
  e8feeac  movaps [rbp+0x90],xmm0                        
  e8feeb3  mov qword ptr [rbp+0xA0],0                    
  e8feebe  call 0xEEC59F0                                ; -> sub_eec59f0
  e8feec3  test eax,eax                                  
  e8feec5  jne 0xE8FF803                                 ; -> loc_e8ff803
  e8feecb  cmp dword ptr [r14+0x4C],0x7FFFFFFF           
  e8feed3  je 0xE8FF80E                                  ; -> loc_e8ff80e
  e8feed9  cmp byte ptr [r14+0xD8],1                     
  e8feee1  jne 0xE8FF7A2                                 ; -> loc_e8ff7a2
  e8feee7  call 0xEEC5920                                ; -> sub_eec5920
  e8feeec  mov rsi,rax                                   
  e8feeef  call 0xEEC5930                                ; -> sub_eec5930
  e8feef4  cmp rsi,0x16E3600                             
  e8feefb  je short 0xE8FEF1C                            ; -> loc_e8fef1c
  e8feefd  cmp rsi,0x989680                              
  e8fef04  jne short 0xE8FEF83                           ; -> loc_e8fef83
  e8fef06  imul rax,0x64                                 
  e8fef0a  cmp rax,[r14+0xE0]                            
  e8fef11  jge 0xE8FEFCF                                 ; -> loc_e8fefcf
  e8fef17  jmp 0xE8FF7A2                                 ; -> loc_e8ff7a2

loc_e8fef1c:  ; from e8feefb
  e8fef1c  mov r9,0xB2F4FC0794908CF3                     
  e8fef26  mov rcx,rax                                   
  e8fef29  imul r9                                       
  e8fef2c  mov r8,rdx                                    
  e8fef2f  add r8,rcx                                    
  e8fef32  mov rax,r8                                    
  e8fef35  shr rax,0x3F                                  
  e8fef39  sar r8,0x18                                   
  e8fef3d  add r8,rax                                    
  e8fef40  imul rax,r8,0x16E3600                         
  e8fef47  sub rcx,rax                                   
  e8fef4a  imul rcx,0x3B9ACA00                           
  e8fef51  mov rax,rcx                                   
  e8fef54  imul r9                                       
  e8fef57  mov rax,rdx                                   
  e8fef5a  imul rdx,r8,0x3B9ACA00                        
  e8fef61  add rax,rcx                                   
  e8fef64  mov rcx,rax                                   
  e8fef67  shr rcx,0x3F                                  
  e8fef6b  sar rax,0x18                                  
  e8fef6f  add rax,rcx                                   
  e8fef72  add rax,rdx                                   
  e8fef75  cmp rax,[r14+0xE0]                            
  e8fef7c  jge short 0xE8FEFCF                           ; -> loc_e8fefcf
  e8fef7e  jmp 0xE8FF7A2                                 ; -> loc_e8ff7a2

loc_e8fef83:  ; from e8fef04
  e8fef83  mov rcx,rax                                   
  e8fef86  or rcx,rsi                                    
  e8fef89  shr rcx,0x20                                  
  e8fef8d  je short 0xE8FEF96                            ; -> loc_e8fef96
  e8fef8f  cqo                                           
  e8fef91  idiv rsi                                      
  e8fef94  jmp short 0xE8FEF9A                           ; -> loc_e8fef9a

loc_e8fef96:  ; from e8fef8d
  e8fef96  xor edx,edx                                   
  e8fef98  div esi                                       

loc_e8fef9a:  ; from e8fef94
  e8fef9a  imul rcx,rax,0x3B9ACA00                       
  e8fefa1  imul rax,rdx,0x3B9ACA00                       
  e8fefa8  mov rdx,rax                                   
  e8fefab  or rdx,rsi                                    
  e8fefae  shr rdx,0x20                                  
  e8fefb2  je short 0xE8FEFBB                            ; -> loc_e8fefbb
  e8fefb4  cqo                                           
  e8fefb6  idiv rsi                                      
  e8fefb9  jmp short 0xE8FEFBF                           ; -> loc_e8fefbf

loc_e8fefbb:  ; from e8fefb2
  e8fefbb  xor edx,edx                                   
  e8fefbd  div esi                                       

loc_e8fefbf:  ; from e8fefb9
  e8fefbf  add rax,rcx                                   
  e8fefc2  cmp rax,[r14+0xE0]                            
  e8fefc9  jl 0xE8FF7A2                                  ; -> loc_e8ff7a2

loc_e8fefcf:  ; from e8fef11, e8fef7c
  e8fefcf  mov [rbp+0xA8],r14                            
  e8fefd6  lea rax,[rbp+0x48]                            
  e8fefda  xorps xmm0,xmm0                               
  e8fefdd  movups [rbp+0x48],xmm0                        
  e8fefe1  mov qword ptr [rbp+0x58],0                    
  e8fefe9  mov qword ptr [rbp+0x60],0xF                  
  e8feff1  mov [rbp+0x68],rax                            
  e8feff5  movups [rbp+0x70],xmm0                        
  e8feff9  mov byte ptr [rbp+0x80],0                     
  e8ff000  lea rcx,[0xF08C790]                           ; [data_f08c790]
  e8ff007  mov [rbp+0x40],rcx                            
  e8ff00b  mov [rbp+0x88],rax                            
  e8ff012  lea r8,[0xF537FC6]                            ; [data_f537fc6] "Unsigned Int"
  e8ff019  lea rcx,[rbp+0x40]                            
  e8ff01d  mov edx,0x43504452                            
  e8ff022  xor r9d,r9d                                   
  e8ff025  call 0x72E400                                 ; -> sub_72e400
  e8ff02a  nop                                           
  e8ff02b  mov rax,[rbp+0x40]                            
  e8ff02f  mov rax,[rax+0x38]                            
  e8ff033  lea r8,[0xF537FC6]                            ; [data_f537fc6] "Unsigned Int"
  e8ff03a  lea rcx,[rbp+0x40]                            
  e8ff03e  xor edx,edx                                   
  e8ff040  xor r9d,r9d                                   
  e8ff043  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8ff049  nop                                           
  e8ff04a  mov rax,[rbp+0xA8]                            
  e8ff051  mov edx,[rax+0x78]                            
  e8ff054  mov rax,[rbp+0x40]                            
  e8ff058  mov rax,[rax+0x38]                            
  e8ff05c  lea r8,[0xF537FC6]                            ; [data_f537fc6] "Unsigned Int"
  e8ff063  lea rcx,[rbp+0x40]                            
  e8ff067  xor r9d,r9d                                   
  e8ff06a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8ff070  nop                                           
  e8ff071  mov rax,[rbp+0xA8]                            
  e8ff078  mov edx,[rax+0x7C]                            
  e8ff07b  mov rax,[rbp+0x40]                            
  e8ff07f  mov rax,[rax+0x38]                            
  e8ff083  lea r8,[0xF537FC6]                            ; [data_f537fc6] "Unsigned Int"
  e8ff08a  lea rcx,[rbp+0x40]                            
  e8ff08e  xor r9d,r9d                                   
  e8ff091  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8ff097  nop                                           
  e8ff098  mov rax,[rbp+0xA8]                            
  e8ff09f  mov edx,[rax+0x80]                            
  e8ff0a5  mov rax,[rbp+0x40]                            
  e8ff0a9  mov rax,[rax+0x38]                            
  e8ff0ad  lea r8,[0xF537FC6]                            ; [data_f537fc6] "Unsigned Int"
  e8ff0b4  lea rcx,[rbp+0x40]                            
  e8ff0b8  xor r9d,r9d                                   
  e8ff0bb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8ff0c1  nop                                           
  e8ff0c2  mov rax,[rbp+0xA8]                            
  e8ff0c9  mov edx,[rax+0x84]                            
  e8ff0cf  mov rax,[rbp+0x40]                            
  e8ff0d3  mov rax,[rax+0x38]                            
  e8ff0d7  lea r8,[0xF537FC6]                            ; [data_f537fc6] "Unsigned Int"
  e8ff0de  lea rcx,[rbp+0x40]                            
  e8ff0e2  xor r9d,r9d                                   
  e8ff0e5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8ff0eb  nop                                           
  e8ff0ec  mov rax,[rbp+0xA8]                            
  e8ff0f3  mov r15,[rax+0xA0]                            
  e8ff0fa  lea rsi,[0xF7D65C8]                           ; [data_f7d65c8] "Unsigned Int 64"
  e8ff101  lea rdi,[rbp+0x40]                            
  e8ff105  lea rbx,[0xF537FC6]                           ; [data_f537fc6] "Unsigned Int"
  e8ff10c  mov r12,r15                                   
  e8ff10f  jmp short 0xE8FF128                           ; -> loc_e8ff128
  e8ff111  nop [rax+rax]                                 

loc_e8ff120:  ; from e8ff1e1, e8ff1ea
  e8ff120  mov [rbp+0x68],rcx                            
  e8ff124  mov [rbp+0x70],rax                            

loc_e8ff128:  ; from e8ff10f
  e8ff128  mov r12,[r12]                                 
  e8ff12c  cmp r12,r15                                   
  e8ff12f  je 0xE8FF1EF                                  ; -> loc_e8ff1ef
  e8ff135  mov rdx,[r12+0x10]                            
  e8ff13a  mov rax,[rbp+0x40]                            
  e8ff13e  mov rax,[rax+0x50]                            
  e8ff142  mov rcx,rdi                                   
  e8ff145  mov r8,rsi                                    
  e8ff148  xor r9d,r9d                                   
  e8ff14b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e8ff151  nop                                           
  e8ff152  mov edx,[r12+0x20]                            
  ... (--max 400)
```

## CALLERS
```
  0x67c9c20 sub_67c9c20 size 0x966
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x14a0c0    sub_14a0c0        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_14a0c0.cpp;src\client\features\render\native\helpers\sub_14a0c0.h
  0x773320    sub_773320        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_773320.cpp;src\client\features\render\native\helpers\sub_773320.h
  0xeec5920   sub_eec5920       unknown     [open]     [proven]  unresolved
  0xeec5930   sub_eec5930       unknown     [open]     [proven]  unresolved
  0xeec59f0   sub_eec59f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec59f0.cpp;src\client\features\render\native\helpers\sub_eec59f0.h
  0xeec5a00   sub_eec5a00       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a00.cpp;src\client\features\render\native\helpers\sub_eec5a00.h
  0xeec5a10   sub_eec5a10       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a10.cpp;src\client\features\render\native\helpers\sub_eec5a10.h

## STRINGS AND RIP REFS
```
  0xf828df6  "void __cdecl dragon::utils::PipelineDiskCache::tick(void)"
  0xf57ab7f  "D:\a\_work\1\s\handheld\src-external\RenderDragon\src\Utility\PipelineDiskCache.cpp"
```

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
  (none in ctx_deadends.md for target or its direct callees/callers)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

