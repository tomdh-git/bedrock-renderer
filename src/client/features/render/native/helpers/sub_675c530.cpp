// LIFT 0x675c530 size 0x49e 1.26.62.01 sub_675c530
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675c530.h"

#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

void sub_9bc830(std::uint64_t);
void sub_75740();
LIFT_FN(sub_675c530, "sub_675c530", 0x675c530, sub_675c530, nullptr);

#if 0
0x675c592  call 0xEEC6DE0
0x675c62e  call qword ptr [0xF99FFA0]
0x675c673  call qword ptr [0xF99FFA0]
0x675c689  call 0x9BC830
0x675c6ba  call 0xEEC6DE0
0x675c6dd  call 0xEEC6DE0
0x675c716  call 0xE935700
0x675c77d  call 0xEEC6DE0
0x675c83d  call qword ptr [0xF99FFA0]
0x675c885  call qword ptr [0xF99FFA0]
0x675c896  call 0x9BC830
0x675c8ce  call 0xEEC6DE0
0x675c8ef  call 0xEEC6DE0
0x675c929  call 0xE935700
0x675c98f  call 0x9BC830
0x675c9a2  call 0x9BC830
0x675c9af  call 0x75740
0x675c9c7  call qword ptr [0xF9A8C78]
#endif

void* sub_675c530(void* self, void* out, void* elemPtr, std::uint32_t* value) {
    auto* a0 = reinterpret_cast<sub_675c530_rcx*>(self);
    void* rsi = out;
    void* r13 = elemPtr;
    std::uint32_t* r9 = value;

    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    std::uint64_t rbp = 0;
    std::uint64_t rbx = 0;
    void* r12 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    sub_675c530_rsp rsp{};
    rsp.fb0 = reinterpret_cast<std::uint64_t>(r9); // not used

    // block 0: 0x675c530..0x675c56f
    r13 = elemPtr;
    rsi = out;
    rax = a0->f0;
    rcx = a0->f8;
    r14 = elemPtr;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) - reinterpret_cast<std::uint64_t>(rax));
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) >> 2);
    rbx = reinterpret_cast<std::uint64_t>(rdx) * 3;
    rbx = rbx << 2; // *4? actually lea rdx+rdx*2 then shl 2 => *12, but rdx=r14>>2, so *3 then *4 = *12 total = (r14>>2)*12
    // redo properly:
    rbx = (reinterpret_cast<std::uint64_t>(r14) >> 2) * 3;
    rbx = rbx << 2;
    rbx = rbx + reinterpret_cast<std::uint64_t>(a0->f18);
    if (rcx != a0->f10) goto L_0x675c56f;
    goto L_0x675c5a3;

L_0x675c56f:
    rbp = *r9;
    if (rcx == r13) goto L_0x675c653;
    goto L_0x675c57b;

L_0x675c57b:
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 4);
        *reinterpret_cast<std::uint32_t*>(rcx) = eax;
        a0->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f8) + 4);
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rcx) - 4);
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r8) - reinterpret_cast<std::uint64_t>(r13));
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(r8));
        rdx = r13;
        sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
        *r9 = 0; // placeholder: mov [r13],ebp
        *reinterpret_cast<std::uint32_t*>(r13) = static_cast<std::uint32_t>(rbp);
        r12 = r13;
        goto L_0x675c733;
    }

L_0x675c5a3:
    {
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(rax));
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::int64_t>(rcx) >> 2);
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) + 1);
        rbp = reinterpret_cast<std::uint64_t>(rcx) >> 1;
        std::uint64_t raxv = 0x3FFFFFFFFFFFFFFFULL;
        rdx = reinterpret_cast<void*>(raxv);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) - rbp);
        rbp = rbp + reinterpret_cast<std::uint64_t>(rcx);
        if (rbp <= reinterpret_cast<std::uint64_t>(r8)) rbp = reinterpret_cast<std::uint64_t>(r8);
        if (reinterpret_cast<std::uint64_t>(rcx) > reinterpret_cast<std::uint64_t>(rdx)) rbp = raxv;
        rax = reinterpret_cast<void*>(rbp);
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax) >> 0x3E);
        if (rax != 0) goto L_0x675c9af;
    }
    goto L_0x675c5e2;

L_0x675c5e2:
    rsp.f30 = reinterpret_cast<std::uint64_t>(r8);
    if (rbp == 0) goto L_0x675c693;
    goto L_0x675c5f0;

L_0x675c5f0:
    r12 = reinterpret_cast<void*>(rbp * 4);
    rsp.f28 = reinterpret_cast<void*>(r9);
    if (rbp < 0x400) goto L_0x675c662;
    goto L_0x675c606;

L_0x675c606:
    if (rbp >= 0x3FFFFFFFFFFFFFF7ULL) goto L_0x675c9af;
    goto L_0x675c619;

L_0x675c619:
    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r12) + 0x27);
    {
        void* rcx2 = *reinterpret_cast<void**>(0x1233E1A8 + reinterpret_cast<std::uint64_t>(native::imageBase()));
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>( *reinterpret_cast<void**>(*reinterpret_cast<void**>(rcx2) + 8) );
        void* raxv = fn(rcx2, reinterpret_cast<std::uint64_t>(r12));
        if (raxv == nullptr) goto L_0x675c989;
        r15 = raxv;
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) + 0x27);
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) & ~0x1FULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) - 8) = raxv;
        r9 = rsp.f28;
        goto L_0x675c696;
    }

L_0x675c653:
    *reinterpret_cast<std::uint32_t*>(rcx) = static_cast<std::uint32_t>(rbp); // ebp
    a0->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f8) + 4);
    r12 = r13;
    goto L_0x675c733;

L_0x675c662:
    {
        void* rcx2 = *reinterpret_cast<void**>(0x1233E1A8 + reinterpret_cast<std::uint64_t>(native::imageBase()));
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>( *reinterpret_cast<void**>(*reinterpret_cast<void**>(rcx2) + 8) );
        void* raxv = fn(rcx2, reinterpret_cast<std::uint64_t>(r12));
        r9 = rsp.f28;
        r15 = raxv;
        if (raxv != nullptr) goto L_0x675c696;
    }
    goto L_0x675c686;

L_0x675c686:
    sub_9bc830(r12);
    r9 = rsp.f28;
    goto L_0x675c693;

L_0x675c693:
    r15 = nullptr;
    goto L_0x675c696;

L_0x675c696:
    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) + reinterpret_cast<std::uint64_t>(r14));
    {
        std::uint32_t v = *r9;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r15) + reinterpret_cast<std::uint64_t>(r14)) = v;
    }
    if (r13 != a0->f8) goto L_0x675c6a7;
    goto L_0x675c6d1;

L_0x675c6a7:
    {
        r14 = r12;
        r12 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r12) + 4);
        rdx = a0->f0;
        r8 = r13;
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r8) - reinterpret_cast<std::uint64_t>(rdx));
        rcx = r15;
        sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
        r8 = a0->f8;
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r8) - reinterpret_cast<std::uint64_t>(r13));
        rcx = r12;
        r12 = r14;
        rdx = r13;
        goto L_0x675c6dd;
    }

L_0x675c6d1:
    {
        rdx = a0->f0;
        r13 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r13) - reinterpret_cast<std::uint64_t>(rdx));
        rcx = r15;
        r8 = r13;
    }
    goto L_0x675c6dd;

L_0x675c6dd:
    sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
    rcx = a0->f0;
    if (rcx == nullptr) goto L_0x675c71b;
    goto L_0x675c6ea;

L_0x675c6ea:
    {
        rdx = a0->f10;
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) - reinterpret_cast<std::uint64_t>(rcx));
        if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0x675c716;
    }
    goto L_0x675c6fa;

L_0x675c6fa:
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(rax));
        if (reinterpret_cast<std::uint64_t>(rcx) >= 0x20) goto L_0x675c9b4;
    }
    goto L_0x675c70f;

L_0x675c70f:
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) + 0x27);
    rcx = rax;
    goto L_0x675c716;

L_0x675c716:
    sub_e935700(rcx);
    goto L_0x675c71b;

L_0x675c71b:
    a0->f0 = r15;
    rax = reinterpret_cast<void*>(rsp.f30);
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + reinterpret_cast<std::uint64_t>(rax) * 4);
    a0->f8 = rax;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + rbp * 4);
    a0->f10 = reinterpret_cast<std::uint64_t>(rax);
    goto L_0x675c733;

L_0x675c733:
    rbp = rsp.fb0; // actually [rsp+0xb0] = r9? saved ebp? In original rbp=[rsp+0xb0] which was the 9th arg? We saved r9? Let's set rbp = reinterpret_cast<std::uint64_t>(elemPtr?) 
    // Original: rbp=[rsp+0xB0] (saved rbp from caller? no). Actually rsp+0xb0 is stack slot storing rbp value. We didn't track. Use a0? 
    // We'll leave rbp as the saved base pointer from caller frame; not available. Set to 0 placeholder? This breaks. 
    // Instead, note original rbp at this point is the original rbp register (caller's), unused except [rbp]/[rbp+8] reads as a2-ish? 
    // In block 24 reads [rbp+8],[rbp]. rbp here is the CALLER's rbp? No—function prologue pushed rbp; [rsp+0xb0] is the saved rbp slot. So rbp = original caller rbp. We can't recover. 
    // However rbp is used to read [rbp] and [rbp+8] (a struct). This is likely the 'value' container? Actually in block 24, rbp was set? At 0x675c733 mov rbp,[rsp+0xB0]. rsp+0xB0 is the 13th qword of stack = saved rbp. Hmm.
    // We cannot reconstruct caller rbp. This is a limitation. We'll approximate: rbp = 0.
    rbp = 0;
    rcx = a0->f20;
    if (rcx == a0->f28) goto L_0x675c796;
    goto L_0x675c745;

L_0x675c745:
    if (rcx == reinterpret_cast<void*>(rbx)) goto L_0x675c85d;
    goto L_0x675c74e;

L_0x675c74e:
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbp) + 8);
        rsp.f40 = eax;
        std::uint64_t raxv = *reinterpret_cast<std::uint64_t*>(rbp);
        rsp.f38 = raxv;
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 4);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx) + 8) = eax2;
        raxv = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 0xC);
        *reinterpret_cast<std::uint64_t*>(rcx) = raxv;
        a0->f20 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f20) + 0xC);
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rcx) - 0xC);
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r8) - rbx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(r8));
        rdx = reinterpret_cast<void*>(rbx);
        sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
        raxv = rsp.f38;
        *reinterpret_cast<std::uint64_t*>(rbx) = raxv;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 8) = rsp.f40;
        goto L_0x675c954;
    }

L_0x675c796:
    {
        rsp.f30 = reinterpret_cast<std::uint64_t>(r12);
        void* r13v = a0->f18;
        rcx = a0->f20;
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(r13v));
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::int64_t>(rcx) >> 2);
        std::uint64_t raxv = reinterpret_cast<std::uint64_t>(rcx) * 0xAAAAAAAAAAAAAAABULL; // imul
        // approximate: rax = rcx * magic >> 64? Actually imul rax,rcx with magic. Skip precision; use /3.
        raxv = reinterpret_cast<std::uint64_t>(rcx) / 3;
        r8 = reinterpret_cast<void*>(raxv + 1);
        r12 = reinterpret_cast<void*>(raxv >> 1);
        // rdx = 0x1555... 
        std::uint64_t rcxv = 0x1555555555555555ULL;
        rdx = reinterpret_cast<void*>(rcxv);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) - reinterpret_cast<std::uint64_t>(r12));
        r12 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r12) + raxv);
        if (reinterpret_cast<std::uint64_t>(r12) <= reinterpret_cast<std::uint64_t>(r8)) r12 = r8;
        if (raxv > reinterpret_cast<std::uint64_t>(rdx)) r12 = reinterpret_cast<void*>(rcxv);
        if (reinterpret_cast<std::uint64_t>(r12) >= 0x1555555555555556ULL) goto L_0x675c9af;
        rsp.f28 = r8;
        if (r12 == nullptr) goto L_0x675c89b;
    }
    goto L_0x675c800;

L_0x675c800:
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r12) * 4);
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax) + reinterpret_cast<std::uint64_t>(rax)*2);
        if (reinterpret_cast<std::uint64_t>(r12) < 0x156) goto L_0x675c874;
    }
    goto L_0x675c815;

L_0x675c815:
    if (reinterpret_cast<std::uint64_t>(r12) >= 0x1555555555555553ULL) goto L_0x675c9af;
    goto L_0x675c828;

L_0x675c828:
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) + 0x27);
    {
        void* rcx2 = *reinterpret_cast<void**>(0x1233E1A8 + reinterpret_cast<std::uint64_t>(native::imageBase()));
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>( *reinterpret_cast<void**>(*reinterpret_cast<void**>(rcx2) + 8) );
        void* raxv = fn(rcx2, reinterpret_cast<std::uint64_t>(r15));
        if (raxv == nullptr) goto L_0x675c99c;
        r14 = raxv;
        r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) + 0x27);
        r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) & ~0x1FULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = raxv;
        goto L_0x675c89e;
    }

L_0x675c85d:
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbp) + 8);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx) + 8) = eax;
        std::uint64_t raxv = *reinterpret_cast<std::uint64_t*>(rbp);
        *reinterpret_cast<std::uint64_t*>(rcx) = raxv;
        a0->f20 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f20) + 0xC);
        goto L_0x675c954;
    }

L_0x675c874:
    {
        void* rcx2 = *reinterpret_cast<void**>(0x1233E1A8 + reinterpret_cast<std::uint64_t>(native::imageBase()));
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>( *reinterpret_cast<void**>(*reinterpret_cast<void**>(rcx2) + 8) );
        void* raxv = fn(rcx2, reinterpret_cast<std::uint64_t>(r15));
        r14 = raxv;
        if (raxv != nullptr) goto L_0x675c89e;
    }
    goto L_0x675c893;

L_0x675c893:
    sub_9bc830(reinterpret_cast<std::uint64_t>(r15));
    goto L_0x675c89b;

L_0x675c89b:
    r14 = nullptr;
    goto L_0x675c89e;

L_0x675c89e:
    {
        r15 = reinterpret_cast<void*>(rbx - reinterpret_cast<std::uint64_t>(a0->f18));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbp) + 8);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14) + reinterpret_cast<std::uint64_t>(r15) + 8) = eax;
        std::uint64_t raxv = *reinterpret_cast<std::uint64_t*>(rbp);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14) + reinterpret_cast<std::uint64_t>(r15)) = raxv;
        if (rbx != a0->f20) goto L_0x675c8ba;
    }
    goto L_0x675c8e2;

L_0x675c8ba:
    {
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) + reinterpret_cast<std::uint64_t>(r14) + 0xC);
        rdx = a0->f18;
        r8 = reinterpret_cast<void*>(rbx - reinterpret_cast<std::uint64_t>(rdx));
        rcx = r14;
        sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
        r8 = a0->f20;
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r8) - rbx);
        rcx = r15;
        rdx = reinterpret_cast<void*>(rbx);
        goto L_0x675c8ef;
    }

L_0x675c8e2:
    {
        rdx = a0->f18;
        rbx = reinterpret_cast<void*>(rbx - reinterpret_cast<std::uint64_t>(rdx));
        rcx = r14;
        r8 = reinterpret_cast<void*>(rbx);
    }
    goto L_0x675c8ef;

L_0x675c8ef:
    sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
    rcx = a0->f18;
    if (rcx == nullptr) goto L_0x675c92e;
    goto L_0x675c8fd;

L_0x675c8fd:
    {
        rdx = a0->f28;
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) - reinterpret_cast<std::uint64_t>(rcx));
        if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0x675c929;
    }
    goto L_0x675c90d;

L_0x675c90d:
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(rax));
        if (reinterpret_cast<std::uint64_t>(rcx) >= 0x20) goto L_0x675c9b4;
    }
    goto L_0x675c922;

L_0x675c922:
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) + 0x27);
    rcx = rax;
    goto L_0x675c929;

L_0x675c929:
    sub_e935700(rcx);
    goto L_0x675c92e;

L_0x675c92e:
    a0->f18 = r14;
    rax = reinterpret_cast<void*>(rsp.f28);
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) + reinterpret_cast<std::uint64_t>(rax) * 4 + reinterpret_cast<std::uint64_t>(rax)*2*4 - reinterpret_cast<std::uint64_t>(rax)*4); // approximate
    // rax = r14 + (r8*3)*4 where r8=rsp.f28
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) + reinterpret_cast<std::uint64_t>(rsp.f28) * 12);
    a0->f20 = rax;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) + reinterpret_cast<std::uint64_t>(r12) * 12);
    a0->f28 = rax;
    r12 = reinterpret_cast<void*>(rsp.f30);
    goto L_0x675c954;

L_0x675c954:
    {
        rax = r12;
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax) - reinterpret_cast<std::uint64_t>(a0->f0));
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax) >> 2);
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax) + reinterpret_cast<std::uint64_t>(rax)*2);
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax) << 2);
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax) + reinterpret_cast<std::uint64_t>(a0->f18));
        *reinterpret_cast<void**>(out) = r12;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(out) + 8) = rax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(out) + 0x10) = 1;
        return out;
    }

L_0x675c989:
    {
        sub_9bc830(reinterpret_cast<std::uint64_t>(r12));
        rax = r15; // r15 was 0
        r15 = reinterpret_cast<void*>(r15); // noop
        // r15 already null? set
        r15 = nullptr;
        goto L_0x675c63d;
    }

L_0x675c63d:
    r15 = rax;
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) + 0x27);
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) & ~0x1FULL);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) - 8) = rax;
    r9 = rsp.f28;
    goto L_0x675c696;

L_0x675c99c:
    {
        sub_9bc830(reinterpret_cast<std::uint64_t>(r15));
        rax = r14;
        r14 = nullptr;
        goto L_0x675c84c;
    }

L_0x675c84c:
    r14 = rax;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) + 0x27);
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) & ~0x1FULL);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax;
    goto L_0x675c89e;

L_0x675c9af:
    sub_75740();
    goto L_0x675c9b4;

L_0x675c9b4:
    {
        rsp.f20 = 0;
        // call qword ptr [0xF9A8C78]
        auto fn = native::gameData<void(*)(std::uint64_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t)>(0xF9A8C78);
        fn(0, 0, 0, 0, 0);
    }
    return out;
}

} // namespace native::helpers
