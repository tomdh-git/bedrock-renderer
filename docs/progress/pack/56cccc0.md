# ctxpack build 0x56cccc0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:330fcfc5858b150e4d50df2fb0aabc1ee4ef4ea305c0df15d8dee5692b284798,data=native_deps.tsv:b3a91b38f2cafd1caedb3a054b176fe821cbb99a2810ec24b31b26d78dd2ccb8,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x56cccc0
  size       : 0xbd2 (3026 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 17 (direct), depth 1
  callers    : 1

## EXACT LISTING (0x56cccc0..0x56cd892)
```
sub_56cccc0  [0x56cccc0..0x56cecc0)  size 0x2000  1 xrefs in
  56cccc0  push rbp                                      
  56cccc1  push r15                                      
  56cccc3  push r14                                      
  56cccc5  push r13                                      
  56cccc7  push r12                                      
  56cccc9  push rsi                                      
  56cccca  push rdi                                      
  56ccccb  push rbx                                      
  56ccccc  sub rsp,0x298                                 
  56cccd3  lea rbp,[rsp+0x80]                            
  56cccdb  mov qword ptr [rbp+0x210],0xFFFFFFFFFFFFFFFE  
  56ccce6  mov rdi,rdx                                   
  56ccce9  mov rsi,rcx                                   
  56cccec  mov rax,[rdx+0x10]                            ; R a1+0x10
  56cccf0  mov rcx,[rax+8]                               ; R *(a1+0x10)+0x8
  56cccf4  mov rax,[rax+0x10]                            ; R *(a1+0x10)+0x10
  56cccf8  movzx edx,word ptr [rcx+0x30]                 ; R *(*(a1+0x10)+0x8)+0x30
  56cccfc  mov rax,[rax+0x708]                           ; R *(*(a1+0x10)+0x10)+0x708
  56ccd03  shl edx,6                                     
  56ccd06  lea rbx,[rax+rdx]                             ; R *(*(*(a1+0x10)+0x10)+0x708)+0x0+idx
  56ccd0a  mov rcx,[rsi+0x20]                            ; R a0+0x20
  56ccd0e  xorps xmm0,xmm0                               
  56ccd11  movaps [rbp-0x30],xmm0                        
  56ccd15  mov rax,[rax+rdx+8]                           ; R *(*(*(a1+0x10)+0x10)+0x708)+0x8+idx
  56ccd1a  test rax,rax                                  
  56ccd1d  je short 0x56CCD29                            ; -> loc_56ccd29
  56ccd1f  lock inc dword ptr [rax+8]                    ; W *(*(*(*(a1+0x10)+0x10)+0x708)+0x8+idx)+0x8
  56ccd23  mov rax,[rbx+8]                               ; R *(*(*(a1+0x10)+0x10)+0x708)+0x0+idx+0x8
  56ccd27  jmp short 0x56CCD2B                           ; -> loc_56ccd2b

loc_56ccd29:  ; from 56ccd1d
  56ccd29  xor eax,eax                                   

loc_56ccd2b:  ; from 56ccd27
  56ccd2b  mov rdx,[rbx]                                 
  56ccd2e  mov [rbp-0x30],rdx                            
  56ccd32  mov [rbp-0x28],rax                            
  56ccd36  mov qword ptr [rbp-0x20],0                    
  56ccd3e  lea rdx,[rbp+0x100]                           
  56ccd45  lea r8,[rbp-0x30]                             
  56ccd49  call 0x56CFD40                                ; -> sub_56cfd40
  56ccd4e  nop                                           
  56ccd4f  mov r14,[rbp-0x28]                            
  56ccd53  test r14,r14                                  
  56ccd56  je short 0x56CCD85                            ; -> loc_56ccd85
  56ccd58  lock dec dword ptr [r14+8]                    
  56ccd5d  jne short 0x56CCD85                           ; -> loc_56ccd85
  56ccd5f  mov rax,[r14]                                 
  56ccd62  mov rax,[rax]                                 
  56ccd65  mov rcx,r14                                   
  56ccd68  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56ccd6e  lock dec dword ptr [r14+0xC]                  
  56ccd73  jne short 0x56CCD85                           ; -> loc_56ccd85
  56ccd75  mov rax,[r14]                                 
  56ccd78  mov rax,[rax+8]                               
  56ccd7c  mov rcx,r14                                   
  56ccd7f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_56ccd85:  ; from 56ccd56, 56ccd5d, 56ccd73
  56ccd85  cmp byte ptr [rbp+0x108],1                    
  56ccd8c  jne short 0x56CCDAC                           ; -> loc_56ccdac
  56ccd8e  mov rcx,[rsi]                                 
  56ccd91  mov rdx,rcx                                   
  56ccd94  mov r8,rbx                                    
  56ccd97  call 0x56BA620                                ; -> sub_56ba620
  56ccd9c  mov r14,rax                                   
  56ccd9f  mov rax,[rbp+0x100]                           
  56ccda6  mov [rax+0x20],r14                            
  56ccdaa  jmp short 0x56CCDB7                           ; -> loc_56ccdb7

loc_56ccdac:  ; from 56ccd8c
  56ccdac  mov rax,[rbp+0x100]                           
  56ccdb3  mov r14,[rax+0x20]                            

loc_56ccdb7:  ; from 56ccdaa
  56ccdb7  mov eax,[0x129CA560]                          ; [data_129ca560]
  56ccdbd  mov ecx,[0x128767C8]                          ; [data_128767c8]
  56ccdc3  mov rdx,gs:[0x58]                             
  56ccdcc  mov rcx,[rdx+rcx*8]                           
  56ccdd0  cmp eax,[rcx+4]                               
  56ccdd6  jg 0x56CD714                                  ; -> loc_56cd714

loc_56ccddc:  ; from 56cd727, 56cd88d
  56ccddc  mov rax,[0x129CA558]                          ; [data_129ca558]
  56ccde3  mov [rbp+0x188],rax                           
  56ccdea  mov [rbp+0x190],r14                           
  56ccdf1  mov byte ptr [rbp+0x19A],0                    
  56ccdf8  mov byte ptr [rbp+0x1B0],0                    
  56ccdff  mov r14,[rbx+0x10]                            
  56cce03  test r14,r14                                  
  56cce06  je 0x56CCF0F                                  ; -> loc_56ccf0f
  56cce0c  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  56cce12  mov ecx,[0x128767C8]                          ; [data_128767c8]
  56cce18  mov rdx,gs:[0x58]                             
  56cce21  mov rcx,[rdx+rcx*8]                           
  56cce25  cmp eax,[rcx+4]                               
  56cce2b  jg 0x56CD77A                                  ; -> loc_56cd77a

loc_56cce31:  ; from 56cd78d, 56cd7ab
  56cce31  lock inc word ptr [r14+0x10]                  
  56cce37  movzx eax,byte ptr [r14+0x12]                 
  56cce3c  test al,1                                     
  56cce3e  je 0x56CCF0F                                  ; -> loc_56ccf0f
  56cce44  lea r14,[rbx+0x10]                            
  56cce48  mov rcx,[rsi+0x20]                            
  56cce4c  xorps xmm0,xmm0                               
  56cce4f  movaps [rbp-0x30],xmm0                        
  56cce53  mov rax,[rbx+0x18]                            
  56cce57  test rax,rax                                  
  56cce5a  je short 0x56CCE66                            ; -> loc_56cce66
  56cce5c  lock inc dword ptr [rax+8]                    
  56cce60  mov rax,[rbx+0x18]                            
  56cce64  jmp short 0x56CCE68                           ; -> loc_56cce68

loc_56cce66:  ; from 56cce5a
  56cce66  xor eax,eax                                   

loc_56cce68:  ; from 56cce64
  56cce68  mov rdx,[r14]                                 
  56cce6b  mov [rbp-0x30],rdx                            
  56cce6f  mov [rbp-0x28],rax                            
  56cce73  mov qword ptr [rbp-0x20],0                    
  56cce7b  lea rdx,[rbp+0x118]                           
  56cce82  lea r8,[rbp-0x30]                             
  56cce86  call 0x56CFD40                                ; -> sub_56cfd40
  56cce8b  nop                                           
  56cce8c  mov r15,[rbp-0x28]                            
  56cce90  test r15,r15                                  
  56cce93  je short 0x56CCEC2                            ; -> loc_56ccec2
  56cce95  lock dec dword ptr [r15+8]                    
  56cce9a  jne short 0x56CCEC2                           ; -> loc_56ccec2
  56cce9c  mov rax,[r15]                                 
  56cce9f  mov rax,[rax]                                 
  56ccea2  mov rcx,r15                                   
  56ccea5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56cceab  lock dec dword ptr [r15+0xC]                  
  56cceb0  jne short 0x56CCEC2                           ; -> loc_56ccec2
  56cceb2  mov rax,[r15]                                 
  56cceb5  mov rax,[rax+8]                               
  56cceb9  mov rcx,r15                                   
  56ccebc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_56ccec2:  ; from 56cce93, 56cce9a, 56cceb0
  56ccec2  cmp byte ptr [rbp+0x120],1                    
  56ccec9  jne short 0x56CCEE6                           ; -> loc_56ccee6
  56ccecb  mov rcx,[rsi]                                 
  56ccece  mov rdx,rcx                                   
  56cced1  mov r8,r14                                    
  56cced4  call 0x56BA620                                ; -> sub_56ba620
  56cced9  mov rcx,[rbp+0x118]                           
  56ccee0  mov [rcx+0x20],rax                            
  56ccee4  jmp short 0x56CCEF1                           ; -> loc_56ccef1

loc_56ccee6:  ; from 56ccec9
  56ccee6  mov rax,[rbp+0x118]                           
  56cceed  mov rax,[rax+0x20]                            

loc_56ccef1:  ; from 56ccee4
  56ccef1  mov [rbp+0x1A0],rax                           
  56ccef8  mov byte ptr [rbp+0x1AA],0                    
  56cceff  cmp byte ptr [rbp+0x1B0],0                    
  56ccf06  jne short 0x56CCF0F                           ; -> loc_56ccf0f
  56ccf08  mov byte ptr [rbp+0x1B0],1                    

loc_56ccf0f:  ; from 56cce06, 56cce3e, 56ccf06
  56ccf0f  movss xmm0,[rbx+0x20]                         
  56ccf14  xorps xmm1,xmm1                               
  56ccf17  ucomiss xmm1,xmm0                             
  56ccf1a  ja 0x56CD6F2                                  ; -> loc_56cd6f2
  56ccf20  cvttss2si eax,xmm0                            
  56ccf24  movzx eax,ax                                  
  56ccf27  xorps xmm1,xmm1                               
  56ccf2a  cvtsi2ss xmm1,eax                             
  56ccf2e  ucomiss xmm0,xmm1                             
  56ccf31  jne 0x56CD6F2                                 ; -> loc_56cd6f2
  56ccf37  jp 0x56CD6F2                                  ; -> loc_56cd6f2
  56ccf3d  movss xmm0,[rbx+0x24]                         
  56ccf42  xorps xmm1,xmm1                               
  56ccf45  ucomiss xmm1,xmm0                             
  56ccf48  ja 0x56CD6F2                                  ; -> loc_56cd6f2
  56ccf4e  cvttss2si ecx,xmm0                            
  56ccf52  movzx edx,cx                                  
  56ccf55  xorps xmm1,xmm1                               
  56ccf58  cvtsi2ss xmm1,edx                             
  56ccf5c  ucomiss xmm0,xmm1                             
  56ccf5f  jne 0x56CD6F2                                 ; -> loc_56cd6f2
  56ccf65  jp 0x56CD6F2                                  ; -> loc_56cd6f2
  56ccf6b  movss xmm0,[rbx+0x28]                         
  56ccf70  xorps xmm1,xmm1                               
  56ccf73  ucomiss xmm1,xmm0                             
  56ccf76  ja 0x56CD6F2                                  ; -> loc_56cd6f2
  56ccf7c  cvttss2si edx,xmm0                            
  56ccf80  movzx edx,dx                                  
  56ccf83  xorps xmm1,xmm1                               
  56ccf86  cvtsi2ss xmm1,edx                             
  56ccf8a  ucomiss xmm0,xmm1                             
  56ccf8d  jne 0x56CD6F2                                 ; -> loc_56cd6f2
  56ccf93  jp 0x56CD6F2                                  ; -> loc_56cd6f2
  56ccf99  movss xmm0,[rbx+0x2C]                         
  56ccf9e  xorps xmm1,xmm1                               
  56ccfa1  ucomiss xmm1,xmm0                             
  56ccfa4  ja 0x56CD6F2                                  ; -> loc_56cd6f2
  56ccfaa  cvttss2si r8d,xmm0                            
  56ccfaf  movzx r8d,r8w                                 
  56ccfb3  xorps xmm1,xmm1                               
  56ccfb6  cvtsi2ss xmm1,r8d                             
  56ccfbb  ucomiss xmm0,xmm1                             
  56ccfbe  jne 0x56CD6F2                                 ; -> loc_56cd6f2
  56ccfc4  jp 0x56CD6F2                                  ; -> loc_56cd6f2
  56ccfca  mov r9,r8                                     
  56ccfcd  shl r9,0x30                                   
  56ccfd1  mov r10,rdx                                   
  56ccfd4  shl r10,0x20                                  
  56ccfd8  or r10,r9                                     
  56ccfdb  mov r9d,ecx                                   
  56ccfde  shl r9d,0x10                                  
  56ccfe2  or r9,r10                                     
  56ccfe5  add r9,rax                                    
  56ccfe8  mov dword ptr [rbp-0x30],0x3F800000           
  56ccfef  xorps xmm0,xmm0                               
  56ccff2  movups [rbp-0x2C],xmm0                        
  56ccff6  mov dword ptr [rbp-0x1C],0x3F800000           
  56ccffd  movups [rbp-0x18],xmm0                        
  56cd001  mov dword ptr [rbp-8],0x3F800000              
  56cd008  movups [rbp-4],xmm0                           
  56cd00c  movsd xmm1,[0xEFD3400]                        ; [data_efd3400]
  56cd014  movsd [rbp+0xC],xmm1                          
  56cd019  movups [rbp+0x14],xmm0                        
  56cd01d  mov dword ptr [rbp+0x24],0x3F800000           
  56cd024  movups [rbp+0x28],xmm0                        
  56cd028  mov dword ptr [rbp+0x38],0x3F800000           
  56cd02f  movups [rbp+0x3C],xmm0                        
  56cd033  mov dword ptr [rbp+0x4C],0x3F800000           
  56cd03a  mov [rbp+0x50],ax                             
  56cd03e  mov [rbp+0x52],cx                             
  56cd042  mov [rbp+0x54],dx                             
  56cd046  mov [rbp+0x56],r8w                            
  56cd04b  mov [rbp+0x58],r9                             
  56cd04f  mov rax,0x3F80000000000001                    
  56cd059  mov [rbp+0x60],rax                            
  56cd05d  movups [rbp+0x68],xmm0                        
  56cd061  mov dword ptr [rbp+0x78],0x3F800000           
  56cd068  movups [rbp+0x7C],xmm0                        
  56cd06c  mov dword ptr [rbp+0x8C],0x3F800000           
  56cd076  movups [rbp+0x90],xmm0                        
  56cd07d  movsd [rbp+0xA0],xmm1                         
  56cd085  movups [rbp+0xA8],xmm0                        
  56cd08c  mov dword ptr [rbp+0xB8],0x3F800000           
  56cd096  movups [rbp+0xBC],xmm0                        
  56cd09d  mov dword ptr [rbp+0xCC],0x3F800000           
  56cd0a7  movups [rbp+0xD0],xmm0                        
  56cd0ae  mov dword ptr [rbp+0xE0],0x3F800000           
  56cd0b8  movups [rbp+0xE4],xmm0                        
  56cd0bf  mov rax,[rsi+8]                               
  56cd0c3  mov rcx,[rax]                                 
  56cd0c6  mov [rbp+0x118],rcx                           
  56cd0cd  movups [rbp+0x120],xmm0                       
  56cd0d4  mov rcx,[rax+0x10]                            
  56cd0d8  test rcx,rcx                                  
  56cd0db  je short 0x56CD0E7                            ; -> loc_56cd0e7
  56cd0dd  lock inc dword ptr [rcx+8]                    
  56cd0e1  mov rcx,[rax+0x10]                            
  56cd0e5  jmp short 0x56CD0E9                           ; -> loc_56cd0e9

loc_56cd0e7:  ; from 56cd0db
  56cd0e7  xor ecx,ecx                                   

loc_56cd0e9:  ; from 56cd0e5
  56cd0e9  mov rax,[rax+8]                               
  56cd0ed  mov [rbp+0x120],rax                           
  56cd0f4  mov [rbp+0x128],rcx                           
  56cd0fb  movups [rbp+0x130],xmm0                       
  56cd102  mov qword ptr [rbp+0x140],0                   
  56cd10d  mov byte ptr [rbp+0x148],1                    
  56cd114  mov r13,[rsi+0x18]                            
  56cd118  mov rax,[r13]                                 
  56cd11c  mov [rbp+0x150],rax                           
  56cd123  mov rax,[r13+8]                               
  56cd127  mov [rbp+0x158],rax                           
  56cd12e  movups [rbp+0x160],xmm0                       
  56cd135  mov qword ptr [rbp+0x170],0                   
  56cd140  mov rbx,[r13+0x18]                            
  56cd144  mov r12,0xAAAAAAAAAAAAAAAB                    
  56cd14e  sub rbx,[r13+0x10]                            
  56cd152  je 0x56CD22F                                  ; -> loc_56cd22f
  56cd158  mov [rbp+0x110],rsi                           
  56cd15f  mov rcx,rbx                                   
  56cd162  sar rcx,3                                     
  56cd166  imul rcx,r12                                  
  56cd16a  mov rdx,0xAAAAAAAAAAAAAAB                     
  56cd174  cmp rcx,rdx                                   
  56cd177  jae 0x56CD7B0                                 ; -> loc_56cd7b0
  56cd17d  mov rsi,rdi                                   
  56cd180  mov rcx,[rax]                                 
  56cd183  lea rdx,[rbp+0x1B8]                           
  56cd18a  mov r9d,1                                     
  56cd190  mov r8,rbx                                    
  56cd193  call 0xA78940                                 ; -> sub_a78940
  56cd198  nop                                           
  56cd199  mov rdi,[rbp+0x1C8]                           
  56cd1a0  mov rax,[rbp+0x1B8]                           
  56cd1a7  mov r15,[rbp+0x1C0]                           
  56cd1ae  mov r14,[rax]                                 
  56cd1b1  test r15,r15                                  
  56cd1b4  je short 0x56CD1E3                            ; -> loc_56cd1e3
  56cd1b6  lock dec dword ptr [r15+8]                    
  56cd1bb  jne short 0x56CD1E3                           ; -> loc_56cd1e3
  56cd1bd  mov rax,[r15]                                 
  56cd1c0  mov rax,[rax]                                 
  56cd1c3  mov rcx,r15                                   
  56cd1c6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  56cd1cc  lock dec dword ptr [r15+0xC]                  
  56cd1d1  jne short 0x56CD1E3                           ; -> loc_56cd1e3
  56cd1d3  mov rax,[r15]                                 
  56cd1d6  mov rax,[rax+8]                               
  56cd1da  mov rcx,r15                                   
  56cd1dd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_56cd1e3:  ; from 56cd1b4, 56cd1bb, 56cd1d1
  56cd1e3  add r14,rdi                                   
  56cd1e6  mov [rbp+0x160],r14                           
  56cd1ed  mov [rbp+0x168],r14                           
  56cd1f4  add rbx,r14                                   
  56cd1f7  mov [rbp+0x170],rbx                           
  56cd1fe  mov rdx,[r13+0x10]                            
  56cd202  mov rbx,[r13+0x18]                            
  56cd206  sub rbx,rdx                                   
  56cd209  mov rcx,r14                                   
  56cd20c  mov r8,rbx                                    
  56cd20f  call 0xEEC6DE0                                ; -> sub_eec6de0
  56cd214  add rbx,r14                                   
  56cd217  mov [rbp+0x168],rbx                           
  56cd21e  mov rax,[rbp+0x110]                           
  56cd225  mov r13,[rax+0x18]                            
  56cd229  mov rdi,rsi                                   
  56cd22c  mov rsi,rax                                   

loc_56cd22f:  ; from 56cd152
  56cd22f  xorps xmm0,xmm0                               
  56cd232  movups [rbp+0x178],xmm0                       
  56cd239  mov rax,[rdi]                                 
  56cd23c  sub rax,[r13+0x10]                            
  56cd240  sar rax,3                                     
  56cd244  imul rax,r12                                  
  56cd248  mov [rbp+0x178],rax                           
  56cd24f  mov rax,[rdi+8]                               
  56cd253  sub rax,[r13+0x10]                            
  56cd257  sar rax,3                                     
  56cd25b  imul rax,r12                                  
  56cd25f  mov [rbp+0x180],rax                           
  56cd266  mov rax,[rsi+0x10]                            
  56cd26a  movzx ecx,byte ptr [rax+0x28]                 
  56cd26e  cmp byte ptr [rbp+0x1B0],1                    
  56cd275  jne 0x56CD366                                 ; -> loc_56cd366
  56cd27b  test cl,cl                                    
  56cd27d  je 0x56CD445                                  ; -> loc_56cd445
  56cd283  mov qword ptr [rbp+0x1F0],0                   
  56cd28e  mov qword ptr [rbp+0x1F8],0xE                 
  56cd299  mov qword ptr [rbp+0x200],0xF                 
  56cd2a4  mov rcx,0x65636146656D6147                    
  56cd2ae  mov [rbp+0x1E8],rcx                           
  56cd2b5  mov rdx,0x7265646E65526563                    
  56cd2bf  mov [rbp+0x1EE],rdx                           
  56cd2c6  mov qword ptr [rbp+0x1C8],0                   
  56cd2d1  mov qword ptr [rbp+0x1D8],0xF                 
  56cd2dc  mov qword ptr [rbp+0x1E0],0                   
  56cd2e7  mov qword ptr [rbp+0x1D0],0xE                 
  56cd2f2  mov [rbp+0x1C0],rcx                           
  56cd2f9  mov [rbp+0x1C6],rdx                           
  56cd300  mov rcx,0x3FBE291DF2199D14                    
  56cd30a  mov [rbp+0x1B8],rcx                           
  56cd311  mov rcx,[rsi]                                 
  56cd314  mov [rsp+0x40],rax                            
  56cd319  lea rax,[rbp+0x1A0]                           
  56cd320  mov [rsp+0x38],rax                            
  56cd325  lea rax,[rbp+0x188]                           
  56cd32c  mov [rsp+0x30],rax                            
  56cd331  lea rax,[rbp+0x1E8]                           
  56cd338  mov [rsp+0x28],rax                            
  56cd33d  lea rax,[rbp+0x1B8]                           
  56cd344  mov [rsp+0x20],rax                            
  56cd349  lea rdx,[rbp+0x20F]                           
  56cd350  lea r8,[rbp+0x118]                            
  56cd357  lea r9,[rbp-0x30]                             
  56cd35b  call 0x56CDB70                                ; -> sub_56cdb70
  56cd360  nop                                           
  56cd361  jmp 0x56CD5F0                                 ; -> loc_56cd5f0

loc_56cd366:  ; from 56cd275
  56cd366  test cl,cl                                    
  56cd368  je 0x56CD523                                  ; -> loc_56cd523
  56cd36e  mov qword ptr [rbp+0x1F0],0                   
  56cd379  mov qword ptr [rbp+0x1F8],0xE                 
  56cd384  mov qword ptr [rbp+0x200],0xF                 
  56cd38f  mov rcx,0x65636146656D6147                    
  56cd399  mov [rbp+0x1E8],rcx                           
  56cd3a0  mov rdx,0x7265646E65526563                    
  56cd3aa  mov [rbp+0x1EE],rdx                           
  56cd3b1  mov qword ptr [rbp+0x1C8],0                   
  56cd3bc  mov qword ptr [rbp+0x1D8],0xF                 
  56cd3c7  mov qword ptr [rbp+0x1E0],0                   
  56cd3d2  mov qword ptr [rbp+0x1D0],0xE                 
  56cd3dd  mov [rbp+0x1C0],rcx                           
  56cd3e4  mov [rbp+0x1C6],rdx                           
  56cd3eb  mov rcx,0x3FBE291DF2199D14                    
  56cd3f5  mov [rbp+0x1B8],rcx                           
  56cd3fc  mov rcx,[rsi]                                 
  56cd3ff  mov [rsp+0x38],rax                            
  56cd404  lea rax,[rbp+0x188]                           
  56cd40b  mov [rsp+0x30],rax                            
  56cd410  lea rax,[rbp+0x1E8]                           
  56cd417  mov [rsp+0x28],rax                            
  56cd41c  lea rax,[rbp+0x1B8]                           
  56cd423  mov [rsp+0x20],rax                            
  56cd428  lea rdx,[rbp+0x20F]                           
  56cd42f  lea r8,[rbp+0x118]                            
  56cd436  lea r9,[rbp-0x30]                             
  56cd43a  call 0x56CEC80                                ; -> sub_56cec80
  56cd43f  nop                                           
  56cd440  jmp 0x56CD5F0                                 ; -> loc_56cd5f0

loc_56cd445:  ; from 56cd27d
  56cd445  mov qword ptr [rbp+0x1F0],0                   
  56cd450  mov qword ptr [rbp+0x1F8],0xE                 
  56cd45b  mov qword ptr [rbp+0x200],0xF                 
  56cd466  mov rax,0x65636146656D6147                    
  56cd470  mov [rbp+0x1E8],rax                           
  56cd477  mov rcx,0x7265646E65526563                    
  56cd481  mov [rbp+0x1EE],rcx                           
  56cd488  mov qword ptr [rbp+0x1C8],0                   
  56cd493  mov qword ptr [rbp+0x1D8],0xF                 
  56cd49e  mov qword ptr [rbp+0x1E0],0                   
  56cd4a9  mov qword ptr [rbp+0x1D0],0xE                 
  56cd4b4  mov [rbp+0x1C0],rax                           
  56cd4bb  mov [rbp+0x1C6],rcx                           
  56cd4c2  mov rax,0x3FBE291DF2199D14                    
  56cd4cc  mov [rbp+0x1B8],rax                           
  56cd4d3  mov rcx,[rsi]                                 
  56cd4d6  lea rax,[rbp+0x1A0]                           
  56cd4dd  mov [rsp+0x38],rax                            
  56cd4e2  lea rax,[rbp+0x188]                           
  56cd4e9  mov [rsp+0x30],rax                            
  56cd4ee  lea rax,[rbp+0x1E8]                           
  56cd4f5  mov [rsp+0x28],rax                            
  56cd4fa  lea rax,[rbp+0x1B8]                           
  56cd501  mov [rsp+0x20],rax                            
  56cd506  lea rdx,[rbp+0x20F]                           
  56cd50d  lea r8,[rbp+0x118]                            
  56cd514  lea r9,[rbp-0x30]                             
  56cd518  call 0x56CE420                                ; -> sub_56ce420
  56cd51d  nop                                           
  56cd51e  jmp 0x56CD5F0                                 ; -> loc_56cd5f0

loc_56cd523:  ; from 56cd368
  56cd523  mov qword ptr [rbp+0x1F0],0                   
  56cd52e  mov qword ptr [rbp+0x1F8],0xE                 
  56cd539  mov qword ptr [rbp+0x200],0xF                 
  56cd544  mov rax,0x65636146656D6147                    
  56cd54e  mov [rbp+0x1E8],rax                           
  56cd555  mov rcx,0x7265646E65526563                    
  56cd55f  mov [rbp+0x1EE],rcx                           
  56cd566  mov qword ptr [rbp+0x1C8],0                   
  56cd571  mov qword ptr [rbp+0x1D8],0xF                 
  56cd57c  mov qword ptr [rbp+0x1E0],0                   
  56cd587  mov qword ptr [rbp+0x1D0],0xE                 
  56cd592  mov [rbp+0x1C0],rax                           
  56cd599  mov [rbp+0x1C6],rcx                           
  56cd5a0  mov rax,0x3FBE291DF2199D14                    
  56cd5aa  mov [rbp+0x1B8],rax                           
  56cd5b1  mov rcx,[rsi]                                 
  56cd5b4  lea rax,[rbp+0x188]                           
  56cd5bb  mov [rsp+0x30],rax                            
  56cd5c0  lea rax,[rbp+0x1E8]                           
  56cd5c7  mov [rsp+0x28],rax                            
  56cd5cc  lea rax,[rbp+0x1B8]                           
  56cd5d3  mov [rsp+0x20],rax                            
  56cd5d8  lea rdx,[rbp+0x20F]                           
  56cd5df  lea r8,[rbp+0x118]                            
  56cd5e6  lea r9,[rbp-0x30]                             
  56cd5ea  call 0x56CF500                                ; -> sub_56cf500
  56cd5ef  nop                                           

loc_56cd5f0:  ; from 56cd361, 56cd440, 56cd51e
  56cd5f0  mov rax,[rbp+0x1D8]                           
  56cd5f7  cmp rax,0x10                                  
  56cd5fb  jb short 0x56CD635                            ; -> loc_56cd635
  56cd5fd  mov rcx,[rbp+0x1C0]                           
  56cd604  lea rdx,[rax+1]                               
  56cd608  cmp rdx,0x1000                                
  56cd60f  jb short 0x56CD630                            ; -> loc_56cd630
  56cd611  mov r8,[rcx-8]                                
  56cd615  add rcx,0xFFFFFFFFFFFFFFF8                    
  56cd619  sub rcx,r8                                    
  56cd61c  cmp rcx,0x20                                  
  56cd620  jae 0x56CD7B6                                 ; -> loc_56cd7b6
  56cd626  add rax,0x28                                  
  56cd62a  mov rdx,rax                                   
  56cd62d  mov rcx,r8                                    

loc_56cd630:  ; from 56cd60f
  56cd630  call 0xE935700                                ; -> sub_e935700

loc_56cd635:  ; from 56cd5fb
  56cd635  mov rax,[rbp+0x200]                           
  56cd63c  cmp rax,0x10                                  
  56cd640  jb short 0x56CD67A                            ; -> loc_56cd67a
  56cd642  mov rcx,[rbp+0x1E8]                           
  56cd649  lea rdx,[rax+1]                               
  56cd64d  cmp rdx,0x1000                                
  56cd654  jb short 0x56CD675                            ; -> loc_56cd675
  56cd656  mov r8,[rcx-8]                                
  56cd65a  add rcx,0xFFFFFFFFFFFFFFF8                    
  56cd65e  sub rcx,r8                                    
  56cd661  cmp rcx,0x20                                  
  56cd665  jae 0x56CD7B6                                 ; -> loc_56cd7b6
  56cd66b  add rax,0x28                                  
  56cd66f  mov rdx,rax                                   
  56cd672  mov rcx,r8                                    

loc_56cd675:  ; from 56cd654
  56cd675  call 0xE935700                                ; -> sub_e935700

loc_56cd67a:  ; from 56cd640
  56cd67a  mov rcx,[0x129CA548]                          ; [data_129ca548]
  56cd681  mov rdx,[rbp+0x190]                           
  56cd688  mov rax,[rsi+0x10]                            
  56cd68c  mov [rax],rcx                                 
  56cd68f  mov word ptr [rax+8],0                        
  56cd695  mov dword ptr [rax+0xC],0                     
  56cd69c  mov byte ptr [rax+0x10],0                     
  56cd6a0  mov [rax+0x18],rdx                            
  56cd6a4  mov byte ptr [rax+0x22],0                     
  56cd6a8  cmp byte ptr [rax+0x28],0                     
  56cd6ac  jne short 0x56CD6B2                           ; -> loc_56cd6b2
  56cd6ae  mov byte ptr [rax+0x28],1                     

loc_56cd6b2:  ; from 56cd6ac
  56cd6b2  cmp qword ptr [rbp+0x160],0                   
  56cd6ba  je short 0x56CD6D1                            ; -> loc_56cd6d1
  56cd6bc  xorps xmm0,xmm0                               
  56cd6bf  lea rax,[rbp+0x160]                           
  56cd6c6  movups [rax],xmm0                             
  56cd6c9  mov qword ptr [rax+0x10],0                    

loc_56cd6d1:  ; from 56cd6ba
  56cd6d1  lea rcx,[rbp+0x118]                           
  56cd6d8  call 0x655CEA0                                ; -> sub_655cea0
  56cd6dd  nop                                           
  56cd6de  add rsp,0x298                                 
  56cd6e5  pop rbx                                       
  56cd6e6  pop rdi                                       
  56cd6e7  pop rsi                                       
  56cd6e8  pop r12                                       
  56cd6ea  pop r13                                       
  56cd6ec  pop r14                                       
  56cd6ee  pop r15                                       
  56cd6f0  pop rbp                                       
  56cd6f1  ret                                           

loc_56cd6f2:  ; from 56ccf1a, 56ccf31, 56ccf37, 56ccf48, 56ccf5f, 56ccf65, ...
  56cd6f2  xorps xmm0,xmm0                               
  56cd6f5  movups [rbp-0x28],xmm0                        
  56cd6f9  lea rax,[0xF08E738]                           ; [data_f08e738]
  56cd700  mov [rbp-0x30],rax                            
  56cd704  lea rdx,[0xFB3B080]                           ; [data_fb3b080]
  56cd70b  lea rcx,[rbp-0x30]                            
  56cd70f  call 0xEEC6D80                                ; -> sub_eec6d80

loc_56cd714:  ; from 56ccdd6
  56cd714  lea rcx,[0x129CA560]                          ; [data_129ca560]
  56cd71b  call 0xE938CB0                                ; -> sub_e938cb0
  56cd720  cmp dword ptr [0x129CA560],0xFFFFFFFF         ; [data_129ca560]
  56cd727  jne 0x56CCDDC                                 ; -> loc_56ccddc
  56cd72d  lea rdx,[0xF7E41CA]                           ; [data_f7e41ca] "Color0"
  56cd734  lea r15,[rbp-0x30]                            
  56cd738  mov rcx,r15                                   
  56cd73b  call 0x79580                                  ; -> sub_79580
  56cd740  nop                                           
  56cd741  mov r8,[rbp-0x20]                             
  56cd745  cmp qword ptr [rbp-0x18],0x10                 
  56cd74a  jb short 0x56CD750                            ; -> loc_56cd750
  56cd74c  mov r15,[rbp-0x30]                            

loc_56cd750:  ; from 56cd74a
  56cd750  test r8,r8                                    
  56cd753  je short 0x56CD7CF                            ; -> loc_56cd7cf
  56cd755  mov eax,r8d                                   
  56cd758  and eax,7                                     
  56cd75b  mov rcx,0x100000001B3                         
  56cd765  cmp r8,8                                      
  56cd769  jae short 0x56CD7DE                           ; -> loc_56cd7de
  56cd76b  mov rdx,0xCBF29CE484222325                    
  56cd775  jmp 0x56CD85A                                 ; -> loc_56cd85a

loc_56cd77a:  ; from 56cce2b
  56cd77a  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  56cd781  call 0xE938CB0                                ; -> sub_e938cb0
  56cd786  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  56cd78d  jne 0x56CCE31                                 ; -> loc_56cce31
  56cd793  lea rcx,[0x4E05030]                           ; [sub_4e05030]
  56cd79a  call 0xE935740                                ; -> sub_e935740
  56cd79f  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  56cd7a6  call 0xE938D70                                ; -> sub_e938d70
  56cd7ab  jmp 0x56CCE31                                 ; -> loc_56cce31

loc_56cd7b0:  ; from 56cd177
  56cd7b0  call 0x75B60                                  ; -> sub_75b60
  56cd7b5  nop                                           

loc_56cd7b6:  ; from 56cd620, 56cd665
  56cd7b6  mov qword ptr [rsp+0x20],0                    
  56cd7bf  xor ecx,ecx                                   
  56cd7c1  xor edx,edx                                   
  56cd7c3  xor r8d,r8d                                   
  56cd7c6  xor r9d,r9d                                   
  56cd7c9  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]

loc_56cd7cf:  ; from 56cd753
  56cd7cf  mov rdx,0xCBF29CE484222325                    
  56cd7d9  jmp 0x56CD871                                 ; -> loc_56cd871

loc_56cd7de:  ; from 56cd769
  56cd7de  and r8,0xFFFFFFFFFFFFFFF8                     
  56cd7e2  mov rdx,0xCBF29CE484222325                    

loc_56cd7ec:  ; from 56cd853
  56cd7ec  movzx r9d,byte ptr [r15]                      
  56cd7f0  imul rdx,rcx                                  
  56cd7f4  xor rdx,r9                                    
  56cd7f7  movzx r9d,byte ptr [r15+1]                    
  56cd7fc  imul rdx,rcx                                  
  56cd800  xor rdx,r9                                    
  56cd803  movzx r9d,byte ptr [r15+2]                    
  56cd808  imul rdx,rcx                                  
  56cd80c  xor rdx,r9                                    
  56cd80f  movzx r9d,byte ptr [r15+3]                    
  56cd814  imul rdx,rcx                                  
  56cd818  xor rdx,r9                                    
  56cd81b  movzx r9d,byte ptr [r15+4]                    
  56cd820  imul rdx,rcx                                  
  56cd824  xor rdx,r9                                    
  56cd827  movzx r9d,byte ptr [r15+5]                    
  56cd82c  imul rdx,rcx                                  
  56cd830  xor rdx,r9                                    
  56cd833  movzx r9d,byte ptr [r15+6]                    
  56cd838  imul rdx,rcx                                  
  56cd83c  xor rdx,r9                                    
  56cd83f  movzx r9d,byte ptr [r15+7]                    
  56cd844  imul rdx,rcx                                  
  56cd848  xor rdx,r9                                    
  56cd84b  add r15,8                                     
  56cd84f  add r8,0xFFFFFFFFFFFFFFF8                     
  56cd853  jne short 0x56CD7EC                           ; -> loc_56cd7ec
  56cd855  test rax,rax                                  
  56cd858  je short 0x56CD871                            ; -> loc_56cd871

loc_56cd85a:  ; from 56cd775
  56cd85a  xor r8d,r8d                                   

loc_56cd85d:  ; from 56cd86f
  56cd85d  movzx r9d,byte ptr [r15+r8]                   
  56cd862  imul rdx,rcx                                  
  56cd866  xor rdx,r9                                    
  56cd869  inc r8                                        
  56cd86c  cmp rax,r8                                    
  56cd86f  jne short 0x56CD85D                           ; -> loc_56cd85d

loc_56cd871:  ; from 56cd7d9, 56cd858
  56cd871  mov [0x129CA558],rdx                          ; [data_129ca558]
  56cd878  lea rcx,[rbp-0x30]                            
  56cd87c  call 0x73150                                  ; -> sub_73150
  56cd881  lea rcx,[0x129CA560]                          ; [data_129ca560]
  56cd888  call 0xE938D70                                ; -> sub_e938d70
  56cd88d  jmp 0x56CCDDC                                 ; -> loc_56ccddc
  56cd892  nop [rax+rax]                                 ; R ret@e938d70+0x0+idx
  56cd8a0  mov [rsp+0x10],rdx                            
  56cd8a5  push rbp                                      
  56cd8a6  push r15                                      
  56cd8a8  push r14                                      
  56cd8aa  push r13                                      
  56cd8ac  push r12                                      
  56cd8ae  push rsi                                      
  56cd8af  push rdi                                      
  56cd8b0  push rbx                                      
  56cd8b1  sub rsp,0x48                                  
  56cd8b5  lea rbp,[rdx+0x80]                            
  56cd8bc  lea rcx,[rbp-0x30]                            
  56cd8c0  call 0x7E6D0                                  ; -> sub_7e6d0
  56cd8c5  nop                                           
  56cd8c6  add rsp,0x48                                  
  56cd8ca  pop rbx                                       
  56cd8cb  pop rdi                                       
  56cd8cc  pop rsi                                       
  56cd8cd  pop r12                                       
  56cd8cf  pop r13                                       
  56cd8d1  pop r14                                       
  56cd8d3  pop r15                                       
  56cd8d5  pop rbp                                       
  56cd8d6  ret                                           
  56cd8d7  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  56cd8e0  mov [rsp+0x10],rdx                            
  56cd8e5  push rbp                                      
  56cd8e6  push r15                                      
  56cd8e8  push r14                                      
  56cd8ea  push r13                                      
  56cd8ec  push r12                                      
  56cd8ee  push rsi                                      
  56cd8ef  push rdi                                      
  56cd8f0  push rbx                                      
  56cd8f1  sub rsp,0x48                                  
  56cd8f5  lea rbp,[rdx+0x80]                            
  56cd8fc  lea rcx,[0x129CA560]                          ; [data_129ca560]
  56cd903  call 0xE938D30                                ; -> sub_e938d30
  56cd908  nop                                           
  56cd909  add rsp,0x48                                  
  56cd90d  pop rbx                                       
  56cd90e  pop rdi                                       
  56cd90f  pop rsi                                       
  56cd910  pop r12                                       
  56cd912  pop r13                                       
  56cd914  pop r14                                       
  56cd916  pop r15                                       
  56cd918  pop rbp                                       
  56cd919  ret                                           
  56cd91a  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  56cd920  mov [rsp+0x10],rdx                            
  56cd925  push rbp                                      
  56cd926  push r15                                      
  56cd928  push r14                                      
  56cd92a  push r13                                      
  56cd92c  push r12                                      
  56cd92e  push rsi                                      
  56cd92f  push rdi                                      
  56cd930  push rbx                                      
  56cd931  sub rsp,0x48                                  
  56cd935  lea rbp,[rdx+0x80]                            
  56cd93c  lea rcx,[rbp-0x30]                            
  56cd940  call 0x7E6D0                                  ; -> sub_7e6d0
  56cd945  nop                                           
  56cd946  add rsp,0x48                                  
  56cd94a  pop rbx                                       
  56cd94b  pop rdi                                       
  56cd94c  pop rsi                                       
  56cd94d  pop r12                                       
  56cd94f  pop r13                                       
  56cd951  pop r14                                       
  56cd953  pop r15                                       
  56cd955  pop rbp                                       
  56cd956  ret                                           
  56cd957  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  56cd960  mov [rsp+0x10],rdx                            
  56cd965  push rbp                                      
  56cd966  push r15                                      
  56cd968  push r14                                      
  56cd96a  push r13                                      
  56cd96c  push r12                                      
  56cd96e  push rsi                                      
  56cd96f  push rdi                                      
  56cd970  push rbx                                      
  56cd971  sub rsp,0x48                                  
  56cd975  lea rbp,[rdx+0x80]                            
  56cd97c  lea rcx,[rbp+0x118]                           
  56cd983  call 0x655CEA0                                ; -> sub_655cea0
  56cd988  nop                                           
  56cd989  add rsp,0x48                                  
  56cd98d  pop rbx                                       
  56cd98e  pop rdi                                       
  56cd98f  pop rsi                                       
  56cd990  pop r12                                       
  56cd992  pop r13                                       
  56cd994  pop r14                                       
  56cd996  pop r15                                       
  56cd998  pop rbp                                       
  56cd999  ret                                           
  56cd99a  nop [rax+rax]                                 ; R ret@655cea0+0x0+idx
  56cd9a0  mov [rsp+0x10],rdx                            
  56cd9a5  push rbp                                      
  56cd9a6  push r15                                      
  56cd9a8  push r14                                      
  56cd9aa  push r13                                      
  56cd9ac  push r12                                      
  56cd9ae  push rsi                                      
  56cd9af  push rdi                                      
  56cd9b0  push rbx                                      
  56cd9b1  sub rsp,0x48                                  
  56cd9b5  lea rbp,[rdx+0x80]                            
  56cd9bc  lea rcx,[rbp+0x1B8]                           
  56cd9c3  call 0x81CB0                                  ; -> sub_81cb0
  56cd9c8  lea rcx,[rbp+0x1E8]                           
  56cd9cf  call 0x73150                                  ; -> sub_73150
  56cd9d4  nop                                           
  56cd9d5  add rsp,0x48                                  
  56cd9d9  pop rbx                                       
  56cd9da  pop rdi                                       
  56cd9db  pop rsi                                       
  56cd9dc  pop r12                                       
  56cd9de  pop r13                                       
  56cd9e0  pop r14                                       
  56cd9e2  pop r15                                       
  56cd9e4  pop rbp                                       
  56cd9e5  ret                                           
  56cd9e6  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  56cd9f0  mov [rsp+0x10],rdx                            
  56cd9f5  push rbp                                      
  56cd9f6  push r15                                      
  56cd9f8  push r14                                      
  56cd9fa  push r13                                      
  56cd9fc  push r12                                      
  56cd9fe  push rsi                                      
  56cd9ff  push rdi                                      
  56cda00  push rbx                                      
  56cda01  sub rsp,0x48                                  
  56cda05  lea rbp,[rdx+0x80]                            
  56cda0c  lea rcx,[rbp+0x1B8]                           
  56cda13  call 0x81CB0                                  ; -> sub_81cb0
  56cda18  lea rcx,[rbp+0x1E8]                           
  56cda1f  call 0x73150                                  ; -> sub_73150
  56cda24  nop                                           
  56cda25  add rsp,0x48                                  
  56cda29  pop rbx                                       
  56cda2a  pop rdi                                       
  56cda2b  pop rsi                                       
  56cda2c  pop r12                                       
  56cda2e  pop r13                                       
  56cda30  pop r14                                       
  56cda32  pop r15                                       
  56cda34  pop rbp                                       
  56cda35  ret                                           
  56cda36  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  56cda40  mov [rsp+0x10],rdx                            
  56cda45  push rbp                                      
  56cda46  push r15                                      
  56cda48  push r14                                      
  56cda4a  push r13                                      
  56cda4c  push r12                                      
  56cda4e  push rsi                                      
  56cda4f  push rdi                                      
  56cda50  push rbx                                      
  56cda51  sub rsp,0x48                                  
  56cda55  lea rbp,[rdx+0x80]                            
  56cda5c  lea rcx,[rbp+0x1B8]                           
  56cda63  call 0x81CB0                                  ; -> sub_81cb0
  56cda68  lea rcx,[rbp+0x1E8]                           
  56cda6f  call 0x73150                                  ; -> sub_73150
  56cda74  nop                                           
  56cda75  add rsp,0x48                                  
  56cda79  pop rbx                                       
  56cda7a  pop rdi                                       
  56cda7b  pop rsi                                       
  56cda7c  pop r12                                       
  56cda7e  pop r13                                       
  56cda80  pop r14                                       
  56cda82  pop r15                                       
  56cda84  pop rbp                                       
  56cda85  ret                                           
  56cda86  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  56cda90  mov [rsp+0x10],rdx                            
  56cda95  push rbp                                      
  56cda96  push r15                                      
  56cda98  push r14                                      
  56cda9a  push r13                                      
  56cda9c  push r12                                      
  56cda9e  push rsi                                      
  56cda9f  push rdi                                      
  56cdaa0  push rbx                                      
  56cdaa1  sub rsp,0x48                                  
  56cdaa5  lea rbp,[rdx+0x80]                            
  56cdaac  cmp qword ptr [rbp+0x160],0                   
  56cdab4  je short 0x56CDACB                            ; -> loc_56cdacb
  56cdab6  xorps xmm0,xmm0                               
  56cdab9  lea rax,[rbp+0x160]                           
  56cdac0  movups [rax],xmm0                             
  56cdac3  mov qword ptr [rax+0x10],0                    

loc_56cdacb:  ; from 56cdab4
  56cdacb  lea rcx,[rbp+0x118]                           
  ... (--max 796)
```

## CALLERS
```
  0x56cc330 sub_56cc330 size 0x1b5
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x73150     sub_73150         unknown     [open]     [proven]  boundary=stl
  0x75b60     sub_75b60         unknown     [open]     [proven]  boundary=stl
  0x79580     sub_79580         unknown     [open]     [proven]  boundary=stl
  0xa78940    sub_a78940        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_a78940.cpp;src\client\features\render\native\helpers\sub_a78940.h
  0x56ba620   sub_56ba620       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56ba620.cpp;src\client\features\render\native\helpers\sub_56ba620.h
  0x56cdb70   sub_56cdb70       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56cdb70.cpp;src\client\features\render\native\helpers\sub_56cdb70.h
  0x56ce420   sub_56ce420       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56ce420.cpp;src\client\features\render\native\helpers\sub_56ce420.h
  0x56cec80   sub_56cec80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56cec80.cpp;src\client\features\render\native\helpers\sub_56cec80.h
  0x56cf500   sub_56cf500       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56cf500.cpp;src\client\features\render\native\helpers\sub_56cf500.h
  0x56cfd40   sub_56cfd40       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56cfd40.cpp;src\client\features\render\native\helpers\sub_56cfd40.h
  0x655cea0   sub_655cea0       unknown     [open]     [proven]  boundary=stl
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xe935740   sub_e935740       unknown     [open]     [proven]  boundary=os
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os
  0xeec6d80   sub_eec6d80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6d80.cpp;src\client\features\render\native\helpers\sub_eec6d80.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

## STRINGS AND RIP REFS
```
  0xf7e41ca  "Color0"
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
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6D80, caller instruction 0xbcc4144  call 0xEEC6D80, target not in CALLEES list nor native_boundary.tsv (direct call inside branch at 0xbcc4124..0xbcc4144) (from docs\progress\oc_U-EX1.bcc3fa0_r1.md)
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

