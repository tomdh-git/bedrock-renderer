// LIFT 0x678cf10 size 0x1e7 1.26.62.01 sub_678cf10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678cf10.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_678cf10, "sub_678cf10", 0x678cf10, sub_678cf10, nullptr);

// Layout assertions for liftcheck (struct definitions in .h have full static_asserts)
static_assert(offsetof(sub_678cf10_rcx, f0) == 0x0, "sub_0x678cf10 rcx+0x0 field");
static_assert(offsetof(sub_678cf10_rcx, f8) == 0x8, "sub_0x678cf10 rcx+0x8 field");
static_assert(offsetof(sub_678cf10_rcx, f10) == 0x10, "sub_0x678cf10 rcx+0x10 field");
static_assert(offsetof(sub_678cf10_rcx, f18) == 0x18, "sub_0x678cf10 rcx+0x18 field");
static_assert(offsetof(sub_678cf10_rcx, fe2) == 0xe2, "sub_0x678cf10 rcx+0xe2 field");
static_assert(sizeof(sub_678cf10_rcx) >= 0xe3, "sub_0x678cf10 rcx sizeof lower bound");

static_assert(offsetof(sub_678cf10_rdx, f0) == 0x0, "sub_0x678cf10 rdx+0x0 field");
static_assert(offsetof(sub_678cf10_rdx, f8) == 0x8, "sub_0x678cf10 rdx+0x8 field");
static_assert(offsetof(sub_678cf10_rdx, f138) == 0x138, "sub_0x678cf10 rdx+0x138 field");
static_assert(offsetof(sub_678cf10_rdx, f148) == 0x148, "sub_0x678cf10 rdx+0x148 field");
static_assert(offsetof(sub_678cf10_rdx, f14c) == 0x14c, "sub_0x678cf10 rdx+0x14c field");
static_assert(offsetof(sub_678cf10_rdx, f150) == 0x150, "sub_0x678cf10 rdx+0x150 field");
static_assert(offsetof(sub_678cf10_rdx, f160) == 0x160, "sub_0x678cf10 rdx+0x160 field");
static_assert(offsetof(sub_678cf10_rdx, f170) == 0x170, "sub_0x678cf10 rdx+0x170 field");
static_assert(offsetof(sub_678cf10_rdx, f190) == 0x190, "sub_0x678cf10 rdx+0x190 field");
static_assert(sizeof(sub_678cf10_rdx) >= 0x191, "sub_0x678cf10 rdx sizeof lower bound");

static_assert(offsetof(sub_678cf10_rax, f0) == 0x0, "sub_0x678cf10 rax+0x0 field");
static_assert(offsetof(sub_678cf10_rax, f10) == 0x10, "sub_0x678cf10 rax+0x10 field");
static_assert(offsetof(sub_678cf10_rax, f20) == 0x20, "sub_0x678cf10 rax+0x20 field");
static_assert(offsetof(sub_678cf10_rax, f30) == 0x30, "sub_0x678cf10 rax+0x30 field");
static_assert(offsetof(sub_678cf10_rax, f47) == 0x47, "sub_0x678cf10 rax+0x47 field");
static_assert(sizeof(sub_678cf10_rax) >= 0x57, "sub_0x678cf10 rax sizeof lower bound");

static_assert(offsetof(sub_678cf10_rbp, f30) == 0x30, "sub_0x678cf10 rbp+0x30 field");
static_assert(offsetof(sub_678cf10_rbp, f88) == 0x88, "sub_0x678cf10 rbp+0x88 field");
static_assert(offsetof(sub_678cf10_rbp, fd0) == 0xd0, "sub_0x678cf10 rbp+0xd0 field");
static_assert(offsetof(sub_678cf10_rbp, fd8) == 0xd8, "sub_0x678cf10 rbp+0xd8 field");
static_assert(offsetof(sub_678cf10_rbp, f150) == 0x150, "sub_0x678cf10 rbp+0x150 field");
static_assert(offsetof(sub_678cf10_rbp, f15c) == 0x15c, "sub_0x678cf10 rbp+0x15c field");
static_assert(offsetof(sub_678cf10_rbp, f16c) == 0x16c, "sub_0x678cf10 rbp+0x16c field");
static_assert(offsetof(sub_678cf10_rbp, f170) == 0x170, "sub_0x678cf10 rbp+0x170 field");
static_assert(offsetof(sub_678cf10_rbp, f180) == 0x180, "sub_0x678cf10 rbp+0x180 field");
static_assert(offsetof(sub_678cf10_rbp, f18f) == 0x18f, "sub_0x678cf10 rbp+0x18f field");
static_assert(offsetof(sub_678cf10_rbp, f1a0) == 0x1a0, "sub_0x678cf10 rbp+0x1a0 field");
static_assert(offsetof(sub_678cf10_rbp, f1b0) == 0x1b0, "sub_0x678cf10 rbp+0x1b0 field");
static_assert(offsetof(sub_678cf10_rbp, f1c0) == 0x1c0, "sub_0x678cf10 rbp+0x1c0 field");
static_assert(offsetof(sub_678cf10_rbp, f1d0) == 0x1d0, "sub_0x678cf10 rbp+0x1d0 field");
static_assert(offsetof(sub_678cf10_rbp, f1e0) == 0x1e0, "sub_0x678cf10 rbp+0x1e0 field");
static_assert(offsetof(sub_678cf10_rbp, f1e8) == 0x1e8, "sub_0x678cf10 rbp+0x1e8 field");
static_assert(offsetof(sub_678cf10_rbp, f1f0) == 0x1f0, "sub_0x678cf10 rbp+0x1f0 field");
static_assert(sizeof(sub_678cf10_rbp) >= 0x1f1, "sub_0x678cf10 rbp sizeof lower bound");

static_assert(offsetof(sub_678cf10_rsp, f20) == 0x20, "sub_0x678cf10 rsp+0x20 field");
static_assert(offsetof(sub_678cf10_rsp, f80) == 0x80, "sub_0x678cf10 rsp+0x80 field");
static_assert(sizeof(sub_678cf10_rsp) >= 0x81, "sub_0x678cf10 rsp sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x678cf10, 0x678d0f7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678cf5b  call 0xE86B370
0x678cfb7  call 0x678F410
0x678d01e  call 0x678F410
0x678d080  call 0x67E23F0
0x678d0c5  call 0xE935700
0x678d0f0  call qword ptr [0xF9A8C78]
#endif

// Callee declarations (signatures [open]; register usage from the listing).
extern "C" void sub_e86b370(void* rcx, void* rdx, void* r8);
extern "C" uintptr_t sub_678f410(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_67e23f0(void* rcx);
extern "C" void sub_e935700(void* rcx, void* rdx);

// Read a std::uint64_t at [base + off] using plain pointer arithmetic.
static std::uint64_t rd64(void* base, std::size_t off) {
    return *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(base) + off);
}

uintptr_t sub_678cf10(void* self) {
    // a0 = rcx = self ; a1 = rdx = out pointer (second parameter)
    sub_678cf10_rcx* a0 = reinterpret_cast<sub_678cf10_rcx*>(self);
    sub_678cf10_rdx* a1 = reinterpret_cast<sub_678cf10_rdx*>(self);

    sub_678cf10_rbp st;
    st.f1f0 = 0;
    st.f1e8 = 0xFFFFFFFFFFFFFFFEULL;

    // Stack-slot locals for the lea targets used as callee arguments.
    std::uint8_t loc_m58 = 0;   // rbp-0x58
    std::uint8_t loc_30 = 0;    // rbp+0x30
    // rbp+0x88 is st.f88

    // Local for the [rsi+0x190] = di store (di lives in a register, not rbp).
    std::uint8_t di_save = 0;

    sub_678cf10_rax* vtblObj = nullptr;
    sub_678cf10_rdx* vtbl = nullptr;
    sub_678cf10_rax* raxBase2 = nullptr;
    sub_678cf10_rax* raxObj0 = nullptr;
    sub_678cf10_rax* raxObj1 = nullptr;
    void* rcxTmp = nullptr;
    std::uintptr_t raxTmp = 0;
    std::uintptr_t rcxTmp2 = 0;
    std::uintptr_t rdxTmp = 0;

    // 0x678cf3b  mov rax,[rcx+0x18]
    vtblObj = reinterpret_cast<sub_678cf10_rax*>(a0->f18);
    // 0x678cf3f  mov rdx,[rax]
    // 0x678cf42  mov rax,[rdx]
    vtbl = reinterpret_cast<sub_678cf10_rdx*>(reinterpret_cast<void*>(vtblObj->f0[0]));
    // 0x678cf45  mov [rbp+0xD0],rax
    st.fd0 = reinterpret_cast<uintptr_t>(vtblObj->f0);

    // 0x678cf4c  lea rcx,[rbp+0xD8]
    // 0x678cf53  mov r8,[rdx+8]
    // 0x678cf57  add rdx,8
    // 0x678cf5b  call 0xE86B370(rcx=&st.fd8, rdx=vtbl+8, r8=vtbl->f8)
    sub_e86b370(reinterpret_cast<void*>(&st.fd8),
                reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(vtbl) + 8),
                reinterpret_cast<void*>(vtbl->f8));
    // 0x678cf60  mov qword ptr [rbp+0x150],0
    st.f150 = 0;

    // 0x678cf6b  mov r8,[rdi+0x10]
    // 0x678cf6f  mov rax,[rdi+8]
    raxBase2 = reinterpret_cast<sub_678cf10_rax*>(reinterpret_cast<std::uint8_t*>(a0) + 8);
    // 0x678cf73  movups xmm0,[rax] -> [rbp+0x1A0]
    st.f1a0 = reinterpret_cast<uintptr_t>(raxBase2->f0);
    // 0x678cf7d  movups xmm0,[rax+0x10] -> [rbp+0x1B0]
    st.f1b0 = reinterpret_cast<void*>(raxBase2->f10[0]);
    // 0x678cf88  movups xmm0,[rax+0x20] -> [rbp+0x1C0]
    st.f1c0 = raxBase2->f20[0];
    // 0x678cf93  movups xmm0,[rax+0x30] -> [rbp+0x1D0]
    st.f1d0 = raxBase2->f30[0];
    // 0x678cf9e  mov byte ptr [rbp+0x1E0],0
    st.f1e0 = 0;

    // 0x678cfa5  lea rcx,[rbp-0x58]
    // 0x678cfa9  lea rdx,[rbp+0x1A0]
    // 0x678cfb0  lea r9,[rbp+0xD0]
    // 0x678cfb7  call 0x678F410(rcx=&loc_m58, rdx=&st.f1a0, r8=&loc_30, r9=&st.fd0)
    sub_678f410(reinterpret_cast<void*>(&loc_m58),
                reinterpret_cast<void*>(&st.f1a0),
                reinterpret_cast<void*>(&loc_30),
                reinterpret_cast<void*>(&st.fd0));

    // 0x678cfbd  mov rax,[rdi]
    // 0x678cfc0  mov rax,[rax]
    raxObj0 = reinterpret_cast<sub_678cf10_rax*>(a0);
    raxObj1 = reinterpret_cast<sub_678cf10_rax*>(raxObj0->f0);
    // 0x678cfc6  mov rax,[rax+8]
    // 0x678cfca  mov di,[rcx+0xE2]
    di_save = static_cast<std::uint8_t>(rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0xe2, 0));
    // 0x678cfd1  mov bl,[rax+0x14]
    st.f16c = static_cast<std::uint8_t>(rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x14, 0));
    // 0x678cfd4  movups xmm6,[rax+0x18]
    st.f18f[0] = rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x18, 0);
    st.f18f[1] = rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x20, 0);
    // 0x678cfd8  mov ecx,[rax+0x10] -> [rbp+0x16C]
    st.f15c[0] = rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x10, 0);
    st.f15c[1] = rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x18, 0);
    // 0x678cfe1  movups xmm0,[rax] -> [rbp+0x15C]
    st.f15c[0] = reinterpret_cast<uintptr_t>(raxObj1->f0);
    st.f15c[1] = rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x8, 0);
    // 0x678cfeb  movups xmm0,[rax+0x28] -> [rbp+0x170]
    st.f170 = rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x28, 0);
    // 0x678cfef  movups xmm1,[rax+0x38] -> [rbp+0x180]
    st.f180 = rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x38, 0);
    // 0x678cff3  movups xmm2,[rax+0x47] -> [rbp+0x18F]
    st.f18f[0] = rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x47, 0);
    st.f18f[1] = rd64(reinterpret_cast<std::uint8_t*>(raxObj1) + 0x4f, 0);

    // 0x678d00c  lea rdx,[rbp+0x88]
    // 0x678d013  lea r8,[rbp+0x30]
    // 0x678d017  lea r9,[rbp-0x58]
    // 0x678d01b  mov rcx,rsi   ; rsi = a1 (out pointer)
    // 0x678d01e  call 0x678F410(rcx=a1, rdx=&st.f88, r8=&loc_30, r9=&loc_m58)
    sub_678f410(reinterpret_cast<void*>(a1),
                reinterpret_cast<void*>(&st.f88),
                reinterpret_cast<void*>(&loc_30),
                reinterpret_cast<void*>(&loc_m58));

    // 0x678d024  lea rax,[rbp+0x15C]
    std::uint8_t* wbase = reinterpret_cast<std::uint8_t*>(&st.f15c);
    // 0x678d02b  mov ecx,[rax+0x10]
    // 0x678d02e  mov [rsi+0x148],ecx
    a1->f148 = *reinterpret_cast<std::uint32_t*>(wbase + 0x10);
    // 0x678d034  movups xmm0,[rax]
    // 0x678d037  movups [rsi+0x138],xmm0
    a1->f138[0] = *reinterpret_cast<std::uint64_t*>(wbase + 0x0);
    a1->f138[1] = *reinterpret_cast<std::uint64_t*>(wbase + 0x8);
    // 0x678d03e  mov [rsi+0x14C],bl
    a1->f14c = st.f16c;
    // 0x678d044  movups [rsi+0x150],xmm6
    a1->f150[0] = st.f18f[0];
    a1->f150[1] = st.f18f[1];
    // 0x678d04b  movaps xmm0,[rbp+0x170]
    // 0x678d052  movaps xmm1,[rbp+0x180]
    // 0x678d059  movups [rsi+0x160],xmm0
    // 0x678d060  movups [rsi+0x170],xmm1
    a1->f160[0] = st.f170;
    a1->f160[1] = st.f180;
    // 0x678d067  movups xmm0,[rbp+0x18F]
    // 0x678d06e  movups [rsi+0x17F],xmm0
    a1->f170[0] = st.f18f[0];
    a1->f170[1] = st.f18f[1];
    // 0x678d075  mov [rsi+0x190],di
    a1->f190 = di_save;

    // 0x678d07c  lea rcx,[rbp-0x58]
    // 0x678d080  call 0x67E23F0(rcx=&loc_m58)
    sub_67e23f0(reinterpret_cast<void*>(&loc_m58));

    // 0x678d085  cmp byte ptr [rbp+0x1E0],1
    // 0x678d08c  jne short 0x678D0CA
    if (st.f1e0 != 1) {
        goto L_0x678d0ca;
    }

L_0x678d08e:
    // 0x678d08e  mov rcx,[rbp+0x1A0]
    // 0x678d095  test rcx,rcx
    // 0x678d098  je short 0x678D0CA
    rcxTmp = reinterpret_cast<void*>(st.f1a0);
    if (rcxTmp == nullptr) {
        goto L_0x678d0ca;
    }

L_0x678d09a:
    // 0x678d09a  mov rdx,[rbp+0x1B0]
    // 0x678d0a1  sub rdx,rcx
    // 0x678d0a4  cmp rdx,0x1000
    // 0x678d0ab  jb short 0x678D0C5
    rdxTmp = reinterpret_cast<std::uintptr_t>(st.f1b0) - reinterpret_cast<std::uintptr_t>(rcxTmp);
    if (rdxTmp < 0x1000ULL) {
        goto L_0x678d0c5;
    }

L_0x678d0ad:
    // 0x678d0ad  mov rax,[rcx-8]
    // 0x678d0b1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x678d0b5  sub rcx,rax
    // 0x678d0b8  cmp rcx,0x20
    // 0x678d0bc  jae short 0x678D0DD
    raxTmp = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rcxTmp) - 8);
    rcxTmp2 = reinterpret_cast<std::uintptr_t>(rcxTmp) - 8 - raxTmp;
    if (rcxTmp2 >= 0x20ULL) {
        goto L_0x678d0dd;
    }

L_0x678d0be:
    // 0x678d0be  or rdx,0x27
    // 0x678d0c2  mov rcx,rax
    rdxTmp = rdxTmp | 0x27ULL;
    rcxTmp2 = raxTmp;

L_0x678d0c5:
    // 0x678d0c5  call 0xE935700(rcx=rcxTmp2, rdx=rdxTmp)
    sub_e935700(reinterpret_cast<void*>(rcxTmp2), reinterpret_cast<void*>(rdxTmp));

L_0x678d0ca:
    // 0x678d0ca  movaps xmm6,[rbp+0x1F0]
    // epilogue + ret
    return 0;

L_0x678d0dd:
    // 0x678d0dd  mov qword ptr [rsp+0x20],0
    // 0x678d0e6  xor ecx,ecx ... 0x678d0f0 call qword ptr [0xF9A8C78]
    sub_e935700(nullptr, nullptr);
    __debugbreak();
    return 0;
}

} // namespace native::helpers
