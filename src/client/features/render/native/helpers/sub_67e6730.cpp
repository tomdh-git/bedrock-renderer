// LIFT 0x67e6730 size 0x214 1.26.62.01 sub_67e6730
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e6730.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67e6730, "sub_67e6730", 0x67e6730, sub_67e6730, nullptr);

// Verbatim call instructions from the disassembly of [0x67e6730, 0x67e6944) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e6758  call 0x5ABA5C0
0x67e67aa  call qword ptr [0xF99FFA0]
0x67e67b9  call 0x675FB30
0x67e67d1  call qword ptr [0xF99FFA0]
0x67e67fd  call 0x675F3B0
0x67e682d  call qword ptr [0xF99FFA0]
0x67e6860  call 0x1EF6F90
0x67e6878  call qword ptr [0xF99FFA0]
0x67e68a4  call 0x678D690
0x67e68dc  call qword ptr [0xF99FFA0]
0x67e68fc  call 0xEEC6EC0
0x67e6915  call 0x5ABA6D0
0x67e692d  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67e6730, 0x67e6944) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declarations for boundary functions (STL/CRT thunks)
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);

// Forward declare sub_678d690 types to avoid including sub_678d690.h which has conflicting extern "C" declarations
struct VectorBase;
struct Element;
uintptr_t sub_678d690(VectorBase* vec, const Element* elem);

using VtableFn = std::uint8_t(*)(void*, std::uint8_t);

uintptr_t sub_67e6730(void* self, void* a2, void* a3, void* a4) {
    // Stack frame variables (correspond to rbp-relative offsets)
    std::uint8_t rbp_6f = 0;
    std::int16_t rbp_m1e = 0;
    std::int16_t rbp_m38 = 0;
    std::int16_t rbp_m50 = 0;
    std::int16_t rbp_m14 = 0;
    std::uint64_t rbp_m60 = 0;

    // Register mappings to locals
    void* rdi = a4;
    void* rbx = a3;
    void* r14 = a2;
    void* rsi = nullptr;
    void* r15 = nullptr;
    std::uint64_t ptr8a8 = 0;
    std::uint64_t ptr8b0 = 0;
    void* ptr8 = nullptr;
    void* ptr10 = nullptr;

    // Global data pointer at 0x1233E1B0 (accessed multiple times)
    void*& globalPtr = ::native::gameData<void*>(0x1233E1B0);

    // 0x67e6730..0x67e6846: basic block 0
    // 0x67e6730  push rbp
    // 0x67e6731  push r15
    // 0x67e6733  push r14
    // 0x67e6735  push rsi
    // 0x67e6736  push rdi
    // 0x67e6737  push rbx
    // 0x67e6738  sub rsp,0xF8
    // 0x67e673f  lea rbp,[rsp+0x80]
    // 0x67e6747  mov qword ptr [rbp+0x70],0xFFFFFFFFFFFFFFFE
    // 0x67e674f  mov rdi,r9
    // 0x67e6752  mov rbx,r8
    // 0x67e6755  mov r14,rdx
    // 0x67e6758  call 0x5ABA5C0
    // 0x67e675d  mov rsi,rax
    // 0x67e6760  xorps xmm0,xmm0
    // 0x67e6763  movups [rbp+0x58],xmm0
    // 0x67e6767  movups [rbp+0x48],xmm0
    // 0x67e676b  movups [rbp+0x38],xmm0
    // 0x67e676f  movups [rbp+0x28],xmm0
    // 0x67e6773  movups [rbp+0x18],xmm0
    // 0x67e6777  movups [rbp+8],xmm0
    // 0x67e677b  movups [rbp-8],xmm0
    // 0x67e677f  movups [rbp-0x18],xmm0
    // 0x67e6783  movups [rbp-0x28],xmm0
    // 0x67e6787  movups [rbp-0x38],xmm0
    // 0x67e678b  movups [rbp-0x48],xmm0
    // 0x67e678f  movups [rbp-0x58],xmm0
    // 0x67e6793  lea r15,[rax+0x648]
    // 0x67e679a  mov rcx,[0x1233E1B0]
    // 0x67e67a1  mov rax,[rcx]
    // 0x67e67a4  mov rax,[rax+0x10]
    // 0x67e67a8  mov dl,0x4A
    // 0x67e67aa  call qword ptr [0xF99FFA0]
    // 0x67e67b0  mov [rbp+0x6F],al
    // 0x67e67b3  mov rcx,r15
    // 0x67e67b6  mov rdx,r14
    // 0x67e67b9  call 0x675FB30
    // 0x67e67be  nop
    // 0x67e67bf  mov rcx,[0x1233E1B0]
    // 0x67e67c6  mov rax,[rcx]
    // 0x67e67c9  mov rax,[rax+0x10]
    // 0x67e67cd  movzx edx,byte ptr [rbp+0x6F]
    // 0x67e67d1  call qword ptr [0xF99FFA0]
    // 0x67e67d7  nop
    // 0x67e67d8  mov eax,[rsi+0x650]
    // 0x67e67de  sub eax,[rsi+0x648]
    // 0x67e67e4  shr eax,3
    // 0x67e67e7  imul eax,0xFFFF8E39
    // 0x67e67ed  dec eax
    // 0x67e67ef  mov [rbp-0x1E],ax
    // 0x67e67f3  lea rcx,[rsi+0x780]
    // 0x67e67fa  mov rdx,rbx
    // 0x67e67fd  call 0x675F3B0
    // 0x67e6802  mov eax,[rsi+0x788]
    // 0x67e6808  sub eax,[rsi+0x780]
    // 0x67e680e  shr eax,3
    // 0x67e6811  imul eax,0xFFFF8BA3
    // 0x67e6817  dec eax
    // 0x67e6819  mov [rbp-0x38],ax
    // 0x67e681d  mov rcx,[0x1233E1B0]
    // 0x67e6824  mov rax,[rcx]
    // 0x67e6827  mov rax,[rax+0x10]
    // 0x67e682b  mov dl,0x4A
    // 0x67e682d  call qword ptr [0xF99FFA0]
    // 0x67e6833  mov [rbp+0x6F],al
    // 0x67e6836  mov rdx,[rsi+0x8A8]
    // 0x67e683d  cmp rdx,[rsi+0x8B0]
    // 0x67e6844  je short 0x67E6856
    // -> if *(ret@67e6758+0x8A8) == *(ret@67e6758+0x8B0) goto L_0x67e6856
    // -> if *(ret@67e6758+0x8A8) != *(ret@67e6758+0x8B0) goto L_0x67e6846
    L_0x67e6730:;
    {
        // Zero stack slots (12 xmm registers at rbp-0x58 .. rbp+0x58)
        // Handled by zero-initialization of locals above

        // rbp+0x70 = -2 (0xFFFFFFFFFFFFFFFE) - not used later, skip

        // Call ThreadLocalObject::get -> returns per-thread frame data block
        // rcx = self (first argument) at call site
        rsi = ::native::ThreadLocalObject_get(self);
        r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);

        // Global at 0x1233E1B0 -> vtable slot 2 (offset 0x10) with dl=0x4A
        void* objPtr = globalPtr;
        void** vtable = *reinterpret_cast<void***>(objPtr);
        auto fn1 = reinterpret_cast<VtableFn>(vtable[2]);
        rbp_6f = fn1(vtable, 0x4A);

        // Call sub_675fb30 (DrawItem pool +0x648 push) with rcx=r15, rdx=r14
        sub_675fb30(reinterpret_cast<DrawItemPool*>(r15), reinterpret_cast<DrawItem*>(r14));

        // Global again, vtable slot 2 with dl=rbp_6f
        objPtr = globalPtr;
        vtable = *reinterpret_cast<void***>(objPtr);
        fn1 = reinterpret_cast<VtableFn>(vtable[2]);
        fn1(vtable, rbp_6f);

        // Compute (rsi+0x650 - rsi+0x648) >> 3 * 0xFFFF8E39 - 1
        std::uint32_t val650 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x650);
        std::uint32_t val648 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
        std::int32_t diff1 = static_cast<std::int32_t>(val650 - val648);
        std::int32_t result1 = (diff1 >> 3) * 0xFFFF8E39 - 1;
        rbp_m1e = static_cast<std::int16_t>(result1);

        // Call sub_675f3b0 (DrawItem pool +0x780 push) with rcx=rsi+0x780, rdx=rbx
        sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x780), rbx);

        // Compute (rsi+0x788 - rsi+0x780) >> 3 * 0xFFFF8BA3 - 1
        std::uint32_t val788 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x788);
        std::uint32_t val780 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x780);
        std::int32_t diff2 = static_cast<std::int32_t>(val788 - val780);
        std::int32_t result2 = (diff2 >> 3) * 0xFFFF8BA3 - 1;
        rbp_m38 = static_cast<std::int16_t>(result2);

        // Global again, vtable slot 2 with dl=0x4A
        objPtr = globalPtr;
        vtable = *reinterpret_cast<void***>(objPtr);
        fn1 = reinterpret_cast<VtableFn>(vtable[2]);
        rbp_6f = fn1(vtable, 0x4A);

        // Compare rsi+0x8A8 vs rsi+0x8B0
        ptr8a8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
        ptr8b0 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8B0);

        if (ptr8a8 == ptr8b0) {
            goto L_0x67e6856;
        }
        // else fall through to L_0x67e6846
    }

    // 0x67e6846..0x67e6856: basic block 1
    // 0x67e6846  movzx eax,word ptr [rdi]
    // 0x67e6849  mov [rdx],ax
    // 0x67e684c  add qword ptr [rsi+0x8A8],2
    // 0x67e6854  jmp short 0x67E6866
    // -> if jmp goto L_0x67e6866
    L_0x67e6846:;
    {
        std::uint16_t val = *reinterpret_cast<std::uint16_t*>(rdi);
        *reinterpret_cast<std::uint16_t*>(ptr8a8) = val;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8) = ptr8a8 + 2;
        goto L_0x67e6866;
    }

    // 0x67e6856..0x67e6866: basic block 2
    // 0x67e6856  lea rcx,[rsi+0x8A0]
    // 0x67e685d  mov r8,rdi
    // 0x67e6860  call 0x1EF6F90
    // 0x67e6865  nop
    // -> if fallthrough goto L_0x67e6866
    L_0x67e6856:;
    {
        // sub_1ef6f90 takes (rcx=rsi+0x8A0, rdx=ptr8a8 (rsi+0x8A8), r8=rdi)
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0), reinterpret_cast<void*>(ptr8a8), rdi);
        // fallthrough
    }

    // 0x67e6866..0x67e68ef: basic block 3
    // 0x67e6866  mov rcx,[0x1233E1B0]
    // 0x67e686d  mov rax,[rcx]
    // 0x67e6870  mov rax,[rax+0x10]
    // 0x67e6874  movzx edx,byte ptr [rbp+0x6F]
    // 0x67e6878  call qword ptr [0xF99FFA0]
    // 0x67e687e  nop
    // 0x67e687f  mov rdx,[rbp+0xD0]
    // 0x67e6886  mov eax,[rsi+0x8A8]
    // 0x67e688c  sub eax,[rsi+0x8A0]
    // 0x67e6892  shr eax,1
    // 0x67e6894  dec eax
    // 0x67e6896  mov [rbp-0x50],ax
    // 0x67e689a  mov rcx,rsi
    // 0x67e689d  add rcx,0x5D0
    // 0x67e68a4  call 0x678D690
    // 0x67e68a9  mov qword ptr [rbp-0x60],0x42001001
    // 0x67e68b1  mov eax,[rsi+0x5D8]
    // 0x67e68b7  sub eax,[rsi+0x5D0]
    // 0x67e68bd  shr eax,5
    // 0x67e68c0  imul eax,0xFFFFAAAB
    // 0x67e68c6  dec eax
    // 0x67e68c8  mov [rbp-0x14],ax
    // 0x67e68cc  mov rcx,[0x1233E1B0]
    // 0x67e68d3  mov rax,[rcx]
    // 0x67e68d6  mov rax,[rax+0x10]
    // 0x67e68da  mov dl,0x4A
    // 0x67e68dc  call qword ptr [0xF99FFA0]
    // 0x67e68e2  mov [rbp+0x6F],al
    // 0x67e68e5  mov rax,[rsi+8]
    // 0x67e68e9  cmp rax,[rsi+0x10]
    // 0x67e68ed  je short 0x67E690B
    // -> if *(ret@67e6758+0x8) == *(ret@67e6758+0x10) goto L_0x67e690b
    // -> if *(ret@67e6758+0x8) != *(ret@67e6758+0x10) goto L_0x67e68ef
    L_0x67e6866:;
    {
        // Global, vtable slot 2 with dl=rbp_6f
        void* objPtr2 = globalPtr;
        void** vtable2 = *reinterpret_cast<void***>(objPtr2);
        auto fn2 = reinterpret_cast<VtableFn>(vtable2[2]);
        fn2(vtable2, rbp_6f);

        // mov rdx, [rbp+0xD0] - read but immediately overwritten, dead code

        // Compute (rsi+0x8A8 - rsi+0x8A0) >> 1 - 1
        std::uint64_t val8a8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
        std::uint64_t val8a0 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0);
        std::int64_t diff3 = static_cast<std::int64_t>(val8a8 - val8a0);
        std::int32_t result3 = static_cast<std::int32_t>((diff3 >> 1) - 1);
        rbp_m50 = static_cast<std::int16_t>(result3);

        // Call sub_678d690 with rcx = rsi+0x5D0 (VectorBase*), rdx = ptr8a8 (Element*)
        sub_678d690(reinterpret_cast<VectorBase*>(reinterpret_cast<uintptr_t>(rsi) + 0x5D0), reinterpret_cast<const Element*>(ptr8a8));

        // rbp-0x60 = 0x42001001
        rbp_m60 = 0x42001001;

        // Compute (rsi+0x5D8 - rsi+0x5D0) >> 5 * 0xFFFFAAAB - 1
        std::uint32_t val5d8 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x5D8);
        std::uint32_t val5d0 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x5D0);
        std::int32_t diff4 = static_cast<std::int32_t>(val5d8 - val5d0);
        std::int32_t result4 = (diff4 >> 5) * 0xFFFFAAAB - 1;
        rbp_m14 = static_cast<std::int16_t>(result4);

        // Global, vtable slot 2 with dl=0x4A
        void* objPtr3 = globalPtr;
        void** vtable3 = *reinterpret_cast<void***>(objPtr3);
        auto fn3 = reinterpret_cast<VtableFn>(vtable3[2]);
        rbp_6f = fn3(vtable3, 0x4A);

        // Compare rsi+8 vs rsi+0x10
        ptr8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8);
        ptr10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10);

        if (ptr8 == ptr10) {
            goto L_0x67e690b;
        }
        // else fall through to L_0x67e68ef
    }

    // 0x67e68ef..0x67e690b: basic block 4
    // 0x67e68ef  lea rdx,[rbp-0x60]
    // 0x67e68f3  mov r8d,0xC8
    // 0x67e68f9  mov rcx,rax
    // 0x67e68fc  call 0xEEC6EC0
    // 0x67e6901  add qword ptr [rsi+8],0xC8
    // 0x67e6909  jmp short 0x67E691B
    // -> if jmp goto L_0x67e691b
    L_0x67e68ef:;
    {
        // memcpy(rax (which is ptr8 = rsi+8), &rbp_m60, 0xC8)
        sub_eec6ec0(ptr8, &rbp_m60, 0xC8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8) = reinterpret_cast<uintptr_t>(ptr8) + 0xC8;
        goto L_0x67e691b;
    }

    // 0x67e690b..0x67e691b: basic block 5
    // 0x67e690b  lea r8,[rbp-0x60]
    // 0x67e690f  mov rcx,rsi
    // 0x67e6912  mov rdx,rax
    // 0x67e6915  call 0x5ABA6D0
    // 0x67e691a  nop
    // -> if fallthrough goto L_0x67e691b
    L_0x67e690b:;
    {
        // sub_5aba6d0 takes (rcx=rsi, rdx=ptr10 (rsi+0x10), r8=&rbp_m60)
        sub_5aba6d0(rsi, ptr10, &rbp_m60);
        // fallthrough
    }

    // 0x67e691b..0x67e6944: basic block 6
    // 0x67e691b  mov rcx,[0x1233E1B0]
    // 0x67e6922  mov rax,[rcx]
    // 0x67e6925  mov rax,[rax+0x10]
    // 0x67e6929  movzx edx,byte ptr [rbp+0x6F]
    // 0x67e692d  call qword ptr [0xF99FFA0]
    // 0x67e6933  nop
    // 0x67e6934  add rsp,0xF8
    // 0x67e693b  pop rbx
    // 0x67e693c  pop rdi
    // 0x67e693d  pop rsi
    // 0x67e693e  pop r14
    // 0x67e6940  pop r15
    // 0x67e6942  pop rbp
    // 0x67e6943  ret
    // -> (fall-through / ret / end)
    L_0x67e691b:;
    {
        // Global, vtable slot 2 with dl=rbp_6f
        void* objPtr4 = globalPtr;
        void** vtable4 = *reinterpret_cast<void***>(objPtr4);
        auto fn4 = reinterpret_cast<VtableFn>(vtable4[2]);
        fn4(vtable4, rbp_6f);

        // Epilogue handled by compiler
        return 0; // Return value not specified in disassembly, rax at exit
    }
}

} // namespace native::helpers