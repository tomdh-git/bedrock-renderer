# ctxpack build 0xbcd71a0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcd71a0
  size       : 0x164 (356 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 3 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbcd71a0..0xbcd7304)
```
sub_bcd71a0  [0xbcd71a0..0xbcd91a0)  size 0x2000  2 xrefs in
  bcd71a0  push r15                                      
  bcd71a2  push r14                                      
  bcd71a4  push rsi                                      
  bcd71a5  push rdi                                      
  bcd71a6  push rbp                                      
  bcd71a7  push rbx                                      
  bcd71a8  sub rsp,0x28                                  
  bcd71ac  mov rsi,rcx                                   
  bcd71af  movzx eax,word ptr [rdx]                      ; R a1+0x0
  bcd71b2  mov rcx,[rcx+0x30]                            ; R a0+0x30
  bcd71b6  shl eax,4                                     
  bcd71b9  movzx ecx,word ptr [rcx+rax+8]                ; R *(a0+0x30)+0x8+idx
  bcd71be  cmp [rsi+0x20],rcx                            ; R a0+0x20
  bcd71c2  jbe 0xBCD72FE                                 ; -> loc_bcd72fe
  bcd71c8  mov rdi,r8                                    
  bcd71cb  mov rax,[r8]                                  ; R a2+0x0
  bcd71ce  test rax,rax                                  
  bcd71d1  je 0xBCD72FE                                  ; -> loc_bcd72fe
  bcd71d7  mov rbx,rdx                                   
  bcd71da  add rcx,[rsi+0x28]                            ; R a0+0x28
  bcd71de  mov rdx,[rdi+8]                               ; R a2+0x8
  bcd71e2  shl rax,2                                     
  bcd71e6  lea r8,[rax+rax*8]                            
  bcd71ea  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bcd71ef  movzx eax,word ptr [rbx]                      ; R a1+0x0
  bcd71f2  movzx ecx,al                                  
  bcd71f5  shr eax,8                                     
  bcd71f8  mov rdx,[rsi+0x70]                            ; R a0+0x70
  bcd71fc  mov r15,0xCBF29CE484222325                    
  bcd7206  xor rcx,r15                                   
  bcd7209  mov rbx,0x100000001B3                         
  bcd7213  imul rcx,rbx                                  
  bcd7217  xor rcx,rax                                   
  bcd721a  imul rcx,rbx                                  
  bcd721e  mov rax,rdx                                   
  bcd7221  shl rax,6                                     
  bcd7225  mov r8,rdx                                    
  bcd7228  shr r8,2                                      
  bcd722c  add r8,rax                                    
  bcd722f  mov r14d,0x9E3779B9                           
  bcd7235  add r8,r14                                    
  bcd7238  add r8,rcx                                    
  bcd723b  xor r8,rdx                                    
  bcd723e  mov [rsi+0x70],r8                             ; W a0+0x70
  bcd7242  mov rax,[rdi]                                 ; R a2+0x0
  bcd7245  mov rcx,[rdi+8]                               ; R a2+0x8
  bcd7249  shl rax,2                                     
  bcd724d  lea rdx,[rax+rax*8]                           
  bcd7251  xor r8d,r8d                                   
  bcd7254  call 0x19932C0                                ; -> sub_19932c0
  bcd7259  mov r10d,eax                                  
  bcd725c  mov r9,rax                                    
  bcd725f  mov r8,rax                                    
  bcd7262  mov rdx,rax                                   
  bcd7265  mov rcx,rax                                   
  bcd7268  movzx r11d,al                                 
  bcd726c  movzx edi,ah                                  
  bcd726f  mov ebp,eax                                   
  bcd7271  shr ebp,0x10                                  
  bcd7274  shr r10d,0x18                                 
  bcd7278  shr r9,0x20                                   
  bcd727c  shr r8,0x28                                   
  bcd7280  shr rdx,0x30                                  
  bcd7284  shr rcx,0x38                                  
  bcd7288  mov rax,[rsi+0x70]                            ; R a0+0x70
  bcd728c  xor r11,r15                                   
  bcd728f  imul r11,rbx                                  
  bcd7293  xor rdi,r11                                   
  bcd7296  imul rdi,rbx                                  
  bcd729a  movzx r11d,bpl                                
  bcd729e  xor r11,rdi                                   
  bcd72a1  imul r11,rbx                                  
  bcd72a5  xor r11,r10                                   
  bcd72a8  imul r11,rbx                                  
  bcd72ac  movzx r9d,r9b                                 
  bcd72b0  xor r9,r11                                    
  bcd72b3  imul r9,rbx                                   
  bcd72b7  movzx r8d,r8b                                 
  bcd72bb  xor r8,r9                                     
  bcd72be  imul r8,rbx                                   
  bcd72c2  movzx edx,dl                                  
  bcd72c5  xor rdx,r8                                    
  bcd72c8  imul rdx,rbx                                  
  bcd72cc  xor rdx,rcx                                   
  bcd72cf  imul rdx,rbx                                  
  bcd72d3  mov rcx,rax                                   
  bcd72d6  shl rcx,6                                     
  bcd72da  mov r8,rax                                    
  bcd72dd  shr r8,2                                      
  bcd72e1  add r8,rcx                                    
  bcd72e4  add r8,r14                                    
  bcd72e7  add r8,rdx                                    
  bcd72ea  xor r8,rax                                    
  bcd72ed  mov [rsi+0x70],r8                             ; W a0+0x70
  bcd72f1  add rsp,0x28                                  
  bcd72f5  pop rbx                                       
  bcd72f6  pop rbp                                       
  bcd72f7  pop rdi                                       
  bcd72f8  pop rsi                                       
  bcd72f9  pop r14                                       
  bcd72fb  pop r15                                       
  bcd72fd  ret                                           

loc_bcd72fe:  ; from bcd71c2, bcd71d1
  bcd72fe  call 0x78ED0                                  ; -> sub_78ed0
  bcd7303  int3                                          
  bcd7304  int3                                          
  bcd7305  int3                                          
  bcd7306  int3                                          
  bcd7307  int3                                          
  bcd7308  int3                                          
  bcd7309  int3                                          
  bcd730a  int3                                          
  bcd730b  int3                                          
  bcd730c  int3                                          
  bcd730d  int3                                          
  bcd730e  int3                                          
  bcd730f  int3                                          
  bcd7310  push r15                                      
  bcd7312  push r14                                      
  bcd7314  push rsi                                      
  bcd7315  push rdi                                      
  bcd7316  push rbp                                      
  bcd7317  push rbx                                      
  bcd7318  sub rsp,0x28                                  
  bcd731c  mov rsi,rcx                                   
  bcd731f  movzx r14d,word ptr [rdx]                     
  bcd7323  mov r15,[rcx+0x30]                            
  bcd7327  shl r14d,4                                    
  bcd732b  movzx ecx,word ptr [r15+r14+8]                
  bcd7331  cmp [rsi+0x20],rcx                            
  bcd7335  jbe 0xBCD7477                                 ; -> loc_bcd7477
  bcd733b  mov rdi,r8                                    
  bcd733e  mov rax,[r8]                                  
  bcd7341  test rax,rax                                  
  bcd7344  je 0xBCD7477                                  ; -> loc_bcd7477
  bcd734a  mov rbx,rdx                                   
  bcd734d  add rcx,[rsi+0x28]                            
  bcd7351  mov rdx,[rdi+8]                               
  bcd7355  shl rax,2                                     
  bcd7359  lea r8,[rax+rax*8]                            
  bcd735d  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bcd7362  mov byte ptr [r15+r14+0xC],1                  
  bcd7368  movzx eax,word ptr [rbx]                      
  bcd736b  movzx ecx,al                                  
  bcd736e  shr eax,8                                     
  bcd7371  mov rdx,[rsi+0x70]                            
  bcd7375  mov r15,0xCBF29CE484222325                    
  bcd737f  xor rcx,r15                                   
  bcd7382  mov rbx,0x100000001B3                         
  bcd738c  imul rcx,rbx                                  
  bcd7390  xor rcx,rax                                   
  bcd7393  imul rcx,rbx                                  
  bcd7397  mov rax,rdx                                   
  bcd739a  shl rax,6                                     
  bcd739e  mov r8,rdx                                    
  bcd73a1  shr r8,2                                      
  bcd73a5  add r8,rax                                    
  bcd73a8  mov r14d,0x9E3779B9                           
  bcd73ae  add r8,r14                                    
  bcd73b1  add r8,rcx                                    
  bcd73b4  xor r8,rdx                                    
  bcd73b7  mov [rsi+0x70],r8                             
  bcd73bb  mov rax,[rdi]                                 
  bcd73be  mov rcx,[rdi+8]                               
  bcd73c2  shl rax,2                                     
  bcd73c6  lea rdx,[rax+rax*8]                           
  bcd73ca  xor r8d,r8d                                   
  bcd73cd  call 0x19932C0                                ; -> sub_19932c0
  bcd73d2  mov r10d,eax                                  
  bcd73d5  mov r9,rax                                    
  bcd73d8  mov r8,rax                                    
  bcd73db  mov rdx,rax                                   
  bcd73de  mov rcx,rax                                   
  bcd73e1  movzx r11d,al                                 
  bcd73e5  movzx edi,ah                                  
  bcd73e8  mov ebp,eax                                   
  bcd73ea  shr ebp,0x10                                  
  bcd73ed  shr r10d,0x18                                 
  bcd73f1  shr r9,0x20                                   
  bcd73f5  shr r8,0x28                                   
  bcd73f9  shr rdx,0x30                                  
  bcd73fd  shr rcx,0x38                                  
  bcd7401  mov rax,[rsi+0x70]                            
  bcd7405  xor r11,r15                                   
  bcd7408  imul r11,rbx                                  
  bcd740c  xor rdi,r11                                   
  bcd740f  imul rdi,rbx                                  
  bcd7413  movzx r11d,bpl                                
  bcd7417  xor r11,rdi                                   
  bcd741a  imul r11,rbx                                  
  bcd741e  xor r11,r10                                   
  bcd7421  imul r11,rbx                                  
  bcd7425  movzx r9d,r9b                                 
  bcd7429  xor r9,r11                                    
  bcd742c  imul r9,rbx                                   
  bcd7430  movzx r8d,r8b                                 
  bcd7434  xor r8,r9                                     
  bcd7437  imul r8,rbx                                   
  bcd743b  movzx edx,dl                                  
  bcd743e  xor rdx,r8                                    
  bcd7441  imul rdx,rbx                                  
  bcd7445  xor rdx,rcx                                   
  bcd7448  imul rdx,rbx                                  
  bcd744c  mov rcx,rax                                   
  bcd744f  shl rcx,6                                     
  bcd7453  mov r8,rax                                    
  bcd7456  shr r8,2                                      
  bcd745a  add r8,rcx                                    
  bcd745d  add r8,r14                                    
  bcd7460  add r8,rdx                                    
  bcd7463  xor r8,rax                                    
  bcd7466  mov [rsi+0x70],r8                             
  bcd746a  add rsp,0x28                                  
  bcd746e  pop rbx                                       
  bcd746f  pop rbp                                       
  bcd7470  pop rdi                                       
  bcd7471  pop rsi                                       
  bcd7472  pop r14                                       
  bcd7474  pop r15                                       
  bcd7476  ret                                           

loc_bcd7477:  ; from bcd7335, bcd7344
  bcd7477  call 0x78ED0                                  ; -> sub_78ed0
  bcd747c  int3                                          
  bcd747d  int3                                          
  bcd747e  int3                                          
  bcd747f  int3                                          
  bcd7480  push r15                                      
  bcd7482  push r14                                      
  bcd7484  push rsi                                      
  bcd7485  push rdi                                      
  bcd7486  push rbp                                      
  bcd7487  push rbx                                      
  bcd7488  sub rsp,0x28                                  
  bcd748c  mov rsi,rcx                                   
  bcd748f  movzx eax,word ptr [rdx]                      
  bcd7492  mov rcx,[rcx+0x30]                            
  bcd7496  shl eax,4                                     
  bcd7499  movzx ecx,word ptr [rcx+rax+8]                
  bcd749e  cmp [rsi+0x20],rcx                            
  bcd74a2  jbe 0xBCD75D6                                 ; -> loc_bcd75d6
  bcd74a8  mov rdi,r8                                    
  bcd74ab  mov r8,[r8]                                   
  bcd74ae  test r8,r8                                    
  bcd74b1  je 0xBCD75D6                                  ; -> loc_bcd75d6
  bcd74b7  mov rbx,rdx                                   
  bcd74ba  add rcx,[rsi+0x28]                            
  bcd74be  mov rdx,[rdi+8]                               
  bcd74c2  shl r8,6                                      
  bcd74c6  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bcd74cb  movzx eax,word ptr [rbx]                      
  bcd74ce  movzx ecx,al                                  
  bcd74d1  shr eax,8                                     
  bcd74d4  mov rdx,[rsi+0x70]                            
  bcd74d8  mov r15,0xCBF29CE484222325                    
  bcd74e2  xor rcx,r15                                   
  bcd74e5  mov rbx,0x100000001B3                         
  bcd74ef  imul rcx,rbx                                  
  bcd74f3  xor rcx,rax                                   
  bcd74f6  imul rcx,rbx                                  
  bcd74fa  mov rax,rdx                                   
  bcd74fd  shl rax,6                                     
  bcd7501  mov r8,rdx                                    
  bcd7504  shr r8,2                                      
  bcd7508  add r8,rax                                    
  bcd750b  mov r14d,0x9E3779B9                           
  bcd7511  add r8,r14                                    
  bcd7514  add r8,rcx                                    
  bcd7517  xor r8,rdx                                    
  bcd751a  mov [rsi+0x70],r8                             
  bcd751e  mov rdx,[rdi]                                 
  bcd7521  mov rcx,[rdi+8]                               
  bcd7525  shl rdx,6                                     
  bcd7529  xor r8d,r8d                                   
  bcd752c  call 0x19932C0                                ; -> sub_19932c0
  bcd7531  mov r10d,eax                                  
  bcd7534  mov r9,rax                                    
  bcd7537  mov r8,rax                                    
  bcd753a  mov rdx,rax                                   
  bcd753d  mov rcx,rax                                   
  bcd7540  movzx r11d,al                                 
  bcd7544  movzx edi,ah                                  
  bcd7547  mov ebp,eax                                   
  bcd7549  shr ebp,0x10                                  
  bcd754c  shr r10d,0x18                                 
  bcd7550  shr r9,0x20                                   
  bcd7554  shr r8,0x28                                   
  bcd7558  shr rdx,0x30                                  
  bcd755c  shr rcx,0x38                                  
  bcd7560  mov rax,[rsi+0x70]                            
  bcd7564  xor r11,r15                                   
  bcd7567  imul r11,rbx                                  
  bcd756b  xor rdi,r11                                   
  bcd756e  imul rdi,rbx                                  
  bcd7572  movzx r11d,bpl                                
  bcd7576  xor r11,rdi                                   
  bcd7579  imul r11,rbx                                  
  bcd757d  xor r11,r10                                   
  bcd7580  imul r11,rbx                                  
  bcd7584  movzx r9d,r9b                                 
  bcd7588  xor r9,r11                                    
  bcd758b  imul r9,rbx                                   
  bcd758f  movzx r8d,r8b                                 
  bcd7593  xor r8,r9                                     
  bcd7596  imul r8,rbx                                   
  bcd759a  movzx edx,dl                                  
  bcd759d  xor rdx,r8                                    
  bcd75a0  imul rdx,rbx                                  
  bcd75a4  xor rdx,rcx                                   
  bcd75a7  imul rdx,rbx                                  
  bcd75ab  mov rcx,rax                                   
  bcd75ae  shl rcx,6                                     
  bcd75b2  mov r8,rax                                    
  bcd75b5  shr r8,2                                      
  bcd75b9  add r8,rcx                                    
  bcd75bc  add r8,r14                                    
  bcd75bf  add r8,rdx                                    
  bcd75c2  xor r8,rax                                    
  bcd75c5  mov [rsi+0x70],r8                             
  bcd75c9  add rsp,0x28                                  
  bcd75cd  pop rbx                                       
  bcd75ce  pop rbp                                       
  bcd75cf  pop rdi                                       
  bcd75d0  pop rsi                                       
  bcd75d1  pop r14                                       
  bcd75d3  pop r15                                       
  bcd75d5  ret                                           

loc_bcd75d6:  ; from bcd74a2, bcd74b1
  bcd75d6  call 0x78ED0                                  ; -> sub_78ed0
  bcd75db  int3                                          
  bcd75dc  int3                                          
  bcd75dd  int3                                          
  bcd75de  int3                                          
  bcd75df  int3                                          
  bcd75e0  push rsi                                      
  bcd75e1  push rdi                                      
  bcd75e2  push rbx                                      
  bcd75e3  sub rsp,0x30                                  
  bcd75e7  mov rsi,rcx                                   
  bcd75ea  mov rcx,[rcx+0x128]                           
  bcd75f1  test rcx,rcx                                  
  bcd75f4  je short 0xBCD763F                            ; -> loc_bcd763f
  bcd75f6  mov rdx,[rsi+0x138]                           
  bcd75fd  sub rdx,rcx                                   
  bcd7600  cmp rdx,0x1000                                
  bcd7607  jb short 0xBCD7625                            ; -> loc_bcd7625
  bcd7609  mov rax,[rcx-8]                               
  bcd760d  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcd7611  sub rcx,rax                                   
  bcd7614  cmp rcx,0x20                                  
  bcd7618  jae 0xBCD7796                                 ; -> loc_bcd7796
  bcd761e  add rdx,0x27                                  
  bcd7622  mov rcx,rax                                   

loc_bcd7625:  ; from bcd7607
  bcd7625  lea rdi,[rsi+0x128]                           
  bcd762c  call 0xE935700                                ; -> sub_e935700
  bcd7631  xorps xmm0,xmm0                               
  bcd7634  movups [rdi],xmm0                             
  bcd7637  mov qword ptr [rdi+0x10],0                    

loc_bcd763f:  ; from bcd75f4
  bcd763f  mov rax,[rsi+0x118]                           
  bcd7646  mov rcx,[rax+8]                               
  bcd764a  mov qword ptr [rcx],0                         
  bcd7651  mov rdi,[rax]                                 
  bcd7654  test rdi,rdi                                  
  bcd7657  je short 0xBCD7681                            ; -> loc_bcd7681
  bcd7659  nop [rax]                                     

loc_bcd7660:  ; from bcd767f
  bcd7660  mov rbx,[rdi]                                 
  bcd7663  lea rcx,[rdi+0x18]                            
  bcd7667  call 0xBCC7B00                                ; -> sub_bcc7b00
  bcd766c  mov edx,0x68                                  
  bcd7671  mov rcx,rdi                                   
  bcd7674  call 0xE935700                                ; -> sub_e935700
  bcd7679  mov rdi,rbx                                   
  bcd767c  test rbx,rbx                                  
  bcd767f  jne short 0xBCD7660                           ; -> loc_bcd7660

loc_bcd7681:  ; from bcd7657
  bcd7681  mov rcx,[rsi+0x118]                           
  bcd7688  mov edx,0x68                                  
  bcd768d  call 0xE935700                                ; -> sub_e935700
  bcd7692  mov rcx,[rsi+0xD0]                            
  bcd7699  test rcx,rcx                                  
  bcd769c  je short 0xBCD76E7                            ; -> loc_bcd76e7
  bcd769e  mov rdx,[rsi+0xE0]                            
  bcd76a5  sub rdx,rcx                                   
  bcd76a8  cmp rdx,0x1000                                
  bcd76af  jb short 0xBCD76CD                            ; -> loc_bcd76cd
  bcd76b1  mov rax,[rcx-8]                               
  bcd76b5  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcd76b9  sub rcx,rax                                   
  bcd76bc  cmp rcx,0x20                                  
  bcd76c0  jae 0xBCD7796                                 ; -> loc_bcd7796
  bcd76c6  add rdx,0x27                                  
  bcd76ca  mov rcx,rax                                   

loc_bcd76cd:  ; from bcd76af
  bcd76cd  lea rdi,[rsi+0xD0]                            
  bcd76d4  call 0xE935700                                ; -> sub_e935700
  bcd76d9  xorps xmm0,xmm0                               
  bcd76dc  movups [rdi],xmm0                             
  bcd76df  mov qword ptr [rdi+0x10],0                    

loc_bcd76e7:  ; from bcd769c
  bcd76e7  mov rax,[rsi+0xC0]                            
  bcd76ee  mov rcx,[rax+8]                               
  bcd76f2  mov qword ptr [rcx],0                         
  bcd76f9  mov rcx,[rax]                                 
  bcd76fc  test rcx,rcx                                  
  bcd76ff  je short 0xBCD7725                            ; -> loc_bcd7725
  bcd7701  nop [rax+rax]                                 

loc_bcd7710:  ; from bcd7723
  bcd7710  mov rdi,[rcx]                                 
  ... (--max 400)
```

## CALLERS
```
  0xbcc7f20 sub_bcc7f20 size 0x7421
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0x19932c0   sub_19932c0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_19932c0.cpp;src\client\features\render\native\helpers\sub_19932c0.h
  0xeec6ec0   sub_eec6ec0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6ec0.cpp;src\client\features\render\native\helpers\sub_eec6ec0.h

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

