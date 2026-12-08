// LIFT 0xbc71f60 size 0xa05 1.26.62.01 bgfx::createShader(const Memory*)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc71f60.h"

#include "client/features/render/native/helpers/sub_ebce5e0.h"
#include "client/features/render/native/helpers/sub_ebdbf10.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include "client/features/render/native/helpers/sub_ebce570.h"
#include "client/features/render/native/helpers/sub_ebdbf20.h"
#include "client/features/render/native/helpers/sub_bc75440.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native {
  void sub_bc76610(void* state, void* data, std::uint32_t len);
  std::uintptr_t sub_e9e7970(std::uintptr_t size);
}

namespace native::helpers {

LIFT_FN(sub_bc71f60, "sub_bc71f60", 0xbc71f60, sub_bc71f60, nullptr);

#if 0
0xbc71fb0  call 0xEBDBF10
0xbc72034  call 0xEBCE390
0xbc7205c  call 0xEBCE5E0
0xbc72098  call 0xEBCE5E0
0xbc720db  call qword ptr [0xF99FFA0]
0xbc7211d  call r10
0xbc7213b  call 0xEBDBF20
0xbc72197  call 0xBC76610
0xbc72268  call qword ptr [0xF99FFA0]
0xbc7229c  call qword ptr [0xF99FFA0]
0xbc722cf  call qword ptr [0xF99FFA0]
0xbc72315  call r10
0xbc7233d  call qword ptr [0xF99FFA0]
0xbc72383  call r10
0xbc723c1  call qword ptr [0xF99FFA0]
0xbc72407  call r10
0xbc724be  call qword ptr [0xF99FFA0]
0xbc72508  call r10
0xbc72582  call 0xE9E7970
0xbc72621  call qword ptr [0xF99FFA0]
0xbc72653  call qword ptr [0xF99FFA0]
0xbc7269a  call qword ptr [0xF99FFA0]
0xbc726d5  call qword ptr [0xF99FFA0]
0xbc72709  call qword ptr [0xF99FFA0]
0xbc7273d  call qword ptr [0xF99FFA0]
0xbc72772  call 0xEBCE5E0
0xbc727a9  call 0xEBCE5E0
0xbc727d3  call 0xEBCE570
0xbc72820  call 0xBC75440
0xbc72877  call r10
0xbc7289d  call 0xEBCE390
0xbc728d7  call 0xEBCE390
0xbc7290d  call 0xEBCE390
0xbc7293f  call 0xEBCE390
#endif

static void* add_ptr(void* p, std::size_t off) { return reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(p) + off); }

static std::uintptr_t guard_call(void* fn, void* a, void* b, void* c, void* d, std::uintptr_t e, std::uintptr_t f) {
    using Fn = std::uintptr_t(__cdecl*)(void*, void*, void*, void*, std::uintptr_t, std::uintptr_t);
    return reinterpret_cast<Fn>(fn)(a, b, c, d, e, f);
}

uintptr_t sub_bc71f60(void* a0, void* a1, void* a2) {
    sub_bc71f60_rbp frame_storage{};
    sub_bc71f60_rbp* frame = &frame_storage;

    void* rbx = a2;
    void* r14 = nullptr;
    void* r15 = reinterpret_cast<void*>(native::imageBase() + 0xF847A07);
    std::uint32_t edi = 0;
    std::uint32_t esi = 0;
    std::uint32_t eax = 0;
    std::uint32_t ecx = 0;
    std::uint32_t edx = 0;
    std::uint32_t ebx = 0;
    std::uint32_t r8d = 0;
    void* r8 = a2;
    void* r9 = a0;
    std::uint16_t ax16 = 0;
    std::uint8_t hash_state[16] = {};

    // Block 0
    frame->f140 = 0xFFFFFFFFFFFFFFFEULL;
    frame->f108 = a0;
    frame->f128 = a1;
    frame->f88 = a2;
    {
        void* rcx = reinterpret_cast<char*>(a0) + 0x1C0;
        frame->fb8 = reinterpret_cast<std::uint64_t>(rcx);
        native::sub_ebdbf10(rcx);
    }
    edi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rbx) + 8);
    void* rdx = *reinterpret_cast<void**>(rbx);
    frame->fe0 = reinterpret_cast<void*>(native::imageBase() + 0xF449520);
    frame->fe8 = static_cast<std::uint8_t>(native::imageBase() + 0xF449530);
    frame->ff0 = rdx;
    frame->f100 = static_cast<std::uint8_t>(edi);
    frame->f110 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(r15));
    frame->f118 = 0;
    frame->f120 = 0;

    std::uint64_t rax64 = 0x7FFFFFFF;
    if (edi < 0x7FFFFFFF) rax64 = edi;
    eax = static_cast<std::uint32_t>(rax64);
    esi = (eax < 4) ? eax : 4;
    native::sub_ebce390(&frame->fd0, rdx, esi);

    if (edi > 3) goto L_bc720b2;

    // Block 1
L_bc72049:
    r14 = reinterpret_cast<void*>(native::imageBase() + 0xF80CD25);
    eax = native::sub_ebce5e0(reinterpret_cast<const char*>(r14), 0x7FFFFFFF);
    if (eax == 0) r14 = reinterpret_cast<void*>(native::imageBase() + 0xF847A07);
    if (frame->f120 != 0) goto L_bc720bf;

    // Block 2
    frame->f120 = 0x2005752;
    frame->f110 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(r15));
    frame->f118 = 0;
    eax = native::sub_ebce5e0(reinterpret_cast<const char*>(r14), eax);
    if (eax == 0) goto L_bc720b2;

    // Block 3
    frame->f118 = eax;
    frame->f110 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(r14));

    // Block 4
L_bc720b2:
    if (frame->f120 == 0) goto L_bc7215f;

    // Block 5
L_bc720bf:
    {
        void* rcx = *reinterpret_cast<void**>(rbx);
        void* rax_ptr = reinterpret_cast<char*>(rbx) + 0x10;
        if (rcx == rax_ptr) goto L_bc720e5;
        void* rax2 = *reinterpret_cast<void**>(rax_ptr);
        if (rax2 == nullptr) goto L_bc720e5;
        void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x18);
        void* fn = rax2;
        guard_call(fn, rcx, rdx2, nullptr, 0, 0, 0);
    }
L_bc720e5:
    {
        void* obj = native::gameData<void*>(0x12ADF800);
        if (obj == nullptr) goto L_bc72124;
        void* rax = *reinterpret_cast<void**>(obj);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
        (void)fn;
        guard_call(fn, obj, rbx, nullptr, 0, 0, 0);
    }
L_bc72124:
    *reinterpret_cast<std::uint16_t*>(frame->f128) = 0xFFFF;

    // Block 11
L_bc72130: {
        using Fn20 = void(__cdecl*)(void*);
        reinterpret_cast<Fn20>(native::imageBase() + 0xEBDBF20)(reinterpret_cast<void*>(frame->fb8));
    }
    return reinterpret_cast<std::uintptr_t>(frame->f128);

    // Block 12
L_bc7215f:
    eax = frame->fd0;
    if (eax == 0x3485343u) goto L_bc7217e;
    if (eax == 0x5485346u) goto L_bc7217e;
    if (eax != 0x5485356u) goto L_bc72321;
    goto L_bc7217e;

    // Block 25
L_bc72321:
    {
        void* rcx = *reinterpret_cast<void**>(rbx);
        void* rax_ptr = reinterpret_cast<char*>(rbx) + 0x10;
        if (rcx == rax_ptr) goto L_bc72347;
        void* rax2 = *reinterpret_cast<void**>(rax_ptr);
        if (rax2 == nullptr) goto L_bc72347;
        void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x18);
        void* fn = rax2;
        guard_call(fn, rcx, rdx2, nullptr, 0, 0, 0);
    }
L_bc72347:
    {
        void* obj = native::gameData<void*>(0x12ADF800);
        if (obj == nullptr) goto L_bc72124;
        void* rax = *reinterpret_cast<void**>(obj);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
        guard_call(fn, obj, rbx, nullptr, 0, 0, 0);
        goto L_bc72124;
    }

    // Block 15
L_bc7217e:
    r14 = hash_state;
    edi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rbx) + 8);
    rdx = *reinterpret_cast<void**>(rbx);
    std::memset(hash_state, 0, 16);
    native::sub_bc76610(hash_state, rdx, edi);

    // murmur hash
    eax = *reinterpret_cast<std::uint32_t*>(hash_state + 4);
    eax *= 0x5BD1E995u;
    ecx = eax;
    ecx >>= 24;
    ecx ^= eax;
    eax = ecx * 0x5BD1E995u;
    ecx = *reinterpret_cast<std::uint32_t*>(hash_state);
    ecx *= 0x5BD1E995u;
    ecx ^= eax;
    eax = *reinterpret_cast<std::uint32_t*>(hash_state + 12);
    eax *= 0x5BD1E995u;
    edx = eax;
    edx >>= 24;
    edx ^= eax;
    eax = edx * 0x5BD1E995u;
    ecx = ecx * 0x5BD1E995u;
    ecx ^= eax;
    eax = ecx;
    eax >>= 13;
    eax ^= ecx;
    eax *= 0x5BD1E995u;
    esi = eax;
    esi >>= 15;
    esi ^= eax;
    eax = esi * 0x85EBCA77u;
    eax >>= 19;
    ebx = (eax * 0x19B1u) & 0x1FFFu;
    eax = ebx;
    r8 = frame->f108;

    // Block 16 loop
L_bc72210:
    edx = eax;
    ax16 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r8) + edx * 2 + 0x1E28AB0);
    if (ax16 == 0xFFFFu) goto L_bc7223e;
    if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r8) + edx * 4 + 0x1E20AB0) == esi) goto L_bc7238f;
    eax = (eax + 1) & 0x1FFF;
    if (eax != ebx) goto L_bc72210;
    goto L_bc7223e;

    // Block 19
L_bc7223e:
    {
        void* fe0 = frame->fe0;
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(fe0) + 8);
        guard_call(fn, &frame->fe0, &frame->fd4, reinterpret_cast<void*>(4), &frame->f110, 0, 0);
        void* fn2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(fe0) + 8);
        guard_call(fn2, &frame->fe0, &frame->f13a, reinterpret_cast<void*>(2), &frame->f110, 0, 0);
    }
    if (frame->f120 == 0) goto L_bc72413;

    // Block 20-22
    {
        void* rcx = *reinterpret_cast<void**>(rbx);
        void* rax_ptr = reinterpret_cast<char*>(rbx) + 0x10;
        if (rcx == rax_ptr) goto L_bc722d9;
        void* rax2 = *reinterpret_cast<void**>(rax_ptr);
        if (rax2 == nullptr) goto L_bc722d9;
        void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x18);
        void* fn = rax2;
        guard_call(fn, rcx, rdx2, nullptr, 0, 0, 0);
    }
L_bc722d9:
    {
        void* obj = native::gameData<void*>(0x12ADF800);
        if (obj == nullptr) goto L_bc72124;
        void* rax = *reinterpret_cast<void**>(obj);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
        guard_call(fn, obj, rbx, nullptr, 0, 0, 0);
        goto L_bc72124;
    }

    // Block 30
L_bc7238f:
    *reinterpret_cast<std::uint16_t*>(frame->f128) = ax16;
    ecx = ax16;
    ecx <<= 5;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r8) + ecx + 0x1E2CACC) += 1;
    {
        void* rcx = *reinterpret_cast<void**>(rbx);
        void* rax_ptr = reinterpret_cast<char*>(rbx) + 0x10;
        if (rcx == rax_ptr) goto L_bc723cb;
        void* rax2 = *reinterpret_cast<void**>(rax_ptr);
        if (rax2 == nullptr) goto L_bc723cb;
        void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x18);
        void* fn = rax2;
        guard_call(fn, rcx, rdx2, nullptr, 0, 0, 0);
    }
L_bc723cb:
    {
        void* obj = native::gameData<void*>(0x12ADF800);
        if (obj == nullptr) goto L_bc72130;
        void* rax = *reinterpret_cast<void**>(obj);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
        guard_call(fn, obj, rbx, nullptr, 0, 0, 0);
        goto L_bc72130;
    }

    // Block 35
L_bc72413:
    r9 = frame->f108;
    {
        std::uint16_t cx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r9) + 0x1DED458);
        std::uint16_t dx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r9) + 0x1DED45A);
        if (cx >= dx) goto L_bc72499;
        std::uint16_t old_cx = cx;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r9) + 0x1DED458) = cx + 1;
        std::uint16_t val = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r9) + old_cx * 2 + 0x1DED45C);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r9) + dx * 2 + 0x1DED45C + val * 2) = old_cx;
        frame->f13c = val;
        if (val == 0xFFFFu) goto L_bc724a2;
        ecx = ebx;
        goto L_bc72467;
    }
L_bc72499:
    frame->f13c = 0xFFFF;

    // Block 43
L_bc724a2:
    {
        void* rcx = *reinterpret_cast<void**>(rbx);
        void* rax_ptr = reinterpret_cast<char*>(rbx) + 0x10;
        if (rcx == rax_ptr) goto L_bc724c8;
        void* rax2 = *reinterpret_cast<void**>(rax_ptr);
        if (rax2 == nullptr) goto L_bc724c8;
        void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x18);
        void* fn = rax2;
        guard_call(fn, rcx, rdx2, nullptr, 0, 0, 0);
    }
L_bc724c8:
    {
        std::uint16_t si = 0xFFFF;
        void* obj = native::gameData<void*>(0x12ADF800);
        if (obj == nullptr) {
            *reinterpret_cast<std::uint16_t*>(frame->f128) = si;
            goto L_bc72130;
        }
        void* rax = *reinterpret_cast<void**>(obj);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
        guard_call(fn, obj, rbx, nullptr, 0, 0, 0);
        *reinterpret_cast<std::uint16_t*>(frame->f128) = si;
        goto L_bc72130;
    }

    // Block 38 loop
L_bc72467:
    edx = ecx;
    if (*reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r9) + edx * 2 + 0x1E28AB0) == 0xFFFFu) goto L_bc72514;
    if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r9) + edx * 4 + 0x1E20AB0) == esi) goto L_bc7252c;
    ecx = (ecx + 1) & 0x1FFF;
    if (ecx != ebx) goto L_bc72467;
    goto L_bc7252c;

    // Block 48
L_bc72514:
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r9) + edx * 4 + 0x1E20AB0) = esi;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r9) + edx * 2 + 0x1E28AB0) = frame->f13c;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r9) + 0x1E20AAC) += 1;

    // Block 49
L_bc7252c:
    eax = frame->f13c;
    eax <<= 5;
    void* rcx_ptr = reinterpret_cast<char*>(r9) + eax + 0x1E2CAB0;
    frame->fd8 = rcx_ptr;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r9) + eax + 0x1E2CACC) = 1;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r9) + eax + 0x1E2CAC8) = frame->fd4;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r9) + eax + 0x1E2CACE) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r9) + eax + 0x1E2CAB0) = 0;
    ecx = frame->f13a;
    eax = ecx * 2 + 0xF;
    eax &= 0xFFFFFFF0;
    eax = native::sub_e9e7970(eax);
    void* alloc = new std::uint8_t[eax];
    frame->fc0 = alloc;
    edx = 0;
    void* r13 = reinterpret_cast<void*>(native::imageBase() + 0xF4418C0);
    rbx = &frame->f98;
    r8 = &frame->fa8;

    // Block 52
L_bc725de:
    eax = frame->f13a;
    if (static_cast<std::uint32_t>(edx) >= static_cast<std::uint32_t>(eax)) goto L_bc7282e;
    frame->f90 = edx;
    frame->f13e = 0;
    {
        void* fe0 = frame->fe0;
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(fe0) + 8);
        guard_call(fn, &frame->fe0, &frame->f13e, reinterpret_cast<void*>(1), &frame->f110, 0, 0);
    }
    r8d = frame->f13e;
    {
        void* fe0 = frame->fe0;
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(fe0) + 8);
        guard_call(fn, &frame->fe0, r14, reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8d)), &frame->f110, 0, 0);
    }
    hash_state[frame->f13e] = 0;
    frame->f13f = 0;
    {
        void* fe0 = frame->fe0;
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(fe0) + 8);
        guard_call(fn, &frame->fe0, &frame->f13f, reinterpret_cast<void*>(1), &frame->f110, 0, 0);
    }
    frame->f13f = static_cast<std::uint8_t>(frame->f13f & 0xCF);
    {
        void* fe0 = frame->fe0;
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(fe0) + 8);
        guard_call(fn, &frame->fe0, &frame->f137, reinterpret_cast<void*>(1), &frame->f110, 0, 0);
    }
    {
        void* fe0 = frame->fe0;
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(fe0) + 8);
        guard_call(fn, &frame->fe0, &frame->fce, reinterpret_cast<void*>(2), &frame->f110, 0, 0);
    }
    {
        void* fe0 = frame->fe0;
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(fe0) + 8);
        guard_call(fn, &frame->fe0, &frame->f138, reinterpret_cast<void*>(2), &frame->f110, 0, 0);
    }
    edi = 0;

    // Block 54
L_bc72750:
    {
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(r13) + edi * 8);
        *reinterpret_cast<std::uint64_t*>(&frame->fa8) = reinterpret_cast<std::uintptr_t>(r15);
        frame->fb0 = 0;
        std::int32_t eax2 = native::sub_ebce5e0(reinterpret_cast<const char*>(rsi), 0x7FFFFFFF);
        if (eax2 != 0) {
            frame->fb0 = eax2;
            frame->fa8 = static_cast<std::uint16_t>(reinterpret_cast<std::uintptr_t>(rsi));
        }
        *reinterpret_cast<std::uint64_t*>(&frame->f98) = reinterpret_cast<std::uintptr_t>(r15);
        frame->fa0 = 0;
        std::int32_t eax3 = native::sub_ebce5e0(reinterpret_cast<const char*>(r14), 0x7FFFFFFF);
        if (eax3 != 0) {
            frame->fa0 = eax3;
            *reinterpret_cast<std::uint64_t*>(&frame->f98) = reinterpret_cast<std::uintptr_t>(r14);
        }
        std::int32_t eax4 = native::sub_ebce570(reinterpret_cast<const native::Ebce570Str*>(rbx), reinterpret_cast<const native::Ebce570Str*>(r8), 0x7FFFFFFF);
        if (eax4 == 0) goto L_bc725ce;
        edi++;
        if (edi != 0xE) goto L_bc72750;
    }

    // Block 60
L_bc727f1:
    {
        std::uint8_t r9d = frame->f13f;
        if (r9d == 1) goto L_bc725ce;
    }

    // Block 61
L_bc72803:
    {
        std::uint16_t eax5 = frame->f138;
        std::uint16_t stack5 = eax5;
        native::helpers::sub_bc75440(frame->f108, reinterpret_cast<std::uint16_t*>(r8), reinterpret_cast<const char*>(r14), eax5);
    }
    // Block 50
L_bc725aa:
    {
        void* rdx_ptr = frame->fd8;
        std::uint16_t eax6 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rdx_ptr) + 0x1E);
        std::uint16_t ecx6 = frame->fa8;
        void* r8ptr = frame->fc0;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r8ptr) + eax6 * 2) = ecx6;
        eax6++;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rdx_ptr) + 0x1E) = eax6;
    }

    // Block 51
L_bc725ce:
    {
        std::uint32_t rdxv = static_cast<std::uint32_t>(frame->f90);
        rdxv++;
        ecx = frame->f13a;
        edx = rdxv;
        goto L_bc725de;
    }

    // Block 62
L_bc7282e:
    {
        void* rax_ptr = frame->fd8;
        ebx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rax_ptr) + 0x1E);
        if (ebx == 0) goto L_bc728a6;
        ebx *= 2;
        void* obj = native::gameData<void*>(0x12ADF800);
        void* rcx2 = nullptr;
        if (obj != nullptr) {
            void* rax = *reinterpret_cast<void**>(obj);
            void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
            rcx2 = reinterpret_cast<void*>(guard_call(fn, obj, nullptr, reinterpret_cast<void*>(ebx), 0, 0, 0));
        }
        frame->fd8 = rcx2;
        native::sub_ebce390(rcx2, frame->fc0, ebx);
    }

    // Block 67
L_bc728a6:
    {
        void* rsi_obj = *reinterpret_cast<void**>(reinterpret_cast<char*>(a0) + 0x1CFD0C8);
        hash_state[0] = 0xC;
        std::uint32_t eaxv = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi_obj) + 0xDC5818);
        void* rcx2 = reinterpret_cast<char*>(rsi_obj) + eaxv + 0xDC5820;
        native::sub_ebce390(rcx2, hash_state, 1);
        void* rdi_ptr = reinterpret_cast<char*>(rsi_obj) + 0xDC5820;
        std::uint32_t ecxv = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi_obj) + 0xDC5818);
        ecxv &= 0xFFFFFFFE;
        ecxv += 2;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi_obj) + 0xDC5818) = ecxv;
        void* rcx3 = reinterpret_cast<char*>(rcx2) + reinterpret_cast<std::uintptr_t>(rdi_ptr);
        native::sub_ebce390(rcx3, &frame->f13c, 2);
        std::uint32_t eaxv2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi_obj) + 0xDC5818);
        eaxv2 += 9;
        eaxv2 &= 0xFFFFFFF8;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi_obj) + 0xDC5818) = eaxv2;
        rdi_ptr = reinterpret_cast<char*>(rdi_ptr) + eaxv2;
        native::sub_ebce390(rdi_ptr, &frame->f88, 8);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi_obj) + 0xDC5818) += 8;
        esi = frame->f13c;
        goto L_bc72956;
    }

L_bc72956:
    *reinterpret_cast<std::uint16_t*>(frame->f128) = esi;
    goto L_bc72130;

    return reinterpret_cast<std::uintptr_t>(frame->f128);
}

} // namespace native::helpers
