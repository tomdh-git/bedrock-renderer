# ctxpack build 0xbcdd3c0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:330fcfc5858b150e4d50df2fb0aabc1ee4ef4ea305c0df15d8dee5692b284798,data=native_deps.tsv:b3a91b38f2cafd1caedb3a054b176fe821cbb99a2810ec24b31b26d78dd2ccb8,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcdd3c0
  size       : 0x73c (1852 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 13 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbcdd3c0..0xbcddafc)
```
sub_bcdd3c0  [0xbcdd3c0..0xbcdf3c0)  size 0x2000  2 xrefs in
  bcdd3c0  push rbp                                      
  bcdd3c1  push r14                                      
  bcdd3c3  push rsi                                      
  bcdd3c4  push rdi                                      
  bcdd3c5  push rbx                                      
  bcdd3c6  sub rsp,0xD60                                 
  bcdd3cd  lea rbp,[rsp+0x80]                            
  bcdd3d5  mov qword ptr [rbp+0xCD8],0xFFFFFFFFFFFFFFFE  
  bcdd3e0  mov rbx,r9                                    
  bcdd3e3  mov r14,rdx                                   
  bcdd3e6  mov rsi,rcx                                   
  bcdd3e9  mov byte ptr [rbp+0xA28],0xFF                 
  bcdd3f0  lea rdi,[rbp+0x9E8]                           
  bcdd3f7  mov rcx,rdi                                   
  bcdd3fa  mov rdx,r8                                    
  bcdd3fd  call 0x6760450                                ; -> sub_6760450
  bcdd402  nop                                           
  bcdd403  movups xmm0,[r14]                             ; R a1+0x0
  bcdd407  movaps [rbp+0xA30],xmm0                       
  bcdd40e  movups xmm0,[r14+0x10]                        ; R a1+0x10
  bcdd413  movaps [rbp+0xA40],xmm0                       
  bcdd41a  movups xmm0,[r14+0x20]                        ; R a1+0x20
  bcdd41f  movaps [rbp+0xA50],xmm0                       
  bcdd426  movups xmm0,[r14+0x30]                        ; R a1+0x30
  bcdd42b  movaps [rbp+0xA60],xmm0                       
  bcdd432  movups xmm0,[r14+0x40]                        ; R a1+0x40
  bcdd437  movaps [rbp+0xA70],xmm0                       
  bcdd43e  movups xmm0,[r14+0x50]                        ; R a1+0x50
  bcdd443  movaps [rbp+0xA80],xmm0                       
  bcdd44a  movups xmm0,[r14+0x60]                        ; R a1+0x60
  bcdd44f  movaps [rbp+0xA90],xmm0                       
  bcdd456  movups xmm0,[r14+0x70]                        ; R a1+0x70
  bcdd45b  movaps [rbp+0xAA0],xmm0                       
  bcdd462  movups xmm0,[r14+0x80]                        ; R a1+0x80
  bcdd46a  movaps [rbp+0xAB0],xmm0                       
  bcdd471  mov eax,[r14+0x90]                            ; R a1+0x90
  bcdd478  mov [rbp+0xAC0],eax                           
  bcdd47e  movups xmm0,[r14+0x94]                        ; R a1+0x94
  bcdd486  movups [rbp+0xAC4],xmm0                       
  bcdd48d  movups xmm0,[r14+0xA4]                        ; R a1+0xA4
  bcdd495  movups [rbp+0xAD4],xmm0                       
  bcdd49c  movups xmm0,[r14+0xB4]                        ; R a1+0xB4
  bcdd4a4  movups [rbp+0xAE4],xmm0                       
  bcdd4ab  movups xmm0,[r14+0xC4]                        ; R a1+0xC4
  bcdd4b3  movups [rbp+0xAF4],xmm0                       
  bcdd4ba  movups xmm0,[r14+0xD4]                        ; R a1+0xD4
  bcdd4c2  movups [rbp+0xB04],xmm0                       
  bcdd4c9  movups xmm0,[r14+0xE4]                        ; R a1+0xE4
  bcdd4d1  movups [rbp+0xB14],xmm0                       
  bcdd4d8  movups xmm0,[r14+0xF4]                        ; R a1+0xF4
  bcdd4e0  movups [rbp+0xB24],xmm0                       
  bcdd4e7  movups xmm0,[r14+0x104]                       ; R a1+0x104
  bcdd4ef  movups [rbp+0xB34],xmm0                       
  bcdd4f6  movups xmm0,[r14+0x114]                       ; R a1+0x114
  bcdd4fe  movups [rbp+0xB44],xmm0                       
  bcdd505  movups xmm0,[r14+0x124]                       ; R a1+0x124
  bcdd50d  movups [rbp+0xB54],xmm0                       
  bcdd514  mov eax,[r14+0x134]                           ; R a1+0x134
  bcdd51b  mov [rbp+0xB64],eax                           
  bcdd521  movzx eax,byte ptr [r14+0x138]                ; R a1+0x138
  bcdd529  mov [rbp+0xB68],al                            
  bcdd52f  movups xmm0,[r14+0x13C]                       ; R a1+0x13C
  bcdd537  movups [rbp+0xB6C],xmm0                       
  bcdd53e  movups xmm0,[r14+0x14C]                       ; R a1+0x14C
  bcdd546  movups xmm1,[r14+0x15C]                       ; R a1+0x15C
  bcdd54e  movups xmm2,[r14+0x16B]                       ; R a1+0x16B
  bcdd556  movups [rbp+0xB7C],xmm0                       
  bcdd55d  movups [rbp+0xB8C],xmm1                       
  bcdd564  movups [rbp+0xB9B],xmm2                       
  bcdd56b  mov rax,[rbx]                                 ; R a3+0x0
  bcdd56e  mov [rbp+0x678],rax                           
  bcdd575  xorps xmm0,xmm0                               
  bcdd578  movups [rbp+0x680],xmm0                       
  bcdd57f  mov qword ptr [rbp+0x690],0                   
  bcdd58a  lea r8,[rbx+8]                                ; R a3+0x8
  bcdd58e  lea r9,[rbx+0x10]                             ; R a3+0x10
  bcdd592  mov rax,[rbx+0x10]                            ; R a3+0x10
  bcdd596  sub rax,[rbx+8]                               ; R a3+0x8
  bcdd59a  sar rax,3                                     
  bcdd59e  mov rdx,0xCCCCCCCCCCCCCCCD                    
  bcdd5a8  imul rdx,rax                                  
  bcdd5ac  mov byte ptr [rbp+0xCD6],1                    
  bcdd5b3  lea rcx,[rbp+0x678]                           
  bcdd5ba  call 0x56B8630                                ; -> sub_56b8630
  bcdd5bf  nop                                           
  bcdd5c0  mov r14,[rbp+0xD30]                           
  bcdd5c7  mov rax,[rbx+0x20]                            ; R a3+0x20
  bcdd5cb  mov [rbp+0x698],rax                           
  bcdd5d2  mov byte ptr [rbp+0x6B0],0xFF                 
  bcdd5d9  movzx eax,byte ptr [rbx+0x38]                 ; R a3+0x38
  bcdd5dd  cmp rax,3                                     
  bcdd5e1  ja short 0xBCDD645                            ; -> loc_bcdd645
  bcdd5e3  lea rdx,[rbp+0x6A0]                           
  bcdd5ea  lea rcx,[rbx+0x28]                            ; R a3+0x28
  bcdd5ee  lea r8,[0xF44C200]                            ; [data_f44c200]
  bcdd5f5  movsxd r9,[r8+rax*4]                          
  bcdd5f9  add r9,r8                                     
  bcdd5fc  jmp r9                                        
  bcdd5ff  mov rcx,[rcx]                                 ; R a3+0x28+0x0
  bcdd602  mov [rbp+0x6A0],rcx                           
  bcdd609  jmp short 0xBCDD63F                           ; -> loc_bcdd63f
  bcdd60b  movups xmm0,[rcx]                             ; R *(a3+0x28+0x0)+0x0
  bcdd60e  movups [rdx],xmm0                             
  bcdd611  jmp short 0xBCDD63F                           ; -> loc_bcdd63f
  bcdd613  xorps xmm0,xmm0                               
  bcdd616  movups [rdx],xmm0                             
  bcdd619  mov rdx,[rbx+0x30]                            ; R a3+0x30
  bcdd61d  test rdx,rdx                                  
  bcdd620  je short 0xBCDD62C                            ; -> loc_bcdd62c
  bcdd622  lock inc dword ptr [rdx+8]                    ; W *(a3+0x30)+0x8
  bcdd626  mov rdx,[rbx+0x30]                            ; R a3+0x30
  bcdd62a  jmp short 0xBCDD62E                           ; -> loc_bcdd62e

loc_bcdd62c:  ; from bcdd620
  bcdd62c  xor edx,edx                                   

loc_bcdd62e:  ; from bcdd62a
  bcdd62e  mov rcx,[rcx]                                 
  bcdd631  mov [rbp+0x6A0],rcx                           
  bcdd638  mov [rbp+0x6A8],rdx                           

loc_bcdd63f:  ; from bcdd609, bcdd611
  bcdd63f  mov [rbp+0x6B0],al                            

loc_bcdd645:  ; from bcdd5e1
  bcdd645  mov rax,[rbx+0x50]                            
  bcdd649  mov [rbp+0x6C8],rax                           
  bcdd650  movups xmm0,[rbx+0x40]                        
  bcdd654  movups [rbp+0x6B8],xmm0                       
  bcdd65b  mov rax,[r14]                                 
  bcdd65e  mov [rbp+0x2C0],rax                           
  bcdd665  lea rcx,[rbp+0x2C8]                           
  bcdd66c  lea rdx,[r14+8]                               
  bcdd670  mov byte ptr [rbp+0xCD7],1                    
  bcdd677  call 0xE869FF0                                ; -> sub_e869ff0
  bcdd67c  nop                                           
  bcdd67d  mov rax,[rbp+0xD38]                           
  bcdd684  add rax,8                                     
  bcdd688  mov rcx,[r14+0x80]                            
  bcdd68f  mov [rbp+0x340],rcx                           
  bcdd696  mov qword ptr [r14+0x80],0                    
  bcdd6a1  mov byte ptr [rbp+0xCD7],0                    
  bcdd6a8  mov [rsp+0x28],rdi                            
  bcdd6ad  mov [rsp+0x20],rax                            
  bcdd6b2  lea rcx,[rbp-0x50]                            
  bcdd6b6  lea rdx,[rbp+0x2C0]                           
  bcdd6bd  lea r8,[rbp+0x678]                            
  bcdd6c4  lea r9,[rbp+0xA30]                            
  bcdd6cb  call 0xBC039A0                                ; -> sub_bc039a0
  bcdd6d0  nop                                           
  bcdd6d1  cmp byte ptr [rbp+0x6B0],3                    
  bcdd6d8  jne short 0xBCDD711                           ; -> loc_bcdd711
  bcdd6da  mov rdi,[rbp+0x6A8]                           
  bcdd6e1  test rdi,rdi                                  
  bcdd6e4  je short 0xBCDD711                            ; -> loc_bcdd711
  bcdd6e6  lock dec dword ptr [rdi+8]                    
  bcdd6ea  jne short 0xBCDD711                           ; -> loc_bcdd711
  bcdd6ec  mov rax,[rdi]                                 
  bcdd6ef  mov rax,[rax]                                 
  bcdd6f2  mov rcx,rdi                                   
  bcdd6f5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcdd6fb  lock dec dword ptr [rdi+0xC]                  
  bcdd6ff  jne short 0xBCDD711                           ; -> loc_bcdd711
  bcdd701  mov rax,[rdi]                                 
  bcdd704  mov rax,[rax+8]                               
  bcdd708  mov rcx,rdi                                   
  bcdd70b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcdd711:  ; from bcdd6d8, bcdd6e4, bcdd6ea, bcdd6ff
  bcdd711  mov rbx,[rbp+0x680]                           
  bcdd718  test rbx,rbx                                  
  bcdd71b  je short 0xBCDD775                            ; -> loc_bcdd775
  bcdd71d  mov r14,[rbp+0x688]                           
  bcdd724  jmp short 0xBCDD734                           ; -> loc_bcdd734
  bcdd726  nop [rax+rax]                                 

loc_bcdd730:  ; from bcdd73d, bcdd746, bcdd74c, bcdd761, bcdd773
  bcdd730  add rbx,0x28                                  

loc_bcdd734:  ; from bcdd724
  bcdd734  cmp rbx,r14                                   
  bcdd737  je short 0xBCDD775                            ; -> loc_bcdd775
  bcdd739  cmp byte ptr [rbx+0x18],2                     
  bcdd73d  jne short 0xBCDD730                           ; -> loc_bcdd730
  bcdd73f  mov rdi,[rbx+8]                               
  bcdd743  test rdi,rdi                                  
  bcdd746  je short 0xBCDD730                            ; -> loc_bcdd730
  bcdd748  lock dec dword ptr [rdi+8]                    
  bcdd74c  jne short 0xBCDD730                           ; -> loc_bcdd730
  bcdd74e  mov rax,[rdi]                                 
  bcdd751  mov rax,[rax]                                 
  bcdd754  mov rcx,rdi                                   
  bcdd757  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcdd75d  lock dec dword ptr [rdi+0xC]                  
  bcdd761  jne short 0xBCDD730                           ; -> loc_bcdd730
  bcdd763  mov rax,[rdi]                                 
  bcdd766  mov rax,[rax+8]                               
  bcdd76a  mov rcx,rdi                                   
  bcdd76d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcdd773  jmp short 0xBCDD730                           ; -> loc_bcdd730

loc_bcdd775:  ; from bcdd71b, bcdd737
  bcdd775  mov rbx,[rbp+0x90]                            
  bcdd77c  test rbx,rbx                                  
  bcdd77f  je 0xBCDDA64                                  ; -> loc_bcdda64
  bcdd785  mov rdi,[rbp+0xD40]                           
  bcdd78c  mov rax,[rdi+0x10]                            
  bcdd790  cmp qword ptr [rdi+0x18],0x10                 
  bcdd795  mov rcx,rdi                                   
  bcdd798  jb short 0xBCDD79D                            ; -> loc_bcdd79d
  bcdd79a  mov rcx,[rdi]                                 

loc_bcdd79d:  ; from bcdd798
  bcdd79d  mov [rbp+0xC60],rcx                           
  bcdd7a4  mov [rbp+0xC68],rax                           
  bcdd7ab  lea rcx,[rbp+0xBF8]                           
  bcdd7b2  lea rdx,[rbp+0xC60]                           
  bcdd7b9  call 0x568AD40                                ; -> sub_568ad40
  bcdd7be  nop                                           
  bcdd7bf  lea rcx,[rbp+0x678]                           
  bcdd7c6  lea rdx,[rbp+0xBF8]                           
  bcdd7cd  lea r8,[rbp-0x50]                             
  bcdd7d1  call 0xBC04BB0                                ; -> sub_bc04bb0
  bcdd7d6  nop                                           
  bcdd7d7  lea rax,[0xF44C1D0]                           ; [data_f44c1d0]
  bcdd7de  mov [rbp+0xBB8],rax                           
  bcdd7e5  lea rcx,[rbp+0xBB8]                           
  bcdd7ec  mov [rbp+0xBF0],rcx                           
  bcdd7f3  cmp qword ptr [rbp+0x9E0],0                   
  bcdd7fb  jne 0xBCDDADD                                 ; -> loc_bcddadd
  bcdd801  lea rcx,[rbp+0x9A8]                           
  bcdd808  mov [rbp+0x9A8],rax                           
  bcdd80f  mov [rbp+0x9E0],rcx                           
  bcdd816  mov qword ptr [rbp+0xBF0],0                   
  bcdd821  lea rcx,[rbp+0xCA0]                           
  bcdd828  mov rdx,rdi                                   
  bcdd82b  call 0x76A8A0                                 ; -> sub_76a8a0
  bcdd830  nop                                           
  bcdd831  mov rax,[rbp+0xD48]                           
  bcdd838  mov rdi,[rbp+0xCA0]                           
  bcdd83f  mov rcx,[rbp+0xCA8]                           
  bcdd846  mov rdx,[rbp+0xCB0]                           
  bcdd84d  mov byte ptr [rbp+0xCA8],0                    
  bcdd854  mov qword ptr [rbp+0xC98],0                   
  bcdd85f  mov [rbp+0xC78],rcx                           
  bcdd866  mov [rbp+0xC80],rdx                           
  bcdd86d  mov [rbp+0xC70],rdi                           
  bcdd874  movups xmm0,[rax]                             
  bcdd877  movups [rbp+0xC48],xmm0                       
  bcdd87e  mov rax,[rax+0x10]                            
  bcdd882  mov [rbp+0xC58],rax                           
  bcdd889  mov qword ptr [rbp+0xC88],0                   
  bcdd894  mov qword ptr [rbp+0xC90],0xF                 
  bcdd89f  mov byte ptr [rbp+0xC78],0                    
  bcdd8a6  mov qword ptr [rbp+0xC40],0                   
  bcdd8b1  mov [rbp+0xC20],cl                            
  bcdd8b7  mov rax,[rbp+0xC79]                           
  bcdd8be  mov [rbp+0xC21],rax                           
  bcdd8c5  mov [rbp+0xC28],rdx                           
  bcdd8cc  movups xmm0,[rbp+0xCB8]                       
  bcdd8d3  mov qword ptr [rbp+0xCB8],0                   
  bcdd8de  mov qword ptr [rbp+0xCC0],0xF                 
  bcdd8e9  movups [rbp+0xC30],xmm0                       
  bcdd8f0  mov [rbp+0xC18],rdi                           
  bcdd8f7  lea rcx,[rbp+0x2C0]                           
  bcdd8fe  lea rdx,[rbp+0x678]                           
  bcdd905  call 0xBC054A0                                ; -> sub_bc054a0
  bcdd90a  nop                                           
  bcdd90b  lea rax,[rbp+0xC48]                           
  bcdd912  mov qword ptr [rbp+0x658],0                   
  bcdd91d  movups xmm0,[rax-0x28]                        
  bcdd921  movups xmm1,[rax-0x18]                        
  bcdd925  movups [rbp+0x638],xmm0                       
  bcdd92c  movups [rbp+0x648],xmm1                       
  bcdd933  mov qword ptr [rbp+0xC30],0                   
  bcdd93e  mov qword ptr [rbp+0xC38],0xF                 
  bcdd949  mov byte ptr [rbp+0xC20],0                    
  bcdd950  mov [rbp+0x630],rdi                           
  bcdd957  movups xmm0,[rax]                             
  bcdd95a  movups [rbp+0x660],xmm0                       
  bcdd961  mov rax,[rax+0x10]                            
  bcdd965  mov [rbp+0x670],rax                           
  bcdd96c  lea rdx,[rbp+0x2C0]                           
  bcdd973  mov rcx,rsi                                   
  bcdd976  xor r8d,r8d                                   
  bcdd979  call 0xBCDDCF0                                ; -> sub_bcddcf0
  bcdd97e  nop                                           
  bcdd97f  mov rax,[rbp+0x650]                           
  bcdd986  cmp rax,0x10                                  
  bcdd98a  jb short 0xBCDD9C4                            ; -> loc_bcdd9c4
  bcdd98c  mov rcx,[rbp+0x638]                           
  bcdd993  lea rdx,[rax+1]                               
  bcdd997  cmp rdx,0x1000                                
  bcdd99e  jb short 0xBCDD9BF                            ; -> loc_bcdd9bf
  bcdd9a0  mov r8,[rcx-8]                                
  bcdd9a4  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcdd9a8  sub rcx,r8                                    
  bcdd9ab  cmp rcx,0x20                                  
  bcdd9af  jae 0xBCDDAE2                                 ; -> loc_bcddae2
  bcdd9b5  add rax,0x28                                  
  bcdd9b9  mov rdx,rax                                   
  bcdd9bc  mov rcx,r8                                    

loc_bcdd9bf:  ; from bcdd99e
  bcdd9bf  call 0xE935700                                ; -> sub_e935700

loc_bcdd9c4:  ; from bcdd98a
  bcdd9c4  mov qword ptr [rbp+0x648],0                   
  bcdd9cf  mov qword ptr [rbp+0x650],0xF                 
  bcdd9da  mov byte ptr [rbp+0x638],0                    
  bcdd9e1  lea rcx,[rbp+0x2C0]                           
  bcdd9e8  call 0xBC03CD0                                ; -> sub_bc03cd0
  bcdd9ed  mov rcx,[rbp+0xBF0]                           
  bcdd9f4  test rcx,rcx                                  
  bcdd9f7  je short 0xBCDDA13                            ; -> loc_bcdda13
  bcdd9f9  lea rax,[rbp+0xBB8]                           
  bcdda00  cmp rcx,rax                                   
  bcdda03  setne dl                                      
  bcdda06  mov rax,[rcx]                                 
  bcdda09  mov rax,[rax+0x20]                            
  bcdda0d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcdda13:  ; from bcdd9f7
  bcdda13  lea rcx,[rbp+0x678]                           
  bcdda1a  call 0xBC03CD0                                ; -> sub_bc03cd0
  bcdda1f  mov rax,[rbp+0xC10]                           
  bcdda26  cmp rax,0x10                                  
  bcdda2a  jb short 0xBCDDA64                            ; -> loc_bcdda64
  bcdda2c  mov rcx,[rbp+0xBF8]                           
  bcdda33  lea rdx,[rax+1]                               
  bcdda37  cmp rdx,0x1000                                
  bcdda3e  jb short 0xBCDDA5F                            ; -> loc_bcdda5f
  bcdda40  mov r8,[rcx-8]                                
  bcdda44  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcdda48  sub rcx,r8                                    
  bcdda4b  cmp rcx,0x20                                  
  bcdda4f  jae 0xBCDDAE2                                 ; -> loc_bcddae2
  bcdda55  add rax,0x28                                  
  bcdda59  mov rdx,rax                                   
  bcdda5c  mov rcx,r8                                    

loc_bcdda5f:  ; from bcdda3e
  bcdda5f  call 0xE935700                                ; -> sub_e935700

loc_bcdda64:  ; from bcdd77f, bcdda2a
  bcdda64  cmp byte ptr [rbp+0x2B8],1                    
  bcdda6b  jne short 0xBCDDABE                           ; -> loc_bcddabe
  bcdda6d  mov rcx,[rbp+0x278]                           
  bcdda74  test rcx,rcx                                  
  bcdda77  je short 0xBCDDABE                            ; -> loc_bcddabe
  bcdda79  mov rdx,[rbp+0x288]                           
  bcdda80  sub rdx,rcx                                   
  bcdda83  cmp rdx,0x1000                                
  bcdda8a  jb short 0xBCDDAA4                            ; -> loc_bcddaa4
  bcdda8c  mov rax,[rcx-8]                               
  bcdda90  add rcx,0xFFFFFFFFFFFFFFF8                    
  bcdda94  sub rcx,rax                                   
  bcdda97  cmp rcx,0x20                                  
  bcdda9b  jae short 0xBCDDAE2                           ; -> loc_bcddae2
  bcdda9d  or rdx,0x27                                   
  bcddaa1  mov rcx,rax                                   

loc_bcddaa4:  ; from bcdda8a
  bcddaa4  lea rsi,[rbp+0x278]                           
  bcddaab  call 0xE935700                                ; -> sub_e935700
  bcddab0  xorps xmm0,xmm0                               
  bcddab3  movups [rsi],xmm0                             
  bcddab6  mov qword ptr [rsi+0x10],0                    

loc_bcddabe:  ; from bcdda6b, bcdda77
  bcddabe  test rbx,rbx                                  
  bcddac1  setne bl                                      
  bcddac4  lea rcx,[rbp-0x50]                            
  bcddac8  call 0x56C9740                                ; -> sub_56c9740
  bcddacd  mov eax,ebx                                   
  bcddacf  add rsp,0xD60                                 
  bcddad6  pop rbx                                       
  bcddad7  pop rdi                                       
  bcddad8  pop rsi                                       
  bcddad9  pop r14                                       
  bcddadb  pop rbp                                       
  bcddadc  ret                                           

loc_bcddadd:  ; from bcdd7fb
  bcddadd  call 0x78ED0                                  ; -> sub_78ed0

loc_bcddae2:  ; from bcdd9af, bcdda4f, bcdda9b
  bcddae2  mov qword ptr [rsp+0x20],0                    
  bcddaeb  xor ecx,ecx                                   
  bcddaed  xor edx,edx                                   
  bcddaef  xor r8d,r8d                                   
  bcddaf2  xor r9d,r9d                                   
  bcddaf5  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcddafb  int3                                          
  bcddafc  nop [rax]                                     
  bcddb00  mov [rsp+0x10],rdx                            
  bcddb05  push rbp                                      
  bcddb06  push r14                                      
  bcddb08  push rsi                                      
  bcddb09  push rdi                                      
  bcddb0a  push rbx                                      
  bcddb0b  sub rsp,0x30                                  
  bcddb0f  lea rbp,[rdx+0x80]                            
  bcddb16  movzx ebx,byte ptr [rbp+0xCD7]                
  bcddb1d  lea rcx,[rbp+0x678]                           
  bcddb24  call 0x566D290                                ; -> sub_566d290
  bcddb29  mov [rbp+0xCD6],bl                            
  bcddb2f  add rsp,0x30                                  
  bcddb33  pop rbx                                       
  bcddb34  pop rdi                                       
  bcddb35  pop rsi                                       
  bcddb36  pop r14                                       
  bcddb38  pop rbp                                       
  bcddb39  ret                                           
  bcddb3a  nop [rax+rax]                                 ; R ret@566d290+0x0+idx
  bcddb40  mov [rsp+0x10],rdx                            
  bcddb45  push rbp                                      
  bcddb46  push r14                                      
  bcddb48  push rsi                                      
  bcddb49  push rdi                                      
  bcddb4a  push rbx                                      
  bcddb4b  sub rsp,0x30                                  
  bcddb4f  lea rbp,[rdx+0x80]                            
  bcddb56  cmp byte ptr [rbp+0xCD6],1                    
  bcddb5d  jne short 0xBCDDB6C                           ; -> loc_bcddb6c
  bcddb5f  lea rcx,[rbp+0x9E8]                           
  bcddb66  call 0x56AE910                                ; -> sub_56ae910
  bcddb6b  nop                                           

loc_bcddb6c:  ; from bcddb5d
  bcddb6c  add rsp,0x30                                  
  bcddb70  pop rbx                                       
  bcddb71  pop rdi                                       
  bcddb72  pop rsi                                       
  bcddb73  pop r14                                       
  bcddb75  pop rbp                                       
  bcddb76  ret                                           
  bcddb77  nop [rax+rax]                                 ; R ret@56ae910+0x0+idx
  bcddb80  mov [rsp+0x10],rdx                            
  bcddb85  push rbp                                      
  bcddb86  push r14                                      
  bcddb88  push rsi                                      
  bcddb89  push rdi                                      
  bcddb8a  push rbx                                      
  bcddb8b  sub rsp,0x30                                  
  bcddb8f  lea rbp,[rdx+0x80]                            
  bcddb96  lea rcx,[rbp+0x2C0]                           
  bcddb9d  call 0xBC03C30                                ; -> sub_bc03c30
  bcddba2  nop                                           
  bcddba3  add rsp,0x30                                  
  bcddba7  pop rbx                                       
  bcddba8  pop rdi                                       
  bcddba9  pop rsi                                       
  bcddbaa  pop r14                                       
  bcddbac  pop rbp                                       
  bcddbad  ret                                           
  bcddbae  xchg ax,ax                                    
  bcddbb0  mov [rsp+0x10],rdx                            
  bcddbb5  push rbp                                      
  bcddbb6  push r14                                      
  bcddbb8  push rsi                                      
  bcddbb9  push rdi                                      
  bcddbba  push rbx                                      
  bcddbbb  sub rsp,0x30                                  
  bcddbbf  lea rbp,[rdx+0x80]                            
  bcddbc6  lea rcx,[rbp+0xC18]                           
  bcddbcd  call 0x81CB0                                  ; -> sub_81cb0
  bcddbd2  lea rcx,[rbp+0xC70]                           
  bcddbd9  call 0x81CB0                                  ; -> sub_81cb0
  bcddbde  lea rcx,[rbp+0xCA0]                           
  bcddbe5  call 0x81CB0                                  ; -> sub_81cb0
  bcddbea  nop                                           
  bcddbeb  add rsp,0x30                                  
  bcddbef  pop rbx                                       
  bcddbf0  pop rdi                                       
  bcddbf1  pop rsi                                       
  bcddbf2  pop r14                                       
  bcddbf4  pop rbp                                       
  bcddbf5  ret                                           
  bcddbf6  nop [rax+rax]                                 ; R ret@81cb0+0x0+idx
  bcddc00  mov [rsp+0x10],rdx                            
  bcddc05  push rbp                                      
  bcddc06  push r14                                      
  bcddc08  push rsi                                      
  bcddc09  push rdi                                      
  bcddc0a  push rbx                                      
  bcddc0b  sub rsp,0x30                                  
  bcddc0f  lea rbp,[rdx+0x80]                            
  bcddc16  mov rcx,[rbp+0xBF0]                           
  bcddc1d  test rcx,rcx                                  
  bcddc20  je short 0xBCDDC3C                            ; -> loc_bcddc3c
  bcddc22  lea rax,[rbp+0xBB8]                           
  bcddc29  cmp rcx,rax                                   
  bcddc2c  setne dl                                      
  bcddc2f  mov rax,[rcx]                                 
  bcddc32  mov rax,[rax+0x20]                            
  bcddc36  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bcddc3c:  ; from bcddc20
  bcddc3c  lea rcx,[rbp+0x678]                           
  bcddc43  call 0xBC03CD0                                ; -> sub_bc03cd0
  bcddc48  nop                                           
  bcddc49  add rsp,0x30                                  
  bcddc4d  pop rbx                                       
  bcddc4e  pop rdi                                       
  bcddc4f  pop rsi                                       
  bcddc50  pop r14                                       
  bcddc52  pop rbp                                       
  bcddc53  ret                                           
  bcddc54  nop [rax+rax]                                 ; R ret@bc03cd0+0x0+idx
  bcddc60  mov [rsp+0x10],rdx                            
  bcddc65  push rbp                                      
  bcddc66  push r14                                      
  bcddc68  push rsi                                      
  bcddc69  push rdi                                      
  bcddc6a  push rbx                                      
  bcddc6b  sub rsp,0x30                                  
  bcddc6f  lea rbp,[rdx+0x80]                            
  bcddc76  lea rcx,[rbp+0xBF8]                           
  bcddc7d  call 0x73150                                  ; -> sub_73150
  bcddc82  nop                                           
  bcddc83  add rsp,0x30                                  
  bcddc87  pop rbx                                       
  bcddc88  pop rdi                                       
  bcddc89  pop rsi                                       
  bcddc8a  pop r14                                       
  bcddc8c  pop rbp                                       
  bcddc8d  ret                                           
  bcddc8e  xchg ax,ax                                    
  bcddc90  mov [rsp+0x10],rdx                            
  bcddc95  push rbp                                      
  bcddc96  push r14                                      
  bcddc98  push rsi                                      
  bcddc99  push rdi                                      
  bcddc9a  push rbx                                      
  bcddc9b  sub rsp,0x30                                  
  bcddc9f  lea rbp,[rdx+0x80]                            
  bcddca6  lea rcx,[rbp-0x50]                            
  bcddcaa  call 0xBC03DE0                                ; -> sub_bc03de0
  bcddcaf  nop                                           
  bcddcb0  add rsp,0x30                                  
  bcddcb4  pop rbx                                       
  bcddcb5  pop rdi                                       
  ... (--max 503)
```

## CALLERS
```
  0xbcdba70 sub_bcdba70 size 0x1229
  0xe91fe50 sub_e91fe50 size 0xb7b
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0x76a8a0    sub_76a8a0        unknown     [open]     [proven]  boundary=stl
  0x568ad40   sub_568ad40       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_568ad40.cpp;src\client\features\render\native\helpers\sub_568ad40.h
  0x56b8630   sub_56b8630       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56b8630.cpp;src\client\features\render\native\helpers\sub_56b8630.h
  0x56c9740   sub_56c9740       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56c9740.cpp;src\client\features\render\native\helpers\sub_56c9740.h
  0x6760450   sub_6760450       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_6760450.cpp;src\client\features\render\native\helpers\sub_6760450.h
  0xbc039a0   sub_bc039a0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc039a0.cpp;src\client\features\render\native\helpers\sub_bc039a0.h
  0xbc03cd0   sub_bc03cd0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc03cd0.cpp;src\client\features\render\native\helpers\sub_bc03cd0.h
  0xbc04bb0   sub_bc04bb0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc04bb0.cpp;src\client\features\render\native\helpers\sub_bc04bb0.h
  0xbc054a0   sub_bc054a0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc054a0.cpp;src\client\features\render\native\helpers\sub_bc054a0.h
  0xbcddcf0   sub_bcddcf0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bcddcf0.cpp;src\client\features\render\native\helpers\sub_bcddcf0.h
  0xe869ff0   sub_e869ff0       set         [open]     [proven]  src=src\client\features\render\native\d3d12\sub_e869ff0.cpp;src\client\features\render\native\d3d12\sub_e869ff0.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  bc60100.md  size 0x631  callees~100  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\bc60100.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: - 0xE869FF0 — caller instruction `0xbc2bf2b  call 0xE869FF0` (rcx=&dst+0x98, rdx=&src+0x98 [V: 0xbc2bf19/0xbc2bf20]). Callee `sub_e869ff0` at 0xE869FF0 is a field-copy function (370 xrefs in). Absent from the CALLEES list (empty); present in docs/data/native_boundary.tsv but classified `lift` (not boundary) → not a boundary wrapper target → UNRESOLVED CALL for this unit. (from docs\progress\oc_U-EX1.bc2be20_r1.md)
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

