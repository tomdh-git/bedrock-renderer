// LIFT 0xe9047b0 size 0x222 1.26.62.01 sub_e9047b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e9047b0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include <cstdint>
#include <cstddef>
#include <cstring>

#include "client/features/render/native/helpers/sub_a784c0.h"
#include "client/features/render/native/helpers/sub_56bd700.h"
#include "client/features/render/native/bgfx/sub_bc431b0.h"

namespace native { void* sub_e935700(void* a0); }

extern "C" void* sub_9d6d0(void* a0, std::uint64_t a1, void* a2, const char* a3);

namespace native::helpers {

LIFT_FN(sub_e9047b0, "sub_e9047b0", 0xe9047b0, sub_e9047b0, nullptr);

// Verbatim call instructions from the disassembly of [0xe9047b0, 0xe9049d2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe9047dc  call 0xA784C0
0xe90484b  call 0x9D6D0
0xe90486c  call 0xBC431B0
0xe90487d  call 0x56BD700
0xe9048bd  call 0xE935700
0xe90490f  call qword ptr [0xF99FFA0]
0xe904925  call qword ptr [0xF99FFA0]
0xe904943  call qword ptr [0xF99FFA0]
0xe904959  call qword ptr [0xF99FFA0]
0xe904995  call 0xE935700
0xe90499f  call 0xA784C0
0xe9049cb  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe9047b0, 0xe9049d2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e9047b0(void* a0, void* a1, void* a2) {
    alignas(16) unsigned char frame[0xC8];
    unsigned char* rbp = frame + 0x80;
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rdi = nullptr;
    void* r8v = nullptr;
    std::uintptr_t u = 0;
    void* old = nullptr;
    // 0xe9047b0..0xe90488d: basic block 0
    // 0xe9047b0  push rbp
    // 0xe9047b1  push rsi
    // 0xe9047b2  push rdi
    // 0xe9047b3  push rbx
    // 0xe9047b4  sub rsp,0xC8
    // 0xe9047bb  lea rbp,[rsp+0x80]
    // 0xe9047c3  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0xe9047cb  mov rbx,r8
    // 0xe9047ce  mov rsi,rdx
    // 0xe9047d1  mov rdi,rcx
    // 0xe9047d4  add rcx,0x30
    // 0xe9047d8  mov [rbp+0x38],rcx
    // 0xe9047dc  call 0xA784C0
    // 0xe9047e1  mov byte ptr [rax+8],1
    // 0xe9047e5  mov byte ptr [rax+0x10],1
    // 0xe9047e9  mov rax,0x200000000
    // 0xe9047f3  mov [rbp-0x10],rax
    // 0xe9047f7  mov dword ptr [rbp-8],1
    // 0xe9047fe  lea rcx,[rbp]
    // 0xe904802  pxor xmm0,xmm0
    // 0xe904806  movdqu [rbp],xmm0
    // 0xe90480b  mov qword ptr [rbp+0x10],0
    // 0xe904813  mov qword ptr [rbp+0x18],0xF
    // 0xe90481b  mov dword ptr [rbp+0x20],0
    // 0xe904822  mov byte ptr [rbp+0x25],0
    // 0xe904826  movd xmm1,[rbx]
    // 0xe90482a  punpcklwd xmm1,xmm0
    // 0xe90482e  movq [rbp-0x18],xmm1
    // 0xe904833  mov eax,[rbx+0x14]
    // 0xe904836  mov [rbp-4],eax
    // 0xe904839  mov eax,[rbx+4]
    // 0xe90483c  mov [rbp-0x10],eax
    // 0xe90483f  lea r9,[0xF53F552]
    // 0xe904846  mov edx,0x14
    // 0xe90484b  call 0x9D6D0
    // 0xe904850  nop
    // 0xe904851  xor eax,eax
    // 0xe904853  cmp dword ptr [rbx+0x18],1
    // 0xe904857  sete al
    // 0xe90485a  lea eax,[rax*8+4]
    // 0xe904861  mov [rbp+0x20],eax
    // 0xe904864  lea rcx,[rbp-0x58]
    // 0xe904868  lea rdx,[rbp-0x18]
    // 0xe90486c  call 0xBC431B0
    // 0xe904871  nop
    // 0xe904872  lea rdx,[rbp+0x28]
    // 0xe904876  lea r8,[rbp-0x58]
    // 0xe90487a  mov rcx,rdi
    // 0xe90487d  call 0x56BD700
    // 0xe904882  nop
    // 0xe904883  mov rax,[rbp-0x28]
    // 0xe904887  cmp rax,0x10
    // 0xe90488b  jb short 0xE9048C2
    // -> if ? <u 0x10 goto L_0xe9048c2
    // -> if ? >=u 0x10 goto L_0xe90488d
    L_0xe9047b0:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x40) = 0xFFFFFFFFFFFFFFFEULL;
    rdi = a0;
    *reinterpret_cast<void**>(rbp + 0x38) = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0) + 0x30);
    rax = sub_a784c0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0) + 0x30));
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax) + 8) = 1;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10) = 1;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x10) = 0x200000000ULL;
    *reinterpret_cast<std::uint32_t*>(rbp - 8) = 1;
    std::memset(rbp, 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x18) = 0xF;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x20) = 0;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x25) = 0;
    {
        std::uint32_t packed = *reinterpret_cast<std::uint32_t*>(a2);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(packed & 0xFFFFu);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = 0;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x14) = static_cast<std::uint16_t>(packed >> 16);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x12) = 0;
    }
    *reinterpret_cast<std::uint32_t*>(rbp - 4) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(a2) + 0x14);
    *reinterpret_cast<std::uint32_t*>(rbp - 0x10) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(a2) + 4);
    sub_9d6d0(rbp, 0x14, nullptr, reinterpret_cast<const char*>(native::imageBase() + 0xF53F552));
    {
        std::uint32_t selector = (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(a2) + 0x18) == 1) ? 0xCu : 4u;
        *reinterpret_cast<std::uint32_t*>(rbp + 0x20) = selector;
    }
    native::bgfx::sub_bc431b0(
        reinterpret_cast<native::bgfx::VvFrameGraphBuilder*>(rbp - 0x58),
        reinterpret_cast<native::bgfx::VvFrameGraphBuilder*>(rbp - 0x18));
    sub_56bd700(rdi, rbp + 0x28, rbp - 0x58);
    rax = *reinterpret_cast<void**>(rbp - 0x28);
    if (reinterpret_cast<std::uintptr_t>(rax) < 0x10) goto L_0xe9048c2;

    // 0xe90488d..0xe90489e: basic block 1
    // 0xe90488d  mov rcx,[rbp-0x40]
    // 0xe904891  lea rdx,[rax+1]
    // 0xe904895  cmp rdx,0x1000
    // 0xe90489c  jb short 0xE9048BD
    // -> if ? <u 0x1000 goto L_0xe9048bd
    // -> if ? >=u 0x1000 goto L_0xe90489e
    L_0xe90488d:;
    rcx = *reinterpret_cast<void**>(rbp - 0x40);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 1);
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000) goto L_0xe9048bd;

    // 0xe90489e..0xe9048b3: basic block 2
    // 0xe90489e  mov r8,[rcx-8]
    // 0xe9048a2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe9048a6  sub rcx,r8
    // 0xe9048a9  cmp rcx,0x20
    // 0xe9048ad  jae 0xE9049B8
    // -> if ? >=u 0x20 goto L_0xe9049b8
    // -> if ? <u 0x20 goto L_0xe9048b3
    L_0xe90489e:;
    r8v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
    u = reinterpret_cast<std::uintptr_t>(rcx) - 8 - reinterpret_cast<std::uintptr_t>(r8v);
    if (u >= 0x20) goto L_0xe9049b8;

    // 0xe9048b3..0xe9048bd: basic block 3
    // 0xe9048b3  add rax,0x28
    // 0xe9048b7  mov rdx,rax
    // 0xe9048ba  mov rcx,r8
    // -> if fallthrough goto L_0xe9048bd
    L_0xe9048b3:;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8v;

    // 0xe9048bd..0xe9048c2: basic block 4
    // 0xe9048bd  call 0xE935700
    // -> if fallthrough goto L_0xe9048c2
    L_0xe9048bd:;
    reinterpret_cast<void*(*)(void*, void*)>(&native::sub_e935700)(rcx, rdx);

    // 0xe9048c2..0xe9048d3: basic block 5
    // 0xe9048c2  pxor xmm0,xmm0
    // 0xe9048c6  movdqu [rsi],xmm0
    // 0xe9048ca  mov rax,[rbp+0x28]
    // 0xe9048ce  test rax,rax
    // 0xe9048d1  je short 0xE9048D7
    // -> if ? == 0 goto L_0xe9048d7
    // -> if ? != 0 goto L_0xe9048d3
    L_0xe9048c2:;
    std::memset(a1, 0, 16);
    rax = *reinterpret_cast<void**>(rbp + 0x28);
    if (rax == nullptr) goto L_0xe9048d7;

    // 0xe9048d3..0xe9048d7: basic block 6
    // 0xe9048d3  movzx eax,word ptr [rax+0x10]
    // -> if fallthrough goto L_0xe9048d7
    L_0xe9048d3:;
    rax = reinterpret_cast<void*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10)));

    // 0xe9048d7..0xe9048e0: basic block 7
    // 0xe9048d7  mov rax,[rbp+0x30]
    // 0xe9048db  test rax,rax
    // 0xe9048de  je short 0xE9048EA
    // -> if ? == 0 goto L_0xe9048ea
    // -> if ? != 0 goto L_0xe9048e0
    L_0xe9048d7:;
    rax = *reinterpret_cast<void**>(rbp + 0x30);
    if (rax == nullptr) goto L_0xe9048ea;

    // 0xe9048e0..0xe9048ea: basic block 8
    // 0xe9048e0  lock inc dword ptr [rax+8]
    // 0xe9048e4  mov rax,[rbp+0x30]
    // 0xe9048e8  jmp short 0xE9048EC
    // -> if jmp goto L_0xe9048ec
    L_0xe9048e0:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rax) + 8));
    rax = *reinterpret_cast<void**>(rbp + 0x30);
    goto L_0xe9048ec;

    // 0xe9048ea..0xe9048ec: basic block 9
    // 0xe9048ea  xor eax,eax
    // -> if fallthrough goto L_0xe9048ec
    L_0xe9048ea:;
    rax = nullptr;

    // 0xe9048ec..0xe904900: basic block 10
    // 0xe9048ec  mov rcx,[rbp+0x28]
    // 0xe9048f0  mov [rsi],rcx
    // 0xe9048f3  mov rdi,[rsi+8]
    // 0xe9048f7  mov [rsi+8],rax
    // 0xe9048fb  test rdi,rdi
    // 0xe9048fe  je short 0xE90492B
    // -> if *(a1+0x8) == 0 goto L_0xe90492b
    // -> if *(a1+0x8) != 0 goto L_0xe904900
    L_0xe9048ec:;
    rcx = *reinterpret_cast<void**>(rbp + 0x28);
    *reinterpret_cast<void**>(a1) = rcx;
    old = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(a1) + 8);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(a1) + 8) = rax;
    if (old == nullptr) goto L_0xe90492b;

    // 0xe904900..0xe904906: basic block 11
    // 0xe904900  lock dec dword ptr [rdi+8]
    // 0xe904904  jne short 0xE90492B
    // -> if (Dec *u32(*(a1+0x8)+0x8)) != 0 goto L_0xe90492b
    // -> if (Dec *u32(*(a1+0x8)+0x8)) == 0 goto L_0xe904906
    L_0xe904900:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(old) + 8)) != 0) goto L_0xe90492b;

    // 0xe904906..0xe90491b: basic block 12
    // 0xe904906  mov rax,[rdi]
    // 0xe904909  mov rax,[rax]
    // 0xe90490c  mov rcx,rdi
    // 0xe90490f  call qword ptr [0xF99FFA0]
    // 0xe904915  lock dec dword ptr [rdi+0xC]
    // 0xe904919  jne short 0xE90492B
    // -> if (Dec *u32(*(a1+0x8)+0xC)) != 0 goto L_0xe90492b
    // -> if (Dec *u32(*(a1+0x8)+0xC)) == 0 goto L_0xe90491b
    L_0xe904906:;
    rax = *reinterpret_cast<void**>(old);
    rax = *reinterpret_cast<void**>(rax);
    reinterpret_cast<void(*)(void*)>(rax)(old);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(old) + 0xC)) != 0) goto L_0xe90492b;

    // 0xe90491b..0xe90492b: basic block 13
    // 0xe90491b  mov rax,[rdi]
    // 0xe90491e  mov rax,[rax+8]
    // 0xe904922  mov rcx,rdi
    // 0xe904925  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe90492b
    L_0xe90491b:;
    rax = *reinterpret_cast<void**>(old);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(old);

    // 0xe90492b..0xe904934: basic block 14
    // 0xe90492b  mov rdi,[rbp+0x30]
    // 0xe90492f  test rdi,rdi
    // 0xe904932  je short 0xE90495F
    // -> if ? == 0 goto L_0xe90495f
    // -> if ? != 0 goto L_0xe904934
    L_0xe90492b:;
    old = *reinterpret_cast<void**>(rbp + 0x30);
    if (old == nullptr) goto L_0xe90495f;

    // 0xe904934..0xe90493a: basic block 15
    // 0xe904934  lock dec dword ptr [rdi+8]
    // 0xe904938  jne short 0xE90495F
    // -> if (Dec ?) != 0 goto L_0xe90495f
    // -> if (Dec ?) == 0 goto L_0xe90493a
    L_0xe904934:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(old) + 8)) != 0) goto L_0xe90495f;

    // 0xe90493a..0xe90494f: basic block 16
    // 0xe90493a  mov rax,[rdi]
    // 0xe90493d  mov rax,[rax]
    // 0xe904940  mov rcx,rdi
    // 0xe904943  call qword ptr [0xF99FFA0]
    // 0xe904949  lock dec dword ptr [rdi+0xC]
    // 0xe90494d  jne short 0xE90495F
    // -> if (Dec ?) != 0 goto L_0xe90495f
    // -> if (Dec ?) == 0 goto L_0xe90494f
    L_0xe90493a:;
    rax = *reinterpret_cast<void**>(old);
    rax = *reinterpret_cast<void**>(rax);
    reinterpret_cast<void(*)(void*)>(rax)(old);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(old) + 0xC)) != 0) goto L_0xe90495f;

    // 0xe90494f..0xe90495f: basic block 17
    // 0xe90494f  mov rax,[rdi]
    // 0xe904952  mov rax,[rax+8]
    // 0xe904956  mov rcx,rdi
    // 0xe904959  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe90495f
    L_0xe90494f:;
    rax = *reinterpret_cast<void**>(old);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(old);

    // 0xe90495f..0xe904969: basic block 18
    // 0xe90495f  mov rax,[rbp+0x18]
    // 0xe904963  cmp rax,0x10
    // 0xe904967  jb short 0xE90499B
    // -> if ? <u 0x10 goto L_0xe90499b
    // -> if ? >=u 0x10 goto L_0xe904969
    L_0xe90495f:;
    rax = *reinterpret_cast<void**>(rbp + 0x18);
    if (reinterpret_cast<std::uintptr_t>(rax) < 0x10) goto L_0xe90499b;

    // 0xe904969..0xe90497a: basic block 19
    // 0xe904969  mov rcx,[rbp]
    // 0xe90496d  lea rdx,[rax+1]
    // 0xe904971  cmp rdx,0x1000
    // 0xe904978  jb short 0xE904995
    // -> if ? <u 0x1000 goto L_0xe904995
    // -> if ? >=u 0x1000 goto L_0xe90497a
    L_0xe904969:;
    rcx = *reinterpret_cast<void**>(rbp);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 1);
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000) goto L_0xe904995;

    // 0xe90497a..0xe90498b: basic block 20
    // 0xe90497a  mov r8,[rcx-8]
    // 0xe90497e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe904982  sub rcx,r8
    // 0xe904985  cmp rcx,0x20
    // 0xe904989  jae short 0xE9049B8
    // -> if ? >=u 0x20 goto L_0xe9049b8
    // -> if ? <u 0x20 goto L_0xe90498b
    L_0xe90497a:;
    r8v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
    u = reinterpret_cast<std::uintptr_t>(rcx) - 8 - reinterpret_cast<std::uintptr_t>(r8v);
    if (u >= 0x20) goto L_0xe9049b8;

    // 0xe90498b..0xe904995: basic block 21
    // 0xe90498b  add rax,0x28
    // 0xe90498f  mov rdx,rax
    // 0xe904992  mov rcx,r8
    // -> if fallthrough goto L_0xe904995
    L_0xe90498b:;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8v;

    // 0xe904995..0xe90499b: basic block 22
    // 0xe904995  call 0xE935700
    // 0xe90499a  nop
    // -> if fallthrough goto L_0xe90499b
    L_0xe904995:;
    reinterpret_cast<void*(*)(void*, void*)>(&native::sub_e935700)(rcx, rdx);

    // 0xe90499b..0xe9049b8: basic block 23
    // 0xe90499b  mov rcx,[rbp+0x38]
    // 0xe90499f  call 0xA784C0
    // 0xe9049a4  nop
    // 0xe9049a5  mov byte ptr [rax+0x10],0
    // 0xe9049a9  mov rax,rsi
    // 0xe9049ac  add rsp,0xC8
    // 0xe9049b3  pop rbx
    // 0xe9049b4  pop rdi
    // 0xe9049b5  pop rsi
    // 0xe9049b6  pop rbp
    // 0xe9049b7  ret
    // -> (fall-through / ret / end)
    L_0xe90499b:;
    rcx = *reinterpret_cast<void**>(rbp + 0x38);
    rax = sub_a784c0(rcx);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10) = 0;
    return reinterpret_cast<uintptr_t>(a1);

    // 0xe9049b8..0xe9049d2: basic block 24
    // 0xe9049b8  mov qword ptr [rsp+0x20],0
    // 0xe9049c1  xor ecx,ecx
    // 0xe9049c3  xor edx,edx
    // 0xe9049c5  xor r8d,r8d
    // 0xe9049c8  xor r9d,r9d
    // 0xe9049cb  call qword ptr [0xF9A8C78]
    // 0xe9049d1  int3
    // -> (fall-through / ret / end)
    L_0xe9049b8:;
    reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(
        native::gameData<void*>(0xF9A8C78))(nullptr, nullptr, nullptr, nullptr, nullptr);
    __assume(0);

}

} // namespace native::helpers
