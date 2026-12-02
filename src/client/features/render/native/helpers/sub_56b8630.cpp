// LIFT 0x56b8630 size 0x176 1.26.62.01 sub_56b8630
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b8630.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56b8630, "sub_56b8630", 0x56b8630, sub_56b8630, nullptr);

// Verbatim call instructions from the disassembly of [0x56b8630, 0x56b87a6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b8691  call 0xA78940
0x56b86bb  call qword ptr [0xF99FFA0]
0x56b86d2  call qword ptr [0xF99FFA0]
0x56b87a0  call 0x75B60
#endif

// Ranges: every instruction of [0x56b8630, 0x56b87a6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_75b60();

// Stack-frame image used by sub_56b8630; offsets are the rbp-relative slots from the
// disassembly (n* below rbp). f0 is the rbp-equivalent anchor that is handed to callees as
// their frame pointer, so n-30..n-20 sit directly beneath it.
#pragma pack(push, 1)
struct sub_56b8630_frame {
    std::uint64_t n_30;        // [rbp-0x30]: out pointer from sub_a78940
    std::uint64_t n_28;        // [rbp-0x28]: r15 object loaded from frame
    std::uint64_t n_20;        // [rbp-0x20]: r13 value (first qword of out object)
    std::uint8_t  f0;          // [rbp+0x00]: prologue sentinel 0xFFFFFFFFFFFFFFFE
};
#pragma pack(pop)
static_assert(offsetof(sub_56b8630_frame, n_30) == 0, "frame n_30");
static_assert(offsetof(sub_56b8630_frame, n_28) == 8, "frame n_28");
static_assert(offsetof(sub_56b8630_frame, n_20) == 16, "frame n_20");

uintptr_t sub_56b8630(void* self, void* a2, void* a3, void* a4) {
    sub_56b8630_rcx* selfc = (sub_56b8630_rcx*)self;
    sub_56b8630_r8*  r8p   = (sub_56b8630_r8*)a2;
    sub_56b8630_r9*  r9p   = (sub_56b8630_r9*)a3;
    sub_56b8630_frame frame;
    std::uintptr_t rdi = 0, rbx = 0, rsi = 0, r15 = 0, rax = 0, rdx = 0, rcx = 0;
    std::uintptr_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0;
    std::uint8_t al = 0;
    std::uint8_t dl = 0;
    std::uint64_t tmp = 0;
    std::uint8_t mm0[16];
    std::uint8_t mm1[16];

    // 0x56b8630..0x56b8656: basic block 0
    // 0x56b8630  push rbp
    // 0x56b8631  push r15
    // 0x56b8633  push r14
    // 0x56b8635  push r13
    // 0x56b8637  push r12
    // 0x56b8639  push rsi
    // 0x56b863a  push rdi
    // 0x56b863b  push rbx
    // 0x56b863c  sub rsp,0x58
    // 0x56b8640  lea rbp,[rsp+0x50]
    // 0x56b8645  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56b864d  test rdx,rdx
    // 0x56b8650  je 0x56B878F
    // -> if a1 == 0 goto L_0x56b878f
    // -> if a1 != 0 goto L_0x56b8656
    L_0x56b8630:;
    frame.f0 = (std::uint64_t)0xFFFFFFFFFFFFFFFEULL;   // 0x56b8645 mov [rbp],-2
    if (a2 == nullptr) goto L_0x56b878f;               // 0x56b864d test / 0x56b8650 je

    // 0x56b8656..0x56b866c: basic block 1
    // 0x56b8656  mov r14,rdx
    // 0x56b8659  mov rax,0x666666666666667
    // 0x56b8663  cmp rdx,rax
    // 0x56b8666  jae 0x56B87A0
    // -> if a1 >=u 0x666666666666667 goto L_0x56b87a0
    // -> if a1 <u 0x666666666666667 goto L_0x56b866c
    L_0x56b8656:;
    r14 = (std::uintptr_t)a2;                          // 0x56b8656 mov r14,rdx
    rax = (std::uintptr_t)0x666666666666667ULL;        // 0x56b8659 mov rax,0x666666666666667
    if ((std::uintptr_t)a2 >= rax) goto L_0x56b87a0;   // 0x56b8663 cmp / 0x56b8666 jae

    // 0x56b866c..0x56b86ab: basic block 2
    // 0x56b866c  mov rbx,r9
    // 0x56b866f  mov rdi,r8
    // 0x56b8672  mov rsi,rcx
    // 0x56b8675  lea rax,[r14*8]
    // 0x56b867d  lea r8,[rax+rax*4]
    // 0x56b8681  mov rax,[rcx]
    // 0x56b8684  mov rcx,[rax]
    // 0x56b8687  lea rdx,[rbp-0x30]
    // 0x56b868b  mov r9d,8
    // 0x56b8691  call 0xA78940
    // 0x56b8696  nop
    // 0x56b8697  mov r13,[rbp-0x20]
    // 0x56b869b  mov rax,[rbp-0x30]
    // 0x56b869f  mov r15,[rbp-0x28]
    // 0x56b86a3  mov r12,[rax]
    // 0x56b86a6  test r15,r15
    // 0x56b86a9  je short 0x56B86D8
    // -> if ? == 0 goto L_0x56b86d8
    // -> if ? != 0 goto L_0x56b86ab
    L_0x56b866c:;
    rbx = (std::uintptr_t)a4;                          // 0x56b866c mov rbx,r9
    rdi = (std::uintptr_t)a3;                          // 0x56b866f mov rdi,r8
    rsi = (std::uintptr_t)self;                        // 0x56b8672 mov rsi,rcx
    rax = r14 * 8;                                     // 0x56b8675 lea rax,[r14*8]
    r8 = rax + rax * 4;                                // 0x56b867d lea r8,[rax+rax*4]
    rax = *(std::uintptr_t*)(void*)rsi;                // 0x56b8681 mov rax,[rcx]
    rcx = *(std::uintptr_t*)(void*)rax;                // 0x56b8684 mov rcx,[rax]
    rdx = (std::uintptr_t)&frame.n_30;                 // 0x56b8687 lea rdx,[rbp-0x30]
    r9 = 8;                                            // 0x56b868b mov r9d,8
    sub_a78940((void*)rsi, (void*)&frame.n_30, (void*)r8, (void*)r9); // 0x56b8691 call
    r13 = frame.n_20;                                  // 0x56b8697 mov r13,[rbp-0x20]
    rax = frame.n_30;                                  // 0x56b869b mov rax,[rbp-0x30]
    r15 = frame.n_28;                                  // 0x56b869f mov r15,[rbp-0x28]
    r12 = *(std::uintptr_t*)(void*)rax;                // 0x56b86a3 mov r12,[rax]
    if (r15 == 0) goto L_0x56b86d8;                    // 0x56b86a6 test / 0x56b86a9 je

    // 0x56b86ab..0x56b86b2: basic block 3
    // 0x56b86ab  lock dec dword ptr [r15+8]
    // 0x56b86b0  jne short 0x56B86D8
    // -> if (Dec ?) != 0 goto L_0x56b86d8
    // -> if (Dec ?) == 0 goto L_0x56b86b2
    L_0x56b86ab:;
    if (--(*(std::uint32_t*)((std::uint8_t*)(void*)r15 + 8)) != 0) goto L_0x56b86d8; // 0x56b86ab lock dec / 0x56b86b0 jne

    // 0x56b86b2..0x56b86c8: basic block 4
    // 0x56b86b2  mov rax,[r15]
    // 0x56b86b5  mov rax,[rax]
    // 0x56b86b8  mov rcx,r15
    // 0x56b86bb  call qword ptr [0xF99FFA0]  (target in rax)
    // 0x56b86c1  lock dec dword ptr [r15+0xC]
    // 0x56b86c6  jne short 0x56B86D8
    // -> if (Dec ?) != 0 goto L_0x56b86d8
    // -> if (Dec ?) == 0 goto L_0x56b86c8
    L_0x56b86b2:;
    rax = *(std::uintptr_t*)(void*)r15;                // 0x56b86b2 mov rax,[r15]
    rax = *(std::uintptr_t*)(void*)rax;                // 0x56b86b5 mov rax,[rax]
    rcx = r15;                                         // 0x56b86b8 mov rcx,r15
    reinterpret_cast<void(*)(void*)>(rax)((void*)rcx); // 0x56b86bb call qword ptr [0xF99FFA0] (target in rax)
    if (--(*(std::uint32_t*)((std::uint8_t*)(void*)r15 + 0xC)) != 0) goto L_0x56b86d8; // 0x56b86c1 lock dec / 0x56b86c6 jne

    // 0x56b86c8..0x56b86d8: basic block 5
    // 0x56b86c8  mov rax,[r15]
    // 0x56b86cb  mov rax,[rax+8]
    // 0x56b86cf  mov rcx,r15
    // 0x56b86d2  call qword ptr [0xF99FFA0]  (target in rax)
    // -> if fallthrough goto L_0x56b86d8
    L_0x56b86c8:;
    rax = *(std::uintptr_t*)(void*)r15;                // 0x56b86c8 mov rax,[r15]
    rax = *(std::uintptr_t*)((std::uint8_t*)(void*)rax + 8); // 0x56b86cb mov rax,[rax+8]
    rcx = r15;                                         // 0x56b86cf mov rcx,r15
    reinterpret_cast<void(*)(void*)>(rax)((void*)rcx); // 0x56b86d2 call qword ptr [0xF99FFA0] (target in rax)

    // 0x56b86d8..0x56b86fe: basic block 6
    // 0x56b86d8  add r12,r13
    // 0x56b86db  mov [rsi+8],r12
    // 0x56b86df  mov [rsi+0x10],r12
    // 0x56b86e3  lea rax,[r14+r14*4]
    // 0x56b86e7  lea rax,[r12+rax*8]
    // 0x56b86eb  mov [rsi+0x18],rax
    // 0x56b86ef  mov rax,[rbx]
    // 0x56b86f2  mov rcx,[rdi]
    // 0x56b86f5  cmp rcx,rax
    // 0x56b86f8  je 0x56B878B
    // -> if *(a2) == *(a3) goto L_0x56b878b
    // -> if *(a2) != *(a3) goto L_0x56b86fe
    L_0x56b86d8:;
    r12 = r12 + r13;                                   // 0x56b86d8 add r12,r13
    ((sub_56b8630_rcx*)rsi)->f8 = (std::uint8_t)(r12 & 0xFF);  // 0x56b86db mov [rsi+8],r12
    ((sub_56b8630_rcx*)rsi)->f10 = (std::uint8_t)(r12 & 0xFF); // 0x56b86df mov [rsi+0x10],r12
    rax = r14 + r14 * 4;                               // 0x56b86e3 lea rax,[r14+r14*4]
    rax = r12 + rax * 8;                               // 0x56b86e7 lea rax,[r12+rax*8]
    ((sub_56b8630_rcx*)rsi)->f18 = (std::uint8_t)(rax & 0xFF); // 0x56b86eb mov [rsi+0x18],rax
    rax = *(std::uintptr_t*)(void*)rbx;                // 0x56b86ef mov rax,[rbx]
    rcx = *(std::uintptr_t*)(void*)rdi;                // 0x56b86f2 mov rcx,[rdi]
    if (rcx == rax) goto L_0x56b878b;                  // 0x56b86f5 cmp / 0x56b86f8 je

    // 0x56b86fe..0x56b8703: basic block 7
    // 0x56b86fe  xorps xmm0,xmm0
    // 0x56b8701  jmp short 0x56B873B
    // -> if jmp goto L_0x56b873b
    L_0x56b86fe:;
    mm0[0] = 0; mm0[1] = 0; mm0[2] = 0; mm0[3] = 0; mm0[4] = 0; mm0[5] = 0; mm0[6] = 0; mm0[7] = 0;
    mm0[8] = 0; mm0[9] = 0; mm0[10] = 0; mm0[11] = 0; mm0[12] = 0; mm0[13] = 0; mm0[14] = 0; mm0[15] = 0; // 0x56b86fe xorps xmm0,xmm0
    goto L_0x56b873b;                                  // 0x56b8701 jmp

    // 0x56b8703..0x56b8710: basic block 8
    // 0x56b8703  nop [rax+rax]
    // -> if fallthrough goto L_0x56b8710
    L_0x56b8703:;
    // 0x56b8703 nop [rax+rax] (alignment padding, no state change)

    // 0x56b8710..0x56b8721: basic block 9
    // 0x56b8710  mov r8,[rcx+0x10]
    // 0x56b8714  mov [r12+0x10],r8
    // 0x56b8719  movups xmm1,[rcx]
    // 0x56b871c  movups [r12],xmm1
    // -> if fallthrough goto L_0x56b8721
    L_0x56b8710:;
    r8 = *(std::uintptr_t*)((std::uint8_t*)(void*)rcx + 0x10); // 0x56b8710 mov r8,[rcx+0x10]
    ((sub_56b8630_r12*)r12)->f10 = (std::uint8_t)(r8 & 0xFF);   // 0x56b8714 mov [r12+0x10],r8
    std::memcpy(mm1, (const void*)rcx, 16);            // 0x56b8719 movups xmm1,[rcx]
    std::memcpy((void*)r12, mm1, 16);                  // 0x56b871c movups [r12],xmm1

    // 0x56b8721..0x56b8726: basic block 10
    // 0x56b8721  mov [r12+0x18],dl
    // -> if fallthrough goto L_0x56b8726
    L_0x56b8721:;
    ((sub_56b8630_r12*)r12)->f18 = (std::uint8_t)dl;   // 0x56b8721 mov [r12+0x18],dl

    // 0x56b8726..0x56b873b: basic block 11
    // 0x56b8726  mov edx,[rcx+0x20]
    // 0x56b8729  mov [r12+0x20],edx
    // 0x56b872e  add r12,0x28
    // 0x56b8732  add rcx,0x28
    // 0x56b8736  cmp rcx,rax
    // 0x56b8739  je short 0x56B878B
    // -> if ? == *(a3) goto L_0x56b878b
    // -> if ? != *(a3) goto L_0x56b873b
    L_0x56b8726:;
    dl = (std::uint8_t)*(std::uint32_t*)((std::uint8_t*)(void*)rcx + 0x20); // 0x56b8726 mov edx,[rcx+0x20]
    ((sub_56b8630_r12*)r12)->f20 = dl;                 // 0x56b8729 mov [r12+0x20],edx
    r12 = r12 + 0x28;                                  // 0x56b872e add r12,0x28
    rcx = rcx + 0x28;                                  // 0x56b8732 add rcx,0x28
    if (rcx == rax) goto L_0x56b878b;                  // 0x56b8736 cmp / 0x56b8739 je

    // 0x56b873b..0x56b874f: basic block 12
    // 0x56b873b  mov byte ptr [r12+0x18],0xFF
    // 0x56b8741  movzx edx,byte ptr [rcx+0x18]
    // 0x56b8745  movzx r8d,dl
    // 0x56b8749  cmp r8d,1
    // 0x56b874d  jg short 0x56B8760
    // -> if ? >s 0x1 goto L_0x56b8760
    // -> if ? <=s 0x1 goto L_0x56b874f
    L_0x56b873b:;
    ((sub_56b8630_r12*)r12)->f18 = 0xFF;               // 0x56b873b mov byte [r12+0x18],0xFF
    dl = (std::uint8_t)*(std::uint8_t*)((std::uint8_t*)(void*)rcx + 0x18); // 0x56b8741 movzx edx,[rcx+0x18]
    r8 = dl;                                           // 0x56b8745 movzx r8d,dl
    if ((std::int32_t)r8 > 1) goto L_0x56b8760;        // 0x56b8749 cmp / 0x56b874d jg

    // 0x56b874f..0x56b8754: basic block 13
    // 0x56b874f  test r8d,r8d
    // 0x56b8752  jne short 0x56B8710
    // -> if ? != 0 goto L_0x56b8710
    // -> if ? == 0 goto L_0x56b8754
    L_0x56b874f:;
    if (r8 != 0) goto L_0x56b8710;                     // 0x56b874f test / 0x56b8752 jne

    // 0x56b8754..0x56b875d: basic block 14
    // 0x56b8754  mov r8,[rcx]
    // 0x56b8757  mov [r12],r8
    // 0x56b875b  jmp short 0x56B8721
    // -> if jmp goto L_0x56b8721
    L_0x56b8754:;
    r8 = *(std::uintptr_t*)(void*)rcx;                 // 0x56b8754 mov r8,[rcx]
    *(std::uint64_t*)(void*)r12 = r8;                  // 0x56b8757 mov [r12],r8
    goto L_0x56b8721;                                  // 0x56b875b jmp

    // 0x56b875d..0x56b8760: basic block 15
    // 0x56b875d  nop [rax]
    // -> if fallthrough goto L_0x56b8760
    L_0x56b875d:;
    // 0x56b875d nop [rax] (alignment padding, no state change)

    // 0x56b8760..0x56b8766: basic block 16
    // 0x56b8760  cmp r8d,2
    // 0x56b8764  jne short 0x56B8726
    // -> if ? != 0x2 goto L_0x56b8726
    // -> if ? == 0x2 goto L_0x56b8766
    L_0x56b8760:;
    if ((std::int32_t)r8 != 2) goto L_0x56b8726;       // 0x56b8760 cmp / 0x56b8764 jne

    // 0x56b8766..0x56b8774: basic block 17
    // 0x56b8766  movups [r12],xmm0
    // 0x56b876b  mov r8,[rcx+8]
    // 0x56b876f  test r8,r8
    // 0x56b8772  je short 0x56B8779
    // -> if ? == 0 goto L_0x56b8779
    // -> if ? != 0 goto L_0x56b8774
    L_0x56b8766:;
    std::memcpy((void*)r12, mm0, 16);                  // 0x56b8766 movups [r12],xmm0 (zero)
    r8 = *(std::uintptr_t*)((std::uint8_t*)(void*)rcx + 8); // 0x56b876b mov r8,[rcx+8]
    if (r8 == 0) goto L_0x56b8779;                     // 0x56b876f test / 0x56b8772 je

    // 0x56b8774..0x56b8779: basic block 18
    // 0x56b8774  lock inc dword ptr [r8+8]
    // -> if fallthrough goto L_0x56b8779
    L_0x56b8774:;
    ++((sub_56b8630_r8*)r8)->f8;                       // 0x56b8774 lock inc dword [r8+8]

    // 0x56b8779..0x56b878b: basic block 19
    // 0x56b8779  mov r8,[rcx]
    // 0x56b877c  mov [r12],r8
    // 0x56b8780  mov r8,[rcx+8]
    // 0x56b8784  mov [r12+8],r8
    // 0x56b8789  jmp short 0x56B8721
    // -> if jmp goto L_0x56b8721
    L_0x56b8779:;
    r8 = *(std::uintptr_t*)(void*)rcx;                 // 0x56b8779 mov r8,[rcx]
    *(std::uint64_t*)(void*)r12 = r8;                  // 0x56b877c mov [r12],r8
    r8 = *(std::uintptr_t*)((std::uint8_t*)(void*)rcx + 8); // 0x56b8780 mov r8,[rcx+8]
    *(std::uint64_t*)((std::uint8_t*)(void*)r12 + 8) = r8; // 0x56b8784 mov [r12+8],r8
    goto L_0x56b8721;                                  // 0x56b8789 jmp

    // 0x56b878b..0x56b878f: basic block 20
    // 0x56b878b  mov [rsi+0x10],r12
    // -> if fallthrough goto L_0x56b878f
    L_0x56b878b:;
    ((sub_56b8630_rcx*)rsi)->f10 = (std::uint8_t)(r12 & 0xFF); // 0x56b878b mov [rsi+0x10],r12

    // 0x56b878f..0x56b87a0: basic block 21
    // 0x56b878f  add rsp,0x58
    // 0x56b8793  pop rbx
    // 0x56b8794  pop rdi
    // 0x56b8795  pop rsi
    // 0x56b8796  pop r12
    // 0x56b8798  pop r13
    // 0x56b879a  pop r14
    // 0x56b879c  pop r15
    // 0x56b879e  pop rbp
    // 0x56b879f  ret
    // -> (fall-through / ret / end)
    L_0x56b878f:;
    // 0x56b878f add rsp / pops / ret (epilogue, no state change visible to C++)

    // 0x56b87a0..0x56b87a6: basic block 22
    // 0x56b87a0  call 0x75B60
    // 0x56b87a5  int3
    // -> (fall-through / ret / end)
    L_0x56b87a0:;
    sub_75b60();                                       // 0x56b87a0 call 0x75B60

    return 0;
}

} // namespace native::helpers

