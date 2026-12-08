# ctxpack build 0x6add4f0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=6add4f0.md:1c552aef40144397744beed9f48d4d7adfb1d28a3c123e9b2c50afd6aef23e80,liftsrc=sub_6add4f0.cpp:2abacf3c79ec935380c0288d9ce3c6eb044a322700e610d3cff0e3740384a967,liftsrc=sub_6add4f0.h:484e173345a1b66e3ab8bdc2ca673171a80951e2061838d14defe3bcca8da2c8,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x6add4f0
  size       : 0x15cd (5581 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 14 (direct), depth 1
  callers    : 5

## EXACT LISTING (0x6add4f0..0x6adeabd)
```
sub_6add4f0  [0x6add4f0..0x6adf4f0)  size 0x2000  5 xrefs in
  6add4f0  push rbp                                      
  6add4f1  push r15                                      
  6add4f3  push r14                                      
  6add4f5  push r13                                      
  6add4f7  push r12                                      
  6add4f9  push rsi                                      
  6add4fa  push rdi                                      
  6add4fb  push rbx                                      
  6add4fc  sub rsp,0x3D8                                 
  6add503  lea rbp,[rsp+0x80]                            
  6add50b  movaps [rbp+0x340],xmm6                       
  6add512  mov qword ptr [rbp+0x338],0xFFFFFFFFFFFFFFFE  
  6add51d  mov rdi,rdx                                   
  6add520  mov rsi,rcx                                   
  6add523  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6add52a  mov rax,[rcx]                                 
  6add52d  mov rax,[rax+8]                               
  6add531  mov edx,0x58                                  
  6add536  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6add53c  mov rbx,rax                                   
  6add53f  test rax,rax                                  
  6add542  je 0x6ADEA41                                  ; -> loc_6adea41

loc_6add548:  ; from 6adea4b
  6add548  xorps xmm0,xmm0                               
  6add54b  movups [rbx+0x30],xmm0                        
  6add54f  movups [rbx+0x20],xmm0                        
  6add553  movups [rbx+0x10],xmm0                        
  6add557  movups [rbx],xmm0                             
  6add55a  mov qword ptr [rbx+0x40],0                    
  6add562  mov eax,[rdi+0x38]                            ; R a1+0x38
  6add565  mov [rbx+0x48],eax                            
  6add568  mov eax,[rdi+0x3C]                            ; R a1+0x3C
  6add56b  mov [rbx+0x4C],eax                            
  6add56e  mov eax,[rdi+0x40]                            ; R a1+0x40
  6add571  mov [rbx+0x50],eax                            
  6add574  mov [rbp+0x330],rsi                           
  6add57b  mov [rsi],rbx                                 ; W a0+0x0
  6add57e  mov r12b,[rdi+0xA]                            ; R a1+0xA
  6add582  mov r14b,[rdi+0xB]                            ; R a1+0xB
  6add586  mov r15,[rdi+0x68]                            ; R a1+0x68
  6add58a  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6add591  mov rax,[rcx]                                 
  6add594  mov rax,[rax+8]                               
  6add598  mov edx,0x40                                  
  6add59d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6add5a3  nop                                           
  6add5a4  mov rsi,rax                                   
  6add5a7  test rax,rax                                  
  6add5aa  je 0x6ADEA50                                  ; -> loc_6adea50

loc_6add5b0:  ; from 6adea5b
  6add5b0  mov rax,0x100000001                           
  6add5ba  mov [rsi+8],rax                               
  6add5be  lea rax,[0xEFF9B20]                           ; [data_eff9b20]
  6add5c5  mov [rsi],rax                                 
  6add5c8  lea r13,[rsi+0x10]                            
  6add5cc  lea rax,[0xF2CCE78]                           ; [data_f2cce78]
  6add5d3  mov [rsi+0x10],rax                            
  6add5d7  mov [rsi+0x30],r12b                           
  6add5db  mov [rsi+0x31],r14b                           
  6add5df  mov [rsi+0x38],r15                            
  6add5e3  mov [rbp+0x2A8],r13                           
  6add5ea  mov [rbp+0x2B0],rsi                           
  6add5f1  mov rdx,[rbx+8]                               
  6add5f5  mov rax,rdx                                   
  6add5f8  sub rax,[rbx]                                 
  6add5fb  sar rax,4                                     
  6add5ff  mov [rsi+0x18],rax                            
  6add603  mov eax,[rbx+0x48]                            
  6add606  mov [rsi+0x20],eax                            
  6add609  mov eax,[rbx+0x4C]                            
  6add60c  mov [rsi+0x24],eax                            
  6add60f  mov eax,[rbx+0x50]                            
  6add612  mov [rsi+0x28],eax                            
  6add615  cmp rdx,[rbx+0x10]                            
  6add619  je short 0x6ADD633                            ; -> loc_6add633
  6add61b  xorps xmm0,xmm0                               
  6add61e  movups [rdx],xmm0                             
  6add621  lock inc dword ptr [rsi+8]                    
  6add625  mov [rdx],r13                                 
  6add628  mov [rdx+8],rsi                               
  6add62c  add qword ptr [rbx+8],0x10                    
  6add631  jmp short 0x6ADD643                           ; -> loc_6add643

loc_6add633:  ; from 6add619
  6add633  lea r8,[rbp+0x2A8]                            
  6add63a  mov rcx,rbx                                   
  6add63d  call 0x1C9FF30                                ; -> sub_1c9ff30
  6add642  nop                                           

loc_6add643:  ; from 6add631
  6add643  xorps xmm0,xmm0                               
  6add646  movups [rbp+0x2F0],xmm0                       
  6add64d  movups [rbp+0x2E0],xmm0                       
  6add654  movups [rbp+0x2D0],xmm0                       
  6add65b  mov rax,[rsi+0x18]                            
  6add65f  mov [rbp+0x2C8],rax                           
  6add666  mov rax,[rbx+0x38]                            
  6add66a  cmp rax,[rbx+0x40]                            
  6add66e  je short 0x6ADD687                            ; -> loc_6add687
  6add670  lea rdx,[rbp+0x2C8]                           
  6add677  mov rcx,rax                                   
  6add67a  call 0x6B04D70                                ; -> sub_6b04d70
  6add67f  nop                                           
  6add680  add qword ptr [rbx+0x38],0x38                 
  6add685  jmp short 0x6ADD69E                           ; -> loc_6add69e

loc_6add687:  ; from 6add66e
  6add687  mov rcx,rbx                                   
  6add68a  add rcx,0x30                                  
  6add68e  lea r8,[rbp+0x2C8]                            
  6add695  mov rdx,rax                                   
  6add698  call 0x6B049C0                                ; -> sub_6b049c0
  6add69d  nop                                           

loc_6add69e:  ; from 6add685
  6add69e  mov [rbp-0x40],r13                            
  6add6a2  mov [rbp-0x38],rsi                            
  6add6a6  movzx r8d,byte ptr [rdi+0xA]                  
  6add6ab  lea rdx,[rbp+0x288]                           
  6add6b2  mov rcx,rbx                                   
  6add6b5  call 0x6ADC170                                ; -> sub_6adc170
  6add6ba  nop                                           
  6add6bb  xorps xmm0,xmm0                               
  6add6be  movaps [rbp-0x30],xmm0                        
  6add6c2  lock inc dword ptr [rsi+8]                    
  6add6c6  mov [rbp-0x30],r13                            
  6add6ca  mov [rbp-0x28],rsi                            
  6add6ce  movaps [rbp-0x20],xmm0                        
  6add6d2  mov rax,[rbp+0x290]                           
  6add6d9  test rax,rax                                  
  6add6dc  je short 0x6ADD6EB                            ; -> loc_6add6eb
  6add6de  lock inc dword ptr [rax+8]                    
  6add6e2  mov rax,[rbp+0x290]                           
  6add6e9  jmp short 0x6ADD6ED                           ; -> loc_6add6ed

loc_6add6eb:  ; from 6add6dc
  6add6eb  xor eax,eax                                   

loc_6add6ed:  ; from 6add6e9
  6add6ed  mov rcx,[rbp+0x288]                           
  6add6f4  mov [rbp-0x20],rcx                            
  6add6f8  mov [rbp-0x18],rax                            
  6add6fc  lea rdx,[rbp-0x20]                            
  6add700  lea r8,[rbp-0x30]                             
  6add704  mov rcx,rbx                                   
  6add707  call 0x68BDE60                                ; -> sub_68bde60
  6add70c  nop                                           
  6add70d  mov rax,[rbp+0x330]                           
  6add714  mov rbx,[rax]                                 
  6add717  lea rdx,[rbp+0x310]                           
  6add71e  mov rcx,rbx                                   
  6add721  call 0x6ADC550                                ; -> sub_6adc550
  6add726  nop                                           
  6add727  xorps xmm0,xmm0                               
  6add72a  movaps [rbp-0x10],xmm0                        
  6add72e  lock inc dword ptr [rsi+8]                    
  6add732  mov [rbp-0x10],r13                            
  6add736  mov [rbp-8],rsi                               
  6add73a  movaps [rbp],xmm0                             
  6add73e  mov rax,[rbp+0x318]                           
  6add745  test rax,rax                                  
  6add748  je short 0x6ADD757                            ; -> loc_6add757
  6add74a  lock inc dword ptr [rax+8]                    
  6add74e  mov r14,[rbp+0x318]                           
  6add755  jmp short 0x6ADD75A                           ; -> loc_6add75a

loc_6add757:  ; from 6add748
  6add757  xor r14d,r14d                                 

loc_6add75a:  ; from 6add755
  6add75a  mov rax,[rbp+0x310]                           
  6add761  mov [rbp],rax                                 
  6add765  mov [rbp+8],r14                               
  6add769  mov rdx,rbp                                   
  6add76c  lea r8,[rbp-0x10]                             
  6add770  mov rcx,rbx                                   
  6add773  call 0x68BDE60                                ; -> sub_68bde60
  6add778  nop                                           
  6add779  mov rax,[rbp+0x330]                           
  6add780  mov rcx,[rax]                                 
  6add783  xorps xmm0,xmm0                               
  6add786  movaps [rbp+0x10],xmm0                        
  6add78a  mov rax,[rbp+0x290]                           
  6add791  test rax,rax                                  
  6add794  je short 0x6ADD7AA                            ; -> loc_6add7aa
  6add796  lock inc dword ptr [rax+8]                    
  6add79a  mov rax,[rbp+0x290]                           
  6add7a1  mov r14,[rbp+0x318]                           
  6add7a8  jmp short 0x6ADD7AC                           ; -> loc_6add7ac

loc_6add7aa:  ; from 6add794
  6add7aa  xor eax,eax                                   

loc_6add7ac:  ; from 6add7a8
  6add7ac  mov rdx,[rbp+0x288]                           
  6add7b3  mov [rbp+0x10],rdx                            
  6add7b7  mov [rbp+0x18],rax                            
  6add7bb  movaps [rbp+0x20],xmm0                        
  6add7bf  test r14,r14                                  
  6add7c2  je short 0x6ADD7D2                            ; -> loc_6add7d2
  6add7c4  lock inc dword ptr [r14+8]                    
  6add7c9  mov r15,[rbp+0x318]                           
  6add7d0  jmp short 0x6ADD7D5                           ; -> loc_6add7d5

loc_6add7d2:  ; from 6add7c2
  6add7d2  xor r15d,r15d                                 

loc_6add7d5:  ; from 6add7d0
  6add7d5  mov r14,[rbp+0x310]                           
  6add7dc  mov [rbp+0x20],r14                            
  6add7e0  mov [rbp+0x28],r15                            
  6add7e4  lea rdx,[rbp+0x20]                            
  6add7e8  lea r8,[rbp+0x10]                             
  6add7ec  call 0x68BDE60                                ; -> sub_68bde60
  6add7f1  nop                                           
  6add7f2  mov rax,[rbp+0x330]                           
  6add7f9  mov rbx,[rax]                                 
  6add7fc  lea rdx,[rbp+0x300]                           
  6add803  mov rcx,rbx                                   
  6add806  call 0x6ADC930                                ; -> sub_6adc930
  6add80b  nop                                           
  6add80c  xorps xmm0,xmm0                               
  6add80f  movaps [rbp+0x30],xmm0                        
  6add813  test r15,r15                                  
  6add816  je short 0x6ADD82D                            ; -> loc_6add82d
  6add818  lock inc dword ptr [r15+8]                    
  6add81d  mov r14,[rbp+0x310]                           
  6add824  mov rax,[rbp+0x318]                           
  6add82b  jmp short 0x6ADD82F                           ; -> loc_6add82f

loc_6add82d:  ; from 6add816
  6add82d  xor eax,eax                                   

loc_6add82f:  ; from 6add82b
  6add82f  mov [rbp+0x30],r14                            
  6add833  mov [rbp+0x38],rax                            
  6add837  movaps [rbp+0x40],xmm0                        
  6add83b  mov rax,[rbp+0x308]                           
  6add842  test rax,rax                                  
  6add845  je short 0x6ADD854                            ; -> loc_6add854
  6add847  lock inc dword ptr [rax+8]                    
  6add84b  mov r15,[rbp+0x308]                           
  6add852  jmp short 0x6ADD857                           ; -> loc_6add857

loc_6add854:  ; from 6add845
  6add854  xor r15d,r15d                                 

loc_6add857:  ; from 6add852
  6add857  mov r14,[rbp+0x300]                           
  6add85e  mov [rbp+0x40],r14                            
  6add862  mov [rbp+0x48],r15                            
  6add866  lea rdx,[rbp+0x40]                            
  6add86a  lea r8,[rbp+0x30]                             
  6add86e  mov rcx,rbx                                   
  6add871  call 0x68BDE60                                ; -> sub_68bde60
  6add876  nop                                           
  6add877  mov rax,[rbp+0x330]                           
  6add87e  mov rbx,[rax]                                 
  6add881  lea rdx,[rbp+0x298]                           
  6add888  mov rcx,rbx                                   
  6add88b  call 0x6ADCD10                                ; -> sub_6adcd10
  6add890  nop                                           
  6add891  xorps xmm0,xmm0                               
  6add894  movaps [rbp+0x50],xmm0                        
  6add898  test r15,r15                                  
  6add89b  je short 0x6ADD8B2                            ; -> loc_6add8b2
  6add89d  lock inc dword ptr [r15+8]                    
  6add8a2  mov r14,[rbp+0x300]                           
  6add8a9  mov rax,[rbp+0x308]                           
  6add8b0  jmp short 0x6ADD8B4                           ; -> loc_6add8b4

loc_6add8b2:  ; from 6add89b
  6add8b2  xor eax,eax                                   

loc_6add8b4:  ; from 6add8b0
  6add8b4  mov [rbp+0x50],r14                            
  6add8b8  mov [rbp+0x58],rax                            
  6add8bc  movaps [rbp+0x60],xmm0                        
  6add8c0  mov rax,[rbp+0x2A0]                           
  6add8c7  test rax,rax                                  
  6add8ca  je short 0x6ADD8D9                            ; -> loc_6add8d9
  6add8cc  lock inc dword ptr [rax+8]                    
  6add8d0  mov r14,[rbp+0x2A0]                           
  6add8d7  jmp short 0x6ADD8DC                           ; -> loc_6add8dc

loc_6add8d9:  ; from 6add8ca
  6add8d9  xor r14d,r14d                                 

loc_6add8dc:  ; from 6add8d7
  6add8dc  mov rax,[rbp+0x298]                           
  6add8e3  mov [rbp+0x60],rax                            
  6add8e7  mov [rbp+0x68],r14                            
  6add8eb  lea rdx,[rbp+0x60]                            
  6add8ef  lea r8,[rbp+0x50]                             
  6add8f3  mov rcx,rbx                                   
  6add8f6  call 0x68BDE60                                ; -> sub_68bde60
  6add8fb  nop                                           
  6add8fc  mov rax,[rbp+0x330]                           
  6add903  mov rbx,[rax]                                 
  6add906  movzx r8d,byte ptr [rdi+8]                    
  6add90b  movzx r9d,byte ptr [rdi+9]                    
  6add910  lea rdx,[rbp+0x320]                           
  6add917  mov rcx,rbx                                   
  6add91a  call 0x6B05060                                ; -> sub_6b05060
  6add91f  nop                                           
  6add920  mov rdx,[rbx+0x20]                            
  6add924  cmp rdx,[rbx+0x28]                            
  6add928  je short 0x6ADD95A                            ; -> loc_6add95a
  6add92a  xorps xmm0,xmm0                               
  6add92d  movups [rdx],xmm0                             
  6add930  mov rax,[rbp+0x328]                           
  6add937  test rax,rax                                  
  6add93a  je short 0x6ADD96D                            ; -> loc_6add96d
  6add93c  lock inc dword ptr [rax+8]                    
  6add940  mov rax,[rbp+0x330]                           
  6add947  mov rcx,[rax]                                 
  6add94a  mov rax,[rbp+0x328]                           
  6add951  mov r14,[rbp+0x2A0]                           
  6add958  jmp short 0x6ADD972                           ; -> loc_6add972

loc_6add95a:  ; from 6add928
  6add95a  lea rcx,[rbx+0x18]                            
  6add95e  lea r8,[rbp+0x320]                            
  6add965  call 0x1C9FF30                                ; -> sub_1c9ff30
  6add96a  nop                                           
  6add96b  jmp short 0x6ADD988                           ; -> loc_6add988

loc_6add96d:  ; from 6add93a
  6add96d  xor eax,eax                                   
  6add96f  mov rcx,rbx                                   

loc_6add972:  ; from 6add958
  6add972  mov r8,[rbp+0x320]                            
  6add979  mov [rdx],r8                                  
  6add97c  mov [rdx+8],rax                               
  6add980  add qword ptr [rbx+0x20],0x10                 
  6add985  mov rbx,rcx                                   

loc_6add988:  ; from 6add96b
  6add988  xorps xmm0,xmm0                               
  6add98b  movaps [rbp+0x70],xmm0                        
  6add98f  test r14,r14                                  
  6add992  je short 0x6ADD9A2                            ; -> loc_6add9a2
  6add994  lock inc dword ptr [r14+8]                    
  6add999  mov rax,[rbp+0x2A0]                           
  6add9a0  jmp short 0x6ADD9A4                           ; -> loc_6add9a4

loc_6add9a2:  ; from 6add992
  6add9a2  xor eax,eax                                   

loc_6add9a4:  ; from 6add9a0
  6add9a4  mov rcx,[rbp+0x298]                           
  6add9ab  mov [rbp+0x70],rcx                            
  6add9af  mov [rbp+0x78],rax                            
  6add9b3  movaps [rbp+0x80],xmm0                        
  6add9ba  mov rax,[rbp+0x328]                           
  6add9c1  test rax,rax                                  
  6add9c4  je short 0x6ADD9D3                            ; -> loc_6add9d3
  6add9c6  lock inc dword ptr [rax+8]                    
  6add9ca  mov rax,[rbp+0x328]                           
  6add9d1  jmp short 0x6ADD9D5                           ; -> loc_6add9d5

loc_6add9d3:  ; from 6add9c4
  6add9d3  xor eax,eax                                   

loc_6add9d5:  ; from 6add9d1
  6add9d5  mov rcx,[rbp+0x320]                           
  6add9dc  mov [rbp+0x80],rcx                            
  6add9e3  mov [rbp+0x88],rax                            
  6add9ea  lea rdx,[rbp+0x80]                            
  6add9f1  lea r8,[rbp+0x70]                             
  6add9f5  mov rcx,rbx                                   
  6add9f8  call 0x68BDE60                                ; -> sub_68bde60
  6add9fd  nop                                           
  6add9fe  mov rax,[rbp+0x330]                           
  6adda05  mov rcx,[rax]                                 
  6adda08  xorps xmm0,xmm0                               
  6adda0b  movaps [rbp+0x90],xmm0                        
  6adda12  mov rax,[rbp+0x318]                           
  6adda19  test rax,rax                                  
  6adda1c  je short 0x6ADDA2B                            ; -> loc_6adda2b
  6adda1e  lock inc dword ptr [rax+8]                    
  6adda22  mov rax,[rbp+0x318]                           
  6adda29  jmp short 0x6ADDA2D                           ; -> loc_6adda2d

loc_6adda2b:  ; from 6adda1c
  6adda2b  xor eax,eax                                   

loc_6adda2d:  ; from 6adda29
  6adda2d  mov rdx,[rbp+0x310]                           
  6adda34  mov [rbp+0x90],rdx                            
  6adda3b  mov [rbp+0x98],rax                            
  6adda42  movaps [rbp+0xA0],xmm0                        
  6adda49  mov rax,[rbp+0x328]                           
  6adda50  test rax,rax                                  
  6adda53  je short 0x6ADDA62                            ; -> loc_6adda62
  6adda55  lock inc dword ptr [rax+8]                    
  6adda59  mov rax,[rbp+0x328]                           
  6adda60  jmp short 0x6ADDA64                           ; -> loc_6adda64

loc_6adda62:  ; from 6adda53
  6adda62  xor eax,eax                                   

loc_6adda64:  ; from 6adda60
  6adda64  mov rdx,[rbp+0x320]                           
  6adda6b  mov [rbp+0xA0],rdx                            
  6adda72  mov [rbp+0xA8],rax                            
  6adda79  lea rdx,[rbp+0xA0]                            
  6adda80  lea r8,[rbp+0x90]                             
  6adda87  call 0x68BDE60                                ; -> sub_68bde60
  6adda8c  nop                                           
  6adda8d  cmp byte ptr [rdi+0xA],1                      
  6adda91  jne 0x6ADDEC0                                 ; -> loc_6addec0
  6adda97  mov rax,[rbp+0x330]                           
  6adda9e  mov r14,[rax]                                 
  6addaa1  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6addaa8  mov rax,[rcx]                                 
  6addaab  mov rax,[rax+8]                               
  6addaaf  mov edx,0x30                                  
  6addab4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6addaba  nop                                           
  6addabb  mov rbx,rax                                   
  6addabe  test rax,rax                                  
  6addac1  je 0x6ADEA60                                  ; -> loc_6adea60

loc_6addac7:  ; from 6adea6b
  6addac7  mov rax,0x100000001                           
  6addad1  mov [rbx+8],rax                               
  6addad5  lea rax,[0xEFFDBE0]                           ; [data_effdbe0]
  6addadc  mov [rbx],rax                                 
  6addadf  lea r12,[rbx+0x10]                            
  6addae3  mov qword ptr [rbx+0x28],0                    
  6addaeb  lea rax,[0xF2CD5E8]                           ; [data_f2cd5e8]
  6addaf2  mov [rbx+0x10],rax                            
  6addaf6  mov [rbp+0x2A8],r12                           
  6addafd  mov [rbp+0x2B0],rbx                           
  6addb04  mov r15,[r14+8]                               
  6addb08  mov rax,r15                                   
  6addb0b  sub rax,[r14]                                 
  6addb0e  sar rax,4                                     
  6addb12  mov [rbx+0x18],rax                            
  6addb16  mov eax,[r14+0x48]                            
  6addb1a  mov [rbx+0x20],eax                            
  6addb1d  mov eax,[r14+0x4C]                            
  6addb21  mov [rbx+0x24],eax                            
  6addb24  mov eax,[r14+0x50]                            
  6addb28  mov [rbx+0x28],eax                            
  6addb2b  cmp r15,[r14+0x10]                            
  6addb2f  je short 0x6ADDB4D                            ; -> loc_6addb4d
  6addb31  xorps xmm0,xmm0                               
  6addb34  movups [r15],xmm0                             
  6addb38  lock inc dword ptr [rbx+8]                    
  6addb3c  mov [r15],r12                                 
  6addb3f  mov [r15+8],rbx                               
  6addb43  add qword ptr [r14+8],0x10                    
  6addb48  jmp 0x6ADDD6B                                 ; -> loc_6addd6b

loc_6addb4d:  ; from 6addb2f
  6addb4d  mov rax,[r14]                                 
  6addb50  mov r8,[r14+8]                                
  6addb54  sub r8,rax                                    
  6addb57  sar r8,4                                      
  6addb5b  mov rcx,r15                                   
  6addb5e  sub rcx,rax                                   
  6addb61  inc r8                                        
  6addb64  mov [rbp+0x2B8],rcx                           
  6addb6b  mov rax,rcx                                   
  6addb6e  sar rax,4                                     
  6addb72  mov r12,rax                                   
  6addb75  shr r12,1                                     
  6addb78  mov rcx,0xFFFFFFFFFFFFFFF                     
  6addb82  mov rdx,rcx                                   
  6addb85  sub rdx,r12                                   
  6addb88  add r12,rax                                   
  6addb8b  cmp r12,r8                                    
  6addb8e  cmovbe r12,r8                                 
  6addb92  cmp rax,rdx                                   
  6addb95  cmova r12,rcx                                 
  6addb99  mov rax,r12                                   
  6addb9c  shr rax,0x3C                                  
  6addba0  jne 0x6ADEAA4                                 ; -> loc_6adeaa4
  6addba6  test r12,r12                                  
  6addba9  mov [rbp+0x2C0],r8                            
  6addbb0  je 0x6ADDC47                                  ; -> loc_6addc47
  6addbb6  mov rdx,r12                                   
  6addbb9  shl rdx,4                                     
  6addbbd  cmp r12,0x100                                 
  6addbc4  jb short 0x6ADDC16                            ; -> loc_6addc16
  6addbc6  mov rax,0xFFFFFFFFFFFFFFE                     
  6addbd0  cmp r12,rax                                   
  6addbd3  jae 0x6ADEAB0                                 ; -> loc_6adeab0
  6addbd9  add rdx,0x27                                  
  6addbdd  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6addbe4  mov rax,[rcx]                                 
  6addbe7  mov rax,[rax+8]                               
  6addbeb  mov [rbp+0x280],rdx                           
  6addbf2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6addbf8  nop                                           
  6addbf9  mov r13,rax                                   
  6addbfc  test rax,rax                                  
  6addbff  je 0x6ADEA80                                  ; -> loc_6adea80

loc_6addc05:  ; from 6adea8d
  6addc05  mov rax,r13                                   
  6addc08  add r13,0x27                                  
  6addc0c  and r13,0xFFFFFFFFFFFFFFE0                    
  6addc10  mov [r13-8],rax                               
  6addc14  jmp short 0x6ADDC4A                           ; -> loc_6addc4a

loc_6addc16:  ; from 6addbc4
  6addc16  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6addc1d  mov rax,[rcx]                                 
  6addc20  mov rax,[rax+8]                               
  6addc24  mov [rbp+0x280],rdx                           
  6addc2b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6addc31  nop                                           
  6addc32  mov r13,rax                                   
  6addc35  test rax,rax                                  
  6addc38  jne short 0x6ADDC4A                           ; -> loc_6addc4a
  6addc3a  mov rcx,[rbp+0x280]                           
  6addc41  call 0x9BC830                                 ; -> sub_9bc830
  6addc46  nop                                           

loc_6addc47:  ; from 6addbb0
  6addc47  xor r13d,r13d                                 

loc_6addc4a:  ; from 6addc14, 6addc38
  6addc4a  xorps xmm0,xmm0                               
  6addc4d  mov rcx,[rbp+0x2B8]                           
  6addc54  movups [r13+rcx],xmm0                         
  6addc5a  lock inc dword ptr [rbx+8]                    
  6addc5e  lea rax,[rbx+0x10]                            
  6addc62  mov [r13+rcx],rax                             
  6addc67  mov [r13+rcx+8],rbx                           
  6addc6c  mov rax,[r14]                                 
  6addc6f  mov rcx,[r14+8]                               
  6addc73  cmp r15,rcx                                   
  6addc76  je 0x6ADDD0E                                  ; -> loc_6addd0e
  6addc7c  cmp rax,r15                                   
  6addc7f  je short 0x6ADDCC2                            ; -> loc_6addcc2
  6addc81  xor ecx,ecx                                   
  6addc83  nop [rax+rax]                                 

loc_6addc90:  ; from 6addcbc
  6addc90  movups [r13+rcx],xmm0                         
  6addc96  mov rdx,[rax+rcx]                             
  6addc9a  mov [r13+rcx],rdx                             
  6addc9f  mov rdx,[rax+rcx+8]                           
  6addca4  mov [r13+rcx+8],rdx                           
  6addca9  movups [rax+rcx],xmm0                         
  6addcad  lea rdx,[rax+rcx]                             
  6addcb1  add rdx,0x10                                  
  6addcb5  add rcx,0x10                                  
  6addcb9  cmp rdx,r15                                   
  6addcbc  jne short 0x6ADDC90                           ; -> loc_6addc90
  6addcbe  mov rcx,[r14+8]                               

loc_6addcc2:  ; from 6addc7f
  6addcc2  cmp r15,rcx                                   
  6addcc5  je 0x6ADDD4E                                  ; -> loc_6addd4e
  6addccb  mov rax,[rbp+0x2B8]                           
  6addcd2  add rax,r13                                   
  6addcd5  add rax,0x10                                  
  6addcd9  xor edx,edx                                   
  6addcdb  xorps xmm0,xmm0                               
  6addcde  xchg ax,ax                                    

loc_6addce0:  ; from 6addd0a
  6addce0  movups [rax+rdx],xmm0                         
  6addce4  mov r8,[r15+rdx]                              
  6addce8  mov [rax+rdx],r8                              
  6addcec  mov r8,[r15+rdx+8]                            
  6addcf1  mov [rax+rdx+8],r8                            
  6addcf6  movups [r15+rdx],xmm0                         
  6addcfb  lea r8,[r15+rdx]                              
  6addcff  add r8,0x10                                   
  6addd03  add rdx,0x10                                  
  6addd07  cmp r8,rcx                                    
  6addd0a  jne short 0x6ADDCE0                           ; -> loc_6addce0
  6addd0c  jmp short 0x6ADDD4E                           ; -> loc_6addd4e

loc_6addd0e:  ; from 6addc76
  6addd0e  cmp rax,r15                                   
  6addd11  je short 0x6ADDD4E                            ; -> loc_6addd4e
  6addd13  xor ecx,ecx                                   
  6addd15  nop [rax+rax]                                 

loc_6addd20:  ; from 6addd4c
  6addd20  movups [r13+rcx],xmm0                         
  6addd26  mov rdx,[rax+rcx]                             
  6addd2a  mov [r13+rcx],rdx                             
  6addd2f  mov rdx,[rax+rcx+8]                           
  6addd34  mov [r13+rcx+8],rdx                           
  6addd39  movups [rax+rcx],xmm0                         
  6addd3d  lea rdx,[rax+rcx]                             
  6addd41  add rdx,0x10                                  
  6addd45  add rcx,0x10                                  
  6addd49  cmp rdx,r15                                   
  6addd4c  jne short 0x6ADDD20                           ; -> loc_6addd20

loc_6addd4e:  ; from 6addcc5, 6addd0c, 6addd11
  6addd4e  mov rcx,r14                                   
  6addd51  mov rdx,r13                                   
  6addd54  mov r8,[rbp+0x2C0]                            
  6addd5b  mov r9,r12                                    
  6addd5e  call 0x130EE0                                 ; -> sub_130ee0
  6addd63  lea r13,[rsi+0x10]                            
  6addd67  lea r12,[rbx+0x10]                            

loc_6addd6b:  ; from 6addb48
  6addd6b  xorps xmm0,xmm0                               
  6addd6e  movups [rbp+0x2F0],xmm0                       
  6addd75  movups [rbp+0x2E0],xmm0                       
  6addd7c  movups [rbp+0x2D0],xmm0                       
  6addd83  mov rax,[rbx+0x18]                            
  6addd87  mov [rbp+0x2C8],rax                           
  6addd8e  mov rax,[r14+0x38]                            
  6addd92  cmp rax,[r14+0x40]                            
  6addd96  je short 0x6ADDDAF                            ; -> loc_6adddaf
  6addd98  lea rdx,[rbp+0x2C8]                           
  6addd9f  mov rcx,rax                                   
  6addda2  call 0x6B04D70                                ; -> sub_6b04d70
  6addda7  nop                                           
  6addda8  add qword ptr [r14+0x38],0x38                 
  6adddad  jmp short 0x6ADDDC3                           ; -> loc_6adddc3

loc_6adddaf:  ; from 6addd96
  6adddaf  lea rcx,[r14+0x30]                            
  6adddb3  lea r8,[rbp+0x2C8]                            
  6adddba  mov rdx,rax                                   
  6adddbd  call 0x6B049C0                                ; -> sub_6b049c0
  6adddc2  nop                                           

loc_6adddc3:  ; from 6adddad
  6adddc3  mov [rbp+0x270],r12                           
  6adddca  mov [rbp+0x278],rbx                           
  6adddd1  xorps xmm6,xmm6                               
  6adddd4  movaps [rbp+0xB0],xmm6                        
  6addddb  lock inc dword ptr [rsi+8]                    
  6addddf  mov [rbp+0xB0],r13                            
  6addde6  mov [rbp+0xB8],rsi                            
  6addded  movaps [rbp+0xC0],xmm6                        
  6adddf4  lock inc dword ptr [rbx+8]                    
  6adddf8  mov [rbp+0xC0],r12                            
  6adddff  mov [rbp+0xC8],rbx                            
  6adde06  lea rdx,[rbp+0xC0]                            
  6adde0d  lea r8,[rbp+0xB0]                             
  6adde14  mov rcx,r14                                   
  6adde17  call 0x68BDE60                                ; -> sub_68bde60
  6adde1c  nop                                           
  6adde1d  mov rax,[rbp+0x330]                           
  6adde24  mov rcx,[rax]                                 
  6adde27  movaps [rbp+0xD0],xmm6                        
  6adde2e  lock inc dword ptr [rbx+8]                    
  6adde32  mov [rbp+0xD0],r12                            
  6adde39  mov [rbp+0xD8],rbx                            
  6adde40  movaps [rbp+0xE0],xmm6                        
  6adde47  mov rax,[rbp+0x318]                           
  6adde4e  test rax,rax                                  
  6adde51  je short 0x6ADDE60                            ; -> loc_6adde60
  6adde53  lock inc dword ptr [rax+8]                    
  6adde57  mov rax,[rbp+0x318]                           
  6adde5e  jmp short 0x6ADDE62                           ; -> loc_6adde62

loc_6adde60:  ; from 6adde51
  6adde60  xor eax,eax                                   

loc_6adde62:  ; from 6adde5e
  6adde62  mov rdx,[rbp+0x310]                           
  6adde69  mov [rbp+0xE0],rdx                            
  6adde70  mov [rbp+0xE8],rax                            
  6adde77  lea rdx,[rbp+0xE0]                            
  6adde7e  lea r8,[rbp+0xD0]                             
  6adde85  call 0x68BDE60                                ; -> sub_68bde60
  6adde8a  nop                                           
  6adde8b  lea rax,[rbx+8]                               
  6adde8f  lock dec dword ptr [rax]                      
  6adde92  jne short 0x6ADDEC0                           ; -> loc_6addec0
  6adde94  mov r14,rbx                                   
  6adde97  add r14,0xC                                   
  6adde9b  mov rax,[rbx]                                 
  6adde9e  mov rax,[rax]                                 
  6addea1  mov rcx,rbx                                   
  6addea4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6addeaa  lock dec dword ptr [r14]                      
  6addeae  jne short 0x6ADDEC0                           ; -> loc_6addec0
  6addeb0  mov rax,[rbx]                                 
  6addeb3  mov rax,[rax+8]                               
  6addeb7  mov rcx,rbx                                   
  6addeba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6addec0:  ; from 6adda91, 6adde92, 6addeae
  6addec0  cmp byte ptr [rdi+4],1                        
  6addec4  jne 0x6ADDF59                                 ; -> loc_6addf59
  6addeca  mov rax,[rbp+0x330]                           
  6added1  mov rcx,[rax]                                 
  6added4  xorps xmm0,xmm0                               
  6added7  movaps [rbp+0xF0],xmm0                        
  6addede  mov rax,[rbp+0x308]                           
  6addee5  test rax,rax                                  
  6addee8  je short 0x6ADDEF7                            ; -> loc_6addef7
  6addeea  lock inc dword ptr [rax+8]                    
  6addeee  mov rax,[rbp+0x308]                           
  6addef5  jmp short 0x6ADDEF9                           ; -> loc_6addef9

loc_6addef7:  ; from 6addee8
  6addef7  xor eax,eax                                   

loc_6addef9:  ; from 6addef5
  6addef9  mov rdx,[rbp+0x300]                           
  6addf00  mov [rbp+0xF0],rdx                            
  6addf07  mov [rbp+0xF8],rax                            
  6addf0e  movaps [rbp+0x100],xmm0                       
  6addf15  mov rax,[rbp+0x328]                           
  6addf1c  test rax,rax                                  
  6addf1f  je short 0x6ADDF2E                            ; -> loc_6addf2e
  6addf21  lock inc dword ptr [rax+8]                    
  6addf25  mov rax,[rbp+0x328]                           
  6addf2c  jmp short 0x6ADDF30                           ; -> loc_6addf30

loc_6addf2e:  ; from 6addf1f
  6addf2e  xor eax,eax                                   

loc_6addf30:  ; from 6addf2c
  6addf30  mov rdx,[rbp+0x320]                           
  6addf37  mov [rbp+0x100],rdx                           
  6addf3e  mov [rbp+0x108],rax                           
  6addf45  lea rdx,[rbp+0x100]                           
  6addf4c  lea r8,[rbp+0xF0]                             
  6addf53  call 0x68BDE60                                ; -> sub_68bde60
  6addf58  nop                                           

loc_6addf59:  ; from 6addec4
  6addf59  cmp byte ptr [rdi+5],1                        
  6addf5d  mov r14,[rbp+0x330]                           
  6addf64  jne 0x6ADE172                                 ; -> loc_6ade172
  6addf6a  mov rbx,[r14]                                 
  6addf6d  mov rax,[rdi+0x1C]                            
  6addf71  mov [rbp-0x50],rax                            
  6addf75  movups xmm0,[rdi+0xC]                         
  6addf79  movaps [rbp-0x60],xmm0                        
  6addf7d  lea rdx,[rbp+0x2C8]                           
  6addf84  lea r8,[rbp-0x60]                             
  6addf88  mov rcx,rbx                                   
  6addf8b  call 0x6ADD0F0                                ; -> sub_6add0f0
  6addf90  nop                                           
  6addf91  xorps xmm0,xmm0                               
  6addf94  movaps [rbp+0x110],xmm0                       
  6addf9b  mov rax,[rbp+0x308]                           
  6addfa2  test rax,rax                                  
  6addfa5  je short 0x6ADDFB4                            ; -> loc_6addfb4
  6addfa7  lock inc dword ptr [rax+8]                    
  6addfab  mov rax,[rbp+0x308]                           
  6addfb2  jmp short 0x6ADDFB6                           ; -> loc_6addfb6

loc_6addfb4:  ; from 6addfa5
  6addfb4  xor eax,eax                                   

loc_6addfb6:  ; from 6addfb2
  6addfb6  mov rcx,[rbp+0x300]                           
  6addfbd  mov [rbp+0x110],rcx                           
  6addfc4  mov [rbp+0x118],rax                           
  6addfcb  movaps [rbp+0x120],xmm0                       
  6addfd2  mov rax,[rbp+0x2D0]                           
  6addfd9  test rax,rax                                  
  6addfdc  je short 0x6ADDFEB                            ; -> loc_6addfeb
  6addfde  lock inc dword ptr [rax+8]                    
  6addfe2  mov r14,[rbp+0x2D0]                           
  6addfe9  jmp short 0x6ADDFEE                           ; -> loc_6addfee

loc_6addfeb:  ; from 6addfdc
  6addfeb  xor r14d,r14d                                 

loc_6addfee:  ; from 6addfe9
  6addfee  mov rax,[rbp+0x2C8]                           
  6addff5  mov [rbp+0x120],rax                           
  6addffc  mov [rbp+0x128],r14                           
  6ade003  lea rdx,[rbp+0x120]                           
  6ade00a  lea r8,[rbp+0x110]                            
  6ade011  mov rcx,rbx                                   
  6ade014  call 0x68BDE60                                ; -> sub_68bde60
  6ade019  nop                                           
  6ade01a  mov rax,[rbp+0x330]                           
  6ade021  mov rcx,[rax]                                 
  6ade024  xorps xmm0,xmm0                               
  6ade027  movaps [rbp+0x130],xmm0                       
  6ade02e  mov rax,[rbp+0x318]                           
  6ade035  test rax,rax                                  
  6ade038  je short 0x6ADE04E                            ; -> loc_6ade04e
  6ade03a  lock inc dword ptr [rax+8]                    
  6ade03e  mov rax,[rbp+0x318]                           
  6ade045  mov r14,[rbp+0x2D0]                           
  6ade04c  jmp short 0x6ADE050                           ; -> loc_6ade050

loc_6ade04e:  ; from 6ade038
  6ade04e  xor eax,eax                                   

loc_6ade050:  ; from 6ade04c
  6ade050  mov rdx,[rbp+0x310]                           
  6ade057  mov [rbp+0x130],rdx                           
  6ade05e  mov [rbp+0x138],rax                           
  6ade065  movaps [rbp+0x140],xmm0                       
  6ade06c  test r14,r14                                  
  6ade06f  je short 0x6ADE07F                            ; -> loc_6ade07f
  6ade071  lock inc dword ptr [r14+8]                    
  6ade076  mov r14,[rbp+0x2D0]                           
  6ade07d  jmp short 0x6ADE082                           ; -> loc_6ade082

loc_6ade07f:  ; from 6ade06f
  6ade07f  xor r14d,r14d                                 

loc_6ade082:  ; from 6ade07d
  6ade082  mov rbx,[rbp+0x2C8]                           
  6ade089  mov [rbp+0x140],rbx                           
  6ade090  mov [rbp+0x148],r14                           
  6ade097  lea rdx,[rbp+0x140]                           
  6ade09e  lea r8,[rbp+0x130]                            
  6ade0a5  call 0x68BDE60                                ; -> sub_68bde60
  6ade0aa  nop                                           
  6ade0ab  mov rax,[rbp+0x330]                           
  6ade0b2  mov rcx,[rax]                                 
  6ade0b5  xorps xmm0,xmm0                               
  6ade0b8  movaps [rbp+0x150],xmm0                       
  6ade0bf  test r14,r14                                  
  6ade0c2  je short 0x6ADE0D9                            ; -> loc_6ade0d9
  6ade0c4  lock inc dword ptr [r14+8]                    
  6ade0c9  mov rbx,[rbp+0x2C8]                           
  6ade0d0  mov rax,[rbp+0x2D0]                           
  6ade0d7  jmp short 0x6ADE0DB                           ; -> loc_6ade0db

loc_6ade0d9:  ; from 6ade0c2
  6ade0d9  xor eax,eax                                   

loc_6ade0db:  ; from 6ade0d7
  6ade0db  mov [rbp+0x150],rbx                           
  6ade0e2  mov [rbp+0x158],rax                           
  6ade0e9  movaps [rbp+0x160],xmm0                       
  6ade0f0  mov rax,[rbp+0x328]                           
  6ade0f7  test rax,rax                                  
  6ade0fa  je short 0x6ADE109                            ; -> loc_6ade109
  6ade0fc  lock inc dword ptr [rax+8]                    
  6ade100  mov rax,[rbp+0x328]                           
  6ade107  jmp short 0x6ADE10B                           ; -> loc_6ade10b

loc_6ade109:  ; from 6ade0fa
  6ade109  xor eax,eax                                   

loc_6ade10b:  ; from 6ade107
  6ade10b  mov rdx,[rbp+0x320]                           
  6ade112  mov [rbp+0x160],rdx                           
  6ade119  mov [rbp+0x168],rax                           
  6ade120  lea rdx,[rbp+0x160]                           
  6ade127  lea r8,[rbp+0x150]                            
  6ade12e  call 0x68BDE60                                ; -> sub_68bde60
  6ade133  nop                                           
  6ade134  mov rbx,[rbp+0x2D0]                           
  6ade13b  test rbx,rbx                                  
  6ade13e  je short 0x6ADE16B                            ; -> loc_6ade16b
  6ade140  lock dec dword ptr [rbx+8]                    
  6ade144  jne short 0x6ADE16B                           ; -> loc_6ade16b
  6ade146  mov rax,[rbx]                                 
  6ade149  mov rax,[rax]                                 
  6ade14c  mov rcx,rbx                                   
  6ade14f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade155  lock dec dword ptr [rbx+0xC]                  
  6ade159  jne short 0x6ADE16B                           ; -> loc_6ade16b
  6ade15b  mov rax,[rbx]                                 
  6ade15e  mov rax,[rax+8]                               
  6ade162  mov rcx,rbx                                   
  6ade165  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ade16b:  ; from 6ade13e, 6ade144, 6ade159
  6ade16b  mov r14,[rbp+0x330]                           

loc_6ade172:  ; from 6addf64
  6ade172  cmp byte ptr [rdi+7],1                        
  6ade176  jne 0x6ADE3E1                                 ; -> loc_6ade3e1
  6ade17c  mov rbx,[r14]                                 
  6ade17f  lea rdx,[rbp+0x2C8]                           
  6ade186  mov rcx,rbx                                   
  6ade189  call 0x6ADF050                                ; -> sub_6adf050
  6ade18e  nop                                           
  6ade18f  xorps xmm0,xmm0                               
  6ade192  movaps [rbp+0x170],xmm0                       
  6ade199  lock inc dword ptr [rsi+8]                    
  6ade19d  mov [rbp+0x170],r13                           
  6ade1a4  mov [rbp+0x178],rsi                           
  6ade1ab  movaps [rbp+0x180],xmm0                       
  6ade1b2  mov rax,[rbp+0x2D0]                           
  6ade1b9  test rax,rax                                  
  6ade1bc  je short 0x6ADE1CB                            ; -> loc_6ade1cb
  6ade1be  lock inc dword ptr [rax+8]                    
  6ade1c2  mov r14,[rbp+0x2D0]                           
  6ade1c9  jmp short 0x6ADE1CE                           ; -> loc_6ade1ce

loc_6ade1cb:  ; from 6ade1bc
  6ade1cb  xor r14d,r14d                                 

loc_6ade1ce:  ; from 6ade1c9
  6ade1ce  mov rax,[rbp+0x2C8]                           
  6ade1d5  mov [rbp+0x180],rax                           
  6ade1dc  mov [rbp+0x188],r14                           
  6ade1e3  lea rdx,[rbp+0x180]                           
  6ade1ea  lea r8,[rbp+0x170]                            
  6ade1f1  mov rcx,rbx                                   
  6ade1f4  call 0x68BDE60                                ; -> sub_68bde60
  6ade1f9  nop                                           
  6ade1fa  mov rax,[rbp+0x330]                           
  6ade201  mov rcx,[rax]                                 
  6ade204  xorps xmm0,xmm0                               
  6ade207  movaps [rbp+0x190],xmm0                       
  6ade20e  mov rax,[rbp+0x318]                           
  6ade215  test rax,rax                                  
  6ade218  je short 0x6ADE22E                            ; -> loc_6ade22e
  6ade21a  lock inc dword ptr [rax+8]                    
  6ade21e  mov rax,[rbp+0x318]                           
  6ade225  mov r14,[rbp+0x2D0]                           
  6ade22c  jmp short 0x6ADE230                           ; -> loc_6ade230

loc_6ade22e:  ; from 6ade218
  6ade22e  xor eax,eax                                   

loc_6ade230:  ; from 6ade22c
  6ade230  mov rdx,[rbp+0x310]                           
  6ade237  mov [rbp+0x190],rdx                           
  6ade23e  mov [rbp+0x198],rax                           
  6ade245  movaps [rbp+0x1A0],xmm0                       
  6ade24c  test r14,r14                                  
  6ade24f  je short 0x6ADE25F                            ; -> loc_6ade25f
  6ade251  lock inc dword ptr [r14+8]                    
  6ade256  mov rbx,[rbp+0x2D0]                           
  6ade25d  jmp short 0x6ADE261                           ; -> loc_6ade261

loc_6ade25f:  ; from 6ade24f
  6ade25f  xor ebx,ebx                                   

loc_6ade261:  ; from 6ade25d
  6ade261  mov rax,[rbp+0x2C8]                           
  6ade268  mov [rbp+0x1A0],rax                           
  6ade26f  mov [rbp+0x1A8],rbx                           
  6ade276  lea rdx,[rbp+0x1A0]                           
  6ade27d  lea r8,[rbp+0x190]                            
  6ade284  call 0x68BDE60                                ; -> sub_68bde60
  6ade289  nop                                           
  6ade28a  mov rax,[rbp+0x330]                           
  6ade291  mov rcx,[rax]                                 
  6ade294  xorps xmm0,xmm0                               
  6ade297  movaps [rbp+0x1B0],xmm0                       
  6ade29e  mov rax,[rbp+0x308]                           
  6ade2a5  test rax,rax                                  
  6ade2a8  je short 0x6ADE2BE                            ; -> loc_6ade2be
  6ade2aa  lock inc dword ptr [rax+8]                    
  6ade2ae  mov rax,[rbp+0x308]                           
  6ade2b5  mov rbx,[rbp+0x2D0]                           
  6ade2bc  jmp short 0x6ADE2C0                           ; -> loc_6ade2c0

loc_6ade2be:  ; from 6ade2a8
  6ade2be  xor eax,eax                                   

loc_6ade2c0:  ; from 6ade2bc
  6ade2c0  mov rdx,[rbp+0x300]                           
  6ade2c7  mov [rbp+0x1B0],rdx                           
  6ade2ce  mov [rbp+0x1B8],rax                           
  6ade2d5  movaps [rbp+0x1C0],xmm0                       
  6ade2dc  test rbx,rbx                                  
  6ade2df  je short 0x6ADE2EE                            ; -> loc_6ade2ee
  6ade2e1  lock inc dword ptr [rbx+8]                    
  6ade2e5  mov r14,[rbp+0x2D0]                           
  6ade2ec  jmp short 0x6ADE2F1                           ; -> loc_6ade2f1

loc_6ade2ee:  ; from 6ade2df
  6ade2ee  xor r14d,r14d                                 

loc_6ade2f1:  ; from 6ade2ec
  6ade2f1  mov rbx,[rbp+0x2C8]                           
  6ade2f8  mov [rbp+0x1C0],rbx                           
  6ade2ff  mov [rbp+0x1C8],r14                           
  6ade306  lea rdx,[rbp+0x1C0]                           
  6ade30d  lea r8,[rbp+0x1B0]                            
  6ade314  call 0x68BDE60                                ; -> sub_68bde60
  6ade319  nop                                           
  6ade31a  mov rax,[rbp+0x330]                           
  6ade321  mov rcx,[rax]                                 
  6ade324  xorps xmm0,xmm0                               
  6ade327  movaps [rbp+0x1D0],xmm0                       
  6ade32e  test r14,r14                                  
  6ade331  je short 0x6ADE348                            ; -> loc_6ade348
  6ade333  lock inc dword ptr [r14+8]                    
  6ade338  mov rbx,[rbp+0x2C8]                           
  6ade33f  mov rax,[rbp+0x2D0]                           
  6ade346  jmp short 0x6ADE34A                           ; -> loc_6ade34a

loc_6ade348:  ; from 6ade331
  6ade348  xor eax,eax                                   

loc_6ade34a:  ; from 6ade346
  6ade34a  mov [rbp+0x1D0],rbx                           
  6ade351  mov [rbp+0x1D8],rax                           
  6ade358  movaps [rbp+0x1E0],xmm0                       
  6ade35f  mov rax,[rbp+0x328]                           
  6ade366  test rax,rax                                  
  6ade369  je short 0x6ADE378                            ; -> loc_6ade378
  6ade36b  lock inc dword ptr [rax+8]                    
  6ade36f  mov rax,[rbp+0x328]                           
  6ade376  jmp short 0x6ADE37A                           ; -> loc_6ade37a

loc_6ade378:  ; from 6ade369
  6ade378  xor eax,eax                                   

loc_6ade37a:  ; from 6ade376
  6ade37a  mov rdx,[rbp+0x320]                           
  6ade381  mov [rbp+0x1E0],rdx                           
  6ade388  mov [rbp+0x1E8],rax                           
  6ade38f  lea rdx,[rbp+0x1E0]                           
  6ade396  lea r8,[rbp+0x1D0]                            
  6ade39d  call 0x68BDE60                                ; -> sub_68bde60
  6ade3a2  nop                                           
  6ade3a3  mov rbx,[rbp+0x2D0]                           
  6ade3aa  test rbx,rbx                                  
  6ade3ad  je short 0x6ADE3DA                            ; -> loc_6ade3da
  6ade3af  lock dec dword ptr [rbx+8]                    
  6ade3b3  jne short 0x6ADE3DA                           ; -> loc_6ade3da
  6ade3b5  mov rax,[rbx]                                 
  6ade3b8  mov rax,[rax]                                 
  6ade3bb  mov rcx,rbx                                   
  6ade3be  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade3c4  lock dec dword ptr [rbx+0xC]                  
  6ade3c8  jne short 0x6ADE3DA                           ; -> loc_6ade3da
  6ade3ca  mov rax,[rbx]                                 
  6ade3cd  mov rax,[rax+8]                               
  6ade3d1  mov rcx,rbx                                   
  6ade3d4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ade3da:  ; from 6ade3ad, 6ade3b3, 6ade3c8
  6ade3da  mov r14,[rbp+0x330]                           

loc_6ade3e1:  ; from 6ade176
  6ade3e1  cmp byte ptr [rdi+6],1                        
  6ade3e5  jne 0x6ADE8DC                                 ; -> loc_6ade8dc
  6ade3eb  mov rbx,[r14]                                 
  6ade3ee  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6ade3f5  mov rax,[rcx]                                 
  6ade3f8  mov rax,[rax+8]                               
  6ade3fc  mov edx,0x30                                  
  6ade401  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade407  nop                                           
  6ade408  mov rdi,rax                                   
  6ade40b  test rax,rax                                  
  6ade40e  je 0x6ADEA70                                  ; -> loc_6adea70

loc_6ade414:  ; from 6adea7b
  6ade414  mov rax,0x100000001                           
  6ade41e  mov [rdi+8],rax                               
  6ade422  lea rax,[0xEFFDBE0]                           ; [data_effdbe0]
  6ade429  mov [rdi],rax                                 
  6ade42c  lea r15,[rdi+0x10]                            
  6ade430  mov qword ptr [rdi+0x28],0                    
  6ade438  lea rax,[0xF2CD608]                           ; [data_f2cd608]
  6ade43f  mov [rdi+0x10],rax                            
  6ade443  mov [rbp+0x2A8],r15                           
  6ade44a  mov [rbp+0x2B0],rdi                           
  6ade451  mov r13,[rbx+8]                               
  6ade455  mov rax,r13                                   
  6ade458  sub rax,[rbx]                                 
  6ade45b  sar rax,4                                     
  6ade45f  mov [rdi+0x18],rax                            
  6ade463  mov eax,[rbx+0x48]                            
  6ade466  mov [rdi+0x20],eax                            
  6ade469  mov eax,[rbx+0x4C]                            
  6ade46c  mov [rdi+0x24],eax                            
  6ade46f  mov eax,[rbx+0x50]                            
  6ade472  mov [rdi+0x28],eax                            
  6ade475  cmp r13,[rbx+0x10]                            
  6ade479  je short 0x6ADE499                            ; -> loc_6ade499
  6ade47b  xorps xmm0,xmm0                               
  6ade47e  movups [r13],xmm0                             
  6ade483  lock inc dword ptr [rdi+8]                    
  6ade487  mov [r13],r15                                 
  6ade48b  mov [r13+8],rdi                               
  6ade48f  add qword ptr [rbx+8],0x10                    
  6ade494  jmp 0x6ADE6A1                                 ; -> loc_6ade6a1

loc_6ade499:  ; from 6ade479
  6ade499  mov rax,[rbx]                                 
  6ade49c  mov r14,[rbx+8]                               
  6ade4a0  sub r14,rax                                   
  6ade4a3  sar r14,4                                     
  6ade4a7  mov rcx,r13                                   
  6ade4aa  sub rcx,rax                                   
  6ade4ad  inc r14                                       
  6ade4b0  mov [rbp+0x2B8],rcx                           
  6ade4b7  mov rax,rcx                                   
  6ade4ba  sar rax,4                                     
  6ade4be  mov r15,rax                                   
  6ade4c1  shr r15,1                                     
  6ade4c4  mov rcx,0xFFFFFFFFFFFFFFF                     
  6ade4ce  mov rdx,rcx                                   
  6ade4d1  sub rdx,r15                                   
  6ade4d4  add r15,rax                                   
  6ade4d7  cmp r15,r14                                   
  6ade4da  cmovbe r15,r14                                
  6ade4de  cmp rax,rdx                                   
  6ade4e1  cmova r15,rcx                                 
  6ade4e5  mov rax,r15                                   
  6ade4e8  shr rax,0x3C                                  
  6ade4ec  jne 0x6ADEAAA                                 ; -> loc_6adeaaa
  6ade4f2  test r15,r15                                  
  6ade4f5  je 0x6ADE58D                                  ; -> loc_6ade58d
  6ade4fb  mov rdx,r15                                   
  6ade4fe  shl rdx,4                                     
  6ade502  cmp r15,0x100                                 
  6ade509  jb short 0x6ADE55C                            ; -> loc_6ade55c
  6ade50b  mov rax,0xFFFFFFFFFFFFFFE                     
  6ade515  cmp r15,rax                                   
  6ade518  jae 0x6ADEAB6                                 ; -> loc_6adeab6
  6ade51e  add rdx,0x27                                  
  6ade522  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6ade529  mov rax,[rcx]                                 
  6ade52c  mov rax,[rax+8]                               
  6ade530  mov [rbp+0x2C0],rdx                           
  6ade537  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade53d  nop                                           
  6ade53e  mov r12,rax                                   
  6ade541  test rax,rax                                  
  6ade544  je 0x6ADEA92                                  ; -> loc_6adea92

loc_6ade54a:  ; from 6adea9f
  6ade54a  mov rax,r12                                   
  6ade54d  add r12,0x27                                  
  6ade551  and r12,0xFFFFFFFFFFFFFFE0                    
  6ade555  mov [r12-8],rax                               
  6ade55a  jmp short 0x6ADE590                           ; -> loc_6ade590

loc_6ade55c:  ; from 6ade509
  6ade55c  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6ade563  mov rax,[rcx]                                 
  6ade566  mov rax,[rax+8]                               
  6ade56a  mov [rbp+0x2C0],rdx                           
  6ade571  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade577  nop                                           
  6ade578  mov r12,rax                                   
  6ade57b  test rax,rax                                  
  6ade57e  jne short 0x6ADE590                           ; -> loc_6ade590
  6ade580  mov rcx,[rbp+0x2C0]                           
  6ade587  call 0x9BC830                                 ; -> sub_9bc830
  6ade58c  nop                                           

loc_6ade58d:  ; from 6ade4f5
  6ade58d  xor r12d,r12d                                 

loc_6ade590:  ; from 6ade55a, 6ade57e
  6ade590  xorps xmm0,xmm0                               
  6ade593  mov rcx,[rbp+0x2B8]                           
  6ade59a  movups [r12+rcx],xmm0                         
  6ade59f  lock inc dword ptr [rdi+8]                    
  6ade5a3  lea rax,[rdi+0x10]                            
  6ade5a7  mov [r12+rcx],rax                             
  6ade5ab  mov [r12+rcx+8],rdi                           
  6ade5b0  mov rax,[rbx]                                 
  6ade5b3  mov rcx,[rbx+8]                               
  6ade5b7  cmp r13,rcx                                   
  6ade5ba  je 0x6ADE650                                  ; -> loc_6ade650
  6ade5c0  cmp rax,r13                                   
  6ade5c3  je short 0x6ADE600                            ; -> loc_6ade600
  6ade5c5  xor ecx,ecx                                   
  6ade5c7  nop [rax+rax]                                 

loc_6ade5d0:  ; from 6ade5fa
  6ade5d0  movups [r12+rcx],xmm0                         
  6ade5d5  mov rdx,[rax+rcx]                             
  6ade5d9  mov [r12+rcx],rdx                             
  6ade5dd  mov rdx,[rax+rcx+8]                           
  6ade5e2  mov [r12+rcx+8],rdx                           
  6ade5e7  movups [rax+rcx],xmm0                         
  6ade5eb  lea rdx,[rax+rcx]                             
  6ade5ef  add rdx,0x10                                  
  6ade5f3  add rcx,0x10                                  
  6ade5f7  cmp rdx,r13                                   
  6ade5fa  jne short 0x6ADE5D0                           ; -> loc_6ade5d0
  6ade5fc  mov rcx,[rbx+8]                               

loc_6ade600:  ; from 6ade5c3
  6ade600  cmp r13,rcx                                   
  6ade603  je 0x6ADE68C                                  ; -> loc_6ade68c
  6ade609  mov rax,[rbp+0x2B8]                           
  6ade610  add rax,r12                                   
  6ade613  add rax,0x10                                  
  6ade617  xor edx,edx                                   
  6ade619  xorps xmm0,xmm0                               
  6ade61c  nop [rax]                                     

loc_6ade620:  ; from 6ade64c
  6ade620  movups [rax+rdx],xmm0                         
  6ade624  mov r8,[r13+rdx]                              
  6ade629  mov [rax+rdx],r8                              
  6ade62d  mov r8,[r13+rdx+8]                            
  6ade632  mov [rax+rdx+8],r8                            
  6ade637  movups [r13+rdx],xmm0                         
  6ade63d  lea r8,[rdx+r13]                              
  6ade641  add r8,0x10                                   
  6ade645  add rdx,0x10                                  
  6ade649  cmp r8,rcx                                    
  6ade64c  jne short 0x6ADE620                           ; -> loc_6ade620
  6ade64e  jmp short 0x6ADE68C                           ; -> loc_6ade68c

loc_6ade650:  ; from 6ade5ba
  6ade650  cmp rax,r13                                   
  6ade653  je short 0x6ADE68C                            ; -> loc_6ade68c
  6ade655  xor ecx,ecx                                   
  6ade657  nop [rax+rax]                                 

loc_6ade660:  ; from 6ade68a
  6ade660  movups [r12+rcx],xmm0                         
  6ade665  mov rdx,[rax+rcx]                             
  6ade669  mov [r12+rcx],rdx                             
  6ade66d  mov rdx,[rax+rcx+8]                           
  6ade672  mov [r12+rcx+8],rdx                           
  6ade677  movups [rax+rcx],xmm0                         
  6ade67b  lea rdx,[rax+rcx]                             
  6ade67f  add rdx,0x10                                  
  6ade683  add rcx,0x10                                  
  6ade687  cmp rdx,r13                                   
  6ade68a  jne short 0x6ADE660                           ; -> loc_6ade660

loc_6ade68c:  ; from 6ade603, 6ade64e, 6ade653
  6ade68c  mov rcx,rbx                                   
  6ade68f  mov rdx,r12                                   
  6ade692  mov r8,r14                                    
  6ade695  mov r9,r15                                    
  6ade698  call 0x130EE0                                 ; -> sub_130ee0
  6ade69d  lea r15,[rdi+0x10]                            

loc_6ade6a1:  ; from 6ade494
  6ade6a1  xorps xmm0,xmm0                               
  6ade6a4  movups [rbp+0x2F0],xmm0                       
  6ade6ab  movups [rbp+0x2E0],xmm0                       
  6ade6b2  movups [rbp+0x2D0],xmm0                       
  6ade6b9  mov rax,[rdi+0x18]                            
  6ade6bd  mov [rbp+0x2C8],rax                           
  6ade6c4  mov rax,[rbx+0x38]                            
  6ade6c8  cmp rax,[rbx+0x40]                            
  6ade6cc  lea r14,[rsi+0x10]                            
  6ade6d0  je short 0x6ADE6E9                            ; -> loc_6ade6e9
  6ade6d2  lea rdx,[rbp+0x2C8]                           
  6ade6d9  mov rcx,rax                                   
  6ade6dc  call 0x6B04D70                                ; -> sub_6b04d70
  6ade6e1  nop                                           
  6ade6e2  add qword ptr [rbx+0x38],0x38                 
  6ade6e7  jmp short 0x6ADE6FD                           ; -> loc_6ade6fd

loc_6ade6e9:  ; from 6ade6d0
  6ade6e9  lea rcx,[rbx+0x30]                            
  6ade6ed  lea r8,[rbp+0x2C8]                            
  6ade6f4  mov rdx,rax                                   
  6ade6f7  call 0x6B049C0                                ; -> sub_6b049c0
  6ade6fc  nop                                           

loc_6ade6fd:  ; from 6ade6e7
  6ade6fd  mov [rbp+0x270],r15                           
  6ade704  mov [rbp+0x278],rdi                           
  6ade70b  xorps xmm6,xmm6                               
  6ade70e  movaps [rbp+0x1F0],xmm6                       
  6ade715  lock inc dword ptr [rsi+8]                    
  6ade719  mov [rbp+0x1F0],r14                           
  6ade720  mov [rbp+0x1F8],rsi                           
  6ade727  movaps [rbp+0x200],xmm6                       
  6ade72e  lock inc dword ptr [rdi+8]                    
  6ade732  mov [rbp+0x200],r15                           
  6ade739  mov [rbp+0x208],rdi                           
  6ade740  lea rdx,[rbp+0x200]                           
  6ade747  lea r8,[rbp+0x1F0]                            
  6ade74e  mov rcx,rbx                                   
  6ade751  call 0x68BDE60                                ; -> sub_68bde60
  6ade756  nop                                           
  6ade757  mov rax,[rbp+0x330]                           
  6ade75e  mov rcx,[rax]                                 
  6ade761  movaps [rbp+0x210],xmm6                       
  6ade768  mov rax,[rbp+0x318]                           
  6ade76f  test rax,rax                                  
  6ade772  je short 0x6ADE781                            ; -> loc_6ade781
  6ade774  lock inc dword ptr [rax+8]                    
  6ade778  mov rax,[rbp+0x318]                           
  6ade77f  jmp short 0x6ADE783                           ; -> loc_6ade783

loc_6ade781:  ; from 6ade772
  6ade781  xor eax,eax                                   

loc_6ade783:  ; from 6ade77f
  6ade783  mov rdx,[rbp+0x310]                           
  6ade78a  mov [rbp+0x210],rdx                           
  6ade791  mov [rbp+0x218],rax                           
  6ade798  movaps [rbp+0x220],xmm6                       
  6ade79f  lock inc dword ptr [rdi+8]                    
  6ade7a3  mov [rbp+0x220],r15                           
  6ade7aa  mov [rbp+0x228],rdi                           
  6ade7b1  lea rdx,[rbp+0x220]                           
  6ade7b8  lea r8,[rbp+0x210]                            
  6ade7bf  call 0x68BDE60                                ; -> sub_68bde60
  6ade7c4  nop                                           
  6ade7c5  mov rax,[rbp+0x330]                           
  6ade7cc  mov rcx,[rax]                                 
  6ade7cf  movaps [rbp+0x230],xmm6                       
  6ade7d6  mov rax,[rbp+0x308]                           
  6ade7dd  test rax,rax                                  
  6ade7e0  je short 0x6ADE7EF                            ; -> loc_6ade7ef
  6ade7e2  lock inc dword ptr [rax+8]                    
  6ade7e6  mov rax,[rbp+0x308]                           
  6ade7ed  jmp short 0x6ADE7F1                           ; -> loc_6ade7f1

loc_6ade7ef:  ; from 6ade7e0
  6ade7ef  xor eax,eax                                   

loc_6ade7f1:  ; from 6ade7ed
  6ade7f1  mov rdx,[rbp+0x300]                           
  6ade7f8  mov [rbp+0x230],rdx                           
  6ade7ff  mov [rbp+0x238],rax                           
  6ade806  movaps [rbp+0x240],xmm6                       
  6ade80d  lock inc dword ptr [rdi+8]                    
  6ade811  mov [rbp+0x240],r15                           
  6ade818  mov [rbp+0x248],rdi                           
  6ade81f  lea rdx,[rbp+0x240]                           
  6ade826  lea r8,[rbp+0x230]                            
  6ade82d  call 0x68BDE60                                ; -> sub_68bde60
  6ade832  nop                                           
  6ade833  mov rax,[rbp+0x330]                           
  6ade83a  mov rcx,[rax]                                 
  6ade83d  movaps [rbp+0x250],xmm6                       
  6ade844  lock inc dword ptr [rdi+8]                    
  6ade848  mov [rbp+0x250],r15                           
  6ade84f  mov [rbp+0x258],rdi                           
  6ade856  movaps [rbp+0x260],xmm6                       
  6ade85d  mov rax,[rbp+0x328]                           
  6ade864  test rax,rax                                  
  6ade867  je short 0x6ADE876                            ; -> loc_6ade876
  6ade869  lock inc dword ptr [rax+8]                    
  6ade86d  mov rax,[rbp+0x328]                           
  6ade874  jmp short 0x6ADE878                           ; -> loc_6ade878

loc_6ade876:  ; from 6ade867
  6ade876  xor eax,eax                                   

loc_6ade878:  ; from 6ade874
  6ade878  mov rdx,[rbp+0x320]                           
  6ade87f  mov [rbp+0x260],rdx                           
  6ade886  mov [rbp+0x268],rax                           
  6ade88d  lea rdx,[rbp+0x260]                           
  6ade894  lea r8,[rbp+0x250]                            
  6ade89b  call 0x68BDE60                                ; -> sub_68bde60
  6ade8a0  nop                                           
  6ade8a1  lea rax,[rdi+8]                               
  6ade8a5  lock dec dword ptr [rax]                      
  6ade8a8  jne short 0x6ADE8D5                           ; -> loc_6ade8d5
  6ade8aa  mov rbx,rdi                                   
  6ade8ad  add rbx,0xC                                   
  6ade8b1  mov rax,[rdi]                                 
  6ade8b4  mov rax,[rax]                                 
  6ade8b7  mov rcx,rdi                                   
  6ade8ba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade8c0  lock dec dword ptr [rbx]                      
  6ade8c3  jne short 0x6ADE8D5                           ; -> loc_6ade8d5
  6ade8c5  mov rax,[rdi]                                 
  6ade8c8  mov rax,[rax+8]                               
  6ade8cc  mov rcx,rdi                                   
  6ade8cf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ade8d5:  ; from 6ade8a8, 6ade8c3
  6ade8d5  mov r14,[rbp+0x330]                           

loc_6ade8dc:  ; from 6ade3e5
  6ade8dc  mov rdi,[rbp+0x328]                           
  6ade8e3  test rdi,rdi                                  
  6ade8e6  je short 0x6ADE913                            ; -> loc_6ade913
  6ade8e8  lock dec dword ptr [rdi+8]                    
  6ade8ec  jne short 0x6ADE913                           ; -> loc_6ade913
  6ade8ee  mov rax,[rdi]                                 
  6ade8f1  mov rax,[rax]                                 
  6ade8f4  mov rcx,rdi                                   
  6ade8f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade8fd  lock dec dword ptr [rdi+0xC]                  
  6ade901  jne short 0x6ADE913                           ; -> loc_6ade913
  6ade903  mov rax,[rdi]                                 
  6ade906  mov rax,[rax+8]                               
  6ade90a  mov rcx,rdi                                   
  6ade90d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ade913:  ; from 6ade8e6, 6ade8ec, 6ade901
  6ade913  mov rdi,[rbp+0x2A0]                           
  6ade91a  test rdi,rdi                                  
  6ade91d  je short 0x6ADE94A                            ; -> loc_6ade94a
  6ade91f  lock dec dword ptr [rdi+8]                    
  6ade923  jne short 0x6ADE94A                           ; -> loc_6ade94a
  6ade925  mov rax,[rdi]                                 
  6ade928  mov rax,[rax]                                 
  6ade92b  mov rcx,rdi                                   
  6ade92e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade934  lock dec dword ptr [rdi+0xC]                  
  6ade938  jne short 0x6ADE94A                           ; -> loc_6ade94a
  6ade93a  mov rax,[rdi]                                 
  6ade93d  mov rax,[rax+8]                               
  6ade941  mov rcx,rdi                                   
  6ade944  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ade94a:  ; from 6ade91d, 6ade923, 6ade938
  6ade94a  mov rdi,[rbp+0x308]                           
  6ade951  test rdi,rdi                                  
  6ade954  je short 0x6ADE981                            ; -> loc_6ade981
  6ade956  lock dec dword ptr [rdi+8]                    
  6ade95a  jne short 0x6ADE981                           ; -> loc_6ade981
  6ade95c  mov rax,[rdi]                                 
  6ade95f  mov rax,[rax]                                 
  6ade962  mov rcx,rdi                                   
  6ade965  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade96b  lock dec dword ptr [rdi+0xC]                  
  6ade96f  jne short 0x6ADE981                           ; -> loc_6ade981
  6ade971  mov rax,[rdi]                                 
  6ade974  mov rax,[rax+8]                               
  6ade978  mov rcx,rdi                                   
  6ade97b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ade981:  ; from 6ade954, 6ade95a, 6ade96f
  6ade981  mov rdi,[rbp+0x318]                           
  6ade988  test rdi,rdi                                  
  6ade98b  je short 0x6ADE9B8                            ; -> loc_6ade9b8
  6ade98d  lock dec dword ptr [rdi+8]                    
  6ade991  jne short 0x6ADE9B8                           ; -> loc_6ade9b8
  6ade993  mov rax,[rdi]                                 
  6ade996  mov rax,[rax]                                 
  6ade999  mov rcx,rdi                                   
  6ade99c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade9a2  lock dec dword ptr [rdi+0xC]                  
  6ade9a6  jne short 0x6ADE9B8                           ; -> loc_6ade9b8
  6ade9a8  mov rax,[rdi]                                 
  6ade9ab  mov rax,[rax+8]                               
  6ade9af  mov rcx,rdi                                   
  6ade9b2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ade9b8:  ; from 6ade98b, 6ade991, 6ade9a6
  6ade9b8  lea rbx,[rsi+8]                               
  6ade9bc  mov rdi,[rbp+0x290]                           
  6ade9c3  test rdi,rdi                                  
  6ade9c6  je short 0x6ADE9F3                            ; -> loc_6ade9f3
  6ade9c8  lock dec dword ptr [rdi+8]                    
  6ade9cc  jne short 0x6ADE9F3                           ; -> loc_6ade9f3
  6ade9ce  mov rax,[rdi]                                 
  6ade9d1  mov rax,[rax]                                 
  6ade9d4  mov rcx,rdi                                   
  6ade9d7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ade9dd  lock dec dword ptr [rdi+0xC]                  
  6ade9e1  jne short 0x6ADE9F3                           ; -> loc_6ade9f3
  6ade9e3  mov rax,[rdi]                                 
  6ade9e6  mov rax,[rax+8]                               
  6ade9ea  mov rcx,rdi                                   
  6ade9ed  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ade9f3:  ; from 6ade9c6, 6ade9cc, 6ade9e1
  6ade9f3  lock dec dword ptr [rbx]                      
  6ade9f6  jne short 0x6ADEA23                           ; -> loc_6adea23
  6ade9f8  mov rdi,rsi                                   
  6ade9fb  add rdi,0xC                                   
  6ade9ff  mov rax,[rsi]                                 
  6adea02  mov rax,[rax]                                 
  6adea05  mov rcx,rsi                                   
  6adea08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adea0e  lock dec dword ptr [rdi]                      
  6adea11  jne short 0x6ADEA23                           ; -> loc_6adea23
  6adea13  mov rax,[rsi]                                 
  6adea16  mov rax,[rax+8]                               
  6adea1a  mov rcx,rsi                                   
  6adea1d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6adea23:  ; from 6ade9f6, 6adea11
  6adea23  mov rax,r14                                   
  6adea26  movaps xmm6,[rbp+0x340]                       
  6adea2d  add rsp,0x3D8                                 
  6adea34  pop rbx                                       
  6adea35  pop rdi                                       
  6adea36  pop rsi                                       
  6adea37  pop r12                                       
  6adea39  pop r13                                       
  6adea3b  pop r14                                       
  6adea3d  pop r15                                       
  6adea3f  pop rbp                                       
  6adea40  ret                                           

loc_6adea41:  ; from 6add542
  6adea41  mov ecx,0x58                                  
  6adea46  call 0x9BC830                                 ; -> sub_9bc830
  6adea4b  jmp 0x6ADD548                                 ; -> loc_6add548

loc_6adea50:  ; from 6add5aa
  6adea50  mov ecx,0x40                                  
  6adea55  call 0x9BC830                                 ; -> sub_9bc830
  6adea5a  nop                                           
  6adea5b  jmp 0x6ADD5B0                                 ; -> loc_6add5b0

loc_6adea60:  ; from 6addac1
  6adea60  mov ecx,0x30                                  
  6adea65  call 0x9BC830                                 ; -> sub_9bc830
  6adea6a  nop                                           
  6adea6b  jmp 0x6ADDAC7                                 ; -> loc_6addac7

loc_6adea70:  ; from 6ade40e
  6adea70  mov ecx,0x30                                  
  6adea75  call 0x9BC830                                 ; -> sub_9bc830
  6adea7a  nop                                           
  6adea7b  jmp 0x6ADE414                                 ; -> loc_6ade414

loc_6adea80:  ; from 6addbff
  6adea80  mov rcx,[rbp+0x280]                           
  6adea87  call 0x9BC830                                 ; -> sub_9bc830
  6adea8c  nop                                           
  6adea8d  jmp 0x6ADDC05                                 ; -> loc_6addc05

loc_6adea92:  ; from 6ade544
  6adea92  mov rcx,[rbp+0x2C0]                           
  6adea99  call 0x9BC830                                 ; -> sub_9bc830
  6adea9e  nop                                           
  6adea9f  jmp 0x6ADE54A                                 ; -> loc_6ade54a

loc_6adeaa4:  ; from 6addba0
  6adeaa4  call 0x75740                                  ; -> sub_75740
  6adeaa9  nop                                           

loc_6adeaaa:  ; from 6ade4ec
  6adeaaa  call 0x75740                                  ; -> sub_75740
  6adeaaf  nop                                           

loc_6adeab0:  ; from 6addbd3
  6adeab0  call 0x75740                                  ; -> sub_75740
  6adeab5  nop                                           

loc_6adeab6:  ; from 6ade518
  6adeab6  call 0x75740                                  ; -> sub_75740
  6adeabb  nop                                           
  6adeabc  int3                                          
  6adeabd  nop [rax]                                     ; R ret@75740+0x0
  6adeac0  mov [rsp+0x10],rdx                            
  6adeac5  push rbp                                      
  6adeac6  push r15                                      
  6adeac8  push r14                                      
  6adeaca  push r13                                      
  6adeacc  push r12                                      
  6adeace  push rsi                                      
  6adeacf  push rdi                                      
  6adead0  push rbx                                      
  6adead1  sub rsp,0x38                                  
  6adead5  lea rbp,[rdx+0x80]                            
  6adeadc  movaps [rsp+0x20],xmm6                        
  6adeae1  lea rcx,[rbp+0x2C8]                           
  6adeae8  call 0xAAA620                                 ; -> sub_aaa620
  6adeaed  movaps xmm6,[rsp+0x20]                        
  6adeaf2  add rsp,0x38                                  
  6adeaf6  pop rbx                                       
  6adeaf7  pop rdi                                       
  6adeaf8  pop rsi                                       
  6adeaf9  pop r12                                       
  6adeafb  pop r13                                       
  6adeafd  pop r14                                       
  6adeaff  pop r15                                       
  6adeb01  pop rbp                                       
  6adeb02  ret                                           
  6adeb03  nop [rax+rax]                                 ; R ret@aaa620+0x0+idx
  6adeb10  mov [rsp+0x10],rdx                            
  6adeb15  push rbp                                      
  6adeb16  push r15                                      
  6adeb18  push r14                                      
  6adeb1a  push r13                                      
  6adeb1c  push r12                                      
  6adeb1e  push rsi                                      
  6adeb1f  push rdi                                      
  6adeb20  push rbx                                      
  6adeb21  sub rsp,0x38                                  
  6adeb25  lea rbp,[rdx+0x80]                            
  6adeb2c  movaps [rsp+0x20],xmm6                        
  6adeb31  lea rcx,[rbp+0x2A8]                           
  6adeb38  call 0x7E6D0                                  ; -> sub_7e6d0
  6adeb3d  movaps xmm6,[rsp+0x20]                        
  6adeb42  add rsp,0x38                                  
  6adeb46  pop rbx                                       
  6adeb47  pop rdi                                       
  6adeb48  pop rsi                                       
  6adeb49  pop r12                                       
  6adeb4b  pop r13                                       
  6adeb4d  pop r14                                       
  6adeb4f  pop r15                                       
  6adeb51  pop rbp                                       
  6adeb52  ret                                           
  6adeb53  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  6adeb60  mov [rsp+0x10],rdx                            
  6adeb65  push rbp                                      
  6adeb66  push r15                                      
  6adeb68  push r14                                      
  6adeb6a  push r13                                      
  6adeb6c  push r12                                      
  6adeb6e  push rsi                                      
  6adeb6f  push rdi                                      
  6adeb70  push rbx                                      
  6adeb71  sub rsp,0x38                                  
  6adeb75  lea rbp,[rdx+0x80]                            
  6adeb7c  movaps [rsp+0x20],xmm6                        
  6adeb81  lea rcx,[rbp+0x320]                           
  6adeb88  call 0x7E6D0                                  ; -> sub_7e6d0
  6adeb8d  movaps xmm6,[rsp+0x20]                        
  6adeb92  add rsp,0x38                                  
  6adeb96  pop rbx                                       
  6adeb97  pop rdi                                       
  6adeb98  pop rsi                                       
  6adeb99  pop r12                                       
  6adeb9b  pop r13                                       
  6adeb9d  pop r14                                       
  6adeb9f  pop r15                                       
  6adeba1  pop rbp                                       
  6adeba2  ret                                           
  6adeba3  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  6adebb0  mov [rsp+0x10],rdx                            
  6adebb5  push rbp                                      
  6adebb6  push r15                                      
  6adebb8  push r14                                      
  6adebba  push r13                                      
  6adebbc  push r12                                      
  6adebbe  push rsi                                      
  6adebbf  push rdi                                      
  6adebc0  push rbx                                      
  6adebc1  sub rsp,0x38                                  
  6adebc5  lea rbp,[rdx+0x80]                            
  6adebcc  movaps [rsp+0x20],xmm6                        
  6adebd1  lea rcx,[rbp+0x2C8]                           
  6adebd8  call 0xAAA620                                 ; -> sub_aaa620
  6adebdd  movaps xmm6,[rsp+0x20]                        
  6adebe2  add rsp,0x38                                  
  6adebe6  pop rbx                                       
  6adebe7  pop rdi                                       
  6adebe8  pop rsi                                       
  6adebe9  pop r12                                       
  6adebeb  pop r13                                       
  6adebed  pop r14                                       
  6adebef  pop r15                                       
  6adebf1  pop rbp                                       
  6adebf2  ret                                           
  6adebf3  nop [rax+rax]                                 ; R ret@aaa620+0x0+idx
  6adec00  mov [rsp+0x10],rdx                            
  6adec05  push rbp                                      
  6adec06  push r15                                      
  6adec08  push r14                                      
  6adec0a  push r13                                      
  6adec0c  push r12                                      
  6adec0e  push rsi                                      
  6adec0f  push rdi                                      
  6adec10  push rbx                                      
  6adec11  sub rsp,0x38                                  
  6adec15  lea rbp,[rdx+0x80]                            
  6adec1c  movaps [rsp+0x20],xmm6                        
  6adec21  lea rcx,[rbp+0x2A8]                           
  6adec28  call 0x7E6D0                                  ; -> sub_7e6d0
  6adec2d  movaps xmm6,[rsp+0x20]                        
  6adec32  add rsp,0x38                                  
  6adec36  pop rbx                                       
  6adec37  pop rdi                                       
  6adec38  pop rsi                                       
  6adec39  pop r12                                       
  6adec3b  pop r13                                       
  6adec3d  pop r14                                       
  6adec3f  pop r15                                       
  6adec41  pop rbp                                       
  6adec42  ret                                           
  6adec43  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  6adec50  mov [rsp+0x10],rdx                            
  6adec55  push rbp                                      
  6adec56  push r15                                      
  6adec58  push r14                                      
  6adec5a  push r13                                      
  6adec5c  push r12                                      
  6adec5e  push rsi                                      
  6adec5f  push rdi                                      
  6adec60  push rbx                                      
  6adec61  sub rsp,0x38                                  
  6adec65  lea rbp,[rdx+0x80]                            
  6adec6c  movaps [rsp+0x20],xmm6                        
  6adec71  lea rcx,[rbp+0x2C8]                           
  6adec78  call 0xAAA620                                 ; -> sub_aaa620
  6adec7d  movaps xmm6,[rsp+0x20]                        
  6adec82  add rsp,0x38                                  
  6adec86  pop rbx                                       
  6adec87  pop rdi                                       
  6adec88  pop rsi                                       
  ... (--max 1435)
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
  0x75740     sub_75740         unknown     [open]     [proven]  boundary=stl
  0x130ee0    sub_130ee0        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_130ee0.cpp;src\client\features\render\native\helpers\sub_130ee0.h
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x1c9ff30   sub_1c9ff30       unknown     [open]     [proven]  unresolved
  0x68bde60   sub_68bde60       unknown     [open]     [proven]  unresolved
  0x6adc170   sub_6adc170       unknown     [open]     [proven]  unresolved
  0x6adc550   sub_6adc550       unknown     [open]     [proven]  unresolved
  0x6adc930   sub_6adc930       unknown     [open]     [proven]  unresolved
  0x6adcd10   sub_6adcd10       unknown     [open]     [proven]  unresolved
  0x6add0f0   sub_6add0f0       unknown     [open]     [proven]  unresolved
  0x6adf050   sub_6adf050       unknown     [open]     [proven]  unresolved
  0x6b049c0   sub_6b049c0       unknown     [open]     [proven]  unresolved
  0x6b04d70   sub_6b04d70       unknown     [open]     [proven]  unresolved
  0x6b05060   sub_6b05060       unknown     [open]     [proven]  unresolved

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  66399b0.md  size 0x2000  callees~30  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\66399b0.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none — all call targets are lift-set (0x75740 sub_75740, 0xe935700 sub_e935700) or boundary indirect via data slots (0xF99FFA0 sub_eea6040, 0xF9A8C78) or direct boundary (0x9bc830 sub_9bc830). (from docs\progress\oc_U-EX2.e839020.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

