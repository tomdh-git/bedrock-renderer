// LIFT 0x56b7cd0 size 0x16b 1.26.62.01 sub_56b7cd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b7cd0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56b7cd0, "sub_56b7cd0", 0x56b7cd0, sub_56b7cd0, nullptr);

// Verbatim call instructions from the disassembly of [0x56b7cd0, 0x56b7e3b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b7d30  call qword ptr [0xF99FFA0]
0x56b7d61  call qword ptr [0xF99FFA0]
0x56b7ddb  call 0x56B7280
0x56b7e19  call 0x9BC830
0x56b7e29  call 0x9BC830
0x56b7e35  call 0x75B60
#endif

// Ranges: every instruction of [0x56b7cd0, 0x56b7e3b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56b7cd0(void* self, std::uint64_t count, void* src_end, void* src_start) {
    // Declare all variables at function scope to avoid C2362 (init skipped by goto)
    void* rbx = nullptr;
    void* rdi = nullptr;
    void* rsi = nullptr;
    std::uint64_t r14 = 0;
    void* rcx = nullptr;
    std::uint64_t rdx = 0;
    void* r14_const = nullptr;
    void* r15_const = nullptr;
    void* saved_rcx = nullptr;

    // 0x56b7cd0..0x56b7cf2: basic block 0
    // 0x56b7cd0  push rbp
    // 0x56b7cd1  push r15
    // 0x56b7cd3  push r14
    // 0x56b7cd5  push rsi
    // 0x56b7cd6  push rdi
    // 0x56b7cd7  push rbx
    // 0x56b7cd8  sub rsp,0x48
    // 0x56b7cdc  lea rbp,[rsp+0x40]
    // 0x56b7ce1  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56b7ce9  test rdx,rdx
    // 0x56b7cec  je 0x56B7E06
    // -> if count == 0 goto L_0x56b7e06
    // -> if count != 0 goto L_0x56b7cf2
    if (count == 0) {
        goto L_0x56b7e06;
    }

    // 0x56b7cf2..0x56b7d05: basic block 1
    // 0x56b7cf2  mov rax,0x292A73C765A0CE
    // 0x56b7cfc  cmp rdx,rax
    // 0x56b7cff  jae 0x56B7E35
    // -> if count >= 0x292A73C765A0CE goto L_0x56b7e35
    // -> if count <  0x292A73C765A0CE goto L_0x56b7d05
    if (count >= 0x292A73C765A0CEull) {
        goto L_0x56b7e35;
    }

    // 0x56b7d05..0x56b7d1b: basic block 2
    // 0x56b7d05  mov rbx,r9           // rbx = src_start
    // 0x56b7d08  mov rdi,r8           // rdi = src_end
    // 0x56b7d0b  mov rsi,rcx          // rsi = self
    // 0x56b7d0e  imul r14,rdx,0x638   // r14 = count * 0x638 (1592)
    // 0x56b7d15  cmp rdx,3
    // 0x56b7d19  jb short 0x56B7D50
    // -> if count < 3 goto L_0x56b7d50
    // -> if count >= 3 goto L_0x56b7d1b
    rbx = src_start;
    rdi = src_end;
    rsi = self;
    r14 = count * 0x638ull;

    if (count < 3) {
        goto L_0x56b7d50;
    }

    // 0x56b7d1b..0x56b7d3f: basic block 3 (count >= 3)
    // 0x56b7d1b  lea r15,[r14+0x27]           // r15 = r14 + 0x27 (allocation size with alignment padding)
    // 0x56b7d1f  mov rcx,[0x1233E1A8]         // rcx = global allocator context
    // 0x56b7d26  mov rax,[rcx]                // rax = *allocator_context (vtable)
    // 0x56b7d29  mov rax,[rax+8]              // rax = vtable[1] (allocator function)
    // 0x56b7d2d  mov rdx,r15                  // rdx = allocation size
    // 0x56b7d30  call qword ptr [0xF99FFA0]   // guarded call: call rax(rcx, rdx)
    // 0x56b7d36  test rax,rax
    // 0x56b7d39  je 0x56B7E13
    // -> if allocation failed (rax==0) goto L_0x56b7e13
    // -> if allocation succeeded goto L_0x56b7d3f
    {
        std::uint64_t r15 = r14 + 0x27ull;
        void* allocator_ctx = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocator_ctx);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(vtable[1]);
        void* rax = alloc_fn(allocator_ctx, static_cast<std::size_t>(r15));
        if (rax == nullptr) {
            // 0x56b7e13..0x56b7e26: basic block 12 (allocation failure for large size)
            // 0x56b7e13  mov rcx,r15
            // 0x56b7e16  mov r15,rax
            // 0x56b7e19  call 0x9BC830
            // 0x56b7e1e  mov rax,r15
            // 0x56b7e21  jmp 0x56B7D3F
            sub_9bc830(static_cast<std::size_t>(r15));
            rax = nullptr;
        }
        // 0x56b7d3f..0x56b7d50: basic block 4
        // 0x56b7d3f  mov rcx,rax
        // 0x56b7d42  add rcx,0x27
        // 0x56b7d46  and rcx,0xFFFFFFFFFFFFFFE0
        // 0x56b7d4a  mov [rcx-8],rax
        // 0x56b7d4e  jmp short 0x56B7D73
        // -> if jmp goto L_0x56b7d73
        std::uintptr_t rcx_val = reinterpret_cast<std::uintptr_t>(rax);
        rcx_val += 0x27;
        rcx_val &= 0xFFFFFFFFFFFFFFE0ull;
        *reinterpret_cast<void**>(rcx_val - 8) = rax;
        rcx = reinterpret_cast<void*>(rcx_val);
        goto L_0x56b7d73_with_rcx;
    }

L_0x56b7d50:
    // 0x56b7d50..0x56b7d73: basic block 5 (count < 3)
    // 0x56b7d50  mov rcx,[0x1233E1A8]
    // 0x56b7d57  mov rax,[rcx]
    // 0x56b7d5a  mov rax,[rax+8]
    // 0x56b7d5e  mov rdx,r14
    // 0x56b7d61  call qword ptr [0xF99FFA0]
    // 0x56b7d67  mov rcx,rax
    // 0x56b7d6a  test rax,rax
    // 0x56b7d6d  je 0x56B7E26
    // -> if allocation failed (rax==0) goto L_0x56b7e26
    // -> if allocation succeeded goto L_0x56b7d73
    {
        void* allocator_ctx = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocator_ctx);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(vtable[1]);
        void* rax = alloc_fn(allocator_ctx, static_cast<std::size_t>(r14));
        if (rax == nullptr) {
            // 0x56b7e26..0x56b7e35: basic block 13 (allocation failure for small size)
            // 0x56b7e26  mov rcx,r14
            // 0x56b7e29  call 0x9BC830
            // 0x56b7e2e  xor ecx,ecx
            // 0x56b7e30  jmp 0x56B7D73
            sub_9bc830(static_cast<std::size_t>(r14));
            rax = nullptr;
        }
        rcx = rax;
        goto L_0x56b7d73_with_rcx;
    }

L_0x56b7d73_with_rcx:
    // 0x56b7d73..0x56b7d90: basic block 6
    // 0x56b7d73  mov [rsi],rcx
    // 0x56b7d76  mov [rsi+8],rcx
    // 0x56b7d7a  add r14,rcx
    // 0x56b7d7d  mov [rsi+0x10],r14
    // 0x56b7d81  mov [rbp-0x18],rsi
    // 0x56b7d85  mov rbx,[rbx]
    // 0x56b7d88  mov rdi,[rdi]
    // 0x56b7d8b  cmp rdi,rbx
    // 0x56b7d8e  je short 0x56B7E02
    // -> if *src_start == *src_end goto L_0x56b7e02
    // -> if *src_start != *src_end goto L_0x56b7d90
    {
        auto* self_struct = reinterpret_cast<sub_56b7cd0_rcx*>(self);
        self_struct->f0 = rcx;           // buffer start
        self_struct->f8 = rcx;           // buffer current
        r14 += reinterpret_cast<std::uintptr_t>(rcx);
        self_struct->f10 = reinterpret_cast<void*>(r14); // buffer end

        rbx = *reinterpret_cast<void**>(rbx); // *src_start
        rdi = *reinterpret_cast<void**>(rdi); // *src_end

        if (rdi == rbx) {
            goto L_0x56b7e02;
        }
    }

    // 0x56b7d90..0x56b7db0: basic block 7
    // 0x56b7d90  xor edx,edx
    // 0x56b7d92  lea r14,[0xF25C7D0]
    // 0x56b7d99  lea r15,[0xF25C7E0]
    // 0x56b7da0  mov [rbp-8],rcx
    // 0x56b7da4  nop [rax+rax]
    // -> if fallthrough goto L_0x56b7db0
    rdx = 0;
    r14_const = reinterpret_cast<void*>(native::imageBase() + 0xF25C7D0);
    r15_const = reinterpret_cast<void*>(native::imageBase() + 0xF25C7E0);
    saved_rcx = rcx; // [rbp-8] = rcx (allocation base)

    // Loop: 0x56b7db0..0x56b7dff
    while (true) {
        // 0x56b7db0  mov [rbp-0x10],rdx
        // 0x56b7db4  mov [rcx+rdx],r14
        // 0x56b7db8  mov eax,[rdi+rdx+8]
        // 0x56b7dbc  mov [rcx+rdx+8],eax
        // 0x56b7dc0  mov [rcx+rdx+0x10],r15
        // 0x56b7dc5  mov eax,[rdi+rdx+0x18]
        // 0x56b7dc9  mov [rcx+rdx+0x18],eax
        // 0x56b7dcd  add rcx,rdx
        // 0x56b7dd0  add rcx,0x20
        // 0x56b7dd4  add rdx,rdi
        // 0x56b7dd7  add rdx,0x20
        // 0x56b7ddb  call 0x56B7280
        // 0x56b7de0  nop
        // 0x56b7de1  mov rdx,[rbp-0x10]
        // 0x56b7de5  lea rax,[rdi+rdx]
        // 0x56b7de9  add rax,0x638
        // 0x56b7def  add rdx,0x638
        // 0x56b7df6  cmp rax,rbx
        // 0x56b7df9  mov rcx,[rbp-8]
        // 0x56b7dfd  jne short 0x56B7DB0
        // -> if rax != rbx goto L_0x56b7db0
        // -> if rax == rbx goto L_0x56b7dff

        std::uint64_t saved_rdx = rdx;

        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) + rdx) = r14_const;
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi) + rdx + 8);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + rdx + 8) = eax;
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) + rdx + 0x10) = r15_const;
        eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi) + rdx + 0x18);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + rdx + 0x18) = eax;

        std::uintptr_t call_rcx = reinterpret_cast<std::uintptr_t>(rcx) + rdx + 0x20;
        std::uintptr_t call_rdx = reinterpret_cast<std::uintptr_t>(rdi) + rdx + 0x20;

        sub_56b7280(
            reinterpret_cast<void*>(call_rcx),
            reinterpret_cast<void*>(call_rdx),
            src_end,  // r8 preserved from entry
            src_start // r9 preserved from entry
        );

        rdx = saved_rdx;
        std::uintptr_t rax_val = reinterpret_cast<std::uintptr_t>(rdi) + rdx + 0x638;
        rdx += 0x638;

        if (rax_val != reinterpret_cast<std::uintptr_t>(rbx)) {
            rcx = saved_rcx;
            continue;
        }
        // Exit loop
        rcx = saved_rcx;
        break;
    }
    // Fall through to L_0x56b7dff

    // 0x56b7dff..0x56b7e02: basic block 9
    // 0x56b7dff  add rcx,rdx
    // -> if fallthrough goto L_0x56b7e02
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) + rdx);

    // Layout assertions for liftcheck
    static_assert(offsetof(sub_56b7cd0_rcx, f0) == 0x0, "rcx+0x0");
    static_assert(offsetof(sub_56b7cd0_rcx, f8) == 0x8, "rcx+0x8");
    static_assert(offsetof(sub_56b7cd0_rcx, f10) == 0x10, "rcx+0x10");
    static_assert(offsetof(sub_56b7cd0_r8, f0) == 0x0, "r8+0x0");
    static_assert(offsetof(sub_56b7cd0_r9, f0) == 0x0, "r9+0x0");
    static_assert(offsetof(sub_56b7cd0_rax, f0) == 0x0, "rax+0x0");
    static_assert(offsetof(sub_56b7cd0_rax, f8) == 0x8, "rax+0x8");
    static_assert(offsetof(sub_56b7cd0_rbp, f0) == 0x0, "rbp+0x0");

L_0x56b7e02:
    // 0x56b7e02..0x56b7e06: basic block 10
    // 0x56b7e02  mov [rsi+8],rcx
    // -> if fallthrough goto L_0x56b7e06
    {
        auto* self_struct = reinterpret_cast<sub_56b7cd0_rcx*>(self);
        self_struct->f8 = rcx; // update current pointer
    }

L_0x56b7e06:
    // 0x56b7e06..0x56b7e13: basic block 11 (normal return)
    // 0x56b7e06  add rsp,0x48
    // 0x56b7e0a  pop rbx
    // 0x56b7e0b  pop rdi
    // 0x56b7e0c  pop rsi
    // 0x56b7e0d  pop r14
    // 0x56b7e0f  pop r15
    // 0x56b7e11  pop rbp
    // 0x56b7e12  ret
    // -> (fall-through / ret / end)
    return rcx; // rax/rcx holds the final current pointer

L_0x56b7e35:
    // 0x56b7e35..0x56b7e3b: basic block 14 (count too large)
    // 0x56b7e35  call 0x75B60
    // 0x56b7e3a  int3
    // -> (fall-through / ret / end)
    sub_75b60(count);
    __assume(false); // int3 - noreturn
}

} // namespace native::helpers