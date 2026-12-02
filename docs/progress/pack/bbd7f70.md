# ctxpack build 0xbbd7f70

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:330fcfc5858b150e4d50df2fb0aabc1ee4ef4ea305c0df15d8dee5692b284798,data=native_deps.tsv:b3a91b38f2cafd1caedb3a054b176fe821cbb99a2810ec24b31b26d78dd2ccb8,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbbd7f70
  size       : 0x17e2 (6114 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 27 (direct), depth 1
  callers    : 5

## EXACT LISTING (0xbbd7f70..0xbbd9752)
```
sub_bbd7f70  [0xbbd7f70..0xbbd9f70)  size 0x2000  11 xrefs in
  bbd7f70  push rbp                                      
  bbd7f71  push r15                                      
  bbd7f73  push r14                                      
  bbd7f75  push r13                                      
  bbd7f77  push r12                                      
  bbd7f79  push rsi                                      
  bbd7f7a  push rdi                                      
  bbd7f7b  push rbx                                      
  bbd7f7c  sub rsp,0x388                                 
  bbd7f83  lea rbp,[rsp+0x80]                            
  bbd7f8b  movaps [rbp+0x2F0],xmm6                       
  bbd7f92  mov qword ptr [rbp+0x2E8],0xFFFFFFFFFFFFFFFE  
  bbd7f9d  mov r14,r9                                    
  bbd7fa0  mov r12,rdx                                   
  bbd7fa3  mov rax,[r9+0x60]                             ; R a3+0x60
  bbd7fa7  sub rax,[r9+0x58]                             ; R a3+0x58
  bbd7fab  mov r15,rcx                                   
  bbd7fae  shr rax,2                                     
  bbd7fb2  imul eax,0xAAAAAAAB                           
  bbd7fb8  test eax,eax                                  
  bbd7fba  je short 0xBBD7FE1                            ; -> loc_bbd7fe1
  bbd7fbc  mov edx,0x250                                 
  bbd7fc1  add rdx,[r8]                                  ; R a2+0x0
  bbd7fc4  lea rsi,[rbp+0x230]                           
  bbd7fcb  mov rcx,rsi                                   
  bbd7fce  xor r8d,r8d                                   
  bbd7fd1  call 0xBBD7C70                                ; -> sub_bbd7c70
  bbd7fd6  mov rcx,r14                                   
  bbd7fd9  mov rdx,rsi                                   
  bbd7fdc  call 0x4DEDD00                                ; -> sub_4dedd00

loc_bbd7fe1:  ; from bbd7fba
  bbd7fe1  xor edi,edi                                   
  bbd7fe3  cmp byte ptr [r14+0x1D4],0                    ; R a3+0x1D4
  bbd7feb  mov eax,[r14+0x1D0]                           ; R a3+0x1D0
  bbd7ff2  cmovne rdi,rax                                
  bbd7ff6  test rdi,rdi                                  
  bbd7ff9  je 0xBBD86C3                                  ; -> loc_bbd86c3
  bbd7fff  cmp byte ptr [r14+0x38],1                     ; R a3+0x38
  bbd8004  jne 0xBBD80F5                                 ; -> loc_bbd80f5
  bbd800a  mov [rbp+0x1E0],rdi                           
  bbd8011  mov rdi,[r14+0x248]                           ; R a3+0x248
  bbd8018  mov rbx,[r14+0x250]                           ; R a3+0x250
  bbd801f  mov rsi,rbx                                   
  bbd8022  sub rsi,rdi                                   
  bbd8025  cmp rsi,0xFFFFFFFFFFFFFFFF                    
  bbd8029  je 0xBBD969A                                  ; -> loc_bbd969a
  bbd802f  mov [rbp+0x208],r12                           
  bbd8036  test rdi,rdi                                  
  bbd8039  setne al                                      
  bbd803c  test rbx,rbx                                  
  bbd803f  sete cl                                       
  bbd8042  or cl,al                                      
  bbd8044  je 0xBBD969A                                  ; -> loc_bbd969a
  bbd804a  lea rdx,[r14+0x1D8]                           ; R a3+0x1D8
  bbd8051  lea r13,[rbp+0x18]                            
  bbd8055  mov rcx,r13                                   
  bbd8058  call 0x66ADAA0                                ; -> sub_66adaa0
  bbd805d  lea rcx,[rbp-0x40]                            
  bbd8061  mov rdx,r13                                   
  bbd8064  call 0xC2A8C70                                ; -> sub_c2a8c70
  bbd8069  cmp byte ptr [rbp+0x14],0                     
  bbd806d  je 0xBBD86C3                                  ; -> loc_bbd86c3
  bbd8073  mov rax,[rbp+0x208]                           
  bbd807a  mov rax,[rax+0x50]                            
  bbd807e  mov rcx,[rax]                                 
  bbd8081  lea r12,[rbp+0x230]                           
  bbd8088  lea r8,[rbp-0x40]                             
  bbd808c  mov rdx,r12                                   
  bbd808f  call 0xC2ABB20                                ; -> sub_c2abb20
  bbd8094  cmp rbx,rdi                                   
  bbd8097  mov [rbp+0x1E8],r15                           
  bbd809e  je 0xBBD81DF                                  ; -> loc_bbd81df
  bbd80a4  test rsi,rsi                                  
  bbd80a7  js 0xBBD9745                                  ; -> loc_bbd9745
  bbd80ad  cmp rsi,0x1000                                
  bbd80b4  jb 0xBBD81E6                                  ; -> loc_bbd81e6
  bbd80ba  lea r15,[rsi+0x27]                            
  bbd80be  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd80c5  mov rax,[rcx]                                 
  bbd80c8  mov rax,[rax+8]                               
  bbd80cc  mov rdx,r15                                   
  bbd80cf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd80d5  mov rbx,rax                                   
  bbd80d8  test rax,rax                                  
  bbd80db  je 0xBBD96F0                                  ; -> loc_bbd96f0

loc_bbd80e1:  ; from bbd96f8
  bbd80e1  mov r15,rbx                                   
  bbd80e4  add r15,0x27                                  
  bbd80e8  and r15,0xFFFFFFFFFFFFFFE0                    
  bbd80ec  mov [r15-8],rbx                               
  bbd80f0  jmp 0xBBD8209                                 ; -> loc_bbd8209

loc_bbd80f5:  ; from bbd8004
  bbd80f5  cmp dword ptr [r14+0x10],0                    
  bbd80fa  je 0xBBD8194                                  ; -> loc_bbd8194
  bbd8100  lea rsi,[rbp+0x18]                            
  bbd8104  mov rcx,r14                                   
  bbd8107  mov rdx,rsi                                   
  bbd810a  call 0x4DE9FA0                                ; -> sub_4de9fa0
  bbd810f  mov rdx,[r12]                                 
  bbd8113  lea rcx,[rbp+0x230]                           
  bbd811a  mov r8,rsi                                    
  bbd811d  call 0x66A6190                                ; -> sub_66a6190
  bbd8122  nop                                           
  bbd8123  movaps xmm0,[rbp+0x230]                       
  bbd812a  mov qword ptr [rbp+0x238],0                   
  bbd8135  movups [r15],xmm0                             
  bbd8139  movaps xmm0,[rbp+0x240]                       
  bbd8140  xorps xmm1,xmm1                               
  bbd8143  movaps [rbp+0x240],xmm1                       
  bbd814a  movups [r15+0x10],xmm0                        
  bbd814f  mov rax,[rbp+0x250]                           
  bbd8156  mov [r15+0x20],rax                            
  bbd815a  mov byte ptr [r15+0x38],0xFF                  
  bbd815f  movzx eax,byte ptr [rbp+0x268]                
  bbd8166  cmp rax,3                                     
  bbd816a  ja 0xBBD872F                                  ; -> loc_bbd872f
  bbd8170  lea rcx,[r15+0x28]                            
  bbd8174  lea rdx,[0xF440C68]                           ; [data_f440c68]
  bbd817b  movsxd r8,[rdx+rax*4]                         
  bbd817f  add r8,rdx                                    
  bbd8182  jmp r8                                        
  bbd8185  mov rdx,[rbp+0x258]                           
  bbd818c  mov [rcx],rdx                                 
  bbd818f  jmp 0xBBD86DA                                 ; -> loc_bbd86da

loc_bbd8194:  ; from bbd80fa
  bbd8194  movzx eax,byte ptr [r14+0x39]                 
  bbd8199  lea ecx,[rax-2]                               
  bbd819c  cmp ecx,4                                     
  bbd819f  jae 0xBBD865E                                 ; -> loc_bbd865e
  bbd81a5  xorps xmm0,xmm0                               
  bbd81a8  movaps [rbp+0x150],xmm0                       
  bbd81af  mov rax,[r14+0x1B0]                           
  bbd81b6  test rax,rax                                  
  bbd81b9  je short 0xBBD81BF                            ; -> loc_bbd81bf
  bbd81bb  movzx eax,word ptr [rax+0x10]                 

loc_bbd81bf:  ; from bbd81b9
  bbd81bf  mov rax,[r14+0x1B8]                           
  bbd81c6  test rax,rax                                  
  bbd81c9  je 0xBBD8750                                  ; -> loc_bbd8750
  bbd81cf  lock inc dword ptr [rax+8]                    
  bbd81d3  mov rax,[r14+0x1B8]                           
  bbd81da  jmp 0xBBD8752                                 ; -> loc_bbd8752

loc_bbd81df:  ; from bbd809e
  bbd81df  xor r15d,r15d                                 
  bbd81e2  xor ebx,ebx                                   
  bbd81e4  jmp short 0xBBD8230                           ; -> loc_bbd8230

loc_bbd81e6:  ; from bbd80b4
  bbd81e6  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd81ed  mov rax,[rcx]                                 
  bbd81f0  mov rax,[rax+8]                               
  bbd81f4  mov rdx,rsi                                   
  bbd81f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd81fd  mov r15,rax                                   
  bbd8200  test rax,rax                                  
  bbd8203  je 0xBBD96FD                                  ; -> loc_bbd96fd

loc_bbd8209:  ; from bbd80f0, bbd9708
  bbd8209  mov [rbp+0x160],r15                           
  bbd8210  mov [rbp+0x168],r15                           
  bbd8217  lea rbx,[r15+rsi]                             
  bbd821b  mov [rbp+0x170],rbx                           
  bbd8222  mov rcx,r15                                   
  bbd8225  mov rdx,rdi                                   
  bbd8228  mov r8,rsi                                    
  bbd822b  call 0xEEC6DE0                                ; -> sub_eec6de0

loc_bbd8230:  ; from bbd81e4
  bbd8230  mov rax,[rbp+0x208]                           
  bbd8237  mov rdi,[rax+0x10]                            
  bbd823b  mov qword ptr [rbp+0x2A8],0                   
  bbd8246  mov rax,[rbp+0x90]                            
  bbd824d  test rax,rax                                  
  bbd8250  mov r9,[rbp+0x1E0]                            
  bbd8257  je 0xBBD8330                                  ; -> loc_bbd8330
  bbd825d  lea rax,[rax+rax*2]                           
  bbd8261  lea rcx,[rax*2-6]                             
  bbd8269  mov rdx,0xAAAAAAAAAAAAAAAB                    
  bbd8273  mov rax,rcx                                   
  bbd8276  mul rdx                                       
  bbd8279  cmp rcx,6                                     
  bbd827d  jae short 0xBBD8286                           ; -> loc_bbd8286
  bbd827f  xor ecx,ecx                                   
  bbd8281  jmp 0xBBD830D                                 ; -> loc_bbd830d

loc_bbd8286:  ; from bbd827d
  bbd8286  shr rdx,2                                     
  bbd828a  inc rdx                                       
  bbd828d  mov rax,rdx                                   
  bbd8290  and rax,0xFFFFFFFFFFFFFFFE                    
  bbd8294  xor ecx,ecx                                   
  bbd8296  nop [rax+rax]                                 

loc_bbd82a0:  ; from bbd8306
  bbd82a0  lea rcx,[rcx+rcx*2]                           
  bbd82a4  movzx r8d,word ptr [r13+4]                    
  bbd82a9  mov [rbp+rcx*2+0x234],r8w                     
  bbd82b2  mov r8d,[r13]                                 
  bbd82b6  mov [rbp+rcx*2+0x230],r8d                     
  bbd82be  mov rcx,[rbp+0x2A8]                           
  bbd82c5  inc rcx                                       
  bbd82c8  mov [rbp+0x2A8],rcx                           
  bbd82cf  lea rcx,[rcx+rcx*2]                           
  bbd82d3  movzx r8d,word ptr [r13+0xA]                  
  bbd82d8  mov [rbp+rcx*2+0x234],r8w                     
  bbd82e1  mov r8d,[r13+6]                               
  bbd82e5  mov [rbp+rcx*2+0x230],r8d                     
  bbd82ed  mov rcx,[rbp+0x2A8]                           
  bbd82f4  inc rcx                                       
  bbd82f7  mov [rbp+0x2A8],rcx                           
  bbd82fe  add r13,0xC                                   
  bbd8302  add rax,0xFFFFFFFFFFFFFFFE                    
  bbd8306  jne short 0xBBD82A0                           ; -> loc_bbd82a0
  bbd8308  test dl,1                                     
  bbd830b  je short 0xBBD8330                            ; -> loc_bbd8330

loc_bbd830d:  ; from bbd8281
  bbd830d  lea rax,[rcx+rcx*2]                           
  bbd8311  movzx ecx,word ptr [r13+4]                    
  bbd8316  mov [rbp+rax*2+0x234],cx                      
  bbd831e  mov ecx,[r13]                                 
  bbd8322  mov [rbp+rax*2+0x230],ecx                     
  bbd8329  inc qword ptr [rbp+0x2A8]                     

loc_bbd8330:  ; from bbd8257, bbd830b
  bbd8330  movzx eax,word ptr [rbp+0x98]                 
  bbd8337  mov [rbp+0x2B0],ax                            
  bbd833e  mov [rbp+0x2B8],r9d                           
  bbd8345  xorps xmm0,xmm0                               
  bbd8348  movaps [rbp+0x160],xmm0                       
  bbd834f  mov qword ptr [rbp+0x170],0                   
  bbd835a  mov [rbp+0x2C0],r15                           
  bbd8361  mov [rbp+0x2C8],rbx                           
  bbd8368  mov [rbp+0x2D0],rbx                           
  bbd836f  cmp byte ptr [rdi+0x9C8],0                    
  bbd8376  je 0xBBD8437                                  ; -> loc_bbd8437
  bbd837c  mov qword ptr [rbp+0x188],0                   
  bbd8387  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd838e  mov rax,[rcx]                                 
  bbd8391  mov rax,[rax+8]                               
  bbd8395  mov edx,0x20                                  
  bbd839a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd83a0  nop                                           
  bbd83a1  mov rsi,rax                                   
  bbd83a4  test rax,rax                                  
  bbd83a7  je 0xBBD96A0                                  ; -> loc_bbd96a0

loc_bbd83ad:  ; from bbd96ab
  bbd83ad  mov [rbp+0x180],rsi                           
  bbd83b4  mov qword ptr [rbp+0x190],0x13                
  bbd83bf  mov qword ptr [rbp+0x198],0x1F                
  bbd83ca  mov eax,[0xF58B3C5]                           ; [data_f58b3c5] "tion"
  bbd83d0  mov [rsi+0xF],eax                             
  bbd83d3  movups xmm0,[0xF58B3B6]                       ; [data_f58b3b6] "Unnamed Transaction"
  bbd83da  movups [rsi],xmm0                             
  bbd83dd  mov byte ptr [rsi+0x13],0                     
  bbd83e1  lea rcx,[0x123BB1D8]                          ; [data_123bb1d8]
  bbd83e8  lea rdx,[0x1287EBE0]                          ; [data_1287ebe0]
  bbd83ef  call 0xEEC6E70                                ; -> sub_eec6e70
  bbd83f4  mov rsi,rax                                   
  bbd83f7  xorps xmm0,xmm0                               
  bbd83fa  movaps [rbp+0x130],xmm0                       
  bbd8401  mov rcx,rax                                   
  bbd8404  call 0xEEC7570                                ; -> sub_eec7570
  bbd8409  test rax,rax                                  
  bbd840c  mov r13,[rbp+0x208]                           
  bbd8413  js 0xBBD974B                                  ; -> loc_bbd974b
  bbd8419  mov rdi,rax                                   
  bbd841c  cmp rax,0x10                                  
  bbd8420  jae 0xBBD8601                                 ; -> loc_bbd8601
  bbd8426  lea r15,[rbp+0x130]                           
  bbd842d  mov ebx,0xF                                   
  bbd8432  jmp 0xBBD8860                                 ; -> loc_bbd8860

loc_bbd8437:  ; from bbd8376
  bbd8437  movaps [rbp+0x210],xmm0                       
  bbd843e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd8445  mov rax,[rcx]                                 
  bbd8448  mov rax,[rax+8]                               
  bbd844c  mov edx,0x30                                  
  bbd8451  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd8457  nop                                           
  bbd8458  mov r15,[rbp+0x1E8]                           
  bbd845f  mov r13,[rbp+0x208]                           
  bbd8466  mov rsi,rax                                   
  bbd8469  test rax,rax                                  
  bbd846c  je 0xBBD96B0                                  ; -> loc_bbd96b0

loc_bbd8472:  ; from bbd96bb
  bbd8472  mov rax,0x100000001                           
  bbd847c  mov [rsi+8],rax                               
  bbd8480  lea rax,[0xF0F9C30]                           ; [data_f0f9c30]
  bbd8487  mov [rsi],rax                                 
  bbd848a  mov rax,rsi                                   
  bbd848d  add rax,0x10                                  
  bbd8491  mov [rbp+0x1F0],rax                           
  bbd8498  xorps xmm0,xmm0                               
  bbd849b  movups [rsi+0x10],xmm0                        
  bbd849f  mov [rbp+0x2E0],rsi                           
  bbd84a6  mov byte ptr [rsi+0x20],0                     
  bbd84aa  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd84b1  mov rax,[rcx]                                 
  bbd84b4  mov rax,[rax+8]                               
  bbd84b8  mov edx,0x70                                  
  bbd84bd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd84c3  nop                                           
  bbd84c4  mov rsi,rax                                   
  bbd84c7  test rax,rax                                  
  bbd84ca  je 0xBBD96C0                                  ; -> loc_bbd96c0

loc_bbd84d0:  ; from bbd96cb
  bbd84d0  xorps xmm0,xmm0                               
  bbd84d3  movaps [rsi],xmm0                             
  bbd84d6  movaps [rsi+0x60],xmm0                        
  bbd84da  movaps [rsi+0x50],xmm0                        
  bbd84de  movaps [rsi+0x40],xmm0                        
  bbd84e2  movaps [rsi+0x30],xmm0                        
  bbd84e6  movaps [rsi+0x20],xmm0                        
  bbd84ea  movaps [rsi+0x10],xmm0                        
  bbd84ee  mov word ptr [rsi],0xFFFF                     
  bbd84f3  mov word ptr [rsi+0xC],0xFFFF                 
  bbd84f9  mov rax,[rbp+0x2E0]                           
  bbd8500  mov [rax+0x28],rsi                            
  bbd8504  mov rcx,[rbp+0x1F0]                           
  bbd850b  mov [rbp+0x210],rcx                           
  bbd8512  mov rsi,[rbp+0x218]                           
  bbd8519  mov [rbp+0x218],rax                           
  bbd8520  test rsi,rsi                                  
  bbd8523  je short 0xBBD8550                            ; -> loc_bbd8550
  bbd8525  lock dec dword ptr [rsi+8]                    
  bbd8529  jne short 0xBBD8550                           ; -> loc_bbd8550
  bbd852b  mov rax,[rsi]                                 
  bbd852e  mov rax,[rax]                                 
  bbd8531  mov rcx,rsi                                   
  bbd8534  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd853a  lock dec dword ptr [rsi+0xC]                  
  bbd853e  jne short 0xBBD8550                           ; -> loc_bbd8550
  bbd8540  mov rax,[rsi]                                 
  bbd8543  mov rax,[rax+8]                               
  bbd8547  mov rcx,rsi                                   
  bbd854a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd8550:  ; from bbd8523, bbd8529, bbd853e
  bbd8550  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd8557  mov rax,[rcx]                                 
  bbd855a  mov rax,[rax+8]                               
  bbd855e  mov edx,0x128                                 
  bbd8563  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd8569  nop                                           
  bbd856a  mov rsi,rax                                   
  bbd856d  test rax,rax                                  
  bbd8570  je 0xBBD96D0                                  ; -> loc_bbd96d0

loc_bbd8576:  ; from bbd96db
  bbd8576  mov [rbp+0x2E0],rsi                           
  bbd857d  mov qword ptr [rbp+0x188],0                   
  bbd8588  lea rax,[0xF4408E0]                           ; [data_f4408e0]
  bbd858f  mov [rbp+0x180],rax                           
  bbd8596  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd859d  mov rax,[rcx]                                 
  bbd85a0  mov rax,[rax+8]                               
  bbd85a4  mov edx,0xA8                                  
  bbd85a9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd85af  nop                                           
  bbd85b0  mov rsi,rax                                   
  bbd85b3  test rax,rax                                  
  bbd85b6  je 0xBBD96E0                                  ; -> loc_bbd96e0

loc_bbd85bc:  ; from bbd96eb
  bbd85bc  mov qword ptr [rsi+0x78],0                    
  bbd85c4  mov rax,[rbp+0x2A8]                           
  bbd85cb  test rax,rax                                  
  bbd85ce  je 0xBBD8BE0                                  ; -> loc_bbd8be0
  bbd85d4  lea rax,[rax+rax*2]                           
  bbd85d8  lea rcx,[rax*2-6]                             
  bbd85e0  mov rdx,0xAAAAAAAAAAAAAAAB                    
  bbd85ea  mov rax,rcx                                   
  bbd85ed  mul rdx                                       
  bbd85f0  cmp rcx,6                                     
  bbd85f4  jae 0xBBD8B58                                 ; -> loc_bbd8b58
  bbd85fa  xor ecx,ecx                                   
  bbd85fc  jmp 0xBBD8BC6                                 ; -> loc_bbd8bc6

loc_bbd8601:  ; from bbd8420
  bbd8601  mov rdx,rdi                                   
  bbd8604  or rdx,0xF                                    
  bbd8608  cmp rdx,0x17                                  
  bbd860c  mov ebx,0x16                                  
  bbd8611  cmovae rbx,rdx                                
  bbd8615  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd861c  mov rax,[rcx]                                 
  bbd861f  mov rax,[rax+8]                               
  bbd8623  cmp rdx,0xFFF                                 
  bbd862a  jb 0xBBD883F                                  ; -> loc_bbd883f
  bbd8630  lea r12,[rbx+0x28]                            
  bbd8634  mov rdx,r12                                   
  bbd8637  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd863d  nop                                           
  bbd863e  mov r15,rax                                   
  bbd8641  test rax,rax                                  
  bbd8644  je 0xBBD970D                                  ; -> loc_bbd970d

loc_bbd864a:  ; from bbd9716
  bbd864a  mov rax,r15                                   
  bbd864d  add r15,0x27                                  
  bbd8651  and r15,0xFFFFFFFFFFFFFFE0                    
  bbd8655  mov [r15-8],rax                               
  bbd8659  jmp 0xBBD8859                                 ; -> loc_bbd8859

loc_bbd865e:  ; from bbd819f
  bbd865e  cmp eax,1                                     
  bbd8661  jne short 0xBBD86C3                           ; -> loc_bbd86c3
  bbd8663  add r14,0x1B0                                 
  bbd866a  lea rsi,[rbp+0xA0]                            
  bbd8671  mov rcx,rsi                                   
  bbd8674  mov rdx,r14                                   
  bbd8677  call 0x4C74180                                ; -> sub_4c74180
  bbd867c  mov rdx,[r12]                                 
  bbd8680  mov r8,[r12+0x58]                             
  bbd8685  mov [rsp+0x20],edi                            
  bbd8689  mov dword ptr [rsp+0x30],0                    
  bbd8691  mov dword ptr [rsp+0x28],0                    
  bbd8699  lea rdi,[rbp+0x230]                           
  bbd86a0  mov rcx,rdi                                   
  bbd86a3  mov r9,rsi                                    
  bbd86a6  call 0x66A0F60                                ; -> sub_66a0f60
  bbd86ab  mov rcx,r15                                   
  bbd86ae  mov rdx,rdi                                   
  bbd86b1  call 0xBBD9B40                                ; -> sub_bbd9b40
  bbd86b6  mov rcx,rdi                                   
  bbd86b9  call 0x566D290                                ; -> sub_566d290
  bbd86be  jmp 0xBBD967C                                 ; -> loc_bbd967c

loc_bbd86c3:  ; from bbd7ff9, bbd806d, bbd8661
  bbd86c3  mov byte ptr [r15+0x58],0                     
  bbd86c8  jmp 0xBBD967C                                 ; -> loc_bbd967c
  bbd86cd  lea rdx,[rbp+0x258]                           
  bbd86d4  movups xmm0,[rdx]                             
  bbd86d7  movups [rcx],xmm0                             

loc_bbd86da:  ; from bbd818f
  bbd86da  mov [r15+0x38],al                             
  bbd86de  movaps xmm0,[rbp+0x270]                       
  bbd86e5  movups [r15+0x40],xmm0                        
  bbd86ea  mov rax,[rbp+0x280]                           
  bbd86f1  mov [r15+0x50],rax                            
  bbd86f5  mov byte ptr [r15+0x58],1                     
  bbd86fa  jmp 0xBBD9192                                 ; -> loc_bbd9192
  bbd86ff  xorps xmm0,xmm0                               
  bbd8702  movups [rcx],xmm0                             
  bbd8705  mov rax,[rbp+0x260]                           
  bbd870c  test rax,rax                                  
  bbd870f  je 0xBBD9129                                  ; -> loc_bbd9129
  bbd8715  lock inc dword ptr [rax+8]                    
  bbd8719  mov rsi,[rbp+0x260]                           
  bbd8720  cmp byte ptr [rbp+0x268],3                    
  bbd8727  setne al                                      
  bbd872a  jmp 0xBBD912D                                 ; -> loc_bbd912d

loc_bbd872f:  ; from bbd816a
  bbd872f  mov rax,[rbp+0x280]                           
  bbd8736  mov [r15+0x50],rax                            
  bbd873a  movaps xmm0,[rbp+0x270]                       
  bbd8741  movups [r15+0x40],xmm0                        
  bbd8746  mov byte ptr [r15+0x58],1                     
  bbd874b  jmp 0xBBD9192                                 ; -> loc_bbd9192

loc_bbd8750:  ; from bbd81c9
  bbd8750  xor eax,eax                                   

loc_bbd8752:  ; from bbd81da
  bbd8752  mov rcx,[r14+0x1B0]                           
  bbd8759  mov [rbp+0x150],rcx                           
  bbd8760  mov rsi,[rbp+0x158]                           
  bbd8767  mov [rbp+0x158],rax                           
  bbd876e  test rsi,rsi                                  
  bbd8771  je short 0xBBD879E                            ; -> loc_bbd879e
  bbd8773  lock dec dword ptr [rsi+8]                    
  bbd8777  jne short 0xBBD879E                           ; -> loc_bbd879e
  bbd8779  mov rax,[rsi]                                 
  bbd877c  mov rax,[rax]                                 
  bbd877f  mov rcx,rsi                                   
  bbd8782  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd8788  lock dec dword ptr [rsi+0xC]                  
  bbd878c  jne short 0xBBD879E                           ; -> loc_bbd879e
  bbd878e  mov rax,[rsi]                                 
  bbd8791  mov rax,[rax+8]                               
  bbd8795  mov rcx,rsi                                   
  bbd8798  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd879e:  ; from bbd8771, bbd8777, bbd878c
  bbd879e  mov rdx,[r12]                                 
  bbd87a2  mov r8,[r12+0x60]                             
  bbd87a7  mov [rsp+0x20],edi                            
  bbd87ab  mov dword ptr [rsp+0x30],0                    
  bbd87b3  mov dword ptr [rsp+0x28],0                    
  bbd87bb  lea rcx,[rbp+0x230]                           
  bbd87c2  lea r9,[rbp+0x150]                            
  bbd87c9  call 0x66A0F60                                ; -> sub_66a0f60
  bbd87ce  movaps xmm0,[rbp+0x230]                       
  bbd87d5  mov qword ptr [rbp+0x238],0                   
  bbd87e0  movups [r15],xmm0                             
  bbd87e4  movaps xmm0,[rbp+0x240]                       
  bbd87eb  xorps xmm1,xmm1                               
  bbd87ee  movaps [rbp+0x240],xmm1                       
  bbd87f5  movups [r15+0x10],xmm0                        
  bbd87fa  mov rax,[rbp+0x250]                           
  bbd8801  mov [r15+0x20],rax                            
  bbd8805  mov byte ptr [r15+0x38],0xFF                  
  bbd880a  movzx eax,byte ptr [rbp+0x268]                
  bbd8811  cmp rax,3                                     
  bbd8815  ja 0xBBD9108                                  ; -> loc_bbd9108
  bbd881b  lea rcx,[r15+0x28]                            
  bbd881f  lea rdx,[0xF440C78]                           ; [data_f440c78]
  bbd8826  movsxd r8,[rdx+rax*4]                         
  bbd882a  add r8,rdx                                    
  bbd882d  jmp r8                                        
  bbd8830  mov rdx,[rbp+0x258]                           
  bbd8837  mov [rcx],rdx                                 
  bbd883a  jmp 0xBBD90B3                                 ; -> loc_bbd90b3

loc_bbd883f:  ; from bbd862a
  bbd883f  lea r12,[rbx+1]                               
  bbd8843  mov rdx,r12                                   
  bbd8846  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd884c  nop                                           
  bbd884d  mov r15,rax                                   
  bbd8850  test rax,rax                                  
  bbd8853  je 0xBBD971B                                  ; -> loc_bbd971b

loc_bbd8859:  ; from bbd8659, bbd9727
  bbd8859  mov [rbp+0x130],r15                           

loc_bbd8860:  ; from bbd8432
  bbd8860  mov [rbp+0x140],rdi                           
  bbd8867  mov [rbp+0x148],rbx                           
  bbd886e  mov rcx,r15                                   
  bbd8871  mov rdx,rsi                                   
  bbd8874  mov r8,rdi                                    
  bbd8877  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bbd887c  mov byte ptr [r15+rdi],0                      
  bbd8881  xorps xmm0,xmm0                               
  bbd8884  movaps [rbp+0xD0],xmm0                        
  bbd888b  mov qword ptr [rbp+0xE0],1                    
  bbd8896  mov qword ptr [rbp+0xE8],0xF                  
  bbd88a1  mov byte ptr [rbp+0xD0],0x3C                  
  bbd88a8  lea rsi,[rbp+0x1C0]                           
  bbd88af  lea r8,[rbp+0xD0]                             
  bbd88b6  lea r9,[rbp+0x130]                            
  bbd88bd  mov rcx,rsi                                   
  bbd88c0  call 0x11D1F0                                 ; -> sub_11d1f0
  bbd88c5  nop                                           
  bbd88c6  mov rax,[rbp+0x1D0]                           
  bbd88cd  mov rcx,[rbp+0x1D8]                           
  bbd88d4  mov rdx,rcx                                   
  bbd88d7  sub rdx,rax                                   
  bbd88da  cmp rdx,2                                     
  bbd88de  mov r15,[rbp+0x1E8]                           
  bbd88e5  jae short 0xBBD890E                           ; -> loc_bbd890e
  bbd88e7  mov qword ptr [rsp+0x20],2                    
  bbd88f0  lea r9,[0xF8407B6]                            ; [data_f8407b6]
  bbd88f7  lea rcx,[rbp+0x1C0]                           
  bbd88fe  mov edx,2                                     
  bbd8903  call 0xA0850                                  ; -> sub_a0850
  bbd8908  nop                                           
  bbd8909  mov rsi,rax                                   
  bbd890c  jmp short 0xBBD8934                           ; -> loc_bbd8934

loc_bbd890e:  ; from bbd88e5
  bbd890e  lea rdx,[rax+2]                               
  bbd8912  mov [rbp+0x1D0],rdx                           
  bbd8919  mov rdx,rsi                                   
  bbd891c  cmp rcx,0x10                                  
  bbd8920  jb short 0xBBD8929                            ; -> loc_bbd8929
  bbd8922  mov rdx,[rbp+0x1C0]                           

loc_bbd8929:  ; from bbd8920
  bbd8929  mov word ptr [rdx+rax],0x203E                 
  bbd892f  mov byte ptr [rdx+rax+2],0                    

loc_bbd8934:  ; from bbd890c
  bbd8934  movups xmm0,[rsi]                             
  bbd8937  movups xmm1,[rsi+0x10]                        
  bbd893b  movaps [rbp+0x220],xmm1                       
  bbd8942  movaps [rbp+0x210],xmm0                       
  bbd8949  mov qword ptr [rsi+0x10],0                    
  bbd8951  mov qword ptr [rsi+0x18],0xF                  
  bbd8959  mov byte ptr [rsi],0                          
  bbd895c  lea rcx,[rbp+0xB0]                            
  bbd8963  lea r8,[rbp+0x210]                            
  bbd896a  lea r9,[rbp+0x180]                            
  bbd8971  call 0x11D1F0                                 ; -> sub_11d1f0
  bbd8976  nop                                           
  bbd8977  mov rax,[rbp+0x228]                           
  bbd897e  cmp rax,0x10                                  
  bbd8982  jb short 0xBBD89BC                            ; -> loc_bbd89bc
  bbd8984  mov rcx,[rbp+0x210]                           
  bbd898b  lea rdx,[rax+1]                               
  bbd898f  cmp rdx,0x1000                                
  bbd8996  jb short 0xBBD89B7                            ; -> loc_bbd89b7
  bbd8998  mov r8,[rcx-8]                                
  bbd899c  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbd89a0  sub rcx,r8                                    
  bbd89a3  cmp rcx,0x20                                  
  bbd89a7  jae 0xBBD972C                                 ; -> loc_bbd972c
  bbd89ad  add rax,0x28                                  
  bbd89b1  mov rdx,rax                                   
  bbd89b4  mov rcx,r8                                    

loc_bbd89b7:  ; from bbd8996
  bbd89b7  call 0xE935700                                ; -> sub_e935700

loc_bbd89bc:  ; from bbd8982
  bbd89bc  mov qword ptr [rbp+0x220],0                   
  bbd89c7  mov qword ptr [rbp+0x228],0xF                 
  bbd89d2  mov byte ptr [rbp+0x210],0                    
  bbd89d9  mov rax,[rbp+0x1D8]                           
  bbd89e0  cmp rax,0x10                                  
  bbd89e4  jb short 0xBBD8A1E                            ; -> loc_bbd8a1e
  bbd89e6  mov rcx,[rbp+0x1C0]                           
  bbd89ed  lea rdx,[rax+1]                               
  bbd89f1  cmp rdx,0x1000                                
  bbd89f8  jb short 0xBBD8A19                            ; -> loc_bbd8a19
  bbd89fa  mov r8,[rcx-8]                                
  bbd89fe  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbd8a02  sub rcx,r8                                    
  bbd8a05  cmp rcx,0x20                                  
  bbd8a09  jae 0xBBD972C                                 ; -> loc_bbd972c
  bbd8a0f  add rax,0x28                                  
  bbd8a13  mov rdx,rax                                   
  bbd8a16  mov rcx,r8                                    

loc_bbd8a19:  ; from bbd89f8
  bbd8a19  call 0xE935700                                ; -> sub_e935700

loc_bbd8a1e:  ; from bbd89e4
  bbd8a1e  mov qword ptr [rbp+0x1D0],0                   
  bbd8a29  mov qword ptr [rbp+0x1D8],0xF                 
  bbd8a34  mov byte ptr [rbp+0x1C0],0                    
  bbd8a3b  mov rax,[rbp+0xE8]                            
  bbd8a42  cmp rax,0x10                                  
  bbd8a46  jb short 0xBBD8A80                            ; -> loc_bbd8a80
  bbd8a48  mov rcx,[rbp+0xD0]                            
  bbd8a4f  lea rdx,[rax+1]                               
  bbd8a53  cmp rdx,0x1000                                
  bbd8a5a  jb short 0xBBD8A7B                            ; -> loc_bbd8a7b
  bbd8a5c  mov r8,[rcx-8]                                
  bbd8a60  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbd8a64  sub rcx,r8                                    
  bbd8a67  cmp rcx,0x20                                  
  bbd8a6b  jae 0xBBD972C                                 ; -> loc_bbd972c
  bbd8a71  add rax,0x28                                  
  bbd8a75  mov rdx,rax                                   
  bbd8a78  mov rcx,r8                                    

loc_bbd8a7b:  ; from bbd8a5a
  bbd8a7b  call 0xE935700                                ; -> sub_e935700

loc_bbd8a80:  ; from bbd8a46
  bbd8a80  mov rax,[rbp+0x148]                           
  bbd8a87  cmp rax,0x10                                  
  bbd8a8b  jb short 0xBBD8AC5                            ; -> loc_bbd8ac5
  bbd8a8d  mov rcx,[rbp+0x130]                           
  bbd8a94  lea rdx,[rax+1]                               
  bbd8a98  cmp rdx,0x1000                                
  bbd8a9f  jb short 0xBBD8AC0                            ; -> loc_bbd8ac0
  bbd8aa1  mov r8,[rcx-8]                                
  bbd8aa5  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbd8aa9  sub rcx,r8                                    
  bbd8aac  cmp rcx,0x20                                  
  bbd8ab0  jae 0xBBD972C                                 ; -> loc_bbd972c
  bbd8ab6  add rax,0x28                                  
  bbd8aba  mov rdx,rax                                   
  bbd8abd  mov rcx,r8                                    

loc_bbd8ac0:  ; from bbd8a9f
  bbd8ac0  call 0xE935700                                ; -> sub_e935700

loc_bbd8ac5:  ; from bbd8a8b
  bbd8ac5  mov rax,[rbp+0x198]                           
  bbd8acc  cmp rax,0x10                                  
  bbd8ad0  jb short 0xBBD8B0A                            ; -> loc_bbd8b0a
  bbd8ad2  mov rcx,[rbp+0x180]                           
  bbd8ad9  lea rdx,[rax+1]                               
  bbd8add  cmp rdx,0x1000                                
  bbd8ae4  jb short 0xBBD8B05                            ; -> loc_bbd8b05
  bbd8ae6  mov r8,[rcx-8]                                
  bbd8aea  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbd8aee  sub rcx,r8                                    
  bbd8af1  cmp rcx,0x20                                  
  bbd8af5  jae 0xBBD972C                                 ; -> loc_bbd972c
  bbd8afb  add rax,0x28                                  
  bbd8aff  mov rdx,rax                                   
  bbd8b02  mov rcx,r8                                    

loc_bbd8b05:  ; from bbd8ae4
  bbd8b05  call 0xE935700                                ; -> sub_e935700

loc_bbd8b0a:  ; from bbd8ad0
  bbd8b0a  mov rax,[rbp+0xC8]                            
  bbd8b11  cmp rax,0x10                                  
  bbd8b15  jb short 0xBBD8B4F                            ; -> loc_bbd8b4f
  bbd8b17  mov rcx,[rbp+0xB0]                            
  bbd8b1e  lea rdx,[rax+1]                               
  bbd8b22  cmp rdx,0x1000                                
  bbd8b29  jb short 0xBBD8B4A                            ; -> loc_bbd8b4a
  bbd8b2b  mov r8,[rcx-8]                                
  bbd8b2f  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbd8b33  sub rcx,r8                                    
  bbd8b36  cmp rcx,0x20                                  
  bbd8b3a  jae 0xBBD972C                                 ; -> loc_bbd972c
  bbd8b40  add rax,0x28                                  
  bbd8b44  mov rdx,rax                                   
  bbd8b47  mov rcx,r8                                    

loc_bbd8b4a:  ; from bbd8b29
  bbd8b4a  call 0xE935700                                ; -> sub_e935700

loc_bbd8b4f:  ; from bbd8b15
  bbd8b4f  xor edi,edi                                   

loc_bbd8b51:  ; from bbd8fe5, bbd8fef, bbd9008, bbd901e
  bbd8b51  xor esi,esi                                   
  bbd8b53  jmp 0xBBD8DFB                                 ; -> loc_bbd8dfb

loc_bbd8b58:  ; from bbd85f4
  bbd8b58  shr rdx,2                                     
  bbd8b5c  inc rdx                                       
  bbd8b5f  mov rax,rdx                                   
  bbd8b62  and rax,0xFFFFFFFFFFFFFFFE                    
  bbd8b66  lea r12,[rbp+0x230]                           
  bbd8b6d  xor ecx,ecx                                   
  bbd8b6f  nop                                           

loc_bbd8b70:  ; from bbd8bbf
  bbd8b70  lea rcx,[rcx+rcx*2]                           
  bbd8b74  movzx r8d,word ptr [r12+4]                    
  bbd8b7a  mov [rsi+rcx*2+4],r8w                         
  bbd8b80  mov r8d,[r12]                                 
  bbd8b84  mov [rsi+rcx*2],r8d                           
  bbd8b88  mov rcx,[rsi+0x78]                            
  bbd8b8c  inc rcx                                       
  bbd8b8f  mov [rsi+0x78],rcx                            
  bbd8b93  lea rcx,[rcx+rcx*2]                           
  bbd8b97  movzx r8d,word ptr [r12+0xA]                  
  bbd8b9d  mov [rsi+rcx*2+4],r8w                         
  bbd8ba3  mov r8d,[r12+6]                               
  bbd8ba8  mov [rsi+rcx*2],r8d                           
  bbd8bac  mov rcx,[rsi+0x78]                            
  bbd8bb0  inc rcx                                       
  bbd8bb3  mov [rsi+0x78],rcx                            
  bbd8bb7  add r12,0xC                                   
  bbd8bbb  add rax,0xFFFFFFFFFFFFFFFE                    
  bbd8bbf  jne short 0xBBD8B70                           ; -> loc_bbd8b70
  bbd8bc1  test dl,1                                     
  bbd8bc4  je short 0xBBD8BE0                            ; -> loc_bbd8be0

loc_bbd8bc6:  ; from bbd85fc
  bbd8bc6  lea rax,[rcx+rcx*2]                           
  bbd8bca  movzx ecx,word ptr [r12+4]                    
  bbd8bd0  mov [rsi+rax*2+4],cx                          
  bbd8bd5  mov ecx,[r12]                                 
  bbd8bd9  mov [rsi+rax*2],ecx                           
  bbd8bdc  inc qword ptr [rsi+0x78]                      

loc_bbd8be0:  ; from bbd85ce, bbd8bc4
  bbd8be0  movzx eax,word ptr [rbp+0x2B0]                
  bbd8be7  mov [rsi+0x80],ax                             
  bbd8bee  mov eax,[rbp+0x2B8]                           
  bbd8bf4  mov [rsi+0x88],eax                            
  bbd8bfa  mov rax,[rbp+0x2D0]                           
  bbd8c01  mov qword ptr [rbp+0x2D0],0                   
  bbd8c0c  movups xmm1,[rbp+0x2C0]                       
  bbd8c13  xorps xmm0,xmm0                               
  bbd8c16  movups [rbp+0x2C0],xmm0                       
  bbd8c1d  movups [rsi+0x90],xmm1                        
  bbd8c24  mov [rsi+0xA0],rax                            
  bbd8c2b  mov [rbp+0x188],rsi                           
  bbd8c32  mov rsi,[rbp+0x218]                           
  bbd8c39  lea rax,[0xF0F9C50]                           ; [data_f0f9c50]
  bbd8c40  test rsi,rsi                                  
  bbd8c43  je short 0xBBD8C6B                            ; -> loc_bbd8c6b
  bbd8c45  mov rcx,[rbp+0x210]                           
  bbd8c4c  lock inc dword ptr [rsi+0xC]                  
  bbd8c50  mov r12,[rbp+0x2E0]                           
  bbd8c57  mov [r12],rax                                 
  bbd8c5b  mov [r12+8],rcx                               
  bbd8c60  mov [r12+0x10],rsi                            
  bbd8c65  lock inc dword ptr [rsi+0xC]                  
  bbd8c69  jmp short 0xBBD8C7C                           ; -> loc_bbd8c7c

loc_bbd8c6b:  ; from bbd8c43
  bbd8c6b  mov r12,[rbp+0x2E0]                           
  bbd8c72  mov [r12],rax                                 
  bbd8c76  movups [r12+8],xmm0                           

loc_bbd8c7c:  ; from bbd8c69
  bbd8c7c  mov rbx,rdi                                   
  bbd8c7f  add rdi,0x9B0                                 
  bbd8c86  xorps xmm6,xmm6                               
  bbd8c89  movups [r12+0x18],xmm6                        
  bbd8c8f  mov rax,[rbp+0x180]                           
  bbd8c96  test rax,rax                                  
  bbd8c99  je short 0xBBD8CBB                            ; -> loc_bbd8cbb
  bbd8c9b  mov rdx,r12                                   
  bbd8c9e  add rdx,0x18                                  
  bbd8ca2  mov rax,[rax]                                 
  bbd8ca5  lea rcx,[rbp+0x180]                           
  bbd8cac  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd8cb2  mov rax,[rbp+0x180]                           
  bbd8cb9  jmp short 0xBBD8CBD                           ; -> loc_bbd8cbd

loc_bbd8cbb:  ; from bbd8c99
  bbd8cbb  xor eax,eax                                   

loc_bbd8cbd:  ; from bbd8cb9
  bbd8cbd  mov qword ptr [rbp+0x180],0                   
  bbd8cc8  mov [r12+0x18],rax                            
  bbd8ccd  movups [r12+0x58],xmm6                        
  bbd8cd3  movups [r12+0x68],xmm6                        
  bbd8cd9  movups [r12+0x78],xmm6                        
  bbd8cdf  mov qword ptr [r12+0x88],0                    
  bbd8ceb  mov qword ptr [r12+0x90],0xF                  
  bbd8cf7  movups [r12+0x98],xmm6                        
  bbd8d00  movups [r12+0xA8],xmm6                        
  bbd8d09  movups [r12+0xB8],xmm6                        
  bbd8d12  movups [r12+0xC8],xmm6                        
  bbd8d1b  movups [r12+0xD8],xmm6                        
  bbd8d24  movups [r12+0xE8],xmm6                        
  bbd8d2d  movups [r12+0xF8],xmm6                        
  bbd8d36  movups [r12+0x108],xmm6                       
  bbd8d3f  mov qword ptr [r12+0x118],0                   
  bbd8d4b  mov [r12+0x120],rdi                           
  bbd8d53  test rsi,rsi                                  
  bbd8d56  je short 0xBBD8D6E                            ; -> loc_bbd8d6e
  bbd8d58  lock dec dword ptr [rsi+0xC]                  
  bbd8d5c  jne short 0xBBD8D6E                           ; -> loc_bbd8d6e
  bbd8d5e  mov rax,[rsi]                                 
  bbd8d61  mov rax,[rax+8]                               
  bbd8d65  mov rcx,rsi                                   
  bbd8d68  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd8d6e:  ; from bbd8d56, bbd8d5c
  bbd8d6e  mov rsi,rbx                                   
  bbd8d71  add rsi,0x788                                 
  bbd8d78  mov rax,[rbp+0x180]                           
  bbd8d7f  test rax,rax                                  
  bbd8d82  je short 0xBBD8D95                            ; -> loc_bbd8d95
  bbd8d84  mov rax,[rax+8]                               
  bbd8d88  lea rcx,[rbp+0x180]                           
  bbd8d8f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd8d95:  ; from bbd8d82
  bbd8d95  mov [rbp+0x180],r12                           
  bbd8d9c  lea rdx,[rbp+0x210]                           
  bbd8da3  mov rcx,rsi                                   
  bbd8da6  call 0xA77BE0                                 ; -> sub_a77be0
  bbd8dab  nop                                           
  bbd8dac  lea rdx,[rbp+0x210]                           
  bbd8db3  lea r8,[rbp+0x180]                            
  bbd8dba  mov rcx,rsi                                   
  bbd8dbd  call 0x1771500                                ; -> sub_1771500
  bbd8dc2  nop                                           
  bbd8dc3  mov rcx,[rbp+0x180]                           
  bbd8dca  test rcx,rcx                                  
  bbd8dcd  je short 0xBBD8DE0                            ; -> loc_bbd8de0
  bbd8dcf  mov rax,[rcx]                                 
  bbd8dd2  mov rax,[rax]                                 
  bbd8dd5  mov edx,1                                     
  bbd8dda  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd8de0:  ; from bbd8dcd
  bbd8de0  mov rdi,[rbp+0x210]                           
  bbd8de7  test rdi,rdi                                  
  bbd8dea  je 0xBBD8FDB                                  ; -> loc_bbd8fdb
  bbd8df0  mov byte ptr [rdi+0x10],1                     
  bbd8df4  mov rsi,[rbp+0x218]                           

loc_bbd8dfb:  ; from bbd8b53
  bbd8dfb  mov [rbp+0x1F8],rdi                           
  bbd8e02  mov [rbp+0x200],rsi                           
  bbd8e09  mov rcx,[rbp+0x2C0]                           
  bbd8e10  test rcx,rcx                                  
  bbd8e13  mov rdi,[rbp+0x1E0]                           
  bbd8e1a  je short 0xBBD8E50                            ; -> loc_bbd8e50
  bbd8e1c  mov rdx,[rbp+0x2D0]                           
  bbd8e23  sub rdx,rcx                                   
  bbd8e26  cmp rdx,0x1000                                
  bbd8e2d  jb short 0xBBD8E4B                            ; -> loc_bbd8e4b
  bbd8e2f  mov rax,[rcx-8]                               
  bbd8e33  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbd8e37  sub rcx,rax                                   
  bbd8e3a  cmp rcx,0x20                                  
  bbd8e3e  jae 0xBBD972C                                 ; -> loc_bbd972c
  bbd8e44  add rdx,0x27                                  
  bbd8e48  mov rcx,rax                                   

loc_bbd8e4b:  ; from bbd8e2d
  bbd8e4b  call 0xE935700                                ; -> sub_e935700

loc_bbd8e50:  ; from bbd8e1a
  bbd8e50  movzx eax,byte ptr [r14+0x39]                 
  bbd8e55  lea ecx,[rax-2]                               
  bbd8e58  cmp ecx,4                                     
  bbd8e5b  jae short 0xBBD8E84                           ; -> loc_bbd8e84
  bbd8e5d  mov rcx,[r13+0x60]                            
  bbd8e61  mov edx,edi                                   
  bbd8e63  call 0xC2AA290                                ; -> sub_c2aa290
  bbd8e68  nop                                           
  bbd8e69  mov rax,[r13+0x60]                            
  bbd8e6d  mov ecx,[rax]                                 
  bbd8e6f  cmp ecx,1                                     
  bbd8e72  je short 0xBBD8EBF                            ; -> loc_bbd8ebf
  bbd8e74  test ecx,ecx                                  
  bbd8e76  jne short 0xBBD8EC3                           ; -> loc_bbd8ec3
  bbd8e78  mov ecx,edi                                   
  bbd8e7a  shr ecx,1                                     
  bbd8e7c  and ecx,0xFFFFFFFE                            
  bbd8e7f  lea ecx,[rcx+rcx*2]                           
  bbd8e82  jmp short 0xBBD8EC5                           ; -> loc_bbd8ec5

loc_bbd8e84:  ; from bbd8e5b
  bbd8e84  cmp eax,1                                     
  bbd8e87  jne 0xBBD8FD1                                 ; -> loc_bbd8fd1
  bbd8e8d  mov rcx,[r13+0x58]                            
  bbd8e91  mov edx,edi                                   
  bbd8e93  call 0xC2AA290                                ; -> sub_c2aa290
  bbd8e98  nop                                           
  bbd8e99  mov rax,[r13+0x58]                            
  bbd8e9d  mov ecx,[rax]                                 
  bbd8e9f  cmp ecx,1                                     
  bbd8ea2  je 0xBBD9211                                  ; -> loc_bbd9211
  bbd8ea8  test ecx,ecx                                  
  bbd8eaa  jne 0xBBD9215                                 ; -> loc_bbd9215
  bbd8eb0  mov ecx,edi                                   
  bbd8eb2  shr ecx,1                                     
  bbd8eb4  and ecx,0xFFFFFFFE                            
  bbd8eb7  lea ecx,[rcx+rcx*2]                           
  bbd8eba  jmp 0xBBD9217                                 ; -> loc_bbd9217

loc_bbd8ebf:  ; from bbd8e72
  bbd8ebf  mov ecx,edi                                   
  bbd8ec1  jmp short 0xBBD8EC5                           ; -> loc_bbd8ec5

loc_bbd8ec3:  ; from bbd8e76
  bbd8ec3  xor ecx,ecx                                   

loc_bbd8ec5:  ; from bbd8e82, bbd8ec1
  bbd8ec5  mov ecx,ecx                                   
  bbd8ec7  xorps xmm0,xmm0                               
  bbd8eca  movaps [rbp+0x110],xmm0                       
  bbd8ed1  mov rdx,[rax+0x50]                            
  bbd8ed5  test rdx,rdx                                  
  bbd8ed8  je short 0xBBD8EEB                            ; -> loc_bbd8eeb
  bbd8eda  lock inc dword ptr [rdx+8]                    
  bbd8ede  mov rdx,[rax+0x50]                            
  bbd8ee2  mov rsi,[rbp+0x200]                           
  bbd8ee9  jmp short 0xBBD8EED                           ; -> loc_bbd8eed

loc_bbd8eeb:  ; from bbd8ed8
  bbd8eeb  xor edx,edx                                   

loc_bbd8eed:  ; from bbd8ee9
  bbd8eed  movsxd r8,edi                                 
  bbd8ef0  mov rax,[rax+0x48]                            
  bbd8ef4  mov [rbp+0x110],rax                           
  bbd8efb  mov [rbp+0x118],rdx                           
  bbd8f02  movaps [rbp+0x120],xmm0                       
  bbd8f09  test rsi,rsi                                  
  bbd8f0c  je short 0xBBD8F1B                            ; -> loc_bbd8f1b
  bbd8f0e  lock inc dword ptr [rsi+8]                    
  bbd8f12  mov rax,[rbp+0x200]                           
  bbd8f19  jmp short 0xBBD8F1D                           ; -> loc_bbd8f1d

loc_bbd8f1b:  ; from bbd8f0c
  bbd8f1b  xor eax,eax                                   

loc_bbd8f1d:  ; from bbd8f19
  bbd8f1d  mov rdx,[rbp+0x1F8]                           
  bbd8f24  mov [rbp+0x120],rdx                           
  bbd8f2b  mov [rbp+0x128],rax                           
  bbd8f32  mov rdx,[r13]                                 
  bbd8f36  mov [rsp+0x28],rcx                            
  bbd8f3b  mov [rsp+0x20],r8                             
  bbd8f40  mov dword ptr [rsp+0x30],0                    
  bbd8f48  lea rcx,[rbp+0x230]                           
  bbd8f4f  lea r8,[rbp+0x120]                            
  bbd8f56  lea r9,[rbp+0x110]                            
  bbd8f5d  call 0x66B2730                                ; -> sub_66b2730
  bbd8f62  nop                                           
  bbd8f63  movaps xmm0,[rbp+0x230]                       
  bbd8f6a  mov qword ptr [rbp+0x238],0                   
  bbd8f75  movups [r15],xmm0                             
  bbd8f79  movaps xmm0,[rbp+0x240]                       
  bbd8f80  xorps xmm1,xmm1                               
  bbd8f83  movaps [rbp+0x240],xmm1                       
  bbd8f8a  movups [r15+0x10],xmm0                        
  bbd8f8f  mov rax,[rbp+0x250]                           
  bbd8f96  mov [r15+0x20],rax                            
  bbd8f9a  mov byte ptr [r15+0x38],0xFF                  
  bbd8f9f  movzx eax,byte ptr [rbp+0x268]                
  bbd8fa6  cmp rax,3                                     
  bbd8faa  ja 0xBBD9085                                  ; -> loc_bbd9085
  bbd8fb0  lea rcx,[r15+0x28]                            
  bbd8fb4  lea rdx,[0xF440C88]                           ; [data_f440c88]
  bbd8fbb  movsxd r8,[rdx+rax*4]                         
  bbd8fbf  add r8,rdx                                    
  bbd8fc2  jmp r8                                        
  bbd8fc5  mov rdx,[rbp+0x258]                           
  bbd8fcc  mov [rcx],rdx                                 
  bbd8fcf  jmp short 0xBBD9030                           ; -> loc_bbd9030

loc_bbd8fd1:  ; from bbd8e87
  bbd8fd1  mov byte ptr [r15+0x58],0                     
  bbd8fd6  jmp 0xBBD9605                                 ; -> loc_bbd9605

loc_bbd8fdb:  ; from bbd8dea
  bbd8fdb  mov rsi,[rbp+0x218]                           
  bbd8fe2  test rsi,rsi                                  
  bbd8fe5  je 0xBBD8B51                                  ; -> loc_bbd8b51
  bbd8feb  lock dec dword ptr [rsi+8]                    
  bbd8fef  jne 0xBBD8B51                                 ; -> loc_bbd8b51
  bbd8ff5  mov rax,[rsi]                                 
  bbd8ff8  mov rax,[rax]                                 
  bbd8ffb  mov rcx,rsi                                   
  bbd8ffe  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd9004  lock dec dword ptr [rsi+0xC]                  
  bbd9008  jne 0xBBD8B51                                 ; -> loc_bbd8b51
  bbd900e  mov rax,[rsi]                                 
  bbd9011  mov rax,[rax+8]                               
  bbd9015  mov rcx,rsi                                   
  bbd9018  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd901e  jmp 0xBBD8B51                                 ; -> loc_bbd8b51
  bbd9023  lea rdx,[rbp+0x258]                           
  bbd902a  movups xmm0,[rdx]                             
  bbd902d  movups [rcx],xmm0                             

loc_bbd9030:  ; from bbd8fcf
  bbd9030  mov [r15+0x38],al                             
  bbd9034  movaps xmm0,[rbp+0x270]                       
  bbd903b  movups [r15+0x40],xmm0                        
  bbd9040  mov rax,[rbp+0x280]                           
  bbd9047  mov [r15+0x50],rax                            
  bbd904b  mov byte ptr [r15+0x58],1                     
  bbd9050  jmp 0xBBD938F                                 ; -> loc_bbd938f
  bbd9055  xorps xmm0,xmm0                               
  bbd9058  movups [rcx],xmm0                             
  bbd905b  mov rax,[rbp+0x260]                           
  bbd9062  test rax,rax                                  
  bbd9065  je 0xBBD9326                                  ; -> loc_bbd9326
  bbd906b  lock inc dword ptr [rax+8]                    
  bbd906f  mov rsi,[rbp+0x260]                           
  bbd9076  cmp byte ptr [rbp+0x268],3                    
  bbd907d  setne al                                      
  bbd9080  jmp 0xBBD932A                                 ; -> loc_bbd932a

loc_bbd9085:  ; from bbd8faa
  bbd9085  mov rax,[rbp+0x280]                           
  bbd908c  mov [r15+0x50],rax                            
  bbd9090  movaps xmm0,[rbp+0x270]                       
  bbd9097  movups [r15+0x40],xmm0                        
  bbd909c  mov byte ptr [r15+0x58],1                     
  bbd90a1  jmp 0xBBD938F                                 ; -> loc_bbd938f
  bbd90a6  lea rdx,[rbp+0x258]                           
  bbd90ad  movups xmm0,[rdx]                             
  bbd90b0  movups [rcx],xmm0                             

loc_bbd90b3:  ; from bbd883a
  bbd90b3  mov [r15+0x38],al                             
  bbd90b7  movaps xmm0,[rbp+0x270]                       
  bbd90be  movups [r15+0x40],xmm0                        
  bbd90c3  mov rax,[rbp+0x280]                           
  bbd90ca  mov [r15+0x50],rax                            
  bbd90ce  mov byte ptr [r15+0x58],1                     
  bbd90d3  jmp 0xBBD9462                                 ; -> loc_bbd9462
  bbd90d8  xorps xmm0,xmm0                               
  bbd90db  movups [rcx],xmm0                             
  bbd90de  mov rax,[rbp+0x260]                           
  bbd90e5  test rax,rax                                  
  bbd90e8  je 0xBBD93F9                                  ; -> loc_bbd93f9
  bbd90ee  lock inc dword ptr [rax+8]                    
  bbd90f2  mov rsi,[rbp+0x260]                           
  bbd90f9  cmp byte ptr [rbp+0x268],3                    
  bbd9100  setne al                                      
  bbd9103  jmp 0xBBD93FD                                 ; -> loc_bbd93fd

loc_bbd9108:  ; from bbd8815
  bbd9108  mov rax,[rbp+0x280]                           
  bbd910f  mov [r15+0x50],rax                            
  bbd9113  movaps xmm0,[rbp+0x270]                       
  bbd911a  movups [r15+0x40],xmm0                        
  bbd911f  mov byte ptr [r15+0x58],1                     
  bbd9124  jmp 0xBBD9462                                 ; -> loc_bbd9462

loc_bbd9129:  ; from bbd870f
  bbd9129  xor eax,eax                                   
  bbd912b  xor esi,esi                                   

loc_bbd912d:  ; from bbd872a
  bbd912d  mov rcx,[rbp+0x258]                           
  bbd9134  mov [r15+0x28],rcx                            
  bbd9138  mov [r15+0x30],rsi                            
  bbd913c  mov byte ptr [r15+0x38],3                     
  bbd9141  movaps xmm0,[rbp+0x270]                       
  bbd9148  movups [r15+0x40],xmm0                        
  bbd914d  mov rcx,[rbp+0x280]                           
  bbd9154  mov [r15+0x50],rcx                            
  bbd9158  mov byte ptr [r15+0x58],1                     
  bbd915d  test rsi,rsi                                  
  bbd9160  sete cl                                       
  bbd9163  or cl,al                                      
  bbd9165  jne short 0xBBD9192                           ; -> loc_bbd9192
  bbd9167  lock dec dword ptr [rsi+8]                    
  bbd916b  jne short 0xBBD9192                           ; -> loc_bbd9192
  bbd916d  mov rax,[rsi]                                 
  bbd9170  mov rax,[rax]                                 
  bbd9173  mov rcx,rsi                                   
  bbd9176  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd917c  lock dec dword ptr [rsi+0xC]                  
  bbd9180  jne short 0xBBD9192                           ; -> loc_bbd9192
  bbd9182  mov rax,[rsi]                                 
  bbd9185  mov rax,[rax+8]                               
  bbd9189  mov rcx,rsi                                   
  bbd918c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd9192:  ; from bbd86fa, bbd874b, bbd9165, bbd916b, bbd9180
  bbd9192  mov rdi,[rbp+0x238]                           
  bbd9199  test rdi,rdi                                  
  bbd919c  je short 0xBBD9203                            ; -> loc_bbd9203
  bbd919e  lea rbx,[rbp+0x238]                           
  bbd91a5  mov r14,[rbp+0x240]                           
  bbd91ac  jmp short 0xBBD91B4                           ; -> loc_bbd91b4
  bbd91ae  xchg ax,ax                                    

loc_bbd91b0:  ; from bbd91bd, bbd91c6, bbd91cc, bbd91e1, bbd91f3
  bbd91b0  add rdi,0x28                                  

loc_bbd91b4:  ; from bbd91ac
  bbd91b4  cmp rdi,r14                                   
  bbd91b7  je short 0xBBD91F5                            ; -> loc_bbd91f5
  bbd91b9  cmp byte ptr [rdi+0x18],2                     
  bbd91bd  jne short 0xBBD91B0                           ; -> loc_bbd91b0
  bbd91bf  mov rsi,[rdi+8]                               
  bbd91c3  test rsi,rsi                                  
  bbd91c6  je short 0xBBD91B0                            ; -> loc_bbd91b0
  bbd91c8  lock dec dword ptr [rsi+8]                    
  bbd91cc  jne short 0xBBD91B0                           ; -> loc_bbd91b0
  bbd91ce  mov rax,[rsi]                                 
  bbd91d1  mov rax,[rax]                                 
  bbd91d4  mov rcx,rsi                                   
  bbd91d7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd91dd  lock dec dword ptr [rsi+0xC]                  
  bbd91e1  jne short 0xBBD91B0                           ; -> loc_bbd91b0
  bbd91e3  mov rax,[rsi]                                 
  bbd91e6  mov rax,[rax+8]                               
  bbd91ea  mov rcx,rsi                                   
  bbd91ed  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd91f3  jmp short 0xBBD91B0                           ; -> loc_bbd91b0

loc_bbd91f5:  ; from bbd91b7
  bbd91f5  xorps xmm0,xmm0                               
  bbd91f8  movups [rbx],xmm0                             
  bbd91fb  mov qword ptr [rbx+0x10],0                    

loc_bbd9203:  ; from bbd919c
  bbd9203  lea rcx,[rbp+0x18]                            
  bbd9207  call 0x1751590                                ; -> sub_1751590
  bbd920c  jmp 0xBBD967C                                 ; -> loc_bbd967c

loc_bbd9211:  ; from bbd8ea2
  bbd9211  mov ecx,edi                                   
  bbd9213  jmp short 0xBBD9217                           ; -> loc_bbd9217

loc_bbd9215:  ; from bbd8eaa
  bbd9215  xor ecx,ecx                                   

loc_bbd9217:  ; from bbd8eba, bbd9213
  bbd9217  mov ecx,ecx                                   
  bbd9219  xorps xmm0,xmm0                               
  bbd921c  movaps [rbp+0xF0],xmm0                        
  bbd9223  mov rdx,[rax+0x50]                            
  bbd9227  test rdx,rdx                                  
  bbd922a  je short 0xBBD923D                            ; -> loc_bbd923d
  bbd922c  lock inc dword ptr [rdx+8]                    
  bbd9230  mov rdx,[rax+0x50]                            
  bbd9234  mov rsi,[rbp+0x200]                           
  bbd923b  jmp short 0xBBD923F                           ; -> loc_bbd923f

loc_bbd923d:  ; from bbd922a
  bbd923d  xor edx,edx                                   

loc_bbd923f:  ; from bbd923b
  bbd923f  movsxd r8,edi                                 
  bbd9242  mov rax,[rax+0x48]                            
  bbd9246  mov [rbp+0xF0],rax                            
  bbd924d  mov [rbp+0xF8],rdx                            
  bbd9254  movaps [rbp+0x100],xmm0                       
  bbd925b  test rsi,rsi                                  
  bbd925e  je short 0xBBD926D                            ; -> loc_bbd926d
  bbd9260  lock inc dword ptr [rsi+8]                    
  bbd9264  mov rax,[rbp+0x200]                           
  bbd926b  jmp short 0xBBD926F                           ; -> loc_bbd926f

loc_bbd926d:  ; from bbd925e
  bbd926d  xor eax,eax                                   

loc_bbd926f:  ; from bbd926b
  bbd926f  mov rdx,[rbp+0x1F8]                           
  bbd9276  mov [rbp+0x100],rdx                           
  bbd927d  mov [rbp+0x108],rax                           
  bbd9284  mov rdx,[r13]                                 
  bbd9288  mov [rsp+0x28],rcx                            
  bbd928d  mov [rsp+0x20],r8                             
  bbd9292  mov dword ptr [rsp+0x30],0                    
  bbd929a  lea rcx,[rbp+0x230]                           
  bbd92a1  lea r8,[rbp+0x100]                            
  bbd92a8  lea r9,[rbp+0xF0]                             
  bbd92af  call 0x66B2730                                ; -> sub_66b2730
  bbd92b4  nop                                           
  bbd92b5  movaps xmm0,[rbp+0x230]                       
  bbd92bc  mov qword ptr [rbp+0x238],0                   
  bbd92c7  movups [r15],xmm0                             
  bbd92cb  movaps xmm0,[rbp+0x240]                       
  bbd92d2  xorps xmm1,xmm1                               
  bbd92d5  movaps [rbp+0x240],xmm1                       
  bbd92dc  movups [r15+0x10],xmm0                        
  bbd92e1  mov rax,[rbp+0x250]                           
  bbd92e8  mov [r15+0x20],rax                            
  bbd92ec  mov byte ptr [r15+0x38],0xFF                  
  bbd92f1  movzx eax,byte ptr [rbp+0x268]                
  bbd92f8  cmp rax,3                                     
  bbd92fc  ja 0xBBD9524                                  ; -> loc_bbd9524
  bbd9302  lea rcx,[r15+0x28]                            
  bbd9306  lea rdx,[0xF440C98]                           ; [data_f440c98]
  bbd930d  movsxd r8,[rdx+rax*4]                         
  bbd9311  add r8,rdx                                    
  bbd9314  jmp r8                                        
  bbd9317  mov rdx,[rbp+0x258]                           
  bbd931e  mov [rcx],rdx                                 
  bbd9321  jmp 0xBBD94D6                                 ; -> loc_bbd94d6

loc_bbd9326:  ; from bbd9065
  bbd9326  xor eax,eax                                   
  bbd9328  xor esi,esi                                   

loc_bbd932a:  ; from bbd9080
  bbd932a  mov rcx,[rbp+0x258]                           
  bbd9331  mov [r15+0x28],rcx                            
  bbd9335  mov [r15+0x30],rsi                            
  bbd9339  mov byte ptr [r15+0x38],3                     
  bbd933e  movaps xmm0,[rbp+0x270]                       
  bbd9345  movups [r15+0x40],xmm0                        
  bbd934a  mov rcx,[rbp+0x280]                           
  bbd9351  mov [r15+0x50],rcx                            
  bbd9355  mov byte ptr [r15+0x58],1                     
  bbd935a  test rsi,rsi                                  
  bbd935d  sete cl                                       
  bbd9360  or cl,al                                      
  bbd9362  jne short 0xBBD938F                           ; -> loc_bbd938f
  bbd9364  lock dec dword ptr [rsi+8]                    
  bbd9368  jne short 0xBBD938F                           ; -> loc_bbd938f
  bbd936a  mov rax,[rsi]                                 
  bbd936d  mov rax,[rax]                                 
  bbd9370  mov rcx,rsi                                   
  bbd9373  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd9379  lock dec dword ptr [rsi+0xC]                  
  bbd937d  jne short 0xBBD938F                           ; -> loc_bbd938f
  bbd937f  mov rax,[rsi]                                 
  bbd9382  mov rax,[rax+8]                               
  bbd9386  mov rcx,rsi                                   
  bbd9389  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd938f:  ; from bbd9050, bbd90a1, bbd9362, bbd9368, bbd937d
  bbd938f  mov rdi,[rbp+0x238]                           
  bbd9396  test rdi,rdi                                  
  bbd9399  je 0xBBD9605                                  ; -> loc_bbd9605
  bbd939f  mov rbx,[rbp+0x240]                           
  bbd93a6  jmp short 0xBBD93B4                           ; -> loc_bbd93b4
  bbd93a8  nop [rax+rax]                                 

loc_bbd93b0:  ; from bbd93c1, bbd93ca, bbd93d0, bbd93e5, bbd93f7
  bbd93b0  add rdi,0x28                                  

loc_bbd93b4:  ; from bbd93a6
  bbd93b4  cmp rdi,rbx                                   
  bbd93b7  je 0xBBD9605                                  ; -> loc_bbd9605
  bbd93bd  cmp byte ptr [rdi+0x18],2                     
  bbd93c1  jne short 0xBBD93B0                           ; -> loc_bbd93b0
  bbd93c3  mov rsi,[rdi+8]                               
  bbd93c7  test rsi,rsi                                  
  bbd93ca  je short 0xBBD93B0                            ; -> loc_bbd93b0
  bbd93cc  lock dec dword ptr [rsi+8]                    
  bbd93d0  jne short 0xBBD93B0                           ; -> loc_bbd93b0
  bbd93d2  mov rax,[rsi]                                 
  bbd93d5  mov rax,[rax]                                 
  bbd93d8  mov rcx,rsi                                   
  bbd93db  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd93e1  lock dec dword ptr [rsi+0xC]                  
  bbd93e5  jne short 0xBBD93B0                           ; -> loc_bbd93b0
  bbd93e7  mov rax,[rsi]                                 
  bbd93ea  mov rax,[rax+8]                               
  bbd93ee  mov rcx,rsi                                   
  bbd93f1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd93f7  jmp short 0xBBD93B0                           ; -> loc_bbd93b0

loc_bbd93f9:  ; from bbd90e8
  bbd93f9  xor eax,eax                                   
  bbd93fb  xor esi,esi                                   

loc_bbd93fd:  ; from bbd9103
  bbd93fd  mov rcx,[rbp+0x258]                           
  bbd9404  mov [r15+0x28],rcx                            
  bbd9408  mov [r15+0x30],rsi                            
  bbd940c  mov byte ptr [r15+0x38],3                     
  bbd9411  movaps xmm0,[rbp+0x270]                       
  bbd9418  movups [r15+0x40],xmm0                        
  bbd941d  mov rcx,[rbp+0x280]                           
  bbd9424  mov [r15+0x50],rcx                            
  bbd9428  mov byte ptr [r15+0x58],1                     
  bbd942d  test rsi,rsi                                  
  bbd9430  sete cl                                       
  bbd9433  or cl,al                                      
  bbd9435  jne short 0xBBD9462                           ; -> loc_bbd9462
  bbd9437  lock dec dword ptr [rsi+8]                    
  bbd943b  jne short 0xBBD9462                           ; -> loc_bbd9462
  bbd943d  mov rax,[rsi]                                 
  bbd9440  mov rax,[rax]                                 
  bbd9443  mov rcx,rsi                                   
  bbd9446  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd944c  lock dec dword ptr [rsi+0xC]                  
  bbd9450  jne short 0xBBD9462                           ; -> loc_bbd9462
  bbd9452  mov rax,[rsi]                                 
  bbd9455  mov rax,[rax+8]                               
  bbd9459  mov rcx,rsi                                   
  bbd945c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd9462:  ; from bbd90d3, bbd9124, bbd9435, bbd943b, bbd9450
  bbd9462  mov rdi,[rbp+0x238]                           
  bbd9469  test rdi,rdi                                  
  bbd946c  je 0xBBD967C                                  ; -> loc_bbd967c
  bbd9472  mov rbx,[rbp+0x240]                           
  bbd9479  jmp short 0xBBD9484                           ; -> loc_bbd9484
  bbd947b  nop [rax+rax]                                 

loc_bbd9480:  ; from bbd9491, bbd949a, bbd94a0, bbd94b5, bbd94c7
  bbd9480  add rdi,0x28                                  

loc_bbd9484:  ; from bbd9479
  bbd9484  cmp rdi,rbx                                   
  bbd9487  je 0xBBD967C                                  ; -> loc_bbd967c
  bbd948d  cmp byte ptr [rdi+0x18],2                     
  bbd9491  jne short 0xBBD9480                           ; -> loc_bbd9480
  bbd9493  mov rsi,[rdi+8]                               
  bbd9497  test rsi,rsi                                  
  bbd949a  je short 0xBBD9480                            ; -> loc_bbd9480
  bbd949c  lock dec dword ptr [rsi+8]                    
  bbd94a0  jne short 0xBBD9480                           ; -> loc_bbd9480
  bbd94a2  mov rax,[rsi]                                 
  bbd94a5  mov rax,[rax]                                 
  bbd94a8  mov rcx,rsi                                   
  bbd94ab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd94b1  lock dec dword ptr [rsi+0xC]                  
  bbd94b5  jne short 0xBBD9480                           ; -> loc_bbd9480
  bbd94b7  mov rax,[rsi]                                 
  bbd94ba  mov rax,[rax+8]                               
  bbd94be  mov rcx,rsi                                   
  bbd94c1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd94c7  jmp short 0xBBD9480                           ; -> loc_bbd9480
  bbd94c9  lea rdx,[rbp+0x258]                           
  bbd94d0  movups xmm0,[rdx]                             
  bbd94d3  movups [rcx],xmm0                             

loc_bbd94d6:  ; from bbd9321
  bbd94d6  mov [r15+0x38],al                             
  bbd94da  movaps xmm0,[rbp+0x270]                       
  bbd94e1  movups [r15+0x40],xmm0                        
  bbd94e6  mov rax,[rbp+0x280]                           
  bbd94ed  mov [r15+0x50],rax                            
  bbd94f1  mov byte ptr [r15+0x58],1                     
  bbd94f6  jmp 0xBBD95AB                                 ; -> loc_bbd95ab
  bbd94fb  xorps xmm0,xmm0                               
  bbd94fe  movups [rcx],xmm0                             
  bbd9501  mov rax,[rbp+0x260]                           
  bbd9508  test rax,rax                                  
  bbd950b  je short 0xBBD9542                            ; -> loc_bbd9542
  bbd950d  lock inc dword ptr [rax+8]                    
  bbd9511  mov rsi,[rbp+0x260]                           
  bbd9518  cmp byte ptr [rbp+0x268],3                    
  bbd951f  setne al                                      
  bbd9522  jmp short 0xBBD9546                           ; -> loc_bbd9546

loc_bbd9524:  ; from bbd92fc
  bbd9524  mov rax,[rbp+0x280]                           
  bbd952b  mov [r15+0x50],rax                            
  bbd952f  movaps xmm0,[rbp+0x270]                       
  bbd9536  movups [r15+0x40],xmm0                        
  bbd953b  mov byte ptr [r15+0x58],1                     
  bbd9540  jmp short 0xBBD95AB                           ; -> loc_bbd95ab

loc_bbd9542:  ; from bbd950b
  bbd9542  xor eax,eax                                   
  bbd9544  xor esi,esi                                   

loc_bbd9546:  ; from bbd9522
  bbd9546  mov rcx,[rbp+0x258]                           
  bbd954d  mov [r15+0x28],rcx                            
  bbd9551  mov [r15+0x30],rsi                            
  bbd9555  mov byte ptr [r15+0x38],3                     
  bbd955a  movaps xmm0,[rbp+0x270]                       
  bbd9561  movups [r15+0x40],xmm0                        
  bbd9566  mov rcx,[rbp+0x280]                           
  bbd956d  mov [r15+0x50],rcx                            
  bbd9571  mov byte ptr [r15+0x58],1                     
  bbd9576  test rsi,rsi                                  
  bbd9579  sete cl                                       
  bbd957c  or cl,al                                      
  bbd957e  jne short 0xBBD95AB                           ; -> loc_bbd95ab
  bbd9580  lock dec dword ptr [rsi+8]                    
  bbd9584  jne short 0xBBD95AB                           ; -> loc_bbd95ab
  bbd9586  mov rax,[rsi]                                 
  bbd9589  mov rax,[rax]                                 
  bbd958c  mov rcx,rsi                                   
  bbd958f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd9595  lock dec dword ptr [rsi+0xC]                  
  bbd9599  jne short 0xBBD95AB                           ; -> loc_bbd95ab
  bbd959b  mov rax,[rsi]                                 
  bbd959e  mov rax,[rax+8]                               
  bbd95a2  mov rcx,rsi                                   
  bbd95a5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd95ab:  ; from bbd94f6, bbd9540, bbd957e, bbd9584, bbd9599
  bbd95ab  mov rdi,[rbp+0x238]                           
  bbd95b2  test rdi,rdi                                  
  bbd95b5  je short 0xBBD9605                            ; -> loc_bbd9605
  bbd95b7  mov rbx,[rbp+0x240]                           
  bbd95be  jmp short 0xBBD95C4                           ; -> loc_bbd95c4

loc_bbd95c0:  ; from bbd95cd, bbd95d6, bbd95dc, bbd95f1, bbd9603
  bbd95c0  add rdi,0x28                                  

loc_bbd95c4:  ; from bbd95be
  bbd95c4  cmp rdi,rbx                                   
  bbd95c7  je short 0xBBD9605                            ; -> loc_bbd9605
  bbd95c9  cmp byte ptr [rdi+0x18],2                     
  bbd95cd  jne short 0xBBD95C0                           ; -> loc_bbd95c0
  bbd95cf  mov rsi,[rdi+8]                               
  bbd95d3  test rsi,rsi                                  
  bbd95d6  je short 0xBBD95C0                            ; -> loc_bbd95c0
  bbd95d8  lock dec dword ptr [rsi+8]                    
  bbd95dc  jne short 0xBBD95C0                           ; -> loc_bbd95c0
  bbd95de  mov rax,[rsi]                                 
  bbd95e1  mov rax,[rax]                                 
  bbd95e4  mov rcx,rsi                                   
  bbd95e7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd95ed  lock dec dword ptr [rsi+0xC]                  
  bbd95f1  jne short 0xBBD95C0                           ; -> loc_bbd95c0
  bbd95f3  mov rax,[rsi]                                 
  bbd95f6  mov rax,[rax+8]                               
  bbd95fa  mov rcx,rsi                                   
  bbd95fd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd9603  jmp short 0xBBD95C0                           ; -> loc_bbd95c0

loc_bbd9605:  ; from bbd8fd6, bbd9399, bbd93b7, bbd95b5, bbd95c7
  bbd9605  mov rsi,[rbp+0x200]                           
  bbd960c  test rsi,rsi                                  
  bbd960f  je short 0xBBD963C                            ; -> loc_bbd963c
  bbd9611  lock dec dword ptr [rsi+8]                    
  bbd9615  jne short 0xBBD963C                           ; -> loc_bbd963c
  bbd9617  mov rax,[rsi]                                 
  bbd961a  mov rax,[rax]                                 
  bbd961d  mov rcx,rsi                                   
  bbd9620  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd9626  lock dec dword ptr [rsi+0xC]                  
  bbd962a  jne short 0xBBD963C                           ; -> loc_bbd963c
  bbd962c  mov rax,[rsi]                                 
  bbd962f  mov rax,[rax+8]                               
  bbd9633  mov rcx,rsi                                   
  bbd9636  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd963c:  ; from bbd960f, bbd9615, bbd962a
  bbd963c  mov rcx,[rbp+0x160]                           
  bbd9643  test rcx,rcx                                  
  bbd9646  je short 0xBBD967C                            ; -> loc_bbd967c
  bbd9648  mov rdx,[rbp+0x170]                           
  bbd964f  sub rdx,rcx                                   
  bbd9652  cmp rdx,0x1000                                
  bbd9659  jb short 0xBBD9677                            ; -> loc_bbd9677
  bbd965b  mov rax,[rcx-8]                               
  bbd965f  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbd9663  sub rcx,rax                                   
  bbd9666  cmp rcx,0x20                                  
  bbd966a  jae 0xBBD972C                                 ; -> loc_bbd972c
  bbd9670  add rdx,0x27                                  
  bbd9674  mov rcx,rax                                   

loc_bbd9677:  ; from bbd9659
  bbd9677  call 0xE935700                                ; -> sub_e935700

loc_bbd967c:  ; from bbd86be, bbd86c8, bbd920c, bbd946c, bbd9487, bbd9646
  bbd967c  mov rax,r15                                   
  bbd967f  movaps xmm6,[rbp+0x2F0]                       
  bbd9686  add rsp,0x388                                 
  bbd968d  pop rbx                                       
  bbd968e  pop rdi                                       
  bbd968f  pop rsi                                       
  bbd9690  pop r12                                       
  bbd9692  pop r13                                       
  bbd9694  pop r14                                       
  bbd9696  pop r15                                       
  bbd9698  pop rbp                                       
  bbd9699  ret                                           

loc_bbd969a:  ; from bbd8029, bbd8044
  bbd969a  call 0x78ED0                                  ; -> sub_78ed0
  bbd969f  nop                                           

loc_bbd96a0:  ; from bbd83a7
  bbd96a0  mov ecx,0x20                                  
  bbd96a5  call 0x9BC830                                 ; -> sub_9bc830
  bbd96aa  nop                                           
  bbd96ab  jmp 0xBBD83AD                                 ; -> loc_bbd83ad

loc_bbd96b0:  ; from bbd846c
  bbd96b0  mov ecx,0x30                                  
  bbd96b5  call 0x9BC830                                 ; -> sub_9bc830
  bbd96ba  nop                                           
  bbd96bb  jmp 0xBBD8472                                 ; -> loc_bbd8472

loc_bbd96c0:  ; from bbd84ca
  bbd96c0  mov ecx,0x70                                  
  bbd96c5  call 0x9BC830                                 ; -> sub_9bc830
  bbd96ca  nop                                           
  bbd96cb  jmp 0xBBD84D0                                 ; -> loc_bbd84d0

loc_bbd96d0:  ; from bbd8570
  bbd96d0  mov ecx,0x128                                 
  bbd96d5  call 0x9BC830                                 ; -> sub_9bc830
  bbd96da  nop                                           
  bbd96db  jmp 0xBBD8576                                 ; -> loc_bbd8576

loc_bbd96e0:  ; from bbd85b6
  bbd96e0  mov ecx,0xA8                                  
  bbd96e5  call 0x9BC830                                 ; -> sub_9bc830
  bbd96ea  nop                                           
  bbd96eb  jmp 0xBBD85BC                                 ; -> loc_bbd85bc

loc_bbd96f0:  ; from bbd80db
  bbd96f0  mov rcx,r15                                   
  bbd96f3  call 0x9BC830                                 ; -> sub_9bc830
  bbd96f8  jmp 0xBBD80E1                                 ; -> loc_bbd80e1

loc_bbd96fd:  ; from bbd8203
  bbd96fd  mov rcx,rsi                                   
  bbd9700  call 0x9BC830                                 ; -> sub_9bc830
  bbd9705  xor r15d,r15d                                 
  bbd9708  jmp 0xBBD8209                                 ; -> loc_bbd8209

loc_bbd970d:  ; from bbd8644
  bbd970d  mov rcx,r12                                   
  bbd9710  call 0x9BC830                                 ; -> sub_9bc830
  bbd9715  nop                                           
  bbd9716  jmp 0xBBD864A                                 ; -> loc_bbd864a

loc_bbd971b:  ; from bbd8853
  bbd971b  mov rcx,r12                                   
  bbd971e  call 0x9BC830                                 ; -> sub_9bc830
  bbd9723  nop                                           
  bbd9724  xor r15d,r15d                                 
  bbd9727  jmp 0xBBD8859                                 ; -> loc_bbd8859

loc_bbd972c:  ; from bbd89a7, bbd8a09, bbd8a6b, bbd8ab0, bbd8af5, bbd8b3a, ...
  bbd972c  mov qword ptr [rsp+0x20],0                    
  bbd9735  xor ecx,ecx                                   
  bbd9737  xor edx,edx                                   
  bbd9739  xor r8d,r8d                                   
  bbd973c  xor r9d,r9d                                   
  bbd973f  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]

loc_bbd9745:  ; from bbd80a7
  bbd9745  call 0x75B60                                  ; -> sub_75b60
  bbd974a  nop                                           

loc_bbd974b:  ; from bbd8413
  bbd974b  call 0x75720                                  ; -> sub_75720
  bbd9750  nop                                           
  bbd9751  int3                                          
  bbd9752  nop [rax+rax]                                 ; R ret@75720+0x0+idx
  bbd9760  mov [rsp+0x10],rdx                            
  bbd9765  push rbp                                      
  bbd9766  push r15                                      
  bbd9768  push r14                                      
  bbd976a  push r13                                      
  bbd976c  push r12                                      
  bbd976e  push rsi                                      
  bbd976f  push rdi                                      
  bbd9770  push rbx                                      
  bbd9771  sub rsp,0x48                                  
  bbd9775  lea rbp,[rdx+0x80]                            
  bbd977c  movaps [rsp+0x30],xmm6                        
  bbd9781  lea rcx,[rbp+0x210]                           
  bbd9788  call 0x73150                                  ; -> sub_73150
  bbd978d  movaps xmm6,[rsp+0x30]                        
  bbd9792  add rsp,0x48                                  
  bbd9796  pop rbx                                       
  bbd9797  pop rdi                                       
  bbd9798  pop rsi                                       
  bbd9799  pop r12                                       
  bbd979b  pop r13                                       
  bbd979d  pop r14                                       
  bbd979f  pop r15                                       
  bbd97a1  pop rbp                                       
  bbd97a2  ret                                           
  bbd97a3  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  bbd97b0  mov [rsp+0x10],rdx                            
  bbd97b5  push rbp                                      
  bbd97b6  push r15                                      
  bbd97b8  push r14                                      
  bbd97ba  push r13                                      
  bbd97bc  push r12                                      
  bbd97be  push rsi                                      
  bbd97bf  push rdi                                      
  bbd97c0  push rbx                                      
  bbd97c1  sub rsp,0x48                                  
  bbd97c5  lea rbp,[rdx+0x80]                            
  bbd97cc  movaps [rsp+0x30],xmm6                        
  bbd97d1  lea rcx,[rbp+0x1C0]                           
  bbd97d8  call 0x73150                                  ; -> sub_73150
  bbd97dd  movaps xmm6,[rsp+0x30]                        
  bbd97e2  add rsp,0x48                                  
  bbd97e6  pop rbx                                       
  bbd97e7  pop rdi                                       
  bbd97e8  pop rsi                                       
  bbd97e9  pop r12                                       
  bbd97eb  pop r13                                       
  bbd97ed  pop r14                                       
  bbd97ef  pop r15                                       
  bbd97f1  pop rbp                                       
  bbd97f2  ret                                           
  bbd97f3  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  bbd9800  mov [rsp+0x10],rdx                            
  bbd9805  push rbp                                      
  bbd9806  push r15                                      
  bbd9808  push r14                                      
  bbd980a  push r13                                      
  bbd980c  push r12                                      
  bbd980e  push rsi                                      
  bbd980f  push rdi                                      
  bbd9810  push rbx                                      
  bbd9811  sub rsp,0x48                                  
  bbd9815  lea rbp,[rdx+0x80]                            
  bbd981c  movaps [rsp+0x30],xmm6                        
  bbd9821  lea rcx,[rbp+0xD0]                            
  bbd9828  call 0x73150                                  ; -> sub_73150
  bbd982d  lea rcx,[rbp+0x130]                           
  bbd9834  call 0x73150                                  ; -> sub_73150
  bbd9839  movaps xmm6,[rsp+0x30]                        
  bbd983e  add rsp,0x48                                  
  bbd9842  pop rbx                                       
  bbd9843  pop rdi                                       
  bbd9844  pop rsi                                       
  bbd9845  pop r12                                       
  bbd9847  pop r13                                       
  bbd9849  pop r14                                       
  bbd984b  pop r15                                       
  bbd984d  pop rbp                                       
  bbd984e  ret                                           
  bbd984f  nop                                           
  bbd9850  mov [rsp+0x10],rdx                            
  bbd9855  push rbp                                      
  bbd9856  push r15                                      
  bbd9858  push r14                                      
  bbd985a  push r13                                      
  bbd985c  push r12                                      
  bbd985e  push rsi                                      
  bbd985f  push rdi                                      
  bbd9860  push rbx                                      
  bbd9861  sub rsp,0x48                                  
  bbd9865  lea rbp,[rdx+0x80]                            
  bbd986c  movaps [rsp+0x30],xmm6                        
  bbd9871  lea rcx,[rbp+0x180]                           
  bbd9878  call 0x73150                                  ; -> sub_73150
  bbd987d  movaps xmm6,[rsp+0x30]                        
  bbd9882  add rsp,0x48                                  
  bbd9886  pop rbx                                       
  bbd9887  pop rdi                                       
  bbd9888  pop rsi                                       
  bbd9889  pop r12                                       
  bbd988b  pop r13                                       
  bbd988d  pop r14                                       
  bbd988f  pop r15                                       
  bbd9891  pop rbp                                       
  bbd9892  ret                                           
  bbd9893  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  bbd98a0  mov [rsp+0x10],rdx                            
  bbd98a5  push rbp                                      
  bbd98a6  push r15                                      
  bbd98a8  push r14                                      
  bbd98aa  push r13                                      
  bbd98ac  push r12                                      
  bbd98ae  push rsi                                      
  bbd98af  push rdi                                      
  bbd98b0  push rbx                                      
  bbd98b1  sub rsp,0x48                                  
  bbd98b5  lea rbp,[rdx+0x80]                            
  bbd98bc  movaps [rsp+0x30],xmm6                        
  bbd98c1  mov rcx,[rbp+0x180]                           
  bbd98c8  test rcx,rcx                                  
  bbd98cb  je short 0xBBD98DE                            ; -> loc_bbd98de
  bbd98cd  mov rax,[rcx]                                 
  bbd98d0  mov rax,[rax]                                 
  bbd98d3  mov edx,1                                     
  bbd98d8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd98de:  ; from bbd98cb
  bbd98de  movaps xmm6,[rsp+0x30]                        
  bbd98e3  add rsp,0x48                                  
  bbd98e7  pop rbx                                       
  bbd98e8  pop rdi                                       
  bbd98e9  pop rsi                                       
  bbd98ea  pop r12                                       
  bbd98ec  pop r13                                       
  bbd98ee  pop r14                                       
  bbd98f0  pop r15                                       
  bbd98f2  pop rbp                                       
  bbd98f3  ret                                           
  bbd98f4  nop [rax+rax]                                 
  bbd9900  mov [rsp+0x10],rdx                            
  bbd9905  push rbp                                      
  bbd9906  push r15                                      
  bbd9908  push r14                                      
  bbd990a  push r13                                      
  bbd990c  push r12                                      
  bbd990e  push rsi                                      
  bbd990f  push rdi                                      
  bbd9910  push rbx                                      
  bbd9911  sub rsp,0x48                                  
  bbd9915  lea rbp,[rdx+0x80]                            
  bbd991c  movaps [rsp+0x30],xmm6                        
  bbd9921  lea rcx,[rbp+0x1F8]                           
  bbd9928  call 0x7E6D0                                  ; -> sub_7e6d0
  bbd992d  movaps xmm6,[rsp+0x30]                        
  bbd9932  add rsp,0x48                                  
  bbd9936  pop rbx                                       
  bbd9937  pop rdi                                       
  bbd9938  pop rsi                                       
  bbd9939  pop r12                                       
  bbd993b  pop r13                                       
  bbd993d  pop r14                                       
  bbd993f  pop r15                                       
  bbd9941  pop rbp                                       
  bbd9942  ret                                           
  bbd9943  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  bbd9950  mov [rsp+0x10],rdx                            
  bbd9955  push rbp                                      
  bbd9956  push r15                                      
  bbd9958  push r14                                      
  bbd995a  push r13                                      
  bbd995c  push r12                                      
  bbd995e  push rsi                                      
  bbd995f  push rdi                                      
  bbd9960  push rbx                                      
  bbd9961  sub rsp,0x48                                  
  bbd9965  lea rbp,[rdx+0x80]                            
  bbd996c  movaps [rsp+0x30],xmm6                        
  bbd9971  lea rcx,[rbp+0x160]                           
  bbd9978  call 0x75D00                                  ; -> sub_75d00
  bbd997d  movaps xmm6,[rsp+0x30]                        
  bbd9982  add rsp,0x48                                  
  bbd9986  pop rbx                                       
  bbd9987  pop rdi                                       
  bbd9988  pop rsi                                       
  bbd9989  pop r12                                       
  bbd998b  pop r13                                       
  bbd998d  pop r14                                       
  bbd998f  pop r15                                       
  bbd9991  pop rbp                                       
  bbd9992  ret                                           
  bbd9993  nop [rax+rax]                                 ; R ret@75d00+0x0+idx
  bbd99a0  mov [rsp+0x10],rdx                            
  bbd99a5  push rbp                                      
  bbd99a6  push r15                                      
  bbd99a8  push r14                                      
  bbd99aa  push r13                                      
  bbd99ac  push r12                                      
  bbd99ae  push rsi                                      
  bbd99af  push rdi                                      
  bbd99b0  push rbx                                      
  bbd99b1  sub rsp,0x48                                  
  bbd99b5  lea rbp,[rdx+0x80]                            
  bbd99bc  movaps [rsp+0x30],xmm6                        
  bbd99c1  lea rcx,[rbp+0x18]                            
  bbd99c5  call 0x1751590                                ; -> sub_1751590
  bbd99ca  movaps xmm6,[rsp+0x30]                        
  bbd99cf  add rsp,0x48                                  
  bbd99d3  pop rbx                                       
  bbd99d4  pop rdi                                       
  bbd99d5  pop rsi                                       
  bbd99d6  pop r12                                       
  bbd99d8  pop r13                                       
  bbd99da  pop r14                                       
  bbd99dc  pop r15                                       
  bbd99de  pop rbp                                       
  bbd99df  ret                                           
  bbd99e0  mov [rsp+0x10],rdx                            
  bbd99e5  push rbp                                      
  bbd99e6  push r15                                      
  bbd99e8  push r14                                      
  bbd99ea  push r13                                      
  bbd99ec  push r12                                      
  bbd99ee  push rsi                                      
  bbd99ef  push rdi                                      
  bbd99f0  push rbx                                      
  ... (--max 1568)
```

## CALLERS
```
  0x6646980 sub_6646980 size 0x9425
  0x66560f0 sub_66560f0 size 0x86be
  0x666aca0 sub_666aca0 size 0x6c7c
  0x66e75f0 sub_66e75f0 size 0x1d0c
  0x674a3a0 sub_674a3a0 size 0x4c66
  -- 5 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75720     sub_75720         unknown     [open]     [proven]  boundary=stl
  0x75b60     sub_75b60         unknown     [open]     [proven]  boundary=stl
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0xa0850     sub_a0850         unknown     [open]     [proven]  boundary=stl
  0x11d1f0    sub_11d1f0        unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xa77be0    sub_a77be0        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_a77be0.cpp;src\client\features\render\native\helpers\sub_a77be0.h
  0x1751590   sub_1751590       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_1751590.cpp;src\client\features\render\native\helpers\sub_1751590.h
  0x1771500   sub_1771500       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_1771500.cpp;src\client\features\render\native\helpers\sub_1771500.h
  0x4c74180   sub_4c74180       unknown     [open]     [proven]  unresolved
  0x4de9fa0   sub_4de9fa0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_4de9fa0.cpp;src\client\features\render\native\helpers\sub_4de9fa0.h
  0x4dedd00   sub_4dedd00       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_4dedd00.cpp;src\client\features\render\native\helpers\sub_4dedd00.h
  0x566d290   sub_566d290       set         [open]     [proven]  src=src\client\features\render\native\passes\sub_566d290.cpp;src\client\features\render\native\passes\sub_566d290.h
  0x66a0f60   sub_66a0f60       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_66a0f60.cpp;src\client\features\render\native\helpers\sub_66a0f60.h
  0x66a6190   sub_66a6190       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_66a6190.cpp;src\client\features\render\native\helpers\sub_66a6190.h
  0x66adaa0   sub_66adaa0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_66adaa0.cpp;src\client\features\render\native\helpers\sub_66adaa0.h
  0x66b2730   sub_66b2730       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_66b2730.cpp;src\client\features\render\native\helpers\sub_66b2730.h
  0xbbd7c70   sub_bbd7c70       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bbd7c70.cpp;src\client\features\render\native\helpers\sub_bbd7c70.h
  0xbbd9b40   sub_bbd9b40       unknown     [open]     [proven]  unresolved
  0xc2a8c70   sub_c2a8c70       unknown     [open]     [proven]  unresolved
  0xc2aa290   sub_c2aa290       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_c2aa290.cpp;src\client\features\render\native\helpers\sub_c2aa290.h
  0xc2abb20   sub_c2abb20       unknown     [open]     [proven]  unresolved
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h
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
  66399b0.md  size 0x2000  callees~30  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\66399b0.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: none — every call target in the function is either a callee-list/boundary function (0x75720, 0x9BC830, both in docs/data/native_boundary.tsv) or a spec §5 library intrinsic replacement ([0xF99FFA0]=sub_eea6040 -> std::malloc, 0xEEC6EC0 -> std::memcpy); no call target is outside both sets. (from docs\progress\oc_U-EX1.bc431b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none — the single call target 0xEEC7570 resolves to CRT strlen via import slot [0xF9A9048] [V] and is called directly as std::strlen (library intrinsic precedent), so it is neither a lift-set callee nor a boundary row nor an unresolved call. (from docs\progress\oc_U-EX4.6639bc0.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

