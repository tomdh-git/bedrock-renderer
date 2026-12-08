# ctxpack build 0x4dedd00

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=4dedd00.md:b9f8efb85c663ee74bd0fdf03bfd2ead6497c7e04bb8e06d97710b0c39922a0d,liftsrc=sub_4dedd00.cpp:adaafd8c7c99dd8277affaf1bda31b9ff69e8ec2762987d3776f866fb6e06bbe,liftsrc=sub_4dedd00.h:1c0eca7afdab3f0bbc0626e8f73eb34ff47cbbbea9ebafaf91613a4d29f04dcb,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0x4dedd00
  size       : 0x1cd (461 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 16

## EXACT LISTING (0x4dedd00..0x4dedecd)
```
sub_4dedd00  [0x4dedd00..0x4defd00)  size 0x2000  25 xrefs in
  4dedd00  push rbp                                      
  4dedd01  push rsi                                      
  4dedd02  push rdi                                      
  4dedd03  push rbx                                      
  4dedd04  sub rsp,0x98                                  
  4dedd0b  lea rbp,[rsp+0x80]                            
  4dedd13  mov qword ptr [rbp+0x10],0xFFFFFFFFFFFFFFFE   
  4dedd1b  mov rsi,rcx                                   
  4dedd1e  xorps xmm0,xmm0                               
  4dedd21  movaps [rbp],xmm0                             
  4dedd25  mov rcx,[rcx+0x48]                            ; R a0+0x48
  4dedd29  test rcx,rcx                                  
  4dedd2c  je 0x4DEDE68                                  ; -> loc_4dede68
  4dedd32  mov eax,[rcx+8]                               ; R *(a0+0x48)+0x8
  4dedd35  nop [rax+rax]                                 ; R *(*(a0+0x48)+0x8)+0x0+idx

loc_4dedd40:  ; from 4dedd4e
  4dedd40  test eax,eax                                  
  4dedd42  je short 0x4DEDD66                            ; -> loc_4dedd66
  4dedd44  lea r8d,[rax+1]                               ; R *(*(a0+0x48)+0x8)+0x1
  4dedd48  lock cmpxchg [rcx+8],r8d                      ; R *(a0+0x48)+0x8
  4dedd4e  jne short 0x4DEDD40                           ; -> loc_4dedd40
  4dedd50  movups xmm0,[rsi+0x40]                        ; R a0+0x40
  4dedd54  mov rdi,[rsi+0x40]                            ; R a0+0x40
  4dedd58  movaps [rbp],xmm0                             
  4dedd5c  test rdi,rdi                                  
  4dedd5f  jne short 0x4DEDD73                           ; -> loc_4dedd73
  4dedd61  jmp 0x4DEDE68                                 ; -> loc_4dede68

loc_4dedd66:  ; from 4dedd42
  4dedd66  mov rdi,[rbp]                                 
  4dedd6a  test rdi,rdi                                  
  4dedd6d  je 0x4DEDE68                                  ; -> loc_4dede68

loc_4dedd73:  ; from 4dedd5f
  4dedd73  mov rcx,[rsi+0x60]                            
  4dedd77  sub rcx,[rsi+0x58]                            
  4dedd7b  mov rax,[rsi+0xA8]                            
  4dedd82  shr rcx,2                                     
  4dedd86  imul ecx,0xAAAAAAAB                           
  4dedd8c  mov r8,0x100000000                            
  4dedd96  or r8,rcx                                     
  4dedd99  mov [rsi+0x1D0],r8                            
  4dedda0  sub rax,[rsi+0xA0]                            
  4dedda7  sar rax,2                                     
  4deddab  mov rcx,rax                                   
  4deddae  shr rcx,0x20                                  
  4deddb2  jne 0x4DEDEA9                                 ; -> loc_4dedea9
  4deddb8  lea rbx,[rsi+0x50]                            
  4deddbc  mov [rsi+0x10],eax                            
  4deddbf  lea rax,[rsi+0x1D8]                           
  4deddc6  movups xmm0,[rdx]                             
  4deddc9  movups xmm1,[rdx+0x10]                        
  4deddcd  movups xmm2,[rdx+0x20]                        
  4deddd1  movups xmm3,[rdx+0x30]                        
  4deddd5  movups [rsi+0x1D8],xmm0                       
  4dedddc  movups [rsi+0x1E8],xmm1                       
  4dedde3  movups [rsi+0x1F8],xmm2                       
  4deddea  movups [rsi+0x208],xmm3                       
  4deddf1  movups xmm0,[rdx+0x40]                        
  4deddf5  movups [rsi+0x218],xmm0                       
  4deddfc  movups xmm0,[rdx+0x50]                        
  4dede00  movups [rsi+0x228],xmm0                       
  4dede07  movups xmm0,[rdx+0x5E]                        
  4dede0b  movups [rsi+0x236],xmm0                       
  4dede12  mov byte ptr [rbp-8],0                        
  4dede16  mov byte ptr [rbp-0x38],0                     
  4dede1a  lea r9,[rsi+0x14]                             
  4dede1e  lea r8,[rsi+0x248]                            
  4dede25  lea rcx,[rbp-0x18]                            
  4dede29  mov [rsp+0x28],rcx                            
  4dede2e  lea rcx,[rbp-0x48]                            
  4dede32  mov [rsp+0x20],rcx                            
  4dede37  mov rcx,rbx                                   
  4dede3a  mov rdx,rax                                   
  4dede3d  call 0x4DEADD0                                ; -> sub_4deadd0
  4dede42  nop                                           
  4dede43  mov rcx,rbx                                   
  4dede46  call 0x4DECC10                                ; -> sub_4decc10
  4dede4b  cmp byte ptr [rsi+0x38],0                     
  4dede4f  jne short 0x4DEDE68                           ; -> loc_4dede68
  4dede51  xorps xmm0,xmm0                               
  4dede54  movaps [rbp-0x30],xmm0                        
  4dede58  lea r8,[rbp-0x30]                             
  4dede5c  mov rcx,rsi                                   
  4dede5f  mov rdx,rdi                                   
  4dede62  call 0x4DE88B0                                ; -> sub_4de88b0
  4dede67  nop                                           

loc_4dede68:  ; from 4dedd2c, 4dedd61, 4dedd6d, 4dede4f
  4dede68  mov rsi,[rbp+8]                               
  4dede6c  test rsi,rsi                                  
  4dede6f  je short 0x4DEDE9D                            ; -> loc_4dede9d
  4dede71  lock dec dword ptr [rsi+8]                    
  4dede75  jne short 0x4DEDE9D                           ; -> loc_4dede9d
  4dede77  mov rax,[rsi]                                 
  4dede7a  mov rax,[rax]                                 
  4dede7d  mov rcx,rsi                                   
  4dede80  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dede86  lock dec dword ptr [rsi+0xC]                  
  4dede8a  jne short 0x4DEDE9D                           ; -> loc_4dede9d
  4dede8c  mov rax,[rsi]                                 
  4dede8f  mov rax,[rax+8]                               
  4dede93  mov rcx,rsi                                   
  4dede96  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dede9c  nop                                           

loc_4dede9d:  ; from 4dede6f, 4dede75, 4dede8a
  4dede9d  add rsp,0x98                                  
  4dedea4  pop rbx                                       
  4dedea5  pop rdi                                       
  4dedea6  pop rsi                                       
  4dedea7  pop rbp                                       
  4dedea8  ret                                           

loc_4dedea9:  ; from 4deddb2
  4dedea9  xorps xmm0,xmm0                               
  4dedeac  movups [rbp-0x10],xmm0                        
  4dedeb0  lea rax,[0xF08E738]                           ; [data_f08e738]
  4dedeb7  mov [rbp-0x18],rax                            
  4dedebb  lea rdx,[0xFB3B080]                           ; [data_fb3b080]
  4dedec2  lea rcx,[rbp-0x18]                            
  4dedec6  call 0xEEC6D80                                ; -> sub_eec6d80
  4dedecb  nop                                           
  4dedecc  int3                                          
  4dedecd  nop [rax]                                     ; R ret@eec6d80+0x0
  4deded0  mov [rsp+0x10],rdx                            
  4deded5  push rbp                                      
  4deded6  push rsi                                      
  4deded7  push rdi                                      
  4deded8  push rbx                                      
  4deded9  sub rsp,0x38                                  
  4dededd  lea rbp,[rdx+0x80]                            
  4dedee4  mov rcx,rbp                                   
  4dedee7  call 0x7E6D0                                  ; -> sub_7e6d0
  4dedeec  nop                                           
  4dedeed  add rsp,0x38                                  
  4dedef1  pop rbx                                       
  4dedef2  pop rdi                                       
  4dedef3  pop rsi                                       
  4dedef4  pop rbp                                       
  4dedef5  ret                                           
  4dedef6  int3                                          
  4dedef7  int3                                          
  4dedef8  int3                                          
  4dedef9  int3                                          
  4dedefa  int3                                          
  4dedefb  int3                                          
  4dedefc  int3                                          
  4dedefd  int3                                          
  4dedefe  int3                                          
  4dedeff  int3                                          
  4dedf00  push rbp                                      
  4dedf01  push r15                                      
  4dedf03  push r14                                      
  4dedf05  push r13                                      
  4dedf07  push r12                                      
  4dedf09  push rsi                                      
  4dedf0a  push rdi                                      
  4dedf0b  push rbx                                      
  4dedf0c  sub rsp,0x1F8                                 
  4dedf13  lea rbp,[rsp+0x80]                            
  4dedf1b  movaps [rbp+0x160],xmm6                       
  4dedf22  mov qword ptr [rbp+0x158],0xFFFFFFFFFFFFFFFE  
  4dedf2d  mov rsi,rdx                                   
  4dedf30  cmp byte ptr [rcx+0x238],0                    
  4dedf37  je 0x4DEDFE6                                  ; -> loc_4dedfe6
  4dedf3d  mov qword ptr [rbp-0x28],0                    
  4dedf45  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  4dedf4c  mov rax,[rcx]                                 
  4dedf4f  mov rax,[rax+8]                               
  4dedf53  mov edx,0x20                                  
  4dedf58  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dedf5e  test rax,rax                                  
  4dedf61  je 0x4DEE642                                  ; -> loc_4dee642

loc_4dedf67:  ; from 4dee652
  4dedf67  mov [rbp-0x30],rax                            
  4dedf6b  mov qword ptr [rbp-0x20],0x13                 
  4dedf73  mov qword ptr [rbp-0x18],0x1F                 
  4dedf7b  mov ecx,[0xF58B3C5]                           ; [data_f58b3c5] "tion"
  4dedf81  mov [rax+0xF],ecx                             
  4dedf84  movdqu xmm0,[0xF58B3B6]                       ; [data_f58b3b6] "Unnamed Transaction"
  4dedf8c  movdqu [rax],xmm0                             
  4dedf90  mov byte ptr [rax+0x13],0                     
  4dedf94  lea rcx,[0x124793F8]                          ; [data_124793f8]
  4dedf9b  lea rdx,[0x1287EBE0]                          ; [data_1287ebe0]
  4dedfa2  call 0xEEC6E70                                ; -> sub_eec6e70
  4dedfa7  mov rdi,rax                                   
  4dedfaa  pxor xmm0,xmm0                                
  4dedfae  movdqa [rbp+0xC0],xmm0                        
  4dedfb6  mov rcx,rax                                   
  4dedfb9  call 0xEEC7570                                ; -> sub_eec7570
  4dedfbe  test rax,rax                                  
  4dedfc1  js 0x4DEE6B0                                  ; -> loc_4dee6b0
  4dedfc7  mov rbx,rax                                   
  4dedfca  cmp rax,0x10                                  
  4dedfce  jae 0x4DEE142                                 ; -> loc_4dee142
  4dedfd4  lea r14,[rbp+0xC0]                            
  4dedfdb  mov r12d,0xF                                  
  4dedfe1  jmp 0x4DEE1BC                                 ; -> loc_4dee1bc

loc_4dedfe6:  ; from 4dedf37
  4dedfe6  mov rbx,r8                                    
  4dedfe9  mov rdi,rcx                                   
  4dedfec  pxor xmm0,xmm0                                
  4dedff0  movdqa [rbp+0x130],xmm0                       
  4dedff8  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  4dedfff  mov rax,[rcx]                                 
  4dee002  mov rax,[rax+8]                               
  4dee006  mov edx,0x30                                  
  4dee00b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dee011  nop                                           
  4dee012  mov r14,rax                                   
  4dee015  test rax,rax                                  
  4dee018  je 0x4DEE657                                  ; -> loc_4dee657

loc_4dee01e:  ; from 4dee662
  4dee01e  mov rax,0x100000001                           
  4dee028  mov [r14+8],rax                               
  4dee02c  lea rax,[0xF2156A0]                           ; [data_f2156a0]
  4dee033  mov [r14],rax                                 
  4dee036  lea rax,[r14+0x10]                            
  4dee03a  mov [rbp+0x128],rax                           
  4dee041  pxor xmm0,xmm0                                
  4dee045  movdqu [r14+0x10],xmm0                        
  4dee04b  mov [rbp+0x150],r14                           
  4dee052  mov dword ptr [r14+0x1F],0                    
  4dee05a  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  4dee061  mov rax,[rcx]                                 
  4dee064  mov rax,[rax+8]                               
  4dee068  mov edx,0x30                                  
  4dee06d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dee073  nop                                           
  4dee074  mov r14,rax                                   
  4dee077  test rax,rax                                  
  4dee07a  je 0x4DEE667                                  ; -> loc_4dee667

loc_4dee080:  ; from 4dee672
  4dee080  mov byte ptr [r14+0x28],0                     
  4dee085  mov r12,[rbp+0x150]                           
  4dee08c  mov [r12+0x28],r14                            
  4dee091  mov r13,[rbp+0x128]                           
  4dee098  mov [rbp+0x130],r13                           
  4dee09f  mov [rbp+0x138],r12                           
  4dee0a6  lea rdx,[rbp+0x130]                           
  4dee0ad  mov rcx,rdi                                   
  4dee0b0  call 0x4E01DE0                                ; -> sub_4e01de0
  4dee0b5  nop                                           
  4dee0b6  mov r15,r12                                   
  4dee0b9  add r15,0xC                                   
  4dee0bd  lea rax,[0xF2156E8]                           ; [data_f2156e8]
  4dee0c4  mov [rbp+0xE0],rax                            
  4dee0cb  movdqu xmm0,[rbx]                             
  4dee0cf  movups xmm1,[rbx+0x10]                        
  4dee0d3  movdqu [rbp+0xE8],xmm0                        
  4dee0db  movups [rbp+0xF8],xmm1                        
  4dee0e2  add rdi,0x228                                 
  4dee0e9  lock inc dword ptr [r12+0xC]                  
  4dee0ef  lea r14,[0xF2156D8]                           ; [data_f2156d8]
  4dee0f6  mov [rbp-0x30],r14                            
  4dee0fa  mov [rbp-0x28],r13                            
  4dee0fe  mov [rbp-0x20],r12                            
  4dee102  lock inc dword ptr [r12+0xC]                  
  4dee108  mov rax,[rbp+0xE0]                            
  4dee10f  lea rbx,[rbp-0x18]                            
  4dee113  xorps xmm6,xmm6                               
  4dee116  movups [rbp-0x18],xmm6                        
  4dee11a  test rax,rax                                  
  4dee11d  je 0x4DEE49F                                  ; -> loc_4dee49f
  4dee123  mov rax,[rax]                                 
  4dee126  lea rcx,[rbp+0xE0]                            
  4dee12d  mov rdx,rbx                                   
  4dee130  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dee136  mov rax,[rbp+0xE0]                            
  4dee13d  jmp 0x4DEE4A1                                 ; -> loc_4dee4a1

loc_4dee142:  ; from 4dedfce
  4dee142  mov rdx,rbx                                   
  4dee145  or rdx,0xF                                    
  4dee149  cmp rdx,0x17                                  
  4dee14d  mov r12d,0x16                                 
  4dee153  cmovae r12,rdx                                
  4dee157  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  4dee15e  mov rax,[rcx]                                 
  4dee161  mov rax,[rax+8]                               
  4dee165  cmp rdx,0xFFF                                 
  4dee16c  jb short 0x4DEE19A                            ; -> loc_4dee19a
  4dee16e  lea r15,[r12+0x28]                            
  4dee173  mov rdx,r15                                   
  4dee176  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dee17c  nop                                           
  4dee17d  mov r14,rax                                   
  4dee180  test rax,rax                                  
  4dee183  je 0x4DEE677                                  ; -> loc_4dee677

loc_4dee189:  ; from 4dee680
  4dee189  mov rax,r14                                   
  4dee18c  add r14,0x27                                  
  4dee190  and r14,0xFFFFFFFFFFFFFFE0                    
  4dee194  mov [r14-8],rax                               
  4dee198  jmp short 0x4DEE1B5                           ; -> loc_4dee1b5

loc_4dee19a:  ; from 4dee16c
  4dee19a  lea r15,[r12+1]                               
  4dee19f  mov rdx,r15                                   
  4dee1a2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  4dee1a8  nop                                           
  4dee1a9  mov r14,rax                                   
  4dee1ac  test rax,rax                                  
  4dee1af  je 0x4DEE685                                  ; -> loc_4dee685

loc_4dee1b5:  ; from 4dee198, 4dee691
  4dee1b5  mov [rbp+0xC0],r14                            

loc_4dee1bc:  ; from 4dedfe1
  4dee1bc  mov [rbp+0xD0],rbx                            
  4dee1c3  mov [rbp+0xD8],r12                            
  4dee1ca  mov rcx,r14                                   
  4dee1cd  mov rdx,rdi                                   
  4dee1d0  mov r8,rbx                                    
  4dee1d3  call 0xEEC6EC0                                ; -> sub_eec6ec0
  4dee1d8  mov byte ptr [r14+rbx],0                      
  4dee1dd  pxor xmm0,xmm0                                
  4dee1e1  movdqa [rbp+0xA0],xmm0                        
  4dee1e9  mov qword ptr [rbp+0xB0],1                    
  4dee1f4  mov qword ptr [rbp+0xB8],0xF                  
  4dee1ff  mov byte ptr [rbp+0xA0],0x3C                  
  4dee206  lea rdi,[rbp+0x130]                           
  4dee20d  lea r8,[rbp+0xA0]                             
  4dee214  lea r9,[rbp+0xC0]                             
  4dee21b  mov rcx,rdi                                   
  4dee21e  call 0x11D1F0                                 ; -> sub_11d1f0
  4dee223  nop                                           
  4dee224  mov rax,[rbp+0x140]                           
  4dee22b  mov rcx,[rbp+0x148]                           
  4dee232  mov rdx,rcx                                   
  4dee235  sub rdx,rax                                   
  4dee238  cmp rdx,2                                     
  4dee23c  jae short 0x4DEE265                           ; -> loc_4dee265
  4dee23e  mov qword ptr [rsp+0x20],2                    
  4dee247  lea r9,[0xF8407B6]                            ; [data_f8407b6]
  4dee24e  lea rcx,[rbp+0x130]                           
  4dee255  mov edx,2                                     
  4dee25a  call 0xA0850                                  ; -> sub_a0850
  4dee25f  nop                                           
  4dee260  mov rdi,rax                                   
  4dee263  jmp short 0x4DEE28B                           ; -> loc_4dee28b

loc_4dee265:  ; from 4dee23c
  4dee265  lea rdx,[rax+2]                               
  4dee269  mov [rbp+0x140],rdx                           
  4dee270  mov rdx,rdi                                   
  4dee273  cmp rcx,0x10                                  
  4dee277  jb short 0x4DEE280                            ; -> loc_4dee280
  4dee279  mov rdx,[rbp+0x130]                           

loc_4dee280:  ; from 4dee277
  4dee280  mov word ptr [rdx+rax],0x203E                 
  4dee286  mov byte ptr [rdx+rax+2],0                    

loc_4dee28b:  ; from 4dee263
  4dee28b  movdqu xmm0,[rdi]                             
  4dee28f  movups xmm1,[rdi+0x10]                        
  4dee293  movaps [rbp+0xF0],xmm1                        
  4dee29a  movdqa [rbp+0xE0],xmm0                        
  4dee2a2  mov qword ptr [rdi+0x10],0                    
  4dee2aa  mov qword ptr [rdi+0x18],0xF                  
  4dee2b2  mov byte ptr [rdi],0                          
  4dee2b5  lea rcx,[rbp-0x50]                            
  4dee2b9  lea r8,[rbp+0xE0]                             
  4dee2c0  lea r9,[rbp-0x30]                             
  4dee2c4  call 0x11D1F0                                 ; -> sub_11d1f0
  4dee2c9  nop                                           
  4dee2ca  mov rax,[rbp+0xF8]                            
  4dee2d1  cmp rax,0x10                                  
  4dee2d5  jb short 0x4DEE30F                            ; -> loc_4dee30f
  4dee2d7  mov rcx,[rbp+0xE0]                            
  4dee2de  lea rdx,[rax+1]                               
  4dee2e2  cmp rdx,0x1000                                
  4dee2e9  jb short 0x4DEE30A                            ; -> loc_4dee30a
  4dee2eb  mov r8,[rcx-8]                                
  4dee2ef  add rcx,0xFFFFFFFFFFFFFFF8                    
  4dee2f3  sub rcx,r8                                    
  4dee2f6  cmp rcx,0x20                                  
  4dee2fa  jae 0x4DEE696                                 ; -> loc_4dee696
  4dee300  add rax,0x28                                  
  4dee304  mov rdx,rax                                   
  4dee307  mov rcx,r8                                    

loc_4dee30a:  ; from 4dee2e9
  4dee30a  call 0xE935700                                ; -> sub_e935700

loc_4dee30f:  ; from 4dee2d5
  4dee30f  mov qword ptr [rbp+0xF0],0                    
  4dee31a  mov qword ptr [rbp+0xF8],0xF                  
  4dee325  mov byte ptr [rbp+0xE0],0                     
  4dee32c  mov rax,[rbp+0x148]                           
  4dee333  cmp rax,0x10                                  
  4dee337  jb short 0x4DEE371                            ; -> loc_4dee371
  4dee339  mov rcx,[rbp+0x130]                           
  4dee340  lea rdx,[rax+1]                               
  4dee344  cmp rdx,0x1000                                
  4dee34b  jb short 0x4DEE36C                            ; -> loc_4dee36c
  4dee34d  mov r8,[rcx-8]                                
  4dee351  add rcx,0xFFFFFFFFFFFFFFF8                    
  4dee355  sub rcx,r8                                    
  4dee358  cmp rcx,0x20                                  
  4dee35c  jae 0x4DEE696                                 ; -> loc_4dee696
  4dee362  add rax,0x28                                  
  4dee366  mov rdx,rax                                   
  4dee369  mov rcx,r8                                    

loc_4dee36c:  ; from 4dee34b
  4dee36c  call 0xE935700                                ; -> sub_e935700

loc_4dee371:  ; from 4dee337
  4dee371  mov qword ptr [rbp+0x140],0                   
  4dee37c  mov qword ptr [rbp+0x148],0xF                 
  4dee387  mov byte ptr [rbp+0x130],0                    
  4dee38e  mov rax,[rbp+0xB8]                            
  4dee395  cmp rax,0x10                                  
  4dee399  jb short 0x4DEE3D3                            ; -> loc_4dee3d3
  4dee39b  mov rcx,[rbp+0xA0]                            
  4dee3a2  lea rdx,[rax+1]                               
  4dee3a6  cmp rdx,0x1000                                
  4dee3ad  jb short 0x4DEE3CE                            ; -> loc_4dee3ce
  4dee3af  mov r8,[rcx-8]                                
  4dee3b3  add rcx,0xFFFFFFFFFFFFFFF8                    
  4dee3b7  sub rcx,r8                                    
  4dee3ba  cmp rcx,0x20                                  
  4dee3be  jae 0x4DEE696                                 ; -> loc_4dee696
  4dee3c4  add rax,0x28                                  
  4dee3c8  mov rdx,rax                                   
  4dee3cb  mov rcx,r8                                    

loc_4dee3ce:  ; from 4dee3ad
  4dee3ce  call 0xE935700                                ; -> sub_e935700

loc_4dee3d3:  ; from 4dee399
  4dee3d3  mov rax,[rbp+0xD8]                            
  4dee3da  cmp rax,0x10                                  
  4dee3de  jb short 0x4DEE418                            ; -> loc_4dee418
  4dee3e0  mov rcx,[rbp+0xC0]                            
  4dee3e7  lea rdx,[rax+1]                               
  4dee3eb  cmp rdx,0x1000                                
  4dee3f2  jb short 0x4DEE413                            ; -> loc_4dee413
  4dee3f4  mov r8,[rcx-8]                                
  ... (--max 400)
```

## CALLERS
```
  0x6646980 sub_6646980 size 0x9425
  0x66560f0 sub_66560f0 size 0x86be
  0x6664a00 sub_6664a00 size 0x3b10
  0x666aca0 sub_666aca0 size 0x6c7c
  0x6698e30 sub_6698e30 size 0x5fb4
  0x66a6830 sub_66a6830 size 0x2097
  0x66a9d50 sub_66a9d50 size 0x19fd
  0x66b2de0 sub_66b2de0 size 0x47bc
  0x66d0a00 sub_66d0a00 size 0x738b
  0x66d9af0 sub_66d9af0 size 0x8bb7
  0x66e75f0 sub_66e75f0 size 0x1d0c
  0x67375a0 sub_67375a0 size 0x3dfb
  0x673d150 sub_673d150 size 0x3251
  0x67417f0 sub_67417f0 size 0x2cd7
  0x6745440 sub_6745440 size 0x3a5a
  0xbbd7f70 sub_bbd7f70 size 0x17e2
  -- 16 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x4de88b0   sub_4de88b0       unknown     [open]     [proven]  unresolved
  0x4deadd0   sub_4deadd0       unknown     [open]     [proven]  unresolved
  0x4decc10   sub_4decc10       unknown     [open]     [proven]  unresolved
  0xeec6d80   sub_eec6d80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6d80.cpp;src\client\features\render\native\helpers\sub_eec6d80.h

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
  - UNRESOLVED CALL: 0xEEC6D80, caller instruction 0xbcc4144  call 0xEEC6D80, target not in CALLEES list nor native_boundary.tsv (direct call inside branch at 0xbcc4124..0xbcc4144) (from docs\progress\oc_U-EX1.bcc3fa0_r1.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

