// LIFT 0x1289960 size 0x296 1.26.62.01 sub_1289960
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1289960.h"

#include <intrin.h>

namespace native::helpers {

void sub_75740();
void* sub_9bc830(std::uint64_t size);
void sub_1289c00(sub_1289960_rcx* a0, void* newbuf, std::uint64_t newsize, std::uint64_t newcap);

static_assert(sizeof(sub_1289960_rcx) >= 0x18, "sub_0x1289960 rcx sizeof lower bound");
static_assert(sizeof(sub_1289960_r8) >= 0x18, "sub_0x1289960 r8 sizeof lower bound");
static_assert(sizeof(sub_1289960_r14) >= 0x18, "sub_0x1289960 r14 sizeof lower bound");

#if 0
0x1289a1c  call qword ptr [0xF99FFA0]
0x1289a56  call qword ptr [0xF99FFA0]
0x1289a6a  call 0x9BC830
0x1289bc5  call 0x1289C00
0x1289be3  call 0x9BC830
0x1289bf0  call 0x75740
#endif

using AllocFn = void* (*)(void*, std::uint64_t);

void* sub_1289960(sub_1289960_rcx* a0, void* a1, sub_1289960_r8* a2) {
    char* r12 = nullptr;
    char* rbx = nullptr;
    sub_1289960_r8* r15 = a2;
    std::uint64_t rsi = 0;
    std::uint64_t r9 = 0;
    std::uint64_t rdi = 0;
    std::uint64_t r10 = 0;
    std::uint64_t rax = 0;
    std::uint64_t r14size = 0;
    char* rdx = nullptr;
    sub_1289960_r14* ins = nullptr;
    void* res = nullptr;
    void* allocObj = nullptr;
    AllocFn fn = nullptr;
    char* r8p = nullptr;
    char* dstp = nullptr;
    std::uint64_t off = 0;

    // 0x1289960..0x12899da
    r12 = (char*)a0->begin;
    rsi = ((std::uint64_t)((char*)a0->end - r12) >> 3) * 0xAAAAAAAAAAAAAAABULL;
    ++rsi;
    r9 = ((std::uint64_t)((char*)a0->cap - r12) >> 3) * 0xAAAAAAAAAAAAAAABULL;
    rdi = r9 >> 1;
    rax = 0xAAAAAAAAAAAAAAAULL;
    r10 = rax - rdi;
    rdi = rdi + r9;
    if (rdi <= rsi) rdi = rsi;
    if (r9 > r10) rdi = rax;
    rbx = (char*)a1;
    rdx = (char*)0xAAAAAAAAAAAAAABULL;
    if (rdi >= (std::uint64_t)rdx) goto L_0x1289bf0;
    goto L_0x12899da;

    // 0x12899da..0x12899e6
    L_0x12899da:;
    r15 = a2;
    if (rdi == 0) goto L_0x1289a72;
    goto L_0x12899e6;

    // 0x12899e6..0x12899fb
    L_0x12899e6:;
    r14size = rdi * 24;
    if (rdi < 0xAB) goto L_0x1289a3f;
    goto L_0x12899fb;

    // 0x12899fb..0x1289a04
    L_0x12899fb:;
    if (rdi == 0xAAAAAAAAAAAAAAAULL) goto L_0x1289bf0;
    goto L_0x1289a04;

    // 0x1289a04..0x1289a2b
    L_0x1289a04:;
    r14size += 0x27;
    allocObj = native::gameData<void*>(0x1233E1A8);
    rax = (std::uint64_t)(*(void***)allocObj)[1];
    fn = reinterpret_cast<AllocFn>(rax);
    res = fn(allocObj, r14size);
    if (res == nullptr) goto L_0x1289bdd;
    goto L_0x1289a2b;

    // 0x1289a2b..0x1289a3f
    L_0x1289a2b:;
    rdx = (char*)res + 0x27;
    rdx = (char*)((uintptr_t)rdx & ~(uintptr_t)0x1F);
    *(void**)(rdx - 8) = res;
    goto L_0x1289a74;

    // 0x1289a3f..0x1289a67
    L_0x1289a3f:;
    allocObj = native::gameData<void*>(0x1233E1A8);
    rax = (std::uint64_t)(*(void***)allocObj)[1];
    fn = reinterpret_cast<AllocFn>(rax);
    res = fn(allocObj, r14size);
    rdx = (char*)res;
    if (res != nullptr) goto L_0x1289a74;
    goto L_0x1289a67;

    // 0x1289a67..0x1289a72
    L_0x1289a67:;
    sub_9bc830(r14size);
    goto L_0x1289a72;

    // 0x1289a72..0x1289a74
    L_0x1289a72:;
    rdx = nullptr;

    // 0x1289a74..0x1289a8c
    L_0x1289a74:;
    rax = (std::uint64_t)(rbx - r12);
    ins = (sub_1289960_r14*)(rdx + rax);
    *(std::uint64_t*)ins = 0;
    *(std::uint64_t*)((char*)ins + 8) = 0;
    if (r15->ctrl == nullptr) goto L_0x1289a9f;
    goto L_0x1289a8c;

    // 0x1289a8c..0x1289a9f
    L_0x1289a8c:;
    ins->ptr = r15->ptr;
    ins->ctrl = r15->ctrl;
    _InterlockedIncrement((volatile long*)((char*)r15->ctrl + 0xC));
    goto L_0x1289a9f;

    // 0x1289a9f..0x1289abf
    L_0x1289a9f:;
    ins->extra = r15->extra;
    r15->extra = nullptr;
    r8p = (char*)a0->begin;
    r9 = (std::uint64_t)(char*)a0->end;
    if (rbx == (char*)r9) goto L_0x1289b72;
    goto L_0x1289abf;

    // 0x1289abf..0x1289ac4
    L_0x1289abf:;
    if (r8p == rbx) goto L_0x1289b14;
    goto L_0x1289ac4;

    // 0x1289ac4..0x1289ad0
    L_0x1289ac4:;
    off = 0;
    goto L_0x1289ad0;

    // 0x1289ad0..0x1289b10
    L_0x1289ad0:; {
        char* s = r8p;
        char* d = rdx;
        while (true) {
            *(std::uint64_t*)(d + off) = 0;
            *(std::uint64_t*)(d + off + 8) = 0;
            std::uint64_t t = *(std::uint64_t*)(s + off);
            *(std::uint64_t*)(d + off) = t;
            t = *(std::uint64_t*)(s + off + 8);
            *(std::uint64_t*)(d + off + 8) = t;
            *(std::uint64_t*)(s + off) = 0;
            *(std::uint64_t*)(s + off + 8) = 0;
            t = *(std::uint64_t*)(s + off + 0x10);
            *(std::uint64_t*)(s + off + 0x10) = 0;
            *(std::uint64_t*)(d + off + 0x10) = t;
            off += 0x18;
            if (s + off == rbx) break;
        }
    }
    goto L_0x1289b10;

    // 0x1289b10..0x1289b14
    L_0x1289b10:;
    r9 = (std::uint64_t)(char*)a0->end;
    goto L_0x1289b14;

    // 0x1289b14..0x1289b1d
    L_0x1289b14:;
    if (rbx == (char*)r9) goto L_0x1289bbf;
    goto L_0x1289b1d;

    // 0x1289b1d..0x1289b30
    L_0x1289b1d:;
    dstp = (char*)ins + 0x18;
    off = 0;
    goto L_0x1289b30;

    // 0x1289b30..0x1289b70
    L_0x1289b30:; {
        char* s = rbx;
        char* d = dstp;
        while (true) {
            *(std::uint64_t*)(d + off) = 0;
            *(std::uint64_t*)(d + off + 8) = 0;
            std::uint64_t t = *(std::uint64_t*)(s + off);
            *(std::uint64_t*)(d + off) = t;
            t = *(std::uint64_t*)(s + off + 8);
            *(std::uint64_t*)(d + off + 8) = t;
            *(std::uint64_t*)(s + off) = 0;
            *(std::uint64_t*)(s + off + 8) = 0;
            t = *(std::uint64_t*)(s + off + 0x10);
            *(std::uint64_t*)(s + off + 0x10) = 0;
            *(std::uint64_t*)(d + off + 0x10) = t;
            off += 0x18;
            if (s + off == (char*)r9) break;
        }
    }
    goto L_0x1289bbf;

    // 0x1289b72..0x1289b77
    L_0x1289b72:;
    if (r8p == rbx) goto L_0x1289bbf;
    goto L_0x1289b77;

    // 0x1289b77..0x1289b80
    L_0x1289b77:;
    off = 0;
    goto L_0x1289b80;

    // 0x1289b80..0x1289bbf
    L_0x1289b80:; {
        char* s = r8p;
        char* d = rdx;
        while (true) {
            *(std::uint64_t*)(d + off) = 0;
            *(std::uint64_t*)(d + off + 8) = 0;
            std::uint64_t t = *(std::uint64_t*)(s + off);
            *(std::uint64_t*)(d + off) = t;
            t = *(std::uint64_t*)(s + off + 8);
            *(std::uint64_t*)(d + off + 8) = t;
            *(std::uint64_t*)(s + off) = 0;
            *(std::uint64_t*)(s + off + 8) = 0;
            t = *(std::uint64_t*)(s + off + 0x10);
            *(std::uint64_t*)(s + off + 0x10) = 0;
            *(std::uint64_t*)(d + off + 0x10) = t;
            off += 0x18;
            if (s + off == rbx) break;
        }
    }
    goto L_0x1289bbf;

    // 0x1289bbf..0x1289bdd
    L_0x1289bbf:;
    sub_1289c00(a0, rdx, rsi, rdi);
    return (void*)ins;

    // 0x1289bdd..0x1289bf0
    L_0x1289bdd:;
    sub_9bc830(r14size);
    res = nullptr;
    goto L_0x1289a2b;

    // 0x1289bf0..0x1289bf6
    L_0x1289bf0:;
    sub_75740();
    return (void*)ins;
}

LIFT_FN(sub_1289960, "sub_1289960", 0x1289960, sub_1289960, nullptr);

} // namespace native::helpers