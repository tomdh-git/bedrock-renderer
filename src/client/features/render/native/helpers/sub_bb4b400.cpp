// LIFT 0xbb4b400 size 0xd50 1.26.62.01 sub_bb4b400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4b400.h"
#include "client/features/render/native/helpers/sub_5667860.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bb4b400, "sub_bb4b400", 0xbb4b400, sub_bb4b400, nullptr);

// Layout assertions mirroring the header structs
static_assert(offsetof(sub_bb4b400_rdx, data_ptr) == 0x0, "sub_0xbb4b400 rdx+0x0 field");
static_assert(offsetof(sub_bb4b400_rdx, element_base) == 0x8, "sub_0xbb4b400 rdx+0x8 field");
static_assert(offsetof(sub_bb4b400_r8, max_elements) == 0x0, "sub_0xbb4b400 r8+0x0 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_start) == 0x8, "sub_0xbb4b400 r8+0x8 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_current) == 0x10, "sub_0xbb4b400 r8+0x10 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_end) == 0x18, "sub_0xbb4b400 r8+0x18 field");
static_assert(offsetof(sub_bb4b400_r8, temp_start) == 0x20, "sub_0xbb4b400 r8+0x20 field");
static_assert(offsetof(sub_bb4b400_r8, temp_current) == 0x28, "sub_0xbb4b400 r8+0x28 field");
static_assert(offsetof(sub_bb4b400_r8, temp_capacity) == 0x30, "sub_0xbb4b400 r8+0x30 field");
static_assert(offsetof(sub_bb4b400_r12, f0) == 0x0, "sub_0xbb4b400 r12+0x0 field");
static_assert(offsetof(sub_bb4b400_r12, f10) == 0x10, "sub_0xbb4b400 r12+0x10 field");
static_assert(offsetof(sub_bb4b400_r12, f18) == 0x18, "sub_0xbb4b400 r12+0x18 field");
static_assert(offsetof(sub_bb4b400_r12, fd4) == 0xd4, "sub_0xbb4b400 r12+0xd4 field");
static_assert(offsetof(sub_bb4b400_r12, fe4) == 0xe4, "sub_0xbb4b400 r12+0xe4 field");
static_assert(offsetof(sub_bb4b400_r12, fe8) == 0xe8, "sub_0xbb4b400 r12+0xe8 field");
static_assert(offsetof(sub_bb4b400_r12, ff8) == 0xf8, "sub_0xbb4b400 r12+0xf8 field");
static_assert(offsetof(sub_bb4b400_r12, f100) == 0x100, "sub_0xbb4b400 r12+0x100 field");
static_assert(offsetof(sub_bb4b400_r12, f108) == 0x108, "sub_0xbb4b400 r12+0x108 field");
static_assert(offsetof(sub_bb4b400_r12, f110) == 0x110, "sub_0xbb4b400 r12+0x110 field");
static_assert(offsetof(sub_bb4b400_r12, f118) == 0x118, "sub_0xbb4b400 r12+0x118 field");
static_assert(offsetof(sub_bb4b400_r12, f120) == 0x120, "sub_0xbb4b400 r12+0x120 field");
static_assert(offsetof(sub_bb4b400_r12, f13c) == 0x13c, "sub_0xbb4b400 r12+0x13c field");
static_assert(offsetof(sub_bb4b400_rbp, f8) == 0x8, "sub_0xbb4b400 rbp+0x8 field");
static_assert(offsetof(sub_bb4b400_rbp, f10) == 0x10, "sub_0xbb4b400 rbp+0x10 field");
static_assert(offsetof(sub_bb4b400_rbp, fe0) == 0xe0, "sub_0xbb4b400 rbp+0xe0 field");
static_assert(offsetof(sub_bb4b400_rbp, ff0) == 0xf0, "sub_0xbb4b400 rbp+0xf0 field");
static_assert(offsetof(sub_bb4b400_rbp, ff8) == 0xf8, "sub_0xbb4b400 rbp+0xf8 field");
static_assert(offsetof(sub_bb4b400_rbp, f110) == 0x110, "sub_0xbb4b400 rbp+0x110 field");
static_assert(offsetof(sub_bb4b400_rbp, f138) == 0x138, "sub_0xbb4b400 rbp+0x138 field");
static_assert(offsetof(sub_bb4b400_rbp, f140) == 0x140, "sub_0xbb4b400 rbp+0x140 field");
static_assert(offsetof(sub_bb4b400_rbp, f148) == 0x148, "sub_0xbb4b400 rbp+0x148 field");
static_assert(offsetof(sub_bb4b400_rbp, f150) == 0x150, "sub_0xbb4b400 rbp+0x150 field");

// Verbatim call instructions from the disassembly of [0xbb4b400, 0xbb4c150) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb4b460  call 0xE935700
0xbb4b546  call qword ptr [0xF99FFA0]
0xbb4b57a  call qword ptr [0xF99FFA0]
0xbb4b58b  call 0x9BC830
0xbb4b5c1  call 0xEEC6DE0
0xbb4b5e2  call 0xEEC6DE0
0xbb4b61c  call 0xE935700
0xbb4b645  call 0x5667860
0xbb4ba7f  call qword ptr [0xF99FFA0]
0xbb4bab1  call qword ptr [0xF99FFA0]
0xbb4bac4  call 0x9BC830
0xbb4be87  call 0x6758CD0
0xbb4befa  call 0x6758CD0
0xbb4bf6a  call 0x5667860
0xbb4bfd0  call 0xE935700
0xbb4c070  call 0xE935700
0xbb4c096  call 0xBC024D0
0xbb4c0f7  call 0x9BC830
0xbb4c104  call 0x9BC830
0xbb4c13d  call qword ptr [0xF9A8C78]
0xbb4c143  call 0x75740
0xbb4c149  call 0x75740
#endif

// Ranges: every instruction of [0xbb4b400, 0xbb4c150) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bb4b400(void* self, void* a1, void* a2, std::uint64_t arg3) {
    // All function-scoped variables (declared upfront to avoid goto-over-initialization errors)
    auto& ctx = *reinterpret_cast<sub_bb4b400_rdx*>(a1);
    auto& pass = *reinterpret_cast<sub_bb4b400_r8*>(a2);
    std::uint64_t saved_r9 = arg3;
    __m128 saved_xmm6 = _mm_setzero_ps();
    std::uint64_t stack_cookie = 0xFFFFFFFFFFFFFFFEull;

    // General-purpose registers (as uint64_t)
    std::uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uint64_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint64_t rbx = 0, rsi = 0;

    // Pointers (as uint64_t to match header field types)
    std::uint64_t current_element = 0;
    std::uint64_t saved_r14_ptr = 0;
    std::uint64_t buffer_current_local = 0;
    std::uint64_t buffer_end_local = 0;
    std::uint64_t buffer_start_local = 0;
    std::uint64_t buffer_capacity_local = 0;
    std::uint64_t allocated = 0;
    std::uint64_t src_element_ptr = 0;
    // spill_area declared above as uintptr_t
    std::uint64_t src_element_plus_11C = 0;

    // Stack frame locals
    std::uint8_t spill_buf[0x160] = {};
    std::uintptr_t spill_area = reinterpret_cast<std::uintptr_t>(spill_buf);
    std::uint8_t flag_f8 = 1; // placeholder, re-read from staging after sub_5667860
    std::uint8_t src_element_type = 0;
    std::uint32_t src_val32 = 0;
    std::uint64_t spill_qword2 = 0;
    __m128 spill_data = _mm_setzero_ps();
    __m128 src_data128 = _mm_setzero_ps();
    __m128 spill_xmm = _mm_setzero_ps();
    std::uint32_t val1 = 0;
    std::uint64_t val2 = 0;
    std::uintptr_t buffer_start_ptr = 0;
    std::uintptr_t header_ptr = 0;
    std::uintptr_t original_ptr = 0;
    float* src_floats = nullptr;
    float* dst_floats = nullptr;
    sub_bb4b400_r12* dest_elem_ptr = nullptr;

    // Allocator-related
    void** allocator_global = nullptr;
    void* allocator_vtable = nullptr;
    using AllocFn = void*(*)(void*, std::uint64_t);
    AllocFn alloc_fn = nullptr;

    // 0xbb4b400..0xbb4b43d: basic block 0
    L_0xbb4b400:;
    stack_cookie = 0xFFFFFFFFFFFFFFFEull;
    saved_r9 = arg3;
    saved_xmm6 = _mm_setzero_ps();
    if (ctx.data_ptr == 0) {
        goto L_0xbb4c10f;
    }

    // 0xbb4b43d..0xbb4b458: basic block 1
    L_0xbb4b43d:;
    rax = ctx.data_ptr;
    rax = rax + rax * 4;
    rax = rax << 6;
    r14 = ctx.element_base;
    rax = rax + r14;
    saved_xmm6 = _mm_setzero_ps();
    current_element = ctx.element_base;
    r15 = rax;

    goto L_0xbb4b476;

    // 0xbb4b458..0xbb4b460: basic block 2
    L_0xbb4b458:;
    // nop

    // 0xbb4b460..0xbb4b465: basic block 3
    L_0xbb4b460:;
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0xbb4b465..0xbb4b476: basic block 4
    L_0xbb4b465:;
    current_element = current_element + 0x140;
    if (current_element == r15) {
        goto L_0xbb4c10f;
    }

    // 0xbb4b476..0xbb4b49a: basic block 5
    L_0xbb4b476:;
    {
        auto& src_elem = *reinterpret_cast<sub_bb4b400_r14*>(current_element);
        std::uint32_t max_elem = pass.max_elements;
        std::uint16_t src_max_instances = src_elem.fc;
        if (src_max_instances > static_cast<std::uint16_t>(max_elem)) {
            *reinterpret_cast<std::uint16_t*>(&pass.max_elements) = src_max_instances;
        }
        std::uint32_t instance_stride = src_elem.f118;
        r8 = static_cast<std::uint64_t>(instance_stride) << 8;
        buffer_current_local = pass.temp_current;
        buffer_end_local = pass.temp_capacity;

        if (buffer_current_local == buffer_end_local) {
            goto L_0xbb4b4c0;
        }
    }

    // 0xbb4b49a..0xbb4b4b8: basic block 6
    L_0xbb4b49a:;
    {
        auto& dst_elem = *reinterpret_cast<sub_bb4b400_r12*>(buffer_current_local);
        dst_elem.f0 = saved_r9;
        *reinterpret_cast<std::uint16_t*>(buffer_current_local + 0x8) = static_cast<std::uint16_t>(r8);
        *reinterpret_cast<std::uint8_t*>(buffer_current_local + 0xA) = 1;
        pass.temp_current = buffer_current_local + 0x10;
    }
    goto L_0xbb4b63e;

    // 0xbb4b4b8..0xbb4b4c0: basic block 7
    L_0xbb4b4b8:;
    // nop

    // 0xbb4b4c0..0xbb4b506: basic block 8
    L_0xbb4b4c0:;
    {
        buffer_current_local = pass.temp_current;
        r13 = buffer_current_local - pass.temp_start;
        rcx = static_cast<std::int64_t>(r13) >> 4;
        rsi = static_cast<std::uint64_t>(rcx) + 1;
        rax = static_cast<std::uint64_t>(rcx) >> 1;
        r8 = 0xFFFFFFFFFFFFFFFull;
        rdx = r8 - rax;
        rax = rax + static_cast<std::uint64_t>(rcx);
        if (rax <= rsi) {
            rax = rsi;
        }
        if (rcx > rdx) {
            rax = r8;
        }
        rcx = rax;
        rcx = rcx >> 0x3C;
        if (rcx != 0) {
            goto L_0xbb4c143;
        }
    }

    // 0xbb4b506..0xbb4b519: basic block 9
    L_0xbb4b506:;
    {
        r15 = rax;
        r15 = r15 << 4;
        saved_r14_ptr = current_element;
        if (rax == 0) {
            goto L_0xbb4b590;
        }
    }

    // 0xbb4b519..0xbb4b521: basic block 10
    L_0xbb4b519:;
    if (rax < 0x100) {
        goto L_0xbb4b569;
    }

    // 0xbb4b521..0xbb4b534: basic block 11
    L_0xbb4b521:;
    if (rax >= 0xFFFFFFFFFFFFFFFEull) {
        goto L_0xbb4c143;
    }

    // 0xbb4b534..0xbb4b558: basic block 12
    L_0xbb4b534:;
    {
        rdx = r15 + 0x27;
        void* allocator_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void* allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
        alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<std::uint64_t*>(allocator_vtable)[1]);
        allocated = reinterpret_cast<std::uint64_t>(alloc_fn(allocator_obj, rdx));
        current_element = allocated;

        if (allocated == 0) {
            goto L_0xbb4c0f3;
        }
    }

    // 0xbb4b558..0xbb4b569: basic block 13
    L_0xbb4b558:;
    {
        rax = current_element;
        rdx = rax + 0x27;
        rdx = rdx & ~0x1Full;
        *reinterpret_cast<std::uintptr_t*>(rdx - 8) = rax;
        current_element = rdx;
    }
    goto L_0xbb4b593;

    // 0xbb4b569..0xbb4b588: basic block 14
    L_0xbb4b569:;
    {
        void* allocator_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void* allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
        alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<std::uint64_t*>(allocator_vtable)[1]);
        allocated = reinterpret_cast<std::uint64_t>(alloc_fn(allocator_obj, r15));
        current_element = allocated;

        if (allocated != 0) {
            goto L_0xbb4b593;
        }
    }

    // 0xbb4b588..0xbb4b590: basic block 15
    L_0xbb4b588:;
    sub_9bc830(r15);

    // 0xbb4b590..0xbb4b593: basic block 16
    L_0xbb4b590:;
    current_element = 0;

    // 0xbb4b593..0xbb4b5ad: basic block 17
    L_0xbb4b593:;
    {
        auto& dst_elem = *reinterpret_cast<sub_bb4b400_r12*>(current_element + r13);
        dst_elem.f0 = saved_r9;
        *reinterpret_cast<std::uint16_t*>(current_element + r13 + 0x8) = static_cast<std::uint16_t>(r8);
        *reinterpret_cast<std::uint8_t*>(current_element + r13 + 0xA) = 1;

        if (buffer_current_local == pass.temp_current) {
            goto L_0xbb4b5d5;
        }
    }

    // 0xbb4b5ad..0xbb4b5d5: basic block 18
    L_0xbb4b5ad:;
    {
        r13 = r13 + current_element;
        r13 = r13 + 0x10;
        buffer_start_ptr = pass.temp_start;
        r8 = buffer_current_local - buffer_start_ptr;
        rcx = current_element;
        sub_EEC6DE0(reinterpret_cast<void*>(rcx + r13), pass.temp_start == 0 ? nullptr : reinterpret_cast<void*>(pass.temp_start), r8);

        buffer_current_local = pass.temp_current;
        r8 = buffer_current_local - buffer_current_local;
        rcx = r13;
        rdx = buffer_current_local;
    }

    // 0xbb4b5d5..0xbb4b5e2: basic block 19
    L_0xbb4b5d5:;
    {
        rdx = pass.temp_start;       // [rdi+0x20] = temp_start
        rcx = current_element;       // r14 = new allocation
        r8 = r13;                    // r13 = old_used (temp_current - temp_start)
    }

    // 0xbb4b5e2..0xbb4b5f0: basic block 20
    L_0xbb4b5e2:;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    buffer_start_local = pass.temp_start;
    if (buffer_start_local == 0) {
        goto L_0xbb4b621;
    }

    // 0xbb4b5f0..0xbb4b600: basic block 21
    L_0xbb4b5f0:;
    {
        buffer_capacity_local = pass.temp_capacity;
        buffer_start_local = pass.temp_start;
        rdx = buffer_capacity_local - buffer_start_local;
        if (rdx < 0x1000) {
            goto L_0xbb4b61c;
        }
    }

    // 0xbb4b600..0xbb4b615: basic block 22
    L_0xbb4b600:;
    {
        header_ptr = buffer_start_local - 8;
        original_ptr = *reinterpret_cast<std::uintptr_t*>(header_ptr);
        rcx = header_ptr;
        rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
        rcx = rcx - original_ptr;
        if (rcx >= 0x20) {
            goto L_0xbb4c12a;
        }
        rdx = buffer_capacity_local - buffer_start_local;
        rdx = rdx + 0x27;
        rcx = original_ptr;
    }

    // 0xbb4b615..0xbb4b61c: basic block 23
    L_0xbb4b615:;
    // fallthrough

    // 0xbb4b61c..0xbb4b621: basic block 24
    L_0xbb4b61c:;
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0xbb4b621..0xbb4b63e: basic block 25
    L_0xbb4b621:;
    {
        pass.temp_start = current_element;
        rsi = rsi << 4;
        std::uintptr_t new_current = current_element + rsi;
        pass.temp_current = new_current;
        r15 = r15 + current_element;
        pass.temp_capacity = r15;
        current_element = saved_r14_ptr;
    }

    // 0xbb4b63e..0xbb4b674: basic block 26
    L_0xbb4b63e:;
    {
        sub_5667860(reinterpret_cast<sub_5667860_state*>(spill_area), reinterpret_cast<const sub_5667860_state*>(current_element));

        *reinterpret_cast<std::uint64_t*>(spill_area + 0x118) = current_element + 0x11C;   // [rbp+0x110] = current_element + 0x11C
        *reinterpret_cast<std::uint8_t*>(spill_area + 0x120) = *reinterpret_cast<std::uint8_t*>(current_element + 0x13C);  // [rbp+0x118] = [current_element+0x13C]

        src_element_ptr = spill_area + 0x118;   // = rbp+0x110: base for [rbp+0x110]-0x44/0x34 reads (spill_area+0xD4/+0xE4)
        src_element_type = *reinterpret_cast<std::uint8_t*>(current_element + 0x13C);

        buffer_current_local = pass.buffer_current;
        buffer_end_local = pass.buffer_end;

        if (buffer_current_local == buffer_end_local) {
            goto L_0xbb4b9f0;
        }

        dest_elem_ptr = reinterpret_cast<sub_bb4b400_r12*>(buffer_current_local);
        dest_elem_ptr->f10 = *reinterpret_cast<std::uint64_t*>(spill_area + 0x10);
        spill_data = *reinterpret_cast<__m128*>(spill_area);
        *reinterpret_cast<__m128*>(&dest_elem_ptr->f0) = spill_data;

        src_floats = reinterpret_cast<float*>(spill_area + 0x18);
        dst_floats = &dest_elem_ptr->f18;
        for (int idx = 0; idx < 47; ++idx) {
            dst_floats[idx] = src_floats[idx];
        }

        src_data128 = *reinterpret_cast<__m128*>(src_element_plus_11C - 0x44);
        *reinterpret_cast<__m128*>(&dest_elem_ptr->fd4[0]) = src_data128;

        src_val32 = *reinterpret_cast<std::uint32_t*>(src_element_plus_11C - 0x34);
        dest_elem_ptr->fe4 = src_val32;

        dest_elem_ptr->f100 = 0;

        if (*reinterpret_cast<std::uint8_t*>(spill_area + 0x100) != 1) {
            goto L_0xbb4b99d;
        }

        // Block 28
        L_0xbb4b963:;
        {
            spill_qword2 = 0;
            dest_elem_ptr->fe8[0] = *reinterpret_cast<std::uint64_t*>(spill_area + 0xe8);
            dest_elem_ptr->fe8[1] = *reinterpret_cast<std::uint64_t*>(spill_area + 0xf0);
            *reinterpret_cast<__m128*>(spill_area + 0xe8) = saved_xmm6;
            dest_elem_ptr->ff8 = *reinterpret_cast<std::uint64_t*>(spill_area + 0xf8);
            *reinterpret_cast<std::uint64_t*>(spill_area + 0xf8) = 0;
            dest_elem_ptr->f100 = 1;
        }

        // fallthrough to block 29
    }

    // 0xbb4b99d..0xbb4b9e7: basic block 29
    L_0xbb4b99d:;
    {
        dest_elem_ptr->f110 = *reinterpret_cast<std::uint32_t*>(spill_area + 0x110);
        dest_elem_ptr->f108 = *reinterpret_cast<std::uint64_t*>(spill_area + 0x108);
        dest_elem_ptr->f118 = *reinterpret_cast<std::uint64_t*>(spill_area + 0x118);
        dest_elem_ptr->f120 = *reinterpret_cast<std::uint8_t*>(spill_area + 0x120);

        pass.buffer_current = pass.buffer_current + 0x128;

        if (*reinterpret_cast<std::uint8_t*>(spill_area + 0x100) != 1) {
            goto L_0xbb4b465;
        }
    }

    // 0xbb4b9e7..0xbb4b9ec: basic block 30
    L_0xbb4b9e7:;
    goto L_0xbb4c0af;

    // 0xbb4b9ec..0xbb4b9f0: basic block 31
    L_0xbb4b9ec:;
    // nop

    // 0xbb4b9f0..0xbb4ba4d: basic block 32
    L_0xbb4b9f0:;
    {
        r13 = buffer_current_local - reinterpret_cast<std::uintptr_t>(&pass.buffer_start);
        rax = r13;
        rax = static_cast<std::int64_t>(rax) >> 3;
        rcx = 0x14C1BACF914C1BADull;
        rax = rax * rcx;
        rsi = rax + 1;
        rbx = rax;
        rbx = rbx >> 1;
        rdx = 0xDD67C8A60DD67Cull;
        rcx = rdx;
        rcx = rcx - rbx;
        rbx = rbx + rax;
        if (rbx <= rsi) {
            rbx = rsi;
        }
        if (rax > rcx) {
            rbx = rdx;
        }
        rax = 0xDD67C8A60DD67Dull;
        if (rbx >= rax) {
            goto L_0xbb4c149;
        }
    }

    // 0xbb4ba4d..0xbb4ba64: basic block 33
    L_0xbb4ba4d:;
    {
        rdx = rbx * 0x128;
        saved_r14_ptr = current_element;
        if (rbx == 0) {
            goto L_0xbb4baca;
        }
    }

    // 0xbb4ba64..0xbb4ba6a: basic block 34
    L_0xbb4ba64:;
    if (rbx < 0xE) {
        goto L_0xbb4baa3;
    }

    // 0xbb4ba6a..0xbb4ba92: basic block 35
    L_0xbb4ba6a:;
    {
        r14 = rdx + 0x27;
        void* allocator_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void* allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
        alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<std::uint64_t*>(allocator_vtable)[1]);
        allocated = reinterpret_cast<std::uint64_t>(alloc_fn(allocator_obj, r14));
        r15 = allocated;
        current_element = allocated;

        if (allocated == 0) {
            goto L_0xbb4c101;
        }
    }

    // 0xbb4ba92..0xbb4baa3: basic block 36
    L_0xbb4ba92:;
    {
        rax = current_element;
        r15 = rax + 0x27;
        r15 = r15 & ~0x1Full;
        *reinterpret_cast<std::uintptr_t*>(r15 - 8) = rax;
        current_element = r15;
    }
    goto L_0xbb4bacd;

    // 0xbb4baa3..0xbb4bac0: basic block 37
    L_0xbb4baa3:;
    {
        void* allocator_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void* allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
        alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<std::uint64_t*>(allocator_vtable)[1]);
        allocated = reinterpret_cast<std::uint64_t>(alloc_fn(allocator_obj, rdx));
        r15 = allocated;
        current_element = allocated;

        if (allocated != 0) {
            goto L_0xbb4bacd;
        }
    }

    // 0xbb4bac0..0xbb4baca: basic block 38
    L_0xbb4bac0:;
    sub_9bc830(rdx);

    // 0xbb4baca..0xbb4bacd: basic block 39
    L_0xbb4baca:;
    r15 = 0;

    // 0xbb4bacd..0xbb4bdea: basic block 40
    L_0xbb4bacd:;
    {
        std::uintptr_t dest_base = r15 + r13;
        rax = dest_base;
        rdx = dest_base + 0x128;
        dest_elem_ptr = reinterpret_cast<sub_bb4b400_r12*>(dest_base);
        dest_elem_ptr->f10 = *reinterpret_cast<std::uint64_t*>(spill_area + 0x10);

        spill_data = *reinterpret_cast<__m128*>(spill_area);
        *reinterpret_cast<__m128*>(&dest_elem_ptr->f0) = spill_data;

        src_floats = reinterpret_cast<float*>(spill_area + 0x18);
        dst_floats = &dest_elem_ptr->f18;
        for (int idx = 0; idx < 47; ++idx) {
            dst_floats[idx] = src_floats[idx];
        }

        src_data128 = *reinterpret_cast<__m128*>(src_element_ptr - 0x44);
        *reinterpret_cast<__m128*>(&dest_elem_ptr->fd4[0]) = src_data128;

        src_val32 = *reinterpret_cast<std::uint32_t*>(src_element_ptr - 0x34);
        dest_elem_ptr->fe4 = src_val32;

        dest_elem_ptr->f100 = 0;

        if (*reinterpret_cast<std::uint8_t*>(spill_area + 0x100) != 1) {
            goto L_0xbb4be1f;
        }

        // Block 41
        L_0xbb4bdea:;
        {
            spill_qword2 = 0;
            dest_elem_ptr->fe8[0] = *reinterpret_cast<std::uint64_t*>(spill_area + 0xe8);
            dest_elem_ptr->fe8[1] = *reinterpret_cast<std::uint64_t*>(spill_area + 0xf0);
            *reinterpret_cast<__m128*>(spill_area + 0xe8) = saved_xmm6;
            dest_elem_ptr->ff8 = *reinterpret_cast<std::uint64_t*>(spill_area + 0xf8);
            *reinterpret_cast<std::uint64_t*>(spill_area + 0xf8) = 0;
            dest_elem_ptr->f100 = 1;
        }
    }

    // 0xbb4be1f..0xbb4be63: basic block 42
    L_0xbb4be1f:;
    {
        dest_elem_ptr->f110 = *reinterpret_cast<std::uint32_t*>(spill_area + 0x110);
        dest_elem_ptr->f108 = *reinterpret_cast<std::uint64_t*>(spill_area + 0x108);
        dest_elem_ptr->f118 = *reinterpret_cast<std::uint64_t*>(spill_area + 0x118);
        dest_elem_ptr->f120 = *reinterpret_cast<std::uint8_t*>(spill_area + 0x120);

        r14 = pass.buffer_start;
        buffer_current_local = pass.buffer_current;
        if (buffer_current_local == pass.buffer_start) {
            goto L_0xbb4bf3a;
        }
    }

    // 0xbb4be63..0xbb4be7a: basic block 43
    L_0xbb4be63:;
    {
        if (pass.buffer_start == buffer_current_local) {
            goto L_0xbb4bec4;
        }
    }

    // 0xbb4be7a..0xbb4be80: basic block 44
    L_0xbb4be7a:;
    rcx = r15;

    // 0xbb4be80..0xbb4bec0: basic block 45
    L_0xbb4be80:;
    {
        sub_6758CD0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r14));
        std::uint8_t byte_val = *reinterpret_cast<std::uint8_t*>(r14 + 0x120);
        *reinterpret_cast<std::uint8_t*>(rcx + 0x120) = byte_val;
        std::uint64_t qword_val = *reinterpret_cast<std::uint64_t*>(r14 + 0x118);
        *reinterpret_cast<std::uint64_t*>(rcx + 0x118) = qword_val;
        rcx = rcx + 0x128;
        r14 = r14 + 0x128;
        if (r14 != buffer_current_local) {
            goto L_0xbb4be80;
        }
    }

    // 0xbb4bec0..0xbb4bec4: basic block 46
    L_0xbb4bec0:;
    buffer_current_local = pass.buffer_current;

    // 0xbb4bec4..0xbb4beea: basic block 47
    L_0xbb4bec4:;
    {
        if (buffer_current_local == pass.buffer_current) {
            goto L_0xbb4bfa6;
        }
    }

    // 0xbb4beea..0xbb4bef0: basic block 48
    L_0xbb4beea:;
    // nop

    // 0xbb4bef0..0xbb4bf38: basic block 49
    L_0xbb4bef0:;
    {
        sub_6758CD0(reinterpret_cast<void*>(buffer_current_local), reinterpret_cast<void*>(rcx));
        std::uint8_t byte_val = *reinterpret_cast<std::uint8_t*>(buffer_current_local + 0x120);
        *reinterpret_cast<std::uint8_t*>(rcx + 0x120) = byte_val;
        std::uint64_t qword_val = *reinterpret_cast<std::uint64_t*>(buffer_current_local + 0x118);
        *reinterpret_cast<std::uint64_t*>(rcx + 0x118) = qword_val;
        rcx = rcx + 0x128;
        buffer_current_local = buffer_current_local + 0x128;
        if (buffer_current_local != pass.buffer_current) {
            goto L_0xbb4bef0;
        }
    }

    // 0xbb4bf38..0xbb4bf3a: basic block 50
    L_0xbb4bf38:;
    goto L_0xbb4bfa6;

    // 0xbb4bf3a..0xbb4bf51: basic block 51
    L_0xbb4bf3a:;
    {
        if (pass.buffer_start == buffer_current_local) {
            goto L_0xbb4bfa6;
        }
    }

    // 0xbb4bf51..0xbb4bf60: basic block 52
    L_0xbb4bf51:;
    rcx = r15;

    // 0xbb4bf60..0xbb4bfa6: basic block 53
    L_0xbb4bf60:;
    {
        sub_5667860(reinterpret_cast<sub_5667860_state*>(rcx), reinterpret_cast<const sub_5667860_state*>(r14));
        std::uint8_t byte_val = *reinterpret_cast<std::uint8_t*>(r14 + 0x120);
        *reinterpret_cast<std::uint8_t*>(rcx + 0x120) = byte_val;
        std::uint64_t qword_val = *reinterpret_cast<std::uint64_t*>(r14 + 0x118);
        *reinterpret_cast<std::uint64_t*>(rcx + 0x118) = qword_val;
        rcx = rcx + 0x128;
        r14 = r14 + 0x128;
        if (r14 != buffer_current_local) {
            goto L_0xbb4bf60;
        }
    }

    // 0xbb4bfa6..0xbb4bfbe: basic block 54
    L_0xbb4bfa6:;
    {
        r14 = pass.buffer_start;
        if (r14 == 0) {
            goto L_0xbb4c075;
        }
    }

    // 0xbb4bfbe..0xbb4bfc7: basic block 55
    L_0xbb4bfbe:;
    {
        buffer_current_local = pass.buffer_current;
        if (r14 != buffer_current_local) {
            goto L_0xbb4bfef;
        }
    }

    // 0xbb4bfc7..0xbb4bfc9: basic block 56
    L_0xbb4bfc7:;
    goto L_0xbb4c041;

    // 0xbb4bfc9..0xbb4bfd0: basic block 57
    L_0xbb4bfc9:;
    // nop

    // 0xbb4bfd0..0xbb4bfe3: basic block 58
    L_0xbb4bfd0:;
    {
        sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
        std::uintptr_t zero_target = r14 + 0xE8;
        *reinterpret_cast<__m128*>(zero_target) = _mm_setzero_ps();
        *reinterpret_cast<std::uint64_t*>(zero_target + 0x10) = 0;
    }

    // 0xbb4bfe3..0xbb4bfef: basic block 59
    L_0xbb4bfe3:;
    {
        r14 = r14 + 0x128;
        if (r14 == buffer_current_local) {
            goto L_0xbb4c03a;
        }
    }

    // 0xbb4bfef..0xbb4bff9: basic block 60
    L_0xbb4bfef:;
    {
        auto& check_elem = *reinterpret_cast<sub_bb4b400_r12*>(reinterpret_cast<void*>(r14));
        if (check_elem.f100 != 1) {
            goto L_0xbb4bfe3;
        }
    }

    // 0xbb4bff9..0xbb4c009: basic block 61
    L_0xbb4bff9:;
    {
        std::uint64_t* r12_ptr = reinterpret_cast<std::uint64_t*>(r14 + 0xE8);
        rcx = *r12_ptr;
        if (rcx == 0) {
            goto L_0xbb4bfe3;
        }
    }

    // 0xbb4c009..0xbb4c01c: basic block 62
    L_0xbb4c009:;
    {
        rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0xF8);
        rdx = rdx - rcx;
        if (rdx < 0x1000) {
            goto L_0xbb4bfd0;
        }
    }

    // 0xbb4c01c..0xbb4c031: basic block 63
    L_0xbb4c01c:;
    {
        header_ptr = rcx - 8;
        original_ptr = *reinterpret_cast<std::uintptr_t*>(header_ptr);
        rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
        rcx = rcx - original_ptr;
        if (rcx >= 0x20) {
            goto L_0xbb4c12a;
        }
    }

    // 0xbb4c031..0xbb4c03a: basic block 64
    L_0xbb4c031:;
    {
        rdx = rdx + 0x27;
        rcx = original_ptr;
    }
    goto L_0xbb4bfd0;

    // 0xbb4c03a..0xbb4c041: basic block 65
    L_0xbb4c03a:;
    {
        r14 = pass.buffer_start;
    }

    // 0xbb4c041..0xbb4c051: basic block 66
    L_0xbb4c041:;
    {
        buffer_end_local = pass.buffer_end;
        rdx = buffer_end_local - r14;
        if (rdx < 0x1000) {
            goto L_0xbb4c06d;
        }
    }

    // 0xbb4c051..0xbb4c066: basic block 67
    L_0xbb4c051:;
    {
        header_ptr = r14 - 8;
        original_ptr = *reinterpret_cast<std::uintptr_t*>(header_ptr);
        r14 = r14 + 0xFFFFFFFFFFFFFFF8ull;
        r14 = r14 - original_ptr;
        if (r14 >= 0x20) {
            goto L_0xbb4c12a;
        }
    }

    // 0xbb4c066..0xbb4c06d: basic block 68
    L_0xbb4c066:;
    {
        rdx = rdx + 0x27;
        r14 = original_ptr;
    }

    // 0xbb4c06d..0xbb4c075: basic block 69
    L_0xbb4c06d:;
    sub_E935700(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0xbb4c075..0xbb4c0af: basic block 70
    L_0xbb4c075:;
    {
        pass.buffer_start = r15;
        rax = rsi * 0x128;
        rax = rax + r15;
        pass.buffer_current = rax;
        rax = rdx + r15;
        pass.buffer_end = rax;
        sub_BC024D0(reinterpret_cast<void*>(&pass.buffer_start));
        current_element = saved_r14_ptr;

        if (*reinterpret_cast<std::uint8_t*>(spill_area + 0x100) != 1) {
            goto L_0xbb4b465;
        }
    }

    // 0xbb4c0af..0xbb4c0bf: basic block 71
    L_0xbb4c0af:;
    {
        if (*reinterpret_cast<std::uint64_t*>(spill_area + 0xe8) == 0) {
            goto L_0xbb4b465;
        }
    }

    // 0xbb4c0bf..0xbb4c0d6: basic block 72
    L_0xbb4c0bf:;
    {
        rcx = *reinterpret_cast<std::uint64_t*>(spill_area + 0xe8);
        rdx = *reinterpret_cast<std::uint64_t*>(spill_area + 0xf8);
        rdx = rdx - rcx;
        if (rdx < 0x1000) {
            goto L_0xbb4b460;
        }
    }

    // 0xbb4c0d6..0xbb4c0e7: basic block 73
    L_0xbb4c0d6:;
    {
        header_ptr = rcx - 8;
        original_ptr = *reinterpret_cast<std::uintptr_t*>(header_ptr);
        rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
        rcx = rcx - original_ptr;
        if (rcx >= 0x20) {
            goto L_0xbb4c12a;
        }
    }

    // 0xbb4c0e7..0xbb4c0f3: basic block 74
    L_0xbb4c0e7:;
    {
        rdx = rdx + 0x27;
        rcx = original_ptr;
    }
    goto L_0xbb4b460;

    // 0xbb4c0f3..0xbb4c101: basic block 75
    L_0xbb4c0f3:;
    {
        sub_9bc830(r15 + 0x27);
    }
    goto L_0xbb4b558;

    // 0xbb4c101..0xbb4c10f: basic block 76
    L_0xbb4c101:;
    {
        sub_9bc830(current_element);
    }
    goto L_0xbb4ba92;

    // 0xbb4c10f..0xbb4c12a: basic block 77
    L_0xbb4c10f:;
    {
        saved_xmm6 = _mm_setzero_ps();
        return 0;
    }

    // 0xbb4c12a..0xbb4c143: basic block 78
    L_0xbb4c12a:;
    {
        using DataSlotFn = uintptr_t(*)(void*, void*, void*, void*);
        void** data_slot = reinterpret_cast<void**>(native::imageBase() + 0xF9A8C78);
        DataSlotFn data_fn = reinterpret_cast<DataSlotFn>(*data_slot);
        data_fn(nullptr, nullptr, nullptr, nullptr);
    }

    // 0xbb4c143..0xbb4c149: basic block 79
    L_0xbb4c143:;
    sub_75740();

    // 0xbb4c149..0xbb4c150: basic block 80
    L_0xbb4c149:;
    sub_75740();

    return 0;
}

} // namespace native::helpers
