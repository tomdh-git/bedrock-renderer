# ctxpack build 0xbc5fce0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc5fce0.md:5f36a105ec636289f400097d02467a3deeacbaad53d51db809c2511d55d267e1,liftsrc=sub_bc5fce0.cpp:ccdd66ab3d901caec75e8c66eb679044e47293d165056c0dc4610de33eb06d45,liftsrc=sub_bc5fce0.h:7cebb0ddaa65b133d3fbd06049e634ba245f7ddc288517fcba0c0b7019754020,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc5fce0
  size       : 0x41d (1053 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 3

## EXACT LISTING (0xbc5fce0..0xbc600fd)
```
sub_bc5fce0  [0xbc5fce0..0xbc61ce0)  size 0x2000  5 xrefs in
  bc5fce0  push r15                                      
  bc5fce2  push r14                                      
  bc5fce4  push r13                                      
  bc5fce6  push r12                                      
  bc5fce8  push rsi                                      
  bc5fce9  push rdi                                      
  bc5fcea  push rbp                                      
  bc5fceb  push rbx                                      
  bc5fcec  sub rsp,0x158                                 
  bc5fcf3  movaps [rsp+0x140],xmm14                      
  bc5fcfc  movaps [rsp+0x130],xmm13                      
  bc5fd05  movdqa [rsp+0x120],xmm12                      
  bc5fd0f  movaps [rsp+0x110],xmm11                      
  bc5fd18  movaps [rsp+0x100],xmm10                      
  bc5fd21  movaps [rsp+0xF0],xmm9                        
  bc5fd2a  movaps [rsp+0xE0],xmm8                        
  bc5fd33  movaps [rsp+0xD0],xmm7                        
  bc5fd3b  movaps [rsp+0xC0],xmm6                        
  bc5fd43  mov rsi,r8                                    
  bc5fd46  mov [rsp+0x28],rdx                            
  bc5fd4b  mov [rsp+0x38],rcx                            
  bc5fd50  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5fd57  xor rax,rsp                                   
  bc5fd5a  mov [rsp+0xB8],rax                            
  bc5fd62  cmp byte ptr [r8+0x10],0                      ; R a2+0x10
  bc5fd67  xorps xmm6,xmm6                               
  bc5fd6a  movss xmm7,[0xEF3F000]                        ; [data_ef3f000]
  bc5fd72  je short 0xBC5FD83                            ; -> loc_bc5fd83
  bc5fd74  je short 0xBC5FD88                            ; -> loc_bc5fd88

loc_bc5fd76:  ; from bc5fd86
  bc5fd76  jne short 0xBC5FD92                           ; -> loc_bc5fd92

loc_bc5fd78:  ; from bc5fd90
  bc5fd78  movss xmm8,[0xF085AA8]                        ; [data_f085aa8] = sub_1800000
  bc5fd81  jmp short 0xBC5FD9B                           ; -> loc_bc5fd9b

loc_bc5fd83:  ; from bc5fd72
  bc5fd83  movaps xmm6,xmm7                              
  bc5fd86  jne short 0xBC5FD76                           ; -> loc_bc5fd76

loc_bc5fd88:  ; from bc5fd74
  bc5fd88  movss xmm7,[0xEEC8060]                        ; [data_eec8060]
  bc5fd90  je short 0xBC5FD78                            ; -> loc_bc5fd78

loc_bc5fd92:  ; from bc5fd76
  bc5fd92  movss xmm8,[0xEFC13A4]                        ; [data_efc13a4] = sub_1000000

loc_bc5fd9b:  ; from bc5fd81
  bc5fd9b  mov rcx,[rsp+0x38]                            
  bc5fda0  mov rax,[rcx]                                 
  bc5fda3  mov rax,[rax+0x198]                           
  bc5fdaa  mov rdx,[rsp+0x28]                            
  bc5fdaf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5fdb5  movzx ecx,word ptr [rsi+0xE]                  
  bc5fdb9  test cx,cx                                    
  bc5fdbc  je 0xBC60072                                  ; -> loc_bc60072
  bc5fdc2  xor r13d,r13d                                 
  bc5fdc5  movss xmm9,[0xEFC13A4]                        ; [data_efc13a4] = sub_1000000
  bc5fdce  movss xmm10,[0xF2CC750]                       ; [data_f2cc750]
  bc5fdd7  movss xmm11,[0xF441400]                       ; [data_f441400]
  bc5fde0  movq xmm12,[0xF441410]                        ; [data_f441410]
  bc5fde9  xor ebx,ebx                                   
  bc5fdeb  xor edi,edi                                   
  bc5fded  jmp short 0xBC5FE25                           ; -> loc_bc5fe25
  bc5fdef  nop                                           

loc_bc5fdf0:  ; from bc5fe2a
  bc5fdf0  mov r8d,ebx                                   
  bc5fdf3  xor ebp,ebp                                   

loc_bc5fdf5:  ; from bc5fe5c, bc6006d
  bc5fdf5  mov rcx,[rsp+0x38]                            
  bc5fdfa  mov rax,[rcx]                                 
  bc5fdfd  mov rax,[rax+0x1A0]                           
  bc5fe04  mov r14d,r8d                                  
  bc5fe07  mov rdx,[rsp+0x28]                            
  bc5fe0c  mov r8d,ebp                                   
  bc5fe0f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5fe15  movzx ecx,word ptr [rsi+0xE]                  
  bc5fe19  mov ebx,r14d                                  
  bc5fe1c  cmp r14d,ecx                                  
  bc5fe1f  jae 0xBC60072                                 ; -> loc_bc60072

loc_bc5fe25:  ; from bc5fded
  bc5fe25  movzx eax,cx                                  
  bc5fe28  cmp ebx,eax                                   
  bc5fe2a  jae short 0xBC5FDF0                           ; -> loc_bc5fdf0
  bc5fe2c  mov rdx,[rsp+0x28]                            
  bc5fe31  mov rax,[rdx+8]                               
  bc5fe35  mov rdx,[rdx+0x10]                            
  bc5fe39  mov r12,[rdx]                                 
  bc5fe3c  mov r15,[rax]                                 
  bc5fe3f  movzx eax,word ptr [rsi+0xC]                  
  bc5fe43  xor ebp,ebp                                   
  bc5fe45  xor r14d,r14d                                 
  bc5fe48  jmp short 0xBC5FE5E                           ; -> loc_bc5fe5e
  bc5fe4a  nop [rax+rax]                                 

loc_bc5fe50:  ; from bc5fe69
  bc5fe50  lea r8d,[rbx+1]                               

loc_bc5fe54:  ; from bc60062
  bc5fe54  movzx edx,cx                                  
  bc5fe57  inc ebx                                       
  bc5fe59  cmp r8d,edx                                   
  bc5fe5c  jae short 0xBC5FDF5                           ; -> loc_bc5fdf5

loc_bc5fe5e:  ; from bc5fe48
  bc5fe5e  movzx edx,ax                                  
  bc5fe61  cmp edi,edx                                   
  bc5fe63  cmovae edi,r13d                               
  bc5fe67  cmp edi,edx                                   
  bc5fe69  jae short 0xBC5FE50                           ; -> loc_bc5fe50
  bc5fe6b  mov rcx,[rsi]                                 
  bc5fe6e  xorps xmm13,xmm13                             
  bc5fe72  cvtsi2ss xmm13,ebx                            
  bc5fe77  mulss xmm13,xmm8                              
  bc5fe7c  lea r8d,[rbx+1]                               
  bc5fe80  mov [rsp+0x34],r8d                            
  bc5fe85  xorps xmm14,xmm14                             
  bc5fe89  cvtsi2ss xmm14,r8d                            
  bc5fe8e  mulss xmm14,xmm8                              
  bc5fe93  imul edx,ebx                                  
  bc5fe96  add edx,edi                                   
  bc5fe98  lea r13,[rcx+rdx*2]                           
  bc5fe9c  inc r13                                       
  bc5fe9f  nop                                           

loc_bc5fea0:  ; from bc60048
  bc5fea0  movzx ecx,byte ptr [r13]                      
  bc5fea5  movzx edx,byte ptr [r13-1]                    
  bc5feaa  mov r8d,edx                                   
  bc5fead  or r8d,ecx                                    
  bc5feb0  je 0xBC60035                                  ; -> loc_bc60035
  bc5feb6  cmp ecx,0x20                                  
  bc5feb9  sete r8b                                      
  bc5febd  cmp dl,0x10                                   
  bc5fec0  setb r9b                                      
  bc5fec4  test r8b,r9b                                  
  bc5fec7  jne 0xBC60035                                 ; -> loc_bc60035
  bc5fecd  mov eax,edx                                   
  bc5fecf  and eax,0xF                                   
  bc5fed2  lea r8,[0xF441880]                            ; [data_f441880]
  bc5fed9  mov eax,[r8+rax*4]                            
  bc5fedd  xorps xmm0,xmm0                               
  bc5fee0  cvtsi2ss xmm0,edi                             
  bc5fee4  shr edx,4                                     
  bc5fee7  mov edx,[r8+rdx*4]                            
  bc5feeb  mulss xmm0,xmm9                               
  bc5fef0  movss [rsp+0x40],xmm0                         
  bc5fef6  movss [rsp+0x44],xmm13                        
  bc5fefd  mov dword ptr [rsp+0x48],0                    
  bc5ff05  mov [rsp+0x4C],eax                            
  bc5ff09  mov [rsp+0x50],edx                            
  bc5ff0d  cvtsi2ss xmm1,ecx                             
  bc5ff11  mulss xmm1,xmm9                               
  bc5ff16  mulss xmm1,xmm10                              
  bc5ff1b  addss xmm1,xmm11                              
  bc5ff20  movss [rsp+0x54],xmm1                         
  bc5ff26  movss [rsp+0x58],xmm6                         
  bc5ff2c  lea r8d,[rdi+1]                               
  bc5ff30  cvtsi2ss xmm2,r8d                             
  bc5ff35  mulss xmm2,xmm9                               
  bc5ff3a  movss [rsp+0x5C],xmm2                         
  bc5ff40  movss [rsp+0x60],xmm13                        
  bc5ff47  mov dword ptr [rsp+0x64],0                    
  bc5ff4f  lea ecx,[rcx*8+8]                             
  bc5ff56  cvtsi2ss xmm3,ecx                             
  bc5ff5a  mov [rsp+0x68],eax                            
  bc5ff5e  mov [rsp+0x6C],edx                            
  bc5ff62  mulss xmm3,xmm10                              
  bc5ff67  addss xmm3,xmm11                              
  bc5ff6c  movss [rsp+0x70],xmm3                         
  bc5ff72  movss [rsp+0x74],xmm6                         
  bc5ff78  movss [rsp+0x78],xmm2                         
  bc5ff7e  movss [rsp+0x7C],xmm14                        
  bc5ff85  mov dword ptr [rsp+0x80],0                    
  bc5ff90  mov [rsp+0x84],eax                            
  bc5ff97  mov [rsp+0x88],edx                            
  bc5ff9e  movss [rsp+0x8C],xmm3                         
  bc5ffa7  movss [rsp+0x90],xmm7                         
  bc5ffb0  movss [rsp+0x94],xmm0                         
  bc5ffb9  movss [rsp+0x98],xmm14                        
  bc5ffc3  mov dword ptr [rsp+0x9C],0                    
  bc5ffce  mov [rsp+0xA0],eax                            
  bc5ffd5  mov [rsp+0xA4],edx                            
  bc5ffdc  movss [rsp+0xA8],xmm1                         
  bc5ffe5  movss [rsp+0xAC],xmm7                         
  bc5ffee  mov r8d,0x70                                  
  bc5fff4  mov rcx,r15                                   
  bc5fff7  lea rdx,[rsp+0x40]                            
  bc5fffc  call 0xEBCE390                                ; -> sub_ebce390
  bc60001  add r15,0x70                                  
  bc60005  mov [r12],r14w                                
  bc6000a  movd xmm0,r14d                                
  bc6000f  pshuflw xmm0,xmm0,0                           
  bc60014  paddw xmm0,xmm12                              
  bc60019  movq [r12+2],xmm0                             
  bc60020  mov [r12+0xA],r14w                            
  bc60026  add r14d,4                                    
  bc6002a  add r12,0xC                                   
  bc6002e  add ebp,6                                     
  bc60031  movzx eax,word ptr [rsi+0xC]                  

loc_bc60035:  ; from bc5feb0, bc5fec7
  bc60035  inc edi                                       
  bc60037  movzx ecx,ax                                  
  bc6003a  cmp edi,ecx                                   
  bc6003c  jae short 0xBC6004E                           ; -> loc_bc6004e
  bc6003e  add r13,2                                     
  bc60042  cmp ebp,0x1800                                
  bc60048  jb 0xBC5FEA0                                  ; -> loc_bc5fea0

loc_bc6004e:  ; from bc6003c
  bc6004e  cmp ebp,0x17FF                                
  bc60054  ja short 0xBC60067                            ; -> loc_bc60067
  bc60056  movzx ecx,word ptr [rsi+0xE]                  
  bc6005a  xor r13d,r13d                                 
  bc6005d  mov r8d,[rsp+0x34]                            
  bc60062  jmp 0xBC5FE54                                 ; -> loc_bc5fe54

loc_bc60067:  ; from bc60054
  bc60067  mov r8d,ebx                                   
  bc6006a  xor r13d,r13d                                 
  bc6006d  jmp 0xBC5FDF5                                 ; -> loc_bc5fdf5

loc_bc60072:  ; from bc5fdbc, bc5fe1f
  bc60072  mov rax,[rsp+0xB8]                            
  bc6007a  xor rax,rsp                                   
  bc6007d  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bc60084  cmp rcx,rax                                   
  bc60087  jne short 0xBC600EC                           ; -> loc_bc600ec
  bc60089  movaps xmm6,[rsp+0xC0]                        
  bc60091  movaps xmm7,[rsp+0xD0]                        
  bc60099  movaps xmm8,[rsp+0xE0]                        
  bc600a2  movaps xmm9,[rsp+0xF0]                        
  bc600ab  movaps xmm10,[rsp+0x100]                      
  bc600b4  movaps xmm11,[rsp+0x110]                      
  bc600bd  movaps xmm12,[rsp+0x120]                      
  bc600c6  movaps xmm13,[rsp+0x130]                      
  bc600cf  movaps xmm14,[rsp+0x140]                      
  bc600d8  add rsp,0x158                                 
  bc600df  pop rbx                                       
  bc600e0  pop rbp                                       
  bc600e1  pop rdi                                       
  bc600e2  pop rsi                                       
  bc600e3  pop r12                                       
  bc600e5  pop r13                                       
  bc600e7  pop r14                                       
  bc600e9  pop r15                                       
  bc600eb  ret                                           

loc_bc600ec:  ; from bc60087
  bc600ec  mov rcx,[rsp+0xB8]                            
  bc600f4  xor rcx,rsp                                   
  bc600f7  call 0xE951550                                ; -> sub_e951550
  bc600fc  int3                                          
  bc600fd  int3                                          
  bc600fe  int3                                          
  bc600ff  int3                                          
  bc60100  push r15                                      
  bc60102  push r14                                      
  bc60104  push r13                                      
  bc60106  push r12                                      
  bc60108  push rsi                                      
  bc60109  push rdi                                      
  bc6010a  push rbx                                      
  bc6010b  sub rsp,0x50                                  
  bc6010f  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc60116  xor rax,rsp                                   
  bc60119  mov [rsp+0x48],rax                            
  bc6011e  lea r12,[0xF847A07]                           ; [data_f847a07]
  bc60125  test rcx,rcx                                  
  bc60128  je 0xBC601D2                                  ; -> loc_bc601d2
  bc6012e  mov rdi,rcx                                   
  bc60131  lea r13,[0xF4418C0]                           ; [data_f4418c0]
  bc60138  xor esi,esi                                   
  bc6013a  lea rbx,[rsp+0x28]                            
  bc6013f  lea r14,[rsp+0x38]                            
  bc60144  nop [rax+rax]                                 

loc_bc60150:  ; from bc601c6
  bc60150  mov r15,[r13]                                 
  bc60154  mov [rsp+0x38],r12                            
  bc60159  mov dword ptr [rsp+0x40],0                    
  bc60161  mov rcx,r15                                   
  bc60164  mov edx,0x7FFFFFFF                            
  bc60169  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc6016e  test eax,eax                                  
  bc60170  je short 0xBC6017B                            ; -> loc_bc6017b
  bc60172  mov [rsp+0x40],eax                            
  bc60176  mov [rsp+0x38],r15                            

loc_bc6017b:  ; from bc60170
  bc6017b  mov [rsp+0x28],r12                            
  bc60180  mov dword ptr [rsp+0x30],0                    
  bc60188  mov rcx,rdi                                   
  bc6018b  mov edx,0x7FFFFFFF                            
  bc60190  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc60195  test eax,eax                                  
  bc60197  je short 0xBC601A2                            ; -> loc_bc601a2
  bc60199  mov [rsp+0x30],eax                            
  bc6019d  mov [rsp+0x28],rdi                            

loc_bc601a2:  ; from bc60197
  bc601a2  mov rcx,rbx                                   
  bc601a5  mov rdx,r14                                   
  bc601a8  mov r8d,0x7FFFFFFF                            
  bc601ae  call 0xEBCE570                                ; -> sub_ebce570
  bc601b3  test eax,eax                                  
  bc601b5  je 0xBC606FD                                  ; -> loc_bc606fd
  bc601bb  inc rsi                                       
  bc601be  add r13,8                                     
  bc601c2  cmp rsi,0xE                                   
  bc601c6  jne short 0xBC60150                           ; -> loc_bc60150
  bc601c8  mov esi,0xE                                   
  bc601cd  jmp 0xBC606FD                                 ; -> loc_bc606fd

loc_bc601d2:  ; from bc60128
  bc601d2  mov [rsp+0x38],r12                            
  bc601d7  mov dword ptr [rsp+0x40],0                    
  bc601df  lea rsi,[0xF541060]                           ; [data_f541060] "u_viewRect"
  bc601e6  mov rcx,rsi                                   
  bc601e9  mov edx,0x7FFFFFFF                            
  bc601ee  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc601f3  test eax,eax                                  
  bc601f5  je short 0xBC60200                            ; -> loc_bc60200
  bc601f7  mov [rsp+0x40],eax                            
  bc601fb  mov [rsp+0x38],rsi                            

loc_bc60200:  ; from bc601f5
  bc60200  mov [rsp+0x28],r12                            
  bc60205  mov dword ptr [rsp+0x30],0                    
  bc6020d  lea rcx,[rsp+0x28]                            
  bc60212  lea rdx,[rsp+0x38]                            
  bc60217  mov r8d,0x7FFFFFFF                            
  bc6021d  call 0xEBCE570                                ; -> sub_ebce570
  bc60222  test eax,eax                                  
  bc60224  je 0xBC606A7                                  ; -> loc_bc606a7
  bc6022a  mov [rsp+0x38],r12                            
  bc6022f  mov dword ptr [rsp+0x40],0                    
  bc60237  lea rsi,[0xF5A2D76]                           ; [data_f5a2d76] "u_viewTexel"
  bc6023e  mov rcx,rsi                                   
  bc60241  mov edx,0x7FFFFFFF                            
  bc60246  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc6024b  test eax,eax                                  
  bc6024d  je short 0xBC60258                            ; -> loc_bc60258
  bc6024f  mov [rsp+0x40],eax                            
  bc60253  mov [rsp+0x38],rsi                            

loc_bc60258:  ; from bc6024d
  bc60258  mov [rsp+0x28],r12                            
  bc6025d  mov dword ptr [rsp+0x30],0                    
  bc60265  lea rcx,[rsp+0x28]                            
  bc6026a  lea rdx,[rsp+0x38]                            
  bc6026f  mov r8d,0x7FFFFFFF                            
  bc60275  call 0xEBCE570                                ; -> sub_ebce570
  bc6027a  test eax,eax                                  
  bc6027c  je 0xBC606AB                                  ; -> loc_bc606ab
  bc60282  mov [rsp+0x38],r12                            
  bc60287  mov dword ptr [rsp+0x40],0                    
  bc6028f  lea rsi,[0xF5229D8]                           ; [data_f5229d8] "u_view"
  bc60296  mov rcx,rsi                                   
  bc60299  mov edx,0x7FFFFFFF                            
  bc6029e  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc602a3  test eax,eax                                  
  bc602a5  je short 0xBC602B0                            ; -> loc_bc602b0
  bc602a7  mov [rsp+0x40],eax                            
  bc602ab  mov [rsp+0x38],rsi                            

loc_bc602b0:  ; from bc602a5
  bc602b0  mov [rsp+0x28],r12                            
  bc602b5  mov dword ptr [rsp+0x30],0                    
  bc602bd  lea rcx,[rsp+0x28]                            
  bc602c2  lea rdx,[rsp+0x38]                            
  bc602c7  mov r8d,0x7FFFFFFF                            
  bc602cd  call 0xEBCE570                                ; -> sub_ebce570
  bc602d2  test eax,eax                                  
  bc602d4  je 0xBC606B2                                  ; -> loc_bc606b2
  bc602da  mov [rsp+0x38],r12                            
  bc602df  mov dword ptr [rsp+0x40],0                    
  bc602e7  lea rsi,[0xF522A9A]                           ; [data_f522a9a] "u_invView"
  bc602ee  mov rcx,rsi                                   
  bc602f1  mov edx,0x7FFFFFFF                            
  bc602f6  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc602fb  test eax,eax                                  
  bc602fd  je short 0xBC60308                            ; -> loc_bc60308
  bc602ff  mov [rsp+0x40],eax                            
  bc60303  mov [rsp+0x38],rsi                            

loc_bc60308:  ; from bc602fd
  bc60308  mov [rsp+0x28],r12                            
  bc6030d  mov dword ptr [rsp+0x30],0                    
  bc60315  lea rcx,[rsp+0x28]                            
  bc6031a  lea rdx,[rsp+0x38]                            
  bc6031f  mov r8d,0x7FFFFFFF                            
  bc60325  call 0xEBCE570                                ; -> sub_ebce570
  bc6032a  test eax,eax                                  
  bc6032c  je 0xBC606B9                                  ; -> loc_bc606b9
  bc60332  mov [rsp+0x38],r12                            
  bc60337  mov dword ptr [rsp+0x40],0                    
  bc6033f  lea rsi,[0xF5ACC93]                           ; [data_f5acc93] "u_proj"
  bc60346  mov rcx,rsi                                   
  bc60349  mov edx,0x7FFFFFFF                            
  bc6034e  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc60353  test eax,eax                                  
  bc60355  je short 0xBC60360                            ; -> loc_bc60360
  bc60357  mov [rsp+0x40],eax                            
  bc6035b  mov [rsp+0x38],rsi                            

loc_bc60360:  ; from bc60355
  bc60360  mov [rsp+0x28],r12                            
  bc60365  mov dword ptr [rsp+0x30],0                    
  bc6036d  lea rcx,[rsp+0x28]                            
  bc60372  lea rdx,[rsp+0x38]                            
  bc60377  mov r8d,0x7FFFFFFF                            
  bc6037d  call 0xEBCE570                                ; -> sub_ebce570
  bc60382  test eax,eax                                  
  bc60384  je 0xBC606C0                                  ; -> loc_bc606c0
  bc6038a  mov [rsp+0x38],r12                            
  bc6038f  mov dword ptr [rsp+0x40],0                    
  bc60397  lea rsi,[0xF5ACD06]                           ; [data_f5acd06] "u_invProj"
  bc6039e  mov rcx,rsi                                   
  bc603a1  mov edx,0x7FFFFFFF                            
  bc603a6  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc603ab  test eax,eax                                  
  bc603ad  je short 0xBC603B8                            ; -> loc_bc603b8
  bc603af  mov [rsp+0x40],eax                            
  bc603b3  mov [rsp+0x38],rsi                            

loc_bc603b8:  ; from bc603ad
  bc603b8  mov [rsp+0x28],r12                            
  bc603bd  mov dword ptr [rsp+0x30],0                    
  bc603c5  lea rcx,[rsp+0x28]                            
  bc603ca  lea rdx,[rsp+0x38]                            
  bc603cf  mov r8d,0x7FFFFFFF                            
  bc603d5  call 0xEBCE570                                ; -> sub_ebce570
  bc603da  test eax,eax                                  
  bc603dc  je 0xBC606C7                                  ; -> loc_bc606c7
  bc603e2  mov [rsp+0x38],r12                            
  bc603e7  mov dword ptr [rsp+0x40],0                    
  bc603ef  lea rsi,[0xF5ACCCE]                           ; [data_f5accce] "u_viewProj"
  bc603f6  mov rcx,rsi                                   
  bc603f9  mov edx,0x7FFFFFFF                            
  bc603fe  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc60403  test eax,eax                                  
  bc60405  je short 0xBC60410                            ; -> loc_bc60410
  bc60407  mov [rsp+0x40],eax                            
  bc6040b  mov [rsp+0x38],rsi                            

loc_bc60410:  ; from bc60405
  bc60410  mov [rsp+0x28],r12                            
  bc60415  mov dword ptr [rsp+0x30],0                    
  bc6041d  lea rcx,[rsp+0x28]                            
  bc60422  lea rdx,[rsp+0x38]                            
  bc60427  mov r8d,0x7FFFFFFF                            
  bc6042d  call 0xEBCE570                                ; -> sub_ebce570
  ... (--max 400)
```

## CALLERS
```
  0xe7f5380 sub_e7f5380 size 0x7b92
  0xe82e230 sub_e82e230 size 0x4d91
  0xe85e5c0 sub_e85e5c0 size 0x79cc
  -- 3 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt
  0xebce390   sub_ebce390       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_ebce390.cpp;src\client\features\render\native\helpers\sub_ebce390.h

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  e8698f0.md  size 0x39a  callees~58  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\e8698f0.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: Three calls in 0xbc5fce0 have targets outside the CALLEES set (empty) and outside docs/data/native_boundary.tsv; they are documented here and expressed faithfully (no wrapper invented): (from docs\progress\oc_U-EX1.bc5fce0.md)
  - UNRESOLVED CALL: none: 0xEBCE390 and 0xEEC6DE0 are compiler library intrinsics (memcpy/memmove), 0x74C9C0 is a boundary callee (class stl, docs/data/native_boundary.tsv line 129) called via native::sub_74c9c0, and the two [0xF99FFA0] calls are tail calls through the jmp-rax trampoline sub_eea6040 to the renderer interface virtuals updateUniform (slot 46) and setMarker (slot 47). No callee is outside the lift set, boundary, or intrinsic set. (from docs\progress\oc_U-EX1.bc6a9d0.md)
  - UNRESOLVED CALL: none — all three callees are classified lift in docs/data/native_boundary.tsv (lines 509-511: 0xebce390, 0xebdbf10, 0xebdbf20), forward-declared and called directly per the hard rule for lift callees. (from docs\progress\oc_U-EX1.bc6f2a0.md)
  - UNRESOLVED CALL: none. The only callee is 0xEBCE390 (sub_ebce390), called at 0xe81431e and 0xe814376. (from docs\progress\oc_U-EX2.e8142c0.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)
  - UNRESOLVED CALL: none: the function [0xebce390, 0xebce395) contains a single instruction, `0xebce390  jmp 0xEEC6EC0` (no `call`); its tail target sub_eec6ec0 (0xeec6ec0) is class `lift` in docs/data/native_boundary.tsv and is called directly through its forward declaration, linked by its own LIFT_FN at the milestone gate. (from docs\progress\oc_U-EX7.ebce390.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

