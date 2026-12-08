// LIFT 0xc29ae80 size 0x190b 1.26.62.01 sub_c29ae80
// CHUNK 0xc29ae80..0xc29b70e
//
// Chunk c00 of 2: prologue/init (see docs/data/native_chunks/c29ae80.tsv line 1).
// Entry: RCX=a0, RDX=a1; callee-saved undefined.  Lives in ChunkState_c29ae80_c00
// (declared in sub_c29ae80_c00.h, section 'Chunk state' of docs/functions/c29ae80.md).
// Exits the chunk at 0xc29b70e (fallthrough into chunk c01 at loc_c29b70e).

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c29ae80.h"
#include "client/features/render/native/dragon/sub_c29ae80_c00.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::dragon {

// Verbatim call instructions from the disassembly of [0xc29ae80, 0xc29b70e).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29aed2  call qword ptr [0xF99FFA0]
0xc29b203  call qword ptr [0xF99FFA0]
0xc29b36b  call qword ptr [0xF99FFA0]
0xc29b3fa  call qword ptr [0xF99FFA0]
0xc29b453  call 0xE935700
0xc29b4c1  call 0xC2A4150
0xc29b4e4  call qword ptr [0xF99FFA0]
0xc29b55e  call 0xC2A4290
0xc29b56e  call 0xEEC59F0
0xc29b612  call qword ptr [0xF99FFA0]
0xc29b63d  call qword ptr [0xF99FFA0]
0xc29b668  call 0xEEC6EC0
0xc29b6ab  call 0xC2A4CB0
0xc29b708  call qword ptr [0xF99FFA0]
#endif

// step c00: prologue + init through 0xc29b70e (exclusive).
void chunk_c29ae80_c00(ChunkState_c29ae80_c00& s) {
    auto slot = [&](std::ptrdiff_t off) { return s.slot(off); };

    // 0xc29ae80..0xc29ae93: prologue + frame setup
    //   0xc29ae80  push rbp
    //   0xc29ae81  push r15
    //   0xc29ae83  push r14
    //   0xc29ae85  push r13
    //   0xc29ae87  push r12
    //   0xc29ae89  push rsi
    //   0xc29ae8a  push rdi
    //   0xc29ae8b  push rbx
    //   0xc29ae8c  sub rsp,0x158
    //   0xc29ae93  lea rbp,[rsp+0x80]
    // rbp == frame + kRbpOff; callee-saved registers undefined at entry.

    // 0xc29ae9b  mov qword ptr [rbp+0xD0],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::int64_t*>(slot(kSlot_c29ae80_c00_sentinelD0)) =
        0xFFFFFFFFFFFFFFFE;

    // 0xc29aea6  mov rsi,rdx
    s.rsi = s.rdx;

    // 0xc29aea9  mov qword ptr [rcx],0             ; W a0+0x0
    *reinterpret_cast<std::uintptr_t*>(s.rcx) = 0;
    // 0xc29aeb0  mov byte ptr [rcx+0x10],0         ; W a0+0x10
    *reinterpret_cast<std::uint8_t*>(s.rcx + 0x10) = 0;
    // 0xc29aeb4  mov [rbp+0xC0],rcx                ; save a0 (RCX)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_a0saveC0)) = s.rcx;
    // 0xc29aebb  mov [rcx+0x18],rdx                ; W a0+0x18
    *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x18) = s.rdx;

    // 0xc29aebf  mov rcx,[0x1233E1A8]              ; allocator interface
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc29aec6  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29aec9  mov rax,[rax+8]                   ; rax = allocator vtable[1]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc29aecd  mov edx,0x2C0
    s.rdx = 0x2C0;
    // 0xc29aed2  call qword ptr [0xF99FFA0]        ; alloc(allocator, 0x2C0) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    // 0xc29aed8  nop
    // 0xc29aed9  mov rdi,rax
    s.rdi = s.rax;
    // 0xc29aedc  test rax,rax
    // 0xc29aedf  je 0xC29C648
    if (s.rax == 0) goto loc_c29c648;

    // loc_c29aee5:  ; from c29c653 (alloc-fixup merge target, outside chunk)
    // 0xc29aee5  mov [rdi],rsi
    *reinterpret_cast<std::uintptr_t*>(s.rdi) = s.rsi;
    // 0xc29aee8  mov qword ptr [rdi+8],1
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 8) = 1;
    // 0xc29aef0  mov qword ptr [rdi+0x10],0
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x10) = 0;
    // 0xc29aef8  mov dword ptr [rdi+0x18],0
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x18) = 0;
    // 0xc29aeff  mov qword ptr [rdi+0x20],0
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x20) = 0;
    // 0xc29af07  lea rax,[rdi+0x68]
    s.rax = s.rdi + 0x68;
    // 0xc29af0b..0xc29afd9: zero [rdi+0x70 .. rdi+0x250] qword by qword
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x70) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x80) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x90) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0xA0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0xB0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0xC0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0xD0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0xE0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0xF0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x100) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x110) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x120) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x130) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x140) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x150) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x160) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x170) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x180) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x190) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x1A0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x1B0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x1C0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x1D0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x1E0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x1F0) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x200) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x210) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x220) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x230) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x240) = 0;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x250) = 0;
    // 0xc29b05d  mov qword ptr [rdi+0x38],0
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x38) = 0;
    // 0xc29b065  xorps xmm0,xmm0
    s.xmm0[0] = s.xmm0[1] = s.xmm0[2] = s.xmm0[3] = 0;
    // 0xc29b068  movups [rdi+0x260],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x260) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x268) = 0;
    // 0xc29b06f  mov dword ptr [rdi+0x270],0
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x270) = 0;
    // 0xc29b079  mov dword ptr [rdi+0x268],0
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x268) = 0;
    // 0xc29b083  mov qword ptr [rdi+0x48],0
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x48) = 0;
    // 0xc29b08b  lea rcx,[rdi+0x50]
    s.rcx = s.rdi + 0x50;
    // 0xc29b08f  mov qword ptr [rdi+0x50],0x20
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x50) = 0x20;
    // 0xc29b097  mov [rdi+0x58],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x58) = s.rax;
    // 0xc29b09b..0xc29b1cb: zero dwords [rdi+0x68 .. rdi+0x258]
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x68) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x78) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x88) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x98) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0xA8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0xB8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0xC8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0xD8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0xE8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0xF8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x108) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x118) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x128) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x138) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x148) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x158) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x168) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x178) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x188) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x198) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x1A8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x1B8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x1C8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x1D8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x1E8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x1F8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x208) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x218) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x228) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x238) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x248) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x258) = 0;
    // 0xc29b1d5  mov qword ptr [rdi+0x60],0
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x60) = 0;
    // 0xc29b1dd  mov [rdi+0x40],rcx
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x40) = s.rcx;
    // 0xc29b1e1  mov [rbp+0xC8],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_alloc1C8)) = s.rdi;
    // 0xc29b1e8  mov qword ptr [rdi+0x30],0x20
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x30) = 0x20;

    // 0xc29b1f0..0xc29b203: second alloc 0x4900
    //   0xc29b1f0  mov rcx,[0x1233E1A8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    //   0xc29b1f7  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    //   0xc29b1fa  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    //   0xc29b1fe  mov edx,0x4900
    s.rdx = 0x4900;
    //   0xc29b203  call qword ptr [0xF99FFA0]      ; alloc(allocator, 0x4900) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    //   0xc29b209  nop
    //   0xc29b20a  mov rsi,rax
    s.rsi = s.rax;
    //   0xc29b20d  test rax,rax
    //   0xc29b210  je 0xC29C658
    if (s.rax == 0) goto loc_c29c658;

    // loc_c29b216:  ; from c29c663
    // 0xc29b216  mov r8,[rbp+0xC8]
    s.r8 = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_alloc1C8));
    // 0xc29b21d  lea rax,[r8+0x10]
    s.rax = s.r8 + 0x10;
    // 0xc29b221  mov [rbp+0xB8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_r8p10_B8)) = s.rax;
    // 0xc29b228  mov eax,0x918
    s.rax = 0x918;
    // 0xc29b22d  xorps xmm0,xmm0
    s.xmm0[0] = s.xmm0[1] = s.xmm0[2] = s.xmm0[3] = 0;

    // loc_c29b230:  ; from c29b305 (zeroing loop over the 0x4900 allocation)
loc_c29b230:
    //   0xc29b230  mov qword ptr [rsi+rax-0x6E0],0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + s.rax - 0x6E0) = 0;
    //   0xc29b23c  movups [rsi+rax-0x718],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x718) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x710) = 0;
    //   0xc29b244  movups [rsi+rax-0x708],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x708) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x700) = 0;
    //   0xc29b24c  movups [rsi+rax-0x6F8],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x6F8) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x6F0) = 0;
    //   0xc29b254  mov dword ptr [rsi+rax-0x6E8],0
    *reinterpret_cast<std::uint32_t*>(s.rsi + s.rax - 0x6E8) = 0;
    //   0xc29b25f  mov byte ptr [rsi+rax-0x6D8],1
    *reinterpret_cast<std::uint8_t*>(s.rsi + s.rax - 0x6D8) = 1;
    //   0xc29b267  mov qword ptr [rsi+rax-0x498],0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + s.rax - 0x498) = 0;
    //   0xc29b273  movups [rsi+rax-0x4D0],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x4D0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x4C8) = 0;
    //   0xc29b27b  movups [rsi+rax-0x4C0],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x4C0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x4B8) = 0;
    //   0xc29b283  movups [rsi+rax-0x4B0],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x4B0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x4A8) = 0;
    //   0xc29b28b  mov dword ptr [rsi+rax-0x4A0],0
    *reinterpret_cast<std::uint32_t*>(s.rsi + s.rax - 0x4A0) = 0;
    //   0xc29b296  mov byte ptr [rsi+rax-0x490],1
    *reinterpret_cast<std::uint8_t*>(s.rsi + s.rax - 0x490) = 1;
    //   0xc29b29e  mov qword ptr [rsi+rax-0x250],0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + s.rax - 0x250) = 0;
    //   0xc29b2aa  movups [rsi+rax-0x288],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x288) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x280) = 0;
    //   0xc29b2b2  movups [rsi+rax-0x278],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x278) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x270) = 0;
    //   0xc29b2ba  movups [rsi+rax-0x268],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x268) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x260) = 0;
    //   0xc29b2c2  mov dword ptr [rsi+rax-0x258],0
    *reinterpret_cast<std::uint32_t*>(s.rsi + s.rax - 0x258) = 0;
    //   0xc29b2cd  mov byte ptr [rsi+rax-0x248],1
    *reinterpret_cast<std::uint8_t*>(s.rsi + s.rax - 0x248) = 1;
    //   0xc29b2d5  mov qword ptr [rsi+rax-8],0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + s.rax - 8) = 0;
    //   0xc29b2de  movups [rsi+rax-0x20],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x18) = 0;
    //   0xc29b2e3  movups [rsi+rax-0x30],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x28) = 0;
    //   0xc29b2e8  movups [rsi+rax-0x40],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + s.rax - 0x38) = 0;
    //   0xc29b2ed  mov dword ptr [rsi+rax-0x10],0
    *reinterpret_cast<std::uint32_t*>(s.rsi + s.rax - 0x10) = 0;
    //   0xc29b2f5  mov byte ptr [rsi+rax],1
    *reinterpret_cast<std::uint8_t*>(s.rsi + s.rax) = 1;
    //   0xc29b2f9  add rax,0x920
    s.rax += 0x920;
    //   0xc29b2ff  cmp rax,0x5218
    //   0xc29b305  jne 0xC29B230
    if (s.rax != 0x5218) goto loc_c29b230;

    // 0xc29b30b  mov [r8+0x28],rsi
    *reinterpret_cast<std::uintptr_t*>(s.r8 + 0x28) = s.rsi;
    // 0xc29b30f  cmp qword ptr [r8+0x30],0
    // 0xc29b314  je short 0xC29B337
    if (*reinterpret_cast<std::uintptr_t*>(s.r8 + 0x30) == 0) goto loc_c29b337;

    // loc_c29b320:  ; from c29b335
loc_c29b320:
    // 0xc29b320  mov rdx,[r8+0x28]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r8 + 0x28);
    // 0xc29b324  mov byte ptr [rdx+rax],0
    *reinterpret_cast<std::uint8_t*>(s.rdx + s.rax) = 0;
    // 0xc29b328  inc rcx
    ++s.rcx;
    // 0xc29b32b  add rax,0x248
    s.rax += 0x248;
    // 0xc29b331  cmp rcx,[r8+0x30]
    // 0xc29b335  jb short 0xC29B320
    if (s.rcx < *reinterpret_cast<std::uintptr_t*>(s.r8 + 0x30)) goto loc_c29b320;

    // loc_c29b337:  ; from c29b314
loc_c29b337:
    // 0xc29b337  mov qword ptr [r8+0x278],0
    *reinterpret_cast<std::uintptr_t*>(s.r8 + 0x278) = 0;
    // 0xc29b342  mov dword ptr [r8+0x280],0
    *reinterpret_cast<std::uint32_t*>(s.r8 + 0x280) = 0;
    // 0xc29b34d  xorps xmm0,xmm0
    s.xmm0[0] = s.xmm0[1] = s.xmm0[2] = s.xmm0[3] = 0;
    // 0xc29b350  movups [r8+0x288],xmm0
    *reinterpret_cast<std::uint64_t*>(s.r8 + 0x288) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r8 + 0x290) = 0;

    // 0xc29b358..0xc29b36b: third alloc 0x28
    //   0xc29b358  mov rcx,[0x1233E1A8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    //   0xc29b35f  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    //   0xc29b362  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    //   0xc29b366  mov edx,0x28
    s.rdx = 0x28;
    //   0xc29b36b  call qword ptr [0xF99FFA0]      ; alloc(allocator, 0x28) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    //   0xc29b371  nop
    //   0xc29b372  mov rsi,rax
    s.rsi = s.rax;
    //   0xc29b375  test rax,rax
    //   0xc29b378  je 0xC29C668
    if (s.rax == 0) goto loc_c29c668;

    // loc_c29b37e:  ; from c29c673
loc_c29b37e:
    // 0xc29b37e  mov rax,[rbp+0xC8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_alloc1C8));
    // 0xc29b385  lea rcx,[rax+0x288]
    s.rcx = s.rax + 0x288;
    // 0xc29b38c  mov [rbp+0xA8],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_r8p288_A8)) = s.rcx;
    // 0xc29b393  mov [rsi],rsi
    *reinterpret_cast<std::uintptr_t*>(s.rsi) = s.rsi;
    // 0xc29b396  mov [rsi+8],rsi
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 8) = s.rsi;
    // 0xc29b39a  mov [rax+0x288],rsi
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x288) = s.rsi;
    // 0xc29b3a1  mov rcx,rax
    s.rcx = s.rax;
    // 0xc29b3a4  add rcx,0x298
    s.rcx += 0x298;
    // 0xc29b3ab  mov [rbp+0xB0],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_r8p298_B0)) = s.rcx;
    // 0xc29b3b2  xorps xmm0,xmm0
    s.xmm0[0] = s.xmm0[1] = s.xmm0[2] = s.xmm0[3] = 0;
    // 0xc29b3b5  movups [rax+0x298],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rax + 0x298) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rax + 0x2A0) = 0;
    // 0xc29b3bc  mov qword ptr [rax+0x2A8],0
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x2A8) = 0;
    // 0xc29b3c7  mov qword ptr [rax+0x2B0],7
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x2B0) = 7;
    // 0xc29b3d2  mov qword ptr [rax+0x2B8],8
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x2B8) = 8;
    // 0xc29b3dd  mov dword ptr [rax+0x280],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rax + 0x280) = 0x3F800000;

    // 0xc29b3e7..0xc29b3fa: fourth alloc 0x80
    //   0xc29b3e7  mov rcx,[0x1233E1A8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    //   0xc29b3ee  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    //   0xc29b3f1  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    //   0xc29b3f5  mov edx,0x80
    s.rdx = 0x80;
    //   0xc29b3fa  call qword ptr [0xF99FFA0]      ; alloc(allocator, 0x80) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    //   0xc29b400  nop
    //   0xc29b401  mov rdi,rax
    s.rdi = s.rax;
    //   0xc29b404  test rax,rax
    //   0xc29b407  je 0xC29C678
    if (s.rax == 0) goto loc_c29c678;

    // loc_c29b40d:  ; from c29c683
loc_c29b40d:
    // 0xc29b40d  mov r14,[rbp+0xC8]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_alloc1C8));
    // 0xc29b414  mov rcx,[r14+0x298]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x298);
    // 0xc29b41b  mov rdx,[r14+0x2A8]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x2A8);
    // 0xc29b422  sub rdx,rcx
    s.rdx -= s.rcx;
    // 0xc29b425  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_a0saveC0));
    // 0xc29b42c  je short 0xC29B458
    if (s.rdx == 0) goto loc_c29b458;
    // 0xc29b42e  cmp rdx,0x1000
    // 0xc29b435  jb short 0xC29B453
    if (s.rdx < 0x1000) goto loc_c29b453;
    // 0xc29b437  mov rax,[rcx-8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    // 0xc29b43b  add rcx,0xFFFFFFFFFFFFFFF8
    s.rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xc29b43f  sub rcx,rax
    s.rcx -= s.rax;
    // 0xc29b442  cmp rcx,0x20
    // 0xc29b446  jae 0xC29C712
    if (s.rcx >= 0x20) goto loc_c29c712;
    // 0xc29b44c  add rdx,0x27
    s.rdx += 0x27;
    // 0xc29b450  mov rcx,rax
    s.rcx = s.rax;

    // loc_c29b453:  ; from c29b435
loc_c29b453:
    // 0xc29b453  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(s.rcx));

    // loc_c29b458:  ; from c29b42c
loc_c29b458:
    // 0xc29b458  mov [r14+0x298],rdi
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x298) = s.rdi;
    // 0xc29b45f  mov rax,rdi
    s.rax = s.rdi;
    // 0xc29b462  sub rax,0xFFFFFFFFFFFFFF80
    s.rax += 0x80;
    // 0xc29b466  mov [r14+0x2A0],rax
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x2A0) = s.rax;
    // 0xc29b46d  mov [r14+0x2A8],rax
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x2A8) = s.rax;
    // 0xc29b474..0xc29b4af: store rsi into [rdi+0x00..0x78] step 8
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x00) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x08) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x10) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x18) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x20) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x28) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x30) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x38) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x40) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x48) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x50) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x58) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x60) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x68) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x70) = s.rsi;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x78) = s.rsi;
    // 0xc29b4b3  mov rdx,[rbx]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.rbx);
    // 0xc29b4b6  mov [rbx],r14
    *reinterpret_cast<std::uintptr_t*>(s.rbx) = s.r14;
    // 0xc29b4b9  test rdx,rdx
    // 0xc29b4bc  je short 0xC29B4C6
    if (s.rdx == 0) goto loc_c29b4c6;
    // 0xc29b4be  mov rcx,rbx
    s.rcx = s.rbx;
    // 0xc29b4c1  call 0xC2A4150
    sub_c2a4150(reinterpret_cast<void*>(s.rbx));

    // loc_c29b4c6:  ; from c29b4bc
loc_c29b4c6:
    // 0xc29b4c6  xorps xmm0,xmm0
    s.xmm0[0] = s.xmm0[1] = s.xmm0[2] = s.xmm0[3] = 0;
    // 0xc29b4c9  movaps [rbp+0x60],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_xmm_p60)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_xmm_p60) + 8) = 0;
    // 0xc29b4cd  movaps [rbp+0x50],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_rsisave_p50)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_rsisave_p50) + 8) = 0;
    // 0xc29b4d1..0xc29b4e4: fifth alloc 0x30
    //   0xc29b4d1  mov rcx,[0x1233E1A8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    //   0xc29b4d8  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    //   0xc29b4db  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    //   0xc29b4df  mov edx,0x30
    s.rdx = 0x30;
    //   0xc29b4e4  call qword ptr [0xF99FFA0]        ; alloc(allocator, 0x30) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    //   0xc29b4ea  nop
    //   0xc29b4eb  mov rsi,rax
    s.rsi = s.rax;
    //   0xc29b4ee  test rax,rax
    //   0xc29b4f1  je 0xC29C688
    if (s.rax == 0) goto loc_c29c688;

    // loc_c29b4f7:  ; from c29c693
loc_c29b4f7:
    // 0xc29b4f7  mov [rbp+0x50],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_rsisave_p50)) = s.rsi;
    // 0xc29b4fb  mov qword ptr [rbp+0x60],0x25
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_xmm_p60)) = 0x25;
    // 0xc29b503  mov qword ptr [rbp+0x68],0x2F
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_len_p68)) = 0x2F;
    // 0xc29b50b  movups xmm0,[0xF5A5D4A]   ; "_RenderDragonInternal"
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF5A5D4A);
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF5A5D4A + 8);
    // 0xc29b512  movups [rsi+0x10],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x10) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x18) = s.xmm0[1];
    // 0xc29b516  movups xmm0,[0xF5A5D3A]   ; "MissingTexture2D_RenderDragonInternal"
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF5A5D3A);
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF5A5D3A + 8);
    // 0xc29b51d  movups [rsi],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rsi + 8) = s.xmm0[1];
    // 0xc29b520  mov rax,0x6C616E7265746E49
    s.rax = 0x6C616E7265746E49ULL;
    // 0xc29b52a  mov [rsi+0x1D],rax
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x1D) = s.rax;
    // 0xc29b52e  mov byte ptr [rsi+0x25],0
    *reinterpret_cast<std::uint8_t*>(s.rsi + 0x25) = 0;
    // 0xc29b532  mov rax,[rbp+0xC0]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_a0saveC0));
    // 0xc29b539  mov rcx,[rax]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc29b53c  mov r12d,1
    s.r12 = 1;
    // 0xc29b542  lock xadd [rcx+8],r12
    s.r12 = static_cast<std::uintptr_t>(
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(s.rcx + 8), 1L));
    // 0xc29b548  mov [rbp-0x50],r12
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_r12_minus50)) = s.r12;
    // 0xc29b54c  add rcx,0x278
    s.rcx += 0x278;
    // 0xc29b553  lea rdx,[rbp+0x80]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c29ae80_c00_strbuf_p80));
    // 0xc29b55a  lea r8,[rbp-0x50]
    s.r8 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c29ae80_c00_r12_minus50));
    // 0xc29b55e  call 0xC2A4290
    sub_c2a4290(reinterpret_cast<void*>(s.rcx),
                reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));
    // 0xc29b563  nop
    // 0xc29b564  mov r15,[rbp+0x80]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_strbuf_p80));
    // 0xc29b56b  mov rcx,r15
    s.rcx = s.r15;
    // 0xc29b56e  call 0xEEC59F0
    // 0xc29b573  test eax,eax
    // 0xc29b575  jne 0xC29C6E7
    if (sub_eec59f0(reinterpret_cast<void*>(s.r15)) != 0) goto loc_c29c6e7;
    // 0xc29b57b  cmp dword ptr [r15+0x4C],0x7FFFFFFF
    // 0xc29b583  je 0xC29C6F2
    if (*reinterpret_cast<std::int32_t*>(s.r15 + 0x4C) == 0x7FFFFFFF)
        goto loc_c29c6f2;
    // 0xc29b589  mov dword ptr [r15+0x68],0
    *reinterpret_cast<std::uint32_t*>(s.r15 + 0x68) = 0;
    // 0xc29b591  xorps xmm0,xmm0
    s.xmm0[0] = s.xmm0[1] = s.xmm0[2] = s.xmm0[3] = 0;
    // 0xc29b594  movaps [rbp-0x30],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_len_minus30)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_len_minus30) + 8) = 0;
    // 0xc29b598  movaps [rbp-0x40],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_alloc2_minus40)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_alloc2_minus40) + 8) = 0;
    // 0xc29b59c  mov rdi,[rbp+0x60]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_xmm_p60));
    // 0xc29b5a0  cmp qword ptr [rbp+0x68],0x10
    // 0xc29b5a5  jb short 0xC29B5AD
    if (*reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_len_p68)) < 0x10)
        goto loc_c29b5ad;
    // 0xc29b5a7  mov rbx,[rbp+0x50]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_rsisave_p50));
    // 0xc29b5ab  jmp short 0xC29B5B1
    goto loc_c29b5b1;

    // loc_c29b5ad:  ; from c29b5a5
loc_c29b5ad:
    // 0xc29b5ad  lea rbx,[rbp+0x50]
    s.rbx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c29ae80_c00_rsisave_p50));

    // loc_c29b5b1:  ; from c29b5ab
loc_c29b5b1:
    // 0xc29b5b1  test rdi,rdi
    // 0xc29b5b4  js 0xC29C705
    if (static_cast<std::int64_t>(s.rdi) < 0) goto loc_c29c705;
    // 0xc29b5ba  cmp rdi,0xF
    // 0xc29b5be  ja short 0xC29B5D8
    if (s.rdi > 0xF) goto loc_c29b5d8;

    // loc_c29b5d8:  ; from c29b5be
loc_c29b5d8:
    // 0xc29b5d8  mov [rbp+0xC8],r15
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_alloc1C8)) = s.r15;
    // 0xc29b5df  mov rdx,rdi
    s.rdx = s.rdi;
    // 0xc29b5e2  or rdx,0xF
    s.rdx |= 0xF;
    // 0xc29b5e6  cmp rdx,0x17
    // 0xc29b5ea  mov r13d,0x16
    // 0xc29b5f0  cmovae r13,rdx
    s.r13 = (s.rdx >= 0x17) ? s.rdx : 0x16;
    // 0xc29b5f4  mov rcx,[0x1233E1A8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc29b5fb  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29b5fe  mov rax,[rax+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc29b602  cmp rdx,0xFFF
    // 0xc29b609  jb short 0xC29B636
    if (s.rdx < 0xFFF) goto loc_c29b636;
    // 0xc29b60b  lea r15,[r13+0x28]
    s.r15 = s.r13 + 0x28;
    // 0xc29b60f  mov rdx,r15
    s.rdx = s.r15;
    // 0xc29b612  call qword ptr [0xF99FFA0]          ; large alloc -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    // 0xc29b618  nop
    // 0xc29b619  mov r14,rax
    s.r14 = s.rax;
    // 0xc29b61c  test rax,rax
    // 0xc29b61f  je 0xC29C6B8
    if (s.rax == 0) goto loc_c29c6b8;

    // loc_c29b625:  ; from c29c6c1
loc_c29b625:
    // 0xc29b625  mov rax,r14
    s.rax = s.r14;
    // 0xc29b628  add r14,0x27
    s.r14 += 0x27;
    // 0xc29b62c  and r14,0xFFFFFFFFFFFFFFE0
    s.r14 &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0xc29b630  mov [r14-8],rax
    *reinterpret_cast<std::uintptr_t*>(s.r14 - 8) = s.rax;
    // 0xc29b634  jmp short 0xC29B650
    goto loc_c29b650;

    // loc_c29b636:  ; from c29b609
loc_c29b636:
    // 0xc29b636  lea r15,[r13+1]
    s.r15 = s.r13 + 1;
    // 0xc29b63a  mov rdx,r15
    s.rdx = s.r15;
    // 0xc29b63d  call qword ptr [0xF99FFA0]          ; small alloc -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx,
                   reinterpret_cast<void*>(s.rax)));
    // 0xc29b643  nop
    // 0xc29b644  mov r14,rax
    s.r14 = s.rax;
    // 0xc29b647  test rax,rax
    // 0xc29b64a  je 0xC29C6C6
    if (s.rax == 0) goto loc_c29c6c6;

    // loc_c29b650:  ; from c29b634, c29c6d2
loc_c29b650:
    // 0xc29b650  mov [rbp-0x40],r14
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_alloc2_minus40)) =
        s.r14;
    // 0xc29b654  mov [rbp-0x30],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_len_minus30)) = s.rdi;
    // 0xc29b658  mov [rbp-0x28],r13
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_r13_minus28)) = s.r13;
    // 0xc29b65c  inc rdi
    ++s.rdi;
    // 0xc29b65f  mov rcx,r14
    s.rcx = s.r14;
    // 0xc29b662  mov rdx,rbx
    s.rdx = s.rbx;
    // 0xc29b665  mov r8,rdi
    s.r8 = s.rdi;
    // 0xc29b668  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rbx),
                reinterpret_cast<void*>(s.rdi));
    // 0xc29b66d  mov r15,[rbp+0xC8]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_alloc1C8));

    // loc_c29b674:  ; from c29b5d3
loc_c29b674:
    // 0xc29b674  lea rcx,[r15+0xA8]
    s.rcx = s.r15 + 0xA8;
    // 0xc29b67b  movaps xmm0,[0xF479CF0]
    s.xmm0[0] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF479CF0);
    s.xmm0[1] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF479CF0 + 8);
    // 0xc29b682  movaps [rbp-0x20],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_xmm_minus20)) = s.xmm0[0];
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c29ae80_c00_xmm_minus20) + 8) = s.xmm0[1];
    // 0xc29b686  mov r14,0x100000001
    s.r14 = 0x100000001;
    // 0xc29b690  mov [rbp-0x10],r14
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_r14_minus10)) = s.r14;
    // 0xc29b694  mov dword ptr [rbp-8],0
    *reinterpret_cast<std::uint32_t*>(slot(kSlot_c29ae80_c00_flag_minus8)) = 0;
    // 0xc29b69b  mov byte ptr [rbp+8],0
    *reinterpret_cast<std::uint8_t*>(slot(kSlot_c29ae80_c00_flag_p8)) = 0;
    // 0xc29b69f  mov byte ptr [rbp+0x10],0
    *reinterpret_cast<std::uint8_t*>(slot(kSlot_c29ae80_c00_flag_p10)) = 0;
    // 0xc29b6a3  mov byte ptr [rbp+0x48],0
    *reinterpret_cast<std::uint8_t*>(slot(kSlot_c29ae80_c00_a0saveC0) + 0x48 - 0xC0) = 0;
    // 0xc29b6a7  lea rdx,[rbp-0x40]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c29ae80_c00_alloc2_minus40));
    // 0xc29b6ab  call 0xC2A4CB0
    sub_c2a4cb0(reinterpret_cast<void*>(s.r15 + 0xA8),
                reinterpret_cast<void*>(s.rdx));
    // 0xc29b6b0  cmp byte ptr [rbp+0x48],1
    // 0xc29b6b4  mov rbx,[rbp+0xC0]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_a0saveC0));
    // 0xc29b6bb  jne short 0xC29B70E
    if (*reinterpret_cast<std::uint8_t*>(slot(kSlot_c29ae80_c00_a0saveC0) +
                                          0x48 - 0xC0) != 1)
        goto loc_c29b70e;

    // loc_c29b6bd:  ; from c29b6c4
loc_c29b6bd:
    // 0xc29b6bd  movzx eax,byte ptr [rbp+0x38]
    s.rax = *reinterpret_cast<std::uint8_t*>(slot(kSlot_c29ae80_c00_a0saveC0) +
                                             0x38 - 0xC0);
    // 0xc29b6c1  cmp eax,1
    // 0xc29b6c4  jg short 0xC29B6EA
    if (s.rax > 1) goto loc_c29b6ea;
    // 0xc29b6c6  test eax,eax
    // 0xc29b6c8  je short 0xC29B70E
    if (s.rax == 0) goto loc_c29b70e;
    // 0xc29b6ca  mov rdi,[rbp+0x20]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_a0saveC0) +
                                               0x20 - 0xC0);
    // 0xc29b6ce  test rdi,rdi
    // 0xc29b6d1  je short 0xC29B70E
    if (s.rdi == 0) goto loc_c29b70e;
    // 0xc29b6d3  lock dec dword ptr [rdi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 8)) == 0) {
        // 0xc29b6d9  mov rax,[rdi]
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
        // 0xc29b6dc  mov rax,[rax]
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
        // 0xc29b6df  mov rcx,rdi
        s.rcx = s.rdi;
        // 0xc29b6e2  call qword ptr [0xF99FFA0]      ; vtable[0](rdi)
        vtable_call(reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(s.rax));
        // 0xc29b6e8  jmp short 0xC29B6F8
        goto loc_c29b6f8;
    }

    // loc_c29b6ea:  ; from c29b6c4
loc_c29b6ea:
    // 0xc29b6ea  cmp eax,2
    // 0xc29b6ed  jne short 0xC29B70E
    if (s.rax != 2) goto loc_c29b70e;
    // 0xc29b6ef  mov rdi,[rbp+0x30]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c29ae80_c00_a0saveC0) +
                                               0x30 - 0xC0);
    // 0xc29b6f3  test rdi,rdi
    // 0xc29b6f6  je short 0xC29B70E
    if (s.rdi == 0) goto loc_c29b70e;

    // loc_c29b6f8:  ; from c29b6e8
loc_c29b6f8:
    // 0xc29b6f8  lock dec dword ptr [rdi+0xC]
    // 0xc29b6fc  jne short 0xC29B70E
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 0xC)) == 0) {
        // 0xc29b6fe  mov rax,[rdi]
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
        // 0xc29b701  mov rax,[rax+8]
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        // 0xc29b705  mov rcx,rdi
        s.rcx = s.rdi;
        // 0xc29b708  call qword ptr [0xF99FFA0]      ; vtable[8](rdi)
        vtable_call(reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(s.rax));
    }

    // loc_c29b70e:  ; chunk boundary (exclusive) -- fallthrough into chunk c01.
loc_c29b70e:
    ;

    // Out-of-chunk branch targets (alloc-fail / cleanup paths at
    // 0xc29c6xx).  The chunk step exits here; they are resumed by chunk c01 /
    // the assembled function and are outside [0xc29ae80, 0xc29b70e).
loc_c29c648:
loc_c29c658:
loc_c29c668:
loc_c29c678:
loc_c29c688:
loc_c29c6e7:
loc_c29c6f2:
loc_c29c6b8:
loc_c29c6c6:
loc_c29c705:
loc_c29c712:
    ;
}

// Registry entry for chunk c00 of sub_c29ae80.
LIFT_FN(chunk_c29ae80_c00, "sub_c29ae80 chunk c00 (0xc29ae80..0xc29b70e)",
        0xc29ae80, chunk_c29ae80_c00, nullptr);

} // namespace native::dragon
