# ctxpack build 0xbcd2cd0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcd2cd0.md:ce54095cb3019f3edd6412e8234a6e8ab37d526693bb0c788d169dba8965bc5f,liftsrc=sub_bcd2cd0.cpp:47dae1f2be0ed369899009d6ae748dc8edd5bedf3ffcd019edd25fbb5156f824,liftsrc=sub_bcd2cd0.h:2e62bdd5eff3cad056671a9ebe35e987e0631f6518c0baec6d96586180cc8c54,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcd2cd0
  size       : 0x6f7 (1783 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 6 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbcd2cd0..0xbcd33c7)
```
sub_bcd2cd0  [0xbcd2cd0..0xbcd4cd0)  size 0x2000  2 xrefs in
  bcd2cd0  push rbp                                      
  bcd2cd1  push r15                                      
  bcd2cd3  push r14                                      
  bcd2cd5  push r13                                      
  bcd2cd7  push r12                                      
  bcd2cd9  push rsi                                      
  bcd2cda  push rdi                                      
  bcd2cdb  push rbx                                      
  bcd2cdc  sub rsp,0xD8                                  
  bcd2ce3  lea rbp,[rsp+0x80]                            
  bcd2ceb  movaps [rbp+0x40],xmm7                        
  bcd2cef  movaps [rbp+0x30],xmm6                        
  bcd2cf3  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE   
  bcd2cfb  mov rbx,r9                                    
  bcd2cfe  mov rdi,rdx                                   
  bcd2d01  mov rsi,rcx                                   
  bcd2d04  lea rcx,[rbp-0x40]                            
  bcd2d08  mov rdx,r8                                    
  bcd2d0b  call 0x76A8A0                                 ; -> sub_76a8a0
  bcd2d10  xorps xmm0,xmm0                               
  bcd2d13  movups [rbp-0x10],xmm0                        
  bcd2d17  mov rax,[rbx+8]                               ; R a3+0x8
  bcd2d1b  test rax,rax                                  
  bcd2d1e  je short 0xBCD2D2A                            ; -> loc_bcd2d2a
  bcd2d20  lock inc dword ptr [rax+8]                    ; W *(a3+0x8)+0x8
  bcd2d24  mov r15,[rbx+8]                               ; R a3+0x8
  bcd2d28  jmp short 0xBCD2D2D                           ; -> loc_bcd2d2d

loc_bcd2d2a:  ; from bcd2d1e
  bcd2d2a  xor r15d,r15d                                 

loc_bcd2d2d:  ; from bcd2d28
  bcd2d2d  mov rax,[rbx]                                 
  bcd2d30  mov [rbp-0x10],rax                            
  bcd2d34  mov [rbp-8],r15                               
  bcd2d38  mov r12,[rsi]                                 
  bcd2d3b  mov rax,[rsi+8]                               
  bcd2d3f  mov rbx,[rsi+0x18]                            
  bcd2d43  mov r14,rax                                   
  bcd2d46  sub r14,r12                                   
  bcd2d49  mov r13,r12                                   
  bcd2d4c  test r14,r14                                  
  bcd2d4f  mov [rbp+0x18],rsi                            
  bcd2d53  mov [rbp+0x20],rbx                            
  bcd2d57  jle 0xBCD2E48                                 ; -> loc_bcd2e48
  bcd2d5d  shr r14,4                                     
  bcd2d61  cmp qword ptr [rbp-0x20],0x10                 
  bcd2d66  mov [rbp-0x50],rdi                            
  bcd2d6a  mov [rbp],r15                                 
  bcd2d6e  mov [rbp+8],r12                               
  bcd2d72  mov [rbp-0x48],rax                            
  bcd2d76  jb short 0xBCD2D7E                            ; -> loc_bcd2d7e
  bcd2d78  mov rax,[rbp-0x38]                            
  bcd2d7c  jmp short 0xBCD2D82                           ; -> loc_bcd2d82

loc_bcd2d7e:  ; from bcd2d76
  bcd2d7e  lea rax,[rbp-0x38]                            

loc_bcd2d82:  ; from bcd2d7c
  bcd2d82  mov [rbp+0x10],rax                            
  bcd2d86  mov rax,0xAAAAAAAAAAAAAAAB                    
  bcd2d90  imul r14,rax                                  
  bcd2d94  mov r12,[rbp-0x40]                            
  bcd2d98  mov rdi,[rbp-0x28]                            
  bcd2d9c  mov r13,[rbp+8]                               
  bcd2da0  mov rsi,r14                                   
  bcd2da3  jmp short 0xBCD2DBC                           ; -> loc_bcd2dbc
  bcd2da5  nop [rax+rax]                                 

loc_bcd2db0:  ; from bcd2e20, bcd2e2f
  bcd2db0  mov rbx,[rbp+0x20]                            
  bcd2db4  mov r14,rsi                                   
  bcd2db7  test rsi,rsi                                  
  bcd2dba  jle short 0xBCD2E34                           ; -> loc_bcd2e34

loc_bcd2dbc:  ; from bcd2da3
  bcd2dbc  shr rsi,1                                     
  bcd2dbf  lea rax,[rsi+rsi*2]                           
  bcd2dc3  shl rax,4                                     
  bcd2dc7  lea rbx,[rax+r13]                             
  bcd2dcb  cmp [r13+rax],r12                             
  bcd2dd0  setb cl                                       
  bcd2dd3  jne short 0xBCD2E1E                           ; -> loc_bcd2e1e
  bcd2dd5  cmp qword ptr [rbx+0x20],0x10                 
  bcd2dda  jb short 0xBCD2DF0                            ; -> loc_bcd2df0
  bcd2ddc  mov rcx,[rbx+8]                               
  bcd2de0  jmp short 0xBCD2DF4                           ; -> loc_bcd2df4
  bcd2de2  nop [rax+rax]                                 

loc_bcd2df0:  ; from bcd2dda
  bcd2df0  lea rcx,[rbx+8]                               

loc_bcd2df4:  ; from bcd2de0
  bcd2df4  mov r15,[rbx+0x18]                            
  bcd2df8  mov r8,rdi                                    
  bcd2dfb  cmp rdi,r15                                   
  bcd2dfe  jb short 0xBCD2E03                            ; -> loc_bcd2e03
  bcd2e00  mov r8,r15                                    

loc_bcd2e03:  ; from bcd2dfe
  bcd2e03  mov rdx,[rbp+0x10]                            
  bcd2e07  call 0xEEC6EB0                                ; -> sub_eec6eb0
  bcd2e0c  xor ecx,ecx                                   
  bcd2e0e  cmp r15,rdi                                   
  bcd2e11  setb cl                                       
  bcd2e14  xor edx,edx                                   
  bcd2e16  test eax,eax                                  
  bcd2e18  sets dl                                       
  bcd2e1b  cmovne ecx,edx                                

loc_bcd2e1e:  ; from bcd2dd3
  bcd2e1e  test cl,cl                                    
  bcd2e20  je short 0xBCD2DB0                            ; -> loc_bcd2db0
  bcd2e22  add rbx,0x30                                  
  bcd2e26  not rsi                                       
  bcd2e29  add rsi,r14                                   
  bcd2e2c  mov r13,rbx                                   
  bcd2e2f  jmp 0xBCD2DB0                                 ; -> loc_bcd2db0

loc_bcd2e34:  ; from bcd2dba
  bcd2e34  mov rdi,[rbp-0x50]                            
  bcd2e38  mov rsi,[rbp+0x18]                            
  bcd2e3c  mov r15,[rbp]                                 
  bcd2e40  mov r12,[rbp+8]                               
  bcd2e44  mov rax,[rbp-0x48]                            

loc_bcd2e48:  ; from bcd2d57
  bcd2e48  cmp rax,r13                                   
  bcd2e4b  je short 0xBCD2E74                            ; -> loc_bcd2e74
  bcd2e4d  mov rax,[r13]                                 
  bcd2e51  cmp [rbp-0x40],rax                            
  bcd2e55  jne short 0xBCD2E6E                           ; -> loc_bcd2e6e
  bcd2e57  cmp qword ptr [r13+0x20],0x10                 
  bcd2e5c  jb 0xBCD3059                                  ; -> loc_bcd3059
  bcd2e62  mov rbx,rdi                                   
  bcd2e65  mov rdx,[r13+8]                               
  bcd2e69  jmp 0xBCD3060                                 ; -> loc_bcd3060

loc_bcd2e6e:  ; from bcd2e55
  bcd2e6e  jae 0xBCD30AD                                 ; -> loc_bcd30ad

loc_bcd2e74:  ; from bcd2e4b, bcd30a7
  bcd2e74  lea rdx,[rbp-0x58]                            
  bcd2e78  lea r9,[rbp-0x40]                             
  bcd2e7c  mov rcx,rsi                                   
  bcd2e7f  mov r8,r13                                    
  bcd2e82  call 0xB14370                                 ; -> sub_b14370
  bcd2e87  nop                                           
  bcd2e88  lea r10,[rbp-0x10]                            
  bcd2e8c  sub r13,r12                                   
  bcd2e8f  mov rax,0xAAAAAAAAAAAAAAAB                    
  bcd2e99  imul r13,rax                                  
  bcd2e9d  lea r14,[rbx+r13]                             
  bcd2ea1  mov rax,[rsi+0x20]                            
  bcd2ea5  cmp rax,[rsi+0x28]                            
  bcd2ea9  je 0xBCD2F77                                  ; -> loc_bcd2f77
  bcd2eaf  cmp rax,r14                                   
  bcd2eb2  je 0xBCD3036                                  ; -> loc_bcd3036
  bcd2eb8  movups xmm6,[rbp-0x10]                        
  bcd2ebc  xorps xmm7,xmm7                               
  bcd2ebf  movups [r10],xmm7                             
  bcd2ec3  mov rcx,rsi                                   
  bcd2ec6  lea rsi,[rax-0x10]                            
  bcd2eca  movups xmm0,[rax-0x10]                        
  bcd2ece  movups [rax],xmm0                             
  bcd2ed1  movups [rax-0x10],xmm7                        
  bcd2ed5  add qword ptr [rcx+0x20],0x10                 
  bcd2eda  jmp short 0xBCD2EE4                           ; -> loc_bcd2ee4
  bcd2edc  nop [rax]                                     

loc_bcd2ee0:  ; from bcd2efb, bcd2f01, bcd2f16, bcd2f28
  bcd2ee0  add rsi,0xFFFFFFFFFFFFFFF0                    

loc_bcd2ee4:  ; from bcd2eda
  bcd2ee4  cmp rsi,r14                                   
  bcd2ee7  je short 0xBCD2F2A                            ; -> loc_bcd2f2a
  bcd2ee9  movups xmm0,[rsi-0x10]                        
  bcd2eed  movups [rsi-0x10],xmm7                        
  bcd2ef1  mov rbx,[rsi+8]                               
  bcd2ef5  movups [rsi],xmm0                             
  bcd2ef8  test rbx,rbx                                  
  bcd2efb  je short 0xBCD2EE0                            ; -> loc_bcd2ee0
  bcd2efd  lock dec dword ptr [rbx+8]                    
  bcd2f01  jne short 0xBCD2EE0                           ; -> loc_bcd2ee0
  bcd2f03  mov rax,[rbx]                                 
  bcd2f06  mov rax,[rax]                                 
  bcd2f09  mov rcx,rbx                                   
  bcd2f0c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd2f12  lock dec dword ptr [rbx+0xC]                  
  bcd2f16  jne short 0xBCD2EE0                           ; -> loc_bcd2ee0
  bcd2f18  mov rax,[rbx]                                 
  bcd2f1b  mov rax,[rax+8]                               
  bcd2f1f  mov rcx,rbx                                   
  bcd2f22  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd2f28  jmp short 0xBCD2EE0                           ; -> loc_bcd2ee0

loc_bcd2f2a:  ; from bcd2ee7
  bcd2f2a  mov rbx,[r14+8]                               
  bcd2f2e  movups [r14],xmm6                             
  bcd2f32  test rbx,rbx                                  
  bcd2f35  mov rsi,[rbp+0x18]                            
  bcd2f39  je 0xBCD32CB                                  ; -> loc_bcd32cb
  bcd2f3f  lock dec dword ptr [rbx+8]                    
  bcd2f43  jne 0xBCD32CB                                 ; -> loc_bcd32cb
  bcd2f49  mov rax,[rbx]                                 
  bcd2f4c  mov rax,[rax]                                 
  bcd2f4f  mov rcx,rbx                                   
  bcd2f52  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd2f58  lock dec dword ptr [rbx+0xC]                  
  bcd2f5c  jne 0xBCD32CB                                 ; -> loc_bcd32cb
  bcd2f62  mov rax,[rbx]                                 
  bcd2f65  mov rax,[rax+8]                               
  bcd2f69  mov rcx,rbx                                   
  bcd2f6c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd2f72  jmp 0xBCD32CB                                 ; -> loc_bcd32cb

loc_bcd2f77:  ; from bcd2ea9
  bcd2f77  mov rcx,[rsi+0x18]                            
  bcd2f7b  mov [rbp+0x20],rcx                            
  bcd2f7f  sub rax,rcx                                   
  bcd2f82  sar rax,4                                     
  bcd2f86  lea r9,[rax+1]                                
  bcd2f8a  mov rcx,rax                                   
  bcd2f8d  shr rcx,1                                     
  bcd2f90  mov rdx,0xFFFFFFFFFFFFFFF                     
  bcd2f9a  mov r8,rdx                                    
  bcd2f9d  sub r8,rcx                                    
  bcd2fa0  add rcx,rax                                   
  bcd2fa3  cmp rcx,r9                                    
  bcd2fa6  cmovbe rcx,r9                                 
  bcd2faa  cmp rax,r8                                    
  bcd2fad  cmova rcx,rdx                                 
  bcd2fb1  mov rax,rcx                                   
  bcd2fb4  shr rax,0x3C                                  
  bcd2fb8  jne 0xBCD33BA                                 ; -> loc_bcd33ba
  bcd2fbe  mov rdx,rcx                                   
  bcd2fc1  shl rdx,4                                     
  bcd2fc5  test rcx,rcx                                  
  bcd2fc8  mov [rbp+8],r9                                
  bcd2fcc  mov [rbp+0x10],rdx                            
  bcd2fd0  je 0xBCD30DD                                  ; -> loc_bcd30dd
  bcd2fd6  cmp rcx,0x100                                 
  bcd2fdd  jb 0xBCD30E5                                  ; -> loc_bcd30e5
  bcd2fe3  mov rax,0xFFFFFFFFFFFFFFE                     
  bcd2fed  cmp rcx,rax                                   
  bcd2ff0  jae 0xBCD33C0                                 ; -> loc_bcd33c0
  bcd2ff6  mov r12,r10                                   
  bcd2ff9  add rdx,0x27                                  
  bcd2ffd  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcd3004  mov rax,[rcx]                                 
  bcd3007  mov rax,[rax+8]                               
  bcd300b  mov [rbp],rdx                                 
  bcd300f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd3015  nop                                           
  bcd3016  mov r15,rax                                   
  bcd3019  test rax,rax                                  
  bcd301c  je 0xBCD3391                                  ; -> loc_bcd3391

loc_bcd3022:  ; from bcd339b
  bcd3022  mov rax,r15                                   
  bcd3025  add r15,0x27                                  
  bcd3029  and r15,0xFFFFFFFFFFFFFFE0                    
  bcd302d  mov [r15-8],rax                               
  bcd3031  jmp 0xBCD3109                                 ; -> loc_bcd3109

loc_bcd3036:  ; from bcd2eb2
  bcd3036  xorps xmm0,xmm0                               
  bcd3039  movups [rax],xmm0                             
  bcd303c  mov rcx,[rbp-0x10]                            
  bcd3040  mov [rax],rcx                                 
  bcd3043  mov rcx,[rbp-8]                               
  bcd3047  mov [rax+8],rcx                               
  bcd304b  movups [r10],xmm0                             
  bcd304f  add qword ptr [rsi+0x20],0x10                 
  bcd3054  jmp 0xBCD32CB                                 ; -> loc_bcd32cb

loc_bcd3059:  ; from bcd2e5c
  bcd3059  mov rbx,rdi                                   
  bcd305c  lea rdx,[r13+8]                               

loc_bcd3060:  ; from bcd2e69
  bcd3060  mov rsi,[r13+0x18]                            
  bcd3064  mov rdi,[rbp-0x28]                            
  bcd3068  cmp qword ptr [rbp-0x20],0x10                 
  bcd306d  jb short 0xBCD3075                            ; -> loc_bcd3075
  bcd306f  mov rcx,[rbp-0x38]                            
  bcd3073  jmp short 0xBCD3079                           ; -> loc_bcd3079

loc_bcd3075:  ; from bcd306d
  bcd3075  lea rcx,[rbp-0x38]                            

loc_bcd3079:  ; from bcd3073
  bcd3079  cmp rsi,rdi                                   
  bcd307c  mov r8,rdi                                    
  bcd307f  cmovb r8,rsi                                  
  bcd3083  call 0xEEC6EB0                                ; -> sub_eec6eb0
  bcd3088  xor ecx,ecx                                   
  bcd308a  cmp rdi,rsi                                   
  bcd308d  setb cl                                       
  bcd3090  xor edx,edx                                   
  bcd3092  test eax,eax                                  
  bcd3094  sets dl                                       
  bcd3097  cmovne ecx,edx                                
  bcd309a  test cl,cl                                    
  bcd309c  mov rdi,rbx                                   
  bcd309f  mov rsi,[rbp+0x18]                            
  bcd30a3  mov rbx,[rbp+0x20]                            
  bcd30a7  jne 0xBCD2E74                                 ; -> loc_bcd2e74

loc_bcd30ad:  ; from bcd2e6e
  bcd30ad  mov rax,r13                                   
  bcd30b0  sub rax,r12                                   
  bcd30b3  mov rcx,0xAAAAAAAAAAAAAAAB                    
  bcd30bd  imul rax,rcx                                  
  bcd30c1  add rbx,rax                                   
  bcd30c4  mov [rdi],r13                                 
  bcd30c7  mov [rdi+8],rbx                               
  bcd30cb  mov byte ptr [rdi+0x10],0                     
  bcd30cf  test r15,r15                                  
  bcd30d2  jne 0xBCD32FB                                 ; -> loc_bcd32fb
  bcd30d8  jmp 0xBCD3328                                 ; -> loc_bcd3328

loc_bcd30dd:  ; from bcd2fd0
  bcd30dd  mov r12,r10                                   

loc_bcd30e0:  ; from bcd338c
  bcd30e0  xor r15d,r15d                                 
  bcd30e3  jmp short 0xBCD3109                           ; -> loc_bcd3109

loc_bcd30e5:  ; from bcd2fdd
  bcd30e5  mov r12,r10                                   
  bcd30e8  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcd30ef  mov rax,[rcx]                                 
  bcd30f2  mov rax,[rax+8]                               
  bcd30f6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd30fc  nop                                           
  bcd30fd  mov r15,rax                                   
  bcd3100  test rax,rax                                  
  bcd3103  je 0xBCD3382                                  ; -> loc_bcd3382

loc_bcd3109:  ; from bcd3031, bcd30e3
  bcd3109  mov rax,r14                                   
  bcd310c  sub rax,[rbp+0x20]                            
  bcd3110  xorps xmm0,xmm0                               
  bcd3113  movups [r15+rax],xmm0                         
  bcd3118  mov rcx,[rbp-0x10]                            
  bcd311c  mov [r15+rax],rcx                             
  bcd3120  mov rcx,[rbp-8]                               
  bcd3124  mov [r15+rax+8],rcx                           
  bcd3129  movups [r12],xmm0                             
  bcd312e  mov r12,[rsi+0x18]                            
  bcd3132  mov rax,[rsi+0x20]                            
  bcd3136  cmp rax,r14                                   
  bcd3139  je 0xBCD31CF                                  ; -> loc_bcd31cf
  bcd313f  cmp r12,r14                                   
  bcd3142  je short 0xBCD3181                            ; -> loc_bcd3181
  bcd3144  xor eax,eax                                   
  bcd3146  nop [rax+rax]                                 

loc_bcd3150:  ; from bcd317b
  bcd3150  movups [r15+rax],xmm0                         
  bcd3155  mov rcx,[r12+rax]                             
  bcd3159  mov [r15+rax],rcx                             
  bcd315d  mov rcx,[r12+rax+8]                           
  bcd3162  mov [r15+rax+8],rcx                           
  bcd3167  movups [r12+rax],xmm0                         
  bcd316c  lea rcx,[r12+rax]                             
  bcd3170  add rcx,0x10                                  
  bcd3174  add rax,0x10                                  
  bcd3178  cmp rcx,r14                                   
  bcd317b  jne short 0xBCD3150                           ; -> loc_bcd3150
  bcd317d  mov rax,[rsi+0x20]                            

loc_bcd3181:  ; from bcd3142
  bcd3181  cmp rax,r14                                   
  bcd3184  je 0xBCD320D                                  ; -> loc_bcd320d
  bcd318a  mov rcx,rbx                                   
  bcd318d  sub rcx,[rbp+0x20]                            
  bcd3191  add rcx,r15                                   
  bcd3194  add rcx,0x10                                  
  bcd3198  xorps xmm0,xmm0                               
  bcd319b  nop [rax+rax]                                 

loc_bcd31a0:  ; from bcd31cb
  bcd31a0  movups [rcx+r13],xmm0                         
  bcd31a5  mov rdx,[rbx+r13]                             
  bcd31a9  mov [rcx+r13],rdx                             
  bcd31ad  mov rdx,[rbx+r13+8]                           
  bcd31b2  mov [rcx+r13+8],rdx                           
  bcd31b7  movups [rbx+r13],xmm0                         
  bcd31bc  lea rdx,[rbx+r13]                             
  bcd31c0  add rdx,0x10                                  
  bcd31c4  add r13,0x10                                  
  bcd31c8  cmp rdx,rax                                   
  bcd31cb  jne short 0xBCD31A0                           ; -> loc_bcd31a0
  bcd31cd  jmp short 0xBCD320D                           ; -> loc_bcd320d

loc_bcd31cf:  ; from bcd3139
  bcd31cf  cmp r12,r14                                   
  bcd31d2  je short 0xBCD3211                            ; -> loc_bcd3211
  bcd31d4  xor eax,eax                                   
  bcd31d6  nop [rax+rax]                                 

loc_bcd31e0:  ; from bcd320b
  bcd31e0  movups [r15+rax],xmm0                         
  bcd31e5  mov rcx,[r12+rax]                             
  bcd31e9  mov [r15+rax],rcx                             
  bcd31ed  mov rcx,[r12+rax+8]                           
  bcd31f2  mov [r15+rax+8],rcx                           
  bcd31f7  movups [r12+rax],xmm0                         
  bcd31fc  lea rcx,[r12+rax]                             
  bcd3200  add rcx,0x10                                  
  bcd3204  add rax,0x10                                  
  bcd3208  cmp rcx,r14                                   
  bcd320b  jne short 0xBCD31E0                           ; -> loc_bcd31e0

loc_bcd320d:  ; from bcd3184, bcd31cd
  bcd320d  mov r12,[rsi+0x18]                            

loc_bcd3211:  ; from bcd31d2
  bcd3211  test r12,r12                                  
  bcd3214  je 0xBCD32AD                                  ; -> loc_bcd32ad
  bcd321a  mov rsi,[rsi+0x20]                            
  bcd321e  cmp r12,rsi                                   
  bcd3221  jne short 0xBCD3239                           ; -> loc_bcd3239
  bcd3223  mov rsi,[rbp+0x18]                            
  bcd3227  jmp short 0xBCD3278                           ; -> loc_bcd3278
  bcd3229  nop [rax]                                     

loc_bcd3230:  ; from bcd3241, bcd3247, bcd325c, bcd326e
  bcd3230  add r12,0x10                                  
  bcd3234  cmp r12,rsi                                   
  bcd3237  je short 0xBCD3270                            ; -> loc_bcd3270

loc_bcd3239:  ; from bcd3221
  bcd3239  mov rbx,[r12+8]                               
  bcd323e  test rbx,rbx                                  
  bcd3241  je short 0xBCD3230                            ; -> loc_bcd3230
  bcd3243  lock dec dword ptr [rbx+8]                    
  bcd3247  jne short 0xBCD3230                           ; -> loc_bcd3230
  bcd3249  mov rax,[rbx]                                 
  bcd324c  mov rax,[rax]                                 
  bcd324f  mov rcx,rbx                                   
  bcd3252  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd3258  lock dec dword ptr [rbx+0xC]                  
  bcd325c  jne short 0xBCD3230                           ; -> loc_bcd3230
  bcd325e  mov rax,[rbx]                                 
  bcd3261  mov rax,[rax+8]                               
  bcd3265  mov rcx,rbx                                   
  bcd3268  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd326e  jmp short 0xBCD3230                           ; -> loc_bcd3230

loc_bcd3270:  ; from bcd3237
  bcd3270  mov rsi,[rbp+0x18]                            
  bcd3274  mov r12,[rsi+0x18]                            

loc_bcd3278:  ; from bcd3227
  bcd3278  mov rdx,[rsi+0x28]                            
  bcd327c  sub rdx,r12                                   
  bcd327f  cmp rdx,0x1000                                
  bcd3286  jb short 0xBCD32A5                            ; -> loc_bcd32a5
  bcd3288  mov rax,[r12-8]                               
  bcd328d  add r12,0xFFFFFFFFFFFFFFF8                    
  bcd3291  sub r12,rax                                   
  bcd3294  cmp r12,0x20                                  
  bcd3298  jae 0xBCD33A0                                 ; -> loc_bcd33a0
  bcd329e  add rdx,0x27                                  
  bcd32a2  mov r12,rax                                   

loc_bcd32a5:  ; from bcd3286
  bcd32a5  mov rcx,r12                                   
  bcd32a8  call 0xE935700                                ; -> sub_e935700

loc_bcd32ad:  ; from bcd3214
  bcd32ad  mov [rsi+0x18],r15                            
  bcd32b1  mov rax,[rbp+8]                               
  bcd32b5  shl rax,4                                     
  bcd32b9  add rax,r15                                   
  bcd32bc  mov [rsi+0x20],rax                            
  bcd32c0  mov rax,[rbp+0x10]                            
  bcd32c4  add rax,r15                                   
  bcd32c7  mov [rsi+0x28],rax                            

loc_bcd32cb:  ; from bcd2f39, bcd2f43, bcd2f5c, bcd2f72, bcd3054
  bcd32cb  mov rax,[rbp-0x58]                            
  bcd32cf  mov rcx,rax                                   
  bcd32d2  sub rcx,[rsi]                                 
  bcd32d5  mov rdx,0xAAAAAAAAAAAAAAAB                    
  bcd32df  imul rcx,rdx                                  
  bcd32e3  add rcx,[rsi+0x18]                            
  bcd32e7  mov [rdi],rax                                 
  bcd32ea  mov [rdi+8],rcx                               
  bcd32ee  mov byte ptr [rdi+0x10],1                     
  bcd32f2  mov r15,[rbp-8]                               
  bcd32f6  test r15,r15                                  
  bcd32f9  je short 0xBCD3328                            ; -> loc_bcd3328

loc_bcd32fb:  ; from bcd30d2
  bcd32fb  lock dec dword ptr [r15+8]                    
  bcd3300  jne short 0xBCD3328                           ; -> loc_bcd3328
  bcd3302  mov rax,[r15]                                 
  bcd3305  mov rax,[rax]                                 
  bcd3308  mov rcx,r15                                   
  bcd330b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd3311  lock dec dword ptr [r15+0xC]                  
  bcd3316  jne short 0xBCD3328                           ; -> loc_bcd3328
  bcd3318  mov rax,[r15]                                 
  bcd331b  mov rax,[rax+8]                               
  bcd331f  mov rcx,r15                                   
  bcd3322  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcd3328:  ; from bcd30d8, bcd32f9, bcd3300, bcd3316
  bcd3328  mov rax,[rbp-0x20]                            
  bcd332c  cmp rax,0x10                                  
  bcd3330  jb short 0xBCD3363                            ; -> loc_bcd3363
  bcd3332  mov rcx,[rbp-0x38]                            
  bcd3336  lea rdx,[rax+1]                               
  bcd333a  cmp rdx,0x1000                                
  bcd3341  jb short 0xBCD335E                            ; -> loc_bcd335e
  bcd3343  mov r8,[rcx-8]                                
  bcd3347  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcd334b  sub rcx,r8                                    
  bcd334e  cmp rcx,0x20                                  
  bcd3352  jae short 0xBCD33A0                           ; -> loc_bcd33a0
  bcd3354  add rax,0x28                                  
  bcd3358  mov rdx,rax                                   
  bcd335b  mov rcx,r8                                    

loc_bcd335e:  ; from bcd3341
  bcd335e  call 0xE935700                                ; -> sub_e935700

loc_bcd3363:  ; from bcd3330
  bcd3363  mov rax,rdi                                   
  bcd3366  movaps xmm6,[rbp+0x30]                        
  bcd336a  movaps xmm7,[rbp+0x40]                        
  bcd336e  add rsp,0xD8                                  
  bcd3375  pop rbx                                       
  bcd3376  pop rdi                                       
  bcd3377  pop rsi                                       
  bcd3378  pop r12                                       
  bcd337a  pop r13                                       
  bcd337c  pop r14                                       
  bcd337e  pop r15                                       
  bcd3380  pop rbp                                       
  bcd3381  ret                                           

loc_bcd3382:  ; from bcd3103
  bcd3382  mov rcx,[rbp+0x10]                            
  bcd3386  call 0x9BC830                                 ; -> sub_9bc830
  bcd338b  nop                                           
  bcd338c  jmp 0xBCD30E0                                 ; -> loc_bcd30e0

loc_bcd3391:  ; from bcd301c
  bcd3391  mov rcx,[rbp]                                 
  bcd3395  call 0x9BC830                                 ; -> sub_9bc830
  bcd339a  nop                                           
  bcd339b  jmp 0xBCD3022                                 ; -> loc_bcd3022

loc_bcd33a0:  ; from bcd3298, bcd3352
  bcd33a0  mov qword ptr [rsp+0x20],0                    
  bcd33a9  xor ecx,ecx                                   
  bcd33ab  xor edx,edx                                   
  bcd33ad  xor r8d,r8d                                   
  bcd33b0  xor r9d,r9d                                   
  bcd33b3  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcd33b9  nop                                           

loc_bcd33ba:  ; from bcd2fb8
  bcd33ba  call 0x75740                                  ; -> sub_75740
  bcd33bf  nop                                           

loc_bcd33c0:  ; from bcd2ff0
  bcd33c0  call 0x75740                                  ; -> sub_75740
  bcd33c5  nop                                           
  bcd33c6  int3                                          
  bcd33c7  nop [rax+rax]                                 ; R ret@75740+0x0+idx
  bcd33d0  mov [rsp+0x10],rdx                            
  bcd33d5  push rbp                                      
  bcd33d6  push r15                                      
  bcd33d8  push r14                                      
  bcd33da  push r13                                      
  bcd33dc  push r12                                      
  bcd33de  push rsi                                      
  bcd33df  push rdi                                      
  bcd33e0  push rbx                                      
  bcd33e1  sub rsp,0x48                                  
  bcd33e5  lea rbp,[rdx+0x80]                            
  bcd33ec  movaps [rsp+0x20],xmm7                        
  bcd33f1  movaps [rsp+0x30],xmm6                        
  ... (--max 485)
```

## CALLERS
```
  0xbcc7f20 sub_bcc7f20 size 0x7421
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75740     sub_75740         unknown     [open]     [proven]  boundary=stl
  0x76a8a0    sub_76a8a0        unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xb14370    sub_b14370        unknown     [open]     [proven]  unresolved
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xeec6eb0   sub_eec6eb0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6eb0.cpp;src\client\features\render\native\helpers\sub_eec6eb0.h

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
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none — all call targets are lift-set (0x75740 sub_75740, 0xe935700 sub_e935700) or boundary indirect via data slots (0xF99FFA0 sub_eea6040, 0xF9A8C78) or direct boundary (0x9bc830 sub_9bc830). (from docs\progress\oc_U-EX2.e839020.md)
  - UNRESOLVED CALL: 0xeec6eb0 (sub_eec6eb0) — called at 0xe879e4a (`call 0xEEC6EB0`) and 0xe879e87 (`call 0xEEC6EB0`); not present in docs/data/native_boundary.tsv or docs/data/native_functions.tsv → UNRESOLVED CALL (blocker). Forward-declared as `extern "C" int sub_eec6eb0(const void*, const void*, std::size_t)` in sub_e879c60.h and called directly. (from docs\progress\oc_U-EX2.e879c60.md)
  - UNRESOLVED CALL: 0xeec6eb0 (callee in neither lift set nor boundary table; call at 0xe905cea cannot be resolved, no wrapper invented per GOAL). Nothing further for this unit. (from docs\progress\oc_U-EX3.e905ce0.md)
  - UNRESOLVED CALL: 0xeec6eb0 — callee of `0xE905CEA  call 0xEEC6EB0`. Callee body [V] `0xeec6eb0  jmp qword ptr [0xF9A8A90]` (IAT import thunk through data slot 0xF9A8A90). CONFIRMED ABSENT from docs/data/native_functions.tsv and docs/data/native_boundary.tsv (case-insensitive grep of docs/data; hits only in listings). It is neither a lifted function (native symbol) nor a boundary wrapper. Per GOAL: reported here as UNRESOLVED CALL, no wrapper invented, unit stops. (from docs\progress\oc_U-EX3.e905ce0.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

