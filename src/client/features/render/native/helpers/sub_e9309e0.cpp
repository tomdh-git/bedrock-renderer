// LIFT 0xe9309e0 size 0x167 1.26.62.01 sub_e9309e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e9309e0.h"




namespace native::helpers {

static_assert(offsetof(sub_e9309e0_rcx, f0) == 0x0, "x");

LIFT_FN(sub_e9309e0, "sub_e9309e0", 0xe9309e0, sub_e9309e0, nullptr);

#if 0
0xe930a79  call qword ptr [0xF99FFA0]
0xe930a9a  call 0xE87C210
0xe930aca  call 0xEEC6EB0
0xe930afa  call 0xE930C00
0xe930b0c  call 0xE87C6D0
0xe930b19  call 0xE935700
0xe930b3a  call 0x9BC830
#endif

uintptr_t sub_e9309e0(void* self, void* a1, std::uint32_t a2, std::uint16_t a3) {
    auto* a0 = reinterpret_cast<sub_e9309e0_rcx*>(self);
    void* r13 = a0->f0;
    void* rdi = a0->f8;
    void* rsi = self;
    void* r14 = a1;
    std::uint32_t ebx = a2;
    std::uint16_t r9w = a3;

    auto finish = [&](void* rax) -> uintptr_t {
        // 0xe930a88..0xe930ab0
        // rbp-0x18 = rax
        void* saved = rax;
        // sub_e87c210(rax, r14, ebx, r9w)
        sub_e87c210(saved, r14, ebx, r9w);
        rdi = saved;            // 0xe930aa0
        void* slot = saved;     // rbp-0x10
        // rdx = [rsi+8]
        auto* vs = reinterpret_cast<sub_e9309e0_rcx*>(rsi);
        void* rdx = vs->f8;     // 0xe930aa8
        if (rdx == reinterpret_cast<void*>(vs->f10)) { // capacity 0xe930aac
            // 0xe930af3
            sub_e930c00(rsi, rdx, &slot);
            rsi = slot;         // 0xe930b00
            if (rsi == nullptr) goto L_0xe930b1e_ret;
            sub_e87c6d0(rsi);   // 0xe930b0c
            sub_e935700(rsi, 0x38); // 0xe930b19
            goto L_0xe930b1e_ret;
        }
        // 0xe930ab2
        *reinterpret_cast<void**>(rdx) = rdi; // 0xe930ab2
        vs->f8 = static_cast<char*>(vs->f8) + 8; // 0xe930ab5
        goto L_0xe930b1e_ret;

    L_0xe930b1e_ret:
        return reinterpret_cast<uintptr_t>(rdi);
    };

    if (r13 == rdi) goto L_0xe930a54;

    {
        auto* rd = reinterpret_cast<sub_e9309e0_rdx*>(r14);
        unsigned long long r15 = rd->f10;
        void* r12 = (rd->f18 >= 0x10) ? reinterpret_cast<void*>(rd->f0) : r14;
        if (r15 != 0) {
            // search loop
            while (r13 != rdi) {
                void* rcx = *reinterpret_cast<void**>(r13);
                auto* axs = reinterpret_cast<sub_e9309e0_rax*>(rcx);
                if (axs->f18 != r15) { r13 = static_cast<char*>(r13)+8; continue; }
                if (axs->f20 >= 0x10) rcx = *reinterpret_cast<void**>(static_cast<char*>(rcx)+8);
                else rcx = static_cast<char*>(rcx)+8;
                if (sub_eec6eb0(rcx, r12, r15) == 0) goto L_0xe930a54;
                r13 = static_cast<char*>(r13)+8;
                if (r13 == rdi) goto L_0xe930a66;
            }
            goto L_0xe930a66;
        }
        goto L_0xe930a49;
    }

L_0xe930a49: {
    while (r13 != rdi) {
        void* rax = *reinterpret_cast<void**>(r13);
        auto* axs = reinterpret_cast<sub_e9309e0_rax*>(rax);
        if (axs->f18 != 0) { r13 = static_cast<char*>(r13)+8; if (r13 == rdi) goto L_0xe930a66; continue; }
        goto L_0xe930a54;
    }
    goto L_0xe930a66;
}

L_0xe930a54: {
    if (r13 == rdi) goto L_0xe930a66;
    rdi = *reinterpret_cast<void**>(r13);
    if (rdi != nullptr) return reinterpret_cast<uintptr_t>(rdi);
    goto L_0xe930a66;
}

L_0xe930a66: {
    void* allocObj = native::gameData<void*>(0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(allocObj);
    auto allocFn = reinterpret_cast<void*(*)(void*, std::size_t)>(vt[1]);
    void* rax = allocFn(allocObj, 0x38);
    if (rax == nullptr) goto L_0xe930b32;
    return finish(rax);
}

L_0xe930b32: {
    void* rax = sub_9bc830(0x38);
    return finish(rax);
}
}

} // namespace
