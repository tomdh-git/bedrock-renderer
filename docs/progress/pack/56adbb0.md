# ctxpack build 0x56adbb0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x56adbb0
  size       : 0x172 (370 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 6

## EXACT LISTING (0x56adbb0..0x56add22)
```
sub_56adbb0  [0x56adbb0..0x56afbb0)  size 0x2000  10 xrefs in
  56adbb0  push r15                                      
  56adbb2  push r14                                      
  56adbb4  push r12                                      
  56adbb6  push rsi                                      
  56adbb7  push rdi                                      
  56adbb8  push rbx                                      
  56adbb9  sub rsp,0x28                                  
  56adbbd  mov rsi,rcx                                   
  56adbc0  mov rcx,[rcx+0x2F0]                           ; R a0+0x2F0
  56adbc7  test rcx,rcx                                  
  56adbca  je short 0x56ADBF1                            ; -> loc_56adbf1
  56adbcc  lea rax,[rsi+0x2B8]                           ; R a0+0x2B8
  56adbd3  cmp rcx,rax                                   
  56adbd6  setne dl                                      
  56adbd9  mov rax,[rcx]                                 ; R *(a0+0x2F0)+0x0
  56adbdc  mov rax,[rax+0x20]                            ; R *(*(a0+0x2F0)+0x0)+0x20
  56adbe0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56adbe6  mov qword ptr [rsi+0x2F0],0                   ; W a0+0x2F0

loc_56adbf1:  ; from 56adbca
  56adbf1  cmp byte ptr [rsi+0x90],3                     ; R a0+0x90
  56adbf8  jne short 0x56ADC31                           ; -> loc_56adc31
  56adbfa  mov rdi,[rsi+0x88]                            ; R a0+0x88
  56adc01  test rdi,rdi                                  
  56adc04  je short 0x56ADC31                            ; -> loc_56adc31
  56adc06  lock dec dword ptr [rdi+8]                    ; W *(a0+0x88)+0x8
  56adc0a  jne short 0x56ADC31                           ; -> loc_56adc31
  56adc0c  mov rax,[rdi]                                 ; R *(a0+0x88)+0x0
  56adc0f  mov rax,[rax]                                 ; R *(*(a0+0x88)+0x0)+0x0
  56adc12  mov rcx,rdi                                   
  56adc15  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56adc1b  lock dec dword ptr [rdi+0xC]                  ; W *(a0+0x88)+0xC
  56adc1f  jne short 0x56ADC31                           ; -> loc_56adc31
  56adc21  mov rax,[rdi]                                 ; R *(a0+0x88)+0x0
  56adc24  mov rax,[rax+8]                               ; R *(*(a0+0x88)+0x0)+0x8
  56adc28  mov rcx,rdi                                   
  56adc2b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_56adc31:  ; from 56adbf8, 56adc04, 56adc0a, 56adc1f
  56adc31  lea rdi,[rsi+0x20]                            ; R a0+0x20
  56adc35  mov r14,[rsi+0x60]                            ; R a0+0x60
  56adc39  test r14,r14                                  
  56adc3c  je short 0x56ADCA5                            ; -> loc_56adca5
  56adc3e  lea r15,[rsi+0x60]                            ; R a0+0x60
  56adc42  mov r12,[rsi+0x68]                            ; R a0+0x68
  56adc46  jmp short 0x56ADC54                           ; -> loc_56adc54
  56adc48  nop [rax+rax]                                 

loc_56adc50:  ; from 56adc5e, 56adc67, 56adc6d, 56adc82, 56adc94
  56adc50  add r14,0x28                                  

loc_56adc54:  ; from 56adc46
  56adc54  cmp r14,r12                                   
  56adc57  je short 0x56ADC96                            ; -> loc_56adc96
  56adc59  cmp byte ptr [r14+0x18],2                     
  56adc5e  jne short 0x56ADC50                           ; -> loc_56adc50
  56adc60  mov rbx,[r14+8]                               
  56adc64  test rbx,rbx                                  
  56adc67  je short 0x56ADC50                            ; -> loc_56adc50
  56adc69  lock dec dword ptr [rbx+8]                    
  56adc6d  jne short 0x56ADC50                           ; -> loc_56adc50
  56adc6f  mov rax,[rbx]                                 
  56adc72  mov rax,[rax]                                 
  56adc75  mov rcx,rbx                                   
  56adc78  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56adc7e  lock dec dword ptr [rbx+0xC]                  
  56adc82  jne short 0x56ADC50                           ; -> loc_56adc50
  56adc84  mov rax,[rbx]                                 
  56adc87  mov rax,[rax+8]                               
  56adc8b  mov rcx,rbx                                   
  56adc8e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56adc94  jmp short 0x56ADC50                           ; -> loc_56adc50

loc_56adc96:  ; from 56adc57
  56adc96  xorps xmm0,xmm0                               
  56adc99  movups [r15],xmm0                             
  56adc9d  mov qword ptr [r15+0x10],0                    

loc_56adca5:  ; from 56adc3c
  56adca5  mov rcx,rdi                                   
  56adca8  call 0x655CEA0                                ; -> sub_655cea0
  56adcad  mov rax,[rsi+0x18]                            
  56adcb1  cmp rax,0x10                                  
  56adcb5  jb short 0x56ADCE7                            ; -> loc_56adce7
  56adcb7  mov rcx,[rsi]                                 
  56adcba  lea rdx,[rax+1]                               
  56adcbe  cmp rdx,0x1000                                
  56adcc5  jb short 0x56ADCE2                            ; -> loc_56adce2
  56adcc7  mov r8,[rcx-8]                                
  56adccb  add rcx,0xFFFFFFFFFFFFFFF8                    
  56adccf  sub rcx,r8                                    
  56adcd2  cmp rcx,0x20                                  
  56adcd6  jae short 0x56ADD08                           ; -> loc_56add08
  56adcd8  add rax,0x28                                  
  56adcdc  mov rdx,rax                                   
  56adcdf  mov rcx,r8                                    

loc_56adce2:  ; from 56adcc5
  56adce2  call 0xE935700                                ; -> sub_e935700

loc_56adce7:  ; from 56adcb5
  56adce7  mov qword ptr [rsi+0x10],0                    
  56adcef  mov qword ptr [rsi+0x18],0xF                  
  56adcf7  mov byte ptr [rsi],0                          
  56adcfa  add rsp,0x28                                  
  56adcfe  pop rbx                                       
  56adcff  pop rdi                                       
  56add00  pop rsi                                       
  56add01  pop r12                                       
  56add03  pop r14                                       
  56add05  pop r15                                       
  56add07  ret                                           

loc_56add08:  ; from 56adcd6
  56add08  mov qword ptr [rsp+0x20],0                    
  56add11  xor ecx,ecx                                   
  56add13  xor edx,edx                                   
  56add15  xor r8d,r8d                                   
  56add18  xor r9d,r9d                                   
  56add1b  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  56add21  int3                                          
  56add22  int3                                          
  56add23  int3                                          
  56add24  int3                                          
  56add25  int3                                          
  56add26  int3                                          
  56add27  int3                                          
  56add28  int3                                          
  56add29  int3                                          
  56add2a  int3                                          
  56add2b  int3                                          
  56add2c  int3                                          
  56add2d  int3                                          
  56add2e  int3                                          
  56add2f  int3                                          
  56add30  push rbp                                      
  56add31  push rsi                                      
  56add32  push rdi                                      
  56add33  sub rsp,0x40                                  
  56add37  lea rbp,[rsp+0x40]                            
  56add3c  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  56add44  mov rsi,rdx                                   
  56add47  mov r10,rcx                                   
  56add4a  mov rax,[rdx]                                 
  56add4d  mov [rcx],rax                                 
  56add50  xorps xmm0,xmm0                               
  56add53  movups [rcx+8],xmm0                           
  56add57  mov rax,[rdx+8]                               
  56add5b  mov [rcx+8],rax                               
  56add5f  mov rax,[rdx+0x10]                            
  56add63  mov [rcx+0x10],rax                            
  56add67  movups [rdx+8],xmm0                           
  56add6b  movups [rcx+0x18],xmm0                        
  56add6f  mov qword ptr [rcx+0x28],0                    
  56add77  movzx eax,byte ptr [rdx+0x30]                 
  56add7b  mov [rcx+0x30],al                             
  56add7e  movups xmm1,[rdx+0x38]                        
  56add82  movups xmm2,[rdx+0x48]                        
  56add86  mov qword ptr [rdx+0x40],0                    
  56add8e  movups [rdx+0x48],xmm0                        
  56add92  movups [rcx+0x38],xmm1                        
  56add96  movups [rcx+0x48],xmm2                        
  56add9a  mov rax,[rdx+0x58]                            
  56add9e  mov [rcx+0x58],rax                            
  56adda2  mov byte ptr [rcx+0x70],0xFF                  
  56adda6  movzx eax,byte ptr [rdx+0x70]                 
  56addaa  cmp rax,3                                     
  56addae  ja short 0x56ADDFD                            ; -> loc_56addfd
  56addb0  lea rcx,[r10+0x60]                            
  56addb4  lea rdx,[rsi+0x60]                            
  56addb8  lea r8,[0xF25D15C]                            ; [data_f25d15c]
  56addbf  movsxd r9,[r8+rax*4]                          
  56addc3  add r9,r8                                     
  56addc6  jmp r9                                        
  56addc9  mov rdx,[rdx]                                 
  56addcc  mov [rcx],rdx                                 
  56addcf  jmp short 0x56ADDF9                           ; -> loc_56addf9
  56addd1  movups xmm0,[rdx]                             
  56addd4  movups [rcx],xmm0                             
  56addd7  jmp short 0x56ADDF9                           ; -> loc_56addf9
  56addd9  movups [rcx],xmm0                             
  56adddc  mov rcx,[rsi+0x68]                            
  56adde0  test rcx,rcx                                  
  56adde3  je short 0x56ADDE9                            ; -> loc_56adde9
  56adde5  lock inc dword ptr [rcx+8]                    

loc_56adde9:  ; from 56adde3
  56adde9  mov rcx,[rsi+0x60]                            
  56added  mov [r10+0x60],rcx                            
  56addf1  mov rcx,[rsi+0x68]                            
  56addf5  mov [r10+0x68],rcx                            

loc_56addf9:  ; from 56addcf, 56addd7
  56addf9  mov [r10+0x70],al                             

loc_56addfd:  ; from 56addae
  56addfd  lea rax,[r10+0x38]                            
  56ade01  mov [rbp-0x18],rax                            
  56ade05  mov rax,[rsi+0x88]                            
  56ade0c  mov [r10+0x88],rax                            
  56ade13  movups xmm0,[rsi+0x78]                        
  56ade17  movups [r10+0x78],xmm0                        
  56ade1c  mov rax,[rsi+0x90]                            
  56ade23  mov [r10+0x90],rax                            
  56ade2a  lea rcx,[r10+0x98]                            
  56ade31  lea rdx,[rsi+0x98]                            
  56ade38  mov [rbp-0x10],r10                            
  56ade3c  call 0xE869FF0                                ; -> sub_e869ff0
  56ade41  nop                                           
  56ade42  mov rax,[rsi+0x110]                           
  56ade49  mov rdi,[rbp-0x10]                            
  56ade4d  mov [rdi+0x110],rax                           
  56ade54  mov qword ptr [rsi+0x110],0                   
  56ade5f  lea rcx,[rdi+0x118]                           
  56ade66  lea rdx,[rsi+0x118]                           
  56ade6d  call 0x5669770                                ; -> sub_5669770
  56ade72  movups xmm0,[rsi+0x23C]                       
  56ade79  movups [rdi+0x23C],xmm0                       
  56ade80  mov eax,[rsi+0x24C]                           
  56ade86  mov [rdi+0x24C],eax                           
  56ade8c  movzx eax,byte ptr [rsi+0x250]                
  56ade93  mov [rdi+0x250],al                            
  56ade99  movss xmm0,[rsi+0x254]                        
  56adea1  movss [rdi+0x254],xmm0                        
  56adea9  movss xmm0,[rsi+0x258]                        
  56adeb1  movss [rdi+0x258],xmm0                        
  56adeb9  movss xmm0,[rsi+0x25C]                        
  56adec1  movss [rdi+0x25C],xmm0                        
  56adec9  movss xmm0,[rsi+0x260]                        
  56aded1  movss [rdi+0x260],xmm0                        
  56aded9  movups xmm0,[rsi+0x264]                       
  56adee0  movups xmm1,[rsi+0x274]                       
  56adee7  movups xmm2,[rsi+0x283]                       
  56adeee  movups [rdi+0x283],xmm2                       
  56adef5  movups [rdi+0x274],xmm1                       
  56adefc  movups [rdi+0x264],xmm0                       
  56adf03  mov rax,rdi                                   
  56adf06  add rsp,0x40                                  
  56adf0a  pop rdi                                       
  56adf0b  pop rsi                                       
  56adf0c  pop rbp                                       
  56adf0d  ret                                           
  56adf0e  xchg ax,ax                                    
  56adf10  mov [rsp+0x10],rdx                            
  56adf15  push rbp                                      
  56adf16  push rsi                                      
  56adf17  push rdi                                      
  56adf18  sub rsp,0x20                                  
  56adf1c  lea rbp,[rdx+0x40]                            
  56adf20  mov rcx,[rbp-0x18]                            
  56adf24  call 0x566D290                                ; -> sub_566d290
  56adf29  mov rcx,[rbp-0x10]                            
  56adf2d  call 0x655CEA0                                ; -> sub_655cea0
  56adf32  nop                                           
  56adf33  add rsp,0x20                                  
  56adf37  pop rdi                                       
  56adf38  pop rsi                                       
  56adf39  pop rbp                                       
  56adf3a  ret                                           
  56adf3b  int3                                          
  56adf3c  int3                                          
  56adf3d  int3                                          
  56adf3e  int3                                          
  56adf3f  int3                                          
  56adf40  mov rax,rdx                                   
  56adf43  mov rdx,[rcx+0x320]                           
  56adf4a  cmp qword ptr [rcx+0x328],0x10                
  56adf52  jb short 0x56ADF5D                            ; -> loc_56adf5d
  56adf54  mov rcx,[rcx+0x310]                           
  56adf5b  jmp short 0x56ADF64                           ; -> loc_56adf64

loc_56adf5d:  ; from 56adf52
  56adf5d  add rcx,0x310                                 

loc_56adf64:  ; from 56adf5b
  56adf64  mov [rax],rcx                                 
  56adf67  mov [rax+8],rdx                               
  56adf6b  ret                                           
  56adf6c  int3                                          
  56adf6d  int3                                          
  56adf6e  int3                                          
  56adf6f  int3                                          
  56adf70  push r15                                      
  56adf72  push r14                                      
  56adf74  push r13                                      
  56adf76  push r12                                      
  56adf78  push rsi                                      
  56adf79  push rdi                                      
  56adf7a  push rbx                                      
  56adf7b  sub rsp,0x30                                  
  56adf7f  mov edi,edx                                   
  56adf81  mov rsi,rcx                                   
  56adf84  lea rax,[0xF25BF10]                           ; [data_f25bf10]
  56adf8b  mov [rcx],rax                                 
  56adf8e  mov rax,[rcx+0x328]                           
  56adf95  cmp rax,0x10                                  
  56adf99  jb short 0x56ADFD3                            ; -> loc_56adfd3
  56adf9b  mov rcx,[rsi+0x310]                           
  56adfa2  lea rdx,[rax+1]                               
  56adfa6  cmp rdx,0x1000                                
  56adfad  jb short 0x56ADFCE                            ; -> loc_56adfce
  56adfaf  mov r8,[rcx-8]                                
  56adfb3  add rcx,0xFFFFFFFFFFFFFFF8                    
  56adfb7  sub rcx,r8                                    
  56adfba  cmp rcx,0x20                                  
  56adfbe  jae 0x56AE158                                 ; -> loc_56ae158
  56adfc4  add rax,0x28                                  
  56adfc8  mov rdx,rax                                   
  56adfcb  mov rcx,r8                                    

loc_56adfce:  ; from 56adfad
  56adfce  call 0xE935700                                ; -> sub_e935700

loc_56adfd3:  ; from 56adf99
  56adfd3  mov qword ptr [rsi+0x320],0                   
  56adfde  mov qword ptr [rsi+0x328],0xF                 
  56adfe9  mov byte ptr [rsi+0x310],0                    
  56adff0  cmp byte ptr [rsi+0xE8],3                     
  56adff7  jne short 0x56AE030                           ; -> loc_56ae030
  56adff9  mov rbx,[rsi+0xE0]                            
  56ae000  test rbx,rbx                                  
  56ae003  je short 0x56AE030                            ; -> loc_56ae030
  56ae005  lock dec dword ptr [rbx+8]                    
  56ae009  jne short 0x56AE030                           ; -> loc_56ae030
  56ae00b  mov rax,[rbx]                                 
  56ae00e  mov rax,[rax]                                 
  56ae011  mov rcx,rbx                                   
  56ae014  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56ae01a  lock dec dword ptr [rbx+0xC]                  
  56ae01e  jne short 0x56AE030                           ; -> loc_56ae030
  56ae020  mov rax,[rbx]                                 
  56ae023  mov rax,[rax+8]                               
  56ae027  mov rcx,rbx                                   
  56ae02a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_56ae030:  ; from 56adff7, 56ae003, 56ae009, 56ae01e
  56ae030  lea rbx,[rsi+0x78]                            
  56ae034  mov r15,[rsi+0xB8]                            
  56ae03b  test r15,r15                                  
  56ae03e  je short 0x56AE0A9                            ; -> loc_56ae0a9
  56ae040  lea r12,[rsi+0xB8]                            
  56ae047  mov r13,[rsi+0xC0]                            
  56ae04e  jmp short 0x56AE054                           ; -> loc_56ae054

loc_56ae050:  ; from 56ae05e, 56ae067, 56ae06e, 56ae084, 56ae096
  56ae050  add r15,0x28                                  

loc_56ae054:  ; from 56ae04e
  56ae054  cmp r15,r13                                   
  56ae057  je short 0x56AE098                            ; -> loc_56ae098
  56ae059  cmp byte ptr [r15+0x18],2                     
  56ae05e  jne short 0x56AE050                           ; -> loc_56ae050
  56ae060  mov r14,[r15+8]                               
  56ae064  test r14,r14                                  
  56ae067  je short 0x56AE050                            ; -> loc_56ae050
  56ae069  lock dec dword ptr [r14+8]                    
  56ae06e  jne short 0x56AE050                           ; -> loc_56ae050
  56ae070  mov rax,[r14]                                 
  56ae073  mov rax,[rax]                                 
  56ae076  mov rcx,r14                                   
  56ae079  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56ae07f  lock dec dword ptr [r14+0xC]                  
  56ae084  jne short 0x56AE050                           ; -> loc_56ae050
  56ae086  mov rax,[r14]                                 
  56ae089  mov rax,[rax+8]                               
  56ae08d  mov rcx,r14                                   
  56ae090  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56ae096  jmp short 0x56AE050                           ; -> loc_56ae050

loc_56ae098:  ; from 56ae057
  56ae098  xorps xmm0,xmm0                               
  56ae09b  movups [r12],xmm0                             
  56ae0a0  mov qword ptr [r12+0x10],0                    

loc_56ae0a9:  ; from 56ae03e
  56ae0a9  mov rcx,rbx                                   
  56ae0ac  call 0x655CEA0                                ; -> sub_655cea0
  56ae0b1  mov rcx,[rsi+0x70]                            
  56ae0b5  test rcx,rcx                                  
  56ae0b8  je short 0x56AE0D9                            ; -> loc_56ae0d9
  56ae0ba  lea rax,[rsi+0x38]                            
  56ae0be  cmp rcx,rax                                   
  56ae0c1  setne dl                                      
  56ae0c4  mov rax,[rcx]                                 
  56ae0c7  mov rax,[rax+0x20]                            
  56ae0cb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56ae0d1  mov qword ptr [rsi+0x70],0                    

loc_56ae0d9:  ; from 56ae0b8
  56ae0d9  lea rax,[0xF25C770]                           ; [data_f25c770]
  56ae0e0  mov [rsi],rax                                 
  56ae0e3  mov rax,[rsi+0x28]                            
  56ae0e7  cmp rax,0x10                                  
  56ae0eb  jb short 0x56AE11E                            ; -> loc_56ae11e
  56ae0ed  mov rcx,[rsi+0x10]                            
  56ae0f1  lea rdx,[rax+1]                               
  56ae0f5  cmp rdx,0x1000                                
  56ae0fc  jb short 0x56AE119                            ; -> loc_56ae119
  56ae0fe  mov r8,[rcx-8]                                
  56ae102  add rcx,0xFFFFFFFFFFFFFFF8                    
  56ae106  sub rcx,r8                                    
  56ae109  cmp rcx,0x20                                  
  56ae10d  jae short 0x56AE158                           ; -> loc_56ae158
  56ae10f  add rax,0x28                                  
  56ae113  mov rdx,rax                                   
  56ae116  mov rcx,r8                                    

loc_56ae119:  ; from 56ae0fc
  56ae119  call 0xE935700                                ; -> sub_e935700

loc_56ae11e:  ; from 56ae0eb
  56ae11e  mov qword ptr [rsi+0x20],0                    
  56ae126  mov qword ptr [rsi+0x28],0xF                  
  56ae12e  mov byte ptr [rsi+0x10],0                     
  56ae132  test dil,1                                    
  56ae136  je short 0x56AE145                            ; -> loc_56ae145
  56ae138  mov edx,0x330                                 
  56ae13d  mov rcx,rsi                                   
  56ae140  call 0xE935700                                ; -> sub_e935700

loc_56ae145:  ; from 56ae136
  56ae145  mov rax,rsi                                   
  56ae148  add rsp,0x30                                  
  56ae14c  pop rbx                                       
  56ae14d  pop rdi                                       
  56ae14e  pop rsi                                       
  56ae14f  pop r12                                       
  56ae151  pop r13                                       
  56ae153  pop r14                                       
  56ae155  pop r15                                       
  56ae157  ret                                           

loc_56ae158:  ; from 56adfbe, 56ae10d
  56ae158  mov qword ptr [rsp+0x20],0                    
  56ae161  xor ecx,ecx                                   
  56ae163  xor edx,edx                                   
  56ae165  xor r8d,r8d                                   
  56ae168  xor r9d,r9d                                   
  56ae16b  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  56ae171  int3                                          
  56ae172  int3                                          
  56ae173  int3                                          
  56ae174  int3                                          
  56ae175  int3                                          
  56ae176  int3                                          
  56ae177  int3                                          
  56ae178  int3                                          
  56ae179  int3                                          
  56ae17a  int3                                          
  56ae17b  int3                                          
  56ae17c  int3                                          
  56ae17d  int3                                          
  ... (--max 400)
```

## CALLERS
```
  0x56a06a0 sub_56a06a0 size 0x4b94
  0x56a65b0 sub_56a65b0 size 0xd7
  0xbb7efb0 sub_bb7efb0 size 0x182c
  0xbb81040 sub_bb81040 size 0xce
  0xbb81880 sub_bb81880 size 0x2231
  0xbb84320 sub_bb84320 size 0xce
  -- 6 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x655cea0   sub_655cea0       unknown     [open]     [proven]  boundary=stl
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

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
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

