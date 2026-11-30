// LIFT 0x676b770 size 0x2f8 1.26.62.01 sub_676b770
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676b770.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_6764990.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace native::helpers {

static_assert(offsetof(sub_676b770_rcx, field_1b8) == 0x1b8, "layout rcx+0x1b8");
static_assert(offsetof(sub_676b770_rdx, field_40) == 0x40, "layout rdx+0x40");

LIFT_FN(sub_676b770, "sub_676b770", 0x676b770, sub_676b770, nullptr);

// Verbatim call instructions from the disassembly of [0x676b770, 0x676ba68) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676b7c4  call 0x6764990
0x676b872  call 0xE869FF0
#endif

uintptr_t sub_676b770(void* self, void* s1, void* s2, void* s3, void* s4, void* s5, void* s6, void* s7) {
    auto* a0 = static_cast<sub_676b770_rcx*>(self);
    auto* a1 = static_cast<sub_676b770_rdx*>(s1);
    auto* a2 = static_cast<sub_676b770_r8*>(s2);
    auto* a3 = static_cast<sub_676b770_r9*>(s3);
    auto* b4 = static_cast<sub_676b770_r14*>(s4);
    auto* b5 = static_cast<sub_676b770_r15*>(s5);
    auto* b6 = static_cast<sub_676b770_r12*>(s6);
    auto* b7 = static_cast<sub_676b770_rbp*>(s7);

    uint8_t dl = 0;
    uintptr_t rax = reinterpret_cast<uintptr_t>(self);

    // 0x676b770..0x676b8a5: basic block 0
    // 0x676b770  push rbp
    // 0x676b771  push r15
    // 0x676b773  push r14
    // 0x676b775  push r13
    // 0x676b777  push r12
    // 0x676b779  push rsi
    // 0x676b77a  push rdi
    // 0x676b77b  push rbx
    // 0x676b77c  sub rsp,0x38
    // 0x676b780  lea rbp,[rsp+0x30]
    // 0x676b785  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x676b78d  mov rbx,r9
    // 0x676b790  mov rdi,r8
    // 0x676b793  mov rsi,rdx
    // 0x676b796  mov r13,rcx
    // 0x676b799  mov r14,[rbp+0x70]
    // 0x676b79d  mov r15,[rbp+0x78]
    // 0x676b7a1  mov r12,[rbp+0x80]
    // 0x676b7a8  mov rdx,[rbp+0x88]
    // 0x676b7af  lea rax,[rcx+0x10]                            ; R a0+0x10
    // 0x676b7b3  mov [rcx],rax                                 ; W a0+0x0  (8 bytes)
    // 0x676b7b6  mov rax,0x100000000                           
    // 0x676b7c0  mov [rcx+8],rax                               ; W a0+0x8  (8 bytes)
    // 0x676b7c4  call 0x6764990                                ; -> sub_6764990
    // 0x676b7c9  movzx eax,word ptr [r12]                      
    // 0x676b7ce  mov [r13+0x48],ax                             ; W a0+0x48  (2 bytes)
    // 0x676b7d3  movzx eax,word ptr [r15]                      
    // 0x676b7d7  mov [r13+0x60],ax                             ; W a0+0x60  (2 bytes)
    // 0x676b7dc  mov eax,[r14+0x10]                            
    // 0x676b7e0  mov [r13+0x78],eax                            ; W a0+0x78  (4 bytes)
    // 0x676b7e4  movups xmm0,[r14]                             
    // 0x676b7e8  movups [r13+0x68],xmm0                        ; W a0+0x68  (16 bytes)
    // 0x676b7ed  movzx eax,byte ptr [r14+0x14]                 
    // 0x676b7f2  mov [r13+0x7C],al                             ; W a0+0x7C  (1 byte)
    // 0x676b7f6  movss xmm0,[r14+0x18]                         
    // 0x676b7fc  movss [r13+0x80],xmm0                         ; W a0+0x80  (4 bytes)
    // 0x676b805  movss xmm0,[r14+0x1C]                         
    // 0x676b80b  movss [r13+0x84],xmm0                         ; W a0+0x84  (4 bytes)
    // 0x676b814  movss xmm0,[r14+0x20]                         
    // 0x676b81a  movss [r13+0x88],xmm0                         ; W a0+0x88  (4 bytes)
    // 0x676b823  movss xmm0,[r14+0x24]                         
    // 0x676b829  movss [r13+0x8C],xmm0                         ; W a0+0x8C  (4 bytes)
    // 0x676b832  movups xmm0,[r14+0x28]                        
    // 0x676b837  movups xmm1,[r14+0x38]                        
    // 0x676b83c  movups xmm2,[r14+0x47]                        
    // 0x676b841  movups [r13+0xAF],xmm2                        ; W a0+0xAF  (16 bytes, overlaps fa0)
    // 0x676b849  movups [r13+0xA0],xmm1                        ; W a0+0xA0  (16 bytes)
    // 0x676b851  movups [r13+0x90],xmm0                        ; W a0+0x90  (16 bytes)
    // 0x676b859  mov rax,[rbx]                                 ; R a3+0x0
    // 0x676b85c  mov [r13+0xC0],rax                            ; W a0+0xC0  (8 bytes)
    // 0x676b863  mov [rbp-8],r13                               
    // 0x676b867  lea rcx,[r13+0xC8]                            ; R a0+0xC8
    // 0x676b86e  lea rdx,[rbx+8]                               ; R a3+0x8
    // 0x676b872  call 0xE869FF0                                ; -> sub_e869ff0
    // 0x676b877  nop                                           
    // 0x676b878  mov rax,[rbx+0x80]                            ; R a3+0x80
    // 0x676b87f  mov rcx,[rbp-8]                               
    // 0x676b883  mov [rcx+0x140],rax                           ; W a0+0x140 (8 bytes)
    // 0x676b88a  mov qword ptr [rbx+0x80],0                    ; W a3+0x80
    // 0x676b895  mov byte ptr [rcx+0x160],0xFF                 ; W a0+0x160
    // 0x676b89c  cmp byte ptr [rdi+0x18],0xFF                  ; R a2+0x18
    // 0x676b8a0  mov rax,rcx                                   
    // 0x676b8a3  je short 0x676B8F9                            ; -> loc_676b8f9
    // -> if *u8(a2+0x18) == 0xFF goto L_0x676b8f9
    // -> if *u8(a2+0x18) != 0xFF goto L_0x676b8a5
    L_0x676b770:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(a0) + 0x00) = reinterpret_cast<uintptr_t>(a0) + 0x10;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(a0) + 0x08) = 0x100000000ULL;
    sub_6764990(a0, b7->home_s7);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(a0) + 0x48) = b6->field_0;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(a0) + 0x60) = b5->field_0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a0) + 0x78) = b4->field_10;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(a0) + 0x68) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(b4) + 0x00);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(a0) + 0x7c) = b4->field_14;
    a0->f80 = b4->f18;
    a0->f84 = b4->f1c;
    a0->f88 = b4->f20;
    a0->f8c = b4->f24;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(a0) + 0x90) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(b4) + 0x28);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(a0) + 0xa0) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(b4) + 0x38);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(a0) + 0xaf) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(b4) + 0x47);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(a0) + 0x90) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(b4) + 0x28);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(a0) + 0xc0) = a3->field_0;
    sub_e869ff0(reinterpret_cast<::native::d3d12::MoveStruct*>(reinterpret_cast<uint8_t*>(a0) + 0xc8),
                reinterpret_cast<const ::native::d3d12::MoveStruct*>(reinterpret_cast<const uint8_t*>(a3) + 8));
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(a0) + 0x140) = a3->field_80;
    a3->field_80 = 0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(a0) + 0x160) = 0xFF;
    if (a2->field_18 == 0xFF) goto L_0x676b8f9;
    // fall through to L_0x676b8a5

    // 0x676b8a5..0x676b8f9: basic block 1
    // 0x676b8a5  movss xmm0,[rdi]                              ; R a2+0x0
    // 0x676b8a9  movss [rax+0x148],xmm0                        
    // 0x676b8b1  movss xmm0,[rdi+4]                            ; R a2+0x4
    // 0x676b8b6  movss [rax+0x14C],xmm0                        
    // 0x676b8be  movss xmm0,[rdi+8]                            ; R a2+0x8
    // 0x676b8c3  movss [rax+0x150],xmm0                        
    // 0x676b8cb  movss xmm0,[rdi+0xC]                          ; R a2+0xC
    // 0x676b8d0  movss [rax+0x154],xmm0                        
    // 0x676b8d8  movss xmm0,[rdi+0x10]                         ; R a2+0x10
    // 0x676b8dd  movss [rax+0x158],xmm0                        
    // 0x676b8e5  movss xmm0,[rdi+0x14]                         ; R a2+0x14
    // 0x676b8ea  movss [rax+0x15C],xmm0                        
    // 0x676b8f2  mov byte ptr [rax+0x160],0                    
    // -> if fallthrough goto L_0x676b8f9
    L_0x676b8a5:;
    a0->f148 = a2->f0;
    a0->f14c = a2->f4;
    a0->f150 = a2->f8;
    a0->f154 = a2->fc;
    a0->f158 = a2->f10;
    a0->f15c = a2->f14;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(a0) + 0x160) = 0;
    // fall through to L_0x676b8f9

    // 0x676b8f9..0x676b944: basic block 2
    // 0x676b8f9  movss xmm0,[rdi+0x1C]                         ; R a2+0x1C
    // 0x676b8fe  movss [rax+0x164],xmm0                        
    // 0x676b906  movss xmm0,[rdi+0x20]                         ; R a2+0x20
    // 0x676b90b  movss [rax+0x168],xmm0                        
    // 0x676b913  movss xmm0,[rdi+0x24]                         ; R a2+0x24
    // 0x676b918  movss [rax+0x16C],xmm0                        
    // 0x676b920  movss xmm0,[rdi+0x28]                         ; R a2+0x28
    // 0x676b925  movss [rax+0x170],xmm0                        
    // 0x676b92d  mov byte ptr [rax+0x1B8],0xFF                 
    // 0x676b934  movzx edx,byte ptr [rsi+0x40]                 ; R a1+0x40
    // 0x676b938  movzx ecx,dl                                  
    // 0x676b93b  cmp ecx,1                                     
    // 0x676b93e  jg 0x676BA1D                                  ; -> loc_676ba1d
    // -> if u32(u32(u8(*u8(a1+0x40)))) >s 0x1 goto L_0x676ba1d
    // -> if u32(u32(u8(*u8(a1+0x40)))) <=s 0x1 goto L_0x676b944
    L_0x676b8f9:;
    a0->f164 = a2->f1c;
    a0->f168 = a2->f20;
    a0->f16c = a2->f24;
    a0->f170 = a2->f28;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(a0) + 0x1b8) = 0xFF;
    dl = a1->field_40;
    int ecx = static_cast<int>(dl);
    if (ecx > 1) goto L_0x676ba1d;
    // fall through to L_0x676b944

    // 0x676b944..0x676b94c: basic block 3
    // 0x676b944  test ecx,ecx                                  
    // 0x676b946  jne 0x676BA2E                                 ; -> loc_676ba2e
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0 goto L_0x676ba2e
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0 goto L_0x676b94c
    L_0x676b944:;
    if (ecx != 0) goto L_0x676ba2e;
    // fall through to L_0x676b94c

    // 0x676b94c..0x676ba1d: basic block 4
    // 0x676b94c  movss xmm0,[rsi]                              ; R a1+0x0
    // 0x676b950  movss [rax+0x178],xmm0                        
    // 0x676b958  movss xmm0,[rsi+4]                            ; R a1+0x4
    // 0x676b95d  movss [rax+0x17C],xmm0                        
    // 0x676b965  movss xmm0,[rsi+8]                            ; R a1+0x8
    // 0x676b96a  movss [rax+0x180],xmm0                        
    // 0x676b972  movss xmm0,[rsi+0xC]                          ; R a1+0xC
    // 0x676b977  movss [rax+0x184],xmm0                        
    // 0x676b97f  movss xmm0,[rsi+0x10]                         ; R a1+0x10
    // 0x676b984  movss [rax+0x188],xmm0                        
    // 0x676b98c  movss xmm0,[rsi+0x14]                         ; R a1+0x14
    // 0x676b991  movss [rax+0x18C],xmm0                        
    // 0x676b999  movss xmm0,[rsi+0x18]                         ; R a1+0x18
    // 0x676b99e  movss [rax+0x190],xmm0                        
    // 0x676b9a6  movss xmm0,[rsi+0x1C]                         ; R a1+0x1C
    // 0x676b9ab  movss [rax+0x194],xmm0                        
    // 0x676b9b3  movss xmm0,[rsi+0x20]                         ; R a1+0x20
    // 0x676b9b8  movss [rax+0x198],xmm0                        
    // 0x676b9c0  movss xmm0,[rsi+0x24]                         ; R a1+0x24
    // 0x676b9c5  movss [rax+0x19C],xmm0                        
    // 0x676b9cd  movss xmm0,[rsi+0x28]                         ; R a1+0x28
    // 0x676b9d2  movss [rax+0x1A0],xmm0                        
    // 0x676b9da  movss xmm0,[rsi+0x2C]                         ; R a1+0x2C
    // 0x676b9df  movss [rax+0x1A4],xmm0                        
    // 0x676b9e7  movss xmm0,[rsi+0x30]                         ; R a1+0x30
    // 0x676b9ec  movss [rax+0x1A8],xmm0                        
    // 0x676b9f4  movss xmm0,[rsi+0x34]                         ; R a1+0x34
    // 0x676b9f9  movss [rax+0x1AC],xmm0                        
    // 0x676ba01  movss xmm0,[rsi+0x38]                         ; R a1+0x38
    // 0x676ba06  movss [rax+0x1B0],xmm0                        
    // 0x676ba0e  movss xmm0,[rsi+0x3C]                         ; R a1+0x3C
    // 0x676ba13  movss [rax+0x1B4],xmm0                        
    // 0x676ba1b  jmp short 0x676BA51                           ; -> loc_676ba51
    // -> if jmp goto L_0x676ba51
    L_0x676b94c:;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(a0) + 0x178) = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(a1) + 0x00);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(a0) + 0x188) = a1->f18;
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(a0) + 0x18c) = a1->f1c;
    a0->f190 = a1->f20;
    a0->f194 = a1->f24;
    a0->f198 = a1->f28;
    a0->f19c = a1->f2c;
    a0->f1a0 = a1->f30;
    a0->f1a4 = a1->f34;
    a0->f1a8 = a1->f38;
    a0->f1ac = a1->f3c;
    a0->f1b0 = a1->f38;
    a0->f1b4 = a1->f3c;
    goto L_0x676ba51;

    // 0x676ba1d..0x676ba22: basic block 5
    // 0x676ba1d  cmp ecx,2                                     
    // 0x676ba20  jne short 0x676BA57                           ; -> loc_676ba57
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0x2 goto L_0x676ba57
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0x2 goto L_0x676ba22
    L_0x676ba1d:;
    if (ecx != 2) goto L_0x676ba57;
    // fall through to L_0x676ba22

    // 0x676ba22..0x676ba2e: basic block 6
    // 0x676ba22  mov rcx,[rsi]                                 
    // 0x676ba25  mov [rax+0x178],rcx                           
    // 0x676ba2c  jmp short 0x676BA51                           ; -> loc_676ba51
    // -> if jmp goto L_0x676ba51
    L_0x676ba22:;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(a0) + 0x178) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(a1) + 0x00);
    goto L_0x676ba51;

    // 0x676ba2e..0x676ba51: basic block 7
    // 0x676ba2e  mov rcx,[rsi+0x10]                            
    // 0x676ba32  mov qword ptr [rsi+0x10],0                    
    // 0x676ba3a  movups xmm0,[rsi]                             
    // 0x676ba3d  xorps xmm1,xmm1                               
    // 0x676ba40  movups [rsi],xmm1                             
    // 0x676ba43  movups [rax+0x178],xmm0                       
    // 0x676ba4a  mov [rax+0x188],rcx                           
    // -> if fallthrough goto L_0x676ba51
    L_0x676ba2e:;
    {
        void* saved_f10 = a1->field_10;
        a1->field_10 = nullptr;
        __m128 xmm0 = *reinterpret_cast<const __m128*>(reinterpret_cast<const uint8_t*>(a1) + 0x00);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(a1) + 0x00) = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(a0) + 0x178) = xmm0;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(a0) + 0x188) = reinterpret_cast<uintptr_t>(saved_f10);
    }
    // fall through to L_0x676ba51

    // 0x676ba51..0x676ba57: basic block 8
    // 0x676ba51  mov [rax+0x1B8],dl                            
    // -> if fallthrough goto L_0x676ba57
    L_0x676ba51:;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(a0) + 0x1b8) = dl;

    // 0x676ba57..0x676ba68: basic block 9
    // 0x676ba57  add rsp,0x38                                  
    // 0x676ba5b  pop rbx                                       
    // 0x676ba5c  pop rdi                                       
    // 0x676ba5d  pop rsi                                       
    // 0x676ba5e  pop r12                                       
    // 0x676ba60  pop r13                                       
    // 0x676ba62  pop r14                                       
    // 0x676ba64  pop r15                                       
    // 0x676ba66  pop rbp                                       
    // 0x676ba67  ret                                           
    // -> (fall-through / ret / end)
    L_0x676ba57:;
    return rax;
}

} // namespace native::helpers
