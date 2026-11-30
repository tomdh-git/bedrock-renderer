# ctxpack build 0xaa7fe0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=aa7fe0.md:75614bbf1de24e07ec6dfc8260fe5ccde5dafd995f9a9cd29d9d52affcdd4a95,liftsrc=sub_aa7fe0.cpp:8f5ade2f2171984e0ec79bc4b78c6def320a28cc1ce94a8337a75a00716c72ca,liftsrc=sub_aa7fe0.h:afdbc279eedb6d267b93dd83c391f231129c84ef25791b52ecd99931f584d5fc,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xaa7fe0
  size       : 0x2ca (714 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 8

## EXACT LISTING (0xaa7fe0..0xaa82aa)
```
sub_aa7fe0  [0xaa7fe0..0xaa9fe0)  size 0x2000  8 xrefs in
  aa7fe0  push rbp                                      
  aa7fe1  push rsi                                      
  aa7fe2  push rdi                                      
  aa7fe3  push rbx                                      
  aa7fe4  sub rsp,0x58                                  
  aa7fe8  lea rbp,[rsp+0x50]                            
  aa7fed  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  aa7ff5  mov rax,[rcx]                                 ; R a0+0x0
  aa7ff8  mov rax,[rax+0x520]                           ; R *(a0+0x0)+0x520
  aa7fff  lea rdx,[rbp-0x20]                            
  aa8003  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa8009  mov rax,[rbp-0x20]                            
  aa800d  test rax,rax                                  
  aa8010  je 0xAA8216                                   ; -> loc_aa8216
  aa8016  cmp byte ptr [rax],0                          
  aa8019  jne short 0xAA8026                            ; -> loc_aa8026

loc_aa801b:  ; from aa8224
  aa801b  mov dword ptr [0],0xDEADC0DE                  

loc_aa8026:  ; from aa8019, aa822a
  aa8026  mov rcx,[rbp-0x10]                            
  aa802a  mov rax,[rcx]                                 
  aa802d  mov rax,[rax+8]                               
  aa8031  lea rdx,[rbp-0x30]                            
  aa8035  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa803b  nop                                           
  aa803c  xorps xmm0,xmm0                               
  aa803f  mov rsi,[rbp-0x18]                            
  aa8043  movups [rbp-0x20],xmm0                        
  aa8047  test rsi,rsi                                  
  aa804a  je short 0xAA80B3                             ; -> loc_aa80b3
  aa804c  lock dec dword ptr [rsi+8]                    
  aa8050  jne short 0xAA8077                            ; -> loc_aa8077
  aa8052  mov rax,[rsi]                                 
  aa8055  mov rax,[rax]                                 
  aa8058  mov rcx,rsi                                   
  aa805b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa8061  lock dec dword ptr [rsi+0xC]                  
  aa8065  jne short 0xAA8077                            ; -> loc_aa8077
  aa8067  mov rax,[rsi]                                 
  aa806a  mov rax,[rax+8]                               
  aa806e  mov rcx,rsi                                   
  aa8071  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_aa8077:  ; from aa8050, aa8065
  aa8077  mov rsi,[rbp-0x18]                            
  aa807b  mov qword ptr [rbp-0x10],0                    
  aa8083  test rsi,rsi                                  
  aa8086  je short 0xAA80B3                             ; -> loc_aa80b3
  aa8088  lock dec dword ptr [rsi+8]                    
  aa808c  jne short 0xAA80B3                            ; -> loc_aa80b3
  aa808e  mov rax,[rsi]                                 
  aa8091  mov rax,[rax]                                 
  aa8094  mov rcx,rsi                                   
  aa8097  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa809d  lock dec dword ptr [rsi+0xC]                  
  aa80a1  jne short 0xAA80B3                            ; -> loc_aa80b3
  aa80a3  mov rax,[rsi]                                 
  aa80a6  mov rax,[rax+8]                               
  aa80aa  mov rcx,rsi                                   
  aa80ad  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_aa80b3:  ; from aa804a, aa8086, aa808c, aa80a1
  aa80b3  mov rdi,[rbp-0x30]                            
  aa80b7  test rdi,rdi                                  
  aa80ba  je 0xAA822F                                   ; -> loc_aa822f
  aa80c0  mov eax,[0x128D7B30]                          ; [data_128d7b30]
  aa80c6  mov ecx,[0x128767C8]                          ; [data_128767c8]
  aa80cc  mov rdx,gs:[0x58]                             
  aa80d5  mov rcx,[rdx+rcx*8]                           
  aa80d9  cmp eax,[rcx+4]                               
  aa80df  jg 0xAA8274                                   ; -> loc_aa8274

loc_aa80e5:  ; from aa8287, aa82a5
  aa80e5  mov eax,[0x128D7B1C]                          ; [data_128d7b1c]
  aa80eb  mov rcx,[rdi+0x30]                            
  aa80ef  mov rdx,[rdi+0x38]                            
  aa80f3  sub rdx,rcx                                   
  aa80f6  shr rdx,3                                     
  aa80fa  dec edx                                       
  aa80fc  and edx,eax                                   
  aa80fe  lea r8,[rcx+rdx*8]                            
  aa8102  mov rcx,[rdi+0x50]                            
  aa8106  nop [rax+rax]                                 

loc_aa8110:  ; from aa812d
  aa8110  mov rdx,[r8]                                  
  aa8113  cmp rdx,0xFFFFFFFFFFFFFFFF                    
  aa8117  je 0xAA8212                                   ; -> loc_aa8212
  aa811d  lea rdx,[rdx+rdx*2]                           
  aa8121  shl rdx,4                                     
  aa8125  lea r8,[rcx+rdx]                              
  aa8129  cmp [rcx+rdx+8],eax                           
  aa812d  jne short 0xAA8110                            ; -> loc_aa8110
  aa812f  add rcx,rdx                                   
  aa8132  cmp [rdi+0x58],rcx                            
  aa8136  je 0xAA8212                                   ; -> loc_aa8212
  aa813c  cmp dword ptr [rcx+0x28],0xEE050B4A           
  aa8143  setne al                                      
  aa8146  mov rdx,[rcx+0x10]                            
  aa814a  test rdx,rdx                                  
  aa814d  sete cl                                       
  aa8150  or cl,al                                      
  aa8152  jne 0xAA8212                                  ; -> loc_aa8212
  aa8158  lea rcx,[rbp-0x20]                            
  aa815c  call 0x2B96970                                ; -> sub_2b96970
  aa8161  cmp byte ptr [rbp-8],1                        
  aa8165  jne 0xAA8212                                  ; -> loc_aa8212
  aa816b  mov rcx,[rbp-0x18]                            
  aa816f  mov eax,[rbp-0x10]                            
  aa8172  mov rdx,[rcx+0x48]                            
  aa8176  mov r8,[rcx+0x50]                             
  aa817a  sub r8,rdx                                    
  aa817d  shr r8,3                                      
  aa8181  dec r8d                                       
  aa8184  and r8d,0x21A688A4                            
  aa818b  lea r9,[rdx+r8*8]                             
  aa818f  mov rdx,[rcx+0x68]                            
  aa8193  nop [rax+rax]                                 

loc_aa81a0:  ; from aa81ba
  aa81a0  mov r8,[r9]                                   
  aa81a3  cmp r8,0xFFFFFFFFFFFFFFFF                     
  aa81a7  je short 0xAA8212                             ; -> loc_aa8212
  aa81a9  shl r8,5                                      
  aa81ad  lea r9,[rdx+r8]                               
  aa81b1  cmp dword ptr [rdx+r8+8],0x21A688A4           
  aa81ba  jne short 0xAA81A0                            ; -> loc_aa81a0
  aa81bc  add rdx,r8                                    
  aa81bf  cmp [rcx+0x70],rdx                            
  aa81c3  je short 0xAA8212                             ; -> loc_aa8212
  aa81c5  mov rdx,[rdx+0x10]                            
  aa81c9  test rdx,rdx                                  
  aa81cc  je short 0xAA8212                             ; -> loc_aa8212
  aa81ce  mov ecx,eax                                   
  aa81d0  and ecx,0x3FFFF                               
  aa81d6  mov r8d,ecx                                   
  aa81d9  shr r8d,0xB                                   
  aa81dd  mov r9,[rdx+8]                                
  aa81e1  mov rdx,[rdx+0x10]                            
  aa81e5  sub rdx,r9                                    
  aa81e8  sar rdx,3                                     
  aa81ec  cmp r8,rdx                                    
  aa81ef  jae short 0xAA8212                            ; -> loc_aa8212
  aa81f1  mov rdx,[r9+r8*8]                             
  aa81f5  test rdx,rdx                                  
  aa81f8  je short 0xAA8212                             ; -> loc_aa8212
  aa81fa  and ecx,0x7FF                                 
  aa8200  and eax,0xFFFC0000                            
  aa8205  xor eax,[rdx+rcx*4]                           
  aa8208  cmp eax,0x3FFFF                               
  aa820d  setb bl                                       
  aa8210  jmp short 0xAA822F                            ; -> loc_aa822f

loc_aa8212:  ; from aa8117, aa8136, aa8152, aa8165, aa81a7, aa81c3, ...
  aa8212  xor ebx,ebx                                   
  aa8214  jmp short 0xAA822F                            ; -> loc_aa822f

loc_aa8216:  ; from aa8010
  aa8216  mov dword ptr [0],0xDEADC0DE                  
  aa8221  cmp byte ptr [rax],0                          
  aa8224  je 0xAA801B                                   ; -> loc_aa801b
  aa822a  jmp 0xAA8026                                  ; -> loc_aa8026

loc_aa822f:  ; from aa80ba, aa8210, aa8214
  aa822f  mov rsi,[rbp-0x28]                            
  aa8233  test rsi,rsi                                  
  aa8236  je short 0xAA8263                             ; -> loc_aa8263
  aa8238  lock dec dword ptr [rsi+8]                    
  aa823c  jne short 0xAA8263                            ; -> loc_aa8263
  aa823e  mov rax,[rsi]                                 
  aa8241  mov rax,[rax]                                 
  aa8244  mov rcx,rsi                                   
  aa8247  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa824d  lock dec dword ptr [rsi+0xC]                  
  aa8251  jne short 0xAA8263                            ; -> loc_aa8263
  aa8253  mov rax,[rsi]                                 
  aa8256  mov rax,[rax+8]                               
  aa825a  mov rcx,rsi                                   
  aa825d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_aa8263:  ; from aa8236, aa823c, aa8251
  aa8263  test rdi,rdi                                  
  aa8266  setne al                                      
  aa8269  and al,bl                                     
  aa826b  add rsp,0x58                                  
  aa826f  pop rbx                                       
  aa8270  pop rdi                                       
  aa8271  pop rsi                                       
  aa8272  pop rbp                                       
  aa8273  ret                                           

loc_aa8274:  ; from aa80df
  aa8274  lea rcx,[0x128D7B30]                          ; [data_128d7b30]
  aa827b  call 0xE938CB0                                ; -> sub_e938cb0
  aa8280  cmp dword ptr [0x128D7B30],0xFFFFFFFF         ; [data_128d7b30]
  aa8287  jne 0xAA80E5                                  ; -> loc_aa80e5
  aa828d  lea rcx,[0x128D7B18]                          ; [data_128d7b18]
  aa8294  call 0x9B1EE0                                 ; -> sub_9b1ee0
  aa8299  lea rcx,[0x128D7B30]                          ; [data_128d7b30]
  aa82a0  call 0xE938D70                                ; -> sub_e938d70
  aa82a5  jmp 0xAA80E5                                  ; -> loc_aa80e5
  aa82aa  nop [rax+rax]                                 ; R ret@e938d70+0x0+idx
  aa82b0  mov [rsp+0x10],rdx                            
  aa82b5  push rbp                                      
  aa82b6  push rsi                                      
  aa82b7  push rdi                                      
  aa82b8  push rbx                                      
  aa82b9  sub rsp,0x28                                  
  aa82bd  lea rbp,[rdx+0x50]                            
  aa82c1  lea rcx,[rbp-0x20]                            
  aa82c5  call 0x78CE0                                  ; -> sub_78ce0
  aa82ca  nop                                           
  aa82cb  add rsp,0x28                                  
  aa82cf  pop rbx                                       
  aa82d0  pop rdi                                       
  aa82d1  pop rsi                                       
  aa82d2  pop rbp                                       
  aa82d3  ret                                           
  aa82d4  int3                                          
  aa82d5  int3                                          
  aa82d6  int3                                          
  aa82d7  int3                                          
  aa82d8  int3                                          
  aa82d9  int3                                          
  aa82da  int3                                          
  aa82db  int3                                          
  aa82dc  int3                                          
  aa82dd  int3                                          
  aa82de  int3                                          
  aa82df  int3                                          
  aa82e0  push rbp                                      
  aa82e1  push rsi                                      
  aa82e2  push rdi                                      
  aa82e3  push rbx                                      
  aa82e4  sub rsp,0x58                                  
  aa82e8  lea rbp,[rsp+0x50]                            
  aa82ed  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  aa82f5  mov rax,[rcx]                                 
  aa82f8  mov rax,[rax+0x520]                           
  aa82ff  lea rdx,[rbp-0x20]                            
  aa8303  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa8309  mov rax,[rbp-0x20]                            
  aa830d  test rax,rax                                  
  aa8310  je 0xAA8516                                   ; -> loc_aa8516
  aa8316  cmp byte ptr [rax],0                          
  aa8319  jne short 0xAA8326                            ; -> loc_aa8326

loc_aa831b:  ; from aa8524
  aa831b  mov dword ptr [0],0xDEADC0DE                  

loc_aa8326:  ; from aa8319, aa852a
  aa8326  mov rcx,[rbp-0x10]                            
  aa832a  mov rax,[rcx]                                 
  aa832d  mov rax,[rax+8]                               
  aa8331  lea rdx,[rbp-0x30]                            
  aa8335  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa833b  nop                                           
  aa833c  xorps xmm0,xmm0                               
  aa833f  mov rsi,[rbp-0x18]                            
  aa8343  movups [rbp-0x20],xmm0                        
  aa8347  test rsi,rsi                                  
  aa834a  je short 0xAA83B3                             ; -> loc_aa83b3
  aa834c  lock dec dword ptr [rsi+8]                    
  aa8350  jne short 0xAA8377                            ; -> loc_aa8377
  aa8352  mov rax,[rsi]                                 
  aa8355  mov rax,[rax]                                 
  aa8358  mov rcx,rsi                                   
  aa835b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa8361  lock dec dword ptr [rsi+0xC]                  
  aa8365  jne short 0xAA8377                            ; -> loc_aa8377
  aa8367  mov rax,[rsi]                                 
  aa836a  mov rax,[rax+8]                               
  aa836e  mov rcx,rsi                                   
  aa8371  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_aa8377:  ; from aa8350, aa8365
  aa8377  mov rsi,[rbp-0x18]                            
  aa837b  mov qword ptr [rbp-0x10],0                    
  aa8383  test rsi,rsi                                  
  aa8386  je short 0xAA83B3                             ; -> loc_aa83b3
  aa8388  lock dec dword ptr [rsi+8]                    
  aa838c  jne short 0xAA83B3                            ; -> loc_aa83b3
  aa838e  mov rax,[rsi]                                 
  aa8391  mov rax,[rax]                                 
  aa8394  mov rcx,rsi                                   
  aa8397  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa839d  lock dec dword ptr [rsi+0xC]                  
  aa83a1  jne short 0xAA83B3                            ; -> loc_aa83b3
  aa83a3  mov rax,[rsi]                                 
  aa83a6  mov rax,[rax+8]                               
  aa83aa  mov rcx,rsi                                   
  aa83ad  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_aa83b3:  ; from aa834a, aa8386, aa838c, aa83a1
  aa83b3  mov rdi,[rbp-0x30]                            
  aa83b7  test rdi,rdi                                  
  aa83ba  je 0xAA852F                                   ; -> loc_aa852f
  aa83c0  mov eax,[0x128D7B30]                          ; [data_128d7b30]
  aa83c6  mov ecx,[0x128767C8]                          ; [data_128767c8]
  aa83cc  mov rdx,gs:[0x58]                             
  aa83d5  mov rcx,[rdx+rcx*8]                           
  aa83d9  cmp eax,[rcx+4]                               
  aa83df  jg 0xAA8574                                   ; -> loc_aa8574

loc_aa83e5:  ; from aa8587, aa85a5
  aa83e5  mov eax,[0x128D7B1C]                          ; [data_128d7b1c]
  aa83eb  mov rcx,[rdi+0x30]                            
  aa83ef  mov rdx,[rdi+0x38]                            
  aa83f3  sub rdx,rcx                                   
  aa83f6  shr rdx,3                                     
  aa83fa  dec edx                                       
  aa83fc  and edx,eax                                   
  aa83fe  lea r8,[rcx+rdx*8]                            
  aa8402  mov rcx,[rdi+0x50]                            
  aa8406  nop [rax+rax]                                 

loc_aa8410:  ; from aa842d
  aa8410  mov rdx,[r8]                                  
  aa8413  cmp rdx,0xFFFFFFFFFFFFFFFF                    
  aa8417  je 0xAA8512                                   ; -> loc_aa8512
  aa841d  lea rdx,[rdx+rdx*2]                           
  aa8421  shl rdx,4                                     
  aa8425  lea r8,[rcx+rdx]                              
  aa8429  cmp [rcx+rdx+8],eax                           
  aa842d  jne short 0xAA8410                            ; -> loc_aa8410
  aa842f  add rcx,rdx                                   
  aa8432  cmp [rdi+0x58],rcx                            
  aa8436  je 0xAA8512                                   ; -> loc_aa8512
  aa843c  cmp dword ptr [rcx+0x28],0xEE050B4A           
  aa8443  setne al                                      
  aa8446  mov rdx,[rcx+0x10]                            
  aa844a  test rdx,rdx                                  
  aa844d  sete cl                                       
  aa8450  or cl,al                                      
  aa8452  jne 0xAA8512                                  ; -> loc_aa8512
  aa8458  lea rcx,[rbp-0x20]                            
  aa845c  call 0x2B96970                                ; -> sub_2b96970
  aa8461  cmp byte ptr [rbp-8],1                        
  aa8465  jne 0xAA8512                                  ; -> loc_aa8512
  aa846b  mov rcx,[rbp-0x18]                            
  aa846f  mov eax,[rbp-0x10]                            
  aa8472  mov rdx,[rcx+0x48]                            
  aa8476  mov r8,[rcx+0x50]                             
  aa847a  sub r8,rdx                                    
  aa847d  shr r8,3                                      
  aa8481  dec r8d                                       
  aa8484  and r8d,0x7C6FF885                            
  aa848b  lea r9,[rdx+r8*8]                             
  aa848f  mov rdx,[rcx+0x68]                            
  aa8493  nop [rax+rax]                                 

loc_aa84a0:  ; from aa84ba
  aa84a0  mov r8,[r9]                                   
  aa84a3  cmp r8,0xFFFFFFFFFFFFFFFF                     
  aa84a7  je short 0xAA8512                             ; -> loc_aa8512
  aa84a9  shl r8,5                                      
  aa84ad  lea r9,[rdx+r8]                               
  aa84b1  cmp dword ptr [rdx+r8+8],0x7C6FF885           
  aa84ba  jne short 0xAA84A0                            ; -> loc_aa84a0
  aa84bc  add rdx,r8                                    
  aa84bf  cmp [rcx+0x70],rdx                            
  aa84c3  je short 0xAA8512                             ; -> loc_aa8512
  aa84c5  mov rdx,[rdx+0x10]                            
  aa84c9  test rdx,rdx                                  
  aa84cc  je short 0xAA8512                             ; -> loc_aa8512
  aa84ce  mov ecx,eax                                   
  aa84d0  and ecx,0x3FFFF                               
  aa84d6  mov r8d,ecx                                   
  aa84d9  shr r8d,0xB                                   
  aa84dd  mov r9,[rdx+8]                                
  aa84e1  mov rdx,[rdx+0x10]                            
  aa84e5  sub rdx,r9                                    
  aa84e8  sar rdx,3                                     
  aa84ec  cmp r8,rdx                                    
  aa84ef  jae short 0xAA8512                            ; -> loc_aa8512
  aa84f1  mov rdx,[r9+r8*8]                             
  aa84f5  test rdx,rdx                                  
  aa84f8  je short 0xAA8512                             ; -> loc_aa8512
  aa84fa  and ecx,0x7FF                                 
  aa8500  and eax,0xFFFC0000                            
  aa8505  xor eax,[rdx+rcx*4]                           
  aa8508  cmp eax,0x3FFFF                               
  aa850d  setb bl                                       
  aa8510  jmp short 0xAA852F                            ; -> loc_aa852f

loc_aa8512:  ; from aa8417, aa8436, aa8452, aa8465, aa84a7, aa84c3, ...
  aa8512  xor ebx,ebx                                   
  aa8514  jmp short 0xAA852F                            ; -> loc_aa852f

loc_aa8516:  ; from aa8310
  aa8516  mov dword ptr [0],0xDEADC0DE                  
  aa8521  cmp byte ptr [rax],0                          
  aa8524  je 0xAA831B                                   ; -> loc_aa831b
  aa852a  jmp 0xAA8326                                  ; -> loc_aa8326

loc_aa852f:  ; from aa83ba, aa8510, aa8514
  aa852f  mov rsi,[rbp-0x28]                            
  aa8533  test rsi,rsi                                  
  aa8536  je short 0xAA8563                             ; -> loc_aa8563
  aa8538  lock dec dword ptr [rsi+8]                    
  aa853c  jne short 0xAA8563                            ; -> loc_aa8563
  aa853e  mov rax,[rsi]                                 
  aa8541  mov rax,[rax]                                 
  aa8544  mov rcx,rsi                                   
  aa8547  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  aa854d  lock dec dword ptr [rsi+0xC]                  
  aa8551  jne short 0xAA8563                            ; -> loc_aa8563
  aa8553  mov rax,[rsi]                                 
  aa8556  mov rax,[rax+8]                               
  aa855a  mov rcx,rsi                                   
  aa855d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_aa8563:  ; from aa8536, aa853c, aa8551
  aa8563  test rdi,rdi                                  
  aa8566  setne al                                      
  aa8569  and al,bl                                     
  aa856b  add rsp,0x58                                  
  aa856f  pop rbx                                       
  aa8570  pop rdi                                       
  aa8571  pop rsi                                       
  aa8572  pop rbp                                       
  aa8573  ret                                           

loc_aa8574:  ; from aa83df
  aa8574  lea rcx,[0x128D7B30]                          ; [data_128d7b30]
  aa857b  call 0xE938CB0                                ; -> sub_e938cb0
  aa8580  cmp dword ptr [0x128D7B30],0xFFFFFFFF         ; [data_128d7b30]
  aa8587  jne 0xAA83E5                                  ; -> loc_aa83e5
  aa858d  lea rcx,[0x128D7B18]                          ; [data_128d7b18]
  aa8594  call 0x9B1EE0                                 ; -> sub_9b1ee0
  aa8599  lea rcx,[0x128D7B30]                          ; [data_128d7b30]
  aa85a0  call 0xE938D70                                ; -> sub_e938d70
  aa85a5  jmp 0xAA83E5                                  ; -> loc_aa83e5
  aa85aa  nop [rax+rax]                                 ; R ret@e938d70+0x0+idx
  aa85b0  mov [rsp+0x10],rdx                            
  aa85b5  push rbp                                      
  aa85b6  push rsi                                      
  aa85b7  push rdi                                      
  aa85b8  push rbx                                      
  aa85b9  sub rsp,0x28                                  
  aa85bd  lea rbp,[rdx+0x50]                            
  aa85c1  lea rcx,[rbp-0x20]                            
  aa85c5  call 0x78CE0                                  ; -> sub_78ce0
  aa85ca  nop                                           
  aa85cb  add rsp,0x28                                  
  aa85cf  pop rbx                                       
  ... (--max 400)
```

## CALLERS
```
  0x5390350 sub_5390350 size 0xb24
  0x5391b80 sub_5391b80 size 0x46c5
  0x53a1170 sub_53a1170 size 0x1a5
  0x53b5480 sub_53b5480 size 0x73
  0x53b5500 sub_53b5500 size 0x73
  0x53e62b0 sub_53e62b0 size 0x591
  0x5aed240 sub_5aed240 size 0x457
  0x7100870 sub_7100870 size 0x36e
  -- 8 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9b1ee0    sub_9b1ee0        unknown     [open]     [proven]  unresolved
  0x2b96970   sub_2b96970       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_2b96970.cpp;src\client\features\render\native\helpers\sub_2b96970.h
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os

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
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

