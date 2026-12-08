// LIFT 0x678cf10 size 0x1e7 1.26.62.01 sub_678cf10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678cf10.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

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

// Little-endian raw reads/writes at exact offsets, matching the listing's memory accesses.
static std::uint8_t  rd8 (void* p, std::size_t o) { std::uint8_t v; std::memcpy(&v, reinterpret_cast<std::uint8_t*>(p) + o, 1); return v; }
static std::uint16_t rd16(void* p, std::size_t o) { std::uint16_t v; std::memcpy(&v, reinterpret_cast<std::uint8_t*>(p) + o, 2); return v; }
static std::uint32_t rd32(void* p, std::size_t o) { std::uint32_t v; std::memcpy(&v, reinterpret_cast<std::uint8_t*>(p) + o, 4); return v; }
static std::uint64_t rd64(void* p, std::size_t o) { std::uint64_t v; std::memcpy(&v, reinterpret_cast<std::uint8_t*>(p) + o, 8); return v; }
static void rd128(void* p, std::size_t o, std::uint8_t out[16]) { std::memcpy(out, reinterpret_cast<std::uint8_t*>(p) + o, 16); }
static void wr128(void* p, std::size_t o, const std::uint8_t src[16]) { std::memcpy(reinterpret_cast<std::uint8_t*>(p) + o, src, 16); }

uintptr_t sub_678cf10(void* self, void* out) {
    // rcx = self (a0), rdx = out (a1/rsi); rdi = self, rsi = out.
    sub_678cf10_rcx* a0 = reinterpret_cast<sub_678cf10_rcx*>(self);
    sub_678cf10_rdx* a1 = reinterpret_cast<sub_678cf10_rdx*>(out);

    sub_678cf10_rbp st = {};
    st.f1e8 = 0xFFFFFFFFFFFFFFFEULL;  // 0x678cf2a  mov qword ptr [rbp+0x1E8], -2
    st.f1f0 = 0;                       // 0x678cf23  movaps [rbp+0x1F0], xmm6 (saved)

    // Stack-slot locals used by reference as callee arguments.
    std::uint8_t loc_m58 = 0;   // rbp-0x58
    std::uint8_t loc_30 = 0;    // rbp+0x30 (== st.f30)

    // 0x678cf3b  mov rax,[rcx+0x18]              obj = *(self+0x18)
    // 0x678cf3f  mov rdx,[rax]                   vtblPtr = *(obj+0)
    // 0x678cf42  mov rax,[rdx]
    sub_678cf10_rax* obj = reinterpret_cast<sub_678cf10_rax*>(a0->f18);
    void* vtblPtr = reinterpret_cast<void*>(obj->f0[0]);
    // 0x678cf45  mov [rbp+0xD0],rax              st.fd0 = *(vtblPtr+0)
    st.fd0 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_678cf10_rdx*>(vtblPtr)->f0);

    // 0x678cf5b  call sub_e86b370(rcx=&st.fd8, rdx=vtblPtr+8, r8=vtblPtr->f8)
    sub_e86b370(reinterpret_cast<void*>(&st.fd8),
                reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(vtblPtr) + 8),
                reinterpret_cast<void*>(reinterpret_cast<sub_678cf10_rdx*>(vtblPtr)->f8));

    // 0x678cf60  mov qword ptr [rbp+0x150],0
    st.f150 = 0;

    // 0x678cf6b  mov r8,[rdi+0x10] ; 0x678cf6f  mov rax,[rdi+8]   raxBase2 = self+8
    sub_678cf10_rax* raxBase2 = reinterpret_cast<sub_678cf10_rax*>(reinterpret_cast<std::uint8_t*>(self) + 8);
    // 0x678cf73  movups [rbp+0x1A0] = [rax]
    st.f1a0 = reinterpret_cast<std::uintptr_t>(raxBase2->f0);
    // 0x678cf7d  movups [rbp+0x1B0] = [rax+0x10]
    st.f1b0 = reinterpret_cast<void*>(raxBase2->f10[0]);
    // 0x678cf88  movups [rbp+0x1C0] = [rax+0x20]
    st.f1c0 = raxBase2->f20[0];
    // 0x678cf93  movups [rbp+0x1D0] = [rax+0x30]
    st.f1d0 = raxBase2->f30[0];
    // 0x678cf9e  mov byte ptr [rbp+0x1E0],0
    st.f1e0 = 0;

    // 0x678cfb7  call sub_678f410(rcx=&loc_m58, rdx=&st.f1a0, r8=self->f10, r9=&st.fd0)
    sub_678f410(reinterpret_cast<void*>(&loc_m58),
                reinterpret_cast<void*>(&st.f1a0),
                reinterpret_cast<void*>(a0->f10),
                reinterpret_cast<void*>(&st.fd0));

    // 0x678cfbd  mov rax,[rdi]        P = *(self+0)
    // 0x678cfc0  mov rax,[rax]        V0 = P[0]
    void* P = reinterpret_cast<void*>(reinterpret_cast<sub_678cf10_rax*>(self)->f0[0]);
    // 0x678cfc3  mov rcx,[rax]        rcxVal = V0[0]
    // 0x678cfc6  mov rax,[rax+8]      rax_v1 = V0[1]
    sub_678cf10_rax* raxObj1 = reinterpret_cast<sub_678cf10_rax*>(reinterpret_cast<void*>(rd64(P, 0)));
    void* rcxVal = reinterpret_cast<void*>(raxObj1->f0[0]);
    void* rax_v1 = reinterpret_cast<void*>(raxObj1->f0[1]);

    // 0x678cfca  mov di,[rcx+0xE2]
    std::uint16_t di = rd16(rcxVal, 0xE2);
    // 0x678cfd1  mov bl,[rax+0x14]
    std::uint8_t bl = rd8(rax_v1, 0x14);
    // 0x678cfd4  movups xmm6,[rax+0x18]
    std::uint8_t xmm6[16]; rd128(rax_v1, 0x18, xmm6);
    // 0x678cfd8  mov ecx,[rax+0x10] -> [rbp+0x16C] (read back at 0x678d02b)
    std::uint32_t st16c = rd32(rax_v1, 0x10);
    // 0x678cfe1  movups xmm0,[rax] -> [rbp+0x15C]
    std::uint8_t xmm0a[16]; rd128(rax_v1, 0x0, xmm0a);
    // 0x678cfeb  movups [rbp+0x170] = [rax+0x28]
    std::uint8_t xmm0b[16]; rd128(rax_v1, 0x28, xmm0b);
    // 0x678cfef  movups [rbp+0x180] = [rax+0x38]
    std::uint8_t xmm1[16]; rd128(rax_v1, 0x38, xmm1);
    // 0x678cff3  movups [rbp+0x18F] = [rax+0x47]
    std::uint8_t xmm2[16]; rd128(rax_v1, 0x47, xmm2);

    // 0x678d01e  call sub_678f410(rcx=out, rdx=&st.f88, r8=&loc_30, r9=&loc_m58)
    sub_678f410(out,
                reinterpret_cast<void*>(&st.f88),
                reinterpret_cast<void*>(&loc_30),
                reinterpret_cast<void*>(&loc_m58));

    // Writes to the out pointer (rsi = out), byte-precise to match overlapping stores.
    std::uint8_t* ob = reinterpret_cast<std::uint8_t*>(out);
    // 0x678d034  movups [rsi+0x138] = [rbp+0x15C] (= xmm0a)
    wr128(ob, 0x138, xmm0a);
    // 0x678d02e  mov [rsi+0x148],ecx   (ecx = st16c = [rax_v1+0x10])
    std::memcpy(ob + 0x148, &st16c, 4);
    // 0x678d03e  mov [rsi+0x14C],bl
    ob[0x14c] = bl;
    // 0x678d044  movups [rsi+0x150] = xmm6
    wr128(ob, 0x150, xmm6);
    // 0x678d059  movups [rsi+0x160] = xmm0b
    wr128(ob, 0x160, xmm0b);
    // 0x678d060  movups [rsi+0x170] = xmm1
    wr128(ob, 0x170, xmm1);
    // 0x678d06e  movups [rsi+0x17F] = xmm2   (overlaps the previous store at byte 0x17f)
    wr128(ob, 0x17f, xmm2);
    // 0x678d075  mov [rsi+0x190],di
    std::memcpy(ob + 0x190, &di, 2);

    // 0x678d080  call sub_67e23f0(rcx=&loc_m58)
    sub_67e23f0(reinterpret_cast<void*>(&loc_m58));

    // 0x678d085  cmp byte ptr [rbp+0x1E0],1 ; 0x678d08c jne -> L_0x678d0ca
    // f1e0 is always 0 here, so the branch is always taken and the block below is dead.
    if (st.f1e0 != 1) {
        goto L_0x678d0ca;
    }

L_0x678d08e:
    // Dead block (f1e0 is never set to 1 in this function).
    {
        void* rcxTmp = reinterpret_cast<void*>(st.f1a0);
        if (rcxTmp != nullptr) {
            std::uintptr_t rdxTmp = reinterpret_cast<std::uintptr_t>(st.f1b0) - reinterpret_cast<std::uintptr_t>(rcxTmp);
            std::uintptr_t rcxTmp2 = 0;
            if (rdxTmp >= 0x1000ULL) {
                std::uintptr_t raxTmp = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rcxTmp) - 8);
                rcxTmp2 = reinterpret_cast<std::uintptr_t>(rcxTmp) - 8 - raxTmp;
                if (rcxTmp2 >= 0x20ULL) {
                    goto L_0x678d0dd;
                }
                rdxTmp |= 0x27ULL;
                rcxTmp2 = raxTmp;
            }
            sub_e935700(reinterpret_cast<void*>(rcxTmp2), reinterpret_cast<void*>(rdxTmp));
        }
    }

L_0x678d0ca:
    // 0x678d0ca  movaps xmm6,[rbp+0x1F0] + epilogue
    return 0;

L_0x678d0dd:
    // 0x678d0f0  call qword ptr [0xF9A8C78] (dead import-slot call)
    sub_e935700(nullptr, nullptr);
    return 0;
}

} // namespace native::helpers
