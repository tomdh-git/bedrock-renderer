# ctxpack build 0x6adfe20

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x6adfe20
  size       : 0x1059 (4185 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 13 (direct), depth 1
  callers    : 5

## EXACT LISTING (0x6adfe20..0x6ae0e79)
```
sub_6adfe20  [0x6adfe20..0x6ae1e20)  size 0x2000  5 xrefs in
  6adfe20  push rbp                                      
  6adfe21  push r15                                      
  6adfe23  push r14                                      
  6adfe25  push r13                                      
  6adfe27  push r12                                      
  6adfe29  push rsi                                      
  6adfe2a  push rdi                                      
  6adfe2b  push rbx                                      
  6adfe2c  sub rsp,0x2E8                                 
  6adfe33  lea rbp,[rsp+0x80]                            
  6adfe3b  movaps [rbp+0x250],xmm6                       
  6adfe42  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE  
  6adfe4d  mov [rbp+0x198],r8                            
  6adfe54  mov rdi,rdx                                   
  6adfe57  mov [rbp+0x240],rcx                           
  6adfe5e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6adfe65  mov rax,[rcx]                                 
  6adfe68  mov rax,[rax+8]                               
  6adfe6c  mov edx,0x58                                  
  6adfe71  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adfe77  nop                                           
  6adfe78  mov rbx,rax                                   
  6adfe7b  test rax,rax                                  
  6adfe7e  je 0x6AE0E2E                                  ; -> loc_6ae0e2e

loc_6adfe84:  ; from 6ae0e39
  6adfe84  xorps xmm0,xmm0                               
  6adfe87  movups [rbx+0x40],xmm0                        
  6adfe8b  movups [rbx+0x30],xmm0                        
  6adfe8f  movups [rbx+0x20],xmm0                        
  6adfe93  movups [rbx+0x10],xmm0                        
  6adfe97  movups [rbx],xmm0                             
  6adfe9a  mov dword ptr [rbx+0x50],0                    
  6adfea1  mov rax,[rbp+0x240]                           
  6adfea8  mov [rax],rbx                                 
  6adfeab  mov r14b,[rdi+0xA]                            ; R a1+0xA
  6adfeaf  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6adfeb6  mov rax,[rcx]                                 
  6adfeb9  mov rax,[rax+8]                               
  6adfebd  mov edx,0x40                                  
  6adfec2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6adfec8  nop                                           
  6adfec9  mov r13,rax                                   
  6adfecc  test rax,rax                                  
  6adfecf  je 0x6AE0E3E                                  ; -> loc_6ae0e3e

loc_6adfed5:  ; from 6ae0e49
  6adfed5  mov r12,0x100000001                           
  6adfedf  mov [r13+8],r12                               
  6adfee3  lea rax,[0xEFF9B20]                           ; [data_eff9b20]
  6adfeea  mov [r13],rax                                 
  6adfeee  lea r15,[r13+0x10]                            
  6adfef2  lea rax,[0xF2CCE78]                           ; [data_f2cce78]
  6adfef9  mov [r13+0x10],rax                            
  6adfefd  mov [r13+0x30],r14b                           
  6adff01  mov byte ptr [r13+0x31],0                     
  6adff06  mov qword ptr [r13+0x38],0                    
  6adff0e  mov [rbp+0x230],r15                           
  6adff15  mov [rbp+0x238],r13                           
  6adff1c  mov rdx,[rbx+8]                               
  6adff20  mov rax,rdx                                   
  6adff23  sub rax,[rbx]                                 
  6adff26  sar rax,4                                     
  6adff2a  mov [r13+0x18],rax                            
  6adff2e  mov eax,[rbx+0x48]                            
  6adff31  mov [r13+0x20],eax                            
  6adff35  mov eax,[rbx+0x4C]                            
  6adff38  mov [r13+0x24],eax                            
  6adff3c  mov eax,[rbx+0x50]                            
  6adff3f  mov [r13+0x28],eax                            
  6adff43  cmp rdx,[rbx+0x10]                            
  6adff47  je short 0x6ADFF62                            ; -> loc_6adff62
  6adff49  xorps xmm0,xmm0                               
  6adff4c  movups [rdx],xmm0                             
  6adff4f  lock inc dword ptr [r13+8]                    
  6adff54  mov [rdx],r15                                 
  6adff57  mov [rdx+8],r13                               
  6adff5b  add qword ptr [rbx+8],0x10                    
  6adff60  jmp short 0x6ADFF72                           ; -> loc_6adff72

loc_6adff62:  ; from 6adff47
  6adff62  lea r8,[rbp+0x230]                            
  6adff69  mov rcx,rbx                                   
  6adff6c  call 0x1C9FF30                                ; -> sub_1c9ff30
  6adff71  nop                                           

loc_6adff72:  ; from 6adff60
  6adff72  xorps xmm0,xmm0                               
  6adff75  movups [rbp+0x200],xmm0                       
  6adff7c  movups [rbp+0x1F0],xmm0                       
  6adff83  movups [rbp+0x1E0],xmm0                       
  6adff8a  mov rax,[r13+0x18]                            
  6adff8e  mov [rbp+0x1D8],rax                           
  6adff95  mov rax,[rbx+0x38]                            
  6adff99  cmp rax,[rbx+0x40]                            
  6adff9d  je short 0x6ADFFB6                            ; -> loc_6adffb6
  6adff9f  lea rdx,[rbp+0x1D8]                           
  6adffa6  mov rcx,rax                                   
  6adffa9  call 0x6B04D70                                ; -> sub_6b04d70
  6adffae  nop                                           
  6adffaf  add qword ptr [rbx+0x38],0x38                 
  6adffb4  jmp short 0x6ADFFCD                           ; -> loc_6adffcd

loc_6adffb6:  ; from 6adff9d
  6adffb6  mov rcx,rbx                                   
  6adffb9  add rcx,0x30                                  
  6adffbd  lea r8,[rbp+0x1D8]                            
  6adffc4  mov rdx,rax                                   
  6adffc7  call 0x6B049C0                                ; -> sub_6b049c0
  6adffcc  nop                                           

loc_6adffcd:  ; from 6adffb4
  6adffcd  mov [rbp-0x60],r15                            
  6adffd1  mov [rbp-0x58],r13                            
  6adffd5  movzx r8d,byte ptr [rdi+0xA]                  
  6adffda  lea rdx,[rbp+0x1B8]                           
  6adffe1  mov rcx,rbx                                   
  6adffe4  call 0x6ADC170                                ; -> sub_6adc170
  6adffe9  nop                                           
  6adffea  xorps xmm0,xmm0                               
  6adffed  movaps [rbp-0x30],xmm0                        
  6adfff1  lock inc dword ptr [r13+8]                    
  6adfff6  mov [rbp-0x30],r15                            
  6adfffa  mov [rbp-0x28],r13                            
  6adfffe  movaps [rbp-0x20],xmm0                        
  6ae0002  mov rax,[rbp+0x1C0]                           
  6ae0009  test rax,rax                                  
  6ae000c  je short 0x6AE001B                            ; -> loc_6ae001b
  6ae000e  lock inc dword ptr [rax+8]                    
  6ae0012  mov rax,[rbp+0x1C0]                           
  6ae0019  jmp short 0x6AE001D                           ; -> loc_6ae001d

loc_6ae001b:  ; from 6ae000c
  6ae001b  xor eax,eax                                   

loc_6ae001d:  ; from 6ae0019
  6ae001d  mov rcx,[rbp+0x1B8]                           
  6ae0024  mov [rbp-0x20],rcx                            
  6ae0028  mov [rbp-0x18],rax                            
  6ae002c  lea rdx,[rbp-0x20]                            
  6ae0030  lea r8,[rbp-0x30]                             
  6ae0034  mov rcx,rbx                                   
  6ae0037  call 0x68BDE60                                ; -> sub_68bde60
  6ae003c  nop                                           
  6ae003d  mov rax,[rbp+0x240]                           
  6ae0044  mov rbx,[rax]                                 
  6ae0047  lea rdx,[rbp+0x220]                           
  6ae004e  mov rcx,rbx                                   
  6ae0051  call 0x6ADC550                                ; -> sub_6adc550
  6ae0056  nop                                           
  6ae0057  xorps xmm0,xmm0                               
  6ae005a  movaps [rbp-0x10],xmm0                        
  6ae005e  lock inc dword ptr [r13+8]                    
  6ae0063  mov [rbp-0x10],r15                            
  6ae0067  mov [rbp-8],r13                               
  6ae006b  movaps [rbp],xmm0                             
  6ae006f  mov rax,[rbp+0x228]                           
  6ae0076  test rax,rax                                  
  6ae0079  je short 0x6AE0088                            ; -> loc_6ae0088
  6ae007b  lock inc dword ptr [rax+8]                    
  6ae007f  mov r14,[rbp+0x228]                           
  6ae0086  jmp short 0x6AE008B                           ; -> loc_6ae008b

loc_6ae0088:  ; from 6ae0079
  6ae0088  xor r14d,r14d                                 

loc_6ae008b:  ; from 6ae0086
  6ae008b  mov rax,[rbp+0x220]                           
  6ae0092  mov [rbp],rax                                 
  6ae0096  mov [rbp+8],r14                               
  6ae009a  mov rdx,rbp                                   
  6ae009d  lea r8,[rbp-0x10]                             
  6ae00a1  mov rcx,rbx                                   
  6ae00a4  call 0x68BDE60                                ; -> sub_68bde60
  6ae00a9  nop                                           
  6ae00aa  mov rax,[rbp+0x240]                           
  6ae00b1  mov rcx,[rax]                                 
  6ae00b4  xorps xmm0,xmm0                               
  6ae00b7  movaps [rbp+0x10],xmm0                        
  6ae00bb  mov rax,[rbp+0x1C0]                           
  6ae00c2  test rax,rax                                  
  6ae00c5  je short 0x6AE00DB                            ; -> loc_6ae00db
  6ae00c7  lock inc dword ptr [rax+8]                    
  6ae00cb  mov rax,[rbp+0x1C0]                           
  6ae00d2  mov r14,[rbp+0x228]                           
  6ae00d9  jmp short 0x6AE00DD                           ; -> loc_6ae00dd

loc_6ae00db:  ; from 6ae00c5
  6ae00db  xor eax,eax                                   

loc_6ae00dd:  ; from 6ae00d9
  6ae00dd  mov rdx,[rbp+0x1B8]                           
  6ae00e4  mov [rbp+0x10],rdx                            
  6ae00e8  mov [rbp+0x18],rax                            
  6ae00ec  movaps [rbp+0x20],xmm0                        
  6ae00f0  test r14,r14                                  
  6ae00f3  je short 0x6AE0103                            ; -> loc_6ae0103
  6ae00f5  lock inc dword ptr [r14+8]                    
  6ae00fa  mov r15,[rbp+0x228]                           
  6ae0101  jmp short 0x6AE0106                           ; -> loc_6ae0106

loc_6ae0103:  ; from 6ae00f3
  6ae0103  xor r15d,r15d                                 

loc_6ae0106:  ; from 6ae0101
  6ae0106  mov r14,[rbp+0x220]                           
  6ae010d  mov [rbp+0x20],r14                            
  6ae0111  mov [rbp+0x28],r15                            
  6ae0115  lea rdx,[rbp+0x20]                            
  6ae0119  lea r8,[rbp+0x10]                             
  6ae011d  call 0x68BDE60                                ; -> sub_68bde60
  6ae0122  nop                                           
  6ae0123  mov rax,[rbp+0x240]                           
  6ae012a  mov rbx,[rax]                                 
  6ae012d  lea rdx,[rbp+0x210]                           
  6ae0134  mov rcx,rbx                                   
  6ae0137  call 0x6ADC930                                ; -> sub_6adc930
  6ae013c  nop                                           
  6ae013d  xorps xmm0,xmm0                               
  6ae0140  movaps [rbp+0x30],xmm0                        
  6ae0144  test r15,r15                                  
  6ae0147  je short 0x6AE015E                            ; -> loc_6ae015e
  6ae0149  lock inc dword ptr [r15+8]                    
  6ae014e  mov r14,[rbp+0x220]                           
  6ae0155  mov rax,[rbp+0x228]                           
  6ae015c  jmp short 0x6AE0160                           ; -> loc_6ae0160

loc_6ae015e:  ; from 6ae0147
  6ae015e  xor eax,eax                                   

loc_6ae0160:  ; from 6ae015c
  6ae0160  mov [rbp+0x30],r14                            
  6ae0164  mov [rbp+0x38],rax                            
  6ae0168  movaps [rbp+0x40],xmm0                        
  6ae016c  mov rax,[rbp+0x218]                           
  6ae0173  test rax,rax                                  
  6ae0176  je short 0x6AE0185                            ; -> loc_6ae0185
  6ae0178  lock inc dword ptr [rax+8]                    
  6ae017c  mov r15,[rbp+0x218]                           
  6ae0183  jmp short 0x6AE0188                           ; -> loc_6ae0188

loc_6ae0185:  ; from 6ae0176
  6ae0185  xor r15d,r15d                                 

loc_6ae0188:  ; from 6ae0183
  6ae0188  mov r14,[rbp+0x210]                           
  6ae018f  mov [rbp+0x40],r14                            
  6ae0193  mov [rbp+0x48],r15                            
  6ae0197  lea rdx,[rbp+0x40]                            
  6ae019b  lea r8,[rbp+0x30]                             
  6ae019f  mov rcx,rbx                                   
  6ae01a2  call 0x68BDE60                                ; -> sub_68bde60
  6ae01a7  nop                                           
  6ae01a8  mov rax,[rbp+0x240]                           
  6ae01af  mov rbx,[rax]                                 
  6ae01b2  lea rdx,[rbp+0x1C8]                           
  6ae01b9  mov rcx,rbx                                   
  6ae01bc  call 0x6ADCD10                                ; -> sub_6adcd10
  6ae01c1  nop                                           
  6ae01c2  xorps xmm0,xmm0                               
  6ae01c5  movaps [rbp+0x50],xmm0                        
  6ae01c9  test r15,r15                                  
  6ae01cc  je short 0x6AE01E3                            ; -> loc_6ae01e3
  6ae01ce  lock inc dword ptr [r15+8]                    
  6ae01d3  mov r14,[rbp+0x210]                           
  6ae01da  mov rax,[rbp+0x218]                           
  6ae01e1  jmp short 0x6AE01E5                           ; -> loc_6ae01e5

loc_6ae01e3:  ; from 6ae01cc
  6ae01e3  xor eax,eax                                   

loc_6ae01e5:  ; from 6ae01e1
  6ae01e5  mov [rbp+0x50],r14                            
  6ae01e9  mov [rbp+0x58],rax                            
  6ae01ed  movaps [rbp+0x60],xmm0                        
  6ae01f1  mov rax,[rbp+0x1D0]                           
  6ae01f8  test rax,rax                                  
  6ae01fb  je short 0x6AE020A                            ; -> loc_6ae020a
  6ae01fd  lock inc dword ptr [rax+8]                    
  6ae0201  mov rax,[rbp+0x1D0]                           
  6ae0208  jmp short 0x6AE020C                           ; -> loc_6ae020c

loc_6ae020a:  ; from 6ae01fb
  6ae020a  xor eax,eax                                   

loc_6ae020c:  ; from 6ae0208
  6ae020c  mov rcx,[rbp+0x1C8]                           
  6ae0213  mov [rbp+0x60],rcx                            
  6ae0217  mov [rbp+0x68],rax                            
  6ae021b  lea rdx,[rbp+0x60]                            
  6ae021f  lea r8,[rbp+0x50]                             
  6ae0223  mov rcx,rbx                                   
  6ae0226  call 0x68BDE60                                ; -> sub_68bde60
  6ae022b  nop                                           
  6ae022c  mov esi,[rdi+0x60]                            
  6ae022f  mov rax,[rbp+0x240]                           
  6ae0236  mov rbx,[rax]                                 
  6ae0239  xorps xmm0,xmm0                               
  6ae023c  movaps [rbp+0x1A0],xmm0                       
  6ae0243  mov rcx,[rbp+0x198]                           
  6ae024a  mov rax,[rcx+8]                               
  6ae024e  test rax,rax                                  
  6ae0251  mov [rbp-0x40],r13                            
  6ae0255  mov r15,r12                                   
  6ae0258  je short 0x6AE0264                            ; -> loc_6ae0264
  6ae025a  lock inc dword ptr [rax+8]                    
  6ae025e  mov r14,[rcx+8]                               
  6ae0262  jmp short 0x6AE0267                           ; -> loc_6ae0267

loc_6ae0264:  ; from 6ae0258
  6ae0264  xor r14d,r14d                                 

loc_6ae0267:  ; from 6ae0262
  6ae0267  mov r12,[rcx]                                 
  6ae026a  mov [rbp+0x1A0],r12                           
  6ae0271  mov [rbp+0x1A8],r14                           
  6ae0278  mov r13,[rcx+0x10]                            
  6ae027c  mov [rbp+0x1B0],r13                           
  6ae0283  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6ae028a  mov rax,[rcx]                                 
  6ae028d  mov rax,[rax+8]                               
  6ae0291  mov edx,0x50                                  
  6ae0296  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae029c  nop                                           
  6ae029d  mov rdi,rax                                   
  6ae02a0  test rax,rax                                  
  6ae02a3  je 0x6AE0E4E                                  ; -> loc_6ae0e4e

loc_6ae02a9:  ; from 6ae0e59
  6ae02a9  mov [rdi+8],r15                               
  6ae02ad  lea rax,[0xF091C00]                           ; [data_f091c00]
  6ae02b4  mov [rdi],rax                                 
  6ae02b7  test r14,r14                                  
  6ae02ba  je 0x6AE034D                                  ; -> loc_6ae034d
  6ae02c0  lock inc dword ptr [r14+8]                    
  6ae02c5  mov r12,[rbp+0x1A0]                           
  6ae02cc  mov r14,[rbp+0x1A8]                           
  6ae02d3  mov r13,[rbp+0x1B0]                           
  6ae02da  lea rcx,[rdi+0x18]                            
  6ae02de  xorps xmm0,xmm0                               
  6ae02e1  movups [rdi+0x18],xmm0                        
  6ae02e5  mov dword ptr [rdi+0x28],0                    
  6ae02ec  lea rax,[0xF2CCBB0]                           ; [data_f2ccbb0]
  6ae02f3  mov [rdi+0x10],rax                            
  6ae02f7  movups [rdi+0x30],xmm0                        
  6ae02fb  test r14,r14                                  
  6ae02fe  je short 0x6AE036E                            ; -> loc_6ae036e
  6ae0300  lock inc dword ptr [r14+8]                    
  6ae0305  mov [rdi+0x30],r12                            
  6ae0309  mov [rdi+0x38],r14                            
  6ae030d  mov [rdi+0x40],r13                            
  6ae0311  mov [rdi+0x48],esi                            
  6ae0314  lock dec dword ptr [r14+8]                    
  6ae0319  jne short 0x6AE0381                           ; -> loc_6ae0381
  6ae031b  mov r12,rcx                                   
  6ae031e  mov rax,[r14]                                 
  6ae0321  mov rax,[rax]                                 
  6ae0324  mov rcx,r14                                   
  6ae0327  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae032d  lock dec dword ptr [r14+0xC]                  
  6ae0332  lea r15,[rdi+0x10]                            
  6ae0336  jne short 0x6AE0348                           ; -> loc_6ae0348
  6ae0338  mov rax,[r14]                                 
  6ae033b  mov rax,[rax+8]                               
  6ae033f  mov rcx,r14                                   
  6ae0342  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0348:  ; from 6ae0336
  6ae0348  mov rcx,r12                                   
  6ae034b  jmp short 0x6AE0385                           ; -> loc_6ae0385

loc_6ae034d:  ; from 6ae02ba
  6ae034d  lea rcx,[rdi+0x18]                            
  6ae0351  xorps xmm0,xmm0                               
  6ae0354  movups [rdi+0x18],xmm0                        
  6ae0358  mov dword ptr [rdi+0x28],0                    
  6ae035f  lea rax,[0xF2CCBB0]                           ; [data_f2ccbb0]
  6ae0366  mov [rdi+0x10],rax                            
  6ae036a  movups [rdi+0x30],xmm0                        

loc_6ae036e:  ; from 6ae02fe
  6ae036e  mov [rdi+0x30],r12                            
  6ae0372  mov qword ptr [rdi+0x38],0                    
  6ae037a  mov [rdi+0x40],r13                            
  6ae037e  mov [rdi+0x48],esi                            

loc_6ae0381:  ; from 6ae0319
  6ae0381  lea r15,[rdi+0x10]                            

loc_6ae0385:  ; from 6ae034b
  6ae0385  mov [rbp+0x230],r15                           
  6ae038c  mov [rbp+0x238],rdi                           
  6ae0393  mov r13,[rbx+8]                               
  6ae0397  mov rax,r13                                   
  6ae039a  sub rax,[rbx]                                 
  6ae039d  sar rax,4                                     
  6ae03a1  mov [rdi+0x18],rax                            
  6ae03a5  mov eax,[rbx+0x48]                            
  6ae03a8  mov [rdi+0x20],eax                            
  6ae03ab  mov eax,[rbx+0x4C]                            
  6ae03ae  mov [rdi+0x24],eax                            
  6ae03b1  mov eax,[rbx+0x50]                            
  6ae03b4  mov [rdi+0x28],eax                            
  6ae03b7  cmp r13,[rbx+0x10]                            
  6ae03bb  je short 0x6AE03DB                            ; -> loc_6ae03db
  6ae03bd  xorps xmm0,xmm0                               
  6ae03c0  movups [r13],xmm0                             
  6ae03c5  lock inc dword ptr [rdi+8]                    
  6ae03c9  mov [r13],r15                                 
  6ae03cd  mov [r13+8],rdi                               
  6ae03d1  add qword ptr [rbx+8],0x10                    
  6ae03d6  jmp 0x6AE05E5                                 ; -> loc_6ae05e5

loc_6ae03db:  ; from 6ae03bb
  6ae03db  mov [rbp-0x38],rcx                            
  6ae03df  mov rax,[rbx]                                 
  6ae03e2  mov r14,[rbx+8]                               
  6ae03e6  sub r14,rax                                   
  6ae03e9  sar r14,4                                     
  6ae03ed  mov rcx,r13                                   
  6ae03f0  sub rcx,rax                                   
  6ae03f3  inc r14                                       
  6ae03f6  mov [rbp+0x190],rcx                           
  6ae03fd  mov rax,rcx                                   
  6ae0400  sar rax,4                                     
  6ae0404  mov r15,rax                                   
  6ae0407  shr r15,1                                     
  6ae040a  mov rcx,0xFFFFFFFFFFFFFFF                     
  6ae0414  mov rdx,rcx                                   
  6ae0417  sub rdx,r15                                   
  6ae041a  add r15,rax                                   
  6ae041d  cmp r15,r14                                   
  6ae0420  cmovbe r15,r14                                
  6ae0424  cmp rax,rdx                                   
  6ae0427  cmova r15,rcx                                 
  6ae042b  mov rax,r15                                   
  6ae042e  shr rax,0x3C                                  
  6ae0432  jne 0x6AE0E6C                                 ; -> loc_6ae0e6c
  6ae0438  test r15,r15                                  
  6ae043b  je 0x6AE04C7                                  ; -> loc_6ae04c7
  6ae0441  mov rsi,r15                                   
  6ae0444  shl rsi,4                                     
  6ae0448  cmp r15,0x100                                 
  6ae044f  jb short 0x6AE049E                            ; -> loc_6ae049e
  6ae0451  mov rax,0xFFFFFFFFFFFFFFE                     
  6ae045b  cmp r15,rax                                   
  6ae045e  jae 0x6AE0E72                                 ; -> loc_6ae0e72
  6ae0464  add rsi,0x27                                  
  6ae0468  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6ae046f  mov rax,[rcx]                                 
  6ae0472  mov rax,[rax+8]                               
  6ae0476  mov rdx,rsi                                   
  6ae0479  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae047f  nop                                           
  6ae0480  mov r12,rax                                   
  6ae0483  test rax,rax                                  
  6ae0486  je 0x6AE0E5E                                  ; -> loc_6ae0e5e

loc_6ae048c:  ; from 6ae0e67
  6ae048c  mov rax,r12                                   
  6ae048f  add r12,0x27                                  
  6ae0493  and r12,0xFFFFFFFFFFFFFFE0                    
  6ae0497  mov [r12-8],rax                               
  6ae049c  jmp short 0x6AE04CA                           ; -> loc_6ae04ca

loc_6ae049e:  ; from 6ae044f
  6ae049e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  6ae04a5  mov rax,[rcx]                                 
  6ae04a8  mov rax,[rax+8]                               
  6ae04ac  mov rdx,rsi                                   
  6ae04af  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae04b5  nop                                           
  6ae04b6  mov r12,rax                                   
  6ae04b9  test rax,rax                                  
  6ae04bc  jne short 0x6AE04CA                           ; -> loc_6ae04ca
  6ae04be  mov rcx,rsi                                   
  6ae04c1  call 0x9BC830                                 ; -> sub_9bc830
  6ae04c6  nop                                           

loc_6ae04c7:  ; from 6ae043b
  6ae04c7  xor r12d,r12d                                 

loc_6ae04ca:  ; from 6ae049c, 6ae04bc
  6ae04ca  xorps xmm0,xmm0                               
  6ae04cd  mov rcx,[rbp+0x190]                           
  6ae04d4  movups [r12+rcx],xmm0                         
  6ae04d9  lock inc dword ptr [rdi+8]                    
  6ae04dd  lea rax,[rdi+0x10]                            
  6ae04e1  mov [r12+rcx],rax                             
  6ae04e5  mov [r12+rcx+8],rdi                           
  6ae04ea  mov rax,[rbx]                                 
  6ae04ed  mov rcx,[rbx+8]                               
  6ae04f1  cmp r13,rcx                                   
  6ae04f4  je 0x6AE0590                                  ; -> loc_6ae0590
  6ae04fa  cmp rax,r13                                   
  6ae04fd  je short 0x6AE0540                            ; -> loc_6ae0540
  6ae04ff  xor ecx,ecx                                   
  6ae0501  nop [rax+rax]                                 

loc_6ae0510:  ; from 6ae053a
  6ae0510  movups [r12+rcx],xmm0                         
  6ae0515  mov rdx,[rax+rcx]                             
  6ae0519  mov [r12+rcx],rdx                             
  6ae051d  mov rdx,[rax+rcx+8]                           
  6ae0522  mov [r12+rcx+8],rdx                           
  6ae0527  movups [rax+rcx],xmm0                         
  6ae052b  lea rdx,[rax+rcx]                             
  6ae052f  add rdx,0x10                                  
  6ae0533  add rcx,0x10                                  
  6ae0537  cmp rdx,r13                                   
  6ae053a  jne short 0x6AE0510                           ; -> loc_6ae0510
  6ae053c  mov rcx,[rbx+8]                               

loc_6ae0540:  ; from 6ae04fd
  6ae0540  cmp r13,rcx                                   
  6ae0543  je 0x6AE05CC                                  ; -> loc_6ae05cc
  6ae0549  mov rax,[rbp+0x190]                           
  6ae0550  add rax,r12                                   
  6ae0553  add rax,0x10                                  
  6ae0557  xor edx,edx                                   
  6ae0559  xorps xmm0,xmm0                               
  6ae055c  nop [rax]                                     

loc_6ae0560:  ; from 6ae058c
  6ae0560  movups [rax+rdx],xmm0                         
  6ae0564  mov r8,[r13+rdx]                              
  6ae0569  mov [rax+rdx],r8                              
  6ae056d  mov r8,[r13+rdx+8]                            
  6ae0572  mov [rax+rdx+8],r8                            
  6ae0577  movups [r13+rdx],xmm0                         
  6ae057d  lea r8,[rdx+r13]                              
  6ae0581  add r8,0x10                                   
  6ae0585  add rdx,0x10                                  
  6ae0589  cmp r8,rcx                                    
  6ae058c  jne short 0x6AE0560                           ; -> loc_6ae0560
  6ae058e  jmp short 0x6AE05CC                           ; -> loc_6ae05cc

loc_6ae0590:  ; from 6ae04f4
  6ae0590  cmp rax,r13                                   
  6ae0593  je short 0x6AE05CC                            ; -> loc_6ae05cc
  6ae0595  xor ecx,ecx                                   
  6ae0597  nop [rax+rax]                                 

loc_6ae05a0:  ; from 6ae05ca
  6ae05a0  movups [r12+rcx],xmm0                         
  6ae05a5  mov rdx,[rax+rcx]                             
  6ae05a9  mov [r12+rcx],rdx                             
  6ae05ad  mov rdx,[rax+rcx+8]                           
  6ae05b2  mov [r12+rcx+8],rdx                           
  6ae05b7  movups [rax+rcx],xmm0                         
  6ae05bb  lea rdx,[rax+rcx]                             
  6ae05bf  add rdx,0x10                                  
  6ae05c3  add rcx,0x10                                  
  6ae05c7  cmp rdx,r13                                   
  6ae05ca  jne short 0x6AE05A0                           ; -> loc_6ae05a0

loc_6ae05cc:  ; from 6ae0543, 6ae058e, 6ae0593
  6ae05cc  mov rcx,rbx                                   
  6ae05cf  mov rdx,r12                                   
  6ae05d2  mov r8,r14                                    
  6ae05d5  mov r9,r15                                    
  6ae05d8  call 0x130EE0                                 ; -> sub_130ee0
  6ae05dd  lea r15,[rdi+0x10]                            
  6ae05e1  mov rcx,[rbp-0x38]                            

loc_6ae05e5:  ; from 6ae03d6
  6ae05e5  xorps xmm0,xmm0                               
  6ae05e8  movups [rbp+0x200],xmm0                       
  6ae05ef  movups [rbp+0x1F0],xmm0                       
  6ae05f6  movups [rbp+0x1E0],xmm0                       
  6ae05fd  mov rax,[rcx]                                 
  6ae0600  mov [rbp+0x1D8],rax                           
  6ae0607  mov rax,[rbx+0x38]                            
  6ae060b  cmp rax,[rbx+0x40]                            
  6ae060f  mov rsi,[rbp-0x40]                            
  6ae0613  lea r14,[rsi+0x10]                            
  6ae0617  je short 0x6AE0630                            ; -> loc_6ae0630
  6ae0619  lea rdx,[rbp+0x1D8]                           
  6ae0620  mov rcx,rax                                   
  6ae0623  call 0x6B04D70                                ; -> sub_6b04d70
  6ae0628  nop                                           
  6ae0629  add qword ptr [rbx+0x38],0x38                 
  6ae062e  jmp short 0x6AE0647                           ; -> loc_6ae0647

loc_6ae0630:  ; from 6ae0617
  6ae0630  add rbx,0x30                                  
  6ae0634  lea r8,[rbp+0x1D8]                            
  6ae063b  mov rcx,rbx                                   
  6ae063e  mov rdx,rax                                   
  6ae0641  call 0x6B049C0                                ; -> sub_6b049c0
  6ae0646  nop                                           

loc_6ae0647:  ; from 6ae062e
  6ae0647  mov [rbp-0x50],r15                            
  6ae064b  mov [rbp-0x48],rdi                            
  6ae064f  mov rbx,[rbp+0x1A8]                           
  6ae0656  xorps xmm6,xmm6                               
  6ae0659  movaps [rbp+0x1A0],xmm6                       
  6ae0660  test rbx,rbx                                  
  6ae0663  je short 0x6AE06D2                            ; -> loc_6ae06d2
  6ae0665  lock dec dword ptr [rbx+8]                    
  6ae0669  jne short 0x6AE0690                           ; -> loc_6ae0690
  6ae066b  mov rax,[rbx]                                 
  6ae066e  mov rax,[rax]                                 
  6ae0671  mov rcx,rbx                                   
  6ae0674  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae067a  lock dec dword ptr [rbx+0xC]                  
  6ae067e  jne short 0x6AE0690                           ; -> loc_6ae0690
  6ae0680  mov rax,[rbx]                                 
  6ae0683  mov rax,[rax+8]                               
  6ae0687  mov rcx,rbx                                   
  6ae068a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0690:  ; from 6ae0669, 6ae067e
  6ae0690  mov rbx,[rbp+0x1A8]                           
  6ae0697  mov qword ptr [rbp+0x1B0],0                   
  6ae06a2  test rbx,rbx                                  
  6ae06a5  je short 0x6AE06D2                            ; -> loc_6ae06d2
  6ae06a7  lock dec dword ptr [rbx+8]                    
  6ae06ab  jne short 0x6AE06D2                           ; -> loc_6ae06d2
  6ae06ad  mov rax,[rbx]                                 
  6ae06b0  mov rax,[rax]                                 
  6ae06b3  mov rcx,rbx                                   
  6ae06b6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae06bc  lock dec dword ptr [rbx+0xC]                  
  6ae06c0  jne short 0x6AE06D2                           ; -> loc_6ae06d2
  6ae06c2  mov rax,[rbx]                                 
  6ae06c5  mov rax,[rax+8]                               
  6ae06c9  mov rcx,rbx                                   
  6ae06cc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae06d2:  ; from 6ae0663, 6ae06a5, 6ae06ab, 6ae06c0
  6ae06d2  mov rax,[rbp+0x240]                           
  6ae06d9  mov rcx,[rax]                                 
  6ae06dc  movaps [rbp+0x70],xmm6                        
  6ae06e0  mov rax,[rbp+0x228]                           
  6ae06e7  test rax,rax                                  
  6ae06ea  je short 0x6AE06F9                            ; -> loc_6ae06f9
  6ae06ec  lock inc dword ptr [rax+8]                    
  6ae06f0  mov rax,[rbp+0x228]                           
  6ae06f7  jmp short 0x6AE06FB                           ; -> loc_6ae06fb

loc_6ae06f9:  ; from 6ae06ea
  6ae06f9  xor eax,eax                                   

loc_6ae06fb:  ; from 6ae06f7
  6ae06fb  mov rdx,[rbp+0x220]                           
  6ae0702  mov [rbp+0x70],rdx                            
  6ae0706  mov [rbp+0x78],rax                            
  6ae070a  movaps [rbp+0x80],xmm6                        
  6ae0711  lock inc dword ptr [rdi+8]                    
  6ae0715  mov [rbp+0x80],r15                            
  6ae071c  mov [rbp+0x88],rdi                            
  6ae0723  lea rdx,[rbp+0x80]                            
  6ae072a  lea r8,[rbp+0x70]                             
  6ae072e  call 0x68BDE60                                ; -> sub_68bde60
  6ae0733  nop                                           
  6ae0734  mov rax,[rbp+0x240]                           
  6ae073b  mov rcx,[rax]                                 
  6ae073e  movaps [rbp+0x90],xmm6                        
  6ae0745  mov rax,[rbp+0x218]                           
  6ae074c  test rax,rax                                  
  6ae074f  je short 0x6AE075E                            ; -> loc_6ae075e
  6ae0751  lock inc dword ptr [rax+8]                    
  6ae0755  mov rax,[rbp+0x218]                           
  6ae075c  jmp short 0x6AE0760                           ; -> loc_6ae0760

loc_6ae075e:  ; from 6ae074f
  6ae075e  xor eax,eax                                   

loc_6ae0760:  ; from 6ae075c
  6ae0760  mov rdx,[rbp+0x210]                           
  6ae0767  mov [rbp+0x90],rdx                            
  6ae076e  mov [rbp+0x98],rax                            
  6ae0775  xorps xmm0,xmm0                               
  6ae0778  movaps [rbp+0xA0],xmm0                        
  6ae077f  lock inc dword ptr [rdi+8]                    
  6ae0783  mov [rbp+0xA0],r15                            
  6ae078a  mov [rbp+0xA8],rdi                            
  6ae0791  lea rdx,[rbp+0xA0]                            
  6ae0798  lea r8,[rbp+0x90]                             
  6ae079f  call 0x68BDE60                                ; -> sub_68bde60
  6ae07a4  nop                                           
  6ae07a5  mov rax,[rbp+0x240]                           
  6ae07ac  mov rbx,[rax]                                 
  6ae07af  lea rdx,[rbp+0x1D8]                           
  6ae07b6  mov rcx,rbx                                   
  6ae07b9  xor r8d,r8d                                   
  6ae07bc  xor r9d,r9d                                   
  6ae07bf  call 0x6B05060                                ; -> sub_6b05060
  6ae07c4  nop                                           
  6ae07c5  mov rdx,[rbx+0x20]                            
  6ae07c9  cmp rdx,[rbx+0x28]                            
  6ae07cd  je short 0x6AE07F8                            ; -> loc_6ae07f8
  6ae07cf  xorps xmm0,xmm0                               
  6ae07d2  movups [rdx],xmm0                             
  6ae07d5  mov rax,[rbp+0x1E0]                           
  6ae07dc  test rax,rax                                  
  6ae07df  je short 0x6AE080B                            ; -> loc_6ae080b
  6ae07e1  lock inc dword ptr [rax+8]                    
  6ae07e5  mov rax,[rbp+0x240]                           
  6ae07ec  mov rcx,[rax]                                 
  6ae07ef  mov rax,[rbp+0x1E0]                           
  6ae07f6  jmp short 0x6AE0810                           ; -> loc_6ae0810

loc_6ae07f8:  ; from 6ae07cd
  6ae07f8  lea rcx,[rbx+0x18]                            
  6ae07fc  lea r8,[rbp+0x1D8]                            
  6ae0803  call 0x1C9FF30                                ; -> sub_1c9ff30
  6ae0808  nop                                           
  6ae0809  jmp short 0x6AE0826                           ; -> loc_6ae0826

loc_6ae080b:  ; from 6ae07df
  6ae080b  xor eax,eax                                   
  6ae080d  mov rcx,rbx                                   

loc_6ae0810:  ; from 6ae07f6
  6ae0810  mov r8,[rbp+0x1D8]                            
  6ae0817  mov [rdx],r8                                  
  6ae081a  mov [rdx+8],rax                               
  6ae081e  add qword ptr [rbx+0x20],0x10                 
  6ae0823  mov rbx,rcx                                   

loc_6ae0826:  ; from 6ae0809
  6ae0826  xorps xmm0,xmm0                               
  6ae0829  movaps [rbp+0xB0],xmm0                        
  6ae0830  lock inc dword ptr [rdi+8]                    
  6ae0834  mov [rbp+0xB0],r15                            
  6ae083b  mov [rbp+0xB8],rdi                            
  6ae0842  movaps [rbp+0xC0],xmm0                        
  6ae0849  mov rax,[rbp+0x1E0]                           
  6ae0850  test rax,rax                                  
  6ae0853  je short 0x6AE0862                            ; -> loc_6ae0862
  6ae0855  lock inc dword ptr [rax+8]                    
  6ae0859  mov rax,[rbp+0x1E0]                           
  6ae0860  jmp short 0x6AE0864                           ; -> loc_6ae0864

loc_6ae0862:  ; from 6ae0853
  6ae0862  xor eax,eax                                   

loc_6ae0864:  ; from 6ae0860
  6ae0864  mov rcx,[rbp+0x1D8]                           
  6ae086b  mov [rbp+0xC0],rcx                            
  6ae0872  mov [rbp+0xC8],rax                            
  6ae0879  lea rdx,[rbp+0xC0]                            
  6ae0880  lea r8,[rbp+0xB0]                             
  6ae0887  mov rcx,rbx                                   
  6ae088a  call 0x68BDE60                                ; -> sub_68bde60
  6ae088f  nop                                           
  6ae0890  mov rax,[rbp+0x240]                           
  6ae0897  mov rcx,[rax]                                 
  6ae089a  xorps xmm0,xmm0                               
  6ae089d  movaps [rbp+0xD0],xmm0                        
  6ae08a4  mov rax,[rbp+0x1D0]                           
  6ae08ab  test rax,rax                                  
  6ae08ae  je short 0x6AE08BD                            ; -> loc_6ae08bd
  6ae08b0  lock inc dword ptr [rax+8]                    
  6ae08b4  mov rax,[rbp+0x1D0]                           
  6ae08bb  jmp short 0x6AE08BF                           ; -> loc_6ae08bf

loc_6ae08bd:  ; from 6ae08ae
  6ae08bd  xor eax,eax                                   

loc_6ae08bf:  ; from 6ae08bb
  6ae08bf  mov rdx,[rbp+0x1C8]                           
  6ae08c6  mov [rbp+0xD0],rdx                            
  6ae08cd  mov [rbp+0xD8],rax                            
  6ae08d4  movaps [rbp+0xE0],xmm0                        
  6ae08db  mov rax,[rbp+0x1E0]                           
  6ae08e2  test rax,rax                                  
  6ae08e5  je short 0x6AE08F4                            ; -> loc_6ae08f4
  6ae08e7  lock inc dword ptr [rax+8]                    
  6ae08eb  mov rbx,[rbp+0x1E0]                           
  6ae08f2  jmp short 0x6AE08F6                           ; -> loc_6ae08f6

loc_6ae08f4:  ; from 6ae08e5
  6ae08f4  xor ebx,ebx                                   

loc_6ae08f6:  ; from 6ae08f2
  6ae08f6  mov rax,[rbp+0x1D8]                           
  6ae08fd  mov [rbp+0xE0],rax                            
  6ae0904  mov [rbp+0xE8],rbx                            
  6ae090b  lea rdx,[rbp+0xE0]                            
  6ae0912  lea r8,[rbp+0xD0]                             
  6ae0919  call 0x68BDE60                                ; -> sub_68bde60
  6ae091e  nop                                           
  6ae091f  mov rax,[rbp+0x240]                           
  6ae0926  mov rcx,[rax]                                 
  6ae0929  xorps xmm0,xmm0                               
  6ae092c  movaps [rbp+0xF0],xmm0                        
  6ae0933  mov rax,[rbp+0x228]                           
  6ae093a  test rax,rax                                  
  6ae093d  je short 0x6AE0953                            ; -> loc_6ae0953
  6ae093f  lock inc dword ptr [rax+8]                    
  6ae0943  mov rax,[rbp+0x228]                           
  6ae094a  mov rbx,[rbp+0x1E0]                           
  6ae0951  jmp short 0x6AE0955                           ; -> loc_6ae0955

loc_6ae0953:  ; from 6ae093d
  6ae0953  xor eax,eax                                   

loc_6ae0955:  ; from 6ae0951
  6ae0955  mov rdx,[rbp+0x220]                           
  6ae095c  mov [rbp+0xF0],rdx                            
  6ae0963  mov [rbp+0xF8],rax                            
  6ae096a  movaps [rbp+0x100],xmm0                       
  6ae0971  test rbx,rbx                                  
  6ae0974  je short 0x6AE0983                            ; -> loc_6ae0983
  6ae0976  lock inc dword ptr [rbx+8]                    
  6ae097a  mov rax,[rbp+0x1E0]                           
  6ae0981  jmp short 0x6AE0985                           ; -> loc_6ae0985

loc_6ae0983:  ; from 6ae0974
  6ae0983  xor eax,eax                                   

loc_6ae0985:  ; from 6ae0981
  6ae0985  mov rdx,[rbp+0x1D8]                           
  6ae098c  mov [rbp+0x100],rdx                           
  6ae0993  mov [rbp+0x108],rax                           
  6ae099a  lea rdx,[rbp+0x100]                           
  6ae09a1  lea r8,[rbp+0xF0]                             
  6ae09a8  call 0x68BDE60                                ; -> sub_68bde60
  6ae09ad  nop                                           
  6ae09ae  mov rax,[rbp+0x240]                           
  6ae09b5  mov rbx,[rax]                                 
  6ae09b8  lea rdx,[rbp+0x230]                           
  6ae09bf  mov rcx,rbx                                   
  6ae09c2  call 0x6ADF050                                ; -> sub_6adf050
  6ae09c7  nop                                           
  6ae09c8  xorps xmm0,xmm0                               
  6ae09cb  movaps [rbp+0x110],xmm0                       
  6ae09d2  lock inc dword ptr [rsi+8]                    
  6ae09d6  mov [rbp+0x110],r14                           
  6ae09dd  mov [rbp+0x118],rsi                           
  6ae09e4  movaps [rbp+0x120],xmm0                       
  6ae09eb  mov rax,[rbp+0x238]                           
  6ae09f2  test rax,rax                                  
  6ae09f5  je short 0x6AE0A04                            ; -> loc_6ae0a04
  6ae09f7  lock inc dword ptr [rax+8]                    
  6ae09fb  mov r14,[rbp+0x238]                           
  6ae0a02  jmp short 0x6AE0A07                           ; -> loc_6ae0a07

loc_6ae0a04:  ; from 6ae09f5
  6ae0a04  xor r14d,r14d                                 

loc_6ae0a07:  ; from 6ae0a02
  6ae0a07  mov rax,[rbp+0x230]                           
  6ae0a0e  mov [rbp+0x120],rax                           
  6ae0a15  mov [rbp+0x128],r14                           
  6ae0a1c  lea rdx,[rbp+0x120]                           
  6ae0a23  lea r8,[rbp+0x110]                            
  6ae0a2a  mov rcx,rbx                                   
  6ae0a2d  call 0x68BDE60                                ; -> sub_68bde60
  6ae0a32  nop                                           
  6ae0a33  mov rax,[rbp+0x240]                           
  6ae0a3a  mov rcx,[rax]                                 
  6ae0a3d  xorps xmm0,xmm0                               
  6ae0a40  movaps [rbp+0x130],xmm0                       
  6ae0a47  mov rax,[rbp+0x228]                           
  6ae0a4e  test rax,rax                                  
  6ae0a51  je short 0x6AE0A67                            ; -> loc_6ae0a67
  6ae0a53  lock inc dword ptr [rax+8]                    
  6ae0a57  mov rax,[rbp+0x228]                           
  6ae0a5e  mov r14,[rbp+0x238]                           
  6ae0a65  jmp short 0x6AE0A69                           ; -> loc_6ae0a69

loc_6ae0a67:  ; from 6ae0a51
  6ae0a67  xor eax,eax                                   

loc_6ae0a69:  ; from 6ae0a65
  6ae0a69  mov rdx,[rbp+0x220]                           
  6ae0a70  mov [rbp+0x130],rdx                           
  6ae0a77  mov [rbp+0x138],rax                           
  6ae0a7e  movaps [rbp+0x140],xmm0                       
  6ae0a85  test r14,r14                                  
  6ae0a88  je short 0x6AE0A98                            ; -> loc_6ae0a98
  6ae0a8a  lock inc dword ptr [r14+8]                    
  6ae0a8f  mov rbx,[rbp+0x238]                           
  6ae0a96  jmp short 0x6AE0A9A                           ; -> loc_6ae0a9a

loc_6ae0a98:  ; from 6ae0a88
  6ae0a98  xor ebx,ebx                                   

loc_6ae0a9a:  ; from 6ae0a96
  6ae0a9a  mov rax,[rbp+0x230]                           
  6ae0aa1  mov [rbp+0x140],rax                           
  6ae0aa8  mov [rbp+0x148],rbx                           
  6ae0aaf  lea rdx,[rbp+0x140]                           
  6ae0ab6  lea r8,[rbp+0x130]                            
  6ae0abd  call 0x68BDE60                                ; -> sub_68bde60
  6ae0ac2  nop                                           
  6ae0ac3  mov rax,[rbp+0x240]                           
  6ae0aca  mov rcx,[rax]                                 
  6ae0acd  xorps xmm0,xmm0                               
  6ae0ad0  movaps [rbp+0x150],xmm0                       
  6ae0ad7  mov rax,[rbp+0x218]                           
  6ae0ade  test rax,rax                                  
  6ae0ae1  je short 0x6AE0AF7                            ; -> loc_6ae0af7
  6ae0ae3  lock inc dword ptr [rax+8]                    
  6ae0ae7  mov rax,[rbp+0x218]                           
  6ae0aee  mov rbx,[rbp+0x238]                           
  6ae0af5  jmp short 0x6AE0AF9                           ; -> loc_6ae0af9

loc_6ae0af7:  ; from 6ae0ae1
  6ae0af7  xor eax,eax                                   

loc_6ae0af9:  ; from 6ae0af5
  6ae0af9  mov rdx,[rbp+0x210]                           
  6ae0b00  mov [rbp+0x150],rdx                           
  6ae0b07  mov [rbp+0x158],rax                           
  6ae0b0e  movaps [rbp+0x160],xmm0                       
  6ae0b15  test rbx,rbx                                  
  6ae0b18  je short 0x6AE0B27                            ; -> loc_6ae0b27
  6ae0b1a  lock inc dword ptr [rbx+8]                    
  6ae0b1e  mov r14,[rbp+0x238]                           
  6ae0b25  jmp short 0x6AE0B2A                           ; -> loc_6ae0b2a

loc_6ae0b27:  ; from 6ae0b18
  6ae0b27  xor r14d,r14d                                 

loc_6ae0b2a:  ; from 6ae0b25
  6ae0b2a  mov rbx,[rbp+0x230]                           
  6ae0b31  mov [rbp+0x160],rbx                           
  6ae0b38  mov [rbp+0x168],r14                           
  6ae0b3f  lea rdx,[rbp+0x160]                           
  6ae0b46  lea r8,[rbp+0x150]                            
  6ae0b4d  call 0x68BDE60                                ; -> sub_68bde60
  6ae0b52  nop                                           
  6ae0b53  mov rax,[rbp+0x240]                           
  6ae0b5a  mov rcx,[rax]                                 
  6ae0b5d  xorps xmm0,xmm0                               
  6ae0b60  movaps [rbp+0x170],xmm0                       
  6ae0b67  test r14,r14                                  
  6ae0b6a  je short 0x6AE0B81                            ; -> loc_6ae0b81
  6ae0b6c  lock inc dword ptr [r14+8]                    
  6ae0b71  mov rbx,[rbp+0x230]                           
  6ae0b78  mov rax,[rbp+0x238]                           
  6ae0b7f  jmp short 0x6AE0B83                           ; -> loc_6ae0b83

loc_6ae0b81:  ; from 6ae0b6a
  6ae0b81  xor eax,eax                                   

loc_6ae0b83:  ; from 6ae0b7f
  6ae0b83  mov [rbp+0x170],rbx                           
  6ae0b8a  mov [rbp+0x178],rax                           
  6ae0b91  movaps [rbp+0x180],xmm0                       
  6ae0b98  mov rax,[rbp+0x1E0]                           
  6ae0b9f  test rax,rax                                  
  6ae0ba2  je short 0x6AE0BB1                            ; -> loc_6ae0bb1
  6ae0ba4  lock inc dword ptr [rax+8]                    
  6ae0ba8  mov rax,[rbp+0x1E0]                           
  6ae0baf  jmp short 0x6AE0BB3                           ; -> loc_6ae0bb3

loc_6ae0bb1:  ; from 6ae0ba2
  6ae0bb1  xor eax,eax                                   

loc_6ae0bb3:  ; from 6ae0baf
  6ae0bb3  mov rdx,[rbp+0x1D8]                           
  6ae0bba  mov [rbp+0x180],rdx                           
  6ae0bc1  mov [rbp+0x188],rax                           
  6ae0bc8  lea rdx,[rbp+0x180]                           
  6ae0bcf  lea r8,[rbp+0x170]                            
  6ae0bd6  call 0x68BDE60                                ; -> sub_68bde60
  6ae0bdb  nop                                           
  6ae0bdc  mov rbx,[rbp+0x238]                           
  6ae0be3  test rbx,rbx                                  
  6ae0be6  je short 0x6AE0C13                            ; -> loc_6ae0c13
  6ae0be8  lock dec dword ptr [rbx+8]                    
  6ae0bec  jne short 0x6AE0C13                           ; -> loc_6ae0c13
  6ae0bee  mov rax,[rbx]                                 
  6ae0bf1  mov rax,[rax]                                 
  6ae0bf4  mov rcx,rbx                                   
  6ae0bf7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0bfd  lock dec dword ptr [rbx+0xC]                  
  6ae0c01  jne short 0x6AE0C13                           ; -> loc_6ae0c13
  6ae0c03  mov rax,[rbx]                                 
  6ae0c06  mov rax,[rax+8]                               
  6ae0c0a  mov rcx,rbx                                   
  6ae0c0d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0c13:  ; from 6ae0be6, 6ae0bec, 6ae0c01
  6ae0c13  lea r14,[rdi+8]                               
  6ae0c17  mov rbx,[rbp+0x1E0]                           
  6ae0c1e  test rbx,rbx                                  
  6ae0c21  je short 0x6AE0C4E                            ; -> loc_6ae0c4e
  6ae0c23  lock dec dword ptr [rbx+8]                    
  6ae0c27  jne short 0x6AE0C4E                           ; -> loc_6ae0c4e
  6ae0c29  mov rax,[rbx]                                 
  6ae0c2c  mov rax,[rax]                                 
  6ae0c2f  mov rcx,rbx                                   
  6ae0c32  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0c38  lock dec dword ptr [rbx+0xC]                  
  6ae0c3c  jne short 0x6AE0C4E                           ; -> loc_6ae0c4e
  6ae0c3e  mov rax,[rbx]                                 
  6ae0c41  mov rax,[rax+8]                               
  6ae0c45  mov rcx,rbx                                   
  6ae0c48  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0c4e:  ; from 6ae0c21, 6ae0c27, 6ae0c3c
  6ae0c4e  lock dec dword ptr [r14]                      
  6ae0c52  jne short 0x6AE0C7F                           ; -> loc_6ae0c7f
  6ae0c54  mov rbx,rdi                                   
  6ae0c57  add rbx,0xC                                   
  6ae0c5b  mov rax,[rdi]                                 
  6ae0c5e  mov rax,[rax]                                 
  6ae0c61  mov rcx,rdi                                   
  6ae0c64  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0c6a  lock dec dword ptr [rbx]                      
  6ae0c6d  jne short 0x6AE0C7F                           ; -> loc_6ae0c7f
  6ae0c6f  mov rax,[rdi]                                 
  6ae0c72  mov rax,[rax+8]                               
  6ae0c76  mov rcx,rdi                                   
  6ae0c79  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0c7f:  ; from 6ae0c52, 6ae0c6d
  6ae0c7f  mov rdi,[rbp+0x1D0]                           
  6ae0c86  test rdi,rdi                                  
  6ae0c89  je short 0x6AE0CB6                            ; -> loc_6ae0cb6
  6ae0c8b  lock dec dword ptr [rdi+8]                    
  6ae0c8f  jne short 0x6AE0CB6                           ; -> loc_6ae0cb6
  6ae0c91  mov rax,[rdi]                                 
  6ae0c94  mov rax,[rax]                                 
  6ae0c97  mov rcx,rdi                                   
  6ae0c9a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0ca0  lock dec dword ptr [rdi+0xC]                  
  6ae0ca4  jne short 0x6AE0CB6                           ; -> loc_6ae0cb6
  6ae0ca6  mov rax,[rdi]                                 
  6ae0ca9  mov rax,[rax+8]                               
  6ae0cad  mov rcx,rdi                                   
  6ae0cb0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0cb6:  ; from 6ae0c89, 6ae0c8f, 6ae0ca4
  6ae0cb6  mov rdi,[rbp+0x218]                           
  6ae0cbd  test rdi,rdi                                  
  6ae0cc0  je short 0x6AE0CED                            ; -> loc_6ae0ced
  6ae0cc2  lock dec dword ptr [rdi+8]                    
  6ae0cc6  jne short 0x6AE0CED                           ; -> loc_6ae0ced
  6ae0cc8  mov rax,[rdi]                                 
  6ae0ccb  mov rax,[rax]                                 
  6ae0cce  mov rcx,rdi                                   
  6ae0cd1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0cd7  lock dec dword ptr [rdi+0xC]                  
  6ae0cdb  jne short 0x6AE0CED                           ; -> loc_6ae0ced
  6ae0cdd  mov rax,[rdi]                                 
  6ae0ce0  mov rax,[rax+8]                               
  6ae0ce4  mov rcx,rdi                                   
  6ae0ce7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0ced:  ; from 6ae0cc0, 6ae0cc6, 6ae0cdb
  6ae0ced  mov rdi,[rbp+0x228]                           
  6ae0cf4  test rdi,rdi                                  
  6ae0cf7  je short 0x6AE0D24                            ; -> loc_6ae0d24
  6ae0cf9  lock dec dword ptr [rdi+8]                    
  6ae0cfd  jne short 0x6AE0D24                           ; -> loc_6ae0d24
  6ae0cff  mov rax,[rdi]                                 
  6ae0d02  mov rax,[rax]                                 
  6ae0d05  mov rcx,rdi                                   
  6ae0d08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0d0e  lock dec dword ptr [rdi+0xC]                  
  6ae0d12  jne short 0x6AE0D24                           ; -> loc_6ae0d24
  6ae0d14  mov rax,[rdi]                                 
  6ae0d17  mov rax,[rax+8]                               
  6ae0d1b  mov rcx,rdi                                   
  6ae0d1e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0d24:  ; from 6ae0cf7, 6ae0cfd, 6ae0d12
  6ae0d24  lea rbx,[rsi+8]                               
  6ae0d28  mov rdi,[rbp+0x1C0]                           
  6ae0d2f  test rdi,rdi                                  
  6ae0d32  je short 0x6AE0D5F                            ; -> loc_6ae0d5f
  6ae0d34  lock dec dword ptr [rdi+8]                    
  6ae0d38  jne short 0x6AE0D5F                           ; -> loc_6ae0d5f
  6ae0d3a  mov rax,[rdi]                                 
  6ae0d3d  mov rax,[rax]                                 
  6ae0d40  mov rcx,rdi                                   
  6ae0d43  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0d49  lock dec dword ptr [rdi+0xC]                  
  6ae0d4d  jne short 0x6AE0D5F                           ; -> loc_6ae0d5f
  6ae0d4f  mov rax,[rdi]                                 
  6ae0d52  mov rax,[rax+8]                               
  6ae0d56  mov rcx,rdi                                   
  6ae0d59  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0d5f:  ; from 6ae0d32, 6ae0d38, 6ae0d4d
  6ae0d5f  lock dec dword ptr [rbx]                      
  6ae0d62  jne short 0x6AE0D8F                           ; -> loc_6ae0d8f
  6ae0d64  mov rdi,rsi                                   
  6ae0d67  add rdi,0xC                                   
  6ae0d6b  mov rax,[rsi]                                 
  6ae0d6e  mov rax,[rax]                                 
  6ae0d71  mov rcx,rsi                                   
  6ae0d74  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0d7a  lock dec dword ptr [rdi]                      
  6ae0d7d  jne short 0x6AE0D8F                           ; -> loc_6ae0d8f
  6ae0d7f  mov rax,[rsi]                                 
  6ae0d82  mov rax,[rax+8]                               
  6ae0d86  mov rcx,rsi                                   
  6ae0d89  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0d8f:  ; from 6ae0d62, 6ae0d7d
  6ae0d8f  xorps xmm0,xmm0                               
  6ae0d92  mov rdi,[rbp+0x198]                           
  6ae0d99  mov rsi,[rdi+8]                               
  6ae0d9d  movups [rdi],xmm0                             
  6ae0da0  test rsi,rsi                                  
  6ae0da3  je short 0x6AE0E0C                            ; -> loc_6ae0e0c
  6ae0da5  lock dec dword ptr [rsi+8]                    
  6ae0da9  jne short 0x6AE0DD0                           ; -> loc_6ae0dd0
  6ae0dab  mov rax,[rsi]                                 
  6ae0dae  mov rax,[rax]                                 
  6ae0db1  mov rcx,rsi                                   
  6ae0db4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0dba  lock dec dword ptr [rsi+0xC]                  
  6ae0dbe  jne short 0x6AE0DD0                           ; -> loc_6ae0dd0
  6ae0dc0  mov rax,[rsi]                                 
  6ae0dc3  mov rax,[rax+8]                               
  6ae0dc7  mov rcx,rsi                                   
  6ae0dca  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0dd0:  ; from 6ae0da9, 6ae0dbe
  6ae0dd0  mov rsi,[rdi+8]                               
  6ae0dd4  mov qword ptr [rdi+0x10],0                    
  6ae0ddc  test rsi,rsi                                  
  6ae0ddf  je short 0x6AE0E0C                            ; -> loc_6ae0e0c
  6ae0de1  lock dec dword ptr [rsi+8]                    
  6ae0de5  jne short 0x6AE0E0C                           ; -> loc_6ae0e0c
  6ae0de7  mov rax,[rsi]                                 
  6ae0dea  mov rax,[rax]                                 
  6ae0ded  mov rcx,rsi                                   
  6ae0df0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6ae0df6  lock dec dword ptr [rsi+0xC]                  
  6ae0dfa  jne short 0x6AE0E0C                           ; -> loc_6ae0e0c
  6ae0dfc  mov rax,[rsi]                                 
  6ae0dff  mov rax,[rax+8]                               
  6ae0e03  mov rcx,rsi                                   
  6ae0e06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_6ae0e0c:  ; from 6ae0da3, 6ae0ddf, 6ae0de5, 6ae0dfa
  6ae0e0c  mov rax,[rbp+0x240]                           
  6ae0e13  movaps xmm6,[rbp+0x250]                       
  6ae0e1a  add rsp,0x2E8                                 
  6ae0e21  pop rbx                                       
  6ae0e22  pop rdi                                       
  6ae0e23  pop rsi                                       
  6ae0e24  pop r12                                       
  6ae0e26  pop r13                                       
  6ae0e28  pop r14                                       
  6ae0e2a  pop r15                                       
  6ae0e2c  pop rbp                                       
  6ae0e2d  ret                                           

loc_6ae0e2e:  ; from 6adfe7e
  6ae0e2e  mov ecx,0x58                                  
  6ae0e33  call 0x9BC830                                 ; -> sub_9bc830
  6ae0e38  nop                                           
  6ae0e39  jmp 0x6ADFE84                                 ; -> loc_6adfe84

loc_6ae0e3e:  ; from 6adfecf
  6ae0e3e  mov ecx,0x40                                  
  6ae0e43  call 0x9BC830                                 ; -> sub_9bc830
  6ae0e48  nop                                           
  6ae0e49  jmp 0x6ADFED5                                 ; -> loc_6adfed5

loc_6ae0e4e:  ; from 6ae02a3
  6ae0e4e  mov ecx,0x50                                  
  6ae0e53  call 0x9BC830                                 ; -> sub_9bc830
  6ae0e58  nop                                           
  6ae0e59  jmp 0x6AE02A9                                 ; -> loc_6ae02a9

loc_6ae0e5e:  ; from 6ae0486
  6ae0e5e  mov rcx,rsi                                   
  6ae0e61  call 0x9BC830                                 ; -> sub_9bc830
  6ae0e66  nop                                           
  6ae0e67  jmp 0x6AE048C                                 ; -> loc_6ae048c

loc_6ae0e6c:  ; from 6ae0432
  6ae0e6c  call 0x75740                                  ; -> sub_75740
  6ae0e71  nop                                           

loc_6ae0e72:  ; from 6ae045e
  6ae0e72  call 0x75740                                  ; -> sub_75740
  6ae0e77  nop                                           
  6ae0e78  int3                                          
  6ae0e79  nop [rax]                                     ; R ret@75740+0x0
  6ae0e80  mov [rsp+0x10],rdx                            
  6ae0e85  push rbp                                      
  6ae0e86  push r15                                      
  6ae0e88  push r14                                      
  6ae0e8a  push r13                                      
  6ae0e8c  push r12                                      
  6ae0e8e  push rsi                                      
  6ae0e8f  push rdi                                      
  6ae0e90  push rbx                                      
  6ae0e91  sub rsp,0x38                                  
  6ae0e95  lea rbp,[rdx+0x80]                            
  6ae0e9c  movaps [rsp+0x20],xmm6                        
  6ae0ea1  lea rcx,[rbp+0x1D8]                           
  6ae0ea8  call 0x7E6D0                                  ; -> sub_7e6d0
  6ae0ead  movaps xmm6,[rsp+0x20]                        
  6ae0eb2  add rsp,0x38                                  
  6ae0eb6  pop rbx                                       
  6ae0eb7  pop rdi                                       
  6ae0eb8  pop rsi                                       
  6ae0eb9  pop r12                                       
  6ae0ebb  pop r13                                       
  6ae0ebd  pop r14                                       
  6ae0ebf  pop r15                                       
  6ae0ec1  pop rbp                                       
  6ae0ec2  ret                                           
  6ae0ec3  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  6ae0ed0  mov [rsp+0x10],rdx                            
  6ae0ed5  push rbp                                      
  6ae0ed6  push r15                                      
  6ae0ed8  push r14                                      
  6ae0eda  push r13                                      
  6ae0edc  push r12                                      
  6ae0ede  push rsi                                      
  6ae0edf  push rdi                                      
  6ae0ee0  push rbx                                      
  6ae0ee1  sub rsp,0x38                                  
  6ae0ee5  lea rbp,[rdx+0x80]                            
  6ae0eec  movaps [rsp+0x20],xmm6                        
  6ae0ef1  lea rcx,[rbp+0x1D8]                           
  6ae0ef8  call 0xAAA620                                 ; -> sub_aaa620
  6ae0efd  movaps xmm6,[rsp+0x20]                        
  6ae0f02  add rsp,0x38                                  
  6ae0f06  pop rbx                                       
  6ae0f07  pop rdi                                       
  6ae0f08  pop rsi                                       
  6ae0f09  pop r12                                       
  6ae0f0b  pop r13                                       
  6ae0f0d  pop r14                                       
  6ae0f0f  pop r15                                       
  6ae0f11  pop rbp                                       
  6ae0f12  ret                                           
  6ae0f13  nop [rax+rax]                                 ; R ret@aaa620+0x0+idx
  6ae0f20  mov [rsp+0x10],rdx                            
  6ae0f25  push rbp                                      
  6ae0f26  push r15                                      
  6ae0f28  push r14                                      
  6ae0f2a  push r13                                      
  6ae0f2c  push r12                                      
  6ae0f2e  push rsi                                      
  6ae0f2f  push rdi                                      
  6ae0f30  push rbx                                      
  6ae0f31  sub rsp,0x38                                  
  6ae0f35  lea rbp,[rdx+0x80]                            
  6ae0f3c  movaps [rsp+0x20],xmm6                        
  6ae0f41  lea rcx,[rbp+0x1D8]                           
  6ae0f48  call 0xAAA620                                 ; -> sub_aaa620
  6ae0f4d  movaps xmm6,[rsp+0x20]                        
  6ae0f52  add rsp,0x38                                  
  6ae0f56  pop rbx                                       
  6ae0f57  pop rdi                                       
  6ae0f58  pop rsi                                       
  6ae0f59  pop r12                                       
  6ae0f5b  pop r13                                       
  6ae0f5d  pop r14                                       
  6ae0f5f  pop r15                                       
  6ae0f61  pop rbp                                       
  6ae0f62  ret                                           
  6ae0f63  nop [rax+rax]                                 ; R ret@aaa620+0x0+idx
  6ae0f70  mov [rsp+0x10],rdx                            
  6ae0f75  push rbp                                      
  6ae0f76  push r15                                      
  6ae0f78  push r14                                      
  6ae0f7a  push r13                                      
  6ae0f7c  push r12                                      
  6ae0f7e  push rsi                                      
  6ae0f7f  push rdi                                      
  6ae0f80  push rbx                                      
  6ae0f81  sub rsp,0x38                                  
  6ae0f85  lea rbp,[rdx+0x80]                            
  6ae0f8c  movaps [rsp+0x20],xmm6                        
  ... (--max 1086)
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

