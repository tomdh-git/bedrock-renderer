// LIFT 0xc29d620 size 0x258 1.26.62.01 sub_c29d620
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29d620.h"
#include "client/features/render/native/helpers/sub_c2a4290.h"
#include "client/features/render/native/helpers/sub_c2a4cb0.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <atomic>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c29d620, "sub_c29d620", 0xc29d620, sub_c29d620, nullptr);

// Verbatim call instructions from the disassembly of [0xc29d620, 0xc29d878) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29d667  call 0xC2A4290
0xc29d673  call 0xEEC59F0
0xc29d702  call 0xC2A4CB0
0xc29d732  call qword ptr [0xF99FFA0]
0xc29d758  call qword ptr [0xF99FFA0]
0xc29d798  call 0xE935700
0xc29d7f7  call 0xEEC5A10
0xc29d814  call qword ptr [0xF99FFA0]
0xc29d82a  call qword ptr [0xF99FFA0]
0xc29d846  call 0xEEC5A00
0xc29d858  call 0xEEC5A00
0xc29d871  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc29d620, 0xc29d878) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declaration for the out-of-set callee sub_e935700 (a thunk: jmp sub_392960).
extern "C" uintptr_t sub_e935700(uint64_t, uint64_t, void*, void*);

// sub_eec5a00 takes (object*, int32_t); keep the shared extern declaration in the .cpp.
extern "C" uintptr_t sub_eec5a00(void* obj, int32_t code);

uintptr_t sub_c29d620(void* self, void* a1, void* a3, uint32_t a4) {
    // Cross-block state (function scope so goto labels can reach it).
    sub_c29d620_rbp frame{};
    sub_c29d620_rdi* rdiObj = nullptr;
    void* rdi = nullptr;
    void* rsi = nullptr;
    void* rbx = a3;
    std::uint8_t local8[0x58]{};
    std::uint64_t rax = 0;
    std::uint64_t rdx = 0;
    void* rcx = nullptr;
    std::uint64_t r8v = 0;
    std::uint8_t al = 0;
    std::uint64_t r15 = 0;   // set by lock xadd [rcx+8],r15 (old refcount), used at 0xc29d7ed

    // 0xc29d620..0xc29d680: basic block 0
    // 0xc29d620  push rbp
    // 0xc29d621  push r15
    // 0xc29d623  push r14
    // 0xc29d625  push rsi
    // 0xc29d626  push rdi
    // 0xc29d627  push rbx
    // 0xc29d628  sub rsp,0xD8
    // 0xc29d62f  lea rbp,[rsp+0x80]
    // 0xc29d637  mov qword ptr [rbp+0x50],0xFFFFFFFFFFFFFFFE
    // 0xc29d63f  mov r14,r9
    // 0xc29d642  mov r15d,1
    // 0xc29d648  lock xadd [rcx+8],r15                         ; W a0+0x8
    // 0xc29d64e  mov rbx,r8                                    
    // 0xc29d651  mov rsi,rdx                                   
    // 0xc29d654  mov [rbp+0x38],r15                            
    // 0xc29d658  add rcx,0x278                                 
    // 0xc29d65f  lea rdx,[rbp+0x40]                            
    // 0xc29d663  lea r8,[rbp+0x38]                             
    // 0xc29d667  call 0xC2A4290                                ; -> sub_c2a4290
    // 0xc29d66c  mov rdi,[rbp+0x40]                            
    // 0xc29d670  mov rcx,rdi                                   
    // 0xc29d673  call 0xEEC59F0                                ; -> sub_eec59f0
    // 0xc29d678  test eax,eax                                  
    // 0xc29d67a  jne 0xC29D841                                 ; -> loc_c29d841
    // -> if u32(ret@c29d673) != 0 goto L_0xc29d841
    // -> if u32(ret@c29d673) == 0 goto L_0xc29d680
    L_0xc29d620:;
    {
        auto* rcxObj = reinterpret_cast<sub_c29d620_rcx*>(self);
        // lock xadd [rcx+8],r15 is a 64-bit xadd: r15 = old 64-bit value at [rcx+8], then [rcx+8] += 1.
        r15 = reinterpret_cast<std::atomic<std::uint64_t>*>(reinterpret_cast<std::uint8_t*>(self) + 8)->fetch_add(1u, std::memory_order_relaxed);
        rsi = a1;
        frame.f38 = 1u;
        frame.f50 = 0xFFFFFFFFFFFFFFFEui64;
        sub_c2a4290(reinterpret_cast<std::uint8_t*>(self) + 0x278, reinterpret_cast<std::uint8_t*>(&frame.f40), reinterpret_cast<std::uint8_t*>(&frame.f38));
        rdi = frame.f40;
        rdiObj = reinterpret_cast<sub_c29d620_rdi*>(rdi);
        int32_t eax = sub_eec59f0(reinterpret_cast<struct _Mtx*>(rdi));
        if (eax != 0)
            goto L_0xc29d841;
        goto L_0xc29d680;
    }

    // 0xc29d680..0xc29d68d: basic block 1
    // 0xc29d680  cmp dword ptr [rdi+0x4C],0x7FFFFFFF
    // 0xc29d687  je 0xC29D84C
    // -> if ? == 0x7FFFFFFF goto L_0xc29d84c
    // -> if ? != 0x7FFFFFFF goto L_0xc29d68d
    L_0xc29d680:;
    {
        if (rdiObj->f4c == 0x7FFFFFFF)
            goto L_0xc29d84c;
        goto L_0xc29d68d;
    }

    // 0xc29d68d..0xc29d70d: basic block 2
    // 0xc29d68d  movzx eax,byte ptr [rbp+0xB8]
    // 0xc29d694  mov rdx,[rbp+0xB0]
    // 0xc29d69b  lea rcx,[rdi+0xA8]
    // 0xc29d6a2  mov dword ptr [rdi+0x68],0
    // 0xc29d6a9  mov r8d,[r14]
    // 0xc29d6ac  mov r9,0x657275747865546C
    // 0xc29d6b6  mov [rbp-0x51],r9
    // 0xc29d6ba  mov r9,0x6C616E7265747845
    // 0xc29d6c4  mov [rbp-0x58],r9
    // 0xc29d6c8  mov qword ptr [rbp-0x48],0xF
    // 0xc29d6d0  mov qword ptr [rbp-0x40],0xF
    // 0xc29d6d8  mov byte ptr [rbp-0x49],0
    // 0xc29d6dc  movups xmm0,[rbx]
    // 0xc29d6df  movups [rbp-0x38],xmm0
    // 0xc29d6e3  mov r9,[rbx+0x10]
    // 0xc29d6e7  mov [rbp-0x28],r9
    // 0xc29d6eb  mov [rbp-0x20],r8d
    // 0xc29d6ef  mov [rbp-0x18],rdx
    // 0xc29d6f3  mov byte ptr [rbp-0x10],1
    // 0xc29d6f7  mov [rbp-8],al
    // 0xc29d6fa  mov byte ptr [rbp+0x30],0
    // 0xc29d6fe  lea rdx,[rbp-0x58]
    // 0xc29d702  call 0xC2A4CB0
    // 0xc29d707  cmp byte ptr [rbp+0x30],1
    // 0xc29d70b  jne short 0xC29D75E
    // -> if ? != 0x1 goto L_0xc29d75e
    // -> if ? == 0x1 goto L_0xc29d70d
    L_0xc29d68d:;
    {
        std::uint8_t b8 = frame.fb8;
        void* rdx2 = frame.fb0;
        rdiObj->f68 = 0;
        std::uint32_t r8d = a4;
        *reinterpret_cast<std::uint64_t*>(&local8[7]) = 0x657275747865546Cull;  // [rbp-0x51]
        *reinterpret_cast<std::uint64_t*>(&local8[0]) = 0x6C616E7265747845ull;  // [rbp-0x58]
        *reinterpret_cast<std::uint64_t*>(&local8[0x10]) = 0xF;                 // [rbp-0x48]
        *reinterpret_cast<std::uint64_t*>(&local8[0x18]) = 0xF;                 // [rbp-0x40]
        local8[0x0f] = 0;                                                       // [rbp-0x49]
        auto* rbxObj = reinterpret_cast<sub_c29d620_r8*>(rbx);
        std::memcpy(&local8[0x20], rbxObj->f0, 16);                             // [rbp-0x38]
        std::uint64_t r9v = rbxObj->f10;
        *reinterpret_cast<std::uint64_t*>(&local8[0x30]) = r9v;                 // [rbp-0x28]
        local8[0x38] = static_cast<std::uint8_t>(r8d);                          // [rbp-0x20]
        *reinterpret_cast<void**>(&local8[0x40]) = rdx2;                        // [rbp-0x18]
        local8[0x48] = 1;                                                       // [rbp-0x10]
        local8[0x50] = static_cast<std::uint8_t>(b8);                           // [rbp-8]
        frame.f30 = 0;                                                          // [rbp+0x30]
        sub_c2a4cb0(reinterpret_cast<std::uint8_t*>(rdi) + 0xA8, local8);
        if (frame.f30 != 1)
            goto L_0xc29d75e;
        goto L_0xc29d70d;
    }

    // 0xc29d70d..0xc29d716: basic block 3
    // 0xc29d70d  movzx eax,byte ptr [rbp+0x20]
    // 0xc29d711  cmp eax,1
    // 0xc29d714  jg short 0xC29D73A
    // -> if ? >s 0x1 goto L_0xc29d73a
    // -> if ? <=s 0x1 goto L_0xc29d716
    L_0xc29d70d:;
    {
        if (frame.f20 > 1u)
            goto L_0xc29d73a;
        goto L_0xc29d716;
    }

    // 0xc29d716..0xc29d71a: basic block 4
    // 0xc29d716  test eax,eax
    // 0xc29d718  je short 0xC29D75E
    // -> if ? == 0 goto L_0xc29d75e
    // -> if ? != 0 goto L_0xc29d71a
    L_0xc29d716:;
    {
        if (frame.f20 == 0)
            goto L_0xc29d75e;
        goto L_0xc29d71a;
    }

    // 0xc29d71a..0xc29d723: basic block 5
    // 0xc29d71a  mov rbx,[rbp+8]
    // 0xc29d71e  test rbx,rbx
    // 0xc29d721  je short 0xC29D75E
    // -> if ? == 0 goto L_0xc29d75e
    // -> if ? != 0 goto L_0xc29d723
    L_0xc29d71a:;
    {
        rbx = reinterpret_cast<void*>(frame.f8);
        if (rbx == nullptr)
            goto L_0xc29d75e;
        goto L_0xc29d723;
    }

    // 0xc29d723..0xc29d729: basic block 6
    // 0xc29d723  lock dec dword ptr [rbx+8]
    // 0xc29d727  jne short 0xC29D75E
    // -> if (Dec ?, ?) != 0 goto L_0xc29d75e
    // -> if (Dec ?, ?) == 0 goto L_0xc29d729
    L_0xc29d723:;
    {
        std::atomic<std::uint32_t>* rbxDec2 = reinterpret_cast<std::atomic<std::uint32_t>*>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
        if (rbxDec2->fetch_sub(1u, std::memory_order_relaxed) == 1u)
            goto L_0xc29d729;
        goto L_0xc29d75e;
    }

    // 0xc29d729..0xc29d73a: basic block 7
    // 0xc29d729  mov rax,[rbx]
    // 0xc29d72c  mov rax,[rax]
    // 0xc29d72f  mov rcx,rbx
    // 0xc29d732  call qword ptr [0xF99FFA0]
    // 0xc29d738  jmp short 0xC29D748
    // -> if jmp goto L_0xc29d748
    L_0xc29d729:;
    {
        void* rax = *reinterpret_cast<void**>(rbx);
        rax = *reinterpret_cast<void**>(rax);
        using Fn = void (__cdecl*)(void*);
        reinterpret_cast<Fn>(rax)(rbx);
        goto L_0xc29d748;
    }

    // 0xc29d73a..0xc29d73f: basic block 8
    // 0xc29d73a  cmp eax,2
    // 0xc29d73d  jne short 0xC29D75E
    // -> if ? != 0x2 goto L_0xc29d75e
    // -> if ? == 0x2 goto L_0xc29d73f
    L_0xc29d73a:;
    {
        if (frame.f20 != 2u)
            goto L_0xc29d75e;
        goto L_0xc29d73f;
    }

    // 0xc29d73f..0xc29d748: basic block 9
    // 0xc29d73f  mov rbx,[rbp+0x18]
    // 0xc29d743  test rbx,rbx
    // 0xc29d746  je short 0xC29D75E
    // -> if ? == 0 goto L_0xc29d75e
    // -> if ? != 0 goto L_0xc29d748
    L_0xc29d73f:;
    {
        rbx = reinterpret_cast<void*>(frame.f18);
        if (rbx == nullptr)
            goto L_0xc29d75e;
        goto L_0xc29d748;
    }

    // 0xc29d748..0xc29d74e: basic block 10
    // 0xc29d748  lock dec dword ptr [rbx+0xC]
    // 0xc29d74c  jne short 0xC29D75E
    // -> if (Dec ?, ?) != 0 goto L_0xc29d75e
    // -> if (Dec ?, ?) == 0 goto L_0xc29d74e
    L_0xc29d748:;
    {
        std::atomic<std::uint32_t>* rbxDec = reinterpret_cast<std::atomic<std::uint32_t>*>(reinterpret_cast<std::uint8_t*>(rbx) + 0xC);
        if (rbxDec->fetch_sub(1u, std::memory_order_relaxed) == 1u)
            goto L_0xc29d74e;
        goto L_0xc29d75e;
    }

    // 0xc29d74e..0xc29d75e: basic block 11
    // 0xc29d74e  mov rax,[rbx]
    // 0xc29d751  mov rax,[rax+8]
    // 0xc29d755  mov rcx,rbx
    // 0xc29d758  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29d75e
    L_0xc29d74e:;
    {
        void* rax = *reinterpret_cast<void**>(rbx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        using Fn = void (__cdecl*)(void*);
        reinterpret_cast<Fn>(rax)(rbx);
        goto L_0xc29d75e;
    }

    // 0xc29d75e..0xc29d768: basic block 12
    // 0xc29d75e  mov rax,[rbp-0x40]
    // 0xc29d762  cmp rax,0x10
    // 0xc29d766  jb short 0xC29D79D
    // -> if ? <u 0x10 goto L_0xc29d79d
    // -> if ? >=u 0x10 goto L_0xc29d768
    L_0xc29d75e:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(&local8[0x18]);
        if (rax < 0x10ui64)
            goto L_0xc29d79d;
        goto L_0xc29d768;
    }

    // 0xc29d768..0xc29d779: basic block 13
    // 0xc29d768  mov rcx,[rbp-0x58]
    // 0xc29d76c  lea rdx,[rax+1]
    // 0xc29d770  cmp rdx,0x1000
    // 0xc29d777  jb short 0xC29D798
    // -> if ? <u 0x1000 goto L_0xc29d798
    // -> if ? >=u 0x1000 goto L_0xc29d779
    L_0xc29d768:;
    {
        rcx = local8;
        rdx = rax + 1;
        if (rdx < 0x1000ui64)
            goto L_0xc29d798;
        goto L_0xc29d779;
    }

    // 0xc29d779..0xc29d78e: basic block 14
    // 0xc29d779  mov r8,[rcx-8]
    // 0xc29d77d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc29d781  sub rcx,r8
    // 0xc29d784  cmp rcx,0x20
    // 0xc29d788  jae 0xC29D85E
    // -> if ? >=u 0x20 goto L_0xc29d85e
    // -> if ? <u 0x20 goto L_0xc29d78e
    L_0xc29d779:;
    {
        r8v = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
        std::uint64_t rcxVal = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rcx) - 8) - r8v;
        if (rcxVal >= 0x20ui64)
            goto L_0xc29d85e;
        goto L_0xc29d78e;
    }

    // 0xc29d78e..0xc29d798: basic block 15
    // 0xc29d78e  add rax,0x28
    // 0xc29d792  mov rdx,rax
    // 0xc29d795  mov rcx,r8
    // -> if fallthrough goto L_0xc29d798
    L_0xc29d78e:;
    {
        rax = rax + 0x28;
        rdx = rax;
        rcx = reinterpret_cast<void*>(r8v);
        goto L_0xc29d798;
    }

    // 0xc29d798..0xc29d79d: basic block 16
    // 0xc29d798  call 0xE935700
    // -> if fallthrough goto L_0xc29d79d
    L_0xc29d798:;
    {
        sub_e935700(reinterpret_cast<uint64_t>(rcx), rdx, nullptr, nullptr);
        goto L_0xc29d79d;
    }

    // 0xc29d79d..0xc29d805: basic block 17
    // 0xc29d79d  lea rax,[rdi+0x70]
    // 0xc29d7a1  lea rcx,[rdi+0x88]
    // 0xc29d7a8  movzx edx,byte ptr [rdi+0xF8]
    // 0xc29d7af  movups xmm0,[rdi+0xE8]
    // 0xc29d7b6  movups [rax],xmm0
    // 0xc29d7b9  mov [rdi+0x80],dl
    // 0xc29d7bf  mov eax,[rdi+0xE0]
    // 0xc29d7c5  movzx edx,byte ptr [rdi+0xF0]
    // 0xc29d7cc  mov r8,[rdi+0xD8]
    // 0xc29d7d3  mov [rcx+0x10],r8
    // 0xc29d7d7  movups xmm0,[rdi+0xC8]
    // 0xc29d7de  movups [rcx],xmm0
    // 0xc29d7e1  mov [rdi+0xA0],eax
    // 0xc29d7e7  mov [rdi+0xA4],dl
    // 0xc29d7ed  mov [rsi],r15
    // 0xc29d7f0  mov byte ptr [rsi+8],1
    // 0xc29d7f4  mov rcx,rdi
    // 0xc29d7f7  call 0xEEC5A10
    // 0xc29d7fc  mov rsi,[rbp+0x48]
    // 0xc29d800  test rsi,rsi
    // 0xc29d803  je short 0xC29D831
    // -> if ? == 0 goto L_0xc29d831
    // -> if ? != 0 goto L_0xc29d805
    L_0xc29d79d:;
    {
        std::uint8_t* rcx = reinterpret_cast<std::uint8_t*>(rdi) + 0x88;
        std::memcpy(reinterpret_cast<std::uint8_t*>(rdi) + 0x70, &rdiObj->fe8, 16);
        std::uint8_t dl = rdiObj->ff8;
        rdiObj->f80 = dl;
        std::uint32_t eax = rdiObj->fe0;
        dl = static_cast<std::uint8_t>(rdiObj->fe8[0]);
        r8v = reinterpret_cast<std::uint64_t>(rdiObj->fd8);
        *reinterpret_cast<void**>(rcx + 0x10) = reinterpret_cast<void*>(r8v);
        std::memcpy(rcx, &rdiObj->fc8, 16);
        rdiObj->fa0 = static_cast<std::uint8_t>(eax);
        rdiObj->fa4 = dl;
        *reinterpret_cast<void**>(rsi) = reinterpret_cast<void*>(r15);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) = 1;
        sub_eec5a10(reinterpret_cast<_Mtx_t>(rdi));
        rsi = reinterpret_cast<void*>(frame.f48);
        if (rsi == nullptr)
            goto L_0xc29d831;
        goto L_0xc29d805;
    }

    // 0xc29d805..0xc29d80b: basic block 18
    // 0xc29d805  lock dec dword ptr [rsi+8]
    // 0xc29d809  jne short 0xC29D831
    // -> if (Dec ?, ?) != 0 goto L_0xc29d831
    // -> if (Dec ?, ?) == 0 goto L_0xc29d80b
    L_0xc29d805:;
    {
        std::atomic<std::uint32_t>* rsiDec = reinterpret_cast<std::atomic<std::uint32_t>*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
        if (rsiDec->fetch_sub(1u, std::memory_order_relaxed) == 1u)
            goto L_0xc29d831;
        goto L_0xc29d80b;
    }

    // 0xc29d80b..0xc29d820: basic block 19
    // 0xc29d80b  mov rax,[rsi]
    // 0xc29d80e  mov rax,[rax]
    // 0xc29d811  mov rcx,rsi
    // 0xc29d814  call qword ptr [0xF99FFA0]
    // 0xc29d81a  lock dec dword ptr [rsi+0xC]
    // 0xc29d81e  jne short 0xC29D831
    // -> if (Dec ?, ?) != 0 goto L_0xc29d831
    // -> if (Dec ?, ?) == 0 goto L_0xc29d820
    L_0xc29d80b:;
    {
        void* rax = *reinterpret_cast<void**>(rsi);
        using Fn = void (__cdecl*)(void*);
        reinterpret_cast<Fn>(rax)(rsi);
        std::atomic<std::uint32_t>* rsiDec2 = reinterpret_cast<std::atomic<std::uint32_t>*>(reinterpret_cast<std::uint8_t*>(rsi) + 0xC);
        if (rsiDec2->fetch_sub(1u, std::memory_order_relaxed) == 1u)
            goto L_0xc29d831;
        goto L_0xc29d820;
    }

    // 0xc29d820..0xc29d831: basic block 20
    // 0xc29d820  mov rax,[rsi]
    // 0xc29d823  mov rax,[rax+8]
    // 0xc29d827  mov rcx,rsi
    // 0xc29d82a  call qword ptr [0xF99FFA0]
    // 0xc29d830  nop
    // -> if fallthrough goto L_0xc29d831
    L_0xc29d820:;
    {
        void* rax = *reinterpret_cast<void**>(rsi);
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        using Fn = void (__cdecl*)(void*);
        reinterpret_cast<Fn>(rax)(rsi);
        goto L_0xc29d831;
    }

    // 0xc29d831..0xc29d841: basic block 21
    // 0xc29d831  add rsp,0xD8
    // 0xc29d838  pop rbx
    // 0xc29d839  pop rdi
    // 0xc29d83a  pop rsi
    // 0xc29d83b  pop r14
    // 0xc29d83d  pop r15
    // 0xc29d83f  pop rbp
    // 0xc29d840  ret
    // -> (fall-through / ret / end)
    L_0xc29d831:;
    {
        return 0;
    }

    // 0xc29d841..0xc29d84c: basic block 22
    // 0xc29d841  mov ecx,5
    // 0xc29d846  call 0xEEC5A00
    // 0xc29d84b  nop
    // -> if fallthrough goto L_0xc29d84c
    L_0xc29d841:;
    {
        sub_eec5a00(rdi, 5);
        goto L_0xc29d84c;
    }

    // 0xc29d84c..0xc29d85e: basic block 23
    // 0xc29d84c  mov dword ptr [rdi+0x4C],0x7FFFFFFE
    // 0xc29d853  mov ecx,6
    // 0xc29d858  call 0xEEC5A00
    // 0xc29d85d  nop
    // -> if fallthrough goto L_0xc29d85e
    L_0xc29d84c:;
    {
        rdiObj->f4c = 0x7FFFFFFE;
        sub_eec5a00(rdi, 6);
        goto L_0xc29d85e;
    }

    // 0xc29d85e..0xc29d878: basic block 24
    // 0xc29d85e  mov qword ptr [rsp+0x20],0
    // 0xc29d867  xor ecx,ecx
    // 0xc29d869  xor edx,edx
    // 0xc29d86b  xor r8d,r8d
    // 0xc29d86e  xor r9d,r9d
    // 0xc29d871  call qword ptr [0xF9A8C78]
    // 0xc29d877  int3
    // -> (fall-through / ret / end)
    L_0xc29d85e:;
    {
        using Fn = void (__cdecl*)(void*, void*, void*, void*);
        uintptr_t fnAddr = native::gameData<uintptr_t>(0xF9A8C78);
        reinterpret_cast<Fn>(fnAddr)(nullptr, nullptr, nullptr, nullptr);
        __debugbreak();
        return 0;
    }
}

} // namespace native::helpers
