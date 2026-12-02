# ctxpack build 0xbbbcb20

STAMP exe=758bacdeef3ede55d45da4418bf0fcdc319dd9992cda79d50560d9a08536f9d8 inputs=data=native_functions.tsv:330fcfc5858b150e4d50df2fb0aabc1ee4ef4ea305c0df15d8dee5692b284798,data=native_deps.tsv:b3a91b38f2cafd1caedb3a054b176fe821cbb99a2810ec24b31b26d78dd2ccb8,data=native_boundary.tsv:83cdbd0da09c10682851461dbd2d173730035e464cc1c8a257be9f61099b20a4,data=native_boundary_candidates.tsv:b2db6e93be378325c9c8b370ea57463e6e4d762ef5f0a1cae81562abc4635b8c,data=ctx_facts.tsv:d2352cf1ceb26c34830b966be082a5e21a28f989c09fa2d4ecdfb97458b56aab,data=ctx_deadends.md:298967a276b4b7e4454961297c117289bf5ed3fcdf45c3240615fc10ed423c83

## HEADER
  rva        : 0xbbbcb20
  size       : 0x711 (1809 bytes)
  depth      : 
  D-rank     : [open] (not derivable from static data)
  callees    : 9 (direct), depth 1
  callers    : 1

## EXACT LISTING (0xbbbcb20..0xbbbd231)
```
sub_bbbcb20  [0xbbbcb20..0xbbbeb20)  size 0x2000  1 xrefs in
  bbbcb20  push rbp                                      
  bbbcb21  push r15                                      
  bbbcb23  push r14                                      
  bbbcb25  push r13                                      
  bbbcb27  push r12                                      
  bbbcb29  push rsi                                      
  bbbcb2a  push rdi                                      
  bbbcb2b  push rbx                                      
  bbbcb2c  sub rsp,0x288                                 
  bbbcb33  lea rbp,[rsp+0x80]                            
  bbbcb3b  movaps [rbp+0x1F0],xmm6                       
  bbbcb42  mov qword ptr [rbp+0x1E8],0xFFFFFFFFFFFFFFFE  
  bbbcb4d  mov rbx,r9                                    
  bbbcb50  mov r14,r8                                    
  bbbcb53  mov rsi,rdx                                   
  bbbcb56  mov rdi,rcx                                   
  bbbcb59  mov eax,[0x12ADF1C0]                          ; [data_12adf1c0]
  bbbcb5f  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bbbcb65  mov rdx,gs:[0x58]                             
  bbbcb6e  mov rcx,[rdx+rcx*8]                           
  bbbcb72  cmp eax,[rcx+4]                               
  bbbcb78  jg 0xBBBCFD0                                  ; -> loc_bbbcfd0

loc_bbbcb7e:  ; from bbbcfe3, bbbd196
  bbbcb7e  mov eax,[0x12ADF1D0]                          ; [data_12adf1d0]
  bbbcb84  mov ecx,[0x128767C8]                          ; [data_128767c8]
  bbbcb8a  mov rdx,gs:[0x58]                             
  bbbcb93  mov rcx,[rdx+rcx*8]                           
  bbbcb97  cmp eax,[rcx+4]                               
  bbbcb9d  jg 0xBBBD042                                  ; -> loc_bbbd042

loc_bbbcba3:  ; from bbbd055, bbbd22c
  bbbcba3  mov rax,[rbp+0x280]                           
  bbbcbaa  mov rcx,[rbp+0x278]                           
  bbbcbb1  mov r12,[rax+8]                               
  bbbcbb5  movss xmm0,[rcx+0xEC]                         
  bbbcbbd  movsx eax,byte ptr [rcx+0xF9]                 
  bbbcbc4  cvtsi2ss xmm1,eax                             
  bbbcbc8  movss [rbp+0x1B0],xmm0                        
  bbbcbd0  movss [rbp+0x1B4],xmm1                        
  bbbcbd8  mov qword ptr [rbp+0x1B8],0                   
  bbbcbe3  mov qword ptr [rbp+0x160],1                   
  bbbcbee  lea r15,[rbp+0x1B0]                           
  bbbcbf5  mov [rbp+0x168],r15                           
  bbbcbfc  mov rax,[rbx+0x38]                            ; R a3+0x38
  bbbcc00  movzx r8d,word ptr [rbx+0x42]                 ; R a3+0x42
  bbbcc05  mov ecx,r8d                                   
  bbbcc08  shl ecx,4                                     
  bbbcc0b  mov rdx,rax                                   
  bbbcc0e  test r8d,r8d                                  
  bbbcc11  je short 0xBBBCC35                            ; -> loc_bbbcc35
  bbbcc13  mov r8,[0x12ADF1C8]                           ; [data_12adf1c8]
  bbbcc1a  mov r9,rcx                                    
  bbbcc1d  mov rdx,rax                                   

loc_bbbcc20:  ; from bbbcc31
  bbbcc20  mov r10,[rdx]                                 ; R *(a3+0x38)+0x0
  bbbcc23  cmp [r10+0x28],r8                             ; R *(*(a3+0x38)+0x0)+0x28
  bbbcc27  je short 0xBBBCC35                            ; -> loc_bbbcc35
  bbbcc29  add rdx,0x10                                  
  bbbcc2d  add r9,0xFFFFFFFFFFFFFFF0                     
  bbbcc31  jne short 0xBBBCC20                           ; -> loc_bbbcc20
  bbbcc33  jmp short 0xBBBCC67                           ; -> loc_bbbcc67

loc_bbbcc35:  ; from bbbcc11, bbbcc27
  bbbcc35  add rcx,rax                                   
  bbbcc38  cmp rdx,rcx                                   
  bbbcc3b  jae short 0xBBBCC67                           ; -> loc_bbbcc67
  bbbcc3d  lea rcx,[rbx+8]                               
  bbbcc41  sub edx,eax                                   
  bbbcc43  shr edx,4                                     
  bbbcc46  mov [rbp+0x190],dx                            
  bbbcc4d  mov byte ptr [rbp+0x192],1                    
  bbbcc54  lea rdx,[rbp+0x190]                           
  bbbcc5b  lea r8,[rbp+0x160]                            
  bbbcc62  call 0x5679DB0                                ; -> sub_5679db0

loc_bbbcc67:  ; from bbbcc33, bbbcc3b
  bbbcc67  mov qword ptr [rbp+0x158],0                   
  bbbcc72  mov qword ptr [rbp+0x152],0                   
  bbbcc7d  mov r13,[r14]                                 
  bbbcc80  mov rax,[0x12ADF1B8]                          ; [data_12adf1b8]
  bbbcc87  mov [rbp+0x160],rax                           
  bbbcc8e  mov word ptr [rbp+0x168],0                    
  bbbcc97  mov dword ptr [rbp+0x16C],0                   
  bbbcca1  mov byte ptr [rbp+0x170],0                    
  bbbcca8  mov [rbp+0x178],r12                           
  bbbccaf  mov byte ptr [rbp+0x182],0                    
  bbbccb6  mov qword ptr [rbp+0x198],0                   
  bbbccc1  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  bbbccc8  mov rax,[rcx]                                 
  bbbcccb  mov rax,[rax+8]                               
  bbbcccf  mov edx,0x20                                  
  bbbccd4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  bbbccda  test rax,rax                                  
  bbbccdd  je 0xBBBCFBB                                  ; -> loc_bbbcfbb

loc_bbbcce3:  ; from bbbcfcb
  bbbcce3  mov [rbp+0x190],rax                           
  bbbccea  mov qword ptr [rbp+0x1A0],0x1A                
  bbbccf5  mov qword ptr [rbp+0x1A8],0x1F                
  bbbcd00  movups xmm0,[0xF5C5E6C]                       ; [data_f5c5e6c] "PostProcessPhase"
  bbbcd07  movups [rax+0xA],xmm0                         
  bbbcd0b  movups xmm0,[0xF5C5E62]                       ; [data_f5c5e62] "GammaColorPostProcessPhase"
  bbbcd12  movups [rax],xmm0                             
  bbbcd15  mov byte ptr [rax+0x1A],0                     
  bbbcd19  lea rcx,[rbp+0x1B8]                           
  bbbcd20  xorps xmm6,xmm6                               
  bbbcd23  movaps [rbp+0x1C0],xmm6                       
  bbbcd2a  movaps [rbp+0x1B0],xmm6                       
  bbbcd31  mov qword ptr [rbp+0x1D0],0xF                 
  bbbcd3c  mov qword ptr [rbp+0x1D8],0                   
  bbbcd47  lea r9,[0xF547EEF]                            ; [data_f547eef] "ColorPostProcess"
  bbbcd4e  mov edx,0x10                                  
  bbbcd53  call 0x9D6D0                                  ; -> sub_9d6d0
  bbbcd58  nop                                           
  bbbcd59  mov rax,[rbp+0x288]                           
  bbbcd60  mov rcx,0x16D95E79CDB26A8F                    
  bbbcd6a  mov [rbp+0x1B0],rcx                           
  bbbcd71  mov rcx,[r14]                                 
  bbbcd74  mov [rbp+0x188],rcx                           
  bbbcd7b  mov dword ptr [rbp-0x34],0x3F800000           
  bbbcd82  movups [rbp-0x30],xmm6                        
  bbbcd86  mov dword ptr [rbp-0x20],0x3F800000           
  bbbcd8d  movups [rbp-0x1C],xmm6                        
  bbbcd91  mov dword ptr [rbp-0xC],0x3F800000            
  bbbcd98  movups [rbp-8],xmm6                           
  bbbcd9c  movsd xmm0,[0xEFD3400]                        ; [data_efd3400]
  bbbcda4  movsd [rbp+8],xmm0                            
  bbbcda9  movups [rbp+0x10],xmm6                        
  bbbcdad  mov dword ptr [rbp+0x20],0x3F800000           
  bbbcdb4  movups [rbp+0x24],xmm6                        
  bbbcdb8  mov dword ptr [rbp+0x34],0x3F800000           
  bbbcdbf  movups [rbp+0x38],xmm6                        
  bbbcdc3  mov dword ptr [rbp+0x48],0x3F800000           
  bbbcdca  mov [rbp+0x4C],r13                            
  bbbcdce  mov [rbp+0x54],r13                            
  bbbcdd2  mov rcx,0x3F80000000000001                    
  bbbcddc  mov [rbp+0x5C],rcx                            
  bbbcde0  movups [rbp+0x64],xmm6                        
  bbbcde4  mov dword ptr [rbp+0x74],0x3F800000           
  bbbcdeb  movups [rbp+0x78],xmm6                        
  bbbcdef  mov dword ptr [rbp+0x88],0x3F800000           
  bbbcdf9  movups [rbp+0x8C],xmm6                        
  bbbce00  movsd [rbp+0x9C],xmm0                         
  bbbce08  movups [rbp+0xA4],xmm6                        
  bbbce0f  mov dword ptr [rbp+0xB4],0x3F800000           
  bbbce19  movups [rbp+0xB8],xmm6                        
  bbbce20  mov dword ptr [rbp+0xC8],0x3F800000           
  bbbce2a  movups [rbp+0xCC],xmm6                        
  bbbce31  mov dword ptr [rbp+0xDC],0x3F800000           
  bbbce3b  movups [rbp+0xE0],xmm6                        
  bbbce42  mov dword ptr [rbp+0xF0],0                    
  bbbce4c  mov byte ptr [rbp+0xF4],7                     
  bbbce53  mov dword ptr [rbp+0xF8],0                    
  bbbce5d  mov word ptr [rbp+0xFC],0                     
  bbbce66  mov byte ptr [rbp+0xFE],2                     
  bbbce6d  mov dword ptr [rbp+0x100],0                   
  bbbce77  mov byte ptr [rbp+0x104],0                    
  bbbce7e  movups [rbp+0x108],xmm6                       
  bbbce85  movups [rbp+0x114],xmm6                       
  bbbce8c  mov byte ptr [rbp+0x124],8                    
  bbbce93  mov qword ptr [rbp+0x128],0                   
  bbbce9e  mov dword ptr [rbp+0x130],0                   
  bbbcea8  mov byte ptr [rbp+0x134],8                    
  bbbceaf  movups xmm0,[rbp+0x14F]                       
  bbbceb6  movups [rbp+0x135],xmm0                       
  bbbcebd  movzx ecx,byte ptr [rbp+0x15F]                
  bbbcec4  mov [rbp+0x145],cl                            
  bbbceca  mov byte ptr [rbp+0x146],0xFF                 
  bbbced1  mov byte ptr [rbp+0x148],1                    
  bbbced8  lea rcx,[rbp+0x160]                           
  bbbcedf  mov [rsp+0x40],rcx                            
  bbbcee4  mov [rsp+0x38],rax                            
  bbbcee9  mov [rsp+0x30],rbx                            
  bbbceee  lea rax,[rbp+0x190]                           
  bbbcef5  mov [rsp+0x28],rax                            
  bbbcefa  mov [rsp+0x20],r15                            
  bbbceff  lea rdx,[rbp-0x34]                            
  bbbcf03  lea r9,[rbp+0x188]                            
  bbbcf0a  mov rcx,rdi                                   
  bbbcf0d  mov r8,rsi                                    
  bbbcf10  call 0xBBBD3D0                                ; -> sub_bbbd3d0
  bbbcf15  nop                                           
  bbbcf16  mov rax,[rbp+0x1D0]                           
  bbbcf1d  cmp rax,0x10                                  
  bbbcf21  jb short 0xBBBCF5B                            ; -> loc_bbbcf5b
  bbbcf23  mov rcx,[rbp+0x1B8]                           
  bbbcf2a  lea rdx,[rax+1]                               
  bbbcf2e  cmp rdx,0x1000                                
  bbbcf35  jb short 0xBBBCF56                            ; -> loc_bbbcf56
  bbbcf37  mov r8,[rcx-8]                                
  bbbcf3b  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbbcf3f  sub rcx,r8                                    
  bbbcf42  cmp rcx,0x20                                  
  bbbcf46  jae 0xBBBD0BB                                 ; -> loc_bbbd0bb
  bbbcf4c  add rax,0x28                                  
  bbbcf50  mov rdx,rax                                   
  bbbcf53  mov rcx,r8                                    

loc_bbbcf56:  ; from bbbcf35
  bbbcf56  call 0xE935700                                ; -> sub_e935700

loc_bbbcf5b:  ; from bbbcf21
  bbbcf5b  mov rax,[rbp+0x1A8]                           
  bbbcf62  cmp rax,0x10                                  
  bbbcf66  jb short 0xBBBCFA0                            ; -> loc_bbbcfa0
  bbbcf68  mov rcx,[rbp+0x190]                           
  bbbcf6f  lea rdx,[rax+1]                               
  bbbcf73  cmp rdx,0x1000                                
  bbbcf7a  jb short 0xBBBCF9B                            ; -> loc_bbbcf9b
  bbbcf7c  mov r8,[rcx-8]                                
  bbbcf80  add rcx,0xFFFFFFFFFFFFFFF8                    
  bbbcf84  sub rcx,r8                                    
  bbbcf87  cmp rcx,0x20                                  
  bbbcf8b  jae 0xBBBD0BB                                 ; -> loc_bbbd0bb
  bbbcf91  add rax,0x28                                  
  bbbcf95  mov rdx,rax                                   
  bbbcf98  mov rcx,r8                                    

loc_bbbcf9b:  ; from bbbcf7a
  bbbcf9b  call 0xE935700                                ; -> sub_e935700

loc_bbbcfa0:  ; from bbbcf66
  bbbcfa0  movaps xmm6,[rbp+0x1F0]                       
  bbbcfa7  add rsp,0x288                                 
  bbbcfae  pop rbx                                       
  bbbcfaf  pop rdi                                       
  bbbcfb0  pop rsi                                       
  bbbcfb1  pop r12                                       
  bbbcfb3  pop r13                                       
  bbbcfb5  pop r14                                       
  bbbcfb7  pop r15                                       
  bbbcfb9  pop rbp                                       
  bbbcfba  ret                                           

loc_bbbcfbb:  ; from bbbccdd
  bbbcfbb  mov ecx,0x20                                  
  bbbcfc0  mov r12,rax                                   
  bbbcfc3  call 0x9BC830                                 ; -> sub_9bc830
  bbbcfc8  mov rax,r12                                   
  bbbcfcb  jmp 0xBBBCCE3                                 ; -> loc_bbbcce3

loc_bbbcfd0:  ; from bbbcb78
  bbbcfd0  lea rcx,[0x12ADF1C0]                          ; [data_12adf1c0]
  bbbcfd7  call 0xE938CB0                                ; -> sub_e938cb0
  bbbcfdc  cmp dword ptr [0x12ADF1C0],0xFFFFFFFF         ; [data_12adf1c0]
  bbbcfe3  jne 0xBBBCB7E                                 ; -> loc_bbbcb7e
  bbbcfe9  lea rdx,[0xF5C6CEB]                           ; [data_f5c6ceb] "ColorTexture"
  bbbcff0  lea r15,[rbp+0x1B0]                           
  bbbcff7  mov rcx,r15                                   
  bbbcffa  call 0x79580                                  ; -> sub_79580
  bbbcfff  nop                                           
  bbbd000  mov rdx,[rbp+0x1C0]                           
  bbbd007  cmp qword ptr [rbp+0x1C8],0x10                
  bbbd00f  jb short 0xBBBD018                            ; -> loc_bbbd018
  bbbd011  mov r15,[rbp+0x1B0]                           

loc_bbbd018:  ; from bbbd00f
  bbbd018  test rdx,rdx                                  
  bbbd01b  je 0xBBBD0D4                                  ; -> loc_bbbd0d4
  bbbd021  mov eax,edx                                   
  bbbd023  and eax,3                                     
  bbbd026  cmp rdx,4                                     
  bbbd02a  jae 0xBBBD0F2                                 ; -> loc_bbbd0f2
  bbbd030  mov rcx,0xCBF29CE484222325                    
  bbbd03a  xor r8d,r8d                                   
  bbbd03d  jmp 0xBBBD14E                                 ; -> loc_bbbd14e

loc_bbbd042:  ; from bbbcb9d
  bbbd042  lea rcx,[0x12ADF1D0]                          ; [data_12adf1d0]
  bbbd049  call 0xE938CB0                                ; -> sub_e938cb0
  bbbd04e  cmp dword ptr [0x12ADF1D0],0xFFFFFFFF         ; [data_12adf1d0]
  bbbd055  jne 0xBBBCBA3                                 ; -> loc_bbbcba3
  bbbd05b  lea rdx,[0xF605A7B]                           ; [data_f605a7b] "ColorGrading_Misc"
  bbbd062  lea r15,[rbp+0x1B0]                           
  bbbd069  mov rcx,r15                                   
  bbbd06c  call 0x79580                                  ; -> sub_79580
  bbbd071  nop                                           
  bbbd072  mov r8,[rbp+0x1C0]                            
  bbbd079  cmp qword ptr [rbp+0x1C8],0x10                
  bbbd081  jb short 0xBBBD08A                            ; -> loc_bbbd08a
  bbbd083  mov r15,[rbp+0x1B0]                           

loc_bbbd08a:  ; from bbbd081
  bbbd08a  test r8,r8                                    
  bbbd08d  je short 0xBBBD0E3                            ; -> loc_bbbd0e3
  bbbd08f  mov eax,r8d                                   
  bbbd092  and eax,3                                     
  bbbd095  mov rcx,0x100000001B3                         
  bbbd09f  cmp r8,4                                      
  bbbd0a3  jae 0xBBBD19B                                 ; -> loc_bbbd19b
  bbbd0a9  mov rdx,0xCBF29CE484222325                    
  bbbd0b3  xor r9d,r9d                                   
  bbbd0b6  jmp 0xBBBD1ED                                 ; -> loc_bbbd1ed

loc_bbbd0bb:  ; from bbbcf46, bbbcf8b
  bbbd0bb  mov qword ptr [rsp+0x20],0                    
  bbbd0c4  xor ecx,ecx                                   
  bbbd0c6  xor edx,edx                                   
  bbbd0c8  xor r8d,r8d                                   
  bbbd0cb  xor r9d,r9d                                   
  bbbd0ce  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]

loc_bbbd0d4:  ; from bbbd01b
  bbbd0d4  mov rcx,0xCBF29CE484222325                    
  bbbd0de  jmp 0xBBBD177                                 ; -> loc_bbbd177

loc_bbbd0e3:  ; from bbbd08d
  bbbd0e3  mov rdx,0xCBF29CE484222325                    
  bbbd0ed  jmp 0xBBBD20D                                 ; -> loc_bbbd20d

loc_bbbd0f2:  ; from bbbd02a
  bbbd0f2  and rdx,0xFFFFFFFFFFFFFFFC                    
  bbbd0f6  mov rcx,0xCBF29CE484222325                    
  bbbd100  xor r8d,r8d                                   
  bbbd103  mov r9,0x100000001B3                          

loc_bbbd10d:  ; from bbbd147
  bbbd10d  movzx r10d,byte ptr [r15+r8]                  
  bbbd112  xor r10,rcx                                   
  bbbd115  imul r10,r9                                   
  bbbd119  movzx ecx,byte ptr [r15+r8+1]                 
  bbbd11f  xor rcx,r10                                   
  bbbd122  imul rcx,r9                                   
  bbbd126  movzx r10d,byte ptr [r15+r8+2]                
  bbbd12c  xor r10,rcx                                   
  bbbd12f  imul r10,r9                                   
  bbbd133  movzx ecx,byte ptr [r15+r8+3]                 
  bbbd139  xor rcx,r10                                   
  bbbd13c  imul rcx,r9                                   
  bbbd140  add r8,4                                      
  bbbd144  cmp rdx,r8                                    
  bbbd147  jne short 0xBBBD10D                           ; -> loc_bbbd10d
  bbbd149  test rax,rax                                  
  bbbd14c  je short 0xBBBD177                            ; -> loc_bbbd177

loc_bbbd14e:  ; from bbbd03d
  bbbd14e  add r15,r8                                    
  bbbd151  xor edx,edx                                   
  bbbd153  mov r8,0x100000001B3                          
  bbbd15d  mov r9,rcx                                    

loc_bbbd160:  ; from bbbd175
  bbbd160  movzx ecx,byte ptr [r15+rdx]                  
  bbbd165  xor rcx,r9                                    
  bbbd168  imul rcx,r8                                   
  bbbd16c  inc rdx                                       
  bbbd16f  mov r9,rcx                                    
  bbbd172  cmp rax,rdx                                   
  bbbd175  jne short 0xBBBD160                           ; -> loc_bbbd160

loc_bbbd177:  ; from bbbd0de, bbbd14c
  bbbd177  mov [0x12ADF1B8],rcx                          ; [data_12adf1b8]
  bbbd17e  lea rcx,[rbp+0x1B0]                           
  bbbd185  call 0x73150                                  ; -> sub_73150
  bbbd18a  lea rcx,[0x12ADF1C0]                          ; [data_12adf1c0]
  bbbd191  call 0xE938D70                                ; -> sub_e938d70
  bbbd196  jmp 0xBBBCB7E                                 ; -> loc_bbbcb7e

loc_bbbd19b:  ; from bbbd0a3
  bbbd19b  and r8,0xFFFFFFFFFFFFFFFC                     
  bbbd19f  mov rdx,0xCBF29CE484222325                    
  bbbd1a9  xor r9d,r9d                                   

loc_bbbd1ac:  ; from bbbd1e6
  bbbd1ac  movzx r10d,byte ptr [r15+r9]                  
  bbbd1b1  xor r10,rdx                                   
  bbbd1b4  imul r10,rcx                                  
  bbbd1b8  movzx edx,byte ptr [r15+r9+1]                 
  bbbd1be  xor rdx,r10                                   
  bbbd1c1  imul rdx,rcx                                  
  bbbd1c5  movzx r10d,byte ptr [r15+r9+2]                
  bbbd1cb  xor r10,rdx                                   
  bbbd1ce  imul r10,rcx                                  
  bbbd1d2  movzx edx,byte ptr [r15+r9+3]                 
  bbbd1d8  xor rdx,r10                                   
  bbbd1db  imul rdx,rcx                                  
  bbbd1df  add r9,4                                      
  bbbd1e3  cmp r8,r9                                     
  bbbd1e6  jne short 0xBBBD1AC                           ; -> loc_bbbd1ac
  bbbd1e8  test rax,rax                                  
  bbbd1eb  je short 0xBBBD20D                            ; -> loc_bbbd20d

loc_bbbd1ed:  ; from bbbd0b6
  bbbd1ed  add r15,r9                                    
  bbbd1f0  xor r8d,r8d                                   
  bbbd1f3  mov r9,rdx                                    

loc_bbbd1f6:  ; from bbbd20b
  bbbd1f6  movzx edx,byte ptr [r15+r8]                   
  bbbd1fb  xor rdx,r9                                    
  bbbd1fe  imul rdx,rcx                                  
  bbbd202  inc r8                                        
  bbbd205  mov r9,rdx                                    
  bbbd208  cmp rax,r8                                    
  bbbd20b  jne short 0xBBBD1F6                           ; -> loc_bbbd1f6

loc_bbbd20d:  ; from bbbd0ed, bbbd1eb
  bbbd20d  mov [0x12ADF1C8],rdx                          ; [data_12adf1c8]
  bbbd214  lea rcx,[rbp+0x1B0]                           
  bbbd21b  call 0x73150                                  ; -> sub_73150
  bbbd220  lea rcx,[0x12ADF1D0]                          ; [data_12adf1d0]
  bbbd227  call 0xE938D70                                ; -> sub_e938d70
  bbbd22c  jmp 0xBBBCBA3                                 ; -> loc_bbbcba3
  bbbd231  nop [rax+rax]                                 ; R ret@e938d70+0x0+idx
  bbbd240  mov [rsp+0x10],rdx                            
  bbbd245  push rbp                                      
  bbbd246  push r15                                      
  bbbd248  push r14                                      
  bbbd24a  push r13                                      
  bbbd24c  push r12                                      
  bbbd24e  push rsi                                      
  bbbd24f  push rdi                                      
  bbbd250  push rbx                                      
  bbbd251  sub rsp,0x58                                  
  bbbd255  lea rbp,[rdx+0x80]                            
  bbbd25c  movaps [rsp+0x40],xmm6                        
  bbbd261  lea rcx,[0x12ADF1C0]                          ; [data_12adf1c0]
  bbbd268  call 0xE938D30                                ; -> sub_e938d30
  bbbd26d  movaps xmm6,[rsp+0x40]                        
  bbbd272  add rsp,0x58                                  
  bbbd276  pop rbx                                       
  bbbd277  pop rdi                                       
  bbbd278  pop rsi                                       
  bbbd279  pop r12                                       
  bbbd27b  pop r13                                       
  bbbd27d  pop r14                                       
  bbbd27f  pop r15                                       
  bbbd281  pop rbp                                       
  bbbd282  ret                                           
  bbbd283  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  bbbd290  mov [rsp+0x10],rdx                            
  bbbd295  push rbp                                      
  bbbd296  push r15                                      
  bbbd298  push r14                                      
  bbbd29a  push r13                                      
  bbbd29c  push r12                                      
  bbbd29e  push rsi                                      
  bbbd29f  push rdi                                      
  bbbd2a0  push rbx                                      
  bbbd2a1  sub rsp,0x58                                  
  bbbd2a5  lea rbp,[rdx+0x80]                            
  bbbd2ac  movaps [rsp+0x40],xmm6                        
  bbbd2b1  lea rcx,[0x12ADF1D0]                          ; [data_12adf1d0]
  bbbd2b8  call 0xE938D30                                ; -> sub_e938d30
  bbbd2bd  movaps xmm6,[rsp+0x40]                        
  bbbd2c2  add rsp,0x58                                  
  bbbd2c6  pop rbx                                       
  bbbd2c7  pop rdi                                       
  bbbd2c8  pop rsi                                       
  bbbd2c9  pop r12                                       
  bbbd2cb  pop r13                                       
  bbbd2cd  pop r14                                       
  bbbd2cf  pop r15                                       
  bbbd2d1  pop rbp                                       
  bbbd2d2  ret                                           
  bbbd2d3  nop [rax+rax]                                 ; R ret@e938d30+0x0+idx
  bbbd2e0  mov [rsp+0x10],rdx                            
  bbbd2e5  push rbp                                      
  bbbd2e6  push r15                                      
  bbbd2e8  push r14                                      
  bbbd2ea  push r13                                      
  bbbd2ec  push r12                                      
  bbbd2ee  push rsi                                      
  bbbd2ef  push rdi                                      
  bbbd2f0  push rbx                                      
  bbbd2f1  sub rsp,0x58                                  
  bbbd2f5  lea rbp,[rdx+0x80]                            
  bbbd2fc  movaps [rsp+0x40],xmm6                        
  bbbd301  lea rcx,[rbp+0x1B0]                           
  bbbd308  call 0x81CB0                                  ; -> sub_81cb0
  bbbd30d  movaps xmm6,[rsp+0x40]                        
  bbbd312  add rsp,0x58                                  
  bbbd316  pop rbx                                       
  bbbd317  pop rdi                                       
  bbbd318  pop rsi                                       
  bbbd319  pop r12                                       
  bbbd31b  pop r13                                       
  bbbd31d  pop r14                                       
  bbbd31f  pop r15                                       
  bbbd321  pop rbp                                       
  bbbd322  ret                                           
  bbbd323  nop [rax+rax]                                 ; R ret@81cb0+0x0+idx
  bbbd330  mov [rsp+0x10],rdx                            
  bbbd335  push rbp                                      
  bbbd336  push r15                                      
  bbbd338  push r14                                      
  bbbd33a  push r13                                      
  bbbd33c  push r12                                      
  bbbd33e  push rsi                                      
  bbbd33f  push rdi                                      
  bbbd340  push rbx                                      
  bbbd341  sub rsp,0x58                                  
  bbbd345  lea rbp,[rdx+0x80]                            
  bbbd34c  movaps [rsp+0x40],xmm6                        
  bbbd351  lea rcx,[rbp+0x190]                           
  bbbd358  call 0x73150                                  ; -> sub_73150
  bbbd35d  movaps xmm6,[rsp+0x40]                        
  bbbd362  add rsp,0x58                                  
  bbbd366  pop rbx                                       
  bbbd367  pop rdi                                       
  bbbd368  pop rsi                                       
  bbbd369  pop r12                                       
  bbbd36b  pop r13                                       
  bbbd36d  pop r14                                       
  bbbd36f  pop r15                                       
  bbbd371  pop rbp                                       
  bbbd372  ret                                           
  bbbd373  nop [rax+rax]                                 ; R ret@73150+0x0+idx
  bbbd380  mov [rsp+0x10],rdx                            
  bbbd385  push rbp                                      
  bbbd386  push r15                                      
  bbbd388  push r14                                      
  bbbd38a  push r13                                      
  bbbd38c  push r12                                      
  bbbd38e  push rsi                                      
  bbbd38f  push rdi                                      
  bbbd390  push rbx                                      
  bbbd391  sub rsp,0x58                                  
  bbbd395  lea rbp,[rdx+0x80]                            
  bbbd39c  movaps [rsp+0x40],xmm6                        
  bbbd3a1  lea rcx,[rbp+0x1B8]                           
  bbbd3a8  call 0x73150                                  ; -> sub_73150
  bbbd3ad  movaps xmm6,[rsp+0x40]                        
  bbbd3b2  add rsp,0x58                                  
  bbbd3b6  pop rbx                                       
  bbbd3b7  pop rdi                                       
  bbbd3b8  pop rsi                                       
  bbbd3b9  pop r12                                       
  bbbd3bb  pop r13                                       
  bbbd3bd  pop r14                                       
  bbbd3bf  pop r15                                       
  bbbd3c1  pop rbp                                       
  bbbd3c2  ret                                           
  bbbd3c3  int3                                          
  bbbd3c4  int3                                          
  bbbd3c5  int3                                          
  bbbd3c6  int3                                          
  bbbd3c7  int3                                          
  bbbd3c8  int3                                          
  bbbd3c9  int3                                          
  bbbd3ca  int3                                          
  bbbd3cb  int3                                          
  bbbd3cc  int3                                          
  bbbd3cd  int3                                          
  bbbd3ce  int3                                          
  bbbd3cf  int3                                          
  ... (--max 492)
```

## CALLERS
```
  0x55f1450 sub_55f1450 size 0x4e144
  -- 1 calling function(s)
```

## CALLEES (signature + status, trust [proven] from exe)
  rva        name               status     signature  trust     boundary  source/dossier
  0x73150     sub_73150         unknown     [open]     [proven]  boundary=stl
  0x79580     sub_79580         unknown     [open]     [proven]  boundary=stl
  0x9d6d0     sub_9d6d0         unknown     [open]     [proven]  boundary=stl
  0x9bc830    sub_9bc830        unknown     [open]     [proven]  boundary=alloc
  0x5679db0   sub_5679db0       set         [open]     [proven]  dossier=docs\functions\5679db0.md
  0xbbbd3d0   sub_bbbd3d0       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_bbbd3d0.cpp;src\client\features\render\native\helpers\sub_bbbd3d0.h
  0xe935700   sub_e935700       set         [open]     [proven]  src=src\client\features\render\native\helpers\sub_e935700.cpp;src\client\features\render\native\helpers\sub_e935700.h
  0xe938cb0   sub_e938cb0       unknown     [open]     [proven]  boundary=os
  0xe938d70   sub_e938d70       unknown     [open]     [proven]  boundary=os

## STRINGS AND RIP REFS
```
  0xf547eef  "ColorPostProcess"
  0xf5c6ceb  "ColorTexture"
  0xf605a7b  "ColorGrading_Misc"
```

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
  - 0x55f1450 exact call site to 0xbc9ada0 per frame (from docs\progress\oc_U-EM1e_r19.md)
  - UNRESOLVED CALL: - 0xe935700 (sub_e935700): `call 0xE935700` at 0xbc3c6f8 and 0xbc3c741. sub_e935700 is a thunk (`jmp sub_392960` @0xe935700). Neither sub_e935700 nor sub_392960 appears in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*)` matching register usage; no wrapper invented. (from docs\progress\oc_U-EX1.bc3c6b0.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577: `0xbc56577  call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry. Not emitted in lifted code (no wrapper per unit rules); quoted verbatim in source for coverage. (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: 0xE935700 at 0xbc56577 (direct call 0xE935700: target neither lifted nor boundary); import-slot call qword ptr [0xF9A8C78] at 0xbc56600 likewise outside both tables (from docs\progress\oc_U-EX1.bc56190_r1.md)
  - UNRESOLVED CALL: none. All six calls resolved: `call 0xE935700` x2 (lift callee sub_e935700, forward-declared and called directly), `call qword ptr [0xF99FFA0]` x3 (vtable slots 4/0/1 through the jmp-rax thunk, no static target by design), `call qword ptr [0xF9A8C78]` x1 (data-slot function-pointer call, rule 69, documented with slot RVA). (from docs\progress\oc_U-EX1.bc97070.md)
  - UNRESOLVED CALL: 0x9bc830 (caller 0xe838560), 0x6b35400 (caller 0xe838560) - not classified lifted/boundary; classification unknown (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: s to 0x9bc830 and 0x6b35400 need classification before any lift. (from docs\progress\oc_U-EX2.e838560_r1.md)
  - UNRESOLVED CALL: none — all three calls (0xe938cb0, 0xe935740, 0xe938d70) are `os` boundary functions in docs/data/native_boundary.tsv, called through native::boundary wrappers. 0 callees in the lift set. (from docs\progress\oc_U-EX4.6622590.md)
  - UNRESOLVED CALL: none (all callees boundary: 0x9bc830 alloc @ native_boundary.tsv:149; 0xeea6040 vendor thunk via slot 0xF99FFA0 @ line 506; 0xeec6ed0 crt IAT import thunk @ line 507; 0 callees in lift set). (from docs\progress\oc_U-EX7.3c75f0.md)

## DECISIONS
  - D-rank not derivable from static data; needs a model/orchestrator decision [open]
  - description register for descscan2 unknown; tried rdi,rsi,r9,r15, result best-effort [open]
  - callee signatures not available (no Sigs.json); each callee ABI/signature is [open]
  - field offsets above are [derived] from descscan2; struct/meaning is [open]
  - 'closest finished lift' size-band match is [derived], not verified as same call shape [open]

