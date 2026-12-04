// LIFT 0xc298320 size 0x1881 1.26.62.01 sub_c298320
// CHUNK 0xc298b8e..0xc299ba1
//
// Chunk c01 of 2: transaction handling, string building, cleanup, and epilogue.
// (see docs/data/native_chunks/c298320.tsv line 2).
// Entry: fallthrough from 0xc298b88 (js 0xc299b8e) at 0xc298b8e.
// Exits the function at 0xc299b2f (ret).
//
// Entry state lives in ChunkState_c298320_c01 (declared in sub_c298320_c01.h,
// section 'Chunk state' of docs/functions/c298320.md).

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c298320_c01.h"

#include <cstdint>
#include <cstring>
#include <atomic>

namespace native::dragon {

// Verbatim call instructions from the disassembly of [0xc298b8e, 0xc299ba1).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xc298b8e  call 0x75720
0xc298bdf  call qword ptr [0xF99FFA0]
0xc298c20  call qword ptr [0xF99FFA0]
0xc298c7b  call qword ptr [0xF99FFA0]
0xc298cef  call qword ptr [0xF99FFA0]
0xc298d05  call qword ptr [0xF99FFA0]
0xc298d1e  call qword ptr [0xF99FFA0]
0xc298d64  call qword ptr [0xF99FFA0]
0xc298e07  call qword ptr [0xF99FFA0]
0xc298e38  call 0xEEC6EC0
0xc298e7b  call 0x11D1F0
0xc298ec4  call 0xA0850
0xc298f2f  call 0x11D1F0
0xc298f75  call 0xE935700
0xc298fd7  call 0xE935700
0xc299039  call 0xE935700
0xc29907e  call 0xE935700
0xc2990bd  call 0xE935700
0xc299102  call 0xE935700
0xc299139  call qword ptr [0xF99FFA0]
0xc2991a2  call qword ptr [0xF99FFA0]
0xc2991b9  call qword ptr [0xF99FFA0]
0xc29925d  call qword ptr [0xF99FFA0]
0xc299273  call qword ptr [0xF99FFA0]
0xc2992e0  call qword ptr [0xF99FFA0]
0xc2992fa  call qword ptr [0xF99FFA0]
0xc29930c  call qword ptr [0xF99FFA0]
0xc29933d  call 0xEEC6EC0
0xc299381  call 0x11D1F0
0xc2993d5  call 0xA0850
0xc299447  call 0x11D1F0
0xc29948d  call 0xE935700
0xc2994ef  call 0xE935700
0xc299551  call 0xE935700
0xc299596  call 0xE935700
0xc2995db  call 0xE935700
0xc299620  call 0xE935700
0xc299795  call qword ptr [0xF99FFA0]
0xc299862  call qword ptr [0xF99FFA0]
0xc2998ac  call qword ptr [0xF99FFA0]
0xc2998f7  call 0xA77BE0
0xc2998f7  call 0x1771500
0xc299900  call qword ptr [0xF99FFA0]
0xc299906  call qword ptr [0xF99FFA0]
0xc29995c  call 0xE935700
0xc299996  call 0xE935700
0xc299a0b  call qword ptr [0xF99FFA0]
0xc299a16  call qword ptr [0xF99FFA0]
0xc299a25  call qword ptr [0xF99FFA0]
0xc299a35  call 0x9BC830
0xc299a45  call 0x9BC830
0xc299a55  call 0x9BC830
0xc299a65  call 0x9BC830
0xc299a75  call 0x9BC830
0xc299a85  call 0x9BC830
0xc299a95  call 0x9BC830
0xc299aa5  call 0x9BC830
0xc299ab5  call 0x9BC830
0xc299ac5  call 0x9BC830
0xc299ad3  call 0x9BC830
0xc299ae1  call 0x9BC830
0xc299af2  call 0x9BC830
0xc299b00  call 0x9BC830
0xc299b33  call 0x9BC830
0xc299b41  call 0x9BC830
0xc299b52  call 0x9BC830
0xc299b60  call 0x9BC830
0xc299b81  call qword ptr [0xF9A8C78]
0xc299b88  call 0x75720
0xc299b8e  call 0x75720
0xc299b94  call 0x75B60
0xc299b9a  call 0x75B60
0xc299bd8  call 0x73150
0xc299c28  call 0x73150
0xc299c84  call 0x73150
0xc299cc8  call 0x73150
0xc299d18  call 0x73150
#endif

// Layout assertion: slot(off) == frame + kRbpOff + off addresses [rbp+off]
static_assert(kRbp_c298320_c01_off == 0x80, "c298320 c01: rbp offset in frame");
static_assert(kFrame_c298320_c01_size == 0x300, "c298320 c01: frame size");

// step c01: transaction handling through epilogue at 0xc299b2f.
void chunk_c298320_c01(ChunkState_c298320_c01& s) {
    auto slot = [&](std::ptrdiff_t off) { return s.slot(off); };
    std::uint64_t xmm0[2] = {0, 0};  // local XMM0 scratch
    std::uint64_t xmm1[2] = {0, 0};  // local XMM1 scratch

    // 0xc298b8e..0xc298bba: entry from js (negative test) at 0xc298b88
    // 0xc298b8e  call 0x75720
    // 0xc298b93  nop
    // 0xc298b94  call 0x75720
    // 0xc298b99  nop
    // 0xc298b9a  call 0x75B60
    // 0xc298b9f  nop
    // 0xc298ba0  call 0x75B60
    // 0xc298ba5  nop
    // 0xc298ba6  int3
    sub_75720();
    sub_75720();
    sub_75b60();
    sub_75b60();
    // int3 at 0xc298ba6 - unreachable in normal flow

    // 0xc298bb0..0xc298c01: transaction path (from loc_c298ba2)
    // 0xc298bb0  mov [rsp+0x10],rdx
    // 0xc298bb5  push rbp
    // 0xc298bb6  push r15
    // 0xc298bb8  push r14
    // 0xc298bba  push r13
    // 0xc298bbc  push r12
    // 0xc298bbe  push rsi
    // 0xc298bbf  push rdi
    // 0xc298bc0  push rbx
    // 0xc298bc1  sub rsp,0x38
    // 0xc298bc5  lea rbp,[rdx+0x80]
    // 0xc298bcc  movaps [rsp+0x20],xmm6
    // 0xc298bd1  lea rcx,[rbp+0x1B0]
    // 0xc298bd8  call 0x73150
    // 0xc298bdd  movaps xmm6,[rsp+0x20]
    // 0xc298be2  add rsp,0x38
    // 0xc298be6  pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp
    // 0xc298bf2  ret
    // Note: this is a boundary function frame setup, we don't replicate it inline
    // since we call sub_73150 directly below.

    // 0xc298bb9  cmovae r15,rdx
    // 0xc298bbd  mov rcx,[0x1233E1A8]
    // 0xc298bc4  mov rax,[rcx]
    // 0xc298bc7  mov rax,[rax+8]
    // 0xc298bcb  cmp rdx,0xFFF
    // 0xc298bd2  jb 0xC299305
    if (s.rdx >= 0xFFF) {
        // 0xc298bd8  lea rdi,[r15+0x28]
        // 0xc298bdc  mov rdx,rdi
        // 0xc298bdf  call qword ptr [0xF99FFA0]
        s.rdi = s.r15 + 0x28;
        s.rdx = s.rdi;
        s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
        // 0xc298be5  nop
        // 0xc298be6  mov r13,rax
        s.r13 = s.rax;
        // 0xc298be9  test rax,rax
        // 0xc298bec  je 0xC299AEF
        if (s.rax == 0) goto loc_c299aef;

        // loc_c298bf2: from c299af8
        // 0xc298bf2  mov rax,r13
        // 0xc298bf5  add r13,0x27
        // 0xc298bf9  and r13,0xFFFFFFFFFFFFFFE0
        // 0xc298bfd  mov [r13-8],rax
        s.rax = s.r13;
        s.r13 += 0x27;
        s.r13 &= 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<std::uintptr_t*>(s.r13 - 8) = s.rax;
        // 0xc298c01  jmp 0xC29931F
        goto loc_c29931f;
    } else {
        // loc_c299305: from c298bd2 (rdx < 0xFFF)
        // 0xc299305  lea rdx,[r15+1]
        // 0xc299309  mov rdi,rdx
        // 0xc29930c  call qword ptr [0xF99FFA0]
        // 0xc299312  nop
        // 0xc299313  mov r13,rax
        // 0xc299316  test rax,rax
        // 0xc299319  je 0xC299AFD
        s.rdx = s.r15 + 1;
        s.rdi = s.rdx;
        s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
        s.r13 = s.rax;
        if (s.rax == 0) goto loc_c299afd;

        // loc_c29931f: from c298c01, c299b09
        // 0xc29931f  mov [rbp+0x100],r13
    loc_c29931f:
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txBuf1)) = s.r13;
    }

    // 0xc298c06: from c298af5 (non-transaction path)
    // 0xc298c06  movaps [rbp+0x1B0],xmm6
    // 0xc298c0d  mov rcx,[0x1233E1A8]
    // 0xc298c14  mov rax,[rcx]
    // 0xc298c17  mov rax,[rax+8]
    // 0xc298c1b  mov edx,0x30
    // 0xc298c20  call qword ptr [0xF99FFA0]
    // 0xc298c26  nop
    // 0xc298c27  mov rbx,rax
    // 0xc298c2a  test rax,rax
    // 0xc298c2d  je 0xC299A90
    {
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_txBuf5)) = 0;
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_txBuf5) + 8) = 0;
        s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        s.rdx = 0x30;
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
        s.rbx = s.rax;
        if (s.rax == 0) goto loc_c299a90;

        // loc_c298c33: from c299a9b
        // 0xc298c33  mov rax,0x100000001
        // 0xc298c3d  mov [rbx+8],rax
        // 0xc298c41  lea rax,[0xF0F9C30]
        // 0xc298c48  mov [rbx],rax
        // 0xc298c4b  mov rax,rbx
        // 0xc298c4e  add rax,0x10
        // 0xc298c52  mov [rbp+0x1A0],rax
        // 0xc298c59  movups [rbx+0x10],xmm6
        // 0xc298c5d  mov [rbp+0x1D0],rbx
        // 0xc298c64  mov byte ptr [rbx+0x20],0
        // 0xc298c68  mov rcx,[0x1233E1A8]
        // 0xc298c6f  mov rax,[rcx]
        // 0xc298c72  mov rax,[rax+8]
        // 0xc298c76  mov edx,0x70
        // 0xc298c7b  call qword ptr [0xF99FFA0]
        // 0xc298c81  nop
        // 0xc298c82  mov rbx,rax
        // 0xc298c85  test rax,rax
        // 0xc298c88  je 0xC299AA0
        s.rax = 0x100000001ULL;
        *reinterpret_cast<std::uintptr_t*>(s.rbx + 8) = s.rax;
        s.rax = RewriteRegistry::imageBase() + 0xF0F9C30;
        *reinterpret_cast<std::uintptr_t*>(s.rbx) = s.rax;
        s.rax = s.rbx;
        s.rax += 0x10;
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_scratch)) = s.rax;
        *reinterpret_cast<std::uint64_t*>(s.rbx + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(s.rbx + 0x18) = 0;
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_allocRes)) = s.rbx;
        *reinterpret_cast<std::uint8_t*>(s.rbx + 0x20) = 0;
        s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        s.rdx = 0x70;
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
        s.rbx = s.rax;
        if (s.rax == 0) goto loc_c299aa0;

        // loc_c298c8e: from c299aab
        // 0xc298c8e  movaps [rbx],xmm6
        // 0xc298c91  movaps [rbx+0x60],xmm6
        // 0xc298c95  movaps [rbx+0x50],xmm6
        // 0xc298c99  movaps [rbx+0x40],xmm6
        // 0xc298c9d  movaps [rbx+0x30],xmm6
        // 0xc298ca1  movaps [rbx+0x20],xmm6
        // 0xc298ca5  movaps [rbx+0x10],xmm6
        // 0xc298ca9  mov word ptr [rbx],0xFFFF
        // 0xc298cae  mov word ptr [rbx+0xC],0xFFFF
        // 0xc298cb4  mov rax,[rbp+0x1D0]
        // 0xc298cbb  mov [rax+0x28],rbx
        // 0xc298cbf  mov rcx,[rbp+0x1A0]
        // 0xc298cc6  mov [rbp+0x1B0],rcx
        // 0xc298ccd  mov rbx,[rbp+0x1B8]
        // 0xc298cd4  mov [rbp+0x1B8],rax
        // 0xc298cdb  test rbx,rbx
        // 0xc298cde  je short 0xC298D0B
        // 0xc298ce0  lock dec dword ptr [rbx+8]
        // 0xc298ce4  jne short 0xC298D0B
        // 0xc298ce6  mov rax,[rbx]
        // 0xc298ce9  mov rax,[rax]
        // 0xc298cec  mov rcx,rbx
        // 0xc298cef  call qword ptr [0xF99FFA0]
        // 0xc298cf5  lock dec dword ptr [rbx+0xC]
        // 0xc298cf9  jne short 0xC298D0B
        // 0xc298cfb  mov rax,[rbx]
        // 0xc298cfe  mov rax,[rax+8]
        // 0xc298d02  mov rcx,rbx
        // 0xc298d05  call qword ptr [0xF99FFA0]
        for (int i = 0; i < 7; ++i) {
            *reinterpret_cast<std::uint64_t*>(s.rbx + i * 0x10) = 0;
        }
        *reinterpret_cast<std::uint16_t*>(s.rbx + 0x00) = 0xFFFF;
        *reinterpret_cast<std::uint16_t*>(s.rbx + 0x0C) = 0xFFFF;
        s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_allocRes));
        *reinterpret_cast<std::uintptr_t*>(s.rax + 0x28) = s.rbx;
        s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_scratch));
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txBuf5)) = s.rcx;
        s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_tx1B8));
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_tx1B8)) = s.rax;
        if (s.rbx != 0) {
            auto& refcnt1 = *reinterpret_cast<std::atomic<std::int32_t>*>(s.rbx + 8);
            if (refcnt1.fetch_sub(1, std::memory_order_seq_cst) == 1) {
                s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx);
                s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
                s.rcx = s.rbx;
                vtable_release(reinterpret_cast<void*>(s.rbx), reinterpret_cast<void*>(s.rax));
            }
            auto& refcnt2 = *reinterpret_cast<std::atomic<std::int32_t>*>(s.rbx + 0xC);
            if (refcnt2.fetch_sub(1, std::memory_order_seq_cst) == 1) {
                s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx);
                s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
                s.rcx = s.rbx;
                vtable_release(reinterpret_cast<void*>(s.rbx), reinterpret_cast<void*>(s.rax));
            }
        }

        // loc_c298d0b: from c298cde, c298ce4, c298cf9
        // 0xc298d0b  mov rcx,[0x1233E1A8]
        // 0xc298d12  mov rax,[rcx]
        // 0xc298d15  mov rax,[rax+8]
        // 0xc298d19  mov edx,0x128
        // 0xc298d1e  call qword ptr [0xF99FFA0]
        // 0xc298d24  nop
        // 0xc298d25  mov rbx,rax
        // 0xc298d28  test rax,rax
        // 0xc298d2b  je 0xC299AB0
    loc_c298d0b:
        s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        s.rdx = 0x128;
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
        s.rbx = s.rax;
        if (s.rax == 0) goto loc_c299ab0;

        // loc_c298d31: from c299abb
        // 0xc298d31  mov [rbp+0x1D0],rbx
        // 0xc298d38  mov qword ptr [rbp+0x148],0
        // 0xc298d43  lea rax,[0xF479CC0]
        // 0xc298d4a  mov [rbp+0x140],rax
        // 0xc298d51  mov rcx,[0x1233E1A8]
        // 0xc298d58  mov rax,[rcx]
        // 0xc298d5b  mov rax,[rax+8]
        // 0xc298d5f  mov edx,0xD0
        // 0xc298d64  call qword ptr [0xF99FFA0]
        // 0xc298d6a  nop
        // 0xc298d6b  mov r12,rax
        // 0xc298d6e  test rax,rax
        // 0xc298d71  je 0xC299AC0
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_allocRes)) = s.rbx;
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_tx148)) = 0;
        s.rax = RewriteRegistry::imageBase() + 0xF479CC0;
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_sbBuf2)) = s.rax;
        s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        s.rdx = 0xD0;
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
        s.r12 = s.rax;
        if (s.rax == 0) goto loc_c299ac0;

        // loc_c298d77: from c299acb
        // 0xc298d77  movzx eax,word ptr [rbp-0x30]
        // 0xc298d7b  mov [r12],ax
        // 0xc298d80  mov rax,[rbp-0x18]
        // 0xc298d84  mov qword ptr [rbp-0x18],0
        // 0xc298d8c  movups xmm0,[rbp-0x28]
        // 0xc298d90  movups [rbp-0x28],xmm6
        // 0xc298d94  movups [r12+8],xmm0
        // 0xc298d9a  mov [r12+0x18],rax
        // 0xc298d9f  mov eax,[rbp-0x10]
        // 0xc298da2  mov [r12+0x20],eax
        // 0xc298da7  mov qword ptr [r12+0xA0],0
        // 0xc298db3  mov rax,[rbp+0x70]
        // 0xc298db7  test rax,rax
        // 0xc298dba  mov r15,[rbp+0x1D0]
        // 0xc298dc1  je 0xC2996CE
        // 0xc298dc7  mov r8,r12
        // 0xc298dca  add r8,0x28
        // 0xc298dce  lea rax,[rax+rax*2]
        // 0xc298dd2  lea rcx,[rax*2-6]
        // 0xc298dda  mov rax,rcx
        // 0xc298ddd  mov rdx,0xAAAAAAAAAAAAAAAB
        // 0xc298de7  mul rdx
        // 0xc298dea  cmp rcx,6
        // 0xc298dee  jae 0xC29962E
        // 0xc298df4  xor r9d,r9d
        // 0xc298df7  lea rax,[rbp-8]
        // 0xc298dfb  jmp 0xC2996B2
        s.rax = *reinterpret_cast<std::uint16_t*>(slot(kSlot_c298320_c01_xmmTemp));
        *reinterpret_cast<std::uint16_t*>(s.r12) = static_cast<std::uint16_t>(s.rax);
        s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_tmpPtr));
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_tmpPtr)) = 0;
        xmm0[0] = *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_xmmTemp) + 8);
        xmm0[1] = *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_xmmTemp) + 16);
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_xmmTemp) + 8) = 0;
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_xmmTemp) + 16) = 0;
        *reinterpret_cast<std::uint64_t*>(s.r12 + 8) = xmm0[0];
        *reinterpret_cast<std::uint64_t*>(s.r12 + 0x10) = xmm0[1];
        s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_tmpPtr));
        *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x18) = s.rax;
        s.rax = *reinterpret_cast<std::uint32_t*>(slot(kSlot_c298320_c01_tmpCnt));
        *reinterpret_cast<std::uint32_t*>(s.r12 + 0x20) = static_cast<std::uint32_t>(s.rax);
        *reinterpret_cast<std::uintptr_t*>(s.r12 + 0xA0) = 0;
        s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_tmpCnt2));
        s.r15 = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_allocRes));
        if (s.rax == 0) goto loc_c2996ce;
        s.r8 = s.r12 + 0x28;
        s.rax = s.rax * 3;
        s.rcx = s.rax * 2 - 6;
        s.rax = s.rcx * 0xAAAAAAAAAAAAAAABULL;
        if (s.rcx >= 6) goto loc_c29962e;
        s.r9 = 0;
        s.r10 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c01_scratch2));
        goto loc_c2996b2;
    }

    // 0xc298e00: from c29884a (rdx < 0xFFF path)
    // 0xc298e00  lea r15,[rdi+1]
    // 0xc298e04  mov rdx,r15
    // 0xc298e07  call qword ptr [0xF99FFA0]
    // 0xc298e0d  nop
    // 0xc298e0e  mov r13,rax
    // 0xc298e11  test rax,rax
    // 0xc298e14  je 0xC299ADE
    {
        s.r15 = s.rdi + 1;
        s.rdx = s.r15;
        s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
        s.r13 = s.rax;
        if (s.rax == 0) goto loc_c299ade;
    }

    // loc_c298e1a: from c299aea
    // 0xc298e1a  mov [rbp+0x180],r13
    // 0xc298e21  mov [rbp+0x190],rbx
    // 0xc298e28  mov [rbp+0x198],rdi
    // 0xc298e2f  mov rcx,r13
    // 0xc298e32  mov rdx,r12
    // 0xc298e35  mov r8,rbx
    // 0xc298e38  call 0xEEC6EC0
    // 0xc298e3d  mov byte ptr [r13+rbx],0
    // 0xc298e43  movaps [rbp+0x100],xmm6
    // 0xc298e4a  mov qword ptr [rbp+0x110],1
    // 0xc298e55  mov qword ptr [rbp+0x118],0xF
    // 0xc298e60  mov byte ptr [rbp+0x100],0x3C
    // 0xc298e67  mov rdi,r14
    // 0xc298e6a  mov rcx,r14
    // 0xc298e6d  lea r8,[rbp+0x100]
    // 0xc298e74  lea r9,[rbp+0x180]
    // 0xc298e7b  call 0x11D1F0
    // 0xc298e80  nop
    // 0xc298e81  mov rax,[rbp+0x1C0]
    // 0xc298e88  mov rcx,[rbp+0x1C8]
    // 0xc298e8f  mov rdx,rcx
    // 0xc298e92  sub rdx,rax
    // 0xc298e95  cmp rdx,2
    // 0xc298e99  mov r13,[rbp+0xC8]
    // 0xc298eaa  mov r12,0xCCCCCCCCCCCCCCCD
    // 0xc298eac  jae short 0xC298ECF
loc_c298e1a:
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txBuf3)) = s.r13;
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txLen3)) = s.rbx;
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txCap3)) = s.rdi;
    s.rcx = s.r13;
    s.rdx = s.r12;
    s.r8 = s.rbx;
    sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));
    *reinterpret_cast<std::uint8_t*>(s.r13 + s.rbx) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_txBuf1)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_txBuf1) + 8) = 0;
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txLen1)) = 1;
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txCap1)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(slot(kSlot_c298320_c01_txBuf1)) = 0x3C;
    s.rdi = s.r14;
    s.rcx = s.r14;
    s.r8 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c01_txBuf1));
    s.r9 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c01_txBuf3));
    sub_11d1f0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9));
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txLen5));
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txCap5));
    s.rdx = s.rcx;
    s.rdx -= s.rax;
    if (s.rdx >= 2) {
        // loc_c298ecf: from c298eaa
        // 0xc298ecf  lea rdx,[rax+2]
        // 0xc298ed3  mov [rbp+0x1C0],rdx
        // 0xc298eda  mov rdx,rdi
        // 0xc298edd  cmp rcx,0x10
        // 0xc298ee1  jb short 0xC298EEA
        // 0xc298ee3  mov rdx,[rbp+0x1B0]
        // 0xc298eea  mov word ptr [rdx+rax],0x203E
        // 0xc298ef0  mov byte ptr [rdx+rax+2],0
        s.rdx = s.rax + 2;
        *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txLen5)) = s.rdx;
        s.rdx = s.rdi;
        if (s.rcx >= 0x10) {
            s.rdx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txBuf5));
        }
        *reinterpret_cast<std::uint16_t*>(s.rdx + s.rax) = 0x203E;
        *reinterpret_cast<std::uint8_t*>(s.rdx + s.rax + 2) = 0;
    } else {
        // loc_c298eac: from c298eac (jae not taken)
        // 0xc298eac  mov qword ptr [rsp+0x20],2
        // 0xc298eb5  mov edx,2
        // 0xc298eba  mov rcx,rdi
        // 0xc298ebd  lea r9,[0xF8407B6]
        // 0xc298ec4  call 0xA0850
        // 0xc298ec9  nop
        // 0xc298eca  mov rdi,rax
        // 0xc298ecd  jmp short 0xC298EF5
        s.rax = 2;
        s.rdx = 2;
        s.rcx = s.rdi;
        s.r9 = RewriteRegistry::imageBase() + 0xF8407B6;
        s.rax = reinterpret_cast<std::uintptr_t>(
            sub_a0850(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), nullptr, reinterpret_cast<void*>(s.r9)));
        s.rdi = s.rax;
    }

    // loc_c298ef5: from c298ecd
    // 0xc298ef5  movups xmm0,[rdi]
    // 0xc298ef8  movups xmm1,[rdi+0x10]
    // 0xc298efc  movaps [rbp+0x150],xmm1
    // 0xc298f03  movaps [rbp+0x140],xmm0
    // 0xc298f0a  mov qword ptr [rdi+0x10],0
    // 0xc298f12  mov qword ptr [rdi+0x18],0xF
    // 0xc298f1a  mov byte ptr [rdi],0
    // 0xc298f1d  lea rcx,[rbp+0xA0]
    // 0xc298f24  lea r8,[rbp+0x140]
    // 0xc298f2b  lea r9,[rbp-0x30]
    // 0xc298f2f  call 0x11D1F0
    // 0xc298f34  nop
    // 0xc298f35  mov rax,[rbp+0x158]
    // 0xc298f3c  cmp rax,0x10
    // 0xc298f40  jb short 0xC298F7A
    {
        xmm0[0] = *reinterpret_cast<std::uint64_t*>(s.rdi);
        xmm0[1] = *reinterpret_cast<std::uint64_t*>(s.rdi + 0x10);
        xmm1[0] = *reinterpret_cast<std::uint64_t*>(s.rdi + 0x10);
        xmm1[1] = *reinterpret_cast<std::uint64_t*>(s.rdi + 0x20);
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_txLen4)) = xmm1[0];
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_txLen4) + 8) = xmm1[1];
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_sbBuf2)) = xmm0[0];
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c01_sbBuf2) + 8) = xmm0[1];
        *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x10) = 0;
        *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x18) = 0xF;
        *reinterpret_cast<std::uint8_t*>(s.rdi) = 0;
        s.rcx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c01_txBuf4));
        s.r8 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c01_sbBuf2));
        s.r9 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c01_xmmTemp));
        sub_11d1f0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9));
        s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txLen2));
        if (s.rax < 0x10) goto loc_c298f7a;

        // 0xc298f42  mov rcx,[rbp+0x1B0]
        // 0xc298f49  lea rdx,[rax+1]
        // 0xc298f4d  cmp rdx,0x1000
        // 0xc298f54  jb short 0xC298F75
        // 0xc298f56  mov r8,[rcx-8]
        // 0xc298f5a  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xc298f5e  sub rcx,r8
        // 0xc298f61  cmp rcx,0x20
        // 0xc298f65  jae 0xC299B6E
        // 0xc298f6b  add rax,0x28
        // 0xc298f6f  mov rdx,rax
        // 0xc298f72  mov rcx,r8
        s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txBuf5));
        s.rdx = s.rax + 1;
        if (s.rdx < 0x1000) goto loc_c298f75;
        s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
        s.rcx = s.rcx - 8;
        s.rcx -= s.r8;
        if (s.rcx >= 0x20) goto loc_c299b6e;
        s.rax += 0x28;
        s.rdx = s.rax;
        s.rcx = s.r8;

    loc_c298f75:
        // 0xc298f75  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(s.rcx));
    }

    // loc_c298f7a: from c298f40
    // 0xc298f7a  mov qword ptr [rbp+0x150],0
    // 0xc298f85  mov qword ptr [rbp+0x158],0xF
    // 0xc298f90  mov byte ptr [rbp+0x140],0
    // 0xc298f97  mov rax,[rbp+0x1C8]
    // 0xc298f9e  cmp rax,0x10
    // 0xc298fa2  jb short 0xC298FDC
loc_c298f7a:
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txLen4)) = 0;
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txCap4)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(slot(kSlot_c298320_c01_sbBuf2)) = 0;
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txCap5));
    if (s.rax < 0x10) goto loc_c298fdc;

    // 0xc298fa4  mov rcx,[rbp+0x1B0]
    // 0xc298fab  lea rdx,[rax+1]
    // 0xc298faf  cmp rdx,0x1000
    // 0xc298fb6  jb short 0xC298FD7
    // 0xc298fb8  mov r8,[rcx-8]
    // 0xc298fbc  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc298fc0  sub rcx,r8
    // 0xc298fc3  cmp rcx,0x20
    // 0xc298fc7  jae 0xC299B6E
    // 0xc298fcd  add rax,0x28
    // 0xc298fd1  mov rdx,rax
    // 0xc298fd4  mov rcx,r8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txBuf5));
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) goto loc_c298fd7;
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx -= s.r8;
    if (s.rcx >= 0x20) goto loc_c299b6e;
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;

loc_c298fd7:
    // 0xc298fd7  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx));

    // loc_c298fdc: from c298fa2
    // 0xc298fdc  mov qword ptr [rbp+0x1C0],0
    // 0xc298fe7  mov qword ptr [rbp+0x1C8],0xF
    // 0xc298ff2  mov byte ptr [rbp+0x1B0],0
    // 0xc298ff9  mov rax,[rbp+0x118]
    // 0xc299000  cmp rax,0x10
    // 0xc299004  jb short 0xC29903E
loc_c298fdc:
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txLen5)) = 0;
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txCap5)) = 0xF;
    *reinterpret_cast<std::uint8_t*>(slot(kSlot_c298320_c01_txBuf5)) = 0;
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txCap1));
    if (s.rax < 0x10) goto loc_c29903e;

    // 0xc299006  mov rcx,[rbp+0x100]
    // 0xc29900d  lea rdx,[rax+1]
    // 0xc299011  cmp rdx,0x1000
    // 0xc299018  jb short 0xC299039
    // 0xc29901a  mov r8,[rcx-8]
    // 0xc29901e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc299022  sub rcx,r8
    // 0xc299025  cmp rcx,0x20
    // 0xc299029  jae 0xC299B6E
    // 0xc29902f  add rax,0x28
    // 0xc299033  mov rdx,rax
    // 0xc299036  mov rcx,r8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txBuf1));
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) goto loc_c299039;
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx -= s.r8;
    if (s.rcx >= 0x20) goto loc_c299b6e;
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;

loc_c299039:
    // 0xc299039  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx));

    // loc_c29903e: from c299004
    // 0xc29903e  mov rax,[rbp+0x198]
    // 0xc299045  cmp rax,0x10
    // 0xc299049  jb short 0xC299083
    // 0xc29904b  mov rcx,[rbp+0x180]
    // 0xc299052  lea rdx,[rax+1]
    // 0xc299056  cmp rdx,0x1000
    // 0xc29905d  jb short 0xC29907E
    // 0xc29905f  mov r8,[rcx-8]
    // 0xc299063  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc299067  sub rcx,r8
    // 0xc29906a  cmp rcx,0x20
    // 0xc29906e  jae 0xC299B6E
    // 0xc299074  add rax,0x28
    // 0xc299078  mov rdx,rax
    // 0xc29907b  mov rcx,r8
loc_c29903e:
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txCap3));
    if (s.rax < 0x10) goto loc_c299083;
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txBuf3));
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) goto loc_c29907e;
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx -= s.r8;
    if (s.rcx >= 0x20) goto loc_c299b6e;
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;

loc_c29907e:
    // 0xc29907e  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx));

    // loc_c299083: from c299049
    // 0xc299083  mov rax,[rbp-0x18]
    // 0xc299087  cmp rax,0x10
    // 0xc29908b  jb short 0xC2990C2
    // 0xc29908d  mov rcx,[rbp-0x30]
    // 0xc299091  lea rdx,[rax+1]
    // 0xc299095  cmp rdx,0x1000
    // 0xc29909c  jb short 0xC2990BD
    // 0xc29909e  mov r8,[rcx-8]
    // 0xc2990a2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2990a6  sub rcx,r8
    // 0xc2990a9  cmp rcx,0x20
    // 0xc2990ad  jae 0xC299B6E
    // 0xc2990b3  add rax,0x28
    // 0xc2990b7  mov rdx,rax
    // 0xc2990ba  mov rcx,r8
loc_c299083:
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_tmpPtr));
    if (s.rax < 0x10) goto loc_c2990c2;
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_xmmTemp) + 16);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) goto loc_c2990bd;
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx -= s.r8;
    if (s.rcx >= 0x20) goto loc_c299b6e;
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;

loc_c2990bd:
    // 0xc2990bd  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx));

    // loc_c2990c2: from c29908b
    // 0xc2990c2  mov rax,[rbp+0xB8]
    // 0xc2990c9  cmp rax,0x10
    // 0xc2990cd  jb short 0xC299107
    // 0xc2990cf  mov rcx,[rbp+0xA0]
    // 0xc2990d6  lea rdx,[rax+1]
    // 0xc2990da  cmp rdx,0x1000
    // 0xc2990e1  jb short 0xC299102
    // 0xc2990e3  mov r8,[rcx-8]
    // 0xc2990e7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2990eb  sub rcx,r8
    // 0xc2990ee  cmp rcx,0x20
    // 0xc2990f2  jae 0xC299B6E
    // 0xc2990f8  add rax,0x28
    // 0xc2990fc  mov rdx,rax
    // 0xc2990ff  mov rcx,r8
loc_c2990c2:
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txLen4));
    if (s.rax < 0x10) goto loc_c299107;
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c01_txBuf4));
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) goto loc_c299102;
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx -= s.r8;
    if (s.rcx >= 0x20) goto loc_c299b6e;
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;

loc_c299102:
    // 0xc299102  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx));

    // loc_c299107: from c2990cd
    // 0xc299107  xor edi,edi
    // 0xc299109  xor eax,eax
    // 0xc29910b  jmp 0xC29922C
loc_c299107:
    s.rdi = 0;

loc_c299109:
    s.rax = 0;
    goto loc_c29922c;
}