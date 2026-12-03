// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x662e232..0x662e680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66232b0_c09.h"

namespace native {
namespace framebuilder {

// 0x662e232..0x662e680 : epilogue-trace-return chunk (part 10/10).
static inline void sub_66232b0_chunk_c09(ChunkState_66232b0_c09& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;

    // 0x662e232..0x662e263  restore xmm6..xmm9, tear down frame, return
    // 0x662e232  movaps xmm6,[rbp+0x19E0]
    // 0x662e239  movaps xmm7,[rbp+0x19F0]
    // 0x662e240  movaps xmm8,[rbp+0x1A00]
    // 0x662e248  movaps xmm9,[rbp+0x1A10]
    // 0x662e250  add rsp,0x1AA8
    // 0x662e257  pop rbx
    // 0x662e258  pop rdi
    // 0x662e259  pop rsi
    // 0x662e25a  pop r12
    // 0x662e25c  pop r13
    // 0x662e25e  pop r14
    // 0x662e260  pop r15
    // 0x662e262  pop rbp
    // 0x662e263  ret

    // 0x662e264..0x662e30f  timing accumulation block
    // 0x662e264  xor edx,edx
    // 0x662e266  div esi
    // 0x662e268  imul rcx,rax,0x3B9ACA00
    // 0x662e26f  imul rax,rdx,0x3B9ACA00
    // 0x662e276  mov rdx,rax
    // 0x662e279  or rdx,rsi
    // 0x662e27c  shr rdx,0x20
    // 0x662e280  je short 0x662E289
    // 0x662e282  cqo
    // 0x662e284  idiv rsi
    // 0x662e287  jmp short 0x662E28D
    // 0x662e289  xor edx,edx
    // 0x662e28b  div esi
    // 0x662e28d  add rax,rcx
    // 0x662e290  mov byte ptr [rdi+0x170],0
    // 0x662e297  mov rcx,[rdi+0x18]
    // 0x662e29b  test rcx,rcx
    // 0x662e29e  je short 0x662E2FE
    // 0x662e2a0  mov rdx,rax
    // 0x662e2a3  sub rdx,rcx
    // 0x662e2a6  cvtsi2sd xmm0,rdx
    // 0x662e2ab  mov rcx,[rdi+0xC8]
    // 0x662e2b2  lea rdx,[rcx+1]
    // 0x662e2b6  mov [rdi+0xC8],rdx
    // 0x662e2bd  and ecx,7
    // 0x662e2c0  movsd xmm1,[rdi+0xC0]
    // 0x662e2c8  subsd xmm1,[rdi+rcx*8+0x80]
    // 0x662e2d1  movsd [rdi+rcx*8+0x80],xmm0
    // 0x662e2da  addsd xmm1,xmm0
    // 0x662e2de  divsd xmm0,[0xEECF7A8]
    // 0x662e2e6  movsd [rdi+0xC0],xmm1
    // 0x662e2ee  addsd xmm0,[rdi+0x178]
    // 0x662e2f6  movsd [rdi+0x178],xmm0
    // 0x662e2fe  mov [rdi+0x18],rax
    // 0x662e302  inc dword ptr [rdi+0x194]
    // 0x662e308  mov rax,[rbp+0x1998]
    // 0x662e30f  cmp qword ptr [rax+0x70],0

    // 0x662e314  jne 0x66234A3
    // 0x662e31a  mov rax,[rbp+0x19D0]
    // 0x662e321  lea rcx,[rax+0x100]
    // 0x662e328  call 0xC25F680
    // 0x662e32d  nop
    // 0x662e32e  test al,al
    // 0x662e330  jne 0x66234A3
    // 0x662e336  mov rcx,[rbp+0x19D0]
    // 0x662e33d  mov rax,[rcx]
    // 0x662e340  mov rax,[rax+0x248]
    // 0x662e347  call qword ptr [0xF99FFA0]   ; indirect guard -> real target in rax
    // 0x662e34d  nop
    // 0x662e34e  test al,al
    // 0x662e350  je 0x66234A3
    // 0x662e356  mov rax,[rbp+0x1998]
    // 0x662e35d  mov rax,[rax+0x78]
    // 0x662e361  test rax,rax
    // 0x662e364  je short 0x662E36F
    // 0x662e366  cmp byte ptr [rax],0
    // 0x662e369  jne 0x66234A3
    // 0x662e36f  mov rax,[rbp+0x180]
    // 0x662e376  test rax,rax
    // 0x662e379  je short 0x662E38B
    // 0x662e37b  cmp byte ptr [rax],0
    // 0x662e37e  jne short 0x662E38B
    // 0x662e380  mov dword ptr [0],0xDEADC0DE
    // 0x662e38b  mov rcx,[rbp+0x190]
    // 0x662e392  mov rax,[rbp+0x19D0]
    // 0x662e399  mov rdx,[rax+0x6D8]
    // 0x662e3a0  call 0x660D740
    // 0x662e3a5  test al,al
    // 0x662e3a7  je 0x66234A3
    // 0x662e3ad  mov rcx,[rbp+0x1998]
    // 0x662e3b4  call 0x6632BF0
    // 0x662e3b9  nop
    // 0x662e3ba  mov rcx,[rbp+0x19D0]
    // 0x662e3c1  mov rax,[rcx]
    // 0x662e3c4  mov rax,[rax+0x98]
    // 0x662e3cb  xor edx,edx
    // 0x662e3cd  call qword ptr [0xF99FFA0]   ; indirect guard -> real target in rax
    // 0x662e3d3  nop
    // 0x662e3d4  lea rcx,[rbp+0x170]
    // 0x662e3db  call 0x79280
    // 0x662e3e0  jmp 0x662E232

    // 0x662e3e5..0x662e40c  exception/branch handlers
    // 0x662e3e5  cmp r15,0x100
    // 0x662e3ec  ja 0x6627C56
    // 0x662e3f2  mov rcx,[0x1233E1A8]
    // 0x662e3f9  mov rdx,[rcx]
    // 0x662e3fc  mov r8,[rdx+0x10]
    // 0x662e400  mov rdx,rax
    // 0x662e403  mov rax,r8
    // 0x662e406  call qword ptr [0xF99FFA0]   ; indirect guard -> real target in rax
    // 0x662e40c  nop
    // 0x662e40d  jmp 0x6627C49

    // 0x662e412..0x662e4c7  allocator thunks (ecx sizes + sub_9bc830 / sub_75740)
    // 0x662e412  mov ecx,0x78
    // 0x662e417  call 0x9BC830
    // 0x662e41c  nop
    // 0x662e41d  jmp 0x662D7F1
    // 0x662e422  mov ecx,0x18
    // 0x662e427  call 0x9BC830
    // 0x662e42c  nop
    // 0x662e42d  jmp 0x6624D09
    // 0x662e432  mov ecx,0x20
    // 0x662e437  call 0x9BC830
    // 0x662e43c  nop
    // 0x662e43d  jmp 0x662D249
    // 0x662e442  mov ecx,0x20
    // 0x662e447  call 0x9BC830
    // 0x662e44c  nop
    // 0x662e44d  jmp 0x662CEB9
    // 0x662e452  mov ecx,0x20
    // 0x662e457  call 0x9BC830
    // 0x662e45c  nop
    // 0x662e45d  jmp 0x662B85B
    // 0x662e462  call 0xA4EA0
    // 0x662e467  nop
    // 0x662e468  call 0x75740
    // 0x662e46d  nop
    // 0x662e46e  mov rcx,rsi
    // 0x662e471  call 0x9BC830
    // 0x662e476  nop
    // 0x662e477  jmp 0x662B51F
    // 0x662e47c  mov rcx,r14
    // 0x662e47f  call 0x9BC830
    // 0x662e484  nop
    // 0x662e485  jmp 0x662ADD5
    // 0x662e48a  mov rcx,r13
    // 0x662e48d  call 0x9BC830
    // 0x662e492  nop
    // 0x662e493  jmp 0x662AE99
    // 0x662e498  call 0x75740
    // 0x662e49d  nop
    // 0x662e49e  call 0x75740
    // 0x662e4a3  nop
    // 0x662e4a4  call 0x75740
    // 0x662e4a9  nop
    // 0x662e4aa  call 0x75740
    // 0x662e4af  nop
    // 0x662e4b0  call 0x75740
    // 0x662e4b5  nop
    // 0x662e4b6  call 0x75740
    // 0x662e4bb  nop
    // 0x662e4bc  call 0x75740
    // 0x662e4c1  nop
    // 0x662e4c2  call 0x75740
    // 0x662e4c7  nop

    // 0x662e4c8..0x662e554  trace scope "FrameBuilder - End frame wait for render"
    // 0x662e4c8  lea rcx,[0x129FA9D0]
    // 0x662e4cf  call 0xE938CB0
    // 0x662e4d4  cmp dword ptr [0x129FA9D0],0xFFFFFFFF
    // 0x662e4db  jne 0x6623826
    // 0x662e4e1  lea rax,[0xF56F675]   ; "FrameBuilder - End frame wait for render"
    // 0x662e4e8  mov [rbp+0x1420],rax
    // 0x662e4ef  mov qword ptr [rbp+0x1428],0x28
    // 0x662e4fa  movupd xmm0,[0xF2BEFB0]
    // 0x662e502  movapd [rbp+0x15B0],xmm0
    // 0x662e50a  lea rax,[0xF2BE278]
    // 0x662e511  mov [rsp+0x28],rax
    // 0x662e516  mov dword ptr [rsp+0x20],0xFF0000
    // 0x662e51e  lea rcx,[0x129FA898]
    // 0x662e525  lea rdx,[rbp+0x15B0]
    // 0x662e52c  lea r9,[rbp+0x1420]
    // 0x662e533  mov r8b,1
    // 0x662e536  call 0x2FE330
    // 0x662e53b  nop
    // 0x662e53c  lea rcx,[0x6758CC0]
    // 0x662e543  call 0xE935740
    // 0x662e548  lea rcx,[0x129FA9D0]
    // 0x662e54f  call 0xE938D70
    // 0x662e554  jmp 0x6623826

    // 0x662e559..0x662e67f  exception-handler thunks and resource cleanup
    // (sub_75740 x many, sub_75b60, sub_eec6d80, sub_eec5a00, sub_9bc830, sub_e938cb0/d70, sub_e935740, sub_4e05030)

    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
}

} // namespace framebuilder
} // namespace native

#if 0
0x662e232  movaps xmm6,[rbp+0x19E0]
0x662e239  movaps xmm7,[rbp+0x19F0]
0x662e240  movaps xmm8,[rbp+0x1A00]
0x662e248  movaps xmm9,[rbp+0x1A10]
0x662e250  add rsp,0x1AA8
0x662e257  pop rbx
0x662e258  pop rdi
0x662e259  pop rsi
0x662e25a  pop r12
0x662e25c  pop r13
0x662e25e  pop r14
0x662e260  pop r15
0x662e262  pop rbp
0x662e263  ret
0x662e328  call 0xC25F680
0x662e347  call qword ptr [0xF99FFA0]
0x662e3a0  call 0x660D740
0x662e3b4  call 0x6632BF0
0x662e3cd  call qword ptr [0xF99FFA0]
0x662e3db  call 0x79280
0x662e406  call qword ptr [0xF99FFA0]
0x662e417  call 0x9BC830
0x662e427  call 0x9BC830
0x662e437  call 0x9BC830
0x662e447  call 0x9BC830
0x662e457  call 0x9BC830
0x662e462  call 0xA4EA0
0x662e468  call 0x75740
0x662e471  call 0x9BC830
0x662e47f  call 0x9BC830
0x662e48d  call 0x9BC830
0x662e498  call 0x75740
0x662e49e  call 0x75740
0x662e4a4  call 0x75740
0x662e4aa  call 0x75740
0x662e4b0  call 0x75740
0x662e4b6  call 0x75740
0x662e4bc  call 0x75740
0x662e4c2  call 0x75740
0x662e4cf  call 0xE938CB0
0x662e536  call 0x2FE330
0x662e543  call 0xE935740
0x662e54f  call 0xE938D70
0x662e559  call 0x75740
0x662e55f  call 0x75740
0x662e565  call 0x75740
0x662e56b  call 0x75740
0x662e571  call 0x75740
0x662e577  call 0x75740
0x662e57d  call 0x75B60
0x662e5ab  call 0xEEC6D80
0x662e5b1  call 0x75B60
0x662e5bc  call 0xEEC5A00
0x662e5d0  call 0xEEC5A00
0x662e5fd  call 0xEEC6D80
0x662e62b  call 0xEEC6D80
0x662e631  call qword ptr [0xF9A8CF0]
0x662e63e  call 0xE938CB0
0x662e657  call 0xE935740
0x662e663  call 0xE938D70
0x662e66d  call 0x75740
0x662e673  call 0x75740
0x662e679  call 0x75740
#endif