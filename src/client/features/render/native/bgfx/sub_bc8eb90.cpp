// LIFT 0xbc8eb90 size 0x5ba7 1.26.62.01 VV frame-graph builder
// CHUNK 0xbc8eb90..0xbc9037e

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc8eb90.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native {

// Callee declarations (lift-set functions called through native symbols).
extern "C" void* sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);        // 0x567c8b0
extern "C" void* sub_e86b370(void* rcx, void* rdx, void* r8);                  // 0xe86b370
extern "C" void* sub_e869ff0(void* rcx, void* rdx);                            // 0xe869ff0
extern "C" void sub_bc09250(void* rcx, void* rdx, void* r8);                   // 0xbc09250
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8);                   // 0x5679db0
extern "C" void sub_568ad40(void* rcx, void* rdx);                             // 0x568ad40
extern "C" void sub_56939c0(void* rcx, void* rdx);                             // 0x56939c0
extern "C" void sub_5693a80(void* rcx, void* rdx);                             // 0x5693a80
extern "C" void* sub_bc962c0(void* rcx);                                       // 0xbc962c0
extern "C" void* sub_bc964d0(void* rcx, void* rdx, void* r8, void* r9);       // 0xbc964d0
extern "C" void sub_7a7870(void* rcx, void* rdx, void* r8);                    // 0x7a7870
extern "C" void sub_e935700(void* rcx, std::uint64_t rdx);                     // 0xe935700
extern "C" void* sub_eec6de0(void* rcx, void* rdx, std::uint64_t r8);          // 0xeec6de0
// Boundary callees (stl).
extern "C" void* sub_9d6d0(void* rcx, void* rdx, void* r8, std::uint64_t r9);  // 0x9d6d0
extern "C" void sub_76a8a0(void* rcx, void* rdx);                              // 0x76a8a0

// verbatim call quotes (machine-checked)
#if 0
0xbc8edb0  call 0x567C8B0
0xbc8edf8  call qword ptr [0xF99FFA0]
0xbc8ee0e  call qword ptr [0xF99FFA0]
0xbc8ee54  call 0xE86B370
0xbc8ee74  call qword ptr [0xF99FFA0]
0xbc8eec2  call 0xE869FF0
0xbc8ef0f  call qword ptr [0xF99FFA0]
0xbc8ef25  call qword ptr [0xF99FFA0]
0xbc8ef46  call qword ptr [0xF99FFA0]
0xbc8ef5c  call qword ptr [0xF99FFA0]
0xbc8efac  call 0xBC09250
0xbc8f1a5  call 0x5679DB0
0xbc8f235  call 0x5679DB0
0xbc8f2c5  call 0x5679DB0
0xbc8f355  call 0x5679DB0
0xbc8f415  call 0x5679DB0
0xbc8f4b5  call 0x5679DB0
0xbc8f549  call 0x5679DB0
0xbc8f5e1  call 0x5679DB0
0xbc8f60b  call qword ptr [0xF99FFA0]
0xbc8f68e  call 0x9D6D0
0xbc8f6ed  call 0x568AD40
0xbc8f753  call qword ptr [0xF99FFA0]
0xbc8f872  call 0x76A8A0
0xbc8fa80  call qword ptr [0xF99FFA0]
0xbc8faf4  call 0xBC964D0
0xbc8fb50  call 0x56939C0
0xbc8fb64  call 0x5693A80
0xbc8fbab  call 0x7A7870
0xbc8fbd1  call qword ptr [0xF99FFA0]
0xbc8fbeb  call qword ptr [0xF99FFA0]
0xbc8fc10  call 0x9D6D0
0xbc8fc2f  call 0xEEC6DE0
0xbc8fc61  call 0xBC962C0
0xbc8fca6  call 0xE935700
0xbc8fceb  call 0xE935700
0xbc8fd30  call 0xE935700
0xbc8fd75  call 0xE935700
0xbc8fd92  call qword ptr [0xF99FFA0]
0xbc8fda8  call qword ptr [0xF99FFA0]
0xbc8fdee  call 0xE935700
0xbc8fe33  call 0xE935700
0xbc8fe5c  call qword ptr [0xF99FFA0]
0xbc8ff2c  call 0x568AD40
0xbc8ff83  call qword ptr [0xF99FFA0]
0xbc90085  call 0x76A8A0
0xbc90234  call qword ptr [0xF99FFA0]
0xbc902d1  call qword ptr [0xF99FFA0]
0xbc902fe  call qword ptr [0xF99FFA0]
#endif

// Forward declaration: chunk 1 body defined below.
static void sub_bc8eb90_chunk0(ChunkState_bc8eb90_c00& s);

// Lifted entry matching the original x64 ABI: rcx=arg0, rdx=arg1, r8=arg2, r9=arg3.
// The frame is modeled as a local buffer (sub rsp,0x4B8; lea rbp,[rsp+0x80]).
static void sub_bc8eb90_lifted(void* arg0, void* arg1, void* arg2, void* arg3) {
    uint8_t frame[0x4B8];
    uint8_t* const base = frame + 0x80;  // rbp = rsp + 0x80 after sub rsp,0x4B8
    ChunkState_bc8eb90_c00 s;
    s.frame_base = base;
    s.arg0 = arg0;
    s.arg1 = arg1;
    s.arg2 = arg2;
    s.arg3 = arg3;
    sub_bc8eb90_chunk0(s);
}

// Chunk 1 body: 0xbc8eb90..0xbc9037e (function entry through last instruction before chunk 2).
static void sub_bc8eb90_chunk0(ChunkState_bc8eb90_c00& s) {
    uint8_t* const base = reinterpret_cast<uint8_t*>(s.frame_base);
    // Incoming arguments (rcx, rdx, r8, r9) moved into callee-saved regs at entry.
    uint64_t r12 = reinterpret_cast<uint64_t>(s.arg0);
    uint64_t rsi = reinterpret_cast<uint64_t>(s.arg1);
    uint64_t rbx = reinterpret_cast<uint64_t>(s.arg2);
    uint64_t rdi = reinterpret_cast<uint64_t>(s.arg3);
    // Scratch registers (all 64-bit; x86 32-bit ops zero-extend).
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;

    // 0xbc8eb90..0xbc8ebef  prologue: save registers, frame setup, arg move
    // 0xbc8eb90  push rbp
    // 0xbc8eb91  push r15
    // 0xbc8eb93  push r14
    // 0xbc8eb95  push r13
    // 0xbc8eb97  push r12
    // 0xbc8eb99  push rsi
    // 0xbc8eb9a  push rdi
    // 0xbc8eb9b  push rbx
    // 0xbc8eb9c  sub rsp,0x4B8
    // 0xbc8eba3  lea rbp,[rsp+0x80]
    // 0xbc8ebab  movaps [rbp+0x420],xmm7
    // 0xbc8ebb2  movaps [rbp+0x410],xmm6
    // 0xbc8ebb9  mov qword ptr [rbp+0x408],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<uint64_t*>(base + 0x408) = 0xFFFFFFFFFFFFFFFEULL;
    // 0xbc8ebc4  mov rdi,r9   (arg3)
    // 0xbc8ebc7  mov rbx,r8   (arg2)
    // 0xbc8ebca  mov rsi,rdx  (arg1)
    // 0xbc8ebcd  mov r12,rcx  (arg0)
    // 0xbc8ebd0  mov eax,[0x12AE1CC0]
    rax = native::gameData<uint32_t>(0x12AE1CC0);
    // 0xbc8ebd6  mov ecx,[0x128767C8]
    rcx = native::gameData<uint32_t>(0x128767C8);
    // 0xbc8ebdc  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0xbc8ebe5  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    // 0xbc8ebe9  cmp eax,[rcx+4]
    // 0xbc8ebef  mov [rbp+0x400],r12
    *reinterpret_cast<uint64_t*>(base + 0x400) = r12;
    // 0xbc8ebf6  jg 0xBC93999  (thread-limit gate; out of chunk)
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
        return;
    }

    // 0xbc8ebfc..0xbc8ecaa  switch on [0x12ADF818]-1 over 0..9 -> jump table 0xF44B4B0
    // 0xbc8ebfc  mov eax,[0x12ADF818]
    rax = native::gameData<uint32_t>(0x12ADF818);
    // 0xbc8ec02  dec eax
    rax -= 1;
    // 0xbc8ec04  cmp eax,9
    // 0xbc8ec07  ja 0xBC8ECAA
    if (rax > 9) {
        goto loc_bc8ecaa;
    }
    // 0xbc8ec0d  lea rcx,[0xF44B4B0]
    rcx = native::imageBase() + 0xF44B4B0;
    // 0xbc8ec14  movsxd rax,[rcx+rax*4]
    rax = *reinterpret_cast<int32_t*>(rcx + rax * 4);
    // 0xbc8ec18  add rax,rcx
    rax += rcx;
    // 0xbc8ec1b  jmp rax  (jump table: cases 0..6 -> targets below, default 0xbc8ecaa)
    switch (rax) {
    case 0: goto loc_bc8ec1d;
    case 1: goto loc_bc8ec56;
    case 2: goto loc_bc8ec5d;
    case 3: goto loc_bc8ec64;
    case 4: goto loc_bc8ec8d;
    case 5: goto loc_bc8eca3;
    case 6: goto loc_bc8ecb1;
    default: goto loc_bc8ecaa;
    }
loc_bc8ec1d:
    // 0xbc8ec1d  mov rcx,[0x12ADFA48]
    rcx = native::gameData<uint64_t>(0x12ADFA48);
    // 0xbc8ec24  mov eax,3
    rax = 3;
    // 0xbc8ec29  cmp rcx,0x64
    // 0xbc8ec2d  ja 0xBC8ECC9
    if (rcx > 0x64) goto loc_bc8ecc9;
    // 0xbc8ec33  mov eax,2
    rax = 2;
    // 0xbc8ec38  cmp rcx,0x62
    // 0xbc8ec3c  ja 0xBC8ECC9
    if (rcx > 0x62) goto loc_bc8ecc9;
    // 0xbc8ec42  cmp rcx,0x51
    // 0xbc8ec46  mov ecx,1
    rcx = 1;
    // 0xbc8ec4b  mov eax,0xD
    rax = 0xD;
    // 0xbc8ec50  cmovae rax,rcx
    if (rax >= rcx) rax = rcx;
    // 0xbc8ec54  jmp short 0xBC8ECC9
    goto loc_bc8ecc9;
loc_bc8ec56:
    // 0xbc8ec56  mov eax,0xB
    rax = 0xB;
    // 0xbc8ec5b  jmp short 0xBC8ECC9
    goto loc_bc8ecc9;
loc_bc8ec5d:
    // 0xbc8ec5d  mov eax,0xC
    rax = 0xC;
    // 0xbc8ec62  jmp short 0xBC8ECC9
    goto loc_bc8ecc9;
loc_bc8ec64:
    // 0xbc8ec64  mov rax,[0x12ADFA40]
    rax = native::gameData<uint64_t>(0x12ADFA40);
    // 0xbc8ec6b  xor ecx,ecx
    rcx = 0;
    // 0xbc8ec6d  cmp rax,0xA000
    // 0xbc8ec73  mov edx,0xD
    rdx = 0xD;
    // 0xbc8ec78  cmovae rdx,rcx
    if (rax >= 0xA000) rdx = rcx;
    // 0xbc8ec7c  cmp rax,0xB000
    // 0xbc8ec82  mov eax,1
    rax = 1;
    // 0xbc8ec87  cmovb rax,rdx
    if (rax < 0xB000) rax = rdx;
    // 0xbc8ec8b  jmp short 0xBC8ECC9
    goto loc_bc8ecc9;
loc_bc8ec8d:
    // 0xbc8ec8d  cmp qword ptr [0x12ADFA40],0x1AE
    // 0xbc8ec98  mov eax,6
    rax = 6;
    // 0xbc8ec9d  sbb rax,0xFFFFFFFFFFFFFFFF
    if (native::gameData<uint64_t>(0x12ADFA40) > 0x1AE) {
        rax = rax;   // sbb rax,-1 with CF=1: rax - (-1) - 1 = rax
    } else {
        rax = rax + 1;  // sbb rax,-1 with CF=0: rax - (-1) - 0 = rax + 1
    }
    // 0xbc8eca1  jmp short 0xBC8ECC9
    goto loc_bc8ecc9;
loc_bc8eca3:
    // 0xbc8eca3  mov eax,0xA
    rax = 0xA;
    // 0xbc8eca8  jmp short 0xBC8ECC9
    goto loc_bc8ecc9;
loc_bc8ecb1:
    // 0xbc8ecb1  xor eax,eax
    rax = 0;
    // 0xbc8ecb3  cmp qword ptr [0x12ADFA40],0x136
    // 0xbc8ecbe  setb al
    if (native::gameData<uint64_t>(0x12ADFA40) < 0x136) rax = 1;
    // 0xbc8ecc1  lea rax,[rax+rax*4]
    rax = rax * 5;
    // 0xbc8ecc5  add rax,8
    rax += 8;
loc_bc8ecaa:
    // 0xbc8ecaa  mov eax,0xD
    rax = 0xD;
    // 0xbc8ecaf  jmp short 0xBC8ECC9
    goto loc_bc8ecc9;
loc_bc8ecc9:
    // 0xbc8ecc9  mov ecx,[0x12AE0DC0]
    rcx = native::gameData<uint32_t>(0x12AE0DC0);
    // 0xbc8eccf  lea rdx,[0x127D21E0]
    rdx = native::imageBase() + 0x127D21E0;
    // 0xbc8ecd6  mov eax,[rdx+rax*4]
    rax = *reinterpret_cast<uint32_t*>(rdx + rax * 4);
    // 0xbc8ecd9  cmp ecx,eax
    // 0xbc8ecdb  cmovb eax,ecx
    if (rax < rcx) rax = rcx;
    // 0xbc8ecde  cmp eax,0xFF
    // 0xbc8ece3  ja short 0xBC8ECF9
    if (rax > 0xFF) {
        goto loc_bc8ecf9;
    }
    // 0xbc8ece5  cmp eax,0x80
    // 0xbc8ecea  jb 0xBC93706
    if (rax < 0x80) {
        return;
    }
    // 0xbc8ecf0  lea r14,[0x12AE1C88]
    r14 = native::imageBase() + 0x12AE1C88;
    // 0xbc8ecf7  jmp short 0xBC8ED00
    goto loc_bc8ed00;
loc_bc8ecf9:
    // 0xbc8ecf9  lea r14,[0x12AE1C50]
    r14 = native::imageBase() + 0x12AE1C50;
loc_bc8ed00:
    // 0xbc8ed00  mov eax,[0x12AE1CD8]
    rax = native::gameData<uint32_t>(0x12AE1CD8);
    // 0xbc8ed06  mov ecx,[0x128767C8]
    rcx = native::gameData<uint32_t>(0x128767C8);
    // 0xbc8ed0c  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0xbc8ed15  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    // 0xbc8ed19  cmp eax,[rcx+4]
    // 0xbc8ed1f  jg 0xBC93A21
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
        return;
    }
    // 0xbc8ed25  lea rax,[0xF539848]  "ThreadLimit"
    rax = native::imageBase() + 0xF539848;
    // 0xbc8ed2c  mov [rbp+0x50],rax
    *reinterpret_cast<uint64_t*>(base + 0x50) = rax;
    // 0xbc8ed30  mov qword ptr [rbp+0x58],0xB
    *reinterpret_cast<uint64_t*>(base + 0x58) = 0xB;
    // 0xbc8ed38  mov rax,[r14+0x20]
    rax = *reinterpret_cast<uint64_t*>(r14 + 0x20);
    // 0xbc8ed3c  cmp qword ptr [r14+0x28],0x10
    // 0xbc8ed41  jb short 0xBC8ED49
    if (*reinterpret_cast<uint64_t*>(r14 + 0x28) < 0x10) {
        goto loc_bc8ed49;
    }
    // 0xbc8ed43  mov rcx,[r14+0x10]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x10);
    // 0xbc8ed47  jmp short 0xBC8ED4D
    goto loc_bc8ed4d;
loc_bc8ed49:
    // 0xbc8ed49  lea rcx,[r14+0x10]
    rcx = r14 + 0x10;
loc_bc8ed4d:
    // 0xbc8ed4d  mov [rbp+0x60],rcx
    *reinterpret_cast<uint64_t*>(base + 0x60) = rcx;
    // 0xbc8ed51  mov [rbp+0x68],rax
    *reinterpret_cast<uint64_t*>(base + 0x68) = rax;
    // 0xbc8ed55  mov qword ptr [rbp+0x110],1
    *reinterpret_cast<uint64_t*>(base + 0x110) = 1;
    // 0xbc8ed60  lea rax,[rbp+0x50]
    rax = reinterpret_cast<uint64_t>(base + 0x50);
    // 0xbc8ed64  mov [rbp+0x118],rax
    *reinterpret_cast<uint64_t*>(base + 0x118) = rax;
    // 0xbc8ed6b  lea rax,[0xF59FBE2]  "LuminanceHistogram"
    rax = native::imageBase() + 0xF59FBE2;
    // 0xbc8ed72  mov [rbp+0x250],rax
    *reinterpret_cast<uint64_t*>(base + 0x250) = rax;
    // 0xbc8ed79  mov qword ptr [rbp+0x258],0x12
    *reinterpret_cast<uint64_t*>(base + 0x258) = 0x12;
    // 0xbc8ed84  lea r15,[rbp+0x110]
    r15 = reinterpret_cast<uint64_t>(base + 0x110);
    // 0xbc8ed8b  mov [rsp+0x28],r15
    // (rsp slot modeled via r15)
    // 0xbc8ed90  lea rax,[rbp+0x250]
    rax = reinterpret_cast<uint64_t>(base + 0x250);
    // 0xbc8ed97  mov [rsp+0x20],rax
    // (rsp slot modeled)
    // 0xbc8ed9c  lea r8,[0x12AE1CC8]
    r8 = native::imageBase() + 0x12AE1CC8;
    // 0xbc8eda3  lea rdx,[rbp+0x320]
    rdx = reinterpret_cast<uint64_t>(base + 0x320);
    // 0xbc8edaa  mov rcx,rbx
    rcx = rbx;
    // 0xbc8edad  mov r9,rdi
    r9 = rdi;
    // 0xbc8edb0  call 0x567C8B0
    rax = reinterpret_cast<uint64_t>(sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)));
    // 0xbc8edb5  mov rax,[rbp+0x320]
    rax = *reinterpret_cast<uint64_t*>(base + 0x320);
    // 0xbc8edbc  xorps xmm0,xmm0
    // 0xbc8edbf  movaps [rbp+0x350],xmm0
    *reinterpret_cast<uint64_t*>(base + 0x350) = 0;
    *reinterpret_cast<uint64_t*>(base + 0x358) = 0;
    // 0xbc8edc6  mov rcx,[rax+8]
    rcx = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8edca  test rcx,rcx
    // 0xbc8edcd  je short 0xBC8EE16
    if (rcx == 0) {
        goto loc_bc8ee16;
    }
    // 0xbc8edcf  lock inc dword ptr [rcx+8]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rcx + 8);
        _InterlockedIncrement(p);
    }
    // 0xbc8edd3  mov rdi,[rbp+0x358]
    rdi = *reinterpret_cast<uint64_t*>(base + 0x358);
    // 0xbc8edda  movups xmm0,[rax]
    // 0xbc8eddd  movaps [rbp+0x350],xmm0
    *reinterpret_cast<uint64_t*>(base + 0x350) = *reinterpret_cast<uint64_t*>(rax);
    *reinterpret_cast<uint64_t*>(base + 0x358) = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8ede4  test rdi,rdi
    // 0xbc8ede7  je short 0xBC8EE2B
    if (rdi == 0) {
        goto loc_bc8ee2b;
    }
    // 0xbc8ede9  lock dec dword ptr [rdi+8]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rdi + 8);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8ee2b;
    }
    // 0xbc8edef  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbc8edf2  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbc8edf5  mov rcx,rdi
    rcx = rdi;
    // 0xbc8edf8  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0xbc8edfe  lock dec dword ptr [rdi+0xC]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rdi + 0xC);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8ee2b;
    }
    // 0xbc8ee04  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbc8ee07  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8ee0b  mov rcx,rdi
    rcx = rdi;
    // 0xbc8ee0e  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0xbc8ee14  jmp short 0xBC8EE2B
    goto loc_bc8ee2b;
loc_bc8ee16:
    // 0xbc8ee16  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbc8ee19  mov [rbp+0x350],rax
    *reinterpret_cast<uint64_t*>(base + 0x350) = rax;
    // 0xbc8ee20  mov qword ptr [rbp+0x358],0
    *reinterpret_cast<uint64_t*>(base + 0x358) = 0;
loc_bc8ee2b:
    // 0xbc8ee2b  mov rax,[rbp+0x350]
    rax = *reinterpret_cast<uint64_t*>(base + 0x350);
    // 0xbc8ee32  mov rax,[rax+0x18]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x18);
    // 0xbc8ee36  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbc8ee39  mov [rbp+0x110],rax
    *reinterpret_cast<uint64_t*>(base + 0x110) = rax;
    // 0xbc8ee40  lea rbx,[rbp+0x118]
    rbx = reinterpret_cast<uint64_t>(base + 0x118);
    // 0xbc8ee47  mov r8,[rsi]
    r8 = *reinterpret_cast<uint64_t*>(rsi);
    // 0xbc8ee4a  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);
    // 0xbc8ee51  mov rcx,rbx
    rcx = rbx;
    // 0xbc8ee54  call 0xE86B370
    rax = reinterpret_cast<uint64_t>(sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    // 0xbc8ee59  nop
    // 0xbc8ee5a  mov [rbp+0x190],rsi
    *reinterpret_cast<uint64_t*>(base + 0x190) = rsi;
    // 0xbc8ee61  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    // 0xbc8ee68  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc8ee6b  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8ee6f  mov edx,0x98
    rdx = 0x98;
    // 0xbc8ee74  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uint64_t(*)(void*, std::uint64_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    // 0xbc8ee7a  nop
    // 0xbc8ee7b  mov rsi,rax
    rsi = rax;
    // 0xbc8ee7e  test rax,rax
    // 0xbc8ee81  je 0xBC93728
    if (rax == 0) {
        return;
    }
    // 0xbc8ee87  mov [rbp+0x3F0],r14
    *reinterpret_cast<uint64_t*>(base + 0x3F0) = r14;
    // 0xbc8ee8e  mov rax,0x100000001
    rax = 0x100000001ULL;
    // 0xbc8ee98  mov [rsi+8],rax
    *reinterpret_cast<uint64_t*>(rsi + 8) = rax;
    // 0xbc8ee9c  lea rax,[0xF44B330]
    rax = native::imageBase() + 0xF44B330;
    // 0xbc8eea3  mov [rsi],rax
    *reinterpret_cast<uint64_t*>(rsi) = rax;
    // 0xbc8eea6  mov rax,[rbp+0x110]
    rax = *reinterpret_cast<uint64_t*>(base + 0x110);
    // 0xbc8eead  mov [rsi+0x10],rax
    *reinterpret_cast<uint64_t*>(rsi + 0x10) = rax;
    // 0xbc8eeb1  lea rdi,[rsi+0x18]
    rdi = rsi + 0x18;
    // 0xbc8eeb5  mov rcx,rdi
    rcx = rdi;
    // 0xbc8eeb8  mov rdx,rbx
    rdx = rbx;
    // 0xbc8eebb  mov [rbp+0x3C8],rsi
    *reinterpret_cast<uint64_t*>(base + 0x3C8) = rsi;
    // 0xbc8eec2  call 0xE869FF0
    rax = reinterpret_cast<uint64_t>(sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0xbc8eec7  nop
    // 0xbc8eec8  mov rbx,[rbp+0x3C8]
    rbx = *reinterpret_cast<uint64_t*>(base + 0x3C8);
    // 0xbc8eecf  lea r13,[rbx+0x10]
    r13 = rbx + 0x10;
    // 0xbc8eed3  mov rax,[rbp+0x190]
    rax = *reinterpret_cast<uint64_t*>(base + 0x190);
    // 0xbc8eeda  mov [rbx+0x90],rax
    *reinterpret_cast<uint64_t*>(rbx + 0x90) = rax;
    // 0xbc8eee1  mov qword ptr [rbp+0x190],0
    *reinterpret_cast<uint64_t*>(base + 0x190) = 0;
    // 0xbc8eeec  mov [rbp-0x10],r13
    *reinterpret_cast<uint64_t*>(base - 0x10) = r13;
    // 0xbc8eef0  mov [rbp-8],rbx
    *reinterpret_cast<uint64_t*>(base - 8) = rbx;
    // 0xbc8eef4  mov rsi,[rbp+0x358]
    rsi = *reinterpret_cast<uint64_t*>(base + 0x358);
    // 0xbc8eefb  test rsi,rsi
    // 0xbc8eefe  je short 0xBC8EF2B
    if (rsi == 0) {
        goto loc_bc8ef2b;
    }
    // 0xbc8ef00  lock dec dword ptr [rsi+8]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rsi + 8);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8ef2b;
    }
    // 0xbc8ef06  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    // 0xbc8ef09  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbc8ef0c  mov rcx,rsi
    rcx = rsi;
    // 0xbc8ef0f  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0xbc8ef15  lock dec dword ptr [rsi+0xC]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rsi + 0xC);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8ef2b;
    }
    // 0xbc8ef1b  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    // 0xbc8ef1e  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8ef22  mov rcx,rsi
    rcx = rsi;
    // 0xbc8ef25  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
loc_bc8ef2b:
    // 0xbc8ef2b  mov rsi,[rbp+0x328]
    rsi = *reinterpret_cast<uint64_t*>(base + 0x328);
    // 0xbc8ef32  test rsi,rsi
    // 0xbc8ef35  je short 0xBC8EF62
    if (rsi == 0) {
        goto loc_bc8ef62;
    }
    // 0xbc8ef37  lock dec dword ptr [rsi+8]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rsi + 8);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8ef62;
    }
    // 0xbc8ef3d  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    // 0xbc8ef40  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbc8ef43  mov rcx,rsi
    rcx = rsi;
    // 0xbc8ef46  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0xbc8ef4c  lock dec dword ptr [rsi+0xC]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rsi + 0xC);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8ef62;
    }
    // 0xbc8ef52  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    // 0xbc8ef55  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8ef59  mov rcx,rsi
    rcx = rsi;
    // 0xbc8ef5c  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
loc_bc8ef62:
    // 0xbc8ef62  mov eax,[0x12AE1CE8]
    rax = native::gameData<uint32_t>(0x12AE1CE8);
    // 0xbc8ef68  mov ecx,[0x128767C8]
    rcx = native::gameData<uint32_t>(0x128767C8);
    // 0xbc8ef6e  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0xbc8ef77  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    // 0xbc8ef7b  cmp eax,[rcx+4]
    // 0xbc8ef81  jg 0xBC93A81
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
        return;
    }
    // 0xbc8ef87  mov rax,0x400000100
    rax = 0x400000100ULL;
    // 0xbc8ef91  mov [rbp],rax
    *reinterpret_cast<uint64_t*>(base) = rax;
    // 0xbc8ef95  mov rax,[0x12AE1CE0]
    rax = native::gameData<uint64_t>(0x12AE1CE0);
    // 0xbc8ef9c  mov [rbp+0x3C0],rax
    *reinterpret_cast<uint64_t*>(base + 0x3C0) = rax;
    // 0xbc8efa3  mov r8,rbp
    r8 = reinterpret_cast<uint64_t>(base);
    // 0xbc8efa6  mov rcx,r12
    rcx = r12;
    // 0xbc8efa9  mov rdx,r12
    rdx = r12;
    // 0xbc8efac  call 0xBC09250
    sub_bc09250(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8efb1  mov [rbp+0x2D0],rax
    *reinterpret_cast<uint64_t*>(base + 0x2D0) = rax;
    // 0xbc8efb8  mov eax,[0x12AE1CF8] ... jg 0xBC93AF3
    rax = native::gameData<uint32_t>(0x12AE1CF8);
    rcx = native::gameData<uint32_t>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return;
    // 0xbc8efdd  mov eax,[0x12AE1D08] ... jg 0xBC93B65
    rax = native::gameData<uint32_t>(0x12AE1D08);
    rcx = native::gameData<uint32_t>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return;
    // 0xbc8f002  mov eax,[0x12AE1D18] ... jg 0xBC93BD7
    rax = native::gameData<uint32_t>(0x12AE1D18);
    rcx = native::gameData<uint32_t>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return;
    // 0xbc8f027  mov eax,[0x12AE1D28] ... jg 0xBC93C49
    rax = native::gameData<uint32_t>(0x12AE1D28);
    rcx = native::gameData<uint32_t>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return;
    // 0xbc8f04c  mov eax,[0x12AE1D38] ... jg 0xBC93CBB
    rax = native::gameData<uint32_t>(0x12AE1D38);
    rcx = native::gameData<uint32_t>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return;
    // 0xbc8f071  mov eax,[0x12AE1D48] ... jg 0xBC93D2D
    rax = native::gameData<uint32_t>(0x12AE1D48);
    rcx = native::gameData<uint32_t>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return;
    // 0xbc8f096  mov eax,[0x12AE1D58] ... jg 0xBC93D9F
    rax = native::gameData<uint32_t>(0x12AE1D58);
    rcx = native::gameData<uint32_t>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return;
    // 0xbc8f0bb  mov eax,[0x12AE1D68] ... jg 0xBC93E11
    rax = native::gameData<uint32_t>(0x12AE1D68);
    rcx = native::gameData<uint32_t>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return;
    // 0xbc8f0e0  mov eax,[0x12AE1D78] ... jg 0xBC93E83
    rax = native::gameData<uint32_t>(0x12AE1D78);
    rcx = native::gameData<uint32_t>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return;

    // 0xbc8f105  mov rax,[rbp+0x4B8]
    rax = *reinterpret_cast<uint64_t*>(base + 0x4B8);
    // 0xbc8f10c  mov rcx,[rbp+0x4B0]
    rcx = *reinterpret_cast<uint64_t*>(base + 0x4B0);
    // 0xbc8f113  movd xmm0,[rax]
    // 0xbc8f117  movd xmm1,[rcx]
    // 0xbc8f11b  punpckldq xmm1,xmm0
    // 0xbc8f11f  pxor xmm0,xmm0
    // 0xbc8f123  punpcklwd xmm1,xmm0
    // 0xbc8f127  cvtdq2ps xmm0,xmm1
    // 0xbc8f12a  movaps [rbp+0x110],xmm0
    {
        uint64_t v0 = *reinterpret_cast<uint64_t*>(rax);
        uint64_t v1 = *reinterpret_cast<uint64_t*>(rcx);
        uint64_t combined = (v1 & 0xFFFFFFFFULL) | ((v0 & 0xFFFFFFFFULL) << 32);
        combined = (combined & 0x0000FFFF0000FFFFULL) | ((combined & 0x00000000FFFFFFFFULL) << 16);
        *reinterpret_cast<uint64_t*>(base + 0x110) = combined;
    }
    // 0xbc8f131  mov qword ptr [rbp+0x50],1
    *reinterpret_cast<uint64_t*>(base + 0x50) = 1;
    // 0xbc8f139  mov [rbp+0x58],r15
    *reinterpret_cast<uint64_t*>(base + 0x58) = r15;
    // 0xbc8f13d  mov rax,[rbx+0x48]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x48);
    // 0xbc8f141  movzx edx,word ptr [rbx+0x52]
    rdx = *reinterpret_cast<uint16_t*>(rbx + 0x52);
    // 0xbc8f145  mov ecx,edx
    rcx = rdx;
    // 0xbc8f147  shl ecx,4
    rcx = rcx << 4;
    // 0xbc8f14a  mov r8,rax
    r8 = rax;
    // 0xbc8f14d  test edx,edx
    // 0xbc8f14f  je short 0xBC8F178
    if (rdx == 0) {
        goto loc_bc8f178;
    }
    // 0xbc8f151  mov r9,[0x12AE1CF0]
    r9 = native::gameData<uint64_t>(0x12AE1CF0);
    // 0xbc8f158  xor r8d,r8d
    r8 = 0;
loc_bc8f160:
    // 0xbc8f160  mov r10,[rax+r8]
    r10 = *reinterpret_cast<uint64_t*>(rax + r8);
    // 0xbc8f164  cmp [r10+0x28],r9
    // 0xbc8f168  je short 0xBC8F175
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) {
        goto loc_bc8f175;
    }
    // 0xbc8f16a  add r8,0x10
    r8 += 0x10;
    // 0xbc8f16e  cmp rcx,r8
    // 0xbc8f171  jne short 0xBC8F160
    if (rcx != r8) {
        goto loc_bc8f160;
    }
    // 0xbc8f173  jmp short 0xBC8F1B8
    goto loc_bc8f1b8;
loc_bc8f175:
    // 0xbc8f175  add r8,rax
    r8 += rax;
loc_bc8f178:
    // 0xbc8f178  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0xbc8f17c  cmp r8,r9
    // 0xbc8f17f  jae short 0xBC8F1B8
    if (r8 >= r9) {
        goto loc_bc8f1b8;
    }
    // 0xbc8f181  sub r8d,eax
    r8 = r8 - rax;
    // 0xbc8f184  shr r8d,4
    r8 = r8 >> 4;
    // 0xbc8f188  mov [rbp+0x250],r8w
    *reinterpret_cast<uint16_t*>(base + 0x250) = static_cast<uint16_t>(r8);
    // 0xbc8f190  mov byte ptr [rbp+0x252],1
    *reinterpret_cast<uint8_t*>(base + 0x252) = 1;
    // 0xbc8f197  lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<uint64_t>(base + 0x250);
    // 0xbc8f19e  lea r8,[rbp+0x50]
    r8 = reinterpret_cast<uint64_t>(base + 0x50);
    // 0xbc8f1a2  mov rcx,rdi
    rcx = rdi;
    // 0xbc8f1a5  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8f1aa  nop
    // 0xbc8f1ab  mov rax,[rbx+0x48]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x48);
    // 0xbc8f1af  movzx edx,word ptr [rbx+0x52]
    rdx = *reinterpret_cast<uint16_t*>(rbx + 0x52);
    // 0xbc8f1b3  mov ecx,edx
    rcx = rdx;
    // 0xbc8f1b5  shl ecx,4
    rcx = rcx << 4;
loc_bc8f1b8:
    // 0xbc8f1b8  mov rsi,[rbp+0x4C0]
    rsi = *reinterpret_cast<uint64_t*>(base + 0x4C0);
    // 0xbc8f1bf  movups xmm0,[rsi]
    // 0xbc8f1c2  shufps xmm0,xmm0,0
    // 0xbc8f1c6  movaps [rbp+0x110],xmm0
    {
        uint64_t broadcast = *reinterpret_cast<uint64_t*>(rsi);
        *reinterpret_cast<uint64_t*>(base + 0x110) = broadcast;
        *reinterpret_cast<uint64_t*>(base + 0x118) = broadcast;
    }
    // 0xbc8f1cd  mov qword ptr [rbp+0x50],1
    *reinterpret_cast<uint64_t*>(base + 0x50) = 1;
    // 0xbc8f1d5  mov [rbp+0x58],r15
    *reinterpret_cast<uint64_t*>(base + 0x58) = r15;
    // 0xbc8f1d9  mov r8,rax
    r8 = rax;
    // 0xbc8f1dc  test dx,dx
    // 0xbc8f1df  je short 0xBC8F208
    if ((rdx & 0xFFFF) == 0) {
        goto loc_bc8f208;
    }
    // 0xbc8f1e1  mov r9,[0x12AE1D10]
    r9 = native::gameData<uint64_t>(0x12AE1D10);
    // 0xbc8f1e8  xor r8d,r8d
    r8 = 0;
loc_bc8f1f0:
    // 0xbc8f1f0  mov r10,[rax+r8]
    r10 = *reinterpret_cast<uint64_t*>(rax + r8);
    // 0xbc8f1f4  cmp [r10+0x28],r9
    // 0xbc8f1f8  je short 0xBC8F205
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) {
        goto loc_bc8f205;
    }
    // 0xbc8f1fa  add r8,0x10
    r8 += 0x10;
    // 0xbc8f1fe  cmp rcx,r8
    // 0xbc8f201  jne short 0xBC8F1F0
    if (rcx != r8) {
        goto loc_bc8f1f0;
    }
    // 0xbc8f203  jmp short 0xBC8F248
    goto loc_bc8f248;
loc_bc8f205:
    // 0xbc8f205  add r8,rax
    r8 += rax;
loc_bc8f208:
    // 0xbc8f208  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0xbc8f20c  cmp r8,r9
    // 0xbc8f20f  jae short 0xBC8F248
    if (r8 >= r9) {
        goto loc_bc8f248;
    }
    // 0xbc8f211  sub r8d,eax
    r8 = r8 - rax;
    // 0xbc8f214  shr r8d,4
    r8 = r8 >> 4;
    // 0xbc8f218  mov [rbp+0x250],r8w
    *reinterpret_cast<uint16_t*>(base + 0x250) = static_cast<uint16_t>(r8);
    // 0xbc8f220  mov byte ptr [rbp+0x252],1
    *reinterpret_cast<uint8_t*>(base + 0x252) = 1;
    // 0xbc8f227  lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<uint64_t>(base + 0x250);
    // 0xbc8f22e  lea r8,[rbp+0x50]
    r8 = reinterpret_cast<uint64_t>(base + 0x50);
    // 0xbc8f232  mov rcx,rdi
    rcx = rdi;
    // 0xbc8f235  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8f23a  nop
    // 0xbc8f23b  mov rax,[rbx+0x48]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x48);
    // 0xbc8f23f  movzx edx,word ptr [rbx+0x52]
    rdx = *reinterpret_cast<uint16_t*>(rbx + 0x52);
    // 0xbc8f243  mov ecx,edx
    rcx = rdx;
    // 0xbc8f245  shl ecx,4
    rcx = rcx << 4;
loc_bc8f248:
    // 0xbc8f248  movups xmm0,[rsi+4]
    // 0xbc8f24c  shufps xmm0,xmm0,0
    // 0xbc8f250  movaps [rbp+0x110],xmm0
    {
        uint64_t broadcast = *reinterpret_cast<uint64_t*>(rsi + 4);
        *reinterpret_cast<uint64_t*>(base + 0x110) = broadcast;
        *reinterpret_cast<uint64_t*>(base + 0x118) = broadcast;
    }
    // 0xbc8f257  mov qword ptr [rbp+0x50],1
    *reinterpret_cast<uint64_t*>(base + 0x50) = 1;
    // 0xbc8f25f  mov [rbp+0x58],r15
    *reinterpret_cast<uint64_t*>(base + 0x58) = r15;
    // 0xbc8f263  mov r8,rax
    r8 = rax;
    // 0xbc8f266  test dx,dx
    // 0xbc8f269  je short 0xBC8F298
    if ((rdx & 0xFFFF) == 0) {
        goto loc_bc8f298;
    }
    // 0xbc8f26b  mov r9,[0x12AE1D20]
    r9 = native::gameData<uint64_t>(0x12AE1D20);
    // 0xbc8f272  xor r8d,r8d
    r8 = 0;
loc_bc8f280:
    // 0xbc8f280  mov r10,[rax+r8]
    r10 = *reinterpret_cast<uint64_t*>(rax + r8);
    // 0xbc8f284  cmp [r10+0x28],r9
    // 0xbc8f288  je short 0xBC8F295
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) {
        goto loc_bc8f295;
    }
    // 0xbc8f28a  add r8,0x10
    r8 += 0x10;
    // 0xbc8f28e  cmp rcx,r8
    // 0xbc8f291  jne short 0xBC8F280
    if (rcx != r8) {
        goto loc_bc8f280;
    }
    // 0xbc8f293  jmp short 0xBC8F2D8
    goto loc_bc8f2d8;
loc_bc8f295:
    // 0xbc8f295  add r8,rax
    r8 += rax;
loc_bc8f298:
    // 0xbc8f298  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0xbc8f29c  cmp r8,r9
    // 0xbc8f29f  jae short 0xBC8F2D8
    if (r8 >= r9) {
        goto loc_bc8f2d8;
    }
    // 0xbc8f2a1  sub r8d,eax
    r8 = r8 - rax;
    // 0xbc8f2a4  shr r8d,4
    r8 = r8 >> 4;
    // 0xbc8f2a8  mov [rbp+0x250],r8w
    *reinterpret_cast<uint16_t*>(base + 0x250) = static_cast<uint16_t>(r8);
    // 0xbc8f2b0  mov byte ptr [rbp+0x252],1
    *reinterpret_cast<uint8_t*>(base + 0x252) = 1;
    // 0xbc8f2b7  lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<uint64_t>(base + 0x250);
    // 0xbc8f2be  lea r8,[rbp+0x50]
    r8 = reinterpret_cast<uint64_t>(base + 0x50);
    // 0xbc8f2c2  mov rcx,rdi
    rcx = rdi;
    // 0xbc8f2c5  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8f2ca  nop
    // 0xbc8f2cb  mov rax,[rbx+0x48]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x48);
    // 0xbc8f2cf  movzx edx,word ptr [rbx+0x52]
    rdx = *reinterpret_cast<uint16_t*>(rbx + 0x52);
    // 0xbc8f2d3  mov ecx,edx
    rcx = rdx;
    // 0xbc8f2d5  shl ecx,4
    rcx = rcx << 4;
loc_bc8f2d8:
    // 0xbc8f2d8  movsd xmm0,[rsi+8]
    // 0xbc8f2dd  mulps xmm0,[0xEFD31D0]
    // 0xbc8f2e4  movq xmm0,xmm0
    // 0xbc8f2e8  movdqu [rbp+0x110],xmm0
    {
        double d = *reinterpret_cast<double*>(rsi + 8);
        double m = *reinterpret_cast<double*>(native::imageBase() + 0xEFD31D0);
        double r = d * m;
        *reinterpret_cast<uint64_t*>(base + 0x110) = *reinterpret_cast<uint64_t*>(&r);
    }
    // 0xbc8f2f0  mov qword ptr [rbp+0x50],1
    *reinterpret_cast<uint64_t*>(base + 0x50) = 1;
    // 0xbc8f2f8  mov [rbp+0x58],r15
    *reinterpret_cast<uint64_t*>(base + 0x58) = r15;
    // 0xbc8f2fc  mov r8,rax
    r8 = rax;
    // 0xbc8f2ff  test dx,dx
    // 0xbc8f302  je short 0xBC8F328
    if ((rdx & 0xFFFF) == 0) {
        goto loc_bc8f328;
    }
    // 0xbc8f304  mov r9,[0x12AE1D30]
    r9 = native::gameData<uint64_t>(0x12AE1D30);
    // 0xbc8f30b  xor r8d,r8d
    r8 = 0;
loc_bc8f310:
    // 0xbc8f310  mov r10,[rax+r8]
    r10 = *reinterpret_cast<uint64_t*>(rax + r8);
    // 0xbc8f314  cmp [r10+0x28],r9
    // 0xbc8f318  je short 0xBC8F325
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) {
        goto loc_bc8f325;
    }
    // 0xbc8f31a  add r8,0x10
    r8 += 0x10;
    // 0xbc8f31e  cmp rcx,r8
    // 0xbc8f321  jne short 0xBC8F310
    if (rcx != r8) {
        goto loc_bc8f310;
    }
    // 0xbc8f323  jmp short 0xBC8F368
    goto loc_bc8f368;
loc_bc8f325:
    // 0xbc8f325  add r8,rax
    r8 += rax;
loc_bc8f328:
    // 0xbc8f328  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0xbc8f32c  cmp r8,r9
    // 0xbc8f32f  jae short 0xBC8F368
    if (r8 >= r9) {
        goto loc_bc8f368;
    }
    // 0xbc8f331  sub r8d,eax
    r8 = r8 - rax;
    // 0xbc8f334  shr r8d,4
    r8 = r8 >> 4;
    // 0xbc8f338  mov [rbp+0x250],r8w
    *reinterpret_cast<uint16_t*>(base + 0x250) = static_cast<uint16_t>(r8);
    // 0xbc8f340  mov byte ptr [rbp+0x252],1
    *reinterpret_cast<uint8_t*>(base + 0x252) = 1;
    // 0xbc8f347  lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<uint64_t>(base + 0x250);
    // 0xbc8f34e  lea r8,[rbp+0x50]
    r8 = reinterpret_cast<uint64_t>(base + 0x50);
    // 0xbc8f352  mov rcx,rdi
    rcx = rdi;
    // 0xbc8f355  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8f35a  nop
    // 0xbc8f35b  mov rax,[rbx+0x48]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x48);
    // 0xbc8f35f  movzx edx,word ptr [rbx+0x52]
    rdx = *reinterpret_cast<uint16_t*>(rbx + 0x52);
    // 0xbc8f363  mov ecx,edx
    rcx = rdx;
    // 0xbc8f365  shl ecx,4
    rcx = rcx << 4;
loc_bc8f368:
    // 0xbc8f368  movss xmm0,[rbp+0x4E8]
    // 0xbc8f370  cmp byte ptr [rbp+0x4C8],0
    // 0xbc8f377  jne short 0xBC8F37E
    // 0xbc8f379  xorps xmm1,xmm1
    // 0xbc8f37c  jmp short 0xBC8F386
    // 0xbc8f37e  movss xmm1,[0xEEC8060]
    // 0xbc8f386:
    {
        float v0 = *reinterpret_cast<float*>(base + 0x4E8);
        float v1 = (*reinterpret_cast<uint8_t*>(base + 0x4C8) != 0) ? *reinterpret_cast<float*>(native::imageBase() + 0xEEC8060) : 0.0f;
        // 0xbc8f386  divss xmm0,[0xEFC13AC]
        float d = *reinterpret_cast<float*>(native::imageBase() + 0xEFC13AC);
        // 0xbc8f38e  movss [rbp+0x110],xmm1
        *reinterpret_cast<float*>(base + 0x110) = v1;
        // 0xbc8f396  movss [rbp+0x114],xmm0
        *reinterpret_cast<float*>(base + 0x114) = v0 / d;
    }
    // 0xbc8f39e  mov qword ptr [rbp+0x118],0
    *reinterpret_cast<uint64_t*>(base + 0x118) = 0;
    // 0xbc8f3a9  mov qword ptr [rbp+0x50],1
    *reinterpret_cast<uint64_t*>(base + 0x50) = 1;
    // 0xbc8f3b1  mov [rbp+0x58],r15
    *reinterpret_cast<uint64_t*>(base + 0x58) = r15;
    // 0xbc8f3b5  mov r8,rax
    r8 = rax;
    // 0xbc8f3b8  test dx,dx
    // 0xbc8f3bb  je short 0xBC8F3E8
    if ((rdx & 0xFFFF) == 0) {
        goto loc_bc8f3e8;
    }
    // 0xbc8f3bd  mov r9,[0x12AE1D40]
    r9 = native::gameData<uint64_t>(0x12AE1D40);
    // 0xbc8f3c4  xor r8d,r8d
    r8 = 0;
loc_bc8f3d0:
    // 0xbc8f3d0  mov r10,[rax+r8]
    r10 = *reinterpret_cast<uint64_t*>(rax + r8);
    // 0xbc8f3d4  cmp [r10+0x28],r9
    // 0xbc8f3d8  je short 0xBC8F3E5
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) {
        goto loc_bc8f3e5;
    }
    // 0xbc8f3da  add r8,0x10
    r8 += 0x10;
    // 0xbc8f3de  cmp rcx,r8
    // 0xbc8f3e1  jne short 0xBC8F3D0
    if (rcx != r8) {
        goto loc_bc8f3d0;
    }
    // 0xbc8f3e3  jmp short 0xBC8F428
    goto loc_bc8f428;
loc_bc8f3e5:
    // 0xbc8f3e5  add r8,rax
    r8 += rax;
loc_bc8f3e8:
    // 0xbc8f3e8  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0xbc8f3ec  cmp r8,r9
    // 0xbc8f3ef  jae short 0xBC8F428
    if (r8 >= r9) {
        goto loc_bc8f428;
    }
    // 0xbc8f3f1  sub r8d,eax
    r8 = r8 - rax;
    // 0xbc8f3f4  shr r8d,4
    r8 = r8 >> 4;
    // 0xbc8f3f8  mov [rbp+0x250],r8w
    *reinterpret_cast<uint16_t*>(base + 0x250) = static_cast<uint16_t>(r8);
    // 0xbc8f400  mov byte ptr [rbp+0x252],1
    *reinterpret_cast<uint8_t*>(base + 0x252) = 1;
    // 0xbc8f407  lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<uint64_t>(base + 0x250);
    // 0xbc8f40e  lea r8,[rbp+0x50]
    r8 = reinterpret_cast<uint64_t>(base + 0x50);
    // 0xbc8f412  mov rcx,rdi
    rcx = rdi;
    // 0xbc8f415  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8f41a  nop
    // 0xbc8f41b  mov rax,[rbx+0x48]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x48);
    // 0xbc8f41f  movzx edx,word ptr [rbx+0x52]
    rdx = *reinterpret_cast<uint16_t*>(rbx + 0x52);
    // 0xbc8f423  mov ecx,edx
    rcx = rdx;
    // 0xbc8f425  shl ecx,4
    rcx = rcx << 4;
loc_bc8f428:
    // 0xbc8f428  movss xmm0,[rsi+0x18]
    // 0xbc8f42d  movsd xmm1,[rsi+0x10]
    // 0xbc8f432  movsd [rbp+0x110],xmm1
    // 0xbc8f43a  movss [rbp+0x118],xmm0
    {
        *reinterpret_cast<double*>(base + 0x110) = *reinterpret_cast<double*>(rsi + 0x10);
        *reinterpret_cast<float*>(base + 0x118) = *reinterpret_cast<float*>(rsi + 0x18);
    }
    // 0xbc8f442  mov dword ptr [rbp+0x11C],0
    *reinterpret_cast<uint32_t*>(base + 0x11C) = 0;
    // 0xbc8f44c  mov qword ptr [rbp+0x50],1
    *reinterpret_cast<uint64_t*>(base + 0x50) = 1;
    // 0xbc8f454  mov [rbp+0x58],r15
    *reinterpret_cast<uint64_t*>(base + 0x58) = r15;
    // 0xbc8f458  mov r8,rax
    r8 = rax;
    // 0xbc8f45b  test dx,dx
    // 0xbc8f45e  je short 0xBC8F488
    if ((rdx & 0xFFFF) == 0) {
        goto loc_bc8f488;
    }
    // 0xbc8f460  mov r9,[0x12AE1D50]
    r9 = native::gameData<uint64_t>(0x12AE1D50);
    // 0xbc8f467  xor r8d,r8d
    r8 = 0;
loc_bc8f470:
    // 0xbc8f470  mov r10,[rax+r8]
    r10 = *reinterpret_cast<uint64_t*>(rax + r8);
    // 0xbc8f474  cmp [r10+0x28],r9
    // 0xbc8f478  je short 0xBC8F485
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) {
        goto loc_bc8f485;
    }
    // 0xbc8f47a  add r8,0x10
    r8 += 0x10;
    // 0xbc8f47e  cmp rcx,r8
    // 0xbc8f481  jne short 0xBC8F470
    if (rcx != r8) {
        goto loc_bc8f470;
    }
    // 0xbc8f483  jmp short 0xBC8F4C8
    goto loc_bc8f4c8;
loc_bc8f485:
    // 0xbc8f485  add r8,rax
    r8 += rax;
loc_bc8f488:
    // 0xbc8f488  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0xbc8f48c  cmp r8,r9
    // 0xbc8f48f  jae short 0xBC8F4C8
    if (r8 >= r9) {
        goto loc_bc8f4c8;
    }
    // 0xbc8f491  sub r8d,eax
    r8 = r8 - rax;
    // 0xbc8f494  shr r8d,4
    r8 = r8 >> 4;
    // 0xbc8f498  mov [rbp+0x250],r8w
    *reinterpret_cast<uint16_t*>(base + 0x250) = static_cast<uint16_t>(r8);
    // 0xbc8f4a0  mov byte ptr [rbp+0x252],1
    *reinterpret_cast<uint8_t*>(base + 0x252) = 1;
    // 0xbc8f4a7  lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<uint64_t>(base + 0x250);
    // 0xbc8f4ae  lea r8,[rbp+0x50]
    r8 = reinterpret_cast<uint64_t>(base + 0x50);
    // 0xbc8f4b2  mov rcx,rdi
    rcx = rdi;
    // 0xbc8f4b5  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8f4ba  nop
    // 0xbc8f4bb  mov rax,[rbx+0x48]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x48);
    // 0xbc8f4bf  movzx edx,word ptr [rbx+0x52]
    rdx = *reinterpret_cast<uint16_t*>(rbx + 0x52);
    // 0xbc8f4c3  mov ecx,edx
    rcx = rdx;
    // 0xbc8f4c5  shl ecx,4
    rcx = rcx << 4;
loc_bc8f4c8:
    // 0xbc8f4c8  movss xmm0,[rsi+0x1C]
    // 0xbc8f4cd  shufps xmm0,xmm0,0
    // 0xbc8f4d1  movaps [rbp+0x110],xmm0
    {
        float v = *reinterpret_cast<float*>(rsi + 0x1C);
        uint32_t broadcast = *reinterpret_cast<uint32_t*>(&v);
        *reinterpret_cast<uint32_t*>(base + 0x110) = broadcast;
        *reinterpret_cast<uint32_t*>(base + 0x114) = broadcast;
        *reinterpret_cast<uint32_t*>(base + 0x118) = broadcast;
        *reinterpret_cast<uint32_t*>(base + 0x11C) = broadcast;
    }
    // 0xbc8f4d8  mov qword ptr [rbp+0x50],1
    *reinterpret_cast<uint64_t*>(base + 0x50) = 1;
    // 0xbc8f4e0  mov [rbp+0x58],r15
    *reinterpret_cast<uint64_t*>(base + 0x58) = r15;
    // 0xbc8f4e4  mov r8,rax
    r8 = rax;
    // 0xbc8f4e7  test dx,dx
    // 0xbc8f4ea  je short 0xBC8F51C
    if ((rdx & 0xFFFF) == 0) {
        goto loc_bc8f51c;
    }
    // 0xbc8f4ec  mov r9,[0x12AE1D60]
    r9 = native::gameData<uint64_t>(0x12AE1D60);
    // 0xbc8f4f3  xor r8d,r8d
    r8 = 0;
loc_bc8f500:
    // 0xbc8f500  mov r10,[rax+r8]
    r10 = *reinterpret_cast<uint64_t*>(rax + r8);
    // 0xbc8f504  cmp [r10+0x28],r9
    // 0xbc8f508  je short 0xBC8F519
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) {
        goto loc_bc8f519;
    }
    // 0xbc8f50a  add r8,0x10
    r8 += 0x10;
    // 0xbc8f50e  cmp rcx,r8
    // 0xbc8f511  jne short 0xBC8F500
    if (rcx != r8) {
        goto loc_bc8f500;
    }
    // 0xbc8f513  mov dx,1
    rdx = 1;
    // 0xbc8f517  jmp short 0xBC8F55C
    goto loc_bc8f55c;
loc_bc8f519:
    // 0xbc8f519  add r8,rax
    r8 += rax;
loc_bc8f51c:
    // 0xbc8f51c  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0xbc8f520  cmp r8,r9
    // 0xbc8f523  jae short 0xBC8F55C
    if (r8 >= r9) {
        goto loc_bc8f55c;
    }
    // 0xbc8f525  sub r8d,eax
    r8 = r8 - rax;
    // 0xbc8f528  shr r8d,4
    r8 = r8 >> 4;
    // 0xbc8f52c  mov [rbp+0x250],r8w
    *reinterpret_cast<uint16_t*>(base + 0x250) = static_cast<uint16_t>(r8);
    // 0xbc8f534  mov byte ptr [rbp+0x252],1
    *reinterpret_cast<uint8_t*>(base + 0x252) = 1;
    // 0xbc8f53b  lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<uint64_t>(base + 0x250);
    // 0xbc8f542  lea r8,[rbp+0x50]
    r8 = reinterpret_cast<uint64_t>(base + 0x50);
    // 0xbc8f546  mov rcx,rdi
    rcx = rdi;
    // 0xbc8f549  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8f54e  nop
    // 0xbc8f54f  mov rax,[rbx+0x48]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x48);
    // 0xbc8f553  movzx edx,word ptr [rbx+0x52]
    rdx = *reinterpret_cast<uint16_t*>(rbx + 0x52);
    // 0xbc8f557  mov ecx,edx
    rcx = rdx;
    // 0xbc8f559  shl ecx,4
    rcx = rcx << 4;
loc_bc8f55c:
    // 0xbc8f55c  cmp byte ptr [rsi+0x20],0
    // 0xbc8f560  jne short 0xBC8F567
    // 0xbc8f562  xorps xmm0,xmm0
    // 0xbc8f565  jmp short 0xBC8F56F
    // 0xbc8f567  movss xmm0,[0xEEC8060]
    // 0xbc8f56f:
    {
        float v = (*reinterpret_cast<uint8_t*>(rsi + 0x20) != 0) ? *reinterpret_cast<float*>(native::imageBase() + 0xEEC8060) : 0.0f;
        // 0xbc8f56f  shufps xmm0,xmm0,0
        uint32_t broadcast = *reinterpret_cast<uint32_t*>(&v);
        // 0xbc8f573  movaps [rbp+0x110],xmm0
        *reinterpret_cast<uint32_t*>(base + 0x110) = broadcast;
        *reinterpret_cast<uint32_t*>(base + 0x114) = broadcast;
        *reinterpret_cast<uint32_t*>(base + 0x118) = broadcast;
        *reinterpret_cast<uint32_t*>(base + 0x11C) = broadcast;
    }
    // 0xbc8f57a  mov qword ptr [rbp+0x50],1
    *reinterpret_cast<uint64_t*>(base + 0x50) = 1;
    // 0xbc8f582  mov [rbp+0x58],r15
    *reinterpret_cast<uint64_t*>(base + 0x58) = r15;
    // 0xbc8f586  mov r8,rax
    r8 = rax;
    // 0xbc8f589  test dx,dx
    // 0xbc8f58c  je short 0xBC8F5B5
    if ((rdx & 0xFFFF) == 0) {
        goto loc_bc8f5b5;
    }
    // 0xbc8f58e  mov rdx,[0x12AE1D70]
    rdx = native::gameData<uint64_t>(0x12AE1D70);
    // 0xbc8f595  mov r9,rcx
    r9 = rcx;
    // 0xbc8f598  mov r8,rax
    r8 = rax;
loc_bc8f5a0:
    // 0xbc8f5a0  mov r10,[r8]
    r10 = *reinterpret_cast<uint64_t*>(r8);
    // 0xbc8f5a3  cmp [r10+0x28],rdx
    // 0xbc8f5a7  je short 0xBC8F5B5
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == rdx) {
        goto loc_bc8f5b5;
    }
    // 0xbc8f5a9  add r8,0x10
    r8 += 0x10;
    // 0xbc8f5ad  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10;
    // 0xbc8f5b1  jne short 0xBC8F5A0
    if (r9 != 0) {
        goto loc_bc8f5a0;
    }
    // 0xbc8f5b3  jmp short 0xBC8F5E7
    goto loc_bc8f5e7;
loc_bc8f5b5:
    // 0xbc8f5b5  add rcx,rax
    rcx += rax;
    // 0xbc8f5b8  cmp r8,rcx
    // 0xbc8f5bb  jae short 0xBC8F5E7
    if (r8 >= rcx) {
        goto loc_bc8f5e7;
    }
    // 0xbc8f5bd  sub r8d,eax
    r8 = r8 - rax;
    // 0xbc8f5c0  shr r8d,4
    r8 = r8 >> 4;
    // 0xbc8f5c4  mov [rbp+0x250],r8w
    *reinterpret_cast<uint16_t*>(base + 0x250) = static_cast<uint16_t>(r8);
    // 0xbc8f5cc  mov byte ptr [rbp+0x252],1
    *reinterpret_cast<uint8_t*>(base + 0x252) = 1;
    // 0xbc8f5d3  lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<uint64_t>(base + 0x250);
    // 0xbc8f5da  lea r8,[rbp+0x50]
    r8 = reinterpret_cast<uint64_t>(base + 0x50);
    // 0xbc8f5de  mov rcx,rdi
    rcx = rdi;
    // 0xbc8f5e1  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8f5e6  nop
loc_bc8f5e7:
    // 0xbc8f5e7  xorps xmm0,xmm0
    // 0xbc8f5ea  movaps [rbp+0x3E0],xmm0
    // 0xbc8f5f1  movaps [rbp+0x3D0],xmm0
    *reinterpret_cast<uint64_t*>(base + 0x3E0) = 0;
    *reinterpret_cast<uint64_t*>(base + 0x3D0) = 0;
    // 0xbc8f5f8  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    // 0xbc8f5ff  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc8f602  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8f606  mov edx,0x20
    rdx = 0x20;
    // 0xbc8f60b  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uint64_t(*)(void*, std::uint64_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    // 0xbc8f611  nop
    // 0xbc8f612  mov rsi,rax
    rsi = rax;
    // 0xbc8f615  test rax,rax
    // 0xbc8f618  je 0xBC93738
    if (rax == 0) {
        return;
    }
    // 0xbc8f61e  mov [rbp+0x3D0],rsi
    *reinterpret_cast<uint64_t*>(base + 0x3D0) = rsi;
    // 0xbc8f625  mov qword ptr [rbp+0x3E0],0x1A
    *reinterpret_cast<uint64_t*>(base + 0x3E0) = 0x1A;
    // 0xbc8f630  mov qword ptr [rbp+0x3E8],0x1F
    *reinterpret_cast<uint64_t*>(base + 0x3E8) = 0x1F;
    // 0xbc8f63b  movups xmm0,[0xF57E29D]
    // 0xbc8f642  movups [rsi+0xA],xmm0
    *reinterpret_cast<uint64_t*>(rsi + 0xA) = *reinterpret_cast<uint64_t*>(native::imageBase() + 0xF57E29D);
    *reinterpret_cast<uint64_t*>(rsi + 0x12) = *reinterpret_cast<uint64_t*>(native::imageBase() + 0xF57E29D + 8);
    // 0xbc8f646  movups xmm0,[0xF57E293]
    // 0xbc8f64d  movups [rsi],xmm0
    *reinterpret_cast<uint64_t*>(rsi) = *reinterpret_cast<uint64_t*>(native::imageBase() + 0xF57E293);
    *reinterpret_cast<uint64_t*>(rsi + 8) = *reinterpret_cast<uint64_t*>(native::imageBase() + 0xF57E293 + 8);
    // 0xbc8f650  lea r9,[0xF57E293]
    r9 = native::imageBase() + 0xF57E293;
    // 0xbc8f657  mov byte ptr [rsi+0x1A],0
    *reinterpret_cast<uint8_t*>(rsi + 0x1A) = 0;
    // 0xbc8f65b  lea rcx,[rbp+0x2E8]
    rcx = reinterpret_cast<uint64_t>(base + 0x2E8);
    // 0xbc8f662  xorps xmm6,xmm6
    // 0xbc8f665  movaps [rbp+0x2F0],xmm6
    // 0xbc8f66c  movaps [rbp+0x2E0],xmm6
    *reinterpret_cast<uint64_t*>(base + 0x2F0) = 0;
    *reinterpret_cast<uint64_t*>(base + 0x2E0) = 0;
    // 0xbc8f673  mov qword ptr [rbp+0x300],0xF
    *reinterpret_cast<uint64_t*>(base + 0x300) = 0xF;
    // 0xbc8f67e  mov qword ptr [rbp+0x308],0
    *reinterpret_cast<uint64_t*>(base + 0x308) = 0;
    // 0xbc8f689  mov edx,0x1A
    rdx = 0x1A;
    // 0xbc8f68e  call 0x9D6D0
    rax = reinterpret_cast<uint64_t>(sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint64_t>(r9)));
    // 0xbc8f693  nop
    // 0xbc8f694  mov rax,0xEE7C669FCB4BF335
    rax = 0xEE7C669FCB4BF335ULL;
    // 0xbc8f69e  mov [rbp+0x2E0],rax
    *reinterpret_cast<uint64_t*>(base + 0x2E0) = rax;
    // 0xbc8f6a5  movaps [rbp-0x40],xmm6
    // 0xbc8f6a9  movaps [rbp+0x40],xmm6
    *reinterpret_cast<uint64_t*>(base - 0x40) = 0;
    *reinterpret_cast<uint64_t*>(base + 0x40) = 0;
    // 0xbc8f6ad  lock inc dword ptr [rbx+8]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rbx + 8);
        _InterlockedIncrement(p);
    }
    // 0xbc8f6b1  mov [rbp+0x40],r13
    *reinterpret_cast<uint64_t*>(base + 0x40) = r13;
    // 0xbc8f6b5  mov [rbp+0x48],rbx
    *reinterpret_cast<uint64_t*>(base + 0x48) = rbx;
    // 0xbc8f6b9  mov rax,[rbp+0x3E0]
    rax = *reinterpret_cast<uint64_t*>(base + 0x3E0);
    // 0xbc8f6c0  cmp qword ptr [rbp+0x3E8],0x10
    // 0xbc8f6c8  jb short 0xBC8F6D3
    if (*reinterpret_cast<uint64_t*>(base + 0x3E8) < 0x10) {
        goto loc_bc8f6d3;
    }
    // 0xbc8f6ca  mov rcx,[rbp+0x3D0]
    rcx = *reinterpret_cast<uint64_t*>(base + 0x3D0);
    // 0xbc8f6d1  jmp short 0xBC8F6DA
    goto loc_bc8f6da;
loc_bc8f6d3:
    // 0xbc8f6d3  lea rcx,[rbp+0x3D0]
    rcx = reinterpret_cast<uint64_t>(base + 0x3D0);
loc_bc8f6da:
    // 0xbc8f6da  mov [rbp+0x10],rcx
    *reinterpret_cast<uint64_t*>(base + 0x10) = rcx;
    // 0xbc8f6de  mov [rbp+0x18],rax
    *reinterpret_cast<uint64_t*>(base + 0x18) = rax;
    // 0xbc8f6e2  lea rcx,[rbp+0x390]
    rcx = reinterpret_cast<uint64_t>(base + 0x390);
    // 0xbc8f6e9  lea rdx,[rbp+0x10]
    rdx = reinterpret_cast<uint64_t>(base + 0x10);
    // 0xbc8f6ed  call 0x568AD40
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc8f6f2  nop
    // 0xbc8f6f3  movups xmm0,[rbp+0x390]
    // 0xbc8f6fa  movups xmm1,[rbp+0x3A0]
    // 0xbc8f701  movaps [rbp+0x60],xmm1
    // 0xbc8f705  movaps [rbp+0x50],xmm0
    {
        *reinterpret_cast<uint64_t*>(base + 0x60) = *reinterpret_cast<uint64_t*>(base + 0x3A0);
        *reinterpret_cast<uint64_t*>(base + 0x68) = *reinterpret_cast<uint64_t*>(base + 0x3A8);
        *reinterpret_cast<uint64_t*>(base + 0x50) = *reinterpret_cast<uint64_t*>(base + 0x390);
        *reinterpret_cast<uint64_t*>(base + 0x58) = *reinterpret_cast<uint64_t*>(base + 0x398);
    }
    // 0xbc8f709  mov qword ptr [rbp+0x3A0],0
    *reinterpret_cast<uint64_t*>(base + 0x3A0) = 0;
    // 0xbc8f714  mov qword ptr [rbp+0x3A8],0xF
    *reinterpret_cast<uint64_t*>(base + 0x3A8) = 0xF;
    // 0xbc8f71f  mov byte ptr [rbp+0x390],0
    *reinterpret_cast<uint8_t*>(base + 0x390) = 0;
    // 0xbc8f726  mov [rbp+0x70],r13
    *reinterpret_cast<uint64_t*>(base + 0x70) = r13;
    // 0xbc8f72a  mov [rbp+0x78],rbx
    *reinterpret_cast<uint64_t*>(base + 0x78) = rbx;
    // 0xbc8f72e  xorps xmm0,xmm0
    // 0xbc8f731  movaps [rbp+0x40],xmm0
    *reinterpret_cast<uint64_t*>(base + 0x40) = 0;
    // 0xbc8f735  mov qword ptr [rbp+0xB8],0
    *reinterpret_cast<uint64_t*>(base + 0xB8) = 0;
    // 0xbc8f740  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    // 0xbc8f747  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc8f74a  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8f74e  mov edx,0x138
    rdx = 0x138;
    // 0xbc8f753  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uint64_t(*)(void*, std::uint64_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    // 0xbc8f759  nop
    // 0xbc8f75a  mov rdi,rax
    rdi = rax;
    // 0xbc8f75d  test rax,rax
    // 0xbc8f760  je 0xBC93748
    if (rax == 0) {
        return;
    }
    // 0xbc8f766  lea rax,[0xF44B370]
    rax = native::imageBase() + 0xF44B370;
    // 0xbc8f76d  mov [rdi],rax
    *reinterpret_cast<uint64_t*>(rdi) = rax;
    // 0xbc8f770  mov dword ptr [rdi+8],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 8) = 0x3F800000;
    // 0xbc8f777  xorps xmm7,xmm7
    // 0xbc8f77a  movups [rdi+0xC],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0xC) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x14) = 0;
    // 0xbc8f77e  mov dword ptr [rdi+0x1C],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x1C) = 0x3F800000;
    // 0xbc8f785  movups [rdi+0x20],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x20) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x28) = 0;
    // 0xbc8f789  mov dword ptr [rdi+0x30],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x30) = 0x3F800000;
    // 0xbc8f790  movups [rdi+0x34],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x34) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x3C) = 0;
    // 0xbc8f794  movsd xmm6,[0xEFD3400]
    // 0xbc8f79c  movsd [rdi+0x44],xmm6
    *reinterpret_cast<double*>(rdi + 0x44) = *reinterpret_cast<double*>(native::imageBase() + 0xEFD3400);
    // 0xbc8f7a1  movups [rdi+0x4C],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x4C) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x54) = 0;
    // 0xbc8f7a5  mov dword ptr [rdi+0x5C],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x5C) = 0x3F800000;
    // 0xbc8f7ac  movups [rdi+0x60],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x60) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x68) = 0;
    // 0xbc8f7b0  mov dword ptr [rdi+0x70],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x70) = 0x3F800000;
    // 0xbc8f7b7  movups [rdi+0x74],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x74) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x7C) = 0;
    // 0xbc8f7bb  mov dword ptr [rdi+0x84],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x84) = 0x3F800000;
    // 0xbc8f7c5  movups [rdi+0x88],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x88) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x90) = 0;
    // 0xbc8f7cc  mov rax,0x3F80000000000001
    rax = 0x3F80000000000001ULL;
    // 0xbc8f7d6  mov [rdi+0x98],rax
    *reinterpret_cast<uint64_t*>(rdi + 0x98) = rax;
    // 0xbc8f7dd  movups [rdi+0xA0],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0xA0) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xA8) = 0;
    // 0xbc8f7e4  mov dword ptr [rdi+0xB0],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0xB0) = 0x3F800000;
    // 0xbc8f7ee  movups [rdi+0xB4],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0xB4) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xBC) = 0;
    // 0xbc8f7f5  mov dword ptr [rdi+0xC4],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0xC4) = 0x3F800000;
    // 0xbc8f7ff  movups [rdi+0xC8],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0xC8) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xD0) = 0;
    // 0xbc8f806  movsd [rdi+0xD8],xmm6
    *reinterpret_cast<double*>(rdi + 0xD8) = *reinterpret_cast<double*>(native::imageBase() + 0xEFD3400);
    // 0xbc8f80e  movups [rdi+0xE0],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0xE0) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xE8) = 0;
    // 0xbc8f815  mov dword ptr [rdi+0xF0],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0xF0) = 0x3F800000;
    // 0xbc8f81f  movups [rdi+0xF4],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0xF4) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xFC) = 0;
    // 0xbc8f826  mov dword ptr [rdi+0x104],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x104) = 0x3F800000;
    // 0xbc8f830  movups [rdi+0x108],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x108) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x110) = 0;
    // 0xbc8f837  mov dword ptr [rdi+0x118],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x118) = 0x3F800000;
    // 0xbc8f841  movaps xmm0,[rbp-0x40]
    // 0xbc8f845  movups [rdi+0x11C],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x11C) = *reinterpret_cast<uint64_t*>(base - 0x40);
    *reinterpret_cast<uint64_t*>(rdi + 0x124) = *reinterpret_cast<uint64_t*>(base - 0x38);
    // 0xbc8f84c  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<uint64_t*>(base + 0x3F0);
    // 0xbc8f853  mov [rdi+0x130],rax
    *reinterpret_cast<uint64_t*>(rdi + 0x130) = rax;
    // 0xbc8f85a  mov [rbp+0xB8],rdi
    *reinterpret_cast<uint64_t*>(base + 0xB8) = rdi;
    // 0xbc8f861  lea rcx,[rbp+0x320]
    rcx = reinterpret_cast<uint64_t>(base + 0x320);
    // 0xbc8f868  lea r14,[rbp+0x3D0]
    r14 = reinterpret_cast<uint64_t>(base + 0x3D0);
    // 0xbc8f86f  mov rdx,r14
    rdx = r14;
    // 0xbc8f872  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc8f877  nop
    // 0xbc8f878  mov r11,[rbp+0x4E0]
    r11 = *reinterpret_cast<uint64_t*>(base + 0x4E0);
    // 0xbc8f87f  lea rcx,[rbp+0x70]
    rcx = reinterpret_cast<uint64_t>(base + 0x70);
    // 0xbc8f883  mov rax,[rbp+0x320]
    rax = *reinterpret_cast<uint64_t*>(base + 0x320);
    // 0xbc8f88a  mov rdx,[rbp+0x328]
    rdx = *reinterpret_cast<uint64_t*>(base + 0x328);
    // 0xbc8f891  mov r8,[rbp+0x330]
    r8 = *reinterpret_cast<uint64_t*>(base + 0x330);
    // 0xbc8f898  mov byte ptr [rbp+0x328],0
    *reinterpret_cast<uint8_t*>(base + 0x328) = 0;
    // 0xbc8f89f  mov qword ptr [rbp+0x378],0
    *reinterpret_cast<uint64_t*>(base + 0x378) = 0;
    // 0xbc8f8aa  mov [rbp+0x358],rdx
    *reinterpret_cast<uint64_t*>(base + 0x358) = rdx;
    // 0xbc8f8b1  mov [rbp+0x360],r8
    *reinterpret_cast<uint64_t*>(base + 0x360) = r8;
    // 0xbc8f8b8  mov [rbp+0x350],rax
    *reinterpret_cast<uint64_t*>(base + 0x350) = rax;
    // 0xbc8f8bf  movups xmm0,[r11]
    // 0xbc8f8c3  movups xmm1,[r11+0x10]
    // 0xbc8f8c8  movups [rbp+0x280],xmm0
    // 0xbc8f8cf  movups [rbp+0x290],xmm1
    {
        *reinterpret_cast<uint64_t*>(base + 0x280) = *reinterpret_cast<uint64_t*>(r11);
        *reinterpret_cast<uint64_t*>(base + 0x288) = *reinterpret_cast<uint64_t*>(r11 + 8);
        *reinterpret_cast<uint64_t*>(base + 0x290) = *reinterpret_cast<uint64_t*>(r11 + 0x10);
        *reinterpret_cast<uint64_t*>(base + 0x298) = *reinterpret_cast<uint64_t*>(r11 + 0x18);
    }
    // 0xbc8f8d6  mov r9,[r11+0x20]
    r9 = *reinterpret_cast<uint64_t*>(r11 + 0x20);
    // 0xbc8f8da  mov [rbp+0x2A0],r9
    *reinterpret_cast<uint64_t*>(base + 0x2A0) = r9;
    // 0xbc8f8e1  mov qword ptr [rbp+0x368],0
    *reinterpret_cast<uint64_t*>(base + 0x368) = 0;
    // 0xbc8f8ec  mov qword ptr [rbp+0x370],0xF
    *reinterpret_cast<uint64_t*>(base + 0x370) = 0xF;
    // 0xbc8f8f7  mov byte ptr [rbp+0x358],0
    *reinterpret_cast<uint8_t*>(base + 0x358) = 0;
    // 0xbc8f8fe  mov r9,[rbp+0x3C0]
    r9 = *reinterpret_cast<uint64_t*>(base + 0x3C0);
    // 0xbc8f905  mov [rbp+0x2A8],r9
    *reinterpret_cast<uint64_t*>(base + 0x2A8) = r9;
    // 0xbc8f90c  mov r9,[rbp+0x2D0]
    r9 = *reinterpret_cast<uint64_t*>(base + 0x2D0);
    // 0xbc8f913  mov [rbp+0x2B0],r9
    *reinterpret_cast<uint64_t*>(base + 0x2B0) = r9;
    // 0xbc8f91a  mov qword ptr [rbp+0x278],0
    *reinterpret_cast<uint64_t*>(base + 0x278) = 0;
    // 0xbc8f925  mov [rbp+0x258],dl
    *reinterpret_cast<uint8_t*>(base + 0x258) = static_cast<uint8_t>(rdx);
    // 0xbc8f92b  mov [rbp+0x260],r8
    *reinterpret_cast<uint64_t*>(base + 0x260) = r8;
    // 0xbc8f932  mov rdx,[rbp+0x359]
    rdx = *reinterpret_cast<uint64_t*>(base + 0x359);
    // 0xbc8f939  mov [rbp+0x259],rdx
    *reinterpret_cast<uint64_t*>(base + 0x259) = rdx;
    // 0xbc8f940  movups xmm0,[rbp+0x338]
    // 0xbc8f947  mov qword ptr [rbp+0x338],0
    // 0xbc8f952  mov qword ptr [rbp+0x340],0xF
    // 0xbc8f95d  movups [rbp+0x268],xmm0
    {
        *reinterpret_cast<uint64_t*>(base + 0x268) = *reinterpret_cast<uint64_t*>(base + 0x338);
        *reinterpret_cast<uint64_t*>(base + 0x270) = *reinterpret_cast<uint64_t*>(base + 0x340);
        *reinterpret_cast<uint64_t*>(base + 0x338) = 0;
        *reinterpret_cast<uint64_t*>(base + 0x340) = 0xF;
    }
    // 0xbc8f964  mov [rbp+0x250],rax
    *reinterpret_cast<uint64_t*>(base + 0x250) = rax;
    // 0xbc8f96b  movaps xmm0,[rbp+0x50]
    // 0xbc8f96f  movaps xmm1,[rbp+0x60]
    // 0xbc8f973  movaps [rbp+0x120],xmm1
    // 0xbc8f97a  movaps [rbp+0x110],xmm0
    {
        *reinterpret_cast<uint64_t*>(base + 0x120) = *reinterpret_cast<uint64_t*>(base + 0x60);
        *reinterpret_cast<uint64_t*>(base + 0x128) = *reinterpret_cast<uint64_t*>(base + 0x68);
        *reinterpret_cast<uint64_t*>(base + 0x110) = *reinterpret_cast<uint64_t*>(base + 0x50);
        *reinterpret_cast<uint64_t*>(base + 0x118) = *reinterpret_cast<uint64_t*>(base + 0x58);
    }
    // 0xbc8f981  mov qword ptr [rbp+0x60],0
    *reinterpret_cast<uint64_t*>(base + 0x60) = 0;
    // 0xbc8f989  mov qword ptr [rbp+0x68],0xF
    *reinterpret_cast<uint64_t*>(base + 0x68) = 0xF;
    // 0xbc8f991  mov byte ptr [rbp+0x50],0
    *reinterpret_cast<uint8_t*>(base + 0x50) = 0;
    // 0xbc8f995  mov [rbp+0x130],r13
    *reinterpret_cast<uint64_t*>(base + 0x130) = r13;
    // 0xbc8f99c  mov [rbp+0x138],rbx
    *reinterpret_cast<uint64_t*>(base + 0x138) = rbx;
    // 0xbc8f9a3  movups [rcx],xmm7
    *reinterpret_cast<uint64_t*>(rcx) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 8) = 0;
    // 0xbc8f9a6  mov [rbp+0x178],rdi
    *reinterpret_cast<uint64_t*>(base + 0x178) = rdi;
    // 0xbc8f9ad  mov qword ptr [rbp+0xB8],0
    *reinterpret_cast<uint64_t*>(base + 0xB8) = 0;
    // 0xbc8f9b8  mov qword ptr [rbp+0x1A8],0
    *reinterpret_cast<uint64_t*>(base + 0x1A8) = 0;
    // 0xbc8f9c3  movzx ecx,byte ptr [rbp+0x258]
    rcx = *reinterpret_cast<uint8_t*>(base + 0x258);
    // 0xbc8f9ca  mov rdx,[rbp+0x259]
    rdx = *reinterpret_cast<uint64_t*>(base + 0x259);
    // 0xbc8f9d1  mov r8d,[rbp+0x261]
    r8 = *reinterpret_cast<uint32_t*>(base + 0x261);
    // 0xbc8f9d8  movzx r9d,word ptr [rbp+0x265]
    r9 = *reinterpret_cast<uint16_t*>(base + 0x265);
    // 0xbc8f9e0  movzx r10d,byte ptr [rbp+0x267]
    r10 = *reinterpret_cast<uint8_t*>(base + 0x267);
    // 0xbc8f9e8  movups xmm0,[rbp+0x268]
    // 0xbc8f9ef  movups xmm1,[rbp+0x2A8]
    // 0xbc8f9f6  mov [rbp+0x188],cl
    *reinterpret_cast<uint8_t*>(base + 0x188) = static_cast<uint8_t>(rcx);
    // 0xbc8f9fc  mov [rbp+0x189],rdx
    *reinterpret_cast<uint64_t*>(base + 0x189) = rdx;
    // 0xbc8fa03  mov [rbp+0x191],r8d
    *reinterpret_cast<uint32_t*>(base + 0x191) = static_cast<uint32_t>(r8);
    // 0xbc8fa0a  mov [rbp+0x195],r9w
    *reinterpret_cast<uint16_t*>(base + 0x195) = static_cast<uint16_t>(r9);
    // 0xbc8fa12  mov [rbp+0x197],r10b
    *reinterpret_cast<uint8_t*>(base + 0x197) = static_cast<uint8_t>(r10);
    // 0xbc8fa19  movups [rbp+0x198],xmm0
    *reinterpret_cast<uint64_t*>(base + 0x198) = *reinterpret_cast<uint64_t*>(base + 0x268);
    *reinterpret_cast<uint64_t*>(base + 0x1A0) = *reinterpret_cast<uint64_t*>(base + 0x270);
    // 0xbc8fa20  mov qword ptr [rbp+0x268],0
    *reinterpret_cast<uint64_t*>(base + 0x268) = 0;
    // 0xbc8fa2b  mov qword ptr [rbp+0x270],0xF
    *reinterpret_cast<uint64_t*>(base + 0x270) = 0xF;
    // 0xbc8fa36  mov byte ptr [rbp+0x258],0
    *reinterpret_cast<uint8_t*>(base + 0x258) = 0;
    // 0xbc8fa3d  mov [rbp+0x180],rax
    *reinterpret_cast<uint64_t*>(base + 0x180) = rax;
    // 0xbc8fa44  movups xmm0,[r11]
    // 0xbc8fa48  movups xmm2,[r11+0x10]
    // 0xbc8fa4d  movaps [rbp+0x1B0],xmm0
    // 0xbc8fa54  movaps [rbp+0x1C0],xmm2
    {
        *reinterpret_cast<uint64_t*>(base + 0x1B0) = *reinterpret_cast<uint64_t*>(r11);
        *reinterpret_cast<uint64_t*>(base + 0x1B8) = *reinterpret_cast<uint64_t*>(r11 + 8);
        *reinterpret_cast<uint64_t*>(base + 0x1C0) = *reinterpret_cast<uint64_t*>(r11 + 0x10);
        *reinterpret_cast<uint64_t*>(base + 0x1C8) = *reinterpret_cast<uint64_t*>(r11 + 0x18);
    }
    // 0xbc8fa5b  mov rax,[r11+0x20]
    rax = *reinterpret_cast<uint64_t*>(r11 + 0x20);
    // 0xbc8fa5f  mov [rbp+0x1D0],rax
    *reinterpret_cast<uint64_t*>(base + 0x1D0) = rax;
    // 0xbc8fa66  movups [rbp+0x1D8],xmm1
    *reinterpret_cast<uint64_t*>(base + 0x1D8) = *reinterpret_cast<uint64_t*>(base + 0x290);
    *reinterpret_cast<uint64_t*>(base + 0x1E0) = *reinterpret_cast<uint64_t*>(base + 0x298);
    // 0xbc8fa6d  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    // 0xbc8fa74  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc8fa77  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8fa7b  mov edx,0xB8
    rdx = 0xB8;
    // 0xbc8fa80  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uint64_t(*)(void*, std::uint64_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    // 0xbc8fa86  nop
    // 0xbc8fa87  mov rsi,rax
    rsi = rax;
    // 0xbc8fa8a  test rax,rax
    // 0xbc8fa8d  je 0xBC93758
    if (rax == 0) {
        return;
    }

    // 0xbc8fa93  lea r9,[rbp+0x130]
    r9 = reinterpret_cast<uint64_t>(base + 0x130);
    // 0xbc8fa9a  lea rdx,[rbp+0x140]
    rdx = reinterpret_cast<uint64_t>(base + 0x140);
    // 0xbc8faa1  mov rax,0x100000001
    rax = 0x100000001ULL;
    // 0xbc8faab  mov [rsi+8],rax
    *reinterpret_cast<uint64_t*>(rsi + 8) = rax;
    // 0xbc8faaf  lea rax,[0xEFD1930]
    rax = native::imageBase() + 0xEFD1930;
    // 0xbc8fab6  mov [rsi],rax
    *reinterpret_cast<uint64_t*>(rsi) = rax;
    // 0xbc8fab9  mov [rbp+0x318],rsi
    *reinterpret_cast<uint64_t*>(base + 0x318) = rsi;
    // 0xbc8fac0  add rsi,0x10
    rsi = rsi + 0x10;
    // 0xbc8fac4  mov rax,[rbp+0x120]
    rax = *reinterpret_cast<uint64_t*>(base + 0x120);
    // 0xbc8facb  cmp qword ptr [rbp+0x128],0x10
    // 0xbc8fad3  jb short 0xBC8FADC
    if (*reinterpret_cast<uint64_t*>(base + 0x128) >= 0x10) {
        // 0xbc8fad5  mov r15,[rbp+0x110]
        r15 = *reinterpret_cast<uint64_t*>(base + 0x110);
    }
    // 0xbc8fadc:
    // 0xbc8fadc  mov [rbp+0x240],r15
    *reinterpret_cast<uint64_t*>(base + 0x240) = r15;
    // 0xbc8fae3  mov [rbp+0x248],rax
    *reinterpret_cast<uint64_t*>(base + 0x248) = rax;
    // 0xbc8faea  lea r8,[rbp+0x240]
    r8 = reinterpret_cast<uint64_t>(base + 0x240);
    // 0xbc8faf1  mov rcx,rsi
    rcx = rsi;
    // 0xbc8faf4  call 0xBC964D0
    rax = reinterpret_cast<uint64_t>(sub_bc964d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)));
    // 0xbc8faf9  nop
    // 0xbc8fafa  lea rcx,[r12+8]
    rcx = r12 + 8;
    // 0xbc8faff  mov [rbp+0x20],rsi
    *reinterpret_cast<uint64_t*>(base + 0x20) = rsi;
    // 0xbc8fb03  mov rax,[rbp+0x318]
    rax = *reinterpret_cast<uint64_t*>(base + 0x318);
    // 0xbc8fb0a  mov [rbp+0x28],rax
    *reinterpret_cast<uint64_t*>(base + 0x28) = rax;
    // 0xbc8fb0e  mov rdx,[r12+0x10]
    rdx = *reinterpret_cast<uint64_t*>(r12 + 0x10);
    // 0xbc8fb13  cmp rdx,[r12+0x18]
    // 0xbc8fb18  mov [rbp+0x2D8],rcx
    *reinterpret_cast<uint64_t*>(base + 0x2D8) = rcx;
    // 0xbc8fb1f  je 0xBC8FBA7
    if (rdx == *reinterpret_cast<uint64_t*>(r12 + 0x18)) {
        goto loc_bc8fba7;
    }
    // 0xbc8fb25  mov [rdx],rsi
    *reinterpret_cast<uint64_t*>(rdx) = rsi;
    // 0xbc8fb28  mov [rdx+8],rax
    *reinterpret_cast<uint64_t*>(rdx + 8) = rax;
    // 0xbc8fb2c  add qword ptr [r12+0x10],0x10
    *reinterpret_cast<uint64_t*>(r12 + 0x10) += 0x10;
    // 0xbc8fb32  loc
loc_bc8fb32:
    // 0xbc8fb32  lea rdx,[rbp+0x1D8]
    rdx = reinterpret_cast<uint64_t>(base + 0x1D8);
    // 0xbc8fb39  mov byte ptr [r12+0x60],1
    *reinterpret_cast<uint8_t*>(r12 + 0x60) = 1;
    // 0xbc8fb3f  mov rax,[r12+0x10]
    rax = *reinterpret_cast<uint64_t*>(r12 + 0x10);
    // 0xbc8fb44  mov rax,[rax-0x10]
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);
    // 0xbc8fb48  mov [r12+0x58],rax
    *reinterpret_cast<uint64_t*>(r12 + 0x58) = rax;
    // 0xbc8fb4d  mov rcx,r12
    rcx = r12;
    // 0xbc8fb50  call 0x56939C0
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc8fb55  nop
    // 0xbc8fb56  lea rdx,[rbp+0x1B0]
    rdx = reinterpret_cast<uint64_t>(base + 0x1B0);
    // 0xbc8fb5d  mov rcx,[rbp+0x400]
    rcx = *reinterpret_cast<uint64_t*>(base + 0x400);
    // 0xbc8fb64  call 0x5693A80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc8fb69  nop
    // 0xbc8fb6a  lea rcx,[rbp+0x180]
    rcx = reinterpret_cast<uint64_t>(base + 0x180);
    // 0xbc8fb71  mov rax,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(base + 0x400);
    // 0xbc8fb78  mov rbx,[rax+0x58]
    rbx = *reinterpret_cast<uint64_t*>(rax + 0x58);
    // 0xbc8fb7c  lea rax,[rbx+8]
    rax = rbx + 8;
    // 0xbc8fb80  mov [rbp+0x30],rcx
    *reinterpret_cast<uint64_t*>(base + 0x30) = rcx;
    // 0xbc8fb84  cmp rax,rcx
    // 0xbc8fb87  je 0xBC8FC38
    if (rax == rcx) {
        goto loc_bc8fc38;
    }
    // 0xbc8fb8d  mov rsi,[rbp+0x198]
    rsi = *reinterpret_cast<uint64_t*>(base + 0x198);
    // 0xbc8fb94  cmp qword ptr [rbp+0x1A0],0x10
    // 0xbc8fb9c  jb short 0xBC8FBF6
    if (*reinterpret_cast<uint64_t*>(base + 0x1A0) >= 0x10) {
        // 0xbc8fb9e  mov r9,[rbp+0x188]
        r9 = *reinterpret_cast<uint64_t*>(base + 0x188);
        goto loc_bc8fbfd;
    }
    // 0xbc8fba5  jmp short 0xBC8FBFD
    goto loc_bc8fbfd;
loc_bc8fba7:
    // 0xbc8fba7  lea r8,[rbp+0x20]
    r8 = reinterpret_cast<uint64_t>(base + 0x20);
    // 0xbc8fbab  call 0x7A7870
    sub_7a7870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbc8fbb0  nop
    // 0xbc8fbb1  mov rsi,[rbp+0x28]
    rsi = *reinterpret_cast<uint64_t*>(base + 0x28);
    // 0xbc8fbb5  test rsi,rsi
    // 0xbc8fbb8  je 0xBC8FB32
    if (rsi == 0) {
        goto loc_bc8fb32;
    }
    // 0xbc8fbbe  lock dec dword ptr [rsi+8]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rsi + 8);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8fb32;
    }
    // 0xbc8fbc8  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    // 0xbc8fbcb  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbc8fbce  mov rcx,rsi
    rcx = rsi;
    // 0xbc8fbd1  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0xbc8fbd7  lock dec dword ptr [rsi+0xC]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rsi + 0xC);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8fb32;
    }
    // 0xbc8fbe1  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    // 0xbc8fbe4  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8fbe8  mov rcx,rsi
    rcx = rsi;
    // 0xbc8fbeb  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0xbc8fbf1  jmp 0xBC8FB32
    goto loc_bc8fb32;
loc_bc8fbf6:
    // 0xbc8fbf6  lea r9,[rbp+0x188]
    r9 = reinterpret_cast<uint64_t>(base + 0x188);
loc_bc8fbfd:
    // 0xbc8fbfd  lea rdi,[rbx+0x10]
    rdi = rbx + 0x10;
    // 0xbc8fc01  mov rax,[rbx+0x28]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x28);
    // 0xbc8fc05  cmp rsi,rax
    // 0xbc8fc08  jbe short 0xBC8FC18
    if (rsi > rax) {
        // 0xbc8fc0a  mov rcx,rdi
        rcx = rdi;
        // 0xbc8fc0d  mov rdx,rsi
        rdx = rsi;
        // 0xbc8fc10  call 0x9D6D0
        rax = reinterpret_cast<uint64_t>(sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9));
        // 0xbc8fc15  nop
        // 0xbc8fc16  jmp short 0xBC8FC38
        goto loc_bc8fc38;
    }
loc_bc8fc18:
    // 0xbc8fc18  cmp rax,0x10
    // 0xbc8fc1c  jb short 0xBC8FC22
    if (rax >= 0x10) {
        // 0xbc8fc1e  mov rdi,[rbx+0x10]
        rdi = *reinterpret_cast<uint64_t*>(rbx + 0x10);
    }
loc_bc8fc22:
    // 0xbc8fc22  mov [rbx+0x20],rsi
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = rsi;
    // 0xbc8fc26  mov rcx,rdi
    rcx = rdi;
    // 0xbc8fc29  mov rdx,r9
    rdx = r9;
    // 0xbc8fc2c  mov r8,rsi
    r8 = rsi;
    // 0xbc8fc2f  call 0xEEC6DE0
    rax = reinterpret_cast<uint64_t>(sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8));
    // 0xbc8fc34  mov byte ptr [rdi+rsi],0
    *reinterpret_cast<uint8_t*>(rdi + rsi) = 0;
loc_bc8fc38:
    // 0xbc8fc38  mov rax,[rbp+0x180]
    rax = *reinterpret_cast<uint64_t*>(base + 0x180);
    // 0xbc8fc3f  mov [rbx+8],rax
    *reinterpret_cast<uint64_t*>(rbx + 8) = rax;
    // 0xbc8fc43  mov qword ptr [rbx+0x30],0
    *reinterpret_cast<uint64_t*>(rbx + 0x30) = 0;
    // 0xbc8fc4b  mov rax,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(base + 0x400);
    // 0xbc8fc52  mov qword ptr [rax+0x58],0
    *reinterpret_cast<uint64_t*>(rax + 0x58) = 0;
    // 0xbc8fc5a  lea rcx,[rbp+0x110]
    rcx = reinterpret_cast<uint64_t>(base + 0x110);
    // 0xbc8fc61  call 0xBC962C0
    rax = reinterpret_cast<uint64_t>(sub_bc962c0(reinterpret_cast<void*>(rcx)));
    // 0xbc8fc66  mov rax,[rbp+0x270]
    // 0xbc8fc6d  cmp rax,0x10
    // 0xbc8fc71  jb short 0xBC8FCAB
    if (*reinterpret_cast<uint64_t*>(base + 0x270) >= 0x10) {
        // 0xbc8fc73  mov rcx,[rbp+0x258]
        rcx = *reinterpret_cast<uint64_t*>(base + 0x258);
        // 0xbc8fc7a  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbc8fc7e  cmp rdx,0x1000
        // 0xbc8fc85  jb short 0xBC8FCA6
        if (rdx >= 0x1000) {
            // 0xbc8fc87  mov r8,[rcx-8]
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            // 0xbc8fc8b  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0xbc8fc8f  sub rcx,r8
            rcx -= r8;
            // 0xbc8fc92  cmp rcx,0x20
            // 0xbc8fc96  jae 0xBC93980
            if (rcx >= 0x20) {
                return;
            }
            // 0xbc8fc9c  add rax,0x28
            rax += 0x28;
            // 0xbc8fca0  mov rdx,rax
            rdx = rax;
            // 0xbc8fca3  mov rcx,r8
            rcx = r8;
        }
    loc_bc8fca6:
        // 0xbc8fca6  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
loc_bc8fcab:
    // 0xbc8fcab  mov rax,[rbp+0x370]
    // 0xbc8fcb2  cmp rax,0x10
    // 0xbc8fcb6  jb short 0xBC8FCF0
    if (*reinterpret_cast<uint64_t*>(base + 0x370) >= 0x10) {
        // 0xbc8fcb8  mov rcx,[rbp+0x358]
        rcx = *reinterpret_cast<uint64_t*>(base + 0x358);
        // 0xbc8fcbf  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbc8fcc3  cmp rdx,0x1000
        // 0xbc8fcca  jb short 0xBC8FCEB
        if (rdx >= 0x1000) {
            // 0xbc8fccc  mov r8,[rcx-8]
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            // 0xbc8fcd0  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0xbc8fcd4  sub rcx,r8
            rcx -= r8;
            // 0xbc8fcd7  cmp rcx,0x20
            // 0xbc8fcdb  jae 0xBC93980
            if (rcx >= 0x20) {
                return;
            }
            // 0xbc8fce1  add rax,0x28
            rax += 0x28;
            // 0xbc8fce5  mov rdx,rax
            rdx = rax;
            // 0xbc8fce8  mov rcx,r8
            rcx = r8;
        }
    loc_bc8fceb:
        // 0xbc8fceb  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
loc_bc8fcf0:
    // 0xbc8fcf0  mov rax,[rbp+0x340]
    // 0xbc8fcf7  cmp rax,0x10
    // 0xbc8fcfb  jb short 0xBC8FD35
    if (*reinterpret_cast<uint64_t*>(base + 0x340) >= 0x10) {
        // 0xbc8fcfd  mov rcx,[rbp+0x328]
        rcx = *reinterpret_cast<uint64_t*>(base + 0x328);
        // 0xbc8fd04  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbc8fd08  cmp rdx,0x1000
        // 0xbc8fd0f  jb short 0xBC8FD30
        if (rdx >= 0x1000) {
            // 0xbc8fd11  mov r8,[rcx-8]
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            // 0xbc8fd15  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0xbc8fd19  sub rcx,r8
            rcx -= r8;
            // 0xbc8fd1c  cmp rcx,0x20
            // 0xbc8fd20  jae 0xBC93980
            if (rcx >= 0x20) {
                return;
            }
            // 0xbc8fd26  add rax,0x28
            rax += 0x28;
            // 0xbc8fd2a  mov rdx,rax
            rdx = rax;
            // 0xbc8fd2d  mov rcx,r8
            rcx = r8;
        }
    loc_bc8fd30:
        // 0xbc8fd30  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
loc_bc8fd35:
    // 0xbc8fd35  mov rax,[rbp+0x3A8]
    // 0xbc8fd3c  cmp rax,0x10
    // 0xbc8fd40  jb short 0xBC8FD7A
    if (*reinterpret_cast<uint64_t*>(base + 0x3A8) >= 0x10) {
        // 0xbc8fd42  mov rcx,[rbp+0x390]
        rcx = *reinterpret_cast<uint64_t*>(base + 0x390);
        // 0xbc8fd49  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbc8fd4d  cmp rdx,0x1000
        // 0xbc8fd54  jb short 0xBC8FD75
        if (rdx >= 0x1000) {
            // 0xbc8fd56  mov r8,[rcx-8]
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            // 0xbc8fd5a  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0xbc8fd5e  sub rcx,r8
            rcx -= r8;
            // 0xbc8fd61  cmp rcx,0x20
            // 0xbc8fd65  jae 0xBC93980
            if (rcx >= 0x20) {
                return;
            }
            // 0xbc8fd6b  add rax,0x28
            rax += 0x28;
            // 0xbc8fd6f  mov rdx,rax
            rdx = rax;
            // 0xbc8fd72  mov rcx,r8
            rcx = r8;
        }
    loc_bc8fd75:
        // 0xbc8fd75  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
loc_bc8fd7a:
    // 0xbc8fd7a  mov rsi,[rbp+0x48]
    rsi = *reinterpret_cast<uint64_t*>(base + 0x48);
    // 0xbc8fd7e  test rsi,rsi
    // 0xbc8fd81  je short 0xBC8FDAE
    if (rsi == 0) {
        goto loc_bc8fdae;
    }
    // 0xbc8fd83  lock dec dword ptr [rsi+8]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rsi + 8);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8fdae;
    }
    // 0xbc8fd89  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    // 0xbc8fd8c  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbc8fd8f  mov rcx,rsi
    rcx = rsi;
    // 0xbc8fd92  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0xbc8fd98  lock dec dword ptr [rsi+0xC]
    {
        volatile long* p = reinterpret_cast<volatile long*>(rsi + 0xC);
        int32_t old = _InterlockedDecrement(p);
        (void)old;
        if (old != 1) goto loc_bc8fdae;
    }
    // 0xbc8fd9e  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    // 0xbc8fda1  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8fda5  mov rcx,rsi
    rcx = rsi;
    // 0xbc8fda8  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
loc_bc8fdae:
    // 0xbc8fdae  mov rax,[rbp+0x300]
    // 0xbc8fdb5  cmp rax,0x10
    // 0xbc8fdb9  jb short 0xBC8FDF3
    if (*reinterpret_cast<uint64_t*>(base + 0x300) >= 0x10) {
        // 0xbc8fdbb  mov rcx,[rbp+0x2E8]
        rcx = *reinterpret_cast<uint64_t*>(base + 0x2E8);
        // 0xbc8fdc2  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbc8fdc6  cmp rdx,0x1000
        // 0xbc8fdcd  jb short 0xBC8FDEE
        if (rdx >= 0x1000) {
            // 0xbc8fdcf  mov r8,[rcx-8]
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            // 0xbc8fdd3  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0xbc8fdd7  sub rcx,r8
            rcx -= r8;
            // 0xbc8fdda  cmp rcx,0x20
            // 0xbc8fdde  jae 0xBC93980
            if (rcx >= 0x20) {
                return;
            }
            // 0xbc8fde4  add rax,0x28
            rax += 0x28;
            // 0xbc8fde8  mov rdx,rax
            rdx = rax;
            // 0xbc8fdeb  mov rcx,r8
            rcx = r8;
        }
    loc_bc8fdee:
        // 0xbc8fdee  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
loc_bc8fdf3:
    // 0xbc8fdf3  mov rax,[rbp+0x3E8]
    // 0xbc8fdfa  cmp rax,0x10
    // 0xbc8fdfe  jb short 0xBC8FE38
    if (*reinterpret_cast<uint64_t*>(base + 0x3E8) >= 0x10) {
        // 0xbc8fe00  mov rcx,[rbp+0x3D0]
        rcx = *reinterpret_cast<uint64_t*>(base + 0x3D0);
        // 0xbc8fe07  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbc8fe0b  cmp rdx,0x1000
        // 0xbc8fe12  jb short 0xBC8FE33
        if (rdx >= 0x1000) {
            // 0xbc8fe14  mov r8,[rcx-8]
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            // 0xbc8fe18  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0xbc8fe1c  sub rcx,r8
            rcx -= r8;
            // 0xbc8fe1f  cmp rcx,0x20
            // 0xbc8fe23  jae 0xBC93980
            if (rcx >= 0x20) {
                return;
            }
            // 0xbc8fe29  add rax,0x28
            rax += 0x28;
            // 0xbc8fe2d  mov rdx,rax
            rdx = rax;
            // 0xbc8fe30  mov rcx,r8
            rcx = r8;
        }
    loc_bc8fe33:
        // 0xbc8fe33  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
loc_bc8fe38:
    // 0xbc8fe38  xorps xmm0,xmm0
    // 0xbc8fe3b  movaps [rbp+0x3E0],xmm0
    // 0xbc8fe42  movaps [rbp+0x3D0],xmm0
    *reinterpret_cast<uint64_t*>(base + 0x3E0) = 0;
    *reinterpret_cast<uint64_t*>(base + 0x3D0) = 0;
    // 0xbc8fe49  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    // 0xbc8fe50  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc8fe53  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8fe57  mov edx,0x20
    rdx = 0x20;
    // 0xbc8fe5c  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uint64_t(*)(void*, std::uint64_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    // 0xbc8fe62  nop
    // 0xbc8fe63  mov rsi,rax
    rsi = rax;
    // 0xbc8fe66  test rax,rax
    // 0xbc8fe69  je 0xBC93768
    if (rax == 0) {
        return;
    }
    // 0xbc8fe6f  mov [rbp+0x3D0],rsi
    *reinterpret_cast<uint64_t*>(base + 0x3D0) = rsi;
    // 0xbc8fe76  mov qword ptr [rbp+0x3E0],0x14
    *reinterpret_cast<uint64_t*>(base + 0x3E0) = 0x14;
    // 0xbc8fe81  mov qword ptr [rbp+0x3E8],0x1F
    *reinterpret_cast<uint64_t*>(base + 0x3E8) = 0x1F;
    // 0xbc8fe8c  movups xmm0,[0xF598978]
    // 0xbc8fe93  movups [rsi],xmm0
    *reinterpret_cast<uint64_t*>(rsi) = *reinterpret_cast<uint64_t*>(native::imageBase() + 0xF598978);
    *reinterpret_cast<uint64_t*>(rsi + 8) = *reinterpret_cast<uint64_t*>(native::imageBase() + 0xF598978 + 8);
    // 0xbc8fe96  mov dword ptr [rsi+0x10],0x6E61656C
    *reinterpret_cast<uint32_t*>(rsi + 0x10) = 0x6E61656C;
    // 0xbc8fe9d  mov byte ptr [rsi+0x14],0
    *reinterpret_cast<uint8_t*>(rsi + 0x14) = 0;
    // 0xbc8fea1  mov qword ptr [rbp+0x2F0],0
    *reinterpret_cast<uint64_t*>(base + 0x2F0) = 0;
    // 0xbc8feac  mov qword ptr [rbp+0x300],0xF
    *reinterpret_cast<uint64_t*>(base + 0x300) = 0xF;
    // 0xbc8feb7  mov qword ptr [rbp+0x308],0
    *reinterpret_cast<uint64_t*>(base + 0x308) = 0;
    // 0xbc8fec2  mov qword ptr [rbp+0x2F8],0xB
    *reinterpret_cast<uint64_t*>(base + 0x2F8) = 0xB;
    // 0xbc8fecd  mov rax,[0xF5A71DC]
    rax = *reinterpret_cast<uint64_t*>(native::imageBase() + 0xF5A71DC);
    // 0xbc8fed4  mov [rbp+0x2E8],rax
    *reinterpret_cast<uint64_t*>(base + 0x2E8) = rax;
    // 0xbc8fedb  mov eax,[0xF5A71E3]
    rax = native::gameData<uint32_t>(0xF5A71E3);
    // 0xbc8fee1  mov [rbp+0x2EF],eax
    *reinterpret_cast<uint32_t*>(base + 0x2EF) = static_cast<uint32_t>(rax);
    // 0xbc8fee7  mov rax,0x9204C57F39A196B7
    rax = 0x9204C57F39A196B7ULL;
    // 0xbc8fef1  mov [rbp+0x2E0],rax
    *reinterpret_cast<uint64_t*>(base + 0x2E0) = rax;
    // 0xbc8fef8  mov rax,[rbp+0x3E0]
    rax = *reinterpret_cast<uint64_t*>(base + 0x3E0);
    // 0xbc8feff  cmp qword ptr [rbp+0x3E8],0x10
    // 0xbc8ff07  jb short 0xBC8FF10
    if (*reinterpret_cast<uint64_t*>(base + 0x3E8) >= 0x10) {
        // 0xbc8ff09  mov r14,[rbp+0x3D0]
        r14 = *reinterpret_cast<uint64_t*>(base + 0x3D0);
    }
    // 0xbc8ff10:
    // 0xbc8ff10  mov [rbp+0x240],r14
    *reinterpret_cast<uint64_t*>(base + 0x240) = r14;
    // 0xbc8ff17  mov [rbp+0x248],rax
    *reinterpret_cast<uint64_t*>(base + 0x248) = rax;
    // 0xbc8ff1e  lea rcx,[rbp+0x390]
    rcx = reinterpret_cast<uint64_t>(base + 0x390);
    // 0xbc8ff25  lea rdx,[rbp+0x240]
    rdx = reinterpret_cast<uint64_t>(base + 0x240);
    // 0xbc8ff2c  call 0x568AD40
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc8ff31  nop
    // 0xbc8ff32  movups xmm0,[rbp+0x390]
    // 0xbc8ff39  movups xmm1,[rbp+0x3A0]
    // 0xbc8ff40  movaps [rbp+0x60],xmm1
    // 0xbc8ff44  movaps [rbp+0x50],xmm0
    {
        *reinterpret_cast<uint64_t*>(base + 0x60) = *reinterpret_cast<uint64_t*>(base + 0x3A0);
        *reinterpret_cast<uint64_t*>(base + 0x68) = *reinterpret_cast<uint64_t*>(base + 0x3A8);
        *reinterpret_cast<uint64_t*>(base + 0x50) = *reinterpret_cast<uint64_t*>(base + 0x390);
        *reinterpret_cast<uint64_t*>(base + 0x58) = *reinterpret_cast<uint64_t*>(base + 0x398);
    }
    // 0xbc8ff48  mov qword ptr [rbp+0x3A0],0
    *reinterpret_cast<uint64_t*>(base + 0x3A0) = 0;
    // 0xbc8ff53  mov qword ptr [rbp+0x3A8],0xF
    *reinterpret_cast<uint64_t*>(base + 0x3A8) = 0xF;
    // 0xbc8ff5e  mov byte ptr [rbp+0x390],0
    *reinterpret_cast<uint8_t*>(base + 0x390) = 0;
    // 0xbc8ff65  mov qword ptr [rbp+0xB0],0
    *reinterpret_cast<uint64_t*>(base + 0xB0) = 0;
    // 0xbc8ff70  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    // 0xbc8ff77  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc8ff7a  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc8ff7e  mov edx,0x130
    rdx = 0x130;
    // 0xbc8ff83  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uint64_t(*)(void*, std::uint64_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    // 0xbc8ff89  nop
    // 0xbc8ff8a  mov rdi,rax
    rdi = rax;
    // 0xbc8ff8d  test rax,rax
    // 0xbc8ff90  je 0xBC93778
    if (rax == 0) {
        return;
    }
    // 0xbc8ff96  lea rax,[0xF44B3A0]
    rax = native::imageBase() + 0xF44B3A0;
    // 0xbc8ff9d  mov [rdi],rax
    *reinterpret_cast<uint64_t*>(rdi) = rax;
    // 0xbc8ffa0  mov dword ptr [rdi+8],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 8) = 0x3F800000;
    // 0xbc8ffa7  xorps xmm0,xmm0
    // 0xbc8ffaa  movups [rdi+0xC],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0xC) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x14) = 0;
    // 0xbc8ffae  mov dword ptr [rdi+0x1C],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x1C) = 0x3F800000;
    // 0xbc8ffb5  movups [rdi+0x20],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x20) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x28) = 0;
    // 0xbc8ffb9  mov dword ptr [rdi+0x30],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x30) = 0x3F800000;
    // 0xbc8ffc0  movups [rdi+0x34],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x34) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x3C) = 0;
    // 0xbc8ffc4  movsd [rdi+0x44],xmm6
    *reinterpret_cast<double*>(rdi + 0x44) = *reinterpret_cast<double*>(native::imageBase() + 0xEFD3400);
    // 0xbc8ffc9  movups [rdi+0x4C],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x4C) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x54) = 0;
    // 0xbc8ffcd  mov dword ptr [rdi+0x5C],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x5C) = 0x3F800000;
    // 0xbc8ffd4  movups [rdi+0x60],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x60) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x68) = 0;
    // 0xbc8ffd8  mov dword ptr [rdi+0x70],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x70) = 0x3F800000;
    // 0xbc8ffdf  movups [rdi+0x74],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x74) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x7C) = 0;
    // 0xbc8ffe3  mov dword ptr [rdi+0x84],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x84) = 0x3F800000;
    // 0xbc8ffed  movups [rdi+0x88],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x88) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x90) = 0;
    // 0xbc8fff4  mov rax,0x3F80000000000001
    rax = 0x3F80000000000001ULL;
    // 0xbc8fffe  mov [rdi+0x98],rax
    *reinterpret_cast<uint64_t*>(rdi + 0x98) = rax;
    // 0xbc90005  movups [rdi+0xA0],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0xA0) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xA8) = 0;
    // 0xbc9000c  mov dword ptr [rdi+0xB0],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0xB0) = 0x3F800000;
    // 0xbc90016  movups [rdi+0xB4],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0xB4) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xBC) = 0;
    // 0xbc9001d  mov dword ptr [rdi+0xC4],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0xC4) = 0x3F800000;
    // 0xbc90027  movups [rdi+0xC8],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0xC8) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xD0) = 0;
    // 0xbc9002e  movsd [rdi+0xD8],xmm6
    *reinterpret_cast<double*>(rdi + 0xD8) = *reinterpret_cast<double*>(native::imageBase() + 0xEFD3400);
    // 0xbc90036  movups [rdi+0xE0],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0xE0) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xE8) = 0;
    // 0xbc9003d  mov dword ptr [rdi+0xF0],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0xF0) = 0x3F800000;
    // 0xbc90047  movups [rdi+0xF4],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0xF4) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0xFC) = 0;
    // 0xbc9004e  mov dword ptr [rdi+0x104],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x104) = 0x3F800000;
    // 0xbc90058  movups [rdi+0x108],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x108) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x110) = 0;
    // 0xbc9005f  mov dword ptr [rdi+0x118],0x3F800000
    *reinterpret_cast<uint32_t*>(rdi + 0x118) = 0x3F800000;
    // 0xbc90069  movups [rdi+0x11C],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x11C) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x124) = 0;
    // 0xbc90070  mov [rbp+0xB0],rdi
    *reinterpret_cast<uint64_t*>(base + 0xB0) = rdi;
    // 0xbc90077  lea rcx,[rbp+0x320]
    rcx = reinterpret_cast<uint64_t>(base + 0x320);
    // 0xbc9007e  lea rdx,[rbp+0x3D0]
    rdx = reinterpret_cast<uint64_t>(base + 0x3D0);
    // 0xbc90085  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc9008a  nop
    // 0xbc9008b  mov [rbp+0x318],r13
    *reinterpret_cast<uint64_t*>(base + 0x318) = r13;
    // 0xbc90092  mov rax,[rbp+0x320]
    rax = *reinterpret_cast<uint64_t*>(base + 0x320);
    // 0xbc90099  mov rcx,[rbp+0x328]
    rcx = *reinterpret_cast<uint64_t*>(base + 0x328);
    // 0xbc900a0  mov rdx,[rbp+0x330]
    rdx = *reinterpret_cast<uint64_t*>(base + 0x330);
    // 0xbc900a7  mov byte ptr [rbp+0x328],0
    *reinterpret_cast<uint8_t*>(base + 0x328) = 0;
    // 0xbc900ae  mov qword ptr [rbp+0x378],0
    *reinterpret_cast<uint64_t*>(base + 0x378) = 0;
    // 0xbc900b9  mov [rbp+0x358],rcx
    *reinterpret_cast<uint64_t*>(base + 0x358) = rcx;
    // 0xbc900c0  mov [rbp+0x360],rdx
    *reinterpret_cast<uint64_t*>(base + 0x360) = rdx;
    // 0xbc900c7  mov [rbp+0x350],rax
    *reinterpret_cast<uint64_t*>(base + 0x350) = rax;
    // 0xbc900ce  mov r8,[rbp+0x3C0]
    r8 = *reinterpret_cast<uint64_t*>(base + 0x3C0);
    // 0xbc900d5  mov [rbp+0x280],r8
    *reinterpret_cast<uint64_t*>(base + 0x280) = r8;
    // 0xbc900dc  mov r8,[rbp+0x2D0]
    r8 = *reinterpret_cast<uint64_t*>(base + 0x2D0);
    // 0xbc900e3  mov [rbp+0x288],r8
    *reinterpret_cast<uint64_t*>(base + 0x288) = r8;
    // 0xbc900ea  mov qword ptr [rbp+0x368],0
    *reinterpret_cast<uint64_t*>(base + 0x368) = 0;
    // 0xbc900f5  mov qword ptr [rbp+0x370],0xF
    *reinterpret_cast<uint64_t*>(base + 0x370) = 0xF;
    // 0xbc90100  mov byte ptr [rbp+0x358],0
    *reinterpret_cast<uint8_t*>(base + 0x358) = 0;
    // 0xbc90107  mov qword ptr [rbp+0x278],0
    *reinterpret_cast<uint64_t*>(base + 0x278) = 0;
    // 0xbc90112  mov [rbp+0x258],cl
    *reinterpret_cast<uint8_t*>(base + 0x258) = static_cast<uint8_t>(rcx);
    // 0xbc90118  mov [rbp+0x260],rdx
    *reinterpret_cast<uint64_t*>(base + 0x260) = rdx;
    // 0xbc9011f  mov rcx,[rbp+0x359]
    rcx = *reinterpret_cast<uint64_t*>(base + 0x359);
    // 0xbc90126  mov [rbp+0x259],rcx
    *reinterpret_cast<uint64_t*>(base + 0x259) = rcx;
    // 0xbc9012d  movups xmm0,[rbp+0x338]
    // 0xbc90134  mov qword ptr [rbp+0x338],0
    // 0xbc9013f  mov qword ptr [rbp+0x340],0xF
    // 0xbc9014a  movups [rbp+0x268],xmm0
    {
        *reinterpret_cast<uint64_t*>(base + 0x268) = *reinterpret_cast<uint64_t*>(base + 0x338);
        *reinterpret_cast<uint64_t*>(base + 0x270) = *reinterpret_cast<uint64_t*>(base + 0x340);
        *reinterpret_cast<uint64_t*>(base + 0x338) = 0;
        *reinterpret_cast<uint64_t*>(base + 0x340) = 0xF;
    }
    // 0xbc90151  mov [rbp+0x250],rax
    *reinterpret_cast<uint64_t*>(base + 0x250) = rax;
    // 0xbc90158  movaps xmm0,[rbp+0x50]
    // 0xbc9015c  movaps xmm1,[rbp+0x60]
    // 0xbc90160  movaps [rbp+0x120],xmm1
    // 0xbc90167  movaps [rbp+0x110],xmm0
    {
        *reinterpret_cast<uint64_t*>(base + 0x120) = *reinterpret_cast<uint64_t*>(base + 0x60);
        *reinterpret_cast<uint64_t*>(base + 0x128) = *reinterpret_cast<uint64_t*>(base + 0x68);
        *reinterpret_cast<uint64_t*>(base + 0x110) = *reinterpret_cast<uint64_t*>(base + 0x50);
        *reinterpret_cast<uint64_t*>(base + 0x118) = *reinterpret_cast<uint64_t*>(base + 0x58);
    }
    // 0xbc9016e  mov qword ptr [rbp+0x60],0
    *reinterpret_cast<uint64_t*>(base + 0x60) = 0;
    // 0xbc90176  mov qword ptr [rbp+0x68],0xF
    *reinterpret_cast<uint64_t*>(base + 0x68) = 0xF;
    // 0xbc9017e  mov byte ptr [rbp+0x50],0
    *reinterpret_cast<uint8_t*>(base + 0x50) = 0;
    // 0xbc90182  mov [rbp+0x170],rdi
    *reinterpret_cast<uint64_t*>(base + 0x170) = rdi;
    // 0xbc90189  mov qword ptr [rbp+0xB0],0
    *reinterpret_cast<uint64_t*>(base + 0xB0) = 0;
    // 0xbc90194  mov qword ptr [rbp+0x1A0],0
    *reinterpret_cast<uint64_t*>(base + 0x1A0) = 0;
    // 0xbc9019f  movups xmm0,[rbp+0x268]
    // 0xbc901a6  movaps [rbp+0x190],xmm0
    *reinterpret_cast<uint64_t*>(base + 0x190) = *reinterpret_cast<uint64_t*>(base + 0x268);
    *reinterpret_cast<uint64_t*>(base + 0x198) = *reinterpret_cast<uint64_t*>(base + 0x270);
    // 0xbc901ad  movzx ecx,byte ptr [rbp+0x258]
    rcx = *reinterpret_cast<uint8_t*>(base + 0x258);
    // 0xbc901b4  mov [rbp+0x180],cl
    *reinterpret_cast<uint8_t*>(base + 0x180) = static_cast<uint8_t>(rcx);
    // 0xbc901ba  mov rcx,[rbp+0x259]
    rcx = *reinterpret_cast<uint64_t*>(base + 0x259);
    // 0xbc901c1  mov [rbp+0x181],rcx
    *reinterpret_cast<uint64_t*>(base + 0x181) = rcx;
    // 0xbc901c8  mov ecx,[rbp+0x261]
    rcx = *reinterpret_cast<uint32_t*>(base + 0x261);
    // 0xbc901ce  mov [rbp+0x189],ecx
    *reinterpret_cast<uint32_t*>(base + 0x189) = static_cast<uint32_t>(rcx);
    // 0xbc901d4  movzx ecx,word ptr [rbp+0x265]
    rcx = *reinterpret_cast<uint16_t*>(base + 0x265);
    // 0xbc901db  mov [rbp+0x18D],cx
    *reinterpret_cast<uint16_t*>(base + 0x18D) = static_cast<uint16_t>(rcx);
    // 0xbc901e2  movzx ecx,byte ptr [rbp+0x267]
    rcx = *reinterpret_cast<uint8_t*>(base + 0x267);
    // 0xbc901e9  mov [rbp+0x18F],cl
    *reinterpret_cast<uint8_t*>(base + 0x18F) = static_cast<uint8_t>(rcx);
    // 0xbc901ef  mov qword ptr [rbp+0x268],0
    *reinterpret_cast<uint64_t*>(base + 0x268) = 0;
    // 0xbc901fa  mov qword ptr [rbp+0x270],0xF
    *reinterpret_cast<uint64_t*>(base + 0x270) = 0xF;
    // 0xbc90205  mov byte ptr [rbp+0x258],0
    *reinterpret_cast<uint8_t*>(base + 0x258) = 0;
    // 0xbc9020c  mov [rbp+0x178],rax
    *reinterpret_cast<uint64_t*>(base + 0x178) = rax;
    // 0xbc90213  movups xmm0,[rbp+0x280]
    // 0xbc9021a  movups [rbp+0x1A8],xmm0
    *reinterpret_cast<uint64_t*>(base + 0x1A8) = *reinterpret_cast<uint64_t*>(base + 0x280);
    *reinterpret_cast<uint64_t*>(base + 0x1B0) = *reinterpret_cast<uint64_t*>(base + 0x288);
    // 0xbc90221  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    // 0xbc90228  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc9022b  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc9022f  mov edx,0xB0
    rdx = 0xB0;
    // 0xbc90234  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uint64_t(*)(void*, std::uint64_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    // 0xbc9023a  nop
    // 0xbc9023b  mov rsi,rax
    rsi = rax;
    // 0xbc9023e  test rax,rax
    // 0xbc90241  je 0xBC93788
    if (rax == 0) {
        return;
    }
    // 0xbc90247  mov rax,0x100000001
    rax = 0x100000001ULL;
    // 0xbc90251  mov [rsi+8],rax
    *reinterpret_cast<uint64_t*>(rsi + 8) = rax;
    // 0xbc90255  lea rax,[0xF083590]
    rax = native::imageBase() + 0xF083590;
    // 0xbc9025c  mov [rsi],rax
    *reinterpret_cast<uint64_t*>(rsi) = rax;
    // 0xbc9025f  mov rbx,[rbp+0x128]
    rbx = *reinterpret_cast<uint64_t*>(base + 0x128);
    // 0xbc90266  mov r13,[rbp+0x110]
    r13 = *reinterpret_cast<uint64_t*>(base + 0x110);
    // 0xbc9026d  mov r12,[rbp+0x120]
    r12 = *reinterpret_cast<uint64_t*>(base + 0x120);
    // 0xbc90274  movups [rsi+0x28],xmm7
    *reinterpret_cast<uint64_t*>(rsi + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0x30) = 0;
    // 0xbc90278  movups [rsi+0x18],xmm7
    *reinterpret_cast<uint64_t*>(rsi + 0x18) = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0x20) = 0;
    // 0xbc9027c  mov qword ptr [rsi+0x38],0xF
    *reinterpret_cast<uint64_t*>(rsi + 0x38) = 0xF;
    // 0xbc90284  mov qword ptr [rsi+0x40],0
    *reinterpret_cast<uint64_t*>(rsi + 0x40) = 0;
    // 0xbc9028c  lea rax,[0xF25C080]
    rax = native::imageBase() + 0xF25C080;
    // 0xbc90293  mov [rsi+0x10],rax
    *reinterpret_cast<uint64_t*>(rsi + 0x10) = rax;
    // 0xbc90297  lea r15,[rsi+0x48]
    r15 = rsi + 0x48;
    // 0xbc9029b  mov qword ptr [rsi+0x80],0
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = 0;
    // 0xbc902a6  mov rcx,[rbp+0x170]
    rcx = *reinterpret_cast<uint64_t*>(base + 0x170);
    // 0xbc902ad  test rcx,rcx
    // 0xbc902b0  je short 0xBC9030F
    if (rcx == 0) {
        goto loc_bc9030f;
    }
    // 0xbc902b2  lea rax,[rbp+0x138]
    rax = reinterpret_cast<uint64_t>(base + 0x138);
    // 0xbc902b9  cmp rcx,rax
    // 0xbc902bc  je short 0xBC902C7
    if (rcx == rax) {
        goto loc_bc902c7;
    }
    // 0xbc902be  mov [rsi+0x80],rcx
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = rcx;
    // 0xbc902c5  jmp short 0xBC90304
    goto loc_bc90304;
loc_bc902c7:
    // 0xbc902c7  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc902ca  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc902ce  mov rdx,r15
    rdx = r15;
    // 0xbc902d1  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uint64_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc902d7  mov [rsi+0x80],rax
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = rax;
    // 0xbc902de  mov rcx,[rbp+0x170]
    rcx = *reinterpret_cast<uint64_t*>(base + 0x170);
    // 0xbc902e5  test rcx,rcx
    // 0xbc902e8  je short 0xBC9030F
    if (rcx == 0) {
        goto loc_bc9030f;
    }
    // 0xbc902ea  lea rax,[rbp+0x138]
    rax = reinterpret_cast<uint64_t>(base + 0x138);
    // 0xbc902f1  cmp rcx,rax
    // 0xbc902f4  setne dl
    rdx = (rcx != rax) ? 1 : 0;
    // 0xbc902f7  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc902fa  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    // 0xbc902fe  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*, std::uint64_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
loc_bc90304:
    // 0xbc90304  mov qword ptr [rbp+0x170],0
    *reinterpret_cast<uint64_t*>(base + 0x170) = 0;
loc_bc9030f:
    // 0xbc9030f  lea rax,[rsi+0x10]
    rax = rsi + 0x10;
    // 0xbc90313  mov [rbp+0x3B0],rax
    *reinterpret_cast<uint64_t*>(base + 0x3B0) = rax;
    // 0xbc9031a  movups [rsi+0xA0],xmm7
    *reinterpret_cast<uint64_t*>(rsi + 0xA0) = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0xA8) = 0;
    // 0xbc90321  movups [rsi+0x90],xmm7
    *reinterpret_cast<uint64_t*>(rsi + 0x90) = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0x98) = 0;
    // 0xbc90328  test r12,r12
    // 0xbc9032b  mov [rbp+0x3F8],rsi
    *reinterpret_cast<uint64_t*>(base + 0x3F8) = rsi;
    // 0xbc90332  js 0xBC93F00
    if (static_cast<int64_t>(r12) < 0) {
        return;
    }
    // 0xbc90338  lea rdi,[rsi+0x90]
    rdi = rsi + 0x90;
    // 0xbc9033f  mov r14d,0xF
    r14 = 0xF;
    // 0xbc90345  cmp r12,0x10
    // 0xbc90349  jb short 0xBC903C9
    if (r12 < 0x10) {
        goto loc_bc903c9;
    }
    // 0xbc9034b  mov [rbp+0x3B8],r15
    *reinterpret_cast<uint64_t*>(base + 0x3B8) = r15;
    // 0xbc90352  mov rdx,r12
    rdx = r12;
    // 0xbc90355  or rdx,0xF
    rdx |= 0xF;
    // 0xbc90359  cmp rdx,0x17
    // 0xbc9035d  mov r14d,0x16
    r14 = 0x16;
    // 0xbc90363  cmovae r14,rdx
    if (rdx >= 0x17) r14 = rdx;
    // 0xbc90367  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    // 0xbc9036e  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc90371  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbc90375  cmp rdx,0xFFF
    // 0xbc9037c  jb short 0xBC903A9
    if (rdx < 0xFFF) {
        goto loc_bc903a9;
    }
    // chunk 1 ends here (last instruction at 0xbc9037c)
    return;

loc_bc903a9:
loc_bc903c9:
    // placeholder for chunk 2 entry
    (void)base;
    (void)rax; (void)rcx; (void)rdx; (void)r8; (void)r9; (void)r10; (void)r11;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rsi; (void)rdi; (void)rbx;
    (void)s;
}

} // namespace native

LIFT_FN(sub_bc8eb90, "VV frame-graph builder", 0xbc8eb90, native::sub_bc8eb90_lifted, nullptr);
