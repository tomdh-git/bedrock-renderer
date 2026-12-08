# ctxpack build 0xebd15b0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=ebd15b0.md:1d3e44087b3400bba474b47b99203aa2caf0a6622be9072edd1998f9797dd91b,liftsrc=sub_ebd15b0.cpp:1900d83421674bf9e5f1055f938fe90d12f28f35dcad18e5ba456b3e0f18725d,liftsrc=sub_ebd15b0.h:89eb4529173b30b0073586e84e68360119ba8b24c0e72d56fbc3e6eff3578746,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xebd15b0
  size       : 0x2a9 (681 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 6

## EXACT LISTING (0xebd15b0..0xebd1859)
```
sub_ebd15b0  [0xebd15b0..0xebd35b0)  size 0x2000  6 xrefs in
  ebd15b0  mov [rsp+8],rcx                               
  ebd15b5  push rbx                                      
  ebd15b6  push rbp                                      
  ebd15b7  push rsi                                      
  ebd15b8  push rdi                                      
  ebd15b9  push r12                                      
  ebd15bb  push r13                                      
  ebd15bd  push r14                                      
  ebd15bf  push r15                                      
  ebd15c1  sub rsp,0x48                                  
  ebd15c5  movsxd rax,[rsp+0xC8]                         
  ebd15cd  mov rbx,rcx                                   
  ebd15d0  imul r10,rax,0xD                              
  ebd15d4  lea rcx,[0xEF3F0E0]                           ; [data_ef3f0e0]
  ebd15db  movzx r11d,r8w                                
  ebd15df  movzx edi,byte ptr [r10+rcx+1]                
  ebd15e5  movzx eax,byte ptr [r10+rcx]                  
  ebd15ea  movzx esi,byte ptr [r10+rcx+2]                
  ebd15f0  movzx r14d,byte ptr [r10+rcx+5]               
  ebd15f6  movzx ebp,byte ptr [r10+rcx+4]                
  ebd15fc  mov [rsp+0xA0],al                             
  ebd1603  movzx eax,byte ptr [r10+rcx+3]                
  ebd1609  movzx ecx,bp                                  
  ebd160c  mov [rsp+0x98],al                             
  ebd1613  movzx eax,dx                                  
  ebd1616  dec eax                                       
  ebd1618  mov [rsp+0x20],r14w                           
  ebd161e  add eax,edi                                   
  ebd1620  mov [rsp+0xA8],bp                             
  ebd1628  cdq                                           
  ebd1629  idiv edi                                      
  ebd162b  mov edx,ebp                                   
  ebd162d  imul edx,edi                                  
  ebd1630  movzx r8d,ax                                  
  ebd1634  imul r8d,edi                                  
  ebd1638  cmp dx,r8w                                    
  ebd163c  cmovbe cx,ax                                  
  ebd1640  lea eax,[r11-1]                               
  ebd1644  add eax,esi                                   
  ebd1646  movzx r15d,cx                                 
  ebd164a  imul r15d,edi                                 
  ebd164e  cdq                                           
  ebd164f  idiv esi                                      
  ebd1651  mov edx,r14d                                  
  ebd1654  movzx ecx,r14w                                
  ebd1658  mov r14d,1                                    
  ebd165e  mov [rsp+0x24],r15d                           
  ebd1663  imul edx,esi                                  
  ebd1666  mov r13d,r14d                                 
  ebd1669  movzx r8d,ax                                  
  ebd166d  imul r8d,esi                                  
  ebd1671  cmp dx,r8w                                    
  ebd1675  cmovbe cx,ax                                  
  ebd1679  movzx r12d,cx                                 
  ebd167d  imul r12d,esi                                 
  ebd1681  cmp r14w,r9w                                  
  ebd1685  cmovbe r13w,r9w                               
  ebd168a  cmp byte ptr [rsp+0xB8],0                     
  ebd1692  mov [rsp+0x2C],r13d                           
  ebd1697  mov [rsp+0x28],r12d                           
  ebd169c  je short 0xEBD171A                            ; -> loc_ebd171a
  ebd169e  movzx ebp,byte ptr [rsp+0xD0]                 
  ebd16a6  cmp bpl,0xFF                                  
  ebd16aa  jne short 0xEBD16E4                           ; -> loc_ebd16e4
  ebd16ac  movzx eax,r13w                                
  ebd16b0  cmp r15w,r12w                                 
  ebd16b4  movzx ecx,r15w                                
  ebd16b8  cmovbe cx,r12w                                
  ebd16bd  cmp cx,r13w                                   
  ebd16c1  cmova ax,cx                                   
  ebd16c5  movzx eax,ax                                  
  ebd16c8  movd xmm0,eax                                 
  ebd16cc  cvtdq2ps xmm0,xmm0                            
  ebd16cf  call 0xEBCD6F0                                ; -> sub_ebcd6f0
  ebd16d4  mulss xmm0,[0xEF3EF9C]                        ; [data_ef3ef9c]
  ebd16dc  cvttss2si rbp,xmm0                            
  ebd16e1  inc bpl                                       

loc_ebd16e4:  ; from ebd16aa
  ebd16e4  movzx edx,byte ptr [rsp+0xB0]                 
  ebd16ec  mov eax,6                                     
  ebd16f1  test dl,dl                                    
  ebd16f3  mov [rsp+0x30],rbp                            
  ebd16f8  movzx ecx,bpl                                 
  ebd16fc  movzx r9d,r15w                                
  ebd1700  cmovne r14d,eax                               
  ebd1704  movzx r10d,r12w                               
  ebd1708  xor r11d,r11d                                 
  ebd170b  movzx r8d,r13w                                
  ebd170f  test bpl,bpl                                  
  ebd1712  je 0xEBD1802                                  ; -> loc_ebd1802
  ebd1718  jmp short 0xEBD1747                           ; -> loc_ebd1747

loc_ebd171a:  ; from ebd169c
  ebd171a  cmp byte ptr [rsp+0xB0],0                     
  ebd1722  movzx ebp,r14b                                
  ebd1726  mov eax,6                                     
  ebd172b  mov [rsp+0x30],rbp                            
  ebd1730  movzx ecx,r14b                                
  ebd1734  movzx r9d,r15w                                
  ebd1738  cmovne r14d,eax                               
  ebd173c  movzx r10d,r12w                               
  ebd1740  xor r11d,r11d                                 
  ebd1743  movzx r8d,r13w                                

loc_ebd1747:  ; from ebd1718
  ebd1747  movzx r15d,word ptr [rsp+0xA8]                
  ebd1750  mov ebp,1                                     
  ebd1755  movzx r12d,word ptr [rsp+0x20]                
  ebd175b  movzx ebx,byte ptr [rsp+0x98]                 
  ebd1763  imul r15d,edi                                 
  ebd1767  imul r12d,esi                                 
  ebd176b  movzx r13d,cl                                 
  ebd176f  nop                                           

loc_ebd1770:  ; from ebd17dc
  ebd1770  xor edx,edx                                   
  ebd1772  lea ecx,[r9-1]                                
  ebd1776  lea eax,[rdi-1]                               
  ebd1779  add eax,r9d                                   
  ebd177c  mov r9d,r15d                                  
  ebd177f  div edi                                       
  ebd1781  mov eax,edi                                   
  ebd1783  sub eax,edx                                   
  ebd1785  add ecx,eax                                   
  ebd1787  lea eax,[rsi-1]                               
  ebd178a  cmp r15d,ecx                                  
  ebd178d  cmovbe r9d,ecx                                
  ebd1791  add eax,r10d                                  
  ebd1794  xor edx,edx                                   
  ebd1796  lea ecx,[r10-1]                               
  ebd179a  div esi                                       
  ebd179c  mov eax,esi                                   
  ebd179e  mov r10d,r12d                                 
  ebd17a1  sub eax,edx                                   
  ebd17a3  add ecx,eax                                   
  ebd17a5  mov eax,r9d                                   
  ebd17a8  cmp r12d,ecx                                  
  ebd17ab  cmovbe r10d,ecx                               
  ebd17af  cmp r8d,ebp                                   
  ebd17b2  cmovb r8d,ebp                                 
  ebd17b6  xor edx,edx                                   
  ebd17b8  div edi                                       
  ebd17ba  xor edx,edx                                   
  ebd17bc  shr r9d,1                                     
  ebd17bf  imul eax,r10d                                 
  ebd17c3  shr r10d,1                                    
  ebd17c6  div esi                                       
  ebd17c8  imul eax,ebx                                  
  ebd17cb  imul eax,r8d                                  
  ebd17cf  shr r8d,1                                     
  ebd17d2  imul eax,r14d                                 
  ebd17d6  add r11d,eax                                  
  ebd17d9  sub r13,rbp                                   
  ebd17dc  jne short 0xEBD1770                           ; -> loc_ebd1770
  ebd17de  mov rbx,[rsp+0x90]                            
  ebd17e6  mov rbp,[rsp+0x30]                            
  ebd17eb  mov r15d,[rsp+0x24]                           
  ebd17f0  mov r12d,[rsp+0x28]                           
  ebd17f5  mov r13d,[rsp+0x2C]                           
  ebd17fa  movzx edx,byte ptr [rsp+0xB0]                 

loc_ebd1802:  ; from ebd1712
  ebd1802  movzx eax,word ptr [rsp+0xC0]                 
  ebd180a  imul r11d,eax                                 
  ebd180e  test rbx,rbx                                  
  ebd1811  je short 0xEBD1845                            ; -> loc_ebd1845
  ebd1813  mov ecx,[rsp+0xC8]                            
  ebd181a  mov [rbx+0xE],ax                              
  ebd181e  movzx eax,byte ptr [rsp+0xA0]                 
  ebd1826  mov [rbx+0x11],al                             
  ebd1829  mov [rbx],ecx                                 
  ebd182b  mov [rbx+8],r15w                              
  ebd1830  mov [rbx+0xA],r12w                            
  ebd1835  mov [rbx+0xC],r13w                            
  ebd183a  mov [rbx+0x10],bpl                            
  ebd183e  mov [rbx+0x12],dl                             
  ebd1841  mov [rbx+4],r11d                              

loc_ebd1845:  ; from ebd1811
  ebd1845  mov eax,r11d                                  
  ebd1848  add rsp,0x48                                  
  ebd184c  pop r15                                       
  ebd184e  pop r14                                       
  ebd1850  pop r13                                       
  ebd1852  pop r12                                       
  ebd1854  pop rdi                                       
  ebd1855  pop rsi                                       
  ebd1856  pop rbp                                       
  ebd1857  pop rbx                                       
  ebd1858  ret                                           
  ebd1859  int3                                          
  ebd185a  int3                                          
  ebd185b  int3                                          
  ebd185c  int3                                          
  ebd185d  int3                                          
  ebd185e  int3                                          
  ebd185f  int3                                          
  ebd1860  test r8d,r8d                                  
  ebd1863  je short 0xEBD18E0                            ; -> loc_ebd18e0
  ebd1865  mov [rsp+0x18],rbx                            
  ebd186a  mov [rsp+0x20],rdi                            
  ebd186f  push r14                                      
  ebd1871  mov [rsp+0x10],rbp                            
  ebd1876  mov edi,r9d                                   
  ebd1879  mov ebp,[rsp+0x30]                            
  ebd187d  mov r14d,r8d                                  
  ebd1880  mov [rsp+0x18],rsi                            
  ebd1885  mov ebx,edx                                   
  ebd1887  mov esi,[rsp+0x38]                            
  ebd188b  mov r10,rcx                                   
  ebd188e  xor r11d,r11d                                 

loc_ebd1891:  ; from ebd18c8
  ebd1891  xor r8d,r8d                                   
  ebd1894  test ebx,ebx                                  
  ebd1896  je short 0xEBD18C2                            ; -> loc_ebd18c2
  ebd1898  xor edx,edx                                   
  ebd189a  mov eax,r11d                                  
  ebd189d  div edi                                       
  ebd189f  mov r9d,eax                                   

loc_ebd18a2:  ; from ebd18c0
  ebd18a2  xor edx,edx                                   
  ebd18a4  mov eax,r8d                                   
  ebd18a7  div edi                                       
  ebd18a9  mov ecx,ebp                                   
  ebd18ab  xor eax,r9d                                   
  ebd18ae  test al,1                                     
  ebd18b0  cmovne ecx,esi                                
  ebd18b3  inc r8d                                       
  ebd18b6  mov [r10],ecx                                 
  ebd18b9  add r10,4                                     
  ebd18bd  cmp r8d,ebx                                   
  ebd18c0  jb short 0xEBD18A2                            ; -> loc_ebd18a2

loc_ebd18c2:  ; from ebd1896
  ebd18c2  inc r11d                                      
  ebd18c5  cmp r11d,r14d                                 
  ebd18c8  jb short 0xEBD1891                            ; -> loc_ebd1891
  ebd18ca  mov rsi,[rsp+0x18]                            
  ebd18cf  mov rbp,[rsp+0x10]                            
  ebd18d4  mov rbx,[rsp+0x20]                            
  ebd18d9  mov rdi,[rsp+0x28]                            
  ebd18de  pop r14                                       

loc_ebd18e0:  ; from ebd1863
  ebd18e0  ret                                           
  ebd18e1  int3                                          
  ebd18e2  int3                                          
  ebd18e3  int3                                          
  ebd18e4  int3                                          
  ebd18e5  int3                                          
  ebd18e6  int3                                          
  ebd18e7  int3                                          
  ebd18e8  int3                                          
  ebd18e9  int3                                          
  ebd18ea  int3                                          
  ebd18eb  int3                                          
  ebd18ec  int3                                          
  ebd18ed  int3                                          
  ebd18ee  int3                                          
  ebd18ef  int3                                          

loc_ebd18f0:  ; from ebd329b, ebd32f9
  ebd18f0  mov [rsp+0x20],rbx                            
  ebd18f5  push rsi                                      
  ebd18f6  push rdi                                      
  ebd18f7  mov r11,[rsp+0x38]                            
  ebd18fc  mov rbx,rcx                                   
  ebd18ff  mov esi,r8d                                   
  ebd1902  test r8b,3                                    
  ebd1906  jne 0xEBD19A4                                 ; -> loc_ebd19a4
  ebd190c  cmp esi,4                                     
  ebd190f  jb 0xEBD19A4                                  ; -> loc_ebd19a4
  ebd1915  test r11b,0xF                                 
  ebd1919  jne 0xEBD19A4                                 ; -> loc_ebd19a4
  ebd191f  test cl,0xF                                   
  ebd1922  jne 0xEBD19A4                                 ; -> loc_ebd19a4
  ebd1928  movdqa xmm3,[0xEECB5D0]                       ; [data_eecb5d0]
  ebd1930  movdqa xmm4,[0xEF40D90]                       ; [data_ef40d90]
  ebd1938  shr esi,2                                     
  ebd193b  test r9d,r9d                                  
  ebd193e  je 0xEBD1A1B                                  ; -> loc_ebd1a1b
  ebd1944  mov r10d,[rsp+0x40]                           
  ebd1949  mov edi,edx                                   
  ebd194b  mov r8d,r9d                                   
  ebd194e  xchg ax,ax                                    

loc_ebd1950:  ; from ebd199a
  ebd1950  mov rax,r11                                   
  ebd1953  test esi,esi                                  
  ebd1955  je short 0xEBD1990                            ; -> loc_ebd1990
  ebd1957  mov rcx,rbx                                   
  ebd195a  mov edx,esi                                   
  ebd195c  sub rcx,r11                                   
  ebd195f  nop                                           

loc_ebd1960:  ; from ebd198e
  ebd1960  movups xmm1,[rax]                             
  ebd1963  lea rax,[rax+0x10]                            
  ebd1967  movdqa xmm2,xmm1                              
  ebd196b  movdqa xmm0,xmm1                              
  ebd196f  pslld xmm2,0x10                               
  ebd1974  andps xmm1,xmm3                               
  ebd1977  psrld xmm0,0x10                               
  ebd197c  orps xmm2,xmm0                                
  ebd197f  andps xmm2,xmm4                               
  ebd1982  orps xmm2,xmm1                                
  ebd1985  movups [rcx+rax-0x10],xmm2                    
  ebd198a  sub rdx,1                                     
  ebd198e  jne short 0xEBD1960                           ; -> loc_ebd1960

loc_ebd1990:  ; from ebd1955
  ebd1990  add r11,r10                                   
  ebd1993  add rbx,rdi                                   
  ebd1996  sub r8,1                                      
  ebd199a  jne short 0xEBD1950                           ; -> loc_ebd1950
  ebd199c  mov rbx,[rsp+0x30]                            
  ebd19a1  pop rdi                                       
  ebd19a2  pop rsi                                       
  ebd19a3  ret                                           

loc_ebd19a4:  ; from ebd1906, ebd190f, ebd1919, ebd1922
  ebd19a4  test r9d,r9d                                  
  ebd19a7  je short 0xEBD1A1B                            ; -> loc_ebd1a1b
  ebd19a9  mov [rsp+0x18],rbp                            
  ebd19ae  mov [rsp+0x20],r14                            
  ebd19b3  mov r14d,[rsp+0x40]                           
  ebd19b8  mov [rsp+0x28],r15                            
  ebd19bd  mov r15d,edx                                  
  ebd19c0  mov ebp,r9d                                   

loc_ebd19c3:  ; from ebd1a0a
  ebd19c3  test esi,esi                                  
  ebd19c5  je short 0xEBD1A00                            ; -> loc_ebd1a00
  ebd19c7  mov rdi,r11                                   
  ebd19ca  lea rax,[rbx+2]                               
  ebd19ce  sub rdi,rbx                                   
  ebd19d1  mov r10,rsi                                   

loc_ebd19d4:  ; from ebd19fe
  ebd19d4  movzx r9d,byte ptr [rdi+rax-2]                
  ebd19da  movzx edx,byte ptr [rdi+rax-1]                
  ebd19df  movzx r8d,byte ptr [rdi+rax+1]                
  ebd19e5  movzx ecx,byte ptr [rdi+rax]                  
  ebd19e9  mov [rax-2],cl                                
  ebd19ec  mov [rax-1],dl                                
  ebd19ef  mov [rax],r9b                                 
  ebd19f2  mov [rax+1],r8b                               
  ebd19f6  lea rax,[rax+4]                               
  ebd19fa  sub r10,1                                     
  ebd19fe  jne short 0xEBD19D4                           ; -> loc_ebd19d4

loc_ebd1a00:  ; from ebd19c5
  ebd1a00  add r11,r14                                   
  ebd1a03  add rbx,r15                                   
  ebd1a06  sub rbp,1                                     
  ebd1a0a  jne short 0xEBD19C3                           ; -> loc_ebd19c3
  ebd1a0c  mov r15,[rsp+0x28]                            
  ebd1a11  mov r14,[rsp+0x20]                            
  ebd1a16  mov rbp,[rsp+0x18]                            

loc_ebd1a1b:  ; from ebd193e, ebd19a7
  ebd1a1b  mov rbx,[rsp+0x30]                            
  ebd1a20  pop rdi                                       
  ebd1a21  pop rsi                                       
  ebd1a22  ret                                           
  ebd1a23  int3                                          
  ebd1a24  int3                                          
  ebd1a25  int3                                          
  ebd1a26  int3                                          
  ebd1a27  int3                                          
  ebd1a28  int3                                          
  ebd1a29  int3                                          
  ebd1a2a  int3                                          
  ebd1a2b  int3                                          
  ebd1a2c  int3                                          
  ebd1a2d  int3                                          
  ebd1a2e  int3                                          
  ebd1a2f  int3                                          
  ebd1a30  mov [rsp+0x18],rbx                            
  ebd1a35  push rbp                                      
  ebd1a36  push rdi                                      
  ebd1a37  push r12                                      
  ebd1a39  push r14                                      
  ebd1a3b  push r15                                      
  ebd1a3d  sub rsp,0x30                                  
  ebd1a41  mov r14d,[rsp+0x88]                           
  ebd1a49  mov r12d,r8d                                  
  ebd1a4c  mov rbx,[rsp+0x80]                            
  ebd1a54  cmp r8d,r14d                                  
  ebd1a57  mov ebp,r8d                                   
  ebd1a5a  mov r15d,edx                                  
  ebd1a5d  cmova r12d,r14d                               
  ebd1a61  mov rdi,rcx                                   
  ebd1a64  test r9d,r9d                                  
  ebd1a67  je short 0xEBD1AC5                            ; -> loc_ebd1ac5
  ebd1a69  mov [rsp+0x60],rsi                            
  ebd1a6e  mov eax,edx                                   
  ebd1a70  mov [rsp+0x68],r13                            
  ebd1a75  mov r13d,edx                                  
  ebd1a78  imul r13d,ebp                                 
  ebd1a7c  imul eax,r14d                                 
  ebd1a80  mov esi,r9d                                   
  ebd1a83  mov [rsp+0x80],rax                            
  ebd1a8b  nop [rax+rax]                                 

loc_ebd1a90:  ; from ebd1ab9
  ebd1a90  mov [rsp+0x28],r14d                           
  ebd1a95  mov r9d,r15d                                  
  ebd1a98  mov r8d,r12d                                  
  ebd1a9b  mov [rsp+0x20],ebp                            
  ebd1a9f  mov rdx,rbx                                   
  ebd1aa2  mov rcx,rdi                                   
  ebd1aa5  call 0xEBCE3A0                                ; -> sub_ebce3a0
  ebd1aaa  add rdi,[rsp+0x80]                            
  ebd1ab2  add rbx,r13                                   
  ebd1ab5  sub rsi,1                                     
  ebd1ab9  jne short 0xEBD1A90                           ; -> loc_ebd1a90
  ebd1abb  mov r13,[rsp+0x68]                            
  ebd1ac0  mov rsi,[rsp+0x60]                            

loc_ebd1ac5:  ; from ebd1a67
  ebd1ac5  mov rbx,[rsp+0x70]                            
  ebd1aca  add rsp,0x30                                  
  ebd1ace  pop r15                                       
  ebd1ad0  pop r14                                       
  ebd1ad2  pop r12                                       
  ebd1ad4  pop rdi                                       
  ebd1ad5  pop rbp                                       
  ebd1ad6  ret                                           
  ebd1ad7  int3                                          
  ebd1ad8  int3                                          
  ebd1ad9  int3                                          
  ebd1ada  int3                                          
  ebd1adb  int3                                          
  ebd1adc  int3                                          
  ebd1add  int3                                          
  ebd1ade  int3                                          
  ebd1adf  int3                                          
  ebd1ae0  movsxd rax,ecx                                
  ... (--max 400)
```

## CALLERS
```
  0xbc73770 sub_bc73770 size 0x424
  0xc296b50 sub_c296b50 size 0x461
  0xc297000 sub_c297000 size 0x38c
  0xc2977d0 sub_c2977d0 size 0x20a
  0xebd1b10 sub_ebd1b10 size 0x26a
  0xebd3300 sub_ebd3300 size 0x94
  -- 6 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xebcd6f0   sub_ebcd6f0       unknown     [open]     [proven]  boundary=crt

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
  (none in ctx_deadends.md for target or its direct callees/callers)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

