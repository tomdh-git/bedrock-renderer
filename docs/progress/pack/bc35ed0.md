# ctxpack build 0xbc35ed0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc35ed0.md:2b9766edfe790f007afc86f7df9e3847cdeb64ab57f29dadf45984e97c8300e8,liftsrc=sub_bc35ed0.cpp:13c62bcff282f0c5881ab00e9773c084c7965ae3bc4841eadd67b0cfc300b707,liftsrc=sub_bc35ed0.h:8af6572ffc3d0d832200458607895556d7cdf30beb70b1fcd542ea8c9933b97f,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc35ed0
  size       : 0x232 (562 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbc35ed0..0xbc36102)
```
sub_bc35ed0  [0xbc35ed0..0xbc37ed0)  size 0x2000  2 xrefs in
  bc35ed0  push rbp                                      
  bc35ed1  push rsi                                      
  bc35ed2  sub rsp,0x38                                  
  bc35ed6  lea rbp,[rsp+0x30]                            
  bc35edb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc35ee3  mov rsi,r8                                    
  bc35ee6  xorps xmm0,xmm0                               
  bc35ee9  movups [rcx+0x10],xmm0                        ; W a0+0x10
  bc35eed  movups [rcx],xmm0                             ; W a0+0x0
  bc35ef0  movups xmm0,[rdx]                             ; R a1+0x0
  bc35ef3  movups xmm1,[rdx+0x10]                        ; R a1+0x10
  bc35ef7  movups [rcx+0x10],xmm1                        ; W a0+0x10
  bc35efb  movups [rcx],xmm0                             ; W a0+0x0
  bc35efe  mov qword ptr [rdx+0x10],0                    ; W a1+0x10
  bc35f06  mov qword ptr [rdx+0x18],0xF                  ; W a1+0x18
  bc35f0e  mov byte ptr [rdx],0                          ; W a1+0x0
  bc35f11  mov [rbp-8],rcx                               
  bc35f15  add rcx,0x20                                  
  bc35f19  mov rdx,r8                                    
  bc35f1c  call 0x56C9FC0                                ; -> sub_56c9fc0
  bc35f21  nop                                           
  bc35f22  mov rax,[rbp-8]                               
  bc35f26  mov byte ptr [rax+0x328],0xFF                 
  bc35f2d  movzx edx,byte ptr [rsi+0x308]                ; R a2+0x308
  bc35f34  movzx ecx,dl                                  
  bc35f37  cmp ecx,1                                     
  bc35f3a  jg 0xBC3604A                                  ; -> loc_bc3604a
  bc35f40  test ecx,ecx                                  
  bc35f42  jne 0xBC3605F                                 ; -> loc_bc3605f
  bc35f48  movss xmm0,[rsi+0x2C8]                        ; R a2+0x2C8
  bc35f50  movss [rax+0x2E8],xmm0                        
  bc35f58  movss xmm0,[rsi+0x2CC]                        ; R a2+0x2CC
  bc35f60  movss [rax+0x2EC],xmm0                        
  bc35f68  movss xmm0,[rsi+0x2D0]                        ; R a2+0x2D0
  bc35f70  movss [rax+0x2F0],xmm0                        
  bc35f78  movss xmm0,[rsi+0x2D4]                        ; R a2+0x2D4
  bc35f80  movss [rax+0x2F4],xmm0                        
  bc35f88  movss xmm0,[rsi+0x2D8]                        ; R a2+0x2D8
  bc35f90  movss [rax+0x2F8],xmm0                        
  bc35f98  movss xmm0,[rsi+0x2DC]                        ; R a2+0x2DC
  bc35fa0  movss [rax+0x2FC],xmm0                        
  bc35fa8  movss xmm0,[rsi+0x2E0]                        ; R a2+0x2E0
  bc35fb0  movss [rax+0x300],xmm0                        
  bc35fb8  movss xmm0,[rsi+0x2E4]                        ; R a2+0x2E4
  bc35fc0  movss [rax+0x304],xmm0                        
  bc35fc8  movss xmm0,[rsi+0x2E8]                        ; R a2+0x2E8
  bc35fd0  movss [rax+0x308],xmm0                        
  bc35fd8  movss xmm0,[rsi+0x2EC]                        ; R a2+0x2EC
  bc35fe0  movss [rax+0x30C],xmm0                        
  bc35fe8  movss xmm0,[rsi+0x2F0]                        ; R a2+0x2F0
  bc35ff0  movss [rax+0x310],xmm0                        
  bc35ff8  movss xmm0,[rsi+0x2F4]                        ; R a2+0x2F4
  bc36000  movss [rax+0x314],xmm0                        
  bc36008  movss xmm0,[rsi+0x2F8]                        ; R a2+0x2F8
  bc36010  movss [rax+0x318],xmm0                        
  bc36018  movss xmm0,[rsi+0x2FC]                        ; R a2+0x2FC
  bc36020  movss [rax+0x31C],xmm0                        
  bc36028  movss xmm0,[rsi+0x300]                        ; R a2+0x300
  bc36030  movss [rax+0x320],xmm0                        
  bc36038  movss xmm0,[rsi+0x304]                        ; R a2+0x304
  bc36040  movss [rax+0x324],xmm0                        
  bc36048  jmp short 0xBC36090                           ; -> loc_bc36090

loc_bc3604a:  ; from bc35f3a
  bc3604a  cmp ecx,2                                     
  bc3604d  jne short 0xBC36096                           ; -> loc_bc36096
  bc3604f  mov rcx,[rsi+0x2C8]                           
  bc36056  mov [rax+0x2E8],rcx                           
  bc3605d  jmp short 0xBC36090                           ; -> loc_bc36090

loc_bc3605f:  ; from bc35f42
  bc3605f  mov rcx,[rsi+0x2D8]                           
  bc36066  mov qword ptr [rsi+0x2D8],0                   
  bc36071  movups xmm0,[rsi+0x2C8]                       
  bc36078  xorps xmm1,xmm1                               
  bc3607b  movups [rsi+0x2C8],xmm1                       
  bc36082  movups [rax+0x2E8],xmm0                       
  bc36089  mov [rax+0x2F8],rcx                           

loc_bc36090:  ; from bc36048, bc3605d
  bc36090  mov [rax+0x328],dl                            

loc_bc36096:  ; from bc3604d
  bc36096  mov rcx,[rsi+0x310]                           
  bc3609d  mov [rax+0x330],rcx                           
  bc360a4  xorps xmm0,xmm0                               
  bc360a7  movups [rax+0x338],xmm0                       
  bc360ae  mov rcx,[rsi+0x318]                           
  bc360b5  mov [rax+0x338],rcx                           
  bc360bc  mov rcx,[rsi+0x320]                           
  bc360c3  mov [rax+0x340],rcx                           
  bc360ca  movups [rsi+0x318],xmm0                       
  bc360d1  movups [rax+0x348],xmm0                       
  bc360d8  mov qword ptr [rax+0x358],0                   
  bc360e3  movzx ecx,byte ptr [rsi+0x340]                
  bc360ea  mov [rax+0x360],cl                            
  bc360f0  mov qword ptr [rax+0x3A0],0                   
  bc360fb  add rsp,0x38                                  
  bc360ff  pop rsi                                       
  bc36100  pop rbp                                       
  bc36101  ret                                           
  bc36102  nop [rax+rax]                                 
  bc36110  mov [rsp+0x10],rdx                            
  bc36115  push rbp                                      
  bc36116  push rsi                                      
  bc36117  sub rsp,0x28                                  
  bc3611b  lea rbp,[rdx+0x30]                            
  bc3611f  mov rcx,[rbp-8]                               
  bc36123  call 0x73150                                  ; -> sub_73150
  bc36128  nop                                           
  bc36129  add rsp,0x28                                  
  bc3612d  pop rsi                                       
  bc3612e  pop rbp                                       
  bc3612f  ret                                           
  bc36130  mov rax,rdx                                   
  bc36133  lea rcx,[0xF43FD80]                           ; [data_f43fd80]
  bc3613a  mov [rdx],rcx                                 
  bc3613d  ret                                           
  bc3613e  int3                                          
  bc3613f  int3                                          
  bc36140  push rbp                                      
  bc36141  push r15                                      
  bc36143  push r14                                      
  bc36145  push r13                                      
  bc36147  push r12                                      
  bc36149  push rsi                                      
  bc3614a  push rdi                                      
  bc3614b  push rbx                                      
  bc3614c  sub rsp,0x158                                 
  bc36153  lea rbp,[rsp+0x80]                            
  bc3615b  movdqa [rbp+0xC0],xmm6                        
  bc36163  mov qword ptr [rbp+0xB8],0xFFFFFFFFFFFFFFFE   
  bc3616e  mov rsi,r8                                    
  bc36171  mov rax,rdx                                   
  bc36174  lea rdx,[r8+0xE8]                             
  bc3617b  mov [rbp+0xA8],rax                            
  bc36182  mov rax,[rax+8]                               
  bc36186  movzx eax,word ptr [rax+8]                    
  bc3618a  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bc36191  shl eax,6                                     
  bc36194  lea rdi,[rax+rax*4]                           
  bc36198  movq xmm0,[r8+0x168]                          
  bc361a1  pxor xmm6,xmm6                                
  bc361a5  pmaxsw xmm0,xmm6                              
  bc361a9  movd xmm1,[r8+0x16C]                          
  bc361b2  movd [rcx+rdi+0x1EAB090],xmm0                 
  bc361bb  movdqa xmm0,xmm1                              
  bc361bf  pcmpeqw xmm0,xmm6                             
  bc361c3  psubw xmm1,xmm0                               
  bc361c7  movd [rcx+rdi+0x1EAB094],xmm1                 
  bc361d0  lea rbx,[r8+0x1FC]                            
  bc361d7  lea r14,[r8+0x1BC]                            
  bc361de  lea r15,[r8+0x17C]                            
  bc361e5  lea r12,[r8+0x128]                            
  bc361ec  mov r13,[0x12AE1748]                          ; [data_12ae1748]
  bc361f3  lea rcx,[rdi+r13]                             
  bc361f7  add rcx,0x1EAB0A0                             
  bc361fe  mov r8d,0x40                                  
  bc36204  call 0xEBCE390                                ; -> sub_ebce390
  bc36209  lea rcx,[rdi+r13]                             
  bc3620d  add rcx,0x1EAB0E0                             
  bc36214  mov r8d,0x40                                  
  bc3621a  mov rdx,r12                                   
  bc3621d  call 0xEBCE390                                ; -> sub_ebce390
  bc36222  lea rcx,[rdi+r13]                             
  bc36226  add rcx,0x1EAB120                             
  bc3622d  mov r8d,0x40                                  
  bc36233  mov rdx,r15                                   
  bc36236  call 0xEBCE390                                ; -> sub_ebce390
  bc3623b  lea rcx,[rdi+r13]                             
  bc3623f  add rcx,0x1EAB160                             
  bc36246  mov r8d,0x40                                  
  bc3624c  mov rdx,r14                                   
  bc3624f  call 0xEBCE390                                ; -> sub_ebce390
  bc36254  lea rcx,[rdi+r13]                             
  bc36258  add rcx,0x1EAB1A0                             
  bc3625f  mov r8d,0x10                                  
  bc36265  mov rdx,rbx                                   
  bc36268  call 0xEBCE390                                ; -> sub_ebce390
  bc3626d  movzx eax,byte ptr [rsi+0x178]                
  bc36274  mov rcx,[0x12AE1748]                          ; [data_12ae1748]
  bc3627b  mov [rcx+rdi+0x1EAB1B2],al                    
  bc36282  mov rax,[rsi+0x310]                           
  bc36289  mov [rbp+0x20],rax                            
  bc3628d  movdqu [rbp+0x28],xmm6                        
  bc36292  mov rax,[rsi+0x320]                           
  bc36299  test rax,rax                                  
  bc3629c  je short 0xBC362AB                            ; -> loc_bc362ab
  bc3629e  lock inc dword ptr [rax+8]                    
  bc362a2  mov rax,[rsi+0x320]                           
  bc362a9  jmp short 0xBC362AD                           ; -> loc_bc362ad

loc_bc362ab:  ; from bc3629c
  bc362ab  xor eax,eax                                   

loc_bc362ad:  ; from bc362a9
  bc362ad  mov rcx,[rsi+0x318]                           
  bc362b4  mov [rbp+0x28],rcx                            
  bc362b8  mov [rbp+0x30],rax                            
  bc362bc  movdqu [rbp+0x38],xmm6                        
  bc362c1  mov qword ptr [rbp+0x48],0                    
  bc362c9  mov byte ptr [rbp+0x50],1                     
  bc362cd  mov rdi,[rbp+0xA8]                            
  bc362d4  mov rcx,[rdi+8]                               
  bc362d8  lea rdx,[rbp+0x20]                            
  bc362dc  call 0xBCC1A30                                ; -> sub_bcc1a30
  bc362e1  nop                                           
  bc362e2  mov rax,[rdi+8]                               
  bc362e6  mov [rbp+0x58],rax                            
  bc362ea  pxor xmm0,xmm0                                
  bc362ee  movdqu [rbp+0x60],xmm0                        
  bc362f3  movdqu [rbp+0x70],xmm0                        
  bc362f8  movdqu [rbp+0x80],xmm0                        
  bc36300  movdqu [rbp+0x90],xmm0                        
  bc36308  mov qword ptr [rbp+0xA0],0                    
  bc36313  mov r15,[rsi+0x278]                           
  bc3631a  mov rax,0x7FFFFFFFFFFFFFF5                    
  bc36324  cmp r15,rax                                   
  bc36327  jge 0xBC366CA                                 ; -> loc_bc366ca
  bc3632d  mov rbx,[rsi+0x268]                           
  bc36334  mov r13,[rsi+0x280]                           
  bc3633b  movdqa [rbp-0x40],xmm0                        
  bc36340  lea rax,[r15+0xB]                             
  bc36344  lea r14,[rbp-0x40]                            
  bc36348  mov edi,0xF                                   
  bc3634d  mov r12,r14                                   
  bc36350  cmp rax,0x10                                  
  bc36354  jb 0xBC363E9                                  ; -> loc_bc363e9
  bc3635a  cmp r15,0xFFFFFFFFFFFFFFF5                    
  bc3635e  jge short 0xBC3636C                           ; -> loc_bc3636c
  bc36360  mov rdi,0x7FFFFFFFFFFFFFFF                    
  bc3636a  jmp short 0xBC36389                           ; -> loc_bc36389

loc_bc3636c:  ; from bc3635e
  bc3636c  lea rax,[r15+0xB]                             
  bc36370  or rax,0xF                                    
  bc36374  cmp rax,0x17                                  
  bc36378  mov edi,0x16                                  
  bc3637d  cmovae rdi,rax                                
  bc36381  cmp rax,0xFFF                                 
  bc36387  jb short 0xBC363C0                            ; -> loc_bc363c0

loc_bc36389:  ; from bc3636a
  bc36389  lea rdx,[rdi+0x28]                            
  bc3638d  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc36394  mov rax,[rcx]                                 
  bc36397  mov rax,[rax+8]                               
  bc3639b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc363a1  nop                                           
  bc363a2  mov r12,rax                                   
  bc363a5  test rax,rax                                  
  bc363a8  je 0xBC366A9                                  ; -> loc_bc366a9

loc_bc363ae:  ; from bc366b3
  bc363ae  mov rax,r12                                   
  bc363b1  add r12,0x27                                  
  bc363b5  and r12,0xFFFFFFFFFFFFFFE0                    
  bc363b9  mov [r12-8],rax                               
  bc363be  jmp short 0xBC363E5                           ; -> loc_bc363e5

loc_bc363c0:  ; from bc36387
  bc363c0  lea rdx,[rdi+1]                               
  bc363c4  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc363cb  mov rax,[rcx]                                 
  bc363ce  mov rax,[rax+8]                               
  bc363d2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc363d8  nop                                           
  bc363d9  mov r12,rax                                   
  bc363dc  test rax,rax                                  
  bc363df  je 0xBC366B8                                  ; -> loc_bc366b8

loc_bc363e5:  ; from bc363be, bc366c5
  bc363e5  mov [rbp-0x40],r12                            

loc_bc363e9:  ; from bc36354
  bc363e9  lea rdx,[rsi+0x268]                           
  bc363f0  cmp r13,0x10                                  
  bc363f4  cmovae rdx,rbx                                
  bc363f8  lea rax,[r15+0xB]                             
  bc363fc  mov [rbp-0x30],rax                            
  bc36400  mov [rbp-0x28],rdi                            
  bc36404  mov eax,[0xF7D08C5]                           ; [data_f7d08c5] "raw:"
  bc3640a  mov [r12+7],eax                               
  bc3640f  mov rax,[0xF7D08BE]                           ; [data_f7d08be] "ScreenDraw:"
  bc36416  mov [r12],rax                                 
  bc3641a  lea rcx,[r12+0xB]                             
  bc3641f  mov r8,r15                                    
  bc36422  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bc36427  mov byte ptr [r12+r15+0xB],0                  
  bc3642d  cmp qword ptr [rbp-0x28],0x10                 
  bc36432  jb short 0xBC36438                            ; -> loc_bc36438
  bc36434  mov r14,[rbp-0x40]                            

loc_bc36438:  ; from bc36432
  bc36438  mov rax,[rbp+0x58]                            
  bc3643c  mov rax,[rax+0x10]                            
  bc36440  mov rcx,[rax]                                 
  bc36443  mov rcx,[rcx+0xDC57E0]                        
  bc3644a  movzx eax,byte ptr [rax+0x6AC]                
  bc36451  mov rdi,[rcx+rax*8]                           
  bc36455  mov rcx,r14                                   
  bc36458  mov edx,0x7FFFFFFF                            
  bc3645d  call 0xEBCE5E0                                ; -> sub_ebce5e0
  bc36462  nop                                           
  bc36463  inc eax                                       
  bc36465  movzx ebx,ax                                  
  bc36468  lea eax,[rbx*2+0x28000001]                    
  bc3646f  mov [rbp+0xB4],eax                            
  bc36475  mov ecx,[rdi]                                 
  bc36477  mov eax,[rdi+4]                               
  bc3647a  lea edx,[rax+4]                               
  bc3647d  cmp edx,ecx                                   
  bc3647f  jae short 0xBC364A7                           ; -> loc_bc364a7
  bc36481  lea rcx,[rdi+rax]                             
  bc36485  add rcx,8                                     
  bc36489  lea rdx,[rbp+0xB4]                            
  bc36490  mov r8d,4                                     
  bc36496  call 0xEBCE390                                ; -> sub_ebce390
  bc3649b  nop                                           
  bc3649c  mov ecx,[rdi]                                 
  bc3649e  mov eax,[rdi+4]                               
  bc364a1  add eax,4                                     
  bc364a4  mov [rdi+4],eax                               

loc_bc364a7:  ; from bc3647f
  bc364a7  lea edx,[rax+rbx]                             
  bc364aa  cmp edx,ecx                                   
  bc364ac  jae short 0xBC364C7                           ; -> loc_bc364c7
  bc364ae  mov r8d,ebx                                   
  bc364b1  mov eax,eax                                   
  bc364b3  lea rcx,[rdi+rax]                             
  bc364b7  add rcx,8                                     
  bc364bb  mov rdx,r14                                   
  bc364be  call 0xEBCE390                                ; -> sub_ebce390
  bc364c3  nop                                           
  bc364c4  add [rdi+4],ebx                               

loc_bc364c7:  ; from bc364ac
  bc364c7  mov rax,[rbp-0x28]                            
  bc364cb  cmp rax,0x10                                  
  bc364cf  jb short 0xBC36506                            ; -> loc_bc36506
  bc364d1  mov rcx,[rbp-0x40]                            
  bc364d5  lea rdx,[rax+1]                               
  bc364d9  cmp rdx,0x1000                                
  bc364e0  jb short 0xBC36501                            ; -> loc_bc36501
  bc364e2  mov r8,[rcx-8]                                
  bc364e6  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc364ea  sub rcx,r8                                    
  bc364ed  cmp rcx,0x20                                  
  bc364f1  jae 0xBC366D0                                 ; -> loc_bc366d0
  bc364f7  add rax,0x28                                  
  bc364fb  mov rdx,rax                                   
  bc364fe  mov rcx,r8                                    

loc_bc36501:  ; from bc364e0
  bc36501  call 0xE935700                                ; -> sub_e935700

loc_bc36506:  ; from bc364cf
  bc36506  mov rax,[rbp+0x58]                            
  bc3650a  mov rcx,[rbp+0x60]                            
  bc3650e  cmp rcx,[rbp+0x68]                            
  bc36512  je short 0xBC36518                            ; -> loc_bc36518
  bc36514  mov [rbp+0x68],rcx                            

loc_bc36518:  ; from bc36512
  bc36518  mov r14,[rax+0x20]                            
  bc3651c  mov rax,[rbp+0x78]                            
  bc36520  cmp rax,[rbp+0x80]                            
  bc36527  je short 0xBC36530                            ; -> loc_bc36530
  bc36529  mov [rbp+0x80],rax                            

loc_bc36530:  ; from bc36527
  bc36530  mov r15,[rbp+0x90]                            
  bc36537  mov rdi,[rbp+0x98]                            
  bc3653e  cmp r15,rdi                                   
  bc36541  je short 0xBC3657A                            ; -> loc_bc3657a
  bc36543  lea r12,[rbp-0x40]                            
  bc36547  nop [rax+rax]                                 

loc_bc36550:  ; from bc3656a
  bc36550  movsx rcx,byte ptr [r15+0x18]                 
  bc36555  inc rcx                                       
  bc36558  mov rdx,r12                                   
  bc3655b  mov r8,r15                                    
  bc3655e  call 0x568DB90                                ; -> sub_568db90
  bc36563  add r15,0x20                                  
  bc36567  cmp r15,rdi                                   
  bc3656a  jne short 0xBC36550                           ; -> loc_bc36550
  bc3656c  mov rax,[rbp+0x90]                            
  bc36573  mov [rbp+0x98],rax                            

loc_bc3657a:  ; from bc36541
  bc3657a  lea r8,[r14+0x38]                             
  bc3657e  add r14,0x28                                  
  bc36582  lea rax,[rbp+0x20]                            
  bc36586  mov [rsp+0x28],rax                            
  bc3658b  mov [rsp+0x20],rsi                            
  bc36590  lea r9,[rbp+0x58]                             
  bc36594  mov cl,1                                      
  bc36596  mov rdx,r14                                   
  bc36599  call 0xE86D7F0                                ; -> sub_e86d7f0
  bc3659e  nop                                           
  bc3659f  test al,al                                    
  bc365a1  je 0xBC36646                                  ; -> loc_bc36646
  bc365a7  lea rcx,[rbp+0x58]                            
  bc365ab  call 0xBCC3190                                ; -> sub_bcc3190
  bc365b0  nop                                           
  bc365b1  lea rdx,[rsi+0x20C]                           
  bc365b8  lea rcx,[rbp-0x40]                            
  bc365bc  call 0xBCC1910                                ; -> sub_bcc1910
  bc365c1  nop                                           
  bc365c2  lea rdx,[rsi+0x170]                           
  bc365c9  lea rcx,[rbp+0x58]                            
  bc365cd  lea r8,[rbp-0x40]                             
  bc365d1  call 0xBCC24F0                                ; -> sub_bcc24f0
  bc365d6  nop                                           
  bc365d7  lea rbx,[rsi+0x88]                            
  bc365de  lea rcx,[rbp+0x58]                            
  bc365e2  mov rdx,rbx                                   
  bc365e5  call 0xBCC2B00                                ; -> sub_bcc2b00
  bc365ea  nop                                           
  bc365eb  test al,al                                    
  bc365ed  je short 0xBC36646                            ; -> loc_bc36646
  bc365ef  lea rcx,[rbp+0x58]                            
  bc365f3  mov rdx,rbx                                   
  bc365f6  call 0xBCC2EB0                                ; -> sub_bcc2eb0
  bc365fb  nop                                           
  bc365fc  test al,al                                    
  bc365fe  je short 0xBC36646                            ; -> loc_bc36646
  bc36600  lea rax,[rsi+0x288]                           
  bc36607  mov rcx,[rsi+0xE0]                            
  bc3660e  add rsi,0x2C8                                 
  bc36615  mov rdx,[rbp+0xA8]                            
  bc3661c  mov rdx,[rdx+8]                               
  bc36620  movzx r8d,word ptr [rdx+8]                    
  bc36625  mov [rsp+0x28],rax                            
  bc3662a  mov [rsp+0x20],rcx                            
  bc3662f  mov dword ptr [rsp+0x30],0                    
  bc36637  lea rcx,[rbp+0x58]                            
  bc3663b  xor edx,edx                                   
  bc3663d  mov r9,rsi                                    
  bc36640  call 0xBCC39B0                                ; -> sub_bcc39b0
  ... (--max 400)
```

## CALLERS
```
  0xbb8dbd0 sub_bb8dbd0 size 0xcbc
  0xbb8eb70 sub_bb8eb70 size 0x2d68
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x56c9fc0   sub_56c9fc0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56c9fc0.cpp;src\client\features\render\native\helpers\sub_56c9fc0.h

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

