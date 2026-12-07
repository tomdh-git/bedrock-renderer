# ctxpack build 0xbcbf730

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcbf730.md:ee682824146400f86308a8d816dbec62f54dff4c199198b7ef1e0a28bcaadcd5,data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcbf730
  size       : 0xc69 (3177 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 24 (direct), depth 1
  callers    : 6

## EXACT LISTING (0xbcbf730..0xbcc0399)
```
sub_bcbf730  [0xbcbf730..0xbcc1730)  size 0x2000  6 xrefs in
  bcbf730  push rbp                                      
  bcbf731  push r15                                      
  bcbf733  push r14                                      
  bcbf735  push r13                                      
  bcbf737  push r12                                      
  bcbf739  push rsi                                      
  bcbf73a  push rdi                                      
  bcbf73b  push rbx                                      
  bcbf73c  sub rsp,0x128                                 
  bcbf743  lea rbp,[rsp+0x80]                            
  bcbf74b  mov qword ptr [rbp+0xA0],0xFFFFFFFFFFFFFFFE   
  bcbf756  mov rsi,rdx                                   
  bcbf759  cmp byte ptr [rcx+0x270],0                    ; R a0+0x270
  bcbf760  je 0xBCBF805                                  ; -> loc_bcbf805
  bcbf766  mov qword ptr [rbp-8],0                       
  bcbf76e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf775  mov rax,[rcx]                                 
  bcbf778  mov rax,[rax+8]                               
  bcbf77c  mov edx,0x20                                  
  bcbf781  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf787  test rax,rax                                  
  bcbf78a  je 0xBCC026F                                  ; -> loc_bcc026f

loc_bcbf790:  ; from bcc027f
  bcbf790  mov [rbp-0x10],rax                            
  bcbf794  mov qword ptr [rbp],0x13                      
  bcbf79c  mov qword ptr [rbp+8],0x1F                    
  bcbf7a4  mov ecx,[0xF58B3C5]                           ; [data_f58b3c5] "tion"
  bcbf7aa  mov [rax+0xF],ecx                             
  bcbf7ad  movups xmm0,[0xF58B3B6]                       ; [data_f58b3b6] "Unnamed Transaction"
  bcbf7b4  movups [rax],xmm0                             
  bcbf7b7  mov byte ptr [rax+0x13],0                     
  bcbf7bb  lea rcx,[0x127D2228]                          ; [data_127d2228]
  bcbf7c2  lea rdx,[0x1287EBE0]                          ; [data_1287ebe0]
  bcbf7c9  call 0xEEC6E70                                ; -> sub_eec6e70
  bcbf7ce  mov rdi,rax                                   
  bcbf7d1  xorps xmm0,xmm0                               
  bcbf7d4  movaps [rbp+0x20],xmm0                        
  bcbf7d8  mov rcx,rax                                   
  bcbf7db  call 0xEEC7570                                ; -> sub_eec7570
  bcbf7e0  test rax,rax                                  
  bcbf7e3  js 0xBCC02FD                                  ; -> loc_bcc02fd
  bcbf7e9  mov rbx,rax                                   
  bcbf7ec  cmp rax,0x10                                  
  bcbf7f0  jae 0xBCBFA27                                 ; -> loc_bcbfa27
  bcbf7f6  lea r14,[rbp+0x20]                            
  bcbf7fa  mov r12d,0xF                                  
  bcbf800  jmp 0xBCBFAE1                                 ; -> loc_bcbfae1

loc_bcbf805:  ; from bcbf760
  bcbf805  mov rbx,r8                                    
  bcbf808  mov rdi,rcx                                   
  bcbf80b  xorps xmm0,xmm0                               
  bcbf80e  movaps [rbp+0x70],xmm0                        
  bcbf812  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf819  mov rax,[rcx]                                 
  bcbf81c  mov rax,[rax+8]                               
  bcbf820  mov edx,0x30                                  
  bcbf825  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf82b  nop                                           
  bcbf82c  mov r14,rax                                   
  bcbf82f  test rax,rax                                  
  bcbf832  je 0xBCC0284                                  ; -> loc_bcc0284

loc_bcbf838:  ; from bcc028f
  bcbf838  mov rax,0x100000001                           
  bcbf842  mov [r14+8],rax                               
  bcbf846  lea rax,[0xF44BEB0]                           ; [data_f44beb0]
  bcbf84d  mov [r14],rax                                 
  bcbf850  lea rax,[r14+0x10]                            
  bcbf854  mov [rbp+0x90],rax                            
  bcbf85b  xorps xmm0,xmm0                               
  bcbf85e  movups [r14+0x10],xmm0                        
  bcbf863  mov [rbp+0x98],r14                            
  bcbf86a  mov byte ptr [r14+0x20],0                     
  bcbf86f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf876  mov rax,[rcx]                                 
  bcbf879  mov rax,[rax+8]                               
  bcbf87d  mov edx,0x18                                  
  bcbf882  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf888  nop                                           
  bcbf889  mov r14,rax                                   
  bcbf88c  test rax,rax                                  
  bcbf88f  je 0xBCC0294                                  ; -> loc_bcc0294

loc_bcbf895:  ; from bcc029f
  bcbf895  xorps xmm0,xmm0                               
  bcbf898  movups [r14],xmm0                             
  bcbf89c  mov qword ptr [r14+0x10],0                    
  bcbf8a4  mov r15,[rbp+0x98]                            
  bcbf8ab  mov [r15+0x28],r14                            
  bcbf8af  mov r12,[rbp+0x90]                            
  bcbf8b6  mov [rbp+0x70],r12                            
  bcbf8ba  mov [rbp+0x78],r15                            
  bcbf8be  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbf8c5  mov rax,[rcx]                                 
  bcbf8c8  mov rax,[rax+8]                               
  bcbf8cc  mov edx,0xE0                                  
  bcbf8d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbf8d7  nop                                           
  bcbf8d8  mov r14,rax                                   
  bcbf8db  test rax,rax                                  
  bcbf8de  je 0xBCC02A4                                  ; -> loc_bcc02a4

loc_bcbf8e4:  ; from bcc02af
  bcbf8e4  mov rax,r15                                   
  bcbf8e7  add rax,0xC                                   
  bcbf8eb  mov [rbp+0x68],rax                            
  bcbf8ef  lock inc dword ptr [r15+0xC]                  
  bcbf8f4  lea rax,[0xF44BED0]                           ; [data_f44bed0]
  bcbf8fb  mov [r14],rax                                 
  bcbf8fe  mov [r14+8],r12                               
  bcbf902  mov [r14+0x10],r15                            
  bcbf906  lock inc dword ptr [r15+0xC]                  
  bcbf90b  lea rax,[r14+0x18]                            
  bcbf90f  mov [rbp+0x90],rax                            
  bcbf916  xorps xmm0,xmm0                               
  bcbf919  movups [r14+0x18],xmm0                        
  bcbf91e  mov rcx,r14                                   
  bcbf921  add rcx,0x58                                  
  bcbf925  mov rdx,rbx                                   
  bcbf928  mov [rbp+0x60],r14                            
  bcbf92c  call 0x567E2B0                                ; -> sub_567e2b0
  bcbf931  nop                                           
  bcbf932  lea rax,[rdi+0x228]                           
  bcbf939  movzx ecx,byte ptr [rbx+0x78]                 
  bcbf93d  mov r14,[rbp+0x60]                            
  bcbf941  mov [r14+0xD0],cl                             
  bcbf948  mov [r14+0xD8],rax                            
  bcbf94f  mov rax,[rbp+0x68]                            
  bcbf953  lock dec dword ptr [rax]                      
  bcbf956  jne short 0xBCBF96C                           ; -> loc_bcbf96c
  bcbf958  mov rcx,[rbp+0x98]                            
  bcbf95f  mov rax,[rcx]                                 
  bcbf962  mov rax,[rax+8]                               
  bcbf966  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcbf96c:  ; from bcbf956
  bcbf96c  mov [rbp+0x20],r14                            
  bcbf970  lea rdx,[rbp+0x70]                            
  bcbf974  mov rcx,rdi                                   
  bcbf977  call 0xBCC0960                                ; -> sub_bcc0960
  bcbf97c  nop                                           
  bcbf97d  mov eax,[0x128CC420]                          ; [data_128cc420]
  bcbf983  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcbf989  mov rdx,gs:[0x58]                             
  bcbf992  mov rcx,[rdx+rcx*8]                           
  bcbf996  cmp eax,[rcx+4]                               
  bcbf99c  jg 0xBCC0303                                  ; -> loc_bcc0303

loc_bcbf9a2:  ; from bcc0316, bcc0367
  bcbf9a2  call 0xEEC58F0                                ; -> sub_eec58f0
  bcbf9a7  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcbf9ad  mov rdx,gs:[0x58]                             
  bcbf9b6  mov rcx,[rdx+rcx*8]                           
  bcbf9ba  cmp byte ptr [rcx+0xBB8],0                    
  bcbf9c1  je 0xBCC0240                                  ; -> loc_bcc0240

loc_bcbf9c7:  ; from bcc026a
  bcbf9c7  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcbf9cd  mov rdx,gs:[0x58]                             
  bcbf9d6  mov rcx,[rdx+rcx*8]                           
  bcbf9da  mov r8,[rcx+0xBA8]                            
  bcbf9e1  mov rdx,[rcx+0xBA0]                           
  bcbf9e8  lea rcx,[0x128CC3D0]                          ; [data_128cc3d0]
  bcbf9ef  nop                                           

loc_bcbf9f0:  ; from bcbfa00
  bcbf9f0  cmp r8,rdx                                    
  bcbf9f3  je short 0xBCBFA09                            ; -> loc_bcbfa09
  bcbf9f5  lea r9,[r8-0x10]                              
  bcbf9f9  cmp [r8-0x10],rcx                             
  bcbf9fd  mov r8,r9                                     
  bcbfa00  jne short 0xBCBF9F0                           ; -> loc_bcbf9f0
  bcbfa02  add r9,8                                      
  bcbfa06  mov rcx,r9                                    

loc_bcbfa09:  ; from bcbf9f3
  bcbfa09  cmp [rcx],eax                                 
  bcbfa0b  jne short 0xBCBFA7F                           ; -> loc_bcbfa7f
  bcbfa0d  add rdi,0x18                                  
  bcbfa11  lea rdx,[rbp+0x70]                            
  bcbfa15  lea r8,[rbp+0x20]                             
  bcbfa19  mov rcx,rdi                                   
  bcbfa1c  call 0x17716B0                                ; -> sub_17716b0
  bcbfa21  nop                                           
  bcbfa22  jmp 0xBCC0126                                 ; -> loc_bcc0126

loc_bcbfa27:  ; from bcbf7f0
  bcbfa27  mov rdx,rbx                                   
  bcbfa2a  or rdx,0xF                                    
  bcbfa2e  cmp rdx,0x17                                  
  bcbfa32  mov r12d,0x16                                 
  bcbfa38  cmovae r12,rdx                                
  bcbfa3c  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbfa43  mov rax,[rcx]                                 
  bcbfa46  mov rax,[rax+8]                               
  bcbfa4a  cmp rdx,0xFFF                                 
  bcbfa51  jb short 0xBCBFAC2                            ; -> loc_bcbfac2
  bcbfa53  lea r15,[r12+0x28]                            
  bcbfa58  mov rdx,r15                                   
  bcbfa5b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbfa61  nop                                           
  bcbfa62  mov r14,rax                                   
  bcbfa65  test rax,rax                                  
  bcbfa68  je 0xBCC02B4                                  ; -> loc_bcc02b4

loc_bcbfa6e:  ; from bcc02bd
  bcbfa6e  mov rax,r14                                   
  bcbfa71  add r14,0x27                                  
  bcbfa75  and r14,0xFFFFFFFFFFFFFFE0                    
  bcbfa79  mov [r14-8],rax                               
  bcbfa7d  jmp short 0xBCBFADD                           ; -> loc_bcbfadd

loc_bcbfa7f:  ; from bcbfa0b
  bcbfa7f  lea rcx,[rdi+0x30]                            
  bcbfa83  call 0xA784C0                                 ; -> sub_a784c0
  bcbfa88  nop                                           
  bcbfa89  cmp byte ptr [rax+0x10],1                     ; R ret@a784c0+0x10
  bcbfa8d  jne 0xBCC0126                                 ; -> loc_bcc0126
  bcbfa93  movzx ecx,byte ptr [rax+8]                    ; R ret@a784c0+0x8
  bcbfa97  test ecx,ecx                                  
  bcbfa99  je 0xBCBFD77                                  ; -> loc_bcbfd77
  bcbfa9f  cmp ecx,1                                     
  bcbfaa2  jne 0xBCC036C                                 ; -> loc_bcc036c
  bcbfaa8  add rdi,0x18                                  
  bcbfaac  lea rdx,[rbp+0x70]                            
  bcbfab0  lea r8,[rbp+0x20]                             
  bcbfab4  mov rcx,rdi                                   
  bcbfab7  call 0x17716B0                                ; -> sub_17716b0
  bcbfabc  nop                                           
  bcbfabd  jmp 0xBCC0126                                 ; -> loc_bcc0126

loc_bcbfac2:  ; from bcbfa51
  bcbfac2  lea r15,[r12+1]                               
  bcbfac7  mov rdx,r15                                   
  bcbfaca  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbfad0  nop                                           
  bcbfad1  mov r14,rax                                   
  bcbfad4  test rax,rax                                  
  bcbfad7  je 0xBCC02C2                                  ; -> loc_bcc02c2

loc_bcbfadd:  ; from bcbfa7d, bcc02ce
  bcbfadd  mov [rbp+0x20],r14                            

loc_bcbfae1:  ; from bcbf800
  bcbfae1  mov [rbp+0x30],rbx                            
  bcbfae5  mov [rbp+0x38],r12                            
  bcbfae9  mov rcx,r14                                   
  bcbfaec  mov rdx,rdi                                   
  bcbfaef  mov r8,rbx                                    
  bcbfaf2  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bcbfaf7  mov byte ptr [r14+rbx],0                      
  bcbfafc  xorps xmm0,xmm0                               
  bcbfaff  movaps [rbp-0x30],xmm0                        
  bcbfb03  mov qword ptr [rbp-0x20],1                    
  bcbfb0b  mov qword ptr [rbp-0x18],0xF                  
  bcbfb13  mov byte ptr [rbp-0x30],0x3C                  
  bcbfb17  lea rdi,[rbp+0x70]                            
  bcbfb1b  lea r8,[rbp-0x30]                             
  bcbfb1f  lea r9,[rbp+0x20]                             
  bcbfb23  mov rcx,rdi                                   
  bcbfb26  call 0x11D1F0                                 ; -> sub_11d1f0
  bcbfb2b  nop                                           
  bcbfb2c  mov rax,[rbp+0x80]                            
  bcbfb33  mov rcx,[rbp+0x88]                            
  bcbfb3a  mov rdx,rcx                                   
  bcbfb3d  sub rdx,rax                                   
  bcbfb40  cmp rdx,2                                     
  bcbfb44  jae short 0xBCBFB6A                           ; -> loc_bcbfb6a
  bcbfb46  mov qword ptr [rsp+0x20],2                    
  bcbfb4f  lea r9,[0xF8407B6]                            ; [data_f8407b6]
  bcbfb56  lea rcx,[rbp+0x70]                            
  bcbfb5a  mov edx,2                                     
  bcbfb5f  call 0xA0850                                  ; -> sub_a0850
  bcbfb64  nop                                           
  bcbfb65  mov rdi,rax                                   
  bcbfb68  jmp short 0xBCBFB8D                           ; -> loc_bcbfb8d

loc_bcbfb6a:  ; from bcbfb44
  bcbfb6a  lea rdx,[rax+2]                               
  bcbfb6e  mov [rbp+0x80],rdx                            
  bcbfb75  mov rdx,rdi                                   
  bcbfb78  cmp rcx,0x10                                  
  bcbfb7c  jb short 0xBCBFB82                            ; -> loc_bcbfb82
  bcbfb7e  mov rdx,[rbp+0x70]                            

loc_bcbfb82:  ; from bcbfb7c
  bcbfb82  mov word ptr [rdx+rax],0x203E                 
  bcbfb88  mov byte ptr [rdx+rax+2],0                    

loc_bcbfb8d:  ; from bcbfb68
  bcbfb8d  movups xmm0,[rdi]                             
  bcbfb90  movups xmm1,[rdi+0x10]                        
  bcbfb94  movaps [rbp+0x50],xmm1                        
  bcbfb98  movaps [rbp+0x40],xmm0                        
  bcbfb9c  mov qword ptr [rdi+0x10],0                    
  bcbfba4  mov qword ptr [rdi+0x18],0xF                  
  bcbfbac  mov byte ptr [rdi],0                          
  bcbfbaf  lea rcx,[rbp-0x50]                            
  bcbfbb3  lea r8,[rbp+0x40]                             
  bcbfbb7  lea r9,[rbp-0x10]                             
  bcbfbbb  call 0x11D1F0                                 ; -> sub_11d1f0
  bcbfbc0  nop                                           
  bcbfbc1  mov rax,[rbp+0x58]                            
  bcbfbc5  cmp rax,0x10                                  
  bcbfbc9  jb short 0xBCBFC00                            ; -> loc_bcbfc00
  bcbfbcb  mov rcx,[rbp+0x40]                            
  bcbfbcf  lea rdx,[rax+1]                               
  bcbfbd3  cmp rdx,0x1000                                
  bcbfbda  jb short 0xBCBFBFB                            ; -> loc_bcbfbfb
  bcbfbdc  mov r8,[rcx-8]                                
  bcbfbe0  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbfbe4  sub rcx,r8                                    
  bcbfbe7  cmp rcx,0x20                                  
  bcbfbeb  jae 0xBCC02E3                                 ; -> loc_bcc02e3
  bcbfbf1  add rax,0x28                                  
  bcbfbf5  mov rdx,rax                                   
  bcbfbf8  mov rcx,r8                                    

loc_bcbfbfb:  ; from bcbfbda
  bcbfbfb  call 0xE935700                                ; -> sub_e935700

loc_bcbfc00:  ; from bcbfbc9
  bcbfc00  mov qword ptr [rbp+0x50],0                    
  bcbfc08  mov qword ptr [rbp+0x58],0xF                  
  bcbfc10  mov byte ptr [rbp+0x40],0                     
  bcbfc14  mov rax,[rbp+0x88]                            
  bcbfc1b  cmp rax,0x10                                  
  bcbfc1f  jb short 0xBCBFC56                            ; -> loc_bcbfc56
  bcbfc21  mov rcx,[rbp+0x70]                            
  bcbfc25  lea rdx,[rax+1]                               
  bcbfc29  cmp rdx,0x1000                                
  bcbfc30  jb short 0xBCBFC51                            ; -> loc_bcbfc51
  bcbfc32  mov r8,[rcx-8]                                
  bcbfc36  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbfc3a  sub rcx,r8                                    
  bcbfc3d  cmp rcx,0x20                                  
  bcbfc41  jae 0xBCC02E3                                 ; -> loc_bcc02e3
  bcbfc47  add rax,0x28                                  
  bcbfc4b  mov rdx,rax                                   
  bcbfc4e  mov rcx,r8                                    

loc_bcbfc51:  ; from bcbfc30
  bcbfc51  call 0xE935700                                ; -> sub_e935700

loc_bcbfc56:  ; from bcbfc1f
  bcbfc56  mov qword ptr [rbp+0x80],0                    
  bcbfc61  mov qword ptr [rbp+0x88],0xF                  
  bcbfc6c  mov byte ptr [rbp+0x70],0                     
  bcbfc70  mov rax,[rbp-0x18]                            
  bcbfc74  cmp rax,0x10                                  
  bcbfc78  jb short 0xBCBFCAF                            ; -> loc_bcbfcaf
  bcbfc7a  mov rcx,[rbp-0x30]                            
  bcbfc7e  lea rdx,[rax+1]                               
  bcbfc82  cmp rdx,0x1000                                
  bcbfc89  jb short 0xBCBFCAA                            ; -> loc_bcbfcaa
  bcbfc8b  mov r8,[rcx-8]                                
  bcbfc8f  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbfc93  sub rcx,r8                                    
  bcbfc96  cmp rcx,0x20                                  
  bcbfc9a  jae 0xBCC02E3                                 ; -> loc_bcc02e3
  bcbfca0  add rax,0x28                                  
  bcbfca4  mov rdx,rax                                   
  bcbfca7  mov rcx,r8                                    

loc_bcbfcaa:  ; from bcbfc89
  bcbfcaa  call 0xE935700                                ; -> sub_e935700

loc_bcbfcaf:  ; from bcbfc78
  bcbfcaf  mov rax,[rbp+0x38]                            
  bcbfcb3  cmp rax,0x10                                  
  bcbfcb7  jb short 0xBCBFCEE                            ; -> loc_bcbfcee
  bcbfcb9  mov rcx,[rbp+0x20]                            
  bcbfcbd  lea rdx,[rax+1]                               
  bcbfcc1  cmp rdx,0x1000                                
  bcbfcc8  jb short 0xBCBFCE9                            ; -> loc_bcbfce9
  bcbfcca  mov r8,[rcx-8]                                
  bcbfcce  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbfcd2  sub rcx,r8                                    
  bcbfcd5  cmp rcx,0x20                                  
  bcbfcd9  jae 0xBCC02E3                                 ; -> loc_bcc02e3
  bcbfcdf  add rax,0x28                                  
  bcbfce3  mov rdx,rax                                   
  bcbfce6  mov rcx,r8                                    

loc_bcbfce9:  ; from bcbfcc8
  bcbfce9  call 0xE935700                                ; -> sub_e935700

loc_bcbfcee:  ; from bcbfcb7
  bcbfcee  mov rax,[rbp+8]                               
  bcbfcf2  cmp rax,0x10                                  
  bcbfcf6  jb short 0xBCBFD2D                            ; -> loc_bcbfd2d
  bcbfcf8  mov rcx,[rbp-0x10]                            
  bcbfcfc  lea rdx,[rax+1]                               
  bcbfd00  cmp rdx,0x1000                                
  bcbfd07  jb short 0xBCBFD28                            ; -> loc_bcbfd28
  bcbfd09  mov r8,[rcx-8]                                
  bcbfd0d  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbfd11  sub rcx,r8                                    
  bcbfd14  cmp rcx,0x20                                  
  bcbfd18  jae 0xBCC02E3                                 ; -> loc_bcc02e3
  bcbfd1e  add rax,0x28                                  
  bcbfd22  mov rdx,rax                                   
  bcbfd25  mov rcx,r8                                    

loc_bcbfd28:  ; from bcbfd07
  bcbfd28  call 0xE935700                                ; -> sub_e935700

loc_bcbfd2d:  ; from bcbfcf6
  bcbfd2d  mov rax,[rbp-0x38]                            
  bcbfd31  cmp rax,0x10                                  
  bcbfd35  jb short 0xBCBFD6C                            ; -> loc_bcbfd6c
  bcbfd37  mov rcx,[rbp-0x50]                            
  bcbfd3b  lea rdx,[rax+1]                               
  bcbfd3f  cmp rdx,0x1000                                
  bcbfd46  jb short 0xBCBFD67                            ; -> loc_bcbfd67
  bcbfd48  mov r8,[rcx-8]                                
  bcbfd4c  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcbfd50  sub rcx,r8                                    
  bcbfd53  cmp rcx,0x20                                  
  bcbfd57  jae 0xBCC02E3                                 ; -> loc_bcc02e3
  bcbfd5d  add rax,0x28                                  
  bcbfd61  mov rdx,rax                                   
  bcbfd64  mov rcx,r8                                    

loc_bcbfd67:  ; from bcbfd46
  bcbfd67  call 0xE935700                                ; -> sub_e935700

loc_bcbfd6c:  ; from bcbfd35
  bcbfd6c  xorps xmm0,xmm0                               
  bcbfd6f  movups [rsi],xmm0                             
  bcbfd72  jmp 0xBCC0158                                 ; -> loc_bcc0158

loc_bcbfd77:  ; from bcbfa99
  bcbfd77  mov qword ptr [rbp+0x20],0                    
  bcbfd7f  mov r13,[rbp+0x78]                            
  bcbfd83  mov r12,rax                                   
  bcbfd86  test r13,r13                                  
  bcbfd89  je short 0xBCBFD96                            ; -> loc_bcbfd96
  bcbfd8b  mov rax,[rbp+0x70]                            
  bcbfd8f  lock inc dword ptr [r13+0xC]                  
  bcbfd94  jmp short 0xBCBFD98                           ; -> loc_bcbfd98

loc_bcbfd96:  ; from bcbfd89
  bcbfd96  xor eax,eax                                   

loc_bcbfd98:  ; from bcbfd94
  bcbfd98  mov [rbp+0x98],rax                            
  bcbfd9f  mov [rbp+0x40],rax                            
  bcbfda3  mov [rbp+0x48],r13                            
  bcbfda7  mov [rbp+0x50],r14                            
  bcbfdab  lea r15,[rdi+0x178]                           
  bcbfdb2  mov rcx,r15                                   
  bcbfdb5  call 0x9BD4A0                                 ; -> sub_9bd4a0
  bcbfdba  test rax,rax                                  
  bcbfdbd  je short 0xBCBFDFD                            ; -> loc_bcbfdfd
  bcbfdbf  mov rbx,rax                                   
  bcbfdc2  add rbx,0x10                                  
  bcbfdc6  cmp byte ptr [rbx+0x20],0                     
  bcbfdca  je 0xBCBFEC6                                  ; -> loc_bcbfec6

loc_bcbfdd0:  ; from bcbfec0
  bcbfdd0  mov r12,[rbx+0x10]                            
  bcbfdd4  cmp r12,[rbx+0x18]                            
  bcbfdd8  je 0xBCBFEEA                                  ; -> loc_bcbfeea
  bcbfdde  mov rax,[rbp+0x98]                            
  bcbfde5  mov [r12],rax                                 
  bcbfde9  mov [r12+8],r13                               
  bcbfdee  mov [r12+0x10],r14                            
  bcbfdf3  add qword ptr [rbx+0x10],0x18                 
  bcbfdf8  jmp 0xBCC0126                                 ; -> loc_bcc0126

loc_bcbfdfd:  ; from bcbfdbd
  bcbfdfd  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcbfe04  mov rax,[rcx]                                 
  bcbfe07  mov rax,[rax+8]                               
  bcbfe0b  mov edx,0x38                                  
  bcbfe10  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbfe16  nop                                           
  bcbfe17  mov r14,rax                                   
  bcbfe1a  test rax,rax                                  
  bcbfe1d  je 0xBCC02D3                                  ; -> loc_bcc02d3

loc_bcbfe23:  ; from bcc02de
  bcbfe23  mov [r14],r14                                 
  bcbfe26  mov [r14+8],r14                               
  bcbfe2a  mov rbx,r14                                   
  bcbfe2d  add rbx,0x10                                  
  bcbfe31  mov qword ptr [r14+0x10],0                    
  bcbfe39  mov [rbp-0x10],rbx                            
  bcbfe3d  mov rcx,[rdi+0x110]                           
  bcbfe44  test rcx,rcx                                  
  bcbfe47  je 0xBCC0372                                  ; -> loc_bcc0372
  bcbfe4d  mov rax,[rcx]                                 
  bcbfe50  mov rax,[rax+0x10]                            
  bcbfe54  lea rdx,[rbp-0x10]                            
  bcbfe58  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbfe5e  nop                                           
  bcbfe5f  mov rcx,r15                                   
  bcbfe62  mov rdx,r14                                   
  bcbfe65  call 0x9BD6D0                                 ; -> sub_9bd6d0
  bcbfe6a  lea r15,[rdi+0x128]                           
  bcbfe71  mov rcx,r15                                   
  bcbfe74  call 0xEEC59F0                                ; -> sub_eec59f0
  bcbfe79  test eax,eax                                  
  bcbfe7b  jne 0xBCC0378                                 ; -> loc_bcc0378
  bcbfe81  cmp dword ptr [rdi+0x174],0x7FFFFFFF          
  bcbfe8b  je 0xBCC0383                                  ; -> loc_bcc0383
  bcbfe91  lea rax,[rdi+0x118]                           
  bcbfe98  mov rcx,[rdi+0x120]                           
  bcbfe9f  mov [r14+8],rcx                               
  bcbfea3  mov [r14],rax                                 
  bcbfea6  mov [rcx],r14                                 
  bcbfea9  mov [rdi+0x120],r14                           
  bcbfeb0  mov rcx,r15                                   
  bcbfeb3  call 0xEEC5A10                                ; -> sub_eec5a10
  bcbfeb8  mov r14,[rbp+0x60]                            
  bcbfebc  cmp byte ptr [rbx+0x20],0                     
  bcbfec0  jne 0xBCBFDD0                                 ; -> loc_bcbfdd0

loc_bcbfec6:  ; from bcbfdca
  bcbfec6  mov rax,[r12]                                 
  bcbfeca  mov rax,[rax]                                 
  bcbfecd  mov [rbx],rax                                 
  bcbfed0  xorps xmm0,xmm0                               
  bcbfed3  movups [rbx+8],xmm0                           
  bcbfed7  mov qword ptr [rbx+0x18],0                    
  bcbfedf  mov byte ptr [rbx+0x20],1                     
  bcbfee3  xor r12d,r12d                                 
  bcbfee6  xor ecx,ecx                                   
  bcbfee8  jmp short 0xBCBFEF1                           ; -> loc_bcbfef1

loc_bcbfeea:  ; from bcbfdd8
  bcbfeea  mov rax,[rbx]                                 
  bcbfeed  mov rcx,[rbx+8]                               

loc_bcbfef1:  ; from bcbfee8
  bcbfef1  mov r13,r12                                   
  bcbfef4  mov [rbp+0x90],rcx                            
  bcbfefb  sub r13,rcx                                   
  bcbfefe  mov rcx,r13                                   
  bcbff01  sar rcx,3                                     
  bcbff05  mov rdx,0xAAAAAAAAAAAAAAAB                    
  bcbff0f  imul rdx,rcx                                  
  bcbff13  lea r10,[rdx+1]                               
  bcbff17  mov r14,rdx                                   
  bcbff1a  shr r14,1                                     
  bcbff1d  mov rcx,0xAAAAAAAAAAAAAAA                     
  bcbff27  mov r8,rcx                                    
  bcbff2a  sub r8,r14                                    
  bcbff2d  add r14,rdx                                   
  bcbff30  cmp r14,r10                                   
  bcbff33  mov [rbp+0x98],r10                            
  bcbff3a  cmovbe r14,r10                                
  bcbff3e  cmp rdx,r8                                    
  bcbff41  cmova r14,rcx                                 
  bcbff45  lea rcx,[r14*8]                               
  bcbff4d  lea r8,[rcx+rcx*2]                            
  bcbff51  mov rcx,[rax]                                 
  bcbff54  lea rdx,[rbp-0x10]                            
  bcbff58  mov r9d,1                                     
  bcbff5e  call 0xA78940                                 ; -> sub_a78940
  bcbff63  nop                                           
  bcbff64  mov r15,[rbp]                                 
  bcbff68  mov rax,[rbp-0x10]                            
  bcbff6c  mov rdi,[rbp-8]                               
  bcbff70  mov rdx,[rax]                                 
  bcbff73  test rdi,rdi                                  
  bcbff76  je short 0xBCBFFAF                            ; -> loc_bcbffaf
  bcbff78  lock dec dword ptr [rdi+8]                    
  bcbff7c  jne short 0xBCBFFAF                           ; -> loc_bcbffaf
  bcbff7e  mov rax,[rdi]                                 
  bcbff81  mov rax,[rax]                                 
  bcbff84  mov rcx,rdi                                   
  bcbff87  mov [rbp+0x68],rdx                            
  bcbff8b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbff91  mov rdx,[rbp+0x68]                            
  bcbff95  lock dec dword ptr [rdi+0xC]                  
  bcbff99  jne short 0xBCBFFAF                           ; -> loc_bcbffaf
  bcbff9b  mov rax,[rdi]                                 
  bcbff9e  mov rax,[rax+8]                               
  bcbffa2  mov rcx,rdi                                   
  bcbffa5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcbffab  mov rdx,[rbp+0x68]                            

loc_bcbffaf:  ; from bcbff76, bcbff7c, bcbff99
  bcbffaf  lea rdi,[rdx+r15]                             
  bcbffb3  movaps xmm0,[rbp+0x40]                        
  bcbffb7  movups [r13+rdi],xmm0                         
  bcbffbd  xorps xmm0,xmm0                               
  bcbffc0  movaps [rbp+0x40],xmm0                        
  bcbffc4  mov qword ptr [rbp+0x50],0                    
  bcbffcc  mov rax,[rbp+0x60]                            
  bcbffd0  mov [r13+rdi+0x10],rax                        
  bcbffd5  mov r13,[rbx+8]                               
  bcbffd9  mov rax,[rbx+0x10]                            
  bcbffdd  cmp r12,rax                                   
  bcbffe0  je 0xBCC00A1                                  ; -> loc_bcc00a1
  bcbffe6  cmp r13,r12                                   
  bcbffe9  je short 0xBCC0035                            ; -> loc_bcc0035
  bcbffeb  xor eax,eax                                   
  bcbffed  nop [rax]                                     

loc_bcbfff0:  ; from bcc002f
  bcbfff0  movups [rdi+rax],xmm0                         
  bcbfff4  mov rcx,[r13+rax]                             
  bcbfff9  mov [rdi+rax],rcx                             
  bcbfffd  mov rcx,[r13+rax+8]                           
  bcc0002  mov [rdi+rax+8],rcx                           
  bcc0007  movups [r13+rax],xmm0                         
  bcc000d  mov rcx,[r13+rax+0x10]                        
  bcc0012  mov qword ptr [r13+rax+0x10],0                
  bcc001b  mov [rdi+rax+0x10],rcx                        
  bcc0020  lea rcx,[rax+r13]                             
  bcc0024  add rcx,0x18                                  
  bcc0028  add rax,0x18                                  
  bcc002c  cmp rcx,r12                                   
  bcc002f  jne short 0xBCBFFF0                           ; -> loc_bcbfff0
  bcc0031  mov rax,[rbx+0x10]                            

loc_bcc0035:  ; from bcbffe9
  bcc0035  cmp r12,rax                                   
  bcc0038  je 0xBCC00F1                                  ; -> loc_bcc00f1
  bcc003e  add r15,r12                                   
  bcc0041  sub r15,[rbp+0x90]                            
  bcc0048  lea rcx,[r15+rdx]                             
  bcc004c  add rcx,0x18                                  
  bcc0050  xor edx,edx                                   
  bcc0052  xorps xmm0,xmm0                               
  bcc0055  nop [rax+rax]                                 

loc_bcc0060:  ; from bcc009d
  bcc0060  movups [rcx+rdx],xmm0                         
  bcc0064  mov r8,[r12+rdx]                              
  bcc0068  mov [rcx+rdx],r8                              
  bcc006c  mov r8,[r12+rdx+8]                            
  bcc0071  mov [rcx+rdx+8],r8                            
  bcc0076  movups [r12+rdx],xmm0                         
  bcc007b  mov r8,[r12+rdx+0x10]                         
  bcc0080  mov qword ptr [r12+rdx+0x10],0                
  bcc0089  mov [rcx+rdx+0x10],r8                         
  bcc008e  lea r8,[r12+rdx]                              
  bcc0092  add r8,0x18                                   
  bcc0096  add rdx,0x18                                  
  bcc009a  cmp r8,rax                                    
  bcc009d  jne short 0xBCC0060                           ; -> loc_bcc0060
  bcc009f  jmp short 0xBCC00F1                           ; -> loc_bcc00f1

loc_bcc00a1:  ; from bcbffe0
  bcc00a1  cmp r13,r12                                   
  bcc00a4  je short 0xBCC00F5                            ; -> loc_bcc00f5
  bcc00a6  xor eax,eax                                   
  bcc00a8  nop [rax+rax]                                 

loc_bcc00b0:  ; from bcc00ef
  bcc00b0  movups [rdi+rax],xmm0                         
  bcc00b4  mov rcx,[r13+rax]                             
  bcc00b9  mov [rdi+rax],rcx                             
  bcc00bd  mov rcx,[r13+rax+8]                           
  bcc00c2  mov [rdi+rax+8],rcx                           
  bcc00c7  movups [r13+rax],xmm0                         
  bcc00cd  mov rcx,[r13+rax+0x10]                        
  bcc00d2  mov qword ptr [r13+rax+0x10],0                
  bcc00db  mov [rdi+rax+0x10],rcx                        
  bcc00e0  lea rcx,[rax+r13]                             
  bcc00e4  add rcx,0x18                                  
  bcc00e8  add rax,0x18                                  
  bcc00ec  cmp rcx,r12                                   
  bcc00ef  jne short 0xBCC00B0                           ; -> loc_bcc00b0

loc_bcc00f1:  ; from bcc0038, bcc009f
  bcc00f1  mov r13,[rbx+8]                               

loc_bcc00f5:  ; from bcc00a4
  bcc00f5  test r13,r13                                  
  bcc00f8  je short 0xBCC0103                            ; -> loc_bcc0103
  bcc00fa  mov r15,[rbx+0x10]                            
  bcc00fe  cmp r13,r15                                   
  bcc0101  jne short 0xBCC0179                           ; -> loc_bcc0179

loc_bcc0103:  ; from bcc00f8
  bcc0103  mov [rbx+8],rdi                               
  bcc0107  mov rax,[rbp+0x98]                            
  bcc010e  lea rax,[rax+rax*2]                           
  bcc0112  lea rax,[rdi+rax*8]                           
  bcc0116  mov [rbx+0x10],rax                            
  bcc011a  lea rax,[r14+r14*2]                           
  bcc011e  lea rax,[rdi+rax*8]                           
  bcc0122  mov [rbx+0x18],rax                            

loc_bcc0126:  ; from bcbfa22, bcbfa8d, bcbfabd, bcbfdf8, bcc021e, bcc0228, ...
  bcc0126  mov rcx,[rbp+0x20]                            
  bcc012a  test rcx,rcx                                  
  bcc012d  je short 0xBCC0140                            ; -> loc_bcc0140
  bcc012f  mov rax,[rcx]                                 
  bcc0132  mov rax,[rax]                                 
  bcc0135  mov edx,1                                     
  bcc013a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcc0140:  ; from bcc012d
  bcc0140  mov rax,[rbp+0x70]                            
  bcc0144  test rax,rax                                  
  bcc0147  je short 0xBCC01B1                            ; -> loc_bcc01b1
  bcc0149  mov byte ptr [rax+0x10],1                     
  bcc014d  mov [rsi],rax                                 
  bcc0150  mov rax,[rbp+0x78]                            
  bcc0154  mov [rsi+8],rax                               

loc_bcc0158:  ; from bcbfd72, bcc01be, bcc01c4, bcc01d9, bcc01ef
  bcc0158  mov rax,rsi                                   
  bcc015b  add rsp,0x128                                 
  bcc0162  pop rbx                                       
  bcc0163  pop rdi                                       
  bcc0164  pop rsi                                       
  bcc0165  pop r12                                       
  bcc0167  pop r13                                       
  bcc0169  pop r14                                       
  bcc016b  pop r15                                       
  bcc016d  pop rbp                                       
  bcc016e  ret                                           
  bcc016f  nop                                           

loc_bcc0170:  ; from bcc019a, bcc01a0, bcc01af
  bcc0170  add r13,0x18                                  
  bcc0174  cmp r13,r15                                   
  bcc0177  je short 0xBCC01F4                            ; -> loc_bcc01f4

loc_bcc0179:  ; from bcc0101
  bcc0179  mov rcx,[r13+0x10]                            
  bcc017d  test rcx,rcx                                  
  bcc0180  je short 0xBCC0193                            ; -> loc_bcc0193
  bcc0182  mov rax,[rcx]                                 
  bcc0185  mov rax,[rax]                                 
  bcc0188  mov edx,1                                     
  bcc018d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcc0193:  ; from bcc0180
  bcc0193  mov rcx,[r13+8]                               
  bcc0197  test rcx,rcx                                  
  bcc019a  je short 0xBCC0170                            ; -> loc_bcc0170
  bcc019c  lock dec dword ptr [rcx+0xC]                  
  bcc01a0  jne short 0xBCC0170                           ; -> loc_bcc0170
  bcc01a2  mov rax,[rcx]                                 
  bcc01a5  mov rax,[rax+8]                               
  bcc01a9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc01af  jmp short 0xBCC0170                           ; -> loc_bcc0170

loc_bcc01b1:  ; from bcc0147
  bcc01b1  xorps xmm0,xmm0                               
  bcc01b4  movups [rsi],xmm0                             
  bcc01b7  mov rdi,[rbp+0x78]                            
  bcc01bb  test rdi,rdi                                  
  bcc01be  je short 0xBCC0158                            ; -> loc_bcc0158
  bcc01c0  lock dec dword ptr [rdi+8]                    
  bcc01c4  jne short 0xBCC0158                           ; -> loc_bcc0158
  bcc01c6  mov rax,[rdi]                                 
  bcc01c9  mov rax,[rax]                                 
  bcc01cc  mov rcx,rdi                                   
  bcc01cf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc01d5  lock dec dword ptr [rdi+0xC]                  
  bcc01d9  jne 0xBCC0158                                 ; -> loc_bcc0158
  bcc01df  mov rax,[rdi]                                 
  bcc01e2  mov rax,[rax+8]                               
  bcc01e6  mov rcx,rdi                                   
  bcc01e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc01ef  jmp 0xBCC0158                                 ; -> loc_bcc0158

loc_bcc01f4:  ; from bcc0177
  bcc01f4  mov rcx,[rbp+0x48]                            
  bcc01f8  mov [rbx+8],rdi                               
  bcc01fc  mov rax,[rbp+0x98]                            
  bcc0203  lea rax,[rax+rax*2]                           
  bcc0207  lea rax,[rdi+rax*8]                           
  bcc020b  mov [rbx+0x10],rax                            
  bcc020f  lea rax,[r14+r14*2]                           
  bcc0213  lea rax,[rdi+rax*8]                           
  bcc0217  mov [rbx+0x18],rax                            
  bcc021b  test rcx,rcx                                  
  bcc021e  je 0xBCC0126                                  ; -> loc_bcc0126
  bcc0224  lock dec dword ptr [rcx+0xC]                  
  bcc0228  jne 0xBCC0126                                 ; -> loc_bcc0126
  bcc022e  mov rax,[rcx]                                 
  bcc0231  mov rax,[rax+8]                               
  bcc0235  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcc023b  jmp 0xBCC0126                                 ; -> loc_bcc0126

loc_bcc0240:  ; from bcbf9c1
  bcc0240  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bcc0246  mov rdx,gs:[0x58]                             
  bcc024f  mov rcx,[rdx+rcx*8]                           
  bcc0253  mov byte ptr [rcx+0xBB8],1                    
  bcc025a  lea rcx,[0x3B4570]                            ; [sub_3b4570]
  bcc0261  mov ebx,eax                                   
  bcc0263  call 0xE9432F8                                ; -> sub_e9432f8
  bcc0268  mov eax,ebx                                   
  bcc026a  jmp 0xBCBF9C7                                 ; -> loc_bcbf9c7

loc_bcc026f:  ; from bcbf78a
  bcc026f  mov ecx,0x20                                  
  bcc0274  mov rdi,rax                                   
  bcc0277  call 0x9BC830                                 ; -> sub_9bc830
  bcc027c  mov rax,rdi                                   
  bcc027f  jmp 0xBCBF790                                 ; -> loc_bcbf790

loc_bcc0284:  ; from bcbf832
  bcc0284  mov ecx,0x30                                  
  bcc0289  call 0x9BC830                                 ; -> sub_9bc830
  bcc028e  nop                                           
  bcc028f  jmp 0xBCBF838                                 ; -> loc_bcbf838

loc_bcc0294:  ; from bcbf88f
  bcc0294  mov ecx,0x18                                  
  bcc0299  call 0x9BC830                                 ; -> sub_9bc830
  bcc029e  nop                                           
  bcc029f  jmp 0xBCBF895                                 ; -> loc_bcbf895

loc_bcc02a4:  ; from bcbf8de
  bcc02a4  mov ecx,0xE0                                  
  bcc02a9  call 0x9BC830                                 ; -> sub_9bc830
  bcc02ae  nop                                           
  bcc02af  jmp 0xBCBF8E4                                 ; -> loc_bcbf8e4

loc_bcc02b4:  ; from bcbfa68
  bcc02b4  mov rcx,r15                                   
  bcc02b7  call 0x9BC830                                 ; -> sub_9bc830
  bcc02bc  nop                                           
  bcc02bd  jmp 0xBCBFA6E                                 ; -> loc_bcbfa6e

loc_bcc02c2:  ; from bcbfad7
  bcc02c2  mov rcx,r15                                   
  bcc02c5  call 0x9BC830                                 ; -> sub_9bc830
  bcc02ca  nop                                           
  bcc02cb  xor r14d,r14d                                 
  bcc02ce  jmp 0xBCBFADD                                 ; -> loc_bcbfadd

loc_bcc02d3:  ; from bcbfe1d
  bcc02d3  mov ecx,0x38                                  
  bcc02d8  call 0x9BC830                                 ; -> sub_9bc830
  bcc02dd  nop                                           
  bcc02de  jmp 0xBCBFE23                                 ; -> loc_bcbfe23

loc_bcc02e3:  ; from bcbfbeb, bcbfc41, bcbfc9a, bcbfcd9, bcbfd18, bcbfd57
  bcc02e3  mov qword ptr [rsp+0x20],0                    
  bcc02ec  xor ecx,ecx                                   
  bcc02ee  xor edx,edx                                   
  bcc02f0  xor r8d,r8d                                   
  bcc02f3  xor r9d,r9d                                   
  bcc02f6  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcc02fc  nop                                           

loc_bcc02fd:  ; from bcbf7e3
  bcc02fd  call 0x75720                                  ; -> sub_75720
  bcc0302  nop                                           

loc_bcc0303:  ; from bcbf99c
  bcc0303  lea rcx,[0x128CC420]                          ; [data_128cc420]
  bcc030a  call 0xE938CB0                                ; -> sub_e938cb0
  bcc030f  cmp dword ptr [0x128CC420],0xFFFFFFFF         ; [data_128cc420]
  bcc0316  jne 0xBCBF9A2                                 ; -> loc_bcbf9a2
  bcc031c  mov dword ptr [0x128CC3D0],0                  ; [data_128cc3d0]
  bcc0326  xorps xmm0,xmm0                               
  bcc0329  movups [0x128CC3D8],xmm0                      ; [data_128cc3d8]
  bcc0330  movups [0x128CC3E8],xmm0                      ; [data_128cc3e8]
  bcc0337  movups [0x128CC3F8],xmm0                      ; [data_128cc3f8]
  bcc033e  movups [0x128CC408],xmm0                      ; [data_128cc408]
  bcc0345  mov qword ptr [0x128CC418],0                  ; [data_128cc418]
  bcc0350  call 0xEEC58F0                                ; -> sub_eec58f0
  bcc0355  mov [0x128CC3D0],eax                          ; [data_128cc3d0]
  bcc035b  lea rcx,[0x128CC420]                          ; [data_128cc420]
  bcc0362  call 0xE938D70                                ; -> sub_e938d70
  bcc0367  jmp 0xBCBF9A2                                 ; -> loc_bcbf9a2

loc_bcc036c:  ; from bcbfaa2
  bcc036c  call 0x1166E0                                 ; -> sub_1166e0
  bcc0371  nop                                           

loc_bcc0372:  ; from bcbfe47
  bcc0372  call 0xEEC59E0                                ; -> sub_eec59e0
  bcc0377  nop                                           

loc_bcc0378:  ; from bcbfe7b
  bcc0378  mov ecx,5                                     
  bcc037d  call 0xEEC5A00                                ; -> sub_eec5a00
  bcc0382  nop                                           

loc_bcc0383:  ; from bcbfe8b
  bcc0383  mov dword ptr [rdi+0x174],0x7FFFFFFE          
  bcc038d  mov ecx,6                                     
  bcc0392  call 0xEEC5A00                                ; -> sub_eec5a00
  bcc0397  nop                                           
  bcc0398  int3                                          
  bcc0399  nop [rax]                                     ; R ret@eec5a00+0x0
  bcc03a0  mov [rsp+0x10],rdx                            
  bcc03a5  push rbp                                      
  bcc03a6  push r15                                      
  bcc03a8  push r14                                      
  bcc03aa  push r13                                      
  bcc03ac  push r12                                      
  bcc03ae  push rsi                                      
  bcc03af  push rdi                                      
  bcc03b0  push rbx                                      
  bcc03b1  sub rsp,0x28                                  
  bcc03b5  lea rbp,[rdx+0x80]                            
  bcc03bc  lea rcx,[rbp+0x40]                            
  bcc03c0  call 0x73150                                  ; -> sub_73150
  bcc03c5  nop                                           
  bcc03c6  add rsp,0x28                                  
  bcc03ca  pop rbx                                       
  bcc03cb  pop rdi                                       
  bcc03cc  pop rsi                                       
  bcc03cd  pop r12                                       
  bcc03cf  pop r13                                       
  bcc03d1  pop r14                                       
  bcc03d3  pop r15                                       
  bcc03d5  pop rbp                                       
  bcc03d6  ret                                           
  bcc03d7  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  bcc03e0  mov [rsp+0x10],rdx                            
  bcc03e5  push rbp                                      
  bcc03e6  push r15                                      
  bcc03e8  push r14                                      
  bcc03ea  push r13                                      
  bcc03ec  push r12                                      
  bcc03ee  push rsi                                      
  bcc03ef  push rdi                                      
  bcc03f0  push rbx                                      
  bcc03f1  sub rsp,0x28                                  
  bcc03f5  lea rbp,[rdx+0x80]                            
  bcc03fc  lea rcx,[rbp+0x70]                            
  bcc0400  call 0x73150                                  ; -> sub_73150
  bcc0405  nop                                           
  bcc0406  add rsp,0x28                                  
  bcc040a  pop rbx                                       
  bcc040b  pop rdi                                       
  bcc040c  pop rsi                                       
  bcc040d  pop r12                                       
  bcc040f  pop r13                                       
  bcc0411  pop r14                                       
  bcc0413  pop r15                                       
  bcc0415  pop rbp                                       
  bcc0416  ret                                           
  bcc0417  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  bcc0420  mov [rsp+0x10],rdx                            
  bcc0425  push rbp                                      
  bcc0426  push r15                                      
  bcc0428  push r14                                      
  bcc042a  push r13                                      
  bcc042c  push r12                                      
  bcc042e  push rsi                                      
  bcc042f  push rdi                                      
  bcc0430  push rbx                                      
  bcc0431  sub rsp,0x28                                  
  bcc0435  lea rbp,[rdx+0x80]                            
  bcc043c  lea rcx,[rbp-0x30]                            
  bcc0440  call 0x73150                                  ; -> sub_73150
  bcc0445  lea rcx,[rbp+0x20]                            
  bcc0449  call 0x73150                                  ; -> sub_73150
  bcc044e  nop                                           
  bcc044f  add rsp,0x28                                  
  bcc0453  pop rbx                                       
  bcc0454  pop rdi                                       
  bcc0455  pop rsi                                       
  bcc0456  pop r12                                       
  bcc0458  pop r13                                       
  bcc045a  pop r14                                       
  bcc045c  pop r15                                       
  bcc045e  pop rbp                                       
  bcc045f  ret                                           
  bcc0460  mov [rsp+0x10],rdx                            
  bcc0465  push rbp                                      
  bcc0466  push r15                                      
  bcc0468  push r14                                      
  bcc046a  push r13                                      
  bcc046c  push r12                                      
  bcc046e  push rsi                                      
  bcc046f  push rdi                                      
  bcc0470  push rbx                                      
  ... (--max 834)
```

## CALLERS
```
  0x6646980 sub_6646980 size 0x9425
  0x67417f0 sub_67417f0 size 0x2cd7
  0x675e440 sub_675e440 size 0x4ec
  0x67cfd80 sub_67cfd80 size 0x4f0
  0x67da040 sub_67da040 size 0x6ad
  0xbbd46c0 sub_bbd46c0 size 0x2e89
  -- 6 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75720     sub_75720         unknown     [open]     [proven]  boundary=stl
  0xa0850     sub_a0850         unknown     [open]     [proven]  boundary=stl
  0x1166e0    sub_1166e0        unknown     [open]     [proven]  boundary=crt
  0x11d1f0    sub_11d1f0        unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x9bd4a0    sub_9bd4a0        unknown     [open]     [proven]  boundary=os
  0x9bd6d0    sub_9bd6d0        unknown     [open]     [proven]  boundary=os
  0xa784c0    sub_a784c0        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_a784c0.cpp;src\client\features\render\native\helpers\sub_a784c0.h
  0xa78940    sub_a78940        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_a78940.cpp;src\client\features\render\native\helpers\sub_a78940.h
  0x17716b0   sub_17716b0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_17716b0.cpp;src\client\features\render\native\helpers\sub_17716b0.h
  0x567e2b0   sub_567e2b0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_567e2b0.cpp;src\client\features\render\native\helpers\sub_567e2b0.h
  0xbcc0960   sub_bcc0960       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bcc0960.cpp;src\client\features\render\native\helpers\sub_bcc0960.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os
  0xe9432f8   sub_e9432f8       unknown     [open]     [proven]  boundary=os
  0xeec58f0   sub_eec58f0       unknown     [open]     [proven]  unresolved
  0xeec59e0   sub_eec59e0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec59e0.cpp;src\client\features\render\native\helpers\sub_eec59e0.h
  0xeec59f0   sub_eec59f0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec59f0.cpp;src\client\features\render\native\helpers\sub_eec59f0.h
  0xeec5a00   sub_eec5a00       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a00.cpp;src\client\features\render\native\helpers\sub_eec5a00.h
  0xeec5a10   sub_eec5a10       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec5a10.cpp;src\client\features\render\native\helpers\sub_eec5a10.h
  0xeec6e70   sub_eec6e70       unknown     [open]     [proven]  unresolved
  0xeec6ec0   sub_eec6ec0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6ec0.cpp;src\client\features\render\native\helpers\sub_eec6ec0.h
  0xeec7570   sub_eec7570       unknown     [open]     [proven]  unresolved

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  e81bf30.md  size 0x1727  callees~136  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\e81bf30.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - where the extractor sets per-axis flag values (Instancing/Fancy ordinals) before calling 0x675e440 — not seen in 0x66ea3d0/0x6646980 call sites (from docs\progress\oc_U-EG2_r1.md)
  - whether the material node returned by 0x675e440 carries the selected variant/program index, or a separate variant table is consulted (from docs\progress\oc_U-EG2_r1.md)
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: none — every call target in the function is either a callee-list/boundary function (0x75720, 0x9BC830, both in docs/data/native_boundary.tsv) or a spec §5 library intrinsic replacement ([0xF99FFA0]=sub_eea6040 -> std::malloc, 0xEEC6EC0 -> std::memcpy); no call target is outside both sets. (from docs\progress\oc_U-EX1.bc431b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: 0xeec59e0/0xeec59f0/0xeec5a00/0xeec5a10 not in boundary or lift set (from docs\progress\oc_U-EX1.bcc1ae0_r1.md)
  - UNRESOLVED CALL: 0xeec59e0 (at 0xbcc1bcb), 0xeec59f0 (at 0xbcc1b76), 0xeec5a00 (at 0xbcc1bd0, 0xbcc1be9), 0xeec5a10 (at 0xbcc1ba4) -- none in native_boundary.tsv or native_functions.tsv (from docs\progress\oc_U-EX1.bcc1ae0_r1.md)
  - UNRESOLVED CALL: 0xeec59e0 (and 0xeec59f0/0xeec5a00/0xeec5a10) neither lifted nor boundary (from docs\progress\oc_U-EX1.bcc1ae0_r1.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)
  - UNRESOLVED CALL: none — the single call target 0xEEC7570 resolves to CRT strlen via import slot [0xF9A9048] [V] and is called directly as std::strlen (library intrinsic precedent), so it is neither a lift-set callee nor a boundary row nor an unresolved call. (from docs\progress\oc_U-EX4.6639bc0.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

