# ctxpack build 0xbc2bca0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bc2bca0.md:436bedf78d8c3b55522d866e4df8e6c86a7c140414371e15cef453e5a09b3cc4,liftsrc=sub_bc2bca0.cpp:7762b8b3ccf57043ceb549cc0acf8f01738a5d836f5aa57a1e13a344997de547,liftsrc=sub_bc2bca0.h:26345f3f3dea9c84bfc5166924f5dc74596c027cdc967d843ac1384e42946cac,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc2bca0
  size       : 0x172 (370 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 2 (direct), depth 1
  callers    : 6

## EXACT LISTING (0xbc2bca0..0xbc2be12)
```
sub_bc2bca0  [0xbc2bca0..0xbc2dca0)  size 0x2000  13 xrefs in
  bc2bca0  push r15                                      
  bc2bca2  push r14                                      
  bc2bca4  push r12                                      
  bc2bca6  push rsi                                      
  bc2bca7  push rdi                                      
  bc2bca8  push rbx                                      
  bc2bca9  sub rsp,0x28                                  
  bc2bcad  mov rsi,rcx                                   
  bc2bcb0  mov rcx,[rcx+0x2F8]                           ; R a0+0x2F8
  bc2bcb7  test rcx,rcx                                  
  bc2bcba  je short 0xBC2BCE1                            ; -> loc_bc2bce1
  bc2bcbc  lea rax,[rsi+0x2C0]                           ; R a0+0x2C0
  bc2bcc3  cmp rcx,rax                                   
  bc2bcc6  setne dl                                      
  bc2bcc9  mov rax,[rcx]                                 ; R *(a0+0x2F8)+0x0
  bc2bccc  mov rax,[rax+0x20]                            ; R *(*(a0+0x2F8)+0x0)+0x20
  bc2bcd0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2bcd6  mov qword ptr [rsi+0x2F8],0                   ; W a0+0x2F8

loc_bc2bce1:  ; from bc2bcba
  bc2bce1  cmp byte ptr [rsi+0x90],3                     ; R a0+0x90
  bc2bce8  jne short 0xBC2BD21                           ; -> loc_bc2bd21
  bc2bcea  mov rdi,[rsi+0x88]                            ; R a0+0x88
  bc2bcf1  test rdi,rdi                                  
  bc2bcf4  je short 0xBC2BD21                            ; -> loc_bc2bd21
  bc2bcf6  lock dec dword ptr [rdi+8]                    ; W *(a0+0x88)+0x8
  bc2bcfa  jne short 0xBC2BD21                           ; -> loc_bc2bd21
  bc2bcfc  mov rax,[rdi]                                 ; R *(a0+0x88)+0x0
  bc2bcff  mov rax,[rax]                                 ; R *(*(a0+0x88)+0x0)+0x0
  bc2bd02  mov rcx,rdi                                   
  bc2bd05  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2bd0b  lock dec dword ptr [rdi+0xC]                  ; W *(a0+0x88)+0xC
  bc2bd0f  jne short 0xBC2BD21                           ; -> loc_bc2bd21
  bc2bd11  mov rax,[rdi]                                 ; R *(a0+0x88)+0x0
  bc2bd14  mov rax,[rax+8]                               ; R *(*(a0+0x88)+0x0)+0x8
  bc2bd18  mov rcx,rdi                                   
  bc2bd1b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc2bd21:  ; from bc2bce8, bc2bcf4, bc2bcfa, bc2bd0f
  bc2bd21  lea rdi,[rsi+0x20]                            ; R a0+0x20
  bc2bd25  mov r14,[rsi+0x60]                            ; R a0+0x60
  bc2bd29  test r14,r14                                  
  bc2bd2c  je short 0xBC2BD95                            ; -> loc_bc2bd95
  bc2bd2e  lea r15,[rsi+0x60]                            ; R a0+0x60
  bc2bd32  mov r12,[rsi+0x68]                            ; R a0+0x68
  bc2bd36  jmp short 0xBC2BD44                           ; -> loc_bc2bd44
  bc2bd38  nop [rax+rax]                                 

loc_bc2bd40:  ; from bc2bd4e, bc2bd57, bc2bd5d, bc2bd72, bc2bd84
  bc2bd40  add r14,0x28                                  

loc_bc2bd44:  ; from bc2bd36
  bc2bd44  cmp r14,r12                                   
  bc2bd47  je short 0xBC2BD86                            ; -> loc_bc2bd86
  bc2bd49  cmp byte ptr [r14+0x18],2                     
  bc2bd4e  jne short 0xBC2BD40                           ; -> loc_bc2bd40
  bc2bd50  mov rbx,[r14+8]                               
  bc2bd54  test rbx,rbx                                  
  bc2bd57  je short 0xBC2BD40                            ; -> loc_bc2bd40
  bc2bd59  lock dec dword ptr [rbx+8]                    
  bc2bd5d  jne short 0xBC2BD40                           ; -> loc_bc2bd40
  bc2bd5f  mov rax,[rbx]                                 
  bc2bd62  mov rax,[rax]                                 
  bc2bd65  mov rcx,rbx                                   
  bc2bd68  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2bd6e  lock dec dword ptr [rbx+0xC]                  
  bc2bd72  jne short 0xBC2BD40                           ; -> loc_bc2bd40
  bc2bd74  mov rax,[rbx]                                 
  bc2bd77  mov rax,[rax+8]                               
  bc2bd7b  mov rcx,rbx                                   
  bc2bd7e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2bd84  jmp short 0xBC2BD40                           ; -> loc_bc2bd40

loc_bc2bd86:  ; from bc2bd47
  bc2bd86  xorps xmm0,xmm0                               
  bc2bd89  movups [r15],xmm0                             
  bc2bd8d  mov qword ptr [r15+0x10],0                    

loc_bc2bd95:  ; from bc2bd2c
  bc2bd95  mov rcx,rdi                                   
  bc2bd98  call 0x655CEA0                                ; -> sub_655cea0
  bc2bd9d  mov rax,[rsi+0x18]                            
  bc2bda1  cmp rax,0x10                                  
  bc2bda5  jb short 0xBC2BDD7                            ; -> loc_bc2bdd7
  bc2bda7  mov rcx,[rsi]                                 
  bc2bdaa  lea rdx,[rax+1]                               
  bc2bdae  cmp rdx,0x1000                                
  bc2bdb5  jb short 0xBC2BDD2                            ; -> loc_bc2bdd2
  bc2bdb7  mov r8,[rcx-8]                                
  bc2bdbb  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc2bdbf  sub rcx,r8                                    
  bc2bdc2  cmp rcx,0x20                                  
  bc2bdc6  jae short 0xBC2BDF8                           ; -> loc_bc2bdf8
  bc2bdc8  add rax,0x28                                  
  bc2bdcc  mov rdx,rax                                   
  bc2bdcf  mov rcx,r8                                    

loc_bc2bdd2:  ; from bc2bdb5
  bc2bdd2  call 0xE935700                                ; -> sub_e935700

loc_bc2bdd7:  ; from bc2bda5
  bc2bdd7  mov qword ptr [rsi+0x10],0                    
  bc2bddf  mov qword ptr [rsi+0x18],0xF                  
  bc2bde7  mov byte ptr [rsi],0                          
  bc2bdea  add rsp,0x28                                  
  bc2bdee  pop rbx                                       
  bc2bdef  pop rdi                                       
  bc2bdf0  pop rsi                                       
  bc2bdf1  pop r12                                       
  bc2bdf3  pop r14                                       
  bc2bdf5  pop r15                                       
  bc2bdf7  ret                                           

loc_bc2bdf8:  ; from bc2bdc6
  bc2bdf8  mov qword ptr [rsp+0x20],0                    
  bc2be01  xor ecx,ecx                                   
  bc2be03  xor edx,edx                                   
  bc2be05  xor r8d,r8d                                   
  bc2be08  xor r9d,r9d                                   
  bc2be0b  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bc2be11  int3                                          
  bc2be12  int3                                          
  bc2be13  int3                                          
  bc2be14  int3                                          
  bc2be15  int3                                          
  bc2be16  int3                                          
  bc2be17  int3                                          
  bc2be18  int3                                          
  bc2be19  int3                                          
  bc2be1a  int3                                          
  bc2be1b  int3                                          
  bc2be1c  int3                                          
  bc2be1d  int3                                          
  bc2be1e  int3                                          
  bc2be1f  int3                                          
  bc2be20  push rbp                                      
  bc2be21  push rsi                                      
  bc2be22  sub rsp,0x38                                  
  bc2be26  lea rbp,[rsp+0x30]                            
  bc2be2b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc2be33  mov rsi,rdx                                   
  bc2be36  mov r10,rcx                                   
  bc2be39  mov rax,[rdx]                                 
  bc2be3c  mov [rcx],rax                                 
  bc2be3f  xorps xmm0,xmm0                               
  bc2be42  movups [rcx+8],xmm0                           
  bc2be46  mov rax,[rdx+8]                               
  bc2be4a  mov [rcx+8],rax                               
  bc2be4e  mov rax,[rdx+0x10]                            
  bc2be52  mov [rcx+0x10],rax                            
  bc2be56  movups [rdx+8],xmm0                           
  bc2be5a  movups [rcx+0x18],xmm0                        
  bc2be5e  mov qword ptr [rcx+0x28],0                    
  bc2be66  movzx eax,byte ptr [rdx+0x30]                 
  bc2be6a  mov [rcx+0x30],al                             
  bc2be6d  movups xmm1,[rdx+0x38]                        
  bc2be71  movups xmm2,[rdx+0x48]                        
  bc2be75  mov qword ptr [rdx+0x40],0                    
  bc2be7d  movups [rdx+0x48],xmm0                        
  bc2be81  movups [rcx+0x38],xmm1                        
  bc2be85  movups [rcx+0x48],xmm2                        
  bc2be89  mov rax,[rdx+0x58]                            
  bc2be8d  mov [rcx+0x58],rax                            
  bc2be91  mov byte ptr [rcx+0x70],0xFF                  
  bc2be95  movzx eax,byte ptr [rdx+0x70]                 
  bc2be99  cmp rax,3                                     
  bc2be9d  ja short 0xBC2BEEC                            ; -> loc_bc2beec
  bc2be9f  lea rcx,[r10+0x60]                            
  bc2bea3  lea rdx,[rsi+0x60]                            
  bc2bea7  lea r8,[0xF440D90]                            ; [data_f440d90]
  bc2beae  movsxd r9,[r8+rax*4]                          
  bc2beb2  add r9,r8                                     
  bc2beb5  jmp r9                                        
  bc2beb8  mov rdx,[rdx]                                 
  bc2bebb  mov [rcx],rdx                                 
  bc2bebe  jmp short 0xBC2BEE8                           ; -> loc_bc2bee8
  bc2bec0  movups xmm0,[rdx]                             
  bc2bec3  movups [rcx],xmm0                             
  bc2bec6  jmp short 0xBC2BEE8                           ; -> loc_bc2bee8
  bc2bec8  movups [rcx],xmm0                             
  bc2becb  mov rcx,[rsi+0x68]                            
  bc2becf  test rcx,rcx                                  
  bc2bed2  je short 0xBC2BED8                            ; -> loc_bc2bed8
  bc2bed4  lock inc dword ptr [rcx+8]                    

loc_bc2bed8:  ; from bc2bed2
  bc2bed8  mov rcx,[rsi+0x60]                            
  bc2bedc  mov [r10+0x60],rcx                            
  bc2bee0  mov rcx,[rsi+0x68]                            
  bc2bee4  mov [r10+0x68],rcx                            

loc_bc2bee8:  ; from bc2bebe, bc2bec6
  bc2bee8  mov [r10+0x70],al                             

loc_bc2beec:  ; from bc2be9d
  bc2beec  lea rax,[r10+0x38]                            
  bc2bef0  mov [rbp-0x10],rax                            
  bc2bef4  mov rax,[rsi+0x88]                            
  bc2befb  mov [r10+0x88],rax                            
  bc2bf02  movups xmm0,[rsi+0x78]                        
  bc2bf06  movups [r10+0x78],xmm0                        
  bc2bf0b  mov rax,[rsi+0x90]                            
  bc2bf12  mov [r10+0x90],rax                            
  bc2bf19  lea rcx,[r10+0x98]                            
  bc2bf20  lea rdx,[rsi+0x98]                            
  bc2bf27  mov [rbp-8],r10                               
  bc2bf2b  call 0xE869FF0                                ; -> sub_e869ff0
  bc2bf30  nop                                           
  bc2bf31  mov rax,[rsi+0x110]                           
  bc2bf38  mov rcx,[rbp-8]                               
  bc2bf3c  mov [rcx+0x110],rax                           
  bc2bf43  mov qword ptr [rsi+0x110],0                   
  bc2bf4e  add rcx,0x118                                 
  bc2bf55  lea rdx,[rsi+0x118]                           
  bc2bf5c  call 0x5669770                                ; -> sub_5669770
  bc2bf61  nop                                           
  bc2bf62  mov ecx,[rsi+0x24C]                           
  bc2bf68  mov rax,[rbp-8]                               
  bc2bf6c  mov [rax+0x24C],ecx                           
  bc2bf72  movups xmm0,[rsi+0x23C]                       
  bc2bf79  movups [rax+0x23C],xmm0                       
  bc2bf80  movzx ecx,byte ptr [rsi+0x250]                
  bc2bf87  mov [rax+0x250],cl                            
  bc2bf8d  movss xmm0,[rsi+0x254]                        
  bc2bf95  movss [rax+0x254],xmm0                        
  bc2bf9d  movss xmm0,[rsi+0x258]                        
  bc2bfa5  movss [rax+0x258],xmm0                        
  bc2bfad  movss xmm0,[rsi+0x25C]                        
  bc2bfb5  movss [rax+0x25C],xmm0                        
  bc2bfbd  movss xmm0,[rsi+0x260]                        
  bc2bfc5  movss [rax+0x260],xmm0                        
  bc2bfcd  movups xmm0,[rsi+0x264]                       
  bc2bfd4  movups xmm1,[rsi+0x274]                       
  bc2bfdb  movups xmm2,[rsi+0x283]                       
  bc2bfe2  movups [rax+0x264],xmm0                       
  bc2bfe9  movups [rax+0x274],xmm1                       
  bc2bff0  movups [rax+0x283],xmm2                       
  bc2bff7  mov rcx,[rsi+0x294]                           
  bc2bffe  mov [rax+0x294],rcx                           
  bc2c005  add rsp,0x38                                  
  bc2c009  pop rsi                                       
  bc2c00a  pop rbp                                       
  bc2c00b  ret                                           
  bc2c00c  nop [rax]                                     
  bc2c010  mov [rsp+0x10],rdx                            
  bc2c015  push rbp                                      
  bc2c016  push rsi                                      
  bc2c017  sub rsp,0x28                                  
  bc2c01b  lea rbp,[rdx+0x30]                            
  bc2c01f  mov rcx,[rbp-0x10]                            
  bc2c023  call 0x566D290                                ; -> sub_566d290
  bc2c028  mov rcx,[rbp-8]                               
  bc2c02c  call 0x655CEA0                                ; -> sub_655cea0
  bc2c031  nop                                           
  bc2c032  add rsp,0x28                                  
  bc2c036  pop rsi                                       
  bc2c037  pop rbp                                       
  bc2c038  ret                                           
  bc2c039  int3                                          
  bc2c03a  int3                                          
  bc2c03b  int3                                          
  bc2c03c  int3                                          
  bc2c03d  int3                                          
  bc2c03e  int3                                          
  bc2c03f  int3                                          
  bc2c040  push rbp                                      
  bc2c041  push r15                                      
  bc2c043  push r14                                      
  bc2c045  push r12                                      
  bc2c047  push rsi                                      
  bc2c048  push rdi                                      
  bc2c049  push rbx                                      
  bc2c04a  sub rsp,0x40                                  
  bc2c04e  lea rbp,[rsp+0x40]                            
  bc2c053  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
  bc2c05b  mov rsi,r9                                    
  bc2c05e  mov rbx,r8                                    
  bc2c061  mov r14,rcx                                   
  bc2c064  xorps xmm0,xmm0                               
  bc2c067  movups [rcx+0x18],xmm0                        
  bc2c06b  movups [rcx+8],xmm0                           
  bc2c06f  mov qword ptr [rcx+0x28],0xF                  
  bc2c077  mov qword ptr [rcx+0x30],0                    
  bc2c07f  lea rax,[0xF43F9C0]                           ; [data_f43f9c0]
  bc2c086  mov [rcx],rax                                 
  bc2c089  lea r15,[rcx+0x38]                            
  bc2c08d  mov qword ptr [rcx+0x70],0                    
  bc2c095  mov rcx,[rdx+0x38]                            
  bc2c099  test rcx,rcx                                  
  bc2c09c  je short 0xBC2C0E4                            ; -> loc_bc2c0e4
  bc2c09e  mov rdi,rdx                                   
  bc2c0a1  cmp rcx,rdx                                   
  bc2c0a4  je short 0xBC2C0AC                            ; -> loc_bc2c0ac
  bc2c0a6  mov [r14+0x70],rcx                            
  bc2c0aa  jmp short 0xBC2C0DC                           ; -> loc_bc2c0dc

loc_bc2c0ac:  ; from bc2c0a4
  bc2c0ac  mov rax,[rcx]                                 
  bc2c0af  mov rax,[rax+8]                               
  bc2c0b3  mov rdx,r15                                   
  bc2c0b6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2c0bc  mov [r14+0x70],rax                            
  bc2c0c0  mov rcx,[rdi+0x38]                            
  bc2c0c4  test rcx,rcx                                  
  bc2c0c7  je short 0xBC2C0E4                            ; -> loc_bc2c0e4
  bc2c0c9  cmp rcx,rdi                                   
  bc2c0cc  setne dl                                      
  bc2c0cf  mov rax,[rcx]                                 
  bc2c0d2  mov rax,[rax+0x20]                            
  bc2c0d6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bc2c0dc:  ; from bc2c0aa
  bc2c0dc  mov qword ptr [rdi+0x38],0                    

loc_bc2c0e4:  ; from bc2c09c, bc2c0c7
  bc2c0e4  mov [rbp-0x20],r15                            
  bc2c0e8  lea r15,[r14+0x78]                            
  bc2c0ec  mov rcx,r15                                   
  bc2c0ef  mov rdx,rsi                                   
  bc2c0f2  mov [rbp-0x10],r14                            
  bc2c0f6  call 0xBC2BE20                                ; -> sub_bc2be20
  bc2c0fb  nop                                           
  bc2c0fc  xorps xmm0,xmm0                               
  bc2c0ff  mov r14,[rbp-0x10]                            
  bc2c103  movups [r14+0x328],xmm0                       
  bc2c10b  movups [r14+0x318],xmm0                       
  bc2c113  mov rsi,[rbx+8]                               
  bc2c117  test rsi,rsi                                  
  bc2c11a  js 0xBC2C1FA                                  ; -> loc_bc2c1fa
  bc2c120  lea rdi,[r14+0x318]                           
  bc2c127  mov rbx,[rbx]                                 
  bc2c12a  mov r12d,0xF                                  
  bc2c130  cmp rsi,0x10                                  
  bc2c134  jb short 0xBC2C1AF                            ; -> loc_bc2c1af
  bc2c136  mov [rbp-0x18],r15                            
  bc2c13a  mov rdx,rsi                                   
  bc2c13d  or rdx,0xF                                    
  bc2c141  cmp rdx,0x17                                  
  bc2c145  mov r12d,0x16                                 
  bc2c14b  cmovae r12,rdx                                
  bc2c14f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc2c156  mov rax,[rcx]                                 
  bc2c159  mov rax,[rax+8]                               
  bc2c15d  cmp rdx,0xFFF                                 
  bc2c164  jb short 0xBC2C18E                            ; -> loc_bc2c18e
  bc2c166  lea r15,[r12+0x28]                            
  bc2c16b  mov rdx,r15                                   
  bc2c16e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2c174  nop                                           
  bc2c175  mov r14,rax                                   
  bc2c178  test rax,rax                                  
  bc2c17b  je short 0xBC2C1E1                            ; -> loc_bc2c1e1

loc_bc2c17d:  ; from bc2c1ea
  bc2c17d  mov rax,r14                                   
  bc2c180  add r14,0x27                                  
  bc2c184  and r14,0xFFFFFFFFFFFFFFE0                    
  bc2c188  mov [r14-8],rax                               
  bc2c18c  jmp short 0xBC2C1A5                           ; -> loc_bc2c1a5

loc_bc2c18e:  ; from bc2c164
  bc2c18e  lea r15,[r12+1]                               
  bc2c193  mov rdx,r15                                   
  bc2c196  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc2c19c  nop                                           
  bc2c19d  mov r14,rax                                   
  bc2c1a0  test rax,rax                                  
  bc2c1a3  je short 0xBC2C1EC                            ; -> loc_bc2c1ec

loc_bc2c1a5:  ; from bc2c18c, bc2c1f8
  bc2c1a5  mov [rdi],r14                                 
  bc2c1a8  mov rdi,r14                                   
  bc2c1ab  mov r14,[rbp-0x10]                            

loc_bc2c1af:  ; from bc2c134
  bc2c1af  mov [r14+0x328],rsi                           
  bc2c1b6  mov [r14+0x330],r12                           
  bc2c1bd  mov rcx,rdi                                   
  bc2c1c0  mov rdx,rbx                                   
  bc2c1c3  mov r8,rsi                                    
  bc2c1c6  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bc2c1cb  mov byte ptr [rdi+rsi],0                      
  bc2c1cf  mov rax,r14                                   
  bc2c1d2  add rsp,0x40                                  
  bc2c1d6  pop rbx                                       
  bc2c1d7  pop rdi                                       
  bc2c1d8  pop rsi                                       
  bc2c1d9  pop r12                                       
  bc2c1db  pop r14                                       
  bc2c1dd  pop r15                                       
  bc2c1df  pop rbp                                       
  bc2c1e0  ret                                           

loc_bc2c1e1:  ; from bc2c17b
  bc2c1e1  mov rcx,r15                                   
  bc2c1e4  call 0x9BC830                                 ; -> sub_9bc830
  bc2c1e9  nop                                           
  bc2c1ea  jmp short 0xBC2C17D                           ; -> loc_bc2c17d

loc_bc2c1ec:  ; from bc2c1a3
  bc2c1ec  mov rcx,r15                                   
  bc2c1ef  call 0x9BC830                                 ; -> sub_9bc830
  bc2c1f4  nop                                           
  bc2c1f5  xor r14d,r14d                                 
  bc2c1f8  jmp short 0xBC2C1A5                           ; -> loc_bc2c1a5

loc_bc2c1fa:  ; from bc2c11a
  bc2c1fa  mov [rbp-0x18],r15                            
  bc2c1fe  call 0x75720                                  ; -> sub_75720
  bc2c203  nop                                           
  bc2c204  int3                                          
  bc2c205  nop [rax+rax]                                 ; R ret@75720+0x0+idx
  bc2c210  mov [rsp+0x10],rdx                            
  bc2c215  push rbp                                      
  bc2c216  push r15                                      
  bc2c218  push r14                                      
  bc2c21a  push r12                                      
  bc2c21c  push rsi                                      
  bc2c21d  push rdi                                      
  bc2c21e  push rbx                                      
  bc2c21f  sub rsp,0x20                                  
  bc2c223  lea rbp,[rdx+0x40]                            
  bc2c227  mov rcx,[rbp-0x18]                            
  bc2c22b  call 0x56ADA40                                ; -> sub_56ada40
  bc2c230  nop                                           
  bc2c231  add rsp,0x20                                  
  bc2c235  pop rbx                                       
  bc2c236  pop rdi                                       
  bc2c237  pop rsi                                       
  bc2c238  pop r12                                       
  bc2c23a  pop r14                                       
  bc2c23c  pop r15                                       
  bc2c23e  pop rbp                                       
  bc2c23f  ret                                           
  bc2c240  mov [rsp+0x10],rdx                            
  bc2c245  push rbp                                      
  bc2c246  push r15                                      
  bc2c248  push r14                                      
  bc2c24a  push r12                                      
  bc2c24c  push rsi                                      
  bc2c24d  push rdi                                      
  bc2c24e  push rbx                                      
  bc2c24f  sub rsp,0x20                                  
  bc2c253  lea rbp,[rdx+0x40]                            
  ... (--max 400)
```

## CALLERS
```
  0xbb6b350 sub_bb6b350 size 0x512a
  0xbb715a0 sub_bb715a0 size 0xd0
  0xbb72250 sub_bb72250 size 0xcf
  0xbb72e20 sub_bb72e20 size 0xcf
  0xbb74040 sub_bb74040 size 0x283d
  0xbb76f20 sub_bb76f20 size 0xd0
  -- 6 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x655cea0   sub_655cea0       unknown     [open]     [proven]  boundary=stl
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

