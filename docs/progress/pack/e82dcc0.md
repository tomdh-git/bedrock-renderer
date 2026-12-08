# ctxpack build 0xe82dcc0

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=dossier=e82dcc0.md:a8b0a9f3ee7857836bcd3f91628beadd7362c90515f65163aa2924d82ccb645d,liftsrc=sub_e82dcc0.cpp:b4e85f55a40ba5266a45662575f86cda69f90f4f5bfaaf68e0b857acb51e3982,liftsrc=sub_e82dcc0.h:d734560d3fc4d21fba52966248565c28be0f56f405b730cbdb9361c2980318a2,data=native_functions.tsv:665c3ef66ed910ecd8db681b3b76f45c5af73768c9a847e41a6f1c04b6efd457,data=native_deps.tsv:45093fcd7f190ef8ea568d2b2750930347aba7099cbb09ba54e6c20c7f629a06,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xe82dcc0
  size       : 0x1cf (463 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 1 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xe82dcc0..0xe82de8f)
```
sub_e82dcc0  [0xe82dcc0..0xe82fcc0)  size 0x2000  4 xrefs in
  e82dcc0  push rsi                                      
  e82dcc1  sub rsp,0x50                                  
  e82dcc5  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  e82dccc  xor rax,rsp                                   
  e82dccf  mov [rsp+0x48],rax                            
  e82dcd4  cmp byte ptr [rcx+0x13],1                     ; R a0+0x13
  e82dcd8  movzx eax,word ptr [rcx+0xA]                  ; R a0+0xA
  e82dcdc  movzx ecx,ax                                  
  e82dcdf  mov r9,[rdx+0x30]                             ; R a1+0x30
  e82dce3  jne short 0xE82DD33                           ; -> loc_e82dd33
  e82dce5  cmp ecx,0xFFF                                 
  e82dceb  ja 0xE82DE67                                  ; -> loc_e82de67
  e82dcf1  mov r10d,ecx                                  
  e82dcf4  shr r10d,6                                    
  e82dcf8  mov r11,[rdx+r10*8+0x48]                      ; R a1+0x48+idx
  e82dcfd  mov esi,1                                     
  e82dd02  shl rsi,cl                                    
  e82dd05  bt r11,rcx                                    
  e82dd09  jae 0xE82DD97                                 ; -> loc_e82dd97
  e82dd0f  mov eax,[rdx+rcx*8+0x24C]                     ; R a1+0x24C+idx
  e82dd16  cmp eax,r8d                                   
  e82dd19  jne 0xE82DE03                                 ; -> loc_e82de03
  e82dd1f  cmp r8d,8                                     
  e82dd23  jne 0xE82DE67                                 ; -> loc_e82de67
  e82dd29  mov rax,[rdx+0x38]                            ; R a1+0x38
  e82dd2d  imul rcx,0x78                                 
  e82dd31  jmp short 0xE82DD80                           ; -> loc_e82dd80

loc_e82dd33:  ; from e82dce3
  e82dd33  cmp ecx,0xFFF                                 
  e82dd39  ja 0xE82DE67                                  ; -> loc_e82de67
  e82dd3f  mov r10d,ecx                                  
  e82dd42  shr r10d,6                                    
  e82dd46  mov r11,[rdx+r10*8+0xA258]                    
  e82dd4e  mov esi,1                                     
  e82dd53  shl rsi,cl                                    
  e82dd56  bt r11,rcx                                    
  e82dd5a  jae short 0xE82DDCA                           ; -> loc_e82ddca
  e82dd5c  mov eax,[rdx+rcx*8+0xA45C]                    
  e82dd63  cmp eax,r8d                                   
  e82dd66  jne 0xE82DE15                                 ; -> loc_e82de15
  e82dd6c  cmp r8d,8                                     
  e82dd70  jne 0xE82DE67                                 ; -> loc_e82de67
  e82dd76  mov rax,[rdx+0xA248]                          
  e82dd7d  shl ecx,7                                     

loc_e82dd80:  ; from e82dd31
  e82dd80  mov rax,[rax+rcx]                             
  e82dd84  mov qword ptr [rsp+0x28],2                    
  e82dd8d  mov [rsp+0x30],rax                            
  e82dd92  jmp 0xE82DE4A                                 ; -> loc_e82de4a

loc_e82dd97:  ; from e82dd09
  e82dd97  or r11,rsi                                    
  e82dd9a  mov [rdx+r10*8+0x48],r11                      
  e82dd9f  movzx r9d,word ptr [rdx+0x40]                 
  e82dda4  mov [rdx+r9*2+0x8248],ax                      
  e82ddad  inc r9d                                       
  e82ddb0  mov [rdx+0x40],r9w                            
  e82ddb5  mov [rdx+rcx*8+0x248],r8d                     
  e82ddbd  mov [rdx+rcx*8+0x24C],r8d                     
  e82ddc5  jmp 0xE82DE67                                 ; -> loc_e82de67

loc_e82ddca:  ; from e82dd5a
  e82ddca  or r11,rsi                                    
  e82ddcd  mov [rdx+r10*8+0xA258],r11                    
  e82ddd5  movzx r9d,word ptr [rdx+0xA250]               
  e82dddd  mov [rdx+r9*2+0x12458],ax                     
  e82dde6  inc r9d                                       
  e82dde9  mov [rdx+0xA250],r9w                          
  e82ddf1  mov [rdx+rcx*8+0xA458],r8d                    
  e82ddf9  mov [rdx+rcx*8+0xA45C],r8d                    
  e82de01  jmp short 0xE82DE67                           ; -> loc_e82de67

loc_e82de03:  ; from e82dd19
  e82de03  mov [rdx+rcx*8+0x24C],r8d                     
  e82de0b  mov rdx,[rdx+0x38]                            
  e82de0f  imul rcx,0x78                                 
  e82de13  jmp short 0xE82DE27                           ; -> loc_e82de27

loc_e82de15:  ; from e82dd66
  e82de15  mov [rdx+rcx*8+0xA45C],r8d                    
  e82de1d  mov rdx,[rdx+0xA248]                          
  e82de24  shl ecx,7                                     

loc_e82de27:  ; from e82de13
  e82de27  mov rcx,[rdx+rcx]                             
  e82de2b  mov qword ptr [rsp+0x28],0                    
  e82de34  mov [rsp+0x30],rcx                            
  e82de39  mov dword ptr [rsp+0x38],0xFFFFFFFF           
  e82de41  mov [rsp+0x3C],eax                            
  e82de45  mov [rsp+0x40],r8d                            

loc_e82de4a:  ; from e82dd92
  e82de4a  mov rax,[r9]                                  
  e82de4d  mov rax,[rax+0xD0]                            
  e82de54  lea r8,[rsp+0x28]                             
  e82de59  mov rcx,r9                                    
  e82de5c  mov edx,1                                     
  e82de61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

loc_e82de67:  ; from e82dceb, e82dd23, e82dd39, e82dd70, e82ddc5, e82de01
  e82de67  mov rax,[rsp+0x48]                            
  e82de6c  xor rax,rsp                                   
  e82de6f  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  e82de76  cmp rcx,rax                                   
  e82de79  jne short 0xE82DE81                           ; -> loc_e82de81
  e82de7b  add rsp,0x50                                  
  e82de7f  pop rsi                                       
  e82de80  ret                                           

loc_e82de81:  ; from e82de79
  e82de81  mov rcx,[rsp+0x48]                            
  e82de86  xor rcx,rsp                                   
  e82de89  call 0xE951550                                ; -> sub_e951550
  e82de8e  int3                                          
  e82de8f  int3                                          
  e82de90  push r14                                      
  e82de92  push rsi                                      
  e82de93  push rdi                                      
  e82de94  push rbx                                      
  e82de95  sub rsp,0x48                                  
  e82de99  mov rax,[0x1230A0C0]                          ; [data_1230a0c0]
  e82dea0  xor rax,rsp                                   
  e82dea3  mov [rsp+0x40],rax                            
  e82dea8  movzx r9d,word ptr [rcx+0x124]                
  e82deb0  movzx r10d,word ptr [rcx+0x126]               
  e82deb8  movzx r11d,r10w                               
  e82debc  cmp r9w,r11w                                  
  e82dec0  jae short 0xE82DF3E                           ; -> loc_e82df3e
  e82dec2  movzx eax,r9w                                 
  e82dec6  lea esi,[r9+1]                                
  e82deca  mov [rcx+0x124],si                            
  e82ded1  movzx eax,word ptr [rcx+rax*2+0x128]          
  e82ded9  lea rdi,[rcx+r11*2]                           
  e82dedd  add rdi,0x128                                 
  e82dee4  mov [rdi+rax*2],r9w                           
  e82dee9  mov r9d,esi                                   
  e82deec  cmp eax,0xFFFF                                
  e82def1  je short 0xE82DF3E                            ; -> loc_e82df3e
  e82def3  movzx r9d,word ptr [rcx+0x20]                 
  e82def8  mov [rcx+rax*4+0x26],r9w                      
  e82defe  cmp r9,0xFFFF                                 
  e82df05  je short 0xE82DF28                            ; -> loc_e82df28
  e82df07  movzx r10d,word ptr [rcx+r9*4+0x24]           
  e82df0d  cmp r10,0xFFFF                                
  e82df14  je short 0xE82DF1C                            ; -> loc_e82df1c
  e82df16  mov [rcx+r10*4+0x26],ax                       

loc_e82df1c:  ; from e82df14
  e82df1c  mov [rcx+rax*4+0x24],r10w                     
  e82df22  mov [rcx+r9*4+0x24],ax                        

loc_e82df28:  ; from e82df05
  e82df28  cmp word ptr [rcx+rax*4+0x24],0xFFFF          
  e82df2e  je short 0xE82DF9C                            ; -> loc_e82df9c
  e82df30  cmp word ptr [rcx+rax*4+0x26],0xFFFF          
  e82df36  jne 0xE82E1A5                                 ; -> loc_e82e1a5
  e82df3c  jmp short 0xE82DFAC                           ; -> loc_e82dfac

loc_e82df3e:  ; from e82dec0, e82def1
  e82df3e  movzx eax,word ptr [rcx+0x22]                 
  e82df42  lea rdi,[rcx+0x128]                           
  e82df49  lea r11,[rcx+r11*2]                           
  e82df4d  add r11,0x128                                 
  e82df54  movzx r11d,word ptr [r11+rax*2]               
  e82df59  cmp r11w,r9w                                  
  e82df5d  jae 0xE82E124                                 ; -> loc_e82e124
  e82df63  cmp [rdi+r11*2],ax                            
  e82df68  jne 0xE82E124                                 ; -> loc_e82e124
  e82df6e  movzx r9d,word ptr [rcx+rax*4+0x24]           
  e82df74  cmp r9,0xFFFF                                 
  e82df7b  je short 0xE82DFB5                            ; -> loc_e82dfb5
  e82df7d  movzx r10d,word ptr [rcx+rax*4+0x26]          
  e82df83  mov [rcx+r9*4+0x26],r10w                      
  e82df89  cmp r10w,0xFFFF                               
  e82df8e  je short 0xE82DFC7                            ; -> loc_e82dfc7

loc_e82df90:  ; from e82dfc5
  e82df90  movzx r10d,r10w                               
  e82df94  mov [rcx+r10*4+0x24],r9w                      
  e82df9a  jmp short 0xE82DFCC                           ; -> loc_e82dfcc

loc_e82df9c:  ; from e82df2e
  e82df9c  mov [rcx+0x20],ax                             
  e82dfa0  cmp word ptr [rcx+rax*4+0x26],0xFFFF          
  e82dfa6  jne 0xE82E1A5                                 ; -> loc_e82e1a5

loc_e82dfac:  ; from e82df3c
  e82dfac  mov [rcx+0x22],ax                             
  e82dfb0  jmp 0xE82E1A5                                 ; -> loc_e82e1a5

loc_e82dfb5:  ; from e82df7b
  e82dfb5  movzx r10d,word ptr [rcx+rax*4+0x26]          
  e82dfbb  mov [rcx+0x20],r10w                           
  e82dfc0  cmp r10w,0xFFFF                               
  e82dfc5  jne short 0xE82DF90                           ; -> loc_e82df90

loc_e82dfc7:  ; from e82df8e
  e82dfc7  mov [rcx+0x22],r9w                            

loc_e82dfcc:  ; from e82df9a
  e82dfcc  mov dword ptr [rcx+rax*4+0x24],0xFFFFFFFF     
  e82dfd4  movzx r9d,word ptr [rcx+0x126]                
  e82dfdc  lea r9,[rdi+r9*2]                             
  e82dfe0  movzx r10d,word ptr [r9+rax*2]                
  e82dfe5  mov r11d,[rcx+0x124]                          
  e82dfec  dec r11d                                      
  e82dfef  mov [rcx+0x124],r11w                          
  e82dff7  movzx r11d,r11w                               
  e82dffb  movzx esi,word ptr [rcx+r11*2+0x128]          
  e82e004  mov [rcx+r11*2+0x128],ax                      
  e82e00d  mov [r9+rsi*2],r10w                           
  e82e012  mov [rcx+r10*2+0x128],si                      
  e82e01b  shl eax,5                                     
  e82e01e  mov r10,[rcx+8]                               
  e82e022  mov r11,[rcx+0x10]                            
  e82e026  sub r11,r10                                   
  e82e029  shr r11,3                                     
  e82e02d  mov r9,[rcx+rax+0x228]                        
  e82e035  movsx rax,r9b                                 
  e82e039  mov esi,r9d                                   
  e82e03c  shr esi,8                                     
  e82e03f  movsx rsi,sil                                 
  e82e043  imul rax,0x1003F                              
  e82e04a  add rax,rsi                                   
  e82e04d  mov esi,r9d                                   
  e82e050  shr esi,0x10                                  
  e82e053  movsx rsi,sil                                 
  e82e057  imul rax,0x1003F                              
  e82e05e  add rax,rsi                                   
  e82e061  mov esi,r9d                                   
  e82e064  shr esi,0x18                                  
  e82e067  movsx rsi,sil                                 
  e82e06b  imul rax,0x1003F                              
  e82e072  add rax,rsi                                   
  e82e075  mov rsi,r9                                    
  e82e078  shr rsi,0x20                                  
  e82e07c  movsx rsi,sil                                 
  e82e080  imul rax,0x1003F                              
  e82e087  add rax,rsi                                   
  e82e08a  mov rsi,r9                                    
  e82e08d  shr rsi,0x28                                  
  e82e091  movsx rsi,sil                                 
  e82e095  imul rax,0x1003F                              
  e82e09c  add rax,rsi                                   
  e82e09f  mov rsi,r9                                    
  e82e0a2  shr rsi,0x30                                  
  e82e0a6  movsx rsi,sil                                 
  e82e0aa  imul rax,0x1003F                              
  e82e0b1  add rax,rsi                                   
  e82e0b4  mov rsi,r9                                    
  e82e0b7  sar rsi,0x38                                  
  e82e0bb  imul rax,0x1003F                              
  e82e0c2  add rax,rsi                                   
  e82e0c5  add r11,0xFFFFFFFFFFFFFFFE                    
  e82e0c9  and r11,rax                                   
  e82e0cc  mov rax,[r10+r11*8]                           
  e82e0d0  mov r10,[r10+r11*8+8]                         
  e82e0d5  cmp rax,r10                                   
  e82e0d8  je short 0xE82E0F8                            ; -> loc_e82e0f8
  e82e0da  nop [rax+rax]                                 

loc_e82e0e0:  ; from e82e0ec
  e82e0e0  cmp [rax],r9                                  
  e82e0e3  je short 0xE82E0F0                            ; -> loc_e82e0f0
  e82e0e5  mov rax,[rax+0x10]                            
  e82e0e9  cmp rax,r10                                   
  e82e0ec  jne short 0xE82E0E0                           ; -> loc_e82e0e0
  e82e0ee  xor eax,eax                                   

loc_e82e0f0:  ; from e82e0e3
  e82e0f0  mov rbx,r8                                    
  e82e0f3  mov r14,rdx                                   
  e82e0f6  jmp short 0xE82E100                           ; -> loc_e82e100

loc_e82e0f8:  ; from e82e0d8
  e82e0f8  mov rbx,r8                                    
  e82e0fb  mov r14,rdx                                   
  e82e0fe  xor eax,eax                                   

loc_e82e100:  ; from e82e0f6
  e82e100  mov rsi,rcx                                   
  e82e103  mov rdx,rax                                   
  e82e106  call 0xE806410                                ; -> sub_e806410
  e82e10b  mov rcx,rsi                                   
  e82e10e  movzx r9d,word ptr [rsi+0x124]                
  e82e116  movzx r10d,word ptr [rsi+0x126]               
  e82e11e  mov rdx,r14                                   
  e82e121  mov r8,rbx                                    

loc_e82e124:  ; from e82df5d, e82df68
  e82e124  mov ax,0xFFFF                                 
  e82e128  cmp r9w,r10w                                  
  e82e12c  jae short 0xE82E1A5                           ; -> loc_e82e1a5
  e82e12e  lea r11d,[r9+1]                               
  e82e132  mov [rcx+0x124],r11w                          
  e82e13a  movzx r11d,r9w                                
  e82e13e  movzx r11d,word ptr [rcx+r11*2+0x128]         
  e82e147  movzx r10d,r10w                               
  e82e14b  lea r10,[rdi+r10*2]                           
  e82e14f  mov [r10+r11*2],r9w                           
  e82e154  cmp r11d,0xFFFF                               
  e82e15b  je short 0xE82E1A5                            ; -> loc_e82e1a5
  e82e15d  movzx eax,word ptr [rcx+0x20]                 
  e82e161  mov [rcx+r11*4+0x26],ax                       
  e82e167  cmp rax,0xFFFF                                
  e82e16d  je short 0xE82E190                            ; -> loc_e82e190
  e82e16f  movzx r9d,word ptr [rcx+rax*4+0x24]           
  e82e175  cmp r9,0xFFFF                                 
  e82e17c  je short 0xE82E184                            ; -> loc_e82e184
  e82e17e  mov [rcx+r9*4+0x26],r11w                      

loc_e82e184:  ; from e82e17c
  e82e184  mov [rcx+r11*4+0x24],r9w                      
  e82e18a  mov [rcx+rax*4+0x24],r11w                     

loc_e82e190:  ; from e82e16d
  e82e190  cmp word ptr [rcx+r11*4+0x24],0xFFFF          
  e82e197  je short 0xE82E206                            ; -> loc_e82e206
  e82e199  cmp word ptr [rcx+r11*4+0x26],0xFFFF          
  e82e1a0  je short 0xE82E214                            ; -> loc_e82e214

loc_e82e1a2:  ; from e82e212, e82e219
  e82e1a2  mov eax,r11d                                  

loc_e82e1a5:  ; from e82df36, e82dfa6, e82dfb0, e82e12c, e82e15b
  e82e1a5  movzx eax,ax                                  
  e82e1a8  mov r9d,eax                                   
  e82e1ab  shl r9d,5                                     
  e82e1af  mov [rcx+r9+0x228],rdx                        
  e82e1b7  movups xmm0,[r8]                              
  e82e1bb  movups [rcx+r9+0x230],xmm0                    
  e82e1c4  mov word ptr [rcx+r9+0x240],0                 
  e82e1cf  mov [rsp+0x30],rdx                            
  e82e1d4  mov [rsp+0x38],ax                             
  e82e1d9  lea rdx,[rsp+0x20]                            
  e82e1de  lea r8,[rsp+0x30]                             
  e82e1e3  call 0xE805E50                                ; -> sub_e805e50
  e82e1e8  mov rax,[rsp+0x40]                            
  e82e1ed  xor rax,rsp                                   
  e82e1f0  mov rcx,[0x1230A0C0]                          ; [data_1230a0c0]
  e82e1f7  cmp rcx,rax                                   
  e82e1fa  jne short 0xE82E21B                           ; -> loc_e82e21b
  e82e1fc  add rsp,0x48                                  
  e82e200  pop rbx                                       
  e82e201  pop rdi                                       
  e82e202  pop rsi                                       
  e82e203  pop r14                                       
  e82e205  ret                                           

loc_e82e206:  ; from e82e197
  e82e206  mov [rcx+0x20],r11w                           
  e82e20b  cmp word ptr [rcx+r11*4+0x26],0xFFFF          
  e82e212  jne short 0xE82E1A2                           ; -> loc_e82e1a2

loc_e82e214:  ; from e82e1a0
  e82e214  mov [rcx+0x22],r11w                           
  e82e219  jmp short 0xE82E1A2                           ; -> loc_e82e1a2

loc_e82e21b:  ; from e82e1fa
  e82e21b  mov rcx,[rsp+0x40]                            
  e82e220  xor rcx,rsp                                   
  e82e223  call 0xE951550                                ; -> sub_e951550
  e82e228  int3                                          
  e82e229  int3                                          
  e82e22a  int3                                          
  e82e22b  int3                                          
  e82e22c  int3                                          
  e82e22d  int3                                          
  e82e22e  int3                                          
  e82e22f  int3                                          
  e82e230  push rbp                                      
  e82e231  push r15                                      
  e82e233  push r14                                      
  e82e235  push r13                                      
  e82e237  push r12                                      
  e82e239  push rsi                                      
  e82e23a  push rdi                                      
  e82e23b  push rbx                                      
  e82e23c  mov eax,0x1778                                
  e82e241  call 0xE9E7970                                ; -> sub_e9e7970
  e82e246  sub rsp,rax                                   
  e82e249  lea rbp,[rsp+0x80]                            
  e82e251  movapd [rbp+0x16E0],xmm7                      
  e82e259  movapd [rbp+0x16D0],xmm6                      
  e82e261  mov qword ptr [rbp+0x16C8],0xFFFFFFFFFFFFFFFE 
  e82e26c  mov [rbp+0x16A8],rdx                          
  e82e273  cmp dword ptr [rcx+0x19F88],5                 
  e82e27a  jl 0xE832CEE                                  ; -> sub_e832cee
  e82e280  mov rdi,rcx                                   
  e82e283  cmp qword ptr [rcx+0x2D8],0                   
  e82e28b  je short 0xE82E2B5                            ; -> loc_e82e2b5
  e82e28d  add rdx,0xDC5808                              
  e82e294  mov rax,[rdi]                                 
  e82e297  mov rax,[rax+0x1E0]                           
  e82e29e  mov rcx,rdi                                   
  e82e2a1  mov rsi,r9                                    
  e82e2a4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  e82e2aa  mov r9,rsi                                    
  e82e2ad  test al,al                                    
  e82e2af  jne 0xE832CEE                                 ; -> sub_e832cee

loc_e82e2b5:  ; from e82e28b
  e82e2b5  mov eax,[0x12BB4948]                          ; [data_12bb4948]
  e82e2bb  mov ecx,[0x128767C8]                          ; [data_128767c8]
  e82e2c1  mov rdx,gs:[0x58]                             
  e82e2ca  mov rcx,[rdx+rcx*8]                           
  e82e2ce  cmp eax,[rcx+4]                               
  e82e2d4  mov [rbp+0x16C0],rdi                          
  e82e2db  jg 0xE832D54                                  ; -> sub_e832d54
  e82e2e1  mov eax,[0x12BB4958]                          ; [data_12bb4958]
  e82e2e7  mov ecx,[0x128767C8]                          ; [data_128767c8]
  e82e2ed  mov rdx,gs:[0x58]                             
  e82e2f6  mov rcx,[rdx+rcx*8]                           
  e82e2fa  cmp eax,[rcx+4]                               
  e82e300  jg 0xE832DA4                                  ; -> sub_e832da4
  e82e306  mov [rbp+0x1518],r9                           
  e82e30d  mov eax,[0x12BB4968]                          ; [data_12bb4968]
  e82e313  mov ecx,[0x128767C8]                          ; [data_128767c8]
  e82e319  mov rdx,gs:[0x58]                             
  e82e322  mov rcx,[rdx+rcx*8]                           
  e82e326  cmp eax,[rcx+4]                               
  e82e32c  jg 0xE832DEF                                  ; -> sub_e832def
  e82e332  call 0xEBDB740                                ; -> sub_ebdb740
  e82e337  mov [rbp+0x15D8],rax                          
  e82e33e  lea rcx,[rdi+0x410]                           
  e82e345  mov rsi,[rbp+0x16A8]                          
  e82e34c  mov r9d,[rsi+0xE746D8]                        
  e82e353  mov rdx,[rdi+0x19F58]                         
  e82e35a  mov [rbp+0x1520],rcx                          
  e82e361  mov r8d,0x100                                 
  e82e367  call 0xE81D660                                ; -> sub_e81d660
  e82e36c  mov [rbp+0x161C],eax                          
  e82e372  cmp dword ptr [rsi+0xDC57F0],0                
  e82e379  je 0xE82E569                                  ; -> loc_e82e569
  e82e37f  mov rsi,[rsi+0xDC57F8]                        
  e82e386  movzx ecx,word ptr [rsi+0x10]                 
  e82e38a  cmp rcx,0xFFF                                 
  e82e391  ja 0xE82E468                                  ; -> loc_e82e468
  e82e397  mov rax,[rbp+0x16C0]                          
  e82e39e  mov rax,[rax+0x19F58]                         
  e82e3a5  mov edx,ecx                                   
  e82e3a7  shr edx,6                                     
  e82e3aa  mov r8,[rax+rdx*8+0x48]                       
  e82e3af  mov r9d,1                                     
  e82e3b5  shl r9,cl                                     
  e82e3b8  bt r8,rcx                                     
  e82e3bc  jae short 0xE82E43C                           ; -> loc_e82e43c
  e82e3be  mov r8d,[rax+rcx*8+0x24C]                     
  e82e3c6  cmp r8d,0x400                                 
  e82e3cd  je 0xE82E468                                  ; -> loc_e82e468
  e82e3d3  mov rdx,[rax+0x30]                            
  e82e3d7  mov dword ptr [rax+rcx*8+0x24C],0x400         
  e82e3e2  mov rax,[rax+0x38]                            
  e82e3e6  imul rcx,0x78                                 
  e82e3ea  mov rax,[rax+rcx]                             
  e82e3ee  mov qword ptr [rbp+0x7E0],0                   
  e82e3f9  mov [rbp+0x7E8],rax                           
  e82e400  mov dword ptr [rbp+0x7F0],0xFFFFFFFF          
  e82e40a  mov [rbp+0x7F4],r8d                           
  e82e411  mov dword ptr [rbp+0x7F8],0x400               
  e82e41b  mov rax,[rdx]                                 
  e82e41e  mov rax,[rax+0xD0]                            
  ... (--max 400)
```

## CALLERS
```
  0xe821120 sub_e821120 size 0xc3c3
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0xe951550   sub_e951550       unknown     [open]     [proven]  boundary=crt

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
  - UNRESOLVED CALL: none (0xe951550 boundary crt via native::boundary::sub_e951550; 0xeec6d80 lift via forward-declared native::sub_eec6d80; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e870630.md)
  - UNRESOLVED CALL: none (0xe951550 boundary crt; 0xeec6d80 lift forward-declared; 0xF9A7480 indirect slot read-at-call-time per hard rule) (from docs\progress\oc_U-EX2.e874e20.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

