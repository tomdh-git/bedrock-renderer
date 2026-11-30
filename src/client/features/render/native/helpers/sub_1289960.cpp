// LIFT 0x1289960 size 0x296 1.26.62.01 sub_1289960
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1289960.h"


namespace native::helpers {

// Forward declarations for the game functions this lift calls directly.
void sub_75740();
void* sub_9bc830(std::uint64_t size);
void sub_1289c00(sub_1289960_rcx* a0, void* newbuf, std::uint64_t newsize, std::uint64_t newcap);

static_assert(sizeof(sub_1289960_rcx) >= 0x18, "sub_0x1289960 rcx sizeof lower bound");
static_assert(sizeof(sub_1289960_r8) >= 0x18, "sub_0x1289960 r8 sizeof lower bound");
static_assert(sizeof(sub_1289960_r14) >= 0x18, "sub_0x1289960 r14 sizeof lower bound");

LIFT_FN(sub_1289960, "sub_1289960", 0x1289960, sub_1289960, nullptr);

// Verbatim call instructions from the disassembly of [0x1289960, 0x1289bf6) (rdis `fn` output).
#if 0
0x1289a1c  call qword ptr [0xF99FFA0]
0x1289a56  call qword ptr [0xF99FFA0]
0x1289a6a  call 0x9BC830
0x1289bc5  call 0x1289C00
0x1289be3  call 0x9BC830
0x1289bf0  call 0x75740
#endif

// Allocate thunk reached through the allocator object's vtable slot 1.
// The indirect `call qword ptr [0xF99FFA0]` dispatches to the value held in rax.
using AllocFn = void* (*)(void*, std::uint64_t);

void* sub_1289960(sub_1289960_rcx* a0, void* a1, sub_1289960_r8* a2) {
    char* r12 = nullptr;      // begin
    char* rbx = nullptr;      // a1 (insert position)
    sub_1289960_r8* r15 = a2; // source element
    std::uint64_t rsi = 0;    // new size (count + 1)
    std::uint64_t r9 = 0;     // capacity / scratch
    std::uint64_t rdi = 0;    // new capacity
    std::uint64_t r10 = 0;
    std::uint64_t rax = 0;
    std::uint64_t r14size = 0;// element byte size (rdi*24 [+0x27 big path])
    char* rdx = nullptr;      // new buffer (user pointer)
    sub_1289960_r14* ins = nullptr;
    void* res = nullptr;      // raw allocate result
    void* allocObj = nullptr;
    AllocFn fn = nullptr;
    char* r8p = nullptr;      // begin base for the copy loops
    char* dstp = nullptr;     // second-loop destination base
    std::uint64_t off = 0;    // loop byte offset

    // 0x1289960..0x12899da: basic block 0
    r12 = (char*)a0->begin;
    rsi = (((std::uint64_t)((char*)a0->end - r12)) >> 3) * 0xAAAAAAAAAAAAAABULL;
    ++rsi;
    r9 = (((std::uint64_t)((char*)a0->cap - r12)) >> 3) * 0xAAAAAAAAAAAAAABULL;
    rdi = r9 >> 1;
    rax = 0xAAAAAAAAAAAAAAAULL;
    r10 = rax - rdi;
    rdi = rdi + r9;
    if (rdi <= rsi) rdi = rsi;       // cmovbe
    if (r9 > r10) rdi = rax;         // cmova
    rbx = (char*)a1;
    if (rdi >= 0xAAAAAAAAAAAAAABULL) goto L_0x1289bf0; // jae
    goto L_0x12899da;

    // 0x12899da..0x12899e6: basic block 1
    L_0x12899da:;
    r15 = a2;
    if (rdi == 0) goto L_0x1289a72; // test rdi; je
    goto L_0x12899e6;

    // 0x12899e6..0x12899fb: basic block 2
    L_0x12899e6:;
    r14size = rdi * 24;              // (rdi*8)*3
    if (rdi < 0xAB) goto L_0x1289a3f; // jb
    goto L_0x12899fb;

    // 0x12899fb..0x1289a04: basic block 3
    L_0x12899fb:;
    if (rdi == 0xAAAAAAAAAAAAAAAULL) goto L_0x1289bf0; // je
    goto L_0x1289a04;

    // 0x1289a04..0x1289a2b: basic block 4 (large allocation, +0x27 over-align header)
    L_0x1289a04:;
    r14size = r14size + 0x27;
    allocObj = native::gameData<void*>(0x1233E1A8);
    fn = (AllocFn)(*(void***)allocObj)[1];
    res = fn(allocObj, (std::uint64_t)r14size);
    if (res == nullptr) goto L_0x1289bdd;
    goto L_0x1289a2b;

    // 0x1289a2b..0x1289a3f: basic block 5 (align up to 32, store raw ptr in header)
    L_0x1289a2b:;
    rdx = (char*)res + 0x27;
    rdx = (char*)((uintptr_t)rdx & ~(uintptr_t)0x1F);
    *(void**)((char*)rdx - 8) = res;
    goto L_0x1289a74;

    // 0x1289a3f..0x1289a67: basic block 6 (small allocation)
    L_0x1289a3f:;
    allocObj = native::gameData<void*>(0x1233E1A8);
    fn = (AllocFn)(*(void***)allocObj)[1];
    res = fn(allocObj, (std::uint64_t)r14size);
    rdx = (char*)res;
    if (res != nullptr) goto L_0x1289a74;
    goto L_0x1289a67;

    // 0x1289a67..0x1289a72: basic block 7 (alloc failure path)
    L_0x1289a67:;
    sub_9bc830((std::uint64_t)r14size);
    goto L_0x1289a72;

    // 0x1289a72..0x1289a74: basic block 8 (zero new capacity -> null buffer)
    L_0x1289a72:;
    rdx = nullptr;

    // 0x1289a74..0x1289a8c: basic block 9 (zero 16 bytes at insert slot)
    L_0x1289a74:;
    rax = (std::uint64_t)(rbx - r12);   // a1 - begin (bytes)
    ins = (sub_1289960_r14*)(rdx + rax);
    *(std::uint64_t*)ins = 0;
    *(std::uint64_t*)((char*)ins + 8) = 0;
    if (r15->ctrl == nullptr) goto L_0x1289a9f; // cmp qword [r15+8],0

    // 0x1289a8c..0x1289a9f: basic block 10 (copy ptr+ctrl, incref control block)
    L_0x1289a8c:;
    ins->ptr = r15->ptr;
    ins->ctrl = r15->ctrl;
    _InterlockedIncrement((volatile long*)((char*)r15->ctrl + 0xC));
    goto L_0x1289a9f;

    // 0x1289a9f..0x1289abf: basic block 11 (copy extra, clear source, load begin/end)
    L_0x1289a9f:;
    ins->extra = r15->extra;
    r15->extra = nullptr;
    r8p = (char*)a0->begin;
    r9 = (std::uint64_t)a0->end;
    if (rbx == (char*)r9) goto L_0x1289b72; // a1 == end
    goto L_0x1289abf;

    // 0x1289abf..0x1289ac4: basic block 12
    L_0x1289abf:;
    if (r8p == rbx) goto L_0x1289b14; // begin == a1
    goto L_0x1289ac4;

    // 0x1289ac4..0x1289ad0: basic block 13
    L_0x1289ac4:;
    off = 0;
    goto L_0x1289ad0;

    // 0x1289ad0..0x1289b10: basic block 14 (move [begin,a1) to new buffer front)
    L_0x1289ad0:;
    {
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

    // 0x1289b10..0x1289b14: basic block 15
    L_0x1289b10:;
    r9 = (std::uint64_t)a0->end;
    goto L_0x1289b14;

    // 0x1289b14..0x1289b1d: basic block 16
    L_0x1289b14:;
    if (rbx == (char*)r9) goto L_0x1289bbf; // a1 == end
    goto L_0x1289b1d;

    // 0x1289b1d..0x1289b30: basic block 17 (second-loop destination = ins + 0x18)
    L_0x1289b1d:;
    dstp = (char*)ins + 0x18;
    off = 0;
    goto L_0x1289b30;

    // 0x1289b30..0x1289b70: basic block 18 (move [a1,end) after inserted element)
    L_0x1289b30:;
    {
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

    // 0x1289b70..0x1289b72: basic block 19
    L_0x1289b70:;
    goto L_0x1289bbf;

    // 0x1289b72..0x1289b77: basic block 20 (a1 == end: only [begin,end) to move)
    L_0x1289b72:;
    if (r8p == rbx) goto L_0x1289bbf; // begin == a1
    goto L_0x1289b77;

    // 0x1289b77..0x1289b80: basic block 21
    L_0x1289b77:;
    off = 0;
    goto L_0x1289b80;

    // 0x1289b80..0x1289bbf: basic block 22 (move [begin,end) to new buffer front)
    L_0x1289b80:;
    {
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

    // 0x1289bbf..0x1289bdd: basic block 23 (swap in new buffer, return insert slot)
    L_0x1289bbf:;
    sub_1289c00(a0, rdx, rsi, rdi); // rcx=a0, rdx=newbuf, r8=newsize, r9=newcap
    return (void*)ins;

    // 0x1289bdd..0x1289bf0: basic block 24 (large-alloc failure path)
    L_0x1289bdd:;
    sub_9bc830((std::uint64_t)r14size);
    res = nullptr;
    goto L_0x1289a2b;

    // 0x1289bf0..0x1289bf6: basic block 25 (length_error throw, no return)
    L_0x1289bf0:;
    sub_75740();
    return (void*)ins; // unreachable: sub_75740 throws
}

} // namespace native::helpers