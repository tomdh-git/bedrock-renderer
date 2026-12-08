// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x665a8b2..0x665c0b2
// Unit U-EX4.66560f0.c03 -- common_tail_3: third common tail section.
// Processes multiple draw-item pools, updates per-pool counters, releases
// shared_ptr references, then jumps to sub_665d124 (next chunk).
// Every absolute address is used through imageBase() + RVA; rbp is the
// rsp+0x80 frame base of 0x66560f0.

#include <cstdint>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66560f0_c03.h"

namespace native {
namespace framebuilder {

#if 0
// --- every call instruction in the chunk range 0x665a8b2..0x665c0b2 ----------
0x665a910  call 0x5ABA5C0
0x665a97e  call 0x675F3B0
0x665a9bd  call qword ptr [0xF99FFA0]
0x665a9fc  call 0x1EF6F90
0x665aa17  call qword ptr [0xF99FFA0]
0x665aa45  call qword ptr [0xF99FFA0]
0x665aa5f  call 0x675FB30
0x665aa7a  call qword ptr [0xF99FFA0]
0x665aaaf  call qword ptr [0xF99FFA0]
0x665aadd  call 0xE869FF0
0x665ab1a  call 0x6760710
0x665ab35  call qword ptr [0xF99FFA0]
0x665ab75  call qword ptr [0xF99FFA0]
0x665ac17  call 0x6760A80
0x665ac32  call qword ptr [0xF99FFA0]
0x665ac67  call qword ptr [0xF99FFA0]
0x665ac97  call 0x6760E60
0x665acb2  call qword ptr [0xF99FFA0]
0x665ace9  call qword ptr [0xF99FFA0]
0x665ad1c  call 0x6760E60
0x665ad37  call qword ptr [0xF99FFA0]
0x665ad6e  call qword ptr [0xF99FFA0]
0x665ad95  call 0xEEC6EC0
0x665adb1  call 0x5ABA6D0
0x665adcc  call qword ptr [0xF99FFA0]
0x665adda  call 0x66A9AD0
0x665ae03  call qword ptr [0xF99FFA0]
0x665ae19  call qword ptr [0xF99FFA0]
0x665ae67  call qword ptr [0xF99FFA0]
0x665ae7d  call qword ptr [0xF99FFA0]
0x665ae9a  call 0x1751590
0x665aee3  call 0xE935700
0x665af36  call 0x5ABA5C0
0x665afa4  call 0x675F3B0
0x665afe3  call qword ptr [0xF99FFA0]
0x665b022  call 0x1EF6F90
0x665b03d  call qword ptr [0xF99FFA0]
0x665b06b  call qword ptr [0xF99FFA0]
0x665b085  call 0x675FB30
0x665b0a0  call qword ptr [0xF99FFA0]
0x665b0d5  call qword ptr [0xF99FFA0]
0x665b103  call 0xE869FF0
0x665b140  call 0x6760710
0x665b15b  call qword ptr [0xF99FFA0]
0x665b19b  call qword ptr [0xF99FFA0]
0x665b23d  call 0x6760A80
0x665b258  call qword ptr [0xF99FFA0]
0x665b28d  call qword ptr [0xF99FFA0]
0x665b2bd  call 0x6760E60
0x665b2d8  call qword ptr [0xF99FFA0]
0x665b30f  call qword ptr [0xF99FFA0]
0x665b33f  call 0x6760E60
0x665b35a  call qword ptr [0xF99FFA0]
0x665b391  call qword ptr [0xF99FFA0]
0x665b3c4  call 0x6760E60
0x665b3df  call qword ptr [0xF99FFA0]
0x665b416  call qword ptr [0xF99FFA0]
0x665b43d  call 0xEEC6EC0
0x665b459  call 0x5ABA6D0
0x665b474  call qword ptr [0xF99FFA0]
0x665b482  call 0x66A9AD0
0x665b4ab  call qword ptr [0xF99FFA0]
0x665b4c1  call qword ptr [0xF99FFA0]
0x665b507  call qword ptr [0xF99FFA0]
0x665b51d  call qword ptr [0xF99FFA0]
0x665b569  call 0xE935700
0x665b589  call qword ptr [0xF99FFA0]
0x665b59f  call qword ptr [0xF99FFA0]
0x665b5e9  call 0xE935700
0x665b785  call 0x673CC80
0x665b7ec  call qword ptr [0xF99FFA0]
0x665b803  call qword ptr [0xF99FFA0]
0x665b832  call 0x66A0F60
0x665bb5e  call 0x5ABA5C0
0x665bbcc  call 0x675F3B0
0x665bc0b  call qword ptr [0xF99FFA0]
0x665bc4a  call 0x1EF6F90
0x665bc65  call qword ptr [0xF99FFA0]
0x665bc93  call qword ptr [0xF99FFA0]
0x665bcad  call 0x675FB30
0x665bcc8  call qword ptr [0xF99FFA0]
0x665bcfd  call qword ptr [0xF99FFA0]
0x665bd2b  call 0xE869FF0
0x665bd68  call 0x6760710
0x665bd83  call qword ptr [0xF99FFA0]
0x665bdc3  call qword ptr [0xF99FFA0]
0x665be1e  call 0x1770A70
0x665be39  call qword ptr [0xF99FFA0]
0x665be6e  call qword ptr [0xF99FFA0]
0x665be9e  call 0x6760E60
0x665beb9  call qword ptr [0xF99FFA0]
0x665bef0  call qword ptr [0xF99FFA0]
0x665bf92  call 0x6760A80
0x665bfad  call qword ptr [0xF99FFA0]
0x665bfe2  call qword ptr [0xF99FFA0]
0x665c015  call 0x6760E60
0x665c030  call qword ptr [0xF99FFA0]
0x665c06d  call qword ptr [0xF99FFA0]
0x665c094  call 0xEEC6EC0
0x665c0b0  call 0x5ABA6D0
#endif

namespace {

uintptr_t imageBase() {
    return reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
}

} // namespace

uintptr_t sub_66560f0_chunk_c03(ChunkState_66560f0_c03& s) {
    const uintptr_t base = imageBase();
    uintptr_t rbp  = s.rbp;
    uintptr_t rbx  = s.rbx;
    uintptr_t rsi  = s.rsi;
    uintptr_t rdi  = s.rdi;
    uintptr_t r12  = s.r12;
    uintptr_t r13  = s.r13;
    uintptr_t r14  = s.r14;
    uintptr_t r15  = s.r15;
    uintptr_t rax  = s.rax;
    uintptr_t rcx  = s.rcx;
    uintptr_t rdx  = s.rdx;
    uintptr_t r8   = s.r8;
    uintptr_t r9   = s.r9;
    uintptr_t r10  = s.r10;
    uintptr_t r11  = s.r11;

    switch (s.pc) {

    // 0x665a8b2..0x665a8ce -- entry: test [rbp+0x4E0], quick free+exit path
    case 0x665a8b2: {
        // 0x665a8b2  mov rcx,[rbp+0x4E0]
        // 0x665a8b9  test rcx,rcx
        // 0x665a8bc  je 0x665AEE8
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x4E0);
        if (rcx == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AEE8;
        }
        // 0x665a8c2  mov rdx,[rbp+0x4F0]
        // 0x665a8c9  jmp 0x665AEBB
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x4F0);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AEBB;
    }

    // 0x665a8ce..0x665a916 -- sequence 1: thread-local pool get + DrawItem push
    case 0x665a8ce: {
        // 0x665a8ce  xor ecx,ecx
        // 0x665a8d0  mov rdx,[rbp+0x508]
        // 0x665a8d7  mov [rbp+0x4A0],rdx
        // 0x665a8de  mov [rbp+0x4A8],rcx
        // 0x665a8e5  mov [rbp+0x4B0],al
        rcx = 0;
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x508);
        *reinterpret_cast<uintptr_t*>(rbp + 0x4A0) = rdx;
        *reinterpret_cast<uintptr_t*>(rbp + 0x4A8) = rcx;
        *reinterpret_cast<uint8_t*>(rbp + 0x4B0) = static_cast<uint8_t>(rax);
        // 0x665a8eb  mov rax,[rbp+0x530]
        // 0x665a8f2  mov [rbp+0x4C8],rax
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x530);
        *reinterpret_cast<uintptr_t*>(rbp + 0x4C8) = rax;
        // 0x665a8f9  movaps xmm0,[rbp+0x520]
        // 0x665a900  movups [rbp+0x4B8],xmm0   (xmm spill, no GPR effect)
        // 0x665a907  mov ecx,0x9D0
        // 0x665a90c  add rcx,[rsi+0x10]
        rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(rsi + 0x10);
        // 0x665a910  call 0x5ABA5C0
        boundary::sub_5aba5c0(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rbp + 0x478), nullptr);
        // 0x665a915  nop
        // 0x665a916  mov rsi,rax
        rsi = rax;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665a916;
    }

    // 0x665a916..0x665a977 -- sequence 1: zero xmm spill + DrawItem pool push +0x780
    case 0x665a916: {
        // 0x665a916  mov rsi,rax   (done on entry)
        // 0x665a919  lea rdx,[rbp+0x478]
        // 0x665a920  xorps xmm0,xmm0
        // 0x665a923  movups [rbp+0x298],xmm0   ... (xmm spills, no GPR effect)
        // 0x665a977  lea rcx,[rax+0x780]
        rcx = rax + 0x780;
        // 0x665a97e  call 0x675F3B0
        boundary::sub_675f3b0(reinterpret_cast<void*>(rcx));
        // 0x665a983  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665a983;
    }

    // 0x665a983..0x665a9c3 -- sequence 1: store 0x1000, compute hash index
    case 0x665a983: {
        // 0x665a984  mov qword ptr [rbp+0x1E0],0x1000
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x1000;
        // 0x665a98f  mov eax,[rsi+0x788]
        // 0x665a995  sub eax,[rsi+0x780]
        // 0x665a99b  shr eax,3
        // 0x665a99e  imul eax,0xFFFF8BA3
        // 0x665a9a4  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x788) -
                *reinterpret_cast<uint32_t*>(rsi + 0x780));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFF8BA3u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x208) = static_cast<uint16_t>(v);
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665a9a6;
    }

    // 0x665a9a6..0x665a9c4 -- sequence 1: TLS cache lookup (sub_eea6040)
    case 0x665a9a6: {
        // 0x665a9ad  mov rcx,[0x1233E1B0]
        // 0x665a9b4  mov rax,[rcx]
        // 0x665a9b7  mov rax,[rax+0x10]
        // 0x665a9bb  mov dl,0x4A
        // 0x665a9bd  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = 0x4A;
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
        // 0x665a9c3  nop
        // 0x665a9c4  mov [rbp+0x540],al
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665a9c4;
    }

    // 0x665a9c4..0x665a9ee -- sequence 1: count-based branch (8A8 vs 8B0)
    case 0x665a9c4: {
        // 0x665a9ca  mov rdx,[rsi+0x8A8]
        // 0x665a9d1  cmp rdx,[rsi+0x8B0]
        // 0x665a9d8  je short 0x665A9EE
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x8A8);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x8B0)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665A9EE;
        }
        // 0x665a9da  movzx eax,word ptr [rbp+0x470]
        // 0x665a9e1  mov [rdx],ax
        // 0x665a9e4  add qword ptr [rsi+0x8A8],2
        // 0x665a9ec  jmp short 0x665AA02
        {
            uint16_t v = *reinterpret_cast<uint16_t*>(rbp + 0x470);
            *reinterpret_cast<uint16_t*>(rdx) = v;
        }
        *reinterpret_cast<uintptr_t*>(rsi + 0x8A8) += 2;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AA02;
    }

    // 0x665A9EE..0x665aa02 -- sequence 1: alternative path (sub_1ef6f90)
    case 0x665A9EE: {
        // 0x665a9ee  lea r8,[rbp+0x470]
        // 0x665a9f5  lea rcx,[rsi+0x8A0]
        // 0x665a9fc  call 0x1EF6F90
        r8 = rbp + 0x470;
        rcx = rsi + 0x8A0;
        boundary::sub_1ef6f90(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(r8));
        // 0x665aa01  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AA02;
    }

    // 0x665AA02..0x665aa1e -- sequence 1: second TLS cache lookup
    case 0x665AA02: {
        // 0x665aa02  mov rcx,[0x1233E1B0]
        // 0x665aa09  mov rax,[rcx]
        // 0x665aa0c  mov rax,[rax+0x10]
        // 0x665aa10  movzx edx,byte ptr [rbp+0x540]
        // 0x665aa17  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665aa1d  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665aa1d;
    }

    // 0x665aa1e..0x665aa64 -- sequence 1: compute u16 index + DrawItem push +0x648
    case 0x665aa1e: {
        // 0x665aa1e  mov eax,[rsi+0x8A8]
        // 0x665aa24  sub eax,[rsi+0x8A0]
        // 0x665aa2a  shr eax,1
        // 0x665aa2c  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x8A8) -
                *reinterpret_cast<uint32_t*>(rsi + 0x8A0));
            v >>= 1;
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x1F0) = static_cast<uint16_t>(v);
        }
        // 0x665aa35..0x665aa4b -- TLS cache lookup (dl=0x4A)
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        // 0x665aa51  lea rdx,[rbp+0x428]
        // 0x665aa58  lea rcx,[rsi+0x648]
        // 0x665aa5f  call 0x675FB30
        rdx = rbp + 0x428;
        rcx = rsi + 0x648;
        boundary::sub_675fb30(reinterpret_cast<void*>(rcx));
        // 0x665aa64  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665aa64;
    }

    // 0x665aa65..0x665aaab6 -- sequence 1: third TLS cache lookup + store al
    case 0x665aa65: {
        // 0x665aa65  mov rcx,[0x1233E1B0]
        // 0x665aa6c  mov rax,[rcx]
        // 0x665aa6f  mov rax,[rax+0x10]
        // 0x665aa73  movzx edx,byte ptr [rbp+0x540]
        // 0x665aa7a  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665aab5  nop
        // 0x665aab6  mov [rbp+0x540],al
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665aab6;
    }

    // 0x665aabc..0x665aadd -- sequence 1: count-based branch (770 vs 778)
    case 0x665aabc: {
        // 0x665aabc  mov rbx,[rsi+0x770]
        // 0x665aac3  cmp rbx,[rsi+0x778]
        // 0x665aaca  je short 0x665AB09
        rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x770);
        if (rbx == *reinterpret_cast<uintptr_t*>(rsi + 0x778)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AB09;
        }
        // 0x665aacc  mov rax,[rbp+0x3A0]
        // 0x665aad3  mov [rbx],rax
        // 0x665aad6  lea rcx,[rbx+8]
        // 0x665aada  mov rdx,rdi
        // 0x665aadd  call 0xE869FF0
        {
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3A0);
            *reinterpret_cast<uintptr_t*>(rbx) = rax;
        }
        rcx = rbx + 8;
        rdx = rdi;
        boundary::sub_e869ff0(reinterpret_cast<void*>(rcx));
        // 0x665aae2  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665aae2;
    }

    // 0x665aae3..0x665ab07 -- sequence 1: store +0x80, zero +0x420, advance pool head
    case 0x665aae3: {
        // 0x665aae3  mov rax,[rbp+0x420]
        // 0x665aaea  mov [rbx+0x80],rax
        // 0x665aaf1  mov qword ptr [rbp+0x420],0
        // 0x665aafc  add qword ptr [rsi+0x770],0x88
        // 0x665ab07  jmp short 0x665AB20
        *reinterpret_cast<uintptr_t*>(rbx + 0x80) =
            *reinterpret_cast<uintptr_t*>(rbp + 0x420);
        *reinterpret_cast<uintptr_t*>(rbp + 0x420) = 0;
        *reinterpret_cast<uintptr_t*>(rsi + 0x770) += 0x88;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AB20;
    }

    // 0x665AB09..0x665ab20 -- sequence 1: alternative path (sub_6760710)
    case 0x665AB09: {
        // 0x665ab09  lea r8,[rbp+0x3A0]
        // 0x665ab10  lea rcx,[rsi+0x768]
        // 0x665ab17  mov rdx,rbx
        // 0x665ab1a  call 0x6760710
        r8 = rbp + 0x3A0;
        rcx = rsi + 0x768;
        rdx = rbx;
        boundary::sub_6760710(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(r8));
        // 0x665ab1f  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ab1f;
    }

    // 0x665AB20..0x665ab65 -- sequence 1: fourth TLS cache lookup + store 0x2003001
    case 0x665AB20: {
        // 0x665ab20  mov rcx,[0x1233E1B0]
        // 0x665ab27  mov rax,[rcx]
        // 0x665ab2a  mov rax,[rax+0x10]
        // 0x665ab2e  movzx edx,byte ptr [rbp+0x540]
        // 0x665ab35  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665ab3b  nop
        // 0x665ab3c  mov qword ptr [rbp+0x1E0],0x2003001
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x2003001;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ab3c;
    }

    // 0x665ab3c..0x665ab97 -- sequence 1: compute u16 index (770 vs 768)
    case 0x665ab3c: {
        // 0x665ab47  mov eax,[rsi+0x770]
        // 0x665ab4d  sub eax,[rsi+0x768]
        // 0x665ab53  shr eax,3
        // 0x665ab56  imul eax,0xFFFFF0F1
        // 0x665ab5c  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x770) -
                *reinterpret_cast<uint32_t*>(rsi + 0x768));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFFF0F1u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x20A) = static_cast<uint16_t>(v);
        }
        // 0x665ab65..0x665abab6 -- fifth TLS cache lookup (dl=0x4A)
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665ab7b  nop
        // 0x665ab7c  mov [rbp+0x540],al
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ab7c;
    }

    // 0x665ab82..0x665abf3 -- sequence 1: count-based branch (758 vs 760) + struct copy
    case 0x665ab82: {
        // 0x665ab82  lea r8,[rbp+0x344]
        // 0x665ab89  mov rdx,[rsi+0x758]
        // 0x665ab90  cmp rdx,[rsi+0x760]
        // 0x665ab97  je short 0x665AC10
        r8 = rbp + 0x344;
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x758);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x760)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AC10;
        }
        // 0x665ab99  mov eax,[r8+0x10]
        // 0x665ab9d  mov [rdx+0x10],eax
        // 0x665aba0  movups xmm0,[r8]
        // 0x665aba4  movups [rdx],xmm0
        {
            *reinterpret_cast<uint32_t*>(rdx + 0x10) =
                *reinterpret_cast<uint32_t*>(r8 + 0x10);
            *reinterpret_cast<__m128i*>(rdx) =
                *reinterpret_cast<__m128i*>(r8);
        }
        // 0x665aba7  movzx eax,byte ptr [rbp+0x358]
        // 0x665abae  mov [rdx+0x14],al
        // 0x665abb1  movss xmm0,[rbp+0x35C] ... (float stores, no GPR effect)
        *reinterpret_cast<uint8_t*>(rdx + 0x14) =
            *reinterpret_cast<uint8_t*>(rbp + 0x358);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665abe5;
    }

    // 0x665abe5..0x665ac0e -- sequence 1: xmm stores + advance pool head +0x58
    case 0x665abe5: {
        // 0x665abe5  movss xmm0,[rbp+0x368]
        // 0x665abe0  movss [rdx+0x24],xmm0   (float store, no GPR effect)
        // 0x665abe5  movups xmm0,[rbp+0x36C]
        // 0x665abec  movups xmm1,[rbp+0x37C]
        // 0x665abf3  movups xmm2,[rbp+0x38B]
        // 0x665abfa  movups [rdx+0x28],xmm0
        // 0x665abfe  movups [rdx+0x38],xmm1
        // 0x665ac02  movups [rdx+0x47],xmm2   (xmm stores, no GPR effect)
        // 0x665ac06  add qword ptr [rsi+0x758],0x58
        // 0x665ac0e  jmp short 0x665AC1D
        *reinterpret_cast<uintptr_t*>(rsi + 0x758) += 0x58;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AC1D;
    }

    // 0x665AC10..0x665ac1d -- sequence 1: alternative path (sub_6760a80)
    case 0x665AC10: {
        // 0x665ac10  lea rcx,[rsi+0x750]
        // 0x665ac17  call 0x6760A80
        rcx = rsi + 0x750;
        boundary::sub_6760a80(reinterpret_cast<void*>(rcx));
        // 0x665ac1c  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ac1c;
    }

    // 0x665AC1D..0x665ac6e -- sequence 1: sixth TLS cache lookup + store 0x2007009
    case 0x665AC1D: {
        // 0x665ac1d  mov rcx,[0x1233E1B0]
        // 0x665ac24  mov rax,[rcx]
        // 0x665ac27  mov rax,[rax+0x10]
        // 0x665ac2b  movzx edx,byte ptr [rbp+0x540]
        // 0x665ac32  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665ac38  nop
        // 0x665ac39  mov eax,[rsi+0x758]
        // 0x665ac3f  sub eax,[rsi+0x750]
        // 0x665ac45  shr eax,3
        // 0x665ac48  imul eax,0xFFFF8BA3
        // 0x665ac4e  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x758) -
                *reinterpret_cast<uint32_t*>(rsi + 0x750));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFF8BA3u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x20C) = static_cast<uint16_t>(v);
        }
        // 0x665ac57..0x665ac6e -- seventh TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ac6e;
    }

    // 0x665ac6e..0x665acd2 -- sequence 1: count-based branch (860 vs 868)
    case 0x665ac6e: {
        // 0x665ac74  mov rdx,[rsi+0x860]
        // 0x665ac7b  cmp rdx,[rsi+0x868]
        // 0x665ac82  je short 0x665AC90
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x860);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x868)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AC90;
        }
        // 0x665ac84  inc rdx
        // 0x665ac87  mov [rsi+0x860],rdx
        // 0x665ac8e  jmp short 0x665AC9D
        *reinterpret_cast<uintptr_t*>(rsi + 0x860) = rdx + 1;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AC9D;
    }

    // 0x665AC90..0x665ac9d -- sequence 1: alternative path (sub_6760e60)
    case 0x665AC90: {
        // 0x665ac90  lea rcx,[rsi+0x858]
        // 0x665ac97  call 0x6760E60
        rcx = rsi + 0x858;
        boundary::sub_6760e60(reinterpret_cast<void*>(rcx));
        // 0x665ac9c  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ac9c;
    }

    // 0x665AC9D..0x665acd9 -- sequence 1: store 0x2007009 + compute u16 (858 vs 860)
    case 0x665AC9D: {
        // 0x665ac9d  mov rcx,[0x1233E1B0]
        // 0x665aca4  mov rax,[rcx]
        // 0x665aca7  mov rax,[rax+0x10]
        // 0x665acab  movzx edx,byte ptr [rbp+0x540]
        // 0x665acb2  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665acb8  nop
        // 0x665acb9  mov qword ptr [rbp+0x1E0],0x2007009
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x2007009;
        // 0x665acc4  mov eax,[rsi+0x858]
        // 0x665acca  not eax
        // 0x665accc  add eax,[rsi+0x860]
        {
            uint32_t v = ~static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x858));
            v += static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x860));
            *reinterpret_cast<uint16_t*>(rbp + 0x1F6) = static_cast<uint16_t>(v);
        }
        // 0x665acd9..0x665acef -- eighth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665acf0;
    }

    // 0x665acf0..0x665ad3e -- sequence 1: count-based branch (2A8 vs 2B0)
    case 0x665acf0: {
        // 0x665acf6  mov rdx,[rsi+0x2A8]
        // 0x665acfd  cmp rdx,[rsi+0x2B0]
        // 0x665ad04  je short 0x665AD12
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x2A8);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x2B0)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AD12;
        }
        // 0x665ad06  inc rdx
        // 0x665ad09  mov [rsi+0x2A8],rdx
        // 0x665ad10  jmp short 0x665AD22
        *reinterpret_cast<uintptr_t*>(rsi + 0x2A8) = rdx + 1;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AD22;
    }

    // 0x665AD12..0x665ad22 -- sequence 1: alternative path (sub_6760e60)
    case 0x665AD12: {
        // 0x665ad12  mov rcx,rsi
        // 0x665ad15  add rcx,0x2A0
        // 0x665ad1c  call 0x6760E60
        rcx = rsi + 0x2A0;
        boundary::sub_6760e60(reinterpret_cast<void*>(rcx));
        // 0x665ad21  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ad21;
    }

    // 0x665AD22..0x665ad75 -- sequence 1: ninth TLS cache lookup + store 0x1E8=1 + compute u16 (2A0 vs 2A8)
    case 0x665AD22: {
        // 0x665ad22  mov rcx,[0x1233E1B0]
        // 0x665ad29  mov rax,[rcx]
        // 0x665ad2c  mov rax,[rax+0x10]
        // 0x665ad30  movzx edx,byte ptr [rbp+0x540]
        // 0x665ad37  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665ad3d  nop
        // 0x665ad3e  mov qword ptr [rbp+0x1E8],1
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E8) = 1;
        // 0x665ad49  mov eax,[rsi+0x2A0]
        // 0x665ad4f  not eax
        // 0x665ad51  add eax,[rsi+0x2A8]
        {
            uint32_t v = ~static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x2A0));
            v += static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x2A8));
            *reinterpret_cast<uint16_t*>(rbp + 0x270) = static_cast<uint16_t>(v);
        }
        // 0x665ad5e..0x665ad75 -- tenth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ad75;
    }

    // 0x665ad75..0x665ad95 -- sequence 1: count-based branch (8 vs 0x10) + pool push
    case 0x665ad75: {
        // 0x665ad7b  mov rax,[rsi+8]
        // 0x665ad7f  cmp rax,[rsi+0x10]
        // 0x665ad83  je short 0x665ADA4
        rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
        if (rax == *reinterpret_cast<uintptr_t*>(rsi + 0x10)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665ADA4;
        }
        // 0x665ad85  lea rdx,[rbp+0x1E0]
        // 0x665ad8c  mov r8d,0xC8
        // 0x665ad92  mov rcx,rax
        // 0x665ad95  call 0xEEC6EC0
        rdx = rbp + 0x1E0;
        r8 = 0xC8;
        rcx = rax;
        boundary::sub_eec6ec0(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx), 0xC8);
        // 0x665ad9a  add qword ptr [rsi+8],0xC8
        *reinterpret_cast<uintptr_t*>(rsi + 8) += 0xC8;
        // 0x665ada2  jmp short 0x665ADB7
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ADB7;
    }

    // 0x665ADA4..0x665adb7 -- sequence 1: alternative path (sub_5aba6d0)
    case 0x665ADA4: {
        // 0x665ada4  lea r8,[rbp+0x1E0]
        // 0x665adab  mov rcx,rsi
        // 0x665adae  mov rdx,rax
        // 0x665adb1  call 0x5ABA6D0
        r8 = rbp + 0x1E0;
        rcx = rsi;
        rdx = rax;
        boundary::sub_5aba6d0(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(r8));
        // 0x665adb6  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665adb6;
    }

    // 0x665ADB7..0x665add3 -- sequence 1: eleventh TLS cache lookup + call sub_66a9ad0
    case 0x665ADB7: {
        // 0x665adb7  mov rcx,[0x1233E1B0]
        // 0x665adbe  mov rax,[rcx]
        // 0x665adc1  mov rax,[rax+0x10]
        // 0x665adc5  movzx edx,byte ptr [rbp+0x540]
        // 0x665adcc  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665add2  nop
        // 0x665add3  lea rcx,[rbp+0x340]
        // 0x665adda  call 0x66A9AD0
        rcx = rbp + 0x340;
        boundary::sub_66a9ad0(reinterpret_cast<void*>(rcx));
        // 0x665addf  cmp byte ptr [rbp+0x518],3
        // 0x665ade6  jne short 0x665AE1F
        if (*reinterpret_cast<uint8_t*>(rbp + 0x518) != 3) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AE1F;
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ade8;
    }

    // 0x665ade8..0x665adf8 -- sequence 1: shared_ptr release (first of pair)
    case 0x665ade8: {
        // 0x665ade8  mov rsi,[rbp+0x510]
        // 0x665adef  test rsi,rsi
        // 0x665adf2  je short 0x665AE1F
        rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        if (rsi == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AE1F;
        }
        // 0x665adf4  lock dec dword ptr [rsi+8]
        // 0x665adf8  jne short 0x665AE1F
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 8);
            if (*cnt != 0) {
                uint32_t old = _InterlockedDecrement(cnt);
                if (old != 0) {
                    s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                    s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                    s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                    return 0x665AE1F;
                }
            }
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665adfa;
    }

    // 0x665adfa..0x665ae0d -- sequence 1: shared_ptr release (destroy ctrl + second dec)
    case 0x665adfa: {
        // 0x665adfa  mov rax,[rsi]
        // 0x665adfd  mov rax,[rax]
        // 0x665ae00  mov rcx,rsi
        // 0x665ae03  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        // 0x665ae09  lock dec dword ptr [rsi+0xC]
        // 0x665ae0d  jne short 0x665AE1F
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 0xC);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665AE1F;
            }
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ae0f;
    }

    // 0x665ae0f..0x665ae1f -- sequence 1: shared_ptr release (second destroy)
    case 0x665ae0f: {
        // 0x665ae0f  mov rax,[rsi]
        // 0x665ae12  mov rax,[rax+8]
        // 0x665ae16  mov rcx,rsi
        // 0x665ae19  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AE1F;
    }

    // 0x665AE1F..0x665ae39 -- sequence 1: shared_ptr array release loop setup
    case 0x665AE1F: {
        // 0x665ae1f  mov rdi,[rbp+0x4E8]
        // 0x665ae26  test rdi,rdi
        // 0x665ae29  je short 0x665AE93
        rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x4E8);
        if (rdi == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AE93;
        }
        // 0x665ae2b  lea rbx,[rbp+0x4E8]
        // 0x665ae32  mov r14,[rbp+0x4F0]
        // 0x665ae39  jmp short 0x665AE44
        rbx = rbp + 0x4E8;
        r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x4F0);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AE44;
    }

    // 0x665AE44..0x665ae85 -- sequence 1: shared_ptr array release loop
    case 0x665AE44: {
        // 0x665ae44  cmp rdi,r14
        // 0x665ae47  je short 0x665AE85
        if (rdi == r14) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AE85;
        }
        // 0x665ae49  cmp byte ptr [rdi+0x18],2
        // 0x665ae4d  jne short 0x665AE40
        if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AE40;
        }
        // 0x665ae4f  mov rsi,[rdi+8]
        // 0x665ae53  test rsi,rsi
        // 0x665ae56  je short 0x665AE40
        rsi = *reinterpret_cast<uintptr_t*>(rdi + 8);
        if (rsi == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AE40;
        }
        // 0x665ae58  lock dec dword ptr [rsi+8]
        // 0x665ae5c  jne short 0x665AE40
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 8);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665AE40;
            }
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ae5e;
    }

    // 0x665ae5e..0x665ae83 -- sequence 1: shared_ptr release (destroy ctrl + second dec + next)
    case 0x665ae5e: {
        // 0x665ae5e  mov rax,[rsi]
        // 0x665ae61  mov rax,[rax]
        // 0x665ae64  mov rcx,rsi
        // 0x665ae67  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        // 0x665ae6d  lock dec dword ptr [rsi+0xC]
        // 0x665ae71  jne short 0x665AE40
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 0xC);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665AE40;
            }
        }
        // 0x665ae73  mov rax,[rsi]
        // 0x665ae76  mov rax,[rax+8]
        // 0x665ae7a  mov rcx,rsi
        // 0x665ae7d  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        // 0x665ae83  jmp short 0x665AE40
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AE40;
    }

    // 0x665AE40 -- loop increment: rdi += 0x28
    case 0x665AE40: {
        // 0x665ae40  add rdi,0x28
        rdi += 0x28;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665AE44;
    }

    // 0x665AE85..0x665ae93 -- sequence 1: zero block + rdi store
    case 0x665AE85: {
        // 0x665ae85  xorps xmm0,xmm0
        // 0x665ae88  movups [rbx],xmm0   (xmm store, no GPR effect)
        // 0x665ae8b  mov qword ptr [rbx+0x10],0
        *reinterpret_cast<uintptr_t*>(rbx + 0x10) = 0;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665ae93;
    }

    // 0x665ae93..0x665aea6 -- sequence 1: call sub_1751590 + check byte[rbp+0x160]
    case 0x665ae93: {
        // 0x665ae93  lea rcx,[rbp+0x170]
        // 0x665ae9a  call 0x1751590
        rcx = rbp + 0x170;
        boundary::sub_1751590(reinterpret_cast<void*>(rcx));
        // 0x665ae9f  cmp byte ptr [rbp+0x160],1
        // 0x665aea6  jne short 0x665AEE8
        if (*reinterpret_cast<uint8_t*>(rbp + 0x160) != 1) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AEE8;
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665aea8;
    }

    // 0x665aea8..0x665aebb -- sequence 1: load [rbp+0x120], test, load [rbp+0x130]
    case 0x665aea8: {
        // 0x665aea8  mov rcx,[rbp+0x120]
        // 0x665aeaf  test rcx,rcx
        // 0x665aeb2  je short 0x665AEE8
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x120);
        if (rcx == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AEE8;
        }
        // 0x665aeb4  mov rdx,[rbp+0x130]
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x130);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665aebb;
    }

    // 0x665aebb..0x665aedc -- sequence 1: large block free size check
    case 0x665aebb: {
        // 0x665aebb  sub rdx,rcx
        // 0x665aebe  cmp rdx,0x1000
        // 0x665aec5  jb short 0x665AEE3
        rdx = rdx - rcx;
        if (rdx < 0x1000) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665AEE3;
        }
        // 0x665aec7  mov rax,[rcx-8]
        // 0x665aecb  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x665aecf  sub rcx,rax
        // 0x665aed2  cmp rcx,0x20
        // 0x665aed6  jae 0x665D43A
        {
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
            uintptr_t h = rax;
            uintptr_t adj = rcx - 8;
            if (adj - h >= 0x20) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665D43A;
            }
        }
        // 0x665aedc  or rdx,0x27
        // 0x665aee0  mov rcx,rax
        rdx |= 0x27;
        rcx = rax;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665aee3;
    }

    // 0x665AEE3..0x665aee8 -- sequence 1: call sub_e935700 + exit
    case 0x665AEE3: {
        // 0x665aee3  call 0xE935700
        boundary::sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665aee8;
    }

    // 0x665aee8..0x665aeef -- sequence 1: exit to sub_665d124
    case 0x665aee8: {
        // 0x665aee8  mov rsi,[rbp+0x328]
        // 0x665aeef  jmp 0x665D124
        rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x328);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665D124;
    }

    // 0x665aef4..0x665af3c -- sequence 2: thread-local pool get + DrawItem push
    case 0x665aef4: {
        // 0x665aef4  xor ecx,ecx
        // 0x665aef6  mov rdx,[rbp+0x508]
        // 0x665aefd  mov [rbp+0x4A0],rdx
        // 0x665af04  mov [rbp+0x4A8],rcx
        // 0x665af0b  mov [rbp+0x4B0],al
        rcx = 0;
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x508);
        *reinterpret_cast<uintptr_t*>(rbp + 0x4A0) = rdx;
        *reinterpret_cast<uintptr_t*>(rbp + 0x4A8) = rcx;
        *reinterpret_cast<uint8_t*>(rbp + 0x4B0) = static_cast<uint8_t>(rax);
        // 0x665af11  mov rax,[rbp+0x530]
        // 0x665af18  mov [rbp+0x4C8],rax
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x530);
        *reinterpret_cast<uintptr_t*>(rbp + 0x4C8) = rax;
        // 0x665af1f  movaps xmm0,[rbp+0x520]
        // 0x665af26  movups [rbp+0x4B8],xmm0   (xmm spill)
        // 0x665af2d  mov ecx,0x9D0
        // 0x665af32  add rcx,[rsi+0x10]
        rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(rsi + 0x10);
        // 0x665af36  call 0x5ABA5C0
        boundary::sub_5aba5c0(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rbp + 0x478), nullptr);
        // 0x665af3b  nop
        // 0x665af3c  mov rsi,rax
        rsi = rax;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665af3c;
    }

    // 0x665af3c..0x665afa4 -- sequence 2: zero xmm spill + DrawItem pool push +0x780
    case 0x665af3c: {
        // 0x665af3f  lea rdx,[rbp+0x478]
        // 0x665af46  xorps xmm0,xmm0
        // 0x665af49  movups [rbp+0x298],xmm0   ... (xmm spills)
        // 0x665af9d  lea rcx,[rax+0x780]
        rcx = rax + 0x780;
        // 0x665afa4  call 0x675F3B0
        boundary::sub_675f3b0(reinterpret_cast<void*>(rcx));
        // 0x665afa9  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665afa9;
    }

    // 0x665afa9..0x665afcc -- sequence 2: store 0x1000 + compute u16 index (788 vs 780)
    case 0x665afa9: {
        // 0x665afaa  mov qword ptr [rbp+0x1E0],0x1000
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x1000;
        // 0x665afb5  mov eax,[rsi+0x788]
        // 0x665afbb  sub eax,[rsi+0x780]
        // 0x665afc1  shr eax,3
        // 0x665afc4  imul eax,0xFFFF8BA3
        // 0x665afca  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x788) -
                *reinterpret_cast<uint32_t*>(rsi + 0x780));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFF8BA3u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x208) = static_cast<uint16_t>(v);
        }
        // 0x665afd3..0x665afea -- TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665afea;
    }

    // 0x665afea..0x665b028 -- sequence 2: count-based branch (8A8 vs 8B0)
    case 0x665afea: {
        // 0x665aff0  mov rdx,[rsi+0x8A8]
        // 0x665aff7  cmp rdx,[rsi+0x8B0]
        // 0x665affe  je short 0x665B014
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x8A8);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x8B0)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B014;
        }
        // 0x665b000  movzx eax,word ptr [rbp+0x470]
        // 0x665b007  mov [rdx],ax
        // 0x665b00a  add qword ptr [rsi+0x8A8],2
        // 0x665b012  jmp short 0x665B028
        {
            uint16_t v = *reinterpret_cast<uint16_t*>(rbp + 0x470);
            *reinterpret_cast<uint16_t*>(rdx) = v;
        }
        *reinterpret_cast<uintptr_t*>(rsi + 0x8A8) += 2;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B028;
    }

    // 0x665B014..0x665b028 -- sequence 2: alternative path (sub_1ef6f90)
    case 0x665B014: {
        // 0x665b014  lea r8,[rbp+0x470]
        // 0x665b01b  lea rcx,[rsi+0x8A0]
        // 0x665b022  call 0x1EF6F90
        r8 = rbp + 0x470;
        rcx = rsi + 0x8A0;
        boundary::sub_1ef6f90(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(r8));
        // 0x665b027  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b027;
    }

    // 0x665B028..0x665b054 -- sequence 2: second TLS cache + compute u16 (8A8 vs 8A0)
    case 0x665B028: {
        // 0x665b028  mov rcx,[0x1233E1B0]
        // 0x665b02f  mov rax,[rcx]
        // 0x665b032  mov rax,[rax+0x10]
        // 0x665b036  movzx edx,byte ptr [rbp+0x540]
        // 0x665b03d  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665b043  nop
        // 0x665b044  mov eax,[rsi+0x8A8]
        // 0x665b04a  sub eax,[rsi+0x8A0]
        // 0x665b050  shr eax,1
        // 0x665b052  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x8A8) -
                *reinterpret_cast<uint32_t*>(rsi + 0x8A0));
            v >>= 1;
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x1F0) = static_cast<uint16_t>(v);
        }
        // 0x665b05b..0x665b071 -- third TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b071;
    }

    // 0x665b071..0x665b0a6 -- sequence 2: DrawItem pool push +0x648 + fourth TLS cache
    case 0x665b071: {
        // 0x665b077  lea rdx,[rbp+0x428]
        // 0x665b07e  lea rcx,[rsi+0x648]
        // 0x665b085  call 0x675FB30
        rdx = rbp + 0x428;
        rcx = rsi + 0x648;
        boundary::sub_675fb30(reinterpret_cast<void*>(rcx));
        // 0x665b08a  nop
        // 0x665b08b..0x665b0a6 -- fourth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b0a6;
    }

    // 0x665b0a7..0x665b0be -- sequence 2: compute u16 index (650 vs 648)
    case 0x665b0a7: {
        // 0x665b0a7  mov eax,[rsi+0x650]
        // 0x665b0ad  sub eax,[rsi+0x648]
        // 0x665b0b3  shr eax,3
        // 0x665b0b6  imul eax,0xFFFF8E39
        // 0x665b0bc  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x650) -
                *reinterpret_cast<uint32_t*>(rsi + 0x648));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFF8E39u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x222) = static_cast<uint16_t>(v);
        }
        // 0x665b0c5..0x665b0dc -- fifth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b0dc;
    }

    // 0x665b0dc..0x665b103 -- sequence 2: count-based branch (770 vs 778)
    case 0x665b0dc: {
        // 0x665b0e2  mov rbx,[rsi+0x770]
        // 0x665b0e9  cmp rbx,[rsi+0x778]
        // 0x665b0f0  je short 0x665B12F
        rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x770);
        if (rbx == *reinterpret_cast<uintptr_t*>(rsi + 0x778)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B12F;
        }
        // 0x665b0f2  mov rax,[rbp+0x3A0]
        // 0x665b0f9  mov [rbx],rax
        // 0x665b0fc  lea rcx,[rbx+8]
        // 0x665b100  mov rdx,rdi
        // 0x665b103  call 0xE869FF0
        {
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3A0);
            *reinterpret_cast<uintptr_t*>(rbx) = rax;
        }
        rcx = rbx + 8;
        rdx = rdi;
        boundary::sub_e869ff0(reinterpret_cast<void*>(rcx));
        // 0x665b108  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b108;
    }

    // 0x665b109..0x665b12d -- sequence 2: store +0x80, zero +0x420, advance pool head
    case 0x665b109: {
        // 0x665b109  mov rax,[rbp+0x420]
        // 0x665b110  mov [rbx+0x80],rax
        // 0x665b117  mov qword ptr [rbp+0x420],0
        // 0x665b122  add qword ptr [rsi+0x770],0x88
        // 0x665b12d  jmp short 0x665B146
        *reinterpret_cast<uintptr_t*>(rbx + 0x80) =
            *reinterpret_cast<uintptr_t*>(rbp + 0x420);
        *reinterpret_cast<uintptr_t*>(rbp + 0x420) = 0;
        *reinterpret_cast<uintptr_t*>(rsi + 0x770) += 0x88;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B146;
    }

    // 0x665B12F..0x665b146 -- sequence 2: alternative path (sub_6760710)
    case 0x665B12F: {
        // 0x665b12f  lea r8,[rbp+0x3A0]
        // 0x665b136  lea rcx,[rsi+0x768]
        // 0x665b13d  mov rdx,rbx
        // 0x665b140  call 0x6760710
        r8 = rbp + 0x3A0;
        rcx = rsi + 0x768;
        rdx = rbx;
        boundary::sub_6760710(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(r8));
        // 0x665b145  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b145;
    }

    // 0x665B146..0x665b1a2 -- sequence 2: sixth TLS cache + store 0x2003001 + compute u16 (770 vs 768)
    case 0x665B146: {
        // 0x665b146  mov rcx,[0x1233E1B0]
        // 0x665b14d  mov rax,[rcx]
        // 0x665b150  mov rax,[rax+0x10]
        // 0x665b154  movzx edx,byte ptr [rbp+0x540]
        // 0x665b15b  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665b161  nop
        // 0x665b162  mov qword ptr [rbp+0x1E0],0x2003001
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x2003001;
        // 0x665b16d  mov eax,[rsi+0x770]
        // 0x665b173  sub eax,[rsi+0x768]
        // 0x665b179  shr eax,3
        // 0x665b17c  imul eax,0xFFFFF0F1
        // 0x665b182  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x770) -
                *reinterpret_cast<uint32_t*>(rsi + 0x768));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFFF0F1u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x20A) = static_cast<uint16_t>(v);
        }
        // 0x665b18b..0x665b1a2 -- seventh TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b1a2;
    }

    // 0x665b1a8..0x665b236 -- sequence 2: count-based branch (758 vs 760) + struct copy
    case 0x665b1a8: {
        // 0x665b1a8  lea r8,[rbp+0x344]
        // 0x665b1af  mov rdx,[rsi+0x758]
        // 0x665b1b6  cmp rdx,[rsi+0x760]
        // 0x665b1bd  je short 0x665B236
        r8 = rbp + 0x344;
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x758);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x760)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B236;
        }
        // 0x665b1bf  mov eax,[r8+0x10]
        // 0x665b1c3  mov [rdx+0x10],eax
        // 0x665b1c6  movups xmm0,[r8]
        // 0x665b1ca  movups [rdx],xmm0
        {
            *reinterpret_cast<uint32_t*>(rdx + 0x10) =
                *reinterpret_cast<uint32_t*>(r8 + 0x10);
            *reinterpret_cast<__m128i*>(rdx) =
                *reinterpret_cast<__m128i*>(r8);
        }
        // 0x665b1cd  movzx eax,byte ptr [rbp+0x358]
        // 0x665b1d4  mov [rdx+0x14],al
        *reinterpret_cast<uint8_t*>(rdx + 0x14) =
            *reinterpret_cast<uint8_t*>(rbp + 0x358);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b20b;
    }

    // 0x665b20b..0x665b243 -- sequence 2: xmm stores + advance pool head +0x58
    case 0x665b20b: {
        // 0x665b20b  movss xmm0,[rbp+0x368]
        // 0x665b206  movss [rdx+0x24],xmm0   (float store)
        // 0x665b20b  movups xmm0,[rbp+0x36C]
        // 0x665b212  movups xmm1,[rbp+0x37C]
        // 0x665b219  movups xmm2,[rbp+0x38B]
        // 0x665b220  movups [rdx+0x28],xmm0
        // 0x665b224  movups [rdx+0x38],xmm1
        // 0x665b228  movups [rdx+0x47],xmm2
        // 0x665b22c  add qword ptr [rsi+0x758],0x58
        // 0x665b234  jmp short 0x665B243
        *reinterpret_cast<uintptr_t*>(rsi + 0x758) += 0x58;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B243;
    }

    // 0x665B236..0x665b243 -- sequence 2: alternative path (sub_6760a80)
    case 0x665B236: {
        // 0x665b236  lea rcx,[rsi+0x750]
        // 0x665b23d  call 0x6760A80
        rcx = rsi + 0x750;
        boundary::sub_6760a80(reinterpret_cast<void*>(rcx));
        // 0x665b242  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b242;
    }

    // 0x665B243..0x665b2cc -- sequence 2: eighth TLS cache + compute u16 (758 vs 750)
    case 0x665B243: {
        // 0x665b243  mov rcx,[0x1233E1B0]
        // 0x665b24a  mov rax,[rcx]
        // 0x665b24d  mov rax,[rax+0x10]
        // 0x665b251  movzx edx,byte ptr [rbp+0x540]
        // 0x665b258  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665b25e  nop
        // 0x665b25f  mov eax,[rsi+0x758]
        // 0x665b265  sub eax,[rsi+0x750]
        // 0x665b26b  shr eax,3
        // 0x665b26e  imul eax,0xFFFF8BA3
        // 0x665b274  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x758) -
                *reinterpret_cast<uint32_t*>(rsi + 0x750));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFF8BA3u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x20C) = static_cast<uint16_t>(v);
        }
        // 0x665b27d..0x665b294 -- ninth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b294;
    }

    // 0x665b29a..0x665b32a -- sequence 2: count-based branch (860 vs 868)
    case 0x665b29a: {
        // 0x665b29a  mov rdx,[rsi+0x860]
        // 0x665b2a1  cmp rdx,[rsi+0x868]
        // 0x665b2a8  je short 0x665B2B6
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x860);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x868)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B2B6;
        }
        // 0x665b2aa  inc rdx
        // 0x665b2ad  mov [rsi+0x860],rdx
        // 0x665b2b4  jmp short 0x665B2C3
        *reinterpret_cast<uintptr_t*>(rsi + 0x860) = rdx + 1;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B2C3;
    }

    // 0x665B2B6..0x665b2c3 -- sequence 2: alternative path (sub_6760e60)
    case 0x665B2B6: {
        // 0x665b2b6  lea rcx,[rsi+0x858]
        // 0x665b2bd  call 0x6760E60
        rcx = rsi + 0x858;
        boundary::sub_6760e60(reinterpret_cast<void*>(rcx));
        // 0x665b2c2  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b2c2;
    }

    // 0x665B2C3..0x665b316 -- sequence 2: tenth TLS cache + store 0x2007009 + compute u16 (858 vs 860)
    case 0x665B2C3: {
        // 0x665b2c3  mov rcx,[0x1233E1B0]
        // 0x665b2ca  mov rax,[rcx]
        // 0x665b2cd  mov rax,[rax+0x10]
        // 0x665b2d1  movzx edx,byte ptr [rbp+0x540]
        // 0x665b2d8  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665b2de  nop
        // 0x665b2df  mov qword ptr [rbp+0x1E0],0x2007009
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x2007009;
        // 0x665b2ea  mov eax,[rsi+0x858]
        // 0x665b2f0  not eax
        // 0x665b2f2  add eax,[rsi+0x860]
        {
            uint32_t v = ~static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x858));
            v += static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x860));
            *reinterpret_cast<uint16_t*>(rbp + 0x1F6) = static_cast<uint16_t>(v);
        }
        // 0x665b2ff..0x665b316 -- eleventh TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b31c;
    }

    // 0x665b31c..0x665b3ca -- sequence 2: count-based branch (2A8 vs 2B0)
    case 0x665b31c: {
        // 0x665b31c  mov rdx,[rsi+0x2A8]
        // 0x665b323  cmp rdx,[rsi+0x2B0]
        // 0x665b32a  je short 0x665B338
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x2A8);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x2B0)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B338;
        }
        // 0x665b32c  inc rdx
        // 0x665b32f  mov [rsi+0x2A8],rdx
        // 0x665b336  jmp short 0x665B345
        *reinterpret_cast<uintptr_t*>(rsi + 0x2A8) = rdx + 1;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B345;
    }

    // 0x665B338..0x665b345 -- sequence 2: alternative path (sub_6760e60)
    case 0x665B338: {
        // 0x665b338  lea rcx,[rsi+0x2A0]
        // 0x665b33f  call 0x6760E60
        rcx = rsi + 0x2A0;
        boundary::sub_6760e60(reinterpret_cast<void*>(rcx));
        // 0x665b344  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b344;
    }

    // 0x665B345..0x665b37a -- sequence 2: twelfth TLS cache + store 0x1E8=1 + compute u16 (2A0 vs 2A8)
    case 0x665B345: {
        // 0x665b345  mov rcx,[0x1233E1B0]
        // 0x665b34c  mov rax,[rcx]
        // 0x665b34f  mov rax,[rax+0x10]
        // 0x665b353  movzx edx,byte ptr [rbp+0x540]
        // 0x665b35a  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665b360  nop
        // 0x665b361  mov qword ptr [rbp+0x1E8],1
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E8) = 1;
        // 0x665b36c  mov eax,[rsi+0x2A0]
        // 0x665b372  not eax
        // 0x665b374  add eax,[rsi+0x2A8]
        {
            uint32_t v = ~static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x2A0));
            v += static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x2A8));
            *reinterpret_cast<uint16_t*>(rbp + 0x270) = static_cast<uint16_t>(v);
        }
        // 0x665b381..0x665b398 -- thirteenth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b39e;
    }

    // 0x665b39e..0x665b3ca -- sequence 2: count-based branch (620 vs 628)
    case 0x665b39e: {
        // 0x665b39e  mov rdx,[rsi+0x620]
        // 0x665b3a5  cmp rdx,[rsi+0x628]
        // 0x665b3ac  je short 0x665B3BA
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x620);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x628)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B3BA;
        }
        // 0x665b3ae  inc rdx
        // 0x665b3b1  mov [rsi+0x620],rdx
        // 0x665b3b8  jmp short 0x665B3CA
        *reinterpret_cast<uintptr_t*>(rsi + 0x620) = rdx + 1;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B3CA;
    }

    // 0x665B3BA..0x665b3ca -- sequence 2: alternative path (sub_6760e60)
    case 0x665B3BA: {
        // 0x665b3ba  mov rcx,rsi
        // 0x665b3bd  add rcx,0x618
        // 0x665b3c4  call 0x6760E60
        rcx = rsi + 0x618;
        boundary::sub_6760e60(reinterpret_cast<void*>(rcx));
        // 0x665b3c9  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b3c9;
    }

    // 0x665B3CA..0x665b3ff -- sequence 2: fourteenth TLS cache + compute u16 (618 vs 620)
    case 0x665B3CA: {
        // 0x665b3ca  mov rcx,[0x1233E1B0]
        // 0x665b3d1  mov rax,[rcx]
        // 0x665b3d4  mov rax,[rax+0x10]
        // 0x665b3d8  movzx edx,byte ptr [rbp+0x540]
        // 0x665b3df  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665b3e5  nop
        // 0x665b3e6  mov qword ptr [rbp+0x1E0],0xA007009
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0xA007009;
        // 0x665b3f1  mov eax,[rsi+0x618]
        // 0x665b3f7  not eax
        // 0x665b3f9  add eax,[rsi+0x620]
        {
            uint32_t v = ~static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x618));
            v += static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x620));
            *reinterpret_cast<uint16_t*>(rbp + 0x226) = static_cast<uint16_t>(v);
        }
        // 0x665b406..0x665b41d -- fifteenth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b41d;
    }

    // 0x665b41d..0x665b44c -- sequence 2: count-based branch (8 vs 0x10) + pool push
    case 0x665b41d: {
        // 0x665b423  mov rax,[rsi+8]
        // 0x665b427  cmp rax,[rsi+0x10]
        // 0x665b42b  je short 0x665B44C
        rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
        if (rax == *reinterpret_cast<uintptr_t*>(rsi + 0x10)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B44C;
        }
        // 0x665b42d  lea rdx,[rbp+0x1E0]
        // 0x665b434  mov r8d,0xC8
        // 0x665b43a  mov rcx,rax
        // 0x665b43d  call 0xEEC6EC0
        rdx = rbp + 0x1E0;
        r8 = 0xC8;
        rcx = rax;
        boundary::sub_eec6ec0(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx), 0xC8);
        // 0x665b442  add qword ptr [rsi+8],0xC8
        // 0x665b44a  jmp short 0x665B45F
        *reinterpret_cast<uintptr_t*>(rsi + 8) += 0xC8;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B45F;
    }

    // 0x665B44C..0x665b45f -- sequence 2: alternative path (sub_5aba6d0)
    case 0x665B44C: {
        // 0x665b44c  lea r8,[rbp+0x1E0]
        // 0x665b453  mov rcx,rsi
        // 0x665b456  mov rdx,rax
        // 0x665b459  call 0x5ABA6D0
        r8 = rbp + 0x1E0;
        rcx = rsi;
        rdx = rax;
        boundary::sub_5aba6d0(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(r8));
        // 0x665b45e  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b45e;
    }

    // 0x665b45f..0x665b490 -- sequence 2: sixteenth TLS cache + call sub_66a9ad0 + check byte[rbp+0x518]
    case 0x665b45f: {
        // 0x665b45f  mov rcx,[0x1233E1B0]
        // 0x665b466  mov rax,[rcx]
        // 0x665b469  mov rax,[rax+0x10]
        // 0x665b46d  movzx edx,byte ptr [rbp+0x540]
        // 0x665b474  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665b47a  nop
        // 0x665b47b  lea rcx,[rbp+0x340]
        // 0x665b482  call 0x66A9AD0
        rcx = rbp + 0x340;
        boundary::sub_66a9ad0(reinterpret_cast<void*>(rcx));
        // 0x665b487  cmp byte ptr [rbp+0x518],3
        // 0x665b48e  jne short 0x665B4C7
        if (*reinterpret_cast<uint8_t*>(rbp + 0x518) != 3) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B4C7;
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b490;
    }

    // 0x665b490..0x665b4c7 -- sequence 2: shared_ptr release (first of pair)
    case 0x665b490: {
        // 0x665b490  mov rsi,[rbp+0x510]
        // 0x665b497  test rsi,rsi
        // 0x665b49a  je short 0x665B4C7
        rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        if (rsi == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B4C7;
        }
        // 0x665b49c  lock dec dword ptr [rsi+8]
        // 0x665b4a0  jne short 0x665B4C7
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 8);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665B4C7;
            }
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b4a2;
    }

    // 0x665b4a2..0x665b4c7 -- sequence 2: shared_ptr release (destroy ctrl + second dec)
    case 0x665b4a2: {
        // 0x665b4a2  mov rax,[rsi]
        // 0x665b4a5  mov rax,[rax]
        // 0x665b4a8  mov rcx,rsi
        // 0x665b4ab  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        // 0x665b4b1  lock dec dword ptr [rsi+0xC]
        // 0x665b4b5  jne short 0x665B4C7
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 0xC);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665B4C7;
            }
        }
        // 0x665b4b7  mov rax,[rsi]
        // 0x665b4ba  mov rax,[rax+8]
        // 0x665b4be  mov rcx,rsi
        // 0x665b4c1  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B4C7;
    }

    // 0x665B4C7..0x665b4e4 -- sequence 2: load [rbp+0x4E8] + shared_ptr array release loop setup
    case 0x665B4C7: {
        // 0x665b4c7  mov rdi,[rbp+0x4E8]
        // 0x665b4ce  test rdi,rdi
        // 0x665b4d1  je short 0x665B525
        rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x4E8);
        if (rdi == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B525;
        }
        // 0x665b4d3  mov rbx,[rbp+0x4F0]
        // 0x665b4da  jmp short 0x665B4E4
        rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x4F0);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B4E4;
    }

    // 0x665B4E4..0x665b525 -- sequence 2: shared_ptr array release loop
    case 0x665B4E4: {
        // 0x665b4e4  cmp rdi,rbx
        // 0x665b4e7  je short 0x665B525
        if (rdi == rbx) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B525;
        }
        // 0x665b4e9  cmp byte ptr [rdi+0x18],2
        // 0x665b4ed  jne short 0x665B4E0
        if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B4E0;
        }
        // 0x665b4ef  mov rsi,[rdi+8]
        // 0x665b4f3  test rsi,rsi
        // 0x665b4f6  je short 0x665B4E0
        rsi = *reinterpret_cast<uintptr_t*>(rdi + 8);
        if (rsi == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B4E0;
        }
        // 0x665b4f8  lock dec dword ptr [rsi+8]
        // 0x665b4fc  jne short 0x665B4E0
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 8);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665B4E0;
            }
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b4fe;
    }

    // 0x665b4fe..0x665b525 -- sequence 2: shared_ptr release (destroy ctrl + second dec + next)
    case 0x665b4fe: {
        // 0x665b4fe  mov rax,[rsi]
        // 0x665b501  mov rax,[rax]
        // 0x665b504  mov rcx,rsi
        // 0x665b507  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        // 0x665b50d  lock dec dword ptr [rsi+0xC]
        // 0x665b511  jne short 0x665B4E0
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 0xC);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665B4E0;
            }
        }
        // 0x665b513  mov rax,[rsi]
        // 0x665b516  mov rax,[rax+8]
        // 0x665b51a  mov rcx,rsi
        // 0x665b51d  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        // 0x665b523  jmp short 0x665B4E0
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B4E0;
    }

    // 0x665B4E0 -- loop increment: rdi += 0x28
    case 0x665B4E0: {
        // 0x665b4e0  add rdi,0x28
        rdi += 0x28;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B4E4;
    }

    // 0x665B525..0x665b56e -- sequence 2: check byte[rbp+0x1B0] + large block free
    case 0x665B525: {
        // 0x665b525  cmp byte ptr [rbp+0x1B0],1
        // 0x665b52c  jne short 0x665B56E
        if (*reinterpret_cast<uint8_t*>(rbp + 0x1B0) != 1) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B56E;
        }
        // 0x665b52e  mov rcx,[rbp+0x170]
        // 0x665b535  test rcx,rcx
        // 0x665b538  je short 0x665B56E
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x170);
        if (rcx == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B56E;
        }
        // 0x665b53a  mov rdx,[rbp+0x180]
        // 0x665b541  sub rdx,rcx
        // 0x665b544  cmp rdx,0x1000
        // 0x665b54b  jb short 0x665B569
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x180) - rcx;
        if (rdx < 0x1000) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B569;
        }
        // 0x665b54d  mov rax,[rcx-8]
        // 0x665b551  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x665b555  sub rcx,rax
        // 0x665b558  cmp rcx,0x20
        // 0x665b55c  jae 0x665D43A
        {
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
            uintptr_t h = rax;
            uintptr_t adj = rcx - 8;
            if (adj - h >= 0x20) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665D43A;
            }
        }
        // 0x665b562  or rdx,0x27
        // 0x665b566  mov rcx,rax
        rdx |= 0x27;
        rcx = rax;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665B569;
    }

    // 0x665B569..0x665b5a5 -- sequence 2: call sub_e935700 + shared_ptr release
    case 0x665B569: {
        // 0x665b569  call 0xE935700
        boundary::sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        // 0x665b56e  mov rsi,[rbp+0x328]
        // 0x665b575  test rsi,rsi
        // 0x665b578  je short 0x665B5A5
        rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x328);
        if (rsi == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B5A5;
        }
        // 0x665b57a  lock dec dword ptr [rsi+8]
        // 0x665b57e  jne short 0x665B5A5
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 8);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665B5A5;
            }
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b580;
    }

    // 0x665b580..0x665b5a5 -- sequence 2: shared_ptr release (destroy ctrl + second dec)
    case 0x665b580: {
        // 0x665b580  mov rax,[rsi]
        // 0x665b583  mov rax,[rax]
        // 0x665b586  mov rcx,rsi
        // 0x665b589  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        // 0x665b58f  lock dec dword ptr [rsi+0xC]
        // 0x665b593  jne short 0x665B5A5
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rsi + 0xC);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665B5A5;
            }
        }
        // 0x665b595  mov rax,[rsi]
        // 0x665b598  mov rax,[rax+8]
        // 0x665b59c  mov rcx,rsi
        // 0x665b59f  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(rsi);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b5a5;
    }

    // 0x665b5a5..0x665b5e9 -- sequence 2: check [rbp+0x138] + large block free
    case 0x665b5a5: {
        // 0x665b5a5  mov rax,[rbp+0x138]
        // 0x665b5ac  cmp rax,0x10
        // 0x665b5b0  jb 0x665D154
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x138);
        if (rax < 0x10) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665D154;
        }
        // 0x665b5b6  mov rcx,[rbp+0x120]
        // 0x665b5bd  lea rdx,[rax+1]
        // 0x665b5c1  cmp rdx,0x1000
        // 0x665b5c8  jb short 0x665B5E9
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x120);
        rdx = rax + 1;
        if (rdx < 0x1000) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665B5E9;
        }
        // 0x665b5ca  mov r8,[rcx-8]
        // 0x665b5ce  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x665b5d2  sub rcx,r8
        // 0x665b5d5  cmp rcx,0x20
        // 0x665b5d9  jae 0x665D43A
        {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            uintptr_t h = r8;
            uintptr_t adj = rcx - 8;
            if (adj - h >= 0x20) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665D43A;
            }
        }
        // 0x665b5df  add rax,0x28
        // 0x665b5e3  mov rdx,rax
        // 0x665b5e6  mov rcx,r8
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b5e9;
    }

    // 0x665b5f3..0x665b6b9 -- sequence 3: setup + jump table dispatch (table base + 0xF2BF3C8)
    case 0x665b5f3: {
        // 0x665b5f3  mov rcx,[rbp+0x4F0]
        // 0x665b5fa  mov qword ptr [rbp+0x4F0],0
        // 0x665b605  movaps xmm0,[rbp+0x4E0]
        // 0x665b60c  xorps xmm1,xmm1
        // 0x665b60f  movaps [rbp+0x4E0],xmm1   (xmm store)
        // 0x665b616  movups [rbp+0x430],xmm0   (xmm store)
        // 0x665b61d  mov [rbp+0x440],rcx
        // 0x665b624  mov [rbp+0x470],al
        *reinterpret_cast<uintptr_t*>(rbp + 0x440) = rcx;
        *reinterpret_cast<uint8_t*>(rbp + 0x470) = static_cast<uint8_t>(rax);
        // 0x665b62a  lea rax,[rbp+0x344]
        // 0x665b631  lea r10,[rbp+0x39C]
        // 0x665b638  lea r11,[rbp+0x3A8]
        // 0x665b63f  lea r9,[rbp+0x430]
        // 0x665b646  lea r8,[rbp+0x478]
        // 0x665b64d  mov [rbp+0x478],r15w
        rax = rbp + 0x344;
        r10 = rbp + 0x39C;
        r11 = rbp + 0x3A8;
        r9 = rbp + 0x430;
        r8 = rbp + 0x478;
        *reinterpret_cast<uint16_t*>(rbp + 0x478) = static_cast<uint16_t>(r15);
        // 0x665b655  lea rdx,[rbp+0x480]
        // 0x665b65c  movaps xmm0,[rbp+0x50]
        // 0x665b660  movaps xmm1,[rbp+0x60]
        // 0x665b664  mov qword ptr [rbp+0x58],0
        // 0x665b66c  movups [rbp+0x480],xmm0   (xmm store)
        // 0x665b673  xorps xmm0,xmm0
        // 0x665b676  movaps [rbp+0x60],xmm0   (xmm store)
        // 0x665b67a  movups [rbp+0x490],xmm1   (xmm store)
        rdx = rbp + 0x480;
        *reinterpret_cast<uintptr_t*>(rbp + 0x58) = 0;
        // 0x665b681  mov rcx,[rbp+0x70]
        // 0x665b685  mov [rbp+0x4A0],rcx
        // 0x665b68c  mov byte ptr [rbp+0x4B8],0xFF
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x70);
        *reinterpret_cast<uintptr_t*>(rbp + 0x4A0) = rcx;
        *reinterpret_cast<uint8_t*>(rbp + 0x4B8) = 0xFF;
        // 0x665b693  movzx ecx,byte ptr [rbp+0x88]
        // 0x665b69a  cmp rcx,3
        // 0x665b69e  ja 0x665C121
        rcx = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + 0x88));
        if (rcx > 3) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665C121;
        }
        // 0x665b6a4  lea rdi,[rbp+0x4A8]
        // 0x665b6ab  lea rbx,[base + 0xF2BF3C8]
        // 0x665b6b2  movsxd r14,[rbx+rcx*4]
        // 0x665b6b6  add r14,rbx
        // 0x665b6b9  jmp r14
        rdi = rbp + 0x4A8;
        // Jump table at base + 0xF2BF3C8, 4 entries, int32 offsets from table base.
        // Entry targets (in disassembly order): 0x665b6bc, 0x665b6cc, 0x665b6de, 0x665b704
        static const uintptr_t jt_665b6b9[4] = {
            0x665b6bc, 0x665b6cc, 0x665b6de, 0x665b704
        };
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return jt_665b6b9[rcx];
    }

    // 0x665b6bc..0x665b6cc -- sequence 3 jump target 0: rdi=[rbp+0x78], store, jmp 0x665C11B
    case 0x665b6bc: {
        // 0x665b6bc  mov rdi,[rbp+0x78]
        // 0x665b6c0  mov [rbp+0x4A8],rdi
        // 0x665b6c7  jmp 0x665C11B
        rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x78);
        *reinterpret_cast<uintptr_t*>(rbp + 0x4A8) = rdi;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665C11B;
    }

    // 0x665b713..0x665b736 -- sequence 3 jump target 4: xmm copy, rdi=[rbp+0x80], lock inc, jmp 0x665C109
    case 0x665b713: {
        // 0x665b713  movups [rdi],xmm0
        // 0x665b716  mov rdi,[rbp+0x80]
        // 0x665b71d  test rdi,rdi
        // 0x665b720  je 0x665C107
        rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x80);
        if (rdi == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665C107;
        }
        // 0x665b726  lock inc dword ptr [rdi+8]
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rdi + 8);
            _InterlockedIncrement(cnt);
        }
        // 0x665b72a  mov rdi,[rbp+0x80]
        // 0x665b731  jmp 0x665C109
        rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x80);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665C109;
    }

    // 0x665b736..0x665b785 -- sequence 3: sub_673cc80 call + setup
    case 0x665b736: {
        // 0x665b736  xor edx,edx
        // 0x665b738  mov r8,[rbp+0x30]
        // 0x665b73c  mov [rbp+0x10],r8
        // 0x665b740  mov [rbp+0x18],rdx
        // 0x665b744  lea rdx,[rbp-0x20]
        // 0x665b748  mov [rsp+0x38],rdx   (stack store, no GPR effect)
        // 0x665b74d  lea rdx,[rbp-0x10]
        // 0x665b751  mov [rsp+0x30],rdx   (stack store)
        // 0x665b756  mov [rsp+0x28],ax   (stack store)
        // 0x665b75b  mov [rsp+0x20],rcx   (stack store)
        // 0x665b760  mov dword ptr [rsp+0x48],0xFFFFFF00  (stack store)
        // 0x665b768  mov dword ptr [rsp+0x40],0xFFFFFF00  (stack store)
        // 0x665b770  lea rcx,[rbp+0x4E0]
        // 0x665b777  lea rdx,[rbp+0x10]
        // 0x665b77b  mov r8b,0xA
        // 0x665b77e  mov r9,0xFFFFFFFFFFFFFFFF
        // 0x665b785  call 0x673CC80
        rcx = rbp + 0x4E0;
        rdx = rbp + 0x10;
        r8 = 0xA;
        r9 = 0xFFFFFFFFFFFFFFFF;
        boundary::sub_673cc80(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx), 0xA, 0xFFFFFFFFFFFFFFFF, 0xFFFFFFFFFFFFFFFF);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b785;
    }

    // 0x665b785..0x665b7a9 -- sequence 3: sub_66a0f60 call + matrix copy
    case 0x665b785: {
        // 0x665b785  movzx r13d,word ptr [rdi+0x68]
        r13 = *reinterpret_cast<uint16_t*>(rdi + 0x68);
        // 0x665b78f  mov rax,[rdi]
        // 0x665b792  xorps xmm0,xmm0
        // 0x665b795  movaps [rbp],xmm0
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        // 0x665b799  mov rcx,[rax+0x1B0]
        // 0x665b7a0  test rcx,rcx
        // 0x665b7a3  je short 0x665B7A9
        rcx = *reinterpret_cast<uintptr_t*>(rax + 0x1B0);
        if (rcx != 0) {
            // 0x665b7a5  movzx ecx,word ptr [rcx+0x10]
            rcx = *reinterpret_cast<uint16_t*>(rcx + 0x10);
        }
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b7a9;
    }

    // 0x665b7a9..0x665b7c4 -- sequence 3: shared_ptr addref + matrix store
    case 0x665b7a9: {
        // 0x665b7a9  mov rcx,[rax+0x1B8]
        // 0x665b7b0  test rcx,rcx
        // 0x665b7b3  je short 0x665B7C2
        rcx = *reinterpret_cast<uintptr_t*>(rax + 0x1B8);
        if (rcx != 0) {
            // 0x665b7b5  lock inc dword ptr [rcx+8]
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rcx + 8);
            _InterlockedIncrement(cnt);
            // 0x665b7b9  mov rcx,[rax+0x1B8]
            rcx = *reinterpret_cast<uintptr_t*>(rax + 0x1B8);
        } else {
            // 0x665b7c2  xor ecx,ecx
            rcx = 0;
        }
        // 0x665b7c4  mov rax,[rax+0x1B0]
        // 0x665b7cb  mov [rbp],rax
        // 0x665b7cf  mov r15,[rbp+8]
        // 0x665b7d3  mov [rbp+8],rcx
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x1B0);
        *reinterpret_cast<uintptr_t*>(rbp) = rax;
        r15 = *reinterpret_cast<uintptr_t*>(rbp + 8);
        *reinterpret_cast<uintptr_t*>(rbp + 8) = rcx;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b7d7;
    }

    // 0x665b7d7..0x665b809 -- sequence 3: shared_ptr release of r15
    case 0x665b7d7: {
        // 0x665b7d7  test r15,r15
        // 0x665b7da  je short 0x665B809
        if (r15 == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665b809;
        }
        // 0x665b7dc  lock dec dword ptr [r15+8]
        // 0x665b7e1  jne short 0x665B809
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(r15 + 8);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665b809;
            }
        }
        // 0x665b7e3  mov rax,[r15]
        // 0x665b7e6  mov rax,[rax]
        // 0x665b7e9  mov rcx,r15
        // 0x665b7ec  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(r15);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = r15;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        // 0x665b7f2  lock dec dword ptr [r15+0xC]
        // 0x665b7f7  jne short 0x665B809
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(r15 + 0xC);
            uint32_t old = _InterlockedDecrement(cnt);
            if (old != 0) {
                s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
                s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
                s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
                return 0x665b809;
            }
        }
        // 0x665b7f9  mov rax,[r15]
        // 0x665b7fc  mov rax,[rax+8]
        // 0x665b800  mov rcx,r15
        // 0x665b803  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rax = *reinterpret_cast<uintptr_t*>(r15);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = r15;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
rax = 0;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b809;
    }

    // 0x665b809..0x665b837 -- sequence 3: sub_66a0f60 call
    case 0x665b809: {
        // 0x665b809  mov r8,[rbx+0x3B8]
        // 0x665b810  mov rdx,[rsi]
        // 0x665b813  mov [rsp+0x20],r14d
        // 0x665b818  mov dword ptr [rsp+0x30],0
        // 0x665b820  mov dword ptr [rsp+0x28],0
        // 0x665b828  lea rcx,[rbp+0x170]
        // 0x665b82f  mov r9,rbp
        // 0x665b832  call 0x66A0F60
        r8 = *reinterpret_cast<uintptr_t*>(rbx + 0x3B8);
        rdx = *reinterpret_cast<uintptr_t*>(rsi);
        rcx = rbp + 0x170;
        r9 = rbp;
        boundary::sub_66a0f60(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(r8));
        // 0x665b837  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b837;
    }

    // 0x665b837..0x665b86b -- sequence 3: matrix copy + zero block
    case 0x665b837: {
        // 0x665b838  movups xmm0,[rdi+0x28]
        // 0x665b83c  movaps [rbp+0x120],xmm0   (xmm store)
        // 0x665b843  movups xmm0,[rdi+0x38]
        // 0x665b847  movaps [rbp+0x130],xmm0
        // 0x665b84e  movups xmm0,[rdi+0x48]
        // 0x665b852  movaps [rbp+0x140],xmm0
        // 0x665b859  movups xmm0,[rdi+0x58]
        // 0x665b85d  movaps [rbp+0x150],xmm0
        // 0x665b864  mov byte ptr [rbp+0x160],0
        *reinterpret_cast<uint8_t*>(rbp + 0x160) = 0;
        // 0x665b86b  xorps xmm0,xmm0
        // 0x665b86e  movaps [rbp+0x340],xmm0
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b86b;
    }

    // 0x665b86b..0x665b890 -- sequence 3: shared_ptr addref (desc+0x00/+0x08)
    case 0x665b86b: {
        // 0x665b875  mov rax,[rbp+0x4E8]
        // 0x665b87c  test rax,rax
        // 0x665b87f  je short 0x665B88E
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x4E8);
        if (rax == 0) {
            // 0x665b88e  xor eax,eax
            rax = 0;
        } else {
            // 0x665b881  lock inc dword ptr [rax+8]
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rax + 8);
            _InterlockedIncrement(cnt);
            // 0x665b885  mov rax,[rbp+0x4E8]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x4E8);
        }
        // 0x665b890  mov rcx,[rbp+0x4E0]
        // 0x665b897  mov [rbp+0x340],rcx
        // 0x665b89e  mov [rbp+0x348],rax
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x4E0);
        *reinterpret_cast<uintptr_t*>(rbp + 0x340) = rcx;
        *reinterpret_cast<uintptr_t*>(rbp + 0x348) = rax;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b8a5;
    }

    // 0x665b8a5..0x665b974 -- sequence 3: shared_ptr addref (desc+0x08/+0x10/+0x18/+0x20/+0x28/+0x30)
    case 0x665b8a5: {
        // 0x665b8a5  movups xmm1,[rbp+0x4F0]
        // 0x665b8ac  movaps [rbp+0x350],xmm1   (xmm store)
        // 0x665b8b3  movzx eax,word ptr [rbp+0x500]
        // 0x665b8ba  mov [rbp+0x360],ax
        // 0x665b8c1  movups [rbp+0x368],xmm0   (xmm store)
        // 0x665b8c8  mov rax,[rbp+0x510]
        // 0x665b8cf  test rax,rax
        // 0x665b8d2  je short 0x665B8E1
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        if (rax == 0) {
            rax = 0;
        } else {
            // 0x665b8d4  lock inc dword ptr [rax+8]
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rax + 8);
            _InterlockedIncrement(cnt);
            // 0x665b8d8  mov rax,[rbp+0x510]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        }
        // 0x665b8e3  mov rdx,[rbp+0x508]
        // 0x665b8ea  mov rcx,[rbp+0x520]
        // 0x665b8f1  mov [rbp+0x368],rdx
        // 0x665b8f8  mov [rbp+0x370],rax
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x508);
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x520);
        *reinterpret_cast<uintptr_t*>(rbp + 0x368) = rdx;
        *reinterpret_cast<uintptr_t*>(rbp + 0x370) = rax;
        // 0x665b8ff  movups [rbp+0x378],xmm0
        // 0x665b906  test rcx,rcx
        // 0x665b909  je short 0x665B918
        if (rcx == 0) {
            rax = 0;
        } else {
            // 0x665b90b  lock inc dword ptr [rcx+8]
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rcx + 8);
            _InterlockedIncrement(cnt);
            // 0x665b90f  mov rax,[rbp+0x520]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x520);
        }
        // 0x665b91a  mov rdx,[rbp+0x518]
        // 0x665b921  mov rcx,[rbp+0x530]
        // 0x665b928  mov [rbp+0x378],rdx
        // 0x665b92f  mov [rbp+0x380],rax
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x518);
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x530);
        *reinterpret_cast<uintptr_t*>(rbp + 0x378) = rdx;
        *reinterpret_cast<uintptr_t*>(rbp + 0x380) = rax;
        // 0x665b936  movups [rbp+0x388],xmm0
        // 0x665b93d  test rcx,rcx
        // 0x665b940  je short 0x665B94F
        if (rcx == 0) {
            rax = 0;
        } else {
            // 0x665b942  lock inc dword ptr [rcx+8]
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rcx + 8);
            _InterlockedIncrement(cnt);
            // 0x665b946  mov rax,[rbp+0x530]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x530);
        }
        // 0x665b951  mov rcx,[rbp+0x528]
        // 0x665b958  mov rdx,[rbp+0x538]
        // 0x665b95f  mov [rbp+0x388],rcx
        // 0x665b966  mov [rbp+0x390],rax
        // 0x665b96d  mov [rbp+0x398],rdx
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x528);
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x538);
        *reinterpret_cast<uintptr_t*>(rbp + 0x388) = rcx;
        *reinterpret_cast<uintptr_t*>(rbp + 0x390) = rax;
        *reinterpret_cast<uintptr_t*>(rbp + 0x398) = rdx;
        // 0x665b974  mov [rbp+0x3A0],r13w
        *reinterpret_cast<uint16_t*>(rbp + 0x3A0) = static_cast<uint16_t>(r13);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665b97c;
    }

    // 0x665b97c..0x665b9bb -- sequence 3: matrix copy + shared_ptr release
    case 0x665b97c: {
        // 0x665b97c  movaps xmm0,[rbp+0x170]
        // 0x665b983  movaps xmm1,[rbp+0x180]
        // 0x665b98a  mov qword ptr [rbp+0x178],0
        // 0x665b995  movups [rbp+0x3A8],xmm0
        // 0x665b99c  xorps xmm0,xmm0
        // 0x665b99f  movaps [rbp+0x180],xmm0
        // 0x665b9a6  movups [rbp+0x3B8],xmm1
        // 0x665b9ad  mov rax,[rbp+0x190]
        // 0x665b9b4  mov [rbp+0x3C8],rax
        // 0x665b9bb  mov byte ptr [rbp+0x3E0],0xFF
        *reinterpret_cast<uintptr_t*>(rbp + 0x178) = 0;
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x190);
        *reinterpret_cast<uintptr_t*>(rbp + 0x3C8) = rax;
        *reinterpret_cast<uint8_t*>(rbp + 0x3E0) = 0xFF;
        // 0x665b9c2  movzx eax,byte ptr [rbp+0x1A8]
        // 0x665b9c9  cmp rax,3
        // 0x665b9cd  ja 0x665CAEB
        rax = *reinterpret_cast<uint8_t*>(rbp + 0x1A8);
        if (rax > 3) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665CAEB;
        }
        // 0x665b9d3  lea rcx,[rbp+0x3D0]
        // 0x665b9da  lea rdx,[base + 0xF2BF3D8]
        // 0x665b9e1  movsxd r8,[rdx+rax*4]
        // 0x665b9e5  add r8,rdx
        // 0x665b9e8  jmp r8
        rcx = rbp + 0x3D0;
        rdx = base + 0xF2BF3D8;
        r8 = *reinterpret_cast<int32_t*>(base + 0xF2BF3D8 + rax * 4);
        r8 = (uintptr_t)(base + 0xF2BF3D8 + r8);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return r8;
    }

    // 0x665b9eb..0x665b9f9 -- sequence 3 jt2 target 0: store [rbp+0x198] to [rbp+0x3D0], jmp 0x665CAE5
    case 0x665b9eb: {
        // 0x665b9eb  mov rcx,[rbp+0x198]
        // 0x665b9f2  mov [rbp+0x3D0],rcx
        // 0x665b9f9  jmp 0x665CAE5
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x198);
        *reinterpret_cast<uintptr_t*>(rbp + 0x3D0) = rcx;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665CAE5;
    }

    // 0x665b9fe..0x665ba0c -- sequence 3 jt2 target 1: xmm copy [rbp+0x208]->[r11], jmp 0x665C269
    case 0x665b9fe: {
        // 0x665b9fe  lea rdi,[rbp+0x208]
        // 0x665ba05  movups xmm0,[rdi]
        // 0x665ba08  movups [r11],xmm0
        // 0x665ba0c  jmp 0x665C269
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665C269;
    }

    // 0x665ba11..0x665ba1e -- sequence 3 jt2 target 2: xmm copy [rbp+0x508]->[rcx], jmp 0x665C38A
    case 0x665ba11: {
        // 0x665ba11  lea rdx,[rbp+0x508]
        // 0x665ba18  movups xmm0,[rdx]
        // 0x665ba1b  movups [rcx],xmm0
        // 0x665ba1e  jmp 0x665C38A
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665C38A;
    }

    // 0x665ba23..0x665ba46 -- sequence 3 jt2 target 3: zero [r11], shared_ptr addref [rbp+0x210]
    case 0x665ba23: {
        // 0x665ba23  xorps xmm0,xmm0
        // 0x665ba26  movups [r11],xmm0
        // 0x665ba2a  mov r11,[rbp+0x210]
        // 0x665ba31  test r11,r11
        // 0x665ba34  je 0x665C251
        r11 = *reinterpret_cast<uintptr_t*>(rbp + 0x210);
        if (r11 == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665C251;
        }
        // 0x665ba3a  lock inc dword ptr [r11+8]
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(r11 + 8);
            _InterlockedIncrement(cnt);
        }
        // 0x665ba3f  mov r11,[rbp+0x210]
        // 0x665ba46  jmp 0x665C254
        r11 = *reinterpret_cast<uintptr_t*>(rbp + 0x210);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665C254;
    }

    // 0x665ba4b..0x665ba6c -- sequence 3: zero [rcx], shared_ptr addref [rbp+0x510]
    case 0x665ba4b: {
        // 0x665ba4b  xorps xmm0,xmm0
        // 0x665ba4e  movups [rcx],xmm0
        // 0x665ba51  mov rcx,[rbp+0x510]
        // 0x665ba58  test rcx,rcx
        // 0x665ba5b  je 0x665C373
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        if (rcx == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665C373;
        }
        // 0x665ba61  lock inc dword ptr [rcx+8]
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rcx + 8);
            _InterlockedIncrement(cnt);
        }
        // 0x665ba65  mov rcx,[rbp+0x510]
        // 0x665ba6c  jmp 0x665C375
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665C375;
    }

    // 0x665ba71..0x665ba7e -- sequence 3: xmm copy [rbp+0x198]->[rcx], jmp 0x665CAE5
    case 0x665ba71: {
        // 0x665ba71  lea rdx,[rbp+0x198]
        // 0x665ba78  movups xmm0,[rdx]
        // 0x665ba7b  movups [rcx],xmm0
        // 0x665ba7e  jmp 0x665CAE5
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665CAE5;
    }

    // 0x665ba83..0x665baa1 -- sequence 3: zero [rcx], shared_ptr addref [rbp+0x1A0]
    case 0x665ba83: {
        // 0x665ba83  movups [rcx],xmm0
        // 0x665ba86  mov rcx,[rbp+0x1A0]
        // 0x665ba8d  test rcx,rcx
        // 0x665ba90  je 0x665CACE
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1A0);
        if (rcx == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665CACE;
        }
        // 0x665ba96  lock inc dword ptr [rcx+8]
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(rcx + 8);
            _InterlockedIncrement(cnt);
        }
        // 0x665ba9a  mov rcx,[rbp+0x1A0]
        // 0x665baa1  jmp 0x665CAD0
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1A0);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665CAD0;
    }

    // 0x665baa6..0x665bab4 -- sequence 3: xmm copy [rbp+0x508]->[r11], jmp 0x665CF85
    case 0x665baa6: {
        // 0x665baa6  lea rdi,[rbp+0x508]
        // 0x665baad  movups xmm0,[rdi]
        // 0x665bab0  movups [r11],xmm0
        // 0x665bab4  jmp 0x665CF85
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665CF85;
    }

    // 0x665bab9..0x665bac7 -- sequence 3: xmm copy [rbp+0x508]->[r11], jmp 0x665CFE6
    case 0x665bab9: {
        // 0x665bab9  lea rdi,[rbp+0x508]
        // 0x665bac0  movups xmm0,[rdi]
        // 0x665bac3  movups [r11],xmm0
        // 0x665bac7  jmp 0x665CFE6
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665CFE6;
    }

    // 0x665bacc..0x665baef -- sequence 3: zero [r11], shared_ptr addref [rbp+0x510]
    case 0x665bacc: {
        // 0x665bacc  xorps xmm0,xmm0
        // 0x665bacf  movups [r11],xmm0
        // 0x665bad3  mov r11,[rbp+0x510]
        // 0x665bada  test r11,r11
        // 0x665badd  je 0x665CF6D
        r11 = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        if (r11 == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665CF6D;
        }
        // 0x665bae3  lock inc dword ptr [r11+8]
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(r11 + 8);
            _InterlockedIncrement(cnt);
        }
        // 0x665bae8  mov r11,[rbp+0x510]
        // 0x665baef  jmp 0x665CF70
        r11 = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665CF70;
    }

    // 0x665baf4..0x665bb17 -- sequence 3: zero [r11], shared_ptr addref [rbp+0x510]
    case 0x665baf4: {
        // 0x665baf4  xorps xmm0,xmm0
        // 0x665baf7  movups [r11],xmm0
        // 0x665bafb  mov r11,[rbp+0x510]
        // 0x665bb02  test r11,r11
        // 0x665bb05  je 0x665CFCE
        r11 = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        if (r11 == 0) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665CFCE;
        }
        // 0x665bb0b  lock inc dword ptr [r11+8]
        {
            volatile uint32_t* cnt = reinterpret_cast<volatile uint32_t*>(r11 + 8);
            _InterlockedIncrement(cnt);
        }
        // 0x665bb10  mov r11,[rbp+0x510]
        // 0x665bb17  jmp 0x665CFD1
        r11 = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665CFD1;
    }

    // 0x665bb1c..0x665bb5e -- sequence 4: thread-local pool get + DrawItem push
    case 0x665bb1c: {
        // 0x665bb1c  xor ecx,ecx
        // 0x665bb1e  mov rdx,[rbp+0x508]
        // 0x665bb25  mov [rbp+0x4B0],rdx
        // 0x665bb2c  mov [rbp+0x4B8],rcx
        // 0x665bb33  mov [rbp+0x4C0],al
        rcx = 0;
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x508);
        *reinterpret_cast<uintptr_t*>(rbp + 0x4B0) = rdx;
        *reinterpret_cast<uintptr_t*>(rbp + 0x4B8) = rcx;
        *reinterpret_cast<uint8_t*>(rbp + 0x4C0) = static_cast<uint8_t>(rax);
        // 0x665bb39  mov rax,[rbp+0x530]
        // 0x665bb40  mov [rbp+0x4D8],rax
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x530);
        *reinterpret_cast<uintptr_t*>(rbp + 0x4D8) = rax;
        // 0x665bb47  movaps xmm0,[rbp+0x520]
        // 0x665bb4e  movups [rbp+0x4C8],xmm0   (xmm store)
        // 0x665bb55  mov ecx,0x9D0
        // 0x665bb5a  add rcx,[rsi+0x10]
        rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(rsi + 0x10);
        // 0x665bb5e  call 0x5ABA5C0
        boundary::sub_5aba5c0(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rbp + 0x478), nullptr);
        // 0x665bb63  nop
        // 0x665bb64  mov rsi,rax
        rsi = rax;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bb64;
    }

    // 0x665bb64..0x665bbcc -- sequence 4: zero xmm spill + DrawItem pool push +0x780
    case 0x665bb64: {
        // 0x665bb67  lea rdx,[rbp+0x488]
        // 0x665bb6e  xorps xmm0,xmm0
        // 0x665bb71  movups [rbp+0x298],xmm0   ... (xmm spills)
        // 0x665bbc5  lea rcx,[rax+0x780]
        rcx = rax + 0x780;
        // 0x665bbcc  call 0x675F3B0
        boundary::sub_675f3b0(reinterpret_cast<void*>(rcx));
        // 0x665bbd1  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bbd1;
    }

    // 0x665bbd1..0x665bc12 -- sequence 4: store 0x1000 + compute u16 + TLS cache lookup
    case 0x665bbd1: {
        // 0x665bbd2  mov qword ptr [rbp+0x1E0],0x1000
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x1000;
        // 0x665bbdd  mov eax,[rsi+0x788]
        // 0x665bbe3  sub eax,[rsi+0x780]
        // 0x665bbe9  shr eax,3
        // 0x665bbec  imul eax,0xFFFF8BA3
        // 0x665bbf2  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x788) -
                *reinterpret_cast<uint32_t*>(rsi + 0x780));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFF8BA3u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x208) = static_cast<uint16_t>(v);
        }
        // 0x665bbfb..0x665bc12 -- TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bc12;
    }

    // 0x665bc12..0x665bc50 -- sequence 4: count-based branch (8A8 vs 8B0)
    case 0x665bc12: {
        // 0x665bc18  mov rdx,[rsi+0x8A8]
        // 0x665bc1f  cmp rdx,[rsi+0x8B0]
        // 0x665bc26  je short 0x665BC3C
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x8A8);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x8B0)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665BC3C;
        }
        // 0x665bc28  movzx eax,word ptr [rbp+0x480]
        // 0x665bc2f  mov [rdx],ax
        // 0x665bc32  add qword ptr [rsi+0x8A8],2
        // 0x665bc3a  jmp short 0x665BC50
        {
            uint16_t v = *reinterpret_cast<uint16_t*>(rbp + 0x480);
            *reinterpret_cast<uint16_t*>(rdx) = v;
        }
        *reinterpret_cast<uintptr_t*>(rsi + 0x8A8) += 2;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665BC50;
    }

    // 0x665BC3C..0x665bc50 -- sequence 4: alternative path (sub_1ef6f90)
    case 0x665BC3C: {
        // 0x665bc3c  lea r8,[rbp+0x480]
        // 0x665bc43  lea rcx,[rsi+0x8A0]
        // 0x665bc4a  call 0x1EF6F90
        r8 = rbp + 0x480;
        rcx = rsi + 0x8A0;
        boundary::sub_1ef6f90(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(r8));
        // 0x665bc4f  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bc4f;
    }

    // 0x665BC50..0x665bc99 -- sequence 4: second TLS cache + compute u16 (8A8 vs 8A0)
    case 0x665BC50: {
        // 0x665bc50  mov rcx,[0x1233E1B0]
        // 0x665bc57  mov rax,[rcx]
        // 0x665bc5a  mov rax,[rax+0x10]
        // 0x665bc5e  movzx edx,byte ptr [rbp+0x540]
        // 0x665bc65  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665bc6b  nop
        // 0x665bc6c  mov eax,[rsi+0x8A8]
        // 0x665bc72  sub eax,[rsi+0x8A0]
        // 0x665bc78  shr eax,1
        // 0x665bc7a  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x8A8) -
                *reinterpret_cast<uint32_t*>(rsi + 0x8A0));
            v >>= 1;
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x1F0) = static_cast<uint16_t>(v);
        }
        // 0x665bc83..0x665bc99 -- third TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bc99;
    }

    // 0x665bc99..0x665bccf -- sequence 4: DrawItem push +0x648 + fourth TLS cache
    case 0x665bc99: {
        // 0x665bc9f  lea rdx,[rbp+0x438]
        // 0x665bca6  lea rcx,[rsi+0x648]
        // 0x665bcad  call 0x675FB30
        rdx = rbp + 0x438;
        rcx = rsi + 0x648;
        boundary::sub_675fb30(reinterpret_cast<void*>(rcx));
        // 0x665bcb2  nop
        // 0x665bcb3..0x665bccf -- fourth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bccf;
    }

    // 0x665bccf..0x665bd04 -- sequence 4: compute u16 index (650 vs 648)
    case 0x665bccf: {
        // 0x665bccf  mov eax,[rsi+0x650]
        // 0x665bcd5  sub eax,[rsi+0x648]
        // 0x665bcdb  shr eax,3
        // 0x665bcde  imul eax,0xFFFF8E39
        // 0x665bce4  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x650) -
                *reinterpret_cast<uint32_t*>(rsi + 0x648));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFF8E39u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x222) = static_cast<uint16_t>(v);
        }
        // 0x665bced..0x665bd04 -- fifth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bd04;
    }

    // 0x665bd04..0x665bd55 -- sequence 4: count-based branch (770 vs 778) + pool push
    case 0x665bd04: {
        // 0x665bd0a  mov rbx,[rsi+0x770]
        // 0x665bd11  cmp rbx,[rsi+0x778]
        // 0x665bd18  je short 0x665BD57
        rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x770);
        if (rbx == *reinterpret_cast<uintptr_t*>(rsi + 0x778)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665BD57;
        }
        // 0x665bd1a  mov rax,[rbp+0x3B0]
        // 0x665bd21  mov [rbx],rax
        // 0x665bd24  lea rcx,[rbx+8]
        // 0x665bd28  mov rdx,rdi
        // 0x665bd2b  call 0xE869FF0
        {
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3B0);
            *reinterpret_cast<uintptr_t*>(rbx) = rax;
        }
        rcx = rbx + 8;
        rdx = rdi;
        boundary::sub_e869ff0(reinterpret_cast<void*>(rcx));
        // 0x665bd30  nop
        // 0x665bd31  mov rax,[rbp+0x430]
        // 0x665bd38  mov [rbx+0x80],rax
        // 0x665bd3f  mov qword ptr [rbp+0x430],0
        // 0x665bd4a  add qword ptr [rsi+0x770],0x88
        // 0x665bd55  jmp short 0x665BD6E
        *reinterpret_cast<uintptr_t*>(rbx + 0x80) =
            *reinterpret_cast<uintptr_t*>(rbp + 0x430);
        *reinterpret_cast<uintptr_t*>(rbp + 0x430) = 0;
        *reinterpret_cast<uintptr_t*>(rsi + 0x770) += 0x88;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665BD6E;
    }

    // 0x665BD57..0x665bd6e -- sequence 4: alternative path (sub_6760710)
    case 0x665BD57: {
        // 0x665bd57  lea r8,[rbp+0x3B0]
        // 0x665bd5e  lea rcx,[rsi+0x768]
        // 0x665bd65  mov rdx,rbx
        // 0x665bd68  call 0x6760710
        r8 = rbp + 0x3B0;
        rcx = rsi + 0x768;
        rdx = rbx;
        boundary::sub_6760710(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(r8));
        // 0x665bd6d  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bd6d;
    }

    // 0x665BD6E..0x665bdca -- sequence 4: sixth TLS cache + store 0x2003001 + compute u16
    case 0x665BD6E: {
        // 0x665bd6e  mov rcx,[0x1233E1B0]
        // 0x665bd75  mov rax,[rcx]
        // 0x665bd78  mov rax,[rax+0x10]
        // 0x665bd7c  movzx edx,byte ptr [rbp+0x540]
        // 0x665bd83  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665bd89  nop
        // 0x665bd8a  mov qword ptr [rbp+0x1E0],0x2003001
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x2003001;
        // 0x665bd95  mov eax,[rsi+0x770]
        // 0x665bd9b  sub eax,[rsi+0x768]
        // 0x665bda1  shr eax,3
        // 0x665bda4  imul eax,0xFFFFF0F1
        // 0x665bdaa  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x770) -
                *reinterpret_cast<uint32_t*>(rsi + 0x768));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFFF0F1u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x20A) = static_cast<uint16_t>(v);
        }
        // 0x665bdb3..0x665bdca -- seventh TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bdca;
    }

    // 0x665bdd0..0x665be24 -- sequence 4: count-based branch (680 vs 688) + store
    case 0x665bdd0: {
        // 0x665bdd0  mov rdx,[rsi+0x680]
        // 0x665bdd7  cmp rdx,[rsi+0x688]
        // 0x665bdde  je short 0x665BE10
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x680);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x688)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665BE10;
        }
        // 0x665bde0  movss xmm0,[rbp+0x3A0]
        // 0x665bde8  movss [rdx],xmm0
        // 0x665bdec  movss xmm0,[rbp+0x3A4]
        // 0x665bdf4  movss [rdx+4],xmm0
        // 0x665bdf9  movss xmm0,[rbp+0x3A8]
        // 0x665be01  movss [rdx+8],xmm0
        // 0x665be06  add qword ptr [rsi+0x680],0xC
        // 0x665be0e  jmp short 0x665BE24
        *reinterpret_cast<uintptr_t*>(rsi + 0x680) += 0xC;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665BE24;
    }

    // 0x665BE10..0x665be24 -- sequence 4: alternative path (sub_1770a70)
    case 0x665BE10: {
        // 0x665be10  lea r8,[rbp+0x3A0]
        // 0x665be17  lea rcx,[rsi+0x678]
        // 0x665be1e  call 0x1770A70
        r8 = rbp + 0x3A0;
        rcx = rsi + 0x678;
        boundary::sub_1770a70(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(r8));
        // 0x665be23  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665be23;
    }

    // 0x665BE24..0x665be75 -- sequence 4: eighth TLS cache + store 0x2803021 + compute u16
    case 0x665BE24: {
        // 0x665be24  mov rcx,[0x1233E1B0]
        // 0x665be2b  mov rax,[rcx]
        // 0x665be2e  mov rax,[rax+0x10]
        // 0x665be32  movzx edx,byte ptr [rbp+0x540]
        // 0x665be39  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665be3f  nop
        // 0x665be40  mov eax,[rsi+0x680]
        // 0x665be46  sub eax,[rsi+0x678]
        // 0x665be4c  shr eax,2
        // 0x665be4f  imul eax,0xFFFFAAAB
        // 0x665be55  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x680) -
                *reinterpret_cast<uint32_t*>(rsi + 0x678));
            v >>= 2;
            v = static_cast<uint32_t>(v * 0xFFFFAAABu);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x21E) = static_cast<uint16_t>(v);
        }
        // 0x665be5e..0x665be75 -- ninth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665be75;
    }

    // 0x665be7b..0x665bf89 -- sequence 4: count-based branch (830 vs 838) + struct copy
    case 0x665be7b: {
        // 0x665be7b  mov rdx,[rsi+0x830]
        // 0x665be82  cmp rdx,[rsi+0x838]
        // 0x665be89  je short 0x665BE97
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x830);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x838)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665BE97;
        }
        // 0x665be8b  inc rdx
        // 0x665be8e  mov [rsi+0x830],rdx
        // 0x665be95  jmp short 0x665BEA4
        *reinterpret_cast<uintptr_t*>(rsi + 0x830) = rdx + 1;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665BEA4;
    }

    // 0x665BE97..0x665bea4 -- sequence 4: alternative path (sub_6760e60)
    case 0x665BE97: {
        // 0x665be97  lea rcx,[rsi+0x828]
        // 0x665be9e  call 0x6760E60
        rcx = rsi + 0x828;
        boundary::sub_6760e60(reinterpret_cast<void*>(rcx));
        // 0x665bea3  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bea3;
    }

    // 0x665BEA4..0x665bef7 -- sequence 4: tenth TLS cache + store 0x2803021 + compute u16
    case 0x665BEA4: {
        // 0x665bea4  mov rcx,[0x1233E1B0]
        // 0x665beab  mov rax,[rcx]
        // 0x665beae  mov rax,[rax+0x10]
        // 0x665beb2  movzx edx,byte ptr [rbp+0x540]
        // 0x665beb9  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665bebf  nop
        // 0x665bec0  mov qword ptr [rbp+0x1E0],0x2803021
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x2803021;
        // 0x665becb  mov eax,[rsi+0x828]
        // 0x665bed1  not eax
        // 0x665bed3  add eax,[rsi+0x830]
        {
            uint32_t v = ~static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x828));
            v += static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x830));
            *reinterpret_cast<uint16_t*>(rbp + 0x1FA) = static_cast<uint16_t>(v);
        }
        // 0x665bee0..0x665bef7 -- eleventh TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bef7;
    }

    // 0x665befd..0x665bf98 -- sequence 4: count-based branch (758 vs 760) + struct copy
    case 0x665befd: {
        // 0x665befd  lea r8,[rbp+0x344]
        // 0x665bf04  mov rdx,[rsi+0x758]
        // 0x665bf0b  cmp rdx,[rsi+0x760]
        // 0x665bf12  je short 0x665BF8B
        r8 = rbp + 0x344;
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x758);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x760)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665BF8B;
        }
        // 0x665bf14  mov eax,[r8+0x10]
        // 0x665bf18  mov [rdx+0x10],eax
        // 0x665bf1b  movups xmm0,[r8]
        // 0x665bf1f  movups [rdx],xmm0
        {
            *reinterpret_cast<uint32_t*>(rdx + 0x10) =
                *reinterpret_cast<uint32_t*>(r8 + 0x10);
            *reinterpret_cast<__m128i*>(rdx) =
                *reinterpret_cast<__m128i*>(r8);
        }
        // 0x665bf22  movzx eax,byte ptr [rbp+0x358]
        // 0x665bf29  mov [rdx+0x14],al
        *reinterpret_cast<uint8_t*>(rdx + 0x14) =
            *reinterpret_cast<uint8_t*>(rbp + 0x358);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bf46;
    }

    // 0x665bf46..0x665bf98 -- sequence 4: xmm stores + advance pool head +0x58
    case 0x665bf46: {
        // 0x665bf46  movss xmm0,[rbp+0x368]
        // 0x665bf4e  movss [rdx+0x24],xmm0   (float store)
        // 0x665bf53  movups xmm0,[rbp+0x36C]
        // 0x665bf60  movups xmm1,[rbp+0x37C]
        // 0x665bf67  movups xmm2,[rbp+0x38B]
        // 0x665bf75  movups [rdx+0x28],xmm0
        // 0x665bf79  movups [rdx+0x38],xmm1
        // 0x665bf7d  movups [rdx+0x47],xmm2
        // 0x665bf81  add qword ptr [rsi+0x758],0x58
        // 0x665bf89  jmp short 0x665BF98
        *reinterpret_cast<uintptr_t*>(rsi + 0x758) += 0x58;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665BF98;
    }

    // 0x665BF8B..0x665bf98 -- sequence 4: alternative path (sub_6760a80)
    case 0x665BF8B: {
        // 0x665bf8b  lea rcx,[rsi+0x750]
        // 0x665bf92  call 0x6760A80
        rcx = rsi + 0x750;
        boundary::sub_6760a80(reinterpret_cast<void*>(rcx));
        // 0x665bf97  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bf97;
    }

    // 0x665BF98..0x665bfe9 -- sequence 4: twelfth TLS cache + store 0x400002807021 + compute u16
    case 0x665BF98: {
        // 0x665bf98  mov rcx,[0x1233E1B0]
        // 0x665bf9f  mov rax,[rcx]
        // 0x665bfa2  mov rax,[rax+0x10]
        // 0x665bfa6  movzx edx,byte ptr [rbp+0x540]
        // 0x665bfad  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665bfb3  nop
        // 0x665bfb4  mov eax,[rsi+0x758]
        // 0x665bfba  sub eax,[rsi+0x750]
        // 0x665bfc0  shr eax,3
        // 0x665bfc3  imul eax,0xFFFF8BA3
        // 0x665bfc9  dec eax
        {
            uint32_t v = static_cast<uint32_t>(
                *reinterpret_cast<uint32_t*>(rsi + 0x758) -
                *reinterpret_cast<uint32_t*>(rsi + 0x750));
            v >>= 3;
            v = static_cast<uint32_t>(v * 0xFFFF8BA3u);
            v -= 1;
            *reinterpret_cast<uint16_t*>(rbp + 0x20C) = static_cast<uint16_t>(v);
        }
        // 0x665bfd2..0x665bfe9 -- thirteenth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665bfe9;
    }

    // 0x665bfe9..0x665c01b -- sequence 4: count-based branch (458 vs 460)
    case 0x665bfe9: {
        // 0x665bfef  mov rdx,[rsi+0x458]
        // 0x665bff6  cmp rdx,[rsi+0x460]
        // 0x665bffd  je short 0x665C00B
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x458);
        if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x460)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665C00B;
        }
        // 0x665bfff  inc rdx
        // 0x665c002  mov [rsi+0x458],rdx
        // 0x665c009  jmp short 0x665C01B
        *reinterpret_cast<uintptr_t*>(rsi + 0x458) = rdx + 1;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665C01B;
    }

    // 0x665C00B..0x665c01b -- sequence 4: alternative path (sub_6760e60)
    case 0x665C00B: {
        // 0x665c00b  mov rcx,rsi
        // 0x665c00e  add rcx,0x450
        // 0x665c015  call 0x6760E60
        rcx = rsi + 0x450;
        boundary::sub_6760e60(reinterpret_cast<void*>(rcx));
        // 0x665c01a  nop
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665c01a;
    }

    // 0x665C01B..0x665c056 -- sequence 4: fourteenth TLS cache + store 0x400002807021 + compute u16
    case 0x665C01B: {
        // 0x665c01b  mov rcx,[0x1233E1B0]
        // 0x665c022  mov rax,[rcx]
        // 0x665c025  mov rax,[rax+0x10]
        // 0x665c029  movzx edx,byte ptr [rbp+0x540]
        // 0x665c030  call qword ptr [base + 0xF99FFA0]  = sub_eea6040
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x665c036  nop
        // 0x665c037  mov rax,0x400002807021
        // 0x665c041  mov [rbp+0x1E0],rax
        *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x400002807021;
        // 0x665c048  mov eax,[rsi+0x450]
        // 0x665c04e  not eax
        // 0x665c050  add eax,[rsi+0x458]
        {
            uint32_t v = ~static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x450));
            v += static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rsi + 0x458));
            *reinterpret_cast<uint16_t*>(rbp + 0x24C) = static_cast<uint16_t>(v);
        }
        // 0x665c05d..0x665c074 -- fifteenth TLS cache lookup (dl=0x4A) + store al
        rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
        rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665c074;
    }

    // 0x665c074..0x665c0b0 -- sequence 4: count-based branch (8 vs 0x10) + pool push
    case 0x665c074: {
        // 0x665c07a  mov rax,[rsi+8]
        // 0x665c07e  cmp rax,[rsi+0x10]
        // 0x665c082  je short 0x665C0A3
        rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
        if (rax == *reinterpret_cast<uintptr_t*>(rsi + 0x10)) {
            s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
            s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
            return 0x665C0A3;
        }
        // 0x665c084  lea rdx,[rbp+0x1E0]
        // 0x665c08b  mov r8d,0xC8
        // 0x665c091  mov rcx,rax
        // 0x665c094  call 0xEEC6EC0
        rdx = rbp + 0x1E0;
        r8 = 0xC8;
        rcx = rax;
        boundary::sub_eec6ec0(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx), 0xC8);
        // 0x665c099  add qword ptr [rsi+8],0xC8
        // 0x665c0a1  jmp short 0x665C0B6
        *reinterpret_cast<uintptr_t*>(rsi + 8) += 0xC8;
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665C0B6;
    }

    // 0x665C0A3..0x665c0b2 -- sequence 4: alternative path (sub_5aba6d0)
    case 0x665C0A3: {
        // 0x665c0a3  lea r8,[rbp+0x1E0]
        // 0x665c0aa  mov rcx,rsi
        // 0x665c0ad  mov rdx,rax
        // 0x665c0b0  call 0x5ABA6D0
        r8 = rbp + 0x1E0;
        rcx = rsi;
        rdx = rax;
        boundary::sub_5aba6d0(reinterpret_cast<void*>(rcx),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(r8));
        // 0x665c0b2  (end of chunk)
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return 0x665c0b2;
    }

    default:
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        return s.pc;
    }
}
} // namespace framebuilder
} // namespace native
