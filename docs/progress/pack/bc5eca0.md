# ctxpack build 0xbc5eca0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc5eca0
  size       : 0x1aa (426 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbc5eca0..0xbc5ee4a)
```
sub_bc5eca0  [0xbc5eca0..0xbc60ca0)  size 0x2000  1 xrefs in
  bc5eca0  push rbp                                      
  bc5eca1  push r15                                      
  bc5eca3  push r14                                      
  bc5eca5  push r13                                      
  bc5eca7  push r12                                      
  bc5eca9  push rsi                                      
  bc5ecaa  push rdi                                      
  bc5ecab  push rbx                                      
  bc5ecac  sub rsp,0x58                                  
  bc5ecb0  lea rbp,[rsp+0x50]                            
  bc5ecb5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc5ecbd  test rdx,rdx                                  
  bc5ecc0  je 0xBC5EE33                                  ; -> loc_bc5ee33
  bc5ecc6  mov r14,rdx                                   
  bc5ecc9  mov rax,rdx                                   
  bc5eccc  shr rax,0x3A                                  
  bc5ecd0  jne 0xBC5EE44                                 ; -> loc_bc5ee44
  bc5ecd6  mov rbx,r9                                    
  bc5ecd9  mov rdi,r8                                    
  bc5ecdc  mov rsi,rcx                                   
  bc5ecdf  shl r14,6                                     
  bc5ece3  mov rax,[rcx]                                 ; R a0+0x0
  bc5ece6  mov rcx,[rax]                                 ; R *(a0+0x0)+0x0
  bc5ece9  lea rdx,[rbp-0x30]                            
  bc5eced  mov r9d,1                                     
  bc5ecf3  mov r8,r14                                    
  bc5ecf6  call 0xA78940                                 ; -> sub_a78940
  bc5ecfb  nop                                           
  bc5ecfc  mov r13,[rbp-0x20]                            
  bc5ed00  mov rax,[rbp-0x30]                            
  bc5ed04  mov r15,[rbp-0x28]                            
  bc5ed08  mov r12,[rax]                                 
  bc5ed0b  test r15,r15                                  
  bc5ed0e  je short 0xBC5ED3D                            ; -> loc_bc5ed3d
  bc5ed10  lock dec dword ptr [r15+8]                    
  bc5ed15  jne short 0xBC5ED3D                           ; -> loc_bc5ed3d
  bc5ed17  mov rax,[r15]                                 
  bc5ed1a  mov rax,[rax]                                 
  bc5ed1d  mov rcx,r15                                   
  bc5ed20  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5ed26  lock dec dword ptr [r15+0xC]                  
  bc5ed2b  jne short 0xBC5ED3D                           ; -> loc_bc5ed3d
  bc5ed2d  mov rax,[r15]                                 
  bc5ed30  mov rax,[rax+8]                               
  bc5ed34  mov rcx,r15                                   
  bc5ed37  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc5ed3d:  ; from bc5ed0e, bc5ed15, bc5ed2b
  bc5ed3d  add r12,r13                                   
  bc5ed40  mov [rsi+8],r12                               ; W a0+0x8
  bc5ed44  mov [rsi+0x10],r12                            ; W a0+0x10
  bc5ed48  add r14,r12                                   
  bc5ed4b  mov [rsi+0x18],r14                            ; W a0+0x18
  bc5ed4f  mov rax,[rbx]                                 ; R a3+0x0
  bc5ed52  mov rcx,[rdi]                                 ; R a2+0x0
  bc5ed55  cmp rcx,rax                                   
  bc5ed58  je 0xBC5EE2F                                  ; -> loc_bc5ee2f
  bc5ed5e  xchg ax,ax                                    

loc_bc5ed60:  ; from bc5ee29
  bc5ed60  movss xmm0,[rcx]                              ; R *(a2+0x0)+0x0
  bc5ed64  movss [r12],xmm0                              
  bc5ed6a  movss xmm0,[rcx+4]                            ; R *(a2+0x0)+0x4
  bc5ed6f  movss [r12+4],xmm0                            
  bc5ed76  movss xmm0,[rcx+8]                            ; R *(a2+0x0)+0x8
  bc5ed7b  movss [r12+8],xmm0                            
  bc5ed82  movss xmm0,[rcx+0xC]                          ; R *(a2+0x0)+0xC
  bc5ed87  movss [r12+0xC],xmm0                          
  bc5ed8e  movss xmm0,[rcx+0x10]                         ; R *(a2+0x0)+0x10
  bc5ed93  movss [r12+0x10],xmm0                         
  bc5ed9a  movss xmm0,[rcx+0x14]                         ; R *(a2+0x0)+0x14
  bc5ed9f  movss [r12+0x14],xmm0                         
  bc5eda6  movss xmm0,[rcx+0x18]                         ; R *(a2+0x0)+0x18
  bc5edab  movss [r12+0x18],xmm0                         
  bc5edb2  movss xmm0,[rcx+0x1C]                         ; R *(a2+0x0)+0x1C
  bc5edb7  movss [r12+0x1C],xmm0                         
  bc5edbe  movss xmm0,[rcx+0x20]                         ; R *(a2+0x0)+0x20
  bc5edc3  movss [r12+0x20],xmm0                         
  bc5edca  movss xmm0,[rcx+0x24]                         ; R *(a2+0x0)+0x24
  bc5edcf  movss [r12+0x24],xmm0                         
  bc5edd6  movss xmm0,[rcx+0x28]                         ; R *(a2+0x0)+0x28
  bc5eddb  movss [r12+0x28],xmm0                         
  bc5ede2  movss xmm0,[rcx+0x2C]                         ; R *(a2+0x0)+0x2C
  bc5ede7  movss [r12+0x2C],xmm0                         
  bc5edee  movss xmm0,[rcx+0x30]                         ; R *(a2+0x0)+0x30
  bc5edf3  movss [r12+0x30],xmm0                         
  bc5edfa  movss xmm0,[rcx+0x34]                         ; R *(a2+0x0)+0x34
  bc5edff  movss [r12+0x34],xmm0                         
  bc5ee06  movss xmm0,[rcx+0x38]                         ; R *(a2+0x0)+0x38
  bc5ee0b  movss [r12+0x38],xmm0                         
  bc5ee12  movss xmm0,[rcx+0x3C]                         ; R *(a2+0x0)+0x3C
  bc5ee17  movss [r12+0x3C],xmm0                         
  bc5ee1e  add r12,0x40                                  
  bc5ee22  add rcx,0x40                                  
  bc5ee26  cmp rcx,rax                                   
  bc5ee29  jne 0xBC5ED60                                 ; -> loc_bc5ed60

loc_bc5ee2f:  ; from bc5ed58
  bc5ee2f  mov [rsi+0x10],r12                            ; W a0+0x10

loc_bc5ee33:  ; from bc5ecc0
  bc5ee33  add rsp,0x58                                  
  bc5ee37  pop rbx                                       
  bc5ee38  pop rdi                                       
  bc5ee39  pop rsi                                       
  bc5ee3a  pop r12                                       
  bc5ee3c  pop r13                                       
  bc5ee3e  pop r14                                       
  bc5ee40  pop r15                                       
  bc5ee42  pop rbp                                       
  bc5ee43  ret                                           

loc_bc5ee44:  ; from bc5ecd0
  bc5ee44  call 0x75B60                                  ; -> sub_75b60
  bc5ee49  int3                                          
  bc5ee4a  nop [rax+rax]                                 ; R ret@75b60+0x0+idx
  bc5ee50  mov [rsp+0x10],rdx                            
  bc5ee55  push rbp                                      
  bc5ee56  push r15                                      
  bc5ee58  push r14                                      
  bc5ee5a  push r13                                      
  bc5ee5c  push r12                                      
  bc5ee5e  push rsi                                      
  bc5ee5f  push rdi                                      
  bc5ee60  push rbx                                      
  bc5ee61  sub rsp,0x28                                  
  bc5ee65  lea rbp,[rdx+0x50]                            
  bc5ee69  call 0xEEC6E40                                ; -> sub_eec6e40
  bc5ee6e  int3                                          
  bc5ee6f  int3                                          
  bc5ee70  push rbp                                      
  bc5ee71  push r15                                      
  bc5ee73  push r14                                      
  bc5ee75  push r13                                      
  bc5ee77  push r12                                      
  bc5ee79  push rsi                                      
  bc5ee7a  push rdi                                      
  bc5ee7b  push rbx                                      
  bc5ee7c  sub rsp,0x78                                  
  bc5ee80  lea rbp,[rsp+0x70]                            
  bc5ee85  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc5ee8d  test rdx,rdx                                  
  bc5ee90  je 0xBC5EFBC                                  ; -> loc_bc5efbc
  bc5ee96  mov r14,rdx                                   
  bc5ee99  mov rax,0x38E38E38E38E38F                     
  bc5eea3  cmp rdx,rax                                   
  bc5eea6  jae 0xBC5EFCD                                 ; -> loc_bc5efcd
  bc5eeac  mov rbx,r9                                    
  bc5eeaf  mov rdi,r8                                    
  bc5eeb2  mov rsi,rcx                                   
  bc5eeb5  lea rax,[r14*8]                               
  bc5eebd  lea r8,[rax+rax*8]                            
  bc5eec1  mov rax,[rcx]                                 
  bc5eec4  mov rcx,[rax]                                 
  bc5eec7  lea rdx,[rbp-0x50]                            
  bc5eecb  mov r9d,1                                     
  bc5eed1  call 0xA78940                                 ; -> sub_a78940
  bc5eed6  nop                                           
  bc5eed7  mov r12,[rbp-0x40]                            
  bc5eedb  mov rax,[rbp-0x50]                            
  bc5eedf  mov r15,[rbp-0x48]                            
  bc5eee3  mov r13,[rax]                                 
  bc5eee6  test r15,r15                                  
  bc5eee9  je short 0xBC5EF18                            ; -> loc_bc5ef18
  bc5eeeb  lock dec dword ptr [r15+8]                    
  bc5eef0  jne short 0xBC5EF18                           ; -> loc_bc5ef18
  bc5eef2  mov rax,[r15]                                 
  bc5eef5  mov rax,[rax]                                 
  bc5eef8  mov rcx,r15                                   
  bc5eefb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5ef01  lock dec dword ptr [r15+0xC]                  
  bc5ef06  jne short 0xBC5EF18                           ; -> loc_bc5ef18
  bc5ef08  mov rax,[r15]                                 
  bc5ef0b  mov rax,[rax+8]                               
  bc5ef0f  mov rcx,r15                                   
  bc5ef12  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc5ef18:  ; from bc5eee9, bc5eef0, bc5ef06
  bc5ef18  add r13,r12                                   
  bc5ef1b  mov [rsi+8],r13                               
  bc5ef1f  mov [rsi+0x10],r13                            
  bc5ef23  lea rax,[r14+r14*8]                           
  bc5ef27  lea rax,[rax*8]                               
  bc5ef2f  add rax,r13                                   
  bc5ef32  mov [rsi+0x18],rax                            
  bc5ef36  mov [rbp-0x18],rsi                            
  bc5ef3a  mov r14,[rbx]                                 
  bc5ef3d  mov rdi,[rdi]                                 
  bc5ef40  mov [rbp-0x50],r13                            
  bc5ef44  mov [rbp-0x40],rsi                            
  bc5ef48  cmp rdi,r14                                   
  bc5ef4b  je short 0xBC5EFB8                            ; -> loc_bc5efb8
  bc5ef4d  lea rbx,[rbp-0x20]                            
  bc5ef51  nop [rax+rax]                                 

loc_bc5ef60:  ; from bc5efb6
  bc5ef60  mov [rbp-8],r13                               
  bc5ef64  movups xmm0,[rdi]                             
  bc5ef67  movups [r13],xmm0                             
  bc5ef6c  lea rax,[r13+0x10]                            
  bc5ef70  mov byte ptr [r13+0x30],0xFF                  
  bc5ef75  mov [rbp-0x10],rax                            
  bc5ef79  mov [rbp-0x20],rax                            
  bc5ef7d  movsx rcx,byte ptr [rdi+0x30]                 
  bc5ef82  inc rcx                                       
  bc5ef85  add rdi,0x10                                  
  bc5ef89  mov rdx,rbx                                   
  bc5ef8c  mov r8,rdi                                    
  bc5ef8f  call 0xBC5E9F0                                ; -> sub_bc5e9f0
  bc5ef94  nop                                           
  bc5ef95  movzx eax,byte ptr [rdi+0x30]                 
  bc5ef99  mov rcx,[rbp-8]                               
  bc5ef9d  mov [rcx+0x40],al                             
  bc5efa0  mov rax,[rdi+0x28]                            
  bc5efa4  mov [rcx+0x38],rax                            
  bc5efa8  add rcx,0x48                                  
  bc5efac  add rdi,0x38                                  
  bc5efb0  cmp rdi,r14                                   
  bc5efb3  mov r13,rcx                                   
  bc5efb6  jne short 0xBC5EF60                           ; -> loc_bc5ef60

loc_bc5efb8:  ; from bc5ef4b
  bc5efb8  mov [rsi+0x10],r13                            

loc_bc5efbc:  ; from bc5ee90
  bc5efbc  add rsp,0x78                                  
  bc5efc0  pop rbx                                       
  bc5efc1  pop rdi                                       
  bc5efc2  pop rsi                                       
  bc5efc3  pop r12                                       
  bc5efc5  pop r13                                       
  bc5efc7  pop r14                                       
  bc5efc9  pop r15                                       
  bc5efcb  pop rbp                                       
  bc5efcc  ret                                           

loc_bc5efcd:  ; from bc5eea6
  bc5efcd  call 0x75B60                                  ; -> sub_75b60
  bc5efd2  int3                                          
  bc5efd3  nop [rax+rax]                                 ; R ret@75b60+0x0+idx
  bc5efe0  mov [rsp+0x10],rdx                            
  bc5efe5  push rbp                                      
  bc5efe6  push r15                                      
  bc5efe8  push r14                                      
  bc5efea  push r13                                      
  bc5efec  push r12                                      
  bc5efee  push rsi                                      
  bc5efef  push rdi                                      
  bc5eff0  push rbx                                      
  bc5eff1  sub rsp,0x28                                  
  bc5eff5  lea rbp,[rdx+0x70]                            
  bc5eff9  call 0xEEC6E40                                ; -> sub_eec6e40
  bc5effe  int3                                          
  bc5efff  nop                                           
  bc5f000  mov [rsp+0x10],rdx                            
  bc5f005  push rbp                                      
  bc5f006  push r15                                      
  bc5f008  push r14                                      
  bc5f00a  push r13                                      
  bc5f00c  push r12                                      
  bc5f00e  push rsi                                      
  bc5f00f  push rdi                                      
  bc5f010  push rbx                                      
  bc5f011  sub rsp,0x28                                  
  bc5f015  lea rbp,[rdx+0x70]                            
  bc5f019  mov rax,[rbp-8]                               
  bc5f01d  mov [rbp-0x48],rax                            
  bc5f021  mov rcx,[rbp-0x10]                            
  bc5f025  call 0xBC5E3C0                                ; -> sub_bc5e3c0
  bc5f02a  lea rcx,[rbp-0x50]                            
  bc5f02e  call 0xBC5E350                                ; -> sub_bc5e350
  bc5f033  lea rcx,[rbp-0x18]                            
  bc5f037  call 0xBC5F050                                ; -> sub_bc5f050
  bc5f03c  nop                                           
  bc5f03d  add rsp,0x28                                  
  bc5f041  pop rbx                                       
  bc5f042  pop rdi                                       
  bc5f043  pop rsi                                       
  bc5f044  pop r12                                       
  bc5f046  pop r13                                       
  bc5f048  pop r14                                       
  bc5f04a  pop r15                                       
  bc5f04c  pop rbp                                       
  bc5f04d  ret                                           
  bc5f04e  int3                                          
  bc5f04f  int3                                          
  bc5f050  mov rax,[rcx]                                 
  bc5f053  test rax,rax                                  
  bc5f056  je short 0xBC5F0D6                            ; -> loc_bc5f0d6
  bc5f058  mov rcx,[rax+8]                               
  bc5f05c  test rcx,rcx                                  
  bc5f05f  je short 0xBC5F0D6                            ; -> loc_bc5f0d6
  bc5f061  mov rdx,[rax+0x10]                            
  bc5f065  add rax,8                                     
  bc5f069  cmp rcx,rdx                                   
  bc5f06c  je short 0xBC5F0C8                            ; -> loc_bc5f0c8
  bc5f06e  lea r9,[rcx+0x18]                             
  bc5f072  lea r8,[0xF4413E4]                            ; [data_f4413e4]
  bc5f079  xorps xmm0,xmm0                               
  bc5f07c  jmp short 0xBC5F0A7                           ; -> loc_bc5f0a7
  bc5f07e  cmp qword ptr [r9],0                          
  bc5f082  mov r10,r9                                    
  bc5f085  je short 0xBC5F093                            ; -> loc_bc5f093

loc_bc5f087:  ; from bc5f0c6
  bc5f087  movups [r10],xmm0                             
  bc5f08b  mov qword ptr [r10+0x10],0                    

loc_bc5f093:  ; from bc5f085, bc5f0b0, bc5f0c0
  bc5f093  add rcx,0x48                                  
  bc5f097  lea r10,[r9+0x48]                             
  bc5f09b  add r9,0x30                                   
  bc5f09f  cmp r9,rdx                                    
  bc5f0a2  mov r9,r10                                    
  bc5f0a5  je short 0xBC5F0C8                            ; -> loc_bc5f0c8

loc_bc5f0a7:  ; from bc5f07c
  bc5f0a7  movzx r10d,byte ptr [r9+0x18]                 
  bc5f0ac  cmp r10,6                                     
  bc5f0b0  ja short 0xBC5F093                            ; -> loc_bc5f093
  bc5f0b2  movsxd r10,[r8+r10*4]                         
  bc5f0b6  add r10,r8                                    
  bc5f0b9  jmp r10                                       
  bc5f0bc  cmp qword ptr [r9],0                          
  bc5f0c0  je short 0xBC5F093                            ; -> loc_bc5f093
  bc5f0c2  lea r10,[rcx+0x18]                            
  bc5f0c6  jmp short 0xBC5F087                           ; -> loc_bc5f087

loc_bc5f0c8:  ; from bc5f06c, bc5f0a5
  bc5f0c8  xorps xmm0,xmm0                               
  bc5f0cb  movups [rax],xmm0                             
  bc5f0ce  mov qword ptr [rax+0x10],0                    

loc_bc5f0d6:  ; from bc5f056, bc5f05f
  bc5f0d6  ret                                           
  bc5f0d7  int3                                          
  bc5f0d8  int3                                          
  bc5f0d9  int3                                          
  bc5f0da  int3                                          
  bc5f0db  int3                                          
  bc5f0dc  int3                                          
  bc5f0dd  int3                                          
  bc5f0de  int3                                          
  bc5f0df  int3                                          
  bc5f0e0  sub rsp,0x28                                  
  bc5f0e4  lea rcx,[0x12AE1728]                          ; [data_12ae1728]
  bc5f0eb  call 0x75C10                                  ; -> sub_75c10
  bc5f0f0  lea rcx,[0x12AE1710]                          ; [data_12ae1710]
  bc5f0f7  call 0x75C10                                  ; -> sub_75c10
  bc5f0fc  lea rcx,[0x12AE16F8]                          ; [data_12ae16f8]
  bc5f103  add rsp,0x28                                  
  bc5f107  jmp 0x75C10                                   ; -> sub_75c10
  bc5f10c  int3                                          
  bc5f10d  int3                                          
  bc5f10e  int3                                          
  bc5f10f  int3                                          
  bc5f110  push rbp                                      
  bc5f111  push rsi                                      
  bc5f112  push rdi                                      
  bc5f113  push rbx                                      
  bc5f114  mov eax,0x2018                                
  bc5f119  call 0xE9E7970                                ; -> sub_e9e7970
  bc5f11e  sub rsp,rax                                   
  bc5f121  lea rbp,[rsp+0x80]                            
  bc5f129  mov rdi,rdx                                   
  bc5f12c  mov [rbp+0x1FD0],r8                           
  bc5f133  mov [rbp+0x1FD8],r9                           
  bc5f13a  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5f141  xor rax,rbp                                   
  bc5f144  mov [rbp+0x1F90],rax                          
  bc5f14b  lea rax,[rbp+0x1FD0]                          
  bc5f152  mov [rbp-0x78],rax                            
  bc5f156  cmp qword ptr [0x12ADF808],0                  ; [data_12adf808]
  bc5f15e  je 0xBC5F207                                  ; -> loc_bc5f207
  bc5f164  mov esi,ecx                                   
  bc5f166  mov r9,[rbp-0x78]                             
  bc5f16a  sub rsp,0x20                                  
  bc5f16e  lea rbx,[rbp-0x70]                            
  bc5f172  mov rcx,rbx                                   
  bc5f175  mov edx,0x2000                                
  bc5f17a  mov r8,rdi                                    
  bc5f17d  call 0xEBCF430                                ; -> sub_ebcf430
  bc5f182  add rsp,0x20                                  
  bc5f186  mov edx,eax                                   
  bc5f188  cmp eax,0x2001                                
  bc5f18d  jl short 0xBC5F1BD                            ; -> loc_bc5f1bd
  bc5f18f  mov eax,edx                                   
  bc5f191  add rax,0x10                                  
  bc5f195  and rax,0xFFFFFFFFFFFFFFF0                    
  bc5f199  call 0xE9E7970                                ; -> sub_e9e7970
  bc5f19e  sub rsp,rax                                   
  bc5f1a1  mov rbx,rsp                                   
  bc5f1a4  mov r9,[rbp-0x78]                             
  bc5f1a8  sub rsp,0x20                                  
  bc5f1ac  mov rcx,rbx                                   
  bc5f1af  mov r8,rdi                                    
  bc5f1b2  call 0xEBCF430                                ; -> sub_ebcf430
  bc5f1b7  add rsp,0x20                                  
  bc5f1bb  mov edx,eax                                   

loc_bc5f1bd:  ; from bc5f18d
  bc5f1bd  movsxd rax,edx                                
  bc5f1c0  mov byte ptr [rbx+rax],0                      
  bc5f1c4  mov rcx,[0x12ADF808]                          ; [data_12adf808]
  bc5f1cb  mov rax,[rcx]                                 
  bc5f1ce  mov rax,[rax+8]                               
  bc5f1d2  sub rsp,0x20                                  
  bc5f1d6  mov edx,esi                                   
  bc5f1d8  mov r8,rbx                                    
  bc5f1db  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc5f1e1  add rsp,0x20                                  
  bc5f1e5  mov rax,[rbp+0x1F90]                          
  bc5f1ec  xor rax,rbp                                   
  bc5f1ef  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  bc5f1f6  cmp rcx,rax                                   
  bc5f1f9  jne short 0xBC5F21D                           ; -> loc_bc5f21d
  bc5f1fb  lea rsp,[rbp+0x1F98]                          
  bc5f202  pop rbx                                       
  bc5f203  pop rdi                                       
  bc5f204  pop rsi                                       
  bc5f205  pop rbp                                       
  bc5f206  ret                                           

loc_bc5f207:  ; from bc5f15e
  bc5f207  mov rdx,[rbp-0x78]                            
  bc5f20b  sub rsp,0x20                                  
  bc5f20f  mov rcx,rdi                                   
  bc5f212  call 0xEBCE470                                ; -> sub_ebce470
  bc5f217  call qword ptr [0xF9A8CB0]                    ; [data_f9a8cb0]

loc_bc5f21d:  ; from bc5f1f9
  bc5f21d  mov rcx,[rbp+0x1F90]                          
  bc5f224  xor rcx,rbp                                   
  bc5f227  sub rsp,0x20                                  
  bc5f22b  call 0xE951550                                ; -> sub_e951550
  bc5f230  int3                                          
  ... (--max 400)
```

## CALLERS
```
  0xbc5e9f0 sub_bc5e9f0 size 0x11c
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75b60     sub_75b60         unknown     [open]     [proven]  boundary=stl
  0xa78940    sub_a78940        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_a78940.cpp;src\client\features\render\native\helpers\sub_a78940.h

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
  (none in ctx_deadends.md for target or its direct callees/callers)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

