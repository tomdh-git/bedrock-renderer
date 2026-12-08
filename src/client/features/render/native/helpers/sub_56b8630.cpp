// LIFT 0x56b8630 size 0x176 1.26.62.01 sub_56b8630
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b8630.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::helpers {

LIFT_FN(sub_56b8630, "sub_56b8630", 0x56b8630, sub_56b8630, nullptr);

// Guarded indirect calls: call the value that is in RAX (dest object vtable destructor slot).
extern "C" void sub_75b60();

uintptr_t sub_56b8630(void* self, void* a2, void* a3, void* a4) {
    sub_56b8630_rcx* selfc = (sub_56b8630_rcx*)self;
    sub_56b8630_rdi* rdi = (sub_56b8630_rdi*)a2;
    sub_56b8630_rbx* rbx = (sub_56b8630_rbx*)a3;
    sub_56b8630_frame frame;

    std::uintptr_t r14 = 0, rdi_v = 0, rsi = 0, r15 = 0, rax = 0, rdx = 0, rcx = 0;
    std::uintptr_t r8 = 0, r9 = 0, r12 = 0, r13 = 0;
    std::uint8_t dl = 0;
    std::uint8_t mm0[16];
    std::uint8_t mm1[16];

    // 0x56b8630..0x56b8656: basic block 0
    // 0x56b864d test rdx,rdx ; 0x56b8650 je 0x56B878F
    if (a2 == nullptr) goto L_0x56b878f;

    // 0x56b8656..0x56b866c: basic block 1
    // 0x56b8656 mov r14,rdx ; 0x56b8659 mov rax,0x666666666666667
    // 0x56b8663 cmp rdx,rax ; 0x56b8666 jae 0x56B87A0
    r14 = (std::uintptr_t)a2;
    if (r14 >= (std::uintptr_t)0x666666666666667ULL) { sub_75b60(); return 0; }

    // 0x56b866c..0x56b86ab: basic block 2
    // 0x56b866c mov rbx,r9 ; 0x56b866f mov rdi,r8 ; 0x56b8672 mov rsi,rcx
    // 0x56b8675 lea rax,[r14*8] ; 0x56b867d lea r8,[rax+rax*4]
    // 0x56b8681 mov rax,[rcx] ; 0x56b8684 mov rcx,[rax]
    // 0x56b8687 lea rdx,[rbp-0x30] ; 0x56b868b mov r9d,8
    // 0x56b8691 call 0xA78940
    rdi_v = (std::uintptr_t)(void*)a3;
    rsi = (std::uintptr_t)(void*)self;
    rax = r14 * 8;
    r8 = rax + rax * 4;
    rax = selfc->out_ptr;                // 0x56b8681 mov rax,[rcx]
    rcx = *(std::uintptr_t*)(void*)rax;  // 0x56b8684 mov rcx,[rax]
    rdx = (std::uintptr_t)&frame.out_ptr;
    r9 = 8;
    sub_a78940((void*)rcx, (void*)&frame.out_ptr, (void*)r8, (void*)r9); // 0x56b8691
    r13 = frame.first_qword;             // 0x56b8697 mov r13,[rbp-0x20]
    rax = frame.out_ptr;                 // 0x56b869b mov rax,[rbp-0x30]
    r15 = frame.dest_obj;                // 0x56b869f mov r15,[rbp-0x28]
    r12 = *(std::uintptr_t*)(void*)rax;  // 0x56b86a3 mov r12,[rax]
    if (r15 == 0) goto L_0x56b86d8;

    // 0x56b86ab..0x56b86b2: basic block 3
    // 0x56b86ab lock dec dword ptr [r15+8] ; 0x56b86b0 jne short 0x56B86D8
    L_0x56b86d8:;
    if (--(*(std::uint32_t*)((std::uint8_t*)(void*)r15 + 8)) != 0) goto L_0x56b86d8;

    // 0x56b86b2..0x56b86c8: basic block 4
    // 0x56b86b2 mov rax,[r15] ; 0x56b86b5 mov rax,[rax]
    // 0x56b86b8 mov rcx,r15
    // 0x56b86bb call qword ptr [0xF99FFA0] (target in rax)  -> destructor slot 0
    // 0x56b86c1 lock dec dword ptr [r15+0xC] ; 0x56b86c6 jne short 0x56B86D8
    rax = (std::uintptr_t)(void*)((sub_56b8630_r15*)r15)->vptr[0];
    rcx = r15;
    reinterpret_cast<void(*)(void*)>(rax)((void*)rcx); // 0x56b86bb call target in rax
    if (--(*(std::uint32_t*)((std::uint8_t*)(void*)r15 + 0xC)) != 0) goto L_0x56b86d8;

    // 0x56b86c8..0x56b86d8: basic block 5
    // 0x56b86c8 mov rax,[r15] ; 0x56b86cb mov rax,[rax+8]
    // 0x56b86cf mov rcx,r15
    // 0x56b86d2 call qword ptr [0xF99FFA0] (target in rax) -> destructor slot 1
    rax = (std::uintptr_t)(void*)((sub_56b8630_r15*)r15)->vptr[1];
    rcx = r15;
    reinterpret_cast<void(*)(void*)>(rax)((void*)rcx); // 0x56b86d2 call target in rax

    // 0x56b86d8..0x56b86fe: basic block 6
    // 0x56b86d8 add r12,r13
    r12 = r12 + r13;
    selfc->f8 = (std::uint8_t)(r12 & 0xFF);
    selfc->f10 = (std::uint8_t)(r12 & 0xFF);
    rax = r14 + r14 * 4;
    rax = r12 + rax * 8;
    selfc->f18 = (std::uint8_t)(rax & 0xFF);
    rax = (std::uintptr_t)(void*)rbx->vptr;           // 0x56b86ef mov rax,[rbx]
    rcx = (std::uintptr_t)(void*)rdi->vptr;           // 0x56b86f2 mov rcx,[rdi]
    if (rcx == rax) goto L_0x56b878b;

    // 0x56b86fe..0x56b8703: basic block 7
    // 0x56b86fe xorps xmm0,xmm0 ; 0x56b8701 jmp short 0x56B873B
    std::memset(mm0, 0, 16);
    goto L_0x56b873b;

    // 0x56b8703: nop padding
    L_0x56b8703:;

    // 0x56b8710..0x56b8721: basic block 9
    // 0x56b8710 mov r8,[rcx+0x10] ; 0x56b8714 mov [r12+0x10],r8
    // 0x56b8719 movups xmm1,[rcx] ; 0x56b871c movups [r12],xmm1
    L_0x56b8710:;
    r8 = *(std::uintptr_t*)((std::uint8_t*)(void*)rcx + 0x10);
    ((sub_56b8630_r12*)r12)->f10 = (std::uint8_t)(r8 & 0xFF);
    std::memcpy(mm1, (const void*)rcx, 16);
    std::memcpy((void*)r12, mm1, 16);

    // 0x56b8721..0x56b8726: basic block 10
    // 0x56b8721 mov [r12+0x18],dl
    L_0x56b8721:;
    ((sub_56b8630_r12*)r12)->f18 = dl;

    // 0x56b8726..0x56b873b: basic block 11
    // 0x56b8726 mov edx,[rcx+0x20] ; 0x56b8729 mov [r12+0x20],edx
    // 0x56b872e add r12,0x28 ; 0x56b8732 add rcx,0x28
    // 0x56b8736 cmp rcx,rax ; 0x56b8739 je short 0x56B878B
    L_0x56b8726:;
    dl = *(std::uint8_t*)((std::uint8_t*)(void*)rcx + 0x20);
    ((sub_56b8630_r12*)r12)->f20 = dl;
    r12 = r12 + 0x28;
    rcx = rcx + 0x28;
    if (rcx == rax) goto L_0x56b878b;

    // 0x56b873b..0x56b874f: basic block 12
    // 0x56b873b mov byte ptr [r12+0x18],0xFF
    // 0x56b8741 movzx edx,byte ptr [rcx+0x18]
    // 0x56b8745 movzx r8d,dl ; 0x56b8749 cmp r8d,1 ; 0x56b874d jg short 0x56B8760
    L_0x56b873b:;
    ((sub_56b8630_r12*)r12)->f18 = 0xFF;
    dl = *(std::uint8_t*)((std::uint8_t*)(void*)rcx + 0x18);
    r8 = dl;
    if ((std::int32_t)r8 > 1) goto L_0x56b8760;

    // 0x56b874f..0x56b8754: basic block 13
    // 0x56b874f test r8d,r8d ; 0x56b8752 jne short 0x56B8710
    L_0x56b874f:;
    if (r8 != 0) goto L_0x56b8710;

    // 0x56b8754..0x56b875d: basic block 14
    // 0x56b8754 mov r8,[rcx] ; 0x56b8757 mov [r12],r8 ; 0x56b875b jmp short 0x56B8721
    L_0x56b8754:;
    r8 = *(std::uintptr_t*)(void*)rcx;
    *(std::uint64_t*)(void*)r12 = r8;
    goto L_0x56b8721;

    // 0x56b875d: nop padding
    L_0x56b875d:;

    // 0x56b8760..0x56b8766: basic block 16
    // 0x56b8760 cmp r8d,2 ; 0x56b8764 jne short 0x56B8726
    L_0x56b8760:;
    if ((std::int32_t)r8 != 2) goto L_0x56b8726;

    // 0x56b8766..0x56b8774: basic block 17
    // 0x56b8766 movups [r12],xmm0 ; 0x56b876b mov r8,[rcx+8]
    // 0x56b876f test r8,r8 ; 0x56b8772 je short 0x56B8779
    L_0x56b8766:;
    std::memcpy((void*)r12, mm0, 16);
    r8 = *(std::uintptr_t*)((std::uint8_t*)(void*)rcx + 8);
    if (r8 == 0) goto L_0x56b8779;

    // 0x56b8774..0x56b8779: basic block 18
    // 0x56b8774 lock inc dword ptr [r8+8]
    L_0x56b8774:;
    ++(rdi->refcount);

    // 0x56b8779..0x56b878b: basic block 19
    // 0x56b8779 mov r8,[rcx] ; 0x56b877c mov [r12],r8
    // 0x56b8780 mov r8,[rcx+8] ; 0x56b8784 mov [r12+8],r8
    // 0x56b8789 jmp short 0x56B8721
    L_0x56b8779:;
    r8 = *(std::uintptr_t*)(void*)rcx;
    *(std::uint64_t*)(void*)r12 = r8;
    r8 = *(std::uintptr_t*)((std::uint8_t*)(void*)rcx + 8);
    *(std::uint64_t*)((std::uint8_t*)(void*)r12 + 8) = r8;
    goto L_0x56b8721;

    // 0x56b878b..0x56b878f: basic block 20
    // 0x56b878b mov [rsi+0x10],r12
    L_0x56b878b:;
    selfc->f10 = (std::uint8_t)(r12 & 0xFF);
    goto L_0x56b878f;

    // 0x56b878f: epilogue / ret
    L_0x56b878f:;

    return 0;
}

} // namespace native::helpers
