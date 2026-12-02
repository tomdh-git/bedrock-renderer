// LIFT 0xbc38340 size 0x1f4 1.26.62.01 sub_bc38340
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc38340.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_7a7870.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/bgfx/sub_bc385e0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Boundary functions outside the lift set, provided by the testing DLL.
extern "C" void* sub_9bc830(std::size_t size);
extern "C" void* sub_9d6d0(void* self, std::size_t size, void* ctx, const void* src);

namespace native::helpers {

LIFT_FN(sub_bc38340, "sub_bc38340", 0xbc38340, sub_bc38340, nullptr);

// Verbatim call instructions from the disassembly of [0xbc38340, 0xbc38534) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc38372  call qword ptr [0xF99FFA0]
0xbc383d2  call 0xBC385E0
0xbc38418  call 0x568C420
0xbc38429  call 0x568CB30
0xbc3846d  call 0x7A7870
0xbc38493  call qword ptr [0xF99FFA0]
0xbc384ad  call qword ptr [0xF99FFA0]
0xbc384d5  call 0x9D6D0
0xbc384f4  call 0xEEC6DE0
0xbc3852a  call 0x9BC830
#endif

// Ranges: every instruction of [0xbc38340, 0xbc38534) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

struct bc38340_pair { void* a; void* b; };
struct bc38340_view { const void* data; std::uint64_t size; };

static_assert(sizeof(sub_bc38340_alloc) >= 0x2c0, "alloc layout");
static_assert(offsetof(sub_bc38340_source, sub2b8) == 0x2b8, "source+0x2b8");

std::uintptr_t sub_bc38340(void* a0_, void* a1_) {
    // 0xbc38340..0xbc38387: basic block 0
    // 0xbc38340  push rbp
    // 0xbc38341  push r15
    // 0xbc38343  push r14
    // 0xbc38345  push rsi
    // 0xbc38346  push rdi
    // 0xbc38347  push rbx
    // 0xbc38348  sub rsp,0x58
    // 0xbc3834c  lea rbp,[rsp+0x50]
    // 0xbc38351  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc38359  mov rsi,rdx
    // 0xbc3835c  mov rbx,rcx
    // 0xbc3835f  mov rcx,[0x1233E1A8]
    // 0xbc38366  mov rax,[rcx]
    // 0xbc38369  mov rax,[rax+8]
    // 0xbc3836d  mov edx,0x2C0
    // 0xbc38372  call qword ptr [0xF99FFA0]
    // 0xbc38378  mov rdi,rax
    // 0xbc3837b  mov r14,rax
    // 0xbc3837e  test rax,rax
    // 0xbc38381  je 0xBC38525
    // -> if ret@bc38372 == 0 goto L_0xbc38525
    // -> if ret@bc38372 != 0 goto L_0xbc38387
    L_0xbc38340:;
    std::uint8_t* rsi = static_cast<std::uint8_t*>(a1_);
    std::uint8_t* rbx = static_cast<std::uint8_t*>(a0_);
    std::uint8_t* r14 = nullptr;
    std::uint8_t* r15 = nullptr;
    std::uint8_t* base = nullptr;
    std::uint64_t rdi = 0, rax = 0, rcx = 0, rdx = 0;
    bc38340_pair holder{nullptr, nullptr};
    bc38340_view view{nullptr, 0};
    {
        void* owner = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(owner);
        using AllocFn = void* (*)(void*, std::size_t);
        rax = reinterpret_cast<std::uint64_t>(
            reinterpret_cast<AllocFn>(vtbl[1])(owner, 0x2C0));
    }
    rdi = rax;
    r14 = reinterpret_cast<std::uint8_t*>(rax);
    if (rax == 0) goto L_0xbc38525;

    // 0xbc38387..0xbc383c0: basic block 1
    // 0xbc38387  lea rdx,[rsi+0x238]
    // 0xbc3838e  lea r9,[rsi+0x20]
    // 0xbc38392  mov rax,0x100000001
    // 0xbc3839c  mov [r14+8],rax
    // 0xbc383a0  lea rax,[0xF0832A0]
    // 0xbc383a7  mov [rbp-8],r14
    // 0xbc383ab  mov [r14],rax
    // 0xbc383ae  add rdi,0x10
    // 0xbc383b2  mov rax,[rsi+0x10]
    // 0xbc383b6  cmp qword ptr [rsi+0x18],0x10
    // 0xbc383bb  mov rcx,rsi
    // 0xbc383be  jb short 0xBC383C3
    // -> if *(a1+0x18) <u 0x10 goto L_0xbc383c3
    // -> if *(a1+0x18) >=u 0x10 goto L_0xbc383c0
    L_0xbc38387:;
    rdx = reinterpret_cast<std::uint64_t>(rsi + 0x238);
    {
        std::uint64_t refs = 0x100000001ULL;
        *reinterpret_cast<std::uint64_t*>(r14 + 8) = refs;
    }
    rax = static_cast<std::uint64_t>(native::imageBase() + 0xF0832A0);
    base = r14;
    *reinterpret_cast<std::uint64_t*>(r14) = rax;
    rdi += 0x10;
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x10);
    rcx = reinterpret_cast<std::uint64_t>(rsi);
    if (*reinterpret_cast<std::uint64_t*>(rsi + 0x18) < 0x10) goto L_0xbc383c3;

    // 0xbc383c0..0xbc383c3: basic block 2
    // 0xbc383c0  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbc383c3
    L_0xbc383c0:;
    rcx = *reinterpret_cast<std::uint64_t*>(rsi);

    // 0xbc383c3..0xbc383ee: basic block 3
    // 0xbc383c3  mov [rbp-0x28],rcx
    // 0xbc383c7  mov [rbp-0x20],rax
    // 0xbc383cb  lea r8,[rbp-0x28]
    // 0xbc383cf  mov rcx,rdi
    // 0xbc383d2  call 0xBC385E0
    // 0xbc383d7  nop
    // 0xbc383d8  mov [rbp-0x18],rdi
    // 0xbc383dc  mov rax,[rbp-8]
    // 0xbc383e0  mov [rbp-0x10],rax
    // 0xbc383e4  mov rdx,[rbx+0x10]
    // 0xbc383e8  cmp rdx,[rbx+0x18]
    // 0xbc383ec  je short 0xBC38465
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0xbc38465
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0xbc383ee
    L_0xbc383c3:;
    view.data = reinterpret_cast<const void*>(rcx);
    view.size = rax;
    native::bgfx::sub_bc385e0(reinterpret_cast<void*>(rdi),
                              reinterpret_cast<void*>(rsi + 0x238),
                              static_cast<void*>(&view),
                              reinterpret_cast<void*>(rsi + 0x20));
    holder.a = reinterpret_cast<void*>(rdi);
    holder.b = base;
    rdx = *reinterpret_cast<std::uint64_t*>(rbx + 0x10);
    if (rdx == *reinterpret_cast<std::uint64_t*>(rbx + 0x18)) goto L_0xbc38465;

    // 0xbc383ee..0xbc383fa: basic block 4
    // 0xbc383ee  mov [rdx],rdi
    // 0xbc383f1  mov [rdx+8],rax
    // 0xbc383f5  add qword ptr [rbx+0x10],0x10
    // -> if fallthrough goto L_0xbc383fa
    L_0xbc383ee:;
    *reinterpret_cast<std::uint64_t*>(rdx) = rdi;
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = reinterpret_cast<std::uint64_t>(base);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x10) += 0x10;

    // 0xbc383fa..0xbc3844b: basic block 5
    // 0xbc383fa  mov byte ptr [rbx+0x60],1
    // 0xbc383fe  mov rax,[rbx+0x10]
    // 0xbc38402  mov rax,[rax-0x10]
    // 0xbc38406  mov [rbx+0x58],rax
    // 0xbc3840a  lea rdx,[rsi+0x2B8]
    // 0xbc38411  mov rcx,rbx
    // 0xbc38414  mov [rbp-8],rbx
    // 0xbc38418  call 0x568C420
    // 0xbc3841d  nop
    // 0xbc3841e  lea rdx,[rsi+0x2A8]
    // 0xbc38425  mov rcx,[rbp-8]
    // 0xbc38429  call 0x568CB30
    // 0xbc3842e  nop
    // 0xbc3842f  lea r15,[rsi+0x278]
    // 0xbc38436  mov rax,[rbp-8]
    // 0xbc3843a  mov r14,[rax+0x58]
    // 0xbc3843e  lea rax,[r14+8]
    // 0xbc38442  cmp rax,r15
    // 0xbc38445  je 0xBC384FD
    // -> if ? == a1+0x278 goto L_0xbc384fd
    // -> if ? != a1+0x278 goto L_0xbc3844b
    L_0xbc383fa:;
    *reinterpret_cast<std::uint8_t*>(rbx + 0x60) = 1;
    rax = *reinterpret_cast<std::uint64_t*>(rbx + 0x10);
    rax = *reinterpret_cast<std::uint64_t*>(rax - 0x10);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x58) = rax;
    base = rbx;
    sub_568c420(static_cast<void*>(rbx), static_cast<void*>(rsi + 0x2B8));
    sub_568cb30(static_cast<void*>(base), static_cast<void*>(rsi + 0x2A8));
    r15 = rsi + 0x278;
    r14 = reinterpret_cast<std::uint8_t*>(
        *reinterpret_cast<std::uint64_t*>(base + 0x58));
    rax = reinterpret_cast<std::uint64_t>(r14 + 8);
    if (rax == reinterpret_cast<std::uint64_t>(r15)) goto L_0xbc384fd;

    // 0xbc3844b..0xbc3845c: basic block 6
    // 0xbc3844b  mov rdi,[rsi+0x290]
    // 0xbc38452  cmp qword ptr [rsi+0x298],0x10
    // 0xbc3845a  jb short 0xBC384B8
    // -> if *(a1+0x298) <u 0x10 goto L_0xbc384b8
    // -> if *(a1+0x298) >=u 0x10 goto L_0xbc3845c
    L_0xbc3844b:;
    rdi = *reinterpret_cast<std::uint64_t*>(rsi + 0x290);
    if (*reinterpret_cast<std::uint64_t*>(rsi + 0x298) < 0x10) goto L_0xbc384b8;

    // 0xbc3845c..0xbc38465: basic block 7
    // 0xbc3845c  mov rsi,[rsi+0x280]
    // 0xbc38463  jmp short 0xBC384BF
    // -> if jmp goto L_0xbc384bf
    L_0xbc3845c:;
    rsi = *reinterpret_cast<std::uint8_t**>(rsi + 0x280);
    goto L_0xbc384bf;

    // 0xbc38465..0xbc38480: basic block 8
    // 0xbc38465  lea rcx,[rbx+8]
    // 0xbc38469  lea r8,[rbp-0x18]
    // 0xbc3846d  call 0x7A7870
    // 0xbc38472  nop
    // 0xbc38473  mov rdi,[rbp-0x10]
    // 0xbc38477  test rdi,rdi
    // 0xbc3847a  je 0xBC383FA
    // -> if ? == 0 goto L_0xbc383fa
    // -> if ? != 0 goto L_0xbc38480
    L_0xbc38465:;
    sub_7a7870(static_cast<void*>(rbx + 8),
               reinterpret_cast<void*>(rdx),
               static_cast<void*>(&holder));
    rdi = reinterpret_cast<std::uint64_t>(holder.b);
    if (rdi == 0) goto L_0xbc383fa;

    // 0xbc38480..0xbc3848a: basic block 9
    // 0xbc38480  lock dec dword ptr [rdi+8]
    // 0xbc38484  jne 0xBC383FA
    // -> if (Dec ?) != 0 goto L_0xbc383fa
    // -> if (Dec ?) == 0 goto L_0xbc3848a
    L_0xbc38480:;
    {
        std::uint32_t* ref = reinterpret_cast<std::uint32_t*>(rdi + 8);
        if (--(*ref) != 0) goto L_0xbc383fa;
    }

    // 0xbc3848a..0xbc384a3: basic block 10
    // 0xbc3848a  mov rax,[rdi]
    // 0xbc3848d  mov rax,[rax]
    // 0xbc38490  mov rcx,rdi
    // 0xbc38493  call qword ptr [0xF99FFA0]
    // 0xbc38499  lock dec dword ptr [rdi+0xC]
    // 0xbc3849d  jne 0xBC383FA
    // -> if (Dec ?) != 0 goto L_0xbc383fa
    // -> if (Dec ?) == 0 goto L_0xbc384a3
    L_0xbc3848a:;
    rax = *reinterpret_cast<std::uint64_t*>(rdi);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    {
        using FreeFn = void (*)(void*);
        reinterpret_cast<FreeFn>(rax)(reinterpret_cast<void*>(rdi));
    }
    {
        std::uint32_t* ref = reinterpret_cast<std::uint32_t*>(rdi + 0xC);
        if (--(*ref) != 0) goto L_0xbc383fa;
    }

    // 0xbc384a3..0xbc384b8: basic block 11
    // 0xbc384a3  mov rax,[rdi]
    // 0xbc384a6  mov rax,[rax+8]
    // 0xbc384aa  mov rcx,rdi
    // 0xbc384ad  call qword ptr [0xF99FFA0]
    // 0xbc384b3  jmp 0xBC383FA
    // -> if jmp goto L_0xbc383fa
    L_0xbc384a3:;
    rax = *reinterpret_cast<std::uint64_t*>(rdi);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    {
        using FreeFn = void (*)(void*);
        reinterpret_cast<FreeFn>(rax)(reinterpret_cast<void*>(rdi));
    }
    goto L_0xbc383fa;

    // 0xbc384b8..0xbc384bf: basic block 12
    // 0xbc384b8  add rsi,0x280
    // -> if fallthrough goto L_0xbc384bf
    L_0xbc384b8:;
    rsi = rsi + 0x280;

    // 0xbc384bf..0xbc384cc: basic block 13
    // 0xbc384bf  lea rbx,[r14+0x10]
    // 0xbc384c3  mov rax,[r14+0x28]
    // 0xbc384c7  cmp rdi,rax
    // 0xbc384ca  jbe short 0xBC384DD
    // -> if *(a1+0x290) <=u ? goto L_0xbc384dd
    // -> if *(a1+0x290) >u ? goto L_0xbc384cc
    L_0xbc384bf:;
    rbx = r14 + 0x10;
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x28);
    if (rdi <= rax) goto L_0xbc384dd;

    // 0xbc384cc..0xbc384dd: basic block 14
    // 0xbc384cc  mov rcx,rbx
    // 0xbc384cf  mov rdx,rdi
    // 0xbc384d2  mov r9,rsi
    // 0xbc384d5  call 0x9D6D0
    // 0xbc384da  nop
    // 0xbc384db  jmp short 0xBC384FD
    // -> if jmp goto L_0xbc384fd
    L_0xbc384cc:;
    sub_9d6d0(reinterpret_cast<void*>(rbx),
              static_cast<std::size_t>(rdi),
              static_cast<void*>(&holder),
              reinterpret_cast<const void*>(rsi));
    goto L_0xbc384fd;

    // 0xbc384dd..0xbc384e3: basic block 15
    // 0xbc384dd  cmp rax,0x10
    // 0xbc384e1  jb short 0xBC384E7
    // -> if ? <u 0x10 goto L_0xbc384e7
    // -> if ? >=u 0x10 goto L_0xbc384e3
    L_0xbc384dd:;
    if (rax < 0x10) goto L_0xbc384e7;

    // 0xbc384e3..0xbc384e7: basic block 16
    // 0xbc384e3  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0xbc384e7
    L_0xbc384e3:;
    rbx = *reinterpret_cast<std::uint8_t**>(r14 + 0x10);

    // 0xbc384e7..0xbc384fd: basic block 17
    // 0xbc384e7  mov [r14+0x20],rdi
    // 0xbc384eb  mov rcx,rbx
    // 0xbc384ee  mov rdx,rsi
    // 0xbc384f1  mov r8,rdi
    // 0xbc384f4  call 0xEEC6DE0
    // 0xbc384f9  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0xbc384fd
    L_0xbc384e7:;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x20) = rdi;
    sub_eec6de0(reinterpret_cast<void*>(rbx),
                reinterpret_cast<const void*>(rsi),
                static_cast<std::size_t>(rdi));
    *reinterpret_cast<std::uint8_t*>(rbx + rdi) = 0;

    // 0xbc384fd..0xbc38525: basic block 18
    // 0xbc384fd  mov rax,[r15]
    // 0xbc38500  mov [r14+8],rax
    // 0xbc38504  mov qword ptr [r14+0x30],0
    // 0xbc3850c  mov rax,[rbp-8]
    // 0xbc38510  mov qword ptr [rax+0x58],0
    // 0xbc38518  add rsp,0x58
    // 0xbc3851c  pop rbx
    // 0xbc3851d  pop rdi
    // 0xbc3851e  pop rsi
    // 0xbc3851f  pop r14
    // 0xbc38521  pop r15
    // 0xbc38523  pop rbp
    // 0xbc38524  ret
    // -> (fall-through / ret / end)
    L_0xbc384fd:;
    rax = *reinterpret_cast<std::uint64_t*>(r15);
    *reinterpret_cast<std::uint64_t*>(r14 + 8) = rax;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(base + 0x58) = 0;
    return reinterpret_cast<std::uintptr_t>(base);

    // 0xbc38525..0xbc38534: basic block 19
    // 0xbc38525  mov ecx,0x2C0
    // 0xbc3852a  call 0x9BC830
    // 0xbc3852f  jmp 0xBC38387
    // -> if jmp goto L_0xbc38387
    L_0xbc38525:;
    sub_9bc830(0x2C0);
    goto L_0xbc38387;
}

} // namespace native::helpers
