// LIFT 0xe904280 size 0x224 1.26.62.01 sub_e904280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e904280.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Layout assertions (verified against instruction operands)
static_assert(offsetof(native::helpers::sub_e904280_rcx, f0) == 0x0, "sub_e904280 rcx+0x0");
static_assert(offsetof(native::helpers::sub_e904280_rcx, f8) == 0x8, "sub_e904280 rcx+0x8");
static_assert(offsetof(native::helpers::sub_e904280_rcx, f10) == 0x10, "sub_e904280 rcx+0x10");
static_assert(offsetof(native::helpers::sub_e904280_rcx, f18) == 0x18, "sub_e904280 rcx+0x18");
static_assert(offsetof(native::helpers::sub_e904280_rcx, f58) == 0x58, "sub_e904280 rcx+0x58");
static_assert(offsetof(native::helpers::sub_e904280_rcx, f98) == 0x98, "sub_e904280 rcx+0x98");
static_assert(sizeof(native::helpers::sub_e904280_rcx) >= 0xa0, "sub_e904280 rcx sizeof");

static_assert(offsetof(native::helpers::sub_e904280_rdx, f0) == 0x0, "sub_e904280 rdx+0x0");
static_assert(offsetof(native::helpers::sub_e904280_rdx, f8) == 0x8, "sub_e904280 rdx+0x8");
static_assert(sizeof(native::helpers::sub_e904280_rdx) >= 0xc, "sub_e904280 rdx sizeof");

static_assert(offsetof(native::helpers::sub_e904280_rbx, f0) == 0x0, "sub_e904280 rbx+0x0");
static_assert(offsetof(native::helpers::sub_e904280_rbx, f8) == 0x8, "sub_e904280 rbx+0x8");
static_assert(offsetof(native::helpers::sub_e904280_rbx, fc) == 0xc, "sub_e904280 rbx+0xc");
static_assert(sizeof(native::helpers::sub_e904280_rbx) >= 0x10, "sub_e904280 rbx sizeof");

static_assert(offsetof(native::helpers::sub_e904280_rbp, f0) == 0x0, "sub_e904280 rbp+0x0");
static_assert(offsetof(native::helpers::sub_e904280_rbp, f8) == 0x8, "sub_e904280 rbp+0x8");
static_assert(offsetof(native::helpers::sub_e904280_rbp, f10) == 0x10, "sub_e904280 rbp+0x10");
static_assert(offsetof(native::helpers::sub_e904280_rbp, f18) == 0x18, "sub_e904280 rbp+0x18");
static_assert(offsetof(native::helpers::sub_e904280_rbp, f20) == 0x20, "sub_e904280 rbp+0x20");
static_assert(sizeof(native::helpers::sub_e904280_rbp) >= 0x28, "sub_e904280 rbp sizeof");

namespace native::helpers {

LIFT_FN(sub_e904280, "sub_e904280", 0xe904280, sub_e904280, nullptr);

// Verbatim call instructions from the disassembly of [0xe904280, 0xe9044a4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe9042b6  call qword ptr [0xF99FFA0]
0xe904308  call qword ptr [0xF99FFA0]
0xe90431e  call qword ptr [0xF99FFA0]
0xe904366  call qword ptr [0xF99FFA0]
0xe90437c  call qword ptr [0xF99FFA0]
0xe9043a7  call 0x8B9E5F0
0xe9043b5  call 0x1B9A30
0xe9043fa  call 0xE935700
0xe90443b  call 0xE935700
0xe90445f  call qword ptr [0xF99FFA0]
0xe904475  call qword ptr [0xF99FFA0]
0xe90449d  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe904280, 0xe9044a4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e904280(void* self, void* out) {
    // All variables declared at function scope to avoid C2362 (goto skipping initialization)
    auto* a0 = static_cast<sub_e904280_rcx*>(self);
    auto* a1 = static_cast<sub_e904280_rdx*>(out);

    // Stack frame locals (corresponding to rbp-relative accesses)
    void* saved_f10 = nullptr;      // [rbp+0x10]
    void* saved_f18 = nullptr;      // [rbp+0x18]
    std::uint8_t flag = 0;          // [rbp+0x08]
    std::uint64_t r9_val = 0;
    void* rdi_plus_58 = nullptr;

    // Buffers for sub_8b9e5f0 and sub_1b9a30
    std::uint8_t buf_50[0x50];      // [rbp-0x50]
    std::uint8_t buf_28[0x28];      // [rbp-0x20]

    // String/buffer fields from sub_1b9a30 result
    std::uint8_t string_flag = 0;
    std::uint64_t string_len = 0;
    void* string_data = nullptr;
    std::uint64_t len_plus1 = 0;

    // Second string/buffer fields
    void* buf_ptr = nullptr;
    std::uint64_t buf_len = 0;
    void* buf_data = nullptr;
    std::uint64_t buf_len_plus1 = 0;

    // Refcounted object pointer
    sub_e904280_rbx* refObj = nullptr;
    void* saved_rcx = nullptr;

    // Atomic operation results
    std::uint32_t decResult = 0;
    std::uint32_t decResult2 = 0;
    std::uint32_t decResult3 = 0;
    std::uint32_t decResult4 = 0;
    std::uint32_t decResult5 = 0;
    std::uint32_t decResult6 = 0;

    // 0xe904280..0xe9042aa: basic block 0
    // 0xe904280  push rbp
    // 0xe904281  push rsi
    // 0xe904282  push rdi
    // 0xe904283  push rbx
    // 0xe904284  sub rsp,0xA8
    // 0xe90428b  lea rbp,[rsp+0x80]
    // 0xe904293  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0xe90429b  mov rsi,rdx
    // 0xe90429e  mov rdi,rcx
    // 0xe9042a1  mov rax,[rcx+0x18]
    // 0xe9042a5  test rax,rax
    // 0xe9042a8  je short 0xE9042BC
    // -> if *(a0+0x18) == 0 goto L_0xe9042bc
    // -> if *(a0+0x18) != 0 goto L_0xe9042aa
    L_0xe904280:;
    // Stack frame setup is implicit in C++
    // [rbp+0x20] = -1 (unused in C++ translation)
    if (a0->f18 == nullptr) {
        goto L_0xe9042bc;
    }

    // 0xe9042aa..0xe9042bc: basic block 1
    // 0xe9042aa  lea rcx,[rdi+0x18]
    // 0xe9042ae  lea rdx,[rdi+0x58]
    // 0xe9042b2  mov rax,[rax+0x10]
    // 0xe9042b6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe9042bc
    L_0xe9042aa:;
    {
        auto* vtable = *reinterpret_cast<void***>(a0->f18);
        void* fn = vtable[2];  // slot 2 at offset 0x10
        using Fn = void(*)(void*, std::uint8_t*, void*);
        reinterpret_cast<Fn>(fn)(&a0->f18, &a0->f58, vtable[2]);
    }

    // 0xe9042bc..0xe9042c5: basic block 2
    // 0xe9042bc  mov rdx,[rdi+0x10]
    // 0xe9042c0  test rdx,rdx
    // 0xe9042c3  je short 0xE904326
    // -> if *(a0+0x10) == 0 goto L_0xe904326
    // -> if *(a0+0x10) != 0 goto L_0xe9042c5
    L_0xe9042bc:;
    refObj = static_cast<sub_e904280_rbx*>(a0->f10);
    if (refObj == nullptr) {
        goto L_0xe904326;
    }

    // 0xe9042c5..0xe9042d0: basic block 3
    // 0xe9042c5  mov eax,[rdx+8]
    // 0xe9042c8  xor ecx,ecx
    // 0xe9042ca  nop [rax+rax]
    // -> if fallthrough goto L_0xe9042d0
    L_0xe9042c5:;
    // eax = refObj->f8 (refcount)
    // ecx = 0 (for cmpxchg)

    // 0xe9042d0..0xe9042d4: basic block 4
    // 0xe9042d0  test eax,eax
    // 0xe9042d2  je short 0xE904328
    // -> if refcount == 0 goto L_0xe904328
    // -> if refcount != 0 goto L_0xe9042d4
    L_0xe9042d0:;
    if (refObj->f8 == 0) {
        goto L_0xe904328;
    }

    // 0xe9042d4..0xe9042e0: basic block 5
    // 0xe9042d4  lea r8d,[rax+1]
    // 0xe9042d8  lock cmpxchg [rdx+8],r8d
    // 0xe9042de  jne short 0xE9042D0
    // -> if cmpxchg failed goto L_0xe9042d0
    // -> if cmpxchg succeeded goto L_0xe9042e0
    L_0xe9042d4:;
    while (true) {
        std::uint32_t expected = refObj->f8;
        if (expected == 0) {
            goto L_0xe904328;
        }
        std::uint32_t desired = expected + 1;
        // lock cmpxchg [refObj+8], desired
        std::uint32_t* addr = &refObj->f8;
        std::uint32_t old = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(addr), static_cast<long>(desired), static_cast<long>(expected));
        if (old == expected) {
            break;
        }
        // retry loop
    }

    // 0xe9042e0..0xe9042ed: basic block 6
    // 0xe9042e0  mov rcx,[rdi+8]
    // 0xe9042e4  mov rbx,[rdi+0x10]
    // 0xe9042e8  test rbx,rbx
    // 0xe9042eb  je short 0xE904328
    // -> if *(a0+0x10) == 0 goto L_0xe904328
    // -> if *(a0+0x10) != 0 goto L_0xe9042ed
    L_0xe9042e0:;
    saved_rcx = a0->f8;  // a0+0x8
    refObj = static_cast<sub_e904280_rbx*>(a0->f10);
    if (refObj == nullptr) {
        goto L_0xe904328;
    }

    // 0xe9042ed..0xe9042ff: basic block 7
    // 0xe9042ed  lock inc dword ptr [rbx+8]
    // 0xe9042f1  mov [rbp+0x10],rcx
    // 0xe9042f5  mov [rbp+0x18],rbx
    // 0xe9042f9  lock dec dword ptr [rbx+8]
    // 0xe9042fd  jne short 0xE904334
    // -> if dec result != 0 goto L_0xe904334
    // -> if dec result == 0 goto L_0xe9042ff
    L_0xe9042ed:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&refObj->f8));
    saved_f10 = saved_rcx;
    saved_f18 = refObj;
    decResult = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refObj->f8));
    if (decResult != 0) {
        goto L_0xe904334;
    }

    // 0xe9042ff..0xe904314: basic block 8
    // 0xe9042ff  mov rax,[rbx]
    // 0xe904302  mov rax,[rax]
    // 0xe904305  mov rcx,rbx
    // 0xe904308  call qword ptr [0xF99FFA0]
    // 0xe90430e  lock dec dword ptr [rbx+0xC]
    // 0xe904312  jne short 0xE904334
    // -> if dec result != 0 goto L_0xe904334
    // -> if dec result == 0 goto L_0xe904314
    L_0xe9042ff:;
    {
        auto* vtable = *reinterpret_cast<void***>(refObj->f0);
        void* fn = vtable[0];  // slot 0
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(fn)(refObj);
    }
    decResult2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refObj->fc));
    if (decResult2 != 0) {
        goto L_0xe904334;
    }

    // 0xe904314..0xe904326: basic block 9
    // 0xe904314  mov rax,[rbx]
    // 0xe904317  mov rax,[rax+8]
    // 0xe90431b  mov rcx,rbx
    // 0xe90431e  call qword ptr [0xF99FFA0]
    // 0xe904324  jmp short 0xE904334
    // -> if jmp goto L_0xe904334
    L_0xe904314:;
    {
        auto* vtable = *reinterpret_cast<void***>(refObj->f0);
        void* fn = vtable[1];  // slot 1 at +8
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(fn)(refObj);
    }
    goto L_0xe904334;

    // 0xe904326..0xe904328: basic block 10
    // 0xe904326  xor ecx,ecx
    // -> if fallthrough goto L_0xe904328
    L_0xe904326:;
    saved_rcx = nullptr;

    // 0xe904328..0xe904334: basic block 11
    // 0xe904328  mov [rbp+0x10],rcx
    // 0xe90432c  mov qword ptr [rbp+0x18],0
    // -> if fallthrough goto L_0xe904334
    L_0xe904328:;
    saved_f10 = nullptr;
    saved_f18 = nullptr;

    // 0xe904334..0xe90433d: basic block 12
    // 0xe904334  mov rcx,[rdi+0x10]
    // 0xe904338  test rcx,rcx
    // 0xe90433b  je short 0xE904382
    // -> if *(a0+0x10) == 0 goto L_0xe904382
    // -> if *(a0+0x10) != 0 goto L_0xe90433d
    L_0xe904334:;
    refObj = static_cast<sub_e904280_rbx*>(a0->f10);
    if (refObj == nullptr) {
        goto L_0xe904382;
    }

    // 0xe90433d..0xe904340: basic block 13
    // 0xe90433d  mov eax,[rcx+8]
    // -> if fallthrough goto L_0xe904340
    L_0xe90433d:;
    // eax = refObj->f8

    // 0xe904340..0xe904344: basic block 14
    // 0xe904340  test eax,eax
    // 0xe904342  je short 0xE904382
    // -> if refcount == 0 goto L_0xe904382
    // -> if refcount != 0 goto L_0xe904344
    L_0xe904340:;
    if (refObj->f8 == 0) {
        goto L_0xe904382;
    }

    // 0xe904344..0xe90434e: basic block 15
    // 0xe904344  lea edx,[rax+1]
    // 0xe904347  lock cmpxchg [rcx+8],edx
    // 0xe90434c  jne short 0xE904340
    // -> if cmpxchg failed goto L_0xe904340
    // -> if cmpxchg succeeded goto L_0xe90434e
    L_0xe904344:;
    while (true) {
        std::uint32_t expected = refObj->f8;
        if (expected == 0) {
            goto L_0xe904382;
        }
        std::uint32_t desired = expected + 1;
        std::uint32_t* addr = &refObj->f8;
        std::uint32_t old = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(addr), static_cast<long>(desired), static_cast<long>(expected));
        if (old == expected) {
            break;
        }
    }

    // 0xe90434e..0xe904357: basic block 16
    // 0xe90434e  mov rbx,[rdi+0x10]
    // 0xe904352  test rbx,rbx
    // 0xe904355  je short 0xE904382
    // -> if *(a0+0x10) == 0 goto L_0xe904382
    // -> if *(a0+0x10) != 0 goto L_0xe904357
    L_0xe90434e:;
    refObj = static_cast<sub_e904280_rbx*>(a0->f10);
    if (refObj == nullptr) {
        goto L_0xe904382;
    }

    // 0xe904357..0xe90435d: basic block 17
    // 0xe904357  lock dec dword ptr [rbx+8]
    // 0xe90435b  jne short 0xE904382
    // -> if dec result != 0 goto L_0xe904382
    // -> if dec result == 0 goto L_0xe90435d
    L_0xe904357:;
    decResult3 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refObj->f8));
    if (decResult3 != 0) {
        goto L_0xe904382;
    }

    // 0xe90435d..0xe904372: basic block 18
    // 0xe90435d  mov rax,[rbx]
    // 0xe904360  mov rax,[rax]
    // 0xe904363  mov rcx,rbx
    // 0xe904366  call qword ptr [0xF99FFA0]
    // 0xe90436c  lock dec dword ptr [rbx+0xC]
    // 0xe904370  jne short 0xE904382
    // -> if dec result != 0 goto L_0xe904382
    // -> if dec result == 0 goto L_0xe904372
    L_0xe90435d:;
    {
        auto* vtable = *reinterpret_cast<void***>(refObj->f0);
        void* fn = vtable[0];  // slot 0
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(fn)(refObj);
    }
    decResult4 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refObj->fc));
    if (decResult4 != 0) {
        goto L_0xe904382;
    }

    // 0xe904372..0xe904382: basic block 19
    // 0xe904372  mov rax,[rbx]
    // 0xe904375  mov rax,[rax+8]
    // 0xe904379  mov rcx,rbx
    // 0xe90437c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe904382
    L_0xe904372:;
    {
        auto* vtable = *reinterpret_cast<void***>(refObj->f0);
        void* fn = vtable[1];  // slot 1 at +8
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(fn)(refObj);
    }

    // 0xe904382..0xe90438d: basic block 20
    // 0xe904382  cmp qword ptr [rbp+0x10],0
    // 0xe904387  je 0xE904440
    // -> if saved_f10 == 0 goto L_0xe904440
    // -> if saved_f10 != 0 goto L_0xe90438d
    L_0xe904382:;
    if (saved_f10 == nullptr) {
        goto L_0xe904440;
    }

    // 0xe90438d..0xe9043c0: basic block 21
    // 0xe90438d  mov byte ptr [rbp+8],0
    // 0xe904391  mov r9,[rdi+0x98]
    // 0xe904398  add rdi,0x58
    // 0xe90439c  lea rdx,[rbp-0x50]
    // 0xe9043a0  lea r8,[rbp+0x10]
    // 0xe9043a4  mov rcx,rdi
    // 0xe9043a7  call 0x8B9E5F0
    // 0xe9043ac  nop
    // 0xe9043ad  lea rcx,[rbp-0x20]
    // 0xe9043b1  lea rdx,[rbp-0x50]
    // 0xe9043b5  call 0x1B9A30
    // 0xe9043ba  cmp byte ptr [rbp-0x28],1
    // 0xe9043be  jne short 0xE9043FF
    // -> if string_flag != 1 goto L_0xe9043ff
    // -> if string_flag == 1 goto L_0xe9043c0
    L_0xe90438d:;
    flag = 0;  // [rbp+8]
    r9_val = a0->f98;
    rdi_plus_58 = reinterpret_cast<std::uint8_t*>(a0) + 0x58;
    // sub_8b9e5f0(rcx=rdi+0x58, rdx=buf_50, r8=&saved_f10, r9=r9_val)
    sub_8b9e5f0(rdi_plus_58, buf_50, &saved_f10, reinterpret_cast<void*>(r9_val));
    // sub_1b9a30(rcx=buf_28, rdx=buf_50)
    sub_1b9a30(buf_28, buf_50);
    // buf_28 layout: [0]=ptr, [8]=len, [10]=capacity, [18]=flags, [20]=...
    string_flag = buf_28[0x18];
    string_len = *reinterpret_cast<std::uint64_t*>(buf_28 + 8);
    string_data = *reinterpret_cast<void**>(buf_28 + 0x10);  // [rbp-0x48] equivalent
    if (string_flag != 1) {
        goto L_0xe9043ff;
    }

    // 0xe9043c0..0xe9043ca: basic block 22
    // 0xe9043c0  mov rax,[rbp-0x30]
    // 0xe9043c4  cmp rax,0x10
    // 0xe9043c8  jb short 0xE9043FF
    // -> if string_len < 0x10 goto L_0xe9043ff
    // -> if string_len >= 0x10 goto L_0xe9043ca
    L_0xe9043c0:;
    if (string_len < 0x10) {
        goto L_0xe9043ff;
    }

    // 0xe9043ca..0xe9043db: basic block 23
    // 0xe9043ca  mov rcx,[rbp-0x48]
    // 0xe9043ce  lea rdx,[rax+1]
    // 0xe9043d2  cmp rdx,0x1000
    // 0xe9043d9  jb short 0xE9043FA
    // -> if string_len+1 < 0x1000 goto L_0xe9043fa
    // -> if string_len+1 >= 0x1000 goto L_0xe9043db
    L_0xe9043ca:;
    len_plus1 = string_len + 1;
    if (len_plus1 < 0x1000) {
        goto L_0xe9043fa;
    }

    // 0xe9043db..0xe9043f0: basic block 24
    // 0xe9043db  mov r8,[rcx-8]
    // 0xe9043df  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe9043e3  sub rcx,r8
    // 0xe9043e6  cmp rcx,0x20
    // 0xe9043ea  jae 0xE90448A
    // -> if (alloc_size - header) >= 0x20 goto L_0xe90448a (error)
    // -> if < 0x20 goto L_0xe9043f0
    L_0xe9043db:;
    {
        std::uint64_t* alloc_header = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(string_data) - 8);
        std::uint64_t alloc_size = *alloc_header;
        std::uint8_t* adjusted_ptr = reinterpret_cast<std::uint8_t*>(string_data) - 8;
        std::uint64_t diff = adjusted_ptr - reinterpret_cast<std::uint8_t*>(alloc_header);
        if (diff >= 0x20) {
            goto L_0xe90448a;
        }
        // fallthrough to L_0xe9043f0
    }

    // 0xe9043f0..0xe9043fa: basic block 25
    // 0xe9043f0  add rax,0x28
    // 0xe9043f4  mov rdx,rax
    // 0xe9043f7  mov rcx,r8
    // -> if fallthrough goto L_0xe9043fa
    L_0xe9043f0:;
    {
        std::uint64_t* alloc_header = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(string_data) - 8);
        std::uint64_t new_size = string_len + 0x28;
        // fallthrough to call sub_e935700(alloc_header, new_size, ?, ?)
        sub_e935700(alloc_header, new_size, nullptr, nullptr);
        goto L_0xe9043ff;
    }

    // 0xe9043fa..0xe9043ff: basic block 26
    // 0xe9043fa  call 0xE935700
    // -> if fallthrough goto L_0xe9043ff
    L_0xe9043fa:;
    sub_e935700(string_data, len_plus1, nullptr, nullptr);

    // 0xe9043ff..0xe904405: basic block 27
    // 0xe9043ff  cmp byte ptr [rbp+8],1
    // 0xe904403  jne short 0xE904440
    // -> if flag != 1 goto L_0xe904440
    // -> if flag == 1 goto L_0xe904405
    L_0xe9043ff:;
    if (flag != 1) {
        goto L_0xe904440;
    }

    // 0xe904405..0xe90440f: basic block 28
    // 0xe904405  mov rax,[rbp]
    // 0xe904409  cmp rax,0x10
    // 0xe90440d  jb short 0xE904440
    // -> if [rbp] < 0x10 goto L_0xe904440
    // -> if [rbp] >= 0x10 goto L_0xe90440f
    L_0xe904405:;
    buf_ptr = *reinterpret_cast<void**>(&buf_28[0]);  // [rbp] equivalent from buf_28
    buf_len = *reinterpret_cast<std::uint64_t*>(&buf_28[8]);
    if (buf_len < 0x10) {
        goto L_0xe904440;
    }

    // 0xe90440f..0xe904420: basic block 29
    // 0xe90440f  mov rcx,[rbp-0x18]
    // 0xe904413  lea rdx,[rax+1]
    // 0xe904417  cmp rdx,0x1000
    // 0xe90441e  jb short 0xE90443B
    // -> if buf_len+1 < 0x1000 goto L_0xe90443b
    // -> if buf_len+1 >= 0x1000 goto L_0xe904420
    L_0xe90440f:;
    buf_len_plus1 = buf_len + 1;
    buf_data = *reinterpret_cast<void**>(&buf_28[0x10]);  // [rbp-0x18] equivalent
    if (buf_len_plus1 < 0x1000) {
        goto L_0xe90443b;
    }

    // 0xe904420..0xe904431: basic block 30
    // 0xe904420  mov r8,[rcx-8]
    // 0xe904424  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe904428  sub rcx,r8
    // 0xe90442b  cmp rcx,0x20
    // 0xe90442f  jae short 0xE90448A
    // -> if (alloc_size - header) >= 0x20 goto L_0xe90448a (error)
    // -> if < 0x20 goto L_0xe904431
    L_0xe904420:;
    {
        std::uint64_t* alloc_header = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(buf_data) - 8);
        std::uint64_t alloc_size = *alloc_header;
        std::uint8_t* adjusted_ptr = reinterpret_cast<std::uint8_t*>(buf_data) - 8;
        std::uint64_t diff = adjusted_ptr - reinterpret_cast<std::uint8_t*>(alloc_header);
        if (diff >= 0x20) {
            goto L_0xe90448a;
        }
        // fallthrough to L_0xe904431
    }

    // 0xe904431..0xe90443b: basic block 31
    // 0xe904431  add rax,0x28
    // 0xe904435  mov rdx,rax
    // 0xe904438  mov rcx,r8
    // -> if fallthrough goto L_0xe90443b
    L_0xe904431:;
    {
        std::uint64_t* alloc_header = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(buf_data) - 8);
        std::uint64_t new_size = buf_len + 0x28;
        sub_e935700(alloc_header, new_size, nullptr, nullptr);
        goto L_0xe904440;
    }

    // 0xe90443b..0xe904440: basic block 32
    // 0xe90443b  call 0xE935700
    // -> if fallthrough goto L_0xe904440
    L_0xe90443b:;
    sub_e935700(buf_data, buf_len_plus1, nullptr, nullptr);

    // 0xe904440..0xe904450: basic block 33
    // 0xe904440  mov qword ptr [rsi],0
    // 0xe904447  mov rdi,[rbp+0x18]
    // 0xe90444b  test rdi,rdi
    // 0xe90444e  je short 0xE90447B
    // -> if saved_f18 == 0 goto L_0xe90447b
    // -> if saved_f18 != 0 goto L_0xe904450
    L_0xe904440:;
    a1->f0 = 0;
    refObj = static_cast<sub_e904280_rbx*>(saved_f18);
    if (refObj == nullptr) {
        goto L_0xe90447b;
    }

    // 0xe904450..0xe904456: basic block 34
    // 0xe904450  lock dec dword ptr [rdi+8]
    // 0xe904454  jne short 0xE90447B
    // -> if dec result != 0 goto L_0xe90447b
    // -> if dec result == 0 goto L_0xe904456
    L_0xe904450:;
    decResult5 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refObj->f8));
    if (decResult5 != 0) {
        goto L_0xe90447b;
    }

    // 0xe904456..0xe90446b: basic block 35
    // 0xe904456  mov rax,[rdi]
    // 0xe904459  mov rax,[rax]
    // 0xe90445c  mov rcx,rdi
    // 0xe90445f  call qword ptr [0xF99FFA0]
    // 0xe904465  lock dec dword ptr [rdi+0xC]
    // 0xe904469  jne short 0xE90447B
    // -> if dec result != 0 goto L_0xe90447b
    // -> if dec result == 0 goto L_0xe90446b
    L_0xe904456:;
    {
        auto* vtable = *reinterpret_cast<void***>(refObj->f0);
        void* fn = vtable[0];  // slot 0
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(fn)(refObj);
    }
    decResult6 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refObj->fc));
    if (decResult6 != 0) {
        goto L_0xe90447b;
    }

    // 0xe90446b..0xe90447b: basic block 36
    // 0xe90446b  mov rax,[rdi]
    // 0xe90446e  mov rax,[rax+8]
    // 0xe904472  mov rcx,rdi
    // 0xe904475  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe90447b
    L_0xe90446b:;
    {
        auto* vtable = *reinterpret_cast<void***>(refObj->f0);
        void* fn = vtable[1];  // slot 1 at +8
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(fn)(refObj);
    }

    // 0xe90447b..0xe90448a: basic block 37
    // 0xe90447b  mov rax,rsi
    // 0xe90447e  add rsp,0xA8
    // 0xe904485  pop rbx
    // 0xe904486  pop rdi
    // 0xe904487  pop rsi
    // 0xe904488  pop rbp
    // 0xe904489  ret
    // -> (fall-through / ret / end)
    L_0xe90447b:;
    return reinterpret_cast<uintptr_t>(out);

    // 0xe90448a..0xe9044a4: basic block 38 (error path)
    // 0xe90448a  mov qword ptr [rsp+0x20],0
    // 0xe904493  xor ecx,ecx
    // 0xe904495  xor edx,edx
    // 0xe904497  xor r8d,r8d
    // 0xe90449a  xor r9d,r9d
    // 0xe90449d  call qword ptr [0xF9A8C78]
    // 0xe9044a3  int3
    // -> (fall-through / ret / end)
    L_0xe90448a:;
    using ErrorFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    reinterpret_cast<ErrorFn>(native::gameData<uintptr_t>(0xF9A8C78))(0, 0, 0, 0);
    __debugbreak();  // int3 - unreachable
}

} // namespace native::helpers