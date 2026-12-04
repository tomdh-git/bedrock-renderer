// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x662c995..0x662d8d9

#include "client/features/render/native/framebuilder/sub_66232b0_c07.h"
#include <intrin.h>
#include <emmintrin.h>
#include <cstdint>

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck --range 0x66232b0 0x662c995 0x662d8d9
// Every call instruction in the range is quoted as a plain line (two spaces) copied from rdis.
#if 0
0x662cb1b  call qword ptr [0xF99FFA0]
0x662cb31  call qword ptr [0xF99FFA0]
0x662cba2  call qword ptr [0xF99FFA0]
0x662cbbc  call qword ptr [0xF99FFA0]
0x662cbca  call 0x9BC830
0x662cbd8  call 0x9BC830
0x662cbf3  call qword ptr [0xF99FFA0]
0x662cc09  call 0x9BC830
0x662cc4c  call 0x566CB20
0x662cc87  call 0x566CB20
0x662cce0  call 0x566CB20
0x662cd25  call 0x67C73D0
0x662cd72  call 0x566D350
0x662cdb6  call 0xE935700
0x662cdf4  call qword ptr [0xF99FFA0]
0x662ce2e  call qword ptr [0xF99FFA0]
0x662ce55  call 0xEEC6EC0
0x662ce71  call 0x5ABA6D0
0x662ce8c  call qword ptr [0xF99FFA0]
0x662cea6  call qword ptr [0xF99FFA0]
0x662cefd  call qword ptr [0xF99FFA0]
0x662cf13  call 0x9BC830
0x662cf57  call 0x566CB20
0x662d09f  call 0x67C7140
0x662d0b9  call 0x67C7140
0x662d0d7  call 0xA10CC0
0x662d0df  call 0x566D350
0x662d122  call 0xE935700
0x662d160  call qword ptr [0xF99FFA0]
0x662d19a  call qword ptr [0xF99FFA0]
0x662d1c1  call 0xEEC6EC0
0x662d1dd  call 0x5ABA6D0
0x662d1f8  call qword ptr [0xF99FFA0]
0x662d206  call 0xA10CC0
0x662d212  call 0x566D350
0x662d21e  call 0xA10CC0
0x662d236  call qword ptr [0xF99FFA0]
0x662d2a7  call qword ptr [0xF99FFA0]
0x662d2bd  call qword ptr [0xF99FFA0]
0x662d3e7  call qword ptr [0xF99FFA0]
0x662d4a2  call 0x56B7030
0x662d526  call 0xABD50
0x662d53b  call 0x5F6920
0x662d561  call qword ptr [0xF99FFA0]
0x662d593  call 0x56B7A80
0x662d5dd  call 0xE935700
0x662d60d  call qword ptr [0xF99FFA0]
0x662d623  call qword ptr [0xF99FFA0]
0x662d7de  call qword ptr [0xF99FFA0]
#endif

static inline uintptr_t sub_66232b0_c07_step(ChunkState_66232b0_c07& s) {
    uintptr_t rbx = reinterpret_cast<uintptr_t>(s.rbx);
    uintptr_t rsi = reinterpret_cast<uintptr_t>(s.rsi);
    uintptr_t rdi = reinterpret_cast<uintptr_t>(s.rdi);
    uintptr_t rbp = reinterpret_cast<uintptr_t>(s.rbp);
    uintptr_t r12 = reinterpret_cast<uintptr_t>(s.r12);
    uintptr_t r13 = reinterpret_cast<uintptr_t>(s.r13);
    uintptr_t r14 = reinterpret_cast<uintptr_t>(s.r14);
    uintptr_t r15 = reinterpret_cast<uintptr_t>(s.r15);
    uintptr_t rax = s.jump_index;            // 0x662c995  movsxd r8,[r9+rax*4] (rax = jump index)
    uintptr_t rdx = 0;
    uintptr_t rcx = 0;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint8_t al = static_cast<uint8_t>(rax);  // 0x662c9e1  mov [rbx+0xE78],al
    uint8_t dl = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = kJumpTable_66232b0;       // 0x662c995  r9 = jump-table base (constant)
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128d xmm2 = _mm_setzero_pd();
    __m128d xmm6 = *reinterpret_cast<__m128d*>(rbp + kFrame_66232b0_xmm6);  // callee-saved xmm6
    __m128 xmm0_ps = _mm_setzero_ps();
    double xmm0_sd = 0.0;
    double xmm1d = 0.0;

    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto frame_xmm = [rbp](uintptr_t off) -> __m128d& {
        return *reinterpret_cast<__m128d*>(rbp + off);
    };

    // 0x662c995..0x662c99c
    // 0x662c995  movsxd r8,[r9+rax*4]
    // 0x662c999  add r8,r9
    // 0x662c99c  jmp r8
    // Jump-table entries (dossier): 0->0x662c9e1 1->0x662c99f 2->0x662c9a7 3->0x662c9b1
    switch (rax) {
    case 0: goto loc_662c9e1;
    case 1: goto loc_662c99f;
    case 2: goto loc_662c9a7;
    case 3: goto loc_662c9b1;
    default: __assume(0);
    }

// 0x662c99f..0x662c9a5
loc_662c99f:
    // 0x662c99f  mov rdx,[rdx]
    // 0x662c9a2  mov [rcx],rdx
    rdx = *reinterpret_cast<uintptr_t*>(rdx);
    *reinterpret_cast<uintptr_t*>(rcx) = rdx;
    // 0x662c9a5  jmp short 0x662C9E1
    goto loc_662c9e1;

// 0x662c9a7..0x662c9af
loc_662c9a7:
    // 0x662c9a7  movupd xmm0,[rdx]
    // 0x662c9ab  movupd [rcx],xmm0
    xmm0 = *reinterpret_cast<__m128d*>(rdx);
    *reinterpret_cast<__m128d*>(rcx) = xmm0;
    // 0x662c9af  jmp short 0x662C9E1
    goto loc_662c9e1;

// 0x662c9b1..0x662c9da
loc_662c9b1:
    // 0x662c9b1  movupd [rcx],xmm6
    *reinterpret_cast<__m128d*>(rcx) = xmm6;
    // 0x662c9b5  mov rcx,[r13+0xE70]
    // 0x662c9bc  test rcx,rcx
    // 0x662c9bf  je short 0x662C9C5
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0xE70);
    if (rcx != 0) {
        // 0x662c9c1  lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    }
loc_662c9c5:
    // 0x662c9c5  mov rcx,[r13+0xE68]
    // 0x662c9cc  mov [rbx+0xE68],rcx
    // 0x662c9d3  mov rcx,[r13+0xE70]
    // 0x662c9da  mov [rbx+0xE70],rcx
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0xE68);
    *reinterpret_cast<uintptr_t*>(rbx + 0xE68) = rcx;
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0xE70);
    *reinterpret_cast<uintptr_t*>(rbx + 0xE70) = rcx;

// 0x662c9e1..0x662ca31 (straight-line copy block up to first branch)
loc_662c9e1:
    // 0x662c9e1  mov [rbx+0xE78],al
    *reinterpret_cast<uint8_t*>(rbx + 0xE78) = al;
    // 0x662c9e7  mov rax,[r13+0xE90]
    // 0x662c9ee  mov [rbx+0xE90],rax
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xE90);
    *reinterpret_cast<uintptr_t*>(rbx + 0xE90) = rax;
    // 0x662c9f5  movups xmm0,[r13+0xE80]
    // 0x662c9fd  movups [rbx+0xE80],xmm0
    xmm0_ps = *reinterpret_cast<__m128*>(r13 + 0xE80);
    *reinterpret_cast<__m128*>(rbx + 0xE80) = xmm0_ps;
    // 0x662ca04  mov rax,[r13+0xE98]
    // 0x662ca0b  mov [rbx+0xE98],rax
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xE98);
    *reinterpret_cast<uintptr_t*>(rbx + 0xE98) = rax;
    // 0x662ca12  mov eax,[r13+0xEA0]
    // 0x662ca19  mov [rbx+0xEA0],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEA0);
    *reinterpret_cast<uint32_t*>(rbx + 0xEA0) = eax;
    // 0x662ca1f  movupd [rbx+0xEA8],xmm6
    *reinterpret_cast<__m128d*>(rbx + 0xEA8) = xmm6;
    // 0x662ca27  mov rax,[r13+0xEB0]
    // 0x662ca2e  test rax,rax
    // 0x662ca31  je short 0x662CA37
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEB0);
    if (rax != 0) {
        // 0x662ca33  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
loc_662ca37:
    // 0x662ca37  mov rax,[r13+0xEA8]
    // 0x662ca3e  mov [rbx+0xEA8],rax
    // 0x662ca45  mov rax,[r13+0xEB0]
    // 0x662ca4c  mov [rbx+0xEB0],rax
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEA8);
    *reinterpret_cast<uintptr_t*>(rbx + 0xEA8) = rax;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEB0);
    *reinterpret_cast<uintptr_t*>(rbx + 0xEB0) = rax;
    // 0x662ca53  movups xmm0,[r13+0xEB8]
    // 0x662ca5b  movupd xmm1,[r13+0xEC8]
    // 0x662ca64  movups [rbx+0xEB8],xmm0
    // 0x662ca6b  movupd [rbx+0xEC8],xmm1
    xmm0_ps = *reinterpret_cast<__m128*>(r13 + 0xEB8);
    xmm1 = *reinterpret_cast<__m128d*>(r13 + 0xEC8);
    *reinterpret_cast<__m128*>(rbx + 0xEB8) = xmm0_ps;
    *reinterpret_cast<__m128d*>(rbx + 0xEC8) = xmm1;
    // 0x662ca73  movss xmm0,[r13+0xED8]
    // 0x662ca7c  movss [rbx+0xED8],xmm0
    // 0x662ca84  movss xmm0,[r13+0xEDC]
    // 0x662ca8d  movss [rbx+0xEDC],xmm0
    xmm0_ps = *reinterpret_cast<__m128*>(r13 + 0xED8);
    *reinterpret_cast<__m128*>(rbx + 0xED8) = xmm0_ps;
    xmm0_ps = *reinterpret_cast<__m128*>(r13 + 0xEDC);
    *reinterpret_cast<__m128*>(rbx + 0xEDC) = xmm0_ps;
    // 0x662ca95  mov rax,[r13+0xEE0]
    // 0x662ca9c  mov [rbx+0xEE0],rax
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEE0);
    *reinterpret_cast<uintptr_t*>(rbx + 0xEE0) = rax;
    // 0x662caa3  mov eax,[r13+0xEE8]
    // 0x662caaa  mov [rbx+0xEE8],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEE8);
    *reinterpret_cast<uint32_t*>(rbx + 0xEE8) = eax;
    // 0x662cab0  mov eax,[r13+0xEEC]
    // 0x662cab7  mov [rbx+0xEEC],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEEC);
    *reinterpret_cast<uint32_t*>(rbx + 0xEEC) = eax;
    // 0x662cabd  mov eax,[r13+0xEF0]
    // 0x662cac4  mov [rbx+0xEF0],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEF0);
    *reinterpret_cast<uint32_t*>(rbx + 0xEF0) = eax;
    // 0x662caca  mov eax,[r13+0xEF4]
    // 0x662cad1  mov [rbx+0xEF4],eax
    eax = *reinterpret_cast<uint32_t*>(r13 + 0xEF4);
    *reinterpret_cast<uint32_t*>(rbx + 0xEF4) = eax;
    // 0x662cad7  movupd [rbx+0xEF8],xmm6
    *reinterpret_cast<__m128d*>(rbx + 0xEF8) = xmm6;
    // 0x662cadf  mov rax,[r13+0xF00]
    // 0x662cae6  test rax,rax
    // 0x662cae9  je short 0x662CB39
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xF00);
    if (rax == 0) goto loc_662cb39;
    // 0x662caeb  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0x662caef  mov rsi,[rbx+0xF00]
    // 0x662caf6  movupd xmm0,[r13+0xEF8]
    // 0x662caff  movupd [rbx+0xEF8],xmm0
    rsi = *reinterpret_cast<uintptr_t*>(rbx + 0xF00);
    xmm0 = *reinterpret_cast<__m128d*>(r13 + 0xEF8);
    *reinterpret_cast<__m128d*>(rbx + 0xEF8) = xmm0;
    // 0x662cb07  test rsi,rsi
    // 0x662cb0a  je short 0x662CB52
    if (rsi == 0) goto loc_662cb52;
    // 0x662cb0c  lock dec dword ptr [rsi+8]
    // 0x662cb10  jne short 0x662CB52
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_662cb52;
    // 0x662cb12  mov rax,[rsi]
    // 0x662cb15  mov rax,[rax]
    // 0x662cb18  mov rcx,rsi
    // 0x662cb1b  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662cb21  lock dec dword ptr [rsi+0xC]
    // 0x662cb25  jne short 0x662CB52
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_662cb52;
    // 0x662cb27  mov rax,[rsi]
    // 0x662cb2a  mov rax,[rax+8]
    // 0x662cb2e  mov rcx,rsi
    // 0x662cb31  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662cb37  jmp short 0x662CB52
    goto loc_662cb52;

// 0x662cb39..0x662cb47
loc_662cb39:
    // 0x662cb39  mov rax,[r13+0xEF8]
    // 0x662cb40  mov [rbx+0xEF8],rax
    // 0x662cb47  mov qword ptr [rbx+0xF00],0
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xEF8);
    *reinterpret_cast<uintptr_t*>(rbx + 0xEF8) = rax;
    *reinterpret_cast<uintptr_t*>(rbx + 0xF00) = 0;

// 0x662cb52..0x662cbc2
loc_662cb52:
    // 0x662cb52  movupd [rbx+0xF08],xmm6
    *reinterpret_cast<__m128d*>(rbx + 0xF08) = xmm6;
    // 0x662cb5a  mov rax,[r13+0xF10]
    // 0x662cb61  test rax,rax
    // 0x662cb64  je 0x662B9F1
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0xF10);
    if (rax == 0) return 0x662B9F1;
    // 0x662cb6a  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0x662cb6e  mov rsi,[rbx+0xF10]
    // 0x662cb75  movupd xmm0,[r13+0xF08]
    // 0x662cb7e  movupd [rbx+0xF08],xmm0
    rsi = *reinterpret_cast<uintptr_t*>(rbx + 0xF10);
    xmm0 = *reinterpret_cast<__m128d*>(r13 + 0xF08);
    *reinterpret_cast<__m128d*>(rbx + 0xF08) = xmm0;
    // 0x662cb86  test rsi,rsi
    // 0x662cb89  je 0x662BA0A
    if (rsi == 0) return 0x662BA0A;
    // 0x662cb8f  lock dec dword ptr [rsi+8]
    // 0x662cb93  jne 0x662BA0A
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) return 0x662BA0A;
    // 0x662cb99  mov rax,[rsi]
    // 0x662cb9c  mov rax,[rax]
    // 0x662cb9f  mov rcx,rsi
    // 0x662cba2  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662cba8  lock dec dword ptr [rsi+0xC]
    // 0x662cbac  jne 0x662BA0A
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) return 0x662BA0A;
    // 0x662cbb2  mov rax,[rsi]
    // 0x662cbb5  mov rax,[rax+8]
    // 0x662cbb9  mov rcx,rsi
    // 0x662cbbc  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662cbc2  jmp 0x662BA0A
    return 0x662BA0A;

// 0x662cbc7..0x662cbcf
// 0x662cbc7  mov rcx,rbx
// 0x662cbca  call 0x9BC830  ; boundary/alloc
rcx = rbx;
sub_9bc830(reinterpret_cast<void*>(rcx));
// 0x662cbcf  nop
// 0x662cbd0  jmp 0x662BE70
return 0x662BE70;

// 0x662cbd5..0x662cbe0
// 0x662cbd5  mov rcx,rsi
// 0x662cbd8  call 0x9BC830  ; boundary/alloc
rcx = rsi;
sub_9bc830(reinterpret_cast<void*>(rcx));
// 0x662cbdd  nop
// 0x662cbde  xor edi,edi
// 0x662cbe0  jmp 0x662BEA5
{
    uint32_t edi = 0;
    return 0x662BEA5;
}

// 0x662cbe5..0x662cc00
// 0x662cbe5  mov rcx,[0x1233E1A8]
// 0x662cbec  mov rax,[rcx]
// 0x662cbef  mov rax,[rax+8]
// 0x662cbf3  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
// 0x662cbf9  nop
// 0x662cbfa  mov rdi,rax
// 0x662cbfd  test rax,rax
// 0x662cc00  jne short 0x662CC11
rdi = rax;
if (rax != 0) goto loc_662cc11;
// 0x662cc02  mov rcx,[rbp+0x19A0]
// 0x662cc09  call 0x9BC830  ; boundary/alloc
rcx = frame(kFrame_66232b0_slot19A0);
sub_9bc830(reinterpret_cast<void*>(rcx));
// 0x662cc0e  nop
// 0x662cc0f  xor edi,edi
{
    uint32_t edi = 0;
}

loc_662cc11:
// 0x662cc11  lea r14,[rdi+r13]
// 0x662cc15  add r13,rdi
// 0x662cc18  add r13,0x250
r14 = rdi + r13;
r13 += rdi;
r13 += 0x250;
// 0x662cc1f  mov [rbp+0x15B0],r12
// 0x662cc26  mov [rbp+0x15B8],rdi
// 0x662cc2d  mov [rbp+0x15C0],r15
// 0x662cc34  mov [rbp+0x15C8],r13
// 0x662cc3b  mov [rbp+0x15D0],r13
frame(kFrame_66232b0_slot15B0) = r12;
frame(kFrame_66232b0_slot15B8) = rdi;
frame(kFrame_66232b0_slot15C0) = r15;
frame(kFrame_66232b0_slot15C8) = r13;
frame(kFrame_66232b0_slot15D0) = r13;
// 0x662cc42  lea rdx,[rbp+0x11D0]
// 0x662cc49  mov rcx,r14
// 0x662cc4c  call 0x566CB20
rdx = rbp + kFrame_66232b0_slot11D0;
rcx = r14;
sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cc51  nop
// 0x662cc52  mov [rbp+0x15C8],r14
// 0x662cc59  mov r14,[rsi+0x18]
// 0x662cc5d  mov r15,[rsi+0x20]
frame(kFrame_66232b0_slot15C8) = r14;
r14 = *reinterpret_cast<uintptr_t*>(rsi + 0x18);
r15 = *reinterpret_cast<uintptr_t*>(rsi + 0x20);
// 0x662cc61  cmp rbx,r15
// 0x662cc64  mov [rbp+0x19C0],rdi
// 0x662cc6b  je 0x662CD0F
frame(kFrame_66232b0_slot19C0) = rdi;
if (rbx == r15) goto loc_662cd0f;
// 0x662cc71  cmp r14,rbx
// 0x662cc74  je short 0x662CCB8
if (r14 == rbx) goto loc_662ccb8;
// 0x662cc76  xor eax,eax
// 0x662cc78  mov [rbp+0x19C8],rax
eax = 0;
frame(kFrame_66232b0_slot19C8) = rax;

loc_662cc78:
// 0x662cc7f  lea rdx,[r14+rax]
// 0x662cc83  lea rcx,[rdi+rax]
// 0x662cc87  call 0x566CB20
rdx = r14 + rax;
rcx = rdi + rax;
sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cc8c  nop
// 0x662cc8d  mov rcx,[rbp+0x19C8]
// 0x662cc94  lea rax,[r14+rcx]
// 0x662cc98  add rax,0x250
// 0x662cc9e  add rcx,0x250
rcx = frame(kFrame_66232b0_slot19C8);
rax = r14 + rcx;
rax += 0x250;
rcx += 0x250;
// 0x662cca5  cmp rax,rbx
// 0x662cca8  mov rdi,[rbp+0x19C0]
// 0x662ccaf  mov rax,rcx
// 0x662ccb2  jne short 0x662CC78
rdi = frame(kFrame_66232b0_slot19C0);
rax = rcx;
if (rax != rbx) goto loc_662cc78;
// 0x662ccb4  mov r15,[rsi+0x20]
r15 = *reinterpret_cast<uintptr_t*>(rsi + 0x20);

loc_662ccb8:
// 0x662ccb8  mov [rbp+0x15C8],rdi
// 0x662ccbf  cmp rbx,r15
// 0x662ccc2  je 0x662CD52
frame(kFrame_66232b0_slot15C8) = rdi;
if (rbx == r15) goto loc_662cd52;
// 0x662ccc8  xor eax,eax
// 0x662ccca  mov [rbp+0x19A8],r13
// 0x662ccd1  mov [rbp+0x19C8],rax
eax = 0;
frame(kFrame_66232b0_slot19A8) = r13;
frame(kFrame_66232b0_slot19C8) = rax;

loc_662ccd8:
// 0x662ccd8  lea rdx,[rbx+rax]
// 0x662ccdc  lea rcx,[rax+r13]
// 0x662cce0  call 0x566CB20
rdx = rbx + rax;
rcx = rax + r13;
sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cce5  nop
// 0x662cce6  mov rcx,[rbp+0x19C8]
// 0x662cced  lea rax,[rbx+rcx]
// 0x662ccf1  add rax,0x250
// 0x662ccf7  add rcx,0x250
rcx = frame(kFrame_66232b0_slot19C8);
rax = rbx + rcx;
rax += 0x250;
rcx += 0x250;
// 0x662ccfe  cmp rax,r15
// 0x662cd01  mov r13,[rbp+0x19A8]
// 0x662cd08  mov rax,rcx
// 0x662cd0b  jne short 0x662CCD1
if (rax != r15) goto loc_662ccd8;
// 0x662cd0d  jmp short 0x662CD52
goto loc_662cd52;

loc_662cd0f:
// 0x662cd0f  cmp r14,rbx
// 0x662cd12  je short 0x662CD56
if (r14 == rbx) goto loc_662cd56;
// 0x662cd14  xor eax,eax
// 0x662cd16  mov [rbp+0x19C8],rax
eax = 0;
frame(kFrame_66232b0_slot19C8) = rax;

loc_662cd1d:
// 0x662cd1d  lea rdx,[r14+rax]
// 0x662cd21  lea rcx,[rdi+rax]
// 0x662cd25  call 0x67C73D0
rdx = r14 + rax;
rcx = rdi + rax;
sub_67c73d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cd2a  nop
// 0x662cd2b  mov rcx,[rbp+0x19C8]
// 0x662cd32  lea rax,[r14+rcx]
// 0x662cd36  add rax,0x250
// 0x662cd3c  add rcx,0x250
rcx = frame(kFrame_66232b0_slot19C8);
rax = r14 + rcx;
rax += 0x250;
rcx += 0x250;
// 0x662cd43  cmp rax,rbx
// 0x662cd46  mov rdi,[rbp+0x19C0]
// 0x662cd4d  mov rax,rcx
// 0x662cd50  jne short 0x662CD16
rdi = frame(kFrame_66232b0_slot19C0);
rax = rcx;
if (rax != rbx) goto loc_662cd1d;

loc_662cd52:
// 0x662cd52  mov r14,[r12]
r14 = *reinterpret_cast<uintptr_t*>(r12);

loc_662cd56:
// 0x662cd56  mov qword ptr [rbp+0x15B8],0
// 0x662cd61  test r14,r14
// 0x662cd64  je short 0x662CDBB
frame(kFrame_66232b0_slot15B8) = 0;
if (r14 == 0) goto loc_662cdbb;
// 0x662cd66  mov rbx,[rsi+0x20]
// 0x662cd6a  cmp r14,rbx
// 0x662cd6d  je short 0x662CD87
rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x20);
if (r14 == rbx) goto loc_662cd87;
loc_662cd6f:
// 0x662cd6f  mov rcx,r14
// 0x662cd72  call 0x566D350
rcx = r14;
sub_566d350(reinterpret_cast<void*>(rcx));
// 0x662cd77  add r14,0x250
// 0x662cd7e  cmp r14,rbx
// 0x662cd81  jne short 0x662CD6F
r14 += 0x250;
if (r14 != rbx) goto loc_662cd6f;
// 0x662cd83  mov r14,[r12]
r14 = *reinterpret_cast<uintptr_t*>(r12);

loc_662cd87:
// 0x662cd87  mov rdx,[rsi+0x28]
// 0x662cd8b  sub rdx,r14
// 0x662cd8e  cmp rdx,0x1000
// 0x662cd95  jb short 0x662CDB3
rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x28);
rdx -= r14;
if (rdx < 0x1000) goto loc_662cdb3;
// 0x662cd97  mov rax,[r14-8]
// 0x662cd9b  add r14,0xFFFFFFFFFFFFFFF8
// 0x662cd9f  sub r14,rax
// 0x662cda2  cmp r14,0x20
// 0x662cda6  jae 0x662DA3F
rax = *reinterpret_cast<uintptr_t*>(r14 - 8);
r14 -= 8;
r14 -= rax;
if (r14 >= 0x20) return 0x662DA3F;
// 0x662cdac  add rdx,0x27
// 0x662cdb0  mov r14,rax
rdx += 0x27;
r14 = rax;

loc_662cdb3:
// 0x662cdb3  mov rcx,r14
// 0x662cdb6  call 0xE935700
rcx = r14;
sub_e935700(reinterpret_cast<void*>(rcx));
loc_662cdbb:
// 0x662cdbb  mov [rsi+0x18],rdi
*reinterpret_cast<uintptr_t*>(rsi + 0x18) = rdi;
// 0x662cdbf  imul rax,[rbp+0x1990],0x250
// 0x662cdca  add rax,rdi
// 0x662cdcd  mov [rsi+0x20],rax
rax = frame(kFrame_66232b0_slot1990) * 0x250;
rax += rdi;
*reinterpret_cast<uintptr_t*>(rsi + 0x20) = rax;
// 0x662cdd1  mov rax,[rbp+0x19A0]
// 0x662cdd8  add rax,rdi
// 0x662cddb  mov [rsi+0x28],rax
rax = frame(kFrame_66232b0_slot19A0);
rax += rdi;
*reinterpret_cast<uintptr_t*>(rsi + 0x28) = rax;
// 0x662cddf  mov rcx,[0x1233E1B0]
// 0x662cde6  mov rax,[rcx]
// 0x662cde9  mov rax,[rax+0x10]
// 0x662cded  movzx edx,byte ptr [rbp+0x19B8]
// 0x662cdf4  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
edx = frame_byte(kFrame_66232b0_slot19B8);
rdx = edx;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662cdfa  nop
// 0x662cdfb  mov qword ptr [rbp+0x178],0x8000000
frame(kFrame_66232b0_slot178) = 0x8000000;
// 0x662ce06  mov eax,[rsi+0x20]
// 0x662ce09  sub eax,[rsi+0x18]
// 0x662ce0c  shr eax,4
// 0x662ce0f  imul eax,0x1BAD
// 0x662ce15  dec eax
// 0x662ce17  mov [rbp+0x236],ax
eax = *reinterpret_cast<uint32_t*>(rsi + 0x20);
eax -= *reinterpret_cast<uint32_t*>(rsi + 0x18);
eax >>= 4;
eax *= 0x1BAD;
eax -= 1;
*reinterpret_cast<uint16_t*>(rbp + kFrame_66232b0_slot236) = static_cast<uint16_t>(eax);
// 0x662ce1e  mov rcx,[0x1233E1B0]
// 0x662ce25  mov rax,[rcx]
// 0x662ce28  mov rax,[rax+0x10]
// 0x662ce2c  mov dl,0x4A
// 0x662ce2e  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
dl = 0x4A;
edx = dl;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662ce34  nop
// 0x662ce35  mov [rbp+0x19C8],al
al = static_cast<uint8_t>(eax);
frame_byte(kFrame_66232b0_slot19C8) = al;
// 0x662ce3b  mov rax,[rsi+8]
// 0x662ce3f  cmp rax,[rsi+0x10]
// 0x662ce43  je short 0x662CE64
rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
if (rax == *reinterpret_cast<uintptr_t*>(rsi + 0x10)) goto loc_662ce64;
// 0x662ce45  lea rdx,[rbp+0x170]
// 0x662ce4c  mov r8d,0xC8
// 0x662ce52  mov rcx,rax
// 0x662ce55  call 0xEEC6EC0
rdx = rbp + kFrame_66232b0_slot170;
r8 = 0xC8;
rcx = rax;
sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
// 0x662ce5a  add qword ptr [rsi+8],0xC8
// 0x662ce62  jmp short 0x662CE77
*reinterpret_cast<uintptr_t*>(rsi + 8) += 0xC8;
goto loc_662ce77;

loc_662ce64:
// 0x662ce64  lea r8,[rbp+0x170]
// 0x662ce6b  mov rcx,rsi
// 0x662ce6e  mov rdx,rax
// 0x662ce71  call 0x5ABA6D0
r8 = rbp + kFrame_66232b0_slot170;
rcx = rsi;
rdx = rax;
sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0x662ce76  nop

loc_662ce77:
// 0x662ce77  mov rcx,[0x1233E1B0]
// 0x662ce7e  mov rax,[rcx]
// 0x662ce81  mov rax,[rax+0x10]
// 0x662ce85  movzx edx,byte ptr [rbp+0x19C8]
// 0x662ce8c  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
edx = frame_byte(kFrame_66232b0_slot19C8);
rdx = edx;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662ce92  nop
// 0x662ce93  mov rcx,[0x1233E1A8]
// 0x662ce9a  mov rax,[rcx]
// 0x662ce9d  mov rax,[rax+8]
// 0x662cea1  mov edx,0x20
// 0x662cea6  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
edx = 0x20;
rdx = edx;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662ceac  nop
// 0x662cead  mov rsi,rax
// 0x662ceb0  test rax,rax
// 0x662ceb3  je 0x662E442
rsi = rax;
if (rax == 0) return 0x662E442;
// 0x662ceb9  mov rax,0x100000001
// 0x662cec3  mov [rsi+8],rax
rax = 0x100000001ui64;
*reinterpret_cast<uintptr_t*>(rsi + 8) = rax;
// 0x662cec7  lea rax,[0xEFF9D80]
// 0x662cece  mov [rsi],rax
rax = 0xEFF9D80ui64;
*reinterpret_cast<uintptr_t*>(rsi) = rax;
// 0x662ced1  mov rax,rsi
// 0x662ced4  add rax,0x10
// 0x662ced8  mov rcx,[rbp+0x1908]
// 0x662cedf  mov [rsi+0x18],rcx
rax = rsi + 0x10;
rcx = frame(kFrame_66232b0_slot1908);
*reinterpret_cast<uintptr_t*>(rsi + 0x18) = rcx;
// 0x662cee3  lea rcx,[0xF43E8C0]
// 0x662ceea  jmp 0x662D27A
rcx = 0xF43E8C0ui64;
return 0x662D27A;
// 0x662ceef  mov rcx,[0x1233E1A8]
// 0x662cef6  mov rax,[rcx]
// 0x662cef9  mov rax,[rax+8]
// 0x662cefd  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662cf03  nop
// 0x662cf04  mov r15,rax
// 0x662cf07  test rax,rax
// 0x662cf0a  jne short 0x662CF1C
r15 = rax;
if (rax != 0) goto loc_662cf1c;
// 0x662cf0c  mov rcx,[rbp+0x19C0]
// 0x662cf13  call 0x9BC830  ; boundary/alloc
rcx = frame(kFrame_66232b0_slot19C0);
sub_9bc830(reinterpret_cast<void*>(rcx));
// 0x662cf18  nop
// 0x662cf19  xor r15d,r15d
r15 = 0;

loc_662cf1c:
// 0x662cf1c  lea r13,[r15+r12]
// 0x662cf20  add r12,r15
// 0x662cf23  add r12,0x2B0
r13 = r15 + r12;
r12 += r15;
r12 += 0x2B0;
// 0x662cf2a  mov [rbp+0x1880],r14
// 0x662cf31  mov [rbp+0x1888],r15
// 0x662cf38  mov [rbp+0x1890],rbx
// 0x662cf3f  mov [rbp+0x1898],r12
// 0x662cf46  mov [rbp+0x18A0],r12
frame(kFrame_66232b0_slot1880) = r14;
frame(kFrame_66232b0_slot1888) = r15;
frame(kFrame_66232b0_slot1890) = rbx;
frame(kFrame_66232b0_slot1898) = r12;
frame(kFrame_66232b0_slot18A0) = r12;
// 0x662cf4d  lea rdx,[rbp+0x170]
// 0x662cf54  mov rcx,r13
// 0x662cf57  call 0x566CB20
rdx = rbp + kFrame_66232b0_slot170;
rcx = r13;
sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0x662cf5c  nop
// 0x662cf5d  xorpd xmm0,xmm0
// 0x662cf61  movupd [r13+0x250],xmm0
xmm0 = _mm_setzero_pd();
*reinterpret_cast<__m128d*>(r13 + 0x250) = xmm0;
// 0x662cf6a  mov rax,[rbp+0x3C8]
// 0x662cf71  test rax,rax
// 0x662cf74  je short 0x662CF7A
rax = frame(kFrame_66232b0_slot3C8);
if (rax != 0) {
    // 0x662cf76  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662cf7a  mov rax,[rbp+0x3C0]
// 0x662cf81  mov [r13+0x250],rax
rax = frame(kFrame_66232b0_slot3C0);
*reinterpret_cast<uintptr_t*>(r13 + 0x250) = rax;
// 0x662cf88  mov rax,[rbp+0x3C8]
// 0x662cf8f  mov [r13+0x258],rax
rax = frame(kFrame_66232b0_slot3C8);
*reinterpret_cast<uintptr_t*>(r13 + 0x258) = rax;
// 0x662cf96  movupd [r13+0x260],xmm0
*reinterpret_cast<__m128d*>(r13 + 0x260) = xmm0;
// 0x662cf9f  mov rax,[rbp+0x3D8]
// 0x662cfa6  test rax,rax
// 0x662cfa9  je short 0x662CFAF
rax = frame(kFrame_66232b0_slot3D8);
if (rax != 0) {
    // 0x662cfab  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662cfaf  mov rax,[rbp+0x3D0]
// 0x662cfb6  mov [r13+0x260],rax
rax = frame(kFrame_66232b0_slot3D0);
*reinterpret_cast<uintptr_t*>(r13 + 0x260) = rax;
// 0x662cfbd  mov rax,[rbp+0x3D8]
// 0x662cfc4  mov [r13+0x268],rax
rax = frame(kFrame_66232b0_slot3D8);
*reinterpret_cast<uintptr_t*>(r13 + 0x268) = rax;
// 0x662cfcb  movupd [r13+0x270],xmm0
*reinterpret_cast<__m128d*>(r13 + 0x270) = xmm0;
// 0x662cfd4  mov rax,[rbp+0x3E8]
// 0x662cfdb  test rax,rax
// 0x662cfde  je short 0x662CFE4
rax = frame(kFrame_66232b0_slot3E8);
if (rax != 0) {
    // 0x662cfe0  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662cfe4  mov rax,[rbp+0x3E0]
// 0x662cfeb  mov [r13+0x270],rax
rax = frame(kFrame_66232b0_slot3E0);
*reinterpret_cast<uintptr_t*>(r13 + 0x270) = rax;
// 0x662cff2  mov rax,[rbp+0x3E8]
// 0x662cff9  mov [r13+0x278],rax
rax = frame(kFrame_66232b0_slot3E8);
*reinterpret_cast<uintptr_t*>(r13 + 0x278) = rax;
// 0x662d000  movupd [r13+0x280],xmm0
*reinterpret_cast<__m128d*>(r13 + 0x280) = xmm0;
// 0x662d009  mov rax,[rbp+0x3F8]
// 0x662d010  test rax,rax
// 0x662d013  je short 0x662D019
rax = frame(kFrame_66232b0_slot3F8);
if (rax != 0) {
    // 0x662d015  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662d019  mov rax,[rbp+0x3F0]
// 0x662d020  mov [r13+0x280],rax
rax = frame(kFrame_66232b0_slot3F0);
*reinterpret_cast<uintptr_t*>(r13 + 0x280) = rax;
// 0x662d027  mov rax,[rbp+0x3F8]
// 0x662d02e  mov [r13+0x288],rax
rax = frame(kFrame_66232b0_slot3F8);
*reinterpret_cast<uintptr_t*>(r13 + 0x288) = rax;
// 0x662d035  movupd [r13+0x290],xmm0
*reinterpret_cast<__m128d*>(r13 + 0x290) = xmm0;
// 0x662d03e  mov rax,[rbp+0x408]
// 0x662d045  test rax,rax
// 0x662d048  je short 0x662D04E
rax = frame(kFrame_66232b0_slot408);
if (rax != 0) {
    // 0x662d04a  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
}
// 0x662d04e  mov rax,[rbp+0x400]
// 0x662d055  mov [r13+0x290],rax
rax = frame(kFrame_66232b0_slot400);
*reinterpret_cast<uintptr_t*>(r13 + 0x290) = rax;
// 0x662d05c  mov rax,[rbp+0x408]
// 0x662d063  mov [r13+0x298],rax
rax = frame(kFrame_66232b0_slot408);
*reinterpret_cast<uintptr_t*>(r13 + 0x298) = rax;
// 0x662d06a  lea rax,[rbp+0x410]
// 0x662d071  movupd xmm0,[rax]
// 0x662d075  movupd [r13+0x2A0],xmm0
rax = rbp + kFrame_66232b0_slot410;
xmm0 = *reinterpret_cast<__m128d*>(rax);
*reinterpret_cast<__m128d*>(r13 + 0x2A0) = xmm0;
// 0x662d07e  mov [rbp+0x1898],r13
frame(kFrame_66232b0_slot1898) = r13;
// 0x662d085  mov r13,[rsi+0x48]
// 0x662d089  cmp rdi,[rsi+0x50]
// 0x662d08d  je 0x662DE7D
r13 = *reinterpret_cast<uintptr_t*>(rsi + 0x48);
if (rdi == *reinterpret_cast<uintptr_t*>(rsi + 0x50)) return 0x662DE7D;
// 0x662d093  mov rcx,r13
// 0x662d096  mov rdx,rdi
// 0x662d099  mov r8,r15
// 0x662d09c  mov r9,r14
// 0x662d09f  call 0x67C7140
rcx = r13;
rdx = rdi;
r8 = r15;
r9 = r14;
sub_67c7140(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
// 0x662d0a4  nop
// 0x662d0a5  mov [rbp+0x1898],r15
frame(kFrame_66232b0_slot1898) = r15;
// 0x662d0ac  mov rdx,[rsi+0x50]
// 0x662d0b0  mov rcx,rdi
// 0x662d0b3  mov r8,r12
// 0x662d0b6  mov r9,r14
// 0x662d0b9  call 0x67C7140
rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x50);
rcx = rdi;
r8 = r12;
r9 = r14;
sub_67c7140(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
// 0x662d0be  nop
// 0x662d0bf  mov rdi,[r14]
// 0x662d0c2  test rdi,rdi
// 0x662d0c5  je short 0x662D127
rdi = *reinterpret_cast<uintptr_t*>(r14);
if (rdi == 0) goto loc_662d127;
// 0x662d0c7  mov rbx,[rsi+0x50]
// 0x662d0cb  cmp rdi,rbx
// 0x662d0ce  je short 0x662D0F3
rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x50);
if (rdi == rbx) goto loc_662d0f3;
loc_662d0d0:
// 0x662d0d0  lea rcx,[rdi+0x250]
// 0x662d0d7  call 0xA10CC0  ; boundary/stl
rcx = rdi + 0x250;
sub_a10cc0(reinterpret_cast<void*>(rcx));
// 0x662d0dc  mov rcx,rdi
// 0x662d0df  call 0x566D350
rcx = rdi;
sub_566d350(reinterpret_cast<void*>(rcx));
// 0x662d0e4  add rdi,0x2B0
// 0x662d0eb  cmp rdi,rbx
// 0x662d0ee  jne short 0x662D0D0
rdi += 0x2B0;
if (rdi != rbx) goto loc_662d0d0;
// 0x662d0f0  mov rdi,[r14]
rdi = *reinterpret_cast<uintptr_t*>(r14);

loc_662d0f3:
// 0x662d0f3  mov rdx,[rsi+0x58]
// 0x662d0f7  sub rdx,rdi
// 0x662d0fa  cmp rdx,0x1000
// 0x662d101  jb short 0x662D11F
rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x58);
rdx -= rdi;
if (rdx < 0x1000) goto loc_662d11f;
// 0x662d103  mov rax,[rdi-8]
// 0x662d107  add rdi,0xFFFFFFFFFFFFFFF8
// 0x662d10b  sub rdi,rax
// 0x662d10e  cmp rdi,0x20
// 0x662d112  jae 0x662DA3F
rax = *reinterpret_cast<uintptr_t*>(rdi - 8);
rdi -= 8;
rdi -= rax;
if (rdi >= 0x20) return 0x662DA3F;
// 0x662d118  add rdx,0x27
// 0x662d11c  mov rdi,rax
rdx += 0x27;
rdi = rax;

loc_662d11f:
// 0x662d11f  mov rcx,rdi
// 0x662d122  call 0xE935700
rcx = rdi;
sub_e935700(reinterpret_cast<void*>(rcx));

loc_662d127:
// 0x662d127  mov [rsi+0x48],r15
*reinterpret_cast<uintptr_t*>(rsi + 0x48) = r15;
// 0x662d12b  imul rax,[rbp+0x19A8],0x2B0
// 0x662d136  add rax,r15
// 0x662d139  mov [rsi+0x50],rax
rax = frame(kFrame_66232b0_slot19A8) * 0x2B0;
rax += r15;
*reinterpret_cast<uintptr_t*>(rsi + 0x50) = rax;
// 0x662d13d  mov rax,[rbp+0x19C0]
// 0x662d144  add rax,r15
// 0x662d147  mov [rsi+0x58],rax
rax = frame(kFrame_66232b0_slot19C0);
rax += r15;
*reinterpret_cast<uintptr_t*>(rsi + 0x58) = rax;
// 0x662d14b  movzx edx,byte ptr [rbp+0x19C8]
// 0x662d152  mov rcx,[0x1233E1B0]
// 0x662d159  mov rax,[rcx]
// 0x662d15c  mov rax,[rax+0x10]
// 0x662d160  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
edx = frame_byte(kFrame_66232b0_slot19C8);
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d166  nop
// 0x662d167  mov qword ptr [rbp+0x15B8],0x2000000
frame(kFrame_66232b0_slot15B8) = 0x2000000ui64;
// 0x662d172  mov eax,[rsi+0x50]
// 0x662d175  sub eax,[rsi+0x48]
// 0x662d178  shr eax,4
// 0x662d17b  imul eax,0xFFFFBE83
// 0x662d181  dec eax
// 0x662d183  mov [rbp+0x1672],ax
eax = *reinterpret_cast<uint32_t*>(rsi + 0x50);
eax -= *reinterpret_cast<uint32_t*>(rsi + 0x48);
eax >>= 4;
eax *= 0xFFFFBE83;
eax -= 1;
*reinterpret_cast<uint16_t*>(rbp + kFrame_66232b0_slot1672) = static_cast<uint16_t>(eax);
// 0x662d18a  mov rcx,[0x1233E1B0]
// 0x662d191  mov rax,[rcx]
// 0x662d194  mov rax,[rax+0x10]
// 0x662d198  mov dl,0x4A
// 0x662d19a  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
dl = 0x4A;
edx = dl;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d1a0  nop
// 0x662d1a1  mov [rbp+0x19C8],al
al = static_cast<uint8_t>(eax);
frame_byte(kFrame_66232b0_slot19C8) = al;
// 0x662d1a7  mov rax,[rsi+8]
// 0x662d1ab  cmp rax,[rsi+0x10]
// 0x662d1af  je short 0x662D1D0
rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
if (rax == *reinterpret_cast<uintptr_t*>(rsi + 0x10)) goto loc_662d1d0;
// 0x662d1b1  lea rdx,[rbp+0x15B0]
// 0x662d1b8  mov r8d,0xC8
// 0x662d1c1  call 0xEEC6EC0
rdx = rbp + kFrame_66232b0_slot15B0;
r8 = 0xC8;
sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rdx), r8);
// 0x662d1c6  add qword ptr [rsi+8],0xC8
// 0x662d1ce  jmp short 0x662D1E3
*reinterpret_cast<uintptr_t*>(rsi + 8) += 0xC8;
goto loc_662d1e3;

loc_662d1d0:
// 0x662d1d0  lea r8,[rbp+0x15B0]
// 0x662d1d7  mov rcx,rsi
// 0x662d1da  mov rdx,rax
// 0x662d1dd  call 0x5ABA6D0
r8 = rbp + kFrame_66232b0_slot15B0;
rcx = rsi;
rdx = rax;
sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0x662d1e2  nop

loc_662d1e3:
// 0x662d1e3  mov rcx,[0x1233E1B0]
// 0x662d1ea  mov rax,[rcx]
// 0x662d1ed  mov rax,[rax+0x10]
// 0x662d1f1  movzx edx,byte ptr [rbp+0x19C8]
// 0x662d1f8  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1B0);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
edx = frame_byte(kFrame_66232b0_slot19C8);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d1fe  nop
// 0x662d1ff  lea rcx,[rbp+0x3C0]
// 0x662d206  call 0xA10CC0  ; boundary/stl
rcx = rbp + kFrame_66232b0_slot3C0;
sub_a10cc0(reinterpret_cast<void*>(rcx));
// 0x662d20b  lea rcx,[rbp+0x170]
// 0x662d212  call 0x566D350
rcx = rbp + kFrame_66232b0_slot170;
sub_566d350(reinterpret_cast<void*>(rcx));
// 0x662d217  lea rcx,[rbp+0x17A0]
// 0x662d21e  call 0xA10CC0  ; boundary/stl
rcx = rbp + kFrame_66232b0_slot17A0;
sub_a10cc0(reinterpret_cast<void*>(rcx));
// 0x662d223  mov rcx,[0x1233E1A8]
// 0x662d22a  mov rax,[rcx]
// 0x662d22d  mov rax,[rax+8]
// 0x662d231  mov edx,0x20
// 0x662d236  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
edx = 0x20;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d23c  nop
// 0x662d23d  mov rsi,rax
// 0x662d240  test rax,rax
// 0x662d243  je 0x662E432
rsi = rax;
if (rax == 0) return 0x662E432;
// 0x662d249  mov rax,0x100000001
// 0x662d253  mov [rsi+8],rax
rax = 0x100000001ui64;
*reinterpret_cast<uintptr_t*>(rsi + 8) = rax;
// 0x662d257  lea rax,[0xEFF9D80]
// 0x662d25e  mov [rsi],rax
rax = 0xEFF9D80ui64;
*reinterpret_cast<uintptr_t*>(rsi) = rax;
// 0x662d261  mov rax,rsi
// 0x662d264  add rax,0x10
// 0x662d268  mov rcx,[rbp+0x1908]
// 0x662d26f  mov [rsi+0x18],rcx
rax = rsi + 0x10;
rcx = frame(kFrame_66232b0_slot1908);
*reinterpret_cast<uintptr_t*>(rsi + 0x18) = rcx;
// 0x662d273  lea rcx,[0xF43E990]
// 0x662d27a  mov [rsi+0x10],rcx
rcx = 0xF43E990ui64;
*reinterpret_cast<uintptr_t*>(rsi + 0x10) = rcx;
// 0x662d27e  mov [rbp+0x1930],rax
frame(kFrame_66232b0_slot1930) = rax;
// 0x662d285  mov rdi,[rbp+0x1938]
// 0x662d28c  mov [rbp+0x1938],rsi
// 0x662d293  test rdi,rdi
// 0x662d296  je short 0x662D2C3
rdi = frame(kFrame_66232b0_slot1938);
frame(kFrame_66232b0_slot1938) = rsi;
if (rdi == 0) goto loc_662d2c3;
// 0x662d298  lock dec dword ptr [rdi+8]
// 0x662d29c  jne short 0x662D2C3
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto loc_662d2c3;
// 0x662d29e  mov rax,[rdi]
// 0x662d2a1  mov rax,[rax]
// 0x662d2a4  mov rcx,rdi
// 0x662d2a7  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rdi);
rax = *reinterpret_cast<uintptr_t*>(rax);
rcx = rdi;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
// 0x662d2ad  lock dec dword ptr [rdi+0xC]
// 0x662d2b1  jne short 0x662D2C3
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto loc_662d2c3;
// 0x662d2b3  mov rax,[rdi]
// 0x662d2b6  mov rax,[rax+8]
// 0x662d2ba  mov rcx,rdi
// 0x662d2bd  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rdi);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
rcx = rdi;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);

loc_662d2c3:
// 0x662d2c3  mov qword ptr [rbp+0x15E8],0
// 0x662d2ce  mov qword ptr [rbp+0x17D8],0
frame(kFrame_66232b0_slot15E8) = 0;
frame(kFrame_66232b0_slot17D8) = 0;
// 0x662d2d9  mov rcx,[rbp+0x19D0]
rcx = frame(kFrame_66232b0_this);
// 0x662d2e0  cmp byte ptr [rcx+0x864],1
// 0x662d2e7  jne 0x662D3DD
if (*reinterpret_cast<uint8_t*>(rcx + kThis_0x864) != 1) goto loc_662d3dd;
// 0x662d2ed  mov rax,[rcx+0x380]
// 0x662d2f4  mov r8,[rax+0xA10]
// 0x662d2fb  add rax,0xA10
rax = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x380);
r8 = *reinterpret_cast<uintptr_t*>(rax + 0xA10);
rax += 0xA10;
// 0x662d301  mov rcx,0x8F5C28F5C28F5C29
// 0x662d30b  xor edx,edx
rcx = 0x8F5C28F5C28F5C29ui64;
edx = 0;
// 0x662d30d  cmp r8,rax
// 0x662d310  je short 0x662D348
if (r8 == rax) goto loc_662d348;
// 0x662d312  nop [rax+rax]

loc_662d320:
// 0x662d320  mov r9,[r8+0x18]
// 0x662d324  sub r9,[r8+0x10]
// 0x662d328  mov r8,[r8]
// 0x662d32b  sar r9,3
// 0x662d32f  imul r9,rcx
// 0x662d333  add rdx,r9
// 0x662d336  cmp r8,rax
// 0x662d339  jne short 0x662D320
{
    int64_t r9d = static_cast<int64_t>(*reinterpret_cast<uintptr_t*>(r8 + 0x18) - *reinterpret_cast<uintptr_t*>(r8 + 0x10));
    r9d >>= 3;
    r9d *= static_cast<int64_t>(rcx);
    edx = static_cast<uint32_t>(static_cast<uint64_t>(edx) + static_cast<uint64_t>(r9d));
    r8 = *reinterpret_cast<uintptr_t*>(r8);
    if (r8 != rax) goto loc_662d320;
}
// 0x662d33b  mov r8,rdx
// 0x662d33e  shr r8,0x20
// 0x662d342  jne 0x662E5D5
r8 = static_cast<uint64_t>(edx) >> 32;
if (r8 != 0) return 0x662E5D5;

loc_662d348:
// 0x662d348  mov r8,[rbp+0x19D0]
// 0x662d34f  mov [r8+0x858],edx
r8 = frame(kFrame_66232b0_this);
*reinterpret_cast<uint32_t*>(r8 + kThis_0x858) = edx;
// 0x662d356  mov r8,[rax]
// 0x662d359  xor edx,edx
// 0x662d35b  cmp r8,rax
// 0x662d35e  je short 0x662D388
r8 = *reinterpret_cast<uintptr_t*>(rax);
edx = 0;
if (r8 == rax) goto loc_662d388;
loc_662d360:
// 0x662d360  mov r9,[r8+0x20]
// 0x662d364  sub r9,[r8+0x10]
// 0x662d368  mov r8,[r8]
// 0x662d36b  sar r9,3
// 0x662d36f  imul r9,rcx
// 0x662d373  add rdx,r9
// 0x662d376  cmp r8,rax
// 0x662d379  jne short 0x662D360
{
    int64_t r9d = static_cast<int64_t>(*reinterpret_cast<uintptr_t*>(r8 + 0x20) - *reinterpret_cast<uintptr_t*>(r8 + 0x10));
    r9d >>= 3;
    r9d *= static_cast<int64_t>(rcx);
    edx = static_cast<uint32_t>(static_cast<uint64_t>(edx) + static_cast<uint64_t>(r9d));
    r8 = *reinterpret_cast<uintptr_t*>(r8);
    if (r8 != rax) goto loc_662d360;
}
// 0x662d37b  mov rcx,rdx
// 0x662d37e  shr rcx,0x20
// 0x662d382  jne 0x662E603
rcx = static_cast<uint64_t>(edx) >> 32;
if (rcx != 0) return 0x662E603;

loc_662d388:
// 0x662d388  mov rcx,[rbp+0x19D0]
// 0x662d38f  mov [rcx+0x85C],edx
rcx = frame(kFrame_66232b0_this);
*reinterpret_cast<uint32_t*>(rcx + kThis_0x85C) = edx;
// 0x662d395  mov rcx,[rax]
// 0x662d398  mov [rbp+0x170],rcx
rcx = *reinterpret_cast<uintptr_t*>(rax);
frame(kFrame_66232b0_slot170) = rcx;
// 0x662d39f  mov r8,0xFFFFFFFFFFFFFFFF
// 0x662d3a6  lea rdx,[rbp+0x170]
r8 = 0xFFFFFFFFFFFFFFFFui64;
rdx = rbp + kFrame_66232b0_slot170;
// 0x662d3ad  nop [rax]
// 0x662d3b0  mov rdx,[rdx]
// 0x662d3b3  inc r8
// 0x662d3b6  cmp rdx,rax
// 0x662d3b9  jne short 0x662D3B0
rdx = *reinterpret_cast<uintptr_t*>(rdx);
do {
    r8++;
} while (rdx != rax);
// 0x662d3bb  mov rax,r8
// 0x662d3be  shr rax,0x20
// 0x662d3c2  jne 0x662E583
rax = r8;
if ((rax >> 32) != 0) return 0x662E583;
// 0x662d3c8  mov rcx,[rbp+0x19D0]
// 0x662d3cf  mov [rcx+0x860],r8d
// 0x662d3d6  mov byte ptr [rcx+0x864],0
rcx = frame(kFrame_66232b0_this);
*reinterpret_cast<uint32_t*>(rcx + kThis_0x860) = static_cast<uint32_t>(r8);
*reinterpret_cast<uint8_t*>(rcx + kThis_0x864) = 0;

loc_662d3dd:
// 0x662d3dd  mov rax,[rcx]
// 0x662d3e0  mov rax,[rax+0x1F8]
// 0x662d3e7  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x1F8);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
// 0x662d3ed  nop
// 0x662d3ee  test al,al
// 0x662d3f0  je 0x662D629
al = static_cast<uint8_t>(eax);
if (al == 0) goto loc_662d629;
// 0x662d3f6  mov rax,[rbp+0x1970]
// 0x662d3fd  mov rax,[rax]
// 0x662d400  mov rax,[rax+0x18]
// 0x662d404  mov rdi,[rax+0x4A0]
// 0x662d40b  test rdi,rdi
// 0x662d40e  je 0x662D629
rax = frame(kFrame_66232b0_slot1970);
rax = *reinterpret_cast<uintptr_t*>(rax);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
rdi = *reinterpret_cast<uintptr_t*>(rax + 0x4A0);
if (rdi == 0) goto loc_662d629;
// 0x662d414  xorpd xmm0,xmm0
// 0x662d418  movapd [rbp+0x1880],xmm0
xmm0 = _mm_setzero_pd();
frame_xmm(kFrame_66232b0_slot1880) = xmm0;
// 0x662d420  mov rbx,[rbp+0x19D0]
// 0x662d427  mov rax,[rbx+0x388]
// 0x662d42e  test rax,rax
// 0x662d431  je short 0x662D440
rbx = frame(kFrame_66232b0_this);
rax = *reinterpret_cast<uintptr_t*>(rbx + kThis_0x388);
if (rax == 0) goto loc_662d440;
// 0x662d433  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d437  mov rax,[rbx+0x388]
// 0x662d43e  jmp short 0x662D442
rax = *reinterpret_cast<uintptr_t*>(rbx + kThis_0x388);
goto loc_662d442;

loc_662d440:
// 0x662d440  xor eax,eax
eax = 0;

loc_662d442:
// 0x662d442  mov rcx,[rbx+0x380]
// 0x662d449  mov [rbp+0x1880],rcx
// 0x662d450  mov [rbp+0x1888],rax
rcx = *reinterpret_cast<uintptr_t*>(rbx + kThis_0x380);
frame(kFrame_66232b0_slot1880) = rcx;
frame(kFrame_66232b0_slot1888) = rax;
// 0x662d457  lea rsi,[rbp+0x1890]
// 0x662d45e  movapd [rbp+0x1890],xmm0
// 0x662d466  mov qword ptr [rbp+0x18A0],0
rsi = rbp + kFrame_66232b0_slot1890;
frame_xmm(kFrame_66232b0_slot1890) = xmm0;
frame(kFrame_66232b0_slot18A0) = 0;
// 0x662d471  mov rdx,[rbp+0x1958]
// 0x662d478  sub rdx,[rbp+0x1950]
// 0x662d47f  sar rdx,3
// 0x662d483  mov rax,0xAFEAFEAFEAFEAFEB
// 0x662d48d  imul rdx,rax
rdx = frame(kFrame_66232b0_slot1958);
rdx -= frame(kFrame_66232b0_slot1950);
{
    int64_t rdx64 = static_cast<int64_t>(rdx);
    rdx64 >>= 3;
    rdx64 *= 0xAFEAFEAFEAFEAFEBi64;
    rdx = static_cast<uintptr_t>(rdx64);
}
// 0x662d491  lea r8,[rbp+0x1950]
// 0x662d498  mov rcx,rsi
// 0x662d49b  lea r9,[rbp+0x1958]
// 0x662d4a2  call 0x56B7030
r8 = rbp + kFrame_66232b0_slot1950;
rcx = rsi;
r9 = rbp + kFrame_66232b0_slot1958;
sub_56b7030(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
// 0x662d4a7  nop
// 0x662d4a8  mov [rbp+0x18A8],rdi
frame(kFrame_66232b0_slot18A8) = rdi;
// 0x662d4af  lea rax,[0xF2BEB50]
// 0x662d4b6  mov [rbp+0x170],rax
rax = 0xF2BEB50ui64;
frame(kFrame_66232b0_slot170) = rax;
// 0x662d4bd  movapd xmm0,[rbp+0x1880]
// 0x662d4c5  movapd xmm1,[rbp+0x1890]
// 0x662d4cd  movupd [rbp+0x178],xmm0
xmm0 = frame_xmm(kFrame_66232b0_slot1880);
xmm1 = frame_xmm(kFrame_66232b0_slot1890);
frame_xmm(kFrame_66232b0_slot178) = xmm0;
// 0x662d4d5  xorpd xmm0,xmm0
// 0x662d4d9  movapd [rbp+0x1880],xmm0
xmm0 = _mm_setzero_pd();
frame_xmm(kFrame_66232b0_slot1880) = xmm0;
// 0x662d4e1  mov rax,[rbp+0x18A0]
// 0x662d4e8  mov qword ptr [rbp+0x18A0],0
rax = frame(kFrame_66232b0_slot18A0);
frame(kFrame_66232b0_slot18A0) = 0;
// 0x662d4f3  movapd [rbp+0x1890],xmm0
// 0x662d4fb  movupd [rbp+0x188],xmm1
frame_xmm(kFrame_66232b0_slot1890) = xmm0;
frame_xmm(kFrame_66232b0_slot188) = xmm1;
// 0x662d503  mov [rbp+0x198],rax
// 0x662d50a  mov [rbp+0x1A0],rdi
frame(kFrame_66232b0_slot198) = rax;
frame(kFrame_66232b0_slot1A0) = rdi;
// 0x662d511  lea rax,[rbp+0x170]
// 0x662d518  mov [rbp+0x1A8],rax
rax = rbp + kFrame_66232b0_slot170;
frame(kFrame_66232b0_slot1A8) = rax;
// 0x662d51f  mov rcx,[rbx+0x168]
// 0x662d526  call 0xABD50
rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x168);
sub_abd50(reinterpret_cast<void*>(rcx));
// 0x662d52b  nop
// 0x662d52c  test rax,rax
// 0x662d52f  je short 0x662D541
if (rax == 0) goto loc_662d541;
// 0x662d531  lea rdx,[rbp+0x170]
// 0x662d538  mov rcx,rax
// 0x662d53b  call 0x5F6920
rdx = rbp + kFrame_66232b0_slot170;
rcx = rax;
sub_5f6920(reinterpret_cast<void*>(rcx));
// 0x662d540  nop

loc_662d541:
// 0x662d541  mov rcx,[rbp+0x1A8]
// 0x662d548  test rcx,rcx
// 0x662d54b  je short 0x662D572
rcx = frame(kFrame_66232b0_slot1A8);
if (rcx == 0) goto loc_662d572;
// 0x662d54d  lea rax,[rbp+0x170]
// 0x662d554  cmp rcx,rax
// 0x662d557  setne dl
// 0x662d55a  mov rax,[rcx]
// 0x662d55d  mov rax,[rax+0x20]
// 0x662d561  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = rbp + kFrame_66232b0_slot170;
dl = (rcx != rax) ? 1 : 0;
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d567  mov qword ptr [rbp+0x1A8],0
frame(kFrame_66232b0_slot1A8) = 0;

loc_662d572:
// 0x662d572  mov rdi,[rbp+0x1890]
// 0x662d579  test rdi,rdi
// 0x662d57c  je short 0x662D5F2
rdi = frame(kFrame_66232b0_slot1890);
if (rdi == 0) goto loc_662d5f2;
// 0x662d57e  mov rbx,[rbp+0x1898]
// 0x662d585  cmp rdi,rbx
// 0x662d588  je short 0x662D5AB
rbx = frame(kFrame_66232b0_slot1898);
if (rdi == rbx) goto loc_662d5ab;
// 0x662d58a  nop [rax+rax]
loc_662d590:
// 0x662d590  mov rcx,rdi
// 0x662d593  call 0x56B7A80
rcx = rdi;
sub_56b7a80(reinterpret_cast<void*>(rcx));
// 0x662d598  add rdi,0x618
// 0x662d59f  cmp rdi,rbx
// 0x662d5a2  jne short 0x662D590
rdi += 0x618;
if (rdi != rbx) goto loc_662d590;
// 0x662d5a4  mov rdi,[rbp+0x1890]
rdi = frame(kFrame_66232b0_slot1890);

loc_662d5ab:
// 0x662d5ab  mov rdx,[rbp+0x18A0]
rdx = frame(kFrame_66232b0_slot18A0);
// 0x662d5b2  sub rdx,rdi
// 0x662d5b5  cmp rdx,0x1000
// 0x662d5bc  jb short 0x662D5DA
rdx -= rdi;
if (rdx < 0x1000) goto loc_662d5da;
// 0x662d5be  mov rax,[rdi-8]
// 0x662d5c2  add rdi,0xFFFFFFFFFFFFFFF8
// 0x662d5c6  sub rdi,rax
// 0x662d5c9  cmp rdi,0x20
// 0x662d5cd  jae 0x662DA3F
rax = *reinterpret_cast<uintptr_t*>(rdi - 8);
rdi -= 8;
rdi -= rax;
if (rdi >= 0x20) return 0x662DA3F;
// 0x662d5d3  add rdx,0x27
// 0x662d5d7  mov rdi,rax
rdx += 0x27;
rdi = rax;

loc_662d5da:
// 0x662d5da  mov rcx,rdi
// 0x662d5dd  call 0xE935700
rcx = rdi;
sub_e935700(reinterpret_cast<void*>(rcx));
// 0x662d5e2  xorpd xmm0,xmm0
// 0x662d5e6  movapd [rsi],xmm0
// 0x662d5ea  mov qword ptr [rsi+0x10],0
xmm0 = _mm_setzero_pd();
*reinterpret_cast<__m128d*>(rsi) = xmm0;
*reinterpret_cast<uintptr_t*>(rsi + 0x10) = 0;

loc_662d5f2:
// 0x662d5f2  mov rsi,[rbp+0x1888]
// 0x662d5f9  test rsi,rsi
// 0x662d5fc  je short 0x662D629
rsi = frame(kFrame_66232b0_slot1888);
if (rsi == 0) goto loc_662d629;
// 0x662d5fe  lock dec dword ptr [rsi+8]
// 0x662d602  jne short 0x662D629
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_662d629;
// 0x662d604  mov rax,[rsi]
// 0x662d607  mov rax,[rax]
// 0x662d60a  mov rcx,rsi
// 0x662d60d  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rsi);
rax = *reinterpret_cast<uintptr_t*>(rax);
rcx = rsi;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
// 0x662d613  lock dec dword ptr [rsi+0xC]
// 0x662d617  jne short 0x662D629
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_662d629;
// 0x662d619  mov rax,[rsi]
// 0x662d61c  mov rax,[rax+8]
// 0x662d620  mov rcx,rsi
// 0x662d623  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rax = *reinterpret_cast<uintptr_t*>(rsi);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
rcx = rsi;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);

loc_662d629:
// 0x662d629  mov rcx,[rbp+0x19D0]
rcx = frame(kFrame_66232b0_this);
// 0x662d630  mov rax,[rcx+0x250]
// 0x662d637  xorps xmm0,xmm0
// 0x662d63a  cvtsi2sd xmm0,rax
// 0x662d63f  divsd xmm0,[0xEF1D410]
// 0x662d647  movsd [rcx+0x728],xmm0
rax = *reinterpret_cast<uintptr_t*>(rcx + 0x250);
xmm0 = _mm_setzero_pd();
xmm0 = _mm_set_sd(static_cast<double>(rax));
xmm0 = _mm_div_sd(xmm0, _mm_set_sd(*reinterpret_cast<const double*>(kData_0xEF1D410)));
*reinterpret_cast<double*>(rcx + 0x728) = _mm_cvtsd_f64(xmm0);
// 0x662d64f  cmp byte ptr [rbp+0x1518],1
// 0x662d656  jne short 0x662D674
if (frame_byte(kFrame_66232b0_slot1518) != 1) goto loc_662d674;
// 0x662d658  xorps xmm0,xmm0
// 0x662d65b  cvtsi2sd xmm0,qword ptr [rbp+0x14C8]
// 0x662d664  divsd xmm0,[0xEF06FA0]
// 0x662d66c  movsd [rcx+0x738],xmm0
xmm0 = _mm_set_sd(static_cast<double>(frame(kFrame_66232b0_slot14C8)));
xmm0 = _mm_div_sd(xmm0, _mm_set_sd(*reinterpret_cast<const double*>(kData_0xEF06FA0)));
*reinterpret_cast<double*>(rcx + 0x738) = _mm_cvtsd_f64(xmm0);

loc_662d674:
// 0x662d674  mov rbx,[rcx+0xF8]
// 0x662d67b  add rbx,0x40
// 0x662d67f  mov [rbp+0x170],rbx
rbx = *reinterpret_cast<uintptr_t*>(rcx + 0xF8);
rbx += 0x40;
frame(kFrame_66232b0_slot170) = rbx;
// 0x662d686  xorpd xmm0,xmm0
// 0x662d68a  movupd [rbp+0x178],xmm0
// 0x662d692  mov rax,[rcx+0x388]
// 0x662d699  test rax,rax
// 0x662d69c  je short 0x662D6AB
xmm0 = _mm_setzero_pd();
frame_xmm(kFrame_66232b0_slot178) = xmm0;
rax = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x388);
if (rax == 0) goto loc_662d6ab;
// 0x662d69e  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d6a2  mov rax,[rcx+0x388]
// 0x662d6a9  jmp short 0x662D6AD
rax = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x388);
goto loc_662d6ad;

loc_662d6ab:
// 0x662d6ab  xor eax,eax
eax = 0;

loc_662d6ad:
// 0x662d6ad  mov rcx,[rcx+0x380]
// 0x662d6b4  mov [rbp+0x178],rcx
// 0x662d6bb  mov [rbp+0x180],rax
rcx = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x380);
frame(kFrame_66232b0_slot178) = rcx;
frame(kFrame_66232b0_slot180) = rax;
// 0x662d6c2  mov rax,[rbp+0x1970]
// 0x662d6c9  mov [rbp+0x188],rax
rax = frame(kFrame_66232b0_slot1970);
*reinterpret_cast<uintptr_t*>(rbp + kFrame_66232b0_slot188) = rax;
// 0x662d6d0  movupd [rbp+0x190],xmm0
// 0x662d6d8  mov rax,[rbp+0x1938]
// 0x662d6df  test rax,rax
// 0x662d6e2  je short 0x662D6F1
frame_xmm(kFrame_66232b0_slot190) = xmm0;
rax = frame(kFrame_66232b0_slot1938);
if (rax == 0) goto loc_662d6f1;
// 0x662d6e4  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d6e8  mov rax,[rbp+0x1938]
// 0x662d6ef  jmp short 0x662D6F3
rax = frame(kFrame_66232b0_slot1938);
goto loc_662d6f3;

loc_662d6f1:
// 0x662d6f1  xor eax,eax
eax = 0;

loc_662d6f3:
// 0x662d6f3  mov rcx,[rbp+0x1930]
// 0x662d6fa  mov [rbp+0x190],rcx
// 0x662d701  mov [rbp+0x198],rax
rcx = frame(kFrame_66232b0_slot1930);
*reinterpret_cast<uintptr_t*>(rbp + kFrame_66232b0_slot190) = rcx;
frame(kFrame_66232b0_slot198) = rax;
// 0x662d708  mov byte ptr [rbp+0x1C8],0
// 0x662d70f  movzx edi,byte ptr [rbp+0x1878]
// 0x662d716  cmp dil,1
// 0x662d71a  jne short 0x662D77C
frame_byte(kFrame_66232b0_slot1C8) = 0;
{
    uint32_t edi = frame_byte(kFrame_66232b0_slot1878);
    if ((edi & 0xFF) != 1) goto loc_662d77c;
}
// 0x662d71c  lea rax,[rbp+0x1A0]
// 0x662d723  movupd [rax],xmm0
// 0x662d727  mov rax,[rbp+0x1858]
// 0x662d72e  test rax,rax
// 0x662d731  je short 0x662D740
rax = rbp + kFrame_66232b0_slot1A0;
*reinterpret_cast<__m128d*>(rax) = xmm0;
rax = frame(kFrame_66232b0_slot1858);
if (rax == 0) goto loc_662d740;
// 0x662d733  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d737  mov rax,[rbp+0x1858]
// 0x662d73e  jmp short 0x662D742
rax = frame(kFrame_66232b0_slot1858);
goto loc_662d742;

loc_662d740:
// 0x662d740  xor eax,eax
eax = 0;

loc_662d742:
// 0x662d742  mov rcx,[rbp+0x1850]
// 0x662d749  mov [rbp+0x1A0],rcx
// 0x662d750  mov [rbp+0x1A8],rax
rcx = frame(kFrame_66232b0_slot1850);
frame(kFrame_66232b0_slot1A0) = rcx;
frame(kFrame_66232b0_slot1A8) = rax;
// 0x662d757  movapd xmm0,[rbp+0x1860]
// 0x662d75f  movupd [rbp+0x1B0],xmm0
xmm0 = frame_xmm(kFrame_66232b0_slot1860);
frame_xmm(kFrame_66232b0_slot1B0) = xmm0;
// 0x662d767  mov rax,[rbp+0x1870]
// 0x662d76e  mov [rbp+0x1C0],rax
// 0x662d775  mov byte ptr [rbp+0x1C8],1
rax = frame(kFrame_66232b0_slot1870);
frame(kFrame_66232b0_slot1C0) = rax;
frame_byte(kFrame_66232b0_slot1C8) = 1;

loc_662d77c:
// 0x662d77c  xorpd xmm0,xmm0
// 0x662d780  movupd [rbp+0x1D0],xmm0
xmm0 = _mm_setzero_pd();
frame_xmm(kFrame_66232b0_slot1D0) = xmm0;
// 0x662d788  mov rcx,[rbp+0x19D0]
// 0x662d78f  mov rax,[rcx+0x880]
// 0x662d796  test rax,rax
// 0x662d799  je short 0x662D7A8
rcx = frame(kFrame_66232b0_this);
rax = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x880);
if (rax == 0) goto loc_662d7a8;
// 0x662d79b  lock inc dword ptr [rax+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
// 0x662d79f  mov r14,[rcx+0x880]
// 0x662d7a6  jmp short 0x662D7AB
r14 = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x880);
goto loc_662d7ab;

loc_662d7a8:
// 0x662d7a8  xor r14d,r14d
r14 = 0;

loc_662d7ab:
// 0x662d7ab  mov r15,[rcx+0x878]
// 0x662d7b2  mov [rbp+0x1D0],r15
// 0x662d7b9  mov [rbp+0x1D8],r14
// 0x662d7c0  mov qword ptr [rbp+0x18B8],0
r15 = *reinterpret_cast<uintptr_t*>(rcx + kThis_0x878);
*reinterpret_cast<uintptr_t*>(rbp + kFrame_66232b0_slot1D0) = r15;
frame(kFrame_66232b0_slot1D8) = r14;
frame(kFrame_66232b0_slot18B8) = 0;
// 0x662d7cb  mov rcx,[0x1233E1A8]
// 0x662d7d2  mov rax,[rcx]
// 0x662d7d5  mov rax,[rax+8]
// 0x662d7d9  mov edx,0x78
// 0x662d7de  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
rax = *reinterpret_cast<uintptr_t*>(rcx);
rax = *reinterpret_cast<uintptr_t*>(rax + 8);
edx = 0x78;
reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
// 0x662d7e4  nop
// 0x662d7e5  mov rsi,rax
// 0x662d7e8  test rax,rax
// 0x662d7eb  je 0x662E412
rsi = rax;
if (rax == 0) return 0x662E412;
// 0x662d7f1  lea rax,[rbp+0x178]
// 0x662d7f8  lea rcx,[0xF2BEB80]
// 0x662d7ff  mov [rsi],rcx
// 0x662d802  mov [rsi+8],rbx
rax = rbp + kFrame_66232b0_slot178;
rcx = 0xF2BEB80ui64;
*reinterpret_cast<uintptr_t*>(rsi) = rcx;
*reinterpret_cast<uintptr_t*>(rsi + 8) = rbx;
// 0x662d806  movupd xmm0,[rbp+0x178]
// 0x662d80e  movupd [rsi+0x10],xmm0
xmm0 = frame_xmm(kFrame_66232b0_slot178);
*reinterpret_cast<__m128d*>(rsi + 0x10) = xmm0;
// 0x662d813  xorpd xmm0,xmm0
// 0x662d817  movupd [rax],xmm0
xmm0 = _mm_setzero_pd();
*reinterpret_cast<__m128d*>(rax) = xmm0;
// 0x662d81b  mov rcx,[rbp+0x1970]
// 0x662d822  mov [rsi+0x20],rcx
rcx = frame(kFrame_66232b0_slot1970);
*reinterpret_cast<uintptr_t*>(rsi + 0x20) = rcx;
// 0x662d826  movups xmm1,[rbp+0x190]
// 0x662d82d  movups [rsi+0x28],xmm1
xmm1 = frame_xmm(kFrame_66232b0_slot190);
*reinterpret_cast<__m128d*>(rsi + 0x28) = xmm1;
// 0x662d831  movupd [rax+0x18],xmm0
*reinterpret_cast<__m128d*>(rax + 0x18) = xmm0;
// 0x662d836  mov byte ptr [rsi+0x60],0
*reinterpret_cast<uint8_t*>(rsi + 0x60) = 0;
// 0x662d83a  movq xmm2,r14
// 0x662d83f  movq xmm1,r15
// 0x662d844  punpcklqdq xmm1,xmm2
{
    __m128i xmm2 = _mm_set_epi64x(0, static_cast<__int64>(r14));
    __m128i xmm1i = _mm_set_epi64x(0, static_cast<__int64>(r15));
    xmm1i = _mm_unpacklo_epi64(xmm1i, xmm2);
    xmm1 = _mm_castsi128_pd(xmm1i);
}
// 0x662d848  test dil,dil
// 0x662d84b  je short 0x662D8A6
if ((static_cast<uint32_t>(rdi) & 0xFF) == 0) goto loc_662d8a6;
// 0x662d84d  mov rcx,rsi
// 0x662d850  add rcx,0x38
// 0x662d854  movupd [rcx],xmm0
rcx = rsi + 0x38;
*reinterpret_cast<__m128d*>(rcx) = xmm0;
// 0x662d858  mov rcx,[rbp+0x1A8]
// 0x662d85f  test rcx,rcx
// 0x662d862  je short 0x662D879
rcx = frame(kFrame_66232b0_slot1A8);
if (rcx == 0) goto loc_662d879;
// 0x662d864  lock inc dword ptr [rcx+8]
_InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
// 0x662d868  mov rcx,[rbp+0x1A8]
// 0x662d86f  movdqu xmm1,[rbp+0x1D0]
// 0x662d877  jmp short 0x662D87B
rcx = frame(kFrame_66232b0_slot1A8);
xmm1 = frame_xmm(kFrame_66232b0_slot1D0);
goto loc_662d87b;

loc_662d879:
// 0x662d879  xor ecx,ecx
rcx = 0;

loc_662d87b:
// 0x662d87b  mov rdx,[rbp+0x1A0]
// 0x662d882  mov [rsi+0x38],rdx
// 0x662d886  mov [rsi+0x40],rcx
rdx = frame(kFrame_66232b0_slot1A0);
*reinterpret_cast<uintptr_t*>(rsi + 0x38) = rdx;
*reinterpret_cast<uintptr_t*>(rsi + 0x40) = rcx;
// 0x662d88a  movdqu xmm2,[rbp+0x1B0]
// 0x662d892  movdqu [rsi+0x48],xmm2
xmm2 = frame_xmm(kFrame_66232b0_slot1B0);
*reinterpret_cast<__m128d*>(rsi + 0x48) = xmm2;
// 0x662d897  mov rcx,[rbp+0x1C0]
// 0x662d89e  mov [rsi+0x58],rcx
// 0x662d8a2  mov byte ptr [rsi+0x60],1
rcx = frame(kFrame_66232b0_slot1C0);
*reinterpret_cast<uintptr_t*>(rsi + 0x58) = rcx;
*reinterpret_cast<uint8_t*>(rsi + 0x60) = 1;

loc_662d8a6:
// 0x662d8a6  movdqu [rsi+0x68],xmm1
// 0x662d8ab  movupd [rax+0x58],xmm0
*reinterpret_cast<__m128d*>(rsi + 0x68) = xmm1;
*reinterpret_cast<__m128d*>(rax + 0x58) = xmm0;
// 0x662d8b0  mov [rbp+0x18B8],rsi
// 0x662d8b7  lea rdx,[rbp+0x1880]
// 0x662d8be  lea r14,[rbp+0x17A0]
// 0x662d8c5  lea rbx,[rbp+0x15B0]
frame(kFrame_66232b0_slot18B8) = rsi;
rdx = rbp + kFrame_66232b0_slot1880;
r14 = rbp + kFrame_66232b0_slot17A0;
rbx = rbp + kFrame_66232b0_slot15B0;
// 0x662d8cc  mov rcx,[rbp+0x1908]
// 0x662d8d3  mov r8,r14
// 0x662d8d6  mov r9,rbx
rcx = frame(kFrame_66232b0_slot1908);
r8 = r14;
r9 = rbx;
return kNext_66232b0_c07_end;
}
} // namespace framebuilder
} // namespace native
