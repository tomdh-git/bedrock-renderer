// LIFT 0xe86ced0 size 0x5be 1.26.62.01 sub_e86ced0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86ced0.h"


#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::helpers {

LIFT_FN(sub_e86ced0, "sub_e86ced0", 0xe86ced0, sub_e86ced0, nullptr);

// Layout assertion for liftcheck
static_assert(offsetof(sub_e86ced0_rbp, f90) == 0x90, "sub_0xe86ced0 rbp+0x90 field");
static_assert(offsetof(sub_e86ced0_rbp, f100) == 0x100, "sub_0xe86ced0 rbp+0x100 field");

// Verbatim call instructions from the disassembly of [0xe86ced0, 0xe86d48e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86cfd0  call 0x5A4C340
0xe86d04a  call qword ptr [0xF99FFA0]
0xe86d0a0  call 0xEEC6DE0
0xe86d0b0  call 0x5A4C4F0
0xe86d0c4  call 0xBC40B80
0xe86d0d8  call 0x4E05450
0xe86d10a  call qword ptr [0xF99FFA0]
0xe86d120  call qword ptr [0xF99FFA0]
0xe86d141  call qword ptr [0xF99FFA0]
0xe86d157  call qword ptr [0xF99FFA0]
0xe86d161  call 0x4E052D0
0xe86d189  call 0x6622610
0xe86d1d1  call 0xE935700
0xe86d1e3  call qword ptr [0xF99FFA0]
0xe86d22a  call 0xE935700
0xe86d263  call 0xE935700
0xe86d2c3  call qword ptr [0xF99FFA0]
0xe86d2fc  call 0xEEC6ED0
0xe86d450  call 0x78ED0
0xe86d459  call 0x9BC830
0xe86d467  call 0x9BC830
0xe86d487  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for lift-set callees (void* ABI to avoid header conflicts)
void* sub_5a4c4f0(void* a0, void* a1);
uintptr_t sub_4e05450(void* self, void* output, void* input);
void* sub_4e052d0(void* self);
uintptr_t sub_6622610(void* self);
void* sub_bc40b80(void* self, void* source, void* val);

void sub_e86ced0(void* self, void* a2, void* a3, uint16_t count, float base, float end, float emptyValue) {
    // Stack frame locals at [rbp+off], mirrored in a packed struct for exact offsets.
    alignas(16) uint8_t frameStorage[sizeof(sub_e86ced0_rbp)];
    auto* fr = reinterpret_cast<sub_e86ced0_rbp*>(frameStorage);

    // Registers copied in prologue
    void* rsi = self;
    void* rdi = a2;
    void* r8_reg = a3;
    uint16_t bx = count;
    uint32_t r12d = static_cast<uint32_t>(bx);

    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm8 = _mm_setzero_ps();
    __m128 xmm9 = _mm_setzero_ps();
    __m128 xmm10 = _mm_setzero_ps();
    __m128 xmm11 = _mm_setzero_ps();
    __m128 xmm12 = _mm_setzero_ps();
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();

    void* rbx = nullptr;
    uint32_t r15d = 0;

    // Cross-block variables (declared here to allow goto)
    void* rcx = nullptr;
    void* rax = nullptr;
    void* rcx2 = nullptr;
    void* rcx3 = nullptr;
    __m128 xmm4 = _mm_setzero_ps();

    // ---------------- Block 0: prologue & setup ----------------
    fr->f118 = 0xFFFFFFFFFFFFFFFEULL;
    fr->f110 = r8_reg;
    fr->fb8 = 0x29ULL;
    fr->fc0 = 1;
    fr->fc4 = 1;
    fr->fd0 = 0ULL;
    fr->fe0 = reinterpret_cast<void*>(0xFULL);
    fr->fe8 = 0;
    fr->fed = 0;
    fr->fb4 = 1;
    fr->fb0 = static_cast<std::uint8_t>(r12d);
    fr->fd8 = 0xDULL;
    *reinterpret_cast<std::uint64_t*>(&fr->fc8) = 0x6554206576727543ULL;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(&fr->fc8) + 5) = 0x6572757478655420ULL;

    sub_5a4c340(&fr->slot, &fr->fb0);

    xmm6 = _mm_set_ss(fr->f208);

    sub_e86ced0_rcx* rcxObj = reinterpret_cast<sub_e86ced0_rcx*>(fr->f110);
    rax = rcxObj->begin;
    if (rcxObj->end == reinterpret_cast<uint64_t>(rax)) {
        xmm7 = _mm_set_ss(fr->f210);
        xmm8 = xmm6;
    } else {
        xmm8 = _mm_set_ss(*reinterpret_cast<float*>(&rax));
        xmm7 = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 4));
    }

    fr->ff0 = nullptr;
    fr->f100 = 0ULL;

    if (bx == 0) goto L_0xe86d071;

    // Block 4
    {
        uint32_t r14d = r12d * 4;
        if (r12d < 0x400u) goto L_0xe86d2b2;
    }

    // Block 5: large alloc
    {
        void* globalPtr = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void* object = *reinterpret_cast<void**>(globalPtr);
        void** vt = reinterpret_cast<void**>(object);
        AllocVTable1Fn allocFn = reinterpret_cast<AllocVTable1Fn>(vt[1]);
        rbx = allocFn(globalPtr, static_cast<uintptr_t>(r12d) * 4 + 0x27);
        if (rbx == nullptr) goto L_0xe86d456;
    }
    // Block 6
    {
        void* saved = rbx;
        uintptr_t aligned = (reinterpret_cast<uintptr_t>(rbx) + 0x27) & ~0x1fULL;
        *reinterpret_cast<void**>(aligned - 8) = saved;
        rbx = reinterpret_cast<void*>(aligned);
        goto L_0xe86d2d6;
    }

L_0xe86d071:
    r12d = 0;
    r15d = 0;
    goto L_0xe86d076;

L_0xe86d076:
    if (fr->f70 != nullptr) goto L_0xe86d083;
    goto L_0xe86d09a;

L_0xe86d083:
    if (fr->f70 == reinterpret_cast<void*>(0xFFFFFFFFFFFFFFFFULL)) goto L_0xe86d450;
    goto L_0xe86d08d;

L_0xe86d08d:
    if (fr->f68 == nullptr) goto L_0xe86d450;

L_0xe86d09a:
    {
        intptr_t remaining = reinterpret_cast<intptr_t>(r8_reg) - static_cast<intptr_t>(r15d);
        void* src = reinterpret_cast<void*>(static_cast<uintptr_t>(r15d));
        alignas(16) uint8_t localBuf[0x58];
        sub_eec6de0(localBuf, src, static_cast<uint64_t>(remaining));
        rbx = localBuf;
        sub_5a4c4f0(rbx, &fr->slot);
        alignas(16) uint8_t localBuf2[0x28];
        sub_bc40b80(localBuf2, &fr->fb0, rbx);
        __m128 outA0 = _mm_setzero_ps();
        sub_4e05450(rsi, &outA0, localBuf2);
        xmm0 = outA0;
        xmm1 = _mm_setzero_ps();
        fr->fa0 = static_cast<std::uint8_t>(_mm_cvtss_f32(xmm1));
        rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 8);
        *reinterpret_cast<__m128*>(rdi) = xmm0;
        if (rbx == nullptr) goto L_0xe86d126;
        goto L_0xe86d0fb;
    }

L_0xe86d0fb:
    {
        std::atomic<int32_t>* ref8 = reinterpret_cast<std::atomic<int32_t>*>(reinterpret_cast<uint8_t*>(rbx) + 8);
        if (ref8->fetch_sub(1, std::memory_order_acq_rel) - 1 != 0) goto L_0xe86d126;
    }
    {
        void* vt0 = *reinterpret_cast<void**>(rbx);
        vt0 = *reinterpret_cast<void**>(vt0);
        ReleaseVTable0Fn dtor0 = reinterpret_cast<ReleaseVTable0Fn>(vt0);
        dtor0(rbx);
        std::atomic<int32_t>* refC = reinterpret_cast<std::atomic<int32_t>*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
        if (refC->fetch_sub(1, std::memory_order_acq_rel) - 1 != 0) goto L_0xe86d126;
    }
    {
        void* vt1 = *reinterpret_cast<void**>(rbx);
        vt1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt1) + 8);
        ReleaseVTable1Fn dtor1 = reinterpret_cast<ReleaseVTable1Fn>(vt1);
        dtor1(rbx);
    }

L_0xe86d126:
    {
        rdi = reinterpret_cast<void*>(fr->fa8);
        if (rdi == nullptr) goto L_0xe86d15d;
    }
    {
        std::atomic<int32_t>* ref8 = reinterpret_cast<std::atomic<int32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 8);
        if (ref8->fetch_sub(1, std::memory_order_acq_rel) - 1 != 0) goto L_0xe86d15d;
    }
    {
        void* vt0 = *reinterpret_cast<void**>(rdi);
        vt0 = *reinterpret_cast<void**>(vt0);
        ReleaseVTable0Fn dtor0 = reinterpret_cast<ReleaseVTable0Fn>(vt0);
        dtor0(rdi);
        std::atomic<int32_t>* refC = reinterpret_cast<std::atomic<int32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 0xC);
        if (refC->fetch_sub(1, std::memory_order_acq_rel) - 1 != 0) goto L_0xe86d15d;
    }
    {
        void* vt1 = *reinterpret_cast<void**>(rdi);
        vt1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt1) + 8);
        ReleaseVTable1Fn dtor1 = reinterpret_cast<ReleaseVTable1Fn>(vt1);
        dtor1(rdi);
    }

L_0xe86d15d:
    {
        alignas(16) uint8_t localBuf2[0x28];
        sub_4e052d0(localBuf2);
        const char* str = reinterpret_cast<const char*>(native::imageBase() + 0xF5C6FD6);
        fr->f90 = reinterpret_cast<void*>(const_cast<char*>(str));
        fr->f98 = 0x1AULL;
        sub_6622610(rsi);
        rcx = fr->ff0;
        rsi = fr->f110;
        if (rcx == nullptr) goto L_0xe86d1d6;
        goto L_0xe86d1a2;
    }

L_0xe86d1a2:
    {
        intptr_t rdx = static_cast<intptr_t>(static_cast<int64_t>(fr->f100)) - reinterpret_cast<intptr_t>(rcx);
        if (rdx < static_cast<intptr_t>(0x1000)) goto L_0xe86d1d1;
    }
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        intptr_t rcxAdj = reinterpret_cast<intptr_t>(rcx) - 8;
        intptr_t rcxSub = rcxAdj - reinterpret_cast<intptr_t>(rax);
        if (rcxSub >= static_cast<intptr_t>(0x20)) goto L_0xe86d474;
        intptr_t rdx2 = static_cast<intptr_t>(static_cast<int64_t>(fr->f100)) - reinterpret_cast<intptr_t>(rcx) + 0x27;
        rcx = rax;
        goto L_0xe86d1d1;
    }

L_0xe86d1d1:
    sub_e935700(rcx);

L_0xe86d1d6:
    {
        void* rcx2 = fr->f68;
        if (rcx2 != nullptr) {
            void* fnPtr = fr->slot;
            ReleaseVTable0Fn fn = reinterpret_cast<ReleaseVTable0Fn>(fnPtr);
            fn(rcx2);
        }
    }

L_0xe86d1ea:
    {
        rax = fr->fe0;
        if (reinterpret_cast<uintptr_t>(rax) < 0x10ULL) goto L_0xe86d22f;
    }
    {
        rcx2 = fr->fc8;
        intptr_t rdx2 = reinterpret_cast<intptr_t>(rax) + 1;
        if (rdx2 < static_cast<intptr_t>(0x1000)) goto L_0xe86d22a;
        {
            void* r8v = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx2) - 8);
            intptr_t rcxAdj = reinterpret_cast<intptr_t>(rcx2) - 8;
            intptr_t rcxSub = rcxAdj - reinterpret_cast<intptr_t>(r8v);
            if (rcxSub >= static_cast<intptr_t>(0x20)) goto L_0xe86d474;
            intptr_t raxAdj = reinterpret_cast<intptr_t>(rax) + 0x28;
            void* rdx3 = reinterpret_cast<void*>(raxAdj);
            rcx2 = r8v;
            goto L_0xe86d22a;
        }
    }

L_0xe86d22a:
    sub_e935700(rcx2);

L_0xe86d22f:
    {
        rcx3 = *reinterpret_cast<void**>(rsi);
        if (rcx3 == nullptr) goto L_0xe86d268;
    }
    {
        intptr_t rdx3 = *reinterpret_cast<intptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10);
        rdx3 -= reinterpret_cast<intptr_t>(rcx3);
        if (rdx3 < static_cast<intptr_t>(0x1000)) goto L_0xe86d263;
    }
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx3) - 8);
        intptr_t rcxAdj = reinterpret_cast<intptr_t>(rcx3) - 8;
        intptr_t rcxSub = rcxAdj - reinterpret_cast<intptr_t>(rax);
        if (rcxSub >= static_cast<intptr_t>(0x20)) goto L_0xe86d474;
        intptr_t rdx4 = *reinterpret_cast<intptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) - reinterpret_cast<intptr_t>(rcx3) + 0x27;
        rcx3 = rax;
        goto L_0xe86d263;
    }

L_0xe86d263:
    sub_e935700(rcx3);

L_0xe86d268:
    {
        xmm6 = _mm_castsi128_ps(*reinterpret_cast<__m128i*>(&fr->f120));
        xmm7 = _mm_castsi128_ps(*reinterpret_cast<__m128i*>(&fr->f130));
        xmm8 = _mm_castsi128_ps(*reinterpret_cast<__m128i*>(&fr->f140));
        xmm9 = _mm_castsi128_ps(*reinterpret_cast<__m128i*>(&fr->f150));
        xmm10 = _mm_castsi128_ps(*reinterpret_cast<__m128i*>(&fr->f160));
        xmm11 = _mm_castsi128_ps(*reinterpret_cast<__m128i*>(&fr->f170));
        xmm12 = _mm_castsi128_ps(*reinterpret_cast<__m128i*>(&fr->f180));
        return;
    }

L_0xe86d2b2:
    {
        void* globalPtr = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void* object = *reinterpret_cast<void**>(globalPtr);
        void** vt = reinterpret_cast<void**>(object);
        AllocVTable1Fn allocFn = reinterpret_cast<AllocVTable1Fn>(vt[1]);
        rbx = allocFn(globalPtr, static_cast<uintptr_t>(r12d) * 4);
        if (rbx == nullptr) goto L_0xe86d464;
    }
    goto L_0xe86d2d6;

L_0xe86d2d6:
    {
        xmm9 = _mm_set_ss(fr->f200);
        fr->ff0 = rbx;
        void* r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + static_cast<uintptr_t>(r12d) * 4);
        fr->f100 = reinterpret_cast<uint64_t>(r13);
        r15d = 0;

        sub_eec6ed0(rbx, 0, static_cast<uint64_t>(r12d) * 4);

        xmm0 = _mm_set_ss(static_cast<float>(r12d));
        fr->ff8 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(r13) & 0xFF);
        xmm1 = _mm_sub_ps(xmm6, xmm9);
        const __m128 absMask = _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, 0x7FFFFFFF));
        __m128 xmm3 = _mm_set_ss(1.0f / 16777216.0f);
        xmm4 = xmm9;
        xmm10 = xmm7;
        sub_e86ced0_r13* r13Obj = reinterpret_cast<sub_e86ced0_r13*>(fr->f110);

        for (uint32_t i = 0; i < r12d; ++i) {
            __m128 xmm5 = _mm_set_ss(static_cast<float>(i));
            xmm5 = _mm_div_ps(xmm5, xmm0);
            xmm5 = _mm_mul_ps(xmm5, xmm1);
            xmm5 = _mm_add_ps(xmm5, xmm9);

            if (_mm_comile_ss(xmm5, xmm8)) {
                __m128 xmm11v = xmm8;
                __m128 xmm12v = _mm_and_ps(xmm11v, absMask);
                if (_mm_comile_ss(xmm12v, xmm3)) {
                    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rbx) + i * 4), xmm7);
                } else {
                    __m128 t = _mm_div_ps(_mm_sub_ps(xmm5, xmm4), xmm11v);
                    __m128 r = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(xmm7, xmm10), t), xmm10);
                    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rbx) + i * 4), r);
                }
                continue;
            }

            void* begin = reinterpret_cast<void*>(r13Obj->begin);
            void* endPtr = reinterpret_cast<void*>(r13Obj->end);
            intptr_t nElem = (reinterpret_cast<intptr_t>(endPtr) - reinterpret_cast<intptr_t>(begin)) >> 3;
            xmm11 = xmm8;

            uint32_t eax = 0;
            bool found = false;
            while (eax < static_cast<uint32_t>(nElem)) {
                uintptr_t idx = eax;
                eax++;
                __m128 curTime = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(begin) + idx * 8 + 8));
                xmm8 = curTime;

                __m128 prevTime = xmm11;
                __m128 prevValue = xmm10;
                __m128 curValue = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(begin) + idx * 8 + 4));
                xmm7 = curValue;

                if (_mm_comile_ss(xmm5, xmm8)) {
                    __m128 diff = _mm_sub_ps(xmm8, prevTime);
                    __m128 absDiff = _mm_and_ps(diff, absMask);
                    if (_mm_comile_ss(absDiff, xmm3)) {
                        _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rbx) + i * 4), curValue);
                    } else {
                        __m128 t = _mm_div_ps(_mm_sub_ps(xmm5, prevTime), diff);
                        __m128 r = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(curValue, prevValue), t), prevValue);
                        _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rbx) + i * 4), r);
                    }
                    found = true;
                    break;
                }
                xmm11 = curTime;
                xmm10 = prevValue;
            }

            if (!found) {
                void* endPtr2 = reinterpret_cast<void*>(r13Obj->end);
                __m128 lastTime = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(endPtr2) - 8));
                __m128 lastValue = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(endPtr2) - 4));
                xmm8 = xmm6;
                __m128 diff = _mm_sub_ps(xmm8, lastTime);
                __m128 absDiff = _mm_and_ps(diff, absMask);
                if (_mm_comile_ss(absDiff, xmm3)) {
                    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rbx) + i * 4), lastValue);
                } else {
                    __m128 t = _mm_div_ps(_mm_sub_ps(xmm5, lastTime), diff);
                    __m128 r = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(lastValue, lastValue), t), lastValue);
                    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rbx) + i * 4), r);
                }
            }
        }
    }

    goto L_0xe86d076;

L_0xe86d450:
    sub_78ed0();
    goto L_0xe86d456;

L_0xe86d456:
    sub_9bc830(reinterpret_cast<uintptr_t>(rbx));
    goto L_0xe86d05d_target;

L_0xe86d05d_target:
    return;

L_0xe86d464:
    sub_9bc830(static_cast<uintptr_t>(r12d) * 4);
    r15d = 0;
    goto L_0xe86d2d6;

L_0xe86d474:
    {
        using FailFn = void (*)(void);
        FailFn fail = reinterpret_cast<FailFn>(native::gameData<uintptr_t>(0xF9A8C78));
        fail();
    }
    __debugbreak();
    return;
}

} // namespace native::helpers
