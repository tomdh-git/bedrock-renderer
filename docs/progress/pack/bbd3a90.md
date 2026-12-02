# ctxpack build 0xbbd3a90

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bbd3a90.md:d59d2634bbd2cef5354d1228faf356053035b8a83fd684a3d8598b569984ee5e,liftsrc=sub_bbd3a90.cpp:3911c9ee84052610e480cae773cdea2da1576e1a2fb5b7a1ba0779bb98cb83cd,liftsrc=sub_bbd3a90.h:b63c3d935067eae2b9304522de06045be749a4a511ca718549a8439af4d83a2d,data=native_functions.tsv:07ea6058496f3c9340e582f2f9bc57b61494694303373d3389ba71c5842a53a6,data=native_deps.tsv:118356f1f1ba724d2eb40c7fc481ea24319c1aeba9f482039b865d6efece1f8b,data=native_boundary.tsv:058a56d8016eceaff394a955dc2a241d4a8a7d44663fc4cd9102ea82d9ec7315,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbbd3a90
  size       : 0x6e8 (1768 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 5 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbbd3a90..0xbbd4178)
```
sub_bbd3a90  [0xbbd3a90..0xbbd5a90)  size 0x2000  1 xrefs in
  bbd3a90  push rbp                                      
  bbd3a91  push r15                                      
  bbd3a93  push r14                                      
  bbd3a95  push rsi                                      
  bbd3a96  push rdi                                      
  bbd3a97  push rbx                                      
  bbd3a98  sub rsp,0x78                                  
  bbd3a9c  lea rbp,[rsp+0x70]                            
  bbd3aa1  movaps [rbp-0x10],xmm6                        
  bbd3aa5  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE   
  bbd3aad  mov rsi,r9                                    
  bbd3ab0  mov rdi,r8                                    
  bbd3ab3  mov rbx,rdx                                   
  bbd3ab6  mov r15,rcx                                   
  bbd3ab9  mov r14,[rbp+0x78]                            
  bbd3abd  movzx eax,byte ptr [rbp+0x70]                 
  bbd3ac1  mov [rcx],al                                  ; W a0+0x0
  bbd3ac3  add rcx,8                                     
  bbd3ac7  mov rax,[r14]                                 
  bbd3aca  mov [r15+8],rax                               ; W a0+0x8
  bbd3ace  xorps xmm0,xmm0                               
  bbd3ad1  movups [r15+0x10],xmm0                        ; W a0+0x10
  bbd3ad6  mov qword ptr [r15+0x20],0                    ; W a0+0x20
  bbd3ade  lea r8,[r14+8]                                
  bbd3ae2  mov rax,[r14+0x10]                            
  bbd3ae6  sub rax,[r14+8]                               
  bbd3aea  lea r9,[r14+0x10]                             
  bbd3aee  sar rax,3                                     
  bbd3af2  mov rdx,0xCCCCCCCCCCCCCCCD                    
  bbd3afc  imul rdx,rax                                  
  bbd3b00  call 0x56B8630                                ; -> sub_56b8630
  bbd3b05  nop                                           
  bbd3b06  mov rax,[r14+0x20]                            
  bbd3b0a  mov [r15+0x28],rax                            ; W a0+0x28
  bbd3b0e  mov byte ptr [r15+0x40],0xFF                  ; W a0+0x40
  bbd3b13  movzx eax,byte ptr [r14+0x38]                 
  bbd3b18  cmp rax,3                                     
  bbd3b1c  ja short 0xBBD3B6E                            ; -> loc_bbd3b6e
  bbd3b1e  lea rcx,[r15+0x30]                            ; R a0+0x30
  bbd3b22  lea rdx,[r14+0x28]                            
  bbd3b26  lea r8,[0xF440C38]                            ; [data_f440c38]
  bbd3b2d  movsxd r9,[r8+rax*4]                          
  bbd3b31  add r9,r8                                     
  bbd3b34  jmp r9                                        
  bbd3b37  mov rdx,[rdx]                                 
  bbd3b3a  mov [rcx],rdx                                 ; W a0+0x30+0x0
  bbd3b3d  jmp short 0xBBD3B6A                           ; -> loc_bbd3b6a
  bbd3b3f  movups xmm0,[rdx]                             
  bbd3b42  movups [rcx],xmm0                             ; W a0+0x30+0x0
  bbd3b45  jmp short 0xBBD3B6A                           ; -> loc_bbd3b6a
  bbd3b47  xorps xmm0,xmm0                               
  bbd3b4a  movups [rcx],xmm0                             ; W a0+0x30+0x0
  bbd3b4d  mov rcx,[r14+0x30]                            
  bbd3b51  test rcx,rcx                                  
  bbd3b54  je short 0xBBD3B5A                            ; -> loc_bbd3b5a
  bbd3b56  lock inc dword ptr [rcx+8]                    

loc_bbd3b5a:  ; from bbd3b54
  bbd3b5a  mov rcx,[r14+0x28]                            
  bbd3b5e  mov [r15+0x30],rcx                            ; W a0+0x30
  bbd3b62  mov rcx,[r14+0x30]                            
  bbd3b66  mov [r15+0x38],rcx                            ; W a0+0x38

loc_bbd3b6a:  ; from bbd3b3d, bbd3b45
  bbd3b6a  mov [r15+0x40],al                             ; W a0+0x40

loc_bbd3b6e:  ; from bbd3b1c
  bbd3b6e  mov rax,[r14+0x50]                            
  bbd3b72  mov [r15+0x58],rax                            ; W a0+0x58
  bbd3b76  movups xmm0,[r14+0x40]                        
  bbd3b7b  movups [r15+0x48],xmm0                        ; W a0+0x48
  bbd3b80  mov rax,[rbx]                                 ; R a1+0x0
  bbd3b83  mov [r15+0x60],rax                            ; W a0+0x60
  bbd3b87  lea rcx,[r15+0x68]                            ; R a0+0x68
  bbd3b8b  xorps xmm6,xmm6                               
  bbd3b8e  movups [r15+0x68],xmm6                        ; W a0+0x68
  bbd3b93  mov qword ptr [r15+0x78],0                    ; W a0+0x78
  bbd3b9b  mov rax,[rdi+8]                               ; R a2+0x8
  bbd3b9f  sub rax,[rdi]                                 ; R a2+0x0
  bbd3ba2  lea r9,[rdi+8]                                ; R a2+0x8
  bbd3ba6  sar rax,3                                     
  bbd3baa  mov rdx,0xAFEAFEAFEAFEAFEB                    
  bbd3bb4  imul rdx,rax                                  
  bbd3bb8  mov [rbp-0x48],rcx                            
  bbd3bbc  mov r8,rdi                                    
  bbd3bbf  mov [rbp-0x20],r15                            
  bbd3bc3  call 0x56B7030                                ; -> sub_56b7030
  bbd3bc8  nop                                           
  bbd3bc9  mov rax,[rbp-0x20]                            
  bbd3bcd  lea rcx,[rax+0x80]                            
  bbd3bd4  movups [rax+0x80],xmm6                        
  bbd3bdb  mov qword ptr [rax+0x90],0                    
  bbd3be6  mov rax,[rsi+8]                               ; R a3+0x8
  bbd3bea  sub rax,[rsi]                                 ; R a3+0x0
  bbd3bed  lea r9,[rsi+8]                                ; R a3+0x8
  bbd3bf1  sar rax,3                                     
  bbd3bf5  mov rdx,0x2697CC8AEF46C0F7                    
  bbd3bff  imul rdx,rax                                  
  bbd3c03  mov [rbp-0x40],rcx                            
  bbd3c07  mov r8,rsi                                    
  bbd3c0a  call 0x56B7CD0                                ; -> sub_56b7cd0
  bbd3c0f  nop                                           
  bbd3c10  mov r8,[rbp+0x60]                             
  bbd3c14  mov rax,[rbp-0x20]                            
  bbd3c18  lea rsi,[rax+0x98]                            
  bbd3c1f  movups [rax+0x98],xmm6                        
  bbd3c26  mov qword ptr [rax+0xA8],0                    
  bbd3c31  mov rax,[r8+8]                                
  bbd3c35  sub rax,[r8]                                  
  bbd3c38  lea r9,[r8+8]                                 
  bbd3c3c  sar rax,3                                     
  bbd3c40  mov rdx,0xAF8AF8AF8AF8AF8B                    
  bbd3c4a  imul rdx,rax                                  
  bbd3c4e  mov rcx,rsi                                   
  bbd3c51  call 0x56B7F40                                ; -> sub_56b7f40
  bbd3c56  nop                                           
  bbd3c57  mov [rbp-0x38],rsi                            
  bbd3c5b  mov rsi,[rbp+0x68]                            
  bbd3c5f  mov rbx,[rbp-0x20]                            
  bbd3c63  movups [rbx+0xB0],xmm6                        
  bbd3c6a  mov rax,[rsi+8]                               
  bbd3c6e  test rax,rax                                  
  bbd3c71  je short 0xBBD3C77                            ; -> loc_bbd3c77
  bbd3c73  lock inc dword ptr [rax+8]                    

loc_bbd3c77:  ; from bbd3c71
  bbd3c77  mov rdx,[rbp+0xB8]                            
  bbd3c7e  mov rax,[rbp+0xB0]                            
  bbd3c85  mov r8,[rbp+0xA8]                             
  bbd3c8c  mov rcx,[rbp+0xA0]                            
  bbd3c93  mov r9,[rbp+0x98]                             
  bbd3c9a  mov r10,[rbp+0x90]                            
  bbd3ca1  mov r11,[rbp+0x88]                            
  bbd3ca8  mov rdi,[rsi]                                 
  bbd3cab  mov [rbx+0xB0],rdi                            
  bbd3cb2  mov rsi,[rsi+8]                               
  bbd3cb6  mov [rbx+0xB8],rsi                            
  bbd3cbd  lea r14,[rbx+0xC0]                            
  bbd3cc4  mov byte ptr [rbx+0xE0],0                     
  bbd3ccb  mov rdi,[rbp+0x80]                            
  bbd3cd2  cmp byte ptr [rdi+0x20],1                     
  bbd3cd6  jne short 0xBBD3D32                           ; -> loc_bbd3d32
  bbd3cd8  xorps xmm0,xmm0                               
  bbd3cdb  movups [r14],xmm0                             
  bbd3cdf  mov rsi,[rdi+8]                               
  bbd3ce3  test rsi,rsi                                  
  bbd3ce6  je short 0xBBD3CEC                            ; -> loc_bbd3cec
  bbd3ce8  lock inc dword ptr [rsi+8]                    

loc_bbd3cec:  ; from bbd3ce6
  bbd3cec  mov rsi,[rdi]                                 
  bbd3cef  mov [rbx+0xC0],rsi                            
  bbd3cf6  mov rsi,[rdi+8]                               
  bbd3cfa  mov [rbx+0xC8],rsi                            
  bbd3d01  movups [rbx+0xD0],xmm0                        
  bbd3d08  mov rsi,[rdi+0x18]                            
  bbd3d0c  test rsi,rsi                                  
  bbd3d0f  je short 0xBBD3D15                            ; -> loc_bbd3d15
  bbd3d11  lock inc dword ptr [rsi+8]                    

loc_bbd3d15:  ; from bbd3d0f
  bbd3d15  mov rsi,[rdi+0x10]                            
  bbd3d19  mov [rbx+0xD0],rsi                            
  bbd3d20  mov rsi,[rdi+0x18]                            
  bbd3d24  mov [rbx+0xD8],rsi                            
  bbd3d2b  mov byte ptr [rbx+0xE0],1                     

loc_bbd3d32:  ; from bbd3cd6
  bbd3d32  mov [rbp-0x30],r14                            
  bbd3d36  lea rsi,[rbx+0xB0]                            
  bbd3d3d  mov [rbp-0x28],rsi                            
  bbd3d41  mov r11,[r11]                                 
  bbd3d44  mov [rbx+0xE8],r11                            
  bbd3d4b  mov [rbx+0xF0],r10                            
  bbd3d52  mov [rbx+0xF8],r9                             
  bbd3d59  mov [rbx+0x100],r8                            
  bbd3d60  mov [rbx+0x108],rcx                           
  bbd3d67  movss xmm0,[rax]                              
  bbd3d6b  movss [rbx+0x110],xmm0                        
  bbd3d73  movss xmm0,[rax+4]                            
  bbd3d78  movss [rbx+0x114],xmm0                        
  bbd3d80  movss xmm0,[rax+8]                            
  bbd3d85  movss [rbx+0x118],xmm0                        
  bbd3d8d  lea rcx,[rbx+0x120]                           
  bbd3d94  call 0x56B8280                                ; -> sub_56b8280
  bbd3d99  nop                                           
  bbd3d9a  mov rax,[rbp+0xC0]                            
  bbd3da1  movups xmm0,[rax]                             
  bbd3da4  movups xmm1,[rax+0x10]                        
  bbd3da8  mov rdi,[rbp-0x20]                            
  bbd3dac  movups [rdi+0x160],xmm1                       
  bbd3db3  movups [rdi+0x150],xmm0                       
  bbd3dba  movss xmm0,[rax+0x20]                         
  bbd3dbf  movss [rdi+0x170],xmm0                        
  bbd3dc7  movss xmm0,[rax+0x24]                         
  bbd3dcc  movss [rdi+0x174],xmm0                        
  bbd3dd4  movss xmm0,[rax+0x28]                         
  bbd3dd9  movss [rdi+0x178],xmm0                        
  bbd3de1  movss xmm0,[rax+0x2C]                         
  bbd3de6  movss [rdi+0x17C],xmm0                        
  bbd3dee  movss xmm0,[rax+0x30]                         
  bbd3df3  movss [rdi+0x180],xmm0                        
  bbd3dfb  movss xmm0,[rax+0x34]                         
  bbd3e00  movss [rdi+0x184],xmm0                        
  bbd3e08  movss xmm0,[rax+0x38]                         
  bbd3e0d  movss [rdi+0x188],xmm0                        
  bbd3e15  movss xmm0,[rax+0x3C]                         
  bbd3e1a  movss [rdi+0x18C],xmm0                        
  bbd3e22  movss xmm0,[rax+0x40]                         
  bbd3e27  movss [rdi+0x190],xmm0                        
  bbd3e2f  movzx ecx,word ptr [rax+0x44]                 
  bbd3e33  mov [rdi+0x194],cx                            
  bbd3e3a  movzx ecx,byte ptr [rax+0x46]                 
  bbd3e3e  mov [rdi+0x196],cl                            
  bbd3e44  movss xmm0,[rax+0x48]                         
  bbd3e49  movss [rdi+0x198],xmm0                        
  bbd3e51  movss xmm0,[rax+0x4C]                         
  bbd3e56  movss [rdi+0x19C],xmm0                        
  bbd3e5e  movss xmm0,[rax+0x50]                         
  bbd3e63  movss [rdi+0x1A0],xmm0                        
  bbd3e6b  movss xmm0,[rax+0x54]                         
  bbd3e70  movss [rdi+0x1A4],xmm0                        
  bbd3e78  movss xmm0,[rax+0x58]                         
  bbd3e7d  movss [rdi+0x1A8],xmm0                        
  bbd3e85  movss xmm0,[rax+0x5C]                         
  bbd3e8a  movss [rdi+0x1AC],xmm0                        
  bbd3e92  movss xmm0,[rax+0x60]                         
  bbd3e97  movss [rdi+0x1B0],xmm0                        
  bbd3e9f  movss xmm0,[rax+0x64]                         
  bbd3ea4  movss [rdi+0x1B4],xmm0                        
  bbd3eac  movss xmm0,[rax+0x68]                         
  bbd3eb1  movss [rdi+0x1B8],xmm0                        
  bbd3eb9  movss xmm0,[rax+0x6C]                         
  bbd3ebe  movss [rdi+0x1BC],xmm0                        
  bbd3ec6  movzx ecx,word ptr [rax+0x70]                 
  bbd3eca  mov [rdi+0x1C0],cx                            
  bbd3ed1  movzx ecx,byte ptr [rax+0x72]                 
  bbd3ed5  mov [rdi+0x1C2],cl                            
  bbd3edb  movss xmm0,[rax+0x74]                         
  bbd3ee0  movss [rdi+0x1C4],xmm0                        
  bbd3ee8  movss xmm0,[rax+0x78]                         
  bbd3eed  movss [rdi+0x1C8],xmm0                        
  bbd3ef5  movss xmm0,[rax+0x7C]                         
  bbd3efa  movss [rdi+0x1CC],xmm0                        
  bbd3f02  movss xmm0,[rax+0x80]                         
  bbd3f0a  movss [rdi+0x1D0],xmm0                        
  bbd3f12  movss xmm0,[rax+0x84]                         
  bbd3f1a  movss [rdi+0x1D4],xmm0                        
  bbd3f22  movss xmm0,[rax+0x88]                         
  bbd3f2a  movss [rdi+0x1D8],xmm0                        
  bbd3f32  movss xmm0,[rax+0x8C]                         
  bbd3f3a  movss [rdi+0x1DC],xmm0                        
  bbd3f42  movss xmm0,[rax+0x90]                         
  bbd3f4a  movss [rdi+0x1E0],xmm0                        
  bbd3f52  movss xmm0,[rax+0x94]                         
  bbd3f5a  movss [rdi+0x1E4],xmm0                        
  bbd3f62  movzx ecx,word ptr [rax+0x98]                 
  bbd3f69  mov [rdi+0x1E8],cx                            
  bbd3f70  movzx ecx,byte ptr [rax+0x9A]                 
  bbd3f77  mov [rdi+0x1EA],cl                            
  bbd3f7d  movss xmm0,[rax+0x9C]                         
  bbd3f85  movss [rdi+0x1EC],xmm0                        
  bbd3f8d  movss xmm0,[rax+0xA0]                         
  bbd3f95  movss [rdi+0x1F0],xmm0                        
  bbd3f9d  movss xmm0,[rax+0xA4]                         
  bbd3fa5  movss [rdi+0x1F4],xmm0                        
  bbd3fad  movss xmm0,[rax+0xA8]                         
  bbd3fb5  movss [rdi+0x1F8],xmm0                        
  bbd3fbd  movss xmm0,[rax+0xAC]                         
  bbd3fc5  movss [rdi+0x1FC],xmm0                        
  bbd3fcd  movss xmm0,[rax+0xB0]                         
  bbd3fd5  movss [rdi+0x200],xmm0                        
  bbd3fdd  movss xmm0,[rax+0xB4]                         
  bbd3fe5  movss [rdi+0x204],xmm0                        
  bbd3fed  movss xmm0,[rax+0xB8]                         
  bbd3ff5  movss [rdi+0x208],xmm0                        
  bbd3ffd  movss xmm0,[rax+0xBC]                         
  bbd4005  movss [rdi+0x20C],xmm0                        
  bbd400d  movzx ecx,word ptr [rax+0xC0]                 
  bbd4014  mov [rdi+0x210],cx                            
  bbd401b  movzx ecx,byte ptr [rax+0xC2]                 
  bbd4022  mov [rdi+0x212],cl                            
  bbd4028  movss xmm0,[rax+0xC4]                         
  bbd4030  movss [rdi+0x214],xmm0                        
  bbd4038  movss xmm0,[rax+0xC8]                         
  bbd4040  movss [rdi+0x218],xmm0                        
  bbd4048  movss xmm0,[rax+0xCC]                         
  bbd4050  movss [rdi+0x21C],xmm0                        
  bbd4058  movss xmm0,[rax+0xD0]                         
  bbd4060  movss [rdi+0x220],xmm0                        
  bbd4068  movss xmm0,[rax+0xD4]                         
  bbd4070  movss [rdi+0x224],xmm0                        
  bbd4078  movss xmm0,[rax+0xD8]                         
  bbd4080  movss [rdi+0x228],xmm0                        
  bbd4088  movss xmm0,[rax+0xDC]                         
  bbd4090  movss [rdi+0x22C],xmm0                        
  bbd4098  movss xmm0,[rax+0xE0]                         
  bbd40a0  movss [rdi+0x230],xmm0                        
  bbd40a8  movss xmm0,[rax+0xE4]                         
  bbd40b0  movss [rdi+0x234],xmm0                        
  bbd40b8  movzx ecx,byte ptr [rax+0xEA]                 
  bbd40bf  mov [rdi+0x23A],cl                            
  bbd40c5  movzx ecx,word ptr [rax+0xE8]                 
  bbd40cc  mov [rdi+0x238],cx                            
  bbd40d3  mov rcx,[rax+0xEC]                            
  bbd40da  mov rax,[rax+0xF2]                            
  bbd40e1  mov [rdi+0x242],rax                           
  bbd40e8  mov [rdi+0x23C],rcx                           
  bbd40ef  mov rbx,[rbp+0x80]                            
  bbd40f6  cmp byte ptr [rbx+0x20],1                     
  bbd40fa  jne short 0xBBD4164                           ; -> loc_bbd4164
  bbd40fc  mov rsi,[rbx+0x18]                            
  bbd4100  test rsi,rsi                                  
  bbd4103  je short 0xBBD4130                            ; -> loc_bbd4130
  bbd4105  lock dec dword ptr [rsi+8]                    
  bbd4109  jne short 0xBBD4130                           ; -> loc_bbd4130
  bbd410b  mov rax,[rsi]                                 
  bbd410e  mov rax,[rax]                                 
  bbd4111  mov rcx,rsi                                   
  bbd4114  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd411a  lock dec dword ptr [rsi+0xC]                  
  bbd411e  jne short 0xBBD4130                           ; -> loc_bbd4130
  bbd4120  mov rax,[rsi]                                 
  bbd4123  mov rax,[rax+8]                               
  bbd4127  mov rcx,rsi                                   
  bbd412a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd4130:  ; from bbd4103, bbd4109, bbd411e
  bbd4130  mov rsi,[rbx+8]                               
  bbd4134  test rsi,rsi                                  
  bbd4137  je short 0xBBD4164                            ; -> loc_bbd4164
  bbd4139  lock dec dword ptr [rsi+8]                    
  bbd413d  jne short 0xBBD4164                           ; -> loc_bbd4164
  bbd413f  mov rax,[rsi]                                 
  bbd4142  mov rax,[rax]                                 
  bbd4145  mov rcx,rsi                                   
  bbd4148  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd414e  lock dec dword ptr [rsi+0xC]                  
  bbd4152  jne short 0xBBD4164                           ; -> loc_bbd4164
  bbd4154  mov rax,[rsi]                                 
  bbd4157  mov rax,[rax+8]                               
  bbd415b  mov rcx,rsi                                   
  bbd415e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbd4164:  ; from bbd40fa, bbd4137, bbd413d, bbd4152
  bbd4164  mov rax,rdi                                   
  bbd4167  movaps xmm6,[rbp-0x10]                        
  bbd416b  add rsp,0x78                                  
  bbd416f  pop rbx                                       
  bbd4170  pop rdi                                       
  bbd4171  pop rsi                                       
  bbd4172  pop r14                                       
  bbd4174  pop r15                                       
  bbd4176  pop rbp                                       
  bbd4177  ret                                           
  bbd4178  nop [rax+rax]                                 
  bbd4180  mov [rsp+0x10],rdx                            
  bbd4185  push rbp                                      
  bbd4186  push r15                                      
  bbd4188  push r14                                      
  bbd418a  push rsi                                      
  bbd418b  push rdi                                      
  bbd418c  push rbx                                      
  bbd418d  sub rsp,0x38                                  
  bbd4191  lea rbp,[rdx+0x70]                            
  bbd4195  movaps [rsp+0x20],xmm6                        
  bbd419a  mov rcx,[rbp-0x30]                            
  bbd419e  call 0x56B6DA0                                ; -> sub_56b6da0
  bbd41a3  mov rcx,[rbp-0x28]                            
  bbd41a7  call 0x7E6D0                                  ; -> sub_7e6d0
  bbd41ac  mov rcx,[rbp-0x38]                            
  bbd41b0  call 0x56B8180                                ; -> sub_56b8180
  bbd41b5  movaps xmm6,[rsp+0x20]                        
  bbd41ba  add rsp,0x38                                  
  bbd41be  pop rbx                                       
  bbd41bf  pop rdi                                       
  bbd41c0  pop rsi                                       
  bbd41c1  pop r14                                       
  bbd41c3  pop r15                                       
  bbd41c5  pop rbp                                       
  bbd41c6  ret                                           
  bbd41c7  nop [rax+rax]                                 ; R ret@56b8180+0x0+idx
  bbd41d0  mov [rsp+0x10],rdx                            
  bbd41d5  push rbp                                      
  bbd41d6  push r15                                      
  bbd41d8  push r14                                      
  bbd41da  push rsi                                      
  bbd41db  push rdi                                      
  bbd41dc  push rbx                                      
  bbd41dd  sub rsp,0x38                                  
  bbd41e1  lea rbp,[rdx+0x70]                            
  bbd41e5  movaps [rsp+0x20],xmm6                        
  bbd41ea  mov rcx,[rbp-0x40]                            
  bbd41ee  call 0x56B6E30                                ; -> sub_56b6e30
  bbd41f3  movaps xmm6,[rsp+0x20]                        
  bbd41f8  add rsp,0x38                                  
  bbd41fc  pop rbx                                       
  bbd41fd  pop rdi                                       
  bbd41fe  pop rsi                                       
  bbd41ff  pop r14                                       
  bbd4201  pop r15                                       
  bbd4203  pop rbp                                       
  bbd4204  ret                                           
  bbd4205  nop [rax+rax]                                 ; R ret@56b6e30+0x0+idx
  bbd4210  mov [rsp+0x10],rdx                            
  bbd4215  push rbp                                      
  bbd4216  push r15                                      
  bbd4218  push r14                                      
  bbd421a  push rsi                                      
  bbd421b  push rdi                                      
  bbd421c  push rbx                                      
  bbd421d  sub rsp,0x38                                  
  bbd4221  lea rbp,[rdx+0x70]                            
  bbd4225  movaps [rsp+0x20],xmm6                        
  bbd422a  mov rcx,[rbp-0x48]                            
  bbd422e  call 0x56B6ED0                                ; -> sub_56b6ed0
  bbd4233  movaps xmm6,[rsp+0x20]                        
  bbd4238  add rsp,0x38                                  
  bbd423c  pop rbx                                       
  bbd423d  pop rdi                                       
  bbd423e  pop rsi                                       
  bbd423f  pop r14                                       
  bbd4241  pop r15                                       
  bbd4243  pop rbp                                       
  bbd4244  ret                                           
  bbd4245  nop [rax+rax]                                 ; R ret@56b6ed0+0x0+idx
  bbd4250  mov [rsp+0x10],rdx                            
  bbd4255  push rbp                                      
  bbd4256  push r15                                      
  bbd4258  push r14                                      
  bbd425a  push rsi                                      
  bbd425b  push rdi                                      
  bbd425c  push rbx                                      
  bbd425d  sub rsp,0x38                                  
  bbd4261  lea rbp,[rdx+0x70]                            
  bbd4265  movaps [rsp+0x20],xmm6                        
  bbd426a  mov rcx,[rbp-0x20]                            
  bbd426e  call 0x56B6F70                                ; -> sub_56b6f70
  bbd4273  movaps xmm6,[rsp+0x20]                        
  bbd4278  add rsp,0x38                                  
  bbd427c  pop rbx                                       
  bbd427d  pop rdi                                       
  bbd427e  pop rsi                                       
  bbd427f  pop r14                                       
  bbd4281  pop r15                                       
  bbd4283  pop rbp                                       
  bbd4284  ret                                           
  bbd4285  nop [rax+rax]                                 ; R ret@56b6f70+0x0+idx
  bbd4290  mov [rsp+0x10],rdx                            
  bbd4295  push rbp                                      
  bbd4296  push r15                                      
  bbd4298  push r14                                      
  bbd429a  push rsi                                      
  bbd429b  push rdi                                      
  bbd429c  push rbx                                      
  bbd429d  sub rsp,0x38                                  
  bbd42a1  lea rbp,[rdx+0x70]                            
  bbd42a5  movaps [rsp+0x20],xmm6                        
  bbd42aa  mov rcx,[rbp+0x80]                            
  bbd42b1  call 0x56B6DA0                                ; -> sub_56b6da0
  bbd42b6  movaps xmm6,[rsp+0x20]                        
  bbd42bb  add rsp,0x38                                  
  bbd42bf  pop rbx                                       
  bbd42c0  pop rdi                                       
  bbd42c1  pop rsi                                       
  bbd42c2  pop r14                                       
  bbd42c4  pop r15                                       
  bbd42c6  pop rbp                                       
  bbd42c7  ret                                           
  bbd42c8  int3                                          
  bbd42c9  int3                                          
  bbd42ca  int3                                          
  bbd42cb  int3                                          
  bbd42cc  int3                                          
  bbd42cd  int3                                          
  bbd42ce  int3                                          
  bbd42cf  int3                                          
  bbd42d0  push rbp                                      
  bbd42d1  push r14                                      
  bbd42d3  push rsi                                      
  bbd42d4  push rdi                                      
  bbd42d5  push rbx                                      
  bbd42d6  sub rsp,0xE0                                  
  bbd42dd  lea rbp,[rsp+0x80]                            
  bbd42e5  movaps [rbp+0x50],xmm6                        
  bbd42e9  mov qword ptr [rbp+0x48],0xFFFFFFFFFFFFFFFE   
  bbd42f1  mov rsi,r8                                    
  bbd42f4  mov rbx,rdx                                   
  bbd42f7  mov r14,rcx                                   
  bbd42fa  mov qword ptr [rbp-8],0                       
  bbd4302  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbd4309  mov rax,[rcx]                                 
  bbd430c  mov rax,[rax+8]                               
  bbd4310  mov edx,0x20                                  
  bbd4315  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbd431b  mov rdi,rax                                   
  bbd431e  test rax,rax                                  
  bbd4321  je 0xBBD43FE                                  ; -> loc_bbd43fe

loc_bbd4327:  ; from bbd4408
  bbd4327  mov [rbp-0x10],rdi                            
  bbd432b  mov qword ptr [rbp],0x1C                      
  ... (--max 482)
```

## CALLERS
```
  0x66232b0 sub_66232b0 size 0xb3d0
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x56b7030   sub_56b7030       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56b7030.cpp;src\client\features\render\native\helpers\sub_56b7030.h
  0x56b7cd0   sub_56b7cd0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56b7cd0.cpp;src\client\features\render\native\helpers\sub_56b7cd0.h
  0x56b7f40   sub_56b7f40       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56b7f40.cpp;src\client\features\render\native\helpers\sub_56b7f40.h
  0x56b8280   sub_56b8280       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56b8280.cpp;src\client\features\render\native\helpers\sub_56b8280.h
  0x56b8630   sub_56b8630       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_56b8630.cpp;src\client\features\render\native\helpers\sub_56b8630.h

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
  (none in ctx_deadends.md for target or its direct callees/callers)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

