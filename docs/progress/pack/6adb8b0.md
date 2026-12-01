# ctxpack build 0x6adb8b0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=6adb8b0.md:bae39db282b097d849cf5c35bcabc66fdb1f8af12c7c1b5d91bc062af1fb2944,liftsrc=sub_6adb8b0.cpp:be3b2292c0dae2928220abe2d9fb456b6c78c084a5aee4c561c9d53bf1d1d673,liftsrc=sub_6adb8b0.h:697051d54fd010dfa34af531d2995f0f0ce10c625825c710a0dc00a0692c5574,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x6adb8b0
  size       : 0x73f (1855 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 9 (direct), depth 1
  callers    : 5

## EXACT LISTING (0x6adb8b0..0x6adbfef)
```
sub_6adb8b0  [0x6adb8b0..0x6add8b0)  size 0x2000  5 xrefs in
  6adb8b0  push rbp                                      
  6adb8b1  push r14                                      
  6adb8b3  push rsi                                      
  6adb8b4  push rdi                                      
  6adb8b5  push rbx                                      
  6adb8b6  sub rsp,0x1D0                                 
  6adb8bd  lea rbp,[rsp+0x80]                            
  6adb8c5  mov qword ptr [rbp+0x148],0xFFFFFFFFFFFFFFFE  
  6adb8d0  mov rsi,rdx                                   
  6adb8d3  mov rbx,rcx                                   
  6adb8d6  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6adb8dd  mov rax,[rcx]                                 
  6adb8e0  mov rax,[rax+8]                               
  6adb8e4  mov edx,0x58                                  
  6adb8e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adb8ef  mov rdi,rax                                   
  6adb8f2  test rax,rax                                  
  6adb8f5  je 0x6ADBFE0                                  ; -> loc_6adbfe0

loc_6adb8fb:  ; from 6adbfea
  6adb8fb  xorps xmm0,xmm0                               
  6adb8fe  movups [rdi+0x40],xmm0                        
  6adb902  movups [rdi+0x30],xmm0                        
  6adb906  movups [rdi+0x20],xmm0                        
  6adb90a  movups [rdi+0x10],xmm0                        
  6adb90e  movups [rdi],xmm0                             
  6adb911  mov dword ptr [rdi+0x50],0                    
  6adb918  mov [rbp+0x140],rbx                           
  6adb91f  mov [rbx],rdi                                 ; W a0+0x0
  6adb922  movzx r8d,byte ptr [rsi+0xA]                  ; R a1+0xA
  6adb927  lea rdx,[rbp+0xE0]                            
  6adb92e  mov rcx,rdi                                   
  6adb931  call 0x6ADC170                                ; -> sub_6adc170
  6adb936  nop                                           
  6adb937  lea rdx,[rbp+0x110]                           
  6adb93e  mov rcx,rdi                                   
  6adb941  call 0x6ADC550                                ; -> sub_6adc550
  6adb946  nop                                           
  6adb947  xorps xmm0,xmm0                               
  6adb94a  movaps [rbp-0x40],xmm0                        
  6adb94e  mov rax,[rbp+0xE8]                            
  6adb955  test rax,rax                                  
  6adb958  je short 0x6ADB967                            ; -> loc_6adb967
  6adb95a  lock inc dword ptr [rax+8]                    
  6adb95e  mov rax,[rbp+0xE8]                            
  6adb965  jmp short 0x6ADB969                           ; -> loc_6adb969

loc_6adb967:  ; from 6adb958
  6adb967  xor eax,eax                                   

loc_6adb969:  ; from 6adb965
  6adb969  mov rcx,[rbp+0xE0]                            
  6adb970  mov [rbp-0x40],rcx                            
  6adb974  mov [rbp-0x38],rax                            
  6adb978  movaps [rbp-0x30],xmm0                        
  6adb97c  mov rax,[rbp+0x118]                           
  6adb983  test rax,rax                                  
  6adb986  je short 0x6ADB995                            ; -> loc_6adb995
  6adb988  lock inc dword ptr [rax+8]                    
  6adb98c  mov r14,[rbp+0x118]                           
  6adb993  jmp short 0x6ADB998                           ; -> loc_6adb998

loc_6adb995:  ; from 6adb986
  6adb995  xor r14d,r14d                                 

loc_6adb998:  ; from 6adb993
  6adb998  mov rbx,[rbp+0x110]                           
  6adb99f  mov [rbp-0x30],rbx                            
  6adb9a3  mov [rbp-0x28],r14                            
  6adb9a7  lea rdx,[rbp-0x30]                            
  6adb9ab  lea r8,[rbp-0x40]                             
  6adb9af  mov rcx,rdi                                   
  6adb9b2  call 0x68BDE60                                ; -> sub_68bde60
  6adb9b7  nop                                           
  6adb9b8  mov rax,[rbp+0x140]                           
  6adb9bf  mov rdi,[rax]                                 
  6adb9c2  lea rdx,[rbp+0x120]                           
  6adb9c9  mov rcx,rdi                                   
  6adb9cc  call 0x6ADC930                                ; -> sub_6adc930
  6adb9d1  nop                                           
  6adb9d2  xorps xmm0,xmm0                               
  6adb9d5  movaps [rbp-0x20],xmm0                        
  6adb9d9  test r14,r14                                  
  6adb9dc  je short 0x6ADB9F3                            ; -> loc_6adb9f3
  6adb9de  lock inc dword ptr [r14+8]                    
  6adb9e3  mov rbx,[rbp+0x110]                           
  6adb9ea  mov rax,[rbp+0x118]                           
  6adb9f1  jmp short 0x6ADB9F5                           ; -> loc_6adb9f5

loc_6adb9f3:  ; from 6adb9dc
  6adb9f3  xor eax,eax                                   

loc_6adb9f5:  ; from 6adb9f1
  6adb9f5  mov [rbp-0x20],rbx                            
  6adb9f9  mov [rbp-0x18],rax                            
  6adb9fd  movaps [rbp-0x10],xmm0                        
  6adba01  mov rax,[rbp+0x128]                           
  6adba08  test rax,rax                                  
  6adba0b  je short 0x6ADBA1A                            ; -> loc_6adba1a
  6adba0d  lock inc dword ptr [rax+8]                    
  6adba11  mov r14,[rbp+0x128]                           
  6adba18  jmp short 0x6ADBA1D                           ; -> loc_6adba1d

loc_6adba1a:  ; from 6adba0b
  6adba1a  xor r14d,r14d                                 

loc_6adba1d:  ; from 6adba18
  6adba1d  mov rbx,[rbp+0x120]                           
  6adba24  mov [rbp-0x10],rbx                            
  6adba28  mov [rbp-8],r14                               
  6adba2c  lea rdx,[rbp-0x10]                            
  6adba30  lea r8,[rbp-0x20]                             
  6adba34  mov rcx,rdi                                   
  6adba37  call 0x68BDE60                                ; -> sub_68bde60
  6adba3c  nop                                           
  6adba3d  mov rax,[rbp+0x140]                           
  6adba44  mov rdi,[rax]                                 
  6adba47  lea rdx,[rbp+0xF0]                            
  6adba4e  mov rcx,rdi                                   
  6adba51  call 0x6ADCD10                                ; -> sub_6adcd10
  6adba56  nop                                           
  6adba57  xorps xmm0,xmm0                               
  6adba5a  movaps [rbp],xmm0                             
  6adba5e  test r14,r14                                  
  6adba61  je short 0x6ADBA78                            ; -> loc_6adba78
  6adba63  lock inc dword ptr [r14+8]                    
  6adba68  mov rbx,[rbp+0x120]                           
  6adba6f  mov rax,[rbp+0x128]                           
  6adba76  jmp short 0x6ADBA7A                           ; -> loc_6adba7a

loc_6adba78:  ; from 6adba61
  6adba78  xor eax,eax                                   

loc_6adba7a:  ; from 6adba76
  6adba7a  mov [rbp],rbx                                 
  6adba7e  mov [rbp+8],rax                               
  6adba82  movaps [rbp+0x10],xmm0                        
  6adba86  mov rax,[rbp+0xF8]                            
  6adba8d  test rax,rax                                  
  6adba90  je short 0x6ADBA9F                            ; -> loc_6adba9f
  6adba92  lock inc dword ptr [rax+8]                    
  6adba96  mov rbx,[rbp+0xF8]                            
  6adba9d  jmp short 0x6ADBAA1                           ; -> loc_6adbaa1

loc_6adba9f:  ; from 6adba90
  6adba9f  xor ebx,ebx                                   

loc_6adbaa1:  ; from 6adba9d
  6adbaa1  mov rax,[rbp+0xF0]                            
  6adbaa8  mov [rbp+0x10],rax                            
  6adbaac  mov [rbp+0x18],rbx                            
  6adbab0  lea rdx,[rbp+0x10]                            
  6adbab4  mov r8,rbp                                    
  6adbab7  mov rcx,rdi                                   
  6adbaba  call 0x68BDE60                                ; -> sub_68bde60
  6adbabf  nop                                           
  6adbac0  mov rax,[rbp+0x140]                           
  6adbac7  mov rdi,[rax]                                 
  6adbaca  movzx r9d,byte ptr [rsi+9]                    
  6adbacf  lea rdx,[rbp+0x130]                           
  6adbad6  mov rcx,rdi                                   
  6adbad9  mov r8b,1                                     
  6adbadc  call 0x6B05060                                ; -> sub_6b05060
  6adbae1  nop                                           
  6adbae2  mov rdx,[rdi+0x20]                            
  6adbae6  cmp rdx,[rdi+0x28]                            
  6adbaea  je short 0x6ADBB1C                            ; -> loc_6adbb1c
  6adbaec  xorps xmm0,xmm0                               
  6adbaef  movups [rdx],xmm0                             
  6adbaf2  mov rax,[rbp+0x138]                           
  6adbaf9  test rax,rax                                  
  6adbafc  je short 0x6ADBB2F                            ; -> loc_6adbb2f
  6adbafe  lock inc dword ptr [rax+8]                    
  6adbb02  mov rax,[rbp+0x140]                           
  6adbb09  mov rcx,[rax]                                 
  6adbb0c  mov rax,[rbp+0x138]                           
  6adbb13  mov rbx,[rbp+0xF8]                            
  6adbb1a  jmp short 0x6ADBB34                           ; -> loc_6adbb34

loc_6adbb1c:  ; from 6adbaea
  6adbb1c  lea rcx,[rdi+0x18]                            
  6adbb20  lea r8,[rbp+0x130]                            
  6adbb27  call 0x1C9FF30                                ; -> sub_1c9ff30
  6adbb2c  nop                                           
  6adbb2d  jmp short 0x6ADBB4A                           ; -> loc_6adbb4a

loc_6adbb2f:  ; from 6adbafc
  6adbb2f  xor eax,eax                                   
  6adbb31  mov rcx,rdi                                   

loc_6adbb34:  ; from 6adbb1a
  6adbb34  mov r8,[rbp+0x130]                            
  6adbb3b  mov [rdx],r8                                  
  6adbb3e  mov [rdx+8],rax                               
  6adbb42  add qword ptr [rdi+0x20],0x10                 
  6adbb47  mov rdi,rcx                                   

loc_6adbb4a:  ; from 6adbb2d
  6adbb4a  xorps xmm0,xmm0                               
  6adbb4d  movaps [rbp+0x20],xmm0                        
  6adbb51  test rbx,rbx                                  
  6adbb54  je short 0x6ADBB63                            ; -> loc_6adbb63
  6adbb56  lock inc dword ptr [rbx+8]                    
  6adbb5a  mov rax,[rbp+0xF8]                            
  6adbb61  jmp short 0x6ADBB65                           ; -> loc_6adbb65

loc_6adbb63:  ; from 6adbb54
  6adbb63  xor eax,eax                                   

loc_6adbb65:  ; from 6adbb61
  6adbb65  mov rcx,[rbp+0xF0]                            
  6adbb6c  mov [rbp+0x20],rcx                            
  6adbb70  mov [rbp+0x28],rax                            
  6adbb74  movaps [rbp+0x30],xmm0                        
  6adbb78  mov rax,[rbp+0x138]                           
  6adbb7f  test rax,rax                                  
  6adbb82  je short 0x6ADBB91                            ; -> loc_6adbb91
  6adbb84  lock inc dword ptr [rax+8]                    
  6adbb88  mov rax,[rbp+0x138]                           
  6adbb8f  jmp short 0x6ADBB93                           ; -> loc_6adbb93

loc_6adbb91:  ; from 6adbb82
  6adbb91  xor eax,eax                                   

loc_6adbb93:  ; from 6adbb8f
  6adbb93  mov rcx,[rbp+0x130]                           
  6adbb9a  mov [rbp+0x30],rcx                            
  6adbb9e  mov [rbp+0x38],rax                            
  6adbba2  lea rdx,[rbp+0x30]                            
  6adbba6  lea r8,[rbp+0x20]                             
  6adbbaa  mov rcx,rdi                                   
  6adbbad  call 0x68BDE60                                ; -> sub_68bde60
  6adbbb2  nop                                           
  6adbbb3  mov rax,[rbp+0x140]                           
  6adbbba  mov rcx,[rax]                                 
  6adbbbd  xorps xmm0,xmm0                               
  6adbbc0  movaps [rbp+0x40],xmm0                        
  6adbbc4  mov rax,[rbp+0x118]                           
  6adbbcb  test rax,rax                                  
  6adbbce  je short 0x6ADBBDD                            ; -> loc_6adbbdd
  6adbbd0  lock inc dword ptr [rax+8]                    
  6adbbd4  mov rax,[rbp+0x118]                           
  6adbbdb  jmp short 0x6ADBBDF                           ; -> loc_6adbbdf

loc_6adbbdd:  ; from 6adbbce
  6adbbdd  xor eax,eax                                   

loc_6adbbdf:  ; from 6adbbdb
  6adbbdf  mov rdx,[rbp+0x110]                           
  6adbbe6  mov [rbp+0x40],rdx                            
  6adbbea  mov [rbp+0x48],rax                            
  6adbbee  movaps [rbp+0x50],xmm0                        
  6adbbf2  mov rax,[rbp+0x138]                           
  6adbbf9  test rax,rax                                  
  6adbbfc  je short 0x6ADBC0B                            ; -> loc_6adbc0b
  6adbbfe  lock inc dword ptr [rax+8]                    
  6adbc02  mov rdi,[rbp+0x138]                           
  6adbc09  jmp short 0x6ADBC0D                           ; -> loc_6adbc0d

loc_6adbc0b:  ; from 6adbbfc
  6adbc0b  xor edi,edi                                   

loc_6adbc0d:  ; from 6adbc09
  6adbc0d  mov rax,[rbp+0x130]                           
  6adbc14  mov [rbp+0x50],rax                            
  6adbc18  mov [rbp+0x58],rdi                            
  6adbc1c  lea rdx,[rbp+0x50]                            
  6adbc20  lea r8,[rbp+0x40]                             
  6adbc24  call 0x68BDE60                                ; -> sub_68bde60
  6adbc29  nop                                           
  6adbc2a  cmp byte ptr [rsi+4],1                        
  6adbc2e  jne short 0x6ADBCA7                           ; -> loc_6adbca7
  6adbc30  mov rax,[rbp+0x140]                           
  6adbc37  mov rcx,[rax]                                 
  6adbc3a  xorps xmm0,xmm0                               
  6adbc3d  movaps [rbp+0x60],xmm0                        
  6adbc41  mov rax,[rbp+0x128]                           
  6adbc48  test rax,rax                                  
  6adbc4b  je short 0x6ADBC61                            ; -> loc_6adbc61
  6adbc4d  lock inc dword ptr [rax+8]                    
  6adbc51  mov rax,[rbp+0x128]                           
  6adbc58  mov rdi,[rbp+0x138]                           
  6adbc5f  jmp short 0x6ADBC63                           ; -> loc_6adbc63

loc_6adbc61:  ; from 6adbc4b
  6adbc61  xor eax,eax                                   

loc_6adbc63:  ; from 6adbc5f
  6adbc63  mov rdx,[rbp+0x120]                           
  6adbc6a  mov [rbp+0x60],rdx                            
  6adbc6e  mov [rbp+0x68],rax                            
  6adbc72  movaps [rbp+0x70],xmm0                        
  6adbc76  test rdi,rdi                                  
  6adbc79  je short 0x6ADBC88                            ; -> loc_6adbc88
  6adbc7b  lock inc dword ptr [rdi+8]                    
  6adbc7f  mov rdi,[rbp+0x138]                           
  6adbc86  jmp short 0x6ADBC8A                           ; -> loc_6adbc8a

loc_6adbc88:  ; from 6adbc79
  6adbc88  xor edi,edi                                   

loc_6adbc8a:  ; from 6adbc86
  6adbc8a  mov rax,[rbp+0x130]                           
  6adbc91  mov [rbp+0x70],rax                            
  6adbc95  mov [rbp+0x78],rdi                            
  6adbc99  lea rdx,[rbp+0x70]                            
  6adbc9d  lea r8,[rbp+0x60]                             
  6adbca1  call 0x68BDE60                                ; -> sub_68bde60
  6adbca6  nop                                           

loc_6adbca7:  ; from 6adbc2e
  6adbca7  cmp byte ptr [rsi+5],1                        
  6adbcab  mov rbx,[rbp+0x140]                           
  6adbcb2  jne 0x6ADBEC3                                 ; -> loc_6adbec3
  6adbcb8  mov rdi,[rbx]                                 
  6adbcbb  mov rax,[rsi+0x1C]                            
  6adbcbf  mov [rbp-0x50],rax                            
  6adbcc3  movups xmm0,[rsi+0xC]                         
  6adbcc7  movaps [rbp-0x60],xmm0                        
  6adbccb  lea rdx,[rbp+0x100]                           
  6adbcd2  lea r8,[rbp-0x60]                             
  6adbcd6  mov rcx,rdi                                   
  6adbcd9  call 0x6ADD0F0                                ; -> sub_6add0f0
  6adbcde  nop                                           
  6adbcdf  xorps xmm0,xmm0                               
  6adbce2  movaps [rbp+0x80],xmm0                        
  6adbce9  mov rax,[rbp+0x128]                           
  6adbcf0  test rax,rax                                  
  6adbcf3  je short 0x6ADBD02                            ; -> loc_6adbd02
  6adbcf5  lock inc dword ptr [rax+8]                    
  6adbcf9  mov rax,[rbp+0x128]                           
  6adbd00  jmp short 0x6ADBD04                           ; -> loc_6adbd04

loc_6adbd02:  ; from 6adbcf3
  6adbd02  xor eax,eax                                   

loc_6adbd04:  ; from 6adbd00
  6adbd04  mov rcx,[rbp+0x120]                           
  6adbd0b  mov [rbp+0x80],rcx                            
  6adbd12  mov [rbp+0x88],rax                            
  6adbd19  movaps [rbp+0x90],xmm0                        
  6adbd20  mov rax,[rbp+0x108]                           
  6adbd27  test rax,rax                                  
  6adbd2a  je short 0x6ADBD39                            ; -> loc_6adbd39
  6adbd2c  lock inc dword ptr [rax+8]                    
  6adbd30  mov rsi,[rbp+0x108]                           
  6adbd37  jmp short 0x6ADBD3B                           ; -> loc_6adbd3b

loc_6adbd39:  ; from 6adbd2a
  6adbd39  xor esi,esi                                   

loc_6adbd3b:  ; from 6adbd37
  6adbd3b  mov rax,[rbp+0x100]                           
  6adbd42  mov [rbp+0x90],rax                            
  6adbd49  mov [rbp+0x98],rsi                            
  6adbd50  lea rdx,[rbp+0x90]                            
  6adbd57  lea r8,[rbp+0x80]                             
  6adbd5e  mov rcx,rdi                                   
  6adbd61  call 0x68BDE60                                ; -> sub_68bde60
  6adbd66  nop                                           
  6adbd67  mov rax,[rbp+0x140]                           
  6adbd6e  mov rcx,[rax]                                 
  6adbd71  xorps xmm0,xmm0                               
  6adbd74  movaps [rbp+0xA0],xmm0                        
  6adbd7b  mov rax,[rbp+0x118]                           
  6adbd82  test rax,rax                                  
  6adbd85  je short 0x6ADBD9B                            ; -> loc_6adbd9b
  6adbd87  lock inc dword ptr [rax+8]                    
  6adbd8b  mov rax,[rbp+0x118]                           
  6adbd92  mov rsi,[rbp+0x108]                           
  6adbd99  jmp short 0x6ADBD9D                           ; -> loc_6adbd9d

loc_6adbd9b:  ; from 6adbd85
  6adbd9b  xor eax,eax                                   

loc_6adbd9d:  ; from 6adbd99
  6adbd9d  mov rdx,[rbp+0x110]                           
  6adbda4  mov [rbp+0xA0],rdx                            
  6adbdab  mov [rbp+0xA8],rax                            
  6adbdb2  movaps [rbp+0xB0],xmm0                        
  6adbdb9  test rsi,rsi                                  
  6adbdbc  je short 0x6ADBDCB                            ; -> loc_6adbdcb
  6adbdbe  lock inc dword ptr [rsi+8]                    
  6adbdc2  mov rdi,[rbp+0x108]                           
  6adbdc9  jmp short 0x6ADBDCD                           ; -> loc_6adbdcd

loc_6adbdcb:  ; from 6adbdbc
  6adbdcb  xor edi,edi                                   

loc_6adbdcd:  ; from 6adbdc9
  6adbdcd  mov rsi,[rbp+0x100]                           
  6adbdd4  mov [rbp+0xB0],rsi                            
  6adbddb  mov [rbp+0xB8],rdi                            
  6adbde2  lea rdx,[rbp+0xB0]                            
  6adbde9  lea r8,[rbp+0xA0]                             
  6adbdf0  call 0x68BDE60                                ; -> sub_68bde60
  6adbdf5  nop                                           
  6adbdf6  mov rax,[rbp+0x140]                           
  6adbdfd  mov rcx,[rax]                                 
  6adbe00  xorps xmm0,xmm0                               
  6adbe03  movaps [rbp+0xC0],xmm0                        
  6adbe0a  test rdi,rdi                                  
  6adbe0d  je short 0x6ADBE23                            ; -> loc_6adbe23
  6adbe0f  lock inc dword ptr [rdi+8]                    
  6adbe13  mov rsi,[rbp+0x100]                           
  6adbe1a  mov rax,[rbp+0x108]                           
  6adbe21  jmp short 0x6ADBE25                           ; -> loc_6adbe25

loc_6adbe23:  ; from 6adbe0d
  6adbe23  xor eax,eax                                   

loc_6adbe25:  ; from 6adbe21
  6adbe25  mov [rbp+0xC0],rsi                            
  6adbe2c  mov [rbp+0xC8],rax                            
  6adbe33  movaps [rbp+0xD0],xmm0                        
  6adbe3a  mov rax,[rbp+0x138]                           
  6adbe41  test rax,rax                                  
  6adbe44  je short 0x6ADBE53                            ; -> loc_6adbe53
  6adbe46  lock inc dword ptr [rax+8]                    
  6adbe4a  mov rax,[rbp+0x138]                           
  6adbe51  jmp short 0x6ADBE55                           ; -> loc_6adbe55

loc_6adbe53:  ; from 6adbe44
  6adbe53  xor eax,eax                                   

loc_6adbe55:  ; from 6adbe51
  6adbe55  mov rdx,[rbp+0x130]                           
  6adbe5c  mov [rbp+0xD0],rdx                            
  6adbe63  mov [rbp+0xD8],rax                            
  6adbe6a  lea rdx,[rbp+0xD0]                            
  6adbe71  lea r8,[rbp+0xC0]                             
  6adbe78  call 0x68BDE60                                ; -> sub_68bde60
  6adbe7d  nop                                           
  6adbe7e  mov rsi,[rbp+0x108]                           
  6adbe85  test rsi,rsi                                  
  6adbe88  je short 0x6ADBEB5                            ; -> loc_6adbeb5
  6adbe8a  lock dec dword ptr [rsi+8]                    
  6adbe8e  jne short 0x6ADBEB5                           ; -> loc_6adbeb5
  6adbe90  mov rax,[rsi]                                 
  6adbe93  mov rax,[rax]                                 
  6adbe96  mov rcx,rsi                                   
  6adbe99  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adbe9f  lock dec dword ptr [rsi+0xC]                  
  6adbea3  jne short 0x6ADBEB5                           ; -> loc_6adbeb5
  6adbea5  mov rax,[rsi]                                 
  6adbea8  mov rax,[rax+8]                               
  6adbeac  mov rcx,rsi                                   
  6adbeaf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6adbeb5:  ; from 6adbe88, 6adbe8e, 6adbea3
  6adbeb5  mov rdi,[rbp+0x138]                           
  6adbebc  mov rbx,[rbp+0x140]                           

loc_6adbec3:  ; from 6adbcb2
  6adbec3  test rdi,rdi                                  
  6adbec6  je short 0x6ADBEF3                            ; -> loc_6adbef3
  6adbec8  lock dec dword ptr [rdi+8]                    
  6adbecc  jne short 0x6ADBEF3                           ; -> loc_6adbef3
  6adbece  mov rax,[rdi]                                 
  6adbed1  mov rax,[rax]                                 
  6adbed4  mov rcx,rdi                                   
  6adbed7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adbedd  lock dec dword ptr [rdi+0xC]                  
  6adbee1  jne short 0x6ADBEF3                           ; -> loc_6adbef3
  6adbee3  mov rax,[rdi]                                 
  6adbee6  mov rax,[rax+8]                               
  6adbeea  mov rcx,rdi                                   
  6adbeed  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6adbef3:  ; from 6adbec6, 6adbecc, 6adbee1
  6adbef3  mov rsi,[rbp+0xF8]                            
  6adbefa  test rsi,rsi                                  
  6adbefd  je short 0x6ADBF2A                            ; -> loc_6adbf2a
  6adbeff  lock dec dword ptr [rsi+8]                    
  6adbf03  jne short 0x6ADBF2A                           ; -> loc_6adbf2a
  6adbf05  mov rax,[rsi]                                 
  6adbf08  mov rax,[rax]                                 
  6adbf0b  mov rcx,rsi                                   
  6adbf0e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adbf14  lock dec dword ptr [rsi+0xC]                  
  6adbf18  jne short 0x6ADBF2A                           ; -> loc_6adbf2a
  6adbf1a  mov rax,[rsi]                                 
  6adbf1d  mov rax,[rax+8]                               
  6adbf21  mov rcx,rsi                                   
  6adbf24  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6adbf2a:  ; from 6adbefd, 6adbf03, 6adbf18
  6adbf2a  mov rsi,[rbp+0x128]                           
  6adbf31  test rsi,rsi                                  
  6adbf34  je short 0x6ADBF61                            ; -> loc_6adbf61
  6adbf36  lock dec dword ptr [rsi+8]                    
  6adbf3a  jne short 0x6ADBF61                           ; -> loc_6adbf61
  6adbf3c  mov rax,[rsi]                                 
  6adbf3f  mov rax,[rax]                                 
  6adbf42  mov rcx,rsi                                   
  6adbf45  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adbf4b  lock dec dword ptr [rsi+0xC]                  
  6adbf4f  jne short 0x6ADBF61                           ; -> loc_6adbf61
  6adbf51  mov rax,[rsi]                                 
  6adbf54  mov rax,[rax+8]                               
  6adbf58  mov rcx,rsi                                   
  6adbf5b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6adbf61:  ; from 6adbf34, 6adbf3a, 6adbf4f
  6adbf61  mov rsi,[rbp+0x118]                           
  6adbf68  test rsi,rsi                                  
  6adbf6b  je short 0x6ADBF98                            ; -> loc_6adbf98
  6adbf6d  lock dec dword ptr [rsi+8]                    
  6adbf71  jne short 0x6ADBF98                           ; -> loc_6adbf98
  6adbf73  mov rax,[rsi]                                 
  6adbf76  mov rax,[rax]                                 
  6adbf79  mov rcx,rsi                                   
  6adbf7c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adbf82  lock dec dword ptr [rsi+0xC]                  
  6adbf86  jne short 0x6ADBF98                           ; -> loc_6adbf98
  6adbf88  mov rax,[rsi]                                 
  6adbf8b  mov rax,[rax+8]                               
  6adbf8f  mov rcx,rsi                                   
  6adbf92  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6adbf98:  ; from 6adbf6b, 6adbf71, 6adbf86
  6adbf98  mov rsi,[rbp+0xE8]                            
  6adbf9f  test rsi,rsi                                  
  6adbfa2  je short 0x6ADBFCF                            ; -> loc_6adbfcf
  6adbfa4  lock dec dword ptr [rsi+8]                    
  6adbfa8  jne short 0x6ADBFCF                           ; -> loc_6adbfcf
  6adbfaa  mov rax,[rsi]                                 
  6adbfad  mov rax,[rax]                                 
  6adbfb0  mov rcx,rsi                                   
  6adbfb3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adbfb9  lock dec dword ptr [rsi+0xC]                  
  6adbfbd  jne short 0x6ADBFCF                           ; -> loc_6adbfcf
  6adbfbf  mov rax,[rsi]                                 
  6adbfc2  mov rax,[rax+8]                               
  6adbfc6  mov rcx,rsi                                   
  6adbfc9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6adbfcf:  ; from 6adbfa2, 6adbfa8, 6adbfbd
  6adbfcf  mov rax,rbx                                   
  6adbfd2  add rsp,0x1D0                                 
  6adbfd9  pop rbx                                       
  6adbfda  pop rdi                                       
  6adbfdb  pop rsi                                       
  6adbfdc  pop r14                                       
  6adbfde  pop rbp                                       
  6adbfdf  ret                                           

loc_6adbfe0:  ; from 6adb8f5
  6adbfe0  mov ecx,0x58                                  
  6adbfe5  call 0x9BC830                                 ; -> sub_9bc830
  6adbfea  jmp 0x6ADB8FB                                 ; -> loc_6adb8fb
  6adbfef  nop                                           
  6adbff0  mov [rsp+0x10],rdx                            
  6adbff5  push rbp                                      
  6adbff6  push r14                                      
  6adbff8  push rsi                                      
  6adbff9  push rdi                                      
  6adbffa  push rbx                                      
  6adbffb  sub rsp,0x20                                  
  6adbfff  lea rbp,[rdx+0x80]                            
  6adc006  lea rcx,[rbp+0x130]                           
  6adc00d  call 0x7E6D0                                  ; -> sub_7e6d0
  6adc012  nop                                           
  6adc013  add rsp,0x20                                  
  6adc017  pop rbx                                       
  6adc018  pop rdi                                       
  6adc019  pop rsi                                       
  6adc01a  pop r14                                       
  6adc01c  pop rbp                                       
  6adc01d  ret                                           
  6adc01e  xchg ax,ax                                    
  6adc020  mov [rsp+0x10],rdx                            
  6adc025  push rbp                                      
  6adc026  push r14                                      
  6adc028  push rsi                                      
  6adc029  push rdi                                      
  6adc02a  push rbx                                      
  6adc02b  sub rsp,0x20                                  
  6adc02f  lea rbp,[rdx+0x80]                            
  6adc036  lea rcx,[rbp+0x130]                           
  6adc03d  call 0x7E6D0                                  ; -> sub_7e6d0
  6adc042  nop                                           
  6adc043  add rsp,0x20                                  
  6adc047  pop rbx                                       
  6adc048  pop rdi                                       
  6adc049  pop rsi                                       
  6adc04a  pop r14                                       
  6adc04c  pop rbp                                       
  6adc04d  ret                                           
  6adc04e  xchg ax,ax                                    
  6adc050  mov [rsp+0x10],rdx                            
  6adc055  push rbp                                      
  6adc056  push r14                                      
  6adc058  push rsi                                      
  6adc059  push rdi                                      
  6adc05a  push rbx                                      
  6adc05b  sub rsp,0x20                                  
  6adc05f  lea rbp,[rdx+0x80]                            
  6adc066  lea rcx,[rbp+0xF0]                            
  6adc06d  call 0x7E6D0                                  ; -> sub_7e6d0
  6adc072  nop                                           
  6adc073  add rsp,0x20                                  
  6adc077  pop rbx                                       
  ... (--max 503)
```

## CALLERS
```
  0x539b7c0 sub_539b7c0 size 0x1c00
  0x539e420 sub_539e420 size 0x17ef
  0x6adf430 sub_6adf430 size 0x899
  0x6e78d90 sub_6e78d90 size 0x10cc
  0x7918c90 sub_7918c90 size 0x5543
  -- 5 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x1c9ff30   sub_1c9ff30       unknown     [open]     [proven]  unresolved
  0x68bde60   sub_68bde60       unknown     [open]     [proven]  unresolved
  0x6adc170   sub_6adc170       unknown     [open]     [proven]  unresolved
  0x6adc550   sub_6adc550       unknown     [open]     [proven]  unresolved
  0x6adc930   sub_6adc930       unknown     [open]     [proven]  unresolved
  0x6adcd10   sub_6adcd10       unknown     [open]     [proven]  unresolved
  0x6add0f0   sub_6add0f0       unknown     [open]     [proven]  unresolved
  0x6b05060   sub_6b05060       unknown     [open]     [proven]  unresolved

## STRINGS AND RIP REFS
  (none)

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
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

