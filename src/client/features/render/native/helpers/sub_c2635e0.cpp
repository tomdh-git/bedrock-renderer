// LIFT 0xc2635e0 size 0x3d9 1.26.62.01 sub_c2635e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2635e0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c2635e0, "sub_c2635e0", 0xc2635e0, sub_c2635e0, nullptr);

static_assert(offsetof(sub_c2635e0_rcx, f30) == 0x30, "sub_c2635e0 layout assertion");
static_assert(offsetof(sub_c2635e0_rcx, f38) == 0x38, "sub_c2635e0 layout assertion");
static_assert(offsetof(sub_c2635e0_rcx, f258) == 0x258, "sub_c2635e0 layout assertion");

uintptr_t sub_c2635e0(void* self) {
    // All virtual registers are declared here so no `goto` jumps over an initialization.
    auto a0 = reinterpret_cast<sub_c2635e0_rcx*>(self);
    std::uint32_t r11d = 0;
    std::uint32_t r15d = 0;
    std::uint32_t ecx32 = 0;
    std::uint32_t eax32 = 0;
    std::uint32_t esi = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t rbp = 0;
    uintptr_t rax = 0;
    uintptr_t rcx64 = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t ecx = 0;
    sub_c2635e0_rdi* rdi = nullptr;
    void* rdi8 = nullptr;
    uintptr_t rsp2c = 0;
    uintptr_t rsp30 = 0;
    sub_c2635e0_rsi* sub_rcx = nullptr;
    sub_c2635e0_r15* node = nullptr;
    sub_c2635e0_r15* newNode = nullptr;
    void* head = nullptr;
    void* g_rcx = nullptr;
    void* g_rcx2 = nullptr;
    uintptr_t rcx2 = 0;
    uintptr_t rcx3 = 0;
    uintptr_t rax32 = 0;
    std::int64_t old38 = 0;
    std::int32_t old258 = 0;
    std::int32_t old = 0;
    std::int8_t old10 = 0;
    std::int64_t oldHead = 0;
    int state = 0;
enum State : int {
    L628 = 0x628,
    L62b = 0x62b,
    L640 = 0x640,
    L657 = 0x657,
    L65f = 0x65f,
    L668 = 0x668,
    L690 = 0x690,
    L69f = 0x69f,
    L6b2 = 0x6b2,
    L6c8 = 0x6c8,
    L6d0 = 0x6d0,
    L6e1 = 0x6e1,
    L70f = 0x70f,
    L72b = 0x72b,
    L730 = 0x730,
    L77a = 0x77a,
    L787 = 0x787,
    L7a0 = 0x7a0,
    L7b9 = 0x7b9,
    L7c2 = 0x7c2,
    L7cf = 0x7cf,
    L7df = 0x7df,
    L7f0 = 0x7f0,
    L805 = 0x805,
    L821 = 0x821,
    L836 = 0x836,
    L842 = 0x842,
    L846 = 0x846,
    L850 = 0x850,
    L85d = 0x85d,
    L866 = 0x866,
    L86d = 0x86d,
    L877 = 0x877,
    L87c = 0x87c,
    L8a1 = 0x8a1,
    L900 = 0x900,
    L916 = 0x916,
    L940 = 0x940,
    L953 = 0x953,
    L967 = 0x967,
    L97c = 0x97c,
    L981 = 0x981,
    L989 = 0x989,
    L98d = 0x98d,
    L9a1 = 0x9a1,
    L9aa = 0x9aa,
};

    while (true) {
        switch (state) {
        case 0: { // 0xc2635e0..0xc263628: basic block 0
            // 0xc2635f3  call qword ptr [0xF9A6FF0]
            using FnF9a6ff0 = std::uint32_t (__stdcall*)();
            auto h0 = reinterpret_cast<FnF9a6ff0>(native::imageBase() + 0xF9A6FF0);
            r11d = h0();
            r15d = r11d;
            r15d >>= 0x10;
            r15d ^= r11d;
            r15d *= 0x85EBCA6Bu;
            ecx32 = r15d;
            ecx32 >>= 0xD;
            ecx32 ^= r15d;
            r15d = ecx32 * 0xC2B2AE35u;
            r15d >>= 0x10;
            r15d ^= ecx32;
            rdi = reinterpret_cast<sub_c2635e0_rdi*>(a0->f30);
            if (rdi == nullptr) { state = L668; break; }
            state = L628;
            break;
        }
        case L628: { // 0xc263628..0xc26362b: basic block 1
            // 0xc263628  mov rax,rdi
            rax = reinterpret_cast<uintptr_t>(rdi);
            state = L62b;
            break;
        }
        case L62b: { // 0xc26362b..0xc263640: basic block 2
            // 0xc26362b  mov rdx,[rax]
            // 0xc26362e  mov rcx,[rax+8]
            // 0xc263632  dec rdx
            // 0xc263635  mov r8,r15
            sub_rcx = reinterpret_cast<sub_c2635e0_rsi*>(rax);
            rdx = reinterpret_cast<uintptr_t>(sub_rcx->f0) - 1;
            rdi8 = sub_rcx->f8;
            r8 = r15d;
            state = L640;
            break;
        }
        case L640: { // 0xc263640..0xc263657: basic block 3
            // 0xc263640  and r8,rdx
            // 0xc263643  mov r9,r8
            // 0xc263646  shl r9,4
            // 0xc26364a  mov r10d,[rcx+r9]
            r8 &= rdx;
            r9 = r8 << 4;
            {
                std::int32_t r10d = *reinterpret_cast<std::int32_t*>(reinterpret_cast<uintptr_t>(rdi8) + r9);
                if (r10d == r11d) { state = L7cf; break; }
                eax32 = static_cast<std::uint32_t>(r10d);
            }
            state = L657;
            break;
        }
        case L657: { // 0xc263657..0xc26365f: basic block 4
            // 0xc263657  inc r8
            // 0xc26365a  test r10d,r10d
            ++r8;
            if (eax32 != 0) { state = L640; break; }
            state = L65f;
            break;
        }
        case L65f: { // 0xc26365f..0xc263668: basic block 5
            // 0xc26365f  mov rax,[rax+0x10]
            rax = sub_rcx->f10;
            if (rax != 0) { state = L62b; break; }
            state = L668;
            break;
        }
        case L668: { // 0xc263668..0xc263690: basic block 6
            // 0xc263668  mov [rsp+0x2C],r11d
            // 0xc26366d  mov r12d,1
            // 0xc263673  lock xadd [rbx+0x38],r12
            // 0xc263679  inc r12
            // 0xc26367c  mov r13,0x7FFFFFFFFFFFFFFF
            rsp2c = r11d;
            r12 = 1;
            old38 = _InterlockedExchangeAdd64(reinterpret_cast<std::int64_t volatile*>(&a0->f38), 1);
            r12 = static_cast<std::uint64_t>(old38) + 1;
            r13 = 0x7FFFFFFFFFFFFFFFui64;
            state = L690;
            break;
        }
        case L690: { // 0xc263690..0xc26369f: basic block 7
            // 0xc263690  mov rax,[rdi]
            // 0xc263693  shr rax,1
            rax = reinterpret_cast<uintptr_t>(rdi->f0) >> 1;
            if (r12 < rax) { state = L7a0; break; }
            state = L69f;
            break;
        }
        case L69f: { // 0xc26369f..0xc2636b2: basic block 8
            // 0xc26369f  mov eax,1
            // 0xc2636a4  xchg [rbx+0x258],eax
            eax32 = 1;
            old258 = _InterlockedExchange(reinterpret_cast<long volatile*>(&a0->f258), static_cast<long>(1));
            if (old258 != 0) { state = L7a0; break; }
            state = L6b2;
            break;
        }
        case L6b2: { // 0xc2636b2..0xc2636c8: basic block 9
            // 0xc2636b2  mov rdi,[rbx+0x30]
            // 0xc2636b6  mov rsi,[rdi]
            rdi = reinterpret_cast<sub_c2635e0_rdi*>(a0->f30);
            sub_rcx = reinterpret_cast<sub_c2635e0_rsi*>(rdi->f0);
            rax = reinterpret_cast<uintptr_t>(sub_rcx->f0) >> 1;
            if (r12 < rax) { state = L787; break; }
            state = L6c8;
            break;
        }
        case L6c8: { // 0xc2636c8..0xc2636d0: basic block 10
            // 0xc2636c8  mov [rsp+0x30],rdi
            rsp30 = reinterpret_cast<uintptr_t>(rdi);
            state = L6d0;
            break;
        }
        case L6d0: { // 0xc2636d0..0xc2636e1: basic block 11
            // 0xc2636d0  mov r14,rsi
            // 0xc2636d3  add rsi,rsi
            // 0xc2636d6  mov rax,r14
            // 0xc2636d9  and rax,r13
            r14 = rax;
            sub_rcx = reinterpret_cast<sub_c2635e0_rsi*>(reinterpret_cast<uintptr_t>(sub_rcx) + reinterpret_cast<uintptr_t>(sub_rcx));
            rax = r14 & r13;
            if (r12 >= rax) { state = L6d0; break; }
            state = L6e1;
            break;
        }
        case L6e1: { // 0xc2636e1..0xc26370f: basic block 12
            // 0xc2636e1  mov rbp,r14
            // 0xc2636e4  shl rbp,5
            // 0xc2636e8  or rbp,0x1F
            // 0xc2636ec  mov rcx,[0x1233E1A8]
            // 0xc2636f3  mov rax,[rcx]
            // 0xc2636f6  mov rax,[rax+8]
            // 0xc2636fd  call guard slot
            rbp = r14 << 5;
            rbp |= 0x1F;
            g_rcx = *reinterpret_cast<void** volatile*>(native::imageBase() + 0x1233E1A8);
            rax = g_rcx ? reinterpret_cast<uintptr_t>(*reinterpret_cast<void** volatile*>(reinterpret_cast<uintptr_t>(g_rcx) + 8)) : 0;
            {
                auto fn = reinterpret_cast<void* (*)(std::uint64_t)>(rax);
                rdi = reinterpret_cast<sub_c2635e0_rdi*>(fn(rbp));
            }
            if (rdi == nullptr) { state = L7c2; break; }
            state = L70f;
            break;
        }
        case L70f: { // 0xc26370f..0xc26372b: basic block 13
            // 0xc26370f  mov [rdi],rsi
            // 0xc263712  lea rax,[rdi+0x18] ... and eax,7 ... add rax,rdi ... add rax,0x18
            // 0xc263722  mov [rdi+8],rax
            sub_rcx->f0 = reinterpret_cast<void*>(rax);
            {
                auto tmp = reinterpret_cast<uintptr_t>(rdi);
                tmp = static_cast<uintptr_t>((~(tmp + 1) + 1) & 7);
                tmp += reinterpret_cast<uintptr_t>(rdi);
                tmp += 0x18;
                sub_rcx->f8 = reinterpret_cast<void*>(tmp);
            }
            if (rax == 0) { state = L77a; break; }
            state = L72b;
            break;
        }
        case L72b: { // 0xc26372b..0xc263730: basic block 14
            // 0xc26372b  add r14,r14
            // 0xc26372e  xor eax,eax
            r14 += r14;
            rax32 = 0;
            state = L730;
            break;
        }
        case L730: { // 0xc263730..0xc26377a: basic block 15
            // 0xc263730  mov rcx,[rdi+8]
            // ... zero 0x20 bytes at a time ...
            // 0xc263770  add rax,0x20
            // 0xc263774  add r14,0xFFFFFFFFFFFFFFFE
            for (;;) {
                auto rcx32 = reinterpret_cast<uintptr_t>(sub_rcx->f8);
                *reinterpret_cast<std::int32_t*>(rcx32 + rax32) = 0;
                *reinterpret_cast<std::uint64_t*>(rcx32 + rax32 + 8) = 0;
                rcx32 = reinterpret_cast<uintptr_t>(sub_rcx->f8);
                *reinterpret_cast<std::int32_t*>(rcx32 + rax32) = 0;
                rcx32 = reinterpret_cast<uintptr_t>(sub_rcx->f8);
                *reinterpret_cast<std::int32_t*>(rcx32 + rax32 + 0x10) = 0;
                *reinterpret_cast<std::uint64_t*>(rcx32 + rax32 + 0x18) = 0;
                rcx32 = reinterpret_cast<uintptr_t>(sub_rcx->f8);
                *reinterpret_cast<std::int32_t*>(rcx32 + rax32 + 0x10) = 0;
                rax32 += 0x20;
                r14 += 0xFFFFFFFFFFFFFFFEui64;
                if (r14 == 0) break;
            }
            state = L77a;
            break;
        }
        case L77a: { // 0xc26377a..0xc263787: basic block 16
            // 0xc26377a  mov rax,[rsp+0x30]
            // 0xc26377f  mov [rdi+0x10],rax
            // 0xc263783  mov [rbx+0x30],rdi
            rax = rsp30;
            sub_rcx->f10 = rax;
            a0->f30 = rdi;
            state = L787;
            break;
        }
        case L787: { // 0xc263787..0xc2637a0: basic block 17
            // 0xc263787  mov dword ptr [rbx+0x258],0
            a0->f258 = 0;
            state = L7a0;
            break;
        }
        case L7a0: { // 0xc2637a0..0xc2637b9: basic block 18
            // 0xc2637a0  mov rax,[rdi]
            // 0xc2637a3  mov rcx,rax
            // 0xc2637a6  shr rcx,1
            // 0xc2637a9  shr rax,2
            // 0xc2637ad  add rax,rcx
            rax = reinterpret_cast<uintptr_t>(sub_rcx->f0);
            rcx64 = rax >> 1;
            rax = (rax >> 2) + rcx64;
            if (r12 < rax) { state = L836; break; }
            state = L7b9;
            break;
        }
        case L7b9: { // 0xc2637b9..0xc2637c2: basic block 19
            // 0xc2637b9  mov rdi,[rbx+0x30]
            rdi = reinterpret_cast<sub_c2635e0_rdi*>(a0->f30);
            state = L690;
            break;
        }
        case L7c2: { // 0xc2637c2..0xc2637cf: basic block 20
            // 0xc2637c2  mov rcx,rbp
            // 0xc2637c5  call 0x9BC830
            {
                using Fn9bc830 = void (__stdcall*)(uintptr_t);
                auto fn = reinterpret_cast<Fn9bc830>(native::imageBase() + 0x9BC830);
                fn(rcx64);
            }
            state = L70f;
            break;
        }
        case L7cf: { // 0xc2637cf..0xc2637df: basic block 21
            // 0xc2637cf  add rcx,r9
            // 0xc2637d2  mov r14,[rcx+8]
            // 0xc2637d6  cmp rax,rdi
            rcx64 += r9;
            r14 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void** volatile*>(rcx64 + 8));
            if (rax == reinterpret_cast<uintptr_t>(rdi)) { state = L98d; break; }
            state = L7df;
            break;
        }
        case L7df: { // 0xc2637df..0xc2637f0: basic block 22
            // 0xc2637df  mov eax,[rdi]
            // 0xc2637e1  dec eax
            // 0xc2637e3  and r15d,eax
            // 0xc2637e6  mov rcx,[rdi+8]
            eax32 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(sub_rcx->f0)) - 1;
            r15d &= eax32;
            rcx64 = reinterpret_cast<uintptr_t>(sub_rcx->f8);
            state = L7f0;
            break;
        }
        case L7f0: { // 0xc2637f0..0xc263805: basic block 23
            // 0xc2637f0  mov rdx,r15
            // 0xc2637f3  shl rdx,4
            // 0xc2637f7  xor eax,eax
            // 0xc2637f9  lock cmpxchg [rcx+rdx],r11d
            rdx = static_cast<uintptr_t>(r15d) << 4;
            {
                std::int32_t eax_cmp = 0;
                old = _InterlockedCompareExchange(reinterpret_cast<long volatile*>(rcx64 + rdx), static_cast<long>(r11d), static_cast<long>(eax_cmp));
                if (old == 0) { state = L981; break; }
            }
            state = L805;
            break;
        }
        case L805: { // 0xc263805..0xc263821: basic block 24
            // 0xc263805  mov rcx,[rdi+8]
            // 0xc263809  mov rdx,r15
            // 0xc26380c  shl rdx,4
            // 0xc263810  mov eax,0xFFFFFFFF
            // 0xc263815  lock cmpxchg [rcx+rdx],r11d
            rcx64 = reinterpret_cast<uintptr_t>(sub_rcx->f8);
            rdx = static_cast<uintptr_t>(r15d) << 4;
            {
                std::int32_t eax_cmp = static_cast<std::int32_t>(0xFFFFFFFFu);
                old = _InterlockedCompareExchange(reinterpret_cast<long volatile*>(rcx64 + rdx), static_cast<long>(r11d), static_cast<long>(eax_cmp));
                if (old == eax_cmp) { state = L981; break; }
            }
            state = L821;
            break;
        }
        case L821: { // 0xc263821..0xc263836: basic block 25
            // 0xc263821  mov rax,r15
            // 0xc263824  inc rax
            // 0xc263827  mov r15,[rdi]
            // 0xc26382a  mov rcx,[rdi+8]
            // 0xc26382e  dec r15
            // 0xc263831  and r15,rax
            rax = static_cast<uintptr_t>(r15d) + 1;
            r15d = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(sub_rcx->f0)) - 1;
            r15d &= static_cast<std::uint32_t>(rax);
            rcx64 = reinterpret_cast<uintptr_t>(sub_rcx->f8);
            state = L7f0;
            break;
        }
        case L836: { // 0xc263836..0xc263842: basic block 26
            // 0xc263836  mov r14,[rbx]
            // 0xc263839  test r14,r14
            // 0xc26383c  mov esi,[rsp+0x2C]
            head = reinterpret_cast<void*>(a0->f0);
            if (head == nullptr) { state = L87c; break; }
            esi = static_cast<std::uint32_t>(rsp2c);
            state = L842;
            break;
        }
        case L842: { // 0xc263842..0xc263846: basic block 27
            // 0xc263842  xor ecx,ecx
            ecx = 0;
            state = L85d;
            break;
        }
        case L846: { // 0xc263846..0xc263850: basic block 28
            state = L850;
            break;
        }
        case L850: { // 0xc263850..0xc26385d: basic block 29
            // 0xc263850  mov rax,[r14+8]
            // 0xc263854  lea r14,[rax-8]
            rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void** volatile*>(reinterpret_cast<uintptr_t>(head) + 8));
            head = reinterpret_cast<void*>(rax - 8);
            if (rax == 0) { state = L87c; break; }
            state = L85d;
            break;
        }
        case L85d: { // 0xc26385d..0xc263866: basic block 30
            // 0xc26385d  movzx eax,byte ptr [r14+0x10]
            // 0xc263862  test al,1
            node = reinterpret_cast<sub_c2635e0_r15*>(head);
            {
                std::uint8_t al = node->f10;
                if ((al & 1) == 0) { state = L850; break; }
            }
            state = L866;
            break;
        }
        case L866: { // 0xc263866..0xc26386d: basic block 31
            // 0xc263866  cmp byte ptr [r14+0x48],0
            if (node->f48 != 0) { state = L850; break; }
            state = L86d;
            break;
        }
        case L86d: { // 0xc26386d..0xc263877: basic block 32
            // 0xc26386d  mov al,1
            // 0xc26386f  lock cmpxchg [r14+0x10],cl
            old10 = _InterlockedCompareExchange8(reinterpret_cast<char volatile*>(&node->f10), static_cast<char>(ecx), 1);
            if (old10 != static_cast<std::int8_t>(ecx)) { state = L850; break; }
            state = L877;
            break;
        }
        case L877: { // 0xc263877..0xc26387c: basic block 33
            state = L916;
            break;
        }
        case L87c: { // 0xc26387c..0xc2638a1: basic block 34
            // 0xc26387c  mov rcx,[0x1233E1A8]
            // 0xc263883  mov rax,[rcx]
            // 0xc263886  mov rax,[rax+8]
            // 0xc26388f  call guard slot
            g_rcx2 = *reinterpret_cast<void** volatile*>(native::imageBase() + 0x1233E1A8);
            rax = g_rcx2 ? reinterpret_cast<uintptr_t>(*reinterpret_cast<void** volatile*>(reinterpret_cast<uintptr_t>(g_rcx2) + 8)) : 0;
            {
                auto fn = reinterpret_cast<void* (*)(std::uint64_t)>(rax);
                rdi = reinterpret_cast<sub_c2635e0_rdi*>(fn(0x88));
            }
            if (rdi == nullptr) { state = L9aa; break; }
            state = L8a1;
            break;
        }
        case L8a1: { // 0xc2638a1..0xc263900: basic block 35
            // 0xc2638a1..0xc2638db: init new node
            // 0xc2638e6  call 0x20B330
            // 0xc2638eb  lock inc dword ptr [rbx+8]
            newNode = reinterpret_cast<sub_c2635e0_r15*>(rdi);
            newNode->f8 = 0;
            newNode->f10 = 0;
            *reinterpret_cast<std::uint64_t*>(&newNode->f18) = 0;
            *reinterpret_cast<std::uint64_t*>(&newNode->f28) = 0;
            *reinterpret_cast<std::uint64_t*>(&newNode->f38) = 0;
            newNode->f48 = 0;
            newNode->f50 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(a0));
            newNode->f0 = static_cast<std::uint64_t>(native::imageBase() + 0xF478570);
            newNode->f58 = 0x20;
            newNode->f60 = 0;
            {
                using Fn20b330 = void (__stdcall*)(sub_c2635e0_r15*);
                auto fn = reinterpret_cast<Fn20b330>(native::imageBase() + 0x20B330);
                fn(newNode);
            }
            _InterlockedIncrement64(reinterpret_cast<std::int64_t volatile*>(&a0->f8));
            rax = a0->f0;
            state = L900;
            break;
        }
        case L900: { // 0xc263900..0xc263916: basic block 36
            // 0xc263900  lea rcx,[rax+8]
            // 0xc263904  test rax,rax
            // 0xc263907  cmove rcx,rax
            // 0xc26390b  mov [r14+8],rcx
            // 0xc26390f  lock cmpxchg [rbx],r14
            rcx2 = rax + 8;
            if (rax == 0) rcx2 = rax;
            newNode->f8 = rcx2;
            oldHead = _InterlockedCompareExchange64(reinterpret_cast<std::int64_t volatile*>(&a0->f0), reinterpret_cast<std::int64_t>(newNode), reinterpret_cast<std::int64_t>(head));
            if (oldHead != reinterpret_cast<std::int64_t>(head)) {
                head = reinterpret_cast<void*>(oldHead);
                rax = reinterpret_cast<uintptr_t>(head);
                state = L900;
                break;
            }
            state = L916;
            break;
        }
        case L916: { // 0xc263916..0xc263940: basic block 37
            // 0xc263916  lea rcx,[r14+0x68]
            // 0xc26391a  lea rax,[0xAC2D0]
            // 0xc263921  mov [r14+0x68],rax
            // 0xc263925  mov [r14+0x70],r14
            // 0xc263929  call 0xAC370
            // 0xc26392e  mov eax,[rdi]
            // 0xc263930  dec eax
            // 0xc263932  and r15d,eax
            // 0xc263935  mov rcx,[rdi+8]
            rcx3 = reinterpret_cast<uintptr_t>(newNode) + 0x68;
            newNode->f68 = static_cast<std::uint8_t>(native::imageBase() + 0xAC2D0);
            newNode->f70 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(newNode));
            {
                using Fnac370 = void (__stdcall*)(uint8_t*);
                auto fn = reinterpret_cast<Fnac370>(native::imageBase() + 0xAC370);
                fn(reinterpret_cast<uint8_t*>(rcx3));
            }
            eax32 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(sub_rcx->f0)) - 1;
            r15d &= eax32;
            rcx64 = reinterpret_cast<uintptr_t>(sub_rcx->f8);
            state = L940;
            break;
        }
        case L940: { // 0xc263940..0xc263953: basic block 38
            // 0xc263940  mov rdx,r15
            // 0xc263943  shl rdx,4
            // 0xc263947  mov eax,0xFFFFFFFF
            // 0xc26394c  lock cmpxchg [rcx+rdx],esi
            rdx = static_cast<uintptr_t>(r15d) << 4;
            {
                std::int32_t eax_cmp = static_cast<std::int32_t>(0xFFFFFFFFu);
                old = _InterlockedCompareExchange(reinterpret_cast<long volatile*>(rcx64 + rdx), static_cast<long>(esi), static_cast<long>(eax_cmp));
                if (old == eax_cmp) { state = L97c; break; }
            }
            state = L953;
            break;
        }
        case L953: { // 0xc263953..0xc263967: basic block 39
            // 0xc263953  mov rdx,[rdi+8]
            // 0xc263957  mov rcx,r15
            // 0xc26395a  shl rcx,4
            // 0xc26395e  xor eax,eax
            // 0xc263960  lock cmpxchg [rdx+rcx],esi
            rdx = reinterpret_cast<uintptr_t>(sub_rcx->f8);
            rcx64 = static_cast<uintptr_t>(r15d) << 4;
            {
                std::int32_t eax_cmp = 0;
                old = _InterlockedCompareExchange(reinterpret_cast<long volatile*>(rdx + rcx64), static_cast<long>(esi), static_cast<long>(eax_cmp));
                if (old == 0) { state = L9a1; break; }
            }
            state = L967;
            break;
        }
        case L967: { // 0xc263967..0xc26397c: basic block 40
            // 0xc263967  mov rax,r15
            // 0xc26396a  inc rax
            // 0xc26396d  mov r15,[rdi]
            // 0xc263970  mov rcx,[rdi+8]
            // 0xc263974  dec r15
            // 0xc263977  and r15,rax
            rax = static_cast<uintptr_t>(r15d) + 1;
            r15d = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(sub_rcx->f0)) - 1;
            r15d &= static_cast<std::uint32_t>(rax);
            rcx64 = reinterpret_cast<uintptr_t>(sub_rcx->f8);
            state = L940;
            break;
        }
        case L97c: { // 0xc26397c..0xc263981: basic block 41
            // 0xc26397c  lock dec qword ptr [rbx+0x38]
            _InterlockedDecrement64(reinterpret_cast<std::int64_t volatile*>(&a0->f38));
            state = L981;
            break;
        }
        case L981: { // 0xc263981..0xc263989: basic block 42
            // 0xc263981  shl r15,4
            // 0xc263985  add r15,[rdi+8]
            r15d = static_cast<std::uint32_t>(r15d << 4);
            r15d += static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(sub_rcx->f8));
            state = L989;
            break;
        }
        case L989: { // 0xc263989..0xc26398d: basic block 43
            // 0xc263989  mov [r15+8],r14
            *reinterpret_cast<uintptr_t*>(rcx64 + static_cast<uintptr_t>(r15d) + 8) = reinterpret_cast<uintptr_t>(newNode);
            state = L98d;
            break;
        }
        case L98d: { // 0xc26398d..0xc2639a1: basic block 44 (ret)
            return reinterpret_cast<uintptr_t>(newNode);
        }
        case L9a1: { // 0xc2639a1..0xc2639aa: basic block 45
            // 0xc2639a1  add rcx,[rdi+8]
            // 0xc2639a5  mov r15,rcx
            rcx64 += reinterpret_cast<uintptr_t>(sub_rcx->f8);
            r15d = static_cast<std::uint32_t>(rcx64);
            state = L989;
            break;
        }
        case L9aa: { // 0xc2639aa..0xc2639b9: basic block 46
            // 0xc2639aa  mov ecx,0x88
            // 0xc2639af  call 0x9BC830
            {
                using Fn9bc830 = void (__stdcall*)(std::uint32_t);
                auto fn = reinterpret_cast<Fn9bc830>(native::imageBase() + 0x9BC830);
                fn(0x88);
            }
            state = L8a1;
            break;
        }
        default:
            return 0;
        }
    }
}

} // namespace native::helpers
