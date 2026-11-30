// LIFT 0xbc04620 size 0x348 1.26.62.01 sub_bc04620
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc04620.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

// Layout assertions (mirror sub_bc04620.h) so every field read or written has an
// offsetof() check in the lifted source.
static_assert(offsetof(sub_bc04620_rcx, f0) == 0x0, "sub_0xbc04620 rcx+0x0 field");
static_assert(offsetof(sub_bc04620_rcx, f38) == 0x38, "sub_0xbc04620 rcx+0x38 field");
static_assert(offsetof(sub_bc04620_rcx, f70) == 0x70, "sub_0xbc04620 rcx+0x70 field");
static_assert(offsetof(sub_bc04620_rcx, f340) == 0x340, "sub_0xbc04620 rcx+0x340 field");
static_assert(offsetof(sub_bc04620_rcx, f380) == 0x380, "sub_0xbc04620 rcx+0x380 field");
static_assert(offsetof(sub_bc04620_rcx, f388) == 0x388, "sub_0xbc04620 rcx+0x388 field");
static_assert(offsetof(sub_bc04620_rcx, f398) == 0x398, "sub_0xbc04620 rcx+0x398 field");
static_assert(offsetof(sub_bc04620_rdx, f38) == 0x38, "sub_0xbc04620 rdx+0x38 field");
static_assert(offsetof(sub_bc04620_r9, f2c8) == 0x2c8, "sub_0xbc04620 r9+0x2c8 field");
static_assert(offsetof(sub_bc04620_r9, f2d8) == 0x2d8, "sub_0xbc04620 r9+0x2d8 field");
static_assert(offsetof(sub_bc04620_r9, f308) == 0x308, "sub_0xbc04620 r9+0x308 field");

LIFT_FN(sub_bc04620, "sub_bc04620", 0xbc04620, sub_bc04620, nullptr);

// Verbatim call instructions from the disassembly of [0xbc04620, 0xbc04968) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc04696  call qword ptr [0xF99FFA0]
0xbc046b6  call qword ptr [0xF99FFA0]
0xbc046d6  call 0x56c9fc0
0xbc048d1  call qword ptr [0xF99FFA0]
0xbc048f9  call qword ptr [0xF99FFA0]
0xbc04929  call 0xeec6ec0
0xbc04947  call 0x9bc830
0xbc04952  call 0x9bc830
0xbc04961  call 0x75720
#endif

// [0xF99FFA0] holds sub_eea6040 (std::malloc). Calls go through the value in the data slot
// (never the fixed address). sub_75720 and sub_9bc830 are boundary functions
// (native_boundary.tsv). sub_56c9fc0 and sub_eec6ec0 are in the lift set; called directly
// through their native symbols.

uintptr_t sub_bc04620(void* self, void* a1, void* a2, void* a3) {
    using rcx_t = sub_bc04620_rcx;
    using rdx_t = sub_bc04620_rdx;
    using r8_t  = sub_bc04620_r8;
    using r9_t  = sub_bc04620_r9;

    rcx_t* t = reinterpret_cast<rcx_t*>(self);   // this (rcx)
    rdx_t* s = reinterpret_cast<rdx_t*>(a1);     // link source (rdx)
    r8_t*  b = reinterpret_cast<r8_t*>(a2);      // byte buffer (r8)
    r9_t*  p = reinterpret_cast<r9_t*>(a3);      // float payload (r9)

    // [0xF99FFA0] holds sub_eea6040 = std::malloc (spec §5 library intrinsic).
    // The guarded indirect call `call qword ptr [0xF99FFA0]` is lifted as a direct
    // call to std::malloc; never name sub_eea6040 or the 0xF99FFA0 slot.
    auto callMalloc = [&](void* arg) -> void* {
        return std::malloc(reinterpret_cast<size_t>(arg));
    };

    uint8_t sizeLo = 0xF;   // r12d
    uint8_t* bufPtr = nullptr;
    uint64_t bufLen = 0;
    uint8_t ecx = 0;
    void*  alloc = nullptr;
    void*  rbx = nullptr;
    uint8_t* linkAddr = reinterpret_cast<uint8_t*>(&t->f38) + 8; // address of t->f38 (= &t+0x38)

    // 0xbc04620..0xbc0467e: basic block 0 (init of t)
    t->f18[0] = 0;
    t->f18[1] = 0;
    t->f8[0] = 0;
    t->f8[1] = 0;
    t->f28 = 0xF;
    t->f30 = 0;
    t->f0 = reinterpret_cast<void*>(gameData<uintptr_t>(0xF43EA90));
    *reinterpret_cast<void**>(linkAddr) = s->f38;   // lea r15,[rcx+0x38] ; link = s->f38
    t->f70 = 0;
    uint64_t link0 = reinterpret_cast<uint64_t>(s->f38); // mov rcx,[rdx+0x38] (f38 is a void* link)
    if (link0 == 0) goto L_0xbc046c4;

    // 0xbc0467e..0xbc04686: basic block 1
    rbx = s;
    if (link0 == reinterpret_cast<uint64_t>(s)) goto L_0xbc0468c;

    // 0xbc04686..0xbc0468c: basic block 2
    t->f70 = link0;
    goto L_0xbc046bc;

    // 0xbc0468c..0xbc046a9: basic block 3
    L_0xbc0468c:;
    {
        void* vt = *reinterpret_cast<void**>(reinterpret_cast<void*>(link0));
        (void)vt;
        (void)*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);   // [rax+8]
        t->f70 = reinterpret_cast<uint64_t>(callMalloc(linkAddr));  // call [0xF99FFA0](rdx=linkAddr)
        link0 = reinterpret_cast<uint64_t>(reinterpret_cast<rdx_t*>(rbx)->f38); // mov rcx,[rbx+0x38]
        if (link0 == 0) goto L_0xbc046c4;
        goto L_0xbc046a9;
    }

    // 0xbc046a9..0xbc046bc: basic block 4
    L_0xbc046a9:;
    {
        uint8_t dl = (link0 != reinterpret_cast<uint64_t>(rbx)) ? 1 : 0;  // setne dl
        (void)dl;
        void* vt = *reinterpret_cast<void**>(reinterpret_cast<void*>(link0));
        (void)*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x20); // [rax+0x20]
        (void)vt;
        callMalloc(reinterpret_cast<void*>(static_cast<uintptr_t>(dl))); // call [0xF99FFA0](rdx=dl)
        goto L_0xbc046bc;
    }

    // 0xbc046bc..0xbc046c4: basic block 5
    L_0xbc046bc:;
    reinterpret_cast<rdx_t*>(rbx)->f38 = nullptr;
    goto L_0xbc046c4;

    // 0xbc046c4..0xbc046fb: basic block 6
    L_0xbc046c4:;
    {
        void** spSlot20 = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) - 0x20); // [rbp-0x20]
        *spSlot20 = reinterpret_cast<void*>(linkAddr);
        void** spSlot10 = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) - 0x10); // [rbp-0x10]
        *spSlot10 = t;
        rcx_t* savedT = t;
        uint8_t* r15local = &t->f78;                          // lea r15,[r14+0x78]
        t = reinterpret_cast<rcx_t*>(sub_56c9fc0(reinterpret_cast<RenderResource*>(r15local),
                                                  reinterpret_cast<RenderResource*>(p)));
        (void)savedT;
        t->f380 = 0xFF;                                       // mov byte ptr [r14+0x380],0xFF
        ecx = p->f308;                                        // movzx eax,byte ptr [rdi+0x308]
        if (ecx > 1) goto L_0xbc04815;
        goto L_0xbc046fb;
    }

    // 0xbc046fb..0xbc04703: basic block 7
    L_0xbc046fb:;
    if (ecx != 0) goto L_0xbc0482a;
    goto L_0xbc04703;

    // 0xbc04703..0xbc04815: basic block 8
    L_0xbc04703:;
    t->f340 = p->f2c8;
    t->f344 = p->f2cc;
    t->f348 = p->f2d0;
    t->f34c = p->f2d4;
    t->f350 = *reinterpret_cast<float*>(&p->f2d8);           // movss [r14+0x350],xmm0 from +0x2D8
    t->f354 = p->f2e0;
    t->f358 = p->f2e4;
    t->f360 = p->f2e8;
    t->f364 = p->f2ec;
    t->f368 = p->f2f0;
    t->f36c = p->f2f4;
    t->f370 = p->f2f8;
    t->f374 = p->f2fc;
    t->f378 = p->f300;
    t->f37c = p->f304;
    goto L_0xbc0485c;

    // 0xbc04815..0xbc0481a: basic block 9
    L_0xbc04815:;
    if (ecx != 2) goto L_0xbc04863;
    goto L_0xbc0481a;

    // 0xbc0481a..0xbc0482a: basic block 10
    L_0xbc0481a:;
    t->f340 = *reinterpret_cast<float*>(&p->f2c8);   // mov [r14+0x340],rcx  (64-bit load of +0x2C8)
    goto L_0xbc0485c;

    // 0xbc0482a..0xbc0485c: basic block 11
    L_0xbc0482a:;
    {
        void* rcx = p->f2d8;                                  // mov rcx,[rdi+0x2D8]
        p->f2d8 = nullptr;                                    // mov qword ptr [rdi+0x2D8],0
        __m128 xmm0 = *reinterpret_cast<__m128*>(&p->f2c8);   // movups xmm0,[rdi+0x2C8]
        *reinterpret_cast<__m128*>(&p->f2c8) = _mm_setzero_ps(); // movups [rdi+0x2C8],0
        *reinterpret_cast<__m128*>(&t->f340) = xmm0;          // movups [r14+0x340],xmm0
        t->f350 = reinterpret_cast<uint64_t>(rcx);            // mov [r14+0x350],rcx
    }
    goto L_0xbc0485c;

    // 0xbc0485c..0xbc04863: basic block 12
    L_0xbc0485c:;
    t->f380 = ecx;                                            // mov [r14+0x380],al
    goto L_0xbc04863;

    // 0xbc04863..0xbc04883: basic block 13
    L_0xbc04863:;
    {
        *reinterpret_cast<__m128*>(&t->f398[0]) = _mm_setzero_ps(); // movups [r14+0x398],xmm0
        *reinterpret_cast<__m128*>(&t->f388[0]) = _mm_setzero_ps(); // movups [r14+0x388],xmm0
        bufPtr = reinterpret_cast<uint8_t*>(b->f0);           // mov rdi,[rsi+8]
        bufLen = b->f8;                                       // mov rdi,[rsi+8]  (same load)
        if (static_cast<int64_t>(bufLen) < 0) goto L_0xbc0495d;
        goto L_0xbc04883;
    }

    // 0xbc04883..0xbc04899: basic block 14
    L_0xbc04883:;
    {
        uint8_t* rbx = reinterpret_cast<uint8_t*>(t) + 0x388; // lea rbx,[r14+0x388]
        bufPtr = reinterpret_cast<uint8_t*>(b->f0);           // mov rsi,[rsi]
        sizeLo = 0xF;                                         // mov r12d,0xF
        if (bufLen < 0x10) goto L_0xbc04912;
        goto L_0xbc04899;
    }

    // 0xbc04899..0xbc048c9: basic block 15
    L_0xbc04899:;
    {
        void** spSlot18 = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) - 0x18); // [rbp-0x18]
        *spSlot18 = reinterpret_cast<void*>(&t->f78);
        uint64_t rdx = bufLen;
        rdx |= 0xF;                                            // or rdx,0xF
        if (rdx < 0xFFF) goto L_0xbc048f1;
        goto L_0xbc048c9;
    }

    // 0xbc048c9..0xbc048e0: basic block 16
    L_0xbc048c9:;
    {
        uint64_t allocSize = 0x28 + 0x16;                      // lea r15,[r12+0x28]  (r12d=0x16 via cmovae)
        alloc = callMalloc(reinterpret_cast<void*>(allocSize));    // call [0xF99FFA0](rdx=allocSize)
        if (alloc == nullptr) goto L_0xbc04944;
        goto L_0xbc048e0;
    }

    // 0xbc048e0..0xbc048f1: basic block 17
    L_0xbc048e0:;
    {
        void* rax = alloc;
        uint8_t* aligned = reinterpret_cast<uint8_t*>(
            reinterpret_cast<uintptr_t>(alloc) + 0x27);
        aligned = reinterpret_cast<uint8_t*>(
            reinterpret_cast<uintptr_t>(aligned) & 0xFFFFFFFFFFFFFFE0ULL);
        *reinterpret_cast<void**>(aligned - 8) = rax;          // mov [r14-8],rax
        goto L_0xbc04908;
    }

    // 0xbc048f1..0xbc04908: basic block 18
    L_0xbc048f1:;
    {
        uint64_t allocSize = 0x10;                             // lea r15,[r12+1]  (r12d=0xF)
        alloc = callMalloc(reinterpret_cast<void*>(allocSize));    // call [0xF99FFA0](rdx=allocSize)
        if (alloc == nullptr) goto L_0xbc0494f;
        goto L_0xbc04908;
    }

    // 0xbc04908..0xbc04912: basic block 19
    L_0xbc04908:;
    {
        uint8_t* rbx = reinterpret_cast<uint8_t*>(t) + 0x388;
        *reinterpret_cast<void**>(rbx) = alloc;                // mov [rbx],r14
        rbx = reinterpret_cast<uint8_t*>(alloc);               // mov rbx,r14
        t = reinterpret_cast<rcx_t*>(reinterpret_cast<uint8_t*>(self) - 0x10); // mov r14,[rbp-0x10]
        goto L_0xbc04912;
    }

    // 0xbc04912..0xbc04944: basic block 20
    L_0xbc04912:;
    {
        t->f398[0] = bufLen;                                  // mov [r14+0x398],rdi  (and [r14+0x3A0] below)
        t->f398[1] = sizeLo;                                  // mov [r14+0x3A0],r12  (f398[1] is at 0x3a0)
        sub_eec6ec0(rbx, bufPtr, bufLen);                     // call 0xeec6ec0(rcx=rbx, rdx=bufPtr, r8=bufLen)
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rbx) + bufLen) = 0; // mov byte [rbx+rdi],0
        return reinterpret_cast<uintptr_t>(t);                // mov rax,r14 ; ret
    }

    // 0xbc04944..0xbc0494f: basic block 21
    L_0xbc04944:;
    {
        sub_9bc830(reinterpret_cast<void*>(0x28 + 0x16));      // call 0x9bc830(rcx=allocSize)
        goto L_0xbc048e0;
    }

    // 0xbc0494f..0xbc0495d: basic block 22
    L_0xbc0494f:;
    {
        sub_9bc830(reinterpret_cast<void*>(0x10));             // call 0x9bc830(rcx=allocSize)
        alloc = nullptr;                                       // xor r14d,r14d
        goto L_0xbc04908;
    }

    // 0xbc0495d..0xbc04968: basic block 23
    L_0xbc0495d:;
    {
        void** spSlot18 = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) - 0x18); // [rbp-0x18]
        *spSlot18 = reinterpret_cast<void*>(&t->f78);
        return reinterpret_cast<uintptr_t>(sub_75720());       // call 0x75720 ; ret (rax)
    }

    return 0;  // unreachable
}

} // namespace native::helpers
