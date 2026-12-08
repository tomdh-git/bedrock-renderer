// LIFT 0x67681d0 size 0x547 1.26.62.01 sub_67681d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67681d0.h"


namespace native::helpers {

// Layout assertions for liftcheck: every struct field read or written by the
// function is asserted here by offsetof, mirroring sub_67681d0.h.
static_assert(offsetof(sub_67681d0_rcx, f0) == 0x0, "sub_0x67681d0 rcx+0x0 field");
static_assert(sizeof(sub_67681d0_rcx) >= 0x10, "sub_0x67681d0 rcx sizeof lower bound");

static_assert(offsetof(sub_67681d0_rdx, f0) == 0x0, "sub_0x67681d0 rdx+0x0 field");
static_assert(sizeof(sub_67681d0_rdx) >= 0x10, "sub_0x67681d0 rdx sizeof lower bound");

static_assert(offsetof(sub_67681d0_r8, f0) == 0x0, "sub_0x67681d0 r8+0x0 field");
static_assert(sizeof(sub_67681d0_r8) >= 0x8, "sub_0x67681d0 r8 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r9, f0) == 0x0, "sub_0x67681d0 r9+0x0 field");
static_assert(sizeof(sub_67681d0_r9) >= 0x10, "sub_0x67681d0 r9 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r12, f0) == 0x0, "sub_0x67681d0 r12+0x0 field");
static_assert(offsetof(sub_67681d0_r12, f10) == 0x10, "sub_0x67681d0 r12+0x10 field");
static_assert(sizeof(sub_67681d0_r12) >= 0x20, "sub_0x67681d0 r12 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r13, f0) == 0x0, "sub_0x67681d0 r13+0x0 field");
static_assert(offsetof(sub_67681d0_r13, f10) == 0x10, "sub_0x67681d0 r13+0x10 field");
static_assert(sizeof(sub_67681d0_r13) >= 0x20, "sub_0x67681d0 r13 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r14, f0) == 0x0, "sub_0x67681d0 r14+0x0 field");
static_assert(offsetof(sub_67681d0_r14, f10) == 0x10, "sub_0x67681d0 r14+0x10 field");
static_assert(sizeof(sub_67681d0_r14) >= 0x20, "sub_0x67681d0 r14 sizeof lower bound");

static_assert(offsetof(sub_67681d0_r15, f0) == 0x0, "sub_0x67681d0 r15+0x0 field");
static_assert(offsetof(sub_67681d0_r15, f10) == 0x10, "sub_0x67681d0 r15+0x10 field");
static_assert(sizeof(sub_67681d0_r15) >= 0x20, "sub_0x67681d0 r15 sizeof lower bound");

static_assert(offsetof(sub_67681d0_rax, f0) == 0x0, "sub_0x67681d0 rax+0x0 field");
static_assert(sizeof(sub_67681d0_rax) >= 0x10, "sub_0x67681d0 rax sizeof lower bound");

static_assert(offsetof(sub_67681d0_rbx, f0) == 0x0, "sub_0x67681d0 rbx+0x0 field");
static_assert(offsetof(sub_67681d0_rbx, f10) == 0x10, "sub_0x67681d0 rbx+0x10 field");
static_assert(sizeof(sub_67681d0_rbx) >= 0x20, "sub_0x67681d0 rbx sizeof lower bound");

static_assert(offsetof(sub_67681d0_rsp, f20) == 0x20, "sub_0x67681d0 rsp+0x20 field");
static_assert(offsetof(sub_67681d0_rsp, f28) == 0x28, "sub_0x67681d0 rsp+0x28 field");
static_assert(offsetof(sub_67681d0_rsp, f30) == 0x30, "sub_0x67681d0 rsp+0x30 field");
static_assert(offsetof(sub_67681d0_rsp, f40) == 0x40, "sub_0x67681d0 rsp+0x40 field");
static_assert(offsetof(sub_67681d0_rsp, f50) == 0x50, "sub_0x67681d0 rsp+0x50 field");
static_assert(offsetof(sub_67681d0_rsp, f60) == 0x60, "sub_0x67681d0 rsp+0x60 field");
static_assert(offsetof(sub_67681d0_rsp, fe0) == 0xe0, "sub_0x67681d0 rsp+0xe0 field");
static_assert(offsetof(sub_67681d0_rsp, fe8) == 0xe8, "sub_0x67681d0 rsp+0xe8 field");
static_assert(offsetof(sub_67681d0_rsp, ff0) == 0xf0, "sub_0x67681d0 rsp+0xf0 field");
static_assert(offsetof(sub_67681d0_rsp, ff8) == 0xf8, "sub_0x67681d0 rsp+0xf8 field");
static_assert(sizeof(sub_67681d0_rsp) >= 0x100, "sub_0x67681d0 rsp sizeof lower bound");

static_assert(offsetof(RefObj, vfptr) == 0x00, "sub_0x67681d0 RefObj+0x00 field");
static_assert(offsetof(RefObj, refcount) == 0x0C, "sub_0x67681d0 RefObj+0x0C field");
static_assert(sizeof(RefObj) >= 0x10, "sub_0x67681d0 RefObj sizeof lower bound");

LIFT_FN(sub_67681d0, "sub_67681d0", 0x67681d0, sub_67681d0, nullptr);

// Verbatim call instructions from the disassembly of [0x67681d0, 0x6768717) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++. All twelve are
// `call qword ptr [0xF99FFA0]` -> sub_eea6040 (vendor boundary thunk, jmp rax).
#if 0
0x67682eb  call qword ptr [0xF99FFA0]
0x6768315  call qword ptr [0xF99FFA0]
0x676840c  call qword ptr [0xF99FFA0]
0x6768466  call qword ptr [0xF99FFA0]
0x6768493  call qword ptr [0xF99FFA0]
0x6768503  call qword ptr [0xF99FFA0]
0x676852d  call qword ptr [0xF99FFA0]
0x67685a3  call qword ptr [0xF99FFA0]
0x67685cd  call qword ptr [0xF99FFA0]
0x676866e  call qword ptr [0xF99FFA0]
0x67686cc  call qword ptr [0xF99FFA0]
0x6768703  call qword ptr [0xF99FFA0]
#endif

// 16-byte value (mirrors movups/movaps 16-byte loads/stores).
struct U128 {
    uint64_t lo;
    uint64_t hi;
};

static inline uint64_t load64(const void* addr) {
    return *reinterpret_cast<const uint64_t*>(addr);
}
static inline void store64(void* addr, uint64_t val) {
    *reinterpret_cast<uint64_t*>(addr) = val;
}
static inline U128 load16(const void* addr) {
    U128 v;
    v.lo = *reinterpret_cast<const uint64_t*>(addr);
    v.hi = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(addr) + 8);
    return v;
}
static inline void store16(void* addr, uint64_t lo, uint64_t hi) {
    *reinterpret_cast<uint64_t*>(addr) = lo;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(addr) + 8) = hi;
}

// Release one refcounted object: lock-dec refcount at obj+0xC; if it reaches 0,
// call vfptr[1](obj) via the sub_eea6040 thunk (jmp rax).
static void release_refobj(RefObj* obj) {
    if (obj != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) == 0) {
            void** vfptr = obj->vfptr;
            void* fn = vfptr[1];
            reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
        }
    }
}

void* sub_67681d0(void* self, void* a1, void* a2, void* a3,
                  void* a4, void* a5, void* a6, void* a7) {
    // Stack-local temporaries mirroring [rsp+0x20]/[rsp+0x28] (saved *a1),
    // [rsp+0x30] (swap temp), [rsp+0x40] (saved *a3).
    U128 saved_a1 = {0, 0};   // [rsp+0x20..0x2F]
    U128 saved_a3 = {0, 0};   // [rsp+0x40..0x4F]
    U128 tmp30 = {0, 0};      // [rsp+0x30..0x3F]

    // Registers (uintptr_t values; cast to void* when dereferencing).
    uintptr_t rsi = reinterpret_cast<uintptr_t>(self);   // self (output, returned)
    uintptr_t rdi = reinterpret_cast<uintptr_t>(a1);     // a1 (may later hold &saved_a1 or &saved_a3)
    uintptr_t rcx = reinterpret_cast<uintptr_t>(self);   // reloaded from home slot = self
    uintptr_t rax = reinterpret_cast<uintptr_t>(a1);     // reloaded from home slot = a1
    uintptr_t rdx = reinterpret_cast<uintptr_t>(a3);     // reloaded from home slot = a3
    uintptr_t rbx = reinterpret_cast<uintptr_t>(a2);     // reloaded from home slot = a2
    uintptr_t r8v = reinterpret_cast<uintptr_t>(a2);
    uintptr_t r9v = reinterpret_cast<uintptr_t>(a3);
    uintptr_t rbp = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    U128 xmm6 = {0, 0}, xmm7 = {0, 0}, xmm0 = {0, 0};

// ---------------------------------------------------------------------------
// Block 0: 0x67681d0..0x67681fe
// ---------------------------------------------------------------------------
L_0x67681d0:;
    // mov rsi,rcx            -> rsi = self   (already set above)
    // mov rcx,[rsp+0xE0]     -> rcx = a4     (home-slot copy = stack-passed arg 4)
    rcx = reinterpret_cast<uintptr_t>(a4);
    // test rcx,rcx; je 0x6768320
    if (rcx == 0)
        goto L_0x6768320;
    goto L_0x67681fe;

// ---------------------------------------------------------------------------
// Block 1: 0x67681fe..0x6768212
// ---------------------------------------------------------------------------
L_0x67681fe:;
    // mov rdi,rdx            -> rdi = a1   (register arg)
    rdi = reinterpret_cast<uintptr_t>(a1);
    // mov rax,[rsp+0xE8]     -> rax = a5     (home-slot copy = stack-passed arg 5)
    rax = reinterpret_cast<uintptr_t>(a5);
    // test rax,rax; je 0x67685ef
    if (rax == 0)
        goto L_0x67685ef;
    goto L_0x6768212;

// ---------------------------------------------------------------------------
// Block 2: 0x6768212..0x6768238
// ---------------------------------------------------------------------------
L_0x6768212:;
    // mov rdx,[rsp+0xF8]     -> rdx = a7     (home-slot copy = stack-passed arg 7)
    rdx = reinterpret_cast<uintptr_t>(a7);
    // mov rbx,[rsp+0xF0]     -> rbx = a6     (home-slot copy = stack-passed arg 6)
    rbx = reinterpret_cast<uintptr_t>(a6);
    // cmp rcx,rax; setg r10b; cmp rcx,rdx; setg cl; or cl,r10b
    // je 0x6768329 if !(rcx > rax || rcx > rdx)
    if (!(rcx > rax || rcx > rdx))
        goto L_0x6768329;
    goto L_0x6768238;

// ---------------------------------------------------------------------------
// Block 3: 0x6768238..0x6768241
// ---------------------------------------------------------------------------
L_0x6768238:;
    // cmp rax,rdx; jle 0x676836b
    if (rax <= rdx)
        goto L_0x676836b;
    goto L_0x6768241;

// ---------------------------------------------------------------------------
// Block 4: 0x6768241..0x6768263
// ---------------------------------------------------------------------------
L_0x6768241:;
    // movups xmm0,[r9]       -> saved_a3 = *a3
    saved_a3 = load16(reinterpret_cast<void*>(r9v));
    // movaps [rsp+0x40],xmm0 -> saved (already in saved_a3)
    // mov rbx,[r8]           -> rbx = *a2  (low 8 bytes; overwrites the a2 pointer)
    rbx = load64(reinterpret_cast<void*>(r8v));
    // movups xmm0,[rdi]      -> saved_a1 = *a1
    saved_a1 = load16(reinterpret_cast<void*>(rdi));
    // movaps [rsp+0x20],xmm0 -> saved (already in saved_a1)
    // mov r14,[rsp+0x20]     -> r14 = saved_a1.lo
    r14 = saved_a1.lo;
    // cmp r14,rbx; je 0x67685ea
    if (r14 == rbx)
        goto L_0x67685ea;
    goto L_0x6768263;

// ---------------------------------------------------------------------------
// Block 5: 0x6768263..0x6768276
// ---------------------------------------------------------------------------
L_0x6768263:;
    // mov r15,[rsp+0x40]     -> r15 = saved_a3.lo
    r15 = saved_a3.lo;
    // lea rdi,[rsp+0x20]     -> rdi = &saved_a1
    rdi = reinterpret_cast<uintptr_t>(&saved_a1);
    // cmp rbx,r15; je 0x67685ef
    if (rbx == r15)
        goto L_0x67685ef;
    goto L_0x6768276;

// ---------------------------------------------------------------------------
// Block 6: 0x6768276..0x6768287
// ---------------------------------------------------------------------------
L_0x6768276:;
    // mov r12,[rsp+0x28]     -> r12 = saved_a1.hi  (*(a1+8), the refobj pointer)
    r12 = saved_a1.hi;
    // lea r13,[rbx-0x20]     -> r13 = rbx - 0x20
    r13 = rbx - 0x20;
    // xorps xmm6,xmm6        -> xmm6 = 0
    xmm6 = {0, 0};
    // mov rbp,r14            -> rbp = r14
    rbp = r14;
    // jmp short 0x67682ad
    goto L_0x67682ad;

// ---------------------------------------------------------------------------
// Block 7: 0x6768287..0x6768290 (alignment nop)
// ---------------------------------------------------------------------------
L_0x6768287:;
    goto L_0x6768290;

// ---------------------------------------------------------------------------
// Block 8: 0x6768290..0x67682ad
// ---------------------------------------------------------------------------
L_0x6768290:;
    // lea rax,[r13+0x10]     -> rax = r13 + 0x10
    // movaps xmm0,[rsp+0x30] -> xmm0 = tmp30
    xmm0 = tmp30;
    // movups [rax],xmm0      -> [r13+0x10] = tmp30  (old [rbp+0x10])
    store16(reinterpret_cast<void*>(r13 + 0x10), tmp30.lo, tmp30.hi);
    // add rbp,0x20           -> rbp += 0x20
    rbp += 0x20;
    // cmp r13,rbp
    // lea r13,[r13-0x20]     -> r13 -= 0x20
    r13 -= 0x20;
    // je 0x676849b if r13 == rbp
    if (r13 == rbp)
        goto L_0x676849b;
    goto L_0x67682ad;

// ---------------------------------------------------------------------------
// Block 9: 0x67682ad..0x67682b6
// ---------------------------------------------------------------------------
L_0x67682ad:;
    // cmp r13,rbp; je 0x676849b
    if (r13 == rbp)
        goto L_0x676849b;
    goto L_0x67682b6;

// ---------------------------------------------------------------------------
// Block 10: 0x67682b6..0x67682de
// ---------------------------------------------------------------------------
L_0x67682b6:;
    // movups xmm7,[rbp]      -> xmm7 = [rbp]       (old rbp low)
    xmm7 = load16(reinterpret_cast<void*>(rbp));
    // movups xmm0,[rbp+0x10] -> xmm0 = [rbp+0x10]  (old rbp high)
    xmm0 = load16(reinterpret_cast<void*>(rbp + 0x10));
    // movups [rbp],xmm6      -> [rbp] = 0
    store16(reinterpret_cast<void*>(rbp), 0, 0);
    // movaps [rsp+0x30],xmm0 -> tmp30 = xmm0
    tmp30 = xmm0;
    // movups xmm0,[r13]      -> xmm0 = [r13]
    xmm0 = load16(reinterpret_cast<void*>(r13));
    // movups [r13],xmm6      -> [r13] = 0
    store16(reinterpret_cast<void*>(r13), 0, 0);
    // mov rcx,[rbp+8]        -> rcx = [rbp+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(rbp + 8));
    // movups [rbp],xmm0      -> [rbp] = [r13]
    store16(reinterpret_cast<void*>(rbp), xmm0.lo, xmm0.hi);
    // test rcx,rcx; je short 0x67682f1
    if (rcx == 0)
        goto L_0x67682f1;
    goto L_0x67682de;

// ---------------------------------------------------------------------------
// Block 11: 0x67682de..0x67682e4
// ---------------------------------------------------------------------------
L_0x67682de:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x67682F1
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x67682f1;
    }
    goto L_0x67682e4;

// ---------------------------------------------------------------------------
// Block 12: 0x67682e4..0x67682f1
// ---------------------------------------------------------------------------
L_0x67682e4:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    // -> sub_eea6040 thunk: jmp rax -> vfptr[1](rcx)
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    goto L_0x67682f1;

// ---------------------------------------------------------------------------
// Block 13: 0x67682f1..0x6768308
// ---------------------------------------------------------------------------
L_0x67682f1:;
    // movups xmm0,[r13+0x10] -> xmm0 = [r13+0x10]
    xmm0 = load16(reinterpret_cast<void*>(r13 + 0x10));
    // movups [rbp+0x10],xmm0 -> [rbp+0x10] = [r13+0x10]
    store16(reinterpret_cast<void*>(rbp + 0x10), xmm0.lo, xmm0.hi);
    // mov rcx,[r13+8]        -> rcx = [r13+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(r13 + 8));
    // movups [r13],xmm7      -> [r13] = old [rbp]  (xmm7)
    store16(reinterpret_cast<void*>(r13), xmm7.lo, xmm7.hi);
    // test rcx,rcx; je short 0x6768290
    if (rcx == 0)
        goto L_0x6768290;
    goto L_0x6768308;

// ---------------------------------------------------------------------------
// Block 14: 0x6768308..0x676830e
// ---------------------------------------------------------------------------
L_0x6768308:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x6768290
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x6768290;
    }
    goto L_0x676830e;

// ---------------------------------------------------------------------------
// Block 15: 0x676830e..0x6768320
// ---------------------------------------------------------------------------
L_0x676830e:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    // jmp 0x6768290
    goto L_0x6768290;

// ---------------------------------------------------------------------------
// Block 16: 0x6768320..0x6768329
// ---------------------------------------------------------------------------
L_0x6768320:;
    // movups xmm0,[r9]       -> xmm0 = *a3
    xmm0 = load16(reinterpret_cast<void*>(r9v));
    // jmp 0x67685f2
    goto L_0x67685f2;

// ---------------------------------------------------------------------------
// Block 17: 0x6768329..0x6768334
// ---------------------------------------------------------------------------
L_0x6768329:;
    // mov r12,[r8]           -> r12 = *a2
    r12 = load64(reinterpret_cast<void*>(r8v));
    // mov r15,[rdi]          -> r15 = *a1  (rdi still = a1 from block 1)
    r15 = load64(reinterpret_cast<void*>(rdi));
    // cmp r15,r12; je short 0x67683b0
    if (r15 == r12)
        goto L_0x67683b0;
    goto L_0x6768334;

// ---------------------------------------------------------------------------
// Block 18: 0x6768334..0x6768340
// ---------------------------------------------------------------------------
L_0x6768334:;
    // xorps xmm0,xmm0        -> xmm0 = 0
    xmm0 = {0, 0};
    // mov r14,rbx            -> r14 = rbx = a2  (pointer)
    r14 = rbx;
    goto L_0x6768340;

// ---------------------------------------------------------------------------
// Block 19: 0x6768340..0x6768363
// ---------------------------------------------------------------------------
L_0x6768340:;
    // movups xmm1,[r15]      -> xmm1 = [r15]
    // movups [r14],xmm1      -> [r14] = [r15]
    {
        U128 v = load16(reinterpret_cast<void*>(r15));
        store16(reinterpret_cast<void*>(r14), v.lo, v.hi);
    }
    // movups [r15],xmm0      -> [r15] = 0
    store16(reinterpret_cast<void*>(r15), 0, 0);
    // movups xmm1,[r15+0x10] -> xmm1 = [r15+0x10]
    // movups [r14+0x10],xmm1 -> [r14+0x10] = [r15+0x10]
    {
        U128 v = load16(reinterpret_cast<void*>(r15 + 0x10));
        store16(reinterpret_cast<void*>(r14 + 0x10), v.lo, v.hi);
    }
    // add r14,0x28           -> r14 += 0x28
    r14 += 0x28;
    // add r15,0x20           -> r15 += 0x20
    r15 += 0x20;
    // cmp r15,r12; jne short 0x6768340
    if (r15 != r12)
        goto L_0x6768340;
    goto L_0x6768363;

// ---------------------------------------------------------------------------
// Block 20: 0x6768363..0x676836b
// ---------------------------------------------------------------------------
L_0x6768363:;
    // mov r15,[rdi]          -> r15 = *a1
    r15 = load64(reinterpret_cast<void*>(rdi));
    // mov r12,[r8]           -> r12 = *a2
    r12 = load64(reinterpret_cast<void*>(r8v));
    // jmp short 0x67683b3
    goto L_0x67683b3;

// ---------------------------------------------------------------------------
// Block 21: 0x676836b..0x676837a
// ---------------------------------------------------------------------------
L_0x676836b:;
    // mov r12,[r9]           -> r12 = *a3
    r12 = load64(reinterpret_cast<void*>(r9v));
    // mov r13,[r8]           -> r13 = *a2
    r13 = load64(reinterpret_cast<void*>(r8v));
    // cmp r13,r12; je 0x6768613
    if (r13 == r12)
        goto L_0x6768613;
    goto L_0x676837a;

// ---------------------------------------------------------------------------
// Block 22: 0x676837a..0x6768380
// ---------------------------------------------------------------------------
L_0x676837a:;
    // xorps xmm0,xmm0        -> xmm0 = 0
    xmm0 = {0, 0};
    // mov r14,rbx            -> r14 = rbx = a2
    r14 = rbx;
    goto L_0x6768380;

// ---------------------------------------------------------------------------
// Block 23: 0x6768380..0x67683a5
// ---------------------------------------------------------------------------
L_0x6768380:;
    // movups xmm1,[r13]      -> xmm1 = [r13]
    // movups [r14],xmm1      -> [r14] = [r13]
    {
        U128 v = load16(reinterpret_cast<void*>(r13));
        store16(reinterpret_cast<void*>(r14), v.lo, v.hi);
    }
    // movups [r13],xmm0      -> [r13] = 0
    store16(reinterpret_cast<void*>(r13), 0, 0);
    // movups xmm1,[r13+0x10] -> xmm1 = [r13+0x10]
    // movups [r14+0x10],xmm1 -> [r14+0x10] = [r13+0x10]
    {
        U128 v = load16(reinterpret_cast<void*>(r13 + 0x10));
        store16(reinterpret_cast<void*>(r14 + 0x10), v.lo, v.hi);
    }
    // add r14,0x28           -> r14 += 0x28
    r14 += 0x28;
    // add r13,0x20           -> r13 += 0x20
    r13 += 0x20;
    // cmp r13,r12; jne short 0x6768380
    if (r13 != r12)
        goto L_0x6768380;
    goto L_0x67683a5;

// ---------------------------------------------------------------------------
// Block 24: 0x67683a5..0x67683b0
// ---------------------------------------------------------------------------
L_0x67683a5:;
    // mov r12,[r9]           -> r12 = *a3
    r12 = load64(reinterpret_cast<void*>(r9v));
    // mov r13,[r8]           -> r13 = *a2
    r13 = load64(reinterpret_cast<void*>(r8v));
    // jmp 0x6768616
    goto L_0x6768616;

// ---------------------------------------------------------------------------
// Block 25: 0x67683b0..0x67683b3
// ---------------------------------------------------------------------------
L_0x67683b0:;
    // mov r14,rbx            -> r14 = rbx = a2
    r14 = rbx;
    goto L_0x67683b3;

// ---------------------------------------------------------------------------
// Block 26: 0x67683b3..0x67683bf
// ---------------------------------------------------------------------------
L_0x67683b3:;
    // mov rdi,[rdi+8]        -> rdi = [rdi+8]  (refobj from *a1)
    rdi = load64(reinterpret_cast<void*>(rdi + 8));
    // mov r13,[r9]           -> r13 = *a3
    r13 = load64(reinterpret_cast<void*>(r9v));
    // cmp r12,r13; je short 0x6768414
    if (r12 == r13)
        goto L_0x6768414;
    goto L_0x67683bf;

// ---------------------------------------------------------------------------
// Block 27: 0x67683bf..0x67683c4
// ---------------------------------------------------------------------------
L_0x67683bf:;
    // xorps xmm6,xmm6        -> xmm6 = 0
    xmm6 = {0, 0};
    // jmp short 0x67683e8
    goto L_0x67683e8;

// ---------------------------------------------------------------------------
// Block 28: 0x67683c4..0x67683d0 (alignment nop)
// ---------------------------------------------------------------------------
L_0x67683c4:;
    goto L_0x67683d0;

// ---------------------------------------------------------------------------
// Block 29: 0x67683d0..0x67683e8
// ---------------------------------------------------------------------------
L_0x67683d0:;
    // movups xmm0,[r12+0x10] -> xmm0 = [r12+0x10]
    xmm0 = load16(reinterpret_cast<void*>(r12 + 0x10));
    // movups [r15+0x10],xmm0 -> [r15+0x10] = [r12+0x10]
    store16(reinterpret_cast<void*>(r15 + 0x10), xmm0.lo, xmm0.hi);
    // add r15,0x20           -> r15 += 0x20
    r15 += 0x20;
    // add r12,0x20           -> r12 += 0x20
    r12 += 0x20;
    // cmp r12,r13; je short 0x6768414
    if (r12 == r13)
        goto L_0x6768414;
    goto L_0x67683e8;

// ---------------------------------------------------------------------------
// Block 30: 0x67683e8..0x67683ff
// ---------------------------------------------------------------------------
L_0x67683e8:;
    // movups xmm0,[r12]      -> xmm0 = [r12]
    xmm0 = load16(reinterpret_cast<void*>(r12));
    // movups [r12],xmm6      -> [r12] = 0
    store16(reinterpret_cast<void*>(r12), 0, 0);
    // mov rcx,[r15+8]        -> rcx = [r15+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(r15 + 8));
    // movups [r15],xmm0      -> [r15] = [r12]
    store16(reinterpret_cast<void*>(r15), xmm0.lo, xmm0.hi);
    // test rcx,rcx; je short 0x67683D0
    if (rcx == 0)
        goto L_0x67683d0;
    goto L_0x67683ff;

// ---------------------------------------------------------------------------
// Block 31: 0x67683ff..0x6768405
// ---------------------------------------------------------------------------
L_0x67683ff:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x67683D0
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x67683d0;
    }
    goto L_0x6768405;

// ---------------------------------------------------------------------------
// Block 32: 0x6768405..0x6768414
// ---------------------------------------------------------------------------
L_0x6768405:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    // jmp short 0x67683D0
    goto L_0x67683d0;

// ---------------------------------------------------------------------------
// Block 33: 0x6768414..0x6768424
// ---------------------------------------------------------------------------
L_0x6768414:;
    // mov [rsi],r15          -> self+0 = r15
    store64(reinterpret_cast<void*>(rsi), r15);
    // mov [rsi+8],rdi        -> self+8 = rdi
    store64(reinterpret_cast<void*>(rsi + 8), rdi);
    // cmp rbx,r14; je 0x67685F5
    if (rbx == r14)
        goto L_0x67685f5;
    goto L_0x6768424;

// ---------------------------------------------------------------------------
// Block 34: 0x6768424..0x6768430
// ---------------------------------------------------------------------------
L_0x6768424:;
    // add r15,0x10           -> r15 += 0x10
    r15 += 0x10;
    // xorps xmm6,xmm6        -> xmm6 = 0
    xmm6 = {0, 0};
    // mov rdi,rbx            -> rdi = rbx = a2
    rdi = rbx;
    // jmp short 0x6768445
    goto L_0x6768445;

// ---------------------------------------------------------------------------
// Block 35: 0x6768430..0x6768445
// ---------------------------------------------------------------------------
L_0x6768430:;
    // movups xmm0,[rdi+0x10] -> xmm0 = [rdi+0x10]
    xmm0 = load16(reinterpret_cast<void*>(rdi + 0x10));
    // movups [r15],xmm0      -> [r15] = [rdi+0x10]
    store16(reinterpret_cast<void*>(r15), xmm0.lo, xmm0.hi);
    // add rdi,0x28           -> rdi += 0x28
    rdi += 0x28;
    // add r15,0x20           -> r15 += 0x20
    r15 += 0x20;
    // cmp rdi,r14; je short 0x676847D
    if (rdi == r14)
        goto L_0x676847d;
    goto L_0x6768445;

// ---------------------------------------------------------------------------
// Block 36: 0x6768445..0x6768459
// ---------------------------------------------------------------------------
L_0x6768445:;
    // movups xmm0,[rdi]      -> xmm0 = [rdi]
    xmm0 = load16(reinterpret_cast<void*>(rdi));
    // movups [rdi],xmm6      -> [rdi] = 0
    store16(reinterpret_cast<void*>(rdi), 0, 0);
    // mov rcx,[r15-8]        -> rcx = [r15-8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(r15 - 8));
    // movups [r15-0x10],xmm0 -> [r15-0x10] = [rdi]
    store16(reinterpret_cast<void*>(r15 - 0x10), xmm0.lo, xmm0.hi);
    // test rcx,rcx; je short 0x6768430
    if (rcx == 0)
        goto L_0x6768430;
    goto L_0x6768459;

// ---------------------------------------------------------------------------
// Block 37: 0x6768459..0x676845f
// ---------------------------------------------------------------------------
L_0x6768459:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x6768430
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x6768430;
    }
    goto L_0x676845f;

// ---------------------------------------------------------------------------
// Block 38: 0x676845f..0x676846e
// ---------------------------------------------------------------------------
L_0x676845f:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    // jmp short 0x6768430
    goto L_0x6768430;

// ---------------------------------------------------------------------------
// Block 39: 0x676846e..0x6768470 (alignment nop)
// ---------------------------------------------------------------------------
L_0x676846e:;
    goto L_0x6768470;

// ---------------------------------------------------------------------------
// Block 40: 0x6768470..0x676847d
// ---------------------------------------------------------------------------
L_0x6768470:;
    // add rbx,0x28           -> rbx += 0x28
    rbx += 0x28;
    // cmp rbx,r14; je 0x67685F5
    if (rbx == r14)
        goto L_0x67685f5;
    goto L_0x676847d;

// ---------------------------------------------------------------------------
// Block 41: 0x676847d..0x6768486
// ---------------------------------------------------------------------------
L_0x676847d:;
    // mov rcx,[rbx+8]        -> rcx = [rbx+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(rbx + 8));
    // test rcx,rcx; je short 0x6768470
    if (rcx == 0)
        goto L_0x6768470;
    goto L_0x6768486;

// ---------------------------------------------------------------------------
// Block 42: 0x6768486..0x676848c
// ---------------------------------------------------------------------------
L_0x6768486:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x6768470
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x6768470;
    }
    goto L_0x676848c;

// ---------------------------------------------------------------------------
// Block 43: 0x676848c..0x676849b
// ---------------------------------------------------------------------------
L_0x676848c:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    // jmp short 0x6768470
    goto L_0x6768470;

// ---------------------------------------------------------------------------
// Block 44: 0x676849b..0x67684a7
// ---------------------------------------------------------------------------
L_0x676849b:;
    // lea r13,[r15-0x20]     -> r13 = r15 - 0x20
    r13 = r15 - 0x20;
    // xorps xmm6,xmm6        -> xmm6 = 0
    xmm6 = {0, 0};
    // mov rbp,rbx            -> rbp = rbx  (a2 after block-40 walk)
    rbp = rbx;
    // jmp short 0x67684c9
    goto L_0x67684c9;

// ---------------------------------------------------------------------------
// Block 45: 0x67684a7..0x67684b0 (alignment nop)
// ---------------------------------------------------------------------------
L_0x67684a7:;
    goto L_0x67684b0;

// ---------------------------------------------------------------------------
// Block 46: 0x67684b0..0x67684c9
// ---------------------------------------------------------------------------
L_0x67684b0:;
    // lea rax,[r13+0x10]     -> rax = r13 + 0x10
    // movaps xmm0,[rsp+0x30] -> xmm0 = tmp30
    xmm0 = tmp30;
    // movups [rax],xmm0      -> [r13+0x10] = tmp30  (old [rbp+0x10])
    store16(reinterpret_cast<void*>(r13 + 0x10), tmp30.lo, tmp30.hi);
    // add rbp,0x20           -> rbp += 0x20
    rbp += 0x20;
    // cmp r13,rbp
    // lea r13,[r13-0x20]     -> r13 -= 0x20
    r13 -= 0x20;
    // je short 0x6768538
    if (r13 == rbp)
        goto L_0x6768538;
    goto L_0x67684c9;

// ---------------------------------------------------------------------------
// Block 47: 0x67684c9..0x67684ce
// ---------------------------------------------------------------------------
L_0x67684c9:;
    // cmp r13,rbp; je short 0x6768538
    if (r13 == rbp)
        goto L_0x6768538;
    goto L_0x67684ce;

// ---------------------------------------------------------------------------
// Block 48: 0x67684ce..0x67684f6
// ---------------------------------------------------------------------------
L_0x67684ce:;
    // movups xmm7,[rbp]      -> xmm7 = [rbp]
    xmm7 = load16(reinterpret_cast<void*>(rbp));
    // movups xmm0,[rbp+0x10] -> xmm0 = [rbp+0x10]
    xmm0 = load16(reinterpret_cast<void*>(rbp + 0x10));
    // movups [rbp],xmm6      -> [rbp] = 0
    store16(reinterpret_cast<void*>(rbp), 0, 0);
    // movaps [rsp+0x30],xmm0 -> tmp30 = xmm0
    tmp30 = xmm0;
    // movups xmm0,[r13]      -> xmm0 = [r13]
    xmm0 = load16(reinterpret_cast<void*>(r13));
    // movups [r13],xmm6      -> [r13] = 0
    store16(reinterpret_cast<void*>(r13), 0, 0);
    // mov rcx,[rbp+8]        -> rcx = [rbp+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(rbp + 8));
    // movups [rbp],xmm0      -> [rbp] = [r13]
    store16(reinterpret_cast<void*>(rbp), xmm0.lo, xmm0.hi);
    // test rcx,rcx; je short 0x6768509
    if (rcx == 0)
        goto L_0x6768509;
    goto L_0x67684f6;

// ---------------------------------------------------------------------------
// Block 49: 0x67684f6..0x67684fc
// ---------------------------------------------------------------------------
L_0x67684f6:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x6768509
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x6768509;
    }
    goto L_0x67684fc;

// ---------------------------------------------------------------------------
// Block 50: 0x67684fc..0x6768509
// ---------------------------------------------------------------------------
L_0x67684fc:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    goto L_0x6768509;

// ---------------------------------------------------------------------------
// Block 51: 0x6768509..0x6768520
// ---------------------------------------------------------------------------
L_0x6768509:;
    // movups xmm0,[r13+0x10] -> xmm0 = [r13+0x10]
    xmm0 = load16(reinterpret_cast<void*>(r13 + 0x10));
    // movups [rbp+0x10],xmm0 -> [rbp+0x10] = [r13+0x10]
    store16(reinterpret_cast<void*>(rbp + 0x10), xmm0.lo, xmm0.hi);
    // mov rcx,[r13+8]        -> rcx = [r13+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(r13 + 8));
    // movups [r13],xmm7      -> [r13] = old [rbp]  (xmm7)
    store16(reinterpret_cast<void*>(r13), xmm7.lo, xmm7.hi);
    // test rcx,rcx; je short 0x67684B0
    if (rcx == 0)
        goto L_0x67684b0;
    goto L_0x6768520;

// ---------------------------------------------------------------------------
// Block 52: 0x6768520..0x6768526
// ---------------------------------------------------------------------------
L_0x6768520:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x67684B0
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x67684b0;
    }
    goto L_0x6768526;

// ---------------------------------------------------------------------------
// Block 53: 0x6768526..0x6768538
// ---------------------------------------------------------------------------
L_0x6768526:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    // jmp 0x67684B0
    goto L_0x67684b0;

// ---------------------------------------------------------------------------
// Block 54: 0x6768538..0x6768541
// ---------------------------------------------------------------------------
L_0x6768538:;
    // cmp r14,r15; je 0x67685D8
    if (r14 == r15)
        goto L_0x67685d8;
    goto L_0x6768541;

// ---------------------------------------------------------------------------
// Block 55: 0x6768541..0x676854d
// ---------------------------------------------------------------------------
L_0x6768541:;
    // lea r13,[r15-0x20]     -> r13 = r15 - 0x20
    r13 = r15 - 0x20;
    // xorps xmm6,xmm6        -> xmm6 = 0
    xmm6 = {0, 0};
    // mov rbp,r14            -> rbp = r14
    rbp = r14;
    // jmp short 0x6768569
    goto L_0x6768569;

// ---------------------------------------------------------------------------
// Block 56: 0x676854d..0x6768550 (alignment nop)
// ---------------------------------------------------------------------------
L_0x676854d:;
    goto L_0x6768550;

// ---------------------------------------------------------------------------
// Block 57: 0x6768550..0x6768569
// ---------------------------------------------------------------------------
L_0x6768550:;
    // lea rax,[r13+0x10]     -> rax = r13 + 0x10
    // movaps xmm0,[rsp+0x30] -> xmm0 = tmp30
    xmm0 = tmp30;
    // movups [rax],xmm0      -> [r13+0x10] = tmp30  (old [rbp+0x10])
    store16(reinterpret_cast<void*>(r13 + 0x10), tmp30.lo, tmp30.hi);
    // add rbp,0x20           -> rbp += 0x20
    rbp += 0x20;
    // cmp r13,rbp
    // lea r13,[r13-0x20]     -> r13 -= 0x20
    r13 -= 0x20;
    // je short 0x67685D8
    if (r13 == rbp)
        goto L_0x67685d8;
    goto L_0x6768569;

// ---------------------------------------------------------------------------
// Block 58: 0x6768569..0x676856e
// ---------------------------------------------------------------------------
L_0x6768569:;
    // cmp r13,rbp; je short 0x67685D8
    if (r13 == rbp)
        goto L_0x67685d8;
    goto L_0x676856e;

// ---------------------------------------------------------------------------
// Block 59: 0x676856e..0x6768596
// ---------------------------------------------------------------------------
L_0x676856e:;
    // movups xmm7,[rbp]      -> xmm7 = [rbp]
    xmm7 = load16(reinterpret_cast<void*>(rbp));
    // movups xmm0,[rbp+0x10] -> xmm0 = [rbp+0x10]
    xmm0 = load16(reinterpret_cast<void*>(rbp + 0x10));
    // movups [rbp],xmm6      -> [rbp] = 0
    store16(reinterpret_cast<void*>(rbp), 0, 0);
    // movaps [rsp+0x30],xmm0 -> tmp30 = xmm0
    tmp30 = xmm0;
    // movups xmm0,[r13]      -> xmm0 = [r13]
    xmm0 = load16(reinterpret_cast<void*>(r13));
    // movups [r13],xmm6      -> [r13] = 0
    store16(reinterpret_cast<void*>(r13), 0, 0);
    // mov rcx,[rbp+8]        -> rcx = [rbp+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(rbp + 8));
    // movups [rbp],xmm0      -> [rbp] = [r13]
    store16(reinterpret_cast<void*>(rbp), xmm0.lo, xmm0.hi);
    // test rcx,rcx; je short 0x67685A9
    if (rcx == 0)
        goto L_0x67685a9;
    goto L_0x6768596;

// ---------------------------------------------------------------------------
// Block 60: 0x6768596..0x676859c
// ---------------------------------------------------------------------------
L_0x6768596:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x67685A9
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x67685a9;
    }
    goto L_0x676859c;

// ---------------------------------------------------------------------------
// Block 61: 0x676859c..0x67685a9
// ---------------------------------------------------------------------------
L_0x676859c:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    goto L_0x67685a9;

// ---------------------------------------------------------------------------
// Block 62: 0x67685a9..0x67685c0
// ---------------------------------------------------------------------------
L_0x67685a9:;
    // movups xmm0,[r13+0x10] -> xmm0 = [r13+0x10]
    xmm0 = load16(reinterpret_cast<void*>(r13 + 0x10));
    // movups [rbp+0x10],xmm0 -> [rbp+0x10] = [r13+0x10]
    store16(reinterpret_cast<void*>(rbp + 0x10), xmm0.lo, xmm0.hi);
    // mov rcx,[r13+8]        -> rcx = [r13+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(r13 + 8));
    // movups [r13],xmm7      -> [r13] = old [rbp]  (xmm7)
    store16(reinterpret_cast<void*>(r13), xmm7.lo, xmm7.hi);
    // test rcx,rcx; je short 0x6768550
    if (rcx == 0)
        goto L_0x6768550;
    goto L_0x67685c0;

// ---------------------------------------------------------------------------
// Block 63: 0x67685c0..0x67685c6
// ---------------------------------------------------------------------------
L_0x67685c0:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x6768550
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x6768550;
    }
    goto L_0x67685c6;

// ---------------------------------------------------------------------------
// Block 64: 0x67685c6..0x67685d8
// ---------------------------------------------------------------------------
L_0x67685c6:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    // jmp 0x6768550
    goto L_0x6768550;

// ---------------------------------------------------------------------------
// Block 65: 0x67685d8..0x67685ea
// ---------------------------------------------------------------------------
L_0x67685d8:;
    // sub r15,rbx            -> r15 = r15 - rbx
    r15 = r15 - rbx;
    // add r14,r15            -> r14 = r14 + r15
    r14 = r14 + r15;
    // mov [rsp+0x20],r14     -> saved_a1.lo = r14
    saved_a1.lo = static_cast<uint64_t>(r14);
    // mov [rsp+0x28],r12     -> saved_a1.hi = r12
    saved_a1.hi = static_cast<uint64_t>(r12);
    // jmp short 0x67685EF
    goto L_0x67685ef;

// ---------------------------------------------------------------------------
// Block 66: 0x67685ea..0x67685ef
// ---------------------------------------------------------------------------
L_0x67685ea:;
    // lea rdi,[rsp+0x40]     -> rdi = &saved_a3
    rdi = reinterpret_cast<uintptr_t>(&saved_a3);
    // fall through to block 67
    goto L_0x67685ef;

// ---------------------------------------------------------------------------
// Block 67: 0x67685ef..0x67685f2
// ---------------------------------------------------------------------------
L_0x67685ef:;
    // movups xmm0,[rdi]      -> xmm0 = [rdi]
    //   rdi may be a1 (block 1, null-deref if a1==0),
    //   &saved_a1 (block 5), or &saved_a3 (block 66)
    xmm0 = load16(reinterpret_cast<void*>(rdi));
    // fall through to block 68
    goto L_0x67685f2;

// ---------------------------------------------------------------------------
// Block 68: 0x67685f2..0x67685f5
// ---------------------------------------------------------------------------
L_0x67685f2:;
    // movups [rsi],xmm0      -> self = xmm0  (16 bytes)
    store16(reinterpret_cast<void*>(rsi), xmm0.lo, xmm0.hi);
    // fall through to block 69
    goto L_0x67685f5;

// ---------------------------------------------------------------------------
// Block 69: 0x67685f5..0x6768613 (epilogue)
// ---------------------------------------------------------------------------
L_0x67685f5:;
    // mov rax,rsi            -> return self
    // movaps xmm6,[rsp+0x50] -> restore xmm6 (no logical effect)
    // movaps xmm7,[rsp+0x60] -> restore xmm7 (no logical effect)
    // add rsp,0x78; pop ...  -> epilogue (no logical effect)
    // ret
    return reinterpret_cast<void*>(rsi);

// ---------------------------------------------------------------------------
// Block 70: 0x6768613..0x6768616
// ---------------------------------------------------------------------------
L_0x6768613:;
    // mov r14,rbx            -> r14 = rbx = a2
    r14 = rbx;
    goto L_0x6768616;

// ---------------------------------------------------------------------------
// Block 71: 0x6768616..0x676861e
// ---------------------------------------------------------------------------
L_0x6768616:;
    // mov r15,[rdi]          -> r15 = *a1  (rdi = a1 from block 1)
    r15 = load64(reinterpret_cast<void*>(rdi));
    // cmp r15,r13; je short 0x6768679
    if (r15 == r13)
        goto L_0x6768679;
    goto L_0x676861e;

// ---------------------------------------------------------------------------
// Block 72: 0x676861e..0x6768627
// ---------------------------------------------------------------------------
L_0x676861e:;
    // add r12,0xFFFFFFFFFFFFFFF0 -> r12 -= 0x10
    r12 -= 0x10;
    // xorps xmm6,xmm6        -> xmm6 = 0
    xmm6 = {0, 0};
    // jmp short 0x6768647
    goto L_0x6768647;

// ---------------------------------------------------------------------------
// Block 73: 0x6768627..0x6768630 (alignment nop)
// ---------------------------------------------------------------------------
L_0x6768627:;
    goto L_0x6768630;

// ---------------------------------------------------------------------------
// Block 74: 0x6768630..0x6768647
// ---------------------------------------------------------------------------
L_0x6768630:;
    // movups xmm0,[r13-0x10] -> xmm0 = [r13-0x10]
    xmm0 = load16(reinterpret_cast<void*>(r13 - 0x10));
    // add r13,0xFFFFFFFFFFFFFFE0 -> r13 -= 0x20
    r13 -= 0x20;
    // movups [r12],xmm0      -> [r12] = [r13-0x10]
    store16(reinterpret_cast<void*>(r12), xmm0.lo, xmm0.hi);
    // add r12,0xFFFFFFFFFFFFFFE0 -> r12 -= 0x20
    r12 -= 0x20;
    // cmp r13,r15; je short 0x6768676
    if (r13 == r15)
        goto L_0x6768676;
    goto L_0x6768647;

// ---------------------------------------------------------------------------
// Block 75: 0x6768647..0x6768661
// ---------------------------------------------------------------------------
L_0x6768647:;
    // movups xmm0,[r13-0x20] -> xmm0 = [r13-0x20]
    xmm0 = load16(reinterpret_cast<void*>(r13 - 0x20));
    // movups [r13-0x20],xmm6 -> [r13-0x20] = 0
    store16(reinterpret_cast<void*>(r13 - 0x20), 0, 0);
    // mov rcx,[r12-8]        -> rcx = [r12-8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(r12 - 8));
    // movups [r12-0x10],xmm0 -> [r12-0x10] = [r13-0x20]
    store16(reinterpret_cast<void*>(r12 - 0x10), xmm0.lo, xmm0.hi);
    // test rcx,rcx; je short 0x6768630
    if (rcx == 0)
        goto L_0x6768630;
    goto L_0x6768661;

// ---------------------------------------------------------------------------
// Block 76: 0x6768661..0x6768667
// ---------------------------------------------------------------------------
L_0x6768661:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x6768630
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x6768630;
    }
    goto L_0x6768667;

// ---------------------------------------------------------------------------
// Block 77: 0x6768667..0x6768676
// ---------------------------------------------------------------------------
L_0x6768667:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    // jmp short 0x6768630
    goto L_0x6768630;

// ---------------------------------------------------------------------------
// Block 78: 0x6768676..0x6768679
// ---------------------------------------------------------------------------
L_0x6768676:;
    // mov r15,[rdi]          -> r15 = *a1
    r15 = load64(reinterpret_cast<void*>(rdi));
    goto L_0x6768679;

// ---------------------------------------------------------------------------
// Block 79: 0x6768679..0x6768686
// ---------------------------------------------------------------------------
L_0x6768679:;
    // mov rdi,[rdi+8]        -> rdi = [rdi+8]  (refobj from *a1)
    rdi = load64(reinterpret_cast<void*>(rdi + 8));
    // cmp rbx,r14; je 0x676870B
    if (rbx == r14)
        goto L_0x676870b;
    goto L_0x6768686;

// ---------------------------------------------------------------------------
// Block 80: 0x6768686..0x676868e
// ---------------------------------------------------------------------------
L_0x6768686:;
    // xorps xmm6,xmm6        -> xmm6 = 0
    xmm6 = {0, 0};
    // mov r12,rbx            -> r12 = rbx = a2
    r12 = rbx;
    // jmp short 0x67686A8
    goto L_0x67686a8;

// ---------------------------------------------------------------------------
// Block 81: 0x676868e..0x6768690 (alignment nop)
// ---------------------------------------------------------------------------
L_0x676868e:;
    goto L_0x6768690;

// ---------------------------------------------------------------------------
// Block 82: 0x6768690..0x67686a8
// ---------------------------------------------------------------------------
L_0x6768690:;
    // movups xmm0,[r12+0x10] -> xmm0 = [r12+0x10]
    xmm0 = load16(reinterpret_cast<void*>(r12 + 0x10));
    // movups [r15+0x10],xmm0 -> [r15+0x10] = [r12+0x10]
    store16(reinterpret_cast<void*>(r15 + 0x10), xmm0.lo, xmm0.hi);
    // add r15,0x20           -> r15 += 0x20
    r15 += 0x20;
    // add r12,0x28           -> r12 += 0x28
    r12 += 0x28;
    // cmp r12,r14; je short 0x67686D4
    if (r12 == r14)
        goto L_0x67686d4;
    goto L_0x67686a8;

// ---------------------------------------------------------------------------
// Block 83: 0x67686a8..0x67686bf
// ---------------------------------------------------------------------------
L_0x67686a8:;
    // movups xmm0,[r12]      -> xmm0 = [r12]
    xmm0 = load16(reinterpret_cast<void*>(r12));
    // movups [r12],xmm6      -> [r12] = 0
    store16(reinterpret_cast<void*>(r12), 0, 0);
    // mov rcx,[r15+8]        -> rcx = [r15+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(r15 + 8));
    // movups [r15],xmm0      -> [r15] = [r12]
    store16(reinterpret_cast<void*>(r15), xmm0.lo, xmm0.hi);
    // test rcx,rcx; je short 0x6768690
    if (rcx == 0)
        goto L_0x6768690;
    goto L_0x67686bf;

// ---------------------------------------------------------------------------
// Block 84: 0x67686bf..0x67686c5
// ---------------------------------------------------------------------------
L_0x67686bf:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x6768690
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x6768690;
    }
    goto L_0x67686c5;

// ---------------------------------------------------------------------------
// Block 85: 0x67686c5..0x67686d4
// ---------------------------------------------------------------------------
L_0x67686c5:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    // jmp short 0x6768690
    goto L_0x6768690;

// ---------------------------------------------------------------------------
// Block 86: 0x67686d4..0x67686dd
// ---------------------------------------------------------------------------
L_0x67686d4:;
    // mov [rsi],r15          -> self+0 = r15
    store64(reinterpret_cast<void*>(rsi), r15);
    // mov [rsi+8],rdi        -> self+8 = rdi
    store64(reinterpret_cast<void*>(rsi + 8), rdi);
    // jmp short 0x67686ED
    goto L_0x67686ed;

// ---------------------------------------------------------------------------
// Block 87: 0x67686dd..0x67686e0 (alignment nop)
// ---------------------------------------------------------------------------
L_0x67686dd:;
    goto L_0x67686e0;

// ---------------------------------------------------------------------------
// Block 88: 0x67686e0..0x67686ed
// ---------------------------------------------------------------------------
L_0x67686e0:;
    // add rbx,0x28           -> rbx += 0x28
    rbx += 0x28;
    // cmp rbx,r14; je 0x67685F5
    if (rbx == r14)
        goto L_0x67685f5;
    goto L_0x67686ed;

// ---------------------------------------------------------------------------
// Block 89: 0x67686ed..0x67686f6
// ---------------------------------------------------------------------------
L_0x67686ed:;
    // mov rcx,[rbx+8]        -> rcx = [rbx+8]  (refobj pointer)
    rcx = load64(reinterpret_cast<void*>(rbx + 8));
    // test rcx,rcx; je short 0x67686E0
    if (rcx == 0)
        goto L_0x67686e0;
    goto L_0x67686f6;

// ---------------------------------------------------------------------------
// Block 90: 0x67686f6..0x67686fc
// ---------------------------------------------------------------------------
L_0x67686f6:;
    // lock dec dword ptr [rcx+0xC]; jne short 0x67686E0
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount)) != 0)
            goto L_0x67686e0;
    }
    goto L_0x67686fc;

// ---------------------------------------------------------------------------
// Block 91: 0x67686fc..0x676870b
// ---------------------------------------------------------------------------
L_0x67686fc:;
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
    {
        RefObj* obj = reinterpret_cast<RefObj*>(rcx);
        void** vfptr = obj->vfptr;
        void* fn = vfptr[1];
        reinterpret_cast<void (*)(RefObj*)>(fn)(obj);
    }
    // jmp short 0x67686E0
    goto L_0x67686e0;

// ---------------------------------------------------------------------------
// Block 92: 0x676870b..0x6768717
// ---------------------------------------------------------------------------
L_0x676870b:;
    // mov [rsi],r15          -> self+0 = r15
    store64(reinterpret_cast<void*>(rsi), r15);
    // mov [rsi+8],rdi        -> self+8 = rdi
    store64(reinterpret_cast<void*>(rsi + 8), rdi);
    // jmp 0x67685F5
    goto L_0x67685f5;
}

} // namespace native::helpers
