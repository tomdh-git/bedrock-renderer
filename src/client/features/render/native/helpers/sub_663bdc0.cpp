// LIFT 0x663bdc0 size 0x176 1.26.62.01 sub_663bdc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663bdc0.h"


namespace native {

// sub_e935700 (0xe935700): tail jump to sub_392960. Single input argument in RCX,
// result in RAX. The lifted body ignores the returned value.
void* sub_e935700(void* a0);

} // namespace native

namespace native::helpers {

static_assert(offsetof(sub_663bdc0_rcx, f18) == 0x18, "sub_663bdc0 rcx layout");
static_assert(offsetof(sub_663bdc0_rbx, f8) == 0x8, "sub_663bdc0 rbx layout");

LIFT_FN(sub_663bdc0, "sub_663bdc0", 0x663bdc0, sub_663bdc0, nullptr);

// Verbatim call instructions from the disassembly of [0x663bdc0, 0x663bf36) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663be11  call qword ptr [0xF99FFA0]
0x663be27  call qword ptr [0xF99FFA0]
0x663be61  call 0xE935700
0x663beb1  call qword ptr [0xF99FFA0]
0x663bec7  call qword ptr [0xF99FFA0]
0x663befd  call 0xE935700
0x663bf2f  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_663bdc0(void* self) {
    sub_663bdc0_rcx* a0 = reinterpret_cast<sub_663bdc0_rcx*>(self);

    void* rdi = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    void* rbx = nullptr;
    uintptr_t rdx = 0;
    uintptr_t rax = 0;
    sub_663bdc0_rbx* rbxs = nullptr;
    void** vt = nullptr;
    sub_663bdc0_rsp rsp_state;

    // 0x663bdc0..0x663bddb: block 0
    rdi = a0->f18;                       // mov rdi,[rcx+0x18]
    if (rdi == nullptr) goto L_0x663be75;  // je 0x663BE75

    // 0x663bddb..0x663bde8: block 1
    L_0x663bddb:;
    r15 = a0->f20;                       // mov r15,[rsi+0x20]
    if (rdi != r15) goto L_0x663bdf9;    // jne short 0x663BDF9
    goto L_0x663be32;                    // jmp short 0x663BE32

    // 0x663bdf0..0x663bdf9: block 4 (loop increment)
    L_0x663bdf0:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x10);  // add rdi,0x10
    if (rdi == r15) goto L_0x663be2f;    // je short 0x663BE2F

    // 0x663bdf9..0x663be02: block 5
    L_0x663bdf9:;
    rbx = reinterpret_cast<sub_663bdc0_rdi*>(rdi)->f8;   // mov rbx,[rdi+8]
    if (rbx == nullptr) goto L_0x663bdf0;    // je short 0x663BDF0

    // 0x663be02..0x663be08: block 6
    L_0x663be02:;
    rbxs = reinterpret_cast<sub_663bdc0_rbx*>(rbx);
    if (--rbxs->f8 != 0) goto L_0x663bdf0;   // lock dec [rbx+8] + jne

    // 0x663be08..0x663be1d: block 7
    vt = reinterpret_cast<void**>(rbxs->f0);          // mov rax,[rbx]; mov rax,[rax]
    reinterpret_cast<void(*)(void*)>(vt[0])(rbx);     // mov rcx,rbx; call slot 0
    if (--rbxs->fc != 0) goto L_0x663bdf0;            // lock dec [rbx+0xC] + jne

    // 0x663be1d..0x663be2f: block 8
    reinterpret_cast<void(*)(void*)>(vt[1])(rbx);     // mov rax,[rax+8]; call slot 1
    goto L_0x663bdf0;

    // 0x663be2f..0x663be32: block 9
    L_0x663be2f:;
    rdi = a0->f18;                                    // mov rdi,[r14]

    // 0x663be32..0x663be42: block 10
    L_0x663be32:;
    rdx = reinterpret_cast<uintptr_t>(a0->f28) - reinterpret_cast<uintptr_t>(rdi);  // sub rdx,rdi
    if (rdx < 0x1000ULL) goto L_0x663be5e;              // jb short 0x663BE5E

    // 0x663be42..0x663be57: block 11
    L_0x663be42:;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rdi) - 8);  // mov rax,[rdi-8]
    {
        uintptr_t rdi_adj = reinterpret_cast<uintptr_t>(rdi) - 8;   // add rdi,0xFFFFFFFFFFFFFFF8
        rdi_adj = rdi_adj - rax;                                    // sub rdi,rax
        if (rdi_adj >= 0x20ULL) goto L_0x663bf1c;                   // jae 0x663BF1C
    }

    // 0x663be57..0x663be5e: block 12
    L_0x663be57:;
    rdx = rdx + 0x27;                              // add rdx,0x27
    rdi = reinterpret_cast<void*>(rax);            // mov rdi,rax

    // 0x663be5e..0x663be75: block 13
    L_0x663be5e:;
    native::sub_e935700(rdi);                      // mov rcx,rdi; call 0xE935700
    a0->f18 = nullptr;                             // movups [r14],xmm0 (f18)
    a0->f20 = nullptr;                             // movups [r14],xmm0 (f20)
    a0->f28 = nullptr;                             // mov qword ptr [r14+0x10],0

    // 0x663be75..0x663be81: block 14
    L_0x663be75:;
    rdi = a0->f0;                                  // mov rdi,[rsi]
    if (rdi == nullptr) goto L_0x663bf10;          // je 0x663BF10

    // 0x663be81..0x663be8a: block 15
    r14 = a0->f8;                                  // mov r14,[rsi+8]
    if (rdi != r14) goto L_0x663be99;              // jne short 0x663BE99
    goto L_0x663bed2;                              // jmp short 0x663BED2

    // 0x663be90..0x663be99: block 18 (loop increment)
    L_0x663be90:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x10);  // add rdi,0x10
    if (rdi == r14) goto L_0x663becf;              // je short 0x663BECF

    // 0x663be99..0x663bea2: block 19
    L_0x663be99:;
    rbx = reinterpret_cast<sub_663bdc0_rdi*>(rdi)->f8;   // mov rbx,[rdi+8]
    if (rbx == nullptr) goto L_0x663be90;    // je short 0x663BE90

    // 0x663bea2..0x663bea8: block 20
    L_0x663bea2:;
    rbxs = reinterpret_cast<sub_663bdc0_rbx*>(rbx);
    if (--rbxs->f8 != 0) goto L_0x663be90;   // lock dec [rbx+8] + jne

    // 0x663bea8..0x663bebd: block 21
    vt = reinterpret_cast<void**>(rbxs->f0);          // mov rax,[rbx]; mov rax,[rax]
    reinterpret_cast<void(*)(void*)>(vt[0])(rbx);     // mov rcx,rbx; call slot 0
    if (--rbxs->fc != 0) goto L_0x663be90;            // lock dec [rbx+0xC] + jne

    // 0x663bebd..0x663becf: block 22
    reinterpret_cast<void(*)(void*)>(vt[1])(rbx);     // mov rax,[rax+8]; call slot 1
    goto L_0x663be90;

    // 0x663becf..0x663bed2: block 23
    L_0x663becf:;
    rdi = a0->f0;                                     // mov rdi,[rsi]

    // 0x663bed2..0x663bee2: block 24
    L_0x663bed2:;
    rdx = reinterpret_cast<uintptr_t>(a0->f10) - reinterpret_cast<uintptr_t>(rdi);  // sub rdx,rdi
    if (rdx < 0x1000ULL) goto L_0x663befa;              // jb short 0x663BEFA

    // 0x663bee2..0x663bef3: block 25
    L_0x663bee2:;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rdi) - 8);  // mov rax,[rdi-8]
    {
        uintptr_t rdi_adj = reinterpret_cast<uintptr_t>(rdi) - 8;   // add rdi,0xFFFFFFFFFFFFFFF8
        rdi_adj = rdi_adj - rax;                                    // sub rdi,rax
        if (rdi_adj >= 0x20ULL) goto L_0x663bf1c;                   // jae short 0x663BF1C
    }

    // 0x663bef3..0x663befa: block 26
    L_0x663bef3:;
    rdx = rdx + 0x27;                              // add rdx,0x27
    rdi = reinterpret_cast<void*>(rax);            // mov rdi,rax

    // 0x663befa..0x663bf10: block 27
    L_0x663befa:;
    native::sub_e935700(rdi);                      // mov rcx,rdi; call 0xE935700
    a0->f0 = nullptr;                                    // movups [rsi],xmm0
    a0->f8 = nullptr;
    a0->f10 = nullptr;                                   // mov qword ptr [rsi+0x10],0

    // 0x663bf10..0x663bf1c: block 28 (epilogue)
    L_0x663bf10:;
    return 0;                                      // add rsp,0x30; pop...; ret (rax == 0)

    // 0x663bf1c..0x663bf36: block 29 (corruption / debug-break path)
    L_0x663bf1c:;
    rsp_state.f20 = 0;                             // mov qword ptr [rsp+0x20],0
    using SlotFn = uintptr_t(__cdecl*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    SlotFn fail = reinterpret_cast<SlotFn>(native::gameData<uintptr_t>(0xF9A8C78));
    fail(0, 0, 0, 0);                              // xor ecx,edx,r8d,r9d; call qword ptr [0xF9A8C78]
    __assume(0);                                   // int3 follows (noreturn debug path)
}

} // namespace native::helpers
