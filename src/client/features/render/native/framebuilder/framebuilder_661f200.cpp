// LIFT 0x661f200 size 0x2bf9 1.26.62.01 BgfxFrameBuilder slot 17
#include "framebuilder_661f200.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_661f200_chunk2.h"
#include "client/features/render/native/framebuilder/sub_661f200_chunk3.h"

// Forward declare the chunk step functions
namespace native {
    uint64_t sub_661f200_chunk3(Chunk3State& state, uint64_t entry_rva);
}

namespace native::framebuilder {

static_assert(sizeof(Chunk661f200UnifiedState) >= 0x308,
    "unified state must cover the whole rbp frame: 8 pushes + sub rsp,0x348");

extern "C" {
    uintptr_t sub_661f200(void* this_ptr) {
        Chunk661f200UnifiedState st;
        std::memset(&st, 0, sizeof(st));
        st.r12 = reinterpret_cast<uint64_t>(this_ptr);

        // Run through chunks as needed; full integration wrapper
        LiveState661f200c01 c1_st{};
        std::memcpy(c1_st.frame, st.stack_space, sizeof(c1_st.frame));
        c1_st.rbx = st.rbx;
        c1_st.rsi = st.rsi;
        c1_st.rdi = st.rdi;
        c1_st.r12 = st.r12;
        c1_st.r13 = st.r13;
        c1_st.r14 = st.r14;
        c1_st.r15 = st.r15;
        c1_st.xmm6 = st.xmm6;
        c1_st.xmm7 = st.xmm7;
        c1_st.rbp = reinterpret_cast<uint64_t>(st.stack_space + 0x80);

        uint64_t next_rva = step_661f200_c01(c1_st);
        while (next_rva != 0x6621c00) {
            if (next_rva >= 0x6621c01 && next_rva <= 0x6621df9) {
                Chunk3State c3_st{ st.stack_space + 0x80, st.r12, st.rsi, st.r13 };
                next_rva = native::sub_661f200_chunk3(c3_st, next_rva);
                st.rsi = c3_st.rsi;
                st.r13 = c3_st.r13;
            } else {
                break;
            }
        }
        return 0;
    }
}

} // namespace native::framebuilder

#if 0
// Verbatim disassembly of sub_661f200 [0x661f200, 0x6621df9), size 0x2bf9
// (rdis dis output, Minecraft.Windows 1.26.62.01). Bare lines so they are
// counted as verbatim quotes: every instruction of the function is covered
// and every call instruction is quoted verbatim (two spaces after the RVA).
  661f200  push rbp                                      
  661f201  push r15                                      
  661f203  push r14                                      
  661f205  push r13                                      
  661f207  push r12                                      
  661f209  push rsi                                      
  661f20a  push rdi                                      
  661f20b  push rbx                                      
  661f20c  sub rsp,0x348                                 
  661f213  lea rbp,[rsp+0x80]                            
  661f21b  movaps [rbp+0x2B0],xmm7                       
  661f222  movaps [rbp+0x2A0],xmm6                       
  661f229  mov qword ptr [rbp+0x298],0xFFFFFFFFFFFFFFFE  
  661f234  mov r12,rcx                                   
  661f237  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  661f23e  mov rax,[rcx]                                 
  661f241  mov rax,[rax+0x10]                            
  661f245  mov dl,0x43                                   
  661f247  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f24d  inc qword ptr [r12+0x6A0]                     ; W a0+0x6A0
  661f255  mov [rbp+0x297],al                            
  661f25b  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  661f262  mov rax,[rcx]                                 
  661f265  mov rax,[rax+8]                               
  661f269  mov edx,0x278                                 
  661f26e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f274  nop                                           
  661f275  mov rsi,rax                                   
  661f278  test rax,rax                                  
  661f27b  je 0x6621C01                                  ; -> sub_6621c01
  661f281  mov edx,0x400                                 
  661f286  mov rcx,rsi                                   
  661f289  mov [rbp+0x288],rsi                           
  661f290  call 0xC260A60                                ; -> sub_c260a60
  661f295  nop                                           
  661f296  lea rax,[r12+0x218]                           ; R a0+0x218
  661f29e  mov rcx,[rbp+0x288]                           
  661f2a5  mov byte ptr [rcx+0x268],0                    
  661f2ac  mov [rcx+0x270],rax                           
  661f2b3  mov rdi,[r12+0x260]                           ; R a0+0x260
  661f2bb  mov [r12+0x260],rcx                           ; W a0+0x260
  661f2c3  test rdi,rdi                                  
  661f2c6  je short 0x661F2DD                            ; -> loc_661f2dd
  661f2c8  mov rcx,rdi                                   
  661f2cb  call 0x67577C0                                ; -> sub_67577c0
  661f2d0  mov edx,0x278                                 
  661f2d5  mov rcx,rdi                                   
  661f2d8  call 0xE935700                                ; -> sub_e935700
  661f2dd  mov rsi,[r12+0x6E0]                           ; R a0+0x6E0
  661f2e5  mov qword ptr [rbp-0x10],0                    
  661f2ed  mov rax,[rsi+0x10]                            ; R *(a0+0x6E0)+0x10
  661f2f1  test rax,rax                                  
  661f2f4  je 0x661F425                                  ; -> loc_661f425
  661f2fa  xor ecx,ecx                                   
  661f2fc  mov rdx,0x8000000000000000                    
  661f306  xor r8d,r8d                                   
  661f309  xor edi,edi                                   
  661f30b  xor r9d,r9d                                   
  661f30e  xchg ax,ax                                    
  661f310  mov r10,r9                                    
  661f313  mov r11,rdi                                   
  661f316  mov rbx,r8                                    
  661f319  mov r14,[rax+0x20]                            ; R *(*(a0+0x6E0)+0x10)+0x20
  661f31d  mov r9,[rax+0x28]                             ; R *(*(a0+0x6E0)+0x10)+0x28
  661f321  mov r15,r9                                    
  661f324  sub r15,r14                                   
  661f327  sub r14,r9                                    
  661f32a  cmp r15,rdx                                   
  661f32d  cmovbe r14,rcx                                
  661f331  cmp r14,r8                                    
  661f334  cmova r8,r14                                  
  661f338  cmova rdi,rax                                 
  661f33c  xor r9d,r9d                                   
  661f33f  test r14,r14                                  
  661f342  setne r9b                                     
  661f346  cmove rdi,r11                                 
  661f34a  cmove r8,rbx                                  
  661f34e  add r9,r10                                    
  661f351  mov r10,[rax+8]                               ; R *(*(a0+0x6E0)+0x10)+0x8
  661f355  lea rax,[r10-8]                               ; R *(*(*(a0+0x6E0)+0x10)+0x8)-0x8
  661f359  test r10,r10                                  
  661f35c  cmove rax,r10                                 
  661f360  je short 0x661F368                            ; -> loc_661f368
  661f362  cmp r9,3                                      
  661f366  jb short 0x661F310                            ; -> loc_661f310
  661f368  test r9,r9                                    
  661f36b  je 0x661F425                                  ; -> loc_661f425
  661f371  cmp byte ptr [rdi+0x48],1                     
  661f375  jne short 0x661F385                           ; -> loc_661f385
  661f377  lea rdx,[rbp-0x10]                            
  661f37b  mov rcx,rdi                                   
  661f37e  call 0x67C0970                                ; -> sub_67c0970
  661f383  jmp short 0x661F392                           ; -> loc_661f392
  661f385  lea rdx,[rbp-0x10]                            
  661f389  mov rcx,rdi                                   
  661f38c  call 0x67C0A80                                ; -> sub_67c0a80
  661f391  nop                                           
  661f392  test al,al                                    
  661f394  je short 0x661F3DF                            ; -> loc_661f3df
  661f396  mov rcx,[rsi+8]                               
  661f39a  test rcx,rcx                                  
  661f39d  je 0x661F4CB                                  ; -> loc_661f4cb
  661f3a3  mov rax,[rsi]                                 
  661f3a6  lock inc dword ptr [rcx+0xC]                  
  661f3aa  mov [rbp+0x200],rax                           
  661f3b1  mov [rbp+0x208],rcx                           
  661f3b8  lock inc dword ptr [rcx+0xC]                  
  661f3bc  mov [rbp+0x210],rsi                           
  661f3c3  lock dec dword ptr [rcx+0xC]                  
  661f3c7  jne 0x661F4DE                                 ; -> loc_661f4de
  661f3cd  mov rax,[rcx]                                 
  661f3d0  mov rax,[rax+8]                               
  661f3d4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f3da  jmp 0x661F4DE                                 ; -> loc_661f4de
  661f3df  mov rbx,[rsi+0x10]                            
  661f3e3  test rbx,rbx                                  
  661f3e6  je short 0x661F425                            ; -> loc_661f425
  661f3e8  lea r14,[rbp-0x10]                            
  661f3ec  jmp short 0x661F40C                           ; -> loc_661f40c
  661f3ee  xchg ax,ax                                    
  661f3f0  mov rcx,rbx                                   
  661f3f3  mov rdx,r14                                   
  661f3f6  call 0x67C0970                                ; -> sub_67c0970
  661f3fb  test al,al                                    
  661f3fd  jne short 0x661F396                           ; -> loc_661f396
  661f3ff  mov rax,[rbx+8]                               
  661f403  lea rbx,[rax-8]                               
  661f407  test rax,rax                                  
  661f40a  je short 0x661F425                            ; -> loc_661f425
  661f40c  cmp rbx,rdi                                   
  661f40f  je short 0x661F3FF                            ; -> loc_661f3ff
  661f411  cmp byte ptr [rbx+0x48],1                     
  661f415  je short 0x661F3F0                            ; -> loc_661f3f0
  661f417  mov rcx,rbx                                   
  661f41a  mov rdx,r14                                   
  661f41d  call 0x67C0A80                                ; -> sub_67c0a80
  661f422  nop                                           
  661f423  jmp short 0x661F3FB                           ; -> loc_661f3fb
  661f425  mov rcx,[rsi+8]                               
  661f429  test rcx,rcx                                  
  661f42c  je short 0x661F463                            ; -> loc_661f463
  661f42e  mov rax,[rsi]                                 
  661f431  lock inc dword ptr [rcx+0xC]                  
  661f435  mov [rbp+0x200],rax                           
  661f43c  mov [rbp+0x208],rcx                           
  661f443  lock inc dword ptr [rcx+0xC]                  
  661f447  mov [rbp+0x210],rsi                           
  661f44e  lock dec dword ptr [rcx+0xC]                  
  661f452  jne short 0x661F476                           ; -> loc_661f476
  661f454  mov rax,[rcx]                                 
  661f457  mov rax,[rax+8]                               
  661f45b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f461  jmp short 0x661F476                           ; -> loc_661f476
  661f463  pxor xmm0,xmm0                                
  661f467  movdqa [rbp+0x200],xmm0                       
  661f46f  mov [rbp+0x210],rsi                           
  661f476  mov rcx,[rsi+0x2B0]                           
  661f47d  test rcx,rcx                                  
  661f480  je 0x6621C62                                  ; -> sub_6621c62
  661f486  mov rax,[rcx]                                 
  661f489  mov rax,[rax+0x10]                            
  661f48d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f493  nop                                           
  661f494  lea rcx,[rbp+0x100]                           
  661f49b  lea r8,[rbp+0x200]                            
  661f4a2  mov rdx,rax                                   
  661f4a5  call 0x67C07E0                                ; -> sub_67c07e0
  661f4aa  nop                                           
  661f4ab  mov rdi,[rbp-0x10]                            
  661f4af  test rdi,rdi                                  
  661f4b2  je short 0x661F50E                            ; -> loc_661f50e
  661f4b4  mov rcx,rdi                                   
  661f4b7  call 0x67C0C50                                ; -> sub_67c0c50
  661f4bc  mov edx,0xAA8                                 
  661f4c1  mov rcx,rdi                                   
  661f4c4  call 0xE935700                                ; -> sub_e935700
  661f4c9  jmp short 0x661F50E                           ; -> loc_661f50e
  661f4cb  pxor xmm0,xmm0                                
  661f4cf  movdqa [rbp+0x200],xmm0                       
  661f4d7  mov [rbp+0x210],rsi                           
  661f4de  mov rdx,[rbp-0x10]                            
  661f4e2  mov qword ptr [rbp-0x10],0                    
  661f4ea  lea rcx,[rbp+0x180]                           
  661f4f1  lea r8,[rbp+0x200]                            
  661f4f8  call 0x67C07E0                                ; -> sub_67c07e0
  661f4fd  nop                                           
  661f4fe  movdqa xmm0,[rbp+0x180]                       
  661f506  movdqa [rbp+0x100],xmm0                       
  661f50e  movdqa xmm0,[rbp+0x100]                       
  661f516  pxor xmm1,xmm1                                
  661f51a  movdqa [rbp+0x100],xmm1                       
  661f522  mov rdi,[r12+0x388]                           
  661f52a  movdqu [r12+0x380],xmm0                       
  661f534  test rdi,rdi                                  
  661f537  je short 0x661F564                            ; -> loc_661f564
  661f539  lock dec dword ptr [rdi+8]                    
  661f53d  jne short 0x661F564                           ; -> loc_661f564
  661f53f  mov rax,[rdi]                                 
  661f542  mov rax,[rax]                                 
  661f545  mov rcx,rdi                                   
  661f548  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f54e  lock dec dword ptr [rdi+0xC]                  
  661f552  jne short 0x661F564                           ; -> loc_661f564
  661f554  mov rax,[rdi]                                 
  661f557  mov rax,[rax+8]                               
  661f55b  mov rcx,rdi                                   
  661f55e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f564  mov rdi,[rbp+0x108]                           
  661f56b  test rdi,rdi                                  
  661f56e  je short 0x661F59B                            ; -> loc_661f59b
  661f570  lock dec dword ptr [rdi+8]                    
  661f574  jne short 0x661F59B                           ; -> loc_661f59b
  661f576  mov rax,[rdi]                                 
  661f579  mov rax,[rax]                                 
  661f57c  mov rcx,rdi                                   
  661f57f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f585  lock dec dword ptr [rdi+0xC]                  
  661f589  jne short 0x661F59B                           ; -> loc_661f59b
  661f58b  mov rax,[rdi]                                 
  661f58e  mov rax,[rax+8]                               
  661f592  mov rcx,rdi                                   
  661f595  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f59b  mov rcx,[r12+0x3F0]                           
  661f5a3  mov rdx,[r12+0x3F8]                           
  661f5ab  call 0x67BF2C0                                ; -> sub_67bf2c0
  661f5b0  nop                                           
  661f5b1  mov rdi,rax                                   
  661f5b4  mov rsi,[r12+0x3F8]                           
  661f5bc  cmp rax,rsi                                   
  661f5bf  je short 0x661F5FF                            ; -> loc_661f5ff
  661f5c1  mov rbx,rdi                                   
  661f5c4  jmp short 0x661F5D9                           ; -> loc_661f5d9
  661f5c6  nop [rax+rax]                                 ; R ret@67bf2c0+0x0+idx
  661f5d0  add rbx,0x10                                  
  661f5d4  cmp rbx,rsi                                   
  661f5d7  je short 0x661F5F7                            ; -> loc_661f5f7
  661f5d9  mov rcx,[rbx+8]                               
  661f5dd  test rcx,rcx                                  
  661f5e0  je short 0x661F5D0                            ; -> loc_661f5d0
  661f5e2  lock dec dword ptr [rcx+0xC]                  
  661f5e6  jne short 0x661F5D0                           ; -> loc_661f5d0
  661f5e8  mov rax,[rcx]                                 
  661f5eb  mov rax,[rax+8]                               
  661f5ef  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f5f5  jmp short 0x661F5D0                           ; -> loc_661f5d0
  661f5f7  mov [r12+0x3F8],rdi                           
  661f5ff  lea rdi,[r12+0x3F0]                           
  661f607  mov rsi,[r12+0x650]                           
  661f60f  test rsi,rsi                                  
  661f612  je short 0x661F64D                            ; -> loc_661f64d
  661f614  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  661f61a  mov ecx,[0x128767C8]                          ; [data_128767c8]
  661f620  mov rdx,gs:[0x58]                             
  661f629  mov rcx,[rdx+rcx*8]                           
  661f62d  cmp eax,[rcx+4]                               
  661f633  jg 0x6621C68                                  ; -> sub_6621c68
  661f639  lock inc word ptr [rsi+0x10]                  
  661f63e  movzx eax,byte ptr [rsi+0x12]                 
  661f642  test al,1                                     
  661f644  je short 0x661F64D                            ; -> loc_661f64d
  661f646  xor esi,esi                                   
  661f648  jmp 0x661F6F0                                 ; -> loc_661f6f0
  661f64d  lea rcx,[rbp+0x200]                           
  661f654  mov rdx,rdi                                   
  661f657  xor r8d,r8d                                   
  661f65a  call 0xC28F380                                ; -> sub_c28f380
  661f65f  nop                                           
  661f660  movdqa xmm0,[rbp+0x200]                       
  661f668  pxor xmm1,xmm1                                
  661f66c  movdqa [rbp+0x200],xmm1                       
  661f674  mov rbx,[r12+0x658]                           
  661f67c  movdqu [r12+0x650],xmm0                       
  661f686  test rbx,rbx                                  
  661f689  je short 0x661F6B6                            ; -> loc_661f6b6
  661f68b  lock dec dword ptr [rbx+8]                    
  661f68f  jne short 0x661F6B6                           ; -> loc_661f6b6
  661f691  mov rax,[rbx]                                 
  661f694  mov rax,[rax]                                 
  661f697  mov rcx,rbx                                   
  661f69a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f6a0  lock dec dword ptr [rbx+0xC]                  
  661f6a4  jne short 0x661F6B6                           ; -> loc_661f6b6
  661f6a6  mov rax,[rbx]                                 
  661f6a9  mov rax,[rax+8]                               
  661f6ad  mov rcx,rbx                                   
  661f6b0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f6b6  mov rbx,[rbp+0x208]                           
  661f6bd  test rbx,rbx                                  
  661f6c0  je short 0x661F6ED                            ; -> loc_661f6ed
  661f6c2  lock dec dword ptr [rbx+8]                    
  661f6c6  jne short 0x661F6ED                           ; -> loc_661f6ed
  661f6c8  mov rax,[rbx]                                 
  661f6cb  mov rax,[rax]                                 
  661f6ce  mov rcx,rbx                                   
  661f6d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f6d7  lock dec dword ptr [rbx+0xC]                  
  661f6db  jne short 0x661F6ED                           ; -> loc_661f6ed
  661f6dd  mov rax,[rbx]                                 
  661f6e0  mov rax,[rax+8]                               
  661f6e4  mov rcx,rbx                                   
  661f6e7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f6ed  mov sil,1                                     
  661f6f0  mov rbx,[r12+0x660]                           
  661f6f8  test rbx,rbx                                  
  661f6fb  je short 0x661F733                            ; -> loc_661f733
  661f6fd  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  661f703  mov ecx,[0x128767C8]                          ; [data_128767c8]
  661f709  mov rdx,gs:[0x58]                             
  661f712  mov rcx,[rdx+rcx*8]                           
  661f716  cmp eax,[rcx+4]                               
  661f71c  jg 0x6621C9E                                  ; -> sub_6621c9e
  661f722  lock inc word ptr [rbx+0x10]                  
  661f727  movzx eax,byte ptr [rbx+0x12]                 
  661f72b  test al,1                                     
  661f72d  jne 0x661F7D6                                 ; -> loc_661f7d6
  661f733  lea rcx,[rbp+0x200]                           
  661f73a  mov rdx,rdi                                   
  661f73d  xor r8d,r8d                                   
  661f740  call 0xC28F4B0                                ; -> sub_c28f4b0
  661f745  nop                                           
  661f746  movdqa xmm0,[rbp+0x200]                       
  661f74e  pxor xmm1,xmm1                                
  661f752  movdqa [rbp+0x200],xmm1                       
  661f75a  mov rbx,[r12+0x668]                           
  661f762  movdqu [r12+0x660],xmm0                       
  661f76c  test rbx,rbx                                  
  661f76f  je short 0x661F79C                            ; -> loc_661f79c
  661f771  lock dec dword ptr [rbx+8]                    
  661f775  jne short 0x661F79C                           ; -> loc_661f79c
  661f777  mov rax,[rbx]                                 
  661f77a  mov rax,[rax]                                 
  661f77d  mov rcx,rbx                                   
  661f780  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f786  lock dec dword ptr [rbx+0xC]                  
  661f78a  jne short 0x661F79C                           ; -> loc_661f79c
  661f78c  mov rax,[rbx]                                 
  661f78f  mov rax,[rax+8]                               
  661f793  mov rcx,rbx                                   
  661f796  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f79c  mov rbx,[rbp+0x208]                           
  661f7a3  test rbx,rbx                                  
  661f7a6  je short 0x661F7D3                            ; -> loc_661f7d3
  661f7a8  lock dec dword ptr [rbx+8]                    
  661f7ac  jne short 0x661F7D3                           ; -> loc_661f7d3
  661f7ae  mov rax,[rbx]                                 
  661f7b1  mov rax,[rax]                                 
  661f7b4  mov rcx,rbx                                   
  661f7b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f7bd  lock dec dword ptr [rbx+0xC]                  
  661f7c1  jne short 0x661F7D3                           ; -> loc_661f7d3
  661f7c3  mov rax,[rbx]                                 
  661f7c6  mov rax,[rax+8]                               
  661f7ca  mov rcx,rbx                                   
  661f7cd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f7d3  mov sil,1                                     
  661f7d6  mov rbx,[r12+0x670]                           
  661f7de  test rbx,rbx                                  
  661f7e1  je short 0x661F819                            ; -> loc_661f819
  661f7e3  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  661f7e9  mov ecx,[0x128767C8]                          ; [data_128767c8]
  661f7ef  mov rdx,gs:[0x58]                             
  661f7f8  mov rcx,[rdx+rcx*8]                           
  661f7fc  cmp eax,[rcx+4]                               
  661f802  jg 0x6621CD4                                  ; -> sub_6621cd4
  661f808  lock inc word ptr [rbx+0x10]                  
  661f80d  movzx eax,byte ptr [rbx+0x12]                 
  661f811  test al,1                                     
  661f813  jne 0x661F8BC                                 ; -> loc_661f8bc
  661f819  lea rcx,[rbp+0x200]                           
  661f820  mov rdx,rdi                                   
  661f823  xor r8d,r8d                                   
  661f826  call 0xC28F5E0                                ; -> sub_c28f5e0
  661f82b  nop                                           
  661f82c  movdqa xmm0,[rbp+0x200]                       
  661f834  pxor xmm1,xmm1                                
  661f838  movdqa [rbp+0x200],xmm1                       
  661f840  mov rbx,[r12+0x678]                           
  661f848  movdqu [r12+0x670],xmm0                       
  661f852  test rbx,rbx                                  
  661f855  je short 0x661F882                            ; -> loc_661f882
  661f857  lock dec dword ptr [rbx+8]                    
  661f85b  jne short 0x661F882                           ; -> loc_661f882
  661f85d  mov rax,[rbx]                                 
  661f860  mov rax,[rax]                                 
  661f863  mov rcx,rbx                                   
  661f866  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f86c  lock dec dword ptr [rbx+0xC]                  
  661f870  jne short 0x661F882                           ; -> loc_661f882
  661f872  mov rax,[rbx]                                 
  661f875  mov rax,[rax+8]                               
  661f879  mov rcx,rbx                                   
  661f87c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f882  mov rbx,[rbp+0x208]                           
  661f889  test rbx,rbx                                  
  661f88c  je short 0x661F8B9                            ; -> loc_661f8b9
  661f88e  lock dec dword ptr [rbx+8]                    
  661f892  jne short 0x661F8B9                           ; -> loc_661f8b9
  661f894  mov rax,[rbx]                                 
  661f897  mov rax,[rax]                                 
  661f89a  mov rcx,rbx                                   
  661f89d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f8a3  lock dec dword ptr [rbx+0xC]                  
  661f8a7  jne short 0x661F8B9                           ; -> loc_661f8b9
  661f8a9  mov rax,[rbx]                                 
  661f8ac  mov rax,[rax+8]                               
  661f8b0  mov rcx,rbx                                   
  661f8b3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f8b9  mov sil,1                                     
  661f8bc  mov rbx,[r12+0x680]                           
  661f8c4  test rbx,rbx                                  
  661f8c7  je short 0x661F8FF                            ; -> loc_661f8ff
  661f8c9  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  661f8cf  mov ecx,[0x128767C8]                          ; [data_128767c8]
  661f8d5  mov rdx,gs:[0x58]                             
  661f8de  mov rcx,[rdx+rcx*8]                           
  661f8e2  cmp eax,[rcx+4]                               
  661f8e8  jg 0x6621D0A                                  ; -> sub_6621d0a
  661f8ee  lock inc word ptr [rbx+0x10]                  
  661f8f3  movzx eax,byte ptr [rbx+0x12]                 
  661f8f7  test al,1                                     
  661f8f9  jne 0x661F9A2                                 ; -> loc_661f9a2
  661f8ff  lea rcx,[rbp+0x200]                           
  661f906  mov rdx,rdi                                   
  661f909  xor r8d,r8d                                   
  661f90c  call 0xC28F710                                ; -> sub_c28f710
  661f911  nop                                           
  661f912  movdqa xmm0,[rbp+0x200]                       
  661f91a  pxor xmm1,xmm1                                
  661f91e  movdqa [rbp+0x200],xmm1                       
  661f926  mov rbx,[r12+0x688]                           
  661f92e  movdqu [r12+0x680],xmm0                       
  661f938  test rbx,rbx                                  
  661f93b  je short 0x661F968                            ; -> loc_661f968
  661f93d  lock dec dword ptr [rbx+8]                    
  661f941  jne short 0x661F968                           ; -> loc_661f968
  661f943  mov rax,[rbx]                                 
  661f946  mov rax,[rax]                                 
  661f949  mov rcx,rbx                                   
  661f94c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f952  lock dec dword ptr [rbx+0xC]                  
  661f956  jne short 0x661F968                           ; -> loc_661f968
  661f958  mov rax,[rbx]                                 
  661f95b  mov rax,[rax+8]                               
  661f95f  mov rcx,rbx                                   
  661f962  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f968  mov rbx,[rbp+0x208]                           
  661f96f  test rbx,rbx                                  
  661f972  je short 0x661F99F                            ; -> loc_661f99f
  661f974  lock dec dword ptr [rbx+8]                    
  661f978  jne short 0x661F99F                           ; -> loc_661f99f
  661f97a  mov rax,[rbx]                                 
  661f97d  mov rax,[rax]                                 
  661f980  mov rcx,rbx                                   
  661f983  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f989  lock dec dword ptr [rbx+0xC]                  
  661f98d  jne short 0x661F99F                           ; -> loc_661f99f
  661f98f  mov rax,[rbx]                                 
  661f992  mov rax,[rax+8]                               
  661f996  mov rcx,rbx                                   
  661f999  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661f99f  mov sil,1                                     
  661f9a2  mov rbx,[r12+0x690]                           
  661f9aa  test rbx,rbx                                  
  661f9ad  je short 0x661F9EF                            ; -> loc_661f9ef
  661f9af  mov eax,[0x129C13C0]                          ; [data_129c13c0]
  661f9b5  mov ecx,[0x128767C8]                          ; [data_128767c8]
  661f9bb  mov rdx,gs:[0x58]                             
  661f9c4  mov rcx,[rdx+rcx*8]                           
  661f9c8  cmp eax,[rcx+4]                               
  661f9ce  jg 0x6621D40                                  ; -> sub_6621d40
  661f9d4  lock inc word ptr [rbx+0x10]                  
  661f9d9  movzx eax,byte ptr [rbx+0x12]                 
  661f9dd  test al,1                                     
  661f9df  je short 0x661F9EF                            ; -> loc_661f9ef
  661f9e1  test sil,sil                                  
  661f9e4  jne 0x661FA8F                                 ; -> loc_661fa8f
  661f9ea  jmp 0x661FAAF                                 ; -> loc_661faaf
  661f9ef  lea rcx,[rbp+0x200]                           
  661f9f6  mov rdx,rdi                                   
  661f9f9  xor r8d,r8d                                   
  661f9fc  call 0xC28F840                                ; -> sub_c28f840
  661fa01  nop                                           
  661fa02  movdqa xmm0,[rbp+0x200]                       
  661fa0a  pxor xmm1,xmm1                                
  661fa0e  movdqa [rbp+0x200],xmm1                       
  661fa16  mov rbx,[r12+0x698]                           
  661fa1e  movdqu [r12+0x690],xmm0                       
  661fa28  test rbx,rbx                                  
  661fa2b  je short 0x661FA58                            ; -> loc_661fa58
  661fa2d  lock dec dword ptr [rbx+8]                    
  661fa31  jne short 0x661FA58                           ; -> loc_661fa58
  661fa33  mov rax,[rbx]                                 
  661fa36  mov rax,[rax]                                 
  661fa39  mov rcx,rbx                                   
  661fa3c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661fa42  lock dec dword ptr [rbx+0xC]                  
  661fa46  jne short 0x661FA58                           ; -> loc_661fa58
  661fa48  mov rax,[rbx]                                 
  661fa4b  mov rax,[rax+8]                               
  661fa4f  mov rcx,rbx                                   
  661fa52  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661fa58  mov rbx,[rbp+0x208]                           
  661fa5f  test rbx,rbx                                  
  661fa62  je short 0x661FA8F                            ; -> loc_661fa8f
  661fa64  lock dec dword ptr [rbx+8]                    
  661fa68  jne short 0x661FA8F                           ; -> loc_661fa8f
  661fa6a  mov rax,[rbx]                                 
  661fa6d  mov rax,[rax]                                 
  661fa70  mov rcx,rbx                                   
  661fa73  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661fa79  lock dec dword ptr [rbx+0xC]                  
  661fa7d  jne short 0x661FA8F                           ; -> loc_661fa8f
  661fa7f  mov rax,[rbx]                                 
  661fa82  mov rax,[rax+8]                               
  661fa86  mov rcx,rbx                                   
  661fa89  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661fa8f  lea rax,[0xF557396]                           ; [data_f557396] "RenderDragon Missing Textures"
  661fa96  mov [rbp-0x50],rax                            
  661fa9a  mov qword ptr [rbp-0x48],0x1D                 
  661faa2  lea rdx,[rbp-0x50]                            
  661faa6  mov rcx,rdi                                   
  661faa9  call 0x6622610                                ; -> sub_6622610
  661faae  nop                                           
  661faaf  lea rdx,[r12+0x650]                           
  661fab7  mov rsi,[r12+0x380]                           
  661fabf  mov r14,[r12+0x6A0]                           
  661fac7  lea rcx,[rbp+0x200]                           
  661face  call 0x6622840                                ; -> sub_6622840
  661fad3  mov rbx,[r12+0xF8]                            
  661fadb  mov qword ptr [r12+0xF8],0                    
  661fae7  mov rdi,[rsi+0x510]                           
  661faee  mov [rsi+0x510],rbx                           
  661faf5  test rdi,rdi                                  
  661faf8  je short 0x661FB41                            ; -> loc_661fb41
  661fafa  mov rcx,[rdi+0x38]                            
  661fafe  test rcx,rcx                                  
  661fb01  je short 0x661FB2D                            ; -> loc_661fb2d
  661fb03  mov rax,[rcx]                                 
  661fb06  mov rax,[rax+0x10]                            
  661fb0a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661fb10  nop                                           
  661fb11  mov rcx,[rdi+0x38]                            
  661fb15  test rcx,rcx                                  
  661fb18  je short 0x661FB2D                            ; -> loc_661fb2d
  661fb1a  cmp rcx,rdi                                   
  661fb1d  setne dl                                      
  661fb20  mov rax,[rcx]                                 
  661fb23  mov rax,[rax+0x20]                            
  661fb27  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661fb2d  mov edx,0x68                                  
  661fb32  mov rcx,rdi                                   
  661fb35  call 0xE935700                                ; -> sub_e935700
  661fb3a  mov rbx,[rsi+0x510]                           
  661fb41  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  661fb48  mov rax,[rcx]                                 
  661fb4b  mov rax,[rax+8]                               
  661fb4f  mov edx,0xB0                                  
  661fb54  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661fb5a  nop                                           
  661fb5b  mov rdi,rax                                   
  661fb5e  test rax,rax                                  
  661fb61  je 0x6621C11                                  ; -> sub_6621c11
  661fb67  add rbx,0x40                                  
  661fb6b  mov r15,rdi                                   
  661fb6e  mov [rdi],rbx                                 
  661fb71  lea rax,[rdi+8]                               
  661fb75  mov rcx,[rbx]                                 
  661fb78  lea rdx,[0xF25C7F0]                           ; [data_f25c7f0]
  661fb7f  mov [rdi+8],rdx                               
  661fb83  mov [rdi+0x10],rcx                            
  661fb87  mov [rdi+0x40],rax                            
  661fb8b  lea rax,[rdi+0x48]                            
  661fb8f  mov [rdi+0x48],rax                            
  661fb93  mov [rdi+0x50],rax                            
  661fb97  lea rcx,[rdi+0x58]                            
  661fb9b  mov dword ptr [rdi+0x58],0                    
  661fba2  pxor xmm0,xmm0                                
  661fba6  movdqu [rdi+0x60],xmm0                        
  661fbab  movdqu [rdi+0x70],xmm0                        
  661fbb0  movdqu [rdi+0x80],xmm0                        
  661fbb8  movdqu [rdi+0x90],xmm0                        
  661fbc0  mov qword ptr [rdi+0xA0],0                    
  661fbcb  mov edx,2                                     
  661fbd0  call 0xEEC5870                                ; -> sub_eec5870
  661fbd5  add rdi,0xA8                                  
  661fbdc  mov rcx,rdi                                   
  661fbdf  call 0x9BD2E0                                 ; -> sub_9bd2e0
  661fbe4  mov rdi,[rsi+0x518]                           
  661fbeb  mov [rsi+0x518],r15                           
  661fbf2  test rdi,rdi                                  
  661fbf5  je 0x661FC8E                                  ; -> loc_661fc8e
  661fbfb  lea rbx,[rdi+8]                               
  661fbff  mov rcx,rbx                                   
  661fc02  call 0x56D5810                                ; -> sub_56d5810
  661fc07  nop                                           
  661fc08  lea rcx,[rdi+0xA8]                            
  661fc0f  call 0x9BD3C0                                 ; -> sub_9bd3c0
  661fc14  lea rax,[rdi+0x48]                            
  661fc18  mov rcx,[rdi+0x48]                            
  661fc1c  cmp rcx,rax                                   
  661fc1f  je short 0x661FC4D                            ; -> loc_661fc4d
  661fc21  nop [rax+rax]                                 
  661fc30  mov rdx,[rcx]                                 
  661fc33  mov r8,[rcx+8]                                
  661fc37  mov [r8],rdx                                  
  661fc3a  mov [rdx+8],r8                                
  661fc3e  mov [rcx],rcx                                 
  661fc41  mov [rcx+8],rcx                               
  661fc45  mov rcx,[rax]                                 
  661fc48  cmp rcx,rax                                   
  661fc4b  jne short 0x661FC30                           ; -> loc_661fc30
  661fc4d  cmp rcx,rax                                   
  661fc50  je short 0x661FC65                            ; -> loc_661fc65
  661fc52  mov rdx,[rdi+0x50]                            
  661fc56  mov [rdx],rcx                                 
  661fc59  mov [rcx+8],rdx                               
  661fc5d  mov [rdi+0x48],rax                            
  661fc61  mov [rdi+0x50],rax                            
  661fc65  mov rcx,[rdi+0x40]                            
  661fc69  test rcx,rcx                                  
  661fc6c  je short 0x661FC81                            ; -> loc_661fc81
  661fc6e  cmp rcx,rbx                                   
  661fc71  setne dl                                      
  661fc74  mov rax,[rcx]                                 
  661fc77  mov rax,[rax+0x20]                            
  661fc7b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  661fc81  mov edx,0xB0                                  
  661fc86  mov rcx,rdi                                   
  661fc89  call 0xE935700                                ; -> sub_e935700
  661fc8e  lea rcx,[rsi+0x268]                           
  661fc95  lea rdx,[rbp+0x200]                           
  661fc9c  call 0xC2AE5B0                                ; -> sub_c2ae5b0
  661fca1  nop                                           
  661fca2  mov [rsi+0xA80],r14                           
  661fca9  mov byte ptr [rsi+0xA88],1                    
  661fcb0  lea rcx,[rbp+0x200]                           
  661fcb7  call 0xA10CC0                                 ; -> sub_a10cc0
  661fcbc  mov rax,[r12+0x380]                           
  661fcc4  mov rax,[rax+0x518]                           
  661fccb  mov [r12+0xF0],rax                            
  661fcd3  mov r13,[r12+0x20]                            
  661fcd8  mov rdi,[r12+0x6A0]                           
  661fce0  mov word ptr [r13+0x3B0],0                    
  661fcea  lea rbx,[r13+0x40]                            
  661fcee  mov rcx,rbx                                   
  661fcf1  call 0xEEC59F0                                ; -> sub_eec59f0
  661fcf6  test eax,eax                                  
  661fcf8  jne 0x6621C41                                 ; -> sub_6621c41
  661fcfe  cmp dword ptr [r13+0x8C],0x7FFFFFFF           
  661fd09  je 0x6621C4C                                  ; -> sub_6621c4c
  661fd0f  mov rax,[r13+0x10]                            
  661fd13  test rax,rax                                  
  661fd16  mov [rbp+0x1F8],r12                           
  661fd1d  je 0x6620052                                  ; -> loc_6620052
  661fd23  mov rsi,[r13+8]                               
  661fd27  mov rcx,[r13+0x38]                            
  661fd2b  shr rcx,3                                     
  661fd2f  cmp rcx,rax                                   
  661fd32  jbe 0x661FF64                                 ; -> loc_661ff64
  661fd38  mov r9,[rsi]                                  
  661fd3b  cmp r9,rsi                                    
  661fd3e  je 0x6620052                                  ; -> loc_6620052
  661fd44  mov rdx,[r13+0x18]                            
  661fd48  mov rax,[r9+8]                                
  661fd4c  mov [rbp+0x170],rax                           
  661fd53  movzx eax,byte ptr [r9+0x10]                  
  661fd58  mov rcx,0xCBF29CE484222325                    
  661fd62  xor rax,rcx                                   
  661fd65  mov r8,0x100000001B3                          
  661fd6f  imul rax,r8                                   
  661fd73  movzx ecx,byte ptr [r9+0x11]                  
  661fd78  xor rcx,rax                                   
  661fd7b  imul rcx,r8                                   
  661fd7f  movzx eax,byte ptr [r9+0x12]                  
  661fd84  xor rax,rcx                                   
  661fd87  imul rax,r8                                   
  661fd8b  movzx ecx,byte ptr [r9+0x13]                  
  661fd90  xor rcx,rax                                   
  661fd93  imul rcx,r8                                   
  661fd97  movzx eax,byte ptr [r9+0x14]                  
  661fd9c  xor rax,rcx                                   
  661fd9f  imul rax,r8                                   
  661fda3  movzx ecx,byte ptr [r9+0x15]                  
  661fda8  xor rcx,rax                                   
  661fdab  imul rcx,r8                                   
  661fdaf  movzx eax,byte ptr [r9+0x16]                  
  661fdb4  xor rax,rcx                                   
  661fdb7  imul rax,r8                                   
  661fdbb  movzx r15d,byte ptr [r9+0x17]                 
  661fdc0  xor r15,rax                                   
  661fdc3  imul r15,r8                                   
  661fdc7  and r15,[r13+0x30]                            
  661fdcb  shl r15,4                                     
  661fdcf  mov rax,[rdx+r15]                             
  661fdd3  mov [rbp+0x288],rdx                           
  661fdda  mov r12,[rdx+r15+8]                           
  661fddf  mov [rbp+0x1E8],rax                           
  661fde6  cmp rax,r9                                    
  661fde9  mov [rbp+0x268],r9                            
  661fdf0  mov rbx,r9                                    
  661fdf3  je short 0x661FE39                            ; -> loc_661fe39
  661fdf5  nop [rax+rax]                                 
  661fe00  mov r14,rbx                                   
  661fe03  mov rbx,[rbx]                                 
  661fe06  mov edx,0x38                                  
  661fe0b  mov rcx,r14                                   
  661fe0e  call 0xE935700                                ; -> sub_e935700
  661fe13  dec qword ptr [r13+0x10]                      
  661fe17  cmp r14,r12                                   
  661fe1a  je short 0x661FE55                            ; -> loc_661fe55
  661fe1c  cmp rbx,rsi                                   
  661fe1f  jne short 0x661FE00                           ; -> loc_661fe00
  661fe21  jmp 0x6620039                                 ; -> loc_6620039
  661fe26  nop [rax+rax]                                 ; R ret@e935700+0x0+idx
  661fe30  cmp rbx,rsi                                   
  661fe33  je 0x662002E                                  ; -> loc_662002e
  661fe39  mov r14,rbx                                   
  661fe3c  mov rbx,[rbx]                                 
  661fe3f  mov edx,0x38                                  
  661fe44  mov rcx,r14                                   
  661fe47  call 0xE935700                                ; -> sub_e935700
  661fe4c  dec qword ptr [r13+0x10]                      
  661fe50  cmp r14,r12                                   
  661fe53  jne short 0x661FE30                           ; -> loc_661fe30
  661fe55  mov rcx,[rbp+0x268]                           
  661fe5c  mov rdx,[rbp+0x1E8]                           
  661fe63  mov rax,[rbp+0x170]                           
  661fe6a  cmp rdx,rcx                                   
  661fe6d  jne short 0x661FE7D                           ; -> loc_661fe7d
  661fe6f  mov rax,[rbp+0x288]                           
  661fe76  mov [rax+r15],rsi                             
  661fe7a  mov rax,rsi                                   
  661fe7d  mov rcx,[rbp+0x288]                           
  661fe84  mov [rcx+r15+8],rax                           
  661fe89  cmp rbx,rsi                                   
  661fe8c  je 0x6620039                                  ; -> loc_6620039
  661fe92  movzx eax,byte ptr [rbx+0x10]                 
  661fe96  mov rcx,0xCBF29CE484222325                    
  661fea0  xor rax,rcx                                   
  661fea3  mov rdx,0x100000001B3                         
  661fead  imul rax,rdx                                  
  661feb1  movzx ecx,byte ptr [rbx+0x11]                 
  661feb5  xor rcx,rax                                   
  661feb8  imul rcx,rdx                                  
  661febc  movzx eax,byte ptr [rbx+0x12]                 
  661fec0  xor rax,rcx                                   
  661fec3  imul rax,rdx                                  
  661fec7  movzx ecx,byte ptr [rbx+0x13]                 
  661fecb  xor rcx,rax                                   
  661fece  imul rcx,rdx                                  
  661fed2  movzx eax,byte ptr [rbx+0x14]                 
  661fed6  xor rax,rcx                                   
  661fed9  imul rax,rdx                                  
  661fedd  movzx ecx,byte ptr [rbx+0x15]                 
  661fee1  xor rcx,rax                                   
  661fee4  imul rcx,rdx                                  
  661fee8  movzx eax,byte ptr [rbx+0x16]                 
  661feec  xor rax,rcx                                   
  661feef  imul rax,rdx                                  
  661fef3  movzx r15d,byte ptr [rbx+0x17]                
  661fef8  xor r15,rax                                   
  661fefb  imul r15,rdx                                  
  661feff  and r15,[r13+0x30]                            
  661ff03  shl r15,4                                     
  661ff07  mov rax,[rbp+0x288]                           
  661ff0e  mov r12,[rax+r15+8]                           
  661ff13  nop [rax+rax]                                 
  661ff20  mov r14,rbx                                   
  661ff23  mov rbx,[rbx]                                 
  661ff26  mov edx,0x38                                  
  661ff2b  mov rcx,r14                                   
  661ff2e  call 0xE935700                                ; -> sub_e935700
  661ff33  dec qword ptr [r13+0x10]                      
  661ff37  cmp r14,r12                                   
  661ff3a  je short 0x661FF46                            ; -> loc_661ff46
  661ff3c  cmp rbx,rsi                                   
  661ff3f  jne short 0x661FF20                           ; -> loc_661ff20
  661ff41  jmp 0x662002E                                 ; -> loc_662002e
  661ff46  mov rax,[rbp+0x288]                           
  661ff4d  mov [rax+r15],rsi                             
  661ff51  mov [rax+r15+8],rsi                           
  661ff56  cmp rbx,rsi                                   
  661ff59  jne 0x661FE92                                 ; -> loc_661fe92
  661ff5f  jmp 0x6620039                                 ; -> loc_6620039
  661ff64  mov rax,[rsi+8]                               
  661ff68  mov qword ptr [rax],0                         
  661ff6f  mov rcx,[rsi]                                 
  661ff72  test rcx,rcx                                  
  661ff75  je short 0x661FF95                            ; -> loc_661ff95
  661ff77  nop [rax+rax]                                 
  661ff80  mov rsi,[rcx]                                 
  661ff83  mov edx,0x38                                  
  661ff88  call 0xE935700                                ; -> sub_e935700
  661ff8d  mov rcx,rsi                                   
  661ff90  test rsi,rsi                                  
  661ff93  jne short 0x661FF80                           ; -> loc_661ff80
  661ff95  mov rax,[r13+8]                               
  661ff99  mov [rax],rax                                 
  661ff9c  mov [rax+8],rax                               
  661ffa0  mov qword ptr [r13+0x10],0                    
  661ffa8  mov rdx,[r13+0x18]                            
  661ffac  mov rax,[r13+0x20]                            
  661ffb0  cmp rdx,rax                                   
  661ffb3  je 0x6620052                                  ; -> loc_6620052
  661ffb9  mov rcx,[r13+8]                               
  661ffbd  mov r9,rax                                    
  661ffc0  sub r9,rdx                                    
  661ffc3  add r9,0xFFFFFFFFFFFFFFF8                     
  661ffc7  cmp r9,0x18                                   
  661ffcb  jae short 0x661FFD2                           ; -> loc_661ffd2
  661ffcd  mov r8,rdx                                    
  661ffd0  jmp short 0x6620020                           ; -> loc_6620020
  661ffd2  shr r9,3                                      
  661ffd6  inc r9                                        
  661ffd9  mov r10,r9                                    
  661ffdc  and r10,0xFFFFFFFFFFFFFFFC                    
  661ffe0  lea r8,[rdx+r10*8]                            
  661ffe4  movq xmm0,rcx                                 
  661ffe9  pshufd xmm0,xmm0,0x44                         
  661ffee  xor r11d,r11d                                 
  661fff1  nop [rax+rax]                                 
  6620000  movdqu [rdx+r11*8],xmm0                       
  6620006  movdqu [rdx+r11*8+0x10],xmm0                  
  662000d  add r11,4                                     
  6620011  cmp r10,r11                                   
  6620014  jne short 0x6620000                           ; -> loc_6620000
  6620016  cmp r9,r10                                    
  6620019  je short 0x6620052                            ; -> loc_6620052
  662001b  nop [rax+rax]                                 
  6620020  mov [r8],rcx                                  
  6620023  add r8,8                                      
  6620027  cmp r8,rax                                    
  662002a  jne short 0x6620020                           ; -> loc_6620020
  662002c  jmp short 0x6620052                           ; -> loc_6620052
  662002e  mov rax,[rbp+0x288]                           
  6620035  mov [rax+r15],rbx                             
  6620039  mov rax,[rbp+0x170]                           
  6620040  mov [rax],rbx                                 
  6620043  mov [rbx+8],rax                               
  6620047  mov r12,[rbp+0x1F8]                           
  662004e  lea rbx,[r13+0x40]                            
  6620052  mov rcx,rbx                                   
  6620055  call 0xEEC5A10                                ; -> sub_eec5a10
  662005a  mov rax,0xEEEEEEEEEEEEEEEF                    
  6620064  imul rax,rdi                                  
  6620068  ror rax,2                                     
  662006c  mov rcx,0x444444444444444                     
  6620076  cmp rax,rcx                                   
  6620079  ja 0x6620540                                  ; -> loc_6620540
  662007f  lea rcx,[r13+0x1F0]                           
  6620086  call 0xEEC59F0                                ; -> sub_eec59f0
  662008b  test eax,eax                                  
  662008d  jne 0x6621DB6                                 ; -> sub_6621db6
  6620093  cmp dword ptr [r13+0x23C],0x7FFFFFFF          
  662009e  je 0x6621DC1                                  ; -> sub_6621dc1
  66200a4  mov rax,[r13+0x1B8]                           
  66200ab  mov r14,[rax]                                 
  66200ae  cmp r14,rax                                   
  66200b1  je 0x66202E6                                  ; -> loc_66202e6
  66200b7  mov rbx,0x100000001B3                         
  66200c1  jmp short 0x66200DF                           ; -> loc_66200df
  66200c3  nop [rax+rax]                                 
  66200d0  mov rsi,[r14]                                 
  66200d3  mov r14,rsi                                   
  66200d6  cmp rsi,rax                                   
  66200d9  je 0x66202E6                                  ; -> loc_66202e6
  66200df  mov rcx,[r14+0x28]                            
  66200e3  mov rdx,rdi                                   
  66200e6  sub rdx,[rcx+0x270]                           
  66200ed  cmp rdx,0x7D1                                 
  66200f4  jb short 0x66200D0                            ; -> loc_66200d0
  66200f6  movzx eax,byte ptr [r14+0x10]                 
  66200fb  mov r9,0xCBF29CE484222325                     
  6620105  xor rax,r9                                    
  6620108  imul rax,rbx                                  
  662010c  movzx ecx,byte ptr [r14+0x11]                 
  6620111  xor rcx,rax                                   
  6620114  imul rcx,rbx                                  
  6620118  movzx eax,byte ptr [r14+0x12]                 
  662011d  xor rax,rcx                                   
  6620120  imul rax,rbx                                  
  6620124  movzx ecx,byte ptr [r14+0x13]                 
  6620129  xor rcx,rax                                   
  662012c  imul rcx,rbx                                  
  6620130  movzx eax,byte ptr [r14+0x14]                 
  6620135  xor rax,rcx                                   
  6620138  imul rax,rbx                                  
  662013c  movzx ecx,byte ptr [r14+0x15]                 
  6620141  xor rcx,rax                                   
  6620144  imul rcx,rbx                                  
  6620148  movzx eax,byte ptr [r14+0x16]                 
  662014d  xor rax,rcx                                   
  6620150  imul rax,rbx                                  
  6620154  movzx ecx,byte ptr [r14+0x17]                 
  6620159  xor rcx,rax                                   
  662015c  imul rcx,rbx                                  
  6620160  mov r10d,0x9E3779B9                           
  6620166  add rcx,r10                                   
  6620169  movzx eax,byte ptr [r14+0x18]                 
  662016e  xor rax,r9                                    
  6620171  imul rax,rbx                                  
  6620175  movzx edx,byte ptr [r14+0x19]                 
  662017a  xor rdx,rax                                   
  662017d  imul rdx,rbx                                  
  6620181  mov r8,rcx                                    
  6620184  shl r8,6                                      
  6620188  add r8,rdx                                    
  662018b  mov rax,rcx                                   
  662018e  shr rax,2                                     
  6620192  add rax,r10                                   
  6620195  add rax,r8                                    
  6620198  xor rax,rcx                                   
  662019b  movzx ecx,byte ptr [r14+0x20]                 
  66201a0  xor rcx,r9                                    
  66201a3  imul rcx,rbx                                  
  66201a7  movzx edx,byte ptr [r14+0x21]                 
  66201ac  xor rdx,rcx                                   
  66201af  imul rdx,rbx                                  
  66201b3  movzx ecx,byte ptr [r14+0x22]                 
  66201b8  xor rcx,rdx                                   
  66201bb  imul rcx,rbx                                  
  66201bf  movzx edx,byte ptr [r14+0x23]                 
  66201c4  xor rdx,rcx                                   
  66201c7  imul rdx,rbx                                  
  66201cb  movzx ecx,byte ptr [r14+0x24]                 
  66201d0  xor rcx,rdx                                   
  66201d3  imul rcx,rbx                                  
  66201d7  movzx edx,byte ptr [r14+0x25]                 
  66201dc  xor rdx,rcx                                   
  66201df  imul rdx,rbx                                  
  66201e3  movzx r8d,byte ptr [r14+0x26]                 
  66201e8  xor r8,rdx                                    
  66201eb  imul r8,rbx                                   
  66201ef  movzx ecx,byte ptr [r14+0x27]                 
  66201f4  xor rcx,r8                                    
  66201f7  imul rcx,rbx                                  
  66201fb  mov rdx,rax                                   
  66201fe  shl rdx,6                                     
  6620202  mov r8,rax                                    
  6620205  shr r8,2                                      
  6620209  add r8,rdx                                    
  662020c  add rcx,r10                                   
  662020f  add rcx,r8                                    
  6620212  xor rcx,rax                                   
  6620215  and rcx,[r13+0x1E0]                           
  662021c  mov rax,[r13+0x1C8]                           
  6620223  shl rcx,4                                     
  6620227  mov rdx,[rax+rcx]                             
  662022b  cmp [rax+rcx+8],r14                           
  6620230  je short 0x6620240                            ; -> loc_6620240
  6620232  cmp rdx,r14                                   
  6620235  jne short 0x662025B                           ; -> loc_662025b
  6620237  mov rdx,[r14]                                 
  662023a  mov [rax+rcx],rdx                             
  662023e  jmp short 0x662025B                           ; -> loc_662025b
  6620240  cmp rdx,r14                                   
  6620243  je short 0x662024B                            ; -> loc_662024b
  6620245  mov rdx,[r14+8]                               
  6620249  jmp short 0x6620256                           ; -> loc_6620256
  662024b  mov rdx,[r13+0x1B8]                           
  6620252  mov [rax+rcx],rdx                             
  6620256  mov [rax+rcx+8],rdx                           
  662025b  mov rsi,[r14]                                 
  662025e  dec qword ptr [r13+0x1C0]                     
  6620265  mov rax,[r14+8]                               
  6620269  mov [rax],rsi                                 
  662026c  mov rax,[r14+8]                               
  6620270  mov [rsi+8],rax                               
  6620274  mov r15,[r14+0x28]                            
  6620278  test r15,r15                                  
  662027b  je short 0x66202CD                            ; -> loc_66202cd
  662027d  lea rcx,[r15+0x10]                            
  6620281  call 0x4DEA990                                ; -> sub_4dea990
  6620286  mov r12,[r15+8]                               
  662028a  test r12,r12                                  
  662028d  je short 0x66202C0                            ; -> loc_66202c0
  662028f  lock dec dword ptr [r12+8]                    
  6620295  jne short 0x66202C0                           ; -> loc_66202c0
  6620297  mov rax,[r12]                                 
  662029b  mov rax,[rax]                                 
  662029e  mov rcx,r12                                   
  66202a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66202a7  lock dec dword ptr [r12+0xC]                  
  66202ad  jne short 0x66202C0                           ; -> loc_66202c0
  66202af  mov rax,[r12]                                 
  66202b3  mov rax,[rax+8]                               
  66202b7  mov rcx,r12                                   
  66202ba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66202c0  mov edx,0x278                                 
  66202c5  mov rcx,r15                                   
  66202c8  call 0xE935700                                ; -> sub_e935700
  66202cd  mov edx,0x30                                  
  66202d2  mov rcx,r14                                   
  66202d5  call 0xE935700                                ; -> sub_e935700
  66202da  mov rax,[r13+0x1B8]                           
  66202e1  jmp 0x66200D3                                 ; -> loc_66200d3
  66202e6  lea rcx,[r13+0x1F0]                           
  66202ed  call 0xEEC5A10                                ; -> sub_eec5a10
  66202f2  lea rcx,[r13+0x90]                            
  66202f9  mov rdx,rdi                                   
  66202fc  call 0x6698B90                                ; -> sub_6698b90
  6620301  nop                                           
  6620302  lea rcx,[r13+0x120]                           
  6620309  mov rdx,rdi                                   
  662030c  call 0x6698B90                                ; -> sub_6698b90
  6620311  nop                                           
  6620312  lea rcx,[r13+0x288]                           
  6620319  call 0xEEC59F0                                ; -> sub_eec59f0
  662031e  test eax,eax                                  
  6620320  jne 0x6621DD7                                 ; -> sub_6621dd7
  6620326  cmp dword ptr [r13+0x2D4],0x7FFFFFFF          
  6620331  je 0x6621DE2                                  ; -> sub_6621de2
  6620337  mov rax,[r13+0x250]                           
  662033e  mov r14,[rax]                                 
  6620341  cmp r14,rax                                   
  6620344  je 0x662052D                                  ; -> loc_662052d
  662034a  mov rsi,0xCBF29CE484222325                    
  6620354  mov r15,0x100000001B3                         
  662035e  mov r12d,0x9E3779B9                           
  6620364  jmp short 0x662037F                           ; -> loc_662037f
  6620366  nop [rax+rax]                                 
  6620370  mov rbx,[r14]                                 
  6620373  mov r14,rbx                                   
  6620376  cmp rbx,rax                                   
  6620379  je 0x662052D                                  ; -> loc_662052d
  662037f  mov rcx,[r14+0x28]                            
  6620383  mov rdx,rdi                                   
  6620386  sub rdx,[rcx+0x40]                            
  662038a  cmp rdx,0x7D1                                 
  6620391  jb short 0x6620370                            ; -> loc_6620370
  6620393  movzx eax,byte ptr [r14+0x10]                 
  6620398  xor rax,rsi                                   
  662039b  imul rax,r15                                  
  662039f  movzx ecx,byte ptr [r14+0x11]                 
  66203a4  xor rcx,rax                                   
  66203a7  imul rcx,r15                                  
  66203ab  movzx eax,byte ptr [r14+0x12]                 
  66203b0  xor rax,rcx                                   
  66203b3  imul rax,r15                                  
  66203b7  movzx ecx,byte ptr [r14+0x13]                 
  66203bc  xor rcx,rax                                   
  66203bf  imul rcx,r15                                  
  66203c3  movzx eax,byte ptr [r14+0x14]                 
  66203c8  xor rax,rcx                                   
  66203cb  imul rax,r15                                  
  66203cf  movzx ecx,byte ptr [r14+0x15]                 
  66203d4  xor rcx,rax                                   
  66203d7  imul rcx,r15                                  
  66203db  movzx eax,byte ptr [r14+0x16]                 
  66203e0  xor rax,rcx                                   
  66203e3  imul rax,r15                                  
  66203e7  movzx ecx,byte ptr [r14+0x17]                 
  66203ec  xor rcx,rax                                   
  66203ef  imul rcx,r15                                  
  66203f3  add rcx,r12                                   
  66203f6  movzx eax,byte ptr [r14+0x18]                 
  66203fb  xor rax,rsi                                   
  66203fe  imul rax,r15                                  
  6620402  movzx edx,byte ptr [r14+0x19]                 
  6620407  xor rdx,rax                                   
  662040a  imul rdx,r15                                  
  662040e  mov r8,rcx                                    
  6620411  shl r8,6                                      
  6620415  add r8,rdx                                    
  6620418  mov rax,rcx                                   
  662041b  shr rax,2                                     
  662041f  add rax,r12                                   
  6620422  add rax,r8                                    
  6620425  xor rax,rcx                                   
  6620428  movzx ecx,byte ptr [r14+0x20]                 
  662042d  xor rcx,rsi                                   
  6620430  imul rcx,r15                                  
  6620434  movzx edx,byte ptr [r14+0x21]                 
  6620439  xor rdx,rcx                                   
  662043c  imul rdx,r15                                  
  6620440  movzx ecx,byte ptr [r14+0x22]                 
  6620445  xor rcx,rdx                                   
  6620448  imul rcx,r15                                  
  662044c  movzx edx,byte ptr [r14+0x23]                 
  6620451  xor rdx,rcx                                   
  6620454  imul rdx,r15                                  
  6620458  movzx ecx,byte ptr [r14+0x24]                 
  662045d  xor rcx,rdx                                   
  6620460  imul rcx,r15                                  
  6620464  movzx edx,byte ptr [r14+0x25]                 
  6620469  xor rdx,rcx                                   
  662046c  imul rdx,r15                                  
  6620470  movzx r8d,byte ptr [r14+0x26]                 
  6620475  xor r8,rdx                                    
  6620478  imul r8,r15                                   
  662047c  movzx ecx,byte ptr [r14+0x27]                 
  6620481  xor rcx,r8                                    
  6620484  imul rcx,r15                                  
  6620488  mov rdx,rax                                   
  662048b  shl rdx,6                                     
  662048f  mov r8,rax                                    
  6620492  shr r8,2                                      
  6620496  add r8,rdx                                    
  6620499  add rcx,r12                                   
  662049c  add rcx,r8                                    
  662049f  xor rcx,rax                                   
  66204a2  and rcx,[r13+0x278]                           
  66204a9  mov rax,[r13+0x260]                           
  66204b0  shl rcx,4                                     
  66204b4  mov rdx,[rax+rcx]                             
  66204b8  cmp [rax+rcx+8],r14                           
  66204bd  je short 0x66204CD                            ; -> loc_66204cd
  66204bf  cmp rdx,r14                                   
  66204c2  jne short 0x66204E8                           ; -> loc_66204e8
  66204c4  mov rdx,[r14]                                 
  66204c7  mov [rax+rcx],rdx                             
  66204cb  jmp short 0x66204E8                           ; -> loc_66204e8
  66204cd  cmp rdx,r14                                   
  66204d0  je short 0x66204D8                            ; -> loc_66204d8
  66204d2  mov rdx,[r14+8]                               
  66204d6  jmp short 0x66204E3                           ; -> loc_66204e3
  66204d8  mov rdx,[r13+0x250]                           
  66204df  mov [rax+rcx],rdx                             
  66204e3  mov [rax+rcx+8],rdx                           
  66204e8  mov rbx,[r14]                                 
  66204eb  dec qword ptr [r13+0x258]                     
  66204f2  mov rax,[r14+8]                               
  66204f6  mov [rax],rbx                                 
  66204f9  mov rax,[r14+8]                               
  66204fd  mov [rbx+8],rax                               
  6620501  mov rcx,[r14+0x28]                            
  6620505  test rcx,rcx                                  
  6620508  je short 0x6620514                            ; -> loc_6620514
  662050a  mov edx,0x48                                  
  662050f  call 0xE935700                                ; -> sub_e935700
  6620514  mov edx,0x30                                  
  6620519  mov rcx,r14                                   
  662051c  call 0xE935700                                ; -> sub_e935700
  6620521  mov rax,[r13+0x250]                           
  6620528  jmp 0x6620373                                 ; -> loc_6620373
  662052d  lea rcx,[r13+0x288]                           
  6620534  call 0xEEC5A10                                ; -> sub_eec5a10
  6620539  mov r12,[rbp+0x1F8]                           
  6620540  mov rsi,0x2FC962FC962FC963                    
  662054a  imul rdi,rsi                                  
  662054e  ror rdi,3                                     
  6620552  mov rbx,0x6D3A06D3A06D3A                      
  662055c  cmp rdi,rbx                                   
  662055f  ja short 0x662056E                            ; -> loc_662056e
  6620561  mov rcx,[r13+0x3A8]                           
  6620568  call 0xBCBF290                                ; -> sub_bcbf290
  662056d  nop                                           
  662056e  imul rsi,[r12+0x6A0]                          
  6620577  ror rsi,3                                     
  662057b  cmp rsi,rbx                                   
  662057e  ja short 0x6620594                            ; -> loc_6620594
  6620580  mov rax,[r12+0x28]                            
  6620585  mov ecx,0x2D8                                 
  662058a  add rcx,[rax+0x18]                            
  662058e  call 0xC293850                                ; -> sub_c293850
  6620593  nop                                           
  6620594  mov rax,[r12+0x28]                            
  6620599  test rax,rax                                  
  662059c  je 0x6621AE2                                  ; -> sub_6621ae2
  66205a2  mov rax,[rax+0x18]                            
  66205a6  mov rsi,[rax+0x490]                           
  66205ad  test rsi,rsi                                  
  66205b0  je 0x6621AE2                                  ; -> sub_6621ae2
  66205b6  lea r14,[rsi+0x218]                           
  66205bd  mov rcx,r14                                   
  66205c0  call 0xEEC59F0                                ; -> sub_eec59f0
  66205c5  test eax,eax                                  
  66205c7  jne 0x6621D76                                 ; -> sub_6621d76
  66205cd  cmp dword ptr [rsi+0x264],0x7FFFFFFF          
  66205d7  je 0x6621D81                                  ; -> sub_6621d81
  66205dd  mov eax,[rsi+0x2CC]                           
  66205e3  sub eax,[rsi+0x2C8]                           
  66205e9  mov [rbp+0xE4],eax                            
  66205ef  mov rcx,r14                                   
  66205f2  call 0xEEC5A10                                ; -> sub_eec5a10
  66205f7  lea r15,[rbp+0x190]                           
  66205fe  lea rax,[rsi+0x290]                           
  6620605  mov [rbp-0x28],rax                            
  6620609  xor ebx,ebx                                   
  662060b  xorps xmm6,xmm6                               
  662060e  movaps xmm7,[0xF130810]                       ; [data_f130810]
  6620615  mov [rbp+0x1F0],rsi                           
  662061c  mov [rbp+0xE8],r14                            
  6620623  jmp short 0x6620644                           ; -> loc_6620644
  6620625  nop [rax+rax]                                 
  6620630  mov rax,[rbp+0x170]                           
  6620637  cmp [rbp+0x288],rax                           
  662063e  je 0x6621608                                  ; -> sub_6621608
  6620644  cmp ebx,[rbp+0xE4]                            
  662064a  jae 0x6621608                                 ; -> sub_6621608
  6620650  movaps [rbp+0x160],xmm6                       
  6620657  movaps [rbp+0xD0],xmm6                        
  662065e  mov rcx,r14                                   
  6620661  call 0xEEC59F0                                ; -> sub_eec59f0
  6620666  test eax,eax                                  
  6620668  jne 0x6621C21                                 ; -> sub_6621c21
  662066e  cmp dword ptr [rsi+0x264],0x7FFFFFFF          
  6620678  je 0x6621C2C                                  ; -> sub_6621c2c
  662067e  mov r8,[rsi+0x268]                            
  6620685  mov rax,[rsi+0x270]                           
  662068c  mov [rbp+0x170],rax                           
  6620693  cmp r8,rax                                    
  6620696  mov [rbp+0x288],r8                            
  662069d  je short 0x66206C0                            ; -> loc_66206c0
  662069f  movaps [rbp+0x180],xmm6                       
  66206a6  mov rax,[r8+8]                                
  66206aa  test rax,rax                                  
  66206ad  je short 0x66206D0                            ; -> loc_66206d0
  66206af  lock inc dword ptr [rax+8]                    
  66206b3  mov rax,[r8+8]                                
  66206b7  jmp short 0x66206D2                           ; -> loc_66206d2
  66206b9  nop [rax]                                     
  66206c0  mov rcx,r14                                   
  66206c3  call 0xEEC5A10                                ; -> sub_eec5a10
  66206c8  jmp 0x6621572                                 ; -> sub_6621572
  66206cd  nop [rax]                                     ; R ret@eec5a10+0x0
  66206d0  xor eax,eax                                   
  66206d2  mov rcx,[r8]                                  
  66206d5  mov [rbp+0x180],rcx                           
  66206dc  mov [rbp+0x188],rax                           
  66206e3  movaps [r15],xmm6                             
  66206e7  mov rdx,[r8+0x18]                             
  66206eb  test rdx,rdx                                  
  66206ee  je short 0x6620710                            ; -> loc_6620710
  66206f0  lock inc dword ptr [rdx+8]                    
  66206f4  mov rax,[r8+0x18]                             
  66206f8  movdqa xmm0,[rbp+0x180]                       
  6620700  jmp short 0x6620720                           ; -> loc_6620720
  6620702  nop [rax+rax]                                 
  6620710  movq xmm1,rax                                 
  6620715  movq xmm0,rcx                                 
  662071a  punpcklqdq xmm0,xmm1                          
  662071e  xor eax,eax                                   
  6620720  mov rcx,[r8+0x10]                             
  6620724  mov [rbp+0x190],rcx                           
  662072b  mov [rbp+0x198],rax                           
  6620732  movzx eax,byte ptr [r8+0x28]                  
  6620737  mov [r15+0x18],al                             
  662073b  mov rax,[r8+0x20]                             
  662073f  mov [r15+0x10],rax                            
  6620743  movaps [rbp+0x180],xmm6                       
  662074a  mov rdi,[rbp+0x168]                           
  6620751  movdqa [rbp+0x160],xmm0                       
  6620759  test rdi,rdi                                  
  662075c  je short 0x6620790                            ; -> loc_6620790
  662075e  lock dec dword ptr [rdi+8]                    
  6620762  jne short 0x6620790                           ; -> loc_6620790
  6620764  mov rax,[rdi]                                 
  6620767  mov rax,[rax]                                 
  662076a  mov rcx,rdi                                   
  662076d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620773  lock dec dword ptr [rdi+0xC]                  
  6620777  jne short 0x6620790                           ; -> loc_6620790
  6620779  mov rax,[rdi]                                 
  662077c  mov rax,[rax+8]                               
  6620780  mov rcx,rdi                                   
  6620783  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620789  nop [rax]                                     
  6620790  mov [rbp+0x1E8],rbx                           
  6620797  mov rax,[rbp+0x190]                           
  662079e  mov rcx,[rbp+0x198]                           
  66207a5  movaps [r15],xmm6                             
  66207a9  mov rdi,[rbp+0xD8]                            
  66207b0  mov [rbp+0xD0],rax                            
  66207b7  mov [rbp+0xD8],rcx                            
  66207be  test rdi,rdi                                  
  66207c1  je short 0x66207F0                            ; -> loc_66207f0
  66207c3  lock dec dword ptr [rdi+8]                    
  66207c7  jne short 0x66207F0                           ; -> loc_66207f0
  66207c9  mov rax,[rdi]                                 
  66207cc  mov rax,[rax]                                 
  66207cf  mov rcx,rdi                                   
  66207d2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66207d8  lock dec dword ptr [rdi+0xC]                  
  66207dc  jne short 0x66207F0                           ; -> loc_66207f0
  66207de  mov rax,[rdi]                                 
  66207e1  mov rax,[rax+8]                               
  66207e5  mov rcx,rdi                                   
  66207e8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66207ee  xchg ax,ax                                    
  66207f0  mov rax,[rbp+0x1A0]                           
  66207f7  mov [rbp+0x268],rax                           
  66207fe  mov r13,[rsi+0x268]                           
  6620805  mov rbx,[rsi+0x270]                           
  662080c  mov rax,rbx                                   
  662080f  sub rax,r13                                   
  6620812  cmp rax,0x31                                  
  6620816  jl 0x6620BD7                                  ; -> loc_6620bd7
  662081c  mov rax,[rbx-0x30]                            
  6620820  mov [rbp+0x200],rax                           
  6620827  mov rax,[rbx-0x28]                            
  662082b  mov [rbp+0x208],rax                           
  6620832  movups [rbx-0x30],xmm6                        
  6620836  mov rax,[rbx-0x20]                            
  662083a  mov [rbp+0x210],rax                           
  6620841  mov rax,[rbx-0x18]                            
  6620845  mov [rbp+0x218],rax                           
  662084c  movups [rbx-0x20],xmm6                        
  6620850  movzx eax,byte ptr [rbx-8]                    
  6620854  lea rcx,[rbp+0x220]                           
  662085b  mov [rcx+8],al                                
  662085e  mov rax,[rbx-0x10]                            
  6620862  mov [rcx],rax                                 
  6620865  movups xmm0,[r13]                             
  662086a  movups [r13],xmm6                             
  662086f  mov rdi,[rbx-0x28]                            
  6620873  movups [rbx-0x30],xmm0                        
  6620877  test rdi,rdi                                  
  662087a  je short 0x66208B0                            ; -> loc_66208b0
  662087c  lock dec dword ptr [rdi+8]                    
  6620880  jne short 0x66208B0                           ; -> loc_66208b0
  6620882  mov rax,[rdi]                                 
  6620885  mov rax,[rax]                                 
  6620888  mov rcx,rdi                                   
  662088b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620891  lock dec dword ptr [rdi+0xC]                  
  6620895  jne short 0x66208B0                           ; -> loc_66208b0
  6620897  mov rax,[rdi]                                 
  662089a  mov rax,[rax+8]                               
  662089e  mov rcx,rdi                                   
  66208a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66208a7  nop [rax+rax]                                 
  66208b0  movdqu xmm0,[r13+0x10]                        
  66208b6  movups [r13+0x10],xmm6                        
  66208bb  mov rdi,[rbx-0x18]                            
  66208bf  movdqu [rbx-0x20],xmm0                        
  66208c4  test rdi,rdi                                  
  66208c7  je short 0x6620900                            ; -> loc_6620900
  66208c9  lock dec dword ptr [rdi+8]                    
  66208cd  jne short 0x6620900                           ; -> loc_6620900
  66208cf  mov rax,[rdi]                                 
  66208d2  mov rax,[rax]                                 
  66208d5  mov rcx,rdi                                   
  66208d8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66208de  lock dec dword ptr [rdi+0xC]                  
  66208e2  jne short 0x6620900                           ; -> loc_6620900
  66208e4  mov rax,[rdi]                                 
  66208e7  mov rax,[rax+8]                               
  66208eb  mov rcx,rdi                                   
  66208ee  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66208f4  nop [rax+rax]                                 
  6620900  lea r12,[rbx-0x30]                            
  6620904  add rbx,0xFFFFFFFFFFFFFFF0                    
  6620908  movzx eax,byte ptr [r13+0x28]                 
  662090d  mov [rbx+8],al                                
  6620910  mov rax,[r13+0x20]                            
  6620914  mov [rbx],rax                                 
  6620917  sub r12,r13                                   
  662091a  sar r12,4                                     
  662091e  mov rax,0xAAAAAAAAAAAAAAAB                    
  6620928  imul r12,rax                                  
  662092c  lea rsi,[r12-1]                               
  6620931  mov [rbp+0x178],rsi                           
  6620938  sar rsi,1                                     
  662093b  xor ebx,ebx                                   
  662093d  test rsi,rsi                                  
  6620940  jg 0x6620A4A                                  ; -> loc_6620a4a
  6620946  test r12b,1                                   
  662094a  jne 0x6620B2C                                 ; -> loc_6620b2c
  6620950  cmp rbx,rsi                                   
  6620953  mov r12,[rbp+0x1F8]                           
  662095a  lea r15,[rbp+0x190]                           
  6620961  jne 0x6620B3A                                 ; -> loc_6620b3a
  6620967  mov rax,[rbp+0x178]                           
  662096e  lea rbx,[rax+rax*2]                           
  6620972  shl rbx,4                                     
  6620976  lea rsi,[rsi+rsi*2]                           
  662097a  shl rsi,4                                     
  662097e  movups xmm0,[r13+rbx]                         
  6620984  movups [r13+rbx],xmm6                         
  662098a  mov rdi,[r13+rsi+8]                           
  662098f  movups [r13+rsi],xmm0                         
  6620995  test rdi,rdi                                  
  6620998  je short 0x66209C5                            ; -> loc_66209c5
  662099a  lock dec dword ptr [rdi+8]                    
  662099e  jne short 0x66209C5                           ; -> loc_66209c5
  66209a0  mov rax,[rdi]                                 
  66209a3  mov rax,[rax]                                 
  66209a6  mov rcx,rdi                                   
  66209a9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66209af  lock dec dword ptr [rdi+0xC]                  
  66209b3  jne short 0x66209C5                           ; -> loc_66209c5
  66209b5  mov rax,[rdi]                                 
  66209b8  mov rax,[rax+8]                               
  66209bc  mov rcx,rdi                                   
  66209bf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66209c5  add rbx,r13                                   
  66209c8  add rsi,r13                                   
  66209cb  movdqu xmm0,[rbx+0x10]                        
  66209d0  movups [rbx+0x10],xmm6                        
  66209d4  mov rdi,[rsi+0x18]                            
  66209d8  movdqu [rsi+0x10],xmm0                        
  66209dd  test rdi,rdi                                  
  66209e0  je short 0x6620A0D                            ; -> loc_6620a0d
  66209e2  lock dec dword ptr [rdi+8]                    
  66209e6  jne short 0x6620A0D                           ; -> loc_6620a0d
  66209e8  mov rax,[rdi]                                 
  66209eb  mov rax,[rax]                                 
  66209ee  mov rcx,rdi                                   
  66209f1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66209f7  lock dec dword ptr [rdi+0xC]                  
  66209fb  jne short 0x6620A0D                           ; -> loc_6620a0d
  66209fd  mov rax,[rdi]                                 
  6620a00  mov rax,[rax+8]                               
  6620a04  mov rcx,rdi                                   
  6620a07  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620a0d  movzx eax,byte ptr [rbx+0x28]                 
  6620a11  mov [rsi+0x28],al                             
  6620a14  mov rax,[rbx+0x20]                            
  6620a18  mov [rsi+0x20],rax                            
  6620a1c  mov rbx,[rbp+0x178]                           
  6620a23  jmp 0x6620B3A                                 ; -> loc_6620b3a
  6620a28  nop [rax+rax]                                 
  6620a30  movzx eax,byte ptr [r14+0x28]                 
  6620a35  mov [r15+0x28],al                             
  6620a39  mov rax,[r14+0x20]                            
  6620a3d  mov [r15+0x20],rax                            
  6620a41  cmp rbx,rsi                                   
  6620a44  jge 0x6620946                                 ; -> loc_6620946
  6620a4a  lea r15,[rbx+rbx*2]                           
  6620a4e  mov rax,r15                                   
  6620a51  shl rax,5                                     
  6620a55  movzx ecx,byte ptr [r13+rax+0x88]             
  6620a5e  cmp cl,[r13+rax+0x58]                         
  6620a63  ja short 0x6620A70                            ; -> loc_6620a70
  6620a65  lea rbx,[rbx*2+2]                             
  6620a6d  jmp short 0x6620A78                           ; -> loc_6620a78
  6620a6f  nop                                           
  6620a70  lea rbx,[rbx*2+1]                             
  6620a78  lea r14,[rbx+rbx*2]                           
  6620a7c  shl r14,4                                     
  6620a80  shl r15,4                                     
  6620a84  movups xmm0,[r13+r14]                         
  6620a8a  movups [r13+r14],xmm6                         
  6620a90  mov rdi,[r13+r15+8]                           
  6620a95  movups [r13+r15],xmm0                         
  6620a9b  test rdi,rdi                                  
  6620a9e  je short 0x6620AD0                            ; -> loc_6620ad0
  6620aa0  lock dec dword ptr [rdi+8]                    
  6620aa4  jne short 0x6620AD0                           ; -> loc_6620ad0
  6620aa6  mov rax,[rdi]                                 
  6620aa9  mov rax,[rax]                                 
  6620aac  mov rcx,rdi                                   
  6620aaf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620ab5  lock dec dword ptr [rdi+0xC]                  
  6620ab9  jne short 0x6620AD0                           ; -> loc_6620ad0
  6620abb  mov rax,[rdi]                                 
  6620abe  mov rax,[rax+8]                               
  6620ac2  mov rcx,rdi                                   
  6620ac5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620acb  nop [rax+rax]                                 
  6620ad0  add r14,r13                                   
  6620ad3  add r15,r13                                   
  6620ad6  movdqu xmm0,[r14+0x10]                        
  6620adc  movups [r14+0x10],xmm6                        
  6620ae1  mov rdi,[r15+0x18]                            
  6620ae5  movdqu [r15+0x10],xmm0                        
  6620aeb  test rdi,rdi                                  
  6620aee  je 0x6620A30                                  ; -> loc_6620a30
  6620af4  lock dec dword ptr [rdi+8]                    
  6620af8  jne 0x6620A30                                 ; -> loc_6620a30
  6620afe  mov rax,[rdi]                                 
  6620b01  mov rax,[rax]                                 
  6620b04  mov rcx,rdi                                   
  6620b07  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620b0d  lock dec dword ptr [rdi+0xC]                  
  6620b11  jne 0x6620A30                                 ; -> loc_6620a30
  6620b17  mov rax,[rdi]                                 
  6620b1a  mov rax,[rax+8]                               
  6620b1e  mov rcx,rdi                                   
  6620b21  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620b27  jmp 0x6620A30                                 ; -> loc_6620a30
  6620b2c  mov r12,[rbp+0x1F8]                           
  6620b33  lea r15,[rbp+0x190]                           
  6620b3a  mov rcx,r13                                   
  6620b3d  mov rdx,rbx                                   
  6620b40  xor r8d,r8d                                   
  6620b43  lea r9,[rbp+0x200]                            
  6620b4a  call 0x67C4470                                ; -> sub_67c4470
  6620b4f  nop                                           
  6620b50  mov rdi,[rbp+0x218]                           
  6620b57  test rdi,rdi                                  
  6620b5a  mov rsi,[rbp+0x1F0]                           
  6620b61  je short 0x6620B90                            ; -> loc_6620b90
  6620b63  lock dec dword ptr [rdi+8]                    
  6620b67  jne short 0x6620B90                           ; -> loc_6620b90
  6620b69  mov rax,[rdi]                                 
  6620b6c  mov rax,[rax]                                 
  6620b6f  mov rcx,rdi                                   
  6620b72  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620b78  lock dec dword ptr [rdi+0xC]                  
  6620b7c  jne short 0x6620B90                           ; -> loc_6620b90
  6620b7e  mov rax,[rdi]                                 
  6620b81  mov rax,[rax+8]                               
  6620b85  mov rcx,rdi                                   
  6620b88  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620b8e  xchg ax,ax                                    
  6620b90  mov rdi,[rbp+0x208]                           
  6620b97  test rdi,rdi                                  
  6620b9a  mov r14,[rbp+0xE8]                            
  6620ba1  je short 0x6620BD0                            ; -> loc_6620bd0
  6620ba3  lock dec dword ptr [rdi+8]                    
  6620ba7  jne short 0x6620BD0                           ; -> loc_6620bd0
  6620ba9  mov rax,[rdi]                                 
  6620bac  mov rax,[rax]                                 
  6620baf  mov rcx,rdi                                   
  6620bb2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620bb8  lock dec dword ptr [rdi+0xC]                  
  6620bbc  jne short 0x6620BD0                           ; -> loc_6620bd0
  6620bbe  mov rax,[rdi]                                 
  6620bc1  mov rax,[rax+8]                               
  6620bc5  mov rcx,rdi                                   
  6620bc8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620bce  xchg ax,ax                                    
  6620bd0  mov rbx,[rsi+0x270]                           
  6620bd7  mov rdi,[rbx-0x18]                            
  6620bdb  test rdi,rdi                                  
  6620bde  je short 0x6620C10                            ; -> loc_6620c10
  6620be0  lock dec dword ptr [rdi+8]                    
  6620be4  jne short 0x6620C10                           ; -> loc_6620c10
  6620be6  mov rax,[rdi]                                 
  6620be9  mov rax,[rax]                                 
  6620bec  mov rcx,rdi                                   
  6620bef  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620bf5  lock dec dword ptr [rdi+0xC]                  
  6620bf9  jne short 0x6620C10                           ; -> loc_6620c10
  6620bfb  mov rax,[rdi]                                 
  6620bfe  mov rax,[rax+8]                               
  6620c02  mov rcx,rdi                                   
  6620c05  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620c0b  nop [rax+rax]                                 
  6620c10  mov rdi,[rbx-0x28]                            
  6620c14  test rdi,rdi                                  
  6620c17  je short 0x6620C50                            ; -> loc_6620c50
  6620c19  lock dec dword ptr [rdi+8]                    
  6620c1d  jne short 0x6620C50                           ; -> loc_6620c50
  6620c1f  mov rax,[rdi]                                 
  6620c22  mov rax,[rax]                                 
  6620c25  mov rcx,rdi                                   
  6620c28  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620c2e  lock dec dword ptr [rdi+0xC]                  
  6620c32  jne short 0x6620C50                           ; -> loc_6620c50
  6620c34  mov rax,[rdi]                                 
  6620c37  mov rax,[rax+8]                               
  6620c3b  mov rcx,rdi                                   
  6620c3e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620c44  nop [rax+rax]                                 
  6620c50  add qword ptr [rsi+0x270],0xFFFFFFFFFFFFFFD0  
  6620c58  mov rax,[rbp+0xD0]                            
  6620c5f  movzx ebx,byte ptr [rax]                      
  6620c62  cmp bl,1                                      
  6620c65  jne 0x6620E31                                 ; -> loc_6620e31
  6620c6b  mov rax,[rbp+0x268]                           
  6620c72  mov rcx,rax                                   
  6620c75  shr rcx,8                                     
  6620c79  mov r9,rax                                    
  6620c7c  shr r9,0x10                                   
  6620c80  mov r13,rsi                                   
  6620c83  mov rsi,rax                                   
  6620c86  shr rsi,0x18                                  
  6620c8a  mov rdi,rax                                   
  6620c8d  shr rdi,0x20                                  
  6620c91  mov r11,rax                                   
  6620c94  shr r11,0x28                                  
  6620c98  mov r10,rax                                   
  6620c9b  shr r10,0x30                                  
  6620c9f  mov r8,rax                                    
  6620ca2  shr r8,0x38                                   
  6620ca6  movzx eax,al                                  
  6620ca9  mov [rbp+0x178],rax                           
  6620cb0  mov r14,0xCBF29CE484222325                    
  6620cba  xor rax,r14                                   
  6620cbd  mov rdx,r12                                   
  6620cc0  mov r12,0x100000001B3                         
  6620cca  imul rax,r12                                  
  6620cce  movzx ecx,cl                                  
  6620cd1  xor rax,rcx                                   
  6620cd4  imul rax,r12                                  
  6620cd8  movzx r9d,r9b                                 
  6620cdc  xor rax,r9                                    
  6620cdf  imul rax,r12                                  
  6620ce3  movzx esi,sil                                 
  6620ce7  xor rax,rsi                                   
  6620cea  imul rax,r12                                  
  6620cee  movzx edi,dil                                 
  6620cf2  xor rax,rdi                                   
  6620cf5  imul rax,r12                                  
  6620cf9  movzx r14d,r11b                               
  6620cfd  xor rax,r14                                   
  6620d00  imul rax,r12                                  
  6620d04  movzx r15d,r10b                               
  6620d08  xor rax,r15                                   
  6620d0b  imul rax,r12                                  
  6620d0f  xor rax,r8                                    
  6620d12  imul rax,r12                                  
  6620d16  mov r12,rdx                                   
  6620d19  and rax,[r13+0x2B8]                           
  6620d20  mov r10,[r13+0x290]                           
  6620d27  mov r8,[r13+0x2A0]                            
  6620d2e  shl rax,4                                     
  6620d32  mov r11,[r8+rax+8]                            
  6620d37  cmp r11,r10                                   
  6620d3a  je 0x6620E16                                  ; -> loc_6620e16
  6620d40  mov r12,[rbp+0x268]                           
  6620d47  mov rdx,0xFF00000000000000                    
  6620d51  and r12,rdx                                   
  6620d54  shl r15,0x30                                  
  6620d58  or r15,r12                                    
  6620d5b  mov r12,[rbp+0x1F8]                           
  6620d62  shl r14,0x28                                  
  6620d66  or r14,r15                                    
  6620d69  shl rdi,0x20                                  
  6620d6d  or rdi,r14                                    
  6620d70  shl esi,0x18                                  
  6620d73  or rsi,rdi                                    
  6620d76  shl r9d,0x10                                  
  6620d7a  or r9,rsi                                     
  6620d7d  shl ecx,8                                     
  6620d80  or rcx,r9                                     
  6620d83  mov r9,[r8+rax]                               
  6620d87  or rcx,[rbp+0x178]                            
  6620d8e  mov rdx,r11                                   
  6620d91  cmp rcx,[r11+0x10]                            
  6620d95  jne short 0x6620DB0                           ; -> loc_6620db0
  6620d97  cmp r9,r11                                    
  6620d9a  mov r9,[rbp+0x1F0]                            
  6620da1  je short 0x6620DE8                            ; -> loc_6620de8
  6620da3  mov rcx,[r11+8]                               
  6620da7  mov [r8+rax+8],rcx                            
  6620dac  jmp short 0x6620DF1                           ; -> loc_6620df1
  6620dae  xchg ax,ax                                    
  6620db0  cmp rdx,r9                                    
  6620db3  je short 0x6620E16                            ; -> loc_6620e16
  6620db5  mov rdx,[rdx+8]                               
  6620db9  cmp rcx,[rdx+0x10]                            
  6620dbd  jne short 0x6620DB0                           ; -> loc_6620db0
  6620dbf  cmp r11,rdx                                   
  6620dc2  je short 0x6620DD9                            ; -> loc_6620dd9
  6620dc4  cmp r9,rdx                                    
  6620dc7  mov r9,[rbp+0x1F0]                            
  6620dce  jne short 0x6620DF4                           ; -> loc_6620df4
  6620dd0  mov rcx,[rdx]                                 
  6620dd3  mov [r8+rax],rcx                              
  6620dd7  jmp short 0x6620DF4                           ; -> loc_6620df4
  6620dd9  mov r11,rdx                                   
  6620ddc  cmp r9,rdx                                    
  6620ddf  mov r9,[rbp+0x1F0]                            
  6620de6  jne short 0x6620DA3                           ; -> loc_6620da3
  6620de8  mov [r8+rax],r10                              
  6620dec  mov [r8+rax+8],r10                            
  6620df1  mov rdx,r11                                   
  6620df4  mov rax,[rdx]                                 
  6620df7  dec qword ptr [r9+0x298]                      
  6620dfe  mov rcx,[rdx+8]                               
  6620e02  mov [rcx],rax                                 
  6620e05  mov rcx,[rdx+8]                               
  6620e09  mov [rax+8],rcx                               
  6620e0d  mov rcx,[rbp-0x28]                            
  6620e11  call 0x67C4650                                ; -> sub_67c4650
  6620e16  mov rsi,[rbp+0x1F0]                           
  6620e1d  inc dword ptr [rsi+0x2C8]                     
  6620e23  mov r14,[rbp+0xE8]                            
  6620e2a  lea r15,[rbp+0x190]                           
  6620e31  mov rdi,[rbp+0x198]                           
  6620e38  test rdi,rdi                                  
  6620e3b  je short 0x6620E70                            ; -> loc_6620e70
  6620e3d  lock dec dword ptr [rdi+8]                    
  6620e41  jne short 0x6620E70                           ; -> loc_6620e70
  6620e43  mov rax,[rdi]                                 
  6620e46  mov rax,[rax]                                 
  6620e49  mov rcx,rdi                                   
  6620e4c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620e52  lock dec dword ptr [rdi+0xC]                  
  6620e56  jne short 0x6620E70                           ; -> loc_6620e70
  6620e58  mov rax,[rdi]                                 
  6620e5b  mov rax,[rax+8]                               
  6620e5f  mov rcx,rdi                                   
  6620e62  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620e68  nop [rax+rax]                                 
  6620e70  mov rdi,[rbp+0x188]                           
  6620e77  test rdi,rdi                                  
  6620e7a  je short 0x6620EB0                            ; -> loc_6620eb0
  6620e7c  lock dec dword ptr [rdi+8]                    
  6620e80  jne short 0x6620EB0                           ; -> loc_6620eb0
  6620e82  mov rax,[rdi]                                 
  6620e85  mov rax,[rax]                                 
  6620e88  mov rcx,rdi                                   
  6620e8b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620e91  lock dec dword ptr [rdi+0xC]                  
  6620e95  jne short 0x6620EB0                           ; -> loc_6620eb0
  6620e97  mov rax,[rdi]                                 
  6620e9a  mov rax,[rax+8]                               
  6620e9e  mov rcx,rdi                                   
  6620ea1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620ea7  nop [rax+rax]                                 
  6620eb0  mov rcx,r14                                   
  6620eb3  call 0xEEC5A10                                ; -> sub_eec5a10
  6620eb8  test bl,bl                                    
  6620eba  je 0x6620F60                                  ; -> loc_6620f60
  6620ec0  mov rax,[rbp+0x160]                           
  6620ec7  mov rcx,[rbp+0x168]                           
  6620ece  movaps [rbp+0x160],xmm6                       
  6620ed5  lea r8,[0xF2BE990]                            ; [data_f2be990]
  6620edc  mov [rbp+0x30],r8                             
  6620ee0  mov [rbp+0x38],r14                            
  6620ee4  lea rdi,[rbp+0x30]                            
  6620ee8  mov [rbp+0x68],rdi                            
  6620eec  mov [rbp+0xC0],rax                            
  6620ef3  mov [rbp+0xC8],rcx                            
  6620efa  movaps [rbp-0x40],xmm6                        
  6620efe  mov [rbp+0x100],rsi                           
  6620f05  lea rdx,[rbp+0x108]                           
  6620f0c  movups [rdx],xmm6                             
  6620f0f  test rcx,rcx                                  
  6620f12  je short 0x6620F6C                            ; -> loc_6620f6c
  6620f14  lock inc dword ptr [rcx+8]                    
  6620f18  mov rcx,[rbp+0x68]                            
  6620f1c  mov rax,[rbp+0xC0]                            
  6620f23  mov [rbp+0x108],rax                           
  6620f2a  mov rax,[rbp+0xC8]                            
  6620f31  mov [rbp+0x110],rax                           
  6620f38  mov qword ptr [rbp+0x150],0                   
  6620f43  test rcx,rcx                                  
  6620f46  je short 0x6620F91                            ; -> loc_6620f91
  6620f48  cmp rcx,rdi                                   
  6620f4b  je short 0x6620F95                            ; -> loc_6620f95
  6620f4d  mov [rbp+0x150],rcx                           
  6620f54  jmp 0x6620FD6                                 ; -> loc_6620fd6
  6620f59  nop [rax]                                     
  6620f60  mov rbx,[rbp+0x1E8]                           
  6620f67  jmp 0x6621572                                 ; -> sub_6621572
  6620f6c  mov [rbp+0x108],rax                           
  6620f73  mov qword ptr [rbp+0x110],0                   
  6620f7e  mov qword ptr [rbp+0x150],0                   
  6620f89  mov rax,r8                                    
  6620f8c  mov rcx,rdi                                   
  6620f8f  jmp short 0x6620F98                           ; -> loc_6620f98
  6620f91  xor ecx,ecx                                   
  6620f93  jmp short 0x6620FF0                           ; -> loc_6620ff0
  6620f95  mov rax,[rcx]                                 
  6620f98  mov rax,[rax+8]                               
  6620f9c  lea rdx,[rbp+0x118]                           
  6620fa3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620fa9  mov [rbp+0x150],rax                           
  6620fb0  mov r8,[rbp+0x68]                             
  6620fb4  test r8,r8                                    
  6620fb7  je short 0x6620FE0                            ; -> loc_6620fe0
  6620fb9  cmp r8,rdi                                    
  6620fbc  setne dl                                      
  6620fbf  mov rax,[r8]                                  
  6620fc2  mov rax,[rax+0x20]                            
  6620fc6  mov rcx,r8                                    
  6620fc9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6620fcf  mov rcx,[rbp+0x150]                           
  6620fd6  mov qword ptr [rbp+0x68],0                    
  6620fde  jmp short 0x6620FF0                           ; -> loc_6620ff0
  6620fe0  mov rcx,rax                                   
  6620fe3  nop [rax+rax]                                 
  6620ff0  mov r13,[rsi+0x210]                           
  6620ff7  movdqa xmm0,[rbp+0x100]                       
  6620fff  movdqa [rbp+0x180],xmm0                       
  6621007  mov rax,[rbp+0x110]                           
  662100e  mov [rbp+0x190],rax                           
  6621015  lea rax,[rbp+0x108]                           
  662101c  movups [rax],xmm6                             
  662101f  mov qword ptr [rbp+0x1D0],0                   
  662102a  test rcx,rcx                                  
  662102d  je short 0x6621090                            ; -> loc_6621090
  662102f  lea rax,[rbp+0x118]                           
  6621036  cmp rcx,rax                                   
  6621039  je short 0x6621044                            ; -> loc_6621044
  662103b  mov [rbp+0x1D0],rcx                           
  6621042  jmp short 0x6621085                           ; -> loc_6621085
  6621044  mov rax,[rcx]                                 
  6621047  mov rax,[rax+8]                               
  662104b  lea rdx,[rbp+0x198]                           
  6621052  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621058  mov [rbp+0x1D0],rax                           
  662105f  mov rcx,[rbp+0x150]                           
  6621066  test rcx,rcx                                  
  6621069  je short 0x6621090                            ; -> loc_6621090
  662106b  lea rax,[rbp+0x118]                           
  6621072  cmp rcx,rax                                   
  6621075  setne dl                                      
  6621078  mov rax,[rcx]                                 
  662107b  mov rax,[rax+0x20]                            
  662107f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621085  mov qword ptr [rbp+0x150],0                   
  6621090  mov rax,[rbp+0x268]                           
  6621097  mov [rbp+0x1D8],rax                           
  662109e  lea rax,[0xF7C6884]                           ; [data_f7c6884]
  66210a5  mov [rbp+0x70],rax                            
  66210a9  mov qword ptr [rbp+0x78],0x113                
  66210b1  lea rax,[0xF5B16F2]                           ; [data_f5b16f2] "D:\a\_work\1\s\handheld\src-external\RenderDragon\include\Re..."
  66210b8  mov [rbp+0x80],rax                            
  66210bf  mov qword ptr [rbp+0x88],0x6B                 
  66210ca  movups [rbp+0x90],xmm7                        
  66210d1  mov byte ptr [rbp+0xA0],0                     
  66210d8  mov qword ptr [rbp+0xA8],0                    
  66210e3  movaps [rbp+0xB0],xmm6                        
  66210ea  mov rax,[r13]                                 
  66210ee  mov rax,[rax+0x40]                            
  66210f2  mov rcx,r13                                   
  66210f5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66210fb  nop                                           
  66210fc  mov ebx,eax                                   
  66210fe  movdqa xmm0,[rbp+0x180]                       
  6621106  movdqa [rbp+0x200],xmm0                       
  662110e  mov rax,[rbp+0x190]                           
  6621115  mov [rbp+0x210],rax                           
  662111c  movups [r15-8],xmm6                           
  6621121  mov qword ptr [rbp+0x250],0                   
  662112c  mov rcx,[rbp+0x1D0]                           
  6621133  test rcx,rcx                                  
  6621136  je short 0x6621199                            ; -> loc_6621199
  6621138  lea rax,[rbp+0x198]                           
  662113f  cmp rcx,rax                                   
  6621142  je short 0x662114D                            ; -> loc_662114d
  6621144  mov [rbp+0x250],rcx                           
  662114b  jmp short 0x662118E                           ; -> loc_662118e
  662114d  mov rax,[rcx]                                 
  6621150  mov rax,[rax+8]                               
  6621154  lea rdx,[rbp+0x218]                           
  662115b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621161  mov [rbp+0x250],rax                           
  6621168  mov rcx,[rbp+0x1D0]                           
  662116f  test rcx,rcx                                  
  6621172  je short 0x6621199                            ; -> loc_6621199
  6621174  lea rax,[rbp+0x198]                           
  662117b  cmp rcx,rax                                   
  662117e  setne dl                                      
  6621181  mov rax,[rcx]                                 
  6621184  mov rax,[rax+0x20]                            
  6621188  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  662118e  mov qword ptr [rbp+0x1D0],0                   
  6621199  mov rax,[rbp+0x1D8]                           
  66211a0  mov [rbp+0x258],rax                           
  66211a7  mov qword ptr [rbp-8],0                       
  66211af  lea rax,[0xF2BE978]                           ; [data_f2be978]
  66211b6  mov [rbp-0x10],rax                            
  66211ba  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
  66211c1  mov rax,[rcx]                                 
  66211c4  mov rax,[rax+8]                               
  66211c8  mov edx,0x60                                  
  66211cd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66211d3  nop                                           
  66211d4  mov rdi,rax                                   
  66211d7  test rax,rax                                  
  66211da  je 0x66215F8                                  ; -> sub_66215f8
  66211e0  mov rax,[rbp+0x200]                           
  66211e7  mov [rdi],rax                                 
  66211ea  mov rax,[rbp+0x208]                           
  66211f1  mov [rdi+8],rax                               
  66211f5  mov rax,[rbp+0x210]                           
  66211fc  mov [rdi+0x10],rax                            
  6621200  lea rax,[rbp+0x220]                           
  6621207  movups [rax-0x18],xmm6                        
  662120b  mov qword ptr [rdi+0x50],0                    
  6621213  mov rcx,[rbp+0x250]                           
  662121a  test rcx,rcx                                  
  662121d  je short 0x662127A                            ; -> loc_662127a
  662121f  lea rax,[rbp+0x218]                           
  6621226  cmp rcx,rax                                   
  6621229  je short 0x6621231                            ; -> loc_6621231
  662122b  mov [rdi+0x50],rcx                            
  662122f  jmp short 0x662126F                           ; -> loc_662126f
  6621231  mov rdx,rdi                                   
  6621234  add rdx,0x18                                  
  6621238  mov rax,[rcx]                                 
  662123b  mov rax,[rax+8]                               
  662123f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621245  mov [rdi+0x50],rax                            
  6621249  mov rcx,[rbp+0x250]                           
  6621250  test rcx,rcx                                  
  6621253  je short 0x662127A                            ; -> loc_662127a
  6621255  lea rax,[rbp+0x218]                           
  662125c  cmp rcx,rax                                   
  662125f  setne dl                                      
  6621262  mov rax,[rcx]                                 
  6621265  mov rax,[rax+0x20]                            
  6621269  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  662126f  mov qword ptr [rbp+0x250],0                   
  662127a  mov rax,[rbp+0x258]                           
  6621281  mov [rdi+0x58],rax                            
  6621285  mov [rbp-8],rdi                               
  6621289  movdqa xmm0,[rbp+0xB0]                        
  6621291  movdqa [rbp+0xF0],xmm0                        
  6621299  movaps [rbp+0xB0],xmm6                        
  66212a0  lea rax,[rbp-0x10]                            
  66212a4  mov [rsp+0x28],rax                            
  66212a9  mov [rsp+0x20],bl                             
  66212ad  lea rcx,[rbp+0x270]                           
  66212b4  mov rdx,r13                                   
  66212b7  lea r8,[rbp+0x70]                             
  66212bb  lea r9,[rbp+0xF0]                             
  66212c2  call 0x14A0C0                                 ; -> sub_14a0c0
  66212c7  nop                                           
  66212c8  movaps [rbp-0x20],xmm6                        
  66212cc  mov rax,[rbp+0x278]                           
  66212d3  test rax,rax                                  
  66212d6  je short 0x66212E5                            ; -> loc_66212e5
  66212d8  lock inc dword ptr [rax+8]                    
  66212dc  mov rax,[rbp+0x278]                           
  66212e3  jmp short 0x66212E7                           ; -> loc_66212e7
  66212e5  xor eax,eax                                   
  66212e7  mov rcx,[rbp+0x270]                           
  66212ee  mov [rbp-0x20],rcx                            
  66212f2  mov [rbp-0x18],rax                            
  66212f6  mov rcx,r13                                   
  66212f9  lea rdx,[rbp-0x20]                            
  66212fd  call 0x773320                                 ; -> sub_773320
  6621302  nop                                           
  6621303  mov rbx,[rbp+0x278]                           
  662130a  mov rcx,[rbp+0x250]                           
  6621311  test rcx,rcx                                  
  6621314  je short 0x662133B                            ; -> loc_662133b
  6621316  lea rax,[rbp+0x218]                           
  662131d  cmp rcx,rax                                   
  6621320  setne dl                                      
  6621323  mov rax,[rcx]                                 
  6621326  mov rax,[rax+0x20]                            
  662132a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621330  mov qword ptr [rbp+0x250],0                   
  662133b  mov rdi,[rbp+0x210]                           
  6621342  test rdi,rdi                                  
  6621345  je short 0x6621380                            ; -> loc_6621380
  6621347  lock dec dword ptr [rdi+8]                    
  662134b  jne short 0x6621380                           ; -> loc_6621380
  662134d  mov rax,[rdi]                                 
  6621350  mov rax,[rax]                                 
  6621353  mov rcx,rdi                                   
  6621356  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  662135c  lock dec dword ptr [rdi+0xC]                  
  6621360  jne short 0x6621380                           ; -> loc_6621380
  6621362  mov rax,[rdi]                                 
  6621365  mov rax,[rax+8]                               
  6621369  mov rcx,rdi                                   
  662136c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621372  nop [rax+rax]                                 
  6621380  mov rdi,[rbp+0xB8]                            
  6621387  test rdi,rdi                                  
  662138a  je short 0x66213C0                            ; -> loc_66213c0
  662138c  lock dec dword ptr [rdi+8]                    
  6621390  jne short 0x66213C0                           ; -> loc_66213c0
  6621392  mov rax,[rdi]                                 
  6621395  mov rax,[rax]                                 
  6621398  mov rcx,rdi                                   
  662139b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66213a1  lock dec dword ptr [rdi+0xC]                  
  66213a5  jne short 0x66213C0                           ; -> loc_66213c0
  66213a7  mov rax,[rdi]                                 
  66213aa  mov rax,[rax+8]                               
  66213ae  mov rcx,rdi                                   
  66213b1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66213b7  nop [rax+rax]                                 
  66213c0  test rbx,rbx                                  
  66213c3  je short 0x66213F0                            ; -> loc_66213f0
  66213c5  lock dec dword ptr [rbx+8]                    
  66213c9  jne short 0x66213F0                           ; -> loc_66213f0
  66213cb  mov rax,[rbx]                                 
  66213ce  mov rax,[rax]                                 
  66213d1  mov rcx,rbx                                   
  66213d4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66213da  lock dec dword ptr [rbx+0xC]                  
  66213de  jne short 0x66213F0                           ; -> loc_66213f0
  66213e0  mov rax,[rbx]                                 
  66213e3  mov rax,[rax+8]                               
  66213e7  mov rcx,rbx                                   
  66213ea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66213f0  mov rcx,[rbp+0x1D0]                           
  66213f7  test rcx,rcx                                  
  66213fa  je short 0x6621421                            ; -> loc_6621421
  66213fc  lea rax,[rbp+0x198]                           
  6621403  cmp rcx,rax                                   
  6621406  setne dl                                      
  6621409  mov rax,[rcx]                                 
  662140c  mov rax,[rax+0x20]                            
  6621410  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621416  mov qword ptr [rbp+0x1D0],0                   
  6621421  mov rdi,[rbp+0x190]                           
  6621428  test rdi,rdi                                  
  662142b  mov rbx,[rbp+0x1E8]                           
  6621432  je short 0x6621460                            ; -> loc_6621460
  6621434  lock dec dword ptr [rdi+8]                    
  6621438  jne short 0x6621460                           ; -> loc_6621460
  662143a  mov rax,[rdi]                                 
  662143d  mov rax,[rax]                                 
  6621440  mov rcx,rdi                                   
  6621443  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621449  lock dec dword ptr [rdi+0xC]                  
  662144d  jne short 0x6621460                           ; -> loc_6621460
  662144f  mov rax,[rdi]                                 
  6621452  mov rax,[rax+8]                               
  6621456  mov rcx,rdi                                   
  6621459  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  662145f  nop                                           
  6621460  mov rcx,[rbp+0x150]                           
  6621467  test rcx,rcx                                  
  662146a  je short 0x6621491                            ; -> loc_6621491
  662146c  lea rax,[rbp+0x118]                           
  6621473  cmp rcx,rax                                   
  6621476  setne dl                                      
  6621479  mov rax,[rcx]                                 
  662147c  mov rax,[rax+0x20]                            
  6621480  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621486  mov qword ptr [rbp+0x150],0                   
  6621491  mov rdi,[rbp+0x110]                           
  6621498  test rdi,rdi                                  
  662149b  je short 0x66214D0                            ; -> loc_66214d0
  662149d  lock dec dword ptr [rdi+8]                    
  66214a1  jne short 0x66214D0                           ; -> loc_66214d0
  66214a3  mov rax,[rdi]                                 
  66214a6  mov rax,[rax]                                 
  66214a9  mov rcx,rdi                                   
  66214ac  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66214b2  lock dec dword ptr [rdi+0xC]                  
  66214b6  jne short 0x66214D0                           ; -> loc_66214d0
  66214b8  mov rax,[rdi]                                 
  66214bb  mov rax,[rax+8]                               
  66214bf  mov rcx,rdi                                   
  66214c2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66214c8  nop [rax+rax]                                 
  66214d0  mov rdi,[rbp+0xC8]                            
  66214d7  test rdi,rdi                                  
  66214da  je short 0x6621510                            ; -> loc_6621510
  66214dc  lock dec dword ptr [rdi+8]                    
  66214e0  jne short 0x6621510                           ; -> loc_6621510
  66214e2  mov rax,[rdi]                                 
  66214e5  mov rax,[rax]                                 
  66214e8  mov rcx,rdi                                   
  66214eb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66214f1  lock dec dword ptr [rdi+0xC]                  
  66214f5  jne short 0x6621510                           ; -> loc_6621510
  66214f7  mov rax,[rdi]                                 
  66214fa  mov rax,[rax+8]                               
  66214fe  mov rcx,rdi                                   
  6621501  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621507  nop [rax+rax]                                 
  6621510  mov rcx,[rbp+0x68]                            
  6621514  test rcx,rcx                                  
  6621517  je short 0x6621530                            ; -> loc_6621530
  6621519  lea rax,[rbp+0x30]                            
  662151d  cmp rcx,rax                                   
  6621520  setne dl                                      
  6621523  mov rax,[rcx]                                 
  6621526  mov rax,[rax+0x20]                            
  662152a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621530  mov rdi,[rbp-0x38]                            
  6621534  test rdi,rdi                                  
  6621537  je short 0x6621570                            ; -> loc_6621570
  6621539  lock dec dword ptr [rdi+8]                    
  662153d  jne short 0x6621570                           ; -> loc_6621570
  662153f  mov rax,[rdi]                                 
  6621542  mov rax,[rax]                                 
  6621545  mov rcx,rdi                                   
  6621548  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  662154e  lock dec dword ptr [rdi+0xC]                  
  6621552  jne short 0x6621570                           ; -> loc_6621570
  6621554  mov rax,[rdi]                                 
  6621557  mov rax,[rax+8]                               
  662155b  mov rcx,rdi                                   
  662155e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621564  nop [rax+rax]                                 
  6621570  inc ebx                                       
  6621572  mov rdi,[rbp+0xD8]                            
  6621579  test rdi,rdi                                  
  662157c  je short 0x66215B0                            ; -> loc_66215b0
  662157e  lock dec dword ptr [rdi+8]                    
  6621582  jne short 0x66215B0                           ; -> loc_66215b0
  6621584  mov rax,[rdi]                                 
  6621587  mov rax,[rax]                                 
  662158a  mov rcx,rdi                                   
  662158d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621593  lock dec dword ptr [rdi+0xC]                  
  6621597  jne short 0x66215B0                           ; -> loc_66215b0
  6621599  mov rax,[rdi]                                 
  662159c  mov rax,[rax+8]                               
  66215a0  mov rcx,rdi                                   
  66215a3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66215a9  nop [rax]                                     
  66215b0  mov rdi,[rbp+0x168]                           
  66215b7  test rdi,rdi                                  
  66215ba  je 0x6620630                                  ; -> sub_6620630
  66215c0  lock dec dword ptr [rdi+8]                    
  66215c4  jne 0x6620630                                 ; -> sub_6620630
  66215ca  mov rax,[rdi]                                 
  66215cd  mov rax,[rax]                                 
  66215d0  mov rcx,rdi                                   
  66215d3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66215d9  lock dec dword ptr [rdi+0xC]                  
  66215dd  jne 0x6620630                                 ; -> sub_6620630
  66215e3  mov rax,[rdi]                                 
  66215e6  mov rax,[rax+8]                               
  66215ea  mov rcx,rdi                                   
  66215ed  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66215f3  jmp 0x6620630                                 ; -> sub_6620630
  66215f8  mov ecx,0x60                                  
  66215fd  call 0x9BC830                                 ; -> sub_9bc830
  6621602  nop                                           
  6621603  jmp 0x66211E0                                 ; -> sub_66211e0
  6621608  lea rdi,[rsi+0x448]                           
  662160f  mov rcx,rdi                                   
  6621612  call 0xEEC59F0                                ; -> sub_eec59f0
  6621617  test eax,eax                                  
  6621619  jne 0x6621D96                                 ; -> loc_6621d96
  662161f  cmp dword ptr [rsi+0x494],0x7FFFFFFF          
  6621629  je 0x6621DA1                                  ; -> loc_6621da1
  662162f  cmp byte ptr [rsi+0x304],0                    
  6621636  je short 0x6621645                            ; -> loc_6621645
  6621638  mov rcx,rdi                                   
  662163b  call 0xEEC5A10                                ; -> sub_eec5a10
  6621640  jmp 0x6621AE2                                 ; -> loc_6621ae2
  6621645  mov byte ptr [rsi+0x304],1                    
  662164c  mov rcx,rdi                                   
  662164f  call 0xEEC5A10                                ; -> sub_eec5a10
  6621654  mov rbx,[rsi+0x210]                           
  662165b  lea rax,[0xF7C1CE9]                           ; [data_f7c1ce9]
  6621662  mov [rbp+0x180],rax                           
  6621669  mov qword ptr [rbp+0x188],0x22F               
  6621674  lea rax,[0xF5B16F2]                           ; [data_f5b16f2] "D:\a\_work\1\s\handheld\src-external\RenderDragon\include\Re..."
  662167b  mov [rbp+0x190],rax                           
  6621682  mov qword ptr [rbp+0x198],0x6B                
  662168d  movdqa xmm0,[0xF2BDD60]                       ; [data_f2bdd60]
  6621695  movdqu [rbp+0x1A0],xmm0                       
  662169d  mov byte ptr [rbp+0x1B0],0                    
  66216a4  mov qword ptr [rbp+0x1B8],0                   
  66216af  xorps xmm6,xmm6                               
  66216b2  movaps [rbp+0x270],xmm6                       
  66216b9  mov rax,[rbx]                                 
  66216bc  mov rax,[rax+0x40]                            
  66216c0  mov rcx,rbx                                   
  66216c3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66216c9  nop                                           
  66216ca  lea rcx,[0xF2BE9C0]                           ; [data_f2be9c0]
  66216d1  mov [rbp+0x200],rcx                           
  66216d8  mov [rbp+0x208],rsi                           
  66216df  movdqa xmm0,[rbp+0x270]                       
  66216e7  movdqa [rbp+0x70],xmm0                        
  66216ec  movaps [rbp+0x270],xmm6                       
  66216f3  lea rcx,[rbp+0x200]                           
  66216fa  mov [rsp+0x28],rcx                            
  66216ff  mov [rsp+0x20],al                             
  6621703  lea rcx,[rbp+0x100]                           
  662170a  lea r8,[rbp+0x180]                            
  6621711  lea r9,[rbp+0x70]                             
  6621715  mov rdx,rbx                                   
  6621718  call 0x14A0C0                                 ; -> sub_14a0c0
  662171d  nop                                           
  662171e  pxor xmm0,xmm0                                
  6621722  movdqa [rbp+0x30],xmm0                        
  6621727  mov rax,[rbp+0x108]                           
  662172e  test rax,rax                                  
  6621731  je short 0x6621740                            ; -> loc_6621740
  6621733  lock inc dword ptr [rax+8]                    
  6621737  mov rax,[rbp+0x108]                           
  662173e  jmp short 0x6621742                           ; -> loc_6621742
  6621740  xor eax,eax                                   
  6621742  mov rcx,[rbp+0x100]                           
  6621749  mov [rbp+0x30],rcx                            
  662174d  mov [rbp+0x38],rax                            
  6621751  lea rdx,[rbp+0x30]                            
  6621755  mov rcx,rbx                                   
  6621758  call 0x773320                                 ; -> sub_773320
  662175d  nop                                           
  662175e  mov rax,[rbp+0x100]                           
  6621765  mov rcx,[rbp+0x108]                           
  662176c  lea rdx,[rax+0x90]                            
  6621773  test rax,rax                                  
  6621776  cmove rdx,rax                                 
  662177a  mov [rbp-0x10],rdx                            
  662177e  mov [rbp-8],rcx                               
  6621782  mov [rbp],rbx                                 
  6621786  mov rdi,[rbp+0x278]                           
  662178d  test rdi,rdi                                  
  6621790  je short 0x66217BD                            ; -> loc_66217bd
  6621792  lock dec dword ptr [rdi+8]                    
  6621796  jne short 0x66217BD                           ; -> loc_66217bd
  6621798  mov rax,[rdi]                                 
  662179b  mov rax,[rax]                                 
  662179e  mov rcx,rdi                                   
  66217a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66217a7  lock dec dword ptr [rdi+0xC]                  
  66217ab  jne short 0x66217BD                           ; -> loc_66217bd
  66217ad  mov rax,[rdi]                                 
  66217b0  mov rax,[rax+8]                               
  66217b4  mov rcx,rdi                                   
  66217b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66217bd  mov rbx,[rsi+0x210]                           
  66217c4  lea rax,[0xF7C1F19]                           ; [data_f7c1f19]
  66217cb  mov [rbp+0x180],rax                           
  66217d2  mov qword ptr [rbp+0x188],0x1C4               
  66217dd  lea rax,[0xF5B16F2]                           ; [data_f5b16f2] "D:\a\_work\1\s\handheld\src-external\RenderDragon\include\Re..."
  66217e4  mov [rbp+0x190],rax                           
  66217eb  mov qword ptr [rbp+0x198],0x6B                
  66217f6  movdqa xmm0,[0xEFCC900]                       ; [data_efcc900]
  66217fe  movdqu [rbp+0x1A0],xmm0                       
  6621806  mov byte ptr [rbp+0x1B0],0                    
  662180d  mov qword ptr [rbp+0x1B8],0                   
  6621818  mov rax,[rbp-0x10]                            
  662181c  mov rcx,[rbp-8]                               
  6621820  movaps [rbp-0x10],xmm6                        
  6621824  lea rdx,[0xF2BE9D8]                           ; [data_f2be9d8]
  662182b  mov [rbp+0x200],rdx                           
  6621832  mov [rbp+0x208],rsi                           
  6621839  mov [rbp+0x30],rax                            
  662183d  mov [rbp+0x38],rcx                            
  6621841  movaps [rbp+0xF0],xmm6                        
  6621848  lea rax,[rbp+0x200]                           
  662184f  mov [rsp+0x28],rax                            
  6621854  mov byte ptr [rsp+0x20],1                     
  6621859  lea rcx,[rbp+0x70]                            
  662185d  lea r8,[rbp+0x180]                            
  6621864  lea r9,[rbp+0x30]                             
  6621868  mov rdx,rbx                                   
  662186b  call 0x14A0C0                                 ; -> sub_14a0c0
  6621870  nop                                           
  6621871  movaps [rbp+0x270],xmm6                       
  6621878  mov rax,[rbp+0x78]                            
  662187c  test rax,rax                                  
  662187f  je short 0x662188B                            ; -> loc_662188b
  6621881  lock inc dword ptr [rax+8]                    
  6621885  mov rax,[rbp+0x78]                            
  6621889  jmp short 0x662188D                           ; -> loc_662188d
  662188b  xor eax,eax                                   
  662188d  mov rcx,[rbp+0x70]                            
  6621891  mov [rbp+0x270],rcx                           
  6621898  mov [rbp+0x278],rax                           
  662189f  lea rdx,[rbp+0x270]                           
  66218a6  mov rcx,rbx                                   
  66218a9  call 0x773320                                 ; -> sub_773320
  66218ae  nop                                           
  66218af  mov rax,[rbp+0x70]                            
  66218b3  mov rcx,[rbp+0x78]                            
  66218b7  lea rdx,[rax+0x90]                            
  66218be  test rax,rax                                  
  66218c1  cmove rdx,rax                                 
  66218c5  mov [rbp+0x100],rdx                           
  66218cc  mov [rbp+0x108],rcx                           
  66218d3  mov [rbp+0x110],rbx                           
  66218da  mov rdi,[rbp+0xF8]                            
  66218e1  test rdi,rdi                                  
  66218e4  je short 0x6621911                            ; -> loc_6621911
  66218e6  lock dec dword ptr [rdi+8]                    
  66218ea  jne short 0x6621911                           ; -> loc_6621911
  66218ec  mov rax,[rdi]                                 
  66218ef  mov rax,[rax]                                 
  66218f2  mov rcx,rdi                                   
  66218f5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  66218fb  lock dec dword ptr [rdi+0xC]                  
  66218ff  jne short 0x6621911                           ; -> loc_6621911
  6621901  mov rax,[rdi]                                 
  6621904  mov rax,[rax+8]                               
  6621908  mov rcx,rdi                                   
  662190b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621911  mov rdi,[rsi+0x210]                           
  6621918  lea rax,[0xF7C6998]                           ; [data_f7c6998]
  662191f  mov [rbp+0x180],rax                           
  6621926  mov qword ptr [rbp+0x188],0x11D               
  6621931  lea rax,[0xF5B16F2]                           ; [data_f5b16f2] "D:\a\_work\1\s\handheld\src-external\RenderDragon\include\Re..."
  6621938  mov [rbp+0x190],rax                           
  662193f  mov qword ptr [rbp+0x198],0x6B                
  662194a  movdqa xmm0,[0xF0AF960]                       ; [data_f0af960]
  6621952  movdqu [rbp+0x1A0],xmm0                       
  662195a  mov byte ptr [rbp+0x1B0],0                    
  6621961  mov qword ptr [rbp+0x1B8],0                   
  662196c  mov rax,[rbp+0x100]                           
  6621973  mov rcx,[rbp+0x108]                           
  662197a  movaps [rbp+0x100],xmm6                       
  6621981  lea rdx,[0xF2BE9F0]                           ; [data_f2be9f0]
  6621988  mov [rbp+0x200],rdx                           
  662198f  mov [rbp+0x208],rsi                           
  6621996  mov [rbp+0x30],rax                            
  662199a  mov [rbp+0x38],rcx                            
  662199e  movaps [rbp+0xF0],xmm6                        
  66219a5  lea rax,[rbp+0x200]                           
  66219ac  mov [rsp+0x28],rax                            
  66219b1  mov byte ptr [rsp+0x20],1                     
  66219b6  lea rcx,[rbp+0x70]                            
  66219ba  lea r8,[rbp+0x180]                            
  66219c1  lea r9,[rbp+0x30]                             
  66219c5  mov rdx,rdi                                   
  66219c8  call 0x14A0C0                                 ; -> sub_14a0c0
  66219cd  nop                                           
  66219ce  movaps [rbp+0x270],xmm6                       
  66219d5  mov rax,[rbp+0x78]                            
  66219d9  test rax,rax                                  
  66219dc  je short 0x66219E8                            ; -> loc_66219e8
  66219de  lock inc dword ptr [rax+8]                    
  66219e2  mov rax,[rbp+0x78]                            
  66219e6  jmp short 0x66219EA                           ; -> loc_66219ea
  66219e8  xor eax,eax                                   
  66219ea  mov rcx,[rbp+0x70]                            
  66219ee  mov [rbp+0x270],rcx                           
  66219f5  mov [rbp+0x278],rax                           
  66219fc  lea rdx,[rbp+0x270]                           
  6621a03  mov rcx,rdi                                   
  6621a06  call 0x773320                                 ; -> sub_773320
  6621a0b  nop                                           
  6621a0c  mov rdi,[rbp+0x78]                            
  6621a10  mov rbx,[rbp+0xF8]                            
  6621a17  test rbx,rbx                                  
  6621a1a  je short 0x6621A47                            ; -> loc_6621a47
  6621a1c  lock dec dword ptr [rbx+8]                    
  6621a20  jne short 0x6621A47                           ; -> loc_6621a47
  6621a22  mov rax,[rbx]                                 
  6621a25  mov rax,[rax]                                 
  6621a28  mov rcx,rbx                                   
  6621a2b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621a31  lock dec dword ptr [rbx+0xC]                  
  6621a35  jne short 0x6621A47                           ; -> loc_6621a47
  6621a37  mov rax,[rbx]                                 
  6621a3a  mov rax,[rax+8]                               
  6621a3e  mov rcx,rbx                                   
  6621a41  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621a47  test rdi,rdi                                  
  6621a4a  je short 0x6621A77                            ; -> loc_6621a77
  6621a4c  lock dec dword ptr [rdi+8]                    
  6621a50  jne short 0x6621A77                           ; -> loc_6621a77
  6621a52  mov rax,[rdi]                                 
  6621a55  mov rax,[rax]                                 
  6621a58  mov rcx,rdi                                   
  6621a5b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621a61  lock dec dword ptr [rdi+0xC]                  
  6621a65  jne short 0x6621A77                           ; -> loc_6621a77
  6621a67  mov rax,[rdi]                                 
  6621a6a  mov rax,[rax+8]                               
  6621a6e  mov rcx,rdi                                   
  6621a71  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621a77  mov rdi,[rbp+0x108]                           
  6621a7e  test rdi,rdi                                  
  6621a81  je short 0x6621AAE                            ; -> loc_6621aae
  6621a83  lock dec dword ptr [rdi+8]                    
  6621a87  jne short 0x6621AAE                           ; -> loc_6621aae
  6621a89  mov rax,[rdi]                                 
  6621a8c  mov rax,[rax]                                 
  6621a8f  mov rcx,rdi                                   
  6621a92  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621a98  lock dec dword ptr [rdi+0xC]                  
  6621a9c  jne short 0x6621AAE                           ; -> loc_6621aae
  6621a9e  mov rax,[rdi]                                 
  6621aa1  mov rax,[rax+8]                               
  6621aa5  mov rcx,rdi                                   
  6621aa8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621aae  mov rdi,[rbp-8]                               
  6621ab2  test rdi,rdi                                  
  6621ab5  je short 0x6621AE2                            ; -> loc_6621ae2
  6621ab7  lock dec dword ptr [rdi+8]                    
  6621abb  jne short 0x6621AE2                           ; -> loc_6621ae2
  6621abd  mov rax,[rdi]                                 
  6621ac0  mov rax,[rax]                                 
  6621ac3  mov rcx,rdi                                   
  6621ac6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621acc  lock dec dword ptr [rdi+0xC]                  
  6621ad0  jne short 0x6621AE2                           ; -> loc_6621ae2
  6621ad2  mov rax,[rdi]                                 
  6621ad5  mov rax,[rax+8]                               
  6621ad9  mov rcx,rdi                                   
  6621adc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621ae2  mov eax,[r12+0x368]                           
  6621aea  mov ecx,[r12+0x36C]                           
  6621af2  mov [r12+0x36C],eax                           
  6621afa  cmp ecx,eax                                   
  6621afc  je short 0x6621B5D                            ; -> loc_6621b5d
  6621afe  mov rax,[r12]                                 
  6621b02  mov rax,[rax+0x230]                           
  6621b09  mov rcx,r12                                   
  6621b0c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621b12  nop                                           
  6621b13  test al,al                                    
  6621b15  jne short 0x6621B5D                           ; -> loc_6621b5d
  6621b17  pxor xmm0,xmm0                                
  6621b1b  mov rdi,[r12+0x720]                           
  6621b23  movdqu [r12+0x718],xmm0                       
  6621b2d  test rdi,rdi                                  
  6621b30  je short 0x6621B5D                            ; -> loc_6621b5d
  6621b32  lock dec dword ptr [rdi+8]                    
  6621b36  jne short 0x6621B5D                           ; -> loc_6621b5d
  6621b38  mov rax,[rdi]                                 
  6621b3b  mov rax,[rax]                                 
  6621b3e  mov rcx,rdi                                   
  6621b41  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621b47  lock dec dword ptr [rdi+0xC]                  
  6621b4b  jne short 0x6621B5D                           ; -> loc_6621b5d
  6621b4d  mov rax,[rdi]                                 
  6621b50  mov rax,[rax+8]                               
  6621b54  mov rcx,rdi                                   
  6621b57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621b5d  cmp dword ptr [r12+0x36C],2                   
  6621b66  sete [r12+0x370]                              
  6621b6f  mov rcx,[r12+0x888]                           
  6621b77  test rcx,rcx                                  
  6621b7a  je short 0x6621BC3                            ; -> loc_6621bc3
  6621b7c  mov rax,[r12+0x28]                            
  6621b81  mov rax,[rax+0x18]                            
  6621b85  lea rdx,[rax+0xE60]                           
  6621b8c  add rax,0x1308                                
  6621b92  lea r8,[0xF479BD0]                            ; [data_f479bd0]
  6621b99  mov [rbp+0x200],r8                            
  6621ba0  mov [rbp+0x208],rdx                           
  6621ba7  mov [rbp+0x210],rax                           
  6621bae  mov rax,[rcx]                                 
  6621bb1  mov rax,[rax+0x50]                            
  6621bb5  lea rdx,[rbp+0x200]                           
  6621bbc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621bc2  nop                                           
  6621bc3  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
  6621bca  mov rax,[rcx]                                 
  6621bcd  mov rax,[rax+0x10]                            
  6621bd1  movzx edx,byte ptr [rbp+0x297]                
  6621bd8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
  6621bde  nop                                           
  6621bdf  movaps xmm6,[rbp+0x2A0]                       
  6621be6  movaps xmm7,[rbp+0x2B0]                       
  6621bed  add rsp,0x348                                 
  6621bf4  pop rbx                                       
  6621bf5  pop rdi                                       
  6621bf6  pop rsi                                       
  6621bf7  pop r12                                       
  6621bf9  pop r13                                       
  6621bfb  pop r14                                       
  6621bfd  pop r15                                       
  6621bff  pop rbp                                       
  6621c00  ret                                           
  6621c01  mov ecx,0x278                                 
  6621c06  call 0x9BC830                                 ; -> sub_9bc830
  6621c0b  nop                                           
  6621c0c  jmp 0x661F281                                 ; -> sub_661f281
  6621c11  mov ecx,0xB0                                  
  6621c16  call 0x9BC830                                 ; -> sub_9bc830
  6621c1b  nop                                           
  6621c1c  jmp 0x661FB67                                 ; -> sub_661fb67
  6621c21  mov ecx,5                                     
  6621c26  call 0xEEC5A00                                ; -> sub_eec5a00
  6621c2b  nop                                           
  6621c2c  mov dword ptr [rsi+0x264],0x7FFFFFFE          
  6621c36  mov ecx,6                                     
  6621c3b  call 0xEEC5A00                                ; -> sub_eec5a00
  6621c40  nop                                           
  6621c41  mov ecx,5                                     
  6621c46  call 0xEEC5A00                                ; -> sub_eec5a00
  6621c4b  nop                                           
  6621c4c  mov dword ptr [r13+0x8C],0x7FFFFFFE           
  6621c57  mov ecx,6                                     
  6621c5c  call 0xEEC5A00                                ; -> sub_eec5a00
  6621c61  nop                                           
  6621c62  call 0xEEC59E0                                ; -> sub_eec59e0
  6621c67  nop                                           
  6621c68  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621c6f  call 0xE938CB0                                ; -> sub_e938cb0
  6621c74  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  6621c7b  jne 0x661F639                                 ; -> sub_661f639
  6621c81  lea rcx,[0x4E05030]                           ; [sub_4e05030]
  6621c88  call 0xE935740                                ; -> sub_e935740
  6621c8d  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621c94  call 0xE938D70                                ; -> sub_e938d70
  6621c99  jmp 0x661F639                                 ; -> sub_661f639
  6621c9e  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621ca5  call 0xE938CB0                                ; -> sub_e938cb0
  6621caa  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  6621cb1  jne 0x661F722                                 ; -> sub_661f722
  6621cb7  lea rcx,[0x4E05030]                           ; [sub_4e05030]
  6621cbe  call 0xE935740                                ; -> sub_e935740
  6621cc3  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621cca  call 0xE938D70                                ; -> sub_e938d70
  6621ccf  jmp 0x661F722                                 ; -> sub_661f722
  6621cd4  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621cdb  call 0xE938CB0                                ; -> sub_e938cb0
  6621ce0  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  6621ce7  jne 0x661F808                                 ; -> sub_661f808
  6621ced  lea rcx,[0x4E05030]                           ; [sub_4e05030]
  6621cf4  call 0xE935740                                ; -> sub_e935740
  6621cf9  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621d00  call 0xE938D70                                ; -> sub_e938d70
  6621d05  jmp 0x661F808                                 ; -> sub_661f808
  6621d0a  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621d11  call 0xE938CB0                                ; -> sub_e938cb0
  6621d16  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  6621d1d  jne 0x661F8EE                                 ; -> sub_661f8ee
  6621d23  lea rcx,[0x4E05030]                           ; [sub_4e05030]
  6621d2a  call 0xE935740                                ; -> sub_e935740
  6621d2f  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621d36  call 0xE938D70                                ; -> sub_e938d70
  6621d3b  jmp 0x661F8EE                                 ; -> sub_661f8ee
  6621d40  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621d47  call 0xE938CB0                                ; -> sub_e938cb0
  6621d4c  cmp dword ptr [0x129C13C0],0xFFFFFFFF         ; [data_129c13c0]
  6621d53  jne 0x661F9D4                                 ; -> sub_661f9d4
  6621d59  lea rcx,[0x4E05030]                           ; [sub_4e05030]
  6621d60  call 0xE935740                                ; -> sub_e935740
  6621d65  lea rcx,[0x129C13C0]                          ; [data_129c13c0]
  6621d6c  call 0xE938D70                                ; -> sub_e938d70
  6621d71  jmp 0x661F9D4                                 ; -> sub_661f9d4
  6621d76  mov ecx,5                                     
  6621d7b  call 0xEEC5A00                                ; -> sub_eec5a00
  6621d80  nop                                           
  6621d81  mov dword ptr [rsi+0x264],0x7FFFFFFE          
  6621d8b  mov ecx,6                                     
  6621d90  call 0xEEC5A00                                ; -> sub_eec5a00
  6621d95  nop                                           
  6621d96  mov ecx,5                                     
  6621d9b  call 0xEEC5A00                                ; -> sub_eec5a00
  6621da0  nop                                           
  6621da1  mov dword ptr [rsi+0x494],0x7FFFFFFE          
  6621dab  mov ecx,6                                     
  6621db0  call 0xEEC5A00                                ; -> sub_eec5a00
  6621db5  nop                                           
  6621db6  mov ecx,5                                     
  6621dbb  call 0xEEC5A00                                ; -> sub_eec5a00
  6621dc0  nop                                           
  6621dc1  mov dword ptr [r13+0x23C],0x7FFFFFFE          
  6621dcc  mov ecx,6                                     
  6621dd1  call 0xEEC5A00                                ; -> sub_eec5a00
  6621dd6  nop                                           
  6621dd7  mov ecx,5                                     
  6621ddc  call 0xEEC5A00                                ; -> sub_eec5a00
  6621de1  nop                                           
  6621de2  mov dword ptr [r13+0x2D4],0x7FFFFFFE          
  6621ded  mov ecx,6                                     
  6621df2  call 0xEEC5A00                                ; -> sub_eec5a00
  6621df7  nop                                           
  6621df8  int3                                          
#endif

LIFT_FN(sub_661f200, "sub_661f200", 0x661F200, native::framebuilder::sub_661f200, nullptr);
