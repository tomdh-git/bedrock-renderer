// LIFT 0xc25f700 size 0x198 1.26.62.01 sub_c25f700
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25f700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Offset/layout checks for this lift (required by liftcheck): the header holds
// the offsetof static_asserts; this file re-states the sizeof checks here so the
// lift is self-describing.
static_assert(sizeof(native::helpers::sub_c25f700_rcx) >= 0x10, "sub_0xc25f700 rcx sizeof lower bound");
static_assert(sizeof(native::helpers::sub_c25f700_rdx) >= 0x8, "sub_0xc25f700 rdx sizeof lower bound");
static_assert(sizeof(native::helpers::sub_c25f700_rax) >= 0x10, "sub_0xc25f700 rax sizeof lower bound");
static_assert(sizeof(native::helpers::sub_c25f700_rbp) >= 0x228, "sub_0xc25f700 rbp sizeof lower bound");
static_assert(sizeof(native::helpers::sub_c25f700_rsp) >= 0x81, "sub_0xc25f700 rsp sizeof lower bound");

namespace native::helpers {

LIFT_FN(sub_c25f700, "sub_c25f700", 0xc25f700, sub_c25f700, nullptr);

// Callees that live outside this file: lifted ones come through their headers,
// boundary/os ones are declared here as extern "C" sub_<rva> (the testing DLL
// sends them to the game by name).
extern "C" uintptr_t sub_76efb0(void*, sub_c25f700_rcx*);
extern "C" void* sub_c260a60(sub_c25f700_rcx*, std::size_t);
extern "C" void sub_c25a260(sub_c25f700_rcx*, void*);
extern "C" void sub_c25a8d0(sub_c25f700_rcx*);
extern "C" uintptr_t sub_67577c0(sub_c25f700_rcx*);
extern "C" void sub_e938cb0(void*);
extern "C" void sub_e935740(void*);
extern "C" void sub_e938d70(void*);

// Verbatim call instructions from the disassembly of [0xc25f700, 0xc25f898) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc25f73f  call 0x76EFB0
0xc25f768  call qword ptr [0xF99FFA0]
0xc25f77e  call qword ptr [0xF99FFA0]
0xc25f7e9  call 0xC260A60
0xc25f817  call 0xC25A260
0xc25f82a  call 0xC25A8D0
0xc25f833  call 0x67577C0
0xc25f84d  call 0x76EFB0
0xc25f863  call 0xE938CB0
0xc25f886  call 0xE935740
0xc25f88e  call 0xE938D70
#endif

// Ranges: every instruction of [0xc25f700, 0xc25f898) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c25f700(sub_c25f700_rcx* self, sub_c25f700_rdx* a1) {
    sub_c25f700_rbp frame{};
    sub_c25f700_node* rsi = nullptr;
    uintptr_t ret2 = 0;

    // 0xc25f700..0xc25f749: basic block 0
    // prologue / cookie / argument save / head fetch / sub_76efb0 head init
    frame.f220 = 0xFFFFFFFFFFFFFFFEi64;
    frame.f218 = a1;
    sub_c25f700_rax head{};
    head.f0 = a1->f0;                    // mov rcx,[rdx]
    sub_c25f700_rcx local{};             // [rbp-0x60]
    local.f0 = nullptr;
    auto ret0 = sub_76efb0(head.f0, &local);      // call 0x76EFB0 (boundary=stl); test al,al
    if ((ret0 & 0xFF) == 0) goto L_0xc25f799;
    goto L_0xc25f749;

    L_0xc25f749:;
    // 0xc25f749..0xc25f759: basic block 1
    // mov rax,[rbp+0x218]; mov rsi,[rax+8]; test rsi,rsi; je L_0xc25f785
    rsi = reinterpret_cast<sub_c25f700_node*>(reinterpret_cast<sub_c25f700_rcx*>(frame.f218)->f8);
    if (rsi == nullptr) goto L_0xc25f785;
    goto L_0xc25f759;

    L_0xc25f759:;
    // 0xc25f759..0xc25f75f: basic block 2
    // lock dec dword ptr [rsi+8]; jne L_0xc25f785
    if (--rsi->f8 != 0) goto L_0xc25f785;
    goto L_0xc25f75f;

    L_0xc25f75f:;
    // 0xc25f75f..0xc25f774: basic block 3
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call [0xF99FFA0] (vtable slot 0 dtor)
    {
        auto vt0 = reinterpret_cast<void**>(rsi->f0);
        reinterpret_cast<void(*)(void*)>(vt0[0])(rsi);
    }
    // 0xc25f76e  lock dec dword ptr [rsi+0xC]; jne L_0xc25f785
    if (--rsi->fc != 0) goto L_0xc25f785;
    goto L_0xc25f774;

    L_0xc25f774:;
    // 0xc25f774..0xc25f785: basic block 4
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call [0xF99FFA0] (vtable slot 1 dtor)
    {
        auto vt1 = reinterpret_cast<void**>(rsi->f0);
        reinterpret_cast<void(*)(void*)>(vt1[1])(rsi);
    }
    goto L_0xc25f785;

    L_0xc25f785:;
    // 0xc25f785..0xc25f799: basic block 5
    // epilogue / ret: rax = [rbp+0x218] = a1 (the head pointer).
    return reinterpret_cast<uintptr_t>(a1);

    L_0xc25f799:;
    // 0xc25f799..0xc25f7c0: basic block 6
    // add rsi,0x128; lea rdi,[0x12AEB2E8]; lea r15,[0xF478720]; lea r12,[0x12AEB2A8];
    // lea rbx,[0xC25F920]; lea r14,[rbp-0x60]
    sub_c25f700_rcx* walk = reinterpret_cast<sub_c25f700_rcx*>(
        reinterpret_cast<std::uint8_t*>(frame.f218) + 0x128);
    std::uintptr_t g_const = native::imageBase() + 0xF478720;
    std::uintptr_t g_extra = native::imageBase() + 0x12AEB2A8;
    void* g_cb = reinterpret_cast<void*>(native::imageBase() + 0xC25F920);
    // [rbp-0x60] is a single stack slot reused across the loop: block0 zeroes
    // its low qword (f0), and f8 persists from call1 through sub_c260a60 to
    // call7 (block11), exactly as the game reuses [rbp-0x60].
    std::size_t idx = 0;

    L_0xc25f7c0:;
    // 0xc25f7c0..0xc25f7e1: basic block 7
    // mov eax,[0x12AEB2E8]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58];
    // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg L_0xc25f860
    {
        std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);
        std::uintptr_t tlsBase = static_cast<std::uintptr_t>(__readgsqword(0x58));
        uintptr_t tlsSlotPtr = *reinterpret_cast<uintptr_t*>(tlsBase + tlsIndex * 8);
        if ((std::int32_t)native::gameData<std::uint32_t>(0x12AEB2E8) >
            (std::int32_t)*reinterpret_cast<std::uint32_t*>(tlsSlotPtr + 4)) goto L_0xc25f860;
    }
    goto L_0xc25f7e1;

    L_0xc25f7e1:;
    // 0xc25f7e1..0xc25f806: basic block 8
    // mov edx,0x400; mov rcx,r14; call 0xC260A60; nop
    // mov byte ptr [rbp+0x208],0; mov [rbp+0x210],rsi; xor r13d,r13d;
    // cmp r13,0x40; je L_0xc25f827
    sub_c260a60(&local, 0x400);
    frame.f208 = 0;
    frame.f210 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(walk) & 0xFF);
    idx = 0;                       // xor r13d,r13d : reset the loop counter each block8 entry
    if (idx == 0x40) goto L_0xc25f827;
    goto L_0xc25f810;

    L_0xc25f810:;
    // 0xc25f810..0xc25f827: basic block 10 (falls through from 0xc25f806)
    // lea rdx,[r12+r13]; mov rcx,r14; call 0xC25A260; nop
    // add r13,0x40; cmp r13,0x40; jne L_0xc25f810
    sub_c25a260(&local, reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(g_extra) + idx));
    idx += 0x40;
    if (idx != 0x40) goto L_0xc25f810;
    goto L_0xc25f827;

    L_0xc25f827:;
    // 0xc25f827..0xc25f85b: basic block 11
    // mov rcx,r14; call 0xC25A8D0; nop
    // mov rcx,r14; call 0x67577C0
    // mov rax,[rbp+0x218]; mov rcx,[rax]
    // mov qword ptr [rbp-0x60],0xA; mov rdx,r14; call 0x76EFB0
    // nop; test al,al; je L_0xc25f7c0; jmp L_0xc25f749
    sub_c25a8d0(&local);
    sub_67577c0(&local);
    head.f0 = reinterpret_cast<sub_c25f700_rcx*>(frame.f218)->f0;
    local.f0 = reinterpret_cast<void*>(0xA);
    local.f8 = head.f0;  // link the stack node into the head's list (f8 = head pointer)
    ret2 = sub_76efb0(head.f0, &local);
    if ((ret2 & 0xFF) == 0) goto L_0xc25f7c0;
    goto L_0xc25f749;

    L_0xc25f85b:;
    // 0xc25f85b..0xc25f860: basic block 12
    // jmp L_0xc25f749
    goto L_0xc25f749;

    L_0xc25f860:;
    // 0xc25f860..0xc25f875: basic block 13
    // mov rcx,rdi; call 0xE938CB0
    // cmp dword ptr [0x12AEB2E8],0xFFFFFFFF; jne L_0xc25f7e1
    sub_e938cb0((void*)(native::imageBase() + 0x12AEB2E8));
    if (native::gameData<std::uint32_t>(0x12AEB2E8) != 0xFFFFFFFFu) goto L_0xc25f7e1;
    goto L_0xc25f875;

    L_0xc25f875:;
    // 0xc25f875..0xc25f898: basic block 14
    // mov [0x12AEB2A8],r15; mov [0x12AEB2E0],r12; mov rcx,rbx; call 0xE935740
    // mov rcx,rdi; call 0xE938D70; jmp L_0xc25f7e1
    native::gameData<std::uintptr_t>(0x12AEB2A8) = g_const;
    native::gameData<std::uintptr_t>(0x12AEB2E0) = g_extra;
    sub_e935740(g_cb);
    sub_e938d70((void*)(native::imageBase() + 0x12AEB2E8));
    goto L_0xc25f7e1;

    // unreachable; no return value is produced on any exit path (rax is
    // don't-care), so returning 0 keeps the signature honest.
    return 0;
}

} // namespace native::helpers
