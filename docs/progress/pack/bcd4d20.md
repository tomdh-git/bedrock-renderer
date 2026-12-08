# ctxpack build 0xbcd4d20

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=bcd4d20.md:4363642e1931932c21625edbd665bb085106d2394449cc39a9ac45acc691a8ce,liftsrc=sub_bcd4d20.cpp:413455dbb4364c476c708d24d8485c7296401dfe4edb71dd08a2593fe91f9e4d,liftsrc=sub_bcd4d20.h:4e93506dbb13a77478e73fbdccddfd6225153bd1b01dcc00500043bab93e5b5b,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbcd4d20
  size       : 0x35f (863 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 4 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbcd4d20..0xbcd507f)
```
sub_bcd4d20  [0xbcd4d20..0xbcd6d20)  size 0x2000  3 xrefs in
  bcd4d20  push r15                                      
  bcd4d22  push r14                                      
  bcd4d24  push r12                                      
  bcd4d26  push rsi                                      
  bcd4d27  push rdi                                      
  bcd4d28  push rbx                                      
  bcd4d29  sub rsp,0x28                                  
  bcd4d2d  mov rdi,rdx                                   
  bcd4d30  mov rsi,rcx                                   
  bcd4d33  mov rax,[rcx]                                 ; R a0+0x0
  bcd4d36  mov rcx,[rcx+0x10]                            ; R a0+0x10
  bcd4d3a  sub rcx,rax                                   
  bcd4d3d  sar rcx,3                                     
  bcd4d41  mov rdx,0xF0F0F0F0F0F0F0F1                    
  bcd4d4b  imul rdx,rcx                                  
  bcd4d4f  mov rcx,rdx                                   
  bcd4d52  shr rcx,1                                     
  bcd4d55  mov r8,0x1E1E1E1E1E1E1E1                      
  bcd4d5f  mov r9,r8                                     
  bcd4d62  sub r9,rcx                                    
  bcd4d65  add rcx,rdx                                   
  bcd4d68  cmp rcx,rdi                                   
  bcd4d6b  cmovbe rcx,rdi                                
  bcd4d6f  cmp rdx,r9                                    
  bcd4d72  cmova rcx,r8                                  
  bcd4d76  mov rdx,0x1E1E1E1E1E1E1E2                     
  bcd4d80  cmp rcx,rdx                                   
  bcd4d83  jae 0xBCD5060                                 ; -> loc_bcd5060
  bcd4d89  mov r15,[rsi+8]                               ; R a0+0x8
  bcd4d8d  sub r15,rax                                   
  bcd4d90  mov rax,r15                                   
  bcd4d93  sar rax,3                                     
  bcd4d97  mov r12,0xF0F0F0F0F0F0F0F                     
  bcd4da1  imul r12,rax                                  
  bcd4da5  mov rax,rcx                                   
  bcd4da8  shl rax,7                                     
  bcd4dac  lea rbx,[rax+rcx*8]                           
  bcd4db0  cmp rcx,0x1F                                  
  bcd4db4  jb short 0xBCD4DEB                            ; -> loc_bcd4deb
  bcd4db6  lea r14,[rbx+0x27]                            
  bcd4dba  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcd4dc1  mov rax,[rcx]                                 
  bcd4dc4  mov rax,[rax+8]                               
  bcd4dc8  mov rdx,r14                                   
  bcd4dcb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd4dd1  test rax,rax                                  
  bcd4dd4  je 0xBCD503D                                  ; -> loc_bcd503d

loc_bcd4dda:  ; from bcd504b
  bcd4dda  mov r14,rax                                   
  bcd4ddd  add r14,0x27                                  
  bcd4de1  and r14,0xFFFFFFFFFFFFFFE0                    
  bcd4de5  mov [r14-8],rax                               
  bcd4de9  jmp short 0xBCD4E0E                           ; -> loc_bcd4e0e

loc_bcd4deb:  ; from bcd4db4
  bcd4deb  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcd4df2  mov rax,[rcx]                                 
  bcd4df5  mov rax,[rax+8]                               
  bcd4df9  mov rdx,rbx                                   
  bcd4dfc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd4e02  mov r14,rax                                   
  bcd4e05  test rax,rax                                  
  bcd4e08  je 0xBCD5050                                  ; -> loc_bcd5050

loc_bcd4e0e:  ; from bcd4de9, bcd505b
  bcd4e0e  mov rax,r12                                   
  bcd4e11  add rax,rdi                                   
  bcd4e14  je 0xBCD4EA9                                  ; -> loc_bcd4ea9
  bcd4e1a  add r15,r14                                   
  bcd4e1d  lea rcx,[r12+rdi]                             
  bcd4e21  dec rcx                                       
  bcd4e24  mov rdx,rax                                   
  bcd4e27  and rdx,7                                     
  bcd4e2b  je short 0xBCD4E4A                            ; -> loc_bcd4e4a
  bcd4e2d  xor r8d,r8d                                   

loc_bcd4e30:  ; from bcd4e45
  bcd4e30  mov byte ptr [r15+0x80],0                     
  bcd4e38  add r15,0x88                                  
  bcd4e3f  inc r8                                        
  bcd4e42  cmp rdx,r8                                    
  bcd4e45  jne short 0xBCD4E30                           ; -> loc_bcd4e30
  bcd4e47  sub rax,r8                                    

loc_bcd4e4a:  ; from bcd4e2b
  bcd4e4a  cmp rcx,7                                     
  bcd4e4e  jb short 0xBCD4EA9                            ; -> loc_bcd4ea9
  bcd4e50  add r15,0x438                                 
  bcd4e57  nop [rax+rax]                                 

loc_bcd4e60:  ; from bcd4ea7
  bcd4e60  mov byte ptr [r15-0x3B8],0                    
  bcd4e68  mov byte ptr [r15-0x330],0                    
  bcd4e70  mov byte ptr [r15-0x2A8],0                    
  bcd4e78  mov byte ptr [r15-0x220],0                    
  bcd4e80  mov byte ptr [r15-0x198],0                    
  bcd4e88  mov byte ptr [r15-0x110],0                    
  bcd4e90  mov byte ptr [r15-0x88],0                     
  bcd4e98  mov byte ptr [r15],0                          
  bcd4e9c  add r15,0x440                                 
  bcd4ea3  add rax,0xFFFFFFFFFFFFFFF8                    
  bcd4ea7  jne short 0xBCD4E60                           ; -> loc_bcd4e60

loc_bcd4ea9:  ; from bcd4e14, bcd4e4e
  bcd4ea9  mov r15,[rsi]                                 
  bcd4eac  mov rax,[rsi+8]                               
  bcd4eb0  cmp r15,rax                                   
  bcd4eb3  je 0xBCD4FA9                                  ; -> loc_bcd4fa9
  bcd4eb9  lea rcx,[r14+0x80]                            
  bcd4ec0  xorps xmm0,xmm0                               
  bcd4ec3  jmp short 0xBCD4EE7                           ; -> loc_bcd4ee7
  bcd4ec5  nop [rax+rax]                                 

loc_bcd4ed0:  ; from bcd4ef2, bcd4fa1
  bcd4ed0  add r15,0x88                                  
  bcd4ed7  add rcx,0x88                                  
  bcd4ede  cmp r15,rax                                   
  bcd4ee1  je 0xBCD4FA6                                  ; -> loc_bcd4fa6

loc_bcd4ee7:  ; from bcd4ec3
  bcd4ee7  mov byte ptr [rcx],0                          
  bcd4eea  cmp byte ptr [r15+0x80],1                     
  bcd4ef2  jne short 0xBCD4ED0                           ; -> loc_bcd4ed0
  bcd4ef4  mov edx,[r15]                                 
  bcd4ef7  mov [rcx-0x80],edx                            
  bcd4efa  movups [rcx-0x68],xmm0                        
  bcd4efe  movups [rcx-0x78],xmm0                        
  bcd4f02  movups xmm1,[r15+8]                           
  bcd4f07  movups xmm2,[r15+0x18]                        
  bcd4f0c  movups [rcx-0x68],xmm2                        
  bcd4f10  movups [rcx-0x78],xmm1                        
  bcd4f14  mov qword ptr [r15+0x18],0                    
  bcd4f1c  mov qword ptr [r15+0x20],0xF                  
  bcd4f24  mov byte ptr [r15+8],0                        
  bcd4f29  mov rdx,[r15+0x28]                            
  bcd4f2d  mov [rcx-0x58],rdx                            
  bcd4f31  movups [rcx-0x40],xmm0                        
  bcd4f35  movups [rcx-0x50],xmm0                        
  bcd4f39  movups xmm1,[r15+0x30]                        
  bcd4f3e  movups xmm2,[r15+0x40]                        
  bcd4f43  movups [rcx-0x40],xmm2                        
  bcd4f47  movups [rcx-0x50],xmm1                        
  bcd4f4b  mov qword ptr [r15+0x40],0                    
  bcd4f53  mov qword ptr [r15+0x48],0xF                  
  bcd4f5b  mov byte ptr [r15+0x30],0                     
  bcd4f60  movups [rcx-0x20],xmm0                        
  bcd4f64  movups [rcx-0x30],xmm0                        
  bcd4f68  movups xmm1,[r15+0x50]                        
  bcd4f6d  movups xmm2,[r15+0x60]                        
  bcd4f72  movups [rcx-0x20],xmm2                        
  bcd4f76  movups [rcx-0x30],xmm1                        
  bcd4f7a  mov qword ptr [r15+0x60],0                    
  bcd4f82  mov qword ptr [r15+0x68],0xF                  
  bcd4f8a  mov byte ptr [r15+0x50],0                     
  bcd4f8f  mov edx,[r15+0x78]                            
  bcd4f93  mov [rcx-8],edx                               
  bcd4f96  mov rdx,[r15+0x70]                            
  bcd4f9a  mov [rcx-0x10],rdx                            
  bcd4f9e  mov byte ptr [rcx],1                          
  bcd4fa1  jmp 0xBCD4ED0                                 ; -> loc_bcd4ed0

loc_bcd4fa6:  ; from bcd4ee1
  bcd4fa6  mov r15,[rsi]                                 

loc_bcd4fa9:  ; from bcd4eb3
  bcd4fa9  test r15,r15                                  
  bcd4fac  je short 0xBCD5013                            ; -> loc_bcd5013
  bcd4fae  mov r12,[rsi+8]                               
  bcd4fb2  cmp r15,r12                                   
  bcd4fb5  jne short 0xBCD4FCC                           ; -> loc_bcd4fcc
  bcd4fb7  jmp short 0xBCD4FE3                           ; -> loc_bcd4fe3
  bcd4fb9  nop [rax]                                     

loc_bcd4fc0:  ; from bcd4fd4, bcd4fde
  bcd4fc0  add r15,0x88                                  
  bcd4fc7  cmp r15,r12                                   
  bcd4fca  je short 0xBCD4FE0                            ; -> loc_bcd4fe0

loc_bcd4fcc:  ; from bcd4fb5
  bcd4fcc  cmp byte ptr [r15+0x80],1                     
  bcd4fd4  jne short 0xBCD4FC0                           ; -> loc_bcd4fc0
  bcd4fd6  mov rcx,r15                                   
  bcd4fd9  call 0x8DB490                                 ; -> sub_8db490
  bcd4fde  jmp short 0xBCD4FC0                           ; -> loc_bcd4fc0

loc_bcd4fe0:  ; from bcd4fca
  bcd4fe0  mov r15,[rsi]                                 

loc_bcd4fe3:  ; from bcd4fb7
  bcd4fe3  mov rdx,[rsi+0x10]                            
  bcd4fe7  sub rdx,r15                                   
  bcd4fea  cmp rdx,0x1000                                
  bcd4ff1  jb short 0xBCD500B                            ; -> loc_bcd500b
  bcd4ff3  mov rax,[r15-8]                               
  bcd4ff7  add r15,0xFFFFFFFFFFFFFFF8                    
  bcd4ffb  sub r15,rax                                   
  bcd4ffe  cmp r15,0x20                                  
  bcd5002  jae short 0xBCD5065                           ; -> loc_bcd5065
  bcd5004  add rdx,0x27                                  
  bcd5008  mov r15,rax                                   

loc_bcd500b:  ; from bcd4ff1
  bcd500b  mov rcx,r15                                   
  bcd500e  call 0xE935700                                ; -> sub_e935700

loc_bcd5013:  ; from bcd4fac
  bcd5013  mov [rsi],r14                                 
  bcd5016  mov rax,rdi                                   
  bcd5019  shl rax,7                                     
  bcd501d  lea rax,[rax+rdi*8]                           
  bcd5021  add rax,r14                                   
  bcd5024  mov [rsi+8],rax                               
  bcd5028  add rbx,r14                                   
  bcd502b  mov [rsi+0x10],rbx                            
  bcd502f  add rsp,0x28                                  
  bcd5033  pop rbx                                       
  bcd5034  pop rdi                                       
  bcd5035  pop rsi                                       
  bcd5036  pop r12                                       
  bcd5038  pop r14                                       
  bcd503a  pop r15                                       
  bcd503c  ret                                           

loc_bcd503d:  ; from bcd4dd4
  bcd503d  mov rcx,r14                                   
  bcd5040  mov r14,rax                                   
  bcd5043  call 0x9BC830                                 ; -> sub_9bc830
  bcd5048  mov rax,r14                                   
  bcd504b  jmp 0xBCD4DDA                                 ; -> loc_bcd4dda

loc_bcd5050:  ; from bcd4e08
  bcd5050  mov rcx,rbx                                   
  bcd5053  call 0x9BC830                                 ; -> sub_9bc830
  bcd5058  xor r14d,r14d                                 
  bcd505b  jmp 0xBCD4E0E                                 ; -> loc_bcd4e0e

loc_bcd5060:  ; from bcd4d83
  bcd5060  call 0x75740                                  ; -> sub_75740

loc_bcd5065:  ; from bcd5002
  bcd5065  mov qword ptr [rsp+0x20],0                    
  bcd506e  xor ecx,ecx                                   
  bcd5070  xor edx,edx                                   
  bcd5072  xor r8d,r8d                                   
  bcd5075  xor r9d,r9d                                   
  bcd5078  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
  bcd507e  int3                                          
  bcd507f  int3                                          
  bcd5080  push rbp                                      
  bcd5081  push r15                                      
  bcd5083  push r14                                      
  bcd5085  push r13                                      
  bcd5087  push r12                                      
  bcd5089  push rsi                                      
  bcd508a  push rdi                                      
  bcd508b  push rbx                                      
  bcd508c  sub rsp,0x38                                  
  bcd5090  lea rbp,[rsp+0x30]                            
  bcd5095  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bcd509d  mov rdi,rdx                                   
  bcd50a0  mov rsi,rcx                                   
  bcd50a3  mov eax,[rdx]                                 
  bcd50a5  mov [rcx],eax                                 
  bcd50a7  xorps xmm0,xmm0                               
  bcd50aa  movups [rcx+8],xmm0                           
  bcd50ae  movups [rcx+0x18],xmm0                        
  bcd50b2  mov rbx,[rdx+0x18]                            
  bcd50b6  cmp qword ptr [rdx+0x20],0x10                 
  bcd50bb  jb short 0xBCD50C3                            ; -> loc_bcd50c3
  bcd50bd  mov r14,[rdi+8]                               
  bcd50c1  jmp short 0xBCD50C7                           ; -> loc_bcd50c7

loc_bcd50c3:  ; from bcd50bb
  bcd50c3  lea r14,[rdi+8]                               

loc_bcd50c7:  ; from bcd50c1
  bcd50c7  test rbx,rbx                                  
  bcd50ca  js 0xBCD53AF                                  ; -> loc_bcd53af
  bcd50d0  lea rax,[rsi+8]                               
  bcd50d4  cmp rbx,0xF                                   
  bcd50d8  mov [rbp-0x10],rax                            
  bcd50dc  ja short 0xBCD50F6                            ; -> loc_bcd50f6
  bcd50de  mov [rsi+0x18],rbx                            
  bcd50e2  mov qword ptr [rsi+0x20],0xF                  
  bcd50ea  movups xmm0,[r14]                             
  bcd50ee  movups [rax],xmm0                             
  bcd50f1  jmp 0xBCD517E                                 ; -> loc_bcd517e

loc_bcd50f6:  ; from bcd50dc
  bcd50f6  mov rdx,rbx                                   
  bcd50f9  or rdx,0xF                                    
  bcd50fd  cmp rdx,0x17                                  
  bcd5101  mov r12d,0x16                                 
  bcd5107  cmovae r12,rdx                                
  bcd510b  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcd5112  mov rax,[rcx]                                 
  bcd5115  mov rax,[rax+8]                               
  bcd5119  cmp rdx,0xFFF                                 
  bcd5120  jb short 0xBCD514A                            ; -> loc_bcd514a
  bcd5122  lea r15,[r12+0x28]                            
  bcd5127  mov rdx,r15                                   
  bcd512a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd5130  test rax,rax                                  
  bcd5133  je 0xBCD535E                                  ; -> loc_bcd535e

loc_bcd5139:  ; from bcd536c
  bcd5139  mov rcx,rax                                   
  bcd513c  add rcx,0x27                                  
  bcd5140  and rcx,0xFFFFFFFFFFFFFFE0                    
  bcd5144  mov [rcx-8],rax                               
  bcd5148  jmp short 0xBCD5164                           ; -> loc_bcd5164

loc_bcd514a:  ; from bcd5120
  bcd514a  lea r15,[r12+1]                               
  bcd514f  mov rdx,r15                                   
  bcd5152  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd5158  mov rcx,rax                                   
  bcd515b  test rax,rax                                  
  bcd515e  je 0xBCD53C5                                  ; -> loc_bcd53c5

loc_bcd5164:  ; from bcd5148
  bcd5164  mov [rsi+8],rcx                               
  bcd5168  mov [rsi+0x18],rbx                            
  bcd516c  mov [rsi+0x20],r12                            
  bcd5170  inc rbx                                       
  bcd5173  mov rdx,r14                                   
  bcd5176  mov r8,rbx                                    
  bcd5179  call 0xEEC6EC0                                ; -> sub_eec6ec0

loc_bcd517e:  ; from bcd50f1
  bcd517e  mov rax,[rdi+0x28]                            
  bcd5182  mov [rsi+0x28],rax                            
  bcd5186  xorps xmm0,xmm0                               
  bcd5189  movups [rsi+0x30],xmm0                        
  bcd518d  movups [rsi+0x40],xmm0                        
  bcd5191  mov rbx,[rdi+0x40]                            
  bcd5195  cmp qword ptr [rdi+0x48],0x10                 
  bcd519a  jb short 0xBCD51A2                            ; -> loc_bcd51a2
  bcd519c  mov r14,[rdi+0x30]                            
  bcd51a0  jmp short 0xBCD51A6                           ; -> loc_bcd51a6

loc_bcd51a2:  ; from bcd519a
  bcd51a2  lea r14,[rdi+0x30]                            

loc_bcd51a6:  ; from bcd51a0
  bcd51a6  test rbx,rbx                                  
  bcd51a9  js 0xBCD53B5                                  ; -> loc_bcd53b5
  bcd51af  lea rax,[rsi+0x30]                            
  bcd51b3  cmp rbx,0xF                                   
  bcd51b7  ja short 0xBCD51D1                            ; -> loc_bcd51d1
  bcd51b9  mov [rsi+0x40],rbx                            
  bcd51bd  mov qword ptr [rsi+0x48],0xF                  
  bcd51c5  movups xmm0,[r14]                             
  bcd51c9  movups [rax],xmm0                             
  bcd51cc  jmp 0xBCD5263                                 ; -> loc_bcd5263

loc_bcd51d1:  ; from bcd51b7
  bcd51d1  mov rdx,rbx                                   
  bcd51d4  or rdx,0xF                                    
  bcd51d8  cmp rdx,0x17                                  
  bcd51dc  mov r13d,0x16                                 
  bcd51e2  cmovae r13,rdx                                
  bcd51e6  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcd51ed  mov rax,[rcx]                                 
  bcd51f0  mov rax,[rax+8]                               
  bcd51f4  cmp rdx,0xFFF                                 
  bcd51fb  jb short 0xBCD5228                            ; -> loc_bcd5228
  bcd51fd  lea r12,[r13+0x28]                            
  bcd5201  mov rdx,r12                                   
  bcd5204  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd520a  nop                                           
  bcd520b  mov r15,rax                                   
  bcd520e  test rax,rax                                  
  bcd5211  je 0xBCD5371                                  ; -> loc_bcd5371

loc_bcd5217:  ; from bcd537a
  bcd5217  mov rax,r15                                   
  bcd521a  add r15,0x27                                  
  bcd521e  and r15,0xFFFFFFFFFFFFFFE0                    
  bcd5222  mov [r15-8],rax                               
  bcd5226  jmp short 0xBCD5242                           ; -> loc_bcd5242

loc_bcd5228:  ; from bcd51fb
  bcd5228  lea r12,[r13+1]                               
  bcd522c  mov rdx,r12                                   
  bcd522f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd5235  nop                                           
  bcd5236  mov r15,rax                                   
  bcd5239  test rax,rax                                  
  bcd523c  je 0xBCD537F                                  ; -> loc_bcd537f

loc_bcd5242:  ; from bcd5226, bcd538b
  bcd5242  mov [rsi+0x30],r15                            
  bcd5246  mov [rsi+0x40],rbx                            
  bcd524a  mov [rsi+0x48],r13                            
  bcd524e  inc rbx                                       
  bcd5251  mov rcx,r15                                   
  bcd5254  mov rdx,r14                                   
  bcd5257  mov r8,rbx                                    
  bcd525a  call 0xEEC6EC0                                ; -> sub_eec6ec0
  bcd525f  lea rax,[rsi+0x30]                            

loc_bcd5263:  ; from bcd51cc
  bcd5263  xorps xmm0,xmm0                               
  bcd5266  movups [rsi+0x60],xmm0                        
  bcd526a  movups [rsi+0x50],xmm0                        
  bcd526e  mov rbx,[rdi+0x60]                            
  bcd5272  cmp qword ptr [rdi+0x68],0x10                 
  bcd5277  jb short 0xBCD527F                            ; -> loc_bcd527f
  bcd5279  mov r14,[rdi+0x50]                            
  bcd527d  jmp short 0xBCD5283                           ; -> loc_bcd5283

loc_bcd527f:  ; from bcd5277
  bcd527f  lea r14,[rdi+0x50]                            

loc_bcd5283:  ; from bcd527d
  bcd5283  test rbx,rbx                                  
  bcd5286  js 0xBCD53BB                                  ; -> loc_bcd53bb
  bcd528c  cmp rbx,0xF                                   
  bcd5290  ja short 0xBCD52AE                            ; -> loc_bcd52ae
  bcd5292  lea rax,[rsi+0x50]                            
  bcd5296  mov [rsi+0x60],rbx                            
  bcd529a  mov qword ptr [rsi+0x68],0xF                  
  bcd52a2  movups xmm0,[r14]                             
  bcd52a6  movups [rax],xmm0                             
  bcd52a9  jmp 0xBCD533C                                 ; -> loc_bcd533c

loc_bcd52ae:  ; from bcd5290
  bcd52ae  mov [rbp-8],rax                               
  bcd52b2  mov rdx,rbx                                   
  bcd52b5  or rdx,0xF                                    
  bcd52b9  cmp rdx,0x17                                  
  bcd52bd  mov r13d,0x16                                 
  bcd52c3  cmovae r13,rdx                                
  bcd52c7  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bcd52ce  mov rax,[rcx]                                 
  bcd52d1  mov rax,[rax+8]                               
  bcd52d5  cmp rdx,0xFFF                                 
  bcd52dc  jb short 0xBCD5309                            ; -> loc_bcd5309
  bcd52de  lea r12,[r13+0x28]                            
  bcd52e2  mov rdx,r12                                   
  bcd52e5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd52eb  nop                                           
  bcd52ec  mov r15,rax                                   
  bcd52ef  test rax,rax                                  
  bcd52f2  je 0xBCD5390                                  ; -> loc_bcd5390

loc_bcd52f8:  ; from bcd5399
  bcd52f8  mov rax,r15                                   
  bcd52fb  add r15,0x27                                  
  bcd52ff  and r15,0xFFFFFFFFFFFFFFE0                    
  bcd5303  mov [r15-8],rax                               
  bcd5307  jmp short 0xBCD531F                           ; -> loc_bcd531f

loc_bcd5309:  ; from bcd52dc
  bcd5309  lea r12,[r13+1]                               
  bcd530d  mov rdx,r12                                   
  bcd5310  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bcd5316  nop                                           
  bcd5317  mov r15,rax                                   
  bcd531a  test rax,rax                                  
  bcd531d  je short 0xBCD539E                            ; -> loc_bcd539e

loc_bcd531f:  ; from bcd5307, bcd53aa
  bcd531f  mov [rsi+0x50],r15                            
  bcd5323  mov [rsi+0x60],rbx                            
  bcd5327  mov [rsi+0x68],r13                            
  bcd532b  inc rbx                                       
  bcd532e  mov rcx,r15                                   
  bcd5331  mov rdx,r14                                   
  bcd5334  mov r8,rbx                                    
  bcd5337  call 0xEEC6EC0                                ; -> sub_eec6ec0

loc_bcd533c:  ; from bcd52a9
  bcd533c  mov eax,[rdi+0x78]                            
  bcd533f  mov [rsi+0x78],eax                            
  bcd5342  mov rax,[rdi+0x70]                            
  bcd5346  mov [rsi+0x70],rax                            
  bcd534a  mov rax,rsi                                   
  bcd534d  add rsp,0x38                                  
  bcd5351  pop rbx                                       
  bcd5352  pop rdi                                       
  bcd5353  pop rsi                                       
  ... (--max 400)
```

## CALLERS
```
  0xbcc7f20 sub_bcc7f20 size 0x7421
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x75740     sub_75740         unknown     [open]     [proven]  boundary=stl
  0x8db490    sub_8db490        set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_8db490.cpp;src\client\features\render\native\helpers\sub_8db490.h
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h

## STRINGS AND RIP REFS
  (none)

## FIELD ACCESS TABLE (descscan2, regs rdi,rsi,r9,r15)
  (no [reg+off] description reads detected; register unknown -> [open])

## KNOWN STRUCT LAYOUTS TOUCHED
  (none detected)

## CLOSEST FINISHED LIFT (style example, same size band + call shape)
  668c910.md  size 0x21a  callees~78  trust [derived]
  dossier: C:\Users\Atomi\Desktop\BlueySenseV2\docs\functions\668c910.md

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
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

