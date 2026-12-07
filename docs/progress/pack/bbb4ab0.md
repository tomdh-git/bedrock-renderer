# ctxpack build 0xbbb4ab0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:ac35445ae17dda5bb4dc4cf22afada3d4a402cd1691438334f8feb6533f5c4c7,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbbb4ab0
  size       : 0x142e (5166 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 14 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbbb4ab0..0xbbb5ede)
```
sub_bbb4ab0  [0xbbb4ab0..0xbbb6ab0)  size 0x2000  2 xrefs in
  bbb4ab0  push rbp                                      
  bbb4ab1  push r15                                      
  bbb4ab3  push r14                                      
  bbb4ab5  push r13                                      
  bbb4ab7  push r12                                      
  bbb4ab9  push rsi                                      
  bbb4aba  push rdi                                      
  bbb4abb  push rbx                                      
  bbb4abc  sub rsp,0xA18                                 
  bbb4ac3  lea rbp,[rsp+0x80]                            
  bbb4acb  movaps [rbp+0x980],xmm7                       
  bbb4ad2  movaps [rbp+0x970],xmm6                       
  bbb4ad9  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE  
  bbb4ae4  mov [rbp+0x958],r9                            
  bbb4aeb  mov [rbp+0x8B8],rcx                           
  bbb4af2  mov rbx,[rdx+0x10]                            ; R a1+0x10
  bbb4af6  mov rax,[rdx+0x18]                            ; R a1+0x18
  bbb4afa  mov [rbp+0x8E0],rax                           
  bbb4b01  lea rax,[rdx+0x28]                            ; R a1+0x28
  bbb4b05  mov [rbp+0x8D0],rax                           
  bbb4b0c  add r8,8                                      
  bbb4b10  mov [rbp+0x8E8],r8                            
  bbb4b17  xorps xmm6,xmm6                               
  bbb4b1a  mov [rbp+0x960],rdx                           
  bbb4b21  lea rax,[rdx+0x60]                            ; R a1+0x60
  bbb4b25  mov [rbp+0x8D8],rax                           
  bbb4b2c  jmp short 0xBBB4B37                           ; -> loc_bbb4b37
  bbb4b2e  xchg ax,ax                                    

loc_bbb4b30:  ; from bbb5e1b, bbb5e6b, bbb5e8b
  bbb4b30  add rbx,0x290                                 

loc_bbb4b37:  ; from bbb4b2c, bbb4ba1, bbb5e5c
  bbb4b37  cmp rbx,[rbp+0x8E0]                           
  bbb4b3e  je 0xBBB5E90                                  ; -> loc_bbb5e90
  bbb4b44  lea rsi,[rbx+0x240]                           
  bbb4b4b  mov rax,[rbp+0x960]                           
  bbb4b52  mov rdi,[rax+8]                               
  bbb4b56  lea rax,[0xF440470]                           ; [data_f440470]
  bbb4b5d  mov [rbp+0x7E0],rax                           
  bbb4b64  mov [rbp+0x7E8],rsi                           
  bbb4b6b  lea rax,[rbp+0x7E0]                           
  bbb4b72  mov [rbp+0x818],rax                           
  bbb4b79  mov r14,[rdi+0xA10]                           
  bbb4b80  add rdi,0xA10                                 
  bbb4b87  cmp r14,rdi                                   
  bbb4b8a  jne short 0xBBB4BBC                           ; -> loc_bbb4bbc
  bbb4b8c  lea rcx,[rbp+0x7E0]                           
  bbb4b93  xor edx,edx                                   
  bbb4b95  call 0x79560                                  ; -> sub_79560
  bbb4b9a  add rbx,0x290                                 
  bbb4ba1  jmp short 0xBBB4B37                           ; -> loc_bbb4b37
  bbb4ba3  nop [rax+rax]                                 ; R ret@79560+0x0+idx

loc_bbb4bb0:  ; from bbb4bc7, bbb4bda
  bbb4bb0  mov r14,[r14]                                 
  bbb4bb3  cmp r14,rdi                                   
  bbb4bb6  je 0xBBB5E61                                  ; -> loc_bbb5e61

loc_bbb4bbc:  ; from bbb4b8a
  bbb4bbc  mov r15,[r14+0x10]                            
  bbb4bc0  mov r12,[r14+0x18]                            
  bbb4bc4  cmp r15,r12                                   
  bbb4bc7  je short 0xBBB4BB0                            ; -> loc_bbb4bb0
  bbb4bc9  lea r13,[r14+0x28]                            
  bbb4bcd  jmp short 0xBBB4BDC                           ; -> loc_bbb4bdc
  bbb4bcf  nop                                           

loc_bbb4bd0:  ; from bbb4bef, bbb4c19
  bbb4bd0  add r15,0xC8                                  
  bbb4bd7  cmp r15,r12                                   
  bbb4bda  je short 0xBBB4BB0                            ; -> loc_bbb4bb0

loc_bbb4bdc:  ; from bbb4bcd
  bbb4bdc  mov rax,[r15]                                 
  bbb4bdf  not rax                                       
  bbb4be2  mov rcx,0x8000000000000020                    
  bbb4bec  test rax,rcx                                  
  bbb4bef  jne short 0xBBB4BD0                           ; -> loc_bbb4bd0
  bbb4bf1  mov rcx,[rbp+0x818]                           
  bbb4bf8  test rcx,rcx                                  
  bbb4bfb  je short 0xBBB4C41                            ; -> loc_bbb4c41
  bbb4bfd  mov [rbp-0x50],r15                            
  bbb4c01  mov [rbp-0x48],r13                            
  bbb4c05  mov rax,[rcx]                                 
  bbb4c08  mov rax,[rax+0x10]                            
  bbb4c0c  lea rdx,[rbp-0x50]                            
  bbb4c10  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbb4c16  nop                                           
  bbb4c17  test al,al                                    
  bbb4c19  je short 0xBBB4BD0                            ; -> loc_bbb4bd0
  bbb4c1b  mov rcx,[rbp+0x818]                           
  bbb4c22  test rcx,rcx                                  
  bbb4c25  je short 0xBBB4C41                            ; -> loc_bbb4c41
  bbb4c27  mov rax,[rcx]                                 
  bbb4c2a  lea rdx,[rbp+0x7E0]                           
  bbb4c31  cmp rcx,rdx                                   
  bbb4c34  setne dl                                      
  bbb4c37  mov rax,[rax+0x20]                            
  bbb4c3b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbb4c41:  ; from bbb4bfb, bbb4c25
  bbb4c41  mov rax,[rbp+0x960]                           
  bbb4c48  mov r8,[rax+8]                                
  bbb4c4c  mov [rbp+0x560],rsi                           
  bbb4c53  mov [rbp+0x2B0],rbx                           
  bbb4c5a  mov rax,[r8+0xA78]                            
  bbb4c61  add r8,0x9D0                                  
  bbb4c68  mov rdx,[rax]                                 
  bbb4c6b  add rdx,0x40                                  
  bbb4c6f  lea rax,[rbp+0x2B0]                           
  bbb4c76  mov [rsp+0x20],rax                            
  bbb4c7b  lea rcx,[rbp-0x50]                            
  bbb4c7f  lea r9,[rbp+0x560]                            
  bbb4c86  call 0x5697650                                ; -> sub_5697650
  bbb4c8b  mov r14,[rbp-0x38]                            
  bbb4c8f  mov rsi,[rbp-0x40]                            
  bbb4c93  mov rax,[rbp-0x48]                            
  bbb4c97  mov [rbp+0x8C8],rax                           
  bbb4c9e  movaps xmm7,[rbp-0x50]                        
  bbb4ca2  mov rax,r14                                   
  bbb4ca5  sub rax,rsi                                   
  bbb4ca8  mov [rbp+0x950],rax                           
  bbb4caf  mov rcx,rax                                   
  bbb4cb2  sar rcx,3                                     
  bbb4cb6  mov rax,0xAAAAAAAAAAAAAAAB                    
  bbb4cc0  imul rcx,rax                                  
  bbb4cc4  mov [rbp+0x8C0],rcx                           
  bbb4ccb  lea rcx,[rbp+0x7B0]                           
  bbb4cd2  mov rdx,[rbp+0x8E8]                           
  bbb4cd9  call 0x76A8A0                                 ; -> sub_76a8a0
  bbb4cde  mov rdi,rsi                                   
  bbb4ce1  lea r15,[rbp+0x778]                           
  bbb4ce8  mov [rbp+0x8B0],r14                           
  bbb4cef  mov [rbp+0x948],rsi                           
  bbb4cf6  jmp short 0xBBB4D14                           ; -> loc_bbb4d14
  bbb4cf8  nop [rax+rax]                                 ; R ret@76a8a0+0x0+idx

loc_bbb4d00:  ; from bbb5dbe, bbb5dcc, bbb5de5
  bbb4d00  lea rax,[r12+r12*2]                           
  bbb4d04  lea rdi,[rdi+rax*8]                           
  bbb4d08  lea rcx,[rbp+0x560]                           
  bbb4d0f  call 0x655CEA0                                ; -> sub_655cea0

loc_bbb4d14:  ; from bbb4cf6
  bbb4d14  cmp rdi,r14                                   
  bbb4d17  je 0xBBB5E10                                  ; -> loc_bbb5e10
  bbb4d1d  mov r12,r14                                   
  bbb4d20  sub r12,rdi                                   
  bbb4d23  sar r12,3                                     
  bbb4d27  mov rax,0xAAAAAAAAAAAAAAAB                    
  bbb4d31  imul r12,rax                                  
  bbb4d35  cmp r12,0x200                                 
  bbb4d3c  mov eax,0x200                                 
  bbb4d41  cmovae r12,rax                                
  bbb4d45  mov rax,[rbx+0x258]                           
  bbb4d4c  mov [rbp+0x560],rax                           
  bbb4d53  movups [r15-0x210],xmm6                       
  bbb4d5b  mov rax,[rbx+0x268]                           
  bbb4d62  test rax,rax                                  
  bbb4d65  je short 0xBBB4D80                            ; -> loc_bbb4d80
  bbb4d67  lock inc dword ptr [rax+8]                    
  bbb4d6b  mov rax,[rbx+0x268]                           
  bbb4d72  jmp short 0xBBB4D82                           ; -> loc_bbb4d82
  bbb4d74  nop [rax+rax]                                 

loc_bbb4d80:  ; from bbb4d65
  bbb4d80  xor eax,eax                                   

loc_bbb4d82:  ; from bbb4d72
  bbb4d82  mov rcx,[rbx+0x260]                           
  bbb4d89  mov [rbp+0x568],rcx                           
  bbb4d90  mov [rbp+0x570],rax                           
  bbb4d97  movups [r15-0x200],xmm6                       
  bbb4d9f  mov qword ptr [r15-0x1F0],0                   
  bbb4daa  mov byte ptr [rbp+0x590],1                    
  bbb4db1  mov byte ptr [rbp+0x5C0],0                    
  bbb4db8  movups [rbp+0x598],xmm7                       
  bbb4dbf  movups [r15-0x1D0],xmm6                       
  bbb4dc7  mov qword ptr [r15-0x1C0],0                   
  bbb4dd2  cmp r14,rsi                                   
  bbb4dd5  je 0xBBB4E9F                                  ; -> loc_bbb4e9f
  bbb4ddb  mov rax,0xAAAAAAAAAAAAAAB                     
  bbb4de5  cmp [rbp+0x8C0],rax                           
  bbb4dec  jae 0xBBB5ED7                                 ; -> loc_bbb5ed7
  bbb4df2  mov rax,[rbp+0x8C8]                           
  bbb4df9  mov rcx,[rax]                                 
  bbb4dfc  mov r9d,1                                     
  bbb4e02  lea rdx,[rbp-0x50]                            
  bbb4e06  mov r8,[rbp+0x950]                            
  bbb4e0d  call 0xA78940                                 ; -> sub_a78940
  bbb4e12  nop                                           
  bbb4e13  mov r13,rdi                                   
  bbb4e16  mov r14,[rbp-0x40]                            
  bbb4e1a  mov rax,[rbp-0x50]                            
  bbb4e1e  mov rdi,[rbp-0x48]                            
  bbb4e22  mov rsi,[rax]                                 
  bbb4e25  test rdi,rdi                                  
  bbb4e28  je short 0xBBB4E60                            ; -> loc_bbb4e60
  bbb4e2a  lock dec dword ptr [rdi+8]                    
  bbb4e2e  jne short 0xBBB4E60                           ; -> loc_bbb4e60
  bbb4e30  mov rax,[rdi]                                 
  bbb4e33  mov rax,[rax]                                 
  bbb4e36  mov rcx,rdi                                   
  bbb4e39  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbb4e3f  lock dec dword ptr [rdi+0xC]                  
  bbb4e43  jne short 0xBBB4E60                           ; -> loc_bbb4e60
  bbb4e45  mov rax,[rdi]                                 
  bbb4e48  mov rax,[rax+8]                               
  bbb4e4c  mov rcx,rdi                                   
  bbb4e4f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbb4e55  nop [rax+rax]                                 

loc_bbb4e60:  ; from bbb4e28, bbb4e2e, bbb4e43
  bbb4e60  add rsi,r14                                   
  bbb4e63  mov [rbp+0x5A8],rsi                           
  bbb4e6a  mov [rbp+0x5B0],rsi                           
  bbb4e71  mov r8,[rbp+0x950]                            
  bbb4e78  lea rdi,[rsi+r8]                              
  bbb4e7c  mov [rbp+0x5B8],rdi                           
  bbb4e83  mov rcx,rsi                                   
  bbb4e86  mov rsi,[rbp+0x948]                           
  bbb4e8d  mov rdx,rsi                                   
  bbb4e90  call 0xEEC6DE0                                ; -> sub_eec6de0
  bbb4e95  mov [rbp+0x5B0],rdi                           
  bbb4e9c  mov rdi,r13                                   

loc_bbb4e9f:  ; from bbb4dd5
  bbb4e9f  mov rax,rdi                                   
  bbb4ea2  sub rax,rsi                                   
  bbb4ea5  sar rax,3                                     
  bbb4ea9  mov rcx,0xAAAAAAAAAAAAAAAB                    
  bbb4eb3  imul rax,rcx                                  
  bbb4eb7  mov byte ptr [rbp+0x5C0],1                    
  bbb4ebe  mov [rbp+0x5C8],rax                           
  bbb4ec5  movups xmm0,[rbx+0x118]                       
  bbb4ecc  movups [rbp+0x5D8],xmm0                       
  bbb4ed3  movups xmm0,[rbx+0x128]                       
  bbb4eda  movups [rbp+0x5E8],xmm0                       
  bbb4ee1  movups xmm0,[rbx+0x138]                       
  bbb4ee8  movups [rbp+0x5F8],xmm0                       
  bbb4eef  movups xmm0,[rbx+0x148]                       
  bbb4ef6  movups [rbp+0x608],xmm0                       
  bbb4efd  movups xmm0,[rbx+0x158]                       
  bbb4f04  movups [rbp+0x618],xmm0                       
  bbb4f0b  movups xmm0,[rbx+0x168]                       
  bbb4f12  movups [rbp+0x628],xmm0                       
  bbb4f19  movups xmm0,[rbx+0x178]                       
  bbb4f20  movups [rbp+0x638],xmm0                       
  bbb4f27  movups xmm0,[rbx+0x188]                       
  bbb4f2e  movups [rbp+0x648],xmm0                       
  bbb4f35  lea rcx,[rbx+0x198]                           
  bbb4f3c  mov eax,[rcx+0x10]                            
  bbb4f3f  mov [r15-0x110],eax                           
  bbb4f46  movups xmm0,[rcx]                             
  bbb4f49  movups [r15-0x120],xmm0                       
  bbb4f51  movups xmm0,[rbx+0x1AC]                       
  bbb4f58  movups [rbp+0x66C],xmm0                       
  bbb4f5f  movups xmm0,[rbx+0x1BC]                       
  bbb4f66  movups [rbp+0x67C],xmm0                       
  bbb4f6d  movups xmm0,[rbx+0x1CC]                       
  bbb4f74  movups [rbp+0x68C],xmm0                       
  bbb4f7b  movups xmm0,[rbx+0x1DC]                       
  bbb4f82  movups [rbp+0x69C],xmm0                       
  bbb4f89  movups xmm0,[rbx+0x1EC]                       
  bbb4f90  movups [rbp+0x6AC],xmm0                       
  bbb4f97  movups xmm0,[rbx+0x1FC]                       
  bbb4f9e  movups [rbp+0x6BC],xmm0                       
  bbb4fa5  movups xmm0,[rbx+0x20C]                       
  bbb4fac  movups [rbp+0x6CC],xmm0                       
  bbb4fb3  movups xmm0,[rbx+0x21C]                       
  bbb4fba  movups [rbp+0x6DC],xmm0                       
  bbb4fc1  lea rax,[rbx+0x22C]                           
  bbb4fc8  movups xmm0,[rax]                             
  bbb4fcb  movups [r15-0x8C],xmm0                        
  bbb4fd3  mov byte ptr [rbp+0x774],0                    
  bbb4fda  mov rax,[rbp+0x960]                           
  bbb4fe1  cmp byte ptr [rax+0xA0],1                     
  bbb4fe8  jne 0xBBB506E                                 ; -> loc_bbb506e
  bbb4fee  mov rax,[rbp+0x8D0]                           
  bbb4ff5  movups xmm0,[rax]                             
  bbb4ff8  movups xmm1,[rax+0x10]                        
  bbb4ffc  movups [r15-0x6C],xmm1                        
  bbb5001  movups [r15-0x7C],xmm0                        
  bbb5006  mov byte ptr [rbp+0x730],0                    
  bbb500d  mov rax,[rbp+0x960]                           
  bbb5014  cmp byte ptr [rax+0x5C],1                     
  bbb5018  jne short 0xBBB503D                           ; -> loc_bbb503d
  bbb501a  mov rcx,[rbp+0x960]                           
  bbb5021  movzx eax,byte ptr [rcx+0x48]                 
  bbb5025  mov [rbp+0x71C],al                            
  bbb502b  movups xmm0,[rcx+0x4C]                        
  bbb502f  movaps [rbp+0x720],xmm0                       
  bbb5036  mov byte ptr [rbp+0x730],1                    

loc_bbb503d:  ; from bbb5018
  bbb503d  mov rax,[rbp+0x8D8]                           
  bbb5044  movups xmm0,[rax]                             
  bbb5047  movups xmm1,[rax+0x10]                        
  bbb504b  movups xmm2,[rax+0x20]                        
  bbb504f  movups xmm3,[rax+0x2E]                        
  bbb5053  movups [r15-0x16],xmm3                        
  bbb5058  movups [r15-0x24],xmm2                        
  bbb505d  movups [r15-0x34],xmm1                        
  bbb5062  movups [r15-0x44],xmm0                        
  bbb5067  mov byte ptr [rbp+0x774],1                    

loc_bbb506e:  ; from bbb4fe8
  bbb506e  mov rax,[rbp+0x5C8]                           
  bbb5075  add rax,r12                                   
  bbb5078  mov [rbp+0x5D0],rax                           
  bbb507f  movups [r15+0x10],xmm6                        
  bbb5084  movups [r15],xmm6                             
  bbb5088  mov qword ptr [rbp+0x798],0xF                 
  bbb5093  mov qword ptr [rbp+0x7A0],0                   
  bbb509e  mov rsi,[rbp+0x7C8]                           
  bbb50a5  cmp qword ptr [rbp+0x7D0],0x10                
  bbb50ad  lea r9,[rbp+0x7B8]                            
  bbb50b4  jb short 0xBBB50BD                            ; -> loc_bbb50bd
  bbb50b6  mov r9,[rbp+0x7B8]                            

loc_bbb50bd:  ; from bbb50b4
  bbb50bd  cmp rsi,0xF                                   
  bbb50c1  jbe short 0xBBB50E0                           ; -> loc_bbb50e0
  bbb50c3  lea rcx,[rbp+0x780]                           
  bbb50ca  mov rdx,rsi                                   
  bbb50cd  call 0x9D6D0                                  ; -> sub_9d6d0
  bbb50d2  nop                                           
  bbb50d3  jmp short 0xBBB5101                           ; -> loc_bbb5101
  bbb50d5  nop [rax+rax]                                 ; R ret@9d6d0+0x0+idx

loc_bbb50e0:  ; from bbb50c1
  bbb50e0  mov [rbp+0x790],rsi                           
  bbb50e7  lea rcx,[rbp+0x780]                           
  bbb50ee  mov rdx,r9                                    
  bbb50f1  mov r8,rsi                                    
  bbb50f4  call 0xEEC6DE0                                ; -> sub_eec6de0
  bbb50f9  mov byte ptr [rbp+rsi+0x780],0                

loc_bbb5101:  ; from bbb50d3
  bbb5101  mov [rbp+0x8A8],rdi                           
  bbb5108  mov rax,[rbp+0x7B0]                           
  bbb510f  mov [rbp+0x778],rax                           
  bbb5116  mov rsi,[rbp+0x958]                           
  bbb511d  mov rdi,[rsi+0x10]                            
  bbb5121  cmp qword ptr [rsi+0x18],0x10                 
  bbb5126  jb short 0xBBB5132                            ; -> loc_bbb5132
  bbb5128  mov rax,[rbp+0x958]                           
  bbb512f  mov rsi,[rax]                                 

loc_bbb5132:  ; from bbb5126
  bbb5132  movaps [rbp+0x910],xmm6                       
  bbb5139  mov qword ptr [rbp+0x920],0                   
  bbb5144  mov qword ptr [rbp+0x928],0xF                 
  bbb514f  test rdi,rdi                                  
  bbb5152  je 0xBBB5EB2                                  ; -> loc_bbb5eb2
  bbb5158  movaps [rbp+0x820],xmm6                       
  bbb515f  js 0xBBB5ED1                                  ; -> loc_bbb5ed1
  bbb5165  mov r15d,0xF                                  
  bbb516b  lea r14,[rbp+0x820]                           
  bbb5172  cmp rdi,0x10                                  
  bbb5176  jb short 0xBBB51F1                            ; -> loc_bbb51f1
  bbb5178  mov rdx,rdi                                   
  bbb517b  or rdx,0xF                                    
  bbb517f  cmp rdx,0x17                                  
  bbb5183  mov r15d,0x16                                 
  bbb5189  cmovae r15,rdx                                
  bbb518d  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbb5194  mov rax,[rcx]                                 
  bbb5197  mov rax,[rax+8]                               
  bbb519b  cmp rdx,0xFFF                                 
  bbb51a2  jb short 0xBBB51D0                            ; -> loc_bbb51d0
  bbb51a4  lea r13,[r15+0x28]                            
  bbb51a8  mov rdx,r13                                   
  bbb51ab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbb51b1  nop                                           
  bbb51b2  mov r14,rax                                   
  bbb51b5  test rax,rax                                  
  bbb51b8  je 0xBBB5DEA                                  ; -> loc_bbb5dea

loc_bbb51be:  ; from bbb5df3
  bbb51be  mov rax,r14                                   
  bbb51c1  add r14,0x27                                  
  bbb51c5  and r14,0xFFFFFFFFFFFFFFE0                    
  bbb51c9  mov [r14-8],rax                               
  bbb51cd  jmp short 0xBBB51EA                           ; -> loc_bbb51ea
  bbb51cf  nop                                           

loc_bbb51d0:  ; from bbb51a2
  bbb51d0  lea r13,[r15+1]                               
  bbb51d4  mov rdx,r13                                   
  bbb51d7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbb51dd  nop                                           
  bbb51de  mov r14,rax                                   
  bbb51e1  test rax,rax                                  
  bbb51e4  je 0xBBB5DF8                                  ; -> loc_bbb5df8

loc_bbb51ea:  ; from bbb51cd, bbb5e04
  bbb51ea  mov [rbp+0x820],r14                           

loc_bbb51f1:  ; from bbb5176
  bbb51f1  mov [rbp+0x830],rdi                           
  bbb51f8  mov [rbp+0x838],r15                           
  bbb51ff  mov rcx,r14                                   
  bbb5202  mov rdx,rsi                                   
  bbb5205  mov r8,rdi                                    
  bbb5208  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bbb520d  mov byte ptr [r14+rdi],0                      
  bbb5212  mov rax,[rbp+0x928]                           
  bbb5219  cmp rax,0x10                                  
  bbb521d  lea r15,[rbp+0x778]                           
  bbb5224  lea rsi,[rbp+0x2D0]                           
  bbb522b  lea rdi,[rbp-0x30]                            
  bbb522f  mov r14,[rbp+0x8B0]                           
  bbb5236  jb short 0xBBB5270                            ; -> loc_bbb5270
  bbb5238  mov rcx,[rbp+0x910]                           
  bbb523f  lea rdx,[rax+1]                               
  bbb5243  cmp rdx,0x1000                                
  bbb524a  jb short 0xBBB526B                            ; -> loc_bbb526b
  bbb524c  mov r8,[rcx-8]                                
  bbb5250  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5254  sub rcx,r8                                    
  bbb5257  cmp rcx,0x20                                  
  bbb525b  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5261  add rax,0x28                                  
  bbb5265  mov rdx,rax                                   
  bbb5268  mov rcx,r8                                    

loc_bbb526b:  ; from bbb524a
  bbb526b  call 0xE935700                                ; -> sub_e935700

loc_bbb5270:  ; from bbb5236
  bbb5270  movaps xmm0,[rbp+0x820]                       
  bbb5277  movaps xmm1,[rbp+0x830]                       
  bbb527e  movaps [rbp+0x900],xmm1                       
  bbb5285  movaps [rbp+0x8F0],xmm0                       
  bbb528c  movaps [rbp+0x2B0],xmm0                       
  bbb5293  movaps [rbp+0x2C0],xmm1                       
  bbb529a  mov qword ptr [rbp+0x900],0                   
  bbb52a5  mov qword ptr [rbp+0x908],0xF                 
  bbb52b0  mov byte ptr [rbp+0x8F0],0                    
  bbb52b7  movaps xmm0,[rbp+0x560]                       
  bbb52be  movaps [rbp+0x2D0],xmm0                       
  bbb52c5  mov rax,[rbp+0x570]                           
  bbb52cc  mov [rbp+0x2E0],rax                           
  bbb52d3  movups [r15-0x210],xmm6                       
  bbb52db  movups [rsi+0x18],xmm6                        
  bbb52df  mov qword ptr [rsi+0x28],0                    
  bbb52e7  movzx eax,byte ptr [rbp+0x590]                
  bbb52ee  movzx ecx,byte ptr [rbp+0x5C0]                
  bbb52f5  mov [rbp+0x300],al                            
  bbb52fb  mov byte ptr [rbp+0x330],0                    
  bbb5302  cmp cl,1                                      
  bbb5305  jne short 0xBBB534A                           ; -> loc_bbb534a
  bbb5307  mov rax,[rbp+0x5B8]                           
  bbb530e  mov qword ptr [rbp+0x5B8],0                   
  bbb5319  movups xmm0,[rbp+0x598]                       
  bbb5320  movups xmm1,[rbp+0x5A8]                       
  bbb5327  movups [rbp+0x308],xmm0                       
  bbb532e  movups [rbp+0x5A8],xmm6                       
  bbb5335  movups [rbp+0x318],xmm1                       
  bbb533c  mov [rbp+0x328],rax                           
  bbb5343  mov byte ptr [rbp+0x330],1                    

loc_bbb534a:  ; from bbb5305
  bbb534a  movups xmm0,[r15-0x1B0]                       
  bbb5352  movups [rsi+0x68],xmm0                        
  bbb5356  movups xmm0,[rbp+0x5D8]                       
  bbb535d  movups xmm1,[rbp+0x5E8]                       
  bbb5364  movups xmm2,[rbp+0x5F8]                       
  bbb536b  movups xmm3,[rbp+0x608]                       
  bbb5372  movups [rbp+0x348],xmm0                       
  bbb5379  movups [rbp+0x358],xmm1                       
  bbb5380  movups [rbp+0x368],xmm2                       
  bbb5387  movups [rbp+0x378],xmm3                       
  bbb538e  movups xmm0,[rbp+0x618]                       
  bbb5395  movups [rbp+0x388],xmm0                       
  bbb539c  movups xmm0,[rbp+0x628]                       
  bbb53a3  movups [rbp+0x398],xmm0                       
  bbb53aa  movups xmm0,[rbp+0x638]                       
  bbb53b1  movups [rbp+0x3A8],xmm0                       
  bbb53b8  movups xmm0,[rbp+0x648]                       
  bbb53bf  movups [rbp+0x3B8],xmm0                       
  bbb53c6  mov eax,[r15-0x110]                           
  bbb53cd  mov [rsi+0x108],eax                           
  bbb53d3  movups xmm0,[r15-0x120]                       
  bbb53db  movups [rsi+0xF8],xmm0                        
  bbb53e2  movups xmm0,[rbp+0x66C]                       
  bbb53e9  movups xmm1,[rbp+0x67C]                       
  bbb53f0  movups [rbp+0x3DC],xmm0                       
  bbb53f7  movups [rbp+0x3EC],xmm1                       
  bbb53fe  movups xmm0,[rbp+0x68C]                       
  bbb5405  movups [rbp+0x3FC],xmm0                       
  bbb540c  movups xmm0,[rbp+0x69C]                       
  bbb5413  movups [rbp+0x40C],xmm0                       
  bbb541a  movups xmm0,[rbp+0x6AC]                       
  bbb5421  movups [rbp+0x41C],xmm0                       
  bbb5428  movups xmm0,[rbp+0x6BC]                       
  bbb542f  movups [rbp+0x42C],xmm0                       
  bbb5436  movups xmm0,[rbp+0x6CC]                       
  bbb543d  movups [rbp+0x43C],xmm0                       
  bbb5444  movups xmm0,[rbp+0x6DC]                       
  bbb544b  movups [rbp+0x44C],xmm0                       
  bbb5452  movups xmm0,[r15-0x8C]                        
  bbb545a  movups [rsi+0x18C],xmm0                       
  bbb5461  mov byte ptr [rbp+0x4E4],0                    
  bbb5468  cmp byte ptr [rbp+0x774],1                    
  bbb546f  jne 0xBBB54F6                                 ; -> loc_bbb54f6
  bbb5475  movups xmm0,[r15-0x7C]                        
  bbb547a  movups xmm1,[r15-0x6C]                        
  bbb547f  movups [rsi+0x1AC],xmm1                       
  bbb5486  movups [rsi+0x19C],xmm0                       
  bbb548d  mov byte ptr [rbp+0x4A0],0                    
  bbb5494  cmp byte ptr [rbp+0x730],1                    
  bbb549b  jne short 0xBBB54BF                           ; -> loc_bbb54bf
  bbb549d  movzx eax,byte ptr [rbp+0x71C]                
  bbb54a4  mov [rbp+0x48C],al                            
  bbb54aa  movaps xmm0,[rbp+0x720]                       
  bbb54b1  movaps [rbp+0x490],xmm0                       
  bbb54b8  mov byte ptr [rbp+0x4A0],1                    

loc_bbb54bf:  ; from bbb549b
  bbb54bf  movups xmm0,[r15-0x44]                        
  bbb54c4  movups xmm1,[r15-0x34]                        
  bbb54c9  movups xmm2,[r15-0x24]                        
  bbb54ce  movups xmm3,[r15-0x16]                        
  bbb54d3  movups [rsi+0x202],xmm3                       
  bbb54da  movups [rsi+0x1F4],xmm2                       
  bbb54e1  movups [rsi+0x1E4],xmm1                       
  bbb54e8  movups [rsi+0x1D4],xmm0                       
  bbb54ef  mov byte ptr [rbp+0x4E4],1                    

loc_bbb54f6:  ; from bbb546f
  bbb54f6  mov qword ptr [rbp+0x510],0                   
  bbb5501  lea rax,[rbp+0x780]                           
  bbb5508  movups xmm0,[rax]                             
  bbb550b  movups xmm1,[rax+0x10]                        
  bbb550f  movups [rsi+0x230],xmm1                       
  bbb5516  movups [rsi+0x220],xmm0                       
  bbb551d  mov qword ptr [rbp+0x790],0                   
  bbb5528  mov qword ptr [rbp+0x798],0xF                 
  bbb5533  mov byte ptr [rbp+0x780],0                    
  bbb553a  mov rax,[rbp+0x778]                           
  bbb5541  mov [rbp+0x4E8],rax                           
  bbb5548  lea rax,[0xF4404A0]                           ; [data_f4404a0]
  bbb554f  mov [rbp+0x518],rax                           
  bbb5556  lea rax,[rbp+0x518]                           
  bbb555d  mov [rbp+0x550],rax                           
  bbb5564  lea rcx,[rbp+0x878]                           
  bbb556b  mov rdx,[rbp+0x958]                           
  bbb5572  call 0x76A8A0                                 ; -> sub_76a8a0
  bbb5577  nop                                           
  bbb5578  mov rax,[rbp+0x878]                           
  bbb557f  mov rcx,[rbp+0x880]                           
  bbb5586  mov rdx,[rbp+0x898]                           
  bbb558d  mov qword ptr [rbp+0x898],0xF                 
  bbb5598  mov byte ptr [rbp+0x880],0                    
  bbb559f  mov qword ptr [rbp+0x938],0                   
  bbb55aa  mov [rbp+0x918],rcx                           
  bbb55b1  mov [rbp+0x910],rax                           
  bbb55b8  mov qword ptr [rbp+0x928],0                   
  bbb55c3  mov qword ptr [rbp+0x930],0xF                 
  bbb55ce  mov byte ptr [rbp+0x918],0                    
  bbb55d5  mov r8,[rbp+0xA08]                            
  bbb55dc  movups xmm0,[r8]                              
  bbb55e0  lea r10,[rbp+0x850]                           
  bbb55e7  movups [r10],xmm0                             
  bbb55eb  mov r9,[rbp+0xA00]                            
  bbb55f2  mov r8,[r9+0x10]                              
  bbb55f6  mov [r10+0x20],r8                             
  bbb55fa  movups xmm0,[r9]                              
  bbb55fe  movups [r10+0x10],xmm0                        
  bbb5603  mov qword ptr [rbp+0x848],0                   
  bbb560e  mov [rbp+0x828],rcx                           
  bbb5615  movups xmm0,[rbp+0x888]                       
  bbb561c  mov rcx,[rbp+0x888]                           
  bbb5623  mov qword ptr [rbp+0x890],0                   
  bbb562e  mov [rbp+0x920],rcx                           
  bbb5635  movups [rbp+0x830],xmm0                       
  bbb563c  mov [rbp+0x840],rdx                           
  bbb5643  mov [rbp+0x820],rax                           
  bbb564a  movaps xmm0,[rbp+0x2B0]                       
  bbb5651  movaps xmm1,[rbp+0x2C0]                       
  bbb5658  movaps [rbp-0x50],xmm0                        
  bbb565c  movaps [rbp-0x40],xmm1                        
  bbb5660  mov qword ptr [rbp+0x2C0],0                   
  bbb566b  mov qword ptr [rbp+0x2C8],0xF                 
  bbb5676  mov byte ptr [rbp+0x2B0],0                    
  bbb567d  movaps xmm0,[rbp+0x2D0]                       
  bbb5684  movaps [rbp-0x30],xmm0                        
  bbb5688  mov rax,[rbp+0x2E0]                           
  bbb568f  mov [rbp-0x20],rax                            
  bbb5693  movups [rsi+8],xmm6                           
  bbb5697  movups [rdi+0x18],xmm6                        
  bbb569b  mov qword ptr [rdi+0x28],0                    
  bbb56a3  movzx eax,byte ptr [rbp+0x300]                
  bbb56aa  movzx ecx,byte ptr [rbp+0x330]                
  bbb56b1  mov [rbp],al                                  
  bbb56b4  mov byte ptr [rbp+0x30],0                     
  bbb56b8  cmp cl,1                                      
  bbb56bb  jne short 0xBBB56F4                           ; -> loc_bbb56f4
  bbb56bd  mov rax,[rbp+0x328]                           
  bbb56c4  mov qword ptr [rbp+0x328],0                   
  bbb56cf  movups xmm0,[rbp+0x308]                       
  bbb56d6  movups xmm1,[rbp+0x318]                       
  bbb56dd  movups [rbp+8],xmm0                           
  bbb56e1  movups [rbp+0x318],xmm6                       
  bbb56e8  movups [rbp+0x18],xmm1                        
  bbb56ec  mov [rbp+0x28],rax                            
  bbb56f0  mov byte ptr [rbp+0x30],1                     

loc_bbb56f4:  ; from bbb56bb
  bbb56f4  movups xmm0,[rsi+0x68]                        
  bbb56f8  movups [rdi+0x68],xmm0                        
  bbb56fc  movups xmm0,[rbp+0x348]                       
  bbb5703  movups xmm1,[rbp+0x358]                       
  bbb570a  movups xmm2,[rbp+0x368]                       
  bbb5711  movups xmm3,[rbp+0x378]                       
  bbb5718  movups [rbp+0x48],xmm0                        
  bbb571c  movups [rbp+0x58],xmm1                        
  bbb5720  movups [rbp+0x68],xmm2                        
  bbb5724  movups [rbp+0x78],xmm3                        
  bbb5728  movups xmm0,[rbp+0x388]                       
  bbb572f  movups [rbp+0x88],xmm0                        
  bbb5736  movups xmm0,[rbp+0x398]                       
  bbb573d  movups [rbp+0x98],xmm0                        
  bbb5744  movups xmm0,[rbp+0x3A8]                       
  bbb574b  movups [rbp+0xA8],xmm0                        
  bbb5752  movups xmm0,[rbp+0x3B8]                       
  bbb5759  movups [rbp+0xB8],xmm0                        
  bbb5760  mov eax,[rsi+0x108]                           
  bbb5766  mov [rdi+0x108],eax                           
  bbb576c  movups xmm0,[rsi+0xF8]                        
  bbb5773  movups [rdi+0xF8],xmm0                        
  bbb577a  movups xmm0,[rbp+0x3DC]                       
  bbb5781  movups xmm1,[rbp+0x3EC]                       
  bbb5788  movups [rbp+0xDC],xmm0                        
  bbb578f  movups [rbp+0xEC],xmm1                        
  bbb5796  movups xmm0,[rbp+0x3FC]                       
  bbb579d  movups [rbp+0xFC],xmm0                        
  bbb57a4  movups xmm0,[rbp+0x40C]                       
  bbb57ab  movups [rbp+0x10C],xmm0                       
  bbb57b2  movups xmm0,[rbp+0x41C]                       
  bbb57b9  movups [rbp+0x11C],xmm0                       
  bbb57c0  movups xmm0,[rbp+0x42C]                       
  bbb57c7  movups [rbp+0x12C],xmm0                       
  bbb57ce  movups xmm0,[rbp+0x43C]                       
  bbb57d5  movups [rbp+0x13C],xmm0                       
  bbb57dc  movups xmm0,[rbp+0x44C]                       
  bbb57e3  movups [rbp+0x14C],xmm0                       
  bbb57ea  movups xmm0,[rsi+0x18C]                       
  bbb57f1  movups [rdi+0x18C],xmm0                       
  bbb57f8  mov byte ptr [rbp+0x1E4],0                    
  bbb57ff  cmp byte ptr [rbp+0x4E4],1                    
  bbb5806  jne 0xBBB5899                                 ; -> loc_bbb5899
  bbb580c  movups xmm0,[rsi+0x19C]                       
  bbb5813  movups xmm1,[rsi+0x1AC]                       
  bbb581a  movups [rdi+0x1AC],xmm1                       
  bbb5821  movups [rdi+0x19C],xmm0                       
  bbb5828  mov byte ptr [rbp+0x1A0],0                    
  bbb582f  cmp byte ptr [rbp+0x4A0],1                    
  bbb5836  jne short 0xBBB585A                           ; -> loc_bbb585a
  bbb5838  movzx eax,byte ptr [rbp+0x48C]                
  bbb583f  mov [rbp+0x18C],al                            
  bbb5845  movaps xmm0,[rbp+0x490]                       
  bbb584c  movaps [rbp+0x190],xmm0                       
  bbb5853  mov byte ptr [rbp+0x1A0],1                    

loc_bbb585a:  ; from bbb5836
  bbb585a  movups xmm0,[rsi+0x1D4]                       
  bbb5861  movups xmm1,[rsi+0x1E4]                       
  bbb5868  movups xmm2,[rsi+0x1F4]                       
  bbb586f  movups xmm3,[rsi+0x202]                       
  bbb5876  movups [rdi+0x202],xmm3                       
  bbb587d  movups [rdi+0x1F4],xmm2                       
  bbb5884  movups [rdi+0x1E4],xmm1                       
  bbb588b  movups [rdi+0x1D4],xmm0                       
  bbb5892  mov byte ptr [rbp+0x1E4],1                    

loc_bbb5899:  ; from bbb5806
  bbb5899  mov qword ptr [rbp+0x210],0                   
  bbb58a4  movups xmm0,[rsi+0x220]                       
  bbb58ab  movups xmm1,[rsi+0x230]                       
  bbb58b2  movups [rdi+0x230],xmm1                       
  bbb58b9  movups [rdi+0x220],xmm0                       
  bbb58c0  mov qword ptr [rbp+0x500],0                   
  bbb58cb  mov qword ptr [rbp+0x508],0xF                 
  bbb58d6  mov byte ptr [rbp+0x4F0],0                    
  bbb58dd  mov rax,[rbp+0x4E8]                           
  bbb58e4  mov rcx,[rbp+0x550]                           
  bbb58eb  mov [rbp+0x1E8],rax                           
  bbb58f2  mov qword ptr [rbp+0x250],0                   
  bbb58fd  test rcx,rcx                                  
  bbb5900  je short 0xBBB596C                            ; -> loc_bbb596c
  bbb5902  lea rax,[rbp+0x518]                           
  bbb5909  cmp rcx,rax                                   
  bbb590c  je short 0xBBB5920                            ; -> loc_bbb5920
  bbb590e  mov [rbp+0x250],rcx                           
  bbb5915  jmp short 0xBBB5961                           ; -> loc_bbb5961
  bbb5917  nop [rax+rax]                                 

loc_bbb5920:  ; from bbb590c
  bbb5920  mov rax,[rcx]                                 
  bbb5923  mov rax,[rax+8]                               
  bbb5927  lea rdx,[rbp+0x218]                           
  bbb592e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbb5934  mov [rbp+0x250],rax                           
  bbb593b  mov rcx,[rbp+0x550]                           
  bbb5942  test rcx,rcx                                  
  bbb5945  je short 0xBBB596C                            ; -> loc_bbb596c
  bbb5947  lea rax,[rbp+0x518]                           
  bbb594e  cmp rcx,rax                                   
  bbb5951  setne dl                                      
  bbb5954  mov rax,[rcx]                                 
  bbb5957  mov rax,[rax+0x20]                            
  bbb595b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbb5961:  ; from bbb5915
  bbb5961  mov qword ptr [rbp+0x550],0                   

loc_bbb596c:  ; from bbb5900, bbb5945
  bbb596c  mov qword ptr [rbp+0x280],0                   
  bbb5977  lea rcx,[rbp+0x850]                           
  bbb597e  movups xmm0,[rcx-0x28]                        
  bbb5982  movups xmm1,[rcx-0x18]                        
  bbb5986  movups [rdi+0x2A0],xmm1                       
  bbb598d  movups [rdi+0x290],xmm0                       
  bbb5994  mov qword ptr [rbp+0x838],0                   
  bbb599f  mov qword ptr [rbp+0x840],0xF                 
  bbb59aa  mov byte ptr [rbp+0x828],0                    
  bbb59b1  mov rax,[rbp+0x820]                           
  bbb59b8  mov [rbp+0x258],rax                           
  bbb59bf  movups xmm0,[rcx]                             
  bbb59c2  movups [rdi+0x2B8],xmm0                       
  bbb59c9  mov rax,[rcx+0x20]                            
  bbb59cd  mov [rdi+0x2D8],rax                           
  bbb59d4  movups xmm0,[rcx+0x10]                        
  bbb59d8  movups [rdi+0x2C8],xmm0                       
  bbb59df  mov rcx,[rbp+0x8B8]                           
  bbb59e6  lea rdx,[rbp-0x50]                            
  bbb59ea  xor r8d,r8d                                   
  bbb59ed  call 0x568B0D0                                ; -> sub_568b0d0
  bbb59f2  nop                                           
  bbb59f3  mov rax,[rbp+0x278]                           
  bbb59fa  cmp rax,0x10                                  
  bbb59fe  jb short 0xBBB5A38                            ; -> loc_bbb5a38
  bbb5a00  mov rcx,[rbp+0x260]                           
  bbb5a07  lea rdx,[rax+1]                               
  bbb5a0b  cmp rdx,0x1000                                
  bbb5a12  jb short 0xBBB5A33                            ; -> loc_bbb5a33
  bbb5a14  mov r8,[rcx-8]                                
  bbb5a18  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5a1c  sub rcx,r8                                    
  bbb5a1f  cmp rcx,0x20                                  
  bbb5a23  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5a29  add rax,0x28                                  
  bbb5a2d  mov rdx,rax                                   
  bbb5a30  mov rcx,r8                                    

loc_bbb5a33:  ; from bbb5a12
  bbb5a33  call 0xE935700                                ; -> sub_e935700

loc_bbb5a38:  ; from bbb59fe
  bbb5a38  mov qword ptr [rbp+0x270],0                   
  bbb5a43  mov qword ptr [rbp+0x278],0xF                 
  bbb5a4e  mov byte ptr [rbp+0x260],0                    
  bbb5a55  mov rcx,[rbp+0x250]                           
  bbb5a5c  test rcx,rcx                                  
  bbb5a5f  je short 0xBBB5A86                            ; -> loc_bbb5a86
  bbb5a61  lea rax,[rbp+0x218]                           
  bbb5a68  cmp rcx,rax                                   
  bbb5a6b  setne dl                                      
  bbb5a6e  mov rax,[rcx]                                 
  bbb5a71  mov rax,[rax+0x20]                            
  bbb5a75  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbb5a7b  mov qword ptr [rbp+0x250],0                   

loc_bbb5a86:  ; from bbb5a5f
  bbb5a86  mov rax,[rbp+0x208]                           
  bbb5a8d  cmp rax,0x10                                  
  bbb5a91  jb short 0xBBB5ACB                            ; -> loc_bbb5acb
  bbb5a93  mov rcx,[rbp+0x1F0]                           
  bbb5a9a  lea rdx,[rax+1]                               
  bbb5a9e  cmp rdx,0x1000                                
  bbb5aa5  jb short 0xBBB5AC6                            ; -> loc_bbb5ac6
  bbb5aa7  mov r8,[rcx-8]                                
  bbb5aab  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5aaf  sub rcx,r8                                    
  bbb5ab2  cmp rcx,0x20                                  
  bbb5ab6  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5abc  add rax,0x28                                  
  bbb5ac0  mov rdx,rax                                   
  bbb5ac3  mov rcx,r8                                    

loc_bbb5ac6:  ; from bbb5aa5
  bbb5ac6  call 0xE935700                                ; -> sub_e935700

loc_bbb5acb:  ; from bbb5a91
  bbb5acb  mov qword ptr [rbp+0x200],0                   
  bbb5ad6  mov qword ptr [rbp+0x208],0xF                 
  bbb5ae1  mov byte ptr [rbp+0x1F0],0                    
  bbb5ae8  cmp byte ptr [rbp+0x30],1                     
  bbb5aec  jne short 0xBBB5B01                           ; -> loc_bbb5b01
  bbb5aee  cmp qword ptr [rbp+0x18],0                    
  bbb5af3  je short 0xBBB5B01                            ; -> loc_bbb5b01
  bbb5af5  movups [rdi+0x48],xmm6                        
  bbb5af9  mov qword ptr [rdi+0x58],0                    

loc_bbb5b01:  ; from bbb5aec, bbb5af3
  bbb5b01  mov rcx,rdi                                   
  bbb5b04  call 0x655CEA0                                ; -> sub_655cea0
  bbb5b09  mov rax,[rbp-0x38]                            
  bbb5b0d  cmp rax,0x10                                  
  bbb5b11  mov rdi,[rbp+0x8A8]                           
  bbb5b18  jb short 0xBBB5B4F                            ; -> loc_bbb5b4f
  bbb5b1a  mov rcx,[rbp-0x50]                            
  bbb5b1e  lea rdx,[rax+1]                               
  bbb5b22  cmp rdx,0x1000                                
  bbb5b29  jb short 0xBBB5B4A                            ; -> loc_bbb5b4a
  bbb5b2b  mov r8,[rcx-8]                                
  bbb5b2f  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5b33  sub rcx,r8                                    
  bbb5b36  cmp rcx,0x20                                  
  bbb5b3a  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5b40  add rax,0x28                                  
  bbb5b44  mov rdx,rax                                   
  bbb5b47  mov rcx,r8                                    

loc_bbb5b4a:  ; from bbb5b29
  bbb5b4a  call 0xE935700                                ; -> sub_e935700

loc_bbb5b4f:  ; from bbb5b18
  bbb5b4f  mov qword ptr [rbp-0x40],0                    
  bbb5b57  mov qword ptr [rbp-0x38],0xF                  
  bbb5b5f  mov byte ptr [rbp-0x50],0                     
  bbb5b63  mov rax,[rbp+0x930]                           
  bbb5b6a  cmp rax,0x10                                  
  bbb5b6e  jb short 0xBBB5BA8                            ; -> loc_bbb5ba8
  bbb5b70  mov rcx,[rbp+0x918]                           
  bbb5b77  lea rdx,[rax+1]                               
  bbb5b7b  cmp rdx,0x1000                                
  bbb5b82  jb short 0xBBB5BA3                            ; -> loc_bbb5ba3
  bbb5b84  mov r8,[rcx-8]                                
  bbb5b88  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5b8c  sub rcx,r8                                    
  bbb5b8f  cmp rcx,0x20                                  
  bbb5b93  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5b99  add rax,0x28                                  
  bbb5b9d  mov rdx,rax                                   
  bbb5ba0  mov rcx,r8                                    

loc_bbb5ba3:  ; from bbb5b82
  bbb5ba3  call 0xE935700                                ; -> sub_e935700

loc_bbb5ba8:  ; from bbb5b6e
  bbb5ba8  mov rax,[rbp+0x898]                           
  bbb5baf  cmp rax,0x10                                  
  bbb5bb3  jb short 0xBBB5BED                            ; -> loc_bbb5bed
  bbb5bb5  mov rcx,[rbp+0x880]                           
  bbb5bbc  lea rdx,[rax+1]                               
  bbb5bc0  cmp rdx,0x1000                                
  bbb5bc7  jb short 0xBBB5BE8                            ; -> loc_bbb5be8
  bbb5bc9  mov r8,[rcx-8]                                
  bbb5bcd  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5bd1  sub rcx,r8                                    
  bbb5bd4  cmp rcx,0x20                                  
  bbb5bd8  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5bde  add rax,0x28                                  
  bbb5be2  mov rdx,rax                                   
  bbb5be5  mov rcx,r8                                    

loc_bbb5be8:  ; from bbb5bc7
  bbb5be8  call 0xE935700                                ; -> sub_e935700

loc_bbb5bed:  ; from bbb5bb3
  bbb5bed  mov rcx,[rbp+0x550]                           
  bbb5bf4  test rcx,rcx                                  
  bbb5bf7  je short 0xBBB5C1E                            ; -> loc_bbb5c1e
  bbb5bf9  lea rax,[rbp+0x518]                           
  bbb5c00  cmp rcx,rax                                   
  bbb5c03  setne dl                                      
  bbb5c06  mov rax,[rcx]                                 
  bbb5c09  mov rax,[rax+0x20]                            
  bbb5c0d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbb5c13  mov qword ptr [rbp+0x550],0                   

loc_bbb5c1e:  ; from bbb5bf7
  bbb5c1e  mov rax,[rbp+0x508]                           
  bbb5c25  cmp rax,0x10                                  
  bbb5c29  jb short 0xBBB5C63                            ; -> loc_bbb5c63
  bbb5c2b  mov rcx,[rbp+0x4F0]                           
  bbb5c32  lea rdx,[rax+1]                               
  bbb5c36  cmp rdx,0x1000                                
  bbb5c3d  jb short 0xBBB5C5E                            ; -> loc_bbb5c5e
  bbb5c3f  mov r8,[rcx-8]                                
  bbb5c43  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5c47  sub rcx,r8                                    
  bbb5c4a  cmp rcx,0x20                                  
  bbb5c4e  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5c54  add rax,0x28                                  
  bbb5c58  mov rdx,rax                                   
  bbb5c5b  mov rcx,r8                                    

loc_bbb5c5e:  ; from bbb5c3d
  bbb5c5e  call 0xE935700                                ; -> sub_e935700

loc_bbb5c63:  ; from bbb5c29
  bbb5c63  mov qword ptr [rbp+0x500],0                   
  bbb5c6e  mov qword ptr [rbp+0x508],0xF                 
  bbb5c79  mov byte ptr [rbp+0x4F0],0                    
  bbb5c80  cmp byte ptr [rbp+0x330],1                    
  bbb5c87  jne short 0xBBB5C9F                           ; -> loc_bbb5c9f
  bbb5c89  cmp qword ptr [rbp+0x318],0                   
  bbb5c91  je short 0xBBB5C9F                            ; -> loc_bbb5c9f
  bbb5c93  movups [rsi+0x48],xmm6                        
  bbb5c97  mov qword ptr [rsi+0x58],0                    

loc_bbb5c9f:  ; from bbb5c87, bbb5c91
  bbb5c9f  mov rcx,rsi                                   
  bbb5ca2  call 0x655CEA0                                ; -> sub_655cea0
  bbb5ca7  mov rax,[rbp+0x2C8]                           
  bbb5cae  cmp rax,0x10                                  
  bbb5cb2  mov rsi,[rbp+0x948]                           
  bbb5cb9  jb short 0xBBB5CF3                            ; -> loc_bbb5cf3
  bbb5cbb  mov rcx,[rbp+0x2B0]                           
  bbb5cc2  lea rdx,[rax+1]                               
  bbb5cc6  cmp rdx,0x1000                                
  bbb5ccd  jb short 0xBBB5CEE                            ; -> loc_bbb5cee
  bbb5ccf  mov r8,[rcx-8]                                
  bbb5cd3  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5cd7  sub rcx,r8                                    
  bbb5cda  cmp rcx,0x20                                  
  bbb5cde  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5ce4  add rax,0x28                                  
  bbb5ce8  mov rdx,rax                                   
  bbb5ceb  mov rcx,r8                                    

loc_bbb5cee:  ; from bbb5ccd
  bbb5cee  call 0xE935700                                ; -> sub_e935700

loc_bbb5cf3:  ; from bbb5cb9
  bbb5cf3  mov qword ptr [rbp+0x2C0],0                   
  bbb5cfe  mov qword ptr [rbp+0x2C8],0xF                 
  bbb5d09  mov byte ptr [rbp+0x2B0],0                    
  bbb5d10  mov rax,[rbp+0x908]                           
  bbb5d17  cmp rax,0x10                                  
  bbb5d1b  jb short 0xBBB5D55                            ; -> loc_bbb5d55
  bbb5d1d  mov rcx,[rbp+0x8F0]                           
  bbb5d24  lea rdx,[rax+1]                               
  bbb5d28  cmp rdx,0x1000                                
  bbb5d2f  jb short 0xBBB5D50                            ; -> loc_bbb5d50
  bbb5d31  mov r8,[rcx-8]                                
  bbb5d35  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5d39  sub rcx,r8                                    
  bbb5d3c  cmp rcx,0x20                                  
  bbb5d40  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5d46  add rax,0x28                                  
  bbb5d4a  mov rdx,rax                                   
  bbb5d4d  mov rcx,r8                                    

loc_bbb5d50:  ; from bbb5d2f
  bbb5d50  call 0xE935700                                ; -> sub_e935700

loc_bbb5d55:  ; from bbb5d1b
  bbb5d55  mov rax,[rbp+0x798]                           
  bbb5d5c  cmp rax,0x10                                  
  bbb5d60  jb short 0xBBB5D9A                            ; -> loc_bbb5d9a
  bbb5d62  mov rcx,[rbp+0x780]                           
  bbb5d69  lea rdx,[rax+1]                               
  bbb5d6d  cmp rdx,0x1000                                
  bbb5d74  jb short 0xBBB5D95                            ; -> loc_bbb5d95
  bbb5d76  mov r8,[rcx-8]                                
  bbb5d7a  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5d7e  sub rcx,r8                                    
  bbb5d81  cmp rcx,0x20                                  
  bbb5d85  jae 0xBBB5EB7                                 ; -> loc_bbb5eb7
  bbb5d8b  add rax,0x28                                  
  bbb5d8f  mov rdx,rax                                   
  bbb5d92  mov rcx,r8                                    

loc_bbb5d95:  ; from bbb5d74
  bbb5d95  call 0xE935700                                ; -> sub_e935700

loc_bbb5d9a:  ; from bbb5d60
  bbb5d9a  mov qword ptr [rbp+0x790],0                   
  bbb5da5  mov qword ptr [rbp+0x798],0xF                 
  bbb5db0  mov byte ptr [rbp+0x780],0                    
  bbb5db7  cmp byte ptr [rbp+0x5C0],1                    
  bbb5dbe  jne 0xBBB4D00                                 ; -> loc_bbb4d00
  bbb5dc4  cmp qword ptr [rbp+0x5A8],0                   
  bbb5dcc  je 0xBBB4D00                                  ; -> loc_bbb4d00
  bbb5dd2  movups [r15-0x1D0],xmm6                       
  bbb5dda  mov qword ptr [r15-0x1C0],0                   
  bbb5de5  jmp 0xBBB4D00                                 ; -> loc_bbb4d00

loc_bbb5dea:  ; from bbb51b8
  bbb5dea  mov rcx,r13                                   
  bbb5ded  call 0x9BC830                                 ; -> sub_9bc830
  bbb5df2  nop                                           
  bbb5df3  jmp 0xBBB51BE                                 ; -> loc_bbb51be

loc_bbb5df8:  ; from bbb51e4
  bbb5df8  mov rcx,r13                                   
  bbb5dfb  call 0x9BC830                                 ; -> sub_9bc830
  bbb5e00  nop                                           
  bbb5e01  xor r14d,r14d                                 
  bbb5e04  jmp 0xBBB51EA                                 ; -> loc_bbb51ea
  bbb5e09  nop [rax]                                     ; R ret@9bc830+0x0

loc_bbb5e10:  ; from bbb4d17
  bbb5e10  mov rax,[rbp+0x7D0]                           
  bbb5e17  cmp rax,0x10                                  
  bbb5e1b  jb 0xBBB4B30                                  ; -> loc_bbb4b30
  bbb5e21  mov rcx,[rbp+0x7B8]                           
  bbb5e28  lea rdx,[rax+1]                               
  bbb5e2c  cmp rdx,0x1000                                
  bbb5e33  jb short 0xBBB5E50                            ; -> loc_bbb5e50
  bbb5e35  mov r8,[rcx-8]                                
  bbb5e39  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbb5e3d  sub rcx,r8                                    
  bbb5e40  cmp rcx,0x20                                  
  bbb5e44  jae short 0xBBB5EB7                           ; -> loc_bbb5eb7
  bbb5e46  add rax,0x28                                  
  bbb5e4a  mov rdx,rax                                   
  bbb5e4d  mov rcx,r8                                    

loc_bbb5e50:  ; from bbb5e33
  bbb5e50  call 0xE935700                                ; -> sub_e935700
  bbb5e55  add rbx,0x290                                 
  bbb5e5c  jmp 0xBBB4B37                                 ; -> loc_bbb4b37

loc_bbb5e61:  ; from bbb4bb6
  bbb5e61  mov rcx,[rbp+0x818]                           
  bbb5e68  test rcx,rcx                                  
  bbb5e6b  je 0xBBB4B30                                  ; -> loc_bbb4b30
  bbb5e71  mov rax,[rcx]                                 
  bbb5e74  lea rdx,[rbp+0x7E0]                           
  bbb5e7b  cmp rcx,rdx                                   
  bbb5e7e  setne dl                                      
  bbb5e81  mov rax,[rax+0x20]                            
  bbb5e85  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbb5e8b  jmp 0xBBB4B30                                 ; -> loc_bbb4b30

loc_bbb5e90:  ; from bbb4b3e
  bbb5e90  movaps xmm6,[rbp+0x970]                       
  bbb5e97  movaps xmm7,[rbp+0x980]                       
  bbb5e9e  add rsp,0xA18                                 
  bbb5ea5  pop rbx                                       
  bbb5ea6  pop rdi                                       
  bbb5ea7  pop rsi                                       
  bbb5ea8  pop r12                                       
  bbb5eaa  pop r13                                       
  bbb5eac  pop r14                                       
  bbb5eae  pop r15                                       
  bbb5eb0  pop rbp                                       
  bbb5eb1  ret                                           

loc_bbb5eb2:  ; from bbb5152
  bbb5eb2  call 0x78ED0                                  ; -> sub_78ed0

loc_bbb5eb7:  ; from bbb525b, bbb5a23, bbb5ab6, bbb5b3a, bbb5b93, bbb5bd8, ...
  bbb5eb7  mov qword ptr [rsp+0x20],0                    
  bbb5ec0  xor ecx,ecx                                   
  bbb5ec2  xor edx,edx                                   
  bbb5ec4  xor r8d,r8d                                   
  bbb5ec7  xor r9d,r9d                                   
  bbb5eca  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bbb5ed0  nop                                           

loc_bbb5ed1:  ; from bbb515f
  bbb5ed1  call 0x75720                                  ; -> sub_75720
  bbb5ed6  nop                                           

loc_bbb5ed7:  ; from bbb4dec
  bbb5ed7  call 0x75B60                                  ; -> sub_75b60
  bbb5edc  nop                                           
  bbb5edd  int3                                          
  bbb5ede  xchg ax,ax                                    
  bbb5ee0  mov [rsp+0x10],rdx                            
  bbb5ee5  push rbp                                      
  bbb5ee6  push r15                                      
  bbb5ee8  push r14                                      
  bbb5eea  push r13                                      
  bbb5eec  push r12                                      
  bbb5eee  push rsi                                      
  bbb5eef  push rdi                                      
  bbb5ef0  push rbx                                      
  bbb5ef1  sub rsp,0x48                                  
  bbb5ef5  lea rbp,[rdx+0x80]                            
  bbb5efc  movaps [rsp+0x20],xmm7                        
  bbb5f01  movaps [rsp+0x30],xmm6                        
  bbb5f06  mov rcx,[rbp+0x818]                           
  bbb5f0d  test rcx,rcx                                  
  bbb5f10  je short 0xBBB5F2C                            ; -> loc_bbb5f2c
  bbb5f12  lea rax,[rbp+0x7E0]                           
  bbb5f19  cmp rcx,rax                                   
  bbb5f1c  setne dl                                      
  bbb5f1f  mov rax,[rcx]                                 
  bbb5f22  mov rax,[rax+0x20]                            
  bbb5f26  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_bbb5f2c:  ; from bbb5f10
  bbb5f2c  movaps xmm6,[rsp+0x30]                        
  bbb5f31  movaps xmm7,[rsp+0x20]                        
  bbb5f36  add rsp,0x48                                  
  bbb5f3a  pop rbx                                       
  bbb5f3b  pop rdi                                       
  bbb5f3c  pop rsi                                       
  bbb5f3d  pop r12                                       
  bbb5f3f  pop r13                                       
  bbb5f41  pop r14                                       
  bbb5f43  pop r15                                       
  bbb5f45  pop rbp                                       
  bbb5f46  ret                                           
  bbb5f47  nop [rax+rax]                                 
  bbb5f50  mov [rsp+0x10],rdx                            
  bbb5f55  push rbp                                      
  bbb5f56  push r15                                      
  bbb5f58  push r14                                      
  bbb5f5a  push r13                                      
  bbb5f5c  push r12                                      
  bbb5f5e  push rsi                                      
  bbb5f5f  push rdi                                      
  bbb5f60  push rbx                                      
  bbb5f61  sub rsp,0x48                                  
  bbb5f65  lea rbp,[rdx+0x80]                            
  bbb5f6c  movaps [rsp+0x20],xmm7                        
  bbb5f71  movaps [rsp+0x30],xmm6                        
  bbb5f76  cmp byte ptr [rbp+0x5C0],1                    
  bbb5f7d  jne short 0xBBB5FA5                           ; -> loc_bbb5fa5
  bbb5f7f  cmp qword ptr [rbp+0x5A8],0                   
  bbb5f87  je short 0xBBB5FA5                            ; -> loc_bbb5fa5
  bbb5f89  xorps xmm0,xmm0                               
  bbb5f8c  lea rax,[rbp+0x778]                           
  bbb5f93  movups [rax-0x1D0],xmm0                       
  bbb5f9a  mov qword ptr [rax-0x1C0],0                   

loc_bbb5fa5:  ; from bbb5f7d, bbb5f87
  bbb5fa5  lea rcx,[rbp+0x560]                           
  bbb5fac  call 0x655CEA0                                ; -> sub_655cea0
  bbb5fb1  movaps xmm6,[rsp+0x30]                        
  bbb5fb6  movaps xmm7,[rsp+0x20]                        
  bbb5fbb  add rsp,0x48                                  
  bbb5fbf  pop rbx                                       
  bbb5fc0  pop rdi                                       
  bbb5fc1  pop rsi                                       
  bbb5fc2  pop r12                                       
  bbb5fc4  pop r13                                       
  bbb5fc6  pop r14                                       
  bbb5fc8  pop r15                                       
  bbb5fca  pop rbp                                       
  bbb5fcb  ret                                           
  bbb5fcc  nop [rax]                                     ; R ret@655cea0+0x0
  bbb5fd0  mov [rsp+0x10],rdx                            
  bbb5fd5  push rbp                                      
  bbb5fd6  push r15                                      
  bbb5fd8  push r14                                      
  bbb5fda  push r13                                      
  bbb5fdc  push r12                                      
  bbb5fde  push rsi                                      
  bbb5fdf  push rdi                                      
  bbb5fe0  push rbx                                      
  bbb5fe1  sub rsp,0x48                                  
  bbb5fe5  lea rbp,[rdx+0x80]                            
  bbb5fec  movaps [rsp+0x20],xmm7                        
  bbb5ff1  movaps [rsp+0x30],xmm6                        
  bbb5ff6  lea rcx,[rbp+0x780]                           
  bbb5ffd  call 0x73150                                  ; -> sub_73150
  bbb6002  cmp byte ptr [rbp+0x5C0],1                    
  bbb6009  jne short 0xBBB6031                           ; -> loc_bbb6031
  bbb600b  cmp qword ptr [rbp+0x5A8],0                   
  bbb6013  je short 0xBBB6031                            ; -> loc_bbb6031
  bbb6015  xorps xmm0,xmm0                               
  bbb6018  lea rax,[rbp+0x778]                           
  bbb601f  movups [rax-0x1D0],xmm0                       
  bbb6026  mov qword ptr [rax-0x1C0],0                   

loc_bbb6031:  ; from bbb6009, bbb6013
  bbb6031  lea rcx,[rbp+0x560]                           
  bbb6038  call 0x655CEA0                                ; -> sub_655cea0
  bbb603d  movaps xmm6,[rsp+0x30]                        
  bbb6042  movaps xmm7,[rsp+0x20]                        
  bbb6047  add rsp,0x48                                  
  bbb604b  pop rbx                                       
  bbb604c  pop rdi                                       
  bbb604d  pop rsi                                       
  bbb604e  pop r12                                       
  bbb6050  pop r13                                       
  bbb6052  pop r14                                       
  bbb6054  pop r15                                       
  bbb6056  pop rbp                                       
  bbb6057  ret                                           
  bbb6058  nop [rax+rax]                                 ; R ret@655cea0+0x0+idx
  bbb6060  mov [rsp+0x10],rdx                            
  bbb6065  push rbp                                      
  bbb6066  push r15                                      
  bbb6068  push r14                                      
  bbb606a  push r13                                      
  bbb606c  push r12                                      
  bbb606e  push rsi                                      
  bbb606f  push rdi                                      
  bbb6070  push rbx                                      
  bbb6071  sub rsp,0x48                                  
  bbb6075  lea rbp,[rdx+0x80]                            
  bbb607c  movaps [rsp+0x20],xmm7                        
  bbb6081  movaps [rsp+0x30],xmm6                        
  bbb6086  lea rcx,[rbp-0x50]                            
  bbb608a  call 0x568AE30                                ; -> sub_568ae30
  bbb608f  lea rcx,[rbp+0x820]                           
  bbb6096  call 0x81CB0                                  ; -> sub_81cb0
  bbb609b  lea rcx,[rbp+0x910]                           
  bbb60a2  call 0x81CB0                                  ; -> sub_81cb0
  bbb60a7  lea rcx,[rbp+0x878]                           
  bbb60ae  call 0x81CB0                                  ; -> sub_81cb0
  bbb60b3  movaps xmm6,[rsp+0x30]                        
  bbb60b8  movaps xmm7,[rsp+0x20]                        
  bbb60bd  add rsp,0x48                                  
  bbb60c1  pop rbx                                       
  bbb60c2  pop rdi                                       
  bbb60c3  pop rsi                                       
  bbb60c4  pop r12                                       
  bbb60c6  pop r13                                       
  bbb60c8  pop r14                                       
  bbb60ca  pop r15                                       
  bbb60cc  pop rbp                                       
  bbb60cd  ret                                           
  bbb60ce  xchg ax,ax                                    
  bbb60d0  mov [rsp+0x10],rdx                            
  bbb60d5  push rbp                                      
  bbb60d6  push r15                                      
  bbb60d8  push r14                                      
  bbb60da  push r13                                      
  bbb60dc  push r12                                      
  bbb60de  push rsi                                      
  bbb60df  push rdi                                      
  bbb60e0  push rbx                                      
  bbb60e1  sub rsp,0x48                                  
  bbb60e5  lea rbp,[rdx+0x80]                            
  bbb60ec  movaps [rsp+0x20],xmm7                        
  bbb60f1  movaps [rsp+0x30],xmm6                        
  bbb60f6  lea rcx,[rbp+0x2B0]                           
  bbb60fd  call 0x568AED0                                ; -> sub_568aed0
  bbb6102  lea rcx,[rbp+0x8F0]                           
  bbb6109  call 0x73150                                  ; -> sub_73150
  bbb610e  movaps xmm6,[rsp+0x30]                        
  bbb6113  movaps xmm7,[rsp+0x20]                        
  bbb6118  add rsp,0x48                                  
  bbb611c  pop rbx                                       
  bbb611d  pop rdi                                       
  bbb611e  pop rsi                                       
  bbb611f  pop r12                                       
  bbb6121  pop r13                                       
  bbb6123  pop r14                                       
  bbb6125  pop r15                                       
  bbb6127  pop rbp                                       
  bbb6128  ret                                           
  bbb6129  nop [rax]                                     ; R ret@73150+0x0
  bbb6130  mov [rsp+0x10],rdx                            
  bbb6135  push rbp                                      
  bbb6136  push r15                                      
  bbb6138  push r14                                      
  bbb613a  push r13                                      
  bbb613c  push r12                                      
  bbb613e  push rsi                                      
  bbb613f  push rdi                                      
  bbb6140  push rbx                                      
  bbb6141  sub rsp,0x48                                  
  bbb6145  lea rbp,[rdx+0x80]                            
  bbb614c  movaps [rsp+0x20],xmm7                        
  bbb6151  movaps [rsp+0x30],xmm6                        
  bbb6156  lea rcx,[rbp+0x560]                           
  bbb615d  call 0x568B010                                ; -> sub_568b010
  bbb6162  movaps xmm6,[rsp+0x30]                        
  bbb6167  movaps xmm7,[rsp+0x20]                        
  bbb616c  add rsp,0x48                                  
  bbb6170  pop rbx                                       
  bbb6171  pop rdi                                       
  bbb6172  pop rsi                                       
  bbb6173  pop r12                                       
  bbb6175  pop r13                                       
  bbb6177  pop r14                                       
  bbb6179  pop r15                                       
  bbb617b  pop rbp                                       
  bbb617c  ret                                           
  bbb617d  nop [rax]                                     ; R ret@568b010+0x0
  bbb6180  mov [rsp+0x10],rdx                            
  bbb6185  push rbp                                      
  bbb6186  push r15                                      
  bbb6188  push r14                                      
  bbb618a  push r13                                      
  bbb618c  push r12                                      
  bbb618e  push rsi                                      
  bbb618f  push rdi                                      
  bbb6190  push rbx                                      
  bbb6191  sub rsp,0x48                                  
  bbb6195  lea rbp,[rdx+0x80]                            
  bbb619c  movaps [rsp+0x20],xmm7                        
  bbb61a1  movaps [rsp+0x30],xmm6                        
  bbb61a6  lea rcx,[rbp+0x7B0]                           
  bbb61ad  call 0x81CB0                                  ; -> sub_81cb0
  bbb61b2  movaps xmm6,[rsp+0x30]                        
  bbb61b7  movaps xmm7,[rsp+0x20]                        
  bbb61bc  add rsp,0x48                                  
  bbb61c0  pop rbx                                       
  bbb61c1  pop rdi                                       
  bbb61c2  pop rsi                                       
  bbb61c3  pop r12                                       
  bbb61c5  pop r13                                       
  bbb61c7  pop r14                                       
  bbb61c9  pop r15                                       
  bbb61cb  pop rbp                                       
  bbb61cc  ret                                           
  bbb61cd  nop [rax]                                     ; R ret@81cb0+0x0
  bbb61d0  mov [rsp+0x10],rdx                            
  bbb61d5  push rbp                                      
  bbb61d6  push r15                                      
  bbb61d8  push r14                                      
  bbb61da  push r13                                      
  bbb61dc  push r12                                      
  bbb61de  push rsi                                      
  bbb61df  push rdi                                      
  bbb61e0  push rbx                                      
  bbb61e1  sub rsp,0x48                                  
  bbb61e5  lea rbp,[rdx+0x80]                            
  bbb61ec  movaps [rsp+0x20],xmm7                        
  bbb61f1  movaps [rsp+0x30],xmm6                        
  bbb61f6  call 0xEEC6E40                                ; -> sub_eec6e40
  bbb61fb  int3                                          
  bbb61fc  nop [rax]                                     ; R ret@eec6e40+0x0
  bbb6200  mov [rsp+0x10],rdx                            
  bbb6205  push rbp                                      
  bbb6206  push r15                                      
  bbb6208  push r14                                      
  bbb620a  push r13                                      
  bbb620c  push r12                                      
  bbb620e  push rsi                                      
  bbb620f  push rdi                                      
  bbb6210  push rbx                                      
  bbb6211  sub rsp,0x48                                  
  bbb6215  lea rbp,[rdx+0x80]                            
  bbb621c  movaps [rsp+0x20],xmm7                        
  bbb6221  movaps [rsp+0x30],xmm6                        
  bbb6226  lea rcx,[rbp+0x910]                           
  bbb622d  call 0x73150                                  ; -> sub_73150
  bbb6232  movaps xmm6,[rsp+0x30]                        
  bbb6237  movaps xmm7,[rsp+0x20]                        
  bbb623c  add rsp,0x48                                  
  bbb6240  pop rbx                                       
  bbb6241  pop rdi                                       
  bbb6242  pop rsi                                       
  bbb6243  pop r12                                       
  bbb6245  pop r13                                       
  bbb6247  pop r14                                       
  bbb6249  pop r15                                       
  bbb624b  pop rbp                                       
  bbb624c  ret                                           
  bbb624d  int3                                          
  bbb624e  int3                                          
  bbb624f  int3                                          
  bbb6250  push rsi                                      
  bbb6251  push rdi                                      
  bbb6252  push rbx                                      
  bbb6253  sub rsp,0x30                                  
  bbb6257  mov rdi,[rcx]                                 
  bbb625a  test rdi,rdi                                  
  bbb625d  je short 0xBBB62C5                            ; -> loc_bbb62c5
  bbb625f  mov rsi,rcx                                   
  bbb6262  mov rbx,[rcx+8]                               
  bbb6266  cmp rdi,rbx                                   
  bbb6269  je short 0xBBB6287                            ; -> loc_bbb6287
  bbb626b  nop [rax+rax]                                 ; R ret@73150+0x0+idx

loc_bbb6270:  ; from bbb6282
  bbb6270  mov rcx,rdi                                   
  bbb6273  call 0x5667E70                                ; -> sub_5667e70
  bbb6278  add rdi,0x170                                 
  bbb627f  cmp rdi,rbx                                   
  bbb6282  jne short 0xBBB6270                           ; -> loc_bbb6270
  bbb6284  mov rdi,[rsi]                                 

loc_bbb6287:  ; from bbb6269
  bbb6287  mov rdx,[rsi+0x10]                            
  bbb628b  sub rdx,rdi                                   
  bbb628e  cmp rdx,0x1000                                
  bbb6295  jb short 0xBBB62AF                            ; -> loc_bbb62af
  bbb6297  mov rax,[rdi-8]                               
  bbb629b  add rdi,0xFFFFFFFFFFFFFFF8                    
  bbb629f  sub rdi,rax                                   
  bbb62a2  cmp rdi,0x20                                  
  bbb62a6  jae short 0xBBB62CD                           ; -> loc_bbb62cd
  bbb62a8  add rdx,0x27                                  
  bbb62ac  mov rdi,rax                                   

loc_bbb62af:  ; from bbb6295
  bbb62af  mov rcx,rdi                                   
  bbb62b2  call 0xE935700                                ; -> sub_e935700
  bbb62b7  xorps xmm0,xmm0                               
  bbb62ba  movups [rsi],xmm0                             
  bbb62bd  mov qword ptr [rsi+0x10],0                    

loc_bbb62c5:  ; from bbb625d
  bbb62c5  add rsp,0x30                                  
  bbb62c9  pop rbx                                       
  bbb62ca  pop rdi                                       
  bbb62cb  pop rsi                                       
  bbb62cc  ret                                           

loc_bbb62cd:  ; from bbb62a6
  bbb62cd  mov qword ptr [rsp+0x20],0                    
  bbb62d6  xor ecx,ecx                                   
  bbb62d8  xor edx,edx                                   
  bbb62da  xor r8d,r8d                                   
  bbb62dd  xor r9d,r9d                                   
  bbb62e0  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bbb62e6  int3                                          
  bbb62e7  int3                                          
  bbb62e8  int3                                          
  bbb62e9  int3                                          
  bbb62ea  int3                                          
  bbb62eb  int3                                          
  bbb62ec  int3                                          
  bbb62ed  int3                                          
  bbb62ee  int3                                          
  bbb62ef  int3                                          
  bbb62f0  push rbp                                      
  bbb62f1  push r15                                      
  bbb62f3  push r14                                      
  bbb62f5  push r13                                      
  bbb62f7  push r12                                      
  bbb62f9  push rsi                                      
  bbb62fa  push rdi                                      
  bbb62fb  push rbx                                      
  bbb62fc  sub rsp,0xC58                                 
  bbb6303  lea rbp,[rsp+0x80]                            
  bbb630b  movaps [rbp+0xBC0],xmm7                       
  bbb6312  movaps [rbp+0xBB0],xmm6                       
  bbb6319  mov qword ptr [rbp+0xBA8],0xFFFFFFFFFFFFFFFE  
  bbb6324  mov [rbp+0xBA0],r9                            
  bbb632b  mov [rbp+0xB38],r8                            
  bbb6332  mov [rbp+0xB98],rdx                           
  bbb6339  mov [rbp+0xA28],rcx                           
  bbb6340  mov r13,[rbp+0xC58]                           
  bbb6347  cmp byte ptr [r13+0x10],1                     
  bbb634c  jne 0xBBB64B3                                 ; -> loc_bbb64b3
  bbb6352  mov rax,[rbp+0xBA0]                           
  bbb6359  mov rax,[rax]                                 
  bbb635c  test rax,rax                                  
  bbb635f  je 0xBBB64B3                                  ; -> loc_bbb64b3
  bbb6365  mov rcx,[rbp+0xBA0]                           
  bbb636c  mov rsi,[rcx+8]                               
  bbb6370  imul rbx,rax,0x170                            
  bbb6377  xor edi,edi                                   
  bbb6379  xorps xmm6,xmm6                               
  bbb637c  movups xmm7,[0xF6951AA]                       ; [data_f6951aa] "[ClearDepth][HUD]"
  bbb6383  lea r14,[rbp+0x1C0]                           
  bbb638a  lea r15,[rbp+0x4C0]                           
  bbb6391  jmp short 0xBBB63BF                           ; -> loc_bbb63bf
  bbb6393  nop [rax+rax]                                 

loc_bbb63a0:  ; from bbb648b
  bbb63a0  add rax,0x28                                  
  bbb63a4  mov rdx,rax                                   
  bbb63a7  mov rcx,r8                                    

loc_bbb63aa:  ; from bbb6476
  bbb63aa  call 0xE935700                                ; -> sub_e935700

loc_bbb63af:  ; from bbb645e
  bbb63af  add rdi,0x170                                 
  bbb63b6  cmp rbx,rdi                                   
  bbb63b9  je 0xBBB64B3                                  ; -> loc_bbb64b3

loc_bbb63bf:  ; from bbb6391
  bbb63bf  movss xmm0,[r13+8]                            
  bbb63c5  movzx eax,byte ptr [r13+0xC]                  
  bbb63ca  mov rcx,[rbp+0xC48]                           
  bbb63d1  mov [rbp+0x4C0],rcx                           
  bbb63d8  movss [rbp+0x4C8],xmm0                        
  bbb63e0  mov [rbp+0x4CC],al                            
  bbb63e6  mov r12,[rsi+rdi+8]                           
  bbb63eb  movaps [rbp+0x1D0],xmm6                       
  bbb63f2  movaps [rbp+0x1C0],xmm6                       
  bbb63f9  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbb6400  mov rax,[rcx]                                 
  bbb6403  mov rax,[rax+8]                               
  bbb6407  mov edx,0x20                                  
  bbb640c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  ... (--max 1331)
```

## CALLERS
```
  0xbb96320 sub_bb96320 size 0x196ae
  0xbbe2d50 sub_bbe2d50 size 0x1357f
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75720     sub_75720         unknown     [open]     [proven]  boundary=stl
  0x75b60     sub_75b60         unknown     [open]     [proven]  boundary=stl
  0x78ed0     sub_78ed0         unknown     [open]     [proven]  boundary=crt
  0x79560     sub_79560         unknown     [open]     [proven]  unresolved
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x76a8a0    sub_76a8a0        unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xa78940    sub_a78940        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_a78940.cpp;src\client\features\render\native\helpers\sub_a78940.h
  0x568b0d0   sub_568b0d0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_568b0d0.cpp;src\client\features\render\native\helpers\sub_568b0d0.h
  0x5697650   sub_5697650       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_5697650.cpp;src\client\features\render\native\helpers\sub_5697650.h
  0x655cea0   sub_655cea0       unknown     [open]     [proven]  boundary=stl
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h
  0xeec6ec0   sub_eec6ec0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6ec0.cpp;src\client\features\render\native\helpers\sub_eec6ec0.h

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  66399b0.md  size 0x2000  callees~30  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\66399b0.md

## KNOWN FACTS [derived]
  (none in ctx_facts.tsv for target or its direct callees/callers)

## DEAD ENDS [open]
  Unverified questions from oc_U-E*.md for target or its direct callees/callers.
  - UNRESOLVED CALL: 0x79560 at 0xbc302a5 (call 0x79560) - not in lift set, not in boundary file (from docs\progress\oc_U-EX1.bc301c0.c00_r1.md)
  - UNRESOLVED CALL: s found (0x79560, 0xE93B480, 0xEEC6DE0) (from docs\progress\oc_U-EX1.bc301c0.c00_r1.md)
  - UNRESOLVED CALL: none (0x79560, 0xA78940, indirect via 0xF99FFA0 documented) (from docs\progress\oc_U-EX1.bc324a0.c00_r1.md)
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: none — every call target in the function is either a callee-list/boundary function (0x75720, 0x9BC830, both in docs/data/native_boundary.tsv) or a spec §5 library intrinsic replacement ([0xF99FFA0]=sub_eea6040 -> std::malloc, 0xEEC6EC0 -> std::memcpy); no call target is outside both sets. (from docs\progress\oc_U-EX1.bc431b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: - 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01.old.md)
  - UNRESOLVED CALL: 0xEEC6DE0 at 0xbcb5601 and 0xbcb5a01 (direct call, not in lift set or boundary.tsv) (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0xEEC6DE0 (direct) and 0xF9A8C78 (data slot) are neither in lift set nor boundary.tsv (from docs\progress\oc_U-EX1.bcb3cf0.c01_r1.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

