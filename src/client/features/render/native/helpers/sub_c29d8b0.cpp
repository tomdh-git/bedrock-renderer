// LIFT 0xc29d8b0 size 0x52e 1.26.62.01 sub_c29d8b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29d8b0.h"


namespace native::helpers {

LIFT_FN(sub_c29d8b0, "sub_c29d8b0", 0xc29d8b0, sub_c29d8b0, nullptr);

// Verbatim call instructions from the disassembly of [0xc29d8b0, 0xc29ddde) (rdis `fn` output).
#if 0
0xc29d920  call 0xE943178
0xc29da36  call 0xE94319C
0xc29da5f  call r8
0xc29daae  call qword ptr [0xF99FFA0]
0xc29dac4  call qword ptr [0xF99FFA0]
0xc29daef  call 0xE94319C
0xc29db32  call qword ptr [0xF99FFA0]
0xc29dbaa  call qword ptr [0xF99FFA0]
0xc29dbc0  call qword ptr [0xF99FFA0]
0xc29dc90  call 0xABD50
0xc29dca2  call 0x5F6920
0xc29dcc2  call qword ptr [0xF99FFA0]
0xc29dcec  call qword ptr [0xF99FFA0]
0xc29dd02  call qword ptr [0xF99FFA0]
0xc29dd20  call qword ptr [0xF99FFA0]
0xc29dd36  call qword ptr [0xF99FFA0]
0xc29dd54  call qword ptr [0xF99FFA0]
0xc29dd6a  call qword ptr [0xF99FFA0]
0xc29dd90  call qword ptr [0xF99FFA0]
0xc29ddaa  call qword ptr [0xF99FFA0]
0xc29ddc1  call 0x9BC830
0xc29ddd3  call 0x9BC830
#endif

uintptr_t sub_c29d8b0(void* self, uintptr_t a1, const sub_c29d8b0_r8* a2, uintptr_t a3) {
    const sub_c29d8b0_rcx* rcx_obj = reinterpret_cast<const sub_c29d8b0_rcx*>(self);
    sub_c29d8b0_rdx* rdx_obj = reinterpret_cast<sub_c29d8b0_rdx*>(a1);
    uint64_t rbx = a2->f0;
    void* rdi = nullptr;
    uint64_t rsi = 0;
    uint64_t r13 = reinterpret_cast<uintptr_t>(rcx_obj);

    // Pre-declare all variables to avoid C2362 (goto skips initialization)
    uint64_t hash = 0;
    uint64_t mask = 0;
    uint64_t bucket_count = 0;
    uint64_t bucket_array = 0;
    uint64_t* buckets = nullptr;
    uint64_t entry = 0;
    void* obj = nullptr;
    void* vtable_ptr = nullptr;
    void (*destructor)(void*) = nullptr;
    void (*deleter)(void*) = nullptr;
    void* ptr = nullptr;
    sub_c29d8b0_rdx* new_obj = nullptr;
    void* new_ptr = nullptr;
    uintptr_t saved_rax = 0;
    uintptr_t rbp_minus_8[4] = {0, 0, 0, 0};
    uintptr_t rbp_minus_20 = 0;
    uintptr_t rbp_minus_58 = 0;
    uintptr_t rbp_minus_50 = 0;
    void* data_f479d40 = nullptr;
    const sub_c29d8b0_rdi* rdi_obj = nullptr;
    uintptr_t rcx_arg = 0;
    uintptr_t ret = 0;
    uintptr_t rcx = 0;
    uintptr_t rax = 0;
    uintptr_t rdx = 0;

    // 0xc29d8b0..0xc29d8e1: basic block 0
    if (reinterpret_cast<uintptr_t>(a2->f8) != 1) {
        goto L_0xc29da2e;
    }

    // 0xc29d8e1..0xc29d9b4: basic block 1
    rbx = a2->f0;

    // FNV-1a hash of 8 bytes of rbx
    hash = 0xCBF29CE484222325ULL;
    hash ^= static_cast<uint8_t>(rbx & 0xFF);
    hash *= 0x100000001B3ULL;
    hash ^= static_cast<uint8_t>((rbx >> 8) & 0xFF);
    hash *= 0x100000001B3ULL;
    hash ^= static_cast<uint8_t>((rbx >> 16) & 0xFF);
    hash *= 0x100000001B3ULL;
    hash ^= static_cast<uint8_t>((rbx >> 24) & 0xFF);
    hash *= 0x100000001B3ULL;
    hash ^= static_cast<uint8_t>((rbx >> 32) & 0xFF);
    hash *= 0x100000001B3ULL;
    hash ^= static_cast<uint8_t>((rbx >> 40) & 0xFF);
    hash *= 0x100000001B3ULL;
    hash ^= static_cast<uint8_t>((rbx >> 48) & 0xFF);
    hash *= 0x100000001B3ULL;
    hash ^= static_cast<uint8_t>((rbx >> 56) & 0xFF);
    hash *= 0x100000001B3ULL;

    mask = rcx_obj->f2b0;
    bucket_count = rcx_obj->f288;
    bucket_array = rcx_obj->f298;
    buckets = reinterpret_cast<uint64_t*>(bucket_array);

    hash &= mask;
    hash <<= 4;

    entry = buckets[hash / 8 + 1];  // [r14+rdx+8] - second qword in 16-byte entry

    if (entry == bucket_count) {
        goto L_0xc29da32;
    }

    // 0xc29d9b4..0xc29d9f8: basic block 2
    {
        uint64_t key = rbx;
        uint64_t entry_key = *reinterpret_cast<uint64_t*>(entry + 0x10);
        if (key == entry_key) {
            goto L_0xc29da0f;
        }
    }

    // 0xc29d9f8..0xc29da00: basic block 3
    entry = buckets[hash / 8];  // [r14+rdx] - first qword in 16-byte entry

    // 0xc29da00..0xc29da05: basic block 4
    if (entry == bucket_count) {
        goto L_0xc29da32;
    }

    // 0xc29da05..0xc29da0f: basic block 5
    while (true) {
        entry = *reinterpret_cast<uint64_t*>(entry + 8);  // [r8+8] - next pointer in chain
        uint64_t entry_key = *reinterpret_cast<uint64_t*>(entry + 0x10);
        if (rbx == entry_key) {
            break;
        }
        if (entry == bucket_count) {
            goto L_0xc29da32;
        }
    }

    // 0xc29da0f..0xc29da14: basic block 6
L_0xc29da0f:;
    if (entry == bucket_count) {
        goto L_0xc29da32;
    }

    // 0xc29da14..0xc29da21: basic block 7
    obj = *reinterpret_cast<void**>(entry + 0x20);
    if (!obj) {
        goto L_0xc29dae1;
    }

    // 0xc29da21..0xc29da2e: basic block 8
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(obj) + 8));
    rdi = obj;
    goto L_0xc29dae3;

    // 0xc29da2e..0xc29da32: basic block 9
L_0xc29da2e:;
    rdi = nullptr;

    // 0xc29da32..0xc29da41: basic block 10
L_0xc29da32:;
    sub_e94319c(reinterpret_cast<void*>(r13 + 0x278));
    rdi = nullptr;
    rbx = a1;

    // 0xc29da41..0xc29da6c: basic block 11
L_0xc29da41:;
    {
        void* allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        void* (*alloc_fn)(void*, uint32_t) = reinterpret_cast<void* (*)(void*, uint32_t)>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(vtable) + 8));
        void* allocated = alloc_fn(allocator, 0x18);
        if (!allocated) {
            goto L_0xc29ddb5;
        }
        rdx_obj = reinterpret_cast<sub_c29d8b0_rdx*>(allocated);
    }

    // 0xc29da6c..0xc29da9a: basic block 12
L_0xc29da6c:;
    rdx_obj->f0[0] = reinterpret_cast<void*>(native::imageBase() + 0xEFCC490);
    *reinterpret_cast<uint64_t*>(&rdx_obj->f0[1]) = 0x100000001;
    rdx_obj->f10 = 0;
    rdx_obj->f14 = 1;
    ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_obj) + 0x10);
    rdx_obj->f0[1] = ptr;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_obj) + 8) = rdx_obj;

    // 0xc29da9a..0xc29da9f: basic block 13
    if (!rdi) {
        goto L_0xc29daca;
    }

    // 0xc29da9f..0xc29daa5: basic block 14
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8)) != 0) {
        goto L_0xc29daca;
    }

    // 0xc29daa5..0xc29daba: basic block 15
    vtable_ptr = *reinterpret_cast<void**>(rdi);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    destructor(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC)) != 0) {
        goto L_0xc29daca;
    }

    // 0xc29daba..0xc29daca: basic block 16
    vtable_ptr = *reinterpret_cast<void**>(rdi);
    deleter = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_ptr) + 8);
    deleter(rdi);

    // 0xc29daca..0xc29dae1: basic block 17
L_0xc29daca:;
    return static_cast<uintptr_t>(rbx);

    // 0xc29dae1..0xc29dae3: basic block 18
L_0xc29dae1:;
    rdi = nullptr;

    // 0xc29dae3..0xc29dafd: basic block 19
L_0xc29dae3:;
    rbx = a1;
    rsi = a2->f18;
    sub_e94319c(reinterpret_cast<void*>(r13 + 0x278));
    if (!rsi) {
        goto L_0xc29da41;
    }

    // 0xc29dafd..0xc29db0b: basic block 20
    if (rdi) {
        // 0xc29db0b..0xc29db0f: basic block 21
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8));
    }

    // 0xc29db0f..0xc29db45: basic block 22
L_0xc29db0f:;
    {
        void* allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        void* (*alloc_fn)(void*, uint32_t) = reinterpret_cast<void* (*)(void*, uint32_t)>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(vtable) + 8));
        void* allocated = alloc_fn(allocator, 0x18);
        if (!allocated) {
            goto L_0xc29ddce;
        }
        rsi = reinterpret_cast<uintptr_t>(allocated);
    }

    // 0xc29db45..0xc29db90: basic block 23
L_0xc29db45:;
    new_obj = reinterpret_cast<sub_c29d8b0_rdx*>(rsi);
    new_obj->f0[0] = reinterpret_cast<void*>(native::imageBase() + 0xEFCC490);
    *reinterpret_cast<uint64_t*>(&new_obj->f0[1]) = 0x100000001;
    new_obj->f10 = 0;
    new_obj->f14 = 0;
    new_ptr = reinterpret_cast<void*>(rsi + 0x10);
    saved_rax = rsi + 0x10;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rsi + 8));

    // 0xc29db90..0xc29dba1: basic block 24
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rsi + 8));
    rdx_obj->f0[1] = new_ptr;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_obj) + 8) = new_obj;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) {
        goto L_0xc29dbd3;
    }

    // 0xc29dba1..0xc29dbb6: basic block 25
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    destructor(reinterpret_cast<void*>(rsi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) {
        goto L_0xc29dbd3;
    }

    // 0xc29dbb6..0xc29dbc8: basic block 26
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    deleter = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_ptr) + 8);
    deleter(reinterpret_cast<void*>(rsi));
    goto L_0xc29dbd3;

    // 0xc29dbc8..0xc29dbd3: basic block 27
    rdx_obj->f0[1] = new_ptr;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_obj) + 8) = nullptr;

    // 0xc29dbd3..0xc29dbe9: basic block 28
L_0xc29dbd3:;
    rdi = reinterpret_cast<void*>(rdi);
    rbp_minus_8[0] = 0;
    rbp_minus_8[1] = 0;
    rax = rsi;
    rdx = 0;
    if (rax) {
        // 0xc29dbe9..0xc29dbf3: basic block 29
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rdx = rax;
    } else {
        // 0xc29dbf3..0xc29dbf5: basic block 30
        rdx = 0;
    }

    // 0xc29dbf5..0xc29dc13: basic block 31
    rbp_minus_8[0] = saved_rax;
    rbp_minus_8[1] = rdx;
    // [rbp+8] = xmm0 (zero) - not needed in C++
    rcx = reinterpret_cast<uintptr_t>(rdi);
    if (!rcx) {
        goto L_0xc29dc22;
    }

    // 0xc29dc13..0xc29dc22: basic block 32
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = reinterpret_cast<uintptr_t>(rdi);
    goto L_0xc29dc32;

    // 0xc29dc22..0xc29dc32: basic block 33
L_0xc29dc22:;
    rcx = 0;
    goto L_0xc29dc32;

    // 0xc29dc32..0xc29dc6c: basic block 34
L_0xc29dc32:;
    rdx = rsi;
    rbp_minus_8[1] = rdx;
    rbp_minus_8[2] = rcx;
    rbp_minus_20 = 0;
    data_f479d40 = reinterpret_cast<void*>(native::imageBase() + 0xF479D40);
    rbp_minus_58 = reinterpret_cast<uintptr_t>(data_f479d40);
    rbp_minus_50 = reinterpret_cast<uintptr_t>(rdi);
    // [rbp-0x48] = xmm0
    // [rax] = xmm0 (zero) - not needed
    // [rbp-0x38] = xmm0 (zero) - not needed
    if (!rcx) {
        goto L_0xc29dc7a;
    }

    // 0xc29dc6c..0xc29dc7a: basic block 35
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rdx = rbp_minus_8[1];
    rsi = rbp_minus_8[2];
    goto L_0xc29dc7c;

    // 0xc29dc7a..0xc29dc7c: basic block 36
L_0xc29dc7a:;
    rsi = 0;

    // 0xc29dc7c..0xc29dc9b: basic block 37
L_0xc29dc7c:;
    rbp_minus_8[3] = rdx;
    rbp_minus_8[4] = rsi;
    rbp_minus_20 = rbp_minus_58;
    rdi_obj = reinterpret_cast<const sub_c29d8b0_rdi*>(rdi);
    rcx_arg = rdi_obj->f68;
    ret = sub_abd50(rcx_arg, reinterpret_cast<void*>(rbp_minus_58));
    if (!ret) {
        goto L_0xc29dca8;
    }

    // 0xc29dc9b..0xc29dca8: basic block 38
    sub_5f6920(ret, reinterpret_cast<void*>(rbp_minus_58));

    // 0xc29dca8..0xc29dcb1: basic block 39
L_0xc29dca8:;
    rcx = rbp_minus_20;
    if (!rcx) {
        goto L_0xc29dcd0;
    }

    // 0xc29dcb1..0xc29dcd0: basic block 40
    if (rcx != rbp_minus_58) {
        vtable_ptr = *reinterpret_cast<void**>(rcx);
        deleter = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_ptr) + 0x20);
        deleter(reinterpret_cast<void*>(rcx));
    }
    rbp_minus_20 = 0;

    // 0xc29dcd0..0xc29dcdd: basic block 41
L_0xc29dcd0:;
    rsi = rbp_minus_8[4];
    rbx = a1;
    rdi = reinterpret_cast<void*>(rbp_minus_50);
    if (!rsi) {
        goto L_0xc29dd08;
    }

    // 0xc29dcdd..0xc29dce3: basic block 42
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) {
        goto L_0xc29dd08;
    }

    // 0xc29dce3..0xc29dcf8: basic block 43
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    destructor(reinterpret_cast<void*>(rsi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) {
        goto L_0xc29dd08;
    }

    // 0xc29dcf8..0xc29dd08: basic block 44
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    deleter = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_ptr) + 8);
    deleter(reinterpret_cast<void*>(rsi));

    // 0xc29dd08..0xc29dd11: basic block 45
L_0xc29dd08:;
    rsi = rbp_minus_8[1];
    if (!rsi) {
        goto L_0xc29dd3c;
    }

    // 0xc29dd11..0xc29dd17: basic block 46
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) {
        goto L_0xc29dd3c;
    }

    // 0xc29dd17..0xc29dd2c: basic block 47
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    destructor(reinterpret_cast<void*>(rsi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) {
        goto L_0xc29dd3c;
    }

    // 0xc29dd2c..0xc29dd3c: basic block 48
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    deleter = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_ptr) + 8);
    deleter(reinterpret_cast<void*>(rsi));

    // 0xc29dd3c..0xc29dd45: basic block 49
L_0xc29dd3c:;
    rsi = rbp_minus_8[5]; // [rbp+0x38]
    if (!rsi) {
        goto L_0xc29dd70;
    }

    // 0xc29dd45..0xc29dd4b: basic block 50
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) {
        goto L_0xc29dd70;
    }

    // 0xc29dd4b..0xc29dd60: basic block 51
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    destructor(reinterpret_cast<void*>(rsi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) {
        goto L_0xc29dd70;
    }

    // 0xc29dd60..0xc29dd70: basic block 52
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    deleter = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_ptr) + 8);
    deleter(reinterpret_cast<void*>(rsi));

    // 0xc29dd70..0xc29dd7d: basic block 53
L_0xc29dd70:;
    rsi = rbp_minus_8[5]; // [rbp+0x28]
    if (!rsi) {
        goto L_0xc29da9a;
    }

    // 0xc29dd7d..0xc29dd87: basic block 54
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) {
        goto L_0xc29da9a;
    }

    // 0xc29dd87..0xc29dda0: basic block 55
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    destructor(reinterpret_cast<void*>(rsi));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) {
        goto L_0xc29da9a;
    }

    // 0xc29dda0..0xc29ddb5: basic block 56
    vtable_ptr = *reinterpret_cast<void**>(rsi);
    deleter = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_ptr) + 8);
    deleter(reinterpret_cast<void*>(rsi));
    goto L_0xc29da9a;

    // 0xc29da9a..0xc29da9f: basic block 13 (re-entry)
L_0xc29da9a:;
    // This is the cleanup path that was jumped to from multiple places
    // Fall through to L_0xc29daca which returns
    goto L_0xc29daca;

    // 0xc29ddb5..0xc29ddce: basic block 57
L_0xc29ddb5:;
    {
        void* allocated = sub_9bc830(0x18);
        rsi = reinterpret_cast<uintptr_t>(allocated);
        goto L_0xc29da6c;
    }

    // 0xc29ddce..0xc29ddde: basic block 58
L_0xc29ddce:;
    {
        void* allocated = sub_9bc830(0x18);
        rsi = reinterpret_cast<uintptr_t>(allocated);
        goto L_0xc29db45;
    }

    return 0; // unreachable
}

} // namespace native::helpers