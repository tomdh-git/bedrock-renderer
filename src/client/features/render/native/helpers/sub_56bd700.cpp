// LIFT 0x56bd700 size 0x36a 1.26.62.01 sub_56bd700
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56bd700.h"
#include "client/features/render/native/helpers/sub_56bdb50.h"
#include "client/features/render/native/helpers/sub_56be030.h"
#include "client/features/render/native/passes/sub_56be290.h"
#include "client/features/render/native/helpers/sub_a77be0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void sub_9bc830(std::uint64_t size);

namespace native { void* sub_e935700(void* a0); }

namespace native::helpers {

static_assert(sizeof(sub_56bd700_rcx) >= 0x259, "sub_56bd700 layout");

LIFT_FN(sub_56bd700, "sub_56bd700", 0x56bd700, sub_56bd700, nullptr);

// Verbatim call instructions from the disassembly of [0x56bd700, 0x56bda6a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56bd730  call 0x56BDB50
0x56bd76f  call 0xE935700
0x56bd79c  call qword ptr [0xF99FFA0]
0x56bd7f7  call qword ptr [0xF99FFA0]
0x56bd8a9  call qword ptr [0xF99FFA0]
0x56bd8bf  call qword ptr [0xF99FFA0]
0x56bd8cd  call 0xA77BE0
0x56bd97a  call qword ptr [0xF99FFA0]
0x56bd989  call 0x56BE030
0x56bd99f  call qword ptr [0xF99FFA0]
0x56bd9ba  call qword ptr [0xF99FFA0]
0x56bd9c4  call 0x56BE290
0x56bda12  call qword ptr [0xF99FFA0]
0x56bda28  call qword ptr [0xF99FFA0]
0x56bda35  call 0x9BC830
0x56bda45  call 0x9BC830
0x56bda63  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56bd700, 0x56bda6a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56bd700(void* a0, void* a1, void* a2) {
    // 0x56bd700..0x56bd729: basic block 0
    // 0x56bd700  push rbp
    // 0x56bd701  push r14
    // 0x56bd703  push rsi
    // 0x56bd704  push rdi
    // 0x56bd705  push rbx
    // 0x56bd706  sub rsp,0x100
    // 0x56bd70d  lea rbp,[rsp+0x80]
    // 0x56bd715  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x56bd71d  mov rsi,rdx
    // 0x56bd720  cmp byte ptr [rcx+0x258],0
    // 0x56bd727  je short 0x56BD77C
    // -> if *u8(a0+0x258) == 0x0 goto L_0x56bd77c
    // -> if *u8(a0+0x258) != 0x0 goto L_0x56bd729
    alignas(16) unsigned char frame[0x100];
    unsigned char* rbp = frame + 0x80;
    void* rax = nullptr;
    void* rbx = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rdi = nullptr;
    void* r14 = nullptr;
    void* r8v = nullptr;
    void* old = nullptr;
    std::uintptr_t u = 0;

    L_0x56bd700:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0xFFFFFFFFFFFFFFFEULL;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(a0) + 0x258) == 0) goto L_0x56bd77c;

    // 0x56bd729..0x56bd73f: basic block 1
    // 0x56bd729  lea rcx,[rbp-0x58]
    // 0x56bd72d  mov rdx,r8
    // 0x56bd730  call 0x56BDB50
    // 0x56bd735  mov rax,[rbp-0x40]
    // 0x56bd739  cmp rax,0x10
    // 0x56bd73d  jb short 0x56BD774
    // -> if ? <u 0x10 goto L_0x56bd774
    // -> if ? >=u 0x10 goto L_0x56bd73f
    L_0x56bd729:;
    reinterpret_cast<std::uintptr_t(*)(void*, void*)>(&sub_56bdb50)(rbp - 0x58, a2);
    rax = *reinterpret_cast<void**>(rbp - 0x40);
    if (reinterpret_cast<std::uintptr_t>(rax) < 0x10) goto L_0x56bd774;

    // 0x56bd73f..0x56bd750: basic block 2
    // 0x56bd73f  mov rcx,[rbp-0x58]
    // 0x56bd743  lea rdx,[rax+1]
    // 0x56bd747  cmp rdx,0x1000
    // 0x56bd74e  jb short 0x56BD76F
    // -> if ? <u 0x1000 goto L_0x56bd76f
    // -> if ? >=u 0x1000 goto L_0x56bd750
    L_0x56bd73f:;
    rcx = *reinterpret_cast<void**>(rbp - 0x58);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 1);
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000) goto L_0x56bd76f;

    // 0x56bd750..0x56bd765: basic block 3
    // 0x56bd750  mov r8,[rcx-8]
    // 0x56bd754  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56bd758  sub rcx,r8
    // 0x56bd75b  cmp rcx,0x20
    // 0x56bd75f  jae 0x56BDA50
    // -> if ? >=u 0x20 goto L_0x56bda50
    // -> if ? <u 0x20 goto L_0x56bd765
    L_0x56bd750:;
    r8v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
    u = reinterpret_cast<std::uintptr_t>(rcx) - 8 - reinterpret_cast<std::uintptr_t>(r8v);
    if (u >= 0x20) goto L_0x56bda50;

    // 0x56bd765..0x56bd76f: basic block 4
    // 0x56bd765  add rax,0x28
    // 0x56bd769  mov rdx,rax
    // 0x56bd76c  mov rcx,r8
    // -> if fallthrough goto L_0x56bd76f
    L_0x56bd765:;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8v;

    // 0x56bd76f..0x56bd774: basic block 5
    // 0x56bd76f  call 0xE935700
    // -> if fallthrough goto L_0x56bd774
    L_0x56bd76f:;
    reinterpret_cast<void*(*)(void*, void*)>(&native::sub_e935700)(rcx, rdx);

    // 0x56bd774..0x56bd77c: basic block 6
    // 0x56bd774  xorps xmm0,xmm0
    // 0x56bd777  jmp 0x56BD9E0
    // -> if jmp goto L_0x56bd9e0
    L_0x56bd774:;
    std::memset(rbp + 0x60, 0, 16);
    goto L_0x56bd9e0;

    // 0x56bd77c..0x56bd7af: basic block 7
    // 0x56bd77c  mov rdi,rcx
    // 0x56bd77f  mov r14,r8
    // 0x56bd782  xorps xmm0,xmm0
    // 0x56bd785  movaps [rbp+0x60],xmm0
    // 0x56bd789  mov rcx,[0x1233E1A8]
    // 0x56bd790  mov rax,[rcx]
    // 0x56bd793  mov rax,[rax+8]
    // 0x56bd797  mov edx,0x30
    // 0x56bd79c  call qword ptr [0xF99FFA0]
    // 0x56bd7a2  nop
    // 0x56bd7a3  mov rbx,rax
    // 0x56bd7a6  test rax,rax
    // 0x56bd7a9  je 0x56BDA30
    // -> if ret@56bd79c == 0 goto L_0x56bda30
    // -> if ret@56bd79c != 0 goto L_0x56bd7af
    L_0x56bd77c:;
    rdi = a0;
    r14 = a2;
    std::memset(rbp + 0x60, 0, 16);
    rcx = native::gameData<void**>(0x1233E1A8)[0];
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    rbx = reinterpret_cast<void*(*)(void*, std::uint32_t)>(rax)(rcx, 0x30);
    if (rbx == nullptr) goto L_0x56bda30;

    // 0x56bd7af..0x56bd80a: basic block 8
    // 0x56bd7af  mov rax,0x100000001
    // 0x56bd7b9  mov [rbx+8],rax
    // 0x56bd7bd  lea rax,[0xF215850]
    // 0x56bd7c4  mov [rbx],rax
    // 0x56bd7c7  mov rax,rbx
    // 0x56bd7ca  add rax,0x10
    // 0x56bd7ce  mov [rbp+0x50],rax
    // 0x56bd7d2  xorps xmm0,xmm0
    // 0x56bd7d5  movups [rbx+0x10],xmm0
    // 0x56bd7d9  mov [rbp+0x48],rbx
    // 0x56bd7dd  mov dword ptr [rbx+0x1F],0
    // 0x56bd7e4  mov rcx,[0x1233E1A8]
    // 0x56bd7eb  mov rax,[rcx]
    // 0x56bd7ee  mov rax,[rax+8]
    // 0x56bd7f2  mov edx,0xA8
    // 0x56bd7f7  call qword ptr [0xF99FFA0]
    // 0x56bd7fd  nop
    // 0x56bd7fe  mov rbx,rax
    // 0x56bd801  test rax,rax
    // 0x56bd804  je 0x56BDA40
    // -> if ret@56bd7f7 == 0 goto L_0x56bda40
    // -> if ret@56bd7f7 != 0 goto L_0x56bd80a
    L_0x56bd7af:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(rbx) = reinterpret_cast<void*>(native::imageBase() + 0xF215850);
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10);
    *reinterpret_cast<void**>(rbp + 0x50) = rax;
    std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10), 0, 16);
    *reinterpret_cast<void**>(rbp + 0x48) = rbx;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1F) = 0;
    rcx = native::gameData<void**>(0x1233E1A8)[0];
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    rbx = reinterpret_cast<void*(*)(void*, std::uint32_t)>(rax)(rcx, 0xA8);
    if (rbx == nullptr) goto L_0x56bda40;

    // 0x56bd80a..0x56bd89a: basic block 9
    // 0x56bd80a  mov word ptr [rbx],0xFFFF
    // 0x56bd80f  mov qword ptr [rbx+8],0
    // 0x56bd817  mov qword ptr [rbx+0xF],0
    // 0x56bd81f  mov dword ptr [rbx+0x18],1
    // 0x56bd826  mov dword ptr [rbx+0x1C],1
    // 0x56bd82d  xorps xmm0,xmm0
    // 0x56bd830  movups [rbx+0x20],xmm0
    // 0x56bd834  mov qword ptr [rbx+0x30],0
    // 0x56bd83c  mov qword ptr [rbx+0x38],0xF
    // 0x56bd844  mov dword ptr [rbx+0x40],0
    // 0x56bd84b  mov byte ptr [rbx+0x45],0
    // 0x56bd84f  mov byte ptr [rbx+0x68],0
    // 0x56bd853  movups [rbx+0x70],xmm0
    // 0x56bd857  mov eax,1
    // 0x56bd85c  lock xadd [0x12862690],rax
    // 0x56bd865  mov [rbx+0x80],rax
    // 0x56bd86c  movups [rbx+0x90],xmm0
    // 0x56bd873  mov dword ptr [rbx+0xA0],0xFFFFFFFF
    // 0x56bd87d  mov rax,[rbp+0x48]
    // 0x56bd881  mov [rax+0x28],rbx
    // 0x56bd885  mov rcx,[rbp+0x50]
    // 0x56bd889  mov [rbp+0x60],rcx
    // 0x56bd88d  mov rbx,[rbp+0x68]
    // 0x56bd891  mov [rbp+0x68],rax
    // 0x56bd895  test rbx,rbx
    // 0x56bd898  je short 0x56BD8C6
    // -> if ? == 0 goto L_0x56bd8c6
    // -> if ? != 0 goto L_0x56bd89a
    L_0x56bd80a:;
    *reinterpret_cast<std::uint16_t*>(rbx) = 0xFFFF;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xF) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x18) = 1;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1C) = 1;
    std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x20), 0, 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x38) = 0xF;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x40) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x45) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x68) = 0;
    std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x70), 0, 16);
    {
        auto* ctr = native::gameData<unsigned long long*>(0x12862690);
        unsigned long long prev = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(ctr), 1);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x80) = prev;
    }
    std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x90), 0, 16);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xA0) = 0xFFFFFFFFu;
    rax = *reinterpret_cast<void**>(rbp + 0x48);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x28) = rbx;
    rcx = *reinterpret_cast<void**>(rbp + 0x50);
    *reinterpret_cast<void**>(rbp + 0x60) = rcx;
    old = *reinterpret_cast<void**>(rbp + 0x68);
    *reinterpret_cast<void**>(rbp + 0x68) = rax;
    if (old == nullptr) goto L_0x56bd8c6;

    // 0x56bd89a..0x56bd8a0: basic block 10
    // 0x56bd89a  lock dec dword ptr [rbx+8]
    // 0x56bd89e  jne short 0x56BD8C6
    // -> if (Dec ?) != 0 goto L_0x56bd8c6
    // -> if (Dec ?) == 0 goto L_0x56bd8a0
    L_0x56bd89a:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(old) + 8)) != 0) goto L_0x56bd8c6;

    // 0x56bd8a0..0x56bd8b5: basic block 11
    // 0x56bd8a0  mov rax,[rbx]
    // 0x56bd8a3  mov rax,[rax]
    // 0x56bd8a6  mov rcx,rbx
    // 0x56bd8a9  call qword ptr [0xF99FFA0]
    // 0x56bd8af  lock dec dword ptr [rbx+0xC]
    // 0x56bd8b3  jne short 0x56BD8C6
    // -> if (Dec ?) != 0 goto L_0x56bd8c6
    // -> if (Dec ?) == 0 goto L_0x56bd8b5
    L_0x56bd8a0:;
    rax = *reinterpret_cast<void**>(old);
    rax = *reinterpret_cast<void**>(rax);
    reinterpret_cast<void(*)(void*)>(rax)(old);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(old) + 0xC)) != 0) goto L_0x56bd8c6;

    // 0x56bd8b5..0x56bd8c6: basic block 12
    // 0x56bd8b5  mov rax,[rbx]
    // 0x56bd8b8  mov rax,[rax+8]
    // 0x56bd8bc  mov rcx,rbx
    // 0x56bd8bf  call qword ptr [0xF99FFA0]
    // 0x56bd8c5  nop
    // -> if fallthrough goto L_0x56bd8c6
    L_0x56bd8b5:;
    rax = *reinterpret_cast<void**>(old);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(old);

    // 0x56bd8c6..0x56bd8e3: basic block 13
    // 0x56bd8c6  lea rdx,[rbp+0x60]
    // 0x56bd8ca  mov rcx,rdi
    // 0x56bd8cd  call 0xA77BE0
    // 0x56bd8d2  nop
    // 0x56bd8d3  add rdi,0x228
    // 0x56bd8da  mov rcx,[rbp+0x68]
    // 0x56bd8de  test rcx,rcx
    // 0x56bd8e1  je short 0x56BD904
    // -> if ? == 0 goto L_0x56bd904
    // -> if ? != 0 goto L_0x56bd8e3
    L_0x56bd8c6:;
    sub_a77be0(rdi, rbp + 0x60);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x228);
    rcx = *reinterpret_cast<void**>(rbp + 0x68);
    if (rcx == nullptr) goto L_0x56bd904;

    // 0x56bd8e3..0x56bd904: basic block 14
    // 0x56bd8e3  mov rax,[rbp+0x60]
    // 0x56bd8e7  lock inc dword ptr [rcx+0xC]
    // 0x56bd8eb  lea rdx,[0xF25CB90]
    // 0x56bd8f2  mov [rbp-0x58],rdx
    // 0x56bd8f6  mov [rbp-0x50],rax
    // 0x56bd8fa  mov [rbp-0x48],rcx
    // 0x56bd8fe  lock inc dword ptr [rcx+0xC]
    // 0x56bd902  jmp short 0x56BD916
    // -> if jmp goto L_0x56bd916
    L_0x56bd8e3:;
    rax = *reinterpret_cast<void**>(rbp + 0x60);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx) + 0xC));
    *reinterpret_cast<void**>(rbp - 0x58) = reinterpret_cast<void*>(native::imageBase() + 0xF25CB90);
    *reinterpret_cast<void**>(rbp - 0x50) = rax;
    *reinterpret_cast<void**>(rbp - 0x48) = rcx;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx) + 0xC));
    goto L_0x56bd916;

    // 0x56bd904..0x56bd916: basic block 15
    // 0x56bd904  lea rax,[0xF25CB90]
    // 0x56bd90b  mov [rbp-0x58],rax
    // 0x56bd90f  xorps xmm0,xmm0
    // 0x56bd912  movups [rbp-0x50],xmm0
    // -> if fallthrough goto L_0x56bd916
    L_0x56bd904:;
    *reinterpret_cast<void**>(rbp - 0x58) = reinterpret_cast<void*>(native::imageBase() + 0xF25CB90);
    std::memset(rbp - 0x50, 0, 16);

    // 0x56bd916..0x56bd96d: basic block 16
    // 0x56bd916  xorps xmm0,xmm0
    // 0x56bd919  movups [rbp-0x40],xmm0
    // 0x56bd91d  mov rax,[r14+0x10]
    // 0x56bd921  mov [rbp+0x10],rax
    // 0x56bd925  movups xmm0,[r14]
    // 0x56bd929  movups [rbp],xmm0
    // 0x56bd92d  movups xmm0,[r14+0x18]
    // 0x56bd932  movups xmm1,[r14+0x28]
    // 0x56bd937  movups [rbp+0x28],xmm1
    // 0x56bd93b  movups [rbp+0x18],xmm0
    // 0x56bd93f  mov qword ptr [r14+0x28],0
    // 0x56bd947  mov qword ptr [r14+0x30],0xF
    // 0x56bd94f  mov byte ptr [r14+0x18],0
    // 0x56bd954  movzx eax,word ptr [r14+0x3C]
    // 0x56bd959  mov [rbp+0x3C],ax
    // 0x56bd95d  mov eax,[r14+0x38]
    // 0x56bd961  mov [rbp+0x38],eax
    // 0x56bd964  mov [rbp+0x40],rdi
    // 0x56bd968  test rcx,rcx
    // 0x56bd96b  je short 0x56BD981
    // -> if ? == 0 goto L_0x56bd981
    // -> if ? != 0 goto L_0x56bd96d
    L_0x56bd916:;
    std::memset(rbp - 0x40, 0, 16);
    *reinterpret_cast<void**>(rbp + 0x10) = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + 0x10);
    std::memcpy(rbp, r14, 16);
    std::memcpy(rbp + 0x18, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + 0x18), 16);
    std::memcpy(rbp + 0x28, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + 0x28), 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14) + 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14) + 0x30) = 0xF;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r14) + 0x18) = 0;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x3C) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(r14) + 0x3C);
    *reinterpret_cast<std::uint32_t*>(rbp + 0x38) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14) + 0x38);
    *reinterpret_cast<void**>(rbp + 0x40) = rdi;
    if (rcx == nullptr) goto L_0x56bd981;

    // 0x56bd96d..0x56bd973: basic block 17
    // 0x56bd96d  lock dec dword ptr [rcx+0xC]
    // 0x56bd971  jne short 0x56BD981
    // -> if (Dec ?) != 0 goto L_0x56bd981
    // -> if (Dec ?) == 0 goto L_0x56bd973
    L_0x56bd96d:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx) + 0xC)) != 0) goto L_0x56bd981;

    // 0x56bd973..0x56bd981: basic block 18
    // 0x56bd973  mov rax,[rcx]
    // 0x56bd976  mov rax,[rax+8]
    // 0x56bd97a  call qword ptr [0xF99FFA0]
    // 0x56bd980  nop
    // -> if fallthrough goto L_0x56bd981
    L_0x56bd973:;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(rcx);

    // 0x56bd981..0x56bd998: basic block 19
    // 0x56bd981  lea rcx,[rbp-0x58]
    // 0x56bd985  lea rdx,[rbp+0x58]
    // 0x56bd989  call 0x56BE030
    // 0x56bd98e  nop
    // 0x56bd98f  mov rcx,[rbp+0x58]
    // 0x56bd993  test rcx,rcx
    // 0x56bd996  je short 0x56BD9C0
    // -> if ? == 0 goto L_0x56bd9c0
    // -> if ? != 0 goto L_0x56bd998
    L_0x56bd981:;
    sub_56be030(rbp - 0x58, rbp + 0x58);
    rcx = *reinterpret_cast<void**>(rbp + 0x58);
    if (rcx == nullptr) goto L_0x56bd9c0;

    // 0x56bd998..0x56bd9af: basic block 20
    // 0x56bd998  mov rax,[rcx]
    // 0x56bd99b  mov rax,[rax+8]
    // 0x56bd99f  call qword ptr [0xF99FFA0]
    // 0x56bd9a5  nop
    // 0x56bd9a6  mov rcx,[rbp+0x58]
    // 0x56bd9aa  test rcx,rcx
    // 0x56bd9ad  je short 0x56BD9C0
    // -> if ? == 0 goto L_0x56bd9c0
    // -> if ? != 0 goto L_0x56bd9af
    L_0x56bd998:;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(rcx);
    rcx = *reinterpret_cast<void**>(rbp + 0x58);
    if (rcx == nullptr) goto L_0x56bd9c0;

    // 0x56bd9af..0x56bd9c0: basic block 21
    // 0x56bd9af  mov rax,[rcx]
    // 0x56bd9b2  mov rax,[rax]
    // 0x56bd9b5  mov edx,1
    // 0x56bd9ba  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56bd9c0
    L_0x56bd9af:;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(rax);
    reinterpret_cast<void(*)(void*, std::uint32_t)>(rax)(rcx, 1);

    // 0x56bd9c0..0x56bd9d2: basic block 22
    // 0x56bd9c0  lea rcx,[rbp-0x58]
    // 0x56bd9c4  call 0x56BE290
    // 0x56bd9c9  mov rax,[rbp+0x60]
    // 0x56bd9cd  test rax,rax
    // 0x56bd9d0  je short 0x56BD9F4
    // -> if ? == 0 goto L_0x56bd9f4
    // -> if ? != 0 goto L_0x56bd9d2
    L_0x56bd9c0:;
    native::sub_56be290(rbp - 0x58);
    rax = *reinterpret_cast<void**>(rbp + 0x60);
    if (rax == nullptr) goto L_0x56bd9f4;

    // 0x56bd9d2..0x56bd9e0: basic block 23
    // 0x56bd9d2  lock inc word ptr [rax+0x10]
    // 0x56bd9d7  mov cl,1
    // 0x56bd9d9  xchg [rax+0x12],cl
    // 0x56bd9dc  movaps xmm0,[rbp+0x60]
    // -> if fallthrough goto L_0x56bd9e0
    L_0x56bd9d2:;
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10));
    {
        char cl = 1;
        _InterlockedExchange8(reinterpret_cast<volatile char*>(reinterpret_cast<std::uintptr_t>(rax) + 0x12), cl);
    }

    // 0x56bd9e0..0x56bd9e3: basic block 24
    // 0x56bd9e0  movups [rsi],xmm0
    // -> if fallthrough goto L_0x56bd9e3
    L_0x56bd9e0:;
    std::memcpy(a1, rbp + 0x60, 16);

    // 0x56bd9e3..0x56bd9f4: basic block 25
    // 0x56bd9e3  mov rax,rsi
    // 0x56bd9e6  add rsp,0x100
    // 0x56bd9ed  pop rbx
    // 0x56bd9ee  pop rdi
    // 0x56bd9ef  pop rsi
    // 0x56bd9f0  pop r14
    // 0x56bd9f2  pop rbp
    // 0x56bd9f3  ret
    // -> (fall-through / ret / end)
    L_0x56bd9e3:;
    return a1;

    // 0x56bd9f4..0x56bda03: basic block 26
    // 0x56bd9f4  xorps xmm0,xmm0
    // 0x56bd9f7  movups [rsi],xmm0
    // 0x56bd9fa  mov rdi,[rbp+0x68]
    // 0x56bd9fe  test rdi,rdi
    // 0x56bda01  je short 0x56BD9E3
    // -> if ? == 0 goto L_0x56bd9e3
    // -> if ? != 0 goto L_0x56bda03
    L_0x56bd9f4:;
    std::memset(a1, 0, 16);
    rdi = *reinterpret_cast<void**>(rbp + 0x68);
    if (rdi == nullptr) goto L_0x56bd9e3;

    // 0x56bda03..0x56bda09: basic block 27
    // 0x56bda03  lock dec dword ptr [rdi+8]
    // 0x56bda07  jne short 0x56BD9E3
    // -> if (Dec ?) != 0 goto L_0x56bd9e3
    // -> if (Dec ?) == 0 goto L_0x56bda09
    L_0x56bda03:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi) + 8)) != 0) goto L_0x56bd9e3;

    // 0x56bda09..0x56bda1e: basic block 28
    // 0x56bda09  mov rax,[rdi]
    // 0x56bda0c  mov rax,[rax]
    // 0x56bda0f  mov rcx,rdi
    // 0x56bda12  call qword ptr [0xF99FFA0]
    // 0x56bda18  lock dec dword ptr [rdi+0xC]
    // 0x56bda1c  jne short 0x56BD9E3
    // -> if (Dec ?) != 0 goto L_0x56bd9e3
    // -> if (Dec ?) == 0 goto L_0x56bda1e
    L_0x56bda09:;
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(rax);
    reinterpret_cast<void(*)(void*)>(rax)(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi) + 0xC)) != 0) goto L_0x56bd9e3;

    // 0x56bda1e..0x56bda30: basic block 29
    // 0x56bda1e  mov rax,[rdi]
    // 0x56bda21  mov rax,[rax+8]
    // 0x56bda25  mov rcx,rdi
    // 0x56bda28  call qword ptr [0xF99FFA0]
    // 0x56bda2e  jmp short 0x56BD9E3
    // -> if jmp goto L_0x56bd9e3
    L_0x56bda1e:;
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(rdi);
    goto L_0x56bd9e3;

    // 0x56bda30..0x56bda40: basic block 30
    // 0x56bda30  mov ecx,0x30
    // 0x56bda35  call 0x9BC830
    // 0x56bda3a  nop
    // 0x56bda3b  jmp 0x56BD7AF
    // -> if jmp goto L_0x56bd7af
    L_0x56bda30:;
    sub_9bc830(0x30);
    goto L_0x56bd7af;

    // 0x56bda40..0x56bda50: basic block 31
    // 0x56bda40  mov ecx,0xA8
    // 0x56bda45  call 0x9BC830
    // 0x56bda4a  nop
    // 0x56bda4b  jmp 0x56BD80A
    // -> if jmp goto L_0x56bd80a
    L_0x56bda40:;
    sub_9bc830(0xA8);
    goto L_0x56bd80a;

    // 0x56bda50..0x56bda6a: basic block 32
    // 0x56bda50  mov qword ptr [rsp+0x20],0
    // 0x56bda59  xor ecx,ecx
    // 0x56bda5b  xor edx,edx
    // 0x56bda5d  xor r8d,r8d
    // 0x56bda60  xor r9d,r9d
    // 0x56bda63  call qword ptr [0xF9A8C78]
    // 0x56bda69  int3
    // -> (fall-through / ret / end)
    L_0x56bda50:;
    reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(
        native::gameData<void*>(0xF9A8C78))(nullptr, nullptr, nullptr, nullptr, nullptr);
    __assume(0);
}

} // namespace native::helpers
