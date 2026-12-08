// LIFT 0x676a670 size 0x4d9 1.26.62.01 sub_676a670
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676a670.h"
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_676a670, "sub_676a670", 0x676a670, sub_676a670, nullptr);

#if 0
0x676a7c3  call qword ptr [0xF99FFA0]
0x676a92d  call qword ptr [0xF99FFA0]
0x676a982  call qword ptr [0xF99FFA0]
0x676a9b0  call qword ptr [0xF99FFA0]
0x676aa60  call qword ptr [0xF99FFA0]
0x676aa94  call qword ptr [0xF99FFA0]
0x676ab0c  call 0xEEC6E20
0x676ab27  call 0xEEC6D80
0x676ab3e  call 0x9BC830
#endif

extern "C" void* sub_9bc830(void*);

extern "C" void sub_eec6e20(void*);
extern "C" void sub_eec6d80(void*, void*);

using AllocFn = void*(*)(void*, std::size_t);
using ObjDeallocFn = void(*)(void*);
using AllocDeallocFn = void(*)(void*, void*);

std::uintptr_t sub_676a670(void* self, void* result, const sub_676a670_r8* item) {
    __m128 xmm6_save = _mm_setzero_ps();
    std::uint64_t stack_guard = 0xFFFFFFFFFFFFFFFE;
    sub_676a670_rdx* r14 = reinterpret_cast<sub_676a670_rdx*>(result);
    sub_676a670_r11* r11 = reinterpret_cast<sub_676a670_r11*>(item->owner);
    void* rbx = nullptr;
    std::uint64_t rsi = item->key;
    std::uint32_t r13d = item->type;
    std::uint32_t r12d = item->variant;
    sub_676a670_rcx* rcx_struct = reinterpret_cast<sub_676a670_rcx*>(self);
    Entry* rdi = reinterpret_cast<Entry*>(rcx_struct->begin);
    std::uint32_t eax = rcx_struct->size;
    std::uint64_t rdx = 0, r15 = 0, r10 = 0;
    std::uint32_t edx = 0, ecx = 0, r8d = 0, edx_save = 0, new_cap = 0;
    std::int32_t rcx_val = 0;
    float xmm0 = 0.0f, growth_factor = 0.0f, xmm2 = 0.0f;
    std::uint64_t alloc_size = 0;
    void* allocator = nullptr;
    AllocFn alloc_fn = nullptr;
    Entry* fresh = nullptr;
    std::uint64_t pos_bytes = 0, pos_offset = 0, r12_save = 0;
    Entry* old_begin = nullptr;
    std::uint32_t old_size = 0;
    std::uint64_t old_end = 0;
    __m128 xmm0_reg = _mm_setzero_ps();
    std::uint64_t rax = 0;
    std::uint64_t copy_end = 0;
    Entry* dst = nullptr;
    std::uint64_t rdx_reg = 0;
    __m128 xmm0_val = _mm_setzero_ps(), xmm6_zero = _mm_setzero_ps(), xmm0_val2 = _mm_setzero_ps();
    std::uint64_t move_src = 0, insert_pos = 0;
    void* old_owner = nullptr, * entry_owner = nullptr;
    void* vtable = nullptr;
    ObjDeallocFn dealloc_fn = nullptr;
    std::uint64_t total_bytes = 0, rdi_reg = 0;
    void* entry_owner2 = nullptr;
    void* allocator2 = nullptr, * vt = nullptr;
    AllocDeallocFn dealloc_fn2 = nullptr;
    std::uint64_t check_ptr = 0;

    xmm6_save = _mm_setzero_ps();

    // 0x676a670..0x676a6a3: basic block 0
    if (r11) {
        // 0x676a6a3..0x676a6ad: basic block 1
        rbx = item->begin;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r11) + 0xC));
    } else {
        // 0x676a6ad..0x676a6af: basic block 2
        rbx = nullptr;
    }

    // 0x676a6af..0x676a6c6: basic block 3
    rsi = item->key;
    r13d = item->type;
    r12d = item->variant;
    rdi = reinterpret_cast<Entry*>(rcx_struct->begin);
    eax = rcx_struct->size;
    r15 = reinterpret_cast<std::uint64_t>(rdi);

    if (eax != 0) {
        // 0x676a6c6..0x676a6d1: basic block 4
        rdx = eax;
        r10 = eax;

        // 0x676a6e0..0x676a6e8: basic block 6 (binary search loop)
        while (true) {
            // 0x676a6e0: mov rdx,r10; test r10,r10; jle short 0x676A71F
            rdx = r10;
            if (static_cast<std::int64_t>(r10) <= 0) {
                // 0x676a71f..0x676a724: basic block 12
                rdx = eax;
                break;
            }

            // 0x676a6e8..0x676a6fd: basic block 7
            r10 = r10 >> 1;
            std::uint64_t r9 = r10 << 5;
            Entry* r8 = reinterpret_cast<Entry*>(r15 + r9);

            if (r8->key != rsi) {
                // goto L_676a707 with flags from cmp [r8+0x10],rsi
                bool r9b = (r8->key < rsi);
                if (!r9b) {
                    continue; // back to 0x676a6e0
                }
                // 0x676a710..0x676a71f: basic block 11
                r8 = reinterpret_cast<Entry*>(reinterpret_cast<char*>(r8) + 0x20);
                r10 = ~r10 + rdx;
                r15 = reinterpret_cast<std::uint64_t>(r8);
                continue; // back to 0x676a6e0
            }
            // 0x676a6fd..0x676a703: basic block 8
            if (r8->type != r13d) {
                // goto L_676a707 with flags from cmp [r8+0x18],r13d
                bool r9b = (r8->type < r13d);
                if (!r9b) {
                    continue; // back to 0x676a6e0
                }
                // 0x676a710..0x676a71f: basic block 11
                r8 = reinterpret_cast<Entry*>(reinterpret_cast<char*>(r8) + 0x20);
                r10 = ~r10 + rdx;
                r15 = reinterpret_cast<std::uint64_t>(r8);
                continue; // back to 0x676a6e0
            }
            // 0x676a703..0x676a707: basic block 9
            {
                // goto L_676a707 with flags from cmp [r8+0x1C],r12d
                bool r9b = (r8->variant < r12d);
                if (!r9b) {
                    continue; // back to 0x676a6e0
                }
                // 0x676a710..0x676a71f: basic block 11
                r8 = reinterpret_cast<Entry*>(reinterpret_cast<char*>(r8) + 0x20);
                r10 = ~r10 + rdx;
                r15 = reinterpret_cast<std::uint64_t>(r8);
                continue; // back to 0x676a6e0
            }
        }  // close while loop (eax != 0 path)
    } else {
        // 0x676a724..0x676a729: basic block 13
        rdx = 0;
    }

    // 0x676a729..0x676a735: basic block 14
    rdx = rdx << 5;
    std::uint64_t end_ptr = reinterpret_cast<std::uint64_t>(rdi) + rdx;
    if (r15 == end_ptr) {
        goto L_676a74b;
    }
    // 0x676a735..0x676a73b: basic block 15
    {
        Entry* at_r15 = reinterpret_cast<Entry*>(r15);
        if (at_r15->key != rsi) {
            // jne from key check: jae at 0x676a745 checks rsi >= key_at_r15
            if (rsi >= at_r15->key) {
                goto L_676a98a;
            }
            goto L_676a74b;
        }
        // 0x676a73b..0x676a741: basic block 16
        if (at_r15->type != r13d) {
            // jne from type check: jae at 0x676a745 checks r13d >= type_at_r15
            if (r13d >= at_r15->type) {
                goto L_676a98a;
            }
            goto L_676a74b;
        }
        // 0x676a741..0x676a745: basic block 17
        // cmp r12d, variant
        // 0x676a745..0x676a74b: basic block 18
        if (r12d >= at_r15->variant) {
            goto L_676a98a;
        }
    }
L_676a74b:
    // 0x676a74b..0x676a760: basic block 19
    if (eax != rcx_struct->capacity) {
        // Not full - insert in place
        goto L_676a8c8;
    }
    // 0x676a760..0x676a769: basic block 20
    if (eax == 0xFFFFFFFF) {
        goto L_676aae3;
    }
    // 0x676a769..0x676a7aa: basic block 21
    edx = eax + 1;
    ecx = eax;
    xmm0 = static_cast<float>(ecx);
    growth_factor = *reinterpret_cast<float*>(native::imageBase() + 0xEFD3360);
    xmm2 = xmm0 / growth_factor;
    rcx_val = static_cast<std::int32_t>(xmm2);
    xmm0 = xmm0 * growth_factor;
    r8d = static_cast<std::int32_t>(xmm0);
    if (static_cast<std::uint32_t>(edx) > static_cast<std::uint32_t>(r8d)) {
        r8d = edx;
    }
    new_cap = static_cast<std::uint32_t>(r8d);
    ecx = ecx + eax;
    edx_save = edx;
    if (ecx < eax) { // carry flag set (jb)
        new_cap = 0xFFFFFFFF;
        goto L_676ab2d;
    }

L_676a7aa:
    // 0x676a7aa..0x676a7d6: basic block 22
    alloc_size = static_cast<std::uint64_t>(new_cap) << 5;
    allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(*reinterpret_cast<void**>(allocator)) + 8));
    fresh = reinterpret_cast<Entry*>(alloc_fn(allocator, alloc_size));
    if (!fresh) {
        goto L_676ab3b;
    }
    rbx = fresh;

L_676a7d6:
    // 0x676a7d6..0x676a826: basic block 23
    pos_bytes = (r15 - reinterpret_cast<std::uint64_t>(rdi)) >> 5;
    pos_offset = pos_bytes << 5;
    fresh[pos_bytes].value = rbx;
    fresh[pos_bytes].owner = r11;
    fresh[pos_bytes].key = rsi;
    fresh[pos_bytes].type = r13d;
    fresh[pos_bytes].variant = r12d;
    r12_save = pos_offset;
    old_begin = reinterpret_cast<Entry*>(rcx_struct->begin);
    old_size = rcx_struct->size;
    old_end = reinterpret_cast<std::uint64_t>(old_begin) + (static_cast<std::uint64_t>(old_size) << 5);
    if (r15 == old_end) {
        goto L_676a9e2;
    }
    // 0x676a826..0x676a82b: basic block 24
    if (old_begin == reinterpret_cast<Entry*>(r15)) {
        goto L_676a86d;
    }
    // 0x676a82b..0x676a830: basic block 25
    rax = 0;
    xmm0_reg = _mm_setzero_ps();

    // 0x676a830..0x676a863: basic block 26 (loop)
    while (true) {
        std::uint64_t src_offset = reinterpret_cast<std::uint64_t>(old_begin) + rax;
        std::uint64_t dst_offset = reinterpret_cast<std::uint64_t>(fresh) + rax;
        *reinterpret_cast<void**>(dst_offset) = *reinterpret_cast<void**>(src_offset);
        *reinterpret_cast<void**>(dst_offset + 8) = *reinterpret_cast<void**>(src_offset + 8);
        _mm_storeu_ps(reinterpret_cast<float*>(src_offset), xmm0_reg);
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(src_offset + 0x10));
        _mm_storeu_ps(reinterpret_cast<float*>(dst_offset + 0x10), xmm1);
        rax += 0x20;
        if (reinterpret_cast<std::uint64_t>(old_begin) + rax == r15) break;
    }
    // 0x676a863..0x676a86d: basic block 27
    old_begin = reinterpret_cast<Entry*>(rcx_struct->begin);
    old_size = rcx_struct->size;

L_676a86d:
    // 0x676a86d..0x676a880: basic block 28
    copy_end = reinterpret_cast<std::uint64_t>(old_begin) + (static_cast<std::uint64_t>(old_size) << 5);
    if (r15 == copy_end) {
        goto L_676aa2d;
    }
    // 0x676a880..0x676a890: basic block 29
    dst = reinterpret_cast<Entry*>(reinterpret_cast<char*>(fresh) + r12_save + 0x30);
    rdx_reg = 0;
    xmm0_reg = _mm_setzero_ps();

    // 0x676a890..0x676a8c3: basic block 30 (loop)
    while (true) {
        std::uint64_t src = r15 + rdx_reg;
        std::uint64_t dst_off = reinterpret_cast<std::uint64_t>(dst) + rdx_reg - 0x10;
        *reinterpret_cast<void**>(dst_off) = *reinterpret_cast<void**>(src);
        *reinterpret_cast<void**>(dst_off + 8) = *reinterpret_cast<void**>(src + 8);
        _mm_storeu_ps(reinterpret_cast<float*>(src), xmm0_reg);
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(src + 0x10));
        _mm_storeu_ps(reinterpret_cast<float*>(dst_off + 0x10), xmm1);
        rdx_reg += 0x20;
        if (r15 + rdx_reg == copy_end) break;
    }
    // 0x676a8c3..0x676a8c8: basic block 31
    goto L_676aa23;

L_676a8c8:
    // 0x676a8c8..0x676a8db: basic block 32
    insert_pos = reinterpret_cast<std::uint64_t>(rdi) + (static_cast<std::uint64_t>(eax) << 5);
    if (r15 == insert_pos) {
        goto L_676a9bb;
    }
    // 0x676a8db..0x676a908: basic block 33
    eax = eax - 1;
    move_src = reinterpret_cast<std::uint64_t>(rdi) + (static_cast<std::uint64_t>(eax) << 5);
    xmm0_val = _mm_loadu_ps(reinterpret_cast<float*>(move_src));
    _mm_storeu_ps(reinterpret_cast<float*>(insert_pos), xmm0_val);
    xmm6_zero = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(move_src), xmm6_zero);
    xmm0_val2 = _mm_loadu_ps(reinterpret_cast<float*>(move_src + 0x10));
    _mm_storeu_ps(reinterpret_cast<float*>(insert_pos + 0x10), xmm0_val2);
    rcx_struct->size++;
    insert_pos -= 0x20;
    if (r15 != insert_pos) {
        goto L_676a961;
    }
L_676a908:
    // 0x676a908..0x676a920: basic block 34
    reinterpret_cast<Entry*>(r15)->value = rbx;
    old_owner = *reinterpret_cast<void**>(r15 + 8);
    *reinterpret_cast<void**>(r15 + 8) = r11;
    if (!old_owner) {
        goto L_676a933;
    }
    // 0x676a920..0x676a926: basic block 35
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(old_owner) + 0xC)) != 0) {
        goto L_676a933;
    }
    // 0x676a926..0x676a933: basic block 36
    vtable = *reinterpret_cast<void**>(old_owner);
    dealloc_fn = reinterpret_cast<ObjDeallocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8));
    dealloc_fn(old_owner);

L_676a933:
    // 0x676a933..0x676a944: basic block 37
    reinterpret_cast<Entry*>(r15)->key = rsi;
    reinterpret_cast<Entry*>(r15)->type = r13d;
    reinterpret_cast<Entry*>(r15)->variant = r12d;
    goto L_676aac0;

L_676a944:
    // 0x676a944..0x676a950: basic block 38
    // nop [rax+rax]
    // fallthrough

L_676a950:
    // 0x676a950..0x676a961: basic block 39
    xmm0_val = _mm_loadu_ps(reinterpret_cast<float*>(insert_pos - 0x10));
    _mm_storeu_ps(reinterpret_cast<float*>(insert_pos + 0x10), xmm0_val);
    insert_pos -= 0x20;
    if (insert_pos == r15) {
        goto L_676a908;
    }

L_676a961:
    // 0x676a961..0x676a975: basic block 40
    xmm0_val = _mm_loadu_ps(reinterpret_cast<float*>(insert_pos - 0x20));
    _mm_storeu_ps(reinterpret_cast<float*>(insert_pos - 0x20), xmm6_zero);
    entry_owner = *reinterpret_cast<void**>(insert_pos + 8);
    _mm_storeu_ps(reinterpret_cast<float*>(insert_pos), xmm0_val);
    if (!entry_owner) {
        goto L_676a950;
    }
    // 0x676a975..0x676a97b: basic block 41
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(entry_owner) + 0xC)) != 0) {
        goto L_676a950;
    }
    // 0x676a97b..0x676a98a: basic block 42
    vtable = *reinterpret_cast<void**>(entry_owner);
    dealloc_fn = reinterpret_cast<ObjDeallocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8));
    dealloc_fn(entry_owner);
    goto L_676a950;

L_676a98a:
    // 0x676a98a..0x676a99b: basic block 43
    r14->begin = reinterpret_cast<void*>(r15);
    r14->active = 0;
    if (!r11) {
        goto L_676aac8;
    }
    // 0x676a99b..0x676a9a6: basic block 44
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r11) + 0xC)) != 0) {
        goto L_676aac8;
    }
    // 0x676a9a6..0x676a9bb: basic block 45
    vtable = *reinterpret_cast<void**>(r11);
    dealloc_fn = reinterpret_cast<ObjDeallocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8));
    dealloc_fn(r11);
    goto L_676aac8;

L_676a9bb:
    // 0x676a9bb..0x676a9e2: basic block 46
    reinterpret_cast<Entry*>(r15)->value = rbx;
    reinterpret_cast<Entry*>(r15)->owner = r11;
    reinterpret_cast<Entry*>(r15)->key = rsi;
    reinterpret_cast<Entry*>(r15)->type = r13d;
    reinterpret_cast<Entry*>(r15)->variant = r12d;
    rcx_struct->size++;
    goto L_676aac0;

L_676a9e2:
    // 0x676a9e2..0x676a9e6: basic block 47
    if (old_size == 0) {
        goto L_676aa23;
    }
    // 0x676a9e6..0x676a9f0: basic block 48
    rax = 0;
    xmm0_reg = _mm_setzero_ps();

    // 0x676a9f0..0x676aa23: basic block 49 (loop)
    while (true) {
        std::uint64_t src = reinterpret_cast<std::uint64_t>(old_begin) + rax;
        std::uint64_t dst = reinterpret_cast<std::uint64_t>(fresh) + rax;
        *reinterpret_cast<void**>(dst) = *reinterpret_cast<void**>(src);
        *reinterpret_cast<void**>(dst + 8) = *reinterpret_cast<void**>(src + 8);
        _mm_storeu_ps(reinterpret_cast<float*>(src), xmm0_reg);
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(src + 0x10));
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x10), xmm1);
        rax += 0x20;
        if (reinterpret_cast<std::uint64_t>(old_begin) + rax == r15) break;
    }

L_676aa23:
    // 0x676aa23..0x676aa2d: basic block 50
    old_begin = reinterpret_cast<Entry*>(rcx_struct->begin);
    old_size = rcx_struct->size;

L_676aa2d:
    // 0x676aa2d..0x676aa31: basic block 51
    if (old_size == 0) {
        goto L_676aa71;
    }
    // 0x676aa31..0x676aa39: basic block 52
    total_bytes = static_cast<std::uint64_t>(old_size) << 5;
    rdi_reg = 0;

    // 0x676aa39..0x676aa40: basic block 53
    // nop [rax]
    // fallthrough

    while (true) {
    L_676aa40:
        // 0x676aa40..0x676aa49: basic block 54
        rdi_reg += 0x20;
        if (total_bytes == rdi_reg) {
            goto L_676aa68;
        }
    L_676aa49:
        // 0x676aa49..0x676aa53: basic block 55
        entry_owner2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint64_t>(old_begin) + rdi_reg + 8);
        if (!entry_owner2) {
            goto L_676aa40;
        }
        // 0x676aa53..0x676aa59: basic block 56
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(entry_owner2) + 0xC)) != 0) {
            goto L_676aa40;
        }
        // 0x676aa59..0x676aa68: basic block 57
        vtable = *reinterpret_cast<void**>(entry_owner2);
        dealloc_fn = reinterpret_cast<ObjDeallocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8));
        dealloc_fn(entry_owner2);
        goto L_676aa40;
    }

L_676aa68:
    // 0x676aa68..0x676aa71: basic block 58
    old_begin = reinterpret_cast<Entry*>(rcx_struct->begin);
    goto L_676aa75;

L_676aa71:
    // 0x676aa71..0x676aa75: basic block 59
    old_begin = reinterpret_cast<Entry*>(rcx_struct->begin);

L_676aa75:
    // 0x676aa75..0x676aa7e: basic block 60
    check_ptr = reinterpret_cast<std::uint64_t>(old_begin) + 0x10;
    if (check_ptr == reinterpret_cast<std::uint64_t>(old_begin)) {
        goto L_676aa9b;
    }
    // 0x676aa7e..0x676aa8a: basic block 61
    allocator2 = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    if (!old_begin) {
        goto L_676aa9b;
    }
    // 0x676aa8a..0x676aa9b: basic block 62
    vt = *reinterpret_cast<void**>(allocator2);
    dealloc_fn2 = reinterpret_cast<AllocDeallocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x10));
    dealloc_fn2(allocator2, old_begin);

L_676aa9b:
    // 0x676aa9b..0x676aac0: basic block 63
    r15 = reinterpret_cast<std::uint64_t>(rbx) + r12_save;
    rcx_struct->begin = rbx;
    rcx_struct->capacity = new_cap;
    rcx_struct->size = edx_save;

L_676aac0:
    // 0x676aac0..0x676aac8: basic block 64
    r14->begin = reinterpret_cast<void*>(r15);
    r14->active = 1;
    goto L_676aac8;

L_676aac8:
    // 0x676aac8..0x676aae3: basic block 65 (return)
    return reinterpret_cast<std::uintptr_t>(result);

L_676aae3:
    // 0x676aae3..0x676ab2d: basic block 66 (exception path)
    {
        void* vtable_ptr = reinterpret_cast<void*>(native::imageBase() + 0xEFC6C70);
        __m128 zero = _mm_setzero_ps();
        char exception_obj[0x20];
        *reinterpret_cast<void**>(exception_obj) = vtable_ptr;
        _mm_storeu_ps(reinterpret_cast<float*>(exception_obj + 8), zero);
        const char* msg = "New would be greater than max_size";
        *reinterpret_cast<const char**>(exception_obj + 0x18) = msg;
        exception_obj[0x10] = 1;
        sub_eec6e20(exception_obj + 0x18);
        *reinterpret_cast<void**>(exception_obj) = vtable_ptr;
        void* unk = reinterpret_cast<void*>(native::imageBase() + 0xFAA85B0);
        sub_eec6d80(exception_obj, unk);
    }

L_676ab2d:
    // 0x676ab2d..0x676ab3b: basic block 67
    new_cap = 0xFFFFFFFF;
    goto L_676a7aa;

L_676ab3b:
    // 0x676ab3b..0x676ab49: basic block 68
    sub_9bc830(r14);
    goto L_676a7d6;
}

} // namespace native::helpers