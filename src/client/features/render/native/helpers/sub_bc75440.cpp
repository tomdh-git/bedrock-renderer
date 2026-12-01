// LIFT 0xbc75440 size 0x67a 1.26.62.01 sub_bc75440
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc75440.h"
#include "client/features/render/native/helpers/sub_ebce5e0.h"
#include "client/features/render/native/helpers/sub_ebce650.h"


namespace native {
// Lift-classified indirect trampolines (declared here to avoid heavy rewrite/SDK headers).
void sub_ebdbf10(void* lock);
void sub_ebdbf20(void* a0);
// sub_ebce610 is not lift-classified; signature fixed by the call sites (rcx=char*, rdx=int, eax=int).
extern "C" int sub_ebce610(char* dst, int maxlen);
} // namespace native

namespace native::bgfx {
int sub_bc60100(const char* name);
} // namespace native::bgfx

namespace native::helpers {

LIFT_FN(sub_bc75440, "sub_bc75440", 0xbc75440, sub_bc75440, nullptr);

// Verbatim call instructions from the disassembly of [0xbc75440, 0xbc75aba) (rdis `fn` output).
// Preprocessor-excluded so the skeleton stays valid C++; parsed by tools/sigs/verify_oc.py.
#if 0
0xbc7547d  call 0xEBDBF10
0xbc75486  call 0xBC60100
0xbc754b6  call 0xEBCE5E0
0xbc754e3  call 0xBC76610
0xbc755f2  call 0xEBCE5E0
0xbc75654  call r10
0xbc7567c  call 0xEBCE610
0xbc756d2  call r10
0xbc756ed  call 0xEBDBF20
0xbc75789  call 0xEBCE390
0xbc757b6  call 0xEBCE390
0xbc757dc  call 0xEBCE390
0xbc7580a  call 0xEBCE390
0xbc75820  call 0xEBCE5E0
0xbc7583f  call 0xEBCE390
0xbc75866  call 0xEBCE390
0xbc7589d  call 0xEBCE650
0xbc758c3  call 0xEBCE5E0
0xbc758f0  call 0xBC76610
0xbc759c9  call 0xEBCE390
0xbc759f7  call 0xEBCE390
0xbc75a1e  call 0xEBCE390
0xbc75a45  call 0xEBCE390
0xbc75a5b  call 0xEBCE5E0
0xbc75a7a  call 0xEBCE390
0xbc75aa1  call 0xEBCE390
#endif

namespace {
inline void murmurFinalize(std::uint32_t a, std::uint32_t b, std::uint32_t c,
                           std::uint32_t& hashOut, std::uint32_t& indexOut) noexcept {
    const std::uint32_t M = 0x5BD1E995u;
    std::uint32_t eax = a * M;
    std::uint32_t ecx = eax >> 0x18; ecx ^= eax;
    eax = ecx * M;
    ecx = b * M; ecx ^= eax;
    eax = c * M;
    std::uint32_t edx = eax >> 0x18; edx ^= eax;
    eax = edx * M;
    ecx *= M; ecx ^= eax;
    eax = ecx;
    eax >>= 0xD; eax ^= ecx;
    ecx = eax * M;
    eax = ecx;
    eax >>= 0xF; eax ^= ecx;
    ecx = eax * 0x5EBCA77u;
    ecx >>= 0x13; ecx *= 0x1B1u; ecx &= 0x3FFu;
    hashOut = eax;
    indexOut = ecx;
}
static_assert(sizeof(void*) == 8, "sub_bc75440: x64 ABI, 8-byte pointers");
} // namespace

uintptr_t sub_bc75440(void* self, uint16_t* out, const char* name, std::uint32_t maxlen) {
    // stack locals ([rbp-relative] / shadow space)
    std::uint16_t local70 = 0;          // [rbp+0x70]
    std::uint32_t local28 = maxlen;     // [rbp-0x28]
    void* local20 = nullptr;            // [rbp-0x20] = self + 0x1C0
    std::uint8_t local10[16] = {};      // [rbp-0x10] : [0..7] srcPtr, [8..11] maxlen, [12..15] murmurC
    std::uint16_t local12 = 0;          // [rbp-0x12]
    std::uint32_t local24 = 0;          // [rbp-0x24]
    void* local30 = nullptr;            // [rbp-0x30] chain index / dst pointer
    void* local38 = nullptr;            // [rbp-0x38]

    auto* tab = reinterpret_cast<sub_bc75440_rcx*>(self);
    std::uint32_t r12d = 0, r13d = 0, r14d = maxlen, r15d = 0;
    void* rbx = self;
    void* rdi = (void*)name;
    uint16_t* rsi = out;
    std::uint32_t eax = 0, ecx32 = 0, edx32 = 0;
    std::uint32_t r8d = 0, r9d = 0;
    uintptr_t rdxv = 0;
    uintptr_t r12v = 0;

    // 0xbc75440..0xbc75495 block 0
    r15d = local70;
    local20 = (char*)rbx + 0x1C0;
    native::sub_ebdbf10(local20);
    eax = native::bgfx::sub_bc60100((const char*)rdi);
    if (eax != 0xE) goto L_0xbc756e4;
    goto L_0xbc75495;

    L_0xbc75495:; // block 1 0xbc75495..0xbc754ae
    r13d = 1;
    if (local70 >= 2) r13d = r15d;
    local70 = (std::uint16_t)r13d;
    if (rdi == nullptr) goto L_0xbc754ce;
    goto L_0xbc754ae;

    L_0xbc754ae:; // block 2 0xbc754ae..0xbc754ce
    {
        int len = native::sub_ebce5e0((const char*)rdi, 0x7FFFFFFF);
        r8d = (std::uint32_t)len;
        rdxv = (len != 0) ? reinterpret_cast<uintptr_t>(rdi)
                          : native::imageBase() + 0xF847A07;
    }
    goto L_0xbc754d8;

    L_0xbc754ce:; // block 3 0xbc754ce..0xbc754d8
    rdxv = native::imageBase() + 0xF847A07;
    r8d = 0;
    goto L_0xbc754d8;

    L_0xbc754d8:; // block 4 0xbc754d8..0xbc75550
    for (int k = 0; k < 16; ++k) local10[k] = 0;
    {
        std::uint32_t hash = 0, index = 0;
        murmurFinalize(*(std::uint32_t*)(local10 + 4), *(std::uint32_t*)local10,
                       *(std::uint32_t*)(local10 + 12), hash, index);
        eax = hash;
        edx32 = index;
        ecx32 = index;
    }
    r9d = edx32;
    goto L_0xbc75550;

    L_0xbc75550:; // block 5 0xbc75550..0xbc75565
    r9d = edx32;
    {
        std::uint16_t slot = *(std::uint16_t*)((char*)rbx + 0x1E1D2A4 + r9d * 2);
        if (slot == 0xFFFF) goto L_0xbc7557f;
        r8d = slot;
        if (*(std::uint32_t*)((char*)rbx + 0x1E1C2A4 + r9d * 4) == eax) goto L_0xbc75707;
        goto L_0xbc75573;
    }

    L_0xbc75573:; // block 7 0xbc75573..0xbc7557f
    edx32++;
    edx32 &= 0x3FF;
    if (edx32 != ecx32) goto L_0xbc75550;
    goto L_0xbc7557f;

    L_0xbc7557f:; // block 8 0xbc7557f..0xbc75596
    eax = tab->f1dfb690;
    ecx32 = tab->f1dfb692;
    if (eax >= ecx32) goto L_0xbc756e4;
    goto L_0xbc75596;

    L_0xbc75596:; // block 9 0xbc75596..0xbc755d0
    {
        std::uint32_t oldCount = eax;
        r8d = oldCount + 1;
        tab->f1dfb690 = (std::uint16_t)r8d;
        edx32 = *(std::uint16_t*)((char*)rbx + oldCount * 2 + 0x1DFB694);
        char* storeBase = (char*)rbx + (std::uintptr_t)ecx32 * 2 + 0x1DFB694;
        *(std::uint16_t*)(storeBase + edx32 * 2) = (std::uint16_t)oldCount;
    }
    local12 = (std::uint16_t)edx32;
    local30 = (void*)(uintptr_t)edx32;
    if (edx32 == 0xFFFF) goto L_0xbc756e4;
    goto L_0xbc755d0;

    L_0xbc755d0:; // block 10 0xbc755d0..0xbc755ea
    *(uintptr_t*)local10 = rdxv;
    *(std::uint32_t*)(local10 + 8) = 0;
    r12d = 1;
    r12v = 1;
    if (rdi == nullptr) goto L_0xbc75606;
    goto L_0xbc755ea;

    L_0xbc755ea:; // block 11 0xbc755ea..0xbc755fc
    eax = native::sub_ebce5e0((const char*)rdi, 0x7FFFFFFF);
    if (eax == 0) goto L_0xbc75606;
    goto L_0xbc755fc;

    L_0xbc755fc:; // block 12 0xbc755fc..0xbc75606
    *(std::uint32_t*)(local10 + 8) = eax;
    *(uintptr_t*)local10 = reinterpret_cast<uintptr_t>(rdi);
    r12d = 0;
    r12v = 0;
    goto L_0xbc75606;

    L_0xbc75606:; // block 13 0xbc75606..0xbc75620
    {
        std::uint32_t v = (std::uint32_t)(uintptr_t)local30;
        char* bA = (char*)rbx + (std::uintptr_t)v * 24 + 0x1E1DAA8;
        if (*(std::uint32_t*)(bA + 8) == 0) goto L_0xbc7566a;
        goto L_0xbc75620;
    }

    L_0xbc75620:; // block 14 0xbc75620..0xbc7562c
    {
        void* iface = native::gameData<void*>(0x12ADF800);
        if (iface == nullptr) goto L_0xbc75658;
        goto L_0xbc7562c;
    }

    L_0xbc7562c:; // block 15 0xbc7562c..0xbc75658
    {
        void* iface = native::gameData<void*>(0x12ADF800);
        void* vfunc = reinterpret_cast<void**>(iface)[1];
        using Fn = void (__cdecl*)(void*, void*, std::uintptr_t, std::uintptr_t);
        reinterpret_cast<Fn>(vfunc)(iface, (void*)*(uintptr_t*)((char*)rbx + (std::uintptr_t)(std::uint32_t)(uintptr_t)local30 * 24 + 0x1E1DAA8), 0, 0);
    }
    goto L_0xbc75658;

    L_0xbc75658:; // block 16 0xbc75658..0xbc7566a
    {
        std::uint32_t v = (std::uint32_t)(uintptr_t)local30;
        char* bA = (char*)rbx + (std::uintptr_t)v * 24 + 0x1E1DAA8;
        *(uintptr_t*)bA = native::imageBase() + 0xF847A07;
        *(std::uint32_t*)(bA + 8) = 0;
    }
    goto L_0xbc7566a;

    L_0xbc7566a:; // block 17 0xbc7566a..0xbc75673
    if (r12v != 0) goto L_0xbc758a6;
    goto L_0xbc75673;

    L_0xbc75673:; // block 18 0xbc75673..0xbc75692
    eax = native::sub_ebce610((char*)local10, 0x7FFFFFFF);
    {
        void* iface = native::gameData<void*>(0x12ADF800);
        if (iface == nullptr) goto L_0xbc75886;
        goto L_0xbc75692;
    }

    L_0xbc75692:; // block 19 0xbc75692..0xbc7569e
    {
        std::uint32_t v = (std::uint32_t)(uintptr_t)local30;
        char* bA = (char*)rbx + (std::uintptr_t)v * 24 + 0x1E1DAA8;
        if (*(std::uint32_t*)(bA + 8) == 0) goto L_0xbc756a1;
        goto L_0xbc7569e;
    }

    L_0xbc7569e:; // block 20 0xbc7569e..0xbc756a1
    {
        std::uint32_t v = (std::uint32_t)(uintptr_t)local30;
        char* bA = (char*)rbx + (std::uintptr_t)v * 24 + 0x1E1DAA8;
        rdxv = *(uintptr_t*)bA;
    }
    goto L_0xbc756a1;

    L_0xbc756a1:; // block 21 0xbc756a1..0xbc756e4
    r8d = eax + 1;
    local24 = r8d;
    r8d = (std::uint32_t)(std::int32_t)r8d;
    local38 = (void*)(uintptr_t)eax;
    {
        void* iface = native::gameData<void*>(0x12ADF800);
        void* vfunc = reinterpret_cast<void**>(iface)[1];
        using Fn = void* (__cdecl*)(void*, void*, std::uintptr_t, std::uintptr_t);
        local30 = reinterpret_cast<Fn>(vfunc)(iface, (void*)rdxv, (std::uintptr_t)r8d, 0);
        r12v = (uintptr_t)local30;
    }
    eax = (std::uint32_t)(uintptr_t)local38;
    edx32 = local24;
    goto L_0xbc7588c;

    L_0xbc756e4:; // block 22 0xbc756e4..0xbc756e9
    *rsi = 0xFFFF;
    goto L_0xbc756e9;

    L_0xbc756e9:; // block 23 0xbc756e9..0xbc75707 (return)
    native::sub_ebdbf20(local20);
    return (uintptr_t)rsi;

    L_0xbc75707:; // block 24 0xbc75707..0xbc75734
    *rsi = (std::uint16_t)r8d;
    r12d = r8d + r8d * 2;
    ecx32 = *(std::int32_t*)((char*)rbx + 0x1E1DAB8 + (std::uintptr_t)r12d * 8);
    {
        std::uint32_t* table = reinterpret_cast<std::uint32_t*>(native::imageBase() + 0xF441930);
        r8d = table[ecx32];
        r9d = (std::uint32_t)(std::int32_t)r14d;
        eax = *(std::uint16_t*)((char*)rbx + 0x1E1DABC + (std::uintptr_t)r12d * 8);
        if (r8d >= table[r9d]) goto L_0xbc7573e;
        goto L_0xbc75734;
    }

    L_0xbc75734:; // block 25 0xbc75734..0xbc7573e
    if (eax > (std::uint16_t)r13d) r13d = eax;
    goto L_0xbc7574b;

    L_0xbc7573e:; // block 26 0xbc7573e..0xbc7574b
    r14d = ecx32;
    if (eax >= (std::uint16_t)r13d) goto L_0xbc75873;
    goto L_0xbc7574b;

    L_0xbc7574b:; // block 27 0xbc7574b..0xbc75873
    {
        char* bB = (char*)rbx + (std::uintptr_t)r12d * 8 + 0x1E1DAB8;
        char* sb = (char*)tab->f1cfd0c8;
        *(std::uint32_t*)bB = r14d;
        *(std::uint16_t*)(bB + 4) = (std::uint16_t)r13d;
        local10[0] = 0x15;
        eax = *(std::uint32_t*)(sb + 0xDC5818);
        char* dst = sb + eax + 0xDC5820;
        native::sub_ebce390(dst, local10, 1);
        char* r14base = sb + 0xDC5820;
        ecx32 = *(std::uint32_t*)(sb + 0xDC5818);
        ecx32 = (ecx32 & 0xFFFFFFFE) + 2;
        *(std::uint32_t*)(sb + 0xDC5818) = ecx32;
        dst = r14base + ecx32;
        native::sub_ebce390(dst, rsi, 2);
        ecx32 = *(std::uint32_t*)(sb + 0xDC5818);
        ecx32 = (ecx32 + 5) & 0xFFFFFFFC;
        *(std::uint32_t*)(sb + 0xDC5818) = ecx32;
        dst = r14base + ecx32;
        native::sub_ebce390(dst, bB, 4);
        ecx32 = *(std::uint32_t*)(sb + 0xDC5818);
        ecx32 = (ecx32 + 5) & 0xFFFFFFFE;
        *(std::uint32_t*)(sb + 0xDC5818) = ecx32;
        dst = r14base + ecx32;
        native::sub_ebce390(dst, (char*)rbx + (std::uintptr_t)r12d * 8 + 0x1E1DABC, 2);
        *(std::uint32_t*)(sb + 0xDC5818) += 2;
        eax = native::sub_ebce5e0((const char*)rdi, 0x7FFFFFFF);
        eax++;
        local10[0] = (std::uint8_t)eax;
        ecx32 = *(std::uint32_t*)(sb + 0xDC5818);
        dst = r14base + ecx32;
        native::sub_ebce390(dst, local10, 1);
        eax = *(std::uint32_t*)(sb + 0xDC5818);
        eax++;
        *(std::uint32_t*)(sb + 0xDC5818) = eax;
        r15d = local10[0];
        r14base = r14base + (std::uintptr_t)*(std::uint32_t*)(sb + 0xDC5818);
        native::sub_ebce390(r14base, rdi, r15d);
        *(std::uint32_t*)(sb + 0xDC5818) += r15d;
    }
    goto L_0xbc75873;

    L_0xbc75873:; // block 28 0xbc75873..0xbc75886
    {
        char* bA2 = (char*)rbx + (std::uintptr_t)r12d * 8 + 0x1E1DAA8;
        *(std::uint16_t*)(bA2 + 0x16) += 1;
    }
    goto L_0xbc756e9;

    L_0xbc75886:; // block 29 0xbc75886..0xbc7588c
    edx32 = eax + 1;
    r12d = 0;
    r12v = 0;
    goto L_0xbc7588c;

    L_0xbc7588c:; // block 30 0xbc7588c..0xbc758a6
    {
        std::uint32_t v = (std::uint32_t)(uintptr_t)local30;
        char* bA = (char*)rbx + (std::uintptr_t)v * 24 + 0x1E1DAA8;
        *(std::uint32_t*)(bA + 8) = eax;
    }
    native::sub_ebce650((char*)r12v, local24,
                        reinterpret_cast<native::SrcDesc*>(local10), 0x7FFFFFFF);
    {
        std::uint32_t v = (std::uint32_t)(uintptr_t)r12v;
        char* bA = (char*)rbx + (std::uintptr_t)v * 24 + 0x1E1DAA8;
        *(uintptr_t*)bA = (uintptr_t)r12v;
    }
    goto L_0xbc758a6;

    L_0xbc758a6:; // block 31 0xbc758a6..0xbc758bb
    {
        std::uint32_t v = (std::uint32_t)(uintptr_t)local30;
        char* bA = (char*)rbx + (std::uintptr_t)v * 24 + 0x1E1DAA8;
        *(std::uint16_t*)(bA + 0x16) = 1;
        *(std::int32_t*)(bA + 0x10) = r14d;
        *(std::uint16_t*)(bA + 0x14) = (std::uint16_t)r13d;
    }
    if (rdi == nullptr) goto L_0xbc758db;
    goto L_0xbc758bb;

    L_0xbc758bb:; // block 32 0xbc758bb..0xbc758db
    eax = native::sub_ebce5e0((const char*)rdi, 0x7FFFFFFF);
    r8d = (std::uint32_t)eax;
    rdxv = (eax != 0) ? reinterpret_cast<uintptr_t>(rdi)
                      : native::imageBase() + 0xF847A07;
    goto L_0xbc758e5;

    L_0xbc758db:; // block 33 0xbc758db..0xbc758e5
    r8d = 0;
    rdxv = native::imageBase() + 0xF847A07;
    goto L_0xbc758e5;

    L_0xbc758e5:; // block 34 0xbc758e5..0xbc75960
    for (int k = 0; k < 16; ++k) local10[k] = 0;
    {
        std::uint32_t hash = 0, index = 0;
        murmurFinalize(*(std::uint32_t*)(local10 + 4), *(std::uint32_t*)local10,
                       *(std::uint32_t*)(local10 + 12), hash, index);
        eax = hash;
        edx32 = index;
        ecx32 = index;
    }
    r8d = edx32;
    goto L_0xbc75960;

    L_0xbc75960:; // block 35 0xbc75960..0xbc7596f
    if (*(std::uint16_t*)((char*)rbx + 0x1E1D2A4 + r8d * 2) == 0xFFFF) goto L_0xbc75987;
    goto L_0xbc7596f;

    L_0xbc7596f:; // block 36 0xbc7596f..0xbc75979
    if (*(std::uint32_t*)((char*)rbx + 0x1E1C2A4 + r8d * 4) == eax) goto L_0xbc759a2;
    goto L_0xbc75979;

    L_0xbc75979:; // block 37 0xbc75979..0xbc75985
    edx32++;
    edx32 &= 0x3FF;
    if (edx32 != ecx32) goto L_0xbc75960;
    goto L_0xbc75985;

    L_0xbc75985:; // block 38
    goto L_0xbc759a2;

    L_0xbc75987:; // block 39 0xbc75987..0xbc759a2
    *(std::uint32_t*)((char*)rbx + 0x1E1C2A4 + r8d * 4) = eax;
    *(std::uint16_t*)((char*)rbx + 0x1E1D2A4 + r8d * 2) = (std::uint16_t)(uintptr_t)local30;
    tab->f1e1c2a0++;
    goto L_0xbc759a2;

    L_0xbc759a2:; // block 40 0xbc759a2..0xbc75aba
    {
        char* sb = (char*)tab->f1cfd0c8;
        local10[0] = 0x15;
        eax = *(std::uint32_t*)(sb + 0xDC5818);
        char* r14base = sb + eax + 0xDC5820;
        native::sub_ebce390(r14base, local10, 1);
        char* rbx2 = sb + 0xDC5820;
        ecx32 = *(std::uint32_t*)(sb + 0xDC5818);
        ecx32 = (ecx32 & 0xFFFFFFFE) + 2;
        *(std::uint32_t*)(sb + 0xDC5818) = ecx32;
        native::sub_ebce390(rbx2 + ecx32, (char*)&local12, 2);
        ecx32 = *(std::uint32_t*)(sb + 0xDC5818);
        ecx32 = (ecx32 + 5) & 0xFFFFFFFC;
        *(std::uint32_t*)(sb + 0xDC5818) = ecx32;
        native::sub_ebce390(rbx2 + ecx32, (char*)&local28, 4);
        ecx32 = *(std::uint32_t*)(sb + 0xDC5818);
        ecx32 = (ecx32 + 5) & 0xFFFFFFFE;
        *(std::uint32_t*)(sb + 0xDC5818) = ecx32;
        native::sub_ebce390(rbx2 + ecx32, (char*)&local70, 2);
        *(std::uint32_t*)(sb + 0xDC5818) += 2;
        eax = native::sub_ebce5e0((const char*)rdi, 0x7FFFFFFF);
        eax++;
        local10[0] = (std::uint8_t)eax;
        ecx32 = *(std::uint32_t*)(sb + 0xDC5818);
        native::sub_ebce390(sb + ecx32 + 0xDC5820, local10, 1);
        eax = *(std::uint32_t*)(sb + 0xDC5818);
        eax++;
        *(std::uint32_t*)(sb + 0xDC5818) = eax;
        r14d = local10[0];
        rbx2 = rbx2 + (std::uintptr_t)*(std::uint32_t*)(sb + 0xDC5818);
        native::sub_ebce390(rbx2, rdi, (std::uint32_t)r14d);
        *(std::uint32_t*)(sb + 0xDC5818) += r14d;
    }
    eax = local12;
    *rsi = (std::uint16_t)eax;
    goto L_0xbc756e9;

    return (uintptr_t)rsi;
}

} // namespace native::helpers
