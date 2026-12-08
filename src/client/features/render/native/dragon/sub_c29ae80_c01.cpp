// LIFT 0xc29ae80 size 0x190b 1.26.62.01 sub_c29ae80
// CHUNK 0xc29b70e..0xc29c78b
//
// Chunk c01 of 2: cleanup/return (see docs/data/native_chunks/c29ae80.tsv line 2).
// Entry: RBP=frame, RBX=[rbp+0xC0]=a0, R12=1, R13=&[rbp-0x40], R14=0x100000001,
// R15=alloc_struct, RSI=alloc_struct2; frame image covers [rbp-0x80, rbp+0x118),
// rbp at frame+0x80.  Exits via epilog at 0xc29bba7..0xc29bbbd (add rsp,0x158; pop; ret)
// or via cold-path goto labels that jump back into chunk c00 / out-of-chunk targets.

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c29ae80.h"
#include "client/features/render/native/dragon/sub_c29ae80_c01.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::dragon {

// Verbatim call instructions from the disassembly of [0xc29b70e, 0xc29c78b).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29b748  call 0xE935700
0xc29b7a8  call 0xEEC5A10
0xc29b7c8  call qword ptr [0xF99FFA0]
0xc29b7de  call qword ptr [0xF99FFA0]
0xc29b7f4  call 0xE935700
0xc29b80c  call qword ptr [0xF99FFA0]
0xc29b856  call qword ptr [0xF99FFA0]
0xc29b8d4  call qword ptr [0xF99FFA0]
0xc29b8e9  call qword ptr [0xF99FFA0]
0xc29b8fd  call qword ptr [0xF99FFA0]
0xc29b912  call qword ptr [0xF99FFA0]
0xc29b926  call qword ptr [0xF99FFA0]
0xc29b93b  call qword ptr [0xF99FFA0]
0xc29b99f  call 0xE943178
0xc29bae2  call 0xE943178
0xc29bac5  call 0xE94319c
0xc29bb51  call 0xE94319c
0xc29bb7b  call qword ptr [0xF99FFA0]
0xc29bba1  call qword ptr [0xF99FFA0]
0xc29bbdd  call 0xEEC59F0
0xc29bbdd  call 0xEEC59F0
0xc29bc71  call 0xEEC59F0
0xc29bc01  call 0xEEC5A10
0xc29bc24  call qword ptr [0xF99FFA0]
0xc29bc3b  call qword ptr [0xF99FFA0]
0xc29bd26  call qword ptr [0xF99FFA0]
0xc29bdbb  call qword ptr [0xF99FFA0]
0xc29bde4  call qword ptr [0xF99FFA0]
0xc29be9b  call qword ptr [0xF99FFA0]
0xc29bf55  call qword ptr [0xF99FFA0]
0xc29bf89  call qword ptr [0xF99FFA0]
0xc29c01f  call 0xABD50
0xc29c031  call 0x5F6920
0xc29c051  call qword ptr [0xF99FFA0]
0xc29c089  call qword ptr [0xF99FFA0]
0xc29c0aa  call qword ptr [0xF99FFA0]
0xc29c136  call 0x392920
0xc29c184  call 0xEEC5A10
0xc29c1a6  call qword ptr [0xF99FFA0]
0xc29c1c1  call qword ptr [0xF99FFA0]
0xc29c1d0  call 0x392920
0xc29c20e  call 0xC2A5080
0xc29c241  call qword ptr [0xF99FFA0]
0xc29c267  call qword ptr [0xF99FFA0]
0xc29c2d7  call 0xC2A5080
0xc29c30a  call qword ptr [0xF99FFA0]
0xc29c339  call qword ptr [0xF99FFA0]
0xc29c3b4  call 0xC2A5080
0xc29c3ec  call qword ptr [0xF99FFA0]
0xc29c420  call qword ptr [0xF99FFA0]
0xc29c47e  call 0xC2A5080
0xc29c4b1  call qword ptr [0xF99FFA0]
0xc29c4e0  call qword ptr [0xF99FFA0]
0xc29c542  call qword ptr [0xF99FFA0]
0xc29c569  call qword ptr [0xF99FFA0]
0xc29c5a6  call 0xE935700
0xc29c60a  call qword ptr [0xF99FFA0]
0xc29c64d  call 0x9BC830
0xc29c65d  call 0x9BC830
0xc29c66d  call 0x9BC830
0xc29c67d  call 0x9BC830
0xc29c68d  call 0x9BC830
0xc29c69d  call 0x9BC830
0xc29c6ad  call 0x9BC830
0xc29c6bb  call 0x9BC830
0xc29c6c9  call 0x9BC830
0xc29c6dc  call 0x9BC830
0xc29c6ec  call 0xEEC5A00
0xc29c6ff  call 0xEEC5A00
0xc29c725  call qword ptr [0xF9A8C78]
0xc29c738  call 0xEEC5A00
0xc29c751  call 0xEEC5A00
0xc29c763  call 0xEEC5A00
0xc29c77e  call 0xEEC5A00
0xc29c784  call 0x75740
#endif

// step c01: cleanup/return through 0xc29c78b (exclusive).
void chunk_c29ae80_c01(ChunkState_c29ae80_c01& s) {
    auto slot = [&](std::ptrdiff_t off) { return s.slot(off); };

    // 0xc29b70e  mov rax,[rbp-0x28]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(-0x28));
    // 0xc29b712  cmp rax,0x10
    // 0xc29b716  jb short 0xC29B74D
    if (s.rax < 0x10) goto loc_c29b74d;
    // 0xc29b718  mov rcx,[rbp-0x40]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(-0x40));
    // 0xc29b71c  lea rdx,[rax+1]
    s.rdx = s.rax + 1;
    // 0xc29b720  cmp rdx,0x1000
    // 0xc29b727  jb short 0xC29B748
    if (s.rdx < 0x1000) goto loc_c29b748;
    // 0xc29b729  mov r8,[rcx-8]
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    // 0xc29b72d  add rcx,0xFFFFFFFFFFFFFFF8
    s.rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xc29b731  sub rcx,r8
    s.rcx -= s.r8;
    // 0xc29b734  cmp rcx,0x20
    // 0xc29b738  jae 0xC29C712
    if (s.rcx >= 0x20) goto loc_c29c712;
    // 0xc29b73e  add rax,0x28
    s.rax += 0x28;
    // 0xc29b742  mov rdx,rax
    s.rdx = s.rax;
    // 0xc29b745  mov rcx,r8
    s.rcx = s.r8;

    // loc_c29b748:
loc_c29b748:
    // 0xc29b748  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx));

    // loc_c29b74d:
loc_c29b74d:
    // 0xc29b74d  lea rax,[r15+0x70]
    s.rax = s.r15 + 0x70;
    // 0xc29b751  lea rcx,[r15+0x88]
    s.rcx = s.r15 + 0x88;
    // 0xc29b758  movzx edx,byte ptr [r15+0xF8]
    s.rdx = *reinterpret_cast<std::uint8_t*>(s.r15 + 0xF8);
    // 0xc29b760  movups xmm0,[r15+0xE8]
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(s.r15 + 0xE8);
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(s.r15 + 0xF0);
    // 0xc29b768  movups [rax],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rax) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rax + 8) = s.xmm0[1];
    // 0xc29b76b  mov [r15+0x80],dl
    *reinterpret_cast<std::uint8_t*>(s.r15 + 0x80) = static_cast<std::uint8_t>(s.rdx);
    // 0xc29b772  mov eax,[r15+0xE0]
    s.rax = *reinterpret_cast<std::uint32_t*>(s.r15 + 0xE0);
    // 0xc29b779  movzx edx,byte ptr [r15+0xF0]
    s.rdx = *reinterpret_cast<std::uint8_t*>(s.r15 + 0xF0);
    // 0xc29b781  mov r8,[r15+0xD8]
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.r15 + 0xD8);
    // 0xc29b788  mov [rcx+0x10],r8
    *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x10) = s.r8;
    // 0xc29b78c  movups xmm0,[r15+0xC8]
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(s.r15 + 0xC8);
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(s.r15 + 0xD0);
    // 0xc29b794  movups [rcx],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rcx) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rcx + 8) = s.xmm0[1];
    // 0xc29b797  mov [r15+0xA0],eax
    *reinterpret_cast<std::uint32_t*>(s.r15 + 0xA0) = static_cast<std::uint32_t>(s.rax);
    // 0xc29b79e  mov [r15+0xA4],dl
    *reinterpret_cast<std::uint8_t*>(s.r15 + 0xA4) = static_cast<std::uint8_t>(s.rdx);
    // 0xc29b7a5  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29b7a8  call 0xEEC5A10
    sub_eec5a10(reinterpret_cast<void*>(s.r15));
    // 0xc29b7ad  mov rdi,[rbp+0x88]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(0x88));
    // 0xc29b7b4  test rdi,rdi
    // 0xc29b7b7  je short 0xC29B7E4
    if (s.rdi == 0) goto loc_c29b7e4;
    // 0xc29b7b9  lock dec dword ptr [rdi+8]
    // 0xc29b7bd  jne short 0xC29B7E4
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 8)) != 0) goto loc_c29b7e4;
    // 0xc29b7bf  mov rax,[rdi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
    // 0xc29b7c2  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29b7c5  mov rcx,rdi
    s.rcx = s.rdi;
    // 0xc29b7c8  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(s.rax));
    // 0xc29b7ce  lock dec dword ptr [rdi+0xC]
    // 0xc29b7d2  jne short 0xC29B7E4
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 0xC)) != 0) goto loc_c29b7e4;
    // 0xc29b7d4  mov rax,[rdi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
    // 0xc29b7d7  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc29b7db  mov rcx,rdi
    s.rcx = s.rdi;
    // 0xc29b7de  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(s.rax));

    // loc_c29b7e4:
loc_c29b7e4:
    // 0xc29b7e4  mov [rbx+8],r12
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 8) = s.r12;
    // 0xc29b7e8  mov byte ptr [rbx+0x10],1
    *reinterpret_cast<std::uint8_t*>(s.rbx + 0x10) = 1;
    // 0xc29b7ec  mov edx,0x30
    s.rdx = 0x30;
    // 0xc29b7f1  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29b7f4  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rsi));
    // 0xc29b7f9  mov rcx,[0x1233E1A8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc29b800  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29b803  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc29b807  mov edx,0x28
    s.rdx = 0x28;
    // 0xc29b80c  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    // 0xc29b812  nop
    // 0xc29b813  mov rsi,rax
    s.rsi = s.rax;
    // 0xc29b816  test rax,rax
    // 0xc29b819  je 0xC29C698
    if (s.rax == 0) goto loc_c29c698;

    // loc_c29b81f:
loc_c29b81f:
    // 0xc29b81f  mov [rsi+8],r14
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 8) = s.r14;
    // 0xc29b823  lea rax,[0xF088990]
    s.rax = RewriteRegistry::imageBase() + 0xF088990;
    // 0xc29b82a  mov [rsi],rax
    *reinterpret_cast<std::uintptr_t*>(s.rsi) = s.rax;
    // 0xc29b82d  xorps xmm0,xmm0
    s.xmm0[0] = s.xmm0[1] = s.xmm0[2] = s.xmm0[3] = 0;
    // 0xc29b830  movups [rsi+0x10],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x18) = 0;
    // 0xc29b834  mov [rbp+0xC8],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0xC8)) = s.rsi;
    // 0xc29b83b  mov qword ptr [rsi+0x20],0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x20) = 0;
    // 0xc29b843  mov rcx,[0x1233E1A8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc29b84a  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29b84d  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc29b851  mov edx,4
    s.rdx = 4;
    // 0xc29b856  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    // 0xc29b85c  nop
    // 0xc29b85d  mov rsi,rax
    s.rsi = s.rax;
    // 0xc29b860  test rax,rax
    // 0xc29b863  je 0xC29C6A8
    if (s.rax == 0) goto loc_c29c6a8;

    // loc_c29b869:
loc_c29b869:
    // 0xc29b869  mov r14,[rbp+0xC8]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(slot(0xC8));
    // 0xc29b870  lea rbx,[r14+8]
    s.rbx = s.r14 + 8;
    // 0xc29b874  lea rdi,[r14+0xC]
    s.rdi = s.r14 + 0xC;
    // 0xc29b878  mov [r14+0x10],rsi
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x10) = s.rsi;
    // 0xc29b87c  mov rax,rsi
    s.rax = s.rsi;
    // 0xc29b87f  add rax,4
    s.rax += 4;
    // 0xc29b883  mov [r14+0x20],rax
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x20) = s.rax;
    // 0xc29b887  mov dword ptr [rsi],0xFF8000FF
    *reinterpret_cast<std::uint32_t*>(s.rsi) = 0xFF8000FF;
    // 0xc29b88d  mov [r14+0x18],rax
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x18) = s.rax;
    // 0xc29b891  lock inc dword ptr [r14+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.r14 + 8));
    // 0xc29b896  lock inc dword ptr [r14+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.r14 + 8));
    // 0xc29b89b  xorps xmm0,xmm0
    s.xmm0[0] = s.xmm0[1] = s.xmm0[2] = s.xmm0[3] = 0;
    // 0xc29b89e  movaps [rbp+0x50],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(0x50)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x50) + 8) = 0;
    // 0xc29b8a2  lock inc dword ptr [r14+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.r14 + 8));
    // 0xc29b8a7  mov rax,r14
    s.rax = s.r14;
    // 0xc29b8aa  add rax,0x10
    s.rax += 0x10;
    // 0xc29b8ae  mov [rbp+0x50],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x50)) = s.rax;
    // 0xc29b8b2  mov [rbp+0x58],r14
    *reinterpret_cast<std::uintptr_t*>(slot(0x58)) = s.r14;
    // 0xc29b8b6  mov byte ptr [rbp+0x70],1
    *reinterpret_cast<std::uint8_t*>(slot(0x70)) = 1;
    // 0xc29b8ba  mov rax,[r14+0x18]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x18);
    // 0xc29b8be  sub rax,[r14+0x10]
    s.rax -= *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x10);
    // 0xc29b8c2  mov [rbp+0x78],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x78)) = s.rax;
    // 0xc29b8c6  lock dec dword ptr [rbx]
    // 0xc29b8c9  jne short 0xC29B8EF
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx)) != 0) goto loc_c29b8ef;
    // 0xc29b8cb  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29b8ce  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29b8d1  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29b8d4  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));
    // 0xc29b8da  lock dec dword ptr [rdi]
    // 0xc29b8dd  jne short 0xC29B8EF
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi)) != 0) goto loc_c29b8ef;
    // 0xc29b8df  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29b8e2  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14 + 8);
    // 0xc29b8e6  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29b8e9  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));

    // loc_c29b8ef:
loc_c29b8ef:
    // 0xc29b8ef  lock dec dword ptr [rbx]
    // 0xc29b8f2  jne short 0xC29B918
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx)) != 0) goto loc_c29b918;
    // 0xc29b8f4  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29b8f7  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29b8fa  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29b8fd  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));
    // 0xc29b903  lock dec dword ptr [rdi]
    // 0xc29b906  jne short 0xC29B918
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi)) != 0) goto loc_c29b918;
    // 0xc29b908  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29b90b  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14 + 8);
    // 0xc29b90f  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29b912  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));

    // loc_c29b918:
loc_c29b918:
    // 0xc29b918  lock dec dword ptr [rbx]
    // 0xc29b91b  jne short 0xC29B941
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx)) != 0) goto loc_c29b941;
    // 0xc29b91d  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29b920  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29b923  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29b926  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));
    // 0xc29b92c  lock dec dword ptr [rdi]
    // 0xc29b92f  jne short 0xC29B941
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi)) != 0) goto loc_c29b941;
    // 0xc29b931  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29b934  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14 + 8);
    // 0xc29b938  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29b93b  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));

    // loc_c29b941:
loc_c29b941:
    // 0xc29b941  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC0));
    // 0xc29b948  cmp byte ptr [rbx+0x10],1
    // 0xc29b94c  jne 0xC29BB56
    if (*reinterpret_cast<std::uint8_t*>(s.rbx + 0x10) != 1) goto loc_c29bb56;
    // 0xc29b952  mov rax,[rbx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx);
    // 0xc29b955  mov [rbp+0xB8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0xB8)) = s.rax;
    // 0xc29b95c  mov rbx,[rbx+8]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(s.rbx + 8);
    // 0xc29b960  lea rcx,[rax+0x278]
    s.rcx = s.rax + 0x278;
    // 0xc29b967  mov r12d,ebx
    s.r12 = static_cast<std::uint32_t>(s.rbx);
    // 0xc29b96a  shr r12d,0x10
    s.r12 >>= 16;
    // 0xc29b96e  mov r13d,ebx
    s.r13 = static_cast<std::uint32_t>(s.rbx);
    // 0xc29b971  shr r13d,0x18
    s.r13 >>= 24;
    // 0xc29b975  mov rdi,rbx
    s.rdi = s.rbx;
    // 0xc29b978  shr rdi,0x20
    s.rdi >>= 32;
    // 0xc29b97c  mov r14,rbx
    s.r14 = s.rbx;
    // 0xc29b97f  shr r14,0x28
    s.r14 >>= 40;
    // 0xc29b983  mov r15,rbx
    s.r15 = s.rbx;
    // 0xc29b986  shr r15,0x30
    s.r15 >>= 48;
    // 0xc29b98a  mov rax,rbx
    s.rax = s.rbx;
    // 0xc29b98d  shr rax,0x38
    s.rax >>= 56;
    // 0xc29b991  mov [rbp+0xA8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0xA8)) = s.rax;
    // 0xc29b998  mov [rbp+0xC8],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0xC8)) = s.rcx;
    // 0xc29b99f  call 0xE943178
    sub_e943178(reinterpret_cast<void*>(s.rcx));
    // 0xc29b9a4  movzx eax,bl
    s.rax = static_cast<std::uint8_t>(s.rbx);
    // 0xc29b9a7  mov rcx,0xCBF29CE484222325
    s.rcx = 0xCBF29CE484222325ULL;
    // 0xc29b9b1  xor rcx,rax
    s.rcx ^= s.rax;
    // 0xc29b9b4  mov rdx,0x100000001B3
    s.rdx = 0x100000001B3ULL;
    // 0xc29b9be  imul rcx,rdx
    s.rcx *= s.rdx;
    // 0xc29b9c2  movzx esi,bh
    s.rsi = static_cast<std::uint8_t>(s.rbx >> 8);
    // 0xc29b9c5  mov r8,rsi
    s.r8 = s.rsi;
    // 0xc29b9c8  xor r8,rcx
    s.r8 ^= s.rcx;
    // 0xc29b9cb  imul r8,rdx
    s.r8 *= s.rdx;
    // 0xc29b9cf  movzx ecx,r12b
    s.rcx = static_cast<std::uint8_t>(s.r12);
    // 0xc29b9d3  mov r12,rcx
    s.r12 = s.rcx;
    // 0xc29b9d6  xor r12,r8
    s.r12 ^= s.r8;
    // 0xc29b9d9  imul r12,rdx
    s.r12 *= s.rdx;
    // 0xc29b9dd  xor r12,r13
    s.r12 ^= s.r13;
    // 0xc29b9e0  imul r12,rdx
    s.r12 *= s.rdx;
    // 0xc29b9e4  movzx r8d,dil
    s.r8 = static_cast<std::uint8_t>(s.rdi);
    // 0xc29b9e8  xor r12,r8
    s.r12 ^= s.r8;
    // 0xc29b9eb  imul r12,rdx
    s.r12 *= s.rdx;
    // 0xc29b9ef  movzx r9d,r14b
    s.r9 = static_cast<std::uint8_t>(s.r14);
    // 0xc29b9f3  xor r12,r9
    s.r12 ^= s.r9;
    // 0xc29b9f6  imul r12,rdx
    s.r12 *= s.rdx;
    // 0xc29b9fa  movzx r10d,r15b
    s.r10 = static_cast<std::uint8_t>(s.r15);
    // 0xc29b9fe  xor r12,r10
    s.r12 ^= s.r10;
    // 0xc29ba01  imul r12,rdx
    s.r12 *= s.rdx;
    // 0xc29ba05  xor r12,[rbp+0xA8]
    s.r12 ^= *reinterpret_cast<std::uintptr_t*>(slot(0xA8));
    // 0xc29ba0c  imul r12,rdx
    s.r12 *= s.rdx;
    // 0xc29ba10  mov rdx,0xFF00000000000000
    s.rdx = 0xFF00000000000000ULL;
    // 0xc29ba1a  and rdx,rbx
    s.rdx &= s.rbx;
    // 0xc29ba1d  shl r10,0x30
    s.r10 <<= 48;
    // 0xc29ba21  or r10,rdx
    s.r10 |= s.rdx;
    // 0xc29ba24  shl r9,0x28
    s.r9 <<= 40;
    // 0xc29ba28  or r9,r10
    s.r9 |= s.r10;
    // 0xc29ba2b  shl r8,0x20
    s.r8 <<= 32;
    // 0xc29ba2f  or r8,r9
    s.r8 |= s.r9;
    // 0xc29ba32  and ebx,0xFF000000
    s.rbx &= 0xFF000000ULL;
    // 0xc29ba38  or rbx,r8
    s.rbx |= s.r8;
    // 0xc29ba3b  shl ecx,0x10
    s.rcx = static_cast<std::uint32_t>(s.rcx) << 16;
    // 0xc29ba3e  or rcx,rbx
    s.rcx |= s.rbx;
    // 0xc29ba41  shl esi,8
    s.rsi <<= 8;
    // 0xc29ba44  or rsi,rcx
    s.rsi |= s.rcx;
    // 0xc29ba47  or rsi,rax
    s.rsi |= s.rax;
    // 0xc29ba4a  mov rax,[rbp+0xB8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0xB8));
    // 0xc29ba51  mov rdx,[rax+0x2B0]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x2B0);
    // 0xc29ba58  and rdx,r12
    s.rdx &= s.r12;
    // 0xc29ba5b  mov rcx,[rax+0x288]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x288);
    // 0xc29ba62  mov r8,[rax+0x298]
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x298);
    // 0xc29ba69  shl rdx,4
    s.rdx <<= 4;
    // 0xc29ba6d  mov rax,[r8+rdx+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r8 + s.rdx + 8);
    // 0xc29ba72  cmp rax,rcx
    // 0xc29ba75  je short 0xC29BABE
    if (s.rax == s.rcx) goto loc_c29babe;
    // 0xc29ba77  cmp rsi,[rax+0x10]
    // 0xc29ba7b  je short 0xC29BA9F
    if (s.rsi == *reinterpret_cast<std::uintptr_t*>(s.rax + 0x10)) goto loc_c29ba9f;
    // 0xc29ba7d  mov rdx,[r8+rdx]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r8 + s.rdx - 8);
    // 0xc29ba81  nop [rax+rax]

    // loc_c29ba90:
loc_c29ba90:
    // 0xc29ba90  cmp rax,rdx
    // 0xc29ba93  je short 0xC29BABE
    if (s.rax == s.rdx) goto loc_c29babe;
    // 0xc29ba95  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc29ba99  cmp rsi,[rax+0x10]
    // 0xc29ba9d  jne short 0xC29BA90
    if (s.rsi != *reinterpret_cast<std::uintptr_t*>(s.rax + 0x10)) goto loc_c29ba90;

    // loc_c29ba9f:
loc_c29ba9f:
    // 0xc29ba9f  cmp rax,rcx
    // 0xc29baa2  je short 0xC29BABE
    if (s.rax == s.rcx) goto loc_c29babe;
    // 0xc29baa4  mov rcx,[rax+0x20]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x20);
    // 0xc29baa8  test rcx,rcx
    // 0xc29baab  je 0xC29BBBE
    if (s.rcx == 0) goto loc_c29bbbe;
    // 0xc29bab1  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rcx + 8));
    // 0xc29bab5  mov r14,[rax+0x20]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x20);
    // 0xc29bab9  jmp 0xC29BBC1
    goto loc_c29bbc1;

    // loc_c29babe:
loc_c29babe:
    // 0xc29babe  mov rcx,[rbp+0xC8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(0xC8));
    // 0xc29bac5  call 0xE94319c
    sub_e94319c(reinterpret_cast<void*>(s.rcx));
    // 0xc29baca  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC0));
    // 0xc29bad1  lea r13,[rbp-0x40]
    s.r13 = reinterpret_cast<std::uintptr_t>(slot(-0x40));

    // loc_c29bad5:
loc_c29bad5:
    // 0xc29bad5  mov r14,[rbx]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(s.rbx);
    // 0xc29bad8  lea rdi,[r14+0x278]
    s.rdi = s.r14 + 0x278;
    // 0xc29badf  mov rcx,rdi
    s.rcx = s.rdi;
    // 0xc29bae2  call 0xE943178
    sub_e943178(reinterpret_cast<void*>(s.rdi));
    // 0xc29bae7  and r12,[r14+0x2B0]
    s.r12 &= *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x2B0);
    // 0xc29baee  mov rcx,[r14+0x288]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x288);
    // 0xc29baf5  mov rdx,[r14+0x298]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x298);
    // 0xc29bafc  shl r12,4
    s.r12 <<= 4;
    // 0xc29bb00  mov rax,[rdx+r12+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdx + s.r12 + 8);
    // 0xc29bb05  cmp rax,rcx
    // 0xc29bb08  je short 0xC29BB4E
    if (s.rax == s.rcx) goto loc_c29bb4e;
    // 0xc29bb0a  cmp rsi,[rax+0x10]
    // 0xc29bb0e  je short 0xC29BB2F
    if (s.rsi == *reinterpret_cast<std::uintptr_t*>(s.rax + 0x10)) goto loc_c29bb2f;
    // 0xc29bb10  mov rdx,[rdx+r12]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.rdx + s.r12 - 8);
    // 0xc29bb14  nop [rax+rax]

    // loc_c29bb20:
loc_c29bb20:
    // 0xc29bb20  cmp rax,rdx
    // 0xc29bb23  je short 0xC29BB4E
    if (s.rax == s.rdx) goto loc_c29bb4e;
    // 0xc29bb25  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc29bb29  cmp rsi,[rax+0x10]
    // 0xc29bb2d  jne short 0xC29BB20
    if (s.rsi != *reinterpret_cast<std::uintptr_t*>(s.rax + 0x10)) goto loc_c29bb20;

    // loc_c29bb2f:
loc_c29bb2f:
    // 0xc29bb2f  cmp rax,rcx
    // 0xc29bb32  je short 0xC29BB4E
    if (s.rax == s.rcx) goto loc_c29bb4e;
    // 0xc29bb34  mov rcx,[rax+0x20]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x20);
    // 0xc29bb38  test rcx,rcx
    // 0xc29bb3b  je 0xC29BC56
    if (s.rcx == 0) goto loc_c29bc56;
    // 0xc29bb41  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rcx + 8));
    // 0xc29bb45  mov r15,[rax+0x20]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x20);
    // 0xc29bb49  jmp 0xC29BC59
    goto loc_c29bc59;

    // loc_c29bb4e:
loc_c29bb4e:
    // 0xc29bb4e  mov rcx,rdi
    s.rcx = s.rdi;
    // 0xc29bb51  call 0xE94319c
    sub_e94319c(reinterpret_cast<void*>(s.rdi));

    // loc_c29bb56:
loc_c29bb56:
    // 0xc29bb56  movzx eax,byte ptr [rbp+0x70]
    s.rax = *reinterpret_cast<std::uint8_t*>(slot(0x70));
    // 0xc29bb5a  cmp eax,1
    // 0xc29bb5d  jg short 0xC29BB83
    if (s.rax > 1) goto loc_c29bb83;
    // 0xc29bb5f  test eax,eax
    // 0xc29bb61  je short 0xC29BBA7
    if (s.rax == 0) goto loc_c29bba7;
    // 0xc29bb63  mov rsi,[rbp+0x58]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(0x58));
    // 0xc29bb67  test rsi,rsi
    // 0xc29bb6a  je short 0xC29BBA7
    if (s.rsi == 0) goto loc_c29bba7;
    // 0xc29bb6c  lock dec dword ptr [rsi+8]
    // 0xc29bb70  jne short 0xC29BBA7
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 8)) != 0) goto loc_c29bba7;
    // 0xc29bb72  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29bb75  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29bb78  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29bb7b  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.rax));
    // 0xc29bb81  jmp short 0xC29BB91
    goto loc_c29bb91;

    // loc_c29bb83:
loc_c29bb83:
    // 0xc29bb83  cmp eax,2
    // 0xc29bb86  jne short 0xC29BBA7
    if (s.rax != 2) goto loc_c29bba7;
    // 0xc29bb88  mov rsi,[rbp+0x68]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(0x68));
    // 0xc29bb8c  test rsi,rsi
    // 0xc29bb8f  je short 0xC29BBA7
    if (s.rsi == 0) goto loc_c29bba7;

    // loc_c29bb91:
loc_c29bb91:
    // 0xc29bb91  lock dec dword ptr [rsi+0xC]
    // 0xc29bb95  jne short 0xC29BBA7
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 0xC)) != 0) goto loc_c29bba7;
    // 0xc29bb97  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29bb9a  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + 8);
    // 0xc29bb9e  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29bba1  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.rax));

    // loc_c29bba7:
loc_c29bba7:
    // 0xc29bba7  mov rax,rbx
    s.rax = s.rbx;
    // 0xc29bbaa  add rsp,0x158
    // 0xc29bbb1  pop rbx          [rbp+0xD8]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xD8));
    // 0xc29bbb2  pop rdi          [rbp+0xE0]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(0xE0));
    // 0xc29bbb3  pop rsi          [rbp+0xE8]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(0xE8));
    // 0xc29bbb4  pop r12          [rbp+0xF0]
    s.r12 = *reinterpret_cast<std::uintptr_t*>(slot(0xF0));
    // 0xc29bbb6  pop r13          [rbp+0xF8]
    s.r13 = *reinterpret_cast<std::uintptr_t*>(slot(0xF8));
    // 0xc29bbb8  pop r14          [rbp+0x100]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(slot(0x100));
    // 0xc29bbba  pop r15          [rbp+0x108]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(slot(0x108));
    // 0xc29bbbc  pop rbp          [rbp+0x110]
    s.rbp = *reinterpret_cast<std::uintptr_t*>(slot(0x110));
    // 0xc29bbbd  ret
    return;

    // loc_c29bbbe:
loc_c29bbbe:
    // 0xc29bbbe  xor r14d,r14d
    s.r14 = 0;

    // loc_c29bbc1:
loc_c29bbc1:
    // 0xc29bbc1  lea r13,[rbp-0x40]
    s.r13 = reinterpret_cast<std::uintptr_t>(slot(-0x40));
    // 0xc29bbc5  mov rcx,[rbp+0xC8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(0xC8));
    // 0xc29bbcc  mov rdi,[rax+0x18]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x18);
    // 0xc29bbd0  call 0xE94319c
    sub_e94319c(reinterpret_cast<void*>(s.rdi));
    // 0xc29bbd5  test rdi,rdi
    // 0xc29bbd8  je short 0xC29BC0D
    if (s.rdi == 0) goto loc_c29bc0d;
    // 0xc29bbda  mov rcx,rdi
    s.rcx = s.rdi;
    // 0xc29bbdd  call 0xEEC59F0
    if (sub_eec59f0(reinterpret_cast<void*>(s.rdi)) != 0) goto loc_c29c72c;
    // 0xc29bbe2  test eax,eax
    // 0xc29bbe4  jne 0xC29C72C
    // 0xc29bbea  cmp dword ptr [rdi+0x4C],0x7FFFFFFF
    // 0xc29bbf1  je 0xC29C73E
    if (*reinterpret_cast<std::int32_t*>(s.rdi + 0x4C) == 0x7FFFFFFF)
        goto loc_c29c73e;
    // 0xc29bbf7  movzx ebx,byte ptr [rdi+0xA4]
    s.rbx = *reinterpret_cast<std::uint8_t*>(s.rdi + 0xA4);
    // 0xc29bbfe  mov rcx,rdi
    s.rcx = s.rdi;
    // 0xc29bc01  call 0xEEC5A10
    sub_eec5a10(reinterpret_cast<void*>(s.rdi));
    // 0xc29bc06  test r14,r14
    // 0xc29bc09  jne short 0xC29BC14
    if (s.r14 != 0) goto loc_c29bc14;
    // 0xc29bc0b  jmp short 0xC29BC41
    goto loc_c29bc41;

    // loc_c29bc0d:
loc_c29bc0d:
    // 0xc29bc0d  xor ebx,ebx
    s.rbx = 0;
    // 0xc29bc0f  test r14,r14
    // 0xc29bc12  je short 0xC29BC41
    if (s.r14 == 0) goto loc_c29bc41;

    // loc_c29bc14:
loc_c29bc14:
    // 0xc29bc14  lock dec dword ptr [r14+8]
    // 0xc29bc19  jne short 0xC29BC41
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r14 + 8)) != 0)
        goto loc_c29bc41;
    // 0xc29bc1b  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29bc1e  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29bc21  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29bc24  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));
    // 0xc29bc2a  lock dec dword ptr [r14+0xC]
    // 0xc29bc2f  jne short 0xC29BC41
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r14 + 0xC)) != 0)
        goto loc_c29bc41;
    // 0xc29bc31  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29bc34  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14 + 8);
    // 0xc29bc38  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29bc3b  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));

    // loc_c29bc41:
loc_c29bc41:
    // 0xc29bc41  test bl,1
    // 0xc29bc44  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC0));
    // 0xc29bc4b  je 0xC29BAD5
    if ((static_cast<std::uint8_t>(s.rbx) & 1) == 0) goto loc_c29bad5;
    // 0xc29bc51  jmp 0xC29BB56
    goto loc_c29bb56;

    // loc_c29bc56:
loc_c29bc56:
    // 0xc29bc56  xor r15d,r15d
    s.r15 = 0;

    // loc_c29bc59:
loc_c29bc59:
    // 0xc29bc59  mov r12,[rax+0x18]
    s.r12 = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x18);
    // 0xc29bc5d  mov rcx,rdi
    s.rcx = s.rdi;
    // 0xc29bc60  call 0xE94319c
    sub_e94319c(reinterpret_cast<void*>(s.rdi));
    // 0xc29bc65  test r12,r12
    // 0xc29bc68  je 0xC29C189
    if (s.r12 == 0) goto loc_c29c189;
    // 0xc29bc6e  mov rcx,r12
    s.rcx = s.r12;
    // 0xc29bc71  call 0xEEC59F0
    if (sub_eec59f0(reinterpret_cast<void*>(s.r12)) != 0) goto loc_c29c757;
    // 0xc29bc76  test eax,eax
    // 0xc29bc78  jne 0xC29C757
    // 0xc29bc7e  cmp dword ptr [r12+0x4C],0x7FFFFFFF
    // 0xc29bc87  je 0xC29C769
    if (*reinterpret_cast<std::int32_t*>(s.r12 + 0x4C) == 0x7FFFFFFF)
        goto loc_c29c769;
    // 0xc29bc8d  mov eax,[r12+0x68]
    s.rax = *reinterpret_cast<std::uint32_t*>(s.r12 + 0x68);
    // 0xc29bc92  cmp eax,3
    // 0xc29bc95  je 0xC29C181
    if (s.rax == 3) goto loc_c29c181;
    // 0xc29bc9b  test eax,eax
    // 0xc29bc9d  jne 0xC29BD31
    if (s.rax != 0) goto loc_c29bd31;
    // 0xc29bca3  mov byte ptr [rbp-0x40],0
    *reinterpret_cast<std::uint8_t*>(slot(-0x40)) = 0;
    // 0xc29bca7  mov rax,0x1000000000000
    s.rax = 0x1000000000000ULL;
    // 0xc29bcb1  mov [rbp-0x3E],rax
    *reinterpret_cast<std::uintptr_t*>(slot(-0x3E)) = s.rax;
    // 0xc29bcb5  mov word ptr [rbp-0x36],1
    *reinterpret_cast<std::uint16_t*>(slot(-0x36)) = 1;
    // 0xc29bcbb  mov dword ptr [rbp-0x34],4
    *reinterpret_cast<std::uint32_t*>(slot(-0x34)) = 4;
    // 0xc29bcc2  lea rbx,[rbp-0x30]
    s.rbx = reinterpret_cast<std::uintptr_t>(slot(-0x30));
    // 0xc29bcc6  mov byte ptr [rbp-0x10],0
    *reinterpret_cast<std::uint8_t*>(slot(-0x10)) = 0;
    // 0xc29bcca  mov [rbp+0x80],rbx
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = s.rbx;
    // 0xc29bcd1  movsx rcx,byte ptr [rbp+0x70]
    s.rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(*reinterpret_cast<std::uint8_t*>(slot(0x70))));
    // 0xc29bcd6  inc rcx
    ++s.rcx;
    // 0xc29bcd9  lea rdx,[rbp+0x80]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(0x80));
    // 0xc29bce0  lea r8,[rbp+0x50]
    s.r8 = reinterpret_cast<std::uintptr_t>(slot(0x50));
    // 0xc29bce4  call 0xC2A5080
    sub_c2a5080(reinterpret_cast<void*>(s.rcx),
                reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc29bce9  mov rax,[rbp+0x78]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0x78));
    // 0xc29bced  mov [rbp-8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(-8)) = s.rax;
    // 0xc29bcf1  movzx eax,byte ptr [rbp+0x70]
    s.rax = *reinterpret_cast<std::uint8_t*>(slot(0x70));
    // 0xc29bcf5  cmp eax,1
    // 0xc29bcf8  jg 0xC29BDC6
    if (s.rax > 1) goto loc_c29bdc6;
    // 0xc29bcfe  test eax,eax
    // 0xc29bd00  je 0xC29BDEE
    if (s.rax == 0) goto loc_c29bdee;
    // 0xc29bd06  mov rsi,[rbp+0x58]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(0x58));
    // 0xc29bd0a  test rsi,rsi
    // 0xc29bd0d  je 0xC29BDEA
    if (s.rsi == 0) goto loc_c29bdea;
    // 0xc29bd13  lock dec dword ptr [rsi+8]
    // 0xc29bd17  jne 0xC29BDEA
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 8)) != 0)
        goto loc_c29bdea;
    // 0xc29bd1d  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29bd20  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29bd23  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29bd26  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.rax));
    // 0xc29bd2c  jmp 0xC29BDD4
    goto loc_c29bdd4;

    // loc_c29bd31:
loc_c29bd31:
    // 0xc29bd31  mov [rbp+0xB8],r15
    *reinterpret_cast<std::uintptr_t*>(slot(0xB8)) = s.r15;
    // 0xc29bd38  mov byte ptr [rbp-0x40],0
    *reinterpret_cast<std::uint8_t*>(slot(-0x40)) = 0;
    // 0xc29bd3c  mov rax,0x1000000000000
    s.rax = 0x1000000000000ULL;
    // 0xc29bd46  mov [rbp-0x3E],rax
    *reinterpret_cast<std::uintptr_t*>(slot(-0x3E)) = s.rax;
    // 0xc29bd4a  mov word ptr [rbp-0x36],1
    *reinterpret_cast<std::uint16_t*>(slot(-0x36)) = 1;
    // 0xc29bd50  mov dword ptr [rbp-0x34],4
    *reinterpret_cast<std::uint32_t*>(slot(-0x34)) = 4;
    // 0xc29bd57  lea rsi,[rbp-0x30]
    s.rsi = reinterpret_cast<std::uintptr_t>(slot(-0x30));
    // 0xc29bd5b  mov byte ptr [rbp-0x10],0
    *reinterpret_cast<std::uint8_t*>(slot(-0x10)) = 0;
    // 0xc29bd5f  mov [rbp+0x80],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = s.rsi;
    // 0xc29bd66  movsx rcx,byte ptr [rbp+0x70]
    s.rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(*reinterpret_cast<std::uint8_t*>(slot(0x70))));
    // 0xc29bd6b  inc rcx
    ++s.rcx;
    // 0xc29bd6e  lea rdx,[rbp+0x80]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(0x80));
    // 0xc29bd75  lea r8,[rbp+0x50]
    s.r8 = reinterpret_cast<std::uintptr_t>(slot(0x50));
    // 0xc29bd79  call 0xC2A5080
    sub_c2a5080(reinterpret_cast<void*>(s.rcx),
                reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc29bd7e  mov rax,[rbp+0x78]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0x78));
    // 0xc29bd82  mov [rbp-8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(-8)) = s.rax;
    // 0xc29bd86  movzx eax,byte ptr [rbp+0x70]
    s.rax = *reinterpret_cast<std::uint8_t*>(slot(0x70));
    // 0xc29bd8a  cmp eax,1
    // 0xc29bd8d  jg 0xC29BE7D
    if (s.rax > 1) goto loc_c29be7d;
    // 0xc29bd93  test eax,eax
    // 0xc29bd95  je 0xC29BEA5
    if (s.rax == 0) goto loc_c29bea5;
    // 0xc29bd9b  mov rdi,[rbp+0x58]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(0x58));
    // 0xc29bd9f  test rdi,rdi
    // 0xc29bda2  je 0xC29BEA1
    if (s.rdi == 0) goto loc_c29bea1;
    // 0xc29bda8  lock dec dword ptr [rdi+8]
    // 0xc29bdac  jne 0xC29BEA1
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 8)) != 0)
        goto loc_c29bea1;
    // 0xc29bdb2  mov rax,[rdi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
    // 0xc29bdb5  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29bdb8  mov rcx,rdi
    s.rcx = s.rdi;
    // 0xc29bdbb  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(s.rax));
    // 0xc29bdc1  jmp 0xC29BE8B
    goto loc_c29be8b;

    // loc_c29bdc6:
loc_c29bdc6:
    // 0xc29bdc6  cmp eax,2
    // 0xc29bdc9  jne short 0xC29BDEA
    if (s.rax != 2) goto loc_c29bdea;
    // 0xc29bdcb  mov rsi,[rbp+0x68]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(0x68));
    // 0xc29bdcf  test rsi,rsi
    // 0xc29bdd2  je short 0xC29BDEA
    if (s.rsi == 0) goto loc_c29bdea;

    // loc_c29bdd4:
loc_c29bdd4:
    // 0xc29bdd4  lock dec dword ptr [rsi+0xC]
    // 0xc29bdd8  jne short 0xC29BDEA
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 0xC)) != 0)
        goto loc_c29bdea;
    // 0xc29bdda  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29bddd  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + 8);
    // 0xc29bde1  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29bde4  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.rax));

    // loc_c29bdea:
loc_c29bdea:
    // 0xc29bdea  mov byte ptr [rbp+0x70],0
    *reinterpret_cast<std::uint8_t*>(slot(0x70)) = 0;

    // loc_c29bdee:
loc_c29bdee:
    // 0xc29bdee  mov r13,[r12+0x58]
    s.r13 = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x58);
    // 0xc29bdf3  cmp r13,[r12+0x60]
    // 0xc29bdf8  je 0xC29C0B5
    if (s.r13 == *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x60)) goto loc_c29c0b5;
    // 0xc29bdfe  movups xmm0,[rbp-0x40]
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(slot(-0x40));
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(slot(-0x38));
    // 0xc29be02  movups [r13],xmm0
    *reinterpret_cast<std::uint64_t*>(s.r13) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.r13 + 8) = s.xmm0[1];
    // 0xc29be07  lea rax,[r13+0x10]
    s.rax = s.r13 + 0x10;
    // 0xc29be0b  mov byte ptr [r13+0x30],0
    *reinterpret_cast<std::uint8_t*>(s.r13 + 0x30) = 0;
    // 0xc29be10  mov [rbp+0x80],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = s.rax;
    // 0xc29be17  movsx rcx,byte ptr [rbp-0x10]
    s.rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(*reinterpret_cast<std::uint8_t*>(slot(-0x10))));
    // 0xc29be1c  inc rcx
    ++s.rcx;
    // 0xc29be1f  lea rdx,[rbp+0x80]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(0x80));
    // 0xc29be26  mov r8,rbx
    s.r8 = s.rbx;
    // 0xc29be29  call 0xC2A5080
    sub_c2a5080(reinterpret_cast<void*>(s.rcx),
                reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc29be2e  mov rax,[rbp-8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(-8));
    // 0xc29be32  mov [r13+0x38],rax
    *reinterpret_cast<std::uintptr_t*>(s.r13 + 0x38) = s.rax;
    // 0xc29be36  movzx eax,byte ptr [rbp-0x10]
    s.rax = *reinterpret_cast<std::uint8_t*>(slot(-0x10));
    // 0xc29be3a  cmp eax,1
    // 0xc29be3d  jg 0xC29C150
    if (s.rax > 1) goto loc_c29c150;
    // 0xc29be43  test eax,eax
    // 0xc29be45  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC0));
    // 0xc29be4c  je 0xC29C17B
    if (s.rax == 0) goto loc_c29c17b;
    // 0xc29be52  mov rsi,[rbp-0x28]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(-0x28));
    // 0xc29be56  test rsi,rsi
    // 0xc29be59  je 0xC29C17B
    if (s.rsi == 0) goto loc_c29c17b;
    // 0xc29be5f  lock dec dword ptr [rsi+8]
    // 0xc29be63  jne 0xC29C17B
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 8)) != 0)
        goto loc_c29c17b;
    // 0xc29be69  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29be6c  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29be6f  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29be72  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.rax));
    // 0xc29be78  jmp 0xC29C165
    goto loc_c29c165;

    // loc_c29be7d:
loc_c29be7d:
    // 0xc29be7d  cmp eax,2
    // 0xc29be80  jne short 0xC29BEA1
    if (s.rax != 2) goto loc_c29bea1;
    // 0xc29be82  mov rdi,[rbp+0x68]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(0x68));
    // 0xc29be86  test rdi,rdi
    // 0xc29be89  je short 0xC29BEA1
    if (s.rdi == 0) goto loc_c29bea1;

    // loc_c29be8b:
loc_c29be8b:
    // 0xc29be8b  lock dec dword ptr [rdi+0xC]
    // 0xc29be8f  jne short 0xC29BEA1
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 0xC)) != 0)
        goto loc_c29bea1;
    // 0xc29be91  mov rax,[rdi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
    // 0xc29be94  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi + 8);
    // 0xc29be98  mov rcx,rdi
    s.rcx = s.rdi;
    // 0xc29be9b  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(s.rax));

    // loc_c29bea1:
loc_c29bea1:
    // 0xc29bea1  mov byte ptr [rbp+0x70],0
    *reinterpret_cast<std::uint8_t*>(slot(0x70)) = 0;

    // loc_c29bea5:
loc_c29bea5:
    // 0xc29bea5  mov [rbp+0xC8],r12
    *reinterpret_cast<std::uintptr_t*>(slot(0xC8)) = s.r12;
    // 0xc29beac  mov rcx,[0x1233E1A8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc29beb3  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29beb6  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc29beba  mov edx,0x50
    s.rdx = 0x50;
    // 0xc29bebf  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    // 0xc29bec5  nop
    // 0xc29bec6  mov r15,rax
    s.r15 = s.rax;
    // 0xc29bec9  test rax,rax
    // 0xc29becc  je 0xC29C6D7
    if (s.rax == 0) goto loc_c29c6d7;

    // loc_c29bed2:
loc_c29bed2:
    // 0xc29bed2  mov rax,0x100000001
    s.rax = 0x100000001ULL;
    // 0xc29bedc  mov [r15+8],rax
    *reinterpret_cast<std::uintptr_t*>(s.r15 + 8) = s.rax;
    // 0xc29bee0  lea rax,[0xF47A170]
    s.rax = RewriteRegistry::imageBase() + 0xF47A170;
    // 0xc29bee7  mov [r15],rax
    *reinterpret_cast<std::uintptr_t*>(s.r15) = s.rax;
    // 0xc29beea  movups xmm0,[rbp-0x40]
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(slot(-0x40));
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(slot(-0x38));
    // 0xc29beee  movups [r15+0x10],xmm0
    *reinterpret_cast<std::uint64_t*>(s.r15 + 0x10) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.r15 + 0x18) = s.xmm0[1];
    // 0xc29bef3  lea rax,[r15+0x20]
    s.rax = s.r15 + 0x20;
    // 0xc29bef7  mov byte ptr [r15+0x40],0
    *reinterpret_cast<std::uint8_t*>(s.r15 + 0x40) = 0;
    // 0xc29befc  mov [rbp+0x80],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = s.rax;
    // 0xc29bf03  movsx rcx,byte ptr [rbp-0x10]
    s.rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(*reinterpret_cast<std::uint8_t*>(slot(-0x10))));
    // 0xc29bf08  inc rcx
    ++s.rcx;
    // 0xc29bf0b  lea rdx,[rbp+0x80]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(0x80));
    // 0xc29bf12  mov r8,rsi
    s.r8 = s.rsi;
    // 0xc29bf15  call 0xC2A5080
    sub_c2a5080(reinterpret_cast<void*>(s.rcx),
                reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc29bf1a  mov rax,[rbp-8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(-8));
    // 0xc29bf1e  mov [r15+0x48],rax
    *reinterpret_cast<std::uintptr_t*>(s.r15 + 0x48) = s.rax;
    // 0xc29bf22  movzx eax,byte ptr [rbp-0x10]
    s.rax = *reinterpret_cast<std::uint8_t*>(slot(-0x10));
    // 0xc29bf26  cmp eax,1
    // 0xc29bf29  jg short 0xC29BF5D
    if (s.rax > 1) goto loc_c29bf5d;
    // 0xc29bf2b  test eax,eax
    // 0xc29bf2d  mov rdi,[rbp+0xB8]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(0xB8));
    // 0xc29bf34  mov rbx,[rbp+0xC8]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC8));
    // 0xc29bf3b  je short 0xC29BF8F
    if (s.rax == 0) goto loc_c29bf8f;
    // 0xc29bf3d  mov rsi,[rbp-0x28]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(-0x28));
    // 0xc29bf41  test rsi,rsi
    // 0xc29bf44  je short 0xC29BF8F
    if (s.rsi == 0) goto loc_c29bf8f;
    // 0xc29bf46  lock dec dword ptr [rsi+8]
    // 0xc29bf4a  jne short 0xC29BF8F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 8)) != 0)
        goto loc_c29bf8f;
    // 0xc29bf4c  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29bf4f  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29bf52  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29bf55  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.rax));
    // 0xc29bf5b  jmp short 0xC29BF79
    goto loc_c29bf79;

    // loc_c29bf5d:
loc_c29bf5d:
    // 0xc29bf5d  cmp eax,2
    // 0xc29bf60  mov rdi,[rbp+0xB8]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(0xB8));
    // 0xc29bf67  mov rbx,[rbp+0xC8]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC8));
    // 0xc29bf6e  jne short 0xC29BF8F
    if (s.rax != 2) goto loc_c29bf8f;
    // 0xc29bf70  mov rsi,[rbp-0x18]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(-0x18));
    // 0xc29bf74  test rsi,rsi
    // 0xc29bf77  je short 0xC29BF8F
    if (s.rsi == 0) goto loc_c29bf8f;

    // loc_c29bf79:
loc_c29bf79:
    // 0xc29bf79  lock dec dword ptr [rsi+0xC]
    // 0xc29bf7d  jne short 0xC29BF8F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 0xC)) != 0)
        goto loc_c29bf8f;
    // 0xc29bf7f  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29bf82  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + 8);
    // 0xc29bf86  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29bf89  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.rax));

    // loc_c29bf8f:
loc_c29bf8f:
    // 0xc29bf8f  lea rcx,[r15+0x10]
    s.rcx = s.r15 + 0x10;
    // 0xc29bf93  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29bf96  xorps xmm0,xmm0
    s.xmm0[0] = s.xmm0[1] = s.xmm0[2] = s.xmm0[3] = 0;
    // 0xc29bf99  movaps [rbp+0x80],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(0x80)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x80) + 8) = 0;
    // 0xc29bfa0  test rdi,rdi
    // 0xc29bfa3  je short 0xC29BFA9
    if (s.rdi == 0) goto loc_c29bfa9;
    // 0xc29bfa5  lock inc dword ptr [rdi+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rdi + 8));

    // loc_c29bfa9:
loc_c29bfa9:
    // 0xc29bfa9  lea rdx,[r15+8]
    s.rdx = s.r15 + 8;
    // 0xc29bfad  mov [rbp+0xA8],rdx
    *reinterpret_cast<std::uintptr_t*>(slot(0xA8)) = s.rdx;
    // 0xc29bfb4  mov rdx,r15
    s.rdx = s.r15;
    // 0xc29bfb7  add rdx,0xC
    s.rdx += 0xC;
    // 0xc29bfbb  mov [rbp-0x48],rdx
    *reinterpret_cast<std::uintptr_t*>(slot(-0x48)) = s.rdx;
    // 0xc29bfbf  mov [rbp+0x80],rbx
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = s.rbx;
    // 0xc29bfc6  mov [rbp+0x88],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(0x88)) = s.rdi;
    // 0xc29bfcd  movaps [rbp+0x90],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(0x90)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x90) + 8) = 0;
    // 0xc29bfd4  lock inc dword ptr [r15+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.r15 + 8));
    // 0xc29bfd9  lea rdx,[0xF47A190]
    s.rdx = RewriteRegistry::imageBase() + 0xF47A190;
    // 0xc29bfe0  mov [rbp-0x40],rdx
    *reinterpret_cast<std::uintptr_t*>(slot(-0x40)) = s.rdx;
    // 0xc29bfe4  mov rdx,[rbp+0x80]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(slot(0x80));
    // 0xc29bfeb  mov [rbp-0x38],rdx
    *reinterpret_cast<std::uintptr_t*>(slot(-0x38)) = s.rdx;
    // 0xc29bfef  mov rdx,[rbp+0x88]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(slot(0x88));
    // 0xc29bff6  mov [rbp-0x30],rdx
    *reinterpret_cast<std::uintptr_t*>(slot(-0x30)) = s.rdx;
    // 0xc29bffa  movaps [rbp+0x80],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(0x80)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x80) + 8) = 0;
    // 0xc29c001  mov [rbp-0x28],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(-0x28)) = s.rcx;
    // 0xc29c005  mov [rbp+0xB0],r15
    *reinterpret_cast<std::uintptr_t*>(slot(0xB0)) = s.r15;
    // 0xc29c00c  mov [rbp-0x20],r15
    *reinterpret_cast<std::uintptr_t*>(slot(-0x20)) = s.r15;
    // 0xc29c010  movaps [rbp+0x90],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(0x90)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x90) + 8) = 0;
    // 0xc29c017  mov [rbp-8],r13
    *reinterpret_cast<std::uintptr_t*>(slot(-8)) = s.r13;
    // 0xc29c01b  mov rcx,[rax+0x58]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x58);
    // 0xc29c01f  call 0xABD50
    s.rax = sub_abd50(reinterpret_cast<void*>(s.rcx));
    // 0xc29c024  nop
    // 0xc29c025  test rax,rax
    // 0xc29c028  je short 0xC29C037
    if (s.rax == 0) goto loc_c29c037;
    // 0xc29c02a  lea rdx,[rbp-0x40]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(-0x40));
    // 0xc29c02e  mov rcx,rax
    s.rcx = s.rax;
    // 0xc29c031  call 0x5F6920
    sub_5f6920(reinterpret_cast<void*>(s.rax),
               reinterpret_cast<void*>(s.rdx));
    // 0xc29c036  nop

    // loc_c29c037:
loc_c29c037:
    // 0xc29c037  mov rcx,[rbp-8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(-8));
    // 0xc29c03b  test rcx,rcx
    // 0xc29c03e  je short 0xC29C057
    if (s.rcx == 0) goto loc_c29c057;
    // 0xc29c040  lea rax,[rbp-0x40]
    s.rax = reinterpret_cast<std::uintptr_t>(slot(-0x40));
    // 0xc29c044  cmp rcx,rax
    // 0xc29c047  setne dl
    s.rdx = (s.rcx != s.rax) ? 1 : 0;
    // 0xc29c04a  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29c04d  mov rax,[rax+0x20]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x20);
    // 0xc29c051  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rax));

    // loc_c29c057:
loc_c29c057:
    // 0xc29c057  mov rax,[rbp+0xA8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0xA8));
    // 0xc29c05e  lock dec dword ptr [rax]
    // 0xc29c061  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC0));
    // 0xc29c068  mov r15,[rbp+0xB8]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(slot(0xB8));
    // 0xc29c06f  mov r12,[rbp+0xC8]
    s.r12 = *reinterpret_cast<std::uintptr_t*>(slot(0xC8));
    // 0xc29c076  jne 0xC29C181
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rax)) != 0)
        goto loc_c29c181;
    // 0xc29c07c  mov rcx,[rbp+0xB0]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(0xB0));
    // 0xc29c083  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29c086  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29c089  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rax));
    // 0xc29c08f  mov rax,[rbp-0x48]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(-0x48));
    // 0xc29c093  lock dec dword ptr [rax]
    // 0xc29c096  jne 0xC29C181
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rax)) != 0)
        goto loc_c29c181;
    // 0xc29c09c  mov rcx,[rbp+0xB0]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(0xB0));
    // 0xc29c0a3  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29c0a6  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);

    // loc_c29c0aa:
loc_c29c0aa:
    // 0xc29c0aa  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rax));
    // 0xc29c0b0  jmp 0xC29C181
    goto loc_c29c181;

    // loc_c29c0b5:
loc_c29c0b5:
    // 0xc29c0b5  mov rsi,r13
    s.rsi = s.r13;
    // 0xc29c0b8  sub rsi,[r12+0x50]
    s.rsi -= *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x50);
    // 0xc29c0bd  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29c0c0  sar rcx,6
    s.rcx = static_cast<std::int64_t>(s.rcx) >> 6;
    // 0xc29c0c4  lea r9,[rcx+1]
    s.r9 = s.rcx + 1;
    // 0xc29c0c8  mov rax,rcx
    s.rax = s.rcx;
    // 0xc29c0cb  shr rax,1
    s.rax >>= 1;
    // 0xc29c0ce  mov rdx,0x3FFFFFFFFFFFFFF
    s.rdx = 0x3FFFFFFFFFFFFFFULL;
    // 0xc29c0d8  mov r8,rdx
    s.r8 = s.rdx;
    // 0xc29c0db  sub r8,rax
    s.r8 -= s.rax;
    // 0xc29c0de  add rax,rcx
    s.rax += s.rcx;
    // 0xc29c0e1  cmp rax,r9
    // 0xc29c0e4  mov [rbp+0xA8],r9
    *reinterpret_cast<std::uintptr_t*>(slot(0xA8)) = s.r9;
    // 0xc29c0eb  cmovbe rax,r9
    if (static_cast<std::uint64_t>(s.rax) <= static_cast<std::uint64_t>(s.r9))
        s.rax = s.r9;
    // 0xc29c0ef  cmp rcx,r8
    // 0xc29c0f2  cmova rax,rdx
    if (static_cast<std::uint64_t>(s.rcx) > static_cast<std::uint64_t>(s.r8))
        s.rax = s.rdx;
    // 0xc29c0f6  mov rcx,rax
    s.rcx = s.rax;
    // 0xc29c0f9  shr rcx,0x3A
    s.rcx >>= 58;
    // 0xc29c0fd  mov [rbp+0xB8],r15
    *reinterpret_cast<std::uintptr_t*>(slot(0xB8)) = s.r15;
    // 0xc29c104  mov [rbp+0xC8],r12
    *reinterpret_cast<std::uintptr_t*>(slot(0xC8)) = s.r12;
    // 0xc29c10b  jne 0xC29C784
    if (s.rcx != 0) goto loc_c29c784;
    // 0xc29c111  mov rcx,rax
    s.rcx = s.rax;
    // 0xc29c114  shl rcx,6
    s.rcx <<= 6;
    // 0xc29c118  test rax,rax
    // 0xc29c11b  mov [rbp+0xB0],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0xB0)) = s.rcx;
    // 0xc29c122  je 0xC29C1CC
    if (s.rax == 0) goto loc_c29c1cc;
    // 0xc29c128  cmp rax,0x40
    // 0xc29c12c  jb 0xC29C1D0
    if (s.rax < 0x40) goto loc_c29c1d0;
    // 0xc29c132  or rcx,0x27
    s.rcx |= 0x27;
    // 0xc29c136  call 0x392920
    s.rax = reinterpret_cast<std::uintptr_t>(
        sub_392920(s.rcx));
    // 0xc29c13b  nop
    // 0xc29c13c  mov rdi,rax
    s.rdi = s.rax;
    // 0xc29c13f  add rdi,0x27
    s.rdi += 0x27;
    // 0xc29c143  and rdi,0xFFFFFFFFFFFFFFE0
    s.rdi &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0xc29c147  mov [rdi-8],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi - 8) = s.rax;
    // 0xc29c14b  jmp 0xC29C1D9
    goto loc_c29c1d9;

    // loc_c29c150:
loc_c29c150:
    // 0xc29c150  cmp eax,2
    // 0xc29c153  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC0));
    // 0xc29c15a  jne short 0xC29C17B
    if (s.rax != 2) goto loc_c29c17b;
    // 0xc29c15c  mov rsi,[rbp-0x18]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(-0x18));
    // 0xc29c160  test rsi,rsi
    // 0xc29c163  je short 0xC29C17B
    if (s.rsi == 0) goto loc_c29c17b;

    // loc_c29c165:
loc_c29c165:
    // 0xc29c165  lock dec dword ptr [rsi+0xC]
    // 0xc29c169  jne short 0xC29C17B
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 0xC)) != 0)
        goto loc_c29c17b;
    // 0xc29c16b  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29c16e  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + 8);
    // 0xc29c172  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29c175  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.rax));

    // loc_c29c17b:
loc_c29c17b:
    // 0xc29c17b  add qword ptr [r12+0x58],0x40
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x58) += 0x40;

    // loc_c29c181:
loc_c29c181:
    // 0xc29c181  mov rcx,r12
    s.rcx = s.r12;
    // 0xc29c184  call 0xEEC5A10
    sub_eec5a10(reinterpret_cast<void*>(s.r12));

    // loc_c29c189:
loc_c29c189:
    // 0xc29c189  test r15,r15
    // 0xc29c18c  je 0xC29BB56
    if (s.r15 == 0) goto loc_c29bb56;
    // 0xc29c192  lock dec dword ptr [r15+8]
    // 0xc29c197  jne 0xC29BB56
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r15 + 8)) != 0)
        goto loc_c29bb56;
    // 0xc29c19d  mov rax,[r15]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15);
    // 0xc29c1a0  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29c1a3  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29c1a6  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.rax));
    // 0xc29c1ac  lock dec dword ptr [r15+0xC]
    // 0xc29c1b1  jne 0xC29BB56
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r15 + 0xC)) != 0)
        goto loc_c29bb56;
    // 0xc29c1b7  mov rax,[r15]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15);
    // 0xc29c1ba  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15 + 8);
    // 0xc29c1be  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29c1c1  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.rax));
    // 0xc29c1c7  jmp 0xC29BB56
    goto loc_c29bb56;

    // loc_c29c1cc:
loc_c29c1cc:
    // 0xc29c1cc  xor edi,edi
    s.rdi = 0;
    // 0xc29c1ce  jmp short 0xC29C1E0
    goto loc_c29c1e0;

    // loc_c29c1d0:
loc_c29c1d0:
    // 0xc29c1d0  call 0x392920
    s.rax = reinterpret_cast<std::uintptr_t>(
        sub_392920(s.rcx));
    // 0xc29c1d5  nop
    // 0xc29c1d6  mov rdi,rax
    s.rdi = s.rax;

    // loc_c29c1d9:
loc_c29c1d9:
    // 0xc29c1d9  mov r12,[rbp+0xC8]
    s.r12 = *reinterpret_cast<std::uintptr_t*>(slot(0xC8));

    // loc_c29c1e0:
loc_c29c1e0:
    // 0xc29c1e0  movups xmm0,[rbp-0x40]
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(slot(-0x40));
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(slot(-0x38));
    // 0xc29c1e4  movups [rdi+rsi],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rdi + s.rsi) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + s.rsi + 8) = s.xmm0[1];
    // 0xc29c1e8  lea rax,[rdi+rsi]
    s.rax = s.rdi + s.rsi;
    // 0xc29c1ec  add rax,0x10
    s.rax += 0x10;
    // 0xc29c1f0  mov byte ptr [rdi+rsi+0x30],0
    *reinterpret_cast<std::uint8_t*>(s.rdi + s.rsi + 0x30) = 0;
    // 0xc29c1f5  mov [rbp+0x80],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = s.rax;
    // 0xc29c1fc  movsx rcx,byte ptr [rbp-0x10]
    s.rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(*reinterpret_cast<std::uint8_t*>(slot(-0x10))));
    // 0xc29c201  inc rcx
    ++s.rcx;
    // 0xc29c204  lea rdx,[rbp+0x80]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(0x80));
    // 0xc29c20b  mov r8,rbx
    s.r8 = s.rbx;
    // 0xc29c20e  call 0xC2A5080
    sub_c2a5080(reinterpret_cast<void*>(s.rcx),
                reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc29c213  mov rax,[rbp-8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(-8));
    // 0xc29c217  mov [rdi+rsi+0x38],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + s.rsi + 0x38) = s.rax;
    // 0xc29c21c  movzx eax,byte ptr [rbp-0x10]
    s.rax = *reinterpret_cast<std::uint8_t*>(slot(-0x10));
    // 0xc29c220  cmp eax,1
    // 0xc29c223  jg short 0xC29C249
    if (s.rax > 1) goto loc_c29c249;
    // 0xc29c225  test eax,eax
    // 0xc29c227  je short 0xC29C271
    if (s.rax == 0) goto loc_c29c271;
    // 0xc29c229  mov rbx,[rbp-0x28]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(-0x28));
    // 0xc29c22d  test rbx,rbx
    // 0xc29c230  je short 0xC29C26D
    if (s.rbx == 0) goto loc_c29c26d;
    // 0xc29c232  lock dec dword ptr [rbx+8]
    // 0xc29c236  jne short 0xC29C26D
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 8)) != 0)
        goto loc_c29c26d;
    // 0xc29c238  mov rax,[rbx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx);
    // 0xc29c23b  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29c23e  mov rcx,rbx
    s.rcx = s.rbx;
    // 0xc29c241  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rbx), reinterpret_cast<void*>(s.rax));
    // 0xc29c247  jmp short 0xC29C257
    goto loc_c29c257;

    // loc_c29c249:
loc_c29c249:
    // 0xc29c249  cmp eax,2
    // 0xc29c24c  jne short 0xC29C26D
    if (s.rax != 2) goto loc_c29c26d;
    // 0xc29c24e  mov rbx,[rbp-0x18]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(-0x18));
    // 0xc29c252  test rbx,rbx
    // 0xc29c255  je short 0xC29C26D
    if (s.rbx == 0) goto loc_c29c26d;

    // loc_c29c257:
loc_c29c257:
    // 0xc29c257  lock dec dword ptr [rbx+0xC]
    // 0xc29c25b  jne short 0xC29C26D
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 0xC)) != 0)
        goto loc_c29c26d;
    // 0xc29c25d  mov rax,[rbx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx);
    // 0xc29c260  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx + 8);
    // 0xc29c264  mov rcx,rbx
    s.rcx = s.rbx;
    // 0xc29c267  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rbx), reinterpret_cast<void*>(s.rax));

    // loc_c29c26d:
loc_c29c26d:
    // 0xc29c26d  mov byte ptr [rbp-0x10],0
    *reinterpret_cast<std::uint8_t*>(slot(-0x10)) = 0;

    // loc_c29c271:
loc_c29c271:
    // 0xc29c271  mov rbx,[r12+0x50]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x50);
    // 0xc29c276  mov r15,[r12+0x58]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x58);
    // 0xc29c27b  cmp r13,r15
    // 0xc29c27e  je 0xC29C42B
    if (s.r13 == s.r15) goto loc_c29c42b;
    // 0xc29c284  cmp rbx,r13
    // 0xc29c287  je 0xC29C34F
    if (s.rbx == s.r13) goto loc_c29c34f;
    // 0xc29c28d  lea r14,[rbp+0x80]
    s.r14 = reinterpret_cast<std::uintptr_t>(slot(0x80));
    // 0xc29c294  mov r15,rdi
    s.r15 = s.rdi;
    // 0xc29c297  jmp short 0xC29C2B1
    goto loc_c29c2b1;

    // loc_c29c299:
loc_c29c299:
    // 0xc29c299  mov byte ptr [rbx+0x30],0
    *reinterpret_cast<std::uint8_t*>(s.rbx + 0x30) = 0;

    // loc_c29c29d:
loc_c29c29d:
    // 0xc29c29d  add rbx,0x40
    s.rbx += 0x40;
    // 0xc29c2a1  add r12,0x30
    s.r12 += 0x30;
    // 0xc29c2a5  mov r15,r12
    s.r15 = s.r12;
    // 0xc29c2a8  cmp rbx,r13
    // 0xc29c2ab  je 0xC29C344
    if (s.rbx == s.r13) goto loc_c29c344;

    // loc_c29c2b1:
loc_c29c2b1:
    // 0xc29c2b1  movups xmm0,[rbx]
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(s.rbx);
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(s.rbx + 8);
    // 0xc29c2b4  movups [r15],xmm0
    *reinterpret_cast<std::uint64_t*>(s.r15) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.r15 + 8) = s.xmm0[1];
    // 0xc29c2b8  lea r12,[r15+0x10]
    s.r12 = s.r15 + 0x10;
    // 0xc29c2bc  lea r8,[rbx+0x10]
    s.r8 = s.rbx + 0x10;
    // 0xc29c2c0  mov byte ptr [r15+0x30],0
    *reinterpret_cast<std::uint8_t*>(s.r15 + 0x30) = 0;
    // 0xc29c2c5  mov [rbp+0x80],r12
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = s.r12;
    // 0xc29c2cc  movsx rcx,byte ptr [rbx+0x30]
    s.rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(*reinterpret_cast<std::uint8_t*>(s.rbx + 0x30)));
    // 0xc29c2d1  inc rcx
    ++s.rcx;
    // 0xc29c2d4  mov rdx,r14
    s.rdx = s.r14;
    // 0xc29c2d7  call 0xC2A5080
    sub_c2a5080(reinterpret_cast<void*>(s.rcx),
                reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc29c2dc  mov rax,[rbx+0x38]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x38);
    // 0xc29c2e0  mov [r15+0x38],rax
    *reinterpret_cast<std::uintptr_t*>(s.r15 + 0x38) = s.rax;
    // 0xc29c2e4  movzx eax,byte ptr [rbx+0x30]
    s.rax = *reinterpret_cast<std::uint8_t*>(s.rbx + 0x30);
    // 0xc29c2e8  cmp eax,1
    // 0xc29c2eb  jg short 0xC29C312
    if (s.rax > 1) goto loc_c29c312;
    // 0xc29c2ed  test eax,eax
    // 0xc29c2ef  je short 0xC29C29D
    if (s.rax == 0) goto loc_c29c29d;
    // 0xc29c2f1  mov r15,[rbx+0x18]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x18);
    // 0xc29c2f5  test r15,r15
    // 0xc29c2f8  je short 0xC29C299
    if (s.r15 == 0) goto loc_c29c299;
    // 0xc29c2fa  lock dec dword ptr [r15+8]
    // 0xc29c2ff  jne short 0xC29C299
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r15 + 8)) != 0)
        goto loc_c29c299;
    // 0xc29c301  mov rax,[r15]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15);
    // 0xc29c304  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29c307  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29c30a  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.rax));
    // 0xc29c310  jmp short 0xC29C324
    goto loc_c29c324;

    // loc_c29c312:
loc_c29c312:
    // 0xc29c312  cmp eax,2
    // 0xc29c315  jne short 0xC29C299
    if (s.rax != 2) goto loc_c29c299;
    // 0xc29c317  mov r15,[rbx+0x28]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x28);
    // 0xc29c31b  test r15,r15
    // 0xc29c31e  je 0xC29C299
    if (s.r15 == 0) goto loc_c29c299;

    // loc_c29c324:
loc_c29c324:
    // 0xc29c324  lock dec dword ptr [r15+0xC]
    // 0xc29c329  jne 0xC29C299
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r15 + 0xC)) != 0)
        goto loc_c29c299;
    // 0xc29c32f  mov rax,[r15]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15);
    // 0xc29c332  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15 + 8);
    // 0xc29c336  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29c339  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.rax));
    // 0xc29c33f  jmp 0xC29C299
    goto loc_c29c299;

    // loc_c29c344:
loc_c29c344:
    // 0xc29c344  mov rax,[rbp+0xC8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0xC8));
    // 0xc29c34b  mov r15,[rax+0x58]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x58);

    // loc_c29c34f:
loc_c29c34f:
    // 0xc29c34f  cmp r13,r15
    // 0xc29c352  je 0xC29C4EB
    if (s.r13 == s.r15) goto loc_c29c4eb;
    // 0xc29c358  add rsi,rdi
    s.rsi += s.rdi;
    // 0xc29c35b  xor r12d,r12d
    s.r12 = 0;
    // 0xc29c35e  lea rbx,[rbp+0x80]
    s.rbx = reinterpret_cast<std::uintptr_t>(slot(0x80));
    // 0xc29c365  jmp short 0xC29C382
    goto loc_c29c382;

    // loc_c29c367:
loc_c29c367:
    // 0xc29c367  mov byte ptr [r13+r12+0x30],0
    *reinterpret_cast<std::uint8_t*>(s.r13 + s.r12 + 0x30) = 0;

    // loc_c29c36d:
loc_c29c36d:
    // 0xc29c36d  lea rax,[r12+r13]
    s.rax = s.r12 + s.r13;
    // 0xc29c371  add rax,0x40
    s.rax += 0x40;
    // 0xc29c375  add r12,0x40
    s.r12 += 0x40;
    // 0xc29c379  cmp rax,r15
    // 0xc29c37c  je 0xC29C4EB
    if (s.rax == s.r15) goto loc_c29c4eb;

    // loc_c29c382:
loc_c29c382:
    // 0xc29c382  movups xmm0,[r13+r12]
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(s.r13 + s.r12);
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(s.r13 + s.r12 + 8);
    // 0xc29c388  movups [rsi+r12+0x40],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.r12 + 0x40) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.r12 + 0x48) = s.xmm0[1];
    // 0xc29c38e  lea rax,[rsi+r12]
    s.rax = s.rsi + s.r12;
    // 0xc29c392  add rax,0x50
    s.rax += 0x50;
    // 0xc29c396  lea r8,[r13+r12+0x10]
    s.r8 = s.r13 + s.r12 + 0x10;
    // 0xc29c39b  mov byte ptr [rsi+r12+0x70],0
    *reinterpret_cast<std::uint8_t*>(s.rsi + s.r12 + 0x70) = 0;
    // 0xc29c3a1  mov [rbp+0x80],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = s.rax;
    // 0xc29c3a8  movsx rcx,byte ptr [r13+r12+0x30]
    s.rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(*reinterpret_cast<std::uint8_t*>(s.r13 + s.r12 + 0x30)));
    // 0xc29c3ae  inc rcx
    ++s.rcx;
    // 0xc29c3b1  mov rdx,rbx
    s.rdx = s.rbx;
    // 0xc29c3b4  call 0xC2A5080
    sub_c2a5080(reinterpret_cast<void*>(s.rcx),
                reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc29c3b9  mov rax,[r13+r12+0x38]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r13 + s.r12 + 0x38);
    // 0xc29c3be  mov [rsi+r12+0x78],rax
    *reinterpret_cast<std::uintptr_t*>(s.rsi + s.r12 + 0x78) = s.rax;
    // 0xc29c3c3  movzx eax,byte ptr [r13+r12+0x30]
    s.rax = *reinterpret_cast<std::uint8_t*>(s.r13 + s.r12 + 0x30);
    // 0xc29c3c9  cmp eax,1
    // 0xc29c3cc  jg short 0xC29C3F4
    if (s.rax > 1) goto loc_c29c3f4;
    // 0xc29c3ce  test eax,eax
    // 0xc29c3d0  je short 0xC29C36D
    if (s.rax == 0) goto loc_c29c36d;
    // 0xc29c3d2  mov r14,[r13+r12+0x18]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(s.r13 + s.r12 + 0x18);
    // 0xc29c3d7  test r14,r14
    // 0xc29c3da  je short 0xC29C367
    if (s.r14 == 0) goto loc_c29c367;
    // 0xc29c3dc  lock dec dword ptr [r14+8]
    // 0xc29c3e1  jne short 0xC29C367
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r14 + 8)) != 0)
        goto loc_c29c367;
    // 0xc29c3e3  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29c3e6  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29c3e9  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29c3ec  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));
    // 0xc29c3f2  jmp short 0xC29C40B
    goto loc_c29c40b;

    // loc_c29c3f4:
loc_c29c3f4:
    // 0xc29c3f4  cmp eax,2
    // 0xc29c3f7  jne 0xC29C367
    if (s.rax != 2) goto loc_c29c367;
    // 0xc29c3fd  mov r14,[r13+r12+0x28]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(s.r13 + s.r12 + 0x28);
    // 0xc29c402  test r14,r14
    // 0xc29c405  je 0xC29C367
    if (s.r14 == 0) goto loc_c29c367;

    // loc_c29c40b:
loc_c29c40b:
    // 0xc29c40b  lock dec dword ptr [r14+0xC]
    // 0xc29c410  jne 0xC29C367
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r14 + 0xC)) != 0)
        goto loc_c29c367;
    // 0xc29c416  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29c419  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14 + 8);
    // 0xc29c41d  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29c420  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));
    // 0xc29c426  jmp 0xC29C367
    goto loc_c29c367;

    // loc_c29c42b:
loc_c29c42b:
    // 0xc29c42b  cmp rbx,r13
    // 0xc29c42e  je 0xC29C4F7
    if (s.rbx == s.r13) goto loc_c29c4f7;
    // 0xc29c434  lea r14,[rbp+0x80]
    s.r14 = reinterpret_cast<std::uintptr_t>(slot(0x80));
    // 0xc29c43b  mov r15,rdi
    s.r15 = s.rdi;
    // 0xc29c43e  jmp short 0xC29C458
    goto loc_c29c458;

    // loc_c29c440:
loc_c29c440:
    // 0xc29c440  mov byte ptr [rbx+0x30],0
    *reinterpret_cast<std::uint8_t*>(s.rbx + 0x30) = 0;

    // loc_c29c444:
loc_c29c444:
    // 0xc29c444  add rbx,0x40
    s.rbx += 0x40;
    // 0xc29c448  add rsi,0x30
    s.rsi += 0x30;
    // 0xc29c44c  mov r15,rsi
    s.r15 = s.rsi;
    // 0xc29c44f  cmp rbx,r13
    // 0xc29c452  je 0xC29C4EB
    if (s.rbx == s.r13) goto loc_c29c4eb;

    // loc_c29c458:
loc_c29c458:
    // 0xc29c458  movups xmm0,[rbx]
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(s.rbx);
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(s.rbx + 8);
    // 0xc29c45b  movups [r15],xmm0
    *reinterpret_cast<std::uint64_t*>(s.r15) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.r15 + 8) = s.xmm0[1];
    // 0xc29c45f  lea rsi,[r15+0x10]
    s.rsi = s.r15 + 0x10;
    // 0xc29c463  lea r8,[rbx+0x10]
    s.r8 = s.rbx + 0x10;
    // 0xc29c467  mov byte ptr [r15+0x30],0
    *reinterpret_cast<std::uint8_t*>(s.r15 + 0x30) = 0;
    // 0xc29c46c  mov [rbp+0x80],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = s.rsi;
    // 0xc29c473  movsx rcx,byte ptr [rbx+0x30]
    s.rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(*reinterpret_cast<std::uint8_t*>(s.rbx + 0x30)));
    // 0xc29c478  inc rcx
    ++s.rcx;
    // 0xc29c47b  mov rdx,r14
    s.rdx = s.r14;
    // 0xc29c47e  call 0xC2A5080
    sub_c2a5080(reinterpret_cast<void*>(s.rcx),
                reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc29c483  mov rax,[rbx+0x38]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x38);
    // 0xc29c487  mov [r15+0x38],rax
    *reinterpret_cast<std::uintptr_t*>(s.r15 + 0x38) = s.rax;
    // 0xc29c48b  movzx eax,byte ptr [rbx+0x30]
    s.rax = *reinterpret_cast<std::uint8_t*>(s.rbx + 0x30);
    // 0xc29c48f  cmp eax,1
    // 0xc29c492  jg short 0xC29C4B9
    if (s.rax > 1) goto loc_c29c4b9;
    // 0xc29c494  test eax,eax
    // 0xc29c496  je short 0xC29C444
    if (s.rax == 0) goto loc_c29c444;
    // 0xc29c498  mov r15,[rbx+0x18]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x18);
    // 0xc29c49c  test r15,r15
    // 0xc29c49f  je short 0xC29C440
    if (s.r15 == 0) goto loc_c29c440;
    // 0xc29c4a1  lock dec dword ptr [r15+8]
    // 0xc29c4a6  jne short 0xC29C440
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r15 + 8)) != 0)
        goto loc_c29c440;
    // 0xc29c4a8  mov rax,[r15]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15);
    // 0xc29c4ab  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29c4ae  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29c4b1  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.rax));
    // 0xc29c4b7  jmp short 0xC29C4CB
    goto loc_c29c4cb;

    // loc_c29c4b9:
loc_c29c4b9:
    // 0xc29c4b9  cmp eax,2
    // 0xc29c4bc  jne short 0xC29C440
    if (s.rax != 2) goto loc_c29c440;
    // 0xc29c4be  mov r15,[rbx+0x28]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x28);
    // 0xc29c4c2  test r15,r15
    // 0xc29c4c5  je 0xC29C440
    if (s.r15 == 0) goto loc_c29c440;

    // loc_c29c4cb:
loc_c29c4cb:
    // 0xc29c4cb  lock dec dword ptr [r15+0xC]
    // 0xc29c4d0  jne 0xC29C440
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r15 + 0xC)) != 0)
        goto loc_c29c440;
    // 0xc29c4d6  mov rax,[r15]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15);
    // 0xc29c4d9  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15 + 8);
    // 0xc29c4dd  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29c4e0  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.rax));
    // 0xc29c4e6  jmp 0xC29C440
    goto loc_c29c440;

    // loc_c29c4eb:
loc_c29c4eb:
    // 0xc29c4eb  mov r12,[rbp+0xC8]
    s.r12 = *reinterpret_cast<std::uintptr_t*>(slot(0xC8));
    // 0xc29c4f2  mov rbx,[r12+0x50]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x50);

    // loc_c29c4f7:
loc_c29c4f7:
    // 0xc29c4f7  test rbx,rbx
    // 0xc29c4fa  mov r15,[rbp+0xB8]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(slot(0xB8));
    // 0xc29c501  je 0xC29C5AB
    if (s.rbx == 0) goto loc_c29c5ab;
    // 0xc29c507  mov rsi,[r12+0x58]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x58);
    // 0xc29c50c  cmp rbx,rsi
    // 0xc29c50f  jne short 0xC29C51C
    if (s.rbx != s.rsi) goto loc_c29c51c;
    // 0xc29c511  jmp short 0xC29C576
    goto loc_c29c576;

    // loc_c29c513:
loc_c29c513:
    // 0xc29c513  add rbx,0x40
    s.rbx += 0x40;
    // 0xc29c517  cmp rbx,rsi
    // 0xc29c51a  je short 0xC29C571
    if (s.rbx == s.rsi) goto loc_c29c571;

    // loc_c29c51c:
loc_c29c51c:
    // 0xc29c51c  movzx eax,byte ptr [rbx+0x30]
    s.rax = *reinterpret_cast<std::uint8_t*>(s.rbx + 0x30);
    // 0xc29c520  cmp eax,1
    // 0xc29c523  jg short 0xC29C54A
    if (s.rax > 1) goto loc_c29c54a;
    // 0xc29c525  test eax,eax
    // 0xc29c527  je short 0xC29C513
    if (s.rax == 0) goto loc_c29c513;
    // 0xc29c529  mov r14,[rbx+0x18]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x18);
    // 0xc29c52d  test r14,r14
    // 0xc29c530  je short 0xC29C513
    if (s.r14 == 0) goto loc_c29c513;
    // 0xc29c532  lock dec dword ptr [r14+8]
    // 0xc29c537  jne short 0xC29C513
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r14 + 8)) != 0)
        goto loc_c29c513;
    // 0xc29c539  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29c53c  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29c53f  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29c542  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));
    // 0xc29c548  jmp short 0xC29C558
    goto loc_c29c558;

    // loc_c29c54a:
loc_c29c54a:
    // 0xc29c54a  cmp eax,2
    // 0xc29c54d  jne short 0xC29C513
    if (s.rax != 2) goto loc_c29c513;
    // 0xc29c54f  mov r14,[rbx+0x28]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x28);
    // 0xc29c553  test r14,r14
    // 0xc29c556  je short 0xC29C513
    if (s.r14 == 0) goto loc_c29c513;

    // loc_c29c558:
loc_c29c558:
    // 0xc29c558  lock dec dword ptr [r14+0xC]
    // 0xc29c55d  jne short 0xC29C513
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.r14 + 0xC)) != 0)
        goto loc_c29c513;
    // 0xc29c55f  mov rax,[r14]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29c562  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14 + 8);
    // 0xc29c566  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29c569  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rax));
    // 0xc29c56f  jmp short 0xC29C513
    goto loc_c29c513;

    // loc_c29c571:
loc_c29c571:
    // 0xc29c571  mov rbx,[r12+0x50]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x50);

    // loc_c29c576:
loc_c29c576:
    // 0xc29c576  mov rdx,[r12+0x60]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x60);
    // 0xc29c57b  sub rdx,rbx
    s.rdx -= s.rbx;
    // 0xc29c57e  cmp rdx,0x1000
    // 0xc29c585  jb short 0xC29C5A3
    if (s.rdx < 0x1000) goto loc_c29c5a3;
    // 0xc29c587  mov rax,[rbx-8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx - 8);
    // 0xc29c58b  add rbx,0xFFFFFFFFFFFFFFF8
    s.rbx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xc29c58f  sub rbx,rax
    s.rbx -= s.rax;
    // 0xc29c592  cmp rbx,0x20
    // 0xc29c596  jae 0xC29C712
    if (s.rbx >= 0x20) goto loc_c29c712;
    // 0xc29c59c  or rdx,0x27
    s.rdx |= 0x27;
    // 0xc29c5a0  mov rbx,rax
    s.rbx = s.rax;

    // loc_c29c5a3:
loc_c29c5a3:
    // 0xc29c5a3  mov rcx,rbx
    s.rcx = s.rbx;
    // 0xc29c5a6  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rbx));

    // loc_c29c5ab:
loc_c29c5ab:
    // 0xc29c5ab  mov [r12+0x50],rdi
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x50) = s.rdi;
    // 0xc29c5b0  mov rax,[rbp+0xA8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0xA8));
    // 0xc29c5b7  shl rax,6
    s.rax <<= 6;
    // 0xc29c5bb  add rax,rdi
    s.rax += s.rdi;
    // 0xc29c5be  mov [r12+0x58],rax
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x58) = s.rax;
    // 0xc29c5c3  mov rax,[rbp+0xB0]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0xB0));
    // 0xc29c5ca  add rax,rdi
    s.rax += s.rdi;
    // 0xc29c5cd  mov [r12+0x60],rax
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x60) = s.rax;
    // 0xc29c5d2  movzx eax,byte ptr [rbp-0x10]
    s.rax = *reinterpret_cast<std::uint8_t*>(slot(-0x10));
    // 0xc29c5d6  cmp eax,1
    // 0xc29c5d9  jg short 0xC29C612
    if (s.rax > 1) goto loc_c29c612;
    // 0xc29c5db  test eax,eax
    // 0xc29c5dd  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC0));
    // 0xc29c5e4  je 0xC29C181
    if (s.rax == 0) goto loc_c29c181;
    // 0xc29c5ea  mov rsi,[rbp-0x28]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(-0x28));
    // 0xc29c5ee  test rsi,rsi
    // 0xc29c5f1  je 0xC29C181
    if (s.rsi == 0) goto loc_c29c181;
    // 0xc29c5f7  lock dec dword ptr [rsi+8]
    // 0xc29c5fb  jne 0xC29C181
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 8)) != 0)
        goto loc_c29c181;
    // 0xc29c601  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29c604  mov rax,[rax]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29c607  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29c60a  call qword ptr [0xF99FFA0]
    vtable_call(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.rax));
    // 0xc29c610  jmp short 0xC29C62F
    goto loc_c29c62f;

    // loc_c29c612:
loc_c29c612:
    // 0xc29c612  cmp eax,2
    // 0xc29c615  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(0xC0));
    // 0xc29c61c  jne 0xC29C181
    if (s.rax != 2) goto loc_c29c181;
    // 0xc29c622  mov rsi,[rbp-0x18]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(-0x18));
    // 0xc29c626  test rsi,rsi
    // 0xc29c629  je 0xC29C181
    if (s.rsi == 0) goto loc_c29c181;

    // loc_c29c62f:
loc_c29c62f:
    // 0xc29c62f  lock dec dword ptr [rsi+0xC]
    // 0xc29c633  jne 0xC29C181
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rsi + 0xC)) != 0)
        goto loc_c29c181;
    // 0xc29c639  mov rax,[rsi]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc29c63c  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + 8);
    // 0xc29c640  mov rcx,rsi
    s.rcx = s.rsi;
    // 0xc29c643  jmp 0xC29C0AA
    goto loc_c29c0aa;

    // Cold-path alloc-fail blocks (inside range, call sub_9bc830 then jmp out).
    // loc_c29c648:
loc_c29c648:
    // 0xc29c648  mov ecx,0x2C0
    s.rcx = 0x2C0;
    // 0xc29c64d  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c652  nop
    // 0xc29c653  jmp 0xC29AEE5
    goto loc_c29aee5;

    // loc_c29c658:
loc_c29c658:
    // 0xc29c658  mov ecx,0x4900
    s.rcx = 0x4900;
    // 0xc29c65d  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c662  nop
    // 0xc29c663  jmp 0xC29B216
    goto loc_c29b216;

    // loc_c29c668:
loc_c29c668:
    // 0xc29c668  mov ecx,0x28
    s.rcx = 0x28;
    // 0xc29c66d  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c672  nop
    // 0xc29c673  jmp 0xC29B37E
    goto loc_c29b37e;

    // loc_c29c678:
loc_c29c678:
    // 0xc29c678  mov ecx,0x80
    s.rcx = 0x80;
    // 0xc29c67d  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c682  nop
    // 0xc29c683  jmp 0xC29B40D
    goto loc_c29b40d;

    // loc_c29c688:
loc_c29c688:
    // 0xc29c688  mov ecx,0x30
    s.rcx = 0x30;
    // 0xc29c68d  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c692  nop
    // 0xc29c693  jmp 0xC29B4F7
    goto loc_c29b4f7;

    // loc_c29c698:
loc_c29c698:
    // 0xc29c698  mov ecx,0x28
    s.rcx = 0x28;
    // 0xc29c69d  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c6a2  nop
    // 0xc29c6a3  jmp 0xC29B81F
    goto loc_c29b81f;

    // loc_c29c6a8:
loc_c29c6a8:
    // 0xc29c6a8  mov ecx,4
    s.rcx = 4;
    // 0xc29c6ad  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c6b2  nop
    // 0xc29c6b3  jmp 0xC29B869
    goto loc_c29b869;

    // loc_c29c6b8:
loc_c29c6b8:
    // 0xc29c6b8  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29c6bb  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c6c0  nop
    // 0xc29c6c1  jmp 0xC29B625
    goto loc_c29b625;

    // loc_c29c6c6:
loc_c29c6c6:
    // 0xc29c6c6  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29c6c9  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c6ce  nop
    // 0xc29c6cf  xor r14d,r14d
    s.r14 = 0;
    // 0xc29c6d2  jmp 0xC29B650
    goto loc_c29b650;

    // loc_c29c6d7:
loc_c29c6d7:
    // 0xc29c6d7  mov ecx,0x50
    s.rcx = 0x50;
    // 0xc29c6dc  call 0x9BC830
    sub_9bc830(s.rcx);
    // 0xc29c6e1  nop
    // 0xc29c6e2  jmp 0xC29BED2
    goto loc_c29bed2;

    // loc_c29c6e7:
loc_c29c6e7:
    // 0xc29c6e7  mov ecx,5
    s.rcx = 5;
    // 0xc29c6ec  call 0xEEC5A00
    sub_eec5a00(s.rcx);
    // 0xc29c6f1  nop

    // loc_c29c6f2:
loc_c29c6f2:
    // 0xc29c6f2  mov dword ptr [r15+0x4C],0x7FFFFFFE
    *reinterpret_cast<std::uint32_t*>(s.r15 + 0x4C) = 0x7FFFFFFE;
    // 0xc29c6fa  mov ecx,6
    s.rcx = 6;
    // 0xc29c6ff  call 0xEEC5A00
    sub_eec5a00(s.rcx);
    // 0xc29c704  nop

    // loc_c29c705:
loc_c29c705:
    // 0xc29c705  mov [rbp+0xC8],r15
    *reinterpret_cast<std::uintptr_t*>(slot(0xC8)) = s.r15;
    // 0xc29c70c  call 0x75720
    sub_75720(s.r15);
    // 0xc29c711  nop

    // loc_c29c712:
loc_c29c712:
    // 0xc29c712  mov qword ptr [rsp+0x20],0
    *reinterpret_cast<std::uintptr_t*>(slot(-0x60)) = 0;
    // 0xc29c71b  xor ecx,ecx
    s.rcx = 0;
    // 0xc29c71d  xor edx,edx
    s.rdx = 0;
    // 0xc29c71f  xor r8d,r8d
    s.r8 = 0;
    // 0xc29c722  xor r9d,r9d
    s.r9 = 0;
    // 0xc29c725  call qword ptr [0xF9A8C78]
    {
        using fn_t = void(*)();
        auto fn = reinterpret_cast<fn_t>(
            *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0xF9A8C78));
        fn();
    }
    // 0xc29c72b  nop

    // loc_c29c72c:
loc_c29c72c:
    // 0xc29c72c  mov [rbp+0xC8],r14
    *reinterpret_cast<std::uintptr_t*>(slot(0xC8)) = s.r14;
    // 0xc29c733  mov ecx,5
    s.rcx = 5;
    // 0xc29c738  call 0xEEC5A00
    sub_eec5a00(s.rcx);
    // 0xc29c73d  nop

    // loc_c29c73e:
loc_c29c73e:
    // 0xc29c73e  mov [rbp+0xC8],r14
    *reinterpret_cast<std::uintptr_t*>(slot(0xC8)) = s.r14;
    // 0xc29c745  mov dword ptr [rdi+0x4C],0x7FFFFFFE
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x4C) = 0x7FFFFFFE;
    // 0xc29c74c  mov ecx,6
    s.rcx = 6;
    // 0xc29c751  call 0xEEC5A00
    sub_eec5a00(s.rcx);
    // 0xc29c756  nop

    // loc_c29c757:
loc_c29c757:
    // 0xc29c757  mov [rbp+0xB8],r15
    *reinterpret_cast<std::uintptr_t*>(slot(0xB8)) = s.r15;
    // 0xc29c75e  mov ecx,5
    s.rcx = 5;
    // 0xc29c763  call 0xEEC5A00
    sub_eec5a00(s.rcx);
    // 0xc29c768  nop

    // loc_c29c769:
loc_c29c769:
    // 0xc29c769  mov [rbp+0xB8],r15
    *reinterpret_cast<std::uintptr_t*>(slot(0xB8)) = s.r15;
    // 0xc29c770  mov dword ptr [r12+0x4C],0x7FFFFFFE
    *reinterpret_cast<std::uint32_t*>(s.r12 + 0x4C) = 0x7FFFFFFE;
    // 0xc29c779  mov ecx,6
    s.rcx = 6;
    // 0xc29c77e  call 0xEEC5A00
    sub_eec5a00(s.rcx);
    // 0xc29c783  nop

    // loc_c29c784:
loc_c29c784:
    // 0xc29c784  call 0x75740
    sub_75740();
    // 0xc29c789  nop
    // 0xc29c78a  int3
    __debugbreak();
    // 0xc29c78b  nop [rax+rax]  ; range end (exclusive)

    // Out-of-chunk branch targets referenced by goto above (resumed by chunk c00 /
    // the assembled function; outside [0xc29b70e, 0xc29c78b)).
loc_c29aee5:
loc_c29b216:
loc_c29b37e:
loc_c29b40d:
loc_c29b4f7:
loc_c29b625:
loc_c29b650:
    ;
}

static_assert(offsetof(ChunkState_c29ae80_c01, rax) == 0x00, "c29ae80 c01: rax offset");
static_assert(offsetof(ChunkState_c29ae80_c01, rcx) == 0x08, "c29ae80 c01: rcx offset");
static_assert(offsetof(ChunkState_c29ae80_c01, rdx) == 0x10, "c29ae80 c01: rdx offset");
static_assert(offsetof(ChunkState_c29ae80_c01, rbp) == 0x30, "c29ae80 c01: rbp offset");
static_assert(offsetof(ChunkState_c29ae80_c01, r15) == 0x70, "c29ae80 c01: r15 offset");
static_assert(offsetof(ChunkState_c29ae80_c01, xmm0) == 0x80, "c29ae80 c01: xmm0 offset");
static_assert(offsetof(ChunkState_c29ae80_c01, xmm6) == 0x90, "c29ae80 c01: xmm6 offset");
static_assert(offsetof(ChunkState_c29ae80_c01, frame) == 0xA0, "c29ae80 c01: frame offset");
static_assert(sizeof(ChunkState_c29ae80_c01) == 0x240, "c29ae80 c01: ChunkState size");
static_assert(alignof(ChunkState_c29ae80_c01) == 16, "c29ae80 c01: ChunkState alignment");
static_assert(kFrame_c29ae80_c01_size == 0x198, "c29ae80 c01: frame size");
static_assert(kRbp_c29ae80_c01_off == 0x80, "c29ae80 c01: rbp offset in frame");

// Registry entry for chunk c01 of sub_c29ae80.
LIFT_FN(chunk_c29ae80_c01, "sub_c29ae80 chunk c01 (0xc29b70e..0xc29c78b)",
        0xc29ae80, chunk_c29ae80_c01, nullptr);

} // namespace native::dragon

