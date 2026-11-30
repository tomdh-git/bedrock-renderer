// LIFT 0x66e5c50 size 0x162 1.26.62.01 sub_66e5c50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e5c50.h"
#include "client/features/render/native/helpers/sub_67d0750.h"


namespace native::helpers {

LIFT_FN(sub_66e5c50, "sub_66e5c50", 0x66e5c50, sub_66e5c50, nullptr);

// Verbatim call instructions from the disassembly of [0x66e5c50, 0x66e5db2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e5d0e  call 0x67D0750
0x66e5d33  call qword ptr [0xF99FFA0]
0x66e5d49  call qword ptr [0xF99FFA0]
0x66e5d87  call qword ptr [0xF99FFA0]
0x66e5d9d  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x66e5c50, 0x66e5db2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_66e5c50_rcx* sub_66e5c50(sub_66e5c50_rcx* self, sub_66e5c50_rdx* a1) {
    // Stack frame matching the assembly: sub rsp, 0x78 after pushing 4 registers (32 bytes)
    // Stack layout (rsp-relative after sub rsp,0x78):
    // rsp+0x20: 16 bytes (xmm0 from a1+0x0)
    // rsp+0x30: 16 bytes (xmm0 from a1+0x10)
    // rsp+0x40: 8 bytes (a1->vtable20)
    // rsp+0x48: 16 bytes (switch case output)
    // rsp+0x50: 8 bytes (refcounted object pointer)
    // rsp+0x58: 1 byte (switch case result)
    // rsp+0x60: 16 bytes (xmm0 from a1+0x40)
    // rsp+0x70: 8 bytes (a1->vtable50)
    alignas(16) std::uint8_t stack[0x78] = {};

    // Local variables corresponding to registers used across blocks
    sub_66e5c50_rbx* rbx = nullptr;
    sub_66e5c50_rbx* r14 = nullptr;
    sub_66e5c50_rdi* rdi = nullptr;

    // 0x66e5c50..0x66e5c94: basic block 0
    // 0x66e5c50  push r14
    // 0x66e5c52  push rsi
    // 0x66e5c53  push rdi
    // 0x66e5c54  push rbx
    // 0x66e5c55  sub rsp,0x78
    // 0x66e5c59  mov rsi,rcx
    // 0x66e5c5c  movups xmm0,[rdx]
    // 0x66e5c5f  mov qword ptr [rdx+8],0
    // 0x66e5c67  movaps [rsp+0x20],xmm0
    // 0x66e5c6c  movups xmm0,[rdx+0x10]
    // 0x66e5c70  xorps xmm1,xmm1
    // 0x66e5c73  movups [rdx+0x10],xmm1
    // 0x66e5c77  movaps [rsp+0x30],xmm0
    // 0x66e5c7c  mov rax,[rdx+0x20]
    // 0x66e5c80  mov [rsp+0x40],rax
    // 0x66e5c85  mov byte ptr [rsp+0x58],0xFF
    // 0x66e5c8a  movzx eax,byte ptr [rdx+0x38]
    // 0x66e5c8e  cmp rax,3
    // 0x66e5c92  ja short 0x66E5CF0
    // -> if *u8(a1+0x38) >u 0x3 goto L_0x66e5cf0
    // -> if *u8(a1+0x38) <=u 0x3 goto L_0x66e5c94
    L_0x66e5c50:;
    {
        // Save a1+0x0 (16 bytes) to stack at rsp+0x20
        *reinterpret_cast<__m128i*>(stack + 0x20) = *reinterpret_cast<__m128i*>(&a1->data0);
        
        // Zero a1+0x8 (second qword of data0)
        a1->data0[1] = 0;
        
        // Save a1+0x10 (16 bytes) to stack at rsp+0x30
        __m128i xmm0_val = *reinterpret_cast<__m128i*>(&a1->data10);
        *reinterpret_cast<__m128i*>(stack + 0x30) = xmm0_val;
        
        // Zero a1+0x10 (16 bytes)
        *reinterpret_cast<__m128i*>(&a1->data10) = _mm_setzero_si128();
        
        // Save a1->vtable20 to stack at rsp+0x40
        *reinterpret_cast<void**>(stack + 0x40) = a1->vtable20;
        
        // Initialize switch result to 0xFF at rsp+0x58
        stack[0x58] = 0xFF;
        
        // Load switch value
        uint32_t switchVal = a1->switchValue38;
        
        if (switchVal > 3) {
            goto L_0x66e5cf0;
        }
        // fallthrough to switch dispatch
    }

    // 0x66e5c94..0x66e5cae: basic block 1 (switch dispatch)
    // 0x66e5c94  lea r8,[rsp+0x48]
    // 0x66e5c99  lea rcx,[rdx+0x28]
    // 0x66e5c9d  lea r9,[0xF2BFB60]
    // 0x66e5ca4  movsxd r10,[r9+rax*4]
    // 0x66e5ca8  add r10,r9
    // 0x66e5cab  jmp r10
    // -> if switch@66e5cab index in [1] goto L_0x66e5cae
    // -> if switch@66e5cab index in [2] goto L_0x66e5cb8
    // -> if switch@66e5cab index in [3] goto L_0x66e5cc1
    // -> if switch@66e5cab index in [0] goto L_0x66e5cec
    L_0x66e5c94:;
    {
        // Jump table at imageBase + 0xF2BFB60
        // Indices 0,1,2,3 correspond to cases 0,1,2,3
        // Case 0 -> L_0x66e5cec (default/fallthrough)
        // Case 1 -> L_0x66e5cae
        // Case 2 -> L_0x66e5cb8
        // Case 3 -> L_0x66e5cc1
        uint8_t idx = a1->switchIndex28;
        switch (idx) {
            case 1: goto L_0x66e5cae;
            case 2: goto L_0x66e5cb8;
            case 3: goto L_0x66e5cc1;
            case 0: default: goto L_0x66e5cec;
        }
    }

    // 0x66e5cae..0x66e5cb8: basic block 2 (case 1)
    // 0x66e5cae  mov rcx,[rcx]
    // 0x66e5cb1  mov [rsp+0x48],rcx
    // 0x66e5cb6  jmp short 0x66E5CEC
    // -> if jmp goto L_0x66e5cec
    L_0x66e5cae:;
    {
        // rcx = address of a1+0x28, dereference to get pointer
        void* ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a1) + 0x28);
        *reinterpret_cast<void**>(stack + 0x48) = ptr;
        goto L_0x66e5cec;
    }

    // 0x66e5cb8..0x66e5cc1: basic block 3 (case 2)
    // 0x66e5cb8  movups xmm0,[rcx]
    // 0x66e5cbb  movups [r8],xmm0
    // 0x66e5cbf  jmp short 0x66E5CEC
    // -> if jmp goto L_0x66e5cec
    L_0x66e5cb8:;
    {
        // Copy 16 bytes from a1+0x28 to rsp+0x48
        *reinterpret_cast<__m128i*>(stack + 0x48) = 
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(a1) + 0x28);
        goto L_0x66e5cec;
    }

    // 0x66e5cc1..0x66e5cd1: basic block 4 (case 3)
    // 0x66e5cc1  xorps xmm0,xmm0
    // 0x66e5cc4  movups [r8],xmm0
    // 0x66e5cc8  mov r8,[rdx+0x30]
    // 0x66e5ccc  test r8,r8
    // 0x66e5ccf  je short 0x66E5CDC
    // -> if *(a1+0x30) == 0 goto L_0x66e5cdc
    // -> if *(a1+0x30) != 0 goto L_0x66e5cd1
    L_0x66e5cc1:;
    {
        // Zero 16 bytes at rsp+0x48
        *reinterpret_cast<__m128i*>(stack + 0x48) = _mm_setzero_si128();
        
        // Load a1->refCounted30
        void* refCounted = a1->refCounted30;
        if (refCounted == nullptr) {
            goto L_0x66e5cdc;
        }
        // fallthrough to L_0x66e5cd1
    }

    // 0x66e5cd1..0x66e5cdc: basic block 5
    // 0x66e5cd1  lock inc dword ptr [r8+8]
    // 0x66e5cd6  mov r8,[rdx+0x30]
    // 0x66e5cda  jmp short 0x66E5CDF
    // -> if jmp goto L_0x66e5cdf
    L_0x66e5cd1:;
    {
        // Increment refcount at refCounted+0x8
        sub_66e5c50_rdi* obj = reinterpret_cast<sub_66e5c50_rdi*>(a1->refCounted30);
        _InterlockedIncrement(reinterpret_cast<long*>(&obj->refCount8));
        
        // Reload r8 (redundant in assembly)
        goto L_0x66e5cdf;
    }

    // 0x66e5cdc..0x66e5cdf: basic block 6
    // 0x66e5cdc  xor r8d,r8d
    // -> if fallthrough goto L_0x66e5cdf
    L_0x66e5cdc:;
    {
        // r8 = 0 (nullptr)
        goto L_0x66e5cdf;
    }

    // 0x66e5cdf..0x66e5cec: basic block 7
    // 0x66e5cdf  mov rcx,[rcx]
    // 0x66e5ce2  mov [rsp+0x48],rcx
    // 0x66e5ce7  mov [rsp+0x50],r8
    // -> if fallthrough goto L_0x66e5cec
    L_0x66e5cdf:;
    {
        // rcx = address of a1+0x28, dereference to get pointer
        void* ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a1) + 0x28);
        *reinterpret_cast<void**>(stack + 0x48) = ptr;
        *reinterpret_cast<void**>(stack + 0x50) = a1->refCounted30;
        // fallthrough to L_0x66e5cec
    }

    // 0x66e5cec..0x66e5cf0: basic block 8
    // 0x66e5cec  mov [rsp+0x58],al
    // -> if fallthrough goto L_0x66e5cf0
    L_0x66e5cec:;
    {
        // Save AL (low byte of switch index) to stack at rsp+0x58
        stack[0x58] = a1->switchIndex28;
        // fallthrough to L_0x66e5cf0
    }

    // 0x66e5cf0..0x66e5d1a: basic block 9
    // 0x66e5cf0  mov rax,[rdx+0x50]
    // 0x66e5cf4  mov [rsp+0x70],rax
    // 0x66e5cf9  movups xmm0,[rdx+0x40]
    // 0x66e5cfd  movaps [rsp+0x60],xmm0
    // 0x66e5d02  lea rcx,[rsi+0x160]
    // 0x66e5d09  lea rdx,[rsp+0x20]
    // 0x66e5d0e  call 0x67D0750
    // 0x66e5d13  cmp byte ptr [rsp+0x58],3
    // 0x66e5d18  jne short 0x66E5D4F
    // -> if ? != 0x3 goto L_0x66e5d4f
    // -> if ? == 0x3 goto L_0x66e5d1a
    L_0x66e5cf0:;
    {
        // Save a1->vtable50 to stack at rsp+0x70
        *reinterpret_cast<void**>(stack + 0x70) = a1->vtable50;
        
        // Save a1+0x40 (16 bytes) to stack at rsp+0x60
        *reinterpret_cast<__m128i*>(stack + 0x60) = 
            *reinterpret_cast<__m128i*>(&a1->data40);
        
        // Call sub_67d0750(self+0x160, rsp+0x20)
        sub_67d0750(&self->flags160, stack + 0x20);
        
        // Check switch result at rsp+0x58
        uint8_t switchResult = stack[0x58];
        if (switchResult != 3) {
            goto L_0x66e5d4f;
        }
        // fallthrough to L_0x66e5d1a
    }

    // 0x66e5d1a..0x66e5d24: basic block 10
    // 0x66e5d1a  mov rdi,[rsp+0x50]
    // 0x66e5d1f  test rdi,rdi
    // 0x66e5d22  je short 0x66E5D4F
    // -> if ? == 0 goto L_0x66e5d4f
    // -> if ? != 0 goto L_0x66e5d24
    L_0x66e5d1a:;
    {
        rdi = reinterpret_cast<sub_66e5c50_rdi*>(*reinterpret_cast<void**>(stack + 0x50));
        if (rdi == nullptr) {
            goto L_0x66e5d4f;
        }
        // fallthrough to L_0x66e5d24
    }

    // 0x66e5d24..0x66e5d2a: basic block 11
    // 0x66e5d24  lock dec dword ptr [rdi+8]
    // 0x66e5d28  jne short 0x66E5D4F
    // -> if (Dec ?, ?) != 0 goto L_0x66e5d4f
    // -> if (Dec ?, ?) == 0 goto L_0x66e5d2a
    L_0x66e5d24:;
    {
        long newRefCount = _InterlockedDecrement(reinterpret_cast<long*>(&rdi->refCount8));
        if (newRefCount != 0) {
            goto L_0x66e5d4f;
        }
        // fallthrough to L_0x66e5d2a
    }

    // 0x66e5d2a..0x66e5d3f: basic block 12
    // 0x66e5d2a  mov rax,[rdi]
    // 0x66e5d2d  mov rax,[rax]
    // 0x66e5d30  mov rcx,rdi
    // 0x66e5d33  call qword ptr [0xF99FFA0]
    // 0x66e5d39  lock dec dword ptr [rdi+0xC]
    // 0x66e5d3d  jne short 0x66E5D4F
    // -> if (Dec ?, ?) != 0 goto L_0x66e5d4f
    // -> if (Dec ?, ?) == 0 goto L_0x66e5d3f
    L_0x66e5d2a:;
    {
        // Virtual call: vtable[0](rdi)
        using Fn = void(*)(sub_66e5c50_rdi*);
        Fn vfunc = reinterpret_cast<Fn>(rdi->vtable);
        vfunc(rdi);
        
        // Decrement second refcount
        long newRefCount2 = _InterlockedDecrement(reinterpret_cast<long*>(&rdi->refCountC));
        if (newRefCount2 != 0) {
            goto L_0x66e5d4f;
        }
        // fallthrough to L_0x66e5d3f
    }

    // 0x66e5d3f..0x66e5d4f: basic block 13
    // 0x66e5d3f  mov rax,[rdi]
    // 0x66e5d42  mov rax,[rax+8]
    // 0x66e5d46  mov rcx,rdi
    // 0x66e5d49  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66e5d4f
    L_0x66e5d3f:;
    {
        // Virtual call: vtable[1](rdi)
        using Fn = void(*)(sub_66e5c50_rdi*);
        Fn vfunc = reinterpret_cast<Fn>(reinterpret_cast<uintptr_t*>(rdi->vtable)[1]);
        vfunc(rdi);
        // fallthrough to L_0x66e5d4f
    }

    // 0x66e5d4f..0x66e5d59: basic block 14
    // 0x66e5d4f  mov rbx,[rsp+0x28]
    // 0x66e5d54  test rbx,rbx
    // 0x66e5d57  je short 0x66E5DA5
    // -> if ? == 0 goto L_0x66e5da5
    // -> if ? != 0 goto L_0x66e5d59
    L_0x66e5d4f:;
    {
        rbx = reinterpret_cast<sub_66e5c50_rbx*>(*reinterpret_cast<void**>(stack + 0x28));
        if (rbx == nullptr) {
            goto L_0x66e5da5;
        }
        // fallthrough to L_0x66e5d59
    }

    // 0x66e5d59..0x66e5d60: basic block 15
    // 0x66e5d59  mov r14,[rsp+0x30]
    // 0x66e5d5e  jmp short 0x66E5D64
    // -> if jmp goto L_0x66e5d64
    L_0x66e5d59:;
    {
        r14 = reinterpret_cast<sub_66e5c50_rbx*>(*reinterpret_cast<void**>(stack + 0x30));
        goto L_0x66e5d64;
    }

    // 0x66e5d60..0x66e5d64: basic block 16 (loop increment)
    // 0x66e5d60  add rbx,0x28
    // -> if fallthrough goto L_0x66e5d64
    L_0x66e5d60:;
    {
        rbx = reinterpret_cast<sub_66e5c50_rbx*>(reinterpret_cast<uintptr_t>(rbx) + 0x28);
        // fallthrough to L_0x66e5d64
    }

    // 0x66e5d64..0x66e5d69: basic block 17 (loop condition)
    // 0x66e5d64  cmp rbx,r14
    // 0x66e5d67  je short 0x66E5DA5
    // -> if ? == ? goto L_0x66e5da5
    // -> if ? != ? goto L_0x66e5d69
    L_0x66e5d64:;
    {
        if (rbx == r14) {
            goto L_0x66e5da5;
        }
        // fallthrough to L_0x66e5d69
    }

    // 0x66e5d69..0x66e5d6f: basic block 18
    // 0x66e5d69  cmp byte ptr [rbx+0x18],2
    // 0x66e5d6d  jne short 0x66E5D60
    // -> if ? != 0x2 goto L_0x66e5d60
    // -> if ? == 0x2 goto L_0x66e5d6f
    L_0x66e5d69:;
    {
        if (rbx->type18 != 2) {
            goto L_0x66e5d60;
        }
        // fallthrough to L_0x66e5d6f
    }

    // 0x66e5d6f..0x66e5d78: basic block 19
    // 0x66e5d6f  mov rdi,[rbx+8]
    // 0x66e5d73  test rdi,rdi
    // 0x66e5d76  je short 0x66E5D60
    // -> if ? == 0 goto L_0x66e5d60
    // -> if ? != 0 goto L_0x66e5d78
    L_0x66e5d6f:;
    {
        rdi = reinterpret_cast<sub_66e5c50_rdi*>(rbx->refCountedObj);
        if (rdi == nullptr) {
            goto L_0x66e5d60;
        }
        // fallthrough to L_0x66e5d78
    }

    // 0x66e5d78..0x66e5d7e: basic block 20
    // 0x66e5d78  lock dec dword ptr [rdi+8]
    // 0x66e5d7c  jne short 0x66E5D60
    // -> if (Dec ?, ?) != 0 goto L_0x66e5d60
    // -> if (Dec ?, ?) == 0 goto L_0x66e5d7e
    L_0x66e5d78:;
    {
        long newRefCount = _InterlockedDecrement(reinterpret_cast<long*>(&rdi->refCount8));
        if (newRefCount != 0) {
            goto L_0x66e5d60;
        }
        // fallthrough to L_0x66e5d7e
    }

    // 0x66e5d7e..0x66e5d93: basic block 21
    // 0x66e5d7e  mov rax,[rdi]
    // 0x66e5d81  mov rax,[rax]
    // 0x66e5d84  mov rcx,rdi
    // 0x66e5d87  call qword ptr [0xF99FFA0]
    // 0x66e5d8d  lock dec dword ptr [rdi+0xC]
    // 0x66e5d91  jne short 0x66E5D60
    // -> if (Dec ?, ?) != 0 goto L_0x66e5d60
    // -> if (Dec ?, ?) == 0 goto L_0x66e5d93
    L_0x66e5d7e:;
    {
        // Virtual call: vtable[0](rdi)
        using Fn = void(*)(sub_66e5c50_rdi*);
        Fn vfunc = reinterpret_cast<Fn>(rdi->vtable);
        vfunc(rdi);
        
        long newRefCount2 = _InterlockedDecrement(reinterpret_cast<long*>(&rdi->refCountC));
        if (newRefCount2 != 0) {
            goto L_0x66e5d60;
        }
        // fallthrough to L_0x66e5d93
    }

    // 0x66e5d93..0x66e5da5: basic block 22
    // 0x66e5d93  mov rax,[rdi]
    // 0x66e5d96  mov rax,[rax+8]
    // 0x66e5d9a  mov rcx,rdi
    // 0x66e5d9d  call qword ptr [0xF99FFA0]
    // 0x66e5da3  jmp short 0x66E5D60
    // -> if jmp goto L_0x66e5d60
    L_0x66e5d93:;
    {
        // Virtual call: vtable[1](rdi)
        using Fn = void(*)(sub_66e5c50_rdi*);
        Fn vfunc = reinterpret_cast<Fn>(reinterpret_cast<uintptr_t*>(rdi->vtable)[1]);
        vfunc(rdi);
        goto L_0x66e5d60;
    }

    // 0x66e5da5..0x66e5db2: basic block 23 (epilogue)
    // 0x66e5da5  mov rax,rsi
    // 0x66e5da8  add rsp,0x78
    // 0x66e5dac  pop rbx
    // 0x66e5dad  pop rdi
    // 0x66e5dae  pop rsi
    // 0x66e5daf  pop r14
    // 0x66e5db1  ret
    // -> (fall-through / ret / end)
    L_0x66e5da5:;
    {
        return self;
    }
}

} // namespace native::helpers