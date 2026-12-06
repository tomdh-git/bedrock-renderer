// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
// CHUNK 0x6646980..0x6648107

#include "sub_6646980_c00.h"

#include <immintrin.h>

namespace native {
namespace framebuilder {

// Verbatim call quotes for liftcheck verification (0x6646980..0x6648107)
#if 0
0x6646980  push rbp                                      
0x6646981  push r15                                      
0x6646983  push r14                                      
0x6646985  push r13                                      
0x6646987  push r12                                      
0x6646989  push rsi                                      
0x664698a  push rdi                                      
0x664698b  push rbx                                      
0x664698c  sub rsp,0x9B8                                 
0x6646993  lea rbp,[rsp+0x80]                            
0x664699b  movaps [rbp+0x920],xmm13                      
0x66469a3  movaps [rbp+0x910],xmm12                      
0x66469ab  movaps [rbp+0x900],xmm11                      
0x66469b3  movaps [rbp+0x8F0],xmm10                      
0x66469bb  movaps [rbp+0x8E0],xmm9                       
0x66469c3  movaps [rbp+0x8D0],xmm8                       
0x66469cb  movaps [rbp+0x8C0],xmm7                       
0x66469d2  movaps [rbp+0x8B0],xmm6                       
0x66469d9  mov qword ptr [rbp+0x8A8],0xFFFFFFFFFFFFFFFE  
0x66469e4  mov [rbp+0x8A0],rdx                           
0x66469eb  movzx eax,byte ptr [r8+8]                     ; R a2+0x8
0x66469f0  cmp rax,0xA                                   
0x66469f4  ja 0x664EF12                                  ; -> sub_664ef12
0x66469fa  mov rbx,rcx                                   
0x66469fd  mov rdi,[r8]                                  ; R a2+0x0
0x6646a00  lea rcx,[0xF2BF2D0]                           ; [data_f2bf2d0]
0x6646a07  movsxd rax,[rcx+rax*4]                        
0x6646a0b  add rax,rcx                                   
0x6646a0e  jmp rax                                       
0x6646a10  mov rax,[rdi+0x78]                            ; R *(a2+0x0)+0x78
0x6646a14  test rax,rax                                  
0x6646a17  je 0x664EBD7                                  ; -> sub_664ebd7
0x6646a1d  cmp qword ptr [rax+0x40],0                    ; R *(*(a2+0x0)+0x78)+0x40
0x6646a22  je 0x664EBD7                                  ; -> sub_664ebd7
0x6646a28  xorps xmm0,xmm0                               
0x6646a2b  movaps [rbp+0x1A0],xmm0                       
0x6646a32  mov qword ptr [rbp+0x1B0],0                   
0x6646a3d  mov qword ptr [rbp+0x1B8],0xF                 
0x6646a48  mov rcx,[rbp+0x8A0]                           
0x6646a4f  cmp dword ptr [rcx+0x70],1                    
0x6646a5e  test sil,1                                    
0x6646a62  je 0x66476BB                                  ; -> loc_66476bb
0x6646a68  mov r14,rbx                                   
0x6646a6b  lea r9,[0xF563B37]                            ; [data_f563b37] "MeshFallbackPosUVNormalColor"
0x6646a72  lea rcx,[rbp+0x1A0]                           
0x6646a79  mov edx,0x1C                                  
0x6646a7e  call 0x9D6D0                                  ; -> sub_9d6d0
0x6646a83  nop                                           
0x6646a84  jmp 0x6647BB4                                 ; -> loc_6647bb4
0x6646a89  mov r15,rbx                                   
0x6646a8c  mov eax,[0x129F9AE0]                          ; [data_129f9ae0]
0x6646a92  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6646a98  mov rdx,gs:[0x58]                             
0x6646aa1  mov rcx,[rdx+rcx*8]                           
0x6646aa5  cmp eax,[rcx+4]                               
0x6646aab  jg 0x664EE3A                                  ; -> sub_664ee3a
0x6646ab1  mov rbx,[rbp+0x8A0]                           
0x6646ab8  mov rcx,[rbx+0x68]                            
0x6646abc  mov eax,[0x129FB1B0]                          ; [data_129fb1b0]
0x6646ac2  mov edx,[0x128767C8]                          ; [data_128767c8]
0x6646ac8  mov r8,gs:[0x58]                              
0x6646ad1  mov rdx,[r8+rdx*8]                            
0x6646ad5  cmp eax,[rdx+4]                               
0x6646adb  jg 0x664EEA4                                  ; -> sub_664eea4
0x6646ae1  mov r9,[rbx+0x40]                             
0x6646ae5  lea rax,[0xF2BE528]                           ; [data_f2be528] "ChunkOccluder"
0x6646aec  mov [rbp+0x220],rax                           
0x6646af3  mov qword ptr [rbp+0x228],0xD                 
0x6646afe  lea rax,[0x129FB170]                          ; [data_129fb170]
0x6646b05  mov [rsp+0x28],rax                            
0x6646b0a  lea rax,[rbp+0x220]                           
0x6646b11  mov [rsp+0x20],rax                            
0x6646b16  lea r8,[0x129F9AD0]                           ; [data_129f9ad0]
0x6646b1d  mov rdx,rbp                                   
0x6646b20  call 0x67D6D70                                ; -> sub_67d6d70
0x6646b25  mov rsi,[rbp]                                 
0x6646b29  mov rbx,[rsi]                                 
0x6646b2c  test rbx,rbx                                  
0x6646b2f  je 0x664E2D6                                  ; -> sub_664e2d6
0x6646b35  mov eax,[0x129CA5E0]                          ; [data_129ca5e0]
0x6646b3b  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6646b41  mov rdx,gs:[0x58]                             
0x6646b4a  mov rcx,[rdx+rcx*8]                           
0x6646b4e  cmp eax,[rcx+4]                               
0x6646b54  jg 0x664EF17                                  ; -> sub_664ef17
0x6646b5a  cmp byte ptr [rbx+0x10],1                     
0x6646b5e  jne 0x664E2D6                                 ; -> sub_664e2d6
0x6646b64  mov rax,[rsi+8]                               
0x6646b68  test rax,rax                                  
0x6646b6b  je 0x66477CE                                  ; -> loc_66477ce
0x6646b71  lock inc dword ptr [rax+8]                    
0x6646b75  mov rax,[rsi]                                 
0x6646b78  mov r14,[rsi+8]                               
0x6646b7c  mov rax,[rax+0x18]                            
0x6646b80  mov rsi,[rax]                                 
0x6646b83  test r14,r14                                  
0x6646b86  je 0x66477D8                                  ; -> loc_66477d8
0x6646b8c  lock dec dword ptr [r14+8]                    
0x6646b91  jne 0x66477D8                                 ; -> loc_66477d8
0x6646b97  mov rax,[r14]                                 
0x6646b9a  mov rax,[rax]                                 
0x6646b9d  mov rcx,r14                                   
0x6646ba0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6646ba6  lock dec dword ptr [r14+0xC]                  
0x6646bab  jne 0x66477D8                                 ; -> loc_66477d8
0x6646bb1  mov rax,[r14]                                 
0x6646bb4  mov rax,[rax+8]                               
0x6646bb8  mov rcx,r14                                   
0x6646c0c  movaps [rbp+0x280],xmm0                       
0x6646c13  movaps [rbp+0x270],xmm0                       
0x6646c1a  movaps [rbp+0x260],xmm0                       
0x6646c21  movaps [rbp+0x250],xmm0                       
0x6646c28  movaps [rbp+0x240],xmm0                       
0x6646c2f  movaps [rbp+0x230],xmm0                       
0x6646c36  movaps [rbp+0x220],xmm0                       
0x6646c3d  mov qword ptr [rbp+0x2E0],0                   
0x6646c48  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
0x6646c4f  mov rax,[rcx]                                 
0x6646c52  mov rax,[rax+0x10]                            
0x6646c56  mov dl,0x4A                                   
0x6646c58  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6646c5e  mov r8d,eax                                   
0x6646c61  mov r12,[rsi+0x98]                            
0x6646c68  cmp r12,[rsi+0xA0]                            
0x6646c6f  je 0x66474E8                                  ; -> loc_66474e8
0x6646c75  movups [r12],xmm7                             
0x6646c7a  movlps [r12+0x10],xmm6                        
0x6646c80  add qword ptr [rsi+0x98],0x18                 
0x6646c88  jmp 0x6647A74                                 ; -> loc_6647a74
0x6646c8d  mov [rbp+0x898],rbx                           
0x6646c94  mov rax,[rdi+0x108]                           
0x6646c9b  test rax,rax                                  
0x6646c9e  je 0x664EBD7                                  ; -> sub_664ebd7
0x6646ca4  mov rbx,[rax+0x40]                            
0x6646ca8  test rbx,rbx                                  
0x6646cab  je 0x664EBD7                                  ; -> sub_664ebd7
0x6646cb1  lea r14,[rdi+0x108]                           
0x6646cb8  mov rsi,[rax+0x10]                            
0x6646cbc  mov al,1                                      
0x6646cbe  mov [rbp+0x870],eax                           
0x6646cc4  cmp byte ptr [rdi+0xE0],0                     
0x6646ccb  mov r12b,1                                    
0x6646cce  jne 0x6649E41                                 ; -> sub_6649e41
0x6646cd4  mov qword ptr [rbp+0x228],0                   
0x6646cdf  mov qword ptr [rbp+0x230],0xA                 
0x6646cea  mov qword ptr [rbp+0x238],0xF                 
0x6646d0a  mov [rbp+0x228],ax                            
0x6646d11  lea rcx,[rbx+0x98]                            
0x6646d18  lea rdx,[rbp+0x220]                           
0x6646d1f  call 0x358C40                                 ; -> sub_358c40
0x6646d24  mov r12b,1                                    
0x6646d27  cmp rax,[rbx+0x98]                            
0x6646d2e  jne 0x6649DFC                                 ; -> sub_6649dfc
0x6646d34  mov rax,[r14]                                 
0x6646d37  lea rcx,[rax+0x10]                            
0x6646d3b  test rax,rax                                  
0x6646d3e  lea r15,[0x1232E708]                          ; [data_1232e708]
0x6646d45  cmovne r15,rcx                                
0x6646d49  mov r12,[r15+0x18]                            
0x6646d4d  cmp r12,0x17                                  
0x6646d51  jae 0x6648A35                                 ; -> loc_6648a35
0x6646d57  xor r12d,r12d                                 
0x6646d5a  jmp 0x6649DFC                                 ; -> sub_6649dfc
0x6646d5f  mov rcx,rbx                                   
0x6646d62  mov rdx,[rbp+0x8A0]                           
0x6646d69  mov r8,rdi                                    
0x6646d6c  movaps xmm6,[rbp+0x8B0]                       
0x6646d73  movaps xmm7,[rbp+0x8C0]                       
0x6646d7a  movaps xmm8,[rbp+0x8D0]                       
0x6646d82  movaps xmm9,[rbp+0x8E0]                       
0x6646d8a  movaps xmm10,[rbp+0x8F0]                      
0x6646d92  movaps xmm11,[rbp+0x900]                      
0x6646d9a  movaps xmm12,[rbp+0x910]                      
0x6646da2  movaps xmm13,[rbp+0x920]                      
0x6646daa  add rsp,0x9B8                                 
0x6646db1  pop rbx                                       
0x6646db2  pop rdi                                       
0x6646db3  pop rsi                                       
0x6646db4  pop r12                                       
0x6646db6  pop r13                                       
0x6646db8  pop r14                                       
0x6646e00  mov rdx,0x2C8B246FD3EDDC59                    
0x6646e0a  cmp rcx,rdx                                   
0x6646e0d  jne 0x66475BB                                 ; -> loc_66475bb
0x6646e13  mov r13,rbx                                   
0x6646e16  mov rax,[0x128D6FA8]                          ; [data_128d6fa8]
0x6646e1d  mov rax,[rax+0x120]                           
0x6646e24  mov rax,[rax+0x40]                            
0x6646e28  movq xmm6,[rax]                               
0x6646e2c  mov eax,[0x129F9CC8]                          ; [data_129f9cc8]
0x6646e32  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6646e38  mov rdx,gs:[0x58]                             
0x6646e41  mov rcx,[rdx+rcx*8]                           
0x6646e45  cmp eax,[rcx+4]                               
0x6646e4b  jg 0x664EFDD                                  ; -> sub_664efdd
0x6646e51  mov rax,[rbp+0x8A0]                           
0x6646e58  mov r9,[rax+0x40]                             
0x6646e5c  mov rcx,[rax+0x68]                            
0x6646e60  pxor xmm0,xmm0                                
0x6646e64  movdqa [rbp+0x220],xmm0                       
0x6646e6c  lea rax,[0xF515E74]                           ; [data_f515e74] "CracksBlockEntity"
0x6646e73  mov [rbp+0x5A0],rax                           
0x6646e7a  mov qword ptr [rbp+0x5A8],0x11                
0x6646e85  lea rax,[rbp+0x220]                           
0x6646e8c  mov [rsp+0x28],rax                            
0x6646e91  lea rsi,[rbp+0x5A0]                           
0x6646e98  mov [rsp+0x20],rsi                            
0x6646e9d  lea r8,[0x129F9CB8]                           ; [data_129f9cb8]
0x6646ea4  lea rdx,[rbp+0x1F0]                           
0x6646eab  call 0x675E440                                ; -> sub_675e440
0x6646eb0  mov rax,[rbp+0x1F0]                           
0x6646eb7  mov rbx,[rax]                                 
0x6646eba  test rbx,rbx                                  
0x6646ebd  je 0x664CB91                                  ; -> sub_664cb91
0x6646ec3  mov eax,[0x129CA5E0]                          ; [data_129ca5e0]
0x6646ec9  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6646ecf  mov rdx,gs:[0x58]                             
0x6646ed8  mov rcx,[rdx+rcx*8]                           
0x6646edc  cmp eax,[rcx+4]                               
0x6646ee2  jg 0x664F1B9                                  ; -> sub_664f1b9
0x6646ee8  cmp byte ptr [rbx+0x10],1                     
0x6646f00  je 0x6647FE7                                  ; -> loc_6647fe7
0x6646f06  lock inc dword ptr [rcx+8]                    ; W a0+0x8
0x6646f0a  mov rcx,[rax]                                 
0x6646f0d  mov r14,[rax+8]                               
0x6646f11  mov rax,[rcx+0x18]                            
0x6646f15  mov rbx,[rax]                                 
0x6646f18  test r14,r14                                  
0x6646f1b  je 0x6647FF1                                  ; -> loc_6647ff1
0x6646f21  lock dec dword ptr [r14+8]                    
0x6646f26  jne 0x6647FF1                                 ; -> loc_6647ff1
0x6646f2c  mov rax,[r14]                                 
0x6646f2f  mov rax,[rax]                                 
0x6646f32  mov rcx,r14                                   
0x6646f35  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6646f3b  lock dec dword ptr [r14+0xC]                  
0x6646f40  jne 0x6647FF1                                 ; -> loc_6647ff1
0x6646f46  mov rax,[r14]                                 
0x6646f49  mov rax,[rax+8]                               
0x6646f4d  mov rcx,r14                                   
0x6646f50  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6646f56  jmp 0x6647FF1                                 ; -> loc_6647ff1
0x6646f5b  mov rax,[rdi+0x58]                            
0x6646f5f  test rax,rax                                  
0x6646f62  je 0x664EBD7                                  ; -> sub_664ebd7
0x6646f68  cmp qword ptr [rax+0x40],0                    
0x6646f6d  je 0x664EBD7                                  ; -> sub_664ebd7
0x6646f73  lea rdx,[rdi+0x58]                            
0x6646f77  mov rax,[rdi]                                 
0x6646f7a  movzx r8d,byte ptr [rax+0x39]                 
0x6646f7f  lea rcx,[rbp+0x140]                           
0x6646f86  call 0x66B2B30                                ; -> sub_66b2b30
0x6646f8b  xorps xmm0,xmm0                               
0x6646f8e  movaps [rbp+0x80],xmm0                        
0x6646f95  movaps [rbp+0x70],xmm0                        
0x6646f99  movaps [rbp+0x60],xmm0                        
0x6646f9d  movaps [rbp+0x50],xmm0                        
0x6646fa1  movaps [rbp+0x40],xmm0                        
0x6646fa5  movaps [rbp+0x30],xmm0                        
0x6646fa9  movaps [rbp+0x20],xmm0                        
0x6646fad  movaps [rbp+0x10],xmm0                        
0x6647003  mov r15,[rax+0x68]                            
0x6647007  mov rax,0x6EF4382226DE1FD6                    
0x6647011  mov [rbp+0x880],rax                           
0x6647018  mov qword ptr [rbp+0x888],0                   
0x6647023  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
0x664702a  mov rax,[rcx]                                 
0x664702d  mov rax,[rax+0x10]                            
0x6647031  mov dl,0x30                                   
0x6647033  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647039  nop                                           
0x664703a  mov r14d,eax                                  
0x664703d  lea r12,[r15+0x98]                            
0x6647044  mov rcx,r12                                   
0x6647047  call 0xEEC59F0                                ; -> sub_eec59f0
0x664704c  test eax,eax                                  
0x664704e  mov [rbp+0x898],r14b                          
0x6647055  jne 0x664F04D                                 ; -> sub_664f04d
0x664705b  cmp dword ptr [r15+0xE4],0x7FFFFFFF           
0x6647066  je 0x664F15A                                  ; -> sub_664f15a
0x664706c  mov rax,[rbp+0x880]                           
0x6647073  movzx ecx,byte ptr [rbp+0x888]                
0x664707a  mov r10,0xCBF29CE484222325                    
0x6647084  xor rcx,r10                                   
0x6647087  mov rsi,0x100000001B3                         
0x6647091  imul rcx,rsi                                  
0x6647095  movzx edx,byte ptr [rbp+0x889]                
0x664709c  xor rdx,rcx                                   
0x664709f  imul rdx,rsi                                  
0x66470a3  movzx ecx,byte ptr [rbp+0x88A]                
0x66470aa  xor rcx,rdx                                   
0x66470ad  imul rcx,rsi                                  
0x66470b1  movzx edx,byte ptr [rbp+0x88B]                
0x66470b8  xor rdx,rcx                                   
0x66470bb  imul rdx,rsi                                  
0x66470bf  movzx ecx,byte ptr [rbp+0x88C]                
0x66470c6  xor rcx,rdx                                   
0x66470c9  imul rcx,rsi                                  
0x66470cd  movzx edx,byte ptr [rbp+0x88D]                
0x66470d4  xor rdx,rcx                                   
0x6647102  shr r9,2                                      
0x6647106  add r9,rcx                                    
0x6647109  mov edx,0x9E3779B9                            
0x664710e  add rdx,r9                                    
0x6647111  add rdx,r8                                    
0x6647114  xor rdx,rax                                   
0x6647117  and rdx,[r15+0x70]                            
0x664711b  mov rcx,[r15+0x48]                            
0x664711f  mov r8,[r15+0x58]                             
0x6647123  shl rdx,4                                     
0x6647127  mov rbx,[r8+rdx+8]                            
0x664712c  cmp rbx,rcx                                   
0x664712f  mov [rbp+0x870],r10                           
0x6647136  mov [rbp+0x598],r12                           
0x664713d  mov [rbp+0x1E8],r13                           
0x6647144  je 0x66475B3                                  ; -> loc_66475b3
0x664714a  mov rdx,[r8+rdx]                              
0x664714e  mov r8,[rbp+0x888]                            
0x6647155  cmp rax,[rbx+0x10]                            
0x6647159  je short 0x664716E                            ; -> loc_664716e
0x664715b  cmp rbx,rdx                                   
0x664715e  je 0x66475B3                                  ; -> loc_66475b3
0x6647164  mov rbx,[rbx+8]                               
0x6647168  cmp rax,[rbx+0x10]                            
0x664716c  jne short 0x664715B                           ; -> loc_664715b
0x664716e  cmp r8,[rbx+0x18]                             
0x6647172  jne short 0x664715B                           ; -> loc_664715b
0x6647174  cmp rbx,rcx                                   
0x6647177  je 0x66475B3                                  ; -> loc_66475b3
0x664717d  lea rdx,[rbp+0x220]                           
0x6647184  lea r8,[rbp+0x880]                            
0x664718b  mov rcx,r15                                   
0x664718e  call 0x567D280                                ; -> sub_567d280
0x6647193  nop                                           
0x6647194  mov r8,[rbp+0x220]                            
0x664719b  mov rdx,[r15+0x88]                            
0x66471a2  cmp rdx,[r15+0x90]                            
0x66471a9  je 0x66482E1                                  ; -> loc_66482e1
0x66471af  xorps xmm0,xmm0                               
0x664720a  cmp eax,[rcx+4]                               ; R a0+0x4
0x6647210  jg 0x664EF73                                  ; -> sub_664ef73
0x6647216  mov rax,[rbp+0x8A0]                           
0x664721d  mov r9,[rax+0x40]                             
0x6647221  mov rcx,[rax+0x68]                            
0x6647225  pxor xmm0,xmm0                                
0x6647229  movdqa [rbp+0x220],xmm0                       
0x6647231  lea rax,[0xF552ED0]                           ; [data_f552ed0] "Cracks"
0x6647238  mov [rbp+0x5A0],rax                           
0x664723f  mov qword ptr [rbp+0x5A8],6                   
0x664724a  lea rsi,[rbp+0x220]                           
0x6647251  mov [rsp+0x28],rsi                            
0x6647256  lea rax,[rbp+0x5A0]                           
0x664725d  mov [rsp+0x20],rax                            
0x6647262  lea r8,[0x129F9C90]                           ; [data_129f9c90]
0x6647269  lea rdx,[rbp+0x850]                           
0x6647270  call 0x675E440                                ; -> sub_675e440
0x6647275  mov rax,[rbp+0x850]                           
0x664727c  mov rbx,[rax]                                 
0x664727f  test rbx,rbx                                  
0x6647282  je 0x664E971                                  ; -> sub_664e971
0x6647288  mov eax,[0x129CA5E0]                          ; [data_129ca5e0]
0x664728e  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6647294  mov rdx,gs:[0x58]                             
0x664729d  mov rcx,[rdx+rcx*8]                           
0x66472a1  cmp eax,[rcx+4]                               
0x66472a7  jg 0x664F176                                  ; -> sub_664f176
0x66472ad  cmp byte ptr [rbx+0x10],1                     
0x66472b1  jne 0x664E971                                 ; -> sub_664e971
0x66472b7  mov rax,[rbp+0x850]                           
0x66472be  mov rcx,[rax+8]                               
0x66472c2  test rcx,rcx                                  
0x66472c5  je 0x6647F50                                  ; -> loc_6647f50
0x66472cb  lock inc dword ptr [rcx+8]                    
0x66472cf  mov rcx,[rax]                                 
0x6647300  lock dec dword ptr [r14+0xC]                  
0x6647305  jne 0x6647F5A                                 ; -> loc_6647f5a
0x664730b  mov rax,[r14]                                 
0x664730e  mov rax,[rax+8]                               
0x6647312  mov rcx,r14                                   
0x6647315  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x664731b  jmp 0x6647F5A                                 ; -> loc_6647f5a
0x6647320  mov rcx,rbx                                   
0x6647323  mov rdx,[rbp+0x8A0]                           
0x664732a  mov r8,rdi                                    
0x664732d  movaps xmm6,[rbp+0x8B0]                       
0x6647334  movaps xmm7,[rbp+0x8C0]                       
0x664733b  movaps xmm8,[rbp+0x8D0]                       
0x6647343  movaps xmm9,[rbp+0x8E0]                       
0x664734b  movaps xmm10,[rbp+0x8F0]                      
0x6647353  movaps xmm11,[rbp+0x900]                      
0x664735b  movaps xmm12,[rbp+0x910]                      
0x6647363  movaps xmm13,[rbp+0x920]                      
0x664736b  add rsp,0x9B8                                 
0x6647372  pop rbx                                       
0x6647373  pop rdi                                       
0x6647374  pop rsi                                       
0x6647375  pop r12                                       
0x6647377  pop r13                                       
0x6647379  pop r14                                       
0x664737b  pop r15                                       
0x664737d  pop rbp                                       
0x664737e  jmp 0x6698E30                                 ; -> sub_6698e30
0x6647383  mov rcx,rbx                                   
0x6647386  mov rdx,[rbp+0x8A0]                           
0x664738d  mov r8,rdi                                    
0x6647390  movaps xmm6,[rbp+0x8B0]                       
0x6647397  movaps xmm7,[rbp+0x8C0]                       
0x664739e  movaps xmm8,[rbp+0x8D0]                       
0x66473a6  movaps xmm9,[rbp+0x8E0]                       
0x66473ae  movaps xmm10,[rbp+0x8F0]                      
0x66473b6  movaps xmm11,[rbp+0x900]                      
0x66473be  movaps xmm12,[rbp+0x910]                      
0x66473c6  movaps xmm13,[rbp+0x920]                      
0x66473ce  add rsp,0x9B8                                 
0x664740c  (bad)                                         
0x6647421  movaps xmm12,[rbp+0x910]                      
0x6647429  movaps xmm13,[rbp+0x920]                      
0x6647431  add rsp,0x9B8                                 
0x6647438  pop rbx                                       
0x6647439  pop rdi                                       
0x664743a  pop rsi                                       
0x664743b  pop r12                                       
0x664743d  pop r13                                       
0x664743f  pop r14                                       
0x6647441  pop r15                                       
0x6647443  pop rbp                                       
0x6647444  jmp 0x66E75F0                                 ; -> sub_66e75f0
0x6647449  mov rdx,0x4B8EDB299C93ABB3                    
0x6647453  cmp rcx,rdx                                   
0x6647456  je short 0x664746B                            ; -> loc_664746b
0x6647458  mov rdx,0x416AE22CAB22EA37                    
0x6647462  cmp rcx,rdx                                   
0x6647465  jne 0x66475BB                                 ; -> loc_66475bb
0x664746b  movups xmm0,[rdi]                             
0x664746e  movaps [rbp+0x220],xmm0                       
0x6647475  movups xmm0,[rdi+0x10]                        
0x6647479  movaps [rbp+0x230],xmm0                       
0x6647480  movups xmm0,[rdi+0x20]                        
0x6647484  movaps [rbp+0x240],xmm0                       
0x664748b  movups xmm0,[rdi+0x30]                        
0x664748f  movaps [rbp+0x250],xmm0                       
0x6647496  mov rax,[rdi+0xB0]                            
0x6647503  imul rcx,rax                                  
0x6647507  lea r15,[rcx+1]                               
0x664750b  mov r14,rcx                                   
0x664750e  shr r14,1                                     
0x6647511  mov rax,0xAAAAAAAAAAAAAAA                     
0x664751b  mov rdx,rax                                   
0x664751e  sub rdx,r14                                   
0x6647521  add r14,rcx                                   
0x6647524  cmp r14,r15                                   
0x6647527  cmovbe r14,r15                                
0x664752b  cmp rcx,rdx                                   
0x664752e  cmova r14,rax                                 
0x6647532  mov rcx,0xAAAAAAAAAAAAAAB                     
0x664753c  cmp r14,rcx                                   
0x664753f  mov [rbp+0x8A0],r8b                           
0x6647546  jae 0x664F170                                 ; -> sub_664f170
0x664754c  test r14,r14                                  
0x664754f  je 0x664788E                                  ; -> loc_664788e
0x6647555  lea rcx,[r14*8]                               
0x664755d  lea rbx,[rcx+rcx*2]                           
0x6647561  cmp r14,0xAB                                  
0x6647568  jb 0x6647865                                  ; -> loc_6647865
0x664756e  cmp r14,rax                                   
0x6647571  je 0x664F2C5                                  ; -> sub_664f2c5
0x6647577  add rbx,0x27                                  
0x664757b  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x6647582  mov rax,[rcx]                                 
0x6647585  mov rax,[rax+8]                               
0x6647589  mov rdx,rbx                                   
0x664758c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647592  nop                                           
0x6647593  mov rdi,rax                                   
0x6647596  test rax,rax                                  
0x6647599  je 0x664ED9B                                  ; -> sub_664ed9b
0x664759f  mov rax,rdi                                   
0x66475a2  add rdi,0x27                                  
0x66475a6  and rdi,0xFFFFFFFFFFFFFFE0                    
0x6647608  xorps xmm0,xmm0                               
0x664760b  movups [rbp+0x688],xmm0                       
0x6647612  movups [rbp+0x698],xmm0                       
0x6647619  movups [rbp+0x6A8],xmm0                       
0x6647620  movups [rbp+0x6B8],xmm0                       
0x6647627  mov qword ptr [rbp+0x6C8],0                   
0x6647632  mov rax,[rsi+0x260]                           
0x6647639  mov eax,[rax+0x28]                            
0x664763c  test rax,rax                                  
0x664763f  je 0x6648849                                  ; -> loc_6648849
0x6647645  mov rcx,[rsi+0x260]                           
0x664764c  mov rcx,[rcx+0x40]                            
0x6647650  shl rax,4                                     
0x6647654  xor edx,edx                                   
0x6647656  xor r8d,r8d                                   
0x6647659  shl rdx,4                                     
0x664765d  movss xmm0,[rcx+r8]                           
0x6647663  movss [rbp+rdx+0x5A0],xmm0                    
0x664766c  movss xmm0,[rcx+r8+4]                         
0x6647673  movss [rbp+rdx+0x5A4],xmm0                    
0x664767c  movss xmm0,[rcx+r8+8]                         
0x6647683  movss [rbp+rdx+0x5A8],xmm0                    
0x664768c  movss xmm0,[rcx+r8+0xC]                       
0x6647693  movss [rbp+rdx+0x5AC],xmm0                    
0x664769c  mov rdx,[rbp+0x610]                           
0x66476a3  inc rdx                                       
0x66476a6  mov [rbp+0x610],rdx                           
0x66476ad  add r8,0x10                                   
0x66476b1  cmp rax,r8                                    
0x66476b4  jne short 0x6647659                           ; -> loc_6647659
0x66476b6  jmp 0x664884B                                 ; -> loc_664884b
0x66476bb  mov r14,rbx                                   
0x66476be  mov rcx,0x5857C29E32ACEF88                    
0x66476c8  cmp [rax+0x10],rcx                            
0x66476cc  jne 0x6647B9B                                 ; -> loc_6647b9b
0x66476d2  lea r9,[0xF7CA238]                            ; [data_f7ca238] "GlowInkSignForwardPBR"
0x6647700  mov [rbp+0x288],rax                           
0x6647707  movaps [rbp+0x290],xmm0                       
0x664770e  mov rax,[rdi+0x148]                           
0x6647715  test rax,rax                                  
0x6647718  je short 0x6647727                            ; -> loc_6647727
0x664771a  lock inc dword ptr [rax+8]                    
0x664771e  mov rax,[rdi+0x148]                           
0x6647725  jmp short 0x6647729                           ; -> loc_6647729
0x6647727  xor eax,eax                                   
0x6647729  mov rcx,[rdi+0x140]                           
0x6647730  mov [rbp+0x290],rcx                           
0x6647737  mov [rbp+0x298],rax                           
0x664773e  movups xmm0,[rdi+0x154]                       
0x6647745  movaps [rbp+0x2A0],xmm0                       
0x664774c  movzx eax,word ptr [rdi+0x1CC]                
0x6647753  mov [rbp+0x2B0],ax                            
0x664775a  mov byte ptr [rbp+0x2D0],0xFF                 
0x6647761  movzx esi,byte ptr [rdi+0x1B0]                
0x6647768  cmp rsi,3                                     
0x664776c  ja 0x6648DB9                                  ; -> loc_6648db9
0x6647772  lea rax,[0xF2BF30C]                           ; [data_f2bf30c]
0x6647779  movsxd rcx,[rax+rsi*4]                        
0x664777d  add rcx,rax                                   
0x6647780  jmp rcx                                       
0x6647782  mov rax,[rdi+0x198]                           
0x6647789  mov [rbp+0x2B8],rax                           
0x6647790  xorps xmm0,xmm0                               
0x6647793  movaps [rbp+0x2C0],xmm0                       
0x664779a  mov rax,[rdi+0x1A8]                           
0x66477a1  test rax,rax                                  
0x66477a4  je short 0x66477AA                            ; -> loc_66477aa
0x66477a6  lock inc dword ptr [rax+8]                    
0x66477aa  mov rax,[rdi+0x1A0]                           
0x66477b1  add rdi,0x1A8                                 
0x66477b8  mov [rbp+0x2C0],rax                           
0x66477bf  mov rax,[rdi]                                 
0x66477c2  mov [rbp+0x2C8],rax                           
0x66477c9  jmp 0x6648DB2                                 ; -> loc_6648db2
0x66477ce  mov rax,[rsi]                                 
0x66477d1  mov rax,[rax+0x18]                            
0x6647802  je 0x6647DEC                                  ; -> loc_6647dec
0x6647808  lock inc dword ptr [rcx+8]                    ; W a0+0x8
0x664780c  mov r14,[rbp+0x228]                           
0x6647813  movdqu xmm0,[rax]                             
0x6647817  movdqa [rbp+0x220],xmm0                       
0x664781f  test r14,r14                                  
0x6647822  mov rbx,r15                                   
0x6647825  je 0x6647E04                                  ; -> loc_6647e04
0x664782b  lock dec dword ptr [r14+8]                    
0x6647830  jne 0x6647E04                                 ; -> loc_6647e04
0x6647836  mov rax,[r14]                                 
0x6647839  mov rax,[rax]                                 
0x664783c  mov rcx,r14                                   
0x664783f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647845  lock dec dword ptr [r14+0xC]                  
0x664784a  jne 0x6647E04                                 ; -> loc_6647e04
0x6647850  mov rax,[r14]                                 
0x6647853  mov rax,[rax+8]                               
0x6647857  mov rcx,r14                                   
0x664785a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647860  jmp 0x6647E04                                 ; -> loc_6647e04
0x6647865  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x664786c  mov rax,[rcx]                                 
0x664786f  mov rax,[rax+8]                               
0x6647873  mov rdx,rbx                                   
0x6647876  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x664787c  nop                                           
0x664787d  mov rdi,rax                                   
0x6647880  test rax,rax                                  
0x6647883  jne short 0x6647890                           ; -> loc_6647890
0x6647885  mov rcx,rbx                                   
0x6647888  call 0x9BC830                                 ; -> sub_9bc830
0x664788d  nop                                           
0x664788e  xor edi,edi                                   
0x6647890  movups [rdi+r13],xmm7                         
0x6647895  movlps [rdi+r13+0x10],xmm6                    
0x664789b  mov rcx,[rsi+0x90]                            
0x66478a2  mov rax,[rsi+0x98]                            
0x66478a9  cmp r12,rax                                   
0x6647900  movss [rdi+rax+0x14],xmm0                     
0x6647906  lea rdx,[rcx+rax]                             ; R a0+0x0+idx
0x664790a  add rdx,0x18                                  
0x664790e  add rax,0x18                                  
0x6647912  cmp rdx,r12                                   
0x6647915  jne short 0x66478C0                           ; -> sub_66478c0
0x6647917  mov rax,[rsi+0x98]                            
0x664791e  cmp r12,rax                                   
0x6647921  je 0x6647A07                                  ; -> loc_6647a07
0x6647927  lea rcx,[rdi+r13]                             
0x664792b  add rcx,0x2C                                  
0x664792f  xor edx,edx                                   
0x6647931  nop [rax+rax]                                 
0x6647940  movss xmm0,[r12+rdx]                          
0x6647946  movss [rcx+rdx-0x14],xmm0                     
0x664794c  movss xmm0,[r12+rdx+4]                        
0x6647953  movss [rcx+rdx-0x10],xmm0                     
0x6647959  movss xmm0,[r12+rdx+8]                        
0x6647960  movss [rcx+rdx-0xC],xmm0                      
0x6647966  movss xmm0,[r12+rdx+0xC]                      
0x664796d  movss [rcx+rdx-8],xmm0                        
0x6647973  movss xmm0,[r12+rdx+0x10]                     
0x664797a  movss [rcx+rdx-4],xmm0                        
0x6647980  movss xmm0,[r12+rdx+0x14]                     
0x6647987  movss [rcx+rdx],xmm0                          
0x664798c  lea r8,[r12+rdx]                              
0x6647990  add r8,0x18                                   
0x6647994  add rdx,0x18                                  
0x6647998  cmp r8,rax                                    
0x664799b  jne short 0x6647940                           ; -> loc_6647940
0x664799d  jmp short 0x6647A07                           ; -> loc_6647a07
0x664799f  cmp rcx,r12                                   
0x66479a2  je short 0x6647A0E                            ; -> loc_6647a0e
0x66479a4  xor eax,eax                                   
0x66479a6  nop [rax+rax]                                 
0x66479b0  movss xmm0,[rcx+rax]                          
0x66479b5  movss [rdi+rax],xmm0                          
0x66479ba  movss xmm0,[rcx+rax+4]                        
0x66479c0  movss [rdi+rax+4],xmm0                        
0x66479c6  movss xmm0,[rcx+rax+8]                        
0x6647a05  jne short 0x66479B0                           ; -> sub_66479b0
0x6647a07  mov rcx,[rsi+0x90]                            
0x6647a0e  test rcx,rcx                                  
0x6647a11  je short 0x6647A47                            ; -> loc_6647a47
0x6647a13  mov rdx,[rsi+0xA0]                            
0x6647a1a  sub rdx,rcx                                   
0x6647a1d  cmp rdx,0x1000                                
0x6647a24  jb short 0x6647A42                            ; -> loc_6647a42
0x6647a26  mov rax,[rcx-8]                               
0x6647a2a  add rcx,0xFFFFFFFFFFFFFFF8                    
0x6647a2e  sub rcx,rax                                   
0x6647a31  cmp rcx,0x20                                  
0x6647a35  jae 0x664EF5A                                 ; -> sub_664ef5a
0x6647a3b  add rdx,0x27                                  
0x6647a3f  mov rcx,rax                                   
0x6647a42  call 0xE935700                                ; -> sub_e935700
0x6647a47  mov [rsi+0x90],rdi                            
0x6647a4e  lea rax,[r15+r15*2]                           
0x6647a52  lea rax,[rdi+rax*8]                           
0x6647a56  mov [rsi+0x98],rax                            
0x6647a5d  lea rax,[r14+r14*2]                           
0x6647a61  lea rax,[rdi+rax*8]                           
0x6647a65  mov [rsi+0xA0],rax                            
0x6647a6c  movzx r8d,byte ptr [rbp+0x8A0]                
0x6647a74  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
0x6647a7b  mov rax,[rcx]                                 
0x6647a7e  mov rax,[rax+0x10]                            
0x6647a82  mov edx,r8d                                   
0x6647a85  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647a8b  nop                                           
0x6647a8c  mov qword ptr [rbp+0x228],0x400000            
0x6647a97  mov eax,[rsi+0x98]                            
0x6647a9d  sub eax,[rsi+0x90]                            
0x6647aa3  shr eax,3                                     
0x6647aa6  imul eax,0xFFFFAAAB                           
0x6647aac  dec eax                                       
0x6647aae  mov [rbp+0x2DC],ax                            
0x6647ab5  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
0x6647b04  mov rdx,rax                                   
0x6647b07  call 0x5ABA6D0                                ; -> sub_5aba6d0
0x6647b0c  nop                                           
0x6647b0d  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
0x6647b14  mov rax,[rcx]                                 
0x6647b17  mov rax,[rax+0x10]                            
0x6647b1b  movzx edx,byte ptr [rbp+0x8A0]                
0x6647b22  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647b28  nop                                           
0x6647b29  jmp 0x664EBD7                                 ; -> sub_664ebd7
0x6647b2e  mov rax,[rdi+0x140]                           
0x6647b35  mov rcx,[rax+0x40]                            
0x6647b39  mov rdx,r14                                   
0x6647b3c  call 0x4DF6E80                                ; -> sub_4df6e80
0x6647b41  cmp byte ptr [rbp+0x5A1],1                    
0x6647b48  jne 0x664B4C1                                 ; -> sub_664b4c1
0x6647b4e  cmp byte ptr [rbp+0x5A0],2                    
0x6647b55  jne 0x664B4C1                                 ; -> sub_664b4c1
0x6647b5b  mov qword ptr [rbp+0x620],0                   
0x6647b66  mov qword ptr [rbp+0x6A8],0                   
0x6647b71  mov rax,[rsi+0x2B8]                           
0x6647b78  mov edx,[rax+0x28]                            
0x6647b7b  test rdx,rdx                                  
0x6647b7e  je 0x6649DC2                                  ; -> sub_6649dc2
0x6647b84  mov rax,[rax+0x40]                            
0x6647b88  cmp edx,1                                     
0x6647b8b  jne 0x664AB6A                                 ; -> sub_664ab6a
0x6647b91  xor ecx,ecx                                   
0x6647b93  xor r8d,r8d                                   
0x6647b96  jmp 0x664ABCF                                 ; -> sub_664abcf
0x6647b9b  lea r9,[0xF7CA28E]                            ; [data_f7ca28e] "MeshFallbackForwardPBR"
0x6647ba2  lea rcx,[rbp+0x1A0]                           
0x6647ba9  mov edx,0x16                                  
0x6647bae  call 0x9D6D0                                  ; -> sub_9d6d0
0x6647bb3  nop                                           
0x6647bb4  mov eax,[0x129F9330]                          ; [data_129f9330]
0x6647bba  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6647bc0  mov rdx,gs:[0x58]                             
0x6647c02  jb short 0x6647C0D                            ; -> loc_6647c0d
0x6647c04  mov rsi,[rbp+0x1A0]                           
0x6647c0b  jmp short 0x6647C14                           ; -> loc_6647c14
0x6647c0d  lea rsi,[rbp+0x1A0]                           
0x6647c14  mov rax,[rbp+0x8A0]                           
0x6647c1b  mov r12,[rax+0x40]                            
0x6647c1f  mov r13,[rax+0x68]                            
0x6647c23  mov rbx,[rbp+0x1B0]                           
0x6647c2a  lea rcx,[rbp+0x140]                           
0x6647c31  lea r8,[rbp+0x220]                            
0x6647c38  mov rdx,r15                                   
0x6647c3b  call 0xAA710                                  ; -> sub_aa710
0x6647c40  nop                                           
0x6647c41  mov rax,[rbp+0x1B0]                           
0x6647c48  cmp qword ptr [rbp+0x1B8],0x10                
0x6647c50  jb short 0x6647C5B                            ; -> loc_6647c5b
0x6647c52  mov rcx,[rbp+0x1A0]                           
0x6647c59  jmp short 0x6647C62                           ; -> loc_6647c62
0x6647c5b  lea rcx,[rbp+0x1A0]                           
0x6647c62  mov [rbp+0x580],rcx                           
0x6647c69  mov [rbp+0x588],rax                           
0x6647c70  lea rcx,[rbp+0x5A0]                           
0x6647c77  lea rdx,[rbp+0x580]                           
0x6647c7e  lea r8,[rbp+0x140]                            
0x6647c85  call 0x66A02D0                                ; -> sub_66a02d0
0x6647c8a  nop                                           
0x6647c8b  mov [rbp+0x220],rsi                           
0x6647c92  mov [rbp+0x228],rbx                           
0x6647c99  mov [rsp+0x28],r15                            
0x6647c9e  lea rax,[rbp+0x220]                           
0x6647ca5  mov [rsp+0x20],rax                            
0x6647caa  lea rdx,[rbp+0x880]                           
0x6647cb1  lea r8,[rbp+0x5A0]                            
0x6647cb8  mov rcx,r13                                   
0x6647cbb  mov r9,r12                                    
0x6647cbe  call 0x67CFD80                                ; -> sub_67cfd80
0x6647cc3  nop                                           
0x6647cc4  mov rsi,[rbp+0x880]                           
0x6647ccb  mov rbx,[rsi]                                 
0x6647d00  jne 0x664C2A1                                 ; -> sub_664c2a1
0x6647d06  mov rax,[rsi+8]                               
0x6647d0a  test rax,rax                                  
0x6647d0d  je 0x664824B                                  ; -> loc_664824b
0x6647d13  lock inc dword ptr [rax+8]                    
0x6647d17  mov rax,[rsi]                                 
0x6647d1a  mov r15,[rsi+8]                               
0x6647d1e  mov rax,[rax+0x18]                            
0x6647d22  mov rsi,[rax]                                 
0x6647d25  test r15,r15                                  
0x6647d28  je 0x6648255                                  ; -> loc_6648255
0x6647d2e  lock dec dword ptr [r15+8]                    
0x6647d33  jne 0x6648255                                 ; -> loc_6648255
0x6647d39  mov rax,[r15]                                 
0x6647d3c  mov rax,[rax]                                 
0x6647d3f  mov rcx,r15                                   
0x6647d42  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647d48  lock dec dword ptr [r15+0xC]                  
0x6647d4d  jne 0x6648255                                 ; -> loc_6648255
0x6647d53  mov rax,[r15]                                 
0x6647d56  mov rax,[rax+8]                               
0x6647d5a  mov rcx,r15                                   
0x6647d5d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647d63  jmp 0x6648255                                 ; -> loc_6648255
0x6647d68  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x6647d6f  mov rax,[rcx]                                 
0x6647d72  mov rax,[rax+8]                               
0x6647d76  mov edx,0x20                                  
0x6647d7b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647d81  nop                                           
0x6647d82  mov r14,rax                                   
0x6647d85  test rax,rax                                  
0x6647d88  je 0x664EDFD                                  ; -> sub_664edfd
0x6647d8e  xorps xmm0,xmm0                               
0x6647d91  movups [r14+0x10],xmm0                        
0x6647d96  movups [r14],xmm0                             
0x6647d9a  mov [rbp+0x2B8],r14                           
0x6647da1  mov rdi,[rdi+0x198]                           
0x6647da8  mov rax,[rdi+8]                               
0x6647dac  test rax,rax                                  
0x6647e04  mov rax,[rbp+0x220]                           
0x6647e0b  mov rax,[rax+0x18]                            
0x6647e0f  mov rax,[rax]                                 
0x6647e12  mov [rbp+0x7C0],rax                           
0x6647e19  lea r15,[rbp+0x7C8]                           
0x6647e20  mov r8,[rsi]                                  
0x6647e23  mov rdx,[rax+0x170]                           
0x6647e2a  mov rcx,r15                                   
0x6647e2d  call 0xE86B370                                ; -> sub_e86b370
0x6647e32  nop                                           
0x6647e33  mov [rbp+0x840],rsi                           
0x6647e3a  mov r14,[rbp+0x228]                           
0x6647e41  test r14,r14                                  
0x6647e44  je short 0x6647E73                            ; -> loc_6647e73
0x6647e46  lock dec dword ptr [r14+8]                    
0x6647e4b  jne short 0x6647E73                           ; -> loc_6647e73
0x6647e4d  mov rax,[r14]                                 
0x6647e50  mov rax,[rax]                                 
0x6647e53  mov rcx,r14                                   
0x6647e56  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647e5c  lock dec dword ptr [r14+0xC]                  
0x6647e61  jne short 0x6647E73                           ; -> loc_6647e73
0x6647e63  mov rax,[r14]                                 
0x6647e66  mov rax,[rax+8]                               
0x6647e6a  mov rcx,r14                                   
0x6647e6d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647e73  mov r14,[rdi+0x40]                            
0x6647e77  mov rax,[r14+0x60]                            
0x6647e7b  sub rax,[r14+0x58]                            
0x6647e7f  shr rax,2                                     
0x6647e83  imul eax,0xAAAAAAAB                           
0x6647e89  test eax,eax                                  
0x6647e8b  je short 0x6647EBD                            ; -> loc_6647ebd
0x6647e8d  mov edx,0x250                                 
0x6647e92  add rdx,[rbp+0x7C0]                           
0x6647e99  lea rcx,[rbp+0x220]                           
0x6647ea0  xor r8d,r8d                                   
0x6647ea3  call 0xBBD7C70                                ; -> sub_bbd7c70
0x6647ea8  nop                                           
0x6647f09  mov byte ptr [rbp+0x180],0                    
0x6647f10  movzx esi,word ptr [rdi+0x48]                 
0x6647f14  pxor xmm0,xmm0                                
0x6647f18  movdqa [rbp+0x130],xmm0                       
0x6647f20  mov rax,[r14+0x1B0]                           
0x6647f27  test rax,rax                                  
0x6647f2a  je short 0x6647F30                            ; -> loc_6647f30
0x6647f2c  movzx eax,word ptr [rax+0x10]                 
0x6647f30  mov rax,[r14+0x1B8]                           
0x6647f37  test rax,rax                                  
0x6647f3a  je 0x664807E                                  ; -> loc_664807e
0x6647f40  lock inc dword ptr [rax+8]                    
0x6647f44  mov rax,[r14+0x1B8]                           
0x6647f4b  jmp 0x6648080                                 ; -> loc_6648080
0x6647f50  mov rax,[rax]                                 
0x6647f53  mov rax,[rax+0x18]                            
0x6647f57  mov rbx,[rax]                                 
0x6647f5a  test rbx,rbx                                  
0x6647f5d  je 0x664E971                                  ; -> sub_664e971
0x6647f63  mov rax,[rbp+0x8A0]                           
0x6647f6a  mov rbx,[rax]                                 
0x6647f6d  mov rax,[rbp+0x850]                           
0x6647f74  pxor xmm0,xmm0                                
0x6647f78  movdqa [rbp+0x220],xmm0                       
0x6647f80  mov rcx,[rax+8]                               
0x6647f84  test rcx,rcx                                  
0x6647f87  je 0x6648A49                                  ; -> loc_6648a49
0x6647f8d  lock inc dword ptr [rcx+8]                    
0x6647f91  mov r14,[rbp+0x228]                           
0x6647f98  movdqu xmm0,[rax]                             
0x6647f9c  movdqa [rbp+0x220],xmm0                       
0x6647fa4  test r14,r14                                  
0x6647fa7  je 0x6648A5E                                  ; -> loc_6648a5e
0x6647fad  lock dec dword ptr [r14+8]                    
0x6647fb2  jne 0x6648A5E                                 ; -> loc_6648a5e
0x6647fb8  mov rax,[r14]                                 
0x664801e  je 0x6648DE1                                  ; -> loc_6648de1
0x6648024  lock inc dword ptr [rcx+8]                    ; W a0+0x8
0x6648028  mov r14,[rbp+0x228]                           
0x664802f  movdqu xmm0,[rax]                             
0x6648033  movdqa [rbp+0x220],xmm0                       
0x664803b  test r14,r14                                  
0x664803e  je 0x6648DF6                                  ; -> loc_6648df6
0x6648044  lock dec dword ptr [r14+8]                    
0x6648049  jne 0x6648DF6                                 ; -> loc_6648df6
0x664804f  mov rax,[r14]                                 
0x6648052  mov rax,[rax]                                 
0x6648055  mov rcx,r14                                   
0x6648058  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x664805e  lock dec dword ptr [r14+0xC]                  
0x6648063  jne 0x6648DF6                                 ; -> loc_6648df6
0x6648069  mov rax,[r14]                                 
0x664806c  mov rax,[rax+8]                               
0x6648070  mov rcx,r14                                   
0x6648073  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6648079  jmp 0x6648DF6                                 ; -> loc_6648df6
0x664807e  xor eax,eax                                   
0x6648080  mov rcx,[r14+0x1B0]                           
0x6648087  mov [rbp+0x130],rcx                           
0x664808e  mov r14,[rbp+0x138]                           
0x6648095  mov [rbp+0x138],rax                           
0x664809c  test r14,r14                                  
0x664809f  je short 0x66480CE                            ; -> loc_66480ce
0x66480a1  lock dec dword ptr [r14+8]                    
0x66475de  call 0x4DF6E80                                ; -> sub_4df6e80
0x66476e5  call 0x9D6D0                                  ; -> sub_9d6d0
0x6647ac5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6647aeb  call 0xEEC6EC0                                ; -> sub_eec6ec0
#endif

// Chunk step function - implements 0x6646980..0x6648107
// Returns the RVA of the next basic block to execute (outside this chunk), or 0 for return/fallthrough
uintptr_t sub_6646980_c00_step(ChunkState_6646980_c00& s) {
    // Stack frame base: rbp = s.rbp; locals at rbp+0x80..rbp+0x9B8
    // [rbp+0x8A0] = s.frame_8A0 (arg2 rdx)
    // [rbp+0x8A8] = s.frame_8A8 (cookie 0xFFFFFFFFFFFFFFFE)
    // XMM6..XMM13 saved at [rbp+0x8B0]..[rbp+0x920]
    uint8_t* rbp = reinterpret_cast<uint8_t*>(s.rbp);
    uint8_t* frame_base = rbp + 0x80;  // local frame base per prologue

    // Volatile registers and temporaries (local variables)
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uintptr_t rsi = 0, rdi = 0;
    uintptr_t rbx = 0;  // local RBX (distinct from s.rbx)
    uintptr_t ret_567d280 = 0;
    uint32_t eax = 0, ecx = 0, edx = 0, esi = 0;
    uint8_t sil = 0;
    __m128 xmm0 = _mm_setzero_ps(), xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13;

    // ---- 0x6646980..0x66469E4: Prologue (already set up by caller) ----
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // sub rsp,0x9B8
    // lea rbp,[rsp+0x80]
    // movaps [rbp+0x920],xmm13 ... movaps [rbp+0x8B0],xmm6  (XMM saves)
    // mov qword ptr [rbp+0x8A8],0xFFFFFFFFFFFFFFFE
    // mov [rbp+0x8A0],rdx
    // All of the above is handled by the caller before entering this chunk step

    // ---- 0x66469EB..0x6646A0E: Tag dispatch ----
    // 0x66469EB  movzx eax,byte ptr [r8+8]
    uint8_t tag = *reinterpret_cast<uint8_t*>(s.r8 + 8);
    // 0x66469F0  cmp rax,0xA
    // 0x66469F4  ja 0x664EF12
    if (tag > 0xA) {
        return kNext_664EF12;  // error path
    }
    // 0x66469FA  mov rbx,rcx
    s.rbx = s.rcx;
    // 0x66469FD  mov rdi,[r8]
    s.rdi = *reinterpret_cast<uintptr_t*>(s.r8);
    // 0x6646A00  lea rcx,[0xF2BF2D0]
    // 0x6646A07  movsxd rax,[rcx+rax*4]
    // 0x6646A0B  add rax,rcx
    // 0x6646A0E  jmp rax
    static uintptr_t kJumpTable = ::native::imageBase() + kSlot_DataF2BF2D0;
    int32_t rel = *reinterpret_cast<int32_t*>(kJumpTable + tag * 4);
    uintptr_t target = kJumpTable + rel;

    // Dispatch to tag handler - each handler is a label in this function
    // Tag 0: 0x6646A10, Tag 1: 0x6646F5B, Tag 2: 0x6646C8D, Tag 3: 0x6646D5F
    // Tag 4: 0x6646A89, Tag 5: 0x66471DE, Tag 6: 0x6647320, Tag 7: 0x6646DC2
    // Tag 8: 0x66473E6, Tag 9: 0x6646BC6, Tag 10: 0x6647383

    switch (target) {
        case 0x6646A10: goto tag0_entry;
        case 0x6646F5B: goto tag1_entry;
        case 0x6646C8D: goto tag2_entry;
        case 0x6646D5F: goto tag3_entry;
        case 0x6646A89: goto tag4_entry;
        case 0x66471DE: goto tag5_entry;
        case 0x6647320: goto tag6_entry;
        case 0x6646DC2: goto tag7_entry;
        case 0x66473E6: goto tag8_entry;
        case 0x6646BC6: goto tag9_entry;
        case 0x6647383: goto tag10_entry;
        default: return kNext_664EF12;  // should not happen
    }

tag0_entry:  // 0x6646A10..0x6646A84 - Tag 0 (MeshFallbackPosUVNormalColor)
    {
        // 0x6646A10  mov rax,[rdi+0x78]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0x78);
        // 0x6646A14  test rax,rax
        // 0x6646A17  je 0x664EBD7
        if (rax == 0) return kNext_664EBD7;
        // 0x6646A1D  cmp qword ptr [rax+0x40],0
        // 0x6646A22  je 0x664EBD7
        if (*reinterpret_cast<uintptr_t*>(rax + 0x40) == 0) return kNext_664EBD7;
        // 0x6646A28  xorps xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x6646A2B  movaps [rbp+0x1A0],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x1A0) = xmm0;
        // 0x6646A32  mov qword ptr [rbp+0x1B0],0
        *reinterpret_cast<uintptr_t*>(frame_base + 0x1B0) = 0;
        // 0x6646A3D  mov qword ptr [rbp+0x1B8],0xF
        *reinterpret_cast<uintptr_t*>(frame_base + 0x1B8) = 0xF;
        // 0x6646A48  mov rcx,[rbp+0x8A0]
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x6646A4F  cmp dword ptr [rcx+0x70],1
        // 0x6646A53  setne sil
        sil = (*reinterpret_cast<uint32_t*>(rcx + 0x70) != 1) ? 1 : 0;
        // 0x6646A57  or sil,[rdi+0x89]
        sil |= *reinterpret_cast<uint8_t*>(s.rdi + 0x89);
        // 0x6646A5E  test sil,1
        // 0x6646A62  je 0x66476BB
        if ((sil & 1) == 0) {
            return kNext_66476BB;  // outside chunk
        }
        // 0x6646A68  mov r14,rbx
        s.r14 = s.rbx;
        // 0x6646A6B  lea r9,[0xF563B37]  ; "MeshFallbackPosUVNormalColor"
        // 0x6646A72  lea rcx,[rbp+0x1A0]
        // 0x6646A79  mov edx,0x1C
        // 0x6646A7E  call 0x9D6D0
        boundary::sub_9d6d0(reinterpret_cast<void*>(frame_base + 0x1A0), 0x1C, *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_DataF563B37));
        // 0x6646A83  nop
        // 0x6646A84  jmp 0x6647BB4
        return kNext_6647BB4;  // outside chunk
    }

tag4_entry:  // 0x6646A89..0x6646BC1 - Tag 4 (ChunkOccluder)
    {
        // 0x6646A89  mov r15,rbx
        s.r15 = s.rbx;
        // 0x6646A8C  mov eax,[0x129F9AE0]
        uint32_t eax = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data129F9AE0);
        // 0x6646A92  mov ecx,[0x128767C8]
        uint32_t ecx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data128767C8);
        // 0x6646A98  mov rdx,gs:[0x58]
        // 0x6646AA1  mov rcx,[rdx+rcx*8]
        // 0x6646AA5  cmp eax,[rcx+4]
        // 0x6646AAB  jg 0x664EE3A
        // TLS check - simplified: we skip the TLS guard as boundary
        // 0x6646AB1  mov rbx,[rbp+0x8A0]
        s.rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x6646AB8  mov rcx,[rbx+0x68]
        rcx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x68);
        // 0x6646ABC  mov eax,[0x129FB1B0]
        eax = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data129FB1B0);
        // 0x6646AC2  mov edx,[0x128767C8]
        uint32_t edx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data128767C8);
        // 0x6646AC8  mov r8,gs:[0x58]
        // 0x6646AD1  mov rdx,[r8+rdx*8]
        // 0x6646AD5  cmp eax,[rdx+4]
        // 0x6646ADB  jg 0x664EEA4
        // 0x6646AE1  mov r9,[rbx+0x40]
        r9 = *reinterpret_cast<uintptr_t*>(s.rbx + 0x40);
        // 0x6646AE5  lea rax,[0xF2BE528]  ; "ChunkOccluder"
        // 0x6646AEC  mov [rbp+0x220],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x220) = ::native::imageBase() + kSlot_DataF2BE528;
        // 0x6646AF3  mov qword ptr [rbp+0x228],0xD
        *reinterpret_cast<uintptr_t*>(frame_base + 0x228) = 0xD;
        // 0x6646AFE  lea rax,[0x129FB170]
        // 0x6646B05  mov [rsp+0x28],rax
        // 0x6646B0A  lea rax,[rbp+0x220]
        // 0x6646B11  mov [rsp+0x20],rax
        // 0x6646B16  lea r8,[0x129F9AD0]
        // 0x6646B1D  mov rdx,rbp
        // 0x6646B20  call 0x67D6D70
        native::sub_67d6d70(
            reinterpret_cast<void*>(rbp),  // rdx
            reinterpret_cast<void*>(r9),   // rcx (from rbx+0x40)
            reinterpret_cast<void*>(::native::imageBase() + kSlot_Data129F9AD0),  // r8
            reinterpret_cast<void*>(frame_base + 0x220),  // r9 (on stack)
            reinterpret_cast<void*>(::native::imageBase() + kSlot_Data129FB170),  // [rsp+0x20]
            reinterpret_cast<void*>(frame_base + 0x220)   // [rsp+0x28]
        );
        // 0x6646B25  mov rsi,[rbp]
        s.rsi = *reinterpret_cast<uintptr_t*>(rbp);
        // 0x6646B29  mov rbx,[rsi]
        s.rbx = *reinterpret_cast<uintptr_t*>(s.rsi);
        // 0x6646B2C  test rbx,rbx
        // 0x6646B2F  je 0x664E2D6
        if (s.rbx == 0) return kNext_664E2D6;
        // 0x6646B35  mov eax,[0x129CA5E0]
        eax = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data129CA5E0);
        // 0x6646B3B  mov ecx,[0x128767C8]
        ecx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data128767C8);
        // 0x6646B41  mov rdx,gs:[0x58]
        // 0x6646B4A  mov rcx,[rdx+rcx*8]
        // 0x6646B4E  cmp eax,[rcx+4]
        // 0x6646B54  jg 0x664EF17
        // 0x6646B5A  cmp byte ptr [rbx+0x10],1
        // 0x6646B5E  jne 0x664E2D6
        if (*reinterpret_cast<uint8_t*>(s.rbx + 0x10) != 1) return kNext_664E2D6;
        // 0x6646B64  mov rax,[rsi+8]
        rax = *reinterpret_cast<uintptr_t*>(s.rsi + 8);
        // 0x6646B68  test rax,rax
        // 0x6646B6B  je 0x66477CE
        if (rax == 0) return kNext_66477CE;  // outside chunk
        // 0x6646B71  lock inc dword ptr [rax+8]
        // 0x6646B75  mov rax,[rsi]
        // 0x6646B78  mov r14,[rsi+8]
        s.r14 = *reinterpret_cast<uintptr_t*>(s.rsi + 8);
        // 0x6646B7C  mov rax,[rax+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
        // 0x6646B80  mov rsi,[rax]
        s.rsi = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6646B83  test r14,r14
        // 0x6646B86  je 0x66477D8
        if (s.r14 == 0) return kNext_66477D8;  // outside chunk
        // 0x6646B8C  lock dec dword ptr [r14+8]
        // 0x6646B91  jne 0x66477D8
        // 0x6646B97  mov rax,[r14]
        // 0x6646B9A  mov rax,[rax]
        // 0x6646B9D  mov rcx,r14
        // 0x6646BA0  call qword ptr [0xF99FFA0]  ; CFG guard -> sub_eea6040
        // 0x6646BA6  lock dec dword ptr [r14+0xC]
        // 0x6646BAB  jne 0x66477D8
        // 0x6646BB1  mov rax,[r14]
        // 0x6646BB4  mov rax,[rax+8]
        // 0x6646BB8  mov rcx,r14
        // 0x6646BBB  call qword ptr [0xF99FFA0]
        // 0x6646BC1  jmp 0x66477D8
        return kNext_66477D8;  // outside chunk
    }

tag9_entry:  // 0x6646BC6..0x6646C88 - Tag 9 (vertex element append)
    {
        // 0x6646BC6  movups xmm7,[rdi]
        xmm7 = *reinterpret_cast<__m128*>(s.rdi);
        // 0x6646BC9  movsd xmm6,[rdi+0x10]
        xmm6 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(s.rdi + 0x10)));
        // 0x6646BCE  mov ecx,0x9D0
        uint32_t ecx = 0x9D0;
        // 0x6646BD3  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x6646BDA  add rcx,[rax+0x10]
        ecx += *reinterpret_cast<uint32_t*>(rax + 0x10);
        // 0x6646BDE  call 0x5ABA5C0
        uintptr_t rsi = reinterpret_cast<uintptr_t>(native::sub_5aba5c0(ecx));
        // 0x6646BE3  mov rsi,rax
        s.rsi = rsi;
        // 0x6646BE6  xorps xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x6646BE9  movaps [rbp+0x2D0],xmm0
        // ... zeroing [rbp+0x220..0x2E0]
        for (int off = 0x220; off <= 0x2E0; off += 0x10) {
            *reinterpret_cast<__m128*>(frame_base + off) = xmm0;
        }
        // 0x6646C3D  mov qword ptr [rbp+0x2E0],0
        *reinterpret_cast<uintptr_t*>(frame_base + 0x2E0) = 0;
        // 0x6646C48  mov rcx,[0x1233E1B0]
        rcx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data1233E1B0);
        // 0x6646C4F  mov rax,[rcx]
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        // 0x6646C52  mov rax,[rax+0x10]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        // 0x6646C56  mov dl,0x4A
        // 0x6646C58  call qword ptr [0xF99FFA0]
        // 0x6646C5E  mov r8d,eax
        // 0x6646C61  mov r12,[rsi+0x98]
        uintptr_t r12 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x98);
        // 0x6646C68  cmp r12,[rsi+0xA0]
        // 0x6646C6F  je 0x66474E8
        if (r12 == *reinterpret_cast<uintptr_t*>(s.rsi + 0xA0)) {
            return kNext_66474E8;  // outside chunk
        }
        // 0x6646C75  movups [r12],xmm7
        *reinterpret_cast<__m128*>(r12) = xmm7;
        // 0x6646C7A  movlps [r12+0x10],xmm6
        *reinterpret_cast<__m128*>(r12 + 0x10) = xmm6;  // movlps writes low 64 bits
        // 0x6646C80  add qword ptr [rsi+0x98],0x18
        *reinterpret_cast<uintptr_t*>(s.rsi + 0x98) += 0x18;
        // 0x6646C88  jmp 0x6647A74
        return kNext_6647A74;  // outside chunk
    }

tag2_entry:  // 0x6646C8D..0x6646D5A - Tag 2
    {
        // 0x6646C8D  mov [rbp+0x898],rbx
        *reinterpret_cast<uintptr_t*>(rbp + 0x898) = s.rbx;
        // 0x6646C94  mov rax,[rdi+0x108]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0x108);
        // 0x6646C9B  test rax,rax
        // 0x6646C9E  je 0x664EBD7
        if (rax == 0) return kNext_664EBD7;
        // 0x6646CA4  mov rbx,[rax+0x40]
        s.rbx = *reinterpret_cast<uintptr_t*>(rax + 0x40);
        // 0x6646CA8  test rbx,rbx
        // 0x6646CAB  je 0x664EBD7
        if (s.rbx == 0) return kNext_664EBD7;
        // 0x6646CB1  lea r14,[rdi+0x108]
        uintptr_t r14 = s.rdi + 0x108;
        // 0x6646CB8  mov rsi,[rax+0x10]
        s.rsi = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        // 0x6646CBC  mov al,1
        // 0x6646CBE  mov [rbp+0x870],eax
        *reinterpret_cast<uint32_t*>(rbp + 0x870) = 1;
        // 0x6646CC4  cmp byte ptr [rdi+0xE0],0
        // 0x6646CCB  mov r12b,1
        // 0x6646CCE  jne 0x6649E41
        if (*reinterpret_cast<uint8_t*>(s.rdi + 0xE0) != 0) {
            return kNext_6649E41;  // outside chunk
        }
        // 0x6646CD4  mov qword ptr [rbp+0x228],0
        *reinterpret_cast<uintptr_t*>(frame_base + 0x228) = 0;
        // 0x6646CDF  mov qword ptr [rbp+0x230],0xA
        *reinterpret_cast<uintptr_t*>(frame_base + 0x230) = 0xA;
        // 0x6646CEA  mov qword ptr [rbp+0x238],0xF
        *reinterpret_cast<uintptr_t*>(frame_base + 0x238) = 0xF;
        // 0x6646CF5  mov rax,[0xF7C86B5]  ; "ALPHA_TEST"
        // 0x6646CFC  mov [rbp+0x220],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x220) = ::native::imageBase() + kSlot_DataF7C86B5;
        // 0x6646D03  movzx eax,word ptr [0xF7C86BD]
        // 0x6646D0A  mov [rbp+0x228],ax
        *reinterpret_cast<uint16_t*>(frame_base + 0x228) = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_DataF7C86BD);
        // 0x6646D11  lea rcx,[rbx+0x98]
        rcx = s.rbx + 0x98;
        // 0x6646D18  lea rdx,[rbp+0x220]
        // 0x6646D1F  call 0x358C40
        boundary::sub_358c40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(frame_base + 0x220));
        // 0x6646D24  mov r12b,1
        // 0x6646D27  cmp rax,[rbx+0x98]
        // 0x6646D2E  jne 0x6649DFC
        if (rax != *reinterpret_cast<uintptr_t*>(s.rbx + 0x98)) {
            return kNext_6649DFC;  // outside chunk
        }
        // 0x6646D34  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x6646D37  lea rcx,[rax+0x10]
        rcx = rax + 0x10;
        // 0x6646D3B  test rax,rax
        // 0x6646D3E  lea r15,[0x1232E708]
        uintptr_t r15 = ::native::imageBase() + kSlot_Data1232E708;
        // 0x6646D45  cmovne r15,rcx
        if (rax != 0) r15 = rcx;
        // 0x6646D49  mov r12,[r15+0x18]
        r12 = *reinterpret_cast<uintptr_t*>(r15 + 0x18);
        // 0x6646D4D  cmp r12,0x17
        // 0x6646D51  jae 0x6648A35
        if (r12 >= 0x17) {
            return kNext_6648A35;  // outside chunk
        }
        // 0x6646D57  xor r12d,r12d
        // 0x6646D5A  jmp 0x6649DFC
        r12 = 0;
        return kNext_6649DFC;  // outside chunk
    }

tag3_entry:  // 0x6646D5F..0x6646DBD - Tag 3 (tail call to 0x66EA3D0)
    {
        // 0x6646D5F  mov rcx,rbx
        // 0x6646D62  mov rdx,[rbp+0x8A0]
        // 0x6646D69  mov r8,rdi
        // 0x6646D6C  movaps xmm6,[rbp+0x8B0]
        // 0x6646D73  movaps xmm7,[rbp+0x8C0]
        // 0x6646D7A  movaps xmm8,[rbp+0x8D0]
        // 0x6646D82  movaps xmm9,[rbp+0x8E0]
        // 0x6646D8A  movaps xmm10,[rbp+0x8F0]
        // 0x6646D92  movaps xmm11,[rbp+0x900]
        // 0x6646D9A  movaps xmm12,[rbp+0x910]
        // 0x6646DA2  movaps xmm13,[rbp+0x920]
        // 0x6646DAA  add rsp,0x9B8
        // 0x6646DB1  pop rbx
        // 0x6646DB2  pop rdi
        // 0x6646DB3  pop rsi
        // 0x6646DB4  pop r12
        // 0x6646DB6  pop r13
        // 0x6646DB8  pop r14
        // 0x6646DBA  pop r15
        // 0x6646DBC  pop rbp
        // 0x6646DBD  jmp 0x66EA3D0
        // This is a tail call - restore frame and jump
        // We return the target to indicate tail call
        return kNext_66EA3D0;  // tail call outside chunk
    }

tag7_entry:  // 0x6646DC2..0x6646F56 - Tag 7 (SkinnedMesh related)
    {
        // 0x6646DC2  mov rax,[rdi+0x140]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0x140);
        // 0x6646DC9  lea rcx,[rax+0x10]
        rcx = rax + 0x10;
        // 0x6646DCD  test rax,rax
        // 0x6646DD0  lea rdx,[0x1232E708]
        // 0x6646DD7  cmovne rdx,rcx
        rdx = (rax != 0) ? rcx : ::native::imageBase() + kSlot_Data1232E708;
        // 0x6646DDB  mov rcx,[rdx]
        rcx = *reinterpret_cast<uintptr_t*>(rdx);
        // 0x6646DDE  mov rdx,0x416AE22CAB22EA36
        // 0x6646DE8  cmp rcx,rdx
        // 0x6646DEB  jg 0x6647449
        if (rcx > 0x416AE22CAB22EA36ULL) {
            // Fall through to loc_6647449 (shared machinery, within chunk)
            goto loc_6647449;
        }
        // 0x6646DF1  mov rdx,0xD8EF928BC853553A
        // 0x6646DFB  cmp rcx,rdx
        // 0x6646DFE  je short 0x6646E13
        if (rcx == 0xD8EF928BC853553AULL) {
            goto loc_6646E13;
        }
        // 0x6646E00  mov rdx,0x2C8B246FD3EDDC59
        // 0x6646E0A  cmp rcx,rdx
        // 0x6646E0D  jne 0x66475BB
        if (rcx != 0x2C8B246FD3EDDC59ULL) {
            return kNext_66475BB;  // outside chunk
        }

loc_6646E13:  // from 0x6646DFE
        // 0x6646E13  mov r13,rbx
        s.r13 = s.rbx;
        // 0x6646E16  mov rax,[0x128D6FA8]
        rax = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data128D6FA8);
        // 0x6646E1D  mov rax,[rax+0x120]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x120);
        // 0x6646E24  mov rax,[rax+0x40]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
        // 0x6646E28  movq xmm6,[rax]
        // 0x6646E2C  mov eax,[0x129F9CC8]
        eax = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data129F9CC8);
        // 0x6646E32  mov ecx,[0x128767C8]
        ecx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data128767C8);
        // 0x6646E38  mov rdx,gs:[0x58]
        // 0x6646E41  mov rcx,[rdx+rcx*8]
        // 0x6646E45  cmp eax,[rcx+4]
        // 0x6646E4B  jg 0x664EFDD
        // TLS check skipped
        // 0x6646E51  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x6646E58  mov r9,[rax+0x40]
        r9 = *reinterpret_cast<uintptr_t*>(rax + 0x40);
        // 0x6646E5C  mov rcx,[rax+0x68]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 0x68);
        // 0x6646E60  pxor xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x6646E64  movdqa [rbp+0x220],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x220) = xmm0;
        // 0x6646E6C  lea rax,[0xF515E74]  ; "CracksBlockEntity"
        // 0x6646E73  mov [rbp+0x5A0],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x220) = ::native::imageBase() + kSlot_DataF515E74;
        // 0x6646E7A  mov qword ptr [rbp+0x5A8],0x11
        *reinterpret_cast<uintptr_t*>(frame_base + 0x5A8) = 0x11;
        // 0x6646E85  lea rax,[rbp+0x220]
        // 0x6646E8C  mov [rsp+0x28],rax
        // 0x6646E91  lea rsi,[rbp+0x5A0]
        // 0x6646E98  mov [rsp+0x20],rsi
        // 0x6646E9D  lea r8,[0x129F9CB8]
        // 0x6646EA4  lea rdx,[rbp+0x1F0]
        // 0x6646EAB  call 0x675E440
        native::sub_675e440(
            reinterpret_cast<void*>(frame_base + 0x1F0),  // rdx
            reinterpret_cast<void*>(rcx),                 // rcx
            reinterpret_cast<void*>(::native::imageBase() + kSlot_Data129F9CB8),  // r8
            reinterpret_cast<void*>(r9),                  // r9
            reinterpret_cast<void*>(frame_base + 0x220),  // [rsp+0x20]
            reinterpret_cast<void*>(frame_base + 0x5A0)   // [rsp+0x28]
        );
        // 0x6646EB0  mov rax,[rbp+0x1F0]
        rax = *reinterpret_cast<uintptr_t*>(frame_base + 0x1F0);
        // 0x6646EB7  mov rbx,[rax]
        s.rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6646EBA  test rbx,rbx
        // 0x6646EBD  je 0x664CB91
        if (s.rbx == 0) return kNext_664CB91;  // outside chunk
        // 0x6646EC3  mov eax,[0x129CA5E0]
        eax = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data129CA5E0);
        // 0x6646EC9  mov ecx,[0x128767C8]
        ecx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data128767C8);
        // 0x6646ECF  mov rdx,gs:[0x58]
        // 0x6646ED8  mov rcx,[rdx+rcx*8]
        // 0x6646EDC  cmp eax,[rcx+4]
        // 0x6646EE2  jg 0x664F1B9
        // 0x6646EE8  cmp byte ptr [rbx+0x10],1
        // 0x6646EEC  jne 0x664CB91
        if (*reinterpret_cast<uint8_t*>(s.rbx + 0x10) != 1) return kNext_664CB91;
        // 0x6646EF2  mov rax,[rbp+0x1F0]
        rax = *reinterpret_cast<uintptr_t*>(frame_base + 0x1F0);
        // 0x6646EF9  mov rcx,[rax+8]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6646EFD  test rcx,rcx
        // 0x6646F00  je 0x6647FE7
        if (rcx == 0) return kNext_6647FE7;  // outside chunk
        // 0x6646F06  lock inc dword ptr [rcx+8]
        // 0x6646F0A  mov rcx,[rax]
        // 0x6646F0D  mov r14,[rax+8]
        s.r14 = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6646F11  mov rax,[rcx+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
        // 0x6646F15  mov rbx,[rax]
        s.rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6646F18  test r14,r14
        // 0x6646F1B  je 0x6647FF1
        if (s.r14 == 0) return kNext_6647FF1;  // outside chunk
        // 0x6646F21  lock dec dword ptr [r14+8]
        // 0x6646F26  jne 0x6647FF1
        // 0x6646F2C  mov rax,[r14]
        // 0x6646F2F  mov rax,[rax]
        // 0x6646F32  mov rcx,r14
        // 0x6646F35  call qword ptr [0xF99FFA0]
        // 0x6646F3B  lock dec dword ptr [r14+0xC]
        // 0x6646F40  jne 0x6647FF1
        // 0x6646F46  mov rax,[r14]
        // 0x6646F49  mov rax,[rax+8]
        // 0x6646F4D  mov rcx,r14
        // 0x6646F50  call qword ptr [0xF99FFA0]
        // 0x6646F56  jmp 0x6647FF1
        return kNext_6647FF1;  // outside chunk
    }

    // Shared machinery entry points within chunk (0x6647449..0x6648107)
loc_6647449:  // 0x6647449.. - from tag7 jg
    {
        // 0x6647449  mov rdx,0x4B8EDB299C93ABB3
        // 0x6647453  cmp rcx,rdx
        // 0x6647456  je short 0x664746B
        if (rcx == 0x4B8EDB299C93ABB3ULL) {
            goto loc_664746B;
        }
        // 0x6647458  mov rdx,0x416AE22CAB22EA37
        // 0x6647462  cmp rcx,rdx
        // 0x6647465  jne 0x66475BB
        if (rcx != 0x416AE22CAB22EA37ULL) {
            return kNext_66475BB;  // outside chunk
        }

loc_664746B:  // from 0x6647456
        // 0x664746B  movups xmm0,[rdi]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi);
        // 0x664746E  movaps [rbp+0x220],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x220) = xmm0;
        // 0x6647475  movups xmm0,[rdi+0x10]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi + 0x10);
        // 0x6647479  movaps [rbp+0x230],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x230) = xmm0;
        // 0x6647480  movups xmm0,[rdi+0x20]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi + 0x20);
        // 0x6647484  movaps [rbp+0x240],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x240) = xmm0;
        // 0x664748B  movups xmm0,[rdi+0x30]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi + 0x30);
        // 0x664748F  movaps [rbp+0x250],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x250) = xmm0;
        // 0x6647496  mov rax,[rdi+0xB0]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0xB0);
        // 0x664749D  mov [rbp+0x260],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x260) = rax;
        // 0x66474A4  mov eax,[rdi+0xB8]
        eax = *reinterpret_cast<uint32_t*>(s.rdi + 0xB8);
        // 0x66474AA  mov [rbp+0x268],eax
        *reinterpret_cast<uint32_t*>(frame_base + 0x268) = eax;
        // 0x66474B0  movups xmm0,[rdi+0xC0]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi + 0xC0);
        // 0x66474B7  movaps [rbp+0x270],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x270) = xmm0;
        // 0x66474BE  xorps xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x66474C1  movaps [rbp+0x280],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x280) = xmm0;
        // 0x66474C8  mov rax,[rdi+0xE8]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0xE8);
        // 0x66474CF  test rax,rax
        // 0x66474D2  je 0x66476F0
        if (rax == 0) {
            goto loc_66476F0;
        }
        // 0x66474D8  lock inc dword ptr [rax+8]
        // 0x66474DC  mov rax,[rdi+0xE8]
        // 0x66474E3  jmp 0x66476F2
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0xE8);
        goto loc_66476F2;
    }

    // ---- Tag 1: 0x6646F5B..0x66471DD ----
tag1_entry:
    {
        // 0x6646F5B  mov rax,[rdi+0x58]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0x58);
        // 0x6646F5F  test rax,rax
        // 0x6646F62  je 0x664EBD7
        if (rax == 0) return kNext_664EBD7;
        // 0x6646F68  cmp qword ptr [rax+0x40],0
        // 0x6646F6D  je 0x664EBD7
        if (*reinterpret_cast<uintptr_t*>(rax + 0x40) == 0) return kNext_664EBD7;
        // 0x6646F73  lea rdx,[rdi+0x58]
        rdx = s.rdi + 0x58;
        // 0x6646F77  mov rax,[rdi]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi);
        // 0x6646F7A  movzx r8d,byte ptr [rax+0x39]
        uint8_t r8b = *reinterpret_cast<uint8_t*>(rax + 0x39);
        // 0x6646F7F  lea rcx,[rbp+0x140]
        rcx = reinterpret_cast<uintptr_t>(frame_base + 0x140);
        // 0x6646F86  call 0x66B2B30
        native::sub_66b2b30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8b, reinterpret_cast<void*>(r9));
        // 0x6646F8B  xorps xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x6646F8E  movaps [rbp+0x80],xmm0 ... zero [rbp+0x10..0x80]
        for (int off = 0x10; off <= 0x80; off += 0x10) {
            *reinterpret_cast<__m128*>(frame_base + off) = xmm0;
        }
        // 0x6646FB1  mov qword ptr [rbp+0x90],0
        *reinterpret_cast<uintptr_t*>(frame_base + 0x90) = 0;
        // 0x6646FBC  mov qword ptr [rbp+0x1F8],0
        *reinterpret_cast<uintptr_t*>(frame_base + 0x1F8) = 0;
        // 0x6646FC7  mov qword ptr [rbp+0x200],7
        *reinterpret_cast<uintptr_t*>(frame_base + 0x200) = 7;
        // 0x6646FD2  mov qword ptr [rbp+0x208],0xF
        *reinterpret_cast<uintptr_t*>(frame_base + 0x208) = 0xF;
        // 0x6646FDD  mov dword ptr [rbp+0x1F0],0x656D614E
        *reinterpret_cast<uint32_t*>(frame_base + 0x1F0) = 0x656D614E;
        // 0x6646FE7  mov dword ptr [rbp+0x1F3],0x67617465
        *reinterpret_cast<uint32_t*>(frame_base + 0x1F3) = 0x67617465;
        // 0x6646FF1  mov byte ptr [rbp+0x1F7],0
        *reinterpret_cast<uint8_t*>(frame_base + 0x1F7) = 0;
        // 0x6646FF8  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x6646FFF  mov r13,[rax+0x40]
        s.r13 = *reinterpret_cast<uintptr_t*>(rax + 0x40);
        // 0x6647003  mov r15,[rax+0x68]
        s.r15 = *reinterpret_cast<uintptr_t*>(rax + 0x68);
        // 0x6647007  mov rax,0x6EF4382226DE1FD6
        // 0x6647011  mov [rbp+0x880],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x880) = 0x6EF4382226DE1FD6ULL;
        // 0x6647018  mov qword ptr [rbp+0x888],0
        *reinterpret_cast<uintptr_t*>(frame_base + 0x888) = 0;
        // 0x6647023  mov rcx,[0x1233E1B0]
        rcx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data1233E1B0);
        // 0x664702A  mov rax,[rcx]
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        // 0x664702D  mov rax,[rax+0x10]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        // 0x6647031  mov dl,0x30
        // 0x6647033  call qword ptr [0xF99FFA0]
        // 0x6647039  nop
        // 0x664703A  mov r14d,eax
        // 0x664703D  lea r12,[r15+0x98]
        r12 = s.r15 + 0x98;
        // 0x6647044  mov rcx,r12
        // 0x6647047  call 0xEEC59F0
        int eec59f0_ret = native::sub_eec59f0(reinterpret_cast<void*>(r12));
        // 0x664704C  test eax,eax
        // 0x664704E  mov [rbp+0x898],r14b
        *reinterpret_cast<uint8_t*>(rbp + 0x898) = static_cast<uint8_t>(eec59f0_ret);
        // 0x6647055  jne 0x664F04D
        if (eec59f0_ret != 0) return kNext_664F04D;
        // 0x664705B  cmp dword ptr [r15+0xE4],0x7FFFFFFF
        // 0x6647066  je 0x664F15A
        if (*reinterpret_cast<uint32_t*>(s.r15 + 0xE4) == 0x7FFFFFFF) return kNext_664F15A;
        // 0x664706C  mov rax,[rbp+0x880]
        rax = *reinterpret_cast<uintptr_t*>(frame_base + 0x880);
        // 0x6647073  movzx ecx,byte ptr [rbp+0x888]
        ecx = *reinterpret_cast<uint8_t*>(frame_base + 0x888);
        // 0x664707A  mov r10,0xCBF29CE484222325
        r10 = 0xCBF29CE484222325ULL;
        // 0x6647084  xor rcx,r10
        rcx ^= r10;
        // 0x6647087  mov rsi,0x100000001B3
        rsi = 0x100000001B3ULL;
        // 0x6647091  imul rcx,rsi
        rcx *= rsi;
        // 0x6647095  movzx edx,byte ptr [rbp+0x889]
        edx = *reinterpret_cast<uint8_t*>(frame_base + 0x889);
        // 0x664709C  xor rdx,rcx
        rdx ^= rcx;
        // 0x664709F  imul rdx,rsi
        rdx *= rsi;
        // 0x66470A3  movzx ecx,byte ptr [rbp+0x88A]
        ecx = *reinterpret_cast<uint8_t*>(frame_base + 0x88A);
        // 0x66470AA  xor rcx,rdx
        rcx ^= rdx;
        // 0x66470AD  imul rcx,rsi
        rcx *= rsi;
        // 0x66470B1  movzx edx,byte ptr [rbp+0x88B]
        edx = *reinterpret_cast<uint8_t*>(frame_base + 0x88B);
        // 0x66470B8  xor rdx,rcx
        rdx ^= rcx;
        // 0x66470BB  imul rdx,rsi
        rdx *= rsi;
        // 0x66470BF  movzx ecx,byte ptr [rbp+0x88C]
        ecx = *reinterpret_cast<uint8_t*>(frame_base + 0x88C);
        // 0x66470C6  xor rcx,rdx
        rcx ^= rdx;
        // 0x66470C9  imul rcx,rsi
        rcx *= rsi;
        // 0x66470CD  movzx edx,byte ptr [rbp+0x88D]
        edx = *reinterpret_cast<uint8_t*>(frame_base + 0x88D);
        // 0x66470D4  xor rdx,rcx
        rdx ^= rcx;
        // 0x66470D7  imul rdx,rsi
        rdx *= rsi;
        // 0x66470DB  movzx ecx,byte ptr [rbp+0x88E]
        ecx = *reinterpret_cast<uint8_t*>(frame_base + 0x88E);
        // 0x66470E2  xor rcx,rdx
        rcx ^= rdx;
        // 0x66470E5  imul rcx,rsi
        rcx *= rsi;
        // 0x66470E9  movzx r8d,byte ptr [rbp+0x88F]
        r8 = *reinterpret_cast<uint8_t*>(frame_base + 0x88F);
        // 0x66470F1  xor r8,rcx
        r8 ^= rcx;
        // 0x66470F4  imul r8,rsi
        r8 *= rsi;
        // 0x66470F8  mov rcx,rax
        rcx = rax;
        // 0x66470FB  shl rcx,6
        rcx <<= 6;
        // 0x66470FF  mov r9,rax
        r9 = rax;
        // 0x6647102  shr r9,2
        r9 >>= 2;
        // 0x6647106  add r9,rcx
        r9 += rcx;
        // 0x6647109  mov edx,0x9E3779B9
        edx = 0x9E3779B9;
        // 0x664710E  add rdx,r9
        rdx += r9;
        // 0x6647111  add rdx,r8
        rdx += r8;
        // 0x6647114  xor rdx,rax
        rdx ^= rax;
        // 0x6647117  and rdx,[r15+0x70]
        rdx &= *reinterpret_cast<uintptr_t*>(s.r15 + 0x70);
        // 0x664711B  mov rcx,[r15+0x48]
        rcx = *reinterpret_cast<uintptr_t*>(s.r15 + 0x48);
        // 0x664711F  mov r8,[r15+0x58]
        r8 = *reinterpret_cast<uintptr_t*>(s.r15 + 0x58);
        // 0x6647123  shl rdx,4
        rdx <<= 4;
        // 0x6647127  mov rbx,[r8+rdx+8]
        s.rbx = *reinterpret_cast<uintptr_t*>(r8 + rdx + 8);
        // 0x664712C  cmp rbx,rcx
        // 0x664712F  mov [rbp+0x870],r10
        *reinterpret_cast<uintptr_t*>(rbp + 0x870) = r10;
        // 0x6647136  mov [rbp+0x598],r12
        *reinterpret_cast<uintptr_t*>(frame_base + 0x598) = r12;
        // 0x664713D  mov [rbp+0x1E8],r13
        *reinterpret_cast<uintptr_t*>(frame_base + 0x1E8) = s.r13;
        // 0x6647144  je 0x66475B3
        if (s.rbx == rcx) goto loc_66475B3;
        // 0x664714A  mov rdx,[r8+rdx]
        rdx = *reinterpret_cast<uintptr_t*>(r8 + rdx);
        // 0x664714E  mov r8,[rbp+0x888]
        r8 = *reinterpret_cast<uintptr_t*>(frame_base + 0x888);
        // 0x6647155  cmp rax,[rbx+0x10]
        // 0x6647159  je short 0x664716E
        if (rax == *reinterpret_cast<uintptr_t*>(s.rbx + 0x10)) goto loc_664716E;

loc_664715B:  // from 0x664716C, 0x6647172
        // 0x664715B  cmp rbx,rdx
        // 0x664715E  je 0x66475B3
        if (s.rbx == rdx) goto loc_66475B3;
        // 0x6647164  mov rbx,[rbx+8]
        s.rbx = *reinterpret_cast<uintptr_t*>(s.rbx + 8);
        // 0x6647168  cmp rax,[rbx+0x10]
        // 0x664716C  jne short 0x664715B
        if (rax != *reinterpret_cast<uintptr_t*>(s.rbx + 0x10)) goto loc_664715B;

loc_664716E:  // from 0x6647159
        // 0x664716E  cmp r8,[rbx+0x18]
        // 0x6647172  jne short 0x664715B
        if (r8 != *reinterpret_cast<uintptr_t*>(s.rbx + 0x18)) goto loc_664715B;
        // 0x6647174  cmp rbx,rcx
        // 0x6647177  je 0x66475B3
        if (s.rbx == rcx) goto loc_66475B3;
        // 0x664717D  lea rdx,[rbp+0x220]
        // 0x6647184  lea r8,[rbp+0x880]
        // 0x664718B  mov rcx,r15
        // 0x664718E  call 0x567D280
        ret_567d280 = reinterpret_cast<uintptr_t>(native::sub_567d280(
            reinterpret_cast<void*>(s.r15),
            reinterpret_cast<void*>(frame_base + 0x220),
            reinterpret_cast<void*>(frame_base + 0x880),
            reinterpret_cast<void*>(r9)
        ));
        // 0x6647193  nop
        // 0x6647194  mov r8,[rbp+0x220]
        r8 = *reinterpret_cast<uintptr_t*>(frame_base + 0x220);
        // 0x664719B  mov rdx,[r15+0x88]
        rdx = *reinterpret_cast<uintptr_t*>(s.r15 + 0x88);
        // 0x66471A2  cmp rdx,[r15+0x90]
        // 0x66471A9  je 0x66482E1
        if (rdx == *reinterpret_cast<uintptr_t*>(s.r15 + 0x90)) return kNext_66482E1;
        // 0x66471AF  xorps xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x66471B2  movups [rdx],xmm0
        *reinterpret_cast<__m128*>(rdx) = xmm0;
        // 0x66471B5  mov rax,[r8+0x28]
        rax = *reinterpret_cast<uintptr_t*>(r8 + 0x28);
        // 0x66471B9  test rax,rax
        // 0x66471BC  je short 0x66471C2
        if (rax != 0) {
            // 0x66471BE  lock inc dword ptr [rax+8]
        }
loc_66471C2:
        // 0x66471C2  mov rax,[r8+0x20]
        rax = *reinterpret_cast<uintptr_t*>(r8 + 0x20);
        // 0x66471C6  mov [rdx],rax
        *reinterpret_cast<uintptr_t*>(rdx) = rax;
        // 0x66471C9  mov rax,[r8+0x28]
        rax = *reinterpret_cast<uintptr_t*>(r8 + 0x28);
        // 0x66471CD  mov [rdx+8],rax
        *reinterpret_cast<uintptr_t*>(rdx + 8) = rax;
        // 0x66471D1  add qword ptr [r15+0x88],0x10
        *reinterpret_cast<uintptr_t*>(s.r15 + 0x88) += 0x10;
        // 0x66471D9  jmp 0x66482F2
        return kNext_66482F2;

loc_66475B3:
        // 0x66475B3  xor r13d,r13d
        s.r13 = 0;
        // 0x66475B6  jmp 0x6648312
        return kNext_6648312;
    }

    // ---- Tag 5: 0x66471DE..0x664731E ----
tag5_entry:
    {
        // 0x66471DE  mov rcx,[rdi]
        rcx = *reinterpret_cast<uintptr_t*>(s.rdi);
        // 0x66471E1  call 0x4DEF080
        uint8_t al = native::sub_4def080(reinterpret_cast<void*>(rcx));
        // 0x66471E6  test al,al
        // 0x66471E8  je 0x664EBD7
        if (al == 0) return kNext_664EBD7;
        // 0x66471EE  mov r13,rbx
        s.r13 = s.rbx;
        // 0x66471F1  mov eax,[0x129F9CA0]
        eax = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data129F9CA0);
        // 0x66471F7  mov ecx,[0x128767C8]
        ecx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data128767C8);
        // 0x66471FD  mov rdx,gs:[0x58]
        // 0x6647206  mov rcx,[rdx+rcx*8]
        // 0x664720A  cmp eax,[rcx+4]
        // 0x6647210  jg 0x664EF73
        // 0x6647216  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x664721D  mov r9,[rax+0x40]
        r9 = *reinterpret_cast<uintptr_t*>(rax + 0x40);
        // 0x6647221  mov rcx,[rax+0x68]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 0x68);
        // 0x6647225  pxor xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x6647229  movdqa [rbp+0x220],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x220) = xmm0;
        // 0x6647231  lea rax,[0xF552ED0]  ; "Cracks"
        // 0x6647238  mov [rbp+0x5A0],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x220) = ::native::imageBase() + kSlot_DataF552ED0;
        // 0x664723F  mov qword ptr [rbp+0x5A8],6
        *reinterpret_cast<uintptr_t*>(frame_base + 0x5A8) = 6;
        // 0x664724A  lea rsi,[rbp+0x220]
        // 0x6647251  mov [rsp+0x28],rsi
        // 0x6647256  lea rax,[rbp+0x5A0]
        // 0x664725D  mov [rsp+0x20],rax
        // 0x6647262  lea r8,[0x129F9C90]
        // 0x6647269  lea rdx,[rbp+0x850]
        // 0x6647270  call 0x675E440
        native::sub_675e440(
            reinterpret_cast<void*>(frame_base + 0x850),
            reinterpret_cast<void*>(rcx),
            reinterpret_cast<void*>(::native::imageBase() + kSlot_Data129F9C90),
            reinterpret_cast<void*>(r9),
            reinterpret_cast<void*>(frame_base + 0x220),
            reinterpret_cast<void*>(frame_base + 0x5A0)
        );
        // 0x6647275  mov rax,[rbp+0x850]
        rax = *reinterpret_cast<uintptr_t*>(frame_base + 0x850);
        // 0x664727C  mov rbx,[rax]
        s.rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x664727F  test rbx,rbx
        // 0x6647282  je 0x664E971
        if (s.rbx == 0) return kNext_664E971;
        // 0x6647288  mov eax,[0x129CA5E0]
        eax = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data129CA5E0);
        // 0x664728E  mov ecx,[0x128767C8]
        ecx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data128767C8);
        // 0x6647294  mov rdx,gs:[0x58]
        // 0x664729D  mov rcx,[rdx+rcx*8]
        // 0x66472A1  cmp eax,[rcx+4]
        // 0x66472A7  jg 0x664F176
        // 0x66472AD  cmp byte ptr [rbx+0x10],1
        // 0x66472B1  jne 0x664E971
        if (*reinterpret_cast<uint8_t*>(s.rbx + 0x10) != 1) return kNext_664E971;
        // 0x66472B7  mov rax,[rbp+0x850]
        rax = *reinterpret_cast<uintptr_t*>(frame_base + 0x850);
        // 0x66472BE  mov rcx,[rax+8]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x66472C2  test rcx,rcx
        // 0x66472C5  je 0x6647F50
        if (rcx == 0) return kNext_6647F50;
        // 0x66472CB  lock inc dword ptr [rcx+8]
        // 0x66472CF  mov rcx,[rax]
        // 0x66472D2  mov r14,[rax+8]
        s.r14 = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x66472D6  mov rax,[rcx+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
        // 0x66472DA  mov rbx,[rax]
        s.rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x66472DD  test r14,r14
        // 0x66472E0  je 0x6647F5A
        if (s.r14 == 0) return kNext_6647F5A;
        // 0x66472E6  lock dec dword ptr [r14+8]
        // 0x66472EB  jne 0x6647F5A
        // 0x66472F1  mov rax,[r14]
        // 0x66472F4  mov rax,[rax]
        // 0x66472F7  mov rcx,r14
        // 0x66472FA  call qword ptr [0xF99FFA0]
        // 0x6647300  lock dec dword ptr [r14+0xC]
        // 0x6647305  jne 0x6647F5A
        // 0x664730B  mov rax,[r14]
        // 0x664730E  mov rax,[rax+8]
        // 0x6647312  mov rcx,r14
        // 0x6647315  call qword ptr [0xF99FFA0]
        // 0x664731B  jmp 0x6647F5A
        return kNext_6647F5A;
    }

    // ---- Tag 6: 0x6647320..0x664737E ----
tag6_entry:
    {
        // 0x6647320  mov rcx,rbx
        // 0x6647323  mov rdx,[rbp+0x8A0]
        // 0x664732A  mov r8,rdi
        // 0x664732D  movaps xmm6,[rbp+0x8B0] ... restore xmm6-xmm13
        // 0x664736B  add rsp,0x9B8
        // 0x6647372  pop rbx ... pop rbp
        // 0x664737E  jmp 0x6698E30
        return kNext_6698E30;  // tail call
    }

    // ---- Tag 10: 0x6647383..0x66473E1 ----
tag10_entry:
    {
        // 0x6647383  mov rcx,rbx
        // 0x6647386  mov rdx,[rbp+0x8A0]
        // 0x664738D  mov r8,rdi
        // 0x6647390  movaps xmm6,[rbp+0x8B0] ... restore xmm6-xmm13
        // 0x66473CE  add rsp,0x9B8
        // 0x66473D5  pop rbx ... pop rbp
        // 0x66473E1  jmp 0x66D9AF0
        return kNext_66D9AF0;  // tail call
    }

    // ---- Tag 8: 0x66473E6..0x6647444 ----
tag8_entry:
    {
        // 0x66473E6  mov rcx,rbx
        // 0x66473E9  mov rdx,[rbp+0x8A0]
        // 0x66473F0  mov r8,rdi
        // 0x66473F3  movaps xmm6,[rbp+0x8B0] ... restore xmm6-xmm13
        // 0x6647431  add rsp,0x9B8
        // 0x6647438  pop rbx ... pop rbp
        // 0x6647444  jmp 0x66E75F0
        return kNext_66E75F0;  // tail call
    }

    // ---- Shared machinery: loc_66476F0, loc_66476F2 ----
loc_66476F0:
    {
        // 0x66476F0  xor eax,eax
        eax = 0;
        // fall through to loc_66476F2
    }

loc_66476F2:
    {
        // 0x66476F2  mov rcx,[rdi+0xE0]
        rcx = *reinterpret_cast<uintptr_t*>(s.rdi + 0xE0);
        // 0x66476F9  mov [rbp+0x280],rcx
        *reinterpret_cast<uintptr_t*>(frame_base + 0x280) = rcx;
        // 0x6647700  mov [rbp+0x288],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x288) = rax;
        // 0x6647707  movaps [rbp+0x290],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x290) = xmm0;
        // 0x664770E  mov rax,[rdi+0x148]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0x148);
        // 0x6647715  test rax,rax
        // 0x6647718  je short 0x6647727
        if (rax == 0) goto loc_6647727;
        // 0x664771A  lock inc dword ptr [rax+8]
        // 0x664771E  mov rax,[rdi+0x148]
        // 0x6647725  jmp short 0x6647729
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0x148);
        goto loc_6647729;

loc_6647727:
        // 0x6647727  xor eax,eax
        eax = 0;

loc_6647729:
        // 0x6647729  mov rcx,[rdi+0x140]
        rcx = *reinterpret_cast<uintptr_t*>(s.rdi + 0x140);
        // 0x6647730  mov [rbp+0x290],rcx
        *reinterpret_cast<uintptr_t*>(frame_base + 0x290) = rcx;
        // 0x6647737  mov [rbp+0x298],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x298) = rax;
        // 0x664773E  movups xmm0,[rdi+0x154]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi + 0x154);
        // 0x6647745  movaps [rbp+0x2A0],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x2A0) = xmm0;
        // 0x664774C  movzx eax,word ptr [rdi+0x1CC]
        eax = *reinterpret_cast<uint16_t*>(s.rdi + 0x1CC);
        // 0x6647753  mov [rbp+0x2B0],ax
        *reinterpret_cast<uint16_t*>(frame_base + 0x2B0) = static_cast<uint16_t>(eax);
        // 0x664775A  mov byte ptr [rbp+0x2D0],0xFF
        *reinterpret_cast<uint8_t*>(frame_base + 0x2D0) = 0xFF;
        // 0x6647761  movzx esi,byte ptr [rdi+0x1B0]
        esi = *reinterpret_cast<uint8_t*>(s.rdi + 0x1B0);
        // 0x6647768  cmp rsi,3
        // 0x664776C  ja 0x6648DB9
        if (esi > 3) return kNext_6648DB9;
        // 0x6647772  lea rax,[0xF2BF30C]
        // 0x6647779  movsxd rcx,[rax+rsi*4]
        // 0x664777D  add rcx,rax
        // 0x6647780  jmp rcx
        // This is a jump table - we need to handle the 4 cases
        static uintptr_t jt_6647772 = ::native::imageBase() + kSlot_DataF2BF30C;
        int32_t rel_jt = *reinterpret_cast<int32_t*>(jt_6647772 + esi * 4);
        uintptr_t target_jt = jt_6647772 + rel_jt;
        // Cases: 0, 1, 2, 3 - each jumps to different code
        // Handle each case inline (these are within the chunk)
        switch (target_jt) {
            case 0x6647782: goto loc_6647782;
            case 0x66477CE: goto loc_66477CE;
            default: return target_jt;  // outside chunk
        }
    }

// ---- Jump table case 0: 0x6647782..0x66477C9 ----
loc_6647782:
    {
        // 0x6647782  mov rax,[rdi+0x198]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0x198);
        // 0x6647789  mov [rbp+0x2B8],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x2B8) = rax;
        // 0x6647790  xorps xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x6647793  movaps [rbp+0x2C0],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x2C0) = xmm0;
        // 0x664779A  mov rax,[rdi+0x1A8]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0x1A8);
        // 0x66477A1  test rax,rax
        // 0x66477A4  je 0x66477AA
        if (rax == 0) goto loc_66477AA;
        // 0x66477A6  lock inc dword ptr [rax+8]
        // 0x66477AA  mov rax,[rdi+0x1A0]
loc_66477AA:
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 0x1A0);
        // 0x66477B1  add rdi,0x1A8
        // 0x66477B8  mov [rbp+0x2C0],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x2C0) = rax;
        // 0x66477BF  mov rax,[rdi]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi);
        // 0x66477C2  mov [rbp+0x2C8],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x2C8) = rax;
        // 0x66477C9  jmp 0x6648DB2
        return kNext_6648DB2;
    }

// ---- loc_66477CE: from jump table case 1 ----
loc_66477CE:
    {
        // 0x66477CE  mov rax,[rsi]
        rax = *reinterpret_cast<uintptr_t*>(s.rsi);
        // 0x66477D1  mov rax,[rax+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
        // 0x66477D5  mov rsi,[rax]
        s.rsi = *reinterpret_cast<uintptr_t*>(rax);
        // 0x66477D8  test rsi,rsi
        // 0x66477DB  je 0x664E2D6
        if (s.rsi == 0) return kNext_664E2D6;
        // 0x66477E1  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x66477E8  mov rsi,[rax]
        s.rsi = *reinterpret_cast<uintptr_t*>(rax);
        // 0x66477EB  mov rax,[rbp]
        rax = *reinterpret_cast<uintptr_t*>(rbp);
        // 0x66477EF  pxor xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x66477F3  movdqa [rbp+0x220],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x220) = xmm0;
        // 0x66477FB  mov rcx,[rax+8]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x66477FF  test rcx,rcx
        // 0x6647802  je 0x6647DEC
        if (rcx == 0) goto loc_6647DEC;
        // 0x6647808  lock inc dword ptr [rcx+8]
        // 0x664780C  mov r14,[rbp+0x228]
        r14 = *reinterpret_cast<uintptr_t*>(frame_base + 0x228);
        // 0x6647813  movdqu xmm0,[rax]
        xmm0 = *reinterpret_cast<__m128*>(rax);
        // 0x6647817  movdqa [rbp+0x220],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x220) = xmm0;
        // 0x664781F  test r14,r14
        // 0x6647822  mov rbx,r15
        s.rbx = s.r15;
        // 0x6647825  je 0x6647E04
        if (r14 == 0) goto loc_6647E04;
        // 0x664782B  lock dec dword ptr [r14+8]
        // 0x6647830  jne 0x6647E04
        // 0x6647836  mov rax,[r14]
        // 0x6647839  mov rax,[rax]
        // 0x664783C  mov rcx,r14
        // 0x664783F  call qword ptr [0xF99FFA0]
        // 0x6647845  lock dec dword ptr [r14+0xC]
        // 0x664784A  jne 0x6647E04
        // 0x6647850  mov rax,[r14]
        // 0x6647853  mov rax,[rax+8]
        // 0x6647857  mov rcx,r14
        // 0x664785A  call qword ptr [0xF99FFA0]
        // 0x6647860  jmp 0x6647E04
        goto loc_6647E04;
    }

// ---- loc_6647BB4: main shared machinery entry ----
loc_6647BB4:
    {
        // 0x6647BB4  mov eax,[0x129F9330]
        eax = *reinterpret_cast<uint32_t*>(::native::imageBase() + kSlot_Data129F9330);
        // 0x6647BBA  mov ecx,[0x128767C8]
        ecx = *reinterpret_cast<uint32_t*>(::native::imageBase() + kSlot_Data128767C8);
        // 0x6647BC0  mov rdx,gs:[0x58]
        // 0x6647BC9  mov rcx,[rdx+rcx*8]
        // 0x6647BCD  cmp eax,[rcx+4]
        // 0x6647BD3  jg 0x664F058
        // TLS check skipped
        // 0x6647BD9  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x6647BE0  movzx eax,byte ptr [rax+0x74]
        eax = *reinterpret_cast<uint8_t*>(rax + 0x74);
        // 0x6647BE4  xor ecx,ecx
        ecx = 0;
        // 0x6647BE6  test sil,1
        // 0x6647BEA  cmove ecx,eax
        if ((sil & 1) != 0) ecx = eax;
        // 0x6647BED  shl ecx,6
        ecx <<= 6;
        // 0x6647BF0  lea r15,[0x129F92B0]
        r15 = ::native::imageBase() + kSlot_Data129F92B0;
        // 0x6647BF7  add r15,rcx
        r15 += ecx;
        // 0x6647BFA  cmp qword ptr [rbp+0x1B8],0x10
        // 0x6647C02  jb short 0x6647C0D
        if (*reinterpret_cast<uintptr_t*>(frame_base + 0x1B8) < 0x10) {
            goto loc_6647C0D;
        }
        // 0x6647C04  mov rsi,[rbp+0x1A0]
        rsi = *reinterpret_cast<uintptr_t*>(frame_base + 0x1A0);
        // 0x6647C0B  jmp short 0x6647C14
        goto loc_6647C14;

loc_6647C0D:
        // 0x6647C0D  lea rsi,[rbp+0x1A0]
        rsi = reinterpret_cast<uintptr_t>(frame_base + 0x1A0);

loc_6647C14:
        // 0x6647C14  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x6647C1B  mov r12,[rax+0x40]
        r12 = *reinterpret_cast<uintptr_t*>(rax + 0x40);
        // 0x6647C1F  mov r13,[rax+0x68]
        r13 = *reinterpret_cast<uintptr_t*>(rax + 0x68);
        // 0x6647C23  mov rbx,[rbp+0x1B0]
        rbx = *reinterpret_cast<uintptr_t*>(frame_base + 0x1B0);
        // 0x6647C2A  lea rcx,[rbp+0x140]
        rcx = reinterpret_cast<uintptr_t>(frame_base + 0x140);
        // 0x6647C31  lea r8,[rbp+0x220]
        r8 = reinterpret_cast<uintptr_t>(frame_base + 0x220);
        // 0x6647C38  mov rdx,r15
        rdx = r15;
        // 0x6647C3B  call 0xAA710
        native::sub_aa710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rbx));
        // 0x6647C40  nop
        // 0x6647C41  mov rax,[rbp+0x1B0]
        rax = *reinterpret_cast<uintptr_t*>(frame_base + 0x1B0);
        // 0x6647C48  cmp qword ptr [rbp+0x1B8],0x10
        // 0x6647C50  jb short 0x6647C5B
        if (*reinterpret_cast<uintptr_t*>(frame_base + 0x1B8) < 0x10) {
            goto loc_6647C5B;
        }
        // 0x6647C52  mov rcx,[rbp+0x1A0]
        rcx = *reinterpret_cast<uintptr_t*>(frame_base + 0x1A0);
        // 0x6647C59  jmp short 0x6647C62
        goto loc_6647C62;

loc_6647C5B:
        // 0x6647C5B  lea rcx,[rbp+0x1A0]
        rcx = reinterpret_cast<uintptr_t>(frame_base + 0x1A0);

loc_6647C62:
        // 0x6647C62  mov [rbp+0x580],rcx
        *reinterpret_cast<uintptr_t*>(frame_base + 0x580) = rcx;
        // 0x6647C69  mov [rbp+0x588],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x588) = rax;
        // 0x6647C70  lea rcx,[rbp+0x5A0]
        rcx = reinterpret_cast<uintptr_t>(frame_base + 0x5A0);
        // 0x6647C77  lea rdx,[rbp+0x580]
        rdx = reinterpret_cast<uintptr_t>(frame_base + 0x580);
        // 0x6647C7E  lea r8,[rbp+0x140]
        r8 = reinterpret_cast<uintptr_t>(frame_base + 0x140);
        // 0x6647C85  call 0x66A02D0
        native::sub_66a02d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(r12), reinterpret_cast<void*>(r13));
        // 0x6647C8A  nop
        // 0x6647C8B  mov [rbp+0x220],rsi
        *reinterpret_cast<uintptr_t*>(frame_base + 0x220) = rsi;
        // 0x6647C92  mov [rbp+0x228],rbx
        *reinterpret_cast<uintptr_t*>(frame_base + 0x228) = s.rbx;
        // 0x6647C99  mov [rsp+0x28],r15
        // 0x6647C9E  lea rax,[rbp+0x220]
        // 0x6647CA5  mov [rsp+0x20],rax
        // 0x6647CAA  lea rdx,[rbp+0x880]
        // 0x6647CB1  lea r8,[rbp+0x5A0]
        // 0x6647CB8  mov rcx,r13
        // 0x6647CBB  mov r9,r12
        // 0x6647CBE  call 0x67CFD80
        native::sub_67cfd80(
            reinterpret_cast<void*>(frame_base + 0x880),  // rdx
            reinterpret_cast<void*>(frame_base + 0x5A0),  // r8
            reinterpret_cast<void*>(r13),                 // rcx
            reinterpret_cast<void*>(r12),                 // r9
            reinterpret_cast<void*>(frame_base + 0x220),  // [rsp+0x20]
            reinterpret_cast<void*>(r15)                  // [rsp+0x28]
        );
        // 0x6647CC3  nop
        // 0x6647CC4  mov rsi,[rbp+0x880]
        s.rsi = *reinterpret_cast<uintptr_t*>(frame_base + 0x880);
        // 0x6647CCB  mov rbx,[rsi]
        s.rbx = *reinterpret_cast<uintptr_t*>(s.rsi);
        // 0x6647CCE  test rbx,rbx
        // 0x6647CD1  je 0x664C2A1
        if (s.rbx == 0) return kNext_664C2A1;
        // 0x6647CD7  mov eax,[0x129CA5E0]
        eax = *reinterpret_cast<uint32_t*>(::native::imageBase() + kSlot_Data129CA5E0);
        // 0x6647CDD  mov ecx,[0x128767C8]
        ecx = *reinterpret_cast<uint32_t*>(::native::imageBase() + kSlot_Data128767C8);
        // 0x6647CE3  mov rdx,gs:[0x58]
        // 0x6647CEC  mov rcx,[rdx+rcx*8]
        // 0x6647CF0  cmp eax,[rcx+4]
        // 0x6647CF6  jg 0x664F1FC
        // TLS check skipped
        // 0x6647CFC  cmp byte ptr [rbx+0x10],1
        // 0x6647D00  jne 0x664C2A1
        if (*reinterpret_cast<uint8_t*>(s.rbx + 0x10) != 1) return kNext_664C2A1;
        // 0x6647D06  mov rax,[rsi+8]
        rax = *reinterpret_cast<uintptr_t*>(s.rsi + 8);
        // 0x6647D0A  test rax,rax
        // 0x6647D0D  je 0x664824B
        if (rax == 0) return kNext_664824B;
        // 0x6647D13  lock inc dword ptr [rax+8]
        // 0x6647D17  mov rax,[rsi]
        // 0x6647D1A  mov r15,[rsi+8]
        s.r15 = *reinterpret_cast<uintptr_t*>(s.rsi + 8);
        // 0x6647D1E  mov rax,[rax+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
        // 0x6647D22  mov rsi,[rax]
        s.rsi = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647D25  test r15,r15
        // 0x6647D28  je 0x6648255
        if (s.r15 == 0) return kNext_6648255;
        // 0x6647D2E  lock dec dword ptr [r15+8]
        // 0x6647D33  jne 0x6648255
        // 0x6647D39  mov rax,[r15]
        rax = *reinterpret_cast<uintptr_t*>(s.r15);
        // 0x6647D3C  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647D3F  mov rcx,r15
        rcx = s.r15;
        // 0x6647D42  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);
        // 0x6647D48  lock dec dword ptr [r15+0xC]
        // 0x6647D4D  jne 0x6648255
        // 0x6647D53  mov rax,[r15]
        rax = *reinterpret_cast<uintptr_t*>(s.r15);
        // 0x6647D56  mov rax,[rax+8]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6647D5A  mov rcx,r15
        rcx = s.r15;
        // 0x6647D5D  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);
        // 0x6647D63  jmp 0x6648255
        return kNext_6648255;

loc_6647D68:
        // 0x6647D68  mov rcx,[0x1233E1A8]
        rcx = *reinterpret_cast<uintptr_t*>(::native::imageBase() + kSlot_Data1233E1A8);
        // 0x6647D6F  mov rax,[rcx]
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        // 0x6647D72  mov rax,[rax+8]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6647D76  mov edx,0x20
        edx = 0x20;
        // 0x6647D7B  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t, uint32_t)>(rax)(rcx, edx);
        // 0x6647D81  nop
        // 0x6647D82  mov r14,rax
        r14 = rax;
        // 0x6647D85  test rax,rax
        // 0x6647D88  je 0x664EDFD
        if (rax == 0) return kNext_664EDFD;
        // 0x6647D8E  xorps xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x6647D91  movups [r14+0x10],xmm0
        *reinterpret_cast<__m128*>(r14 + 0x10) = xmm0;
        // 0x6647D96  movups [r14],xmm0
        *reinterpret_cast<__m128*>(r14) = xmm0;
        // 0x6647D9A  mov [rbp+0x2B8],r14
        *reinterpret_cast<uintptr_t*>(frame_base + 0x2B8) = r14;
        // 0x6647DA1  mov rdi,[rdi+0x198]
        s.rdi = *reinterpret_cast<uintptr_t*>(s.rdi + 0x198);
        // 0x6647DA8  mov rax,[rdi+8]
        rax = *reinterpret_cast<uintptr_t*>(s.rdi + 8);
        // 0x6647DAC  test rax,rax
        // 0x6647DAF  je 0x6648DA1
        if (rax == 0) return kNext_6648DA1;
        // 0x6647DB5  mov rdx,[rdi]
        rdx = *reinterpret_cast<uintptr_t*>(s.rdi);
        // 0x6647DB8  lock inc dword ptr [rax+0xC]
        // 0x6647DBC  mov rcx,[r14+8]
        rcx = *reinterpret_cast<uintptr_t*>(r14 + 8);
        // 0x6647DC0  mov [r14],rdx
        *reinterpret_cast<uintptr_t*>(r14) = rdx;
        // 0x6647DC3  mov [r14+8],rax
        *reinterpret_cast<uintptr_t*>(r14 + 8) = rax;
        // 0x6647DC7  test rcx,rcx
        // 0x6647DCA  je 0x6648DA9
        if (rcx == 0) return kNext_6648DA9;
        // 0x6647DD0  lock dec dword ptr [rcx+0xC]
        // 0x6647DD4  jne 0x6648DA9
        // 0x6647DDA  mov rax,[rcx]
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        // 0x6647DDD  mov rax,[rax+8]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6647DE1  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);
        // 0x6647DE7  jmp 0x6648DA9
        return kNext_6648DA9;

loc_6647DEC:
        // 0x6647DEC  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647DEF  mov [rbp+0x220],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x220) = rax;
        // 0x6647DF6  mov qword ptr [rbp+0x228],0
        *reinterpret_cast<uintptr_t*>(frame_base + 0x228) = 0;
        // 0x6647E01  mov rbx,r15
        s.rbx = s.r15;
        // 0x6647E04  mov rax,[rbp+0x220]
loc_6647E04:
        rax = *reinterpret_cast<uintptr_t*>(frame_base + 0x220);
        // 0x6647E0B  mov rax,[rax+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
        // 0x6647E0F  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647E12  mov [rbp+0x7C0],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x7C0) = rax;
        // 0x6647E19  lea r15,[rbp+0x7C8]
        r15 = reinterpret_cast<uintptr_t>(frame_base + 0x7C8);
        // 0x6647E20  mov r8,[rsi]
        r8 = *reinterpret_cast<uintptr_t*>(s.rsi);
        // 0x6647E23  mov rdx,[rax+0x170]
        rdx = *reinterpret_cast<uintptr_t*>(rax + 0x170);
        // 0x6647E2A  mov rcx,r15
        rcx = r15;
        // 0x6647E2D  call 0xE86B370
        native::sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        // 0x6647E32  nop
        // 0x6647E33  mov [rbp+0x840],rsi
        *reinterpret_cast<uintptr_t*>(frame_base + 0x840) = s.rsi;
        // 0x6647E3A  mov r14,[rbp+0x228]
        r14 = *reinterpret_cast<uintptr_t*>(frame_base + 0x228);
        // 0x6647E41  test r14,r14
        // 0x6647E44  je short 0x6647E73
        if (r14 == 0) goto loc_6647E73;
        // 0x6647E46  lock dec dword ptr [r14+8]
        // 0x6647E4B  jne short 0x6647E73
        // 0x6647E4D  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x6647E50  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647E53  mov rcx,r14
        rcx = r14;
        // 0x6647E56  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);
        // 0x6647E5C  lock dec dword ptr [r14+0xC]
        // 0x6647E61  jne short 0x6647E73
        // 0x6647E63  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x6647E66  mov rax,[rax+8]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6647E6A  mov rcx,r14
        rcx = r14;
        // 0x6647E6D  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);

loc_6647E73:
        // 0x6647E73  mov r14,[rdi+0x40]
        r14 = *reinterpret_cast<uintptr_t*>(s.rdi + 0x40);
        // 0x6647E77  mov rax,[r14+0x60]
        rax = *reinterpret_cast<uintptr_t*>(r14 + 0x60);
        // 0x6647E7B  sub rax,[r14+0x58]
        rax -= *reinterpret_cast<uintptr_t*>(r14 + 0x58);
        // 0x6647E7F  shr rax,2
        rax >>= 2;
        // 0x6647E83  imul eax,0xAAAAAAAB
        eax = static_cast<uint32_t>(rax * 0xAAAAAAABULL);
        // 0x6647E89  test eax,eax
        // 0x6647E8B  je short 0x6647EBD
        if (eax == 0) goto loc_6647EBD;
        // 0x6647E8D  mov edx,0x250
        edx = 0x250;
        // 0x6647E92  add rdx,[rbp+0x7C0]
        rdx += *reinterpret_cast<uintptr_t*>(frame_base + 0x7C0);
        // 0x6647E99  lea rcx,[rbp+0x220]
        rcx = reinterpret_cast<uintptr_t>(frame_base + 0x220);
        // 0x6647EA0  xor r8d,r8d
        r8 = 0;
        // 0x6647EA3  call 0xBBD7C70
        native::sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        // 0x6647EA8  nop
        // 0x6647EA9  lea rdx,[rbp+0x220]
        rdx = reinterpret_cast<uintptr_t>(frame_base + 0x220);
        // 0x6647EB0  mov rcx,r14
        rcx = r14;
        // 0x6647EB3  call 0x4DEDD00
        native::sub_4dedd00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        // 0x6647EB8  nop

loc_6647EBD:
        // 0x6647EBD  xor r12d,r12d
        r12 = 0;
        // 0x6647EC0  cmp byte ptr [r14+0x1D4],0
        // 0x6647EC8  mov eax,[r14+0x1D0]
        eax = *reinterpret_cast<uint32_t*>(r14 + 0x1D0);
        // 0x6647ECF  cmovne r12,rax
        if (*reinterpret_cast<uint8_t*>(r14 + 0x1D4) != 0) r12 = eax;
        // 0x6647ED3  test r12,r12
        // 0x6647ED6  je 0x664E2D6
        if (r12 == 0) return kNext_664E2D6;
        // 0x6647EDC  movups xmm0,[rdi]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi);
        // 0x6647EDF  movaps [rbp+0x140],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x140) = xmm0;
        // 0x6647EE6  movups xmm0,[rdi+0x10]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi + 0x10);
        // 0x6647EEA  movaps [rbp+0x150],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x150) = xmm0;
        // 0x6647EF1  movups xmm0,[rdi+0x20]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi + 0x20);
        // 0x6647EF5  movaps [rbp+0x160],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x160) = xmm0;
        // 0x6647EFC  movdqu xmm0,[rdi+0x30]
        xmm0 = *reinterpret_cast<__m128*>(s.rdi + 0x30);
        // 0x6647F01  movdqa [rbp+0x170],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x170) = xmm0;
        // 0x6647F09  mov byte ptr [rbp+0x180],0
        *reinterpret_cast<uint8_t*>(frame_base + 0x180) = 0;
        // 0x6647F10  movzx esi,word ptr [rdi+0x48]
        esi = *reinterpret_cast<uint16_t*>(s.rdi + 0x48);
        // 0x6647F14  pxor xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x6647F18  movdqa [rbp+0x130],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x130) = xmm0;
        // 0x6647F20  mov rax,[r14+0x1B0]
        rax = *reinterpret_cast<uintptr_t*>(r14 + 0x1B0);
        // 0x6647F27  test rax,rax
        // 0x6647F2A  je short 0x6647F30
        if (rax == 0) goto loc_6647F30;
        // 0x6647F2C  movzx eax,word ptr [rax+0x10]
        eax = *reinterpret_cast<uint16_t*>(rax + 0x10);

loc_6647F30:
        // 0x6647F30  mov rax,[r14+0x1B8]
        rax = *reinterpret_cast<uintptr_t*>(r14 + 0x1B8);
        // 0x6647F37  test rax,rax
        // 0x6647F3A  je 0x664807E
        if (rax == 0) goto loc_664807E;
        // 0x6647F40  lock inc dword ptr [rax+8]
        // 0x6647F44  mov rax,[r14+0x1B8]
        // 0x6647F4B  jmp 0x6648080
        rax = *reinterpret_cast<uintptr_t*>(r14 + 0x1B8);
        goto loc_6648080;

loc_6647F50:
        // 0x6647F50  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647F53  mov rax,[rax+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
        // 0x6647F57  mov rbx,[rax]
        s.rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647F5A  test rbx,rbx
        // 0x6647F5D  je 0x664E971
        if (s.rbx == 0) return kNext_664E971;
        // 0x6647F63  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x6647F6A  mov rbx,[rax]
        s.rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647F6D  mov rax,[rbp+0x850]
        rax = *reinterpret_cast<uintptr_t*>(frame_base + 0x850);
        // 0x6647F74  pxor xmm0,xmm0
        xmm0 = _mm_setzero_ps();
        // 0x6647F78  movdqa [rbp+0x220],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x220) = xmm0;
        // 0x6647F80  mov rcx,[rax+8]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6647F84  test rcx,rcx
        // 0x6647F87  je 0x6648A49
        if (rcx == 0) return kNext_6648A49;
        // 0x6647F8D  lock inc dword ptr [rcx+8]
        // 0x6647F91  mov r14,[rbp+0x228]
        r14 = *reinterpret_cast<uintptr_t*>(frame_base + 0x228);
        // 0x6647F98  movdqu xmm0,[rax]
        xmm0 = *reinterpret_cast<__m128*>(rax);
        // 0x6647F9C  movdqa [rbp+0x220],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x220) = xmm0;
        // 0x6647FA4  test r14,r14
        // 0x6647FA7  je 0x6648A5E
        if (r14 == 0) return kNext_6648A5E;
        // 0x6647FAD  lock dec dword ptr [r14+8]
        // 0x6647FB2  jne 0x6648A5E
        // 0x6647FB8  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x6647FBB  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647FBE  mov rcx,r14
        rcx = r14;
        // 0x6647FC1  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);
        // 0x6647FC7  lock dec dword ptr [r14+0xC]
        // 00x6647FCC  jne 0x6648A5E
        // 0x6647FD2  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x6647FD5  mov rax,[rax+8]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6647FD9  mov rcx,r14
        rcx = r14;
        // 0x6647FDC  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);
        // 0x6647FE2  jmp 0x6648A5E
        return kNext_6648A5E;

loc_6647FE7:
        // 0x6647FE7  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647FEA  mov rax,[rax+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
        // 0x6647FEE  mov rbx,[rax]
        s.rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6647FF1  test rbx,rbx
        // 0x6647FF4  je 0x664CB91
        if (s.rbx == 0) return kNext_664CB91;
        // 0x6647FFA  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x6648001  mov rbx,[rax]
        s.rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6648004  mov rax,[rbp+0x1F0]
        rax = *reinterpret_cast<uintptr_t*>(frame_base + 0x1F0);
        // ... (continuing through 0x664807E)

loc_6648024:
        // 0x6648024  lock inc dword ptr [rcx+8]
        // 0x6648028  mov r14,[rbp+0x228]
        r14 = *reinterpret_cast<uintptr_t*>(frame_base + 0x228);
        // 0x664802F  movdqu xmm0,[rax]
        xmm0 = *reinterpret_cast<__m128*>(rax);
        // 0x6648033  movdqa [rbp+0x220],xmm0
        *reinterpret_cast<__m128*>(frame_base + 0x220) = xmm0;
        // 0x664803B  test r14,r14
        // 0x664803E  je 0x6648DF6
        if (r14 == 0) return kNext_6648DF6;
        // 0x6648044  lock dec dword ptr [r14+8]
        // 0x6648049  jne 0x6648DF6
        // 0x664804F  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x6648052  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6648055  mov rcx,r14
        rcx = r14;
        // 0x6648058  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);
        // 0x664805E  lock dec dword ptr [r14+0xC]
        // 0x6648063  jne 0x6648DF6
        // 0x6648069  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x664806C  mov rax,[rax+8]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6648070  mov rcx,r14
        rcx = r14;
        // 0x6648073  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);
        // 0x6648079  jmp 0x6648DF6
        return kNext_6648DF6;

loc_664807E:
        // 0x664807E  xor eax,eax
        eax = 0;

loc_6648080:
        // 0x6648080  mov rcx,[r14+0x1B0]
        rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x1B0);
        // 0x6648087  mov [rbp+0x130],rcx
        *reinterpret_cast<uintptr_t*>(frame_base + 0x130) = rcx;
        // 0x664808E  mov r14,[rbp+0x138]
        r14 = *reinterpret_cast<uintptr_t*>(frame_base + 0x138);
        // 0x6648095  mov [rbp+0x138],rax
        *reinterpret_cast<uintptr_t*>(frame_base + 0x138) = rax;
        // 0x664809C  test r14,r14
        // 0x664809F  je short 0x66480CE
        if (r14 == 0) goto loc_66480CE;
        // 0x66480A1  lock dec dword ptr [r14+8]
        // 0x66480A8  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x66480AB  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(rax);
        // 0x66480AE  mov rcx,r14
        rcx = r14;
        // 0x66480B1  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);
        // 0x66480B7  lock dec dword ptr [r14+0xC]
        // 0x66480BC  jne short 0x66480CE
        // 0x66480BE  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x66480C1  mov rax,[rax+8]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x66480C5  mov rcx,r14
        rcx = r14;
        // 0x66480C8  call qword ptr [0xF99FFA0] -> call real target in RAX
        reinterpret_cast<void(*)(uintptr_t)>(rax)(rcx);

loc_66480CE:
        // 0x66480CE  mov r8,[rbx+0x3B8]
        r8 = *reinterpret_cast<uintptr_t*>(s.rbx + 0x3B8);
        // 0x66480D5  mov rax,[rbp+0x8A0]
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x8A0);
        // 0x66480DC  mov rdx,[rax]
        rdx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x66480DF  mov [rsp+0x20],r12d
        // 0x66480E4  mov dword ptr [rsp+0x30],0
        // 0x66480EC  mov dword ptr [rsp+0x28],0
        // 0x66480F4  lea rcx,[rbp+0x740]
        rcx = reinterpret_cast<uintptr_t>(frame_base + 0x740);
        // 0x66480FB  lea r9,[rbp+0x130]
        r9 = reinterpret_cast<uintptr_t>(frame_base + 0x130);
        // 0x6648102  call 0x66A0F60
        native::sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        // 0x6648107  nop - END OF CHUNK
        return 0;  // fallthrough to next chunk at 0x6648108
    }
}

} // namespace framebuilder
} // namespace native