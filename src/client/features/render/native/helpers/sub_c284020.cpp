// LIFT 0xc284020 size 0x10b 1.26.62.01 sub_c284020
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c284020.h"
#include "client/features/render/native/helpers/sub_c28bc30.h"

namespace native::helpers {

LIFT_FN(sub_c284020, "sub_c284020", 0xc284020, sub_c284020, nullptr);

// Verbatim call instructions from the disassembly of [0xc284020, 0xc28412b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// 0xc284091 and 0xc2840a7 are control-flow-guard indirect dispatches: the value loaded into RAX
// (from the element's vfptr / vfptr+8) is called. 0xc2840e0 calls sub_e935700.
// 0xc2840f7 calls sub_c28bc30; the function then tail-calls sub_c28b930 (jmp 0xC28B930).
// 0xc284124 calls the data slot 0xF9A8C78 on the corruption path.
// sub_e935700 and sub_c28b930 are outside the lift set and are declared extern "C" in the header;
// no wrapper is invented, the testing DLL resolves the game symbols at runtime.
#if 0
0xc284091  call qword ptr [0xF99FFA0]
0xc2840a7  call qword ptr [0xF99FFA0]
0xc2840e0  call 0xE935700
0xc2840f7  call 0xC28BC30
0xc284124  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc284020, 0xc28412b) is covered by a block range comment
// and/or a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

namespace {
    using release_fn = void* (__cdecl*)(void*);
    using abort_fn = uintptr_t (__cdecl*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
}

// Layout assertion for the `this` object base (rcx): f248 at 0x248, f250 at 0x250, f258 at 0x258.
static_assert(offsetof(sub_c284020_rcx, f248) == 0x248, "sub_c284020 layout rcx+0x248");
static_assert(offsetof(sub_c284020_rcx, f250) == 0x250, "sub_c284020 layout rcx+0x250");
static_assert(offsetof(sub_c284020_rcx, f258) == 0x258, "sub_c284020 layout rcx+0x258");

uintptr_t sub_c284020(void* self) {
    auto* st = reinterpret_cast<sub_c284020_rcx*>(self);

    void* rdi = nullptr;      // element cursor into the range [f248, f250)
    void** r14 = nullptr;     // &st->f248
    uint64_t r15 = 0;         // st->f250 (range end)
    uint64_t rdx = 0;         // scratch
    uint64_t rax = 0;         // scratch

    // 0xc284020..0xc28404c: basic block 0
    // 0xc284020  push rbp
    // 0xc284021  push r15
    // 0xc284023  push r14
    // 0xc284025  push rsi
    // 0xc284026  push rdi
    // 0xc284027  push rbx
    // 0xc284028  sub rsp,0x38
    // 0xc28402c  lea rbp,[rsp+0x30]
    // 0xc284031  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc284039  mov rsi,rcx
    // 0xc28403c  mov rdi,[rcx+0x248]                           ; R a0+0x248
    // 0xc284043  test rdi,rdi
    // 0xc284046  je 0xC2840F4                                  ; -> loc_c2840f4
    // -> if *(a0+0x248) == 0 goto L_0xc2840f4
    rdi = st->f248;
    if (rdi == nullptr) goto L_0xc2840f4;

    // 0xc28404c..0xc28405f: basic block 1
    // 0xc28404c  lea r14,[rsi+0x248]                           ; R a0+0x248
    // 0xc284053  mov r15,[rsi+0x250]                           ; R a0+0x250
    // 0xc28405a  cmp rdi,r15
    // 0xc28405d  jne short 0xC284079                           ; -> loc_c284079
    // 0xc28405f  jmp short 0xC2840B2                           ; -> loc_c2840b2
    // -> if *(a0+0x248) != *(a0+0x250) goto L_0xc284079
    // -> if *(a0+0x248) == *(a0+0x250) goto L_0xc2840b2
    r14 = &st->f248;
    r15 = st->f250;
    if (rdi != reinterpret_cast<void*>(r15)) goto L_0xc284079;
    goto L_0xc2840b2;

    // 0xc28405f..0xc284061: basic block 2
    // 0xc28405f  jmp short 0xC2840B2                           ; -> loc_c2840b2
    // (emitted above as the fallthrough of block 1)

L_0xc284070:
    // 0xc284070..0xc284079: basic block 4
    // 0xc284070  add rdi,0x18
    // 0xc284074  cmp rdi,r15
    // 0xc284077  je short 0xC2840AF                            ; -> loc_c2840af
    // 0xc284061  nop [rax+rax]                                 (dead padding, block 3)
    // -> if rdi == r15 goto L_0xc2840af
    // -> if rdi != r15 goto L_0xc284079
    rdi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x18);
    if (rdi == reinterpret_cast<void*>(r15)) goto L_0xc2840af;
    goto L_0xc284079;

L_0xc284079:
    // 0xc284079..0xc2840af: basic block 5..8 (element release loop body)
    // 0xc284079  mov rbx,[rdi+8]                                ; element object
    // 0xc28407d  test rbx,rbx
    // 0xc284080  je short 0xC284070                            ; -> loc_c284070
    // -> if rbx == 0 goto L_0xc284070
    {
        void* rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 8);
        if (rbx == nullptr) goto L_0xc284070;

        // 0xc284082..0xc284088: basic block 6
        // 0xc284082  lock dec dword ptr [rbx+8]
        // 0xc284086  jne short 0xC284070                       ; -> loc_c284070
        // -> if InterlockedDecrement([rbx+8]) != 0 goto L_0xc284070
        if (::InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(rbx) + 8)) != 0)
            goto L_0xc284070;

        // 0xc284088..0xc28409d: basic block 7
        // 0xc284088  mov rax,[rbx]
        // 0xc28408b  mov rax,[rax]            ; vtable[0]
        // 0xc28408e  mov rcx,rbx
        // 0xc284091  call qword ptr [0xF99FFA0]   ; guard dispatch: call vtable[0](rbx)
        // 0xc284097  lock dec dword ptr [rbx+0xC]
        // 0xc28409b  jne short 0xC284070                       ; -> loc_c284070
        // -> if InterlockedDecrement([rbx+0xC]) != 0 goto L_0xc284070
        {
            auto rax0 = *reinterpret_cast<void**>(rbx);
            auto fn0 = *reinterpret_cast<release_fn*>(rax0);
            fn0(rbx);
            if (::InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(rbx) + 0xC)) != 0)
                goto L_0xc284070;

            // 0xc28409d..0xc2840af: basic block 8
            // 0xc28409d  mov rax,[rbx]
            // 0xc2840a0  mov rax,[rax+8]        ; vtable[1]
            // 0xc2840a4  mov rcx,rbx
            // 0xc2840a7  call qword ptr [0xF99FFA0]   ; guard dispatch: call vtable[1](rbx)
            auto rax1 = *reinterpret_cast<void**>(rbx);
            auto fn1 = *reinterpret_cast<release_fn*>(reinterpret_cast<uint8_t*>(rax1) + 8);
            fn1(rbx);
        }
    }
    goto L_0xc284070;

L_0xc2840af:
    // 0xc2840af..0xc2840b2: basic block 9
    // 0xc2840af  mov rdi,[r14]          ; reset cursor to range start
    // -> fallthrough to L_0xc2840b2
    rdi = *r14;

L_0xc2840b2:
    // 0xc2840b2..0xc2840c5: basic block 10
    // 0xc2840b2  mov rdx,[rsi+0x258]    ; f258
    // 0xc2840b9  sub rdx,rdi
    // 0xc2840bc  cmp rdx,0x1000
    // 0xc2840c3  jb short 0xC2840DD     ; -> loc_c2840dd
    // -> if (f258 - rdi) <u 0x1000 goto L_0xc2840dd
    rdx = st->f258 - reinterpret_cast<uint64_t>(rdi);
    if (rdx < 0x1000) goto L_0xc2840dd;

    // 0xc2840c5..0xc2840d6: basic block 11
    // 0xc2840c5  mov rax,[rdi-8]
    // 0xc2840c9  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xc2840cd  sub rdi,rax
    // 0xc2840d0  cmp rdi,0x20
    // 0xc2840d4  jae short 0xC284111    ; -> loc_c284111
    // -> if (rdi - 8 - *(rdi-8)) >=u 0x20 goto L_0xc284111
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) - 8);
    {
        uint64_t rdi_adj = reinterpret_cast<uint64_t>(rdi) - 8 - rax;
        if (rdi_adj >= 0x20) goto L_0xc284111;
    }

    // 0xc2840d6..0xc2840dd: basic block 12
    // 0xc2840d6  add rdx,0x27
    // 0xc2840da  mov rdi,rax
    // -> fallthrough to L_0xc2840dd
    rdx += 0x27;
    rdi = reinterpret_cast<void*>(rax);
    goto L_0xc2840dd;

L_0xc2840dd:
    // 0xc2840dd..0xc2840f4: basic block 13
    // 0xc2840dd  mov rcx,rdi
    // 0xc2840e0  call 0xE935700         ; -> sub_e935700
    // 0xc2840e5  xorps xmm0,xmm0
    // 0xc2840e8  movups [r14],xmm0      ; zero f248 + f250 (16 bytes)
    // 0xc2840ec  mov qword ptr [r14+0x10],0   ; f258 = 0
    // -> fallthrough to L_0xc2840f4
    sub_e935700(rdi);
    *r14 = nullptr;
    r14[1] = nullptr;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 0x10) = 0;
    goto L_0xc2840f4;

L_0xc2840f4:
    // 0xc2840f4..0xc28410c: basic block 14
    // 0xc2840f4  mov rcx,rsi
    // 0xc2840f7  call 0xC28BC30         ; -> sub_c28bc30 (result discarded)
    // 0xc2840fc  nop
    // 0xc2840fd  mov rcx,rsi
    // 0xc284100  add rsp,0x38
    // 0xc284104  pop rbx
    // 0xc284105  pop rdi
    // 0xc284106  pop rsi
    // 0xc284107  pop r14
    // 0xc284109  pop r15
    // 0xc28410b  pop rbp
    // 0xc28410c  jmp 0xC28B930          ; -> sub_c28b930 (tail call; return value is our return)
    sub_c28bc30(reinterpret_cast<sub_c28bc30_state*>(self));
    return sub_c28b930(self);

L_0xc284111:
    // 0xc284111..0xc28412b: basic block 15 (corruption/abort path)
    // 0xc284111  mov qword ptr [rsp+0x20],0
    // 0xc28411a  xor ecx,ecx
    // 0xc28411c  xor edx,edx
    // 0xc28411e  xor r8d,r8d
    // 0xc284121  xor r9d,r9d
    // 0xc284124  call qword ptr [0xF9A8C78]   ; [data_f9a8c78]
    // 0xc28412a  int3
    // -> fall-through / end
    {
        // [rsp+0x20] = 0 is a dead stack store on this path; all call args are zero.
        abort_fn slot = native::gameData<abort_fn>(0xF9A8C78);
        return slot(0, 0, 0, 0);
    }
}

} // namespace native::helpers
