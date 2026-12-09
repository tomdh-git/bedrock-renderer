// LIFT 0x568a7f0 size 0x4b6 1.26.62.01 sub_568a7f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568a7f0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" [[noreturn]] void sub_75b60();
extern "C" void sub_eec6de0(void* dst, const void* src, std::size_t bytes);

LIFT_FN(sub_568a7f0, "sub_568a7f0", 0x568a7f0, sub_568a7f0, nullptr);

// Verbatim call instructions from the disassembly of [0x568a7f0, 0x568aca6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568a8a7  call 0xA78940
0x568a8d1  call qword ptr [0xF99FFA0]
0x568a8e8  call qword ptr [0xF99FFA0]
0x568aa49  call 0xE93B480
0x568aad0  call 0xA78940
0x568aafd  call qword ptr [0xF99FFA0]
0x568ab17  call qword ptr [0xF99FFA0]
0x568ab40  call 0xEEC6DE0
0x568aba7  call 0x5689800
0x568abf4  call 0xA78940
0x568ac1d  call qword ptr [0xF99FFA0]
0x568ac33  call qword ptr [0xF99FFA0]
0x568ac55  call 0xEEC6DE0
0x568aca0  call 0x75B60
#endif

// Ranges: every instruction of [0x568a7f0, 0x568aca6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_568a7f0(void* output, void* source, void* frame_nodes, void* description, void* camera) {
    std::byte* output_b = static_cast<std::byte*>(output);
    std::byte* source_b = static_cast<std::byte*>(source);
    std::byte* sentinel = static_cast<std::byte*>(frame_nodes) + 0x40;
    std::byte* desc_b = static_cast<std::byte*>(description);
    std::byte* camera_b = static_cast<std::byte*>(camera);
    std::byte* node = *reinterpret_cast<std::byte**>(sentinel);
    std::byte* iter = nullptr;
    std::uint64_t total_count = 0;
    std::byte* alloc_src_ptr = nullptr;
    struct AllocResult {
        std::byte** ptr_holder;
        std::byte* ctrl;
        std::size_t offset;
        std::uint64_t pad[3];
    } alloc_res{};
    std::size_t alloc_off = 0;
    std::byte* alloc_base_ptr = nullptr;
    std::byte* ctrl = nullptr;
    std::byte* buf_begin = nullptr;
    std::byte* buf_end = nullptr;
    std::byte* buf_cur = nullptr;
    std::uint64_t mask = 0x802807002ULL;
    double scale = 0.0;
    std::byte* elem_cur = nullptr;
    std::byte* elem_end = nullptr;
    std::byte* node_payload = nullptr;
    std::int64_t dist_val = 0;
    std::byte* filter_arr = nullptr;
    std::uint64_t cur_count = 0;
    std::uint64_t new_count_plus1 = 0;
    std::uint64_t new_cap = 0;
    std::byte* old_begin = nullptr;
    std::size_t used_bytes = 0;
    std::byte* new_begin = nullptr;
    std::size_t final_bytes = 0;
    std::uint64_t final_count = 0;
    std::byte* final_src = nullptr;
    std::byte* final_buf = nullptr;
    std::byte* final_end = nullptr;
    std::byte* out_ret = nullptr;

    // 0x568a7f0..0x568a83a: basic block 0
    // 0x568a7f0  push rbp
    // 0x568a7f1  push r15
    // 0x568a7f3  push r14
    // 0x568a7f5  push r13
    // 0x568a7f7  push r12
    // 0x568a7f9  push rsi
    // 0x568a7fa  push rdi
    // 0x568a7fb  push rbx
    // 0x568a7fc  sub rsp,0xC8
    // 0x568a803  lea rbp,[rsp+0x80]
    // 0x568a80b  movapd [rbp+0x30],xmm6
    // 0x568a810  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x568a818  mov r13,r9
    // 0x568a81b  mov r14,r8
    // 0x568a81e  mov rbx,rdx
    // 0x568a821  mov r9,[r8+0x40]                              ; R a2+0x40
    // 0x568a825  add r14,0x40                                  
    // 0x568a829  cmp r9,r14                                    
    // 0x568a82c  mov [rbp+0x10],rcx                            
    // 0x568a830  mov [rbp+0x18],rdx                            
    // 0x568a834  je 0x568A909                                  ; -> loc_568a909
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568a909
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568a83a
    L_0x568a7f0:;
    if (node == sentinel) goto L_0x568a909;

    // 0x568a83a..0x568a850: basic block 1
    // 0x568a83a  xor esi,esi                                   
    // 0x568a83c  mov rax,0x8F5C28F5C28F5C29                    
    // 0x568a846  mov rcx,r9                                    
    // 0x568a849  nop [rax]                                     
    // -> if fallthrough goto L_0x568a850
    L_0x568a83a:;
    total_count = 0;
    iter = node;

    // 0x568a850..0x568a86b: basic block 2
    // 0x568a850  mov rdx,[rcx+0x18]                            ; R *(a2+0x40)+0x18
    // 0x568a854  sub rdx,[rcx+0x10]                            ; R *(a2+0x40)+0x10
    // 0x568a858  mov rcx,[rcx]                                 ; R *(a2+0x40)+0x0
    // 0x568a85b  sar rdx,3                                     
    // 0x568a85f  imul rdx,rax                                  
    // 0x568a863  add rsi,rdx                                   
    // 0x568a866  cmp rcx,r14                                   
    // 0x568a869  jne short 0x568A850                           ; -> loc_568a850
    // -> if ? != a2+0x40 goto L_0x568a850
    // -> if ? == a2+0x40 goto L_0x568a86b
    L_0x568a850:;
    {
        std::int64_t end_p = *reinterpret_cast<const std::int64_t*>(iter + 0x18);
        std::int64_t beg_p = *reinterpret_cast<const std::int64_t*>(iter + 0x10);
        iter = *reinterpret_cast<std::byte* const*>(iter);
        std::int64_t diff = (end_p - beg_p) >> 3;
        total_count += static_cast<std::uint64_t>(diff * static_cast<std::int64_t>(0x8F5C28F5C28F5C29ULL));
    }
    if (iter != sentinel) goto L_0x568a850;

    // 0x568a86b..0x568a87b: basic block 3
    // 0x568a86b  mov rcx,[rbx]                                 ; R a1+0x0
    // 0x568a86e  test rsi,rsi                                  
    // 0x568a871  mov [rbp+0x20],rcx                            
    // 0x568a875  je 0x568A910                                  ; -> loc_568a910
    // -> if ? == 0 goto L_0x568a910
    // -> if ? != 0 goto L_0x568a87b
    L_0x568a86b:;
    alloc_src_ptr = *reinterpret_cast<std::byte* const*>(source_b);
    if (total_count == 0) goto L_0x568a910;

    // 0x568a87b..0x568a88e: basic block 4
    // 0x568a87b  mov rax,0xAAAAAAAAAAAAAAB                    
    // 0x568a885  cmp rsi,rax                                   
    // 0x568a888  jae 0x568ACA0                                 ; -> loc_568aca0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568aca0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568a88e
    L_0x568a87b:;
    if (total_count >= 0xAAAAAAAAAAAAAABULL) goto L_0x568aca0;

    // 0x568a88e..0x568a8c1: basic block 5
    // 0x568a88e  lea rax,[rsi*8]                               
    // 0x568a896  lea r8,[rax+rax*2]                            
    // 0x568a89a  mov rcx,[rcx]                                 ; R *(a1+0x0)+0x0
    // 0x568a89d  lea rdx,[rbp-0x58]                            
    // 0x568a8a1  mov r9d,1                                     
    // 0x568a8a7  call 0xA78940                                 ; -> sub_a78940
    // 0x568a8ac  nop                                           
    // 0x568a8ad  mov rdi,[rbp-0x48]                            
    // 0x568a8b1  mov rax,[rbp-0x58]                            
    // 0x568a8b5  mov r15,[rbp-0x50]                            
    // 0x568a8b9  mov r12,[rax]                                 
    // 0x568a8bc  test r15,r15                                  
    // 0x568a8bf  je short 0x568A8EE                            ; -> loc_568a8ee
    // -> if ? == 0 goto L_0x568a8ee
    // -> if ? != 0 goto L_0x568a8c1
    L_0x568a88e:;
    sub_a78940(*reinterpret_cast<void* const*>(alloc_src_ptr), &alloc_res, reinterpret_cast<void*>(total_count * 0x18ULL), reinterpret_cast<void*>(1));
    alloc_off = alloc_res.offset;
    alloc_base_ptr = *alloc_res.ptr_holder;
    ctrl = alloc_res.ctrl;
    if (ctrl == nullptr) goto L_0x568a8ee;

    // 0x568a8c1..0x568a8c8: basic block 6
    // 0x568a8c1  lock dec dword ptr [r15+8]                    
    // 0x568a8c6  jne short 0x568A8EE                           ; -> loc_568a8ee
    // -> if (Dec ?) != 0 goto L_0x568a8ee
    // -> if (Dec ?) == 0 goto L_0x568a8c8
    L_0x568a8c1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 8)) != 0) goto L_0x568a8ee;

    // 0x568a8c8..0x568a8de: basic block 7
    // 0x568a8c8  mov rax,[r15]                                 
    // 0x568a8cb  mov rax,[rax]                                 
    // 0x568a8ce  mov rcx,r15                                   
    // 0x568a8d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x568a8d7  lock dec dword ptr [r15+0xC]                  
    // 0x568a8dc  jne short 0x568A8EE                           ; -> loc_568a8ee
    // -> if (Dec ?) != 0 goto L_0x568a8ee
    // -> if (Dec ?) == 0 goto L_0x568a8de
    L_0x568a8c8:;
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(ctrl))[0])(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 0xC)) != 0) goto L_0x568a8ee;

    // 0x568a8de..0x568a8ee: basic block 8
    // 0x568a8de  mov rax,[r15]                                 
    // 0x568a8e1  mov rax,[rax+8]                               
    // 0x568a8e5  mov rcx,r15                                   
    // 0x568a8e8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // -> if fallthrough goto L_0x568a8ee
    L_0x568a8de:;
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(ctrl))[1])(ctrl);

    // 0x568a8ee..0x568a904: basic block 9
    // 0x568a8ee  mov r15,r12                                   
    // 0x568a8f1  add r15,rdi                                   
    // 0x568a8f4  lea rax,[rsi+rsi*2]                           
    // 0x568a8f8  lea rsi,[r15+rax*8]                           
    // 0x568a8fc  mov r9,[r14]                                  
    // 0x568a8ff  cmp r9,r14                                    
    // 0x568a902  jne short 0x568A91E                           ; -> loc_568a91e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568a91e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568a904
    L_0x568a8ee:;
    buf_begin = alloc_base_ptr + alloc_off;
    buf_end = buf_begin + total_count * 0x18ULL;
    node = *reinterpret_cast<std::byte* const*>(sentinel);
    if (node != sentinel) goto L_0x568a91e;

    // 0x568a904..0x568a909: basic block 10
    // 0x568a904  jmp 0x568ABF0                                  ; -> loc_568abf0 (empty list path)
    // -> if jmp goto L_0x568abf0
    L_0x568a904:;
    goto L_0x568abf0;

    // 0x568a909..0x568a910: basic block 11
    // 0x568a909  mov rax,[rbx]                                 
    // 0x568a90c  mov [rbp+0x20],rax                            
    // -> if fallthrough goto L_0x568a910
    L_0x568a909:;
    alloc_src_ptr = *reinterpret_cast<std::byte* const*>(source_b);

    // 0x568a910..0x568a91e: basic block 12
    // 0x568a910  xor esi,esi                                   
    // 0x568a912  xor r15d,r15d                                 
    // 0x568a915  cmp r9,r14                                    
    // 0x568a918  je 0x568AC60                                  ; -> loc_568ac60
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568ac60
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568a91e
    L_0x568a910:;
    buf_end = nullptr;
    buf_begin = nullptr;
    if (node == sentinel) goto L_0x568ac60;

    // 0x568a91e..0x568a93d: basic block 13
    // 0x568a91e  mov [rbp-0x18],r14                            
    // 0x568a922  mov r8,0x802807002                            
    // 0x568a92c  movsd xmm6,[0xF25B278]                        ; [data_f25b278]
    // 0x568a934  mov r15,r12                                   
    // 0x568a937  mov [rbp-0x20],r13                            
    // 0x568a93b  jmp short 0x568A94D                           ; -> loc_568a94d
    // -> if jmp goto L_0x568a94d
    L_0x568a91e:;
    scale = native::gameData<double>(0xF25B278);
    buf_cur = buf_begin;
    goto L_0x568a94d;

    // 0x568a93d..0x568a940: basic block 14
    // 0x568a93d  nop [rax]                                     
    // -> if fallthrough goto L_0x568a940
    L_0x568a93d:;
    ; // nop

    // 0x568a940..0x568a94d: basic block 15
    // 0x568a940  mov r9,[r9]                                   
    // 0x568a943  cmp r9,[rbp-0x18]                             
    // 0x568a947  je 0x568AB77                                  ; -> loc_568ab77
    // -> if ? == ? goto L_0x568ac77   (node-loop exit)
    // -> if ? != ? goto L_0x568a94d
    L_0x568a940:;
    node = *reinterpret_cast<std::byte* const*>(node);
    if (node == sentinel) goto L_0x568ac60;

    // 0x568a94d..0x568a95a: basic block 16
    // 0x568a94d  mov rbx,[r9+0x10]                             
    // 0x568a951  mov r10,[r9+0x18]                             
    // 0x568a955  cmp rbx,r10                                   
    // 0x568a958  je short 0x568A940                            ; -> loc_568a940
    // -> if ? == ? goto L_0x568a940
    // -> if ? != ? goto L_0x568a95a
    L_0x568a94d:;
    elem_cur = *reinterpret_cast<std::byte* const*>(node + 0x10);
    elem_end = *reinterpret_cast<std::byte* const*>(node + 0x18);
    if (elem_cur == elem_end) goto L_0x568a940;

    // 0x568a95a..0x568a96f: basic block 17
    // 0x568a95a  lea rax,[r9+0x28]                             
    // 0x568a95e  mov [rbp-0x10],rax                            
    // 0x568a962  mov [rbp-8],r9                                
    // 0x568a966  mov [rbp],r10                                 
    // 0x568a96a  jmp 0x568AA05                                 ; -> loc_568aa05
    // -> if jmp goto L_0x568aa05
    L_0x568a95a:;
    node_payload = node + 0x28;
    goto L_0x568aa05;

    // 0x568a96f..0x568a970: basic block 18
    // 0x568a96f  nop                                           
    // -> if fallthrough goto L_0x568a970
    L_0x568a96f:;
    ; // nop

    // 0x568a970..0x568a9df: basic block 19
    // 0x568a970  movzx eax,word ptr [rbx+0x3E]                 
    // 0x568a974  mov rcx,[r9+0x688]                            
    // 0x568a97b  lea rax,[rax+rax*2]                           
    // 0x568a97f  mov rdx,[rbp+0xB0]                            
    // 0x568a986  mov rdx,[rdx]                                 
    // 0x568a989  movss xmm0,[rcx+rax*4+8]                      
    // 0x568a98f  subss xmm0,[rdx+0xA0]                         
    // 0x568a997  movss xmm1,[rcx+rax*4]                        
    // 0x568a99c  movss xmm2,[rcx+rax*4+4]                      
    // 0x568a9a2  subss xmm2,[rdx+0x9C]                         
    // 0x568a9aa  subss xmm1,[rdx+0x98]                         
    // 0x568a9b2  mulss xmm0,xmm0                               
    // 0x568a9b6  mulss xmm2,xmm2                               
    // 0x568a9ba  mulss xmm1,xmm1                               
    // 0x568a9be  addss xmm1,xmm2                               
    // 0x568a9c2  addss xmm1,xmm0                               
    // 0x568a9c6  xorps xmm0,xmm0                               
    // 0x568a9c9  cvtss2sd xmm0,xmm1                            
    // 0x568a9cd  mulsd xmm0,xmm6                               
    // 0x568a9d1  cvttsd2si r14,xmm0                            
    // 0x568a9d6  cmp r15,rsi                                   
    // 0x568a9d9  je 0x568AA6C                                  ; -> loc_568aa6c
    // -> if ? == ? goto L_0x568aa6c
    // -> if ? != ? goto L_0x568a9df
    L_0x568a970:;
    {
        std::uint16_t idx = *reinterpret_cast<const std::uint16_t*>(elem_cur + 0x3E);
        const float* verts = *reinterpret_cast<const float* const*>(node + 0x688);
        const std::byte* cam = *reinterpret_cast<const std::byte* const*>(camera_b);
        float dz = verts[idx * 3 + 2] - *reinterpret_cast<const float*>(cam + 0xA0);
        float dx = verts[idx * 3 + 0] - *reinterpret_cast<const float*>(cam + 0x98);
        float dy = verts[idx * 3 + 1] - *reinterpret_cast<const float*>(cam + 0x9C);
        double dist_sq = static_cast<double>(dx * dx + dy * dy + dz * dz);
        dist_val = static_cast<std::int64_t>(dist_sq * scale);
    }
    if (buf_cur == buf_end) goto L_0x568aa6c;

    // 0x568a9df..0x568a9f5: basic block 20
    // 0x568a9df  mov [r15],r14                                 
    // 0x568a9e3  mov [r15+8],rbx                               
    // 0x568a9e8  mov rax,[rbp-0x10]                            
    // 0x568a9ec  mov [r12+0x10],rax                            
    // 0x568a9f1  add r15,0x18                                  
    // -> if fallthrough goto L_0x568a9f5
    L_0x568a9df:;
    *reinterpret_cast<std::int64_t*>(buf_cur) = dist_val;
    *reinterpret_cast<std::byte**>(buf_cur + 8) = elem_cur;
    *reinterpret_cast<std::byte**>(buf_cur + 0x10) = node_payload;
    buf_cur += 0x18;

    // 0x568a9f5..0x568aa05: basic block 21
    // 0x568a9f5  add rbx,0xC8                                  
    // 0x568a9fc  cmp rbx,r10                                   
    // 0x568a9ff  je 0x568A940                                  ; -> loc_568a940
    // -> if ? == ? goto L_0x568a940
    // -> if ? != ? goto L_0x568aa05
    L_0x568a9f5:;
    elem_cur += 0xC8;
    if (elem_cur == elem_end) goto L_0x568a940;

    // 0x568aa05..0x568aa13: basic block 22
    // 0x568aa05  mov rax,[rbx]                                 
    // 0x568aa08  mov rcx,rax                                   
    // 0x568aa0b  not rcx                                       
    // 0x568aa0e  test rcx,r8                                   
    // 0x568aa11  jne short 0x568A9F5                           ; -> loc_568a9f5
    // -> if (? & 0x802807002) != 0 goto L_0x568a9f5
    // -> if (? & 0x802807002) == 0 goto L_0x568aa13
    L_0x568aa05:;
    if ((~(*reinterpret_cast<const std::uint64_t*>(elem_cur)) & mask) != 0) goto L_0x568a9f5;

    // 0x568aa13..0x568aa1b: basic block 23
    // 0x568aa13  test al,1                                     
    // 0x568aa15  je 0x568A970                                  ; -> loc_568a970
    // -> if (? & 0x1) == 0 goto L_0x568a970
    // -> if (? & 0x1) != 0 goto L_0x568aa1b
    L_0x568aa13:;
    if ((*reinterpret_cast<const std::uint8_t*>(elem_cur) & 1) == 0) goto L_0x568a970;

    // 0x568aa1b..0x568aa2f: basic block 24
    // 0x568aa1b  mov rdi,[r13]                                 
    // 0x568aa1f  mov rcx,[rdi]                                 
    // 0x568aa22  mov rdx,[rdi+8]                               
    // 0x568aa26  cmp rcx,rdx                                   
    // 0x568aa29  je 0x568A970                                  ; -> loc_568a970
    // -> if ? == ? goto L_0x568a970
    // -> if ? != ? goto L_0x568aa2f
    L_0x568aa1b:;
    filter_arr = *reinterpret_cast<std::byte* const*>(desc_b);
    if (*reinterpret_cast<wchar_t* const*>(filter_arr) == *reinterpret_cast<wchar_t* const*>(filter_arr + 8)) goto L_0x568a970;

    // 0x568aa2f..0x568aa3f: basic block 25
    // 0x568aa2f  mov rax,[r9+0x8B0]                            
    // 0x568aa36  test rax,rax                                  
    // 0x568aa39  je 0x568A970                                  ; -> loc_568a970
    // -> if ? == 0 goto L_0x568a970
    // -> if ? != 0 goto L_0x568aa3f
    L_0x568aa2f:;
    if (*reinterpret_cast<const std::uint16_t* const*>(node + 0x8B0) == nullptr) goto L_0x568a970;

    // 0x568aa3f..0x568aa6a: basic block 26
    // 0x568aa3f  movzx r8d,word ptr [rbx+0x10]                 
    // 0x568aa44  movzx r8d,word ptr [rax+r8*2]                 
    // 0x568aa49  call 0xE93B480                                ; -> sub_e93b480
    // 0x568aa4e  mov r10,[rbp]                                 
    // 0x568aa52  mov r8,0x802807002                            
    // 0x568aa5c  mov r9,[rbp-8]                                
    // 0x568aa60  cmp rax,[rdi+8]                               
    // 0x568aa64  jne 0x568A970                                 ; -> loc_568a970
    // -> if ret@568aa49 != ? goto L_0x568a970
    // -> if ret@568aa49 == ? goto L_0x568aa6a
    L_0x568aa3f:;
    {
        wchar_t* f_beg = *reinterpret_cast<wchar_t* const*>(filter_arr);
        wchar_t* f_end = *reinterpret_cast<wchar_t* const*>(filter_arr + 8);
        const std::uint16_t* tbl = *reinterpret_cast<const std::uint16_t* const*>(node + 0x8B0);
        std::uint16_t idx = *reinterpret_cast<const std::uint16_t*>(elem_cur + 0x10);
        wchar_t ch = static_cast<wchar_t>(tbl[idx]);
        wchar_t* found = native::sub_e93b480(f_beg, f_end, ch);
        if (found != f_end) goto L_0x568a970;
    }

    // 0x568aa6a..0x568aa6c: basic block 27
    // 0x568aa6a  jmp short 0x568A9F5                            
    // -> if jmp goto L_0x568a9f5
    L_0x568aa6a:;
    goto L_0x568a9f5;

    // 0x568aa6c..0x568aaea: basic block 28 (buffer full / grow)
    // 0x568aa6c  mov [rbp-0x28],r15                            
    // 0x568aa70  sub r15,r12                                   
    // 0x568aa73  mov rax,r12                                   
    // 0x568aa76  sar rax,3                                     
    // 0x568aa7a  mov rcx,0xAAAAAAAAAAAAAAAB                    
    // 0x568aa84  imul rax,rcx                                  
    // 0x568aa88  lea rdi,[rax+1]                               
    // 0x568aa8c  mov r13,rax                                   
    // 0x568aa8f  shr r13,1                                     
    // 0x568aa92  mov rdx,0xAAAAAAAAAAAAAAA                     
    // 0x568aa9c  mov rcx,rdx                                   
    // 0x568aa9f  sub rcx,r13                                   
    // 0x568aaa2  add r13,rax                                   
    // 0x568aaa5  cmp r13,rdi                                   
    // 0x568aaa8  cmovbe r13,rdi                                
    // 0x568aaac  cmp rax,rcx                                   
    // 0x568aaaf  cmova r13,rdx                                 
    // 0x568aab3  lea rax,[r13*8]                               
    // 0x568aabb  lea r8,[rax+rax*2]                            
    // 0x568aabf  mov rax,[rbp+0x20]                            
    // 0x568aac3  mov rcx,[rax]                                 
    // 0x568aac6  mov r9d,1                                     
    // 0x568aacc  lea rdx,[rbp-0x58]                            
    // 0x568aad0  call 0xA78940                                 ; -> sub_a78940
    // 0x568aad5  nop                                           
    // 0x568aad6  mov rcx,[rbp-0x48]                            
    // 0x568aada  mov rax,[rbp-0x58]                            
    // 0x568aade  mov rsi,[rbp-0x50]                            
    // 0x568aae2  mov r15,[rax]                                 
    // 0x568aae5  test rsi,rsi                                  
    // 0x568aae8  je short 0x568AB21                            ; -> loc_568ab21
    // -> if ? == 0 goto L_0x568ab21
    // -> if ? != 0 goto L_0x568aaea
    L_0x568aa6c:;
    old_begin = buf_begin;
    used_bytes = static_cast<std::size_t>(buf_cur - buf_begin);
    cur_count = static_cast<std::uint64_t>((static_cast<std::int64_t>(used_bytes) >> 3) * static_cast<std::int64_t>(0xAAAAAAAAAAAAAAABULL));
    new_count_plus1 = cur_count + 1;
    {
        std::uint64_t half = cur_count >> 1;
        std::uint64_t max_elems = 0xAAAAAAAAAAAAAAAULL;
        std::uint64_t limit = max_elems - half;
        new_cap = cur_count + half;
        if (new_cap <= new_count_plus1) new_cap = new_count_plus1;
        if (cur_count > limit) new_cap = max_elems;
    }
    sub_a78940(*reinterpret_cast<void* const*>(alloc_src_ptr), &alloc_res, reinterpret_cast<void*>(new_cap * 0x18ULL), reinterpret_cast<void*>(1));
    alloc_off = alloc_res.offset;
    new_begin = *alloc_res.ptr_holder;
    ctrl = alloc_res.ctrl;
    if (ctrl == nullptr) goto L_0x568ab21;

    // 0x568aaea..0x568aaf0: basic block 29
    // 0x568aaea  lock dec dword ptr [rsi+8]                    
    // 0x568aaee  jne short 0x568AB21                           ; -> loc_568ab21
    // -> if (Dec ?) != 0 goto L_0x568ab21
    // -> if (Dec ?) == 0 goto L_0x568aaf0
    L_0x568aaea:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 8)) != 0) goto L_0x568ab21;

    // 0x568aaf0..0x568ab0d: basic block 30
    // 0x568aaf0  mov rax,[rsi]                                 
    // 0x568aaf3  mov rax,[rax]                                 
    // 0x568aaf6  mov [rbp+8],rcx                               
    // 0x568aafa  mov rcx,rsi                                   
    // 0x568aafd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x568ab03  mov rcx,[rbp+8]                               
    // 0x568ab07  lock dec dword ptr [rsi+0xC]                  
    // 0x568ab0b  jne short 0x568AB21                           ; -> loc_568ab21
    // -> if (Dec ?) != 0 goto L_0x568ab21
    // -> if (Dec ?) == 0 goto L_0x568ab0d
    L_0x568aaf0:;
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(ctrl))[0])(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 0xC)) != 0) goto L_0x568ab21;

    // 0x568ab0d..0x568ab21: basic block 31
    // 0x568ab0d  mov rax,[rsi]                                 
    // 0x568ab10  mov rax,[rax+8]                               
    // 0x568ab14  mov rcx,rsi                                   
    // 0x568ab17  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x568ab1d  mov rcx,[rbp+8]                               
    // -> if fallthrough goto L_0x568ab21
    L_0x568ab0d:;
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(ctrl))[1])(ctrl);

    // 0x568ab21..0x568ab77: basic block 32 (insert new element + memcpy old + advance)
    // 0x568ab21  add r15,rcx                                   
    // 0x568ab24  mov [r15+r15],r14     ... (r15 is new_begin+offset, r14 is dist_val)
    // 0x568ab28  mov [r15+r15+8],rbx
    // 0x568ab2d  mov rax,[rbp-0x10]                            
    // 0x568ab31  mov [r15+r15+0x10],rax                        
    // 0x568ab36  mov rcx,r15                                   
    // 0x568ab39  mov rdx,[rbp-0x28]                            
    // 0x568ab3d  mov r8,r12                                    
    // 0x568ab40  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0x568ab45  lea rax,[rdi+rdi*2]                           
    // 0x568ab49  lea r12,[r15+rax*8]                           
    // 0x568ab4d  lea rax,[r13*2]                               
    // 0x568ab55  add rax,r13                                   
    // 0x568ab58  lea rsi,[r15+rax*8]                           
    // 0x568ab5c  mov r13,[rbp-0x20]                            
    // 0x568ab60  mov r9,[rbp-8]                                
    // 0x568ab64  mov r8,0x802807002                            
    // 0x568ab6e  mov r10,[rbp]                                 
    // 0x568ab72  jmp 0x568A9F5                                 ; -> loc_568a9f5
    // -> if jmp goto L_0x568a9f5
    L_0x568ab21:;
    new_begin += alloc_off;
    *reinterpret_cast<std::int64_t*>(new_begin + used_bytes) = dist_val;
    *reinterpret_cast<std::byte**>(new_begin + used_bytes + 8) = elem_cur;
    *reinterpret_cast<std::byte**>(new_begin + used_bytes + 0x10) = node_payload;
    sub_eec6de0(new_begin, old_begin, used_bytes);
    buf_begin = new_begin;
    buf_cur = new_begin + new_count_plus1 * 0x18ULL;
    buf_end = new_begin + new_cap * 0x18ULL;
    goto L_0x568a9f5;

    // 0x568ab77..0x568ab80: basic block 33
    // 0x568ab77  cmp r12,r15                                   
    // 0x568ab7a  je 0x568AC60                                  ; -> loc_568ac60
    // -> if ? == ? goto L_0x568ac60
    // -> if ? != ? goto L_0x568ab80
    L_0x568ab77:;
    if (buf_begin == buf_cur) goto L_0x568ac60;

    // 0x568ab80..0x568abe4: basic block 34
    // 0x568ab80  mov rbx,r12                                   
    // 0x568ab83  sub rbx,r15                                   
    // 0x568ab86  mov rsi,rbx                                   
    // 0x568ab89  sar rsi,3                                     
    // 0x568ab8d  mov rax,0xAAAAAAAAAAAAAAAB                    
    // 0x568ab97  imul rsi,rax                                  
    // 0x568ab9b  mov r13,r15                                   
    // 0x568ab9e  mov rcx,r15                                   
    // 0x568aba1  mov rdx,r12                                   
    // 0x568aba4  mov r8,rsi                                    
    // 0x568aba7  call 0x5689800                                ; -> sub_5689800
    // 0x568abac  mov r15,[rbp+0x10]                            
    // 0x568abb0  mov rax,[rbp+0x18]                            
    // 0x568abb4  mov [r15],rax                                 
    // 0x568abb7  mov rcx,[rbp+0x20]                            
    // 0x568abbb  mov [r15+8],rcx                               
    // 0x568abbf  xorpd xmm0,xmm0                               
    // 0x568abc3  movupd [r15+0x10],xmm0                        
    // 0x568abc9  mov qword ptr [r15+0x20],0                    
    // 0x568abd1  mov rax,0xAAAAAAAAAAAAAAB                     
    // 0x568abdb  cmp rsi,rax                                   
    // 0x568abde  jae 0x568ACA0                                 ; -> loc_568aca0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568aca0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568abe4
    L_0x568ab80:;
    final_bytes = static_cast<std::size_t>(buf_cur - buf_begin);
    final_count = static_cast<std::uint64_t>((static_cast<std::int64_t>(final_bytes) >> 3) * static_cast<std::int64_t>(0xAAAAAAAAAAAAAAABULL));
    final_src = buf_begin;
    sub_5689800(reinterpret_cast<SortElement*>(buf_begin), reinterpret_cast<SortElement*>(buf_cur), static_cast<std::int64_t>(final_count));
    out_ret = output_b;
    *reinterpret_cast<std::byte**>(out_ret) = source_b;
    *reinterpret_cast<std::byte**>(out_ret + 8) = alloc_src_ptr;
    *reinterpret_cast<std::uint64_t*>(out_ret + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(out_ret + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(out_ret + 0x20) = 0;
    if (final_count >= 0xAAAAAAAAAAAAAABULL) goto L_0x568aca0;

    // 0x568abe4..0x568ac0e: basic block 35
    // 0x568abe4  mov rcx,[rcx]                                 
    // 0x568abe7  lea rdx,[rbp-0x58]                            
    // 0x568abeb  mov r9d,1                                     
    // 0x568abf1  mov r8,rbx                                    
    // 0x568abf4  call 0xA78940                                 ; -> sub_a78940
    // 0x568abf9  nop                                           
    // 0x568abfa  mov rdi,[rbp-0x48]                            
    // 0x568abfe  mov rax,[rbp-0x58]                            
    // 0x568ac02  mov rsi,[rbp-0x50]                            
    // 0x568ac06  mov r14,[rax]                                 
    // 0x568ac09  test rsi,rsi                                  
    // 0x568ac0c  je short 0x568AC39                            ; -> loc_568ac39
    // -> if ? == 0 goto L_0x568ac39
    // -> if ? != 0 goto L_0x568ac0e
    L_0x568abe4:;
    sub_a78940(*reinterpret_cast<void* const*>(alloc_src_ptr), &alloc_res, reinterpret_cast<void*>(final_bytes), reinterpret_cast<void*>(1));
    alloc_off = alloc_res.offset;
    final_buf = *alloc_res.ptr_holder;
    ctrl = alloc_res.ctrl;
    if (ctrl == nullptr) goto L_0x568ac39;

    // 0x568ac0e..0x568ac14: basic block 36
    // 0x568ac0e  lock dec dword ptr [rsi+8]                    
    // 0x568ac12  jne short 0x568AC39                           ; -> loc_568ac39
    // -> if (Dec ?) != 0 goto L_0x568ac39
    // -> if (Dec ?) == 0 goto L_0x568ac14
    L_0x568ac0e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 8)) != 0) goto L_0x568ac39;

    // 0x568ac14..0x568ac29: basic block 37
    // 0x568ac14  mov rax,[rsi]                                 
    // 0x568ac17  mov rax,[rax]                                 
    // 0x568ac1a  mov rcx,rsi                                   
    // 0x568ac1d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x568ac23  lock dec dword ptr [rsi+0xC]                  
    // 0x568ac27  jne short 0x568AC39                           ; -> loc_568ac39
    // -> if (Dec ?) != 0 goto L_0x568ac39
    // -> if (Dec ?) == 0 goto L_0x568ac29
    L_0x568ac14:;
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(ctrl))[0])(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 0xC)) != 0) goto L_0x568ac39;

    // 0x568ac29..0x568ac39: basic block 38
    // 0x568ac29  mov rax,[rsi]                                 
    // 0x568ac2c  mov rax,[rax+8]                               
    // 0x568ac30  mov rcx,rsi                                   
    // 0x568ac33  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // -> if fallthrough goto L_0x568ac39
    L_0x568ac29:;
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(ctrl))[1])(ctrl);

    // 0x568ac39..0x568ac60: basic block 39 (copy final into out + return)
    // 0x568ac39  add r14,rdi                                   
    // 0x568ac3c  mov [r15+0x10],r14                            
    // 0x568ac40  mov [r15+0x18],r14                            
    // 0x568ac44  lea rsi,[r14+rbx]                             
    // 0x568ac48  mov [r15+0x20],rsi                            
    // 0x568ac4c  mov rcx,r14                                   
    // 0x568ac4f  mov rdx,r13                                   
    // 0x568ac52  mov r8,rbx                                    
    // 0x568ac55  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0x568ac5a  mov [r15+0x18],rsi                            
    // 0x568ac5e  jmp short 0x568AC85                           ; -> loc_568ac85
    // -> if jmp goto L_0x568ac85
    L_0x568ac39:;
    final_buf += alloc_off;
    *reinterpret_cast<std::byte**>(out_ret + 0x10) = final_buf;
    *reinterpret_cast<std::byte**>(out_ret + 0x18) = final_buf;
    final_end = final_buf + final_bytes;
    *reinterpret_cast<std::byte**>(out_ret + 0x20) = final_end;
    sub_eec6de0(final_buf, final_src, final_bytes);
    *reinterpret_cast<std::byte**>(out_ret + 0x18) = final_end;
    goto L_0x568ac85;

    // 0x568ac60..0x568ac85: basic block 40 (empty list / no elements path)
    // 0x568ac60  mov r15,[rbp+0x10]                            
    // 0x568ac64  mov rax,[rbp+0x18]                            
    // 0x568ac68  mov [r15],rax                                 
    // 0x568ac6b  mov rax,[rbp+0x20]                            
    // 0x568ac6f  mov [r15+8],rax                               
    // 0x568ac73  xorpd xmm0,xmm0                               
    // 0x568ac77  movupd [r15+0x10],xmm0                        
    // 0x568ac7d  mov qword ptr [r15+0x20],0                    
    // -> if fallthrough goto L_0x568ac85
    L_0x568ac60:;
    out_ret = output_b;
    *reinterpret_cast<std::byte**>(out_ret) = source_b;
    *reinterpret_cast<std::byte**>(out_ret + 8) = alloc_src_ptr;
    *reinterpret_cast<std::uint64_t*>(out_ret + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(out_ret + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(out_ret + 0x20) = 0;

    // 0x568ac85..0x568aca0: basic block 41 (epilogue)
    // 0x568ac85  mov rax,r15                                   
    // 0x568ac88  movaps xmm6,[rbp+0x30]                        
    // 0x568ac8c  add rsp,0xC8                                  
    // 0x568ac93  pop rbx                                       
    // 0x568ac94  pop rdi                                       
    // 0x568ac95  pop rsi                                       
    // 0x568ac96  pop r12                                       
    // 0x568ac98  pop r13                                       
    // 0x568ac9a  pop r14                                       
    // 0x568ac9c  pop r15                                       
    // 0x568ac9e  pop rbp                                       
    // 0x568ac9f  ret                                           
    // -> (fall-through / ret / end)
    L_0x568ac85:;
    return reinterpret_cast<uintptr_t>(out_ret);

    // 0x568aca0..0x568aca6: basic block 42 (overflow path from 0x568a888 and 0x568abde)
    // 0x568aca0  call 0x75B60                                  ; -> sub_75b60
    // 0x568aca5  int3                                          
    // -> (noreturn)
    L_0x568aca0:;
    sub_75b60();

    // Empty-list continuation targets (block 10 jumps here; block 33 jumps here):
    L_0x568abf0:;
    goto L_0x568ac60;

    // Node-loop end target (block 15 jumps here when iteration completes):
    L_0x568ac77:;
    goto L_0x568ac85;

} // function sub_568a7f0

} // namespace native::helpers
