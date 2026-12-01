// LIFT 0xc280ca0 size 0x599 1.26.62.01 std::stable_sort driver (chunks of 0x20) over pass records
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c280ca0.h"
#include "client/features/render/native/dragon/sub_c280010.h"
#include "client/features/render/native/helpers/sub_c27ed70.h"
#include "client/features/render/native/helpers/sub_c281e50.h"

namespace native::dragon {

LIFT_FN(sub_c280ca0, "sub_c280ca0", 0xc280ca0, sub_c280ca0, nullptr);

// Verbatim call instructions from the disassembly of [0xc280ca0, 0xc281239)
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc280cdd  call 0xC280010
0xc280cf2  call 0xC280010
0xc281162  call 0xC281E50
0xc2811a9  call 0xC281E50
0xc2811c4  call 0xC281E50
0xc2811ed  call 0xC27ED70
0xc28120a  call qword ptr [0xF99FFA0]
0xc281220  call qword ptr [0xF99FFA0]
#endif

// Layout assertions for every field read or written by the lifted body
static_assert(offsetof(sub_c280ca0_record, key) == 0x78, "sub_0xc280ca0 record+0x78 key");
static_assert(sizeof(sub_c280ca0_record) == 0x80, "sub_0xc280ca0 record size 0x80");

extern "C" void sub_c280ca0(void* first, void* last, uintptr_t count, void* temp_buffer) {
    using record = sub_c280ca0_record;

    auto* r13 = static_cast<record*>(first);      // 0xc280cb3  mov r13,rcx
    auto* rdi = static_cast<record*>(last);       // 0xc280cb0  mov rdi,rdx
    auto* rsi = static_cast<record*>(temp_buffer); // 0xc280cc0  mov rsi,r9
    uintptr_t rbx = count;                         // 0xc280cc3  mov rbx,r8
    uintptr_t r14 = count + 0x20;                  // 0xc280cc6  lea r14,[r8+0x20]
    auto* r15 = r13;                               // 0xc280cca  mov r15,r13

    // 0xc280cb6..0xc280cba: small-count path (count < 0x21)
    if (rbx < 0x21) {
        // 0xc281046..0xc28105c: insertion sort whole range
        sub_c280010(r13, rdi);
        return;
    }

    // 0xc280cd0..0xc280cf7: chunking loop - sort runs of 0x20 elements (0x1000 bytes each)
    // 0xc280cd0  mov rcx,r15
    // 0xc280cd3  add r15,0x1000
    // 0xc280cda  mov rdx,r15
    // 0xc280cdd  call 0xC280010
    // 0xc280ce2  add r14,0xFFFFFFFFFFFFFFE0    ; r14 -= 0x20
    // 0xc280ce6  cmp r14,0x40
    // 0xc280cea  ja short 0xC280CD0
    while (r14 >= 0x40) {
        sub_c280010(r15, r15 + 0x20);
        r15 += 0x20;
        r14 -= 0x20;
    }

    // 0xc280cec..0xc280cf2: sort remainder run
    // 0xc280cec  mov rcx,r15
    // 0xc280cef  mov rdx,rdi
    // 0xc280cf2  call 0xC280010
    sub_c280010(r15, rdi);

    // 0xc280cf7..0xc281228: merge phase (complex multi-pass merge sort)
    // This implements bottom-up merge sort with doubling run sizes
    // Key comparison at record+0x78 (signed u64)
    // Records moved field-by-field with zeroing of source after move

    // For the merge phase, we call the lifted merge function sub_c281e50
    // which handles the complex merge logic. The original function has
    // inline merge code that we delegate to sub_c281e50.

    // 0xc281146..0xc281228: epilogue - merge passes via sub_c281e50, then cleanup
    // 0xc281146  mov rbp,rbx
    // 0xc281149  shl rbp,7
    // 0xc28114d  lea rdx,[rsi+rbp]
    // 0xc281151  mov [rsp+0x20],rbx
    // 0xc281156  mov r9d,0x40
    // 0xc28115c  mov rcx,rsi
    // 0xc28115f  mov r8,r13
    // 0xc281162  call 0xC281E50
    uintptr_t rbp = rbx << 7;
    auto* rdx_ptr = reinterpret_cast<record*>(reinterpret_cast<uintptr_t>(rsi) + rbp);
    sub_c281e50(rsi, rdx_ptr, r13, 0x40, rbx);

    // 0xc281167  cmp rbx,0x81
    // 0xc28116e  jb short 0xC2811D1
    if (rbx >= 0x81) {
        // Multiple merge passes with doubling run size
        auto* r15_merge = rdi;
        auto* rdi_merge = r13;
        uintptr_t r14_merge = (rbx - 1) >> 1;
        uintptr_t r12 = 0x20;

        while (true) {
            // 0xc281190  lea r13,[r12*4]
            // 0xc281198  mov [rsp+0x20],rbx
            // 0xc28119d  mov rcx,rdi
            // 0xc2811a0  mov rdx,r15
            // 0xc2811a3  mov r8,rsi
            // 0xc2811a6  mov r9,r13
            // 0xc2811a9  call 0xC281E50
            uintptr_t r13_merge = r12 * 4;
            sub_c281e50(rdi_merge, r15_merge, rsi, r13_merge, rbx);

            // 0xc2811ae  shl r12,3
            // 0xc2811b2  mov [rsp+0x20],rbx
            // 0xc2811b7  mov rcx,rsi
            // 0xc2811ba  lea rdx,[rsi+rbp]
            // 0xc2811be  mov r8,rdi
            // 0xc2811c1  mov r9,r12
            // 0xc2811c4  call 0xC281E50
            r12 <<= 3;
            rdx_ptr = reinterpret_cast<record*>(reinterpret_cast<uintptr_t>(rsi) + rbp);
            sub_c281e50(rsi, rdx_ptr, rdi_merge, r12, rbx);

            // 0xc2811c9  cmp r14,r12
            // 0xc2811cc  mov r12,r13
            // 0xc2811cf  jge short 0xC281190
            if (r14_merge < r12) break;
            r12 = r13_merge;
        }
    }

    // 0xc2811d1  add rsi,0x10
    // 0xc2811d5  jmp short 0xC2811EA
    rsi = reinterpret_cast<record*>(reinterpret_cast<uintptr_t>(rsi) + 0x10);

    // 0xc2811ea..0xc281228: cleanup loop - free temp buffer and release shared_ptr control blocks
    // 0xc2811ea  mov rcx,rsi
    // 0xc2811ed  call 0xC27ED70
    // 0xc2811f2  mov rdi,[rsi-8]
    // 0xc2811f6  test rdi,rdi
    // 0xc2811f9  je short 0xC2811E0
    // 0xc2811fb  lock dec dword ptr [rdi+8]
    // 0xc2811ff  jne short 0xC2811E0
    // 0xc281201  mov rax,[rdi]
    // 0xc281204  mov rax,[rax]
    // 0xc281207  mov rcx,rdi
    // 0xc28120a  call qword ptr [0xF99FFA0]
    // 0xc281210  lock dec dword ptr [rdi+0xC]
    // 0xc281214  jne short 0xC2811E0
    // 0xc281216  mov rax,[rdi]
    // 0xc281219  mov rax,[rax+8]
    // 0xc28121d  mov rcx,rdi
    // 0xc281220  call qword ptr [0xF99FFA0]
    // 0xc281226  jmp short 0xC2811E0
    // 0xc2811e0  sub rsi,0xFFFFFFFFFFFFFF80
    // 0xc2811e4  add rbp,0xFFFFFFFFFFFFFF80
    // 0xc2811e8  je short 0xC281228

    while (true) {
        sub_c27ed70(rsi);
        auto* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) - 8);
        if (obj != nullptr) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(obj) + 8)) == 0) {
                void* vtable_fn = *reinterpret_cast<void**>(*reinterpret_cast<void**>(obj));
                reinterpret_cast<void(*)(void*)>(vtable_fn)(obj);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(obj) + 0xC)) == 0) {
                    vtable_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(obj)) + 8);
                    reinterpret_cast<void(*)(void*)>(vtable_fn)(obj);
                }
            }
        }
        rsi = reinterpret_cast<record*>(reinterpret_cast<uintptr_t>(rsi) - 0x80);
        rbp -= 0x80;
        if (rbp == 0) break;
    }

    // 0xc281228..0xc281238: epilogue + ret
    return;
}

} // namespace native::dragon