// LIFT 0x67e1660 size 0x147 1.26.62.01 sub_67e1660
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e1660.h"


namespace native::helpers {

LIFT_FN(sub_67e1660, "sub_67e1660", 0x67e1660, sub_67e1660, nullptr);

// Verbatim call instructions from the disassembly of [0x67e1660, 0x67e17a7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e16b3  call 0xE935700
0x67e16ea  call qword ptr [0xF99FFA0]
0x67e1700  call qword ptr [0xF99FFA0]
0x67e1757  call qword ptr [0xF99FFA0]
0x67e176d  call qword ptr [0xF99FFA0]
0x67e17a0  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67e1660, 0x67e17a7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67e1660(void* self) {
    auto* ctx = static_cast<sub_67e1660_rcx*>(self);

    // Pre-declare all variables to avoid C2362 (goto skipping initialization)
    void* buffer_ptr = nullptr;
    std::uint64_t end_ptr = 0;
    std::uint64_t diff = 0;
    std::uint64_t header = 0;
    std::uint64_t adjusted_ptr = 0;
    std::uint64_t check_val = 0;
    void* ref_obj = nullptr;
    void** array_begin = nullptr;
    void** array_end = nullptr;

    // 0x67e1660..0x67e1675: basic block 0
    // 0x67e1660  push r14
    // 0x67e1662  push rsi
    // 0x67e1663  push rdi
    // 0x67e1664  push rbx
    // 0x67e1665  sub rsp,0x28
    // 0x67e1669  mov rsi,rcx
    // 0x67e166c  cmp byte ptr [rcx+0x130],1
    // 0x67e1673  jne short 0x67E16C6
    // -> if *u8(a0+0x130) != 0x1 goto L_0x67e16c6
    // -> if *u8(a0+0x130) == 0x1 goto L_0x67e1675
    L_0x67e1660:;
    if (ctx->f130 != 1) {
        goto L_0x67e16c6;
    }

    // 0x67e1675..0x67e1684: basic block 1
    // 0x67e1675  lea rdi,[rsi+0xF0]
    // 0x67e167c  mov rcx,[rdi]
    // 0x67e167f  test rcx,rcx
    // 0x67e1682  je short 0x67E16C6
    // -> if *(a0+0xF0) == 0 goto L_0x67e16c6
    // -> if *(a0+0xF0) != 0 goto L_0x67e1684
    L_0x67e1675:;
    buffer_ptr = *reinterpret_cast<void**>(&ctx->ff0); // rcx+0xF0
    if (buffer_ptr == nullptr) {
        goto L_0x67e16c6;
    }

    // 0x67e1684..0x67e1697: basic block 2
    // 0x67e1684  mov rdx,[rsi+0x100]
    // 0x67e168b  sub rdx,rcx
    // 0x67e168e  cmp rdx,0x1000
    // 0x67e1695  jb short 0x67E16B3
    // -> if (*(a0+0x100) - *(a0+0xF0)) <u 0x1000 goto L_0x67e16b3
    // -> if (*(a0+0x100) - *(a0+0xF0)) >=u 0x1000 goto L_0x67e1697
    L_0x67e1684:;
    end_ptr = ctx->f100;
    diff = end_ptr - reinterpret_cast<std::uint64_t>(buffer_ptr);
    if (diff < 0x1000) {
        goto L_0x67e16b3;
    }

    // 0x67e1697..0x67e16ac: basic block 3
    // 0x67e1697  mov rax,[rcx-8]
    // 0x67e169b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67e169f  sub rcx,rax
    // 0x67e16a2  cmp rcx,0x20
    // 0x67e16a6  jae 0x67E178D
    // -> if (*(a0+0xF0)-0x8 - *(*(a0+0xF0)-0x8)) >=u 0x20 goto L_0x67e178d
    // -> if (*(a0+0xF0)-0x8 - *(*(a0+0xF0)-0x8)) <u 0x20 goto L_0x67e16ac
    L_0x67e1697:;
    header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(buffer_ptr) - 8);
    adjusted_ptr = reinterpret_cast<std::uintptr_t>(buffer_ptr) - 8;
    check_val = adjusted_ptr - header;
    if (check_val >= 0x20) {
        goto L_0x67e178d;
    }

    // 0x67e16ac..0x67e16b3: basic block 4
    // 0x67e16ac  or rdx,0x27
    // 0x67e16b0  mov rcx,rax
    // -> if fallthrough goto L_0x67e16b3
    L_0x67e16ac:;
    diff |= 0x27;
    // rcx = rax (header) for the call

    // 0x67e16b3..0x67e16c6: basic block 5
    // 0x67e16b3  call 0xE935700
    // 0x67e16b8  xorps xmm0,xmm0
    // 0x67e16bb  movups [rdi],xmm0
    // 0x67e16be  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x67e16c6
    L_0x67e16b3:;
    sub_e935700(reinterpret_cast<void*>(header), diff, nullptr, nullptr);
    // Zero out the buffer at +0xF0 (16 bytes via xmm0 + 8 bytes)
    *reinterpret_cast<__m128i*>(&ctx->ff0) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&ctx->ff0) + 0x10) = 0;

    // 0x67e16c6..0x67e16cf: basic block 6
    // 0x67e16c6  cmp byte ptr [rsi+0xD0],3
    // 0x67e16cd  jne short 0x67E1706
    // -> if *u8(a0+0xD0) != 0x3 goto L_0x67e1706
    // -> if *u8(a0+0xD0) == 0x3 goto L_0x67e16cf
    L_0x67e16c6:;
    if (ctx->fd0 != 3) {
        goto L_0x67e1706;
    }

    // 0x67e16cf..0x67e16db: basic block 7
    // 0x67e16cf  mov rdi,[rsi+0xC8]
    // 0x67e16d6  test rdi,rdi
    // 0x67e16d9  je short 0x67E1706
    // -> if *(a0+0xC8) == 0 goto L_0x67e1706
    // -> if *(a0+0xC8) != 0 goto L_0x67e16db
    L_0x67e16cf:;
    ref_obj = ctx->fc8;
    if (ref_obj == nullptr) {
        goto L_0x67e1706;
    }

    // 0x67e16db..0x67e16e1: basic block 8
    // 0x67e16db  lock dec dword ptr [rdi+8]
    // 0x67e16df  jne short 0x67E1706
    // -> if (Dec *u32(*(a0+0xC8)+0x8), ?) != 0 goto L_0x67e1706
    // -> if (Dec *u32(*(a0+0xC8)+0x8), ?) == 0 goto L_0x67e16e1
    L_0x67e16db:;
    {
        auto* ref_obj_struct = reinterpret_cast<sub_67e1660_rdi*>(ref_obj);
        std::uint32_t ref_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_obj_struct->f0[1])); // +0x8 overlaps f0[1] low 32 bits
        if (ref_count != 0) {
            goto L_0x67e1706;
        }

        // 0x67e16e1..0x67e16f6: basic block 9
        // 0x67e16e1  mov rax,[rdi]
        // 0x67e16e4  mov rax,[rax]
        // 0x67e16e7  mov rcx,rdi
        // 0x67e16ea  call qword ptr [0xF99FFA0]
        // 0x67e16f0  lock dec dword ptr [rdi+0xC]
        // 0x67e16f4  jne short 0x67e1706
        // -> if (Dec *u32(*(a0+0xC8)+0xC), ?) != 0 goto L_0x67e1706
        // -> if (Dec *u32(*(a0+0xC8)+0xC), ?) == 0 goto L_0x67e16f6
        L_0x67e16e1:;
        auto* vtable = *reinterpret_cast<void***>(ref_obj); // f0[0]
        auto destructor1 = vtable[0]; // slot 0
        reinterpret_cast<void(__fastcall*)(void*)>(destructor1)(ref_obj);
        std::uint32_t ref_count2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(ref_obj) + 0xC));
        if (ref_count2 != 0) {
            goto L_0x67e1706;
        }

        // 0x67e16f6..0x67e1706: basic block 10
        // 0x67e16f6  mov rax,[rdi]
        // 0x67e16f9  mov rax,[rax+8]
        // 0x67e16fd  mov rcx,rdi
        // 0x67e1700  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0x67e1706
        L_0x67e16f6:;
        auto* vtable2 = *reinterpret_cast<void***>(ref_obj);
        auto destructor2 = reinterpret_cast<void**>(vtable2)[1]; // slot 1 (offset +8)
        reinterpret_cast<void(__fastcall*)(void*)>(destructor2)(ref_obj);
    }

    // 0x67e1706..0x67e1712: basic block 11
    // 0x67e1706  mov rbx,[rsi+0xA0]
    // 0x67e170d  test rbx,rbx
    // 0x67e1710  je short 0x67E1783
    // -> if *(a0+0xA0) == 0 goto L_0x67e1783
    // -> if *(a0+0xA0) != 0 goto L_0x67e1712
    L_0x67e1706:;
    array_begin = reinterpret_cast<void**>(ctx->fa0);
    if (array_begin == nullptr) {
        goto L_0x67e1783;
    }

    // 0x67e1712..0x67e1722: basic block 12
    // 0x67e1712  mov r14,[rsi+0xA8]
    // 0x67e1719  add rsi,0xA0
    // 0x67e1720  jmp short 0x67E1734
    // -> if jmp goto L_0x67e1734
    L_0x67e1712:;
    array_end = reinterpret_cast<void**>(ctx->fa8);
    // rsi now points to the array begin field (fa0) for later zeroing

    // 0x67e1722..0x67e1730: basic block 13
    // 0x67e1722  nop [rax+rax]
    // -> if fallthrough goto L_0x67e1730
    L_0x67e1722:;
    // nop, fallthrough

    // 0x67e1730..0x67e1734: basic block 14
    // 0x67e1730  add rbx,0x28
    // -> if fallthrough goto L_0x67e1734
    L_0x67e1730:;
    array_begin = reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(array_begin) + 0x28);

    // 0x67e1734..0x67e1739: basic block 15
    // 0x67e1734  cmp rbx,r14
    // 0x67e1737  je short 0x67E1775
    // -> if ? == *(a0+0xA8) goto L_0x67e1775
    // -> if ? != *(a0+0xA8) goto L_0x67e1739
    L_0x67e1734:;
    if (array_begin == array_end) {
        goto L_0x67e1775;
    }

    // 0x67e1739..0x67e173f: basic block 16
    // 0x67e1739  cmp byte ptr [rbx+0x18],2
    // 0x67e173d  jne short 0x67E1730
    // -> if ? != 0x2 goto L_0x67e1730
    // -> if ? == 0x2 goto L_0x67e173f
    L_0x67e1739:;
    {
        auto* element = reinterpret_cast<sub_67e1660_rbx*>(array_begin);
        if (element->f18 != 2) {
            goto L_0x67e1730;
        }

        // 0x67e173f..0x67e1748: basic block 17
        // 0x67e173f  mov rdi,[rbx+8]
        // 0x67e1743  test rdi,rdi
        // 0x67e1746  je short 0x67E1730
        // -> if ? == 0 goto L_0x67e1730
        // -> if ? != 0 goto L_0x67e1748
        L_0x67e173f:;
        void* elem_ref_obj = element->f8;
        if (elem_ref_obj == nullptr) {
            goto L_0x67e1730;
        }

        // 0x67e1748..0x67e174e: basic block 18
        // 0x67e1748  lock dec dword ptr [rdi+8]
        // 0x67e174c  jne short 0x67E1730
        // -> if (Dec ?, ?) != 0 goto L_0x67e1730
        // -> if (Dec ?, ?) == 0 goto L_0x67e174e
        L_0x67e1748:;
        auto* elem_ref_struct = reinterpret_cast<sub_67e1660_rdi*>(elem_ref_obj);
        std::uint32_t elem_ref_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&elem_ref_struct->f0[1]));
        if (elem_ref_count != 0) {
            goto L_0x67e1730;
        }

        // 0x67e174e..0x67e1763: basic block 19
        // 0x67e174e  mov rax,[rdi]
        // 0x67e1751  mov rax,[rax]
        // 0x67e1754  mov rcx,rdi
        // 0x67e1757  call qword ptr [0xF99FFA0]
        // 0x67e175d  lock dec dword ptr [rdi+0xC]
        // 0x67e1761  jne short 0x67E1730
        // -> if (Dec ?, ?) != 0 goto L_0x67e1730
        // -> if (Dec ?, ?) == 0 goto L_0x67e1763
        L_0x67e174e:;
        auto* elem_vtable = *reinterpret_cast<void***>(elem_ref_obj);
        auto elem_destructor1 = elem_vtable[0];
        reinterpret_cast<void(__fastcall*)(void*)>(elem_destructor1)(elem_ref_obj);
        std::uint32_t elem_ref_count2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(elem_ref_obj) + 0xC));
        if (elem_ref_count2 != 0) {
            goto L_0x67e1730;
        }

        // 0x67e1763..0x67e1775: basic block 20
        // 0x67e1763  mov rax,[rdi]
        // 0x67e1766  mov rax,[rax+8]
        // 0x67e176a  mov rcx,rdi
        // 0x67e176d  call qword ptr [0xF99FFA0]
        // 0x67e1773  jmp short 0x67E1730
        // -> if jmp goto L_0x67e1730
        L_0x67e1763:;
        auto* elem_vtable2 = *reinterpret_cast<void***>(elem_ref_obj);
        auto elem_destructor2 = reinterpret_cast<void**>(elem_vtable2)[1];
        reinterpret_cast<void(__fastcall*)(void*)>(elem_destructor2)(elem_ref_obj);
        goto L_0x67e1730;
    }

    // 0x67e1775..0x67e1783: basic block 21
    // 0x67e1775  xorps xmm0,xmm0
    // 0x67e1778  movups [rsi],xmm0
    // 0x67e177b  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x67e1783
    L_0x67e1775:;
    // Zero out the array pointer fields at +0xA0 (fa0) and +0xA8 (fa8) and +0xB0 (f10 of the shifted rsi)
    // rsi now points to fa0 (original +0xA0)
    *reinterpret_cast<__m128i*>(ctx->fa0) = _mm_setzero_si128(); // zeros fa0 and fa8
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(ctx->fa0) + 0x10) = 0; // zeros f10 (original +0xB0)

    // 0x67e1783..0x67e178d: basic block 22
    // 0x67e1783  add rsp,0x28
    // 0x67e1787  pop rbx
    // 0x67e1788  pop rdi
    // 0x67e1789  pop rsi
    // 0x67e178a  pop r14
    // 0x67e178c  ret
    // -> (fall-through / ret / end)
    L_0x67e1783:;
    return;

    // 0x67e178d..0x67e17a7: basic block 23
    // 0x67e178d  mov qword ptr [rsp+0x20],0
    // 0x67e1796  xor ecx,ecx
    // 0x67e1798  xor edx,edx
    // 0x67e179a  xor r8d,r8d
    // 0x67e179d  xor r9d,r9d
    // 0x67e17a0  call qword ptr [0xF9A8C78]
    // 0x67e17a6  int3
    // -> (fall-through / ret / end)
    L_0x67e178d:;
    // Error path: call the function pointer at 0xF9A8C78 with four zero args
    using ErrorFunc = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    auto error_func = *reinterpret_cast<ErrorFunc*>(0xF9A8C78);
    error_func(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable in practice
}

} // namespace native::helpers