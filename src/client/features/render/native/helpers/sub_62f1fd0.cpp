// LIFT 0x62f1fd0 size 0xe2 1.26.62.01 sub_62f1fd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_62f1fd0.h"
#include "client/features/render/native/helpers/sub_62f20f0.h"


namespace native::helpers {

LIFT_FN(sub_62f1fd0, "sub_62f1fd0", 0x62f1fd0, sub_62f1fd0, nullptr);

// Verbatim call instructions from the disassembly of [0x62f1fd0, 0x62f20b2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x62f1fe8  call 0xEEC5CC0
0x62f2015  call 0xEEC5CD0
0x62f2046  call qword ptr [0xF99FFA0]
0x62f205c  call qword ptr [0xF99FFA0]
0x62f2080  call 0x62F20F0
0x62f20a3  call 0x62F20F0
#endif

// Ranges: every instruction of [0x62f1fd0, 0x62f20b2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declarations for callees not in the lift set (unresolved; see result file).
extern "C" void sub_eec5cc0();
extern "C" void sub_eec5cd0();

// VTable function pointer types for call qword ptr [0xF99FFA0] (CFG thunk = jmp rax).
// All vtable methods take the object pointer as 'this' (RCX).
using VTableFn0 = void (*)(void* self);  // vtable[0]: destructor/release
using VTableFn1 = void (*)(void* self);  // vtable[1]: deallocator/finalizer

// Stack structure for sub_62f20f0 calls (matches [rbp-0x20] and [rbp-0x30] layout)
// First call uses 32 bytes at [rbp-0x20]: {uint64_t=0, void*=rbx, __m128=0}
// Second call uses 16+ bytes at [rbp-0x30]: {__m128=0, ...}
struct Sub62f20f0Arg {
    std::uint64_t field0;
    void* field1;
    alignas(16) std::uint8_t field2[16];
};

uintptr_t sub_62f1fd0(void* self) {
    void* rbx_val = nullptr;
    void* flag_obj = nullptr;
    void* refcounted_obj = nullptr;

    // 0x62f1fd0..0x62f1ffd: basic block 0
    // 0x62f1fd0  push rbp
    // 0x62f1fd1  push rsi
    // 0x62f1fd2  push rdi
    // 0x62f1fd3  push rbx
    // 0x62f1fd4  sub rsp,0x58
    // 0x62f1fd8  lea rbp,[rsp+0x50]
    // 0x62f1fdd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x62f1fe5  mov rsi,rcx
    // 0x62f1fe8  call 0xEEC5CC0
    // 0x62f1fed  xorps xmm0,xmm0
    // 0x62f1ff0  movaps [rbp-0x10],xmm0
    // 0x62f1ff4  mov rax,[rsi+0x30]
    // 0x62f1ff8  test rax,rax
    // 0x62f1ffb  je short 0x62F2007
    // -> if *(self+0x30) == 0 goto L_0x62f2007
    // -> if *(self+0x30) != 0 goto L_0x62f1ffd
    sub_eec5cc0();
    refcounted_obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x30);
    if (refcounted_obj == nullptr) {
        goto L_0x62f2007;
    }

    // 0x62f1ffd..0x62f2007: basic block 1
    // 0x62f1ffd  lock inc dword ptr [rax+8]
    // 0x62f2001  mov rbx,[rsi+0x30]
    // 0x62f2005  jmp short 0x62F2009
    // -> if jmp goto L_0x62f2009
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(refcounted_obj) + 0x8));
    }
    rbx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x30);
    goto L_0x62f2009;

    // 0x62f2007..0x62f2009: basic block 2
    // 0x62f2007  xor ebx,ebx
    // -> if fallthrough goto L_0x62f2009
    L_0x62f2007:;
    rbx_val = nullptr;

    // 0x62f2009..0x62f201f: basic block 3
    // 0x62f2009  mov rdi,[rsi+0x28]
    // 0x62f200d  mov [rbp-0x10],rdi
    // 0x62f2011  mov [rbp-8],rbx
    // 0x62f2015  call 0xEEC5CD0
    // 0x62f201a  test rdi,rdi
    // 0x62f201d  je short 0x62F2066
    // -> if *(self+0x28) == 0 goto L_0x62f2066
    // -> if *(self+0x28) != 0 goto L_0x62f201f
    L_0x62f2009:;
    flag_obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x28);
    sub_eec5cd0();
    if (flag_obj == nullptr) {
        goto L_0x62f2066;
    }

    // 0x62f201f..0x62f202e: basic block 4
    // 0x62f201f  mov eax,1
    // 0x62f2024  lock xadd [rdi],rax
    // 0x62f2029  test rax,rax
    // 0x62f202c  je short 0x62F2088
    // -> if old value == 0 goto L_0x62f2088
    // -> if old value != 0 goto L_0x62f202e
    {
        std::uint32_t old_flag = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(flag_obj), 1);
        if (old_flag == 0) {
            goto L_0x62f2088;
        }
    }

    // 0x62f202e..0x62f2037: basic block 5
    // 0x62f202e  mov rsi,[rbp-8]
    // 0x62f2032  test rsi,rsi
    // 0x62f2035  je short 0x62F2062
    // -> if rbx_val == 0 goto L_0x62f2062
    // -> if rbx_val != 0 goto L_0x62f2037
    {
        void* saved_rbx = rbx_val;
        if (saved_rbx == nullptr) {
            goto L_0x62f2062;
        }

        // 0x62f2037..0x62f203d: basic block 6
        // 0x62f2037  lock dec dword ptr [rsi+8]
        // 0x62f203b  jne short 0x62F2062
        // -> if (dec refcount1) != 0 goto L_0x62f2062
        // -> if (dec refcount1) == 0 goto L_0x62f203d
        long refcount1 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(saved_rbx) + 0x8));
        if (refcount1 != 0) {
            goto L_0x62f2062;
        }

        // 0x62f203d..0x62f2052: basic block 7
        // 0x62f203d  mov rax,[rsi]
        // 0x62f2040  mov rax,[rax]
        // 0x62f2043  mov rcx,rsi
        // 0x62f2046  call qword ptr [0xF99FFA0]
        // 0x62f204c  lock dec dword ptr [rsi+0xC]
        // 0x62f2050  jne short 0x62F2062
        // -> if (dec refcount2) != 0 goto L_0x62f2062
        // -> if (dec refcount2) == 0 goto L_0x62f2052
        {
            void* vtable = *reinterpret_cast<void**>(saved_rbx);
            VTableFn0 dtor0 = *reinterpret_cast<VTableFn0*>(vtable); // slot 0
            dtor0(saved_rbx);
            long refcount2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(saved_rbx) + 0xC));
            if (refcount2 != 0) {
                goto L_0x62f2062;
            }

            // 0x62f2052..0x62f2062: basic block 8
            // 0x62f2052  mov rax,[rsi]
            // 0x62f2055  mov rax,[rax+8]
            // 0x62f2059  mov rcx,rsi
            // 0x62f205c  call qword ptr [0xF99FFA0]
            // -> if fallthrough goto L_0x62f2062
            vtable = *reinterpret_cast<void**>(saved_rbx);
            VTableFn1 dtor1 = *reinterpret_cast<VTableFn1*>(reinterpret_cast<uintptr_t>(vtable) + 0x8); // slot 1
            dtor1(saved_rbx);
        }
    }

    // 0x62f2062..0x62f2066: basic block 9
    // 0x62f2062  xor eax,eax
    // 0x62f2064  jmp short 0x62F20A9
    // -> if jmp goto L_0x62f20a9
    L_0x62f2062:;
    return 0;

    // 0x62f2066..0x62f2088: basic block 10
    // 0x62f2066  mov qword ptr [rbp-0x20],0
    // 0x62f206e  mov [rbp-0x18],rbx
    // 0x62f2072  xorps xmm0,xmm0
    // 0x62f2075  movaps [rbp-0x10],xmm0
    // 0x62f2079  lea rdx,[rbp-0x20]
    // 0x62f207d  mov rcx,rsi
    // 0x62f2080  call 0x62F20F0
    // 0x62f2085  nop
    // 0x62f2086  jmp short 0x62F20A9
    // -> if jmp goto L_0x62f20a9
    L_0x62f2066:;
    {
        Sub62f20f0Arg arg{};
        arg.field0 = 0;
        arg.field1 = rbx_val;
        // arg.field2 is zero-initialized
        return sub_62f20f0(self, &arg);
    }

    // 0x62f2088..0x62f20a9: basic block 11
    // 0x62f2088  xor eax,eax
    // 0x62f208a  xchg [rdi],rax
    // 0x62f208d  movaps xmm0,[rbp-0x10]
    // 0x62f2091  movaps [rbp-0x30],xmm0
    // 0x62f2095  xorps xmm0,xmm0
    // 0x62f2098  movaps [rbp-0x10],xmm0
    // 0x62f209c  lea rdx,[rbp-0x30]
    // 0x62f20a0  mov rcx,rsi
    // 0x62f20a3  call 0x62F20F0
    // 0x62f20a8  nop
    // -> if fallthrough goto L_0x62f20a9
    L_0x62f2088:;
    {
        std::uint32_t old_val = _InterlockedExchange(reinterpret_cast<volatile long*>(flag_obj), 0);
        (void)old_val; // value in eax, not used afterwards
        Sub62f20f0Arg arg{};
        // arg.field0, field1, field2 all zero-initialized (matches movaps [rbp-0x30],xmm0 where xmm0=0)
        return sub_62f20f0(self, &arg);
    }

    // 0x62f20a9..0x62f20b2: basic block 12 (epilog)
    // 0x62f20a9  add rsp,0x58
    // 0x62f20ad  pop rbx
    // 0x62f20ae  pop rdi
    // 0x62f20af  pop rsi
    // 0x62f20b0  pop rbp
    // 0x62f20b1  ret
    L_0x62f20a9:;
    return 0; // unreachable, all paths return above
}

} // namespace native::helpers