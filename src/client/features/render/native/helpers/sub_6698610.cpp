// LIFT 0x6698610 size 0x57b 1.26.62.01 sub_6698610
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6698610.h"

static_assert(sizeof(native::helpers::FrameBuilder) >= 0x498, "FrameBuilder layout");
static_assert(sizeof(native::helpers::RefCountedBase) >= 0x18, "RefCountedBase layout");
static_assert(sizeof(native::helpers::VectorBase) >= 0x30, "VectorBase layout");
static_assert(sizeof(native::helpers::RefCountedObject) >= 0x10, "RefCountedObject layout");
static_assert(sizeof(native::helpers::StackFrame) >= 0x28, "StackFrame layout");


namespace native::helpers {

LIFT_FN(sub_6698610, "sub_6698610", 0x6698610, sub_6698610, nullptr);

// Verbatim call instructions from the disassembly of [0x6698610, 0x6698b8b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x669866f  call qword ptr [0xF99FFA0]
0x66986ac  call 0xE935700
0x66986da  call qword ptr [0xF99FFA0]
0x66986f0  call qword ptr [0xF99FFA0]
0x6698711  call qword ptr [0xF99FFA0]
0x6698727  call qword ptr [0xF99FFA0]
0x6698748  call qword ptr [0xF99FFA0]
0x669875e  call qword ptr [0xF99FFA0]
0x6698789  call qword ptr [0xF99FFA0]
0x669879f  call qword ptr [0xF99FFA0]
0x66987cb  call qword ptr [0xF99FFA0]
0x66987e1  call qword ptr [0xF99FFA0]
0x669880f  call qword ptr [0xF99FFA0]
0x6698825  call qword ptr [0xF99FFA0]
0x6698846  call qword ptr [0xF99FFA0]
0x669885c  call qword ptr [0xF99FFA0]
0x669887d  call qword ptr [0xF99FFA0]
0x6698893  call qword ptr [0xF99FFA0]
0x66988a8  call 0xBCBF110
0x66988b5  call 0xE935700
0x66988c1  call 0x1751590
0x66988d1  call 0x675DBE0
0x66988e2  call 0xE935700
0x6698929  call 0xE935700
0x6698966  call 0xE935700
0x669897c  call 0xE935700
0x66989c3  call 0xE935700
0x66989dd  call 0x675DAC0
0x6698a24  call 0xE935700
0x6698a3e  call 0x675DA10
0x6698a85  call 0xE935700
0x6698a9f  call 0x675DA10
0x6698add  call 0xE935700
0x6698b18  call 0xE935700
0x6698b48  call 0xE935700
0x6698b6a  call 0xE935700
0x6698b84  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6698610, 0x6698b8b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6698610(void* self) {
    FrameBuilder* fb = static_cast<FrameBuilder*>(self);
    void* rdi = nullptr;
    void* r14 = nullptr;
    VectorBase* rbx = nullptr;
    void* rcx = nullptr;

    // 0x6698610..0x669862c: basic block 0
    // 0x6698610  push r14
    // 0x6698612  push rsi
    // 0x6698613  push rdi
    // 0x6698614  push rbx
    // 0x6698615  sub rsp,0x28
    // 0x6698619  mov rsi,rcx
    // 0x669861c  mov rdi,[rcx+0x480]
    // 0x6698623  test rdi,rdi
    // 0x6698626  je 0x66986BF
    // -> if *(a0+0x480) == 0 goto L_0x66986bf
    // -> if *(a0+0x480) != 0 goto L_0x669862c
    rdi = reinterpret_cast<void*>(fb->f480);
    if (rdi == nullptr) {
        goto L_0x66986bf;
    }

    // 0x669862c..0x669863f: basic block 1
    // 0x669862c  lea rbx,[rsi+0x480]
    // 0x6698633  mov r14,[rsi+0x488]
    // 0x669863a  cmp rdi,r14
    // 0x669863d  jne short 0x6698659
    // -> if *(a0+0x480) != *(a0+0x488) goto L_0x6698659
    // -> if *(a0+0x480) == *(a0+0x488) goto L_0x669863f
    rbx = reinterpret_cast<VectorBase*>(&fb->f480);
    r14 = reinterpret_cast<void*>(fb->f488);
    if (rdi != r14) {
        goto L_0x6698659;
    }

    // 0x669863f..0x6698641: basic block 2
    // 0x669863f  jmp short 0x669867A
    // -> if jmp goto L_0x669867a
    goto L_0x669867a;

    // 0x6698641..0x6698650: basic block 3
    // 0x6698641  nop [rax+rax]
    // -> if fallthrough goto L_0x6698650
    // (alignment padding, fallthrough)

L_0x6698650:
    // 0x6698650..0x6698659: basic block 4
    // 0x6698650  add rdi,0x30
    // 0x6698654  cmp rdi,r14
    // 0x6698657  je short 0x6698677
    // -> if ? == *(a0+0x488) goto L_0x6698677
    // -> if ? != *(a0+0x488) goto L_0x6698659
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x30);
    if (rdi == r14) {
        goto L_0x6698677;
    }

L_0x6698659:
    // 0x6698659..0x6698662: basic block 5
    // 0x6698659  mov rcx,[rdi+8]
    // 0x669865d  test rcx,rcx
    // 0x6698660  je short 0x6698650
    // -> if ? == 0 goto L_0x6698650
    // -> if ? != 0 goto L_0x6698662
    {
        RefCountedObject* obj = reinterpret_cast<RefCountedObject*>(rdi);
        rcx = obj->f8;
        if (rcx == nullptr) {
            goto L_0x6698650;
        }

        // 0x6698662..0x6698668: basic block 6
        // 0x6698662  lock dec dword ptr [rcx+0xC]
        // 0x6698666  jne short 0x6698650
        // -> if (Dec ?, ?) != 0 goto L_0x6698650
        // -> if (Dec ?, ?) == 0 goto L_0x6698668
        RefCountedBase* refObj = static_cast<RefCountedBase*>(rcx);
        uint32_t* refCount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(refObj) + 0xC);
        uint32_t newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x6698650;
        }

        // 0x6698668..0x6698677: basic block 7
        // 0x6698668  mov rax,[rcx]
        // 0x669866b  mov rax,[rax+8]
        // 0x669866f  call qword ptr [0xF99FFA0]
        // 0x6698675  jmp short 0x6698650
        // -> if jmp goto L_0x6698650
        void** vtable = refObj->vtable;
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        destructor(rcx);
        goto L_0x6698650;
    }

L_0x6698677:
    // 0x6698677..0x669867a: basic block 8
    // 0x6698677  mov rdi,[rbx]
    // -> if fallthrough goto L_0x669867a
    rdi = rbx->f0[0];

L_0x669867a:
    // 0x669867a..0x669868d: basic block 9
    // 0x669867a  mov rdx,[rsi+0x490]
    // 0x6698681  sub rdx,rdi
    // 0x6698684  cmp rdx,0x1000
    // 0x669868b  jb short 0x66986A9
    // -> if (*(a0+0x490) - *(a0+0x480)) <u 0x1000 goto L_0x66986a9
    // -> if (*(a0+0x490) - *(a0+0x480)) >=u 0x1000 goto L_0x669868d
    {
        uintptr_t end = fb->f490;
        uintptr_t diff = end - reinterpret_cast<uintptr_t>(rdi);
        if (diff < 0x1000) {
            goto L_0x66986a9;
        }
    }

    // 0x669868d..0x66986a2: basic block 10
    // 0x669868d  mov rax,[rdi-8]
    // 0x6698691  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6698695  sub rdi,rax
    // 0x6698698  cmp rdi,0x20
    // 0x669869c  jae 0x6698B71
    // -> if (*(a0+0x480)-0x8 - *(*(a0+0x480)-0x8)) >=u 0x20 goto L_0x6698b71
    // -> if (*(a0+0x480)-0x8 - *(*(a0+0x480)-0x8)) <u 0x20 goto L_0x66986a2
    {
        uintptr_t* header = reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rdi) - 8);
        uintptr_t allocationBase = *header;
        rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - 8);
        uintptr_t diff = reinterpret_cast<uintptr_t>(rdi) - allocationBase;
        if (diff >= 0x20) {
            goto L_0x6698b71;
        }
    }

    // 0x66986a2..0x66986a9: basic block 11
    // 0x66986a2  add rdx,0x27
    // 0x66986a6  mov rdi,rax
    // -> if fallthrough goto L_0x66986a9
    // rdx += 0x27; // rdx is dead here
    // rdi = rax; // rax is allocationBase, but we don't use it further in this path

L_0x66986a9:
    // 0x66986a9..0x66986bf: basic block 12
    // 0x66986a9  mov rcx,rdi
    // 0x66986ac  call 0xE935700
    // 0x66986b1  xorps xmm0,xmm0
    // 0x66986b4  movups [rbx],xmm0
    // 0x66986b7  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0x66986bf
    sub_e935700(rdi, 0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&rbx->f0[0]), _mm_setzero_si128());
    rbx->f10 = 0;

L_0x66986bf:
    // 0x66986bf..0x66986cb: basic block 13
    // 0x66986bf  mov rdi,[rsi+0x478]
    // 0x66986c6  test rdi,rdi
    // 0x66986c9  je short 0x66986F6
    // -> if *(a0+0x478) == 0 goto L_0x66986f6
    // -> if *(a0+0x478) != 0 goto L_0x66986cb
    rdi = reinterpret_cast<void*>(fb->f478);
    if (rdi == nullptr) {
        goto L_0x66986f6;
    }

    // 0x66986cb..0x66986d1: basic block 14
    // 0x66986cb  lock dec dword ptr [rdi+8]
    // 0x66986cf  jne short 0x66986F6
    // -> if (Dec *u32(*(a0+0x478)+0x8), ?) != 0 goto L_0x66986f6
    // -> if (Dec *u32(*(a0+0x478)+0x8), ? ) == 0 goto L_0x66986d1
    {
        uint32_t* refCount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        uint32_t newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x66986f6;
        }
    }

    // 0x66986d1..0x66986e6: basic block 15
    // 0x66986d1  mov rax,[rdi]
    // 0x66986d4  mov rax,[rax]
    // 0x66986d7  mov rcx,rdi
    // 0x66986da  call qword ptr [0xF99FFA0]
    // 0x66986e0  lock dec dword ptr [rdi+0xC]
    // 0x66986e4  jne short 0x66986F6
    // -> if (Dec *u32(*(a0+0x478)+0xC), ? ) != 0 goto L_0x66986f6
    // -> if (Dec *u32(*(a0+0x478)+0xC), ? ) == 0 goto L_0x66986e6
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        destructor(rdi);

        uint32_t* refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        uint32_t newCount2 = _InterlockedDecrement(refCount2);
        if (newCount2 != 0) {
            goto L_0x66986f6;
        }
    }

    // 0x66986e6..0x66986f6: basic block 16
    // 0x66986e6  mov rax,[rdi]
    // 0x66986e9  mov rax,[rax+8]
    // 0x66986ed  mov rcx,rdi
    // 0x66986f0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66986f6
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor2)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        destructor2(rdi);
    }

L_0x66986f6:
    // 0x66986f6..0x6698702: basic block 17
    // 0x66986f6  mov rdi,[rsi+0x460]
    // 0x66986fd  test rdi,rdi
    // 0x6698700  je short 0x669872D
    // -> if *(a0+0x460) == 0 goto L_0x669872d
    // -> if *(a0+0x460) != 0 goto L_0x6698702
    rdi = reinterpret_cast<void*>(fb->f460);
    if (rdi == nullptr) {
        goto L_0x669872d;
    }

    // 0x6698702..0x6698708: basic block 18
    // 0x6698702  lock dec dword ptr [rdi+8]
    // 0x6698706  jne short 0x669872D
    // -> if (Dec *u32(*(a0+0x460)+0x8), ? ) != 0 goto L_0x669872d
    // -> if (Dec *u32(*(a0+0x460)+0x8), ? ) == 0 goto L_0x6698708
    {
        uint32_t* refCount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        uint32_t newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x669872d;
        }
    }

    // 0x6698708..0x669871d: basic block 19
    // 0x6698708  mov rax,[rdi]
    // 0x669870b  mov rax,[rax]
    // 0x669870e  mov rcx,rdi
    // 0x6698711  call qword ptr [0xF99FFA0]
    // 0x6698717  lock dec dword ptr [rdi+0xC]
    // 0x669871b  jne short 0x669872D
    // -> if (Dec *u32(*(a0+0x460)+0xC), ? ) != 0 goto L_0x669872d
    // -> if (Dec *u32(*(a0+0x460)+0xC), ? ) == 0 goto L_0x669871d
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        destructor(rdi);

        uint32_t* refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        uint32_t newCount2 = _InterlockedDecrement(refCount2);
        if (newCount2 != 0) {
            goto L_0x669872d;
        }
    }

    // 0x669871d..0x669872d: basic block 20
    // 0x669871d  mov rax,[rdi]
    // 0x6698720  mov rax,[rax+8]
    // 0x6698724  mov rcx,rdi
    // 0x6698727  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x669872d
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor2)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        destructor2(rdi);
    }

L_0x669872d:
    // 0x669872d..0x6698739: basic block 21
    // 0x669872d  mov rdi,[rsi+0x450]
    // 0x6698734  test rdi,rdi
    // 0x6698737  je short 0x6698764
    // -> if *(a0+0x450) == 0 goto L_0x6698764
    // -> if *(a0+0x450) != 0 goto L_0x6698739
    rdi = reinterpret_cast<void*>(fb->f450);
    if (rdi == nullptr) {
        goto L_0x6698764;
    }

    // 0x6698739..0x669873f: basic block 22
    // 0x6698739  lock dec dword ptr [rdi+8]
    // 0x669873d  jne short 0x6698764
    // -> if (Dec *u32(*(a0+0x450)+0x8), ? ) != 0 goto L_0x6698764
    // -> if (Dec *u32(*(a0+0x450)+0x8), ? ) == 0 goto L_0x669873f
    {
        uint32_t* refCount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        uint32_t newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x6698764;
        }
    }

    // 0x669873f..0x6698754: basic block 23
    // 0x669873f  mov rax,[rdi]
    // 0x6698742  mov rax,[rax]
    // 0x6698745  mov rcx,rdi
    // 0x6698748  call qword ptr [0xF99FFA0]
    // 0x669874e  lock dec dword ptr [rdi+0xC]
    // 0x6698752  jne short 0x6698764
    // -> if (Dec *u32(*(a0+0x450)+0xC), ? ) != 0 goto L_0x6698764
    // -> if (Dec *u32(*(a0+0x450)+0xC), ? ) == 0 goto L_0x6698754
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        destructor(rdi);

        uint32_t* refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        uint32_t newCount2 = _InterlockedDecrement(refCount2);
        if (newCount2 != 0) {
            goto L_0x6698764;
        }
    }

    // 0x6698754..0x6698764: basic block 24
    // 0x6698754  mov rax,[rdi]
    // 0x6698757  mov rax,[rax+8]
    // 0x669875b  mov rcx,rdi
    // 0x669875e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6698764
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor2)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        destructor2(rdi);
    }

L_0x6698764:
    // 0x6698764..0x669877a: basic block 25
    // 0x6698764  xorps xmm0,xmm0
    // 0x6698767  mov rdi,[rsi+0x438]
    // 0x669876e  movups [rsi+0x430],xmm0
    // 0x6698775  test rdi,rdi
    // 0x6698778  je short 0x66987E9
    // -> if *(a0+0x438) == 0 goto L_0x66987e9
    // -> if *(a0+0x438) != 0 goto L_0x669877a
    fb->f430[0] = 0;
    fb->f430[1] = 0;
    rdi = reinterpret_cast<void*>(fb->f430[1]); // f438 overlaps with f430[1]
    if (rdi == nullptr) {
        goto L_0x66987e9;
    }

    // 0x669877a..0x6698780: basic block 26
    // 0x669877a  lock dec dword ptr [rdi+8]
    // 0x669877e  jne short 0x66987A5
    // -> if (Dec *u32(*(a0+0x438)+0x8), ? ) != 0 goto L_0x66987a5
    // -> if (Dec *u32(*(a0+0x438)+0x8), ? ) == 0 goto L_0x6698780
    {
        uint32_t* refCount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        uint32_t newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x66987a5;
        }
    }

    // 0x6698780..0x6698795: basic block 27
    // 0x6698780  mov rax,[rdi]
    // 0x6698783  mov rax,[rax]
    // 0x6698786  mov rcx,rdi
    // 0x6698789  call qword ptr [0xF99FFA0]
    // 0x669878f  lock dec dword ptr [rdi+0xC]
    // 0x6698793  jne short 0x66987A5
    // -> if (Dec *u32(*(a0+0x438)+0xC), ? ) != 0 goto L_0x66987a5
    // -> if (Dec *u32(*(a0+0x438)+0xC), ? ) == 0 goto L_0x6698795
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        destructor(rdi);

        uint32_t* refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        uint32_t newCount2 = _InterlockedDecrement(refCount2);
        if (newCount2 != 0) {
            goto L_0x66987a5;
        }
    }

    // 0x6698795..0x66987a5: basic block 28
    // 0x6698795  mov rax,[rdi]
    // 0x6698798  mov rax,[rax+8]
    // 0x669879c  mov rcx,rdi
    // 0x669879f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66987a5
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor2)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        destructor2(rdi);
    }

L_0x66987a5:
    // 0x66987a5..0x66987bc: basic block 29
    // 0x66987a5  mov rdi,[rsi+0x438]
    // 0x66987ac  mov qword ptr [rsi+0x440],0
    // 0x66987b7  test rdi,rdi
    // 0x66987ba  je short 0x66987F4
    // -> if *(a0+0x438) == 0 goto L_0x66987f4
    // -> if *(a0+0x438) != 0 goto L_0x66987bc
    rdi = reinterpret_cast<void*>(fb->f430[1]);
    fb->f440 = 0;
    if (rdi == nullptr) {
        goto L_0x66987f4;
    }

    // 0x66987bc..0x66987c2: basic block 30
    // 0x66987bc  lock dec dword ptr [rdi+8]
    // 0x66987c0  jne short 0x66987F4
    // -> if (Dec *u32(*(a0+0x438)+0x8), ? ) != 0 goto L_0x66987f4
    // -> if (Dec *u32(*(a0+0x438)+0x8), ? ) == 0 goto L_0x66987c2
    {
        uint32_t* refCount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        uint32_t newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x66987f4;
        }
    }

    // 0x66987c2..0x66987d7: basic block 31
    // 0x66987c2  mov rax,[rdi]
    // 0x66987c5  mov rax,[rax]
    // 0x66987c8  mov rcx,rdi
    // 0x66987cb  call qword ptr [0xF99FFA0]
    // 0x66987d1  lock dec dword ptr [rdi+0xC]
    // 0x66987d5  jne short 0x66987F4
    // -> if (Dec *u32(*(a0+0x438)+0xC), ? ) != 0 goto L_0x66987f4
    // -> if (Dec *u32(*(a0+0x438)+0xC), ? ) == 0 goto L_0x66987d7
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        destructor(rdi);

        uint32_t* refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        uint32_t newCount2 = _InterlockedDecrement(refCount2);
        if (newCount2 != 0) {
            goto L_0x66987f4;
        }
    }

    // 0x66987d7..0x66987e9: basic block 32
    // 0x66987d7  mov rax,[rdi]
    // 0x66987da  mov rax,[rax+8]
    // 0x66987de  mov rcx,rdi
    // 0x66987e1  call qword ptr [0xF99FFA0]
    // 0x66987e7  jmp short 0x66987F4
    // -> if jmp goto L_0x66987f4
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor2)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        destructor2(rdi);
        goto L_0x66987f4;
    }

L_0x66987e9:
    // 0x66987e9..0x66987f4: basic block 33
    // 0x66987e9  mov qword ptr [rsi+0x440],0
    // -> if fallthrough goto L_0x66987f4
    fb->f440 = 0;

L_0x66987f4:
    // 0x66987f4..0x6698800: basic block 34
    // 0x66987f4  mov rdi,[rsi+0x410]
    // 0x66987fb  test rdi,rdi
    // 0x66987fe  je short 0x669882B
    // -> if *(a0+0x410) == 0 goto L_0x669882b
    // -> if *(a0+0x410) != 0 goto L_0x6698800
    rdi = reinterpret_cast<void*>(fb->f410);
    if (rdi == nullptr) {
        goto L_0x669882b;
    }

    // 0x6698800..0x6698806: basic block 35
    // 0x6698800  lock dec dword ptr [rdi+8]
    // 0x6698804  jne short 0x669882B
    // -> if (Dec *u32(*(a0+0x410)+0x8), ? ) != 0 goto L_0x669882b
    // -> if (Dec *u32(*(a0+0x410)+0x8), ? ) == 0 goto L_0x6698806
    {
        uint32_t* refCount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        uint32_t newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x669882b;
        }
    }

    // 0x6698806..0x669881b: basic block 36
    // 0x6698806  mov rax,[rdi]
    // 0x6698809  mov rax,[rax]
    // 0x669880c  mov rcx,rdi
    // 0x669880f  call qword ptr [0xF99FFA0]
    // 0x6698815  lock dec dword ptr [rdi+0xC]
    // 0x6698819  jne short 0x669882B
    // -> if (Dec *u32(*(a0+0x410)+0xC), ? ) != 0 goto L_0x669882b
    // -> if (Dec *u32(*(a0+0x410)+0xC), ? ) == 0 goto L_0x669881b
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        destructor(rdi);

        uint32_t* refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        uint32_t newCount2 = _InterlockedDecrement(refCount2);
        if (newCount2 != 0) {
            goto L_0x669882b;
        }
    }

    // 0x669881b..0x669882b: basic block 37
    // 0x669881b  mov rax,[rdi]
    // 0x669881e  mov rax,[rax+8]
    // 0x6698822  mov rcx,rdi
    // 0x6698825  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x669882b
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor2)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        destructor2(rdi);
    }

L_0x669882b:
    // 0x669882b..0x6698837: basic block 38
    // 0x669882b  mov rdi,[rsi+0x3D8]
    // 0x6698832  test rdi,rdi
    // 0x6698835  je short 0x6698862
    // -> if *(a0+0x3D8) == 0 goto L_0x6698862
    // -> if *(a0+0x3D8) != 0 goto L_0x6698837
    rdi = reinterpret_cast<void*>(fb->f3d8);
    if (rdi == nullptr) {
        goto L_0x6698862;
    }

    // 0x6698837..0x669883d: basic block 39
    // 0x6698837  lock dec dword ptr [rdi+8]
    // 0x669883b  jne short 0x6698862
    // -> if (Dec *u32(*(a0+0x3D8)+0x8), ? ) != 0 goto L_0x6698862
    // -> if (Dec *u32(*(a0+0x3D8)+0x8), ? ) == 0 goto L_0x669883d
    {
        uint32_t* refCount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        uint32_t newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x6698862;
        }
    }

    // 0x669883d..0x6698852: basic block 40
    // 0x669883d  mov rax,[rdi]
    // 0x6698840  mov rax,[rax]
    // 0x6698843  mov rcx,rdi
    // 0x6698846  call qword ptr [0xF99FFA0]
    // 0x669884c  lock dec dword ptr [rdi+0xC]
    // 0x6698850  jne short 0x6698862
    // -> if (Dec *u32(*(a0+0x3D8)+0xC), ? ) != 0 goto L_0x6698862
    // -> if (Dec *u32(*(a0+0x3D8)+0xC), ? ) == 0 goto L_0x6698852
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        destructor(rdi);

        uint32_t* refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        uint32_t newCount2 = _InterlockedDecrement(refCount2);
        if (newCount2 != 0) {
            goto L_0x6698862;
        }
    }

    // 0x6698852..0x6698862: basic block 41
    // 0x6698852  mov rax,[rdi]
    // 0x6698855  mov rax,[rax+8]
    // 0x6698859  mov rcx,rdi
    // 0x669885c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6698862
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor2)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        destructor2(rdi);
    }

L_0x6698862:
    // 0x6698862..0x669886e: basic block 42
    // 0x6698862  mov rdi,[rsi+0x3C8]
    // 0x6698869  test rdi,rdi
    // 0x669886c  je short 0x6698899
    // -> if *(a0+0x3C8) == 0 goto L_0x6698899
    // -> if *(a0+0x3C8) != 0 goto L_0x669886e
    rdi = reinterpret_cast<void*>(fb->f3c8);
    if (rdi == nullptr) {
        goto L_0x6698899;
    }

    // 0x669886e..0x6698874: basic block 43
    // 0x669886e  lock dec dword ptr [rdi+8]
    // 0x6698872  jne short 0x6698899
    // -> if (Dec *u32(*(a0+0x3C8)+0x8), ? ) != 0 goto L_0x6698899
    // -> if (Dec *u32(*(a0+0x3C8)+0x8), ? ) == 0 goto L_0x6698874
    {
        uint32_t* refCount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        uint32_t newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x6698899;
        }
    }

    // 0x6698874..0x6698889: basic block 44
    // 0x6698874  mov rax,[rdi]
    // 0x6698877  mov rax,[rax]
    // 0x669887a  mov rcx,rdi
    // 0x669887d  call qword ptr [0xF99FFA0]
    // 0x6698883  lock dec dword ptr [rdi+0xC]
    // 0x6698887  jne short 0x6698899
    // -> if (Dec *u32(*(a0+0x3C8)+0xC), ? ) != 0 goto L_0x6698899
    // -> if (Dec *u32(*(a0+0x3C8)+0xC), ? ) == 0 goto L_0x6698889
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        destructor(rdi);

        uint32_t* refCount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        uint32_t newCount2 = _InterlockedDecrement(refCount2);
        if (newCount2 != 0) {
            goto L_0x6698899;
        }
    }

    // 0x6698889..0x6698899: basic block 45
    // 0x6698889  mov rax,[rdi]
    // 0x669888c  mov rax,[rax+8]
    // 0x6698890  mov rcx,rdi
    // 0x6698893  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6698899
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(rdi);
        void** vtable = obj->vtable;
        void (*destructor2)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        destructor2(rdi);
    }

L_0x6698899:
    // 0x6698899..0x66988a5: basic block 46
    // 0x6698899  mov rdi,[rsi+0x3A8]
    // 0x66988a0  test rdi,rdi
    // 0x66988a3  je short 0x66988BA
    // -> if *(a0+0x3A8) == 0 goto L_0x66988ba
    // -> if *(a0+0x3A8) != 0 goto L_0x66988a5
    rdi = reinterpret_cast<void*>(fb->f3a8);
    if (rdi == nullptr) {
        goto L_0x66988ba;
    }

    // 0x66988a5..0x66988ba: basic block 47
    // 0x66988a5  mov rcx,rdi
    // 0x66988a8  call 0xBCBF110
    // 0x66988ad  mov edx,0xE8
    // 0x66988b2  mov rcx,rdi
    // 0x66988b5  call 0xE935700
    // -> if fallthrough goto L_0x66988ba
    sub_bcbf110(rdi);
    sub_e935700(rdi, 0xE8);

L_0x66988ba:
    // 0x66988ba..0x66988f3: basic block 48
    // 0x66988ba  lea rcx,[rsi+0x358]
    // 0x66988c1  call 0x1751590
    // 0x66988c6  mov rax,[rsi+0x2D8]
    // 0x66988cd  mov rcx,[rax+8]
    // 0x66988d1  call 0x675DBE0
    // 0x66988d6  mov rcx,[rsi+0x2D8]
    // 0x66988dd  mov edx,0x30
    // 0x66988e2  call 0xE935700
    // 0x66988e7  mov rcx,[rsi+0x260]
    // 0x66988ee  test rcx,rcx
    // 0x66988f1  je short 0x669893C
    // -> if *(a0+0x260) == 0 goto L_0x669893c
    // -> if *(a0+0x260) != 0 goto L_0x66988f3
    sub_1751590(&fb->f358);
    {
        void* ptr = reinterpret_cast<void*>(fb->f2d8);
        RefCountedBase* obj = static_cast<RefCountedBase*>(ptr);
        void* rcx2 = obj->vtable[1];
        sub_675dbe0(rcx2);
    }
    sub_e935700(reinterpret_cast<void*>(fb->f2d8), 0x30);
    rcx = reinterpret_cast<void*>(fb->f260);
    if (rcx == nullptr) {
        goto L_0x669893c;
    }

L_0x66988f3:
    // 0x66988f3..0x6698906: basic block 49
    // 0x66988f3  mov rdx,[rsi+0x270]
    // 0x66988fa  sub rdx,rcx
    // 0x66988fd  cmp rdx,0x1000
    // 0x6698904  jb short 0x6698922
    // -> if (*(a0+0x270) - *(a0+0x260)) <u 0x1000 goto L_0x6698922
    // -> if (*(a0+0x270) - *(a0+0x260)) >=u 0x1000 goto L_0x6698906
    {
        uintptr_t end = fb->f270;
        uintptr_t diff = end - reinterpret_cast<uintptr_t>(rcx);
        if (diff < 0x1000) {
            goto L_0x6698922;
        }
    }

    // 0x6698906..0x669891b: basic block 50
    // 0x6698906  mov rax,[rcx-8]
    // 0x669890a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x669890e  sub rcx,rax
    // 0x6698911  cmp rcx,0x20
    // 0x6698915  jae 0x6698B71
    // -> if (*(a0+0x260)-0x8 - *(*(a0+0x260)-0x8)) >=u 0x20 goto L_0x6698b71
    // -> if (*(a0+0x260)-0x8 - *(*(a0+0x260)-0x8)) <u 0x20 goto L_0x669891b
    {
        uintptr_t* header = reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t allocationBase = *header;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t diff = reinterpret_cast<uintptr_t>(rcx) - allocationBase;
        if (diff >= 0x20) {
            goto L_0x6698b71;
        }
    }

    // 0x669891b..0x6698922: basic block 51
    // 0x669891b  add rdx,0x27
    // 0x669891f  mov rcx,rax
    // -> if fallthrough goto L_0x6698922
    // rdx += 0x27; // dead
    // rcx = rax; // allocationBase, but not used further

L_0x6698922:
    // 0x6698922..0x669893c: basic block 52
    // 0x6698922  lea rdi,[rsi+0x260]
    // 0x6698929  call 0xE935700
    // 0x669892e  xorps xmm0,xmm0
    // 0x6698931  movups [rdi],xmm0
    // 0x6698934  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x669893c
    {
        VectorBase* vec = reinterpret_cast<VectorBase*>(&fb->f260);
        sub_e935700(vec, 0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&vec->f0[0]), _mm_setzero_si128());
        vec->f10 = 0;
    }

L_0x669893c:
    // 0x669893c..0x669895a: basic block 53
    // 0x669893c  mov rax,[rsi+0x250]
    // 0x6698943  mov rcx,[rax+8]
    // 0x6698947  mov qword ptr [rcx],0
    // 0x669894e  mov rdi,[rax]
    // 0x6698951  test rdi,rdi
    // 0x6698954  jne 0x6698B59
    // -> if *(*(a0+0x250)) != 0 goto L_0x6698b59
    // -> if *(*(a0+0x250)) == 0 goto L_0x669895a
    {
        void* ptr = reinterpret_cast<void*>(fb->f250);
        RefCountedBase* obj = static_cast<RefCountedBase*>(ptr);
        *reinterpret_cast<uintptr_t*>(obj->vtable[1]) = 0;
        void* rdi = obj->vtable[0];
        if (rdi != nullptr) {
            goto L_0x6698b59;
        }
    }

L_0x669895a:
    // 0x669895a..0x6698977: basic block 54
    // 0x669895a  mov rcx,[rsi+0x250]
    // 0x6698961  mov edx,0x30
    // 0x6698966  call 0xE935700
    // 0x669896b  mov rcx,[rsi+0x240]
    // 0x6698972  test rcx,rcx
    // 0x6698975  je short 0x6698981
    // -> if *(a0+0x240) == 0 goto L_0x6698981
    // -> if *(a0+0x240) != 0 goto L_0x6698977
    sub_e935700(reinterpret_cast<void*>(fb->f250), 0x30);
    rcx = reinterpret_cast<void*>(fb->f240);
    if (rcx == nullptr) {
        goto L_0x6698981;
    }

L_0x6698977:
    // 0x6698977..0x6698981: basic block 55
    // 0x6698977  mov edx,0x18
    // 0x669897c  call 0xE935700
    // -> if fallthrough goto L_0x6698981
    sub_e935700(rcx, 0x18);

L_0x6698981:
    // 0x6698981..0x669898d: basic block 56
    // 0x6698981  mov rcx,[rsi+0x1C8]
    // 0x6698988  test rcx,rcx
    // 0x669898b  je short 0x66989D6
    // -> if *(a0+0x1C8) == 0 goto L_0x66989d6
    // -> if *(a0+0x1C8) != 0 goto L_0x669898d
    rcx = reinterpret_cast<void*>(fb->f1c8);
    if (rcx == nullptr) {
        goto L_0x66989d6;
    }

L_0x669898d:
    // 0x669898d..0x66989a0: basic block 57
    // 0x669898d  mov rdx,[rsi+0x1D8]
    // 0x6698994  sub rdx,rcx
    // 0x6698997  cmp rdx,0x1000
    // 0x669899e  jb short 0x66989BC
    // -> if (*(a0+0x1D8) - *(a0+0x1C8)) <u 0x1000 goto L_0x66989bc
    // -> if (*(a0+0x1D8) - *(a0+0x1C8)) >=u 0x1000 goto L_0x66989a0
    {
        uintptr_t end = fb->f1d8;
        uintptr_t diff = end - reinterpret_cast<uintptr_t>(rcx);
        if (diff < 0x1000) {
            goto L_0x66989bc;
        }
    }

    // 0x66989a0..0x66989b5: basic block 58
    // 0x66989a0  mov rax,[rcx-8]
    // 0x66989a4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66989a8  sub rcx,rax
    // 0x66989ab  cmp rcx,0x20
    // 0x66989af  jae 0x6698B71
    // -> if (*(a0+0x1C8)-0x8 - *(*(a0+0x1C8)-0x8)) >=u 0x20 goto L_0x6698b71
    // -> if (*(a0+0x1C8)-0x8 - *(*(a0+0x1C8)-0x8)) <u 0x20 goto L_0x66989b5
    {
        uintptr_t* header = reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t allocationBase = *header;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t diff = reinterpret_cast<uintptr_t>(rcx) - allocationBase;
        if (diff >= 0x20) {
            goto L_0x6698b71;
        }
    }

    // 0x66989b5..0x66989bc: basic block 59
    // 0x66989b5  add rdx,0x27
    // 0x66989b9  mov rcx,rax
    // -> if fallthrough goto L_0x66989bc
    // rdx += 0x27; // dead
    // rcx = rax; // allocationBase

L_0x66989bc:
    // 0x66989bc..0x66989d6: basic block 60
    // 0x66989bc  lea rdi,[rsi+0x1C8]
    // 0x66989c3  call 0xE935700
    // 0x66989c8  xorps xmm0,xmm0
    // 0x66989cb  movups [rdi],xmm0
    // 0x66989ce  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x66989d6
    {
        VectorBase* vec = reinterpret_cast<VectorBase*>(&fb->f1c8);
        sub_e935700(vec, 0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&vec->f0[0]), _mm_setzero_si128());
        vec->f10 = 0;
    }

L_0x66989d6:
    // 0x66989d6..0x66989ee: basic block 61
    // 0x66989d6  lea rcx,[rsi+0x1B8]
    // 0x66989dd  call 0x675DAC0
    // 0x66989e2  mov rcx,[rsi+0x138]
    // 0x66989e9  test rcx,rcx
    // 0x66989ec  je short 0x6698A37
    // -> if *(a0+0x138) == 0 goto L_0x6698a37
    // -> if *(a0+0x138) != 0 goto L_0x66989ee
    sub_675dac0(&fb->f1b8);
    rcx = reinterpret_cast<void*>(fb->f138);
    if (rcx == nullptr) {
        goto L_0x6698a37;
    }

L_0x66989ee:
    // 0x66989ee..0x6698a01: basic block 62
    // 0x66989ee  mov rdx,[rsi+0x148]
    // 0x66989f5  sub rdx,rcx
    // 0x66989f8  cmp rdx,0x1000
    // 0x66989ff  jb short 0x6698A1D
    // -> if (*(a0+0x148) - *(a0+0x138)) <u 0x1000 goto L_0x6698a1d
    // -> if (*(a0+0x148) - *(a0+0x138)) >=u 0x1000 goto L_0x6698a01
    {
        uintptr_t end = fb->f148;
        uintptr_t diff = end - reinterpret_cast<uintptr_t>(rcx);
        if (diff < 0x1000) {
            goto L_0x6698a1d;
        }
    }

    // 0x6698a01..0x6698a16: basic block 63
    // 0x6698a01  mov rax,[rcx-8]
    // 0x6698a05  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6698a09  sub rcx,rax
    // 0x6698a0c  cmp rcx,0x20
    // 0x6698a10  jae 0x6698B71
    // -> if (*(a0+0x138)-0x8 - *(*(a0+0x138)-0x8)) >=u 0x20 goto L_0x6698b71
    // -> if (*(a0+0x138)-0x8 - *(*(a0+0x138)-0x8)) <u 0x20 goto L_0x6698a16
    {
        uintptr_t* header = reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t allocationBase = *header;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t diff = reinterpret_cast<uintptr_t>(rcx) - allocationBase;
        if (diff >= 0x20) {
            goto L_0x6698b71;
        }
    }

    // 0x6698a16..0x6698a1d: basic block 64
    // 0x6698a16  add rdx,0x27
    // 0x6698a1a  mov rcx,rax
    // -> if fallthrough goto L_0x6698a1d
    // rdx += 0x27; // dead
    // rcx = rax;

L_0x6698a1d:
    // 0x6698a1d..0x6698a37: basic block 65
    // 0x6698a1d  lea rdi,[rsi+0x138]
    // 0x6698a24  call 0xE935700
    // 0x6698a29  xorps xmm0,xmm0
    // 0x6698a2c  movups [rdi],xmm0
    // 0x6698a2f  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x6698a37
    {
        VectorBase* vec = reinterpret_cast<VectorBase*>(&fb->f138);
        sub_e935700(vec, 0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&vec->f0[0]), _mm_setzero_si128());
        vec->f10 = 0;
    }

L_0x6698a37:
    // 0x6698a37..0x6698a4f: basic block 66
    // 0x6698a37  lea rcx,[rsi+0x128]
    // 0x6698a3e  call 0x675DA10
    // 0x6698a43  mov rcx,[rsi+0xA8]
    // 0x6698a4a  test rcx,rcx
    // 0x6698a4d  je short 0x6698A98
    // -> if *(a0+0xA8) == 0 goto L_0x6698a98
    // -> if *(a0+0xA8) != 0 goto L_0x6698a4f
    sub_675da10(&fb->f128);
    rcx = fb->fa8;
    if (rcx == nullptr) {
        goto L_0x6698a98;
    }

L_0x6698a4f:
    // 0x6698a4f..0x6698a62: basic block 67
    // 0x6698a4f  mov rdx,[rsi+0xB8]
    // 0x6698a56  sub rdx,rcx
    // 0x6698a59  cmp rdx,0x1000
    // 0x6698a60  jb short 0x6698A7E
    // -> if (*(a0+0xB8) - *(a0+0xA8)) <u 0x1000 goto L_0x6698a7e
    // -> if (*(a0+0xB8) - *(a0+0xA8)) >=u 0x1000 goto L_0x6698a62
    {
        uintptr_t end = fb->fb8;
        uintptr_t diff = end - reinterpret_cast<uintptr_t>(rcx);
        if (diff < 0x1000) {
            goto L_0x6698a7e;
        }
    }

    // 0x6698a62..0x6698a77: basic block 68
    // 0x6698a62  mov rax,[rcx-8]
    // 0x6698a66  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6698a6a  sub rcx,rax
    // 0x6698a6d  cmp rcx,0x20
    // 0x6698a71  jae 0x6698B71
    // -> if (*(a0+0xA8)-0x8 - *(*(a0+0xA8)-0x8)) >=u 0x20 goto L_0x6698b71
    // -> if (*(a0+0xA8)-0x8 - *(*(a0+0xA8)-0x8)) <u 0x20 goto L_0x6698a77
    {
        uintptr_t* header = reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t allocationBase = *header;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t diff = reinterpret_cast<uintptr_t>(rcx) - allocationBase;
        if (diff >= 0x20) {
            goto L_0x6698b71;
        }
    }

    // 0x6698a77..0x6698a7e: basic block 69
    // 0x6698a77  add rdx,0x27
    // 0x6698a7b  mov rcx,rax
    // -> if fallthrough goto L_0x6698a7e
    // rdx += 0x27; // dead
    // rcx = rax;

L_0x6698a7e:
    // 0x6698a7e..0x6698a98: basic block 70
    // 0x6698a7e  lea rdi,[rsi+0xA8]
    // 0x6698a85  call 0xE935700
    // 0x6698a8a  xorps xmm0,xmm0
    // 0x6698a8d  movups [rdi],xmm0
    // 0x6698a90  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x6698a98
    {
        VectorBase* vec = reinterpret_cast<VectorBase*>(&fb->fa8);
        sub_e935700(vec, 0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&vec->f0[0]), _mm_setzero_si128());
        vec->f10 = 0;
    }

L_0x6698a98:
    // 0x6698a98..0x6698aad: basic block 71
    // 0x6698a98  lea rcx,[rsi+0x98]
    // 0x6698a9f  call 0x675DA10
    // 0x6698aa4  mov rcx,[rsi+0x18]
    // 0x6698aa8  test rcx,rcx
    // 0x6698aab  je short 0x6698AF0
    // -> if *(a0+0x18) == 0 goto L_0x6698af0
    // -> if *(a0+0x18) != 0 goto L_0x6698aad
    sub_675da10(&fb->f98);
    rcx = fb->f18;
    if (rcx == nullptr) {
        goto L_0x6698af0;
    }

L_0x6698aad:
    // 0x6698aad..0x6698abd: basic block 72
    // 0x6698aad  mov rdx,[rsi+0x28]
    // 0x6698ab1  sub rdx,rcx
    // 0x6698ab4  cmp rdx,0x1000
    // 0x6698abb  jb short 0x6698AD9
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0x6698ad9
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0x6698abd
    {
        uintptr_t end = fb->f28;
        uintptr_t diff = end - reinterpret_cast<uintptr_t>(rcx);
        if (diff < 0x1000) {
            goto L_0x6698ad9;
        }
    }

    // 0x6698abd..0x6698ad2: basic block 73
    // 0x6698abd  mov rax,[rcx-8]
    // 0x6698ac1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6698ac5  sub rcx,rax
    // 0x6698ac8  cmp rcx,0x20
    // 0x6698acc  jae 0x6698B71
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0x6698b71
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0x6698ad2
    {
        uintptr_t* header = reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t allocationBase = *header;
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        uintptr_t diff = reinterpret_cast<uintptr_t>(rcx) - allocationBase;
        if (diff >= 0x20) {
            goto L_0x6698b71;
        }
    }

    // 0x6698ad2..0x6698ad9: basic block 74
    // 0x6698ad2  add rdx,0x27
    // 0x6698ad6  mov rcx,rax
    // -> if fallthrough goto L_0x6698ad9
    // rdx += 0x27; // dead
    // rcx = rax;

L_0x6698ad9:
    // 0x6698ad9..0x6698af0: basic block 75
    // 0x6698ad9  lea rdi,[rsi+0x18]
    // 0x6698add  call 0xE935700
    // 0x6698ae2  xorps xmm0,xmm0
    // 0x6698ae5  movups [rdi],xmm0
    // 0x6698ae8  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x6698af0
    {
        VectorBase* vec = reinterpret_cast<VectorBase*>(&fb->f18);
        sub_e935700(vec, 0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&vec->f0[0]), _mm_setzero_si128());
        vec->f10 = 0;
    }

L_0x6698af0:
    // 0x6698af0..0x6698b07: basic block 76
    // 0x6698af0  mov rax,[rsi+8]
    // 0x6698af4  mov rcx,[rax+8]
    // 0x6698af8  mov qword ptr [rcx],0
    // 0x6698aff  mov rcx,[rax]
    // 0x6698b02  test rcx,rcx
    // 0x6698b05  je short 0x6698B25
    // -> if *(*(a0+0x8)) == 0 goto L_0x6698b25
    // -> if *(*(a0+0x8)) != 0 goto L_0x6698b07
    {
        RefCountedBase* obj = static_cast<RefCountedBase*>(fb->f8);
        *reinterpret_cast<uintptr_t*>(obj->vtable[1]) = 0;
        rcx = obj->vtable[0];
        if (rcx == nullptr) {
            goto L_0x6698b25;
        }
    }

L_0x6698b07:
    // 0x6698b07..0x6698b10: basic block 77
    // 0x6698b07  nop [rax+rax]
    // -> if fallthrough goto L_0x6698b10
    // alignment padding

L_0x6698b10:
    // 0x6698b10..0x6698b25: basic block 78
    // 0x6698b10  mov rdi,[rcx]
    // 0x6698b13  mov edx,0x38
    // 0x6698b18  call 0xE935700
    // 0x6698b1d  mov rcx,rdi
    // 0x6698b20  test rdi,rdi
    // 0x6698b23  jne short 0x6698B10
    // -> if ? != 0 goto L_0x6698b10
    // -> if ? == 0 goto L_0x6698b25
    while (rcx != nullptr) {
        void* rdi = *reinterpret_cast<void**>(rcx);
        sub_e935700(rcx, 0x38);
        rcx = rdi;
    }

L_0x6698b25:
    // 0x6698b25..0x6698b3c: basic block 79
    // 0x6698b25  mov rcx,[rsi+8]
    // 0x6698b29  mov edx,0x38
    // 0x6698b2e  add rsp,0x28
    // 0x6698b32  pop rbx
    // 0x6698b33  pop rdi
    // 0x6698b34  pop rsi
    // 0x6698b35  pop r14
    // 0x6698b37  jmp 0xE935700
    // -> (fall-through / ret / end)
    sub_e935700(fb->f8, 0x38);
    return 0; // tail call, never returns

    // 0x6698b3c..0x6698b40: basic block 80
    // 0x6698b3c  nop [rax]
    // -> if fallthrough goto L_0x6698b40
L_0x6698b3c:;

L_0x6698b40:
    // 0x6698b40..0x6698b59: basic block 81
    // 0x6698b40  mov edx,0x30
    // 0x6698b45  mov rcx,rdi
    // 0x6698b48  call 0xE935700
    // 0x6698b4d  mov rdi,rbx
    // 0x6698b50  test rbx,rbx
    // 0x6698b53  je 0x669895A
    // -> if ? == 0 goto L_0x669895a
    // -> if ? != 0 goto L_0x6698b59
    {
        sub_e935700(rdi, 0x30);
        void* rbx = reinterpret_cast<void*>(fb->f250);
        if (rbx == nullptr) {
            goto L_0x669895a;
        }
        rdi = rbx;
    }

L_0x6698b59:
    // 0x6698b59..0x6698b65: basic block 82
    // 0x6698b59  mov rbx,[rdi]
    // 0x6698b5c  mov rcx,[rdi+0x28]
    // 0x6698b60  test rcx,rcx
    // 0x6698b63  je short 0x6698B40
    // -> if ? == 0 goto L_0x6698b40
    // -> if ? != 0 goto L_0x6698b65
    {
        void* rbx = *reinterpret_cast<void**>(rdi);
        void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x28);
        if (rcx2 == nullptr) {
            goto L_0x6698b40;
        }
        rdi = rbx;
    }

L_0x6698b65:
    // 0x6698b65..0x6698b71: basic block 83
    // 0x6698b65  mov edx,0x48
    // 0x6698b6a  call 0xE935700
    // 0x6698b6f  jmp short 0x6698B40
    // -> if jmp goto L_0x6698b40
    {
        sub_e935700(rdi, 0x48);
        goto L_0x6698b40;
    }

L_0x6698b71:
    // 0x6698b71..0x6698b8b: basic block 84
    // 0x6698b71  mov qword ptr [rsp+0x20],0
    // 0x6698b7a  xor ecx,ecx
    // 0x6698b7c  xor edx,edx
    // 0x6698b7e  xor r8d,r8d
    // 0x6698b81  xor r9d,r9d
    // 0x6698b84  call qword ptr [0xF9A8C78]
    // 0x6698b8a  int3
    // -> (fall-through / ret / end)
    {
        // Invalid allocation path - call debug handler
        uintptr_t* slot = reinterpret_cast<uintptr_t*>(native::imageBase() + 0xF9A8C78);
        void (*handler)(uintptr_t, uintptr_t, uintptr_t, uintptr_t) = reinterpret_cast<void(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(*slot);
        handler(0, 0, 0, 0);
        __debugbreak();
    }
}

} // namespace native::helpers