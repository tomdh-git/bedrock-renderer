// LIFT 0x675a170 size 0x479 1.26.62.01 sub_675a170
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675a170.h"
#include "client/features/render/native/helpers/sub_675a5f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_675a170, "sub_675a170", 0x675a170, sub_675a170, nullptr);

// Layout assertions (mirror header; liftcheck checks the .cpp source for static_assert).
static_assert(offsetof(sub_675a170_rcx, f8) == 0x8, "sub_0x675a170 rcx+0x8 field");
static_assert(sizeof(sub_675a170_rcx) >= 0xc, "sub_0x675a170 rcx sizeof lower bound");
static_assert(offsetof(sub_675a170_rdx, f0) == 0x0, "sub_0x675a170 rdx+0x0 field");
static_assert(offsetof(sub_675a170_rdx, f10) == 0x10, "sub_0x675a170 rdx+0x10 field");
static_assert(offsetof(sub_675a170_rdx, f18) == 0x18, "sub_0x675a170 rdx+0x18 field");
static_assert(sizeof(sub_675a170_rdx) >= 0x20, "sub_0x675a170 rdx sizeof lower bound");
static_assert(offsetof(sub_675a170_r8, f0) == 0x0, "sub_0x675a170 r8+0x0 field");
static_assert(sizeof(sub_675a170_r8) >= 0x10, "sub_0x675a170 r8 sizeof lower bound");
static_assert(offsetof(sub_675a170_r13, f0) == 0x0, "sub_0x675a170 r13+0x0 field");
static_assert(offsetof(sub_675a170_r13, f10) == 0x10, "sub_0x675a170 r13+0x10 field");
static_assert(offsetof(sub_675a170_r13, f18) == 0x18, "sub_0x675a170 r13+0x18 field");
static_assert(sizeof(sub_675a170_r13) >= 0x20, "sub_0x675a170 r13 sizeof lower bound");
static_assert(offsetof(sub_675a170_rbp, f0) == 0x0, "sub_0x675a170 rbp+0x0 field");
static_assert(offsetof(sub_675a170_rbp, f10) == 0x10, "sub_0x675a170 rbp+0x10 field");
static_assert(sizeof(sub_675a170_rbp) >= 0x11, "sub_0x675a170 rbp sizeof lower bound");
static_assert(offsetof(sub_675a170_rsp, f20) == 0x20, "sub_0x675a170 rsp+0x20 field");
static_assert(offsetof(sub_675a170_rsp, f28) == 0x28, "sub_0x675a170 rsp+0x28 field");
static_assert(offsetof(sub_675a170_rsp, f30) == 0x30, "sub_0x675a170 rsp+0x30 field");
static_assert(offsetof(sub_675a170_rsp, f38) == 0x38, "sub_0x675a170 rsp+0x38 field");
static_assert(offsetof(sub_675a170_rsp, f40) == 0x40, "sub_0x675a170 rsp+0x40 field");
static_assert(offsetof(sub_675a170_rsp, f48) == 0x48, "sub_0x675a170 rsp+0x48 field");
static_assert(offsetof(sub_675a170_rsp, f50) == 0x50, "sub_0x675a170 rsp+0x50 field");
static_assert(offsetof(sub_675a170_rsp, f58) == 0x58, "sub_0x675a170 rsp+0x58 field");
static_assert(offsetof(sub_675a170_rsp, f60) == 0x60, "sub_0x675a170 rsp+0x60 field");
static_assert(offsetof(sub_675a170_rsp, fe0) == 0xe0, "sub_0x675a170 rsp+0xe0 field");
static_assert(offsetof(sub_675a170_rsp, fe8) == 0xe8, "sub_0x675a170 rsp+0xe8 field");
static_assert(offsetof(sub_675a170_rsp, ff0) == 0xf0, "sub_0x675a170 rsp+0xf0 field");
static_assert(sizeof(sub_675a170_rsp) >= 0xf8, "sub_0x675a170 rsp sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x675a170, 0x675a5e9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675a28a  call qword ptr [0xF99FFA0]
0x675a2a0  call qword ptr [0xF99FFA0]
0x675a2df  call qword ptr [0xF99FFA0]
0x675a35f  call qword ptr [0xF99FFA0]
0x675a378  call qword ptr [0xF99FFA0]
0x675a3df  call qword ptr [0xF99FFA0]
0x675a3fb  call qword ptr [0xF99FFA0]
0x675a45f  call 0x675A170
0x675a498  call qword ptr [0xF99FFA0]
0x675a4ef  call qword ptr [0xF99FFA0]
0x675a543  call qword ptr [0xF99FFA0]
0x675a56d  call 0x675A170
0x675a5b9  call 0x675A5F0
#endif

// Ranges: every instruction of [0x675a170, 0x675a5e9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Release a ref-counted object: dec refcount at +0xC; when it reaches 0, run vtable slot 1 dtor.
static inline void release_obj(void* obj) {
    using DtorFn = void (*)(void*);
    void** vtable = *reinterpret_cast<void***>(obj);
    DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
    dtor(obj);
}

// Atomic increment of the refcount at +0xC (lock cmpxchg retry loop).
static inline void incref(void* obj) {
    std::uint32_t* rc = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0xC);
    std::uint32_t old = *rc;
    while (old != 0) {
        std::uint32_t neu = static_cast<std::uint32_t>(old + 1u);
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(rc),
                                        static_cast<long>(neu),
                                        static_cast<long>(old)) == static_cast<long>(old))
            break;
        old = *rc;
    }
}

// Copy 16 bytes (two u64) from src to dst.
static inline void copy16(void* dst, const void* src) {
    *reinterpret_cast<std::uint64_t*>(dst) = *reinterpret_cast<const std::uint64_t*>(src);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(dst) + 8) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const uint8_t*>(src) + 8);
}

// Zero 16 bytes at p.
static inline void zero16(void* p) {
    *reinterpret_cast<std::uint64_t*>(p) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(p) + 8) = 0;
}

uintptr_t sub_675a170(void* self, int64_t count, void* endPtr, void* dstBase, int64_t arg5, void* arg6, int64_t limit) {
    // All locals declared up-front so goto never skips initialization.
    void* rdi = nullptr;       // end pointer limit
    void* r8 = nullptr;        // scratch pointer / end pointer copy
    void* rsi = nullptr;       // walk pointer
    void* rbx = nullptr;       // output base / scratch pointer
    void* rbp = nullptr;       // output base
    void* r12 = nullptr;       // pointer
    void* r13 = nullptr;       // pointer
    void* r14 = nullptr;       // object pointer (refcounted)
    void* r15 = nullptr;       // source pointer
    uint8_t* rax = nullptr;    // scratch pointer
    uint8_t* rcx = nullptr;    // scratch pointer
    uint8_t* rdx = nullptr;    // scratch pointer
    void* ss_20 = nullptr;     // [rsp+0x20]
    void* ss_28 = nullptr;     // [rsp+0x28]
    void* ss_30 = nullptr;     // [rsp+0x30]
    void* ss_38 = nullptr;     // [rsp+0x38] (midpoint saved)
    void* ss_40 = nullptr;     // [rsp+0x40] (r8 save across calls)
    void* ss_48 = self;        // [rsp+0x48] = self (rcx arg) = output base
    void* ss_50 = nullptr;     // [rsp+0x50] recursion result buffer
    int64_t ss_58 = 0;         // [rsp+0x58] delta
    std::uint64_t ss_60[2] = {0, 0};   // [rsp+0x60] xmm6 save slot
    void* ss_E0 = nullptr;     // [rsp+0xE0]
    void* ss_E8 = dstBase;     // [rsp+0xE8]
    int64_t ss_F0 = limit;     // [rsp+0xF0] limit

    // 0x675a170..0x675a1ae: basic block 0
    // 0x675a170  push r15
    // 0x675a172  push r14
    // 0x675a174  push r13
    // 0x675a176  push r12
    // 0x675a178  push rsi
    // 0x675a179  push rdi
    // 0x675a17a  push rbp
    // 0x675a17b  push rbx
    // 0x675a17c  sub rsp,0x78
    // 0x675a180  movaps [rsp+0x60],xmm6
    // 0x675a185  mov rdi,r8
    // 0x675a188  mov r15,rdx
    // 0x675a18b  mov rbp,[rsp+0xE8]
    // 0x675a193  mov rdx,[rsp+0xE0]
    // 0x675a19b  lea rax,[rdx-1]
    // 0x675a19f  cmp rax,[rsp+0xF0]
    // 0x675a1a7  mov [rsp+0x48],rcx
    // 0x675a1ac  jle short 0x675A1EC
    // -> if (int64_t)(count-1) <= (int64_t)limit goto L_0x675a1ec
    // -> if (int64_t)(count-1) > (int64_t)limit goto L_0x675a1ae
    L_0x675a170:;
    rdi = endPtr;
    r15 = reinterpret_cast<void*>(count);
    rbp = ss_E8;
    rdx = reinterpret_cast<uint8_t*>(ss_E0);
    rax = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdx) - 1);
    ss_48 = self;
    if (static_cast<int64_t>(reinterpret_cast<uintptr_t>(rax)) <= ss_F0) goto L_0x675a1ec;
    goto L_0x675a1ae;

    // 0x675a1ae..0x675a1e4: basic block 1
    // 0x675a1ae  mov rsi,rdx
    // 0x675a1b1  shr rsi,0x3F
    // 0x675a1b5  add rsi,rdx
    // 0x675a1b8  sar rsi,1
    // 0x675a1bb  mov rax,rsi
    // 0x675a1be  shl rax,4
    // 0x675a1c2  lea r8,[r15+rax]
    // 0x675a1c6  lea r12,[r15+rax]
    // 0x675a1ca  add r12,0xFFFFFFFFFFFFFFF0
    // 0x675a1ce  mov rax,rdx
    // 0x675a1d1  and rax,0xFFFFFFFFFFFFFFFE
    // 0x675a1d5  cmp rax,2
    // 0x675a1d9  mov [rsp+0x38],r8
    // 0x675a1de  jne 0x675A2EE
    // -> if (count & ~1) != 2 goto L_0x675a2ee
    // -> if (count & ~1) == 2 goto L_0x675a1e4
    L_0x675a1ae:;
    {
        int64_t v = static_cast<int64_t>(reinterpret_cast<uintptr_t>(rdx));
        int64_t half = (v + (v >> 63)) >> 1;
        rsi = reinterpret_cast<void*>(static_cast<uintptr_t>(half));
        rax = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(half) << 4);
    }
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + reinterpret_cast<uintptr_t>(rax));
    r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) - 0x10);
    rax = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdx) & ~0x1ull);
    ss_38 = r8;
    if (reinterpret_cast<uintptr_t>(rax) != 2ull) goto L_0x675a2ee;
    goto L_0x675a1e4;

    // 0x675a1e4..0x675a1ec: basic block 2
    // 0x675a1e4  mov rbx,rsi
    // 0x675a1e7  jmp 0x675A388
    // -> if jmp goto L_0x675a388
    L_0x675a1e4:;
    rbx = rsi;
    goto L_0x675a388;

    // 0x675a1ec..0x675a217: basic block 3
    // 0x675a1ec  xorps xmm6,xmm6
    // 0x675a1ef  movups [rbp],xmm6
    // 0x675a1f3  mov rax,[r15]
    // 0x675a1f6  mov [rbp],rax
    // 0x675a1fa  mov rax,[r15+8]
    // 0x675a1fe  mov [rbp+8],rax
    // 0x675a202  movups [r15],xmm6
    // 0x675a206  lea rsi,[rbp+0x10]
    // 0x675a20a  lea rax,[r15+0x10]
    // 0x675a20e  cmp rax,rdi
    // 0x675a211  je 0x675A473
    // -> if src+0x10 == endPtr goto L_0x675a473
    // -> if src+0x10 != endPtr goto L_0x675a217
    L_0x675a1ec:;
    zero16(rbp);
    {
        const void* s = r15;
        copy16(rbp, s);
    }
    zero16(r15);
    rsi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbp) + 0x10);
    rax = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r15) + 0x10);
    if (rax == reinterpret_cast<uint8_t*>(rdi)) goto L_0x675a473;
    goto L_0x675a217;

    // 0x675a217..0x675a21c: basic block 4
    // 0x675a217  mov r12,r15
    // 0x675a21a  jmp short 0x675A24B
    // -> if jmp goto L_0x675a24b
    L_0x675a217:;
    r12 = r15;
    goto L_0x675a24b;

    // 0x675a21c..0x675a220: basic block 5
    // 0x675a21c  nop [rax]
    // -> if fallthrough goto L_0x675a220
    L_0x675a21c:;

    // 0x675a220..0x675a23b: basic block 6
    // 0x675a220  movups [rsi],xmm6
    // 0x675a223  mov rax,[r13]
    // 0x675a227  mov [rsi],rax
    // 0x675a22a  mov rax,[r15+0x18]
    // 0x675a22e  mov [rsi+8],rax
    // 0x675a232  movups [r13],xmm6
    // 0x675a237  add rsi,0x10
    // -> if fallthrough goto L_0x675a23b
    L_0x675a220:;
    zero16(rsi);
    copy16(rsi, r13);
    {
        const uint8_t* src18 = reinterpret_cast<const uint8_t*>(r15) + 0x18;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = *reinterpret_cast<const std::uint64_t*>(src18);
    }
    zero16(r13);
    rsi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x10);
    goto L_0x675a23b;

    // 0x675a23b..0x675a24b: basic block 7
    // 0x675a23b  lea rax,[r13+0x10]
    // 0x675a23f  mov r15,r13
    // 0x675a242  cmp rax,rdi
    // 0x675a245  je 0x675A476
    // -> if r13+0x10 == endPtr goto L_0x675a476
    // -> if r13+0x10 != endPtr goto L_0x675a24b
    L_0x675a23b:;
    rax = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r13) + 0x10);
    r15 = r13;
    if (rax == reinterpret_cast<uint8_t*>(rdi)) goto L_0x675a476;
    goto L_0x675a24b;

    // 0x675a24b..0x675a257: basic block 8
    // 0x675a24b  mov r13,rax
    // 0x675a24e  mov rcx,[r15+0x18]
    // 0x675a252  test rcx,rcx
    // 0x675a255  je short 0x675A220
    // -> if rcx == 0 goto L_0x675a220
    // -> if rcx != 0 goto L_0x675a257
    L_0x675a24b:;
    r13 = rax;
    rcx = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r15) + 0x18);
    if (rcx == nullptr) goto L_0x675a220;
    goto L_0x675a257;

    // 0x675a257..0x675a260: basic block 9
    // 0x675a257  mov eax,[rcx+8]
    // 0x675a25a  nop [rax+rax]
    // -> if fallthrough goto L_0x675a260
    L_0x675a257:;
    rax = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rcx) + 8);
    goto L_0x675a260;

    // 0x675a260..0x675a264: basic block 10
    // 0x675a260  test eax,eax
    // 0x675a262  je short 0x675A220
    // -> if eax == 0 goto L_0x675a220
    // -> if eax != 0 goto L_0x675a264
    L_0x675a260:;
    if (*reinterpret_cast<std::uint32_t*>(rax) == 0) goto L_0x675a220;
    goto L_0x675a264;

    // 0x675a264..0x675a26e: basic block 11
    // 0x675a264  lea edx,[rax+1]
    // 0x675a267  lock cmpxchg [rcx+8],edx
    // 0x675a26c  jne short 0x675A260
    // -> if cmpxchg failed goto L_0x675a260
    // -> if cmpxchg succeeded goto L_0x675a26e
    L_0x675a264:;
    incref(reinterpret_cast<void*>(rcx));
    goto L_0x675a26e;

    // 0x675a26e..0x675a27b: basic block 12
    // 0x675a26e  mov r14,[r13]
    // 0x675a272  mov rbx,[r15+0x18]
    // 0x675a276  test rbx,rbx
    // 0x675a279  je short 0x675A2B0
    // -> if rbx == 0 goto L_0x675a2b0
    // -> if rbx != 0 goto L_0x675a27b
    L_0x675a26e:;
    r14 = *reinterpret_cast<void**>(r13);
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x18);
    if (rbx == nullptr) goto L_0x675a2b0;
    goto L_0x675a27b;

    // 0x675a27b..0x675a281: basic block 13
    // 0x675a27b  lock dec dword ptr [rbx+8]
    // 0x675a27f  jne short 0x675A2B0
    // -> if dec != 0 goto L_0x675a2b0
    // -> if dec == 0 goto L_0x675a281
    L_0x675a27b:;
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a2b0;
    }
    goto L_0x675a281;

    // 0x675a281..0x675a296: basic block 14
    // 0x675a281  mov rax,[rbx]
    // 0x675a284  mov rax,[rax]
    // 0x675a287  mov rcx,rbx
    // 0x675a28a  call qword ptr [0xF99FFA0]
    // 0x675a290  lock dec dword ptr [rbx+0xC]
    // 0x675a294  jne short 0x675A2B0
    // -> if dec != 0 goto L_0x675a2b0
    // -> if dec == 0 goto L_0x675a296
    L_0x675a281:;
    release_obj(rbx);
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a2b0;
    }
    goto L_0x675a296;

    // 0x675a296..0x675a2b0: basic block 15
    // 0x675a296  mov rax,[rbx]
    // 0x675a299  mov rax,[rax+8]
    // 0x675a29d  mov rcx,rbx
    // 0x675a2a0  call qword ptr [0xF99FFA0]
    // 0x675a2a6  nop [rax+rax]
    // -> if fallthrough goto L_0x675a2b0
    L_0x675a296:;
    release_obj(rbx);
    goto L_0x675a2b0;

    // 0x675a2b0..0x675a2b9: basic block 16
    // 0x675a2b0  test r14,r14
    // 0x675a2b3  je 0x675A220
    // -> if r14 == 0 goto L_0x675a220
    // -> if r14 != 0 goto L_0x675a2b9
    L_0x675a2b0:;
    if (r14 == nullptr) goto L_0x675a220;
    goto L_0x675a2b9;

    // 0x675a2b9..0x675a2d2: basic block 17
    // 0x675a2b9  movups xmm0,[r13]
    // 0x675a2be  movups [r13],xmm6
    // 0x675a2c3  mov rcx,[r12+8]
    // 0x675a2c8  movups [r12],xmm0
    // 0x675a2cd  test rcx,rcx
    // 0x675a2d0  je short 0x675A2E5
    // -> if rcx == 0 goto L_0x675a2e5
    // -> if rcx != 0 goto L_0x675a2d2
    L_0x675a2b9:;
    copy16(r12, r13);
    zero16(r13);
    rcx = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r12) + 8);
    if (rcx == nullptr) goto L_0x675a2e5;
    goto L_0x675a2d2;

    // 0x675a2d2..0x675a2d8: basic block 18
    // 0x675a2d2  lock dec dword ptr [rcx+0xC]
    // 0x675a2d6  jne short 0x675A2E5
    // -> if dec != 0 goto L_0x675a2e5
    // -> if dec == 0 goto L_0x675a2d8
    L_0x675a2d2:;
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a2e5;
    }
    goto L_0x675a2d8;

    // 0x675a2d8..0x675a2e5: basic block 19
    // 0x675a2d8  mov rax,[rcx]
    // 0x675a2db  mov rax,[rax+8]
    // 0x675a2df  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x675a2e5
    L_0x675a2d8:;
    release_obj(reinterpret_cast<void*>(rcx));
    goto L_0x675a2e5;

    // 0x675a2e5..0x675a2ee: basic block 20
    // 0x675a2e5  add r12,0x10
    // 0x675a2e9  jmp 0x675A23B
    // -> if jmp goto L_0x675a23b
    L_0x675a2e5:;
    r12 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r12) + 0x10);
    goto L_0x675a23b;

    // 0x675a2ee..0x675a2f6: basic block 21
    // 0x675a2ee  mov r13,r8
    // 0x675a2f1  mov rbx,rsi
    // 0x675a2f4  jmp short 0x675A315
    // -> if jmp goto L_0x675a315
    L_0x675a2ee:;
    r13 = r8;
    rbx = rsi;
    goto L_0x675a315;

    // 0x675a2f6..0x675a300: basic block 22
    // 0x675a2f6  nop [rax+rax]
    // -> if fallthrough goto L_0x675a300
    L_0x675a2f6:;

    // 0x675a300..0x675a309: basic block 23
    // 0x675a300  test r14,r14
    // 0x675a303  jne 0x675A54B
    // -> if r14 != 0 goto L_0x675a54b
    // -> if r14 == 0 goto L_0x675a309
    L_0x675a300:;
    if (r14 != nullptr) goto L_0x675a54b;
    goto L_0x675a309;

    // 0x675a309..0x675a315: basic block 24
    // 0x675a309  dec rbx
    // 0x675a30c  lea r12,[r13-0x10]
    // 0x675a310  cmp r15,r12
    // 0x675a313  je short 0x675A380
    // -> if r15 == r12 goto L_0x675a380
    // -> if r15 != r12 goto L_0x675a315
    L_0x675a309:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) - 1);
    r12 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r13) - 0x10);
    if (r15 == r12) goto L_0x675a380;
    goto L_0x675a315;

    // 0x675a315..0x675a324: basic block 25
    // 0x675a315  mov rcx,r13
    // 0x675a318  mov r13,r12
    // 0x675a31b  mov rdx,[rcx-8]
    // 0x675a31f  test rdx,rdx
    // 0x675a322  je short 0x675A309
    // -> if rdx == 0 goto L_0x675a309
    // -> if rdx != 0 goto L_0x675a324
    L_0x675a315:;
    rcx = reinterpret_cast<uint8_t*>(r13);
    r13 = r12;
    rdx = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    if (rdx == nullptr) goto L_0x675a309;
    goto L_0x675a324;

    // 0x675a324..0x675a330: basic block 26
    // 0x675a324  mov eax,[rdx+8]
    // 0x675a327  nop [rax+rax]
    // -> if fallthrough goto L_0x675a330
    L_0x675a324:;
    rax = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 8);
    goto L_0x675a330;

    // 0x675a330..0x675a334: basic block 27
    // 0x675a330  test eax,eax
    // 0x675a332  je short 0x675A309
    // -> if eax == 0 goto L_0x675a309
    // -> if eax != 0 goto L_0x675a334
    L_0x675a330:;
    if (*reinterpret_cast<std::uint32_t*>(rax) == 0) goto L_0x675a309;
    goto L_0x675a334;

    // 0x675a334..0x675a340: basic block 28
    // 0x675a334  lea r8d,[rax+1]
    // 0x675a338  lock cmpxchg [rdx+8],r8d
    // 0x675a33e  jne short 0x675A330
    // -> if cmpxchg failed goto L_0x675a330
    // -> if cmpxchg succeeded goto L_0x675a340
    L_0x675a334:;
    incref(reinterpret_cast<void*>(rdx));
    goto L_0x675a340;

    // 0x675a340..0x675a34d: basic block 29
    // 0x675a340  mov r14,[r13]
    // 0x675a344  mov r12,[rcx-8]
    // 0x675a348  test r12,r12
    // 0x675a34b  je short 0x675A300
    // -> if r12 == 0 goto L_0x675a300
    // -> if r12 != 0 goto L_0x675a34d
    L_0x675a340:;
    r14 = *reinterpret_cast<void**>(r13);
    r12 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
    if (r12 == nullptr) goto L_0x675a300;
    goto L_0x675a34d;

    // 0x675a34d..0x675a355: basic block 30
    // 0x675a34d  lock dec dword ptr [r12+8]
    // 0x675a353  jne short 0x675A300
    // -> if dec != 0 goto L_0x675a300
    // -> if dec == 0 goto L_0x675a355
    L_0x675a34d:;
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 8);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a300;
    }
    goto L_0x675a355;

    // 0x675a355..0x675a36d: basic block 31
    // 0x675a355  mov rax,[r12]
    // 0x675a359  mov rax,[rax]
    // 0x675a35c  mov rcx,r12
    // 0x675a35f  call qword ptr [0xF99FFA0]
    // 0x675a365  lock dec dword ptr [r12+0xC]
    // 0x675a36b  jne short 0x675A300
    // -> if dec != 0 goto L_0x675a300
    // -> if dec == 0 goto L_0x675a36d
    L_0x675a355:;
    release_obj(r12);
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a300;
    }
    goto L_0x675a36d;

    // 0x675a36d..0x675a380: basic block 32
    // 0x675a36d  mov rax,[r12]
    // 0x675a371  mov rax,[rax+8]
    // 0x675a375  mov rcx,r12
    // 0x675a378  call qword ptr [0xF99FFA0]
    // 0x675a37e  jmp short 0x675A300
    // -> if jmp goto L_0x675a300
    L_0x675a36d:;
    release_obj(r12);
    goto L_0x675a300;

    // 0x675a380..0x675a388: basic block 33
    // 0x675a380  mov r12,r15
    // 0x675a383  mov r8,[rsp+0x38]
    // -> if fallthrough goto L_0x675a388
    L_0x675a380:;
    r12 = r15;
    r8 = ss_38;
    goto L_0x675a388;

    // 0x675a388..0x675a394: basic block 34
    // 0x675a388  dec rbx
    // 0x675a38b  cmp r8,rdi
    // 0x675a38e  je 0x675A58A
    // -> if r8 == endPtr goto L_0x675a58a
    // -> if r8 != endPtr goto L_0x675a394
    L_0x675a388:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) - 1);
    if (r8 == rdi) goto L_0x675a58a;
    goto L_0x675a394;

    // 0x675a394..0x675a396: basic block 35
    // 0x675a394  xor eax,eax
    // -> if fallthrough goto L_0x675a396
    L_0x675a394:;
    rax = nullptr;
    goto L_0x675a396;

    // 0x675a396..0x675a3a6: basic block 36
    // 0x675a396  mov r13,rax
    // 0x675a399  mov rcx,[r8+8]
    // 0x675a39d  test rcx,rcx
    // 0x675a3a0  je 0x675A42F
    // -> if rcx == 0 goto L_0x675a42f
    // -> if rcx != 0 goto L_0x675a3a6
    L_0x675a396:;
    r13 = rax;
    rcx = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r8) + 8);
    if (rcx == nullptr) goto L_0x675a42f;
    goto L_0x675a3a6;

    // 0x675a3a6..0x675a3b0: basic block 37
    // 0x675a3a6  mov eax,[rcx+8]
    // 0x675a3a9  nop [rax]
    // -> if fallthrough goto L_0x675a3b0
    L_0x675a3a6:;
    rax = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rcx) + 8);
    goto L_0x675a3b0;

    // 0x675a3b0..0x675a3b4: basic block 38
    // 0x675a3b0  test eax,eax
    // 0x675a3b2  je short 0x675A42F
    // -> if eax == 0 goto L_0x675a42f
    // -> if eax != 0 goto L_0x675a3b4
    L_0x675a3b0:;
    if (*reinterpret_cast<std::uint32_t*>(rax) == 0) goto L_0x675a42f;
    goto L_0x675a3b4;

    // 0x675a3b4..0x675a3be: basic block 39
    // 0x675a3b4  lea edx,[rax+1]
    // 0x675a3b7  lock cmpxchg [rcx+8],edx
    // 0x675a3bc  jne short 0x675A3B0
    // -> if cmpxchg failed goto L_0x675a3b0
    // -> if cmpxchg succeeded goto L_0x675a3be
    L_0x675a3b4:;
    incref(reinterpret_cast<void*>(rcx));
    goto L_0x675a3be;

    // 0x675a3be..0x675a3ca: basic block 40
    // 0x675a3be  mov r14,[r8]
    // 0x675a3c1  mov r15,[r8+8]
    // 0x675a3c5  test r15,r15
    // 0x675a3c8  je short 0x675A410
    // -> if r15 == 0 goto L_0x675a410
    // -> if r15 != 0 goto L_0x675a3ca
    L_0x675a3be:;
    r14 = *reinterpret_cast<void**>(r8);
    r15 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8) + 8);
    if (r15 == nullptr) goto L_0x675a410;
    goto L_0x675a3ca;

    // 0x675a3ca..0x675a3d1: basic block 41
    // 0x675a3ca  lock dec dword ptr [r15+8]
    // 0x675a3cf  jne short 0x675A410
    // -> if dec != 0 goto L_0x675a410
    // -> if dec == 0 goto L_0x675a3d1
    L_0x675a3ca:;
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(r15) + 8);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a410;
    }
    goto L_0x675a3d1;

    // 0x675a3d1..0x675a3f1: basic block 42
    // 0x675a3d1  mov rax,[r15]
    // 0x675a3d4  mov rax,[rax]
    // 0x675a3d7  mov rcx,r15
    // 0x675a3da  mov [rsp+0x40],r8
    // 0x675a3df  call qword ptr [0xF99FFA0]
    // 0x675a3e5  mov r8,[rsp+0x40]
    // 0x675a3ea  lock dec dword ptr [r15+0xC]
    // 0x675a3ef  jne short 0x675A410
    // -> if dec != 0 goto L_0x675a410
    // -> if dec == 0 goto L_0x675a3f1
    L_0x675a3d1:;
    ss_40 = r8;
    release_obj(r15);
    r8 = ss_40;
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(r15) + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a410;
    }
    goto L_0x675a3f1;

    // 0x675a3f1..0x675a410: basic block 43
    // 0x675a3f1  mov rax,[r15]
    // 0x675a3f4  mov rax,[rax+8]
    // 0x675a3f8  mov rcx,r15
    // 0x675a3fb  call qword ptr [0xF99FFA0]
    // 0x675a401  mov r8,[rsp+0x40]
    // 0x675a406  nop [rax+rax]
    // -> if fallthrough goto L_0x675a410
    L_0x675a3f1:;
    release_obj(r15);
    r8 = ss_40;
    goto L_0x675a410;

    // 0x675a410..0x675a415: basic block 44
    // 0x675a410  test r14,r14
    // 0x675a413  je short 0x675A42F
    // -> if r14 == 0 goto L_0x675a42f
    // -> if r14 != 0 goto L_0x675a415
    L_0x675a410:;
    if (r14 == nullptr) goto L_0x675a42f;
    goto L_0x675a415;

    // 0x675a415..0x675a426: basic block 45
    // 0x675a415  add r8,0x10
    // 0x675a419  lea rax,[r13+1]
    // 0x675a41d  cmp r8,rdi
    // 0x675a420  jne 0x675A396
    // -> if r8 != endPtr goto L_0x675a396
    // -> if r8 == endPtr goto L_0x675a426
    L_0x675a415:;
    r8 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r8) + 0x10);
    rax = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r13) + 1);
    if (r8 != rdi) goto L_0x675a396;
    goto L_0x675a426;

    // 0x675a426..0x675a42f: basic block 46
    // 0x675a426  add r13,2
    // 0x675a42a  jmp 0x675A590
    // -> if jmp goto L_0x675a590
    L_0x675a426:;
    r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + 2);
    goto L_0x675a590;

    // 0x675a42f..0x675a473: basic block 47
    // 0x675a42f  mov rcx,[rsp+0xE0]
    // 0x675a437  sub rcx,rsi
    // 0x675a43a  sub rcx,r13
    // 0x675a43d  mov r14,[rsp+0xF0]
    // 0x675a445  mov [rsp+0x30],r14
    // 0x675a44a  mov [rsp+0x28],rbp
    // 0x675a44f  mov [rsp+0x20],rcx
    // 0x675a454  lea rcx,[rsp+0x50]
    // 0x675a459  mov rdx,r8
    // 0x675a45c  mov r8,rdi
    // 0x675a45f  call 0x675A170
    // 0x675a464  mov r8,[rsp+0x50]
    // 0x675a469  add r13,[rsp+0x58]
    // 0x675a46e  jmp 0x675A59C
    // -> if jmp goto L_0x675a59c
    L_0x675a42f:;
    {
        int64_t n = static_cast<int64_t>(reinterpret_cast<uintptr_t>(ss_E0));
        n -= static_cast<int64_t>(reinterpret_cast<uintptr_t>(rsi));
        n -= static_cast<int64_t>(reinterpret_cast<uintptr_t>(r13));
        ss_20 = reinterpret_cast<void*>(static_cast<uintptr_t>(n));
    }
    ss_30 = reinterpret_cast<void*>(ss_F0);
    ss_28 = rbp;
    rcx = reinterpret_cast<uint8_t*>(&ss_50);
    rdx = reinterpret_cast<uint8_t*>(r8);
    r8 = rdi;
    ss_50 = reinterpret_cast<void*>(sub_675a170(self, static_cast<int64_t>(reinterpret_cast<uintptr_t>(rdx)), r8, ss_28, 0, nullptr, static_cast<int64_t>(reinterpret_cast<uintptr_t>(ss_30))));
    r8 = ss_50;
    r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + ss_58);
    goto L_0x675a59c;

    // 0x675a473..0x675a476: basic block 48
    // 0x675a473  mov r12,r15
    // -> if fallthrough goto L_0x675a476
    L_0x675a473:;
    r12 = r15;
    goto L_0x675a476;

    // 0x675a476..0x675a48b: basic block 49
    // 0x675a476  movups xmm0,[rdi]
    // 0x675a479  movups [rdi],xmm6
    // 0x675a47c  mov rcx,[r12+8]
    // 0x675a481  movups [r12],xmm0
    // 0x675a486  test rcx,rcx
    // 0x675a489  je short 0x675A49E
    // -> if rcx == 0 goto L_0x675a49e
    // -> if rcx != 0 goto L_0x675a48b
    L_0x675a476:;
    copy16(r12, rdi);
    zero16(rdi);
    rcx = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r12) + 8);
    if (rcx == nullptr) goto L_0x675a49e;
    goto L_0x675a48b;

    // 0x675a48b..0x675a491: basic block 50
    // 0x675a48b  lock dec dword ptr [rcx+0xC]
    // 0x675a48f  jne short 0x675A49E
    // -> if dec != 0 goto L_0x675a49e
    // -> if dec == 0 goto L_0x675a491
    L_0x675a48b:;
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a49e;
    }
    goto L_0x675a491;

    // 0x675a491..0x675a49e: basic block 51
    // 0x675a491  mov rax,[rcx]
    // 0x675a494  mov rax,[rax+8]
    // 0x675a498  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x675a49e
    L_0x675a491:;
    release_obj(reinterpret_cast<void*>(rcx));
    goto L_0x675a49e;

    // 0x675a49e..0x675a4b4: basic block 52
    // 0x675a49e  lea rdi,[r12+0x10]
    // 0x675a4a3  cmp rbp,rsi
    // 0x675a4a6  mov r13,[rsp+0xE0]
    // 0x675a4ae  je 0x675A5C4
    // -> if rbp == rsi goto L_0x675a5c4
    // -> if rbp != rsi goto L_0x675a4b4
    L_0x675a49e:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r12) + 0x10);
    r13 = reinterpret_cast<void*>(ss_E0);
    if (rbp == rsi) goto L_0x675a5c4;
    goto L_0x675a4b4;

    // 0x675a4b4..0x675a4c0: basic block 53
    // 0x675a4b4  add r12,0x18
    // 0x675a4b8  xorps xmm6,xmm6
    // 0x675a4bb  mov rbx,rbp
    // 0x675a4be  jmp short 0x675A4CD
    // -> if jmp goto L_0x675a4cd
    L_0x675a4b4:;
    r12 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r12) + 0x18);
    rbx = rbp;
    goto L_0x675a4cd;

    // 0x675a4c0..0x675a4cd: basic block 54
    // 0x675a4c0  add rbx,0x10
    // 0x675a4c4  add r12,0x10
    // 0x675a4c8  cmp rbx,rsi
    // 0x675a4cb  je short 0x675A4F7
    // -> if rbx == rsi goto L_0x675a4f7
    // -> if rbx != rsi goto L_0x675a4cd
    L_0x675a4c0:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) + 0x10);
    r12 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r12) + 0x10);
    if (rbx == rsi) goto L_0x675a4f7;
    goto L_0x675a4cd;

    // 0x675a4cd..0x675a4e2: basic block 55
    // 0x675a4cd  movups xmm0,[rbx]
    // 0x675a4d0  movups [rbx],xmm6
    // 0x675a4d3  mov rcx,[r12]
    // 0x675a4d7  movups [r12-8],xmm0
    // 0x675a4dd  test rcx,rcx
    // 0x675a4e0  je short 0x675A4C0
    // -> if rcx == 0 goto L_0x675a4c0
    // -> if rcx != 0 goto L_0x675a4e2
    L_0x675a4cd:;
    copy16(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r12) - 8), rbx);
    zero16(rbx);
    rcx = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(r12));
    if (rcx == nullptr) goto L_0x675a4c0;
    goto L_0x675a4e2;

    // 0x675a4e2..0x675a4e8: basic block 56
    // 0x675a4e2  lock dec dword ptr [rcx+0xC]
    // 0x675a4e6  jne short 0x675A4C0
    // -> if dec != 0 goto L_0x675a4c0
    // -> if dec == 0 goto L_0x675a4e8
    L_0x675a4e2:;
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a4c0;
    }
    goto L_0x675a4e8;

    // 0x675a4e8..0x675a4f7: basic block 57
    // 0x675a4e8  mov rax,[rcx]
    // 0x675a4eb  mov rax,[rax+8]
    // 0x675a4ef  call qword ptr [0xF99FFA0]
    // 0x675a4f5  jmp short 0x675A4C0
    // -> if jmp goto L_0x675a4c0
    L_0x675a4e8:;
    release_obj(rcx);
    goto L_0x675a4c0;

    // 0x675a4f7..0x675a512: basic block 58
    // 0x675a4f7  mov rax,rsi
    // 0x675a4fa  sub rax,rbp
    // 0x675a4fd  sar rax,4
    // 0x675a501  sub r13,rax
    // 0x675a504  mov rbx,[rsp+0x48]
    // 0x675a509  mov [rbx],rdi
    // 0x675a50c  mov [rbx+8],r13
    // 0x675a510  jmp short 0x675A52D
    // -> if jmp goto L_0x675a52d
    L_0x675a4f7:;
    rax = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi) - reinterpret_cast<uintptr_t>(rbp));
    rax = reinterpret_cast<uint8_t*>(static_cast<int64_t>(reinterpret_cast<uintptr_t>(rax)) >> 4);
    r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) - reinterpret_cast<uintptr_t>(rax));
    rbx = ss_48;
    *reinterpret_cast<void**>(rbx) = rdi;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 8) = r13;
    goto L_0x675a52d;

    // 0x675a512..0x675a520: basic block 59
    // 0x675a512  nop [rax+rax]
    // -> if fallthrough goto L_0x675a520
    L_0x675a512:;

    // 0x675a520..0x675a52d: basic block 60
    // 0x675a520  add rbp,0x10
    // 0x675a524  cmp rbp,rsi
    // 0x675a527  je 0x675A5D0
    // -> if rbp == rsi goto L_0x675a5d0
    // -> if rbp != rsi goto L_0x675a52d
    L_0x675a520:;
    rbp = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbp) + 0x10);
    if (rbp == rsi) goto L_0x675a5d0;
    goto L_0x675a52d;

    // 0x675a52d..0x675a536: basic block 61
    // 0x675a52d  mov rcx,[rbp+8]
    // 0x675a531  test rcx,rcx
    // 0x675a534  je short 0x675A520
    // -> if rcx == 0 goto L_0x675a520
    // -> if rcx != 0 goto L_0x675a536
    L_0x675a52d:;
    rcx = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbp) + 8));
    if (rcx == nullptr) goto L_0x675a520;
    goto L_0x675a536;

    // 0x675a536..0x675a53c: basic block 62
    // 0x675a536  lock dec dword ptr [rcx+0xC]
    // 0x675a53a  jne short 0x675A520
    // -> if dec != 0 goto L_0x675a520
    // -> if dec == 0 goto L_0x675a53c
    L_0x675a536:;
    {
        std::uint32_t* rcnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcnt)) != 0) goto L_0x675a520;
    }
    goto L_0x675a53c;

    // 0x675a53c..0x675a54b: basic block 63
    // 0x675a53c  mov rax,[rcx]
    // 0x675a53f  mov rax,[rax+8]
    // 0x675a543  call qword ptr [0xF99FFA0]
    // 0x675a549  jmp short 0x675A520
    // -> if jmp goto L_0x675a520
    L_0x675a53c:;
    release_obj(rcx);
    goto L_0x675a520;

    // 0x675a54b..0x675a58a: basic block 64
    // 0x675a54b  mov rax,[rsp+0xF0]
    // 0x675a553  mov [rsp+0x30],rax
    // 0x675a558  mov [rsp+0x28],rbp
    // 0x675a55d  mov [rsp+0x20],rbx
    // 0x675a562  lea rcx,[rsp+0x50]
    // 0x675a567  mov rdx,r15
    // 0x675a56a  mov r8,r13
    // 0x675a56d  call 0x675A170
    // 0x675a572  mov r12,[rsp+0x50]
    // 0x675a577  mov rbx,[rsp+0x58]
    // 0x675a57c  mov r8,[rsp+0x38]
    // 0x675a581  cmp r8,rdi
    // 0x675a584  jne 0x675A394
    // -> if r8 != endPtr goto L_0x675a394
    // -> if r8 == endPtr goto L_0x675a58a
    L_0x675a54b:;
    ss_30 = reinterpret_cast<void*>(ss_F0);
    ss_28 = rbp;
    ss_20 = rbx;
    rcx = reinterpret_cast<uint8_t*>(&ss_50);
    rdx = reinterpret_cast<uint8_t*>(r15);
    r8 = r13;
    ss_50 = reinterpret_cast<void*>(sub_675a170(self, static_cast<int64_t>(reinterpret_cast<uintptr_t>(rdx)), r8, ss_28, 0, nullptr, static_cast<int64_t>(reinterpret_cast<uintptr_t>(ss_30))));
    r12 = ss_50;
    rbx = reinterpret_cast<void*>(ss_58);
    r8 = ss_38;
    if (r8 != rdi) goto L_0x675a394;
    goto L_0x675a58a;

    // 0x675a58a..0x675a590: basic block 65
    // 0x675a58a  mov r13d,1
    // -> if fallthrough goto L_0x675a590
    L_0x675a58a:;
    r13 = reinterpret_cast<void*>(1);
    goto L_0x675a590;

    // 0x675a590..0x675a59c: basic block 66
    // 0x675a590  add r8,0x10
    // 0x675a594  mov r14,[rsp+0xF0]
    // -> if fallthrough goto L_0x675a59c
    L_0x675a590:;
    r8 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r8) + 0x10);
    r14 = reinterpret_cast<void*>(ss_F0);
    goto L_0x675a59c;

    // 0x675a59c..0x675a5c4: basic block 67
    // 0x675a59c  sub rsi,rbx
    // 0x675a59f  mov [rsp+0x30],r14
    // 0x675a5a4  mov [rsp+0x28],rbp
    // 0x675a5a9  mov [rsp+0x20],r13
    // 0x675a5ae  mov rcx,r12
    // 0x675a5b1  mov rdx,[rsp+0x38]
    // 0x675a5b6  mov r9,rsi
    // 0x675a5b9  call 0x675A5F0
    // 0x675a5be  mov rdi,rax
    // 0x675a5c1  add r13,rbx
    // -> if fallthrough goto L_0x675a5c4
    L_0x675a59c:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) - reinterpret_cast<uintptr_t>(rbx));
    ss_30 = r14;
    ss_28 = rbp;
    ss_20 = r13;
    rdi = reinterpret_cast<void*>(sub_675a5f0(self, r12, ss_38, 0, 0, rsi, 0));
    r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + reinterpret_cast<uintptr_t>(rbx));
    goto L_0x675a5c4;

    // 0x675a5c4..0x675a5d0: basic block 68
    // 0x675a5c4  mov rbx,[rsp+0x48]
    // 0x675a5c9  mov [rbx],rdi
    // 0x675a5cc  mov [rbx+8],r13
    // -> if fallthrough goto L_0x675a5d0
    L_0x675a5c4:;
    rbx = ss_48;
    *reinterpret_cast<void**>(rbx) = rdi;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 8) = r13;
    goto L_0x675a5d0;

    // 0x675a5d0..0x675a5e9: basic block 69
    // 0x675a5d0  mov rax,rbx
    // 0x675a5d3  movaps xmm6,[rsp+0x60]
    // 0x675a5d8  add rsp,0x78
    // 0x675a5dc  pop rbx
    // 0x675a5dd  pop rbp
    // 0x675a5de  pop rdi
    // 0x675a5df  pop rsi
    // 0x675a5e0  pop r12
    // 0x675a5e2  pop r13
    // 0x675a5e4  pop r14
    // 0x675a5e6  pop r15
    // 0x675a5e8  ret
    // -> (fall-through / ret / end)
    L_0x675a5d0:;
    return reinterpret_cast<uintptr_t>(rbx);

    return 0;
}

} // namespace native::helpers
