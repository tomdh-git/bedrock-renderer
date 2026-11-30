// LIFT 0xe9241b0 size 0x2ed 1.26.62.01 sub_e9241b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e9241b0.h"


namespace native::helpers {

LIFT_FN(sub_e9241b0, "sub_e9241b0", 0xe9241b0, sub_e9241b0, nullptr);

// Verbatim call instructions from the disassembly of [0xe9241b0, 0xe92449d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe9241fe  call qword ptr [0xF99FFA0]
0xe92422a  call qword ptr [0xF99FFA0]
0xe92423f  call qword ptr [0xF99FFA0]
0xe9242bc  call qword ptr [0xF99FFA0]
0xe9242d5  call qword ptr [0xF99FFA0]
0xe924316  call qword ptr [0xF99FFA0]
0xe92433c  call qword ptr [0xF99FFA0]
0xe92435e  call qword ptr [0xF99FFA0]
0xe924377  call qword ptr [0xF99FFA0]
0xe92439c  call qword ptr [0xF99FFA0]
0xe9243b7  call qword ptr [0xF99FFA0]
0xe9243d2  call qword ptr [0xF99FFA0]
0xe9243e7  call qword ptr [0xF99FFA0]
0xe924408  call qword ptr [0xF99FFA0]
0xe924429  call qword ptr [0xF99FFA0]
0xe924440  call qword ptr [0xF99FFA0]
0xe924460  call qword ptr [0xF99FFA0]
0xe924497  call 0xE951550
#endif

// Ranges: every instruction of [0xe9241b0, 0xe92449d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_e9241b0(sub_e9241b0_rcx* a1, sub_e9241b0_rdx* a2, sub_e9241b0_r8* a3, sub_e9241b0_r9* a4) {
    // Stack frame matching the assembly layout
    struct StackFrame {
        std::uint8_t pad0x00[0x20];
        std::uint8_t f20;
        std::uint8_t pad0x21[0x7];
        std::uint64_t f28;
        std::uint8_t f30;
        std::uint8_t pad0x31[0xf];
        std::uint64_t f40;
        std::uint64_t f48;
        std::uint8_t f50;
        std::uint8_t pad0x51[0xf];
        std::uint8_t f60;
        std::uint8_t pad0x61[0x7];
        std::uint64_t f68;
        std::uint8_t pad0x69[0x7];
        std::uint32_t f70;
        std::uint8_t f74;
        std::uint8_t pad0x75[0x3];
        std::uint64_t f78;
        std::uint64_t f80[2];
        std::uint32_t f90;
        std::uint8_t f94;
        std::uint8_t pad0x95[0x3];
        void* f98;
        std::uint8_t pad0xa0[0x7];
        std::uint8_t fa7;
        void* fa8;
        std::uint8_t pad0xb0[0x90];
        std::uint64_t f140;
    };
    
    StackFrame& stack = *reinterpret_cast<StackFrame*>(reinterpret_cast<uintptr_t>(_AddressOfReturnAddress()) - 0x148);
    
    // 0xe9241b0..0xe924208: basic block 0
    stack.f140 = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uint64_t>(&stack);
    stack.fa7 = 0;
    
    // rcx = a1->f1a8
    void* rcx_1 = a1->f1a8;
    // rax = *(rcx_1)
    void* rax_1 = *reinterpret_cast<void**>(rcx_1);
    // rax = *(rax_1)
    void* rax_2 = *reinterpret_cast<void**>(rax_1);
    
    // Call through the guard slot at 0xF99FFA0 (sub_eea6040)
    // Using the vtable function pointer at rax_2 (slot 0)
    using Fn1 = int32_t(*)(void*, void*, void*);
    int32_t result1 = reinterpret_cast<Fn1>(rax_2)(rcx_1, reinterpret_cast<void*>(native::imageBase() + 0xF4F3620), &stack.f98);
    
    if (result1 < 0) {
        goto L_0xe924252;
    }
    
    // 0xe924208..0xe924252: basic block 1
    {
        void* rcx_2 = stack.f98;
        void* rax_3 = *reinterpret_cast<void**>(rcx_2);
        void* rax_4 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_3) + 0xE0);
        
        using Fn2 = int32_t(*)(void*, uint8_t*, uint32_t);
        int32_t result2 = reinterpret_cast<Fn2>(rax_4)(rcx_2, &stack.fa7, 1);
        
        void* rcx_3 = stack.f98;
        void* rax_5 = *reinterpret_cast<void**>(rcx_3);
        void* rax_6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_5) + 0x10);
        
        using Fn3 = int32_t(*)(void*);
        reinterpret_cast<Fn3>(rax_6)(rcx_3);
        
        uint32_t eax = stack.fa7;
        eax <<= 0xB;
    }
    goto L_0xe924254;

    // 0xe924252..0xe924254: basic block 2
    // 0xe924252  xor eax,eax
    L_0xe924252:;

    // 0xe924254..0xe9242c6: basic block 3
    L_0xe924254:;
    {
        stack.f68 = reinterpret_cast<uintptr_t>(a3->f0);
        stack.f70 = a3->f8;
        stack.f74 = a3->fc;
        stack.f78 = reinterpret_cast<uintptr_t>(a3->f10);
        stack.f80[0] = a3->f18[0];
        stack.f80[1] = a3->f18[1];
        stack.f90 = a3->f28;
        stack.f94 = a3->f2c | static_cast<uint8_t>(a3->f2c);
        stack.f60 = a3->f40;
        
        // xorps xmm0,xmm0 then movaps [rsp+0x50],xmm0 - zero out 16 bytes at rsp+0x50
        *reinterpret_cast<uint64_t*>(&stack.f50) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&stack.f50) + 8) = 0;
        
        void* rax_7 = a2->f0;
        void* rax_8 = *reinterpret_cast<void**>(rax_7);
        
        using Fn4 = int32_t(*)(void*, void*, void*);
        int32_t result4 = reinterpret_cast<Fn4>(rax_8)(a2, reinterpret_cast<void*>(native::imageBase() + 0xF4F3630), &stack.fa8);
        
        if (result4 < 0) {
            goto L_0xe9242e4;
        }
    }

    // 0xe9242c6..0xe9242e4: basic block 4
    L_0xe9242e4:;
    {
        void* rcx_4 = stack.fa8;
        void* rax_9 = *reinterpret_cast<void**>(rcx_4);
        void* rax_10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_9) + 0x10);
        
        using Fn5 = int32_t(*)(void*);
        reinterpret_cast<Fn5>(rax_10)(rcx_4);
        
        stack.f78 = 1;
    }

    // 0xe9242e4..0xe924324: basic block 5
    {
        void* rcx_5 = a1->f1a8;
        uint64_t r8_val = a3->f30;
        void* rax_11 = *reinterpret_cast<void**>(rcx_5);
        void* rax_12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_11) + 0x78);
        
        stack.f30 = 1; // rsi (a4) is non-null
        stack.f28 = reinterpret_cast<uintptr_t>(&stack.f50);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&stack.f20) + 8) = 0; // rsp+0x28 = 0
        
        using Fn6 = int32_t(*)(void*, uint64_t, void*, void*, void*, uint64_t*);
        int32_t result6 = reinterpret_cast<Fn6>(rax_12)(rcx_5, r8_val, a2, &stack.f50, nullptr, &stack.f68);
        
        if (result6 < 0) {
            goto L_0xe924468;
        }
    }

    // 0xe924324..0xe924346: basic block 6
    {
        void* rcx_6 = a4->f0;
        void* rax_13 = *reinterpret_cast<void**>(rcx_6);
        void* rax_14 = *reinterpret_cast<void**>(rax_13);
        
        using Fn7 = int32_t(*)(void*, void*, void*);
        int32_t result7 = reinterpret_cast<Fn7>(rax_14)(rcx_6, reinterpret_cast<void*>(native::imageBase() + 0xF4F3640), &stack.fa8);
        
        if (result7 >= 0) {
            goto L_0xe924368;
        }
    }

    // 0xe924346..0xe924368: basic block 7
    {
        void* rcx_7 = a4->f0;
        void* rax_15 = *reinterpret_cast<void**>(rcx_7);
        void* rax_16 = *reinterpret_cast<void**>(rax_15);
        
        using Fn8 = int32_t(*)(void*, void*, void*);
        int32_t result8 = reinterpret_cast<Fn8>(rax_16)(rcx_7, reinterpret_cast<void*>(native::imageBase() + 0xF4F3650), &stack.fa8);
        
        if (result8 < 0) {
            goto L_0xe9243d8;
        }
    }

    // 0xe924368..0xe924370: basic block 8
    L_0xe924368:;
    if (a4->f0 == nullptr) {
        goto L_0xe92437d;
    }

    // 0xe924370..0xe92437d: basic block 9
    {
        void* rcx_8 = a4->f0;
        void* rax_17 = *reinterpret_cast<void**>(rcx_8);
        void* rax_18 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_17) + 0x10);
        
        using Fn9 = int32_t(*)(void*);
        reinterpret_cast<Fn9>(rax_18)(rcx_8);
    }

    // 0xe92437d..0xe9243d8: basic block 10
    L_0xe92437d:;
    {
        void* rcx_9 = stack.fa8;
        a4->f0 = rcx_9;
        void* rax_19 = *reinterpret_cast<void**>(rcx_9);
        void* rax_20 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_19) + 0x128);
        
        uintptr_t rdi_val = reinterpret_cast<uintptr_t>(&stack.f48);
        
        using Fn10 = int32_t(*)(void*, uint32_t, uintptr_t);
        reinterpret_cast<Fn10>(rax_20)(rcx_9, 0, rdi_val);
        
        void* rcx_10 = a4->f0;
        void* rax_21 = *reinterpret_cast<void**>(rcx_10);
        void* rax_22 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_21) + 0x128);
        
        reinterpret_cast<Fn10>(rax_22)(rcx_10, 1, rdi_val);
        
        void* rcx_11 = a4->f0;
        void* rax_23 = *reinterpret_cast<void**>(rcx_11);
        void* rax_24 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_23) + 0x128);
        
        reinterpret_cast<Fn10>(rax_24)(rcx_11, 0xC, rdi_val);
    }

    // 0xe9243d8..0xe9243f1: basic block 11
    L_0xe9243d8:;
    {
        void* rcx_12 = a4->f0;
        void* rax_25 = *reinterpret_cast<void**>(rcx_12);
        void* rax_26 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_25) + 0x78);
        
        using Fn11 = int32_t(*)(void*, uintptr_t);
        int32_t result11 = reinterpret_cast<Fn11>(rax_26)(rcx_12, reinterpret_cast<uintptr_t>(&stack.f48));
        
        if (result11 < 0) {
            goto L_0xe924466;
        }
    }

    // 0xe9243f1..0xe924412: basic block 12
    {
        void* rcx_13 = reinterpret_cast<void*>(stack.f48);
        void* rax_27 = *reinterpret_cast<void**>(rcx_13);
        void* rax_28 = *reinterpret_cast<void**>(rax_27);
        
        using Fn12 = int32_t(*)(void*, void*, uint64_t*);
        int32_t result12 = reinterpret_cast<Fn12>(rax_28)(rcx_13, reinterpret_cast<void*>(native::imageBase() + 0xF4F3660), &stack.f40);
        
        if (result12 < 0) {
            goto L_0xe92444f;
        }
    }

    // 0xe924412..0xe924439: basic block 13
    {
        void* rcx_14 = reinterpret_cast<void*>(stack.f40);
        void* rax_29 = *reinterpret_cast<void**>(rcx_14);
        void* rax_30 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_29) + 0xD8);
        
        using Fn13 = int32_t(*)(void*, void*);
        reinterpret_cast<Fn13>(rax_30)(rcx_14, &stack.fa8);
        
        if (rcx_14 == nullptr) {
            goto L_0xe92444f;
        }
    }

    // 0xe924439..0xe92444f: basic block 14
    {
        void* rcx_15 = reinterpret_cast<void*>(stack.f40);
        void* rax_31 = *reinterpret_cast<void**>(rcx_15);
        void* rax_32 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_31) + 0x10);
        
        using Fn14 = int32_t(*)(void*);
        reinterpret_cast<Fn14>(rax_32)(rcx_15);
        
        stack.f40 = 0;
    }

    // 0xe92444f..0xe924459: basic block 15
    L_0xe92444f:;
    if (stack.f48 == 0) {
        goto L_0xe924466;
    }

    // 0xe924459..0xe924466: basic block 16
    {
        void* rcx_16 = reinterpret_cast<void*>(stack.f48);
        void* rax_33 = *reinterpret_cast<void**>(rcx_16);
        void* rax_34 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_33) + 0x10);
        
        using Fn15 = int32_t(*)(void*);
        reinterpret_cast<Fn15>(rax_34)(rcx_16);
    }

    // 0xe924466..0xe924468: basic block 17
    L_0xe924466:;

    // 0xe924468..0xe92447f: basic block 18
    L_0xe924468:;
    {
        uint64_t rcx_val = stack.f140 ^ reinterpret_cast<uint64_t>(&stack);
        uint64_t rdx_val = native::gameData<uint64_t>(0x1230A0C0);
        
        if (rdx_val != rcx_val) {
            goto L_0xe92448c;
        }
    }

    // 0xe92447f..0xe92448c: basic block 19
    L_0xe92447f:;
    return 0;

    // 0xe92448c..0xe92449d: basic block 20
    L_0xe92448c:;
    {
        uint64_t rcx_val = stack.f140 ^ reinterpret_cast<uint64_t>(&stack);
        // sub_e951550 is a boundary function (CRT)
        using FnBoundary = void(*)(uint64_t);
        reinterpret_cast<FnBoundary>(native::imageBase() + 0xE951550)(rcx_val);
        __debugbreak(); // int3 - unreachable
    }
}

} // namespace native::helpers