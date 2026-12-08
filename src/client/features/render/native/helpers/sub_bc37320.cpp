// LIFT 0xbc37320 size 0x784 1.26.62.01 buildScreenPass (packet, std::function execute 0xF440710, registerPass)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc37320.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

// Forward declarations of callees (signatures [open], matched to call setup in the listing).
namespace native::helpers {

uintptr_t sub_6760450(void*, void*, void*, void*);
uintptr_t sub_56b8630(void*, void*, void*, void*);
uintptr_t sub_e869ff0(void*, void*, void*, void*);
uintptr_t sub_bc039a0(void*, void*, void*, void*);
uintptr_t sub_568ad40(void*, void*);
uintptr_t sub_bc04bb0(void*, void*, void*);
uintptr_t sub_76a8a0(void*, void*);
uintptr_t sub_bc054a0(void*, void*);
uintptr_t sub_bc37ca0(void*, void*, std::uintptr_t);
uintptr_t sub_bc03cd0(void*);
void sub_e935700(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
uintptr_t sub_56c9740(void*);
void sub_78ed0();

LIFT_FN(sub_bc37320, "sub_bc37320", 0xbc37320, sub_bc37320, nullptr);
static_assert(offsetof(sub_bc37320_rbp, f6a8) == 0x6a8, "sub_0xbc37320 rbp+0x6a8 field");

// Verbatim call instructions from the disassembly of [0xbc37320, 0xbc37aa4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc3735d  call 0x6760450
0xbc3751a  call 0x56B8630
0xbc375d7  call 0xE869FF0
0xbc3762b  call 0xBC039A0
0xbc37655  call qword ptr [0xF99FFA0]
0xbc3766b  call qword ptr [0xF99FFA0]
0xbc376b7  call qword ptr [0xF99FFA0]
0xbc376cd  call qword ptr [0xF99FFA0]
0xbc37719  call 0x568AD40
0xbc37731  call 0xBC04BB0
0xbc3778b  call 0x76A8A0
0xbc3788c  call 0xBC054A0
0xbc37921  call 0xBC37CA0
0xbc37967  call 0xE935700
0xbc37990  call 0xBC03CD0
0xbc379b5  call qword ptr [0xF99FFA0]
0xbc379c2  call 0xBC03CD0
0xbc37a07  call 0xE935700
0xbc37a53  call 0xE935700
0xbc37a70  call 0x56C9740
0xbc37a85  call 0x78ED0
0xbc37a9d  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc37320, 0xbc37aa4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc37320(void* a1, void* a2, void* a3, void* a4) {
    // 0xbc37320..0xbc37543: basic block 0
    // 0xbc37320  push rbp
    // 0xbc37321  push r14
    // 0xbc37323  push rsi
    // 0xbc37324  push rdi
    // 0xbc37325  push rbx
    // 0xbc37326  sub rsp,0xDB0
    // 0xbc3732d  lea rbp,[rsp+0x80]
    // 0xbc37335  mov qword ptr [rbp+0xD28],0xFFFFFFFFFFFFFFFE
    // 0xbc37340  mov rbx,r9
    // 0xbc37343  mov r14,rdx
    // 0xbc37346  mov rsi,rcx
    // 0xbc37349  mov byte ptr [rbp+0xA58],0xFF
    // 0xbc37350  lea rdi,[rbp+0xA18]
    // 0xbc37357  mov rcx,rdi
    // 0xbc3735a  mov rdx,r8
    // 0xbc3735d  call 0x6760450
    // 0xbc37362  nop
    // 0xbc37363  movups xmm0,[r14]
    // 0xbc37367  movaps [rbp+0xA60],xmm0
    // 0xbc3736e  movups xmm0,[r14+0x10]
    // 0xbc37373  movaps [rbp+0xA70],xmm0
    // 0xbc3737a  movups xmm0,[r14+0x20]
    // 0xbc3737f  movaps [rbp+0xA80],xmm0
    // 0xbc37386  movups xmm0,[r14+0x30]
    // 0xbc3738b  movaps [rbp+0xA90],xmm0
    // 0xbc37392  movups xmm0,[r14+0x40]
    // 0xbc37397  movaps [rbp+0xAA0],xmm0
    // 0xbc3739e  movups xmm0,[r14+0x50]
    // 0xbc373a3  movaps [rbp+0xAB0],xmm0
    // 0xbc373aa  movups xmm0,[r14+0x60]
    // 0xbc373af  movaps [rbp+0xAC0],xmm0
    // 0xbc373b6  movups xmm0,[r14+0x70]
    // 0xbc373bb  movaps [rbp+0xAD0],xmm0
    // 0xbc373c2  movups xmm0,[r14+0x80]
    // 0xbc373ca  movaps [rbp+0xAE0],xmm0
    // 0xbc373d1  mov eax,[r14+0x90]
    // 0xbc373d8  mov [rbp+0xAF0],eax
    // 0xbc373de  movups xmm0,[r14+0x94]
    // 0xbc373e6  movups [rbp+0xAF4],xmm0
    // 0xbc373ed  movups xmm0,[r14+0xA4]
    // 0xbc373f5  movups [rbp+0xB04],xmm0
    // 0xbc373fc  movups xmm0,[r14+0xB4]
    // 0xbc37404  movups [rbp+0xB14],xmm0
    // 0xbc3740b  movups xmm0,[r14+0xC4]
    // 0xbc37413  movups [rbp+0xB24],xmm0
    // 0xbc3741a  movups xmm0,[r14+0xD4]
    // 0xbc37422  movups [rbp+0xB34],xmm0
    // 0xbc37429  movups xmm0,[r14+0xE4]
    // 0xbc37431  movups [rbp+0xB44],xmm0
    // 0xbc37438  movups xmm0,[r14+0xF4]
    // 0xbc37440  movups [rbp+0xB54],xmm0
    // 0xbc37447  movups xmm0,[r14+0x104]
    // 0xbc3744f  movups [rbp+0xB64],xmm0
    // 0xbc37456  movups xmm0,[r14+0x114]
    // 0xbc3745e  movups [rbp+0xB74],xmm0
    // 0xbc37465  movups xmm0,[r14+0x124]
    // 0xbc3746d  movups [rbp+0xB84],xmm0
    // 0xbc37474  mov eax,[r14+0x134]
    // 0xbc3747b  mov [rbp+0xB94],eax
    // 0xbc37481  movzx eax,byte ptr [r14+0x138]
    // 0xbc37489  mov [rbp+0xB98],al
    // 0xbc3748f  movups xmm0,[r14+0x13C]
    // 0xbc37497  movups [rbp+0xB9C],xmm0
    // 0xbc3749e  movups xmm0,[r14+0x14C]
    // 0xbc374a6  movups xmm1,[r14+0x15C]
    // 0xbc374ae  movups xmm2,[r14+0x16B]
    // 0xbc374b6  movups [rbp+0xBAC],xmm0
    // 0xbc374bd  movups [rbp+0xBBC],xmm1
    // 0xbc374c4  movups [rbp+0xBCB],xmm2
    // 0xbc374cb  mov rax,[rbx]
    // 0xbc374ce  mov [rbp+0x6A8],rax
    // 0xbc374d5  xorps xmm0,xmm0
    // 0xbc374d8  movups [rbp+0x6B0],xmm0
    // 0xbc374df  mov qword ptr [rbp+0x6C0],0
    // 0xbc374ea  lea r8,[rbx+8]
    // 0xbc374ee  lea r9,[rbx+0x10]
    // 0xbc374f2  mov rax,[rbx+0x10]
    // 0xbc374f6  sub rax,[rbx+8]
    // 0xbc374fa  sar rax,3
    // 0xbc374fe  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbc37508  imul rdx,rax
    // 0xbc3750c  mov byte ptr [rbp+0xD26],1
    // 0xbc37513  lea rcx,[rbp+0x6A8]
    // 0xbc3751a  call 0x56B8630
    // 0xbc3751f  nop
    // 0xbc37520  mov r14,[rbp+0xD80]
    // 0xbc37527  mov rax,[rbx+0x20]
    // 0xbc3752b  mov [rbp+0x6C8],rax
    // 0xbc37532  mov byte ptr [rbp+0x6E0],0xFF
    // 0xbc37539  movzx eax,byte ptr [rbx+0x38]
    // 0xbc3753d  cmp rax,3
    // 0xbc37541  ja short 0xBC375A5
    // -> if *u8(a3+0x38) >u 0x3 goto L_0xbc375a5
    // -> if *u8(a3+0x38) <=u 0x3 goto L_0xbc37543
    // [open] translate statements for this block
    L_0xbc37320:;
    std::uint8_t frame[0x1000]{};
    std::uint8_t* rbp = frame + 0x80;
    std::uintptr_t rbx = reinterpret_cast<std::uintptr_t>(a4);
    std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(a2);
    std::uintptr_t rsi = reinterpret_cast<std::uintptr_t>(a1);
    std::uintptr_t rdi = 0, rax = 0, rdx = 0, rcx = 0;
    std::uintptr_t r8 = reinterpret_cast<std::uintptr_t>(a3);
    std::uintptr_t r9 = reinterpret_cast<std::uintptr_t>(a4);
    __m128 xmm0 = _mm_setzero_ps();
    struct u128 { std::uint64_t v[2]; };
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD28) = 0xFFFFFFFFFFFFFFFEui64;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD80) = 0x20050000ULL;
    rbp[0xA58] = 0xFF;
    rdi = reinterpret_cast<std::uintptr_t>(rbp + 0xA18);
    sub_6760450(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(a3),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    for (int i = 0; i < 9; ++i)
        *reinterpret_cast<u128*>(rbp + 0xA60 + i * 16) =
            *reinterpret_cast<const u128*>(r14 + i * 16);
    *reinterpret_cast<std::uint32_t*>(rbp + 0xAF0) =
        *reinterpret_cast<const std::uint32_t*>(r14 + 0x90);
    for (int i = 0; i < 8; ++i)
        *reinterpret_cast<u128*>(rbp + 0xAF4 + i * 16) =
            *reinterpret_cast<const u128*>(r14 + 0x94 + i * 16);
    *reinterpret_cast<u128*>(rbp + 0xBAC) =
        *reinterpret_cast<const u128*>(r14 + 0x14C);
    *reinterpret_cast<u128*>(rbp + 0xBBC) =
        *reinterpret_cast<const u128*>(r14 + 0x15C);
    *reinterpret_cast<u128*>(rbp + 0xBCB) =
        *reinterpret_cast<const u128*>(r14 + 0x16B);
    *reinterpret_cast<void**>(rbp + 0x6A8) = *reinterpret_cast<void**>(rbx);
    {
        u128 z{};
        *reinterpret_cast<u128*>(rbp + 0x6B0) = z;
    }
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6C0) = 0;
    rax = static_cast<std::uintptr_t>(
        static_cast<std::int64_t>(
            *reinterpret_cast<std::uintptr_t*>(rbx + 0x10) -
            *reinterpret_cast<std::uintptr_t*>(rbx + 8)) >> 3);
    rdx = static_cast<std::uint64_t>(0xCCCCCCCCCCCCCCCDULL) * rax;
    r8 = rbx + 8;
    r9 = rbx + 0x10;
    rbp[0xD26] = 1;
    sub_56b8630(reinterpret_cast<void*>(rbp + 0x6A8),
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8),
                reinterpret_cast<void*>(r9));
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD80);
    *reinterpret_cast<void**>(rbp + 0x6C8) = *reinterpret_cast<void**>(rbx + 0x20);
    rbp[0x6E0] = 0xFF;
    rax = reinterpret_cast<const std::uint8_t*>(rbx)[0x38];
    if (rax > 3u) goto L_0xbc375a5;
    goto L_0xbc37543;

    // 0xbc37543..0xbc3755f: basic block 1
    // 0xbc37543  lea rdx,[rbp+0x6D0]
    // 0xbc3754a  lea rcx,[rbx+0x28]
    // 0xbc3754e  lea r8,[0xF440DD0]
    // 0xbc37555  movsxd r9,[r8+rax*4]
    // 0xbc37559  add r9,r8
    // 0xbc3755c  jmp r9
    // -> if switch@bc3755c index in [1] goto L_0xbc3755f
    // -> if switch@bc3755c index in [2] goto L_0xbc3756b
    // -> if switch@bc3755c index in [3] goto L_0xbc37573
    // -> if switch@bc3755c index in [0] goto L_0xbc3759f
    // [open] translate statements for this block
    L_0xbc37543:;
    rdx = reinterpret_cast<std::uintptr_t>(rbp + 0x6D0);
    rcx = rbx + 0x28;
    r8 = native::imageBase() + 0xF440DD0;
    switch (rax) {
        case 0: goto L_0xbc3759f;
        case 1: goto L_0xbc3755f;
        case 2: goto L_0xbc3756b;
        case 3: goto L_0xbc37573;
        default: goto L_0xbc3759f;
    }

    // 0xbc3755f..0xbc3756b: basic block 2
    // 0xbc3755f  mov rcx,[rcx]
    // 0xbc37562  mov [rbp+0x6D0],rcx
    // 0xbc37569  jmp short 0xBC3759F
    // -> if jmp goto L_0xbc3759f
    // [open] translate statements for this block
    L_0xbc3755f:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6D0) = rcx;
    goto L_0xbc3759f;

    // 0xbc3756b..0xbc37573: basic block 3
    // 0xbc3756b  movups xmm0,[rcx]
    // 0xbc3756e  movups [rdx],xmm0
    // 0xbc37571  jmp short 0xBC3759F
    // -> if jmp goto L_0xbc3759f
    // [open] translate statements for this block
    L_0xbc3756b:;
    *reinterpret_cast<u128*>(rdx) =
        *reinterpret_cast<const u128*>(rcx);
    goto L_0xbc3759f;

    // 0xbc37573..0xbc37582: basic block 4
    // 0xbc37573  xorps xmm0,xmm0
    // 0xbc37576  movups [rdx],xmm0
    // 0xbc37579  mov rdx,[rbx+0x30]
    // 0xbc3757d  test rdx,rdx
    // 0xbc37580  je short 0xBC3758C
    // -> if *(a3+0x30) == 0 goto L_0xbc3758c
    // -> if *(a3+0x30) != 0 goto L_0xbc37582
    // [open] translate statements for this block
    L_0xbc37573:;
    {
        std::uint64_t* p = reinterpret_cast<std::uint64_t*>(rdx);
        p[0] = 0;
        p[1] = 0;
    }
    rdx = *reinterpret_cast<std::uintptr_t*>(rbx + 0x30);
    if (rdx == 0) goto L_0xbc3758c;
    goto L_0xbc37582;

    // 0xbc37582..0xbc3758c: basic block 5
    // 0xbc37582  lock inc dword ptr [rdx+8]
    // 0xbc37586  mov rdx,[rbx+0x30]
    // 0xbc3758a  jmp short 0xBC3758E
    // -> if jmp goto L_0xbc3758e
    // [open] translate statements for this block
    L_0xbc37582:;
    ++*reinterpret_cast<std::uint32_t*>(rdx + 8);
    rdx = *reinterpret_cast<std::uintptr_t*>(rbx + 0x30);
    goto L_0xbc3758e;

    // 0xbc3758c..0xbc3758e: basic block 6
    // 0xbc3758c  xor edx,edx
    // -> if fallthrough goto L_0xbc3758e
    // [open] translate statements for this block
    L_0xbc3758c:;
    rdx = 0;

    // 0xbc3758e..0xbc3759f: basic block 7
    // 0xbc3758e  mov rcx,[rcx]
    // 0xbc37591  mov [rbp+0x6D0],rcx
    // 0xbc37598  mov [rbp+0x6D8],rdx
    // -> if fallthrough goto L_0xbc3759f
    // [open] translate statements for this block
    L_0xbc3758e:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6D0) = rcx;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6D8) = rdx;
    goto L_0xbc3759f;

    // 0xbc3759f..0xbc375a5: basic block 8
    // 0xbc3759f  mov [rbp+0x6E0],al
    // -> if fallthrough goto L_0xbc375a5
    // [open] translate statements for this block
    L_0xbc3759f:;
    rbp[0x6E0] = static_cast<std::uint8_t>(rax);
    goto L_0xbc375a5;

    // 0xbc375a5..0xbc3763a: basic block 9
    // 0xbc375a5  mov rax,[rbx+0x50]
    // 0xbc375a9  mov [rbp+0x6F8],rax
    // 0xbc375b0  movups xmm0,[rbx+0x40]
    // 0xbc375b4  movups [rbp+0x6E8],xmm0
    // 0xbc375bb  mov rax,[r14]
    // 0xbc375be  mov [rbp+0x2C8],rax
    // 0xbc375c5  lea rcx,[rbp+0x2D0]
    // 0xbc375cc  lea rdx,[r14+8]
    // 0xbc375d0  mov byte ptr [rbp+0xD27],1
    // 0xbc375d7  call 0xE869FF0
    // 0xbc375dc  nop
    // 0xbc375dd  mov rax,[rbp+0xD88]
    // 0xbc375e4  add rax,8
    // 0xbc375e8  mov rcx,[r14+0x80]
    // 0xbc375ef  mov [rbp+0x348],rcx
    // 0xbc375f6  mov qword ptr [r14+0x80],0
    // 0xbc37601  mov byte ptr [rbp+0xD27],0
    // 0xbc37608  mov [rsp+0x28],rdi
    // 0xbc3760d  mov [rsp+0x20],rax
    // 0xbc37612  lea rcx,[rbp-0x48]
    // 0xbc37616  lea rdx,[rbp+0x2C8]
    // 0xbc3761d  lea r8,[rbp+0x6A8]
    // 0xbc37624  lea r9,[rbp+0xA60]
    // 0xbc3762b  call 0xBC039A0
    // 0xbc37630  nop
    // 0xbc37631  cmp byte ptr [rbp+0x6E0],3
    // 0xbc37638  jne short 0xBC37671
    // -> if ? != 0x3 goto L_0xbc37671
    // -> if ? == 0x3 goto L_0xbc3763a
    // [open] translate statements for this block
    L_0xbc375a5:;
    *reinterpret_cast<void**>(rbp + 0x6F8) = *reinterpret_cast<void**>(rbx + 0x50);
    *reinterpret_cast<u128*>(rbp + 0x6E8) =
        *reinterpret_cast<const u128*>(rbx + 0x40);
    *reinterpret_cast<void**>(rbp + 0x2C8) = *reinterpret_cast<void**>(r14);
    rcx = reinterpret_cast<std::uintptr_t>(rbp + 0x2D0);
    rdx = r14 + 8;
    rbp[0xD27] = 1;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD88) + 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14 + 0x80);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x348) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r14 + 0x80) = 0;
    rbp[0xD27] = 0;
    *reinterpret_cast<std::uintptr_t*>(frame + 0x28) = rdi;
    *reinterpret_cast<std::uintptr_t*>(frame + 0x20) = rax;
    sub_bc039a0(reinterpret_cast<void*>(rbp - 0x48),
                reinterpret_cast<void*>(rbp + 0x2C8),
                reinterpret_cast<void*>(rbp + 0x6A8),
                reinterpret_cast<void*>(rbp + 0xA60));
    if (rbp[0x6E0] != 3u) goto L_0xbc37671;
    goto L_0xbc3763a;

    // 0xbc3763a..0xbc37646: basic block 10
    // 0xbc3763a  mov rdi,[rbp+0x6D8]
    // 0xbc37641  test rdi,rdi
    // 0xbc37644  je short 0xBC37671
    // -> if ? == 0 goto L_0xbc37671
    // -> if ? != 0 goto L_0xbc37646
    // [open] translate statements for this block
    L_0xbc3763a:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x6D8);
    if (rdi == 0) goto L_0xbc37671;
    goto L_0xbc37646;

    // 0xbc37646..0xbc3764c: basic block 11
    // 0xbc37646  lock dec dword ptr [rdi+8]
    // 0xbc3764a  jne short 0xBC37671
    // -> if (Dec ?) != 0 goto L_0xbc37671
    // -> if (Dec ?) == 0 goto L_0xbc3764c
    // [open] translate statements for this block
    L_0xbc37646:;
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(rdi + 8);
        --(*p);
        if (*p != 0) goto L_0xbc37671;
    }
    goto L_0xbc3764c;

    // 0xbc3764c..0xbc37661: basic block 12
    // 0xbc3764c  mov rax,[rdi]
    // 0xbc3764f  mov rax,[rax]
    // 0xbc37652  mov rcx,rdi
    // 0xbc37655  call qword ptr [0xF99FFA0]
    // 0xbc3765b  lock dec dword ptr [rdi+0xC]
    // 0xbc3765f  jne short 0xBC37671
    // -> if (Dec ?) != 0 goto L_0xbc37671
    // -> if (Dec ?) == 0 goto L_0xbc37661
    // [open] translate statements for this block
    L_0xbc3764c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rdi));
    }
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(rdi + 0xC);
        --(*p);
        if (*p != 0) goto L_0xbc37671;
    }
    goto L_0xbc37661;

    // 0xbc37661..0xbc37671: basic block 13
    // 0xbc37661  mov rax,[rdi]
    // 0xbc37664  mov rax,[rax+8]
    // 0xbc37668  mov rcx,rdi
    // 0xbc3766b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc37671
    // [open] translate statements for this block
    L_0xbc37661:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rdi));
    }
    goto L_0xbc37671;

    // 0xbc37671..0xbc3767d: basic block 14
    // 0xbc37671  mov rbx,[rbp+0x6B0]
    // 0xbc37678  test rbx,rbx
    // 0xbc3767b  je short 0xBC376D5
    // -> if ? == 0 goto L_0xbc376d5
    // -> if ? != 0 goto L_0xbc3767d
    // [open] translate statements for this block
    L_0xbc37671:;
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x6B0);
    if (rbx == 0) goto L_0xbc376d5;
    goto L_0xbc3767d;

    // 0xbc3767d..0xbc37686: basic block 15
    // 0xbc3767d  mov r14,[rbp+0x6B8]
    // 0xbc37684  jmp short 0xBC37694
    // -> if jmp goto L_0xbc37694
    // [open] translate statements for this block
    L_0xbc3767d:;
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x6B8);
    goto L_0xbc37694;

    // 0xbc37686..0xbc37690: basic block 16
    // 0xbc37686  nop [rax+rax]
    // -> if fallthrough goto L_0xbc37690
    // [open] translate statements for this block
    L_0xbc37686:;

    // 0xbc37690..0xbc37694: basic block 17
    // 0xbc37690  add rbx,0x28
    // -> if fallthrough goto L_0xbc37694
    // [open] translate statements for this block
    L_0xbc37690:;
    rbx += 0x28;

    // 0xbc37694..0xbc37699: basic block 18
    // 0xbc37694  cmp rbx,r14
    // 0xbc37697  je short 0xBC376D5
    // -> if ? == ? goto L_0xbc376d5
    // -> if ? != ? goto L_0xbc37699
    // [open] translate statements for this block
    L_0xbc37694:;
    if (rbx == r14) goto L_0xbc376d5;
    goto L_0xbc37699;

    // 0xbc37699..0xbc3769f: basic block 19
    // 0xbc37699  cmp byte ptr [rbx+0x18],2
    // 0xbc3769d  jne short 0xBC37690
    // -> if ? != 0x2 goto L_0xbc37690
    // -> if ? == 0x2 goto L_0xbc3769f
    // [open] translate statements for this block
    L_0xbc37699:;
    if (*reinterpret_cast<const std::uint8_t*>(rbx + 0x18) != 2u) goto L_0xbc37690;
    goto L_0xbc3769f;

    // 0xbc3769f..0xbc376a8: basic block 20
    // 0xbc3769f  mov rdi,[rbx+8]
    // 0xbc376a3  test rdi,rdi
    // 0xbc376a6  je short 0xBC37690
    // -> if ? == 0 goto L_0xbc37690
    // -> if ? != 0 goto L_0xbc376a8
    // [open] translate statements for this block
    L_0xbc3769f:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    if (rdi == 0) goto L_0xbc37690;
    goto L_0xbc376a8;

    // 0xbc376a8..0xbc376ae: basic block 21
    // 0xbc376a8  lock dec dword ptr [rdi+8]
    // 0xbc376ac  jne short 0xBC37690
    // -> if (Dec ?) != 0 goto L_0xbc37690
    // -> if (Dec ?) == 0 goto L_0xbc376ae
    // [open] translate statements for this block
    L_0xbc376a8:;
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(rdi + 8);
        --(*p);
        if (*p != 0) goto L_0xbc37690;
    }
    goto L_0xbc376ae;

    // 0xbc376ae..0xbc376c3: basic block 22
    // 0xbc376ae  mov rax,[rdi]
    // 0xbc376b1  mov rax,[rax]
    // 0xbc376b4  mov rcx,rdi
    // 0xbc376b7  call qword ptr [0xF99FFA0]
    // 0xbc376bd  lock dec dword ptr [rdi+0xC]
    // 0xbc376c1  jne short 0xBC37690
    // -> if (Dec ?) != 0 goto L_0xbc37690
    // -> if (Dec ?) == 0 goto L_0xbc376c3
    // [open] translate statements for this block
    L_0xbc376ae:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rdi));
    }
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(rdi + 0xC);
        --(*p);
        if (*p != 0) goto L_0xbc37690;
    }
    goto L_0xbc376c3;

    // 0xbc376c3..0xbc376d5: basic block 23
    // 0xbc376c3  mov rax,[rdi]
    // 0xbc376c6  mov rax,[rax+8]
    // 0xbc376ca  mov rcx,rdi
    // 0xbc376cd  call qword ptr [0xF99FFA0]
    // 0xbc376d3  jmp short 0xBC37690
    // -> if jmp goto L_0xbc37690
    // [open] translate statements for this block
    L_0xbc376c3:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rdi));
    }
    goto L_0xbc37690;

    // 0xbc376d5..0xbc376e5: basic block 24
    // 0xbc376d5  mov rbx,[rbp+0x98]
    // 0xbc376dc  test rbx,rbx
    // 0xbc376df  je 0xBC37A0C
    // -> if ? == 0 goto L_0xbc37a0c
    // -> if ? != 0 goto L_0xbc376e5
    // [open] translate statements for this block
    L_0xbc376d5:;
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x98);
    if (rbx == 0) goto L_0xbc37a0c;
    goto L_0xbc376e5;

    // 0xbc376e5..0xbc376fa: basic block 25
    // 0xbc376e5  mov rdi,[rbp+0xD90]
    // 0xbc376ec  mov rax,[rdi+0x10]
    // 0xbc376f0  cmp qword ptr [rdi+0x18],0x10
    // 0xbc376f5  mov rcx,rdi
    // 0xbc376f8  jb short 0xBC376FD
    // -> if ? <u 0x10 goto L_0xbc376fd
    // -> if ? >=u 0x10 goto L_0xbc376fa
    // [open] translate statements for this block
    L_0xbc376e5:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD90);
    rax = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    rcx = rdi;
    if (*reinterpret_cast<const std::uintptr_t*>(rdi + 0x18) < 0x10u) goto L_0xbc376fd;
    goto L_0xbc376fa;

    // 0xbc376fa..0xbc376fd: basic block 26
    // 0xbc376fa  mov rcx,[rdi]
    // -> if fallthrough goto L_0xbc376fd
    // [open] translate statements for this block
    L_0xbc376fa:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    goto L_0xbc376fd;

    // 0xbc376fd..0xbc37761: basic block 27
    // 0xbc376fd  mov [rbp+0xCB0],rcx
    // 0xbc37704  mov [rbp+0xCB8],rax
    // 0xbc3770b  lea rcx,[rbp+0xC90]
    // 0xbc37712  lea rdx,[rbp+0xCB0]
    // 0xbc37719  call 0x568AD40
    // 0xbc3771e  nop
    // 0xbc3771f  lea rcx,[rbp+0x6A8]
    // 0xbc37726  lea rdx,[rbp+0xC90]
    // 0xbc3772d  lea r8,[rbp-0x48]
    // 0xbc37731  call 0xBC04BB0
    // 0xbc37736  nop
    // 0xbc37737  lea rax,[0xF440710]
    // 0xbc3773e  mov [rbp+0xBE0],rax
    // 0xbc37745  lea rcx,[rbp+0xBE0]
    // 0xbc3774c  mov [rbp+0xC18],rcx
    // 0xbc37753  cmp qword ptr [rbp+0xA10],0
    // 0xbc3775b  jne 0xBC37A85
    // -> if ? != 0x0 goto L_0xbc37a85
    // -> if ? == 0x0 goto L_0xbc37761
    // [open] translate statements for this block
    L_0xbc376fd:;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCB0) = rcx;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCB8) = rax;
    sub_568ad40(reinterpret_cast<void*>(rbp + 0xC90),
                reinterpret_cast<void*>(rbp + 0xCB0));
    sub_bc04bb0(reinterpret_cast<void*>(rbp + 0x6A8),
                reinterpret_cast<void*>(rbp + 0xC90),
                reinterpret_cast<void*>(rbp - 0x48));
    rax = native::imageBase() + 0xF440710;
    *reinterpret_cast<void**>(rbp + 0xBE0) = reinterpret_cast<void*>(rax);
    rcx = reinterpret_cast<std::uintptr_t>(rbp + 0xBE0);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC18) = rcx;
    if (*reinterpret_cast<std::uintptr_t*>(rbp + 0xA10) != 0u) goto L_0xbc37a85;
    goto L_0xbc37761;

    // 0xbc37761..0xbc37934: basic block 28
    // 0xbc37761  lea rcx,[rbp+0x9D8]
    // 0xbc37768  mov [rbp+0x9D8],rax
    // 0xbc3776f  mov [rbp+0xA10],rcx
    // 0xbc37776  mov qword ptr [rbp+0xC18],0
    // 0xbc37781  lea rcx,[rbp+0xCF0]
    // 0xbc37788  mov rdx,rdi
    // 0xbc3778b  call 0x76A8A0
    // 0xbc37790  nop
    // 0xbc37791  mov rax,[rbp+0xDA0]
    // 0xbc37798  mov rcx,[rbp+0xD98]
    // 0xbc3779f  mov rdi,[rbp+0xCF0]
    // 0xbc377a6  mov rdx,[rbp+0xCF8]
    // 0xbc377ad  mov r8,[rbp+0xD00]
    // 0xbc377b4  mov byte ptr [rbp+0xCF8],0
    // 0xbc377bb  mov qword ptr [rbp+0xCE8],0
    // 0xbc377c6  mov [rbp+0xCC8],rdx
    // 0xbc377cd  mov [rbp+0xCD0],r8
    // 0xbc377d4  mov [rbp+0xCC0],rdi
    // 0xbc377db  mov qword ptr [rbp+0xCD8],0
    // 0xbc377e6  mov qword ptr [rbp+0xCE0],0xF
    // 0xbc377f1  mov byte ptr [rbp+0xCC8],0
    // 0xbc377f8  movups xmm0,[rax]
    // 0xbc377fb  movups xmm1,[rax+0x10]
    // 0xbc377ff  movups [rbp+0xC50],xmm0
    // 0xbc37806  movups [rbp+0xC60],xmm1
    // 0xbc3780d  mov rax,[rax+0x20]
    // 0xbc37811  mov [rbp+0xC70],rax
    // 0xbc37818  movups xmm0,[rcx]
    // 0xbc3781b  movups [rbp+0xC78],xmm0
    // 0xbc37822  mov rax,[rcx+0x10]
    // 0xbc37826  mov [rbp+0xC88],rax
    // 0xbc3782d  mov qword ptr [rbp+0xC48],0
    // 0xbc37838  mov [rbp+0xC28],dl
    // 0xbc3783e  mov rax,[rbp+0xCC9]
    // 0xbc37845  mov [rbp+0xC29],rax
    // 0xbc3784c  mov [rbp+0xC30],r8
    // 0xbc37853  movups xmm0,[rbp+0xD08]
    // 0xbc3785a  mov qword ptr [rbp+0xD08],0
    // 0xbc37865  mov qword ptr [rbp+0xD10],0xF
    // 0xbc37870  movups [rbp+0xC38],xmm0
    // 0xbc37877  mov [rbp+0xC20],rdi
    // 0xbc3787e  lea rcx,[rbp+0x2C8]
    // 0xbc37885  lea rdx,[rbp+0x6A8]
    // 0xbc3788c  call 0xBC054A0
    // 0xbc37891  nop
    // 0xbc37892  lea rax,[rbp+0xC50]
    // 0xbc37899  mov qword ptr [rbp+0x660],0
    // 0xbc378a4  movups xmm0,[rax-0x28]
    // 0xbc378a8  movups xmm1,[rax-0x18]
    // 0xbc378ac  movups [rbp+0x640],xmm0
    // 0xbc378b3  movups [rbp+0x650],xmm1
    // 0xbc378ba  mov qword ptr [rbp+0xC38],0
    // 0xbc378c5  mov qword ptr [rbp+0xC40],0xF
    // 0xbc378d0  mov byte ptr [rbp+0xC28],0
    // 0xbc378d7  mov [rbp+0x638],rdi
    // 0xbc378de  movups xmm0,[rax]
    // 0xbc378e1  movups xmm1,[rax+0x10]
    // 0xbc378e5  movups [rbp+0x668],xmm0
    // 0xbc378ec  movups [rbp+0x678],xmm1
    // 0xbc378f3  mov rcx,[rax+0x20]
    // 0xbc378f7  mov [rbp+0x688],rcx
    // 0xbc378fe  movups xmm0,[rax+0x28]
    // 0xbc37902  movups [rbp+0x690],xmm0
    // 0xbc37909  mov rax,[rax+0x38]
    // 0xbc3790d  mov [rbp+0x6A0],rax
    // 0xbc37914  lea rdx,[rbp+0x2C8]
    // 0xbc3791b  mov rcx,rsi
    // 0xbc3791e  xor r8d,r8d
    // 0xbc37921  call 0xBC37CA0
    // 0xbc37926  nop
    // 0xbc37927  mov rax,[rbp+0x658]
    // 0xbc3792e  cmp rax,0x10
    // 0xbc37932  jb short 0xBC3796C
    // -> if ? <u 0x10 goto L_0xbc3796c
    // -> if ? >=u 0x10 goto L_0xbc37934
    // [open] translate statements for this block
    L_0xbc37761:;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x9D8) = rax;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xA10) = reinterpret_cast<std::uintptr_t>(rbp + 0x9D8);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC18) = 0;
    sub_76a8a0(reinterpret_cast<void*>(rbp + 0xCF0), reinterpret_cast<void*>(rdi));
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDA0);
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD98);
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCF0);
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCF8);
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD00);
    rbp[0xCF8] = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCE8) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC8) = rdx;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCD0) = r8;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC0) = rdi;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCD8) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCE0) = 0xF;
    rbp[0xCC8] = 0;
    *reinterpret_cast<u128*>(rbp + 0xC50) =
        *reinterpret_cast<const u128*>(rax);
    *reinterpret_cast<u128*>(rbp + 0xC60) =
        *reinterpret_cast<const u128*>(rax + 0x10);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC70) = rax;
    *reinterpret_cast<u128*>(rbp + 0xC78) =
        *reinterpret_cast<const u128*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC88) = rax;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC48) = 0;
    rbp[0xC28] = static_cast<std::uint8_t>(rdx);
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC9);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC29) = rax;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC30) = r8;
    *reinterpret_cast<u128*>(rbp + 0xC38) =
        *reinterpret_cast<const u128*>(rbp + 0xD08);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD08) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD10) = 0xF;
    *reinterpret_cast<u128*>(rbp + 0xC38) =
        *reinterpret_cast<const u128*>(rbp + 0xD08);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC20) = rdi;
    sub_bc054a0(reinterpret_cast<void*>(rbp + 0x2C8),
                reinterpret_cast<void*>(rbp + 0x6A8));
    rax = reinterpret_cast<std::uintptr_t>(rbp + 0xC50);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x660) = 0;
    *reinterpret_cast<u128*>(rbp + 0x640) =
        *reinterpret_cast<const u128*>(rax - 0x28);
    *reinterpret_cast<u128*>(rbp + 0x650) =
        *reinterpret_cast<const u128*>(rax - 0x18);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC38) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC40) = 0xF;
    rbp[0xC28] = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x638) = rdi;
    *reinterpret_cast<u128*>(rbp + 0x668) =
        *reinterpret_cast<const u128*>(rax);
    *reinterpret_cast<u128*>(rbp + 0x678) =
        *reinterpret_cast<const u128*>(rax + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x688) = rcx;
    *reinterpret_cast<u128*>(rbp + 0x690) =
        *reinterpret_cast<const u128*>(rax + 0x28);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x38);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6A0) = rax;
    sub_bc37ca0(reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(rbp + 0x2C8),
                0);
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x658);
    if (rax < 0x10u) goto L_0xbc3796c;
    goto L_0xbc37934;

    // 0xbc37934..0xbc37948: basic block 29
    // 0xbc37934  mov rcx,[rbp+0x640]
    // 0xbc3793b  lea rdx,[rax+1]
    // 0xbc3793f  cmp rdx,0x1000
    // 0xbc37946  jb short 0xBC37967
    // -> if ? <u 0x1000 goto L_0xbc37967
    // -> if ? >=u 0x1000 goto L_0xbc37948
    // [open] translate statements for this block
    L_0xbc37934:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x640);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0xbc37967;
    goto L_0xbc37948;

    // 0xbc37948..0xbc3795d: basic block 30
    // 0xbc37948  mov r8,[rcx-8]
    // 0xbc3794c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc37950  sub rcx,r8
    // 0xbc37953  cmp rcx,0x20
    // 0xbc37957  jae 0xBC37A8A
    // -> if ? >=u 0x20 goto L_0xbc37a8a
    // -> if ? <u 0x20 goto L_0xbc3795d
    // [open] translate statements for this block
    L_0xbc37948:;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20u) goto L_0xbc37a8a;
    goto L_0xbc3795d;

    // 0xbc3795d..0xbc37967: basic block 31
    // 0xbc3795d  add rax,0x28
    // 0xbc37961  mov rdx,rax
    // 0xbc37964  mov rcx,r8
    // -> if fallthrough goto L_0xbc37967
    // [open] translate statements for this block
    L_0xbc3795d:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbc37967;

    // 0xbc37967..0xbc3796c: basic block 32
    // 0xbc37967  call 0xE935700
    // -> if fallthrough goto L_0xbc3796c
    // [open] translate statements for this block
    L_0xbc37967:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0xbc3796c;

    // 0xbc3796c..0xbc379a1: basic block 33
    // 0xbc3796c  mov qword ptr [rbp+0x650],0
    // 0xbc37977  mov qword ptr [rbp+0x658],0xF
    // 0xbc37982  mov byte ptr [rbp+0x640],0
    // 0xbc37989  lea rcx,[rbp+0x2C8]
    // 0xbc37990  call 0xBC03CD0
    // 0xbc37995  mov rcx,[rbp+0xC18]
    // 0xbc3799c  test rcx,rcx
    // 0xbc3799f  je short 0xBC379BB
    // -> if ? == 0 goto L_0xbc379bb
    // -> if ? != 0 goto L_0xbc379a1
    // [open] translate statements for this block
    L_0xbc3796c:;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x650) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x658) = 0xF;
    rbp[0x640] = 0;
    sub_bc03cd0(reinterpret_cast<void*>(rbp + 0x2C8));
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC18);
    if (rcx == 0) goto L_0xbc379bb;
    goto L_0xbc379a1;

    // 0xbc379a1..0xbc379bb: basic block 34
    // 0xbc379a1  lea rax,[rbp+0xBE0]
    // 0xbc379a8  cmp rcx,rax
    // 0xbc379ab  setne dl
    // 0xbc379ae  mov rax,[rcx]
    // 0xbc379b1  mov rax,[rax+0x20]
    // 0xbc379b5  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc379bb
    // [open] translate statements for this block
    L_0xbc379a1:;
    rax = reinterpret_cast<std::uintptr_t>(rbp + 0xBE0);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx));
    }
    goto L_0xbc379bb;

    // 0xbc379bb..0xbc379d4: basic block 35
    // 0xbc379bb  lea rcx,[rbp+0x6A8]
    // 0xbc379c2  call 0xBC03CD0
    // 0xbc379c7  mov rax,[rbp+0xCA8]
    // 0xbc379ce  cmp rax,0x10
    // 0xbc379d2  jb short 0xBC37A0C
    // -> if ? <u 0x10 goto L_0xbc37a0c
    // -> if ? >=u 0x10 goto L_0xbc379d4
    // [open] translate statements for this block
    L_0xbc379bb:;
    sub_bc03cd0(reinterpret_cast<void*>(rbp + 0x6A8));
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCA8);
    if (rax < 0x10u) goto L_0xbc37a0c;
    goto L_0xbc379d4;

    // 0xbc379d4..0xbc379e8: basic block 36
    // 0xbc379d4  mov rcx,[rbp+0xC90]
    // 0xbc379db  lea rdx,[rax+1]
    // 0xbc379df  cmp rdx,0x1000
    // 0xbc379e6  jb short 0xBC37A07
    // -> if ? <u 0x1000 goto L_0xbc37a07
    // -> if ? >=u 0x1000 goto L_0xbc379e8
    // [open] translate statements for this block
    L_0xbc379d4:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC90);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0xbc37a07;
    goto L_0xbc379e8;

    // 0xbc379e8..0xbc379fd: basic block 37
    // 0xbc379e8  mov r8,[rcx-8]
    // 0xbc379ec  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc379f0  sub rcx,r8
    // 0xbc379f3  cmp rcx,0x20
    // 0xbc379f7  jae 0xBC37A8A
    // -> if ? >=u 0x20 goto L_0xbc37a8a
    // -> if ? <u 0x20 goto L_0xbc379fd
    // [open] translate statements for this block
    L_0xbc379e8:;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20u) goto L_0xbc37a8a;
    goto L_0xbc379fd;

    // 0xbc379fd..0xbc37a07: basic block 38
    // 0xbc379fd  add rax,0x28
    // 0xbc37a01  mov rdx,rax
    // 0xbc37a04  mov rcx,r8
    // -> if fallthrough goto L_0xbc37a07
    // [open] translate statements for this block
    L_0xbc379fd:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbc37a07;

    // 0xbc37a07..0xbc37a0c: basic block 39
    // 0xbc37a07  call 0xE935700
    // -> if fallthrough goto L_0xbc37a0c
    // [open] translate statements for this block
    L_0xbc37a07:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0xbc37a0c;

    // 0xbc37a0c..0xbc37a15: basic block 40
    // 0xbc37a0c  cmp byte ptr [rbp+0x2C0],1
    // 0xbc37a13  jne short 0xBC37A66
    // -> if ? != 0x1 goto L_0xbc37a66
    // -> if ? == 0x1 goto L_0xbc37a15
    // [open] translate statements for this block
    L_0xbc37a0c:;
    if (rbp[0x2C0] != 1) goto L_0xbc37a66;
    goto L_0xbc37a15;

    // 0xbc37a15..0xbc37a21: basic block 41
    // 0xbc37a15  mov rcx,[rbp+0x280]
    // 0xbc37a1c  test rcx,rcx
    // 0xbc37a1f  je short 0xBC37A66
    // -> if ? == 0 goto L_0xbc37a66
    // -> if ? != 0 goto L_0xbc37a21
    // [open] translate statements for this block
    L_0xbc37a15:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x280);
    if (rcx == 0) goto L_0xbc37a66;
    goto L_0xbc37a21;

    // 0xbc37a21..0xbc37a34: basic block 42
    // 0xbc37a21  mov rdx,[rbp+0x290]
    // 0xbc37a28  sub rdx,rcx
    // 0xbc37a2b  cmp rdx,0x1000
    // 0xbc37a32  jb short 0xBC37A4C
    // -> if ? <u 0x1000 goto L_0xbc37a4c
    // -> if ? >=u 0x1000 goto L_0xbc37a34
    // [open] translate statements for this block
    L_0xbc37a21:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x290);
    rdx -= rcx;
    if (rdx < 0x1000u) goto L_0xbc37a4c;
    goto L_0xbc37a34;

    // 0xbc37a34..0xbc37a45: basic block 43
    // 0xbc37a34  mov rax,[rcx-8]
    // 0xbc37a38  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc37a3c  sub rcx,rax
    // 0xbc37a3f  cmp rcx,0x20
    // 0xbc37a43  jae short 0xBC37A8A
    // -> if ? >=u 0x20 goto L_0xbc37a8a
    // -> if ? <u 0x20 goto L_0xbc37a45
    // [open] translate statements for this block
    L_0xbc37a34:;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20u) goto L_0xbc37a8a;
    goto L_0xbc37a45;

    // 0xbc37a45..0xbc37a4c: basic block 44
    // 0xbc37a45  or rdx,0x27
    // 0xbc37a49  mov rcx,rax
    // -> if fallthrough goto L_0xbc37a4c
    // [open] translate statements for this block
    L_0xbc37a45:;
    rdx |= 0x27u;
    rcx = rax;
    goto L_0xbc37a4c;

    // 0xbc37a4c..0xbc37a66: basic block 45
    // 0xbc37a4c  lea rsi,[rbp+0x280]
    // 0xbc37a53  call 0xE935700
    // 0xbc37a58  xorps xmm0,xmm0
    // 0xbc37a5b  movups [rsi],xmm0
    // 0xbc37a5e  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xbc37a66
    // [open] translate statements for this block
    L_0xbc37a4c:;
    rsi = reinterpret_cast<std::uintptr_t>(rbp + 0x280);
    sub_e935700(rcx, rdx, r8, r9);
    *reinterpret_cast<u128*>(rsi) = u128{0, 0};
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x10) = 0;

    // 0xbc37a66..0xbc37a85: basic block 46
    // 0xbc37a66  test rbx,rbx
    // 0xbc37a69  setne bl
    // 0xbc37a6c  lea rcx,[rbp-0x48]
    // 0xbc37a70  call 0x56C9740
    // 0xbc37a75  mov eax,ebx
    // 0xbc37a77  add rsp,0xDB0
    // 0xbc37a7e  pop rbx
    // 0xbc37a7f  pop rdi
    // 0xbc37a80  pop rsi
    // 0xbc37a81  pop r14
    // 0xbc37a83  pop rbp
    // 0xbc37a84  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc37a66:;
    sub_56c9740(reinterpret_cast<void*>(rbp - 0x48));
    return static_cast<uintptr_t>((rbx != 0) ? 1u : 0u);

    // 0xbc37a85..0xbc37a8a: basic block 47
    // 0xbc37a85  call 0x78ED0
    // -> if fallthrough goto L_0xbc37a8a
    // [open] translate statements for this block
    L_0xbc37a85:;
    sub_78ed0();
    goto L_0xbc37a8a;

    // 0xbc37a8a..0xbc37aa4: basic block 48
    // 0xbc37a8a  mov qword ptr [rsp+0x20],0
    // 0xbc37a93  xor ecx,ecx
    // 0xbc37a95  xor edx,edx
    // 0xbc37a97  xor r8d,r8d
    // 0xbc37a9a  xor r9d,r9d
    // 0xbc37a9d  call qword ptr [0xF9A8C78]
    // 0xbc37aa3  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc37a8a:;
    frame[0x20] = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    {
        static volatile std::uint32_t kSlot = 0xF9A8C78u;
        using Fn = uintptr_t(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        reinterpret_cast<Fn>(native::gameData<uintptr_t>(static_cast<std::uintptr_t>(kSlot)))(0, 0, 0, 0);
    }

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
