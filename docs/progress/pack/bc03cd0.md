# ctxpack build 0xbc03cd0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc03cd0.md:004eb1ecc0f878559aa2ddf74d6c7fc3e6f05e0abab2333c713cd9e33e37f846,liftsrc=sub_bc03cd0.cpp:8ef428eac26ffa8f9092db3490132a05acd73da28dc56e82ef1b36b4c5aecf0f,liftsrc=sub_bc03cd0.h:e8350a530506aa6a48478f49f1cba1bab782642a39cc59ee16da8547ada092b9,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc03cd0
  size       : 0x107 (263 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 24

## EXACT LISTING (0xbc03cd0..0xbc03dd7)
```
sub_bc03cd0  [0xbc03cd0..0xbc05cd0)  size 0x2000  37 xrefs in
  bc03cd0  push rsi                                      
  bc03cd1  push rdi                                      
  bc03cd2  sub rsp,0x28                                  
  bc03cd6  mov rsi,rcx                                   
  bc03cd9  mov rcx,[rcx+0x368]                           ; R a0+0x368
  bc03ce0  test rcx,rcx                                  
  bc03ce3  je short 0xBC03D0A                            ; -> loc_bc03d0a
  bc03ce5  lea rax,[rsi+0x330]                           ; R a0+0x330
  bc03cec  cmp rcx,rax                                   
  bc03cef  setne dl                                      
  bc03cf2  mov rax,[rcx]                                 ; R *(a0+0x368)+0x0
  bc03cf5  mov rax,[rax+0x20]                            ; R *(*(a0+0x368)+0x0)+0x20
  bc03cf9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc03cff  mov qword ptr [rsi+0x368],0                   ; W a0+0x368

loc_bc03d0a:  ; from bc03ce3
  bc03d0a  cmp byte ptr [rsi+0x328],1                    ; R a0+0x328
  bc03d11  jne short 0xBC03D60                           ; -> loc_bc03d60
  bc03d13  lea rdi,[rsi+0x2E8]                           ; R a0+0x2E8
  bc03d1a  mov rcx,[rdi]                                 ; R a0+0x2E8+0x0
  bc03d1d  test rcx,rcx                                  
  bc03d20  je short 0xBC03D60                            ; -> loc_bc03d60
  bc03d22  mov rdx,[rsi+0x2F8]                           ; R a0+0x2F8
  bc03d29  sub rdx,rcx                                   
  bc03d2c  cmp rdx,0x1000                                
  bc03d33  jb short 0xBC03D4D                            ; -> loc_bc03d4d
  bc03d35  mov rax,[rcx-8]                               ; R *(a0+0x2E8+0x0)-0x8
  bc03d39  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc03d3d  sub rcx,rax                                   
  bc03d40  cmp rcx,0x20                                  
  bc03d44  jae short 0xBC03DBD                           ; -> loc_bc03dbd
  bc03d46  or rdx,0x27                                   
  bc03d4a  mov rcx,rax                                   

loc_bc03d4d:  ; from bc03d33
  bc03d4d  call 0xE935700                                ; -> sub_e935700
  bc03d52  xorps xmm0,xmm0                               
  bc03d55  movups [rdi],xmm0                             ; W a0+0x2E8+0x0
  bc03d58  mov qword ptr [rdi+0x10],0                    ; W a0+0x2E8+0x10

loc_bc03d60:  ; from bc03d11, bc03d20
  bc03d60  lea rcx,[rsi+0x20]                            ; R a0+0x20
  bc03d64  call 0x56C9740                                ; -> sub_56c9740
  bc03d69  mov rax,[rsi+0x18]                            ; R a0+0x18
  bc03d6d  cmp rax,0x10                                  
  bc03d71  jb short 0xBC03DA3                            ; -> loc_bc03da3
  bc03d73  mov rcx,[rsi]                                 ; R a0+0x0
  bc03d76  lea rdx,[rax+1]                               ; R *(a0+0x18)+0x1
  bc03d7a  cmp rdx,0x1000                                
  bc03d81  jb short 0xBC03D9E                            ; -> loc_bc03d9e
  bc03d83  mov r8,[rcx-8]                                ; R *(a0+0x0)-0x8
  bc03d87  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc03d8b  sub rcx,r8                                    
  bc03d8e  cmp rcx,0x20                                  
  bc03d92  jae short 0xBC03DBD                           ; -> loc_bc03dbd
  bc03d94  add rax,0x28                                  
  bc03d98  mov rdx,rax                                   
  bc03d9b  mov rcx,r8                                    

loc_bc03d9e:  ; from bc03d81
  bc03d9e  call 0xE935700                                ; -> sub_e935700

loc_bc03da3:  ; from bc03d71
  bc03da3  mov qword ptr [rsi+0x10],0                    ; W a0+0x10
  bc03dab  mov qword ptr [rsi+0x18],0xF                  ; W a0+0x18
  bc03db3  mov byte ptr [rsi],0                          ; W a0+0x0
  bc03db6  add rsp,0x28                                  
  bc03dba  pop rdi                                       
  bc03dbb  pop rsi                                       
  bc03dbc  ret                                           

loc_bc03dbd:  ; from bc03d44, bc03d92
  bc03dbd  mov qword ptr [rsp+0x20],0                    
  bc03dc6  xor ecx,ecx                                   
  bc03dc8  xor edx,edx                                   
  bc03dca  xor r8d,r8d                                   
  bc03dcd  xor r9d,r9d                                   
  bc03dd0  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc03dd6  int3                                          
  bc03dd7  int3                                          
  bc03dd8  int3                                          
  bc03dd9  int3                                          
  bc03dda  int3                                          
  bc03ddb  int3                                          
  bc03ddc  int3                                          
  bc03ddd  int3                                          
  bc03dde  int3                                          
  bc03ddf  int3                                          
  bc03de0  push rsi                                      
  bc03de1  push rdi                                      
  bc03de2  sub rsp,0x28                                  
  bc03de6  cmp byte ptr [rcx+0x308],1                    
  bc03ded  jne short 0xBC03E4A                           ; -> loc_bc03e4a
  bc03def  lea rsi,[rcx+0x2C8]                           
  bc03df6  mov rax,[rsi]                                 
  bc03df9  test rax,rax                                  
  bc03dfc  je short 0xBC03E4A                            ; -> loc_bc03e4a
  bc03dfe  mov rdx,[rcx+0x2D8]                           
  bc03e05  sub rdx,rax                                   
  bc03e08  cmp rdx,0x1000                                
  bc03e0f  jb short 0xBC03E2E                            ; -> loc_bc03e2e
  bc03e11  mov r8,[rax-8]                                
  bc03e15  add rax,0xFFFFFFFFFFFFFFF8                    
  bc03e19  sub rax,r8                                    
  bc03e1c  cmp rax,0x20                                  
  bc03e20  jae short 0xBC03E55                           ; -> loc_bc03e55
  bc03e22  mov rdi,rcx                                   
  bc03e25  or rdx,0x27                                   
  bc03e29  mov rax,r8                                    
  bc03e2c  jmp short 0xBC03E31                           ; -> loc_bc03e31

loc_bc03e2e:  ; from bc03e0f
  bc03e2e  mov rdi,rcx                                   

loc_bc03e31:  ; from bc03e2c
  bc03e31  mov rcx,rax                                   
  bc03e34  call 0xE935700                                ; -> sub_e935700
  bc03e39  xorps xmm0,xmm0                               
  bc03e3c  movups [rsi],xmm0                             
  bc03e3f  mov qword ptr [rsi+0x10],0                    
  bc03e47  mov rcx,rdi                                   

loc_bc03e4a:  ; from bc03ded, bc03dfc
  bc03e4a  add rsp,0x28                                  
  bc03e4e  pop rdi                                       
  bc03e4f  pop rsi                                       
  bc03e50  jmp 0x56C9740                                 ; -> sub_56c9740

loc_bc03e55:  ; from bc03e20
  bc03e55  mov qword ptr [rsp+0x20],0                    
  bc03e5e  xor ecx,ecx                                   
  bc03e60  xor edx,edx                                   
  bc03e62  xor r8d,r8d                                   
  bc03e65  xor r9d,r9d                                   
  bc03e68  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc03e6e  int3                                          
  bc03e6f  int3                                          
  bc03e70  push rbp                                      
  bc03e71  push r15                                      
  bc03e73  push r14                                      
  bc03e75  push r12                                      
  bc03e77  push rsi                                      
  bc03e78  push rdi                                      
  bc03e79  push rbx                                      
  bc03e7a  sub rsp,0x40                                  
  bc03e7e  lea rbp,[rsp+0x40]                            
  bc03e83  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bc03e8b  mov rdi,r9                                    
  bc03e8e  mov rsi,r8                                    
  bc03e91  mov r14,rcx                                   
  bc03e94  xorps xmm0,xmm0                               
  bc03e97  movups [rcx+0x18],xmm0                        
  bc03e9b  movups [rcx+8],xmm0                           
  bc03e9f  mov qword ptr [rcx+0x28],0xF                  
  bc03ea7  mov qword ptr [rcx+0x30],0                    
  bc03eaf  lea rax,[0xF43EA70]                           ; [data_f43ea70]
  bc03eb6  mov [rcx],rax                                 
  bc03eb9  lea r15,[rcx+0x38]                            
  bc03ebd  mov qword ptr [rcx+0x70],0                    
  bc03ec5  mov rcx,[rdx+0x38]                            
  bc03ec9  test rcx,rcx                                  
  bc03ecc  je short 0xBC03F14                            ; -> loc_bc03f14
  bc03ece  mov rbx,rdx                                   
  bc03ed1  cmp rcx,rdx                                   
  bc03ed4  je short 0xBC03EDC                            ; -> loc_bc03edc
  bc03ed6  mov [r14+0x70],rcx                            
  bc03eda  jmp short 0xBC03F0C                           ; -> loc_bc03f0c

loc_bc03edc:  ; from bc03ed4
  bc03edc  mov rax,[rcx]                                 
  bc03edf  mov rax,[rax+8]                               
  bc03ee3  mov rdx,r15                                   
  bc03ee6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc03eec  mov [r14+0x70],rax                            
  bc03ef0  mov rcx,[rbx+0x38]                            
  bc03ef4  test rcx,rcx                                  
  bc03ef7  je short 0xBC03F14                            ; -> loc_bc03f14
  bc03ef9  cmp rcx,rbx                                   
  bc03efc  setne dl                                      
  bc03eff  mov rax,[rcx]                                 
  bc03f02  mov rax,[rax+0x20]                            
  bc03f06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc03f0c:  ; from bc03eda
  bc03f0c  mov qword ptr [rbx+0x38],0                    

loc_bc03f14:  ; from bc03ecc, bc03ef7
  bc03f14  mov [rbp-0x20],r15                            
  bc03f18  lea r15,[r14+0x78]                            
  bc03f1c  mov rcx,r15                                   
  bc03f1f  mov rdx,rdi                                   
  bc03f22  mov [rbp-0x10],r14                            
  bc03f26  call 0x56C9FC0                                ; -> sub_56c9fc0
  bc03f2b  nop                                           
  bc03f2c  mov r14,[rbp-0x10]                            
  bc03f30  mov byte ptr [r14+0x380],0xFF                 
  bc03f38  movzx eax,byte ptr [rdi+0x308]                
  bc03f3f  movzx ecx,al                                  
  bc03f42  cmp ecx,1                                     
  bc03f45  jg 0xBC04065                                  ; -> loc_bc04065
  bc03f4b  test ecx,ecx                                  
  bc03f4d  jne 0xBC0407A                                 ; -> loc_bc0407a
  bc03f53  movss xmm0,[rdi+0x2C8]                        
  bc03f5b  movss [r14+0x340],xmm0                        
  bc03f64  movss xmm0,[rdi+0x2CC]                        
  bc03f6c  movss [r14+0x344],xmm0                        
  bc03f75  movss xmm0,[rdi+0x2D0]                        
  bc03f7d  movss [r14+0x348],xmm0                        
  bc03f86  movss xmm0,[rdi+0x2D4]                        
  bc03f8e  movss [r14+0x34C],xmm0                        
  bc03f97  movss xmm0,[rdi+0x2D8]                        
  bc03f9f  movss [r14+0x350],xmm0                        
  bc03fa8  movss xmm0,[rdi+0x2DC]                        
  bc03fb0  movss [r14+0x354],xmm0                        
  bc03fb9  movss xmm0,[rdi+0x2E0]                        
  bc03fc1  movss [r14+0x358],xmm0                        
  bc03fca  movss xmm0,[rdi+0x2E4]                        
  bc03fd2  movss [r14+0x35C],xmm0                        
  bc03fdb  movss xmm0,[rdi+0x2E8]                        
  bc03fe3  movss [r14+0x360],xmm0                        
  bc03fec  movss xmm0,[rdi+0x2EC]                        
  bc03ff4  movss [r14+0x364],xmm0                        
  bc03ffd  movss xmm0,[rdi+0x2F0]                        
  bc04005  movss [r14+0x368],xmm0                        
  bc0400e  movss xmm0,[rdi+0x2F4]                        
  bc04016  movss [r14+0x36C],xmm0                        
  bc0401f  movss xmm0,[rdi+0x2F8]                        
  bc04027  movss [r14+0x370],xmm0                        
  bc04030  movss xmm0,[rdi+0x2FC]                        
  bc04038  movss [r14+0x374],xmm0                        
  bc04041  movss xmm0,[rdi+0x300]                        
  bc04049  movss [r14+0x378],xmm0                        
  bc04052  movss xmm0,[rdi+0x304]                        
  bc0405a  movss [r14+0x37C],xmm0                        
  bc04063  jmp short 0xBC040AC                           ; -> loc_bc040ac

loc_bc04065:  ; from bc03f45
  bc04065  cmp ecx,2                                     
  bc04068  jne short 0xBC040B3                           ; -> loc_bc040b3
  bc0406a  mov rcx,[rdi+0x2C8]                           
  bc04071  mov [r14+0x340],rcx                           
  bc04078  jmp short 0xBC040AC                           ; -> loc_bc040ac

loc_bc0407a:  ; from bc03f4d
  bc0407a  mov rcx,[rdi+0x2D8]                           
  bc04081  mov qword ptr [rdi+0x2D8],0                   
  bc0408c  movups xmm0,[rdi+0x2C8]                       
  bc04093  xorps xmm1,xmm1                               
  bc04096  movups [rdi+0x2C8],xmm1                       
  bc0409d  movups [r14+0x340],xmm0                       
  bc040a5  mov [r14+0x350],rcx                           

loc_bc040ac:  ; from bc04063, bc04078
  bc040ac  mov [r14+0x380],al                            

loc_bc040b3:  ; from bc04068
  bc040b3  xorps xmm0,xmm0                               
  bc040b6  movups [r14+0x398],xmm0                       
  bc040be  movups [r14+0x388],xmm0                       
  bc040c6  mov rdi,[rsi+8]                               
  bc040ca  test rdi,rdi                                  
  bc040cd  js 0xBC041C6                                  ; -> loc_bc041c6
  bc040d3  lea rbx,[r14+0x388]                           
  bc040da  mov rsi,[rsi]                                 
  bc040dd  mov r12d,0xF                                  
  bc040e3  cmp rdi,0x10                                  
  bc040e7  jb short 0xBC04162                            ; -> loc_bc04162
  bc040e9  mov [rbp-0x18],r15                            
  bc040ed  mov rdx,rdi                                   
  bc040f0  or rdx,0xF                                    
  bc040f4  cmp rdx,0x17                                  
  bc040f8  mov r12d,0x16                                 
  bc040fe  cmovae r12,rdx                                
  bc04102  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc04109  mov rax,[rcx]                                 
  bc0410c  mov rax,[rax+8]                               
  bc04110  cmp rdx,0xFFF                                 
  bc04117  jb short 0xBC04141                            ; -> loc_bc04141
  bc04119  lea r15,[r12+0x28]                            
  bc0411e  mov rdx,r15                                   
  bc04121  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc04127  nop                                           
  bc04128  mov r14,rax                                   
  bc0412b  test rax,rax                                  
  bc0412e  je short 0xBC041AA                            ; -> loc_bc041aa

loc_bc04130:  ; from bc041b3
  bc04130  mov rax,r14                                   
  bc04133  add r14,0x27                                  
  bc04137  and r14,0xFFFFFFFFFFFFFFE0                    
  bc0413b  mov [r14-8],rax                               
  bc0413f  jmp short 0xBC04158                           ; -> loc_bc04158

loc_bc04141:  ; from bc04117
  bc04141  lea r15,[r12+1]                               
  bc04146  mov rdx,r15                                   
  bc04149  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc0414f  nop                                           
  bc04150  mov r14,rax                                   
  bc04153  test rax,rax                                  
  bc04156  je short 0xBC041B8                            ; -> loc_bc041b8

loc_bc04158:  ; from bc0413f, bc041c4
  bc04158  mov [rbx],r14                                 
  bc0415b  mov rbx,r14                                   
  bc0415e  mov r14,[rbp-0x10]                            

loc_bc04162:  ; from bc040e7
  bc04162  mov [r14+0x398],rdi                           
  bc04169  mov [r14+0x3A0],r12                           
  bc04170  mov rcx,rbx                                   
  bc04173  mov rdx,rsi                                   
  bc04176  mov r8,rdi                                    
  bc04179  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bc0417e  mov byte ptr [rbx+rdi],0                      
  bc04182  xorps xmm0,xmm0                               
  bc04185  movups [r14+0x3A8],xmm0                       
  bc0418d  mov qword ptr [r14+0x3B8],0                   
  bc04198  mov rax,r14                                   
  bc0419b  add rsp,0x40                                  
  bc0419f  pop rbx                                       
  bc041a0  pop rdi                                       
  bc041a1  pop rsi                                       
  bc041a2  pop r12                                       
  bc041a4  pop r14                                       
  bc041a6  pop r15                                       
  bc041a8  pop rbp                                       
  bc041a9  ret                                           

loc_bc041aa:  ; from bc0412e
  bc041aa  mov rcx,r15                                   
  bc041ad  call 0x9BC830                                 ; -> sub_9bc830
  bc041b2  nop                                           
  bc041b3  jmp 0xBC04130                                 ; -> loc_bc04130

loc_bc041b8:  ; from bc04156
  bc041b8  mov rcx,r15                                   
  bc041bb  call 0x9BC830                                 ; -> sub_9bc830
  bc041c0  nop                                           
  bc041c1  xor r14d,r14d                                 
  bc041c4  jmp short 0xBC04158                           ; -> loc_bc04158

loc_bc041c6:  ; from bc040cd
  bc041c6  mov [rbp-0x18],r15                            
  bc041ca  call 0x75720                                  ; -> sub_75720
  bc041cf  nop                                           
  bc041d0  int3                                          
  bc041d1  nop [rax+rax]                                 ; R ret@75720+0x0+idx
  bc041e0  mov [rsp+0x10],rdx                            
  bc041e5  push rbp                                      
  bc041e6  push r15                                      
  bc041e8  push r14                                      
  bc041ea  push r12                                      
  bc041ec  push rsi                                      
  bc041ed  push rdi                                      
  bc041ee  push rbx                                      
  bc041ef  sub rsp,0x20                                  
  bc041f3  lea rbp,[rdx+0x40]                            
  bc041f7  mov rcx,[rbp-0x18]                            
  bc041fb  call 0xBC03DE0                                ; -> sub_bc03de0
  bc04200  nop                                           
  bc04201  add rsp,0x20                                  
  bc04205  pop rbx                                       
  bc04206  pop rdi                                       
  bc04207  pop rsi                                       
  bc04208  pop r12                                       
  bc0420a  pop r14                                       
  bc0420c  pop r15                                       
  bc0420e  pop rbp                                       
  bc0420f  ret                                           
  bc04210  mov [rsp+0x10],rdx                            
  bc04215  push rbp                                      
  bc04216  push r15                                      
  bc04218  push r14                                      
  bc0421a  push r12                                      
  bc0421c  push rsi                                      
  bc0421d  push rdi                                      
  bc0421e  push rbx                                      
  bc0421f  sub rsp,0x20                                  
  bc04223  lea rbp,[rdx+0x40]                            
  bc04227  mov rax,[rbp-0x10]                            
  bc0422b  mov rsi,rax                                   
  bc0422e  mov rcx,[rax+0x70]                            
  bc04232  test rcx,rcx                                  
  bc04235  je short 0xBC04253                            ; -> loc_bc04253
  bc04237  cmp rcx,[rbp-0x20]                            
  bc0423b  setne dl                                      
  bc0423e  mov rax,[rcx]                                 
  bc04241  mov rax,[rax+0x20]                            
  bc04245  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc0424b  mov qword ptr [rsi+0x70],0                    

loc_bc04253:  ; from bc04235
  bc04253  mov rcx,rsi                                   
  bc04256  call 0x568B950                                ; -> sub_568b950
  bc0425b  nop                                           
  bc0425c  add rsp,0x20                                  
  bc04260  pop rbx                                       
  bc04261  pop rdi                                       
  bc04262  pop rsi                                       
  bc04263  pop r12                                       
  bc04265  pop r14                                       
  bc04267  pop r15                                       
  bc04269  pop rbp                                       
  bc0426a  ret                                           
  bc0426b  int3                                          
  bc0426c  int3                                          
  bc0426d  int3                                          
  bc0426e  int3                                          
  bc0426f  int3                                          
  bc04270  push rsi                                      
  bc04271  push rdi                                      
  bc04272  sub rsp,0x28                                  
  bc04276  mov rsi,rcx                                   
  bc04279  mov rax,[rdx]                                 
  bc0427c  mov [rcx+0x3A8],rax                           
  bc04283  mov rax,[rdx+0x10]                            
  bc04287  test rax,rax                                  
  bc0428a  je short 0xBC04296                            ; -> loc_bc04296
  bc0428c  lock inc dword ptr [rax+8]                    
  bc04290  mov rax,[rdx+0x10]                            
  bc04294  jmp short 0xBC04298                           ; -> loc_bc04298

loc_bc04296:  ; from bc0428a
  bc04296  xor eax,eax                                   

loc_bc04298:  ; from bc04294
  bc04298  mov rcx,[rdx+8]                               
  bc0429c  mov [rsi+0x3B0],rcx                           
  bc042a3  mov rdi,[rsi+0x3B8]                           
  bc042aa  mov [rsi+0x3B8],rax                           
  bc042b1  test rdi,rdi                                  
  bc042b4  je short 0xBC042E1                            ; -> loc_bc042e1
  bc042b6  lock dec dword ptr [rdi+8]                    
  bc042ba  jne short 0xBC042E1                           ; -> loc_bc042e1
  bc042bc  mov rax,[rdi]                                 
  bc042bf  mov rax,[rax]                                 
  bc042c2  mov rcx,rdi                                   
  bc042c5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc042cb  lock dec dword ptr [rdi+0xC]                  
  bc042cf  jne short 0xBC042E1                           ; -> loc_bc042e1
  bc042d1  mov rax,[rdi]                                 
  bc042d4  mov rax,[rax+8]                               
  bc042d8  mov rcx,rdi                                   
  bc042db  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc042e1:  ; from bc042b4, bc042ba, bc042cf
  bc042e1  mov rax,[rsi+0x3B0]                           
  bc042e8  mov rcx,[rax+0x10]                            
  bc042ec  movzx edx,word ptr [rax+8]                    
  bc042f0  lea r8,[0xBC04530]                            ; [sub_bc04530]
  bc042f7  mov r9,rsi                                    
  bc042fa  add rsp,0x28                                  
  bc042fe  pop rdi                                       
  bc042ff  pop rsi                                       
  bc04300  jmp 0xBC61560                                 ; -> sub_bc61560
  ... (--max 400)
```

## CALLERS
```
  0xbb84ee0 sub_bb84ee0 size 0x5bc4
  0xbb8be30 sub_bb8be30 size 0xa4
  0xbbbfc50 sub_bbbfc50 size 0x879b
  0xbbc8e30 sub_bbc8e30 size 0x73
  0xbc02d20 sub_bc02d20 size 0x9ed
  0xbc03840 sub_bc03840 size 0x54
  0xbc37320 sub_bc37320 size 0x784
  0xbc37bb0 sub_bc37bb0 size 0x54
  0xbc81a40 sub_bc81a40 size 0x794
  0xbc822e0 sub_bc822e0 size 0x54
  0xbc88560 sub_bc88560 size 0xf77
  0xbc89950 sub_bc89950 size 0xf7
  0xbc98310 sub_bc98310 size 0x1b2a
  0xbc9a710 sub_bc9a710 size 0xc9
  0xbc9c990 sub_bc9c990 size 0x7c7
  0xbc9d260 sub_bc9d260 size 0x54
  0xbc9d7a0 sub_bc9d7a0 size 0x67db
  0xbca6a50 sub_bca6a50 size 0xdf
  0xbcacd90 sub_bcacd90 size 0x4f7b
  0xbcb2dd0 sub_bcb2dd0 size 0x8b
  0xbcdd3c0 sub_bcdd3c0 size 0x73c
  0xbcddc00 sub_bcddc00 size 0x54
  0xe920bb0 sub_e920bb0 size 0x2459
  0xe9231e0 sub_e9231e0 size 0x73
  -- 24 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x56c9740   sub_56c9740       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56c9740.cpp;src\client\features\render\native\helpers\sub_56c9740.h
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

