# ctxpack build 0xc2adfd0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=c2adfd0.md:faef036b09c881195e97350cafa8766a446a28ff1c6fdaa1cadac11eed63aa7d,liftsrc=sub_c2adfd0.cpp:7b332ea1402cb63da88f993c0753ecc76a2f00922e9b1554c13d0d8b7b98944a,liftsrc=sub_c2adfd0.h:8aad289be4ad4602d48ded3b2786258f76af4616af1a23e17f46e3e82638093d,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xc2adfd0
  size       : 0x261 (609 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 0 (direct), depth 1
  callers    : 5

## EXACT LISTING (0xc2adfd0..0xc2ae231)
```
sub_c2adfd0  [0xc2adfd0..0xc2affd0)  size 0x2000  7 xrefs in
  c2adfd0  push r14                                      
  c2adfd2  push rsi                                      
  c2adfd3  push rdi                                      
  c2adfd4  push rbx                                      
  c2adfd5  sub rsp,0x28                                  
  c2adfd9  mov rdi,[rdx]                                 ; R a1+0x0
  c2adfdc  movzx eax,byte ptr [rdi+0x10]                 ; R *(a1+0x0)+0x10
  c2adfe0  lea r9,[0xF47A5A0]                            ; [data_f47a5a0]
  c2adfe7  movsxd rcx,[r9+rcx*4]                         
  c2adfeb  add rcx,r9                                    
  c2adfee  jmp rcx                                       
  c2adff0  cmp eax,3                                     
  c2adff3  jne short 0xC2AE029                           ; -> loc_c2ae029
  c2adff5  mov rsi,[rdi+8]                               ; R *(a1+0x0)+0x8
  c2adff9  test rsi,rsi                                  
  c2adffc  je short 0xC2AE029                            ; -> loc_c2ae029
  c2adffe  lock dec dword ptr [rsi+8]                    ; W *(*(a1+0x0)+0x8)+0x8
  c2ae002  jne short 0xC2AE029                           ; -> loc_c2ae029
  c2ae004  mov rax,[rsi]                                 ; R *(*(a1+0x0)+0x8)+0x0
  c2ae007  mov rax,[rax]                                 ; R *(*(*(a1+0x0)+0x8)+0x0)+0x0
  c2ae00a  mov rcx,rsi                                   
  c2ae00d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae013  lock dec dword ptr [rsi+0xC]                  ; W *(*(a1+0x0)+0x8)+0xC
  c2ae017  jne short 0xC2AE029                           ; -> loc_c2ae029
  c2ae019  mov rax,[rsi]                                 ; R *(*(a1+0x0)+0x8)+0x0
  c2ae01c  mov rax,[rax+8]                               ; R *(*(*(a1+0x0)+0x8)+0x0)+0x8
  c2ae020  mov rcx,rsi                                   
  c2ae023  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_c2ae029:  ; from c2adff3, c2adffc, c2ae002, c2ae017
  c2ae029  mov byte ptr [rdi+0x10],0xFF                  ; W *(a1+0x0)+0x10
  c2ae02d  jmp 0xC2AE227                                 ; -> loc_c2ae227
  c2ae032  cmp eax,3                                     
  c2ae035  jne 0xC2AE0EA                                 ; -> loc_c2ae0ea
  c2ae03b  mov rax,[r8+8]                                
  c2ae03f  test rax,rax                                  
  c2ae042  je 0xC2AE1DA                                  ; -> loc_c2ae1da
  c2ae048  lock inc dword ptr [rax+8]                    
  c2ae04c  mov rax,[r8+8]                                
  c2ae050  jmp 0xC2AE1DC                                 ; -> loc_c2ae1dc
  c2ae055  cmp eax,3                                     
  c2ae058  je 0xC2AE11E                                  ; -> loc_c2ae11e
  c2ae05e  cmp eax,1                                     
  c2ae061  jne 0xC2AE164                                 ; -> loc_c2ae164
  c2ae067  mov rax,[r8]                                  
  c2ae06a  mov [rdi],rax                                 ; W *(a1+0x0)+0x0
  c2ae06d  jmp 0xC2AE227                                 ; -> loc_c2ae227
  c2ae072  cmp eax,3                                     
  c2ae075  je 0xC2AE17D                                  ; -> loc_c2ae17d
  c2ae07b  cmp eax,2                                     
  c2ae07e  jne 0xC2AE1C3                                 ; -> loc_c2ae1c3
  c2ae084  movups xmm0,[r8]                              
  c2ae088  movups [rdi],xmm0                             ; W *(a1+0x0)+0x0
  c2ae08b  jmp 0xC2AE227                                 ; -> loc_c2ae227
  c2ae090  test eax,eax                                  
  c2ae092  je 0xC2AE227                                  ; -> loc_c2ae227
  c2ae098  cmp eax,3                                     
  c2ae09b  jne short 0xC2AE0DA                           ; -> loc_c2ae0da
  c2ae09d  mov rsi,[rdi+8]                               ; R *(a1+0x0)+0x8
  c2ae0a1  test rsi,rsi                                  
  c2ae0a4  je short 0xC2AE0DA                            ; -> loc_c2ae0da
  c2ae0a6  lock dec dword ptr [rsi+8]                    ; W *(*(a1+0x0)+0x8)+0x8
  c2ae0aa  jne short 0xC2AE0DA                           ; -> loc_c2ae0da
  c2ae0ac  mov rax,[rsi]                                 ; R *(*(a1+0x0)+0x8)+0x0
  c2ae0af  mov rax,[rax]                                 ; R *(*(*(a1+0x0)+0x8)+0x0)+0x0
  c2ae0b2  mov rcx,rsi                                   
  c2ae0b5  mov rbx,rdx                                   
  c2ae0b8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae0be  mov rdx,rbx                                   
  c2ae0c1  lock dec dword ptr [rsi+0xC]                  ; W *(*(a1+0x0)+0x8)+0xC
  c2ae0c5  jne short 0xC2AE0DA                           ; -> loc_c2ae0da
  c2ae0c7  mov rax,[rsi]                                 ; R *(*(a1+0x0)+0x8)+0x0
  c2ae0ca  mov rax,[rax+8]                               ; R *(*(*(a1+0x0)+0x8)+0x0)+0x8
  c2ae0ce  mov rcx,rsi                                   
  c2ae0d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae0d7  mov rdx,rbx                                   

loc_c2ae0da:  ; from c2ae09b, c2ae0a4, c2ae0aa, c2ae0c5
  c2ae0da  mov byte ptr [rdi+0x10],0xFF                  ; W *(a1+0x0)+0x10
  c2ae0de  mov rax,[rdx]                                 
  c2ae0e1  mov byte ptr [rax+0x10],0                     
  c2ae0e5  jmp 0xC2AE227                                 ; -> loc_c2ae227

loc_c2ae0ea:  ; from c2ae035
  c2ae0ea  mov byte ptr [rdi+0x10],0xFF                  
  c2ae0ee  mov rax,[rdx]                                 
  c2ae0f1  xorps xmm0,xmm0                               
  c2ae0f4  movups [rax],xmm0                             
  c2ae0f7  mov rcx,[r8+8]                                
  c2ae0fb  test rcx,rcx                                  
  c2ae0fe  je short 0xC2AE104                            ; -> loc_c2ae104
  c2ae100  lock inc dword ptr [rcx+8]                    

loc_c2ae104:  ; from c2ae0fe
  c2ae104  mov rcx,[r8]                                  
  c2ae107  mov [rax],rcx                                 
  c2ae10a  mov rcx,[r8+8]                                
  c2ae10e  mov [rax+8],rcx                               
  c2ae112  mov rax,[rdx]                                 
  c2ae115  mov byte ptr [rax+0x10],3                     
  c2ae119  jmp 0xC2AE227                                 ; -> loc_c2ae227

loc_c2ae11e:  ; from c2ae058
  c2ae11e  mov rsi,[rdi+8]                               
  c2ae122  test rsi,rsi                                  
  c2ae125  je short 0xC2AE164                            ; -> loc_c2ae164
  c2ae127  lock dec dword ptr [rsi+8]                    
  c2ae12b  jne short 0xC2AE164                           ; -> loc_c2ae164
  c2ae12d  mov rax,[rsi]                                 
  c2ae130  mov rax,[rax]                                 
  c2ae133  mov rcx,rsi                                   
  c2ae136  mov rbx,rdx                                   
  c2ae139  mov r14,r8                                    
  c2ae13c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae142  mov r8,r14                                    
  c2ae145  mov rdx,rbx                                   
  c2ae148  lock dec dword ptr [rsi+0xC]                  
  c2ae14c  jne short 0xC2AE164                           ; -> loc_c2ae164
  c2ae14e  mov rax,[rsi]                                 
  c2ae151  mov rax,[rax+8]                               
  c2ae155  mov rcx,rsi                                   
  c2ae158  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae15e  mov r8,r14                                    
  c2ae161  mov rdx,rbx                                   

loc_c2ae164:  ; from c2ae061, c2ae125, c2ae12b, c2ae14c
  c2ae164  mov byte ptr [rdi+0x10],0xFF                  
  c2ae168  mov rax,[rdx]                                 
  c2ae16b  mov rcx,[r8]                                  
  c2ae16e  mov [rax],rcx                                 
  c2ae171  mov rax,[rdx]                                 
  c2ae174  mov byte ptr [rax+0x10],1                     
  c2ae178  jmp 0xC2AE227                                 ; -> loc_c2ae227

loc_c2ae17d:  ; from c2ae075
  c2ae17d  mov rsi,[rdi+8]                               
  c2ae181  test rsi,rsi                                  
  c2ae184  je short 0xC2AE1C3                            ; -> loc_c2ae1c3
  c2ae186  lock dec dword ptr [rsi+8]                    
  c2ae18a  jne short 0xC2AE1C3                           ; -> loc_c2ae1c3
  c2ae18c  mov rax,[rsi]                                 
  c2ae18f  mov rax,[rax]                                 
  c2ae192  mov rcx,rsi                                   
  c2ae195  mov rbx,rdx                                   
  c2ae198  mov r14,r8                                    
  c2ae19b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae1a1  mov r8,r14                                    
  c2ae1a4  mov rdx,rbx                                   
  c2ae1a7  lock dec dword ptr [rsi+0xC]                  
  c2ae1ab  jne short 0xC2AE1C3                           ; -> loc_c2ae1c3
  c2ae1ad  mov rax,[rsi]                                 
  c2ae1b0  mov rax,[rax+8]                               
  c2ae1b4  mov rcx,rsi                                   
  c2ae1b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae1bd  mov r8,r14                                    
  c2ae1c0  mov rdx,rbx                                   

loc_c2ae1c3:  ; from c2ae07e, c2ae184, c2ae18a, c2ae1ab
  c2ae1c3  mov byte ptr [rdi+0x10],0xFF                  
  c2ae1c7  mov rax,[rdx]                                 
  c2ae1ca  movups xmm0,[r8]                              
  c2ae1ce  movups [rax],xmm0                             
  c2ae1d1  mov rax,[rdx]                                 
  c2ae1d4  mov byte ptr [rax+0x10],2                     
  c2ae1d8  jmp short 0xC2AE227                           ; -> loc_c2ae227

loc_c2ae1da:  ; from c2ae042
  c2ae1da  xor eax,eax                                   

loc_c2ae1dc:  ; from c2ae050
  c2ae1dc  mov rcx,[r8]                                  
  c2ae1df  mov [rdi],rcx                                 
  c2ae1e2  mov rsi,[rdi+8]                               
  c2ae1e6  mov [rdi+8],rax                               
  c2ae1ea  test rsi,rsi                                  
  c2ae1ed  je short 0xC2AE227                            ; -> loc_c2ae227
  c2ae1ef  lock dec dword ptr [rsi+8]                    
  c2ae1f3  jne short 0xC2AE227                           ; -> loc_c2ae227
  c2ae1f5  mov rax,[rsi]                                 
  c2ae1f8  mov rax,[rax]                                 
  c2ae1fb  mov rcx,rsi                                   
  c2ae1fe  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae204  lock dec dword ptr [rsi+0xC]                  
  c2ae208  jne short 0xC2AE227                           ; -> loc_c2ae227
  c2ae20a  mov rax,[rsi]                                 
  c2ae20d  mov rax,[rax+8]                               
  c2ae211  mov rdx,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
  c2ae218  mov rcx,rsi                                   
  c2ae21b  add rsp,0x28                                  
  c2ae21f  pop rbx                                       
  c2ae220  pop rdi                                       
  c2ae221  pop rsi                                       
  c2ae222  pop r14                                       
  c2ae224  jmp rdx                                       

loc_c2ae227:  ; from c2ae02d, c2ae06d, c2ae08b, c2ae092, c2ae0e5, c2ae119, ...
  c2ae227  add rsp,0x28                                  
  c2ae22b  pop rbx                                       
  c2ae22c  pop rdi                                       
  c2ae22d  pop rsi                                       
  c2ae22e  pop r14                                       
  c2ae230  ret                                           
  c2ae231  int3                                          
  c2ae232  int3                                          
  c2ae233  int3                                          
  c2ae234  int3                                          
  c2ae235  int3                                          
  c2ae236  int3                                          
  c2ae237  int3                                          
  c2ae238  int3                                          
  c2ae239  int3                                          
  c2ae23a  int3                                          
  c2ae23b  int3                                          
  c2ae23c  int3                                          
  c2ae23d  int3                                          
  c2ae23e  int3                                          
  c2ae23f  int3                                          
  c2ae240  push rbp                                      
  c2ae241  push r15                                      
  c2ae243  push r14                                      
  c2ae245  push r13                                      
  c2ae247  push r12                                      
  c2ae249  push rsi                                      
  c2ae24a  push rdi                                      
  c2ae24b  push rbx                                      
  c2ae24c  sub rsp,0x78                                  
  c2ae250  lea rbp,[rsp+0x70]                            
  c2ae255  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  c2ae25d  mov rbx,r8                                    
  c2ae260  mov rsi,rdx                                   
  c2ae263  mov rdi,rcx                                   
  c2ae266  mov rax,[r8]                                  
  c2ae269  test rax,rax                                  
  c2ae26c  je short 0xC2AE287                            ; -> loc_c2ae287
  c2ae26e  mov rax,[rax+0x18]                            
  c2ae272  test rax,rax                                  
  c2ae275  je short 0xC2AE287                            ; -> loc_c2ae287
  c2ae277  cmp byte ptr [rax+2],0xFF                     
  c2ae27b  je 0xC2AE542                                  ; -> loc_c2ae542
  c2ae281  movzx r15d,word ptr [rax]                     
  c2ae285  jmp short 0xC2AE28A                           ; -> loc_c2ae28a

loc_c2ae287:  ; from c2ae26c, c2ae275
  c2ae287  xor r15d,r15d                                 

loc_c2ae28a:  ; from c2ae285
  c2ae28a  mov eax,[rdi+0x40]                            
  c2ae28d  and eax,r15d                                  
  c2ae290  mov r13,[rdi+0x10]                            
  c2ae294  mov rcx,[rdi+0x28]                            
  c2ae298  shl eax,4                                     
  c2ae29b  mov r14,[rcx+rax+8]                           
  c2ae2a0  cmp r14,r13                                   
  c2ae2a3  je short 0xC2AE2DD                            ; -> loc_c2ae2dd
  c2ae2a5  mov r12,[rcx+rax]                             
  c2ae2a9  nop [rax]                                     

loc_c2ae2b0:  ; from c2ae2cc
  c2ae2b0  lea r8,[r14+0x10]                             
  c2ae2b4  mov rcx,rdi                                   
  c2ae2b7  mov rdx,rbx                                   
  c2ae2ba  call 0xBCE15D0                                ; -> sub_bce15d0
  c2ae2bf  test al,al                                    
  c2ae2c1  jne short 0xC2AE2CE                           ; -> loc_c2ae2ce
  c2ae2c3  cmp r14,r12                                   
  c2ae2c6  je short 0xC2AE2DA                            ; -> loc_c2ae2da
  c2ae2c8  mov r14,[r14+8]                               
  c2ae2cc  jmp short 0xC2AE2B0                           ; -> loc_c2ae2b0

loc_c2ae2ce:  ; from c2ae2c1
  c2ae2ce  mov [rsi],r14                                 
  c2ae2d1  mov byte ptr [rsi+8],0                        
  c2ae2d5  jmp 0xC2AE522                                 ; -> loc_c2ae522

loc_c2ae2da:  ; from c2ae2c6
  c2ae2da  mov r13,r14                                   

loc_c2ae2dd:  ; from c2ae2a3
  c2ae2dd  mov rax,0x7FFFFFFFFFFFFFF                     
  c2ae2e7  cmp [rdi+0x18],rax                            
  c2ae2eb  je 0xC2AE536                                  ; -> loc_c2ae536
  c2ae2f1  lea rax,[rdi+8]                               
  c2ae2f5  mov [rbp-0x18],rax                            
  c2ae2f9  mov qword ptr [rbp-0x10],0                    
  c2ae301  mov rax,[rdi+8]                               
  c2ae305  mov rcx,[rax]                                 
  c2ae308  lea rdx,[rbp-0x50]                            
  c2ae30c  mov r8d,0x20                                  
  c2ae312  mov r9d,8                                     
  c2ae318  call 0xA78940                                 ; -> sub_a78940
  c2ae31d  nop                                           
  c2ae31e  mov r12,[rbp-0x40]                            
  c2ae322  mov rax,[rbp-0x50]                            
  c2ae326  mov r14,[rbp-0x48]                            
  c2ae32a  mov rax,[rax]                                 
  c2ae32d  test r14,r14                                  
  c2ae330  mov [rbp-8],rax                               
  c2ae334  je short 0xC2AE36B                            ; -> loc_c2ae36b
  c2ae336  lock dec dword ptr [r14+8]                    
  c2ae33b  jne short 0xC2AE36B                           ; -> loc_c2ae36b
  c2ae33d  mov rax,[r14]                                 
  c2ae340  mov rax,[rax]                                 
  c2ae343  mov rcx,r14                                   
  c2ae346  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae34c  mov rax,[rbp-8]                               
  c2ae350  lock dec dword ptr [r14+0xC]                  
  c2ae355  jne short 0xC2AE36B                           ; -> loc_c2ae36b
  c2ae357  mov rax,[r14]                                 
  c2ae35a  mov rax,[rax+8]                               
  c2ae35e  mov rcx,r14                                   
  c2ae361  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  c2ae367  mov rax,[rbp-8]                               

loc_c2ae36b:  ; from c2ae334, c2ae33b, c2ae355
  c2ae36b  lea r14,[rax+r12]                             
  c2ae36f  mov [rbp-0x10],r14                            
  c2ae373  xorps xmm0,xmm0                               
  c2ae376  movups [rax+r12+0x10],xmm0                    
  c2ae37c  mov rax,[rbx+8]                               
  c2ae380  test rax,rax                                  
  c2ae383  je short 0xC2AE389                            ; -> loc_c2ae389
  c2ae385  lock inc dword ptr [rax+8]                    

loc_c2ae389:  ; from c2ae383
  c2ae389  mov rax,[rbx]                                 
  c2ae38c  mov [r14+0x10],rax                            
  c2ae390  mov rax,[rbx+8]                               
  c2ae394  mov [r14+0x18],rax                            
  c2ae398  mov rax,[rdi+0x18]                            
  c2ae39c  inc rax                                       
  c2ae39f  js short 0xC2AE3AB                            ; -> loc_c2ae3ab
  c2ae3a1  xorps xmm0,xmm0                               
  c2ae3a4  cvtsi2ss xmm0,rax                             
  c2ae3a9  jmp short 0xC2AE3C3                           ; -> loc_c2ae3c3

loc_c2ae3ab:  ; from c2ae39f
  c2ae3ab  mov rcx,rax                                   
  c2ae3ae  shr rcx,1                                     
  c2ae3b1  and eax,1                                     
  c2ae3b4  or rax,rcx                                    
  c2ae3b7  xorps xmm0,xmm0                               
  c2ae3ba  cvtsi2ss xmm0,rax                             
  c2ae3bf  addss xmm0,xmm0                               

loc_c2ae3c3:  ; from c2ae3a9
  c2ae3c3  movss xmm1,[rdi]                              
  c2ae3c7  mov rbx,[rdi+0x48]                            
  c2ae3cb  test rbx,rbx                                  
  c2ae3ce  mov [rbp-0x20],r12                            
  c2ae3d2  js short 0xC2AE3DB                            ; -> loc_c2ae3db
  c2ae3d4  cvtsi2ss xmm2,rbx                             
  c2ae3d9  jmp short 0xC2AE3F2                           ; -> loc_c2ae3f2

loc_c2ae3db:  ; from c2ae3d2
  c2ae3db  mov rax,rbx                                   
  c2ae3de  shr rax,1                                     
  c2ae3e1  mov ecx,ebx                                   
  c2ae3e3  and ecx,1                                     
  c2ae3e6  or rcx,rax                                    
  c2ae3e9  cvtsi2ss xmm2,rcx                             
  c2ae3ee  addss xmm2,xmm2                               

loc_c2ae3f2:  ; from c2ae3d9
  c2ae3f2  movaps xmm3,xmm0                              
  c2ae3f5  divss xmm3,xmm2                               
  c2ae3f9  ucomiss xmm3,xmm1                             
  c2ae3fc  jbe 0xC2AE4CA                                 ; -> loc_c2ae4ca
  c2ae402  divss xmm0,xmm1                               
  c2ae406  call 0xEEC73F0                                ; -> sub_eec73f0
  c2ae40b  cvttss2si rax,xmm0                            
  c2ae410  mov rcx,rax                                   
  c2ae413  subss xmm0,[0xEEE6700]                        ; [data_eee6700]
  c2ae41b  cvttss2si rdx,xmm0                            
  c2ae420  sar rcx,0x3F                                  
  c2ae424  and rdx,rcx                                   
  c2ae427  or rdx,rax                                    
  c2ae42a  cmp rdx,9                                     
  c2ae42e  mov eax,8                                     
  c2ae433  cmovae rax,rdx                                
  c2ae437  cmp rbx,rax                                   
  c2ae43a  jae short 0xC2AE459                           ; -> loc_c2ae459
  c2ae43c  lea rcx,[rbx*8]                               
  c2ae444  cmp rcx,rax                                   
  c2ae447  cmovbe rcx,rax                                
  c2ae44b  cmp rbx,0x200                                 
  c2ae452  cmovae rcx,rax                                
  c2ae456  mov rbx,rcx                                   

loc_c2ae459:  ; from c2ae43a
  c2ae459  mov rcx,rdi                                   
  c2ae45c  mov rdx,rbx                                   
  c2ae45f  call 0x56D5140                                ; -> sub_56d5140
  c2ae464  nop                                           
  c2ae465  mov eax,[rdi+0x40]                            
  c2ae468  and eax,r15d                                  
  c2ae46b  mov r13,[rdi+0x10]                            
  c2ae46f  mov rcx,[rdi+0x28]                            
  c2ae473  shl eax,4                                     
  c2ae476  mov r12,[rcx+rax+8]                           
  c2ae47b  cmp r12,r13                                   
  c2ae47e  je short 0xC2AE4CA                            ; -> loc_c2ae4ca
  c2ae480  mov rdx,[rbp-0x20]                            
  c2ae484  mov r8,[rbp-8]                                
  c2ae488  lea rbx,[r8+rdx]                              
  c2ae48c  add rbx,0x10                                  
  c2ae490  mov r13,[rcx+rax]                             
  c2ae494  nop [rax+rax]                                 

loc_c2ae4a0:  ; from c2ae4bf
  c2ae4a0  lea r8,[r12+0x10]                             
  c2ae4a5  mov rcx,rdi                                   
  c2ae4a8  mov rdx,rbx                                   
  c2ae4ab  call 0xBCE15D0                                ; -> sub_bce15d0
  c2ae4b0  nop                                           
  c2ae4b1  test al,al                                    
  c2ae4b3  jne short 0xC2AE4C1                           ; -> loc_c2ae4c1
  c2ae4b5  cmp r12,r13                                   
  c2ae4b8  je short 0xC2AE4C7                            ; -> loc_c2ae4c7
  c2ae4ba  mov r12,[r12+8]                               
  c2ae4bf  jmp short 0xC2AE4A0                           ; -> loc_c2ae4a0

loc_c2ae4c1:  ; from c2ae4b3
  c2ae4c1  mov r13,[r12]                                 
  c2ae4c5  jmp short 0xC2AE4CA                           ; -> loc_c2ae4ca

loc_c2ae4c7:  ; from c2ae4b8
  c2ae4c7  mov r13,r12                                   

loc_c2ae4ca:  ; from c2ae3fc, c2ae47e, c2ae4c5
  c2ae4ca  mov qword ptr [rbp-0x10],0                    
  c2ae4d2  mov rcx,[r13+8]                               
  c2ae4d6  inc qword ptr [rdi+0x18]                      
  c2ae4da  mov [r14],r13                                 
  c2ae4dd  mov [r14+8],rcx                               
  c2ae4e1  mov [rcx],r14                                 
  c2ae4e4  mov [r13+8],r14                               
  c2ae4e8  mov rax,[rdi+0x28]                            
  c2ae4ec  and r15d,[rdi+0x40]                           
  c2ae4f0  shl r15d,4                                    
  c2ae4f4  mov rdx,[rax+r15]                             
  c2ae4f8  cmp rdx,[rdi+0x10]                            
  c2ae4fc  je short 0xC2AE50C                            ; -> loc_c2ae50c
  c2ae4fe  cmp rdx,r13                                   
  c2ae501  je short 0xC2AE517                            ; -> loc_c2ae517
  c2ae503  cmp [rax+r15+8],rcx                           
  c2ae508  jne short 0xC2AE51B                           ; -> loc_c2ae51b
  c2ae50a  jmp short 0xC2AE510                           ; -> loc_c2ae510

loc_c2ae50c:  ; from c2ae4fc
  c2ae50c  mov [rax+r15],r14                             

loc_c2ae510:  ; from c2ae50a
  c2ae510  mov [rax+r15+8],r14                           
  c2ae515  jmp short 0xC2AE51B                           ; -> loc_c2ae51b

loc_c2ae517:  ; from c2ae501
  c2ae517  mov [rax+r15],r14                             

loc_c2ae51b:  ; from c2ae508, c2ae515
  c2ae51b  mov [rsi],r14                                 
  c2ae51e  mov byte ptr [rsi+8],1                        

loc_c2ae522:  ; from c2ae2d5
  c2ae522  mov rax,rsi                                   
  c2ae525  add rsp,0x78                                  
  c2ae529  pop rbx                                       
  ... (--max 400)
```

## CALLERS
```
  0x6637830 sub_6637830 size 0x1ae
  0x66a0f60 sub_66a0f60 size 0x3ba
  0x66a6190 sub_66a6190 size 0x21f
  0x66b2730 sub_66b2730 size 0x236
  0x678c4c0 sub_678c4c0 size 0x7e9
  -- 5 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier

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
  (none in ctx_deadends.md for target or its direct callees/callers)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

