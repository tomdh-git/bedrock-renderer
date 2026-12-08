// LIFT 0xe811fb0 size 0x504 1.26.62.01 sub_e811fb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e811fb0.h"
#include "client/features/render/native/helpers/sub_ebdb760.h"


namespace native::helpers {

extern "C" uintptr_t sub_ebdb740(void* ctx);
extern "C" void* sub_9bc830(uintptr_t size);
extern "C" void sub_a4ea0(void);

LIFT_FN(sub_e811fb0, "sub_e811fb0", 0xe811fb0, sub_e811fb0, nullptr);

static_assert(sizeof(sub_e811fb0_rcx) >= 0xc9c6b0, "layout assertion");

#if 0
0xe811fde  call 0xEBDB740
0xe812047  call qword ptr [0xF99FFA0]
0xe812075  call 0xEBDB760
0xe812099  call qword ptr [0xF99FFA0]
0xe8120b5  call qword ptr [0xF99FFA0]
0xe8120c0  call 0xEBDB740
0xe812197  call qword ptr [0xF99FFA0]
0xe812238  call 0xEBDB740
0xe81249f  call 0x9BC830
0xe8124ae  call 0xA4EA0
#endif

uintptr_t sub_e811fb0(void* self) {
    // All variables declared at function scope to avoid C2362 goto-skip errors
    auto* a0 = reinterpret_cast<sub_e811fb0_rcx*>(self);
    void* rdi = nullptr;
    void* r13 = nullptr;
    uint8_t* r14 = nullptr;
    uint32_t r12d = 0;
    uint32_t loop_eax = 0;
    uintptr_t saved_rax_28 = 0;
    uint64_t r14_val = 0;
    uint32_t stack_24 = 0;
    void* obj2d8 = nullptr;
    void* r12p = nullptr;
    void* rdx = nullptr;
    uint8_t bpl = 0;
    void* r15 = nullptr;
    void* rcx = nullptr;
    uint32_t ebp12 = 0;
    void* rbx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* r10p = nullptr;
    void* r11 = nullptr;
    void* rax_alloc = nullptr;
    void* new_node = nullptr;
    void* rcx_tree = nullptr;
    void* global_ptr = nullptr;
    void* vt_global = nullptr;
    void* fn_global = nullptr;
    void* fn_alloc = nullptr;
    double xmm0 = 0, xmm1 = 0, xmm2 = 0, xmm0_2 = 0;
    int64_t rcx_t = 0, rdx_sign = 0, r14_2 = 0, rdi_2 = 0;
    uint32_t r13d = 0;
    uint64_t time_val = 0;
    uint64_t rbx_err = 0;
    uint32_t eax29 = 0, eax31 = 0;
    uint32_t r15d = 0;
    uint32_t ebp = 0;
    uint16_t ebx = 0;
    uint64_t c1 = 0, c2 = 0;
    void* r13_first = nullptr;
    void* ebdb740_0c0_result = nullptr;

    L_0xe811fb0:;
    if (a0->f2d8 == nullptr) goto L_0xe81229b;

    L_0xe811fce:;
    if (static_cast<int32_t>(a0->f19f88) < 5) goto L_0xe81229b;

    L_0xe811fde:;
    rdi = reinterpret_cast<void*>(sub_ebdb740(self));
    r13_first = rdi;
    r15d = a0->f19f80;
    r15d = (r15d >> 7) & 1;
    ebp = r15d * 4;
    ebp ^= 4;
    ebx = a0->f2f8;
    if (ebx < 2) goto L_0xe812075;

    L_0xe81200d:;
    r13 = rdi;
    r14 = reinterpret_cast<uint8_t*>(self) + 0xC97698;
    r12d = 0x17E;

    for (;;) {
        L_0xe812020:;
        loop_eax = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(self) + r12d * 2);
        rdi = reinterpret_cast<void*>(static_cast<uintptr_t>(loop_eax) * 0x68);
        loop_eax = 0;
        if (*reinterpret_cast<uint8_t*>(r14 + reinterpret_cast<uintptr_t>(rdi) + 0x64) != 1) goto L_0xe812051;

        L_0xe812033:;
        rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(rdi));
        {
            void* obj = reinterpret_cast<sub_e811fb0_rax*>(rdi)->f18;
            void* vt = *reinterpret_cast<void**>(obj);
            void* fnptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x40);
            auto fn = reinterpret_cast<uintptr_t (*)(void*, uint32_t, uint32_t)>(fnptr);
            loop_eax = static_cast<uint32_t>(fn(obj, r15d, ebp));
        }
        reinterpret_cast<sub_e811fb0_rax*>(rdi)->f64 = 0;

        L_0xe812051:;
        if (static_cast<uint32_t>(r12d - 0x17C) >= static_cast<uint32_t>(ebx)) goto L_0xe812065;

        L_0xe81205e:;
        r12d++;
        if (static_cast<int32_t>(loop_eax) >= 0) continue;
        goto L_0xe812065;
    }

    L_0xe812065:;
    saved_rax_28 = loop_eax;
    rdi = r13;
    if (static_cast<int32_t>(loop_eax) < 0) goto L_0xe812238;

    L_0xe812075:;
    r14_val = native::sub_ebdb760();
    stack_24 = 0;
    obj2d8 = a0->f2d8;
    {
        void* vt1 = *reinterpret_cast<void**>(obj2d8);
        void* fn1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt1) + 0x40);
        auto fn1c = reinterpret_cast<uintptr_t (*)(void*, uint32_t, uint32_t)>(fn1);
        (void)fn1c(obj2d8, r15d, ebp);
    }
    {
        void* vt2 = *reinterpret_cast<void**>(obj2d8);
        void* fn2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt2) + 0x88);
        auto fn2c = reinterpret_cast<uintptr_t (*)(void*, void*)>(fn2);
        saved_rax_28 = fn2c(obj2d8, &stack_24);
    }
    ebdb740_0c0_result = reinterpret_cast<void*>(sub_ebdb740(self));
    r13d = stack_24;
    r12p = a0->fc9c6a0;
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12p) + 0x8);
    bpl = 1;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) == 0) goto L_0xe8120e7;

    L_0xe8120df:;
    r15 = rdx;
    rcx = r12p;
    goto L_0xe812110;

    L_0xe8120e7:;
    rcx = r12p;

    L_0xe8120f0:;
    r15 = rdx;
    ebp12 = 0;
    for (;;) {
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x20) < r13d) ebp12 = 1; else ebp12 = 0;
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x20) >= r13d) rcx = rdx;
        uint32_t edx12 = ebp12 << 4;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + edx12);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) != 0) break;
    }

    L_0xe812110:;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x19) != 0) goto L_0xe812120;

    L_0xe812116:;
    if (static_cast<uint32_t>(r13d) >= *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x20)) goto L_0xe812231;

    L_0xe812120:;
    if (a0->fc9c6a8 == 0x3FFFFFFFFFFFFFFULL) goto L_0xe8124ae;

    L_0xe812137:;
    xmm0 = (double)r14_val;
    c1 = native::gameData<double>(0xEECF7A8);
    xmm1 = c1 / xmm0;
    rbx = rdi;
    xmm2 = (double)(reinterpret_cast<uintptr_t>(rdi));
    xmm2 = xmm2 * xmm1;
    rcx_t = static_cast<int64_t>(xmm2);
    c2 = native::gameData<double>(0xEECF680);
    xmm2 -= c2;
    rdx_sign = rcx_t >> 63;
    r14_2 = static_cast<int64_t>(xmm2);
    r14_2 = r14_2 & rdx_sign;
    xmm0_2 = (double)(reinterpret_cast<uintptr_t>(ebdb740_0c0_result));
    xmm0_2 = xmm0_2 * xmm1;
    rdi_2 = static_cast<int64_t>(xmm0_2);
    r14_2 = r14_2 | rcx_t;
    global_ptr = native::gameData<void*>(0x1233E1A8);
    vt_global = *reinterpret_cast<void**>(global_ptr);
    fn_global = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt_global) + 0x8);
    fn_alloc = fn_global;
    rax_alloc = reinterpret_cast<void* (*)(void*, uint32_t)>(fn_alloc)(global_ptr, 0x40);
    rdi = reinterpret_cast<void*>(rdi_2);
    r14_val = static_cast<uint64_t>(r14_2);
    if (rax_alloc == nullptr) goto L_0xe812495;

    L_0xe8121a6:;
    new_node = rax_alloc;
    reinterpret_cast<sub_e811fb0_rax*>(new_node)->f20 = static_cast<uint8_t>(r13d);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(new_node) + 0x28) = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(new_node) + 0x30) = reinterpret_cast<uintptr_t>(rdi);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(new_node) + 0x38) = static_cast<uint64_t>(r14_2);
    reinterpret_cast<sub_e811fb0_rax*>(new_node)->f0 = r12p;
    reinterpret_cast<sub_e811fb0_rax*>(new_node)->f8 = r12p;
    reinterpret_cast<sub_e811fb0_rax*>(new_node)->f10 = reinterpret_cast<uint64_t>(r12p);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(new_node) + 0x18) = 0;
    a0->fc9c6a8++;
    rcx_tree = a0->fc9c6a0;
    reinterpret_cast<sub_e811fb0_rax*>(new_node)->f8 = r15;
    if (r15 == rcx_tree) goto L_0xe812201;

    L_0xe8121e2:;
    r8 = reinterpret_cast<uint8_t*>(rax_alloc) + 8;
    rbx = rdi;
    if (bpl == 0) goto L_0xe812211;

    L_0xe8121f1:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x10) = rax_alloc;
    if (r15 != *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_tree) + 0x10)) goto L_0xe81221c;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_tree) + 0x10) = rax_alloc;
    goto L_0xe81221c;

    L_0xe812201:;
    *reinterpret_cast<void**>(rcx_tree) = rax_alloc;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_tree) + 0x8) = rax_alloc;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_tree) + 0x10) = rax_alloc;
    rdi = rbx;
    goto L_0xe81222d;

    L_0xe812211:;
    *reinterpret_cast<void**>(r15) = rax_alloc;
    if (r15 != *reinterpret_cast<void**>(rcx_tree)) goto L_0xe81221c;
    *reinterpret_cast<void**>(rcx_tree) = rax_alloc;

    L_0xe81221c:;
    rdx = *reinterpret_cast<void**>(r8);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x18) == 0) goto L_0xe8122ac;

    L_0xe812229:;
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_tree) + 0x8);

    L_0xe81222d:;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x18) = 1;

    L_0xe812231:;
    a0->f19fdd = 1;

    L_0xe812238:;
    time_val = sub_ebdb740(self);
    time_val -= reinterpret_cast<uintptr_t>(rdi);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(self) + 0x2F0) = time_val;
    rbx_err = saved_rax_28;
    if (static_cast<int32_t>(rbx_err) >= 0) goto L_0xe81229b;

    L_0xe812250:;
    eax29 = static_cast<uint32_t>(rbx_err + 0x7785FFFB);
    if (eax29 > 0x1D) goto L_0xe812265;

    L_0xe81225b:;
    if ((0x28000007u >> (eax29 & 31)) & 1) goto L_0xe812282;

    L_0xe812265:;
    eax31 = static_cast<uint32_t>(rbx_err + 0x7789F798);
    if (eax31 > 0xC) goto L_0xe81227a;

    L_0xe812270:;
    if ((0x1101u >> (eax31 & 31)) & 1) goto L_0xe812282;

    L_0xe81227a:;
    if (static_cast<uint32_t>(rbx_err) != 0x88760826u) goto L_0xe81229b;

    L_0xe812282:;
    if (static_cast<int32_t>(a0->f19f88) < 5) goto L_0xe81229b;

    L_0xe81228b:;
    a0->f19f88 = 4;
    a0->f19f8c = static_cast<uint32_t>(rbx_err);

    L_0xe81229b:;
    return 0;

    L_0xe8122ac:;
    r10 = reinterpret_cast<uint8_t*>(rdx) + 0x18;
    goto L_0xe8122f4;

    L_0xe8122b2:;
    // nop
    // fall through

    L_0xe8122c0:;
    *reinterpret_cast<uint8_t*>(r10) = 1;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r11) + 0x18) = 1;
    rax_alloc = *reinterpret_cast<void**>(r8);
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x18) = 0;
    rax_alloc = *reinterpret_cast<void**>(r8);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8);

    L_0xe8122db:;
    rax_alloc = rdx;
    r8 = reinterpret_cast<uint8_t*>(rdx) + 8;
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8);
    r10 = reinterpret_cast<uint8_t*>(rdx) + 0x18;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x18) != 0) goto L_0xe812229;

    L_0xe8122f4:;
    r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8);
    r11 = *reinterpret_cast<void**>(r9);
    if (rdx == r11) goto L_0xe812320;

    L_0xe812300:;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r11) + 0x18) == 0) goto L_0xe8122c0;

    L_0xe812307:;
    r8 = *reinterpret_cast<void**>(rdx);
    if (rax_alloc == r8) goto L_0xe81233f;

    L_0xe81230f:;
    r8 = rdx;
    rdx = rax_alloc;
    goto L_0xe8123bb;

    L_0xe81231a:;
    // nop
    // fall through

    L_0xe812320:;
    r11 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0x10);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r11) + 0x18) == 0) goto L_0xe8122c0;

    L_0xe81232b:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x10);
    if (rax_alloc == r8) goto L_0xe812370;

    L_0xe812334:;
    r8 = rdx;
    rdx = rax_alloc;
    goto L_0xe81242f;

    L_0xe81233f:;
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x10);
    *reinterpret_cast<void**>(rdx) = rax_alloc;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x19) != 0) goto L_0xe812354;

    L_0xe81234c:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8) = rdx;
    r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8);

    L_0xe812354:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x8) = r9;
    rcx_tree = a0->fc9c6a0;
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_tree) + 0x8)) goto L_0xe8123a9;

    L_0xe812365:;
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0x10)) goto L_0xe8123af;

    L_0xe81236b:;
    *reinterpret_cast<void**>(r9) = r8;
    goto L_0xe8123b3;

    L_0xe812370:;
    rax_alloc = *reinterpret_cast<void**>(r8);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x10) = rax_alloc;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x19) != 0) goto L_0xe812385;

    L_0xe81237d:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8) = rdx;
    r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8);

    L_0xe812385:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x8) = r9;
    rcx_tree = a0->fc9c6a0;
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_tree) + 0x8)) goto L_0xe81241f;

    L_0xe81239a:;
    if (rdx == *reinterpret_cast<void**>(r9)) goto L_0xe812425;

    L_0xe8123a3:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0x10) = r8;
    goto L_0xe812428;

    L_0xe8123a9:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_tree) + 0x8) = r8;
    goto L_0xe8123b3;

    L_0xe8123af:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0x10) = r8;

    L_0xe8123b3:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x10) = rdx;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8) = r8;

    L_0xe8123bb:;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r8) + 0x18) = 1;
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8);
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x18) = 0;
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8);
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8);
    r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x10);
    r9 = *reinterpret_cast<void**>(r8);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x10) = r9;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r9) + 0x19) != 0) goto L_0xe8123ea;

    L_0xe8123e6:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0x8) = rax_alloc;

    L_0xe8123ea:;
    r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x8) = r9;
    r10p = a0->fc9c6a0;
    if (rax_alloc == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10p) + 0x8)) goto L_0xe81240a;

    L_0xe8123ff:;
    if (rax_alloc == *reinterpret_cast<void**>(r9)) goto L_0xe812410;

    L_0xe812404:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0x10) = r8;
    goto L_0xe812413;

    L_0xe81240a:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10p) + 0x8) = r8;
    goto L_0xe812413;

    L_0xe812410:;
    *reinterpret_cast<void**>(r9) = r8;

    L_0xe812413:;
    *reinterpret_cast<void**>(r8) = rax_alloc;

    L_0xe812416:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8) = r8;
    goto L_0xe8122db;

    L_0xe81241f:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8) = r8;
    goto L_0xe812428;

    L_0xe812425:;
    *reinterpret_cast<void**>(r9) = r8;

    L_0xe812428:;
    *reinterpret_cast<void**>(r8) = rdx;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8) = r8;

    L_0xe81242f:;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r8) + 0x18) = 1;
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8);
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x18) = 0;
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x8);
    rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8);
    r8 = *reinterpret_cast<void**>(rax_alloc);
    r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x10);
    *reinterpret_cast<void**>(rax_alloc) = r9;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r9) + 0x19) != 0) goto L_0xe81245d;

    L_0xe812459:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0x8) = rax_alloc;

    L_0xe81245d:;
    r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x8);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x8) = r9;
    r10p = a0->fc9c6a0;
    if (rax_alloc == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10p) + 0x8)) goto L_0xe812481;

    L_0xe812472:;
    if (rax_alloc == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0x10)) goto L_0xe81248b;

    L_0xe812478:;
    *reinterpret_cast<void**>(r9) = r8;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x10) = rax_alloc;
    goto L_0xe812416;

    L_0xe812481:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10p) + 0x8) = r8;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x10) = rax_alloc;
    goto L_0xe812416;

    L_0xe81248b:;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9) + 0x10) = r8;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 0x10) = rax_alloc;
    goto L_0xe812416;

    L_0xe812495:;
    sub_9bc830(0x40);
    goto L_0xe8121a6;

    L_0xe8124ae:;
    sub_a4ea0();
    return 0;
}

} // namespace native::helpers
