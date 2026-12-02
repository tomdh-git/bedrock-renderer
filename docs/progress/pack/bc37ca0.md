# ctxpack build 0xbc37ca0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:330fcfc5858b150e4d50df2fb0aabc1ee4ef4ea305c0df15d8dee5692b284798,data=native_deps.tsv:b3a91b38f2cafd1caedb3a054b176fe821cbb99a2810ec24b31b26d78dd2ccb8,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbc37ca0
  size       : 0x2d7 (727 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 8 (direct), depth 1
  callers    : 2

## EXACT LISTING (0xbc37ca0..0xbc37f77)
```
sub_bc37ca0  [0xbc37ca0..0xbc39ca0)  size 0x2000  2 xrefs in
  bc37ca0  push rbp                                      
  bc37ca1  push r15                                      
  bc37ca3  push r14                                      
  bc37ca5  push r13                                      
  bc37ca7  push r12                                      
  bc37ca9  push rsi                                      
  bc37caa  push rdi                                      
  bc37cab  push rbx                                      
  bc37cac  sub rsp,0x58                                  
  bc37cb0  lea rbp,[rsp+0x50]                            
  bc37cb5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE        
  bc37cbd  mov rsi,rdx                                   
  bc37cc0  mov r12,rcx                                   
  bc37cc3  lea rdi,[rcx+8]                               ; R a0+0x8
  bc37cc7  lea rbx,[rdx+0x20]                            ; R a1+0x20
  bc37ccb  lea r14,[rdx+0x330]                           ; R a1+0x330
  bc37cd2  cmp r8d,1                                     
  bc37cd6  jne 0xBC37D7F                                 ; -> loc_bc37d7f
  bc37cdc  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc37ce3  mov rax,[rcx]                                 
  bc37ce6  mov rax,[rax+8]                               
  bc37cea  mov edx,0x3D0                                 
  bc37cef  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc37cf5  mov r15,rax                                   
  bc37cf8  mov r13,rax                                   
  bc37cfb  test rax,rax                                  
  bc37cfe  je 0xBC37F59                                  ; -> loc_bc37f59

loc_bc37d04:  ; from bc37f63
  bc37d04  mov rax,0x100000001                           
  bc37d0e  mov [r13+8],rax                               
  bc37d12  lea rax,[0xF0E2260]                           ; [data_f0e2260]
  bc37d19  mov [rbp-8],r13                               
  bc37d1d  mov [r13],rax                                 
  bc37d21  add r15,0x10                                  
  bc37d25  mov rax,[rsi+0x10]                            ; R a1+0x10
  bc37d29  cmp qword ptr [rsi+0x18],0x10                 ; R a1+0x18
  bc37d2e  mov rcx,rsi                                   
  bc37d31  jb short 0xBC37D36                            ; -> loc_bc37d36
  bc37d33  mov rcx,[rsi]                                 ; R a1+0x0

loc_bc37d36:  ; from bc37d31
  bc37d36  mov [rbp-0x28],rcx                            
  bc37d3a  mov [rbp-0x20],rax                            
  bc37d3e  lea r8,[rbp-0x28]                             
  bc37d42  mov rcx,r15                                   
  bc37d45  mov rdx,r14                                   
  bc37d48  mov r9,rbx                                    
  bc37d4b  call 0xBC03E70                                ; -> sub_bc03e70
  bc37d50  nop                                           
  bc37d51  mov [rbp-0x18],r15                            
  bc37d55  mov rax,[rbp-8]                               
  bc37d59  mov [rbp-0x10],rax                            
  bc37d5d  mov rdx,[r12+0x10]                            ; R a0+0x10
  bc37d62  cmp rdx,[r12+0x18]                            ; R a0+0x18
  bc37d67  jne 0xBC37E10                                 ; -> loc_bc37e10
  bc37d6d  lea r8,[rbp-0x18]                             
  bc37d71  mov rcx,rdi                                   
  bc37d74  call 0x2679A0                                 ; -> sub_2679a0
  bc37d79  nop                                           
  bc37d7a  jmp 0xBC37F14                                 ; -> loc_bc37f14

loc_bc37d7f:  ; from bc37cd6
  bc37d7f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bc37d86  mov rax,[rcx]                                 
  bc37d89  mov rax,[rax+8]                               
  bc37d8d  mov edx,0x3B8                                 
  bc37d92  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc37d98  mov r15,rax                                   
  bc37d9b  mov r13,rax                                   
  bc37d9e  test rax,rax                                  
  bc37da1  je 0xBC37F68                                  ; -> loc_bc37f68

loc_bc37da7:  ; from bc37f72
  bc37da7  mov rax,0x100000001                           
  bc37db1  mov [r13+8],rax                               
  bc37db5  lea rax,[0xF221610]                           ; [data_f221610]
  bc37dbc  mov [rbp-8],r13                               
  bc37dc0  mov [r13],rax                                 
  bc37dc4  add r15,0x10                                  
  bc37dc8  mov rax,[rsi+0x10]                            
  bc37dcc  cmp qword ptr [rsi+0x18],0x10                 
  bc37dd1  mov rcx,rsi                                   
  bc37dd4  jb short 0xBC37DD9                            ; -> loc_bc37dd9
  bc37dd6  mov rcx,[rsi]                                 

loc_bc37dd9:  ; from bc37dd4
  bc37dd9  mov [rbp-0x28],rcx                            
  bc37ddd  mov [rbp-0x20],rax                            
  bc37de1  lea r8,[rbp-0x28]                             
  bc37de5  mov rcx,r15                                   
  bc37de8  mov rdx,r14                                   
  bc37deb  mov r9,rbx                                    
  bc37dee  call 0xBC04620                                ; -> sub_bc04620
  bc37df3  nop                                           
  bc37df4  mov [rbp-0x18],r15                            
  bc37df8  mov rax,[rbp-8]                               
  bc37dfc  mov [rbp-0x10],rax                            
  bc37e00  mov rdx,[r12+0x10]                            
  bc37e05  cmp rdx,[r12+0x18]                            
  bc37e0a  je 0xBC37F07                                  ; -> loc_bc37f07

loc_bc37e10:  ; from bc37d67
  bc37e10  mov [rdx],r15                                 
  bc37e13  mov [rdx+8],rax                               
  bc37e17  add qword ptr [r12+0x10],0x10                 

loc_bc37e1d:  ; from bc37f1b, bc37f25, bc37f3e, bc37f54
  bc37e1d  mov byte ptr [r12+0x60],1                     
  bc37e23  mov rax,[r12+0x10]                            
  bc37e28  mov rax,[rax-0x10]                            
  bc37e2c  mov [r12+0x58],rax                            
  bc37e31  lea rdx,[rsi+0x3C8]                           
  bc37e38  mov rcx,r12                                   
  bc37e3b  mov [rbp-8],r12                               
  bc37e3f  call 0x568C420                                ; -> sub_568c420
  bc37e44  nop                                           
  bc37e45  lea rdx,[rsi+0x3A0]                           
  bc37e4c  mov rcx,[rbp-8]                               
  bc37e50  call 0x5693A80                                ; -> sub_5693a80
  bc37e55  nop                                           
  bc37e56  lea r15,[rsi+0x370]                           
  bc37e5d  mov rax,[rbp-8]                               
  bc37e61  mov r14,[rax+0x58]                            
  bc37e65  lea rax,[r14+8]                               
  bc37e69  cmp rax,r15                                   
  bc37e6c  je short 0xBC37ECD                            ; -> loc_bc37ecd
  bc37e6e  mov rdi,[rsi+0x388]                           
  bc37e75  cmp qword ptr [rsi+0x390],0x10                
  bc37e7d  jb short 0xBC37E88                            ; -> loc_bc37e88
  bc37e7f  mov rsi,[rsi+0x378]                           
  bc37e86  jmp short 0xBC37E8F                           ; -> loc_bc37e8f

loc_bc37e88:  ; from bc37e7d
  bc37e88  add rsi,0x378                                 

loc_bc37e8f:  ; from bc37e86
  bc37e8f  lea rbx,[r14+0x10]                            
  bc37e93  mov rax,[r14+0x28]                            
  bc37e97  cmp rdi,rax                                   
  bc37e9a  jbe short 0xBC37EAD                           ; -> loc_bc37ead
  bc37e9c  mov rcx,rbx                                   
  bc37e9f  mov rdx,rdi                                   
  bc37ea2  mov r9,rsi                                    
  bc37ea5  call 0x9D6D0                                  ; -> sub_9d6d0
  bc37eaa  nop                                           
  bc37eab  jmp short 0xBC37ECD                           ; -> loc_bc37ecd

loc_bc37ead:  ; from bc37e9a
  bc37ead  cmp rax,0x10                                  
  bc37eb1  jb short 0xBC37EB7                            ; -> loc_bc37eb7
  bc37eb3  mov rbx,[r14+0x10]                            

loc_bc37eb7:  ; from bc37eb1
  bc37eb7  mov [r14+0x20],rdi                            
  bc37ebb  mov rcx,rbx                                   
  bc37ebe  mov rdx,rsi                                   
  bc37ec1  mov r8,rdi                                    
  bc37ec4  call 0xEEC6DE0                                ; -> sub_eec6de0
  bc37ec9  mov byte ptr [rbx+rdi],0                      

loc_bc37ecd:  ; from bc37e6c, bc37eab
  bc37ecd  mov rax,[r15]                                 
  bc37ed0  mov [r14+8],rax                               
  bc37ed4  mov qword ptr [r14+0x30],0                    
  bc37edc  mov rcx,[rbp-8]                               
  bc37ee0  cmp byte ptr [rcx+0x60],0                     
  bc37ee4  je short 0xBC37EEC                            ; -> loc_bc37eec
  bc37ee6  mov rax,[rcx+0x58]                            
  bc37eea  jmp short 0xBC37EEE                           ; -> loc_bc37eee

loc_bc37eec:  ; from bc37ee4
  bc37eec  xor eax,eax                                   

loc_bc37eee:  ; from bc37eea
  bc37eee  mov qword ptr [rcx+0x58],0                    
  bc37ef6  add rsp,0x58                                  
  bc37efa  pop rbx                                       
  bc37efb  pop rdi                                       
  bc37efc  pop rsi                                       
  bc37efd  pop r12                                       
  bc37eff  pop r13                                       
  bc37f01  pop r14                                       
  bc37f03  pop r15                                       
  bc37f05  pop rbp                                       
  bc37f06  ret                                           

loc_bc37f07:  ; from bc37e0a
  bc37f07  lea r8,[rbp-0x18]                             
  bc37f0b  mov rcx,rdi                                   
  bc37f0e  call 0x2679A0                                 ; -> sub_2679a0
  bc37f13  nop                                           

loc_bc37f14:  ; from bc37d7a
  bc37f14  mov rdi,[rbp-0x10]                            
  bc37f18  test rdi,rdi                                  
  bc37f1b  je 0xBC37E1D                                  ; -> loc_bc37e1d
  bc37f21  lock dec dword ptr [rdi+8]                    
  bc37f25  jne 0xBC37E1D                                 ; -> loc_bc37e1d
  bc37f2b  mov rax,[rdi]                                 
  bc37f2e  mov rax,[rax]                                 
  bc37f31  mov rcx,rdi                                   
  bc37f34  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc37f3a  lock dec dword ptr [rdi+0xC]                  
  bc37f3e  jne 0xBC37E1D                                 ; -> loc_bc37e1d
  bc37f44  mov rax,[rdi]                                 
  bc37f47  mov rax,[rax+8]                               
  bc37f4b  mov rcx,rdi                                   
  bc37f4e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc37f54  jmp 0xBC37E1D                                 ; -> loc_bc37e1d

loc_bc37f59:  ; from bc37cfe
  bc37f59  mov ecx,0x3D0                                 
  bc37f5e  call 0x9BC830                                 ; -> sub_9bc830
  bc37f63  jmp 0xBC37D04                                 ; -> loc_bc37d04

loc_bc37f68:  ; from bc37da1
  bc37f68  mov ecx,0x3B8                                 
  bc37f6d  call 0x9BC830                                 ; -> sub_9bc830
  bc37f72  jmp 0xBC37DA7                                 ; -> loc_bc37da7
  bc37f77  nop [rax+rax]                                 ; R ret@9bc830+0x0+idx
  bc37f80  mov [rsp+0x10],rdx                            
  bc37f85  push rbp                                      
  bc37f86  push r15                                      
  bc37f88  push r14                                      
  bc37f8a  push r13                                      
  bc37f8c  push r12                                      
  bc37f8e  push rsi                                      
  bc37f8f  push rdi                                      
  bc37f90  push rbx                                      
  bc37f91  sub rsp,0x28                                  
  bc37f95  lea rbp,[rdx+0x50]                            
  bc37f99  lea rcx,[rbp-0x18]                            
  bc37f9d  call 0x7E6D0                                  ; -> sub_7e6d0
  bc37fa2  nop                                           
  bc37fa3  add rsp,0x28                                  
  bc37fa7  pop rbx                                       
  bc37fa8  pop rdi                                       
  bc37fa9  pop rsi                                       
  bc37faa  pop r12                                       
  bc37fac  pop r13                                       
  bc37fae  pop r14                                       
  bc37fb0  pop r15                                       
  bc37fb2  pop rbp                                       
  bc37fb3  ret                                           
  bc37fb4  nop [rax+rax]                                 ; R ret@7e6d0+0x0+idx
  bc37fc0  mov [rsp+0x10],rdx                            
  bc37fc5  push rbp                                      
  bc37fc6  push r15                                      
  bc37fc8  push r14                                      
  bc37fca  push r13                                      
  bc37fcc  push r12                                      
  bc37fce  push rsi                                      
  bc37fcf  push rdi                                      
  bc37fd0  push rbx                                      
  bc37fd1  sub rsp,0x28                                  
  bc37fd5  lea rbp,[rdx+0x50]                            
  bc37fd9  mov rax,[rbp-8]                               
  bc37fdd  mov qword ptr [rax+0x58],0                    
  bc37fe5  add rsp,0x28                                  
  bc37fe9  pop rbx                                       
  bc37fea  pop rdi                                       
  bc37feb  pop rsi                                       
  bc37fec  pop r12                                       
  bc37fee  pop r13                                       
  bc37ff0  pop r14                                       
  bc37ff2  pop r15                                       
  bc37ff4  pop rbp                                       
  bc37ff5  ret                                           
  bc37ff6  nop [rax+rax]                                 
  bc38000  mov [rsp+0x10],rdx                            
  bc38005  push rbp                                      
  bc38006  push r15                                      
  bc38008  push r14                                      
  bc3800a  push r13                                      
  bc3800c  push r12                                      
  bc3800e  push rsi                                      
  bc3800f  push rdi                                      
  bc38010  push rbx                                      
  bc38011  sub rsp,0x28                                  
  bc38015  lea rbp,[rdx+0x50]                            
  bc38019  mov edx,0x3D0                                 
  bc3801e  mov rcx,[rbp-8]                               
  bc38022  call 0xE935700                                ; -> sub_e935700
  bc38027  nop                                           
  bc38028  add rsp,0x28                                  
  bc3802c  pop rbx                                       
  bc3802d  pop rdi                                       
  bc3802e  pop rsi                                       
  bc3802f  pop r12                                       
  bc38031  pop r13                                       
  bc38033  pop r14                                       
  bc38035  pop r15                                       
  bc38037  pop rbp                                       
  bc38038  ret                                           
  bc38039  nop [rax]                                     ; R ret@e935700+0x0
  bc38040  mov [rsp+0x10],rdx                            
  bc38045  push rbp                                      
  bc38046  push r15                                      
  bc38048  push r14                                      
  bc3804a  push r13                                      
  bc3804c  push r12                                      
  bc3804e  push rsi                                      
  bc3804f  push rdi                                      
  bc38050  push rbx                                      
  bc38051  sub rsp,0x28                                  
  bc38055  lea rbp,[rdx+0x50]                            
  bc38059  mov edx,0x3B8                                 
  bc3805e  mov rcx,[rbp-8]                               
  bc38062  call 0xE935700                                ; -> sub_e935700
  bc38067  nop                                           
  bc38068  add rsp,0x28                                  
  bc3806c  pop rbx                                       
  bc3806d  pop rdi                                       
  bc3806e  pop rsi                                       
  bc3806f  pop r12                                       
  bc38071  pop r13                                       
  bc38073  pop r14                                       
  bc38075  pop r15                                       
  bc38077  pop rbp                                       
  bc38078  ret                                           
  bc38079  nop [rax]                                     ; R ret@e935700+0x0
  bc38080  mov [rsp+0x10],rdx                            
  bc38085  push rbp                                      
  bc38086  push r15                                      
  bc38088  push r14                                      
  bc3808a  push r13                                      
  bc3808c  push r12                                      
  bc3808e  push rsi                                      
  bc3808f  push rdi                                      
  bc38090  push rbx                                      
  bc38091  sub rsp,0x28                                  
  bc38095  lea rbp,[rdx+0x50]                            
  bc38099  lea rcx,[rbp-0x18]                            
  bc3809d  call 0x7E6D0                                  ; -> sub_7e6d0
  bc380a2  nop                                           
  bc380a3  add rsp,0x28                                  
  bc380a7  pop rbx                                       
  bc380a8  pop rdi                                       
  bc380a9  pop rsi                                       
  bc380aa  pop r12                                       
  bc380ac  pop r13                                       
  bc380ae  pop r14                                       
  bc380b0  pop r15                                       
  bc380b2  pop rbp                                       
  bc380b3  ret                                           
  bc380b4  int3                                          
  bc380b5  int3                                          
  bc380b6  int3                                          
  bc380b7  int3                                          
  bc380b8  int3                                          
  bc380b9  int3                                          
  bc380ba  int3                                          
  bc380bb  int3                                          
  bc380bc  int3                                          
  bc380bd  int3                                          
  bc380be  int3                                          
  bc380bf  int3                                          
  bc380c0  mov rax,rdx                                   
  bc380c3  lea rcx,[0xF440710]                           ; [data_f440710]
  bc380ca  mov [rdx],rcx                                 
  bc380cd  ret                                           
  bc380ce  int3                                          
  bc380cf  int3                                          
  bc380d0  add rcx,8                                     
  bc380d4  jmp 0xBC04DC0                                 ; -> sub_bc04dc0
  bc380d9  int3                                          
  bc380da  int3                                          
  bc380db  int3                                          
  bc380dc  int3                                          
  bc380dd  int3                                          
  bc380de  int3                                          
  bc380df  int3                                          
  bc380e0  lea rax,[0x127BEDD0]                          ; [data_127bedd0]
  bc380e7  ret                                           
  bc380e8  int3                                          
  bc380e9  int3                                          
  bc380ea  int3                                          
  bc380eb  int3                                          
  bc380ec  int3                                          
  bc380ed  int3                                          
  bc380ee  int3                                          
  bc380ef  int3                                          
  bc380f0  push rsi                                      
  bc380f1  sub rsp,0x30                                  
  bc380f5  mov rsi,rcx                                   
  bc380f8  mov rax,[rcx+0x298]                           
  bc380ff  cmp rax,0x10                                  
  bc38103  jb short 0xBC3813D                            ; -> loc_bc3813d
  bc38105  mov rcx,[rsi+0x280]                           
  bc3810c  lea rdx,[rax+1]                               
  bc38110  cmp rdx,0x1000                                
  bc38117  jb short 0xBC38138                            ; -> loc_bc38138
  bc38119  mov r8,[rcx-8]                                
  bc3811d  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc38121  sub rcx,r8                                    
  bc38124  cmp rcx,0x20                                  
  bc38128  jae 0xBC38209                                 ; -> loc_bc38209
  bc3812e  add rax,0x28                                  
  bc38132  mov rdx,rax                                   
  bc38135  mov rcx,r8                                    

loc_bc38138:  ; from bc38117
  bc38138  call 0xE935700                                ; -> sub_e935700

loc_bc3813d:  ; from bc38103
  bc3813d  mov qword ptr [rsi+0x290],0                   
  bc38148  mov qword ptr [rsi+0x298],0xF                 
  bc38153  mov byte ptr [rsi+0x280],0                    
  bc3815a  mov rcx,[rsi+0x270]                           
  bc38161  test rcx,rcx                                  
  bc38164  je short 0xBC3818B                            ; -> loc_bc3818b
  bc38166  lea rax,[rsi+0x238]                           
  bc3816d  cmp rcx,rax                                   
  bc38170  setne dl                                      
  bc38173  mov rax,[rcx]                                 
  bc38176  mov rax,[rax+0x20]                            
  bc3817a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bc38180  mov qword ptr [rsi+0x270],0                   

loc_bc3818b:  ; from bc38164
  bc3818b  lea rcx,[rsi+0x20]                            
  bc3818f  cmp byte ptr [rsi+0x80],1                     
  bc38196  jne short 0xBC381B1                           ; -> loc_bc381b1
  bc38198  cmp qword ptr [rsi+0x68],0                    
  bc3819d  je short 0xBC381B1                            ; -> loc_bc381b1
  bc3819f  lea rax,[rsi+0x68]                            
  bc381a3  xorps xmm0,xmm0                               
  bc381a6  movups [rax],xmm0                             
  bc381a9  mov qword ptr [rax+0x10],0                    

loc_bc381b1:  ; from bc38196, bc3819d
  bc381b1  call 0x655CEA0                                ; -> sub_655cea0
  bc381b6  mov rax,[rsi+0x18]                            
  bc381ba  cmp rax,0x10                                  
  bc381be  jb short 0xBC381F0                            ; -> loc_bc381f0
  bc381c0  mov rcx,[rsi]                                 
  bc381c3  lea rdx,[rax+1]                               
  bc381c7  cmp rdx,0x1000                                
  bc381ce  jb short 0xBC381EB                            ; -> loc_bc381eb
  bc381d0  mov r8,[rcx-8]                                
  bc381d4  add rcx,0xFFFFFFFFFFFFFFF8                    
  bc381d8  sub rcx,r8                                    
  bc381db  cmp rcx,0x20                                  
  ... (--max 400)
```

## CALLERS
```
  0xbc37320 sub_bc37320 size 0x784
  0xbc81a40 sub_bc81a40 size 0x794
  -- 2 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x2679a0    sub_2679a0        unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x568c420   sub_568c420       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_568c420.cpp;src\client\features\render\native\helpers\sub_568c420.h
  0x5693a80   sub_5693a80       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_5693a80.cpp;src\client\features\render\native\helpers\sub_5693a80.h
  0xbc03e70   sub_bc03e70       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc03e70.cpp;src\client\features\render\native\helpers\sub_bc03e70.h
  0xbc04620   sub_bc04620       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bc04620.cpp;src\client\features\render\native\helpers\sub_bc04620.h
  0xeec6de0   sub_eec6de0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_eec6de0.cpp;src\client\features\render\native\helpers\sub_eec6de0.h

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

