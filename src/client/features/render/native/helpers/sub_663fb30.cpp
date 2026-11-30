// LIFT 0x663fb30 size 0x38b 1.26.62.01 sub_663fb30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663fb30.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include "client/features/render/native/helpers/sub_c29e150.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_663fb30, "sub_663fb30", 0x663fb30, sub_663fb30, nullptr);

// Verbatim call instructions from the disassembly of [0x663fb30, 0x663febb) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663fb82  call qword ptr [0xF99FFA0]
0x663fbf3  call 0xC29E150
0x663fc79  call qword ptr [0xF99FFA0]
0x663fca6  call qword ptr [0xF99FFA0]
0x663fd0c  call qword ptr [0xF99FFA0]
0x663fd2c  call qword ptr [0xF99FFA0]
0x663fd45  call 0xABD50
0x663fd57  call 0x5F6920
0x663fd7a  call qword ptr [0xF99FFA0]
0x663fd9e  call qword ptr [0xF99FFA0]
0x663fdcb  call qword ptr [0xF99FFA0]
0x663fde1  call qword ptr [0xF99FFA0]
0x663fe02  call qword ptr [0xF99FFA0]
0x663fe18  call qword ptr [0xF99FFA0]
0x663fe38  call qword ptr [0xF99FFA0]
0x663fe56  call qword ptr [0xF99FFA0]
0x663fe6c  call qword ptr [0xF99FFA0]
0x663fe8f  call qword ptr [0xF99FFA0]
0x663fea9  call 0x9BC830
0x663feb4  call 0x1166E0
#endif

// Ranges: every instruction of [0x663fb30, 0x663febb) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Stack frame layout (rbp = rsp + 0x80 after sub rsp, 0x130)
// Verified against disassembly [0x663fb30, 0x663febb)
// Offsets from rbp:
// +0x20: void* ptr_20
// +0x28: void* ptr_28
// +0x30: __m128i xmm_30 (16 bytes)
// +0x38: upper 8 bytes of xmm_30 (overlaps +0x30)
// +0x40: void* ptr_40 (rbx points here)
// +0x78: void* ptr_78
// +0x80: void* ptr_80
// +0x88: void* saved_a4 (a4)
// +0x90: __m128i xmm_90 (16 bytes)
// +0x98: void* ptr_98
// +0xA0: void* saved_a2 (a2)
// +0xA8: uint64_t cookie_a8
// -0x18: void* local_18
// -0x20: void* local_m20
// -0x58: __m128i xmm_m58 (16 bytes)

// Layout assertions for structs used in this function (mirroring .h static_asserts)
static_assert(sizeof(sub_663fb30_rcx) >= 0x170, "sub_663fb30_rcx layout");
static_assert(sizeof(sub_663fb30_rdx) >= 0x20, "sub_663fb30_rdx layout");
static_assert(sizeof(sub_663fb30_r8) >= 0xC, "sub_663fb30_r8 layout");
static_assert(sizeof(sub_663fb30_r9) >= 0x40, "sub_663fb30_r9 layout");
static_assert(sizeof(sub_663fb30_rax) >= 0x60, "sub_663fb30_rax layout");
static_assert(sizeof(sub_663fb30_rbp) >= 0xB0, "sub_663fb30_rbp layout");
static_assert(sizeof(sub_663fb30_rbx) >= 0x8, "sub_663fb30_rbx layout");

uintptr_t sub_663fb30(void* a1, void* a2, void* a3, void* a4) {
    // Stack frame local variables (mapped from rbp-relative offsets)
    void* ptr_20 = nullptr;           // [rbp+0x20]
    void* ptr_28 = nullptr;           // [rbp+0x28]
    __m128i xmm_30 = _mm_setzero_si128(); // [rbp+0x30] (16 bytes)
    void* ptr_40 = nullptr;           // [rbp+0x40] (rbx points here)
    void* ptr_78 = nullptr;           // [rbp+0x78]
    void* ptr_80 = nullptr;           // [rbp+0x80]
    void* saved_a4 = a4;              // [rbp+0x88]
    __m128i xmm_90 = _mm_setzero_si128(); // [rbp+0x90] (16 bytes)
    void* ptr_98 = nullptr;           // [rbp+0x98]
    void* saved_a2 = a2;              // [rbp+0xA0]
    uint64_t cookie_a8 = 0xFFFFFFFFFFFFFFFE; // [rbp+0xA8]
    void* local_18 = nullptr;         // [rbp-0x18]
    void* local_m20 = nullptr;        // [rbp-0x20]
    __m128i xmm_m58 = _mm_setzero_si128();  // [rbp-0x58] (16 bytes)

    // Register variables
    void* rsi = a1;
    void* r14 = a2;
    void* rdi = a3;
    void* rbx = nullptr;
    uint32_t r8d = 0;
    uint8_t al = 0;
    uint8_t cl = 0;

    // Variables used across gotos (declared early to avoid C2362)
    sub_663fb30_r8* a3_struct = nullptr;
    void* rdx = nullptr;
    void* rsi_val = nullptr;
    void* rsi_val_save = nullptr;
    void* rsi_val_save2 = nullptr;
    void* rax = nullptr;

    // 0x663fb30..0x663fb78: basic block 0
    // 0x663fb30  push rbp
    // 0x663fb31  push r14
    // 0x663fb33  push rsi
    // 0x663fb34  push rdi
    // 0x663fb35  push rbx
    // 0x663fb36  sub rsp,0x130
    // 0x663fb3d  lea rbp,[rsp+0x80]
    // 0x663fb45  mov qword ptr [rbp+0xA8],0xFFFFFFFFFFFFFFFE
    // 0x663fb50  mov rdi,r8
    // 0x663fb53  mov r14,rdx
    // 0x663fb56  mov rsi,rcx
    // 0x663fb59  mov qword ptr [rbp+0x20],0
    // 0x663fb61  mov [rbp+0x88],r9
    // 0x663fb68  mov rcx,[r9+0x38]
    // 0x663fb6c  test rcx,rcx
    // 0x663fb6f  mov [rbp+0xA0],rdx
    // 0x663fb76  je short 0x663FB94
    // -> if *(a3+0x38) == 0 goto L_0x663fb94
    // -> if *(a3+0x38) != 0 goto L_0x663fb78
    L_0x663fb30:;
    saved_a4 = a4;
    saved_a2 = a2;
    ptr_20 = nullptr;
    void* rcx = reinterpret_cast<sub_663fb30_r9*>(a4)->f38;  // [r9+0x38]

    if (rcx == nullptr) {
        goto L_0x663fb94;
    }

    // 0x663fb78..0x663fb94: basic block 1
    // 0x663fb78  mov rax,[rcx]
    // 0x663fb7b  mov rax,[rax]
    // 0x663fb7e  lea rdx,[rbp-0x18]
    // 0x663fb82  call qword ptr [0xF99FFA0]
    // 0x663fb88  nop
    // 0x663fb89  mov [rbp+0x20],rax
    // 0x663fb8d  mov r14,[rbp+0xA0]
    // -> if fallthrough goto L_0x663fb94
    L_0x663fb78:;
    {
        // vtable call: rcx->vtable[0](rcx, &local_18)
        void* vtable = *reinterpret_cast<void**>(rcx);
        using Fn = void*(*)(void* rcx, void* rdx);
        Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(vtable));
        fn(rcx, &local_18);
        ptr_20 = local_18; // rax return value
        r14 = saved_a2;
    }

    // 0x663fb94..0x663fbb2: basic block 2
    // 0x663fb94  mov r8d,[rdi]
    // 0x663fb97  movzx eax,byte ptr [rdi+4]
    // 0x663fb9b  movzx ecx,byte ptr [rdi+8]
    // 0x663fb9f  xorps xmm0,xmm0
    // 0x663fba2  movaps [rbp+0x90],xmm0
    // 0x663fba9  mov rdx,[r14+8]
    // 0x663fbad  test rdx,rdx
    // 0x663fbb0  je short 0x663FBBC
    // -> if ? == 0 goto L_0x663fbbc
    // -> if ? != 0 goto L_0x663fbb2
    L_0x663fb94:;
    {
        a3_struct = reinterpret_cast<sub_663fb30_r8*>(rdi);
        r8d = a3_struct->f0;
        al = a3_struct->f4;
        cl = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 8); // byte at +8

        xmm_90 = _mm_setzero_si128();

        rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 8); // [r14+8]

        if (rdx == nullptr) {
            goto L_0x663fbbc;
        }

        // 0x663fbb2..0x663fbbc: basic block 3
        // 0x663fbb2  lock inc dword ptr [rdx+8]
        // 0x663fbb6  mov rdi,[r14+8]
        // 0x663fbba  jmp short 0x663FBBE
        // -> if jmp goto L_0x663fbbe
        L_0x663fbb2:;
        {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdx) + 8));
            rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 8);
            goto L_0x663fbbe;
        }

        // 0x663fbbc..0x663fbbe: basic block 4
        // 0x663fbbc  xor edi,edi
        // -> if fallthrough goto L_0x663fbbe
        L_0x663fbbc:;
        {
            rdi = nullptr;
            // fallthrough
        }

        // 0x663fbbe..0x663fbdc: basic block 5
        // 0x663fbbe  mov rdx,[r14]
        // 0x663fbc1  mov [rbp+0x90],rdx
        // 0x663fbc8  mov [rbp+0x98],rdi
        // 0x663fbcf  mov rdx,[rsi+0x28]
        // 0x663fbd3  mov rbx,[rdx+0x18]
        // 0x663fbd7  cmp cl,1
        // 0x663fbda  jne short 0x663FC07
        // -> if u8(*u8(a2+0x8)) != 0x1 goto L_0x663fc07
        // -> if u8(*u8(a2+0x8)) == 0x1 goto L_0x663fbdc
        L_0x663fbbe:;
        {
            void* rdx_val = *reinterpret_cast<void**>(r14); // [r14]
            xmm_90 = _mm_cvtsi64_si128(reinterpret_cast<__int64>(rdx_val));
            ptr_98 = rdi;

            void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x28); // [rsi+0x28]
            rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx2) + 0x18); // [rdx+0x18]

            if (cl != 1) {
                goto L_0x663fc07;
            }
            // fallthrough
        }

        // 0x663fbdc..0x663fbe0: basic block 6
        // 0x663fbdc  test eax,eax
        // 0x663fbde  je short 0x663FC07
        // -> if *u8(a2+0x4) == 0 goto L_0x663fc07
        // -> if *u8(a2+0x4) != 0 goto L_0x663fbe0
        L_0x663fbdc:;
        {
            if (al == 0) {
                goto L_0x663fc07;
            }
            // fallthrough
        }

        // 0x663fbe0..0x663fbe9: basic block 7
        // 0x663fbe0  cmp eax,1
        // 0x663fbe3  jne 0x663FEB4
        // -> if *u8(a2+0x4) != 0x1 goto L_0x663feb4
        // -> if *u8(a2+0x4) == 0x1 goto L_0x663fbe9
        L_0x663fbe0:;
        {
            if (al != 1) {
                goto L_0x663feb4;
            }
            // fallthrough
        }

        // 0x663fbe9..0x663fc07: basic block 8
        // 0x663fbe9  lea rdx,[rbp+0x90]
        // 0x663fbf0  mov rcx,rbx
        // 0x663fbf3  call 0xC29E150
        // 0x663fbf8  nop
        // 0x663fbf9  mov rdi,[rbp+0x98]
        // 0x663fc00  mov r14,[rbp+0xA0]
        // -> if fallthrough goto L_0x663fc07
        L_0x663fbe9:;
        {
            sub_c29e150(rbx, &xmm_90, nullptr); // rcx=rbx, rdx=&xmm_90, r8=nullptr
            rdi = ptr_98;
            r14 = saved_a2;
            // fallthrough
        }

        // 0x663fc07..0x663fc14: basic block 9
        // 0x663fc07  mov rcx,[rbp+0x20]
        // 0x663fc0b  test rcx,rcx
        // 0x663fc0e  je 0x663FDEE
        // -> if ? == 0 goto L_0x663fdee
        // -> if ? != 0 goto L_0x663fc14
        L_0x663fc07:;
        {
            void* rcx_val = ptr_20;
            if (rcx_val == nullptr) {
                goto L_0x663fdee;
            }
            // fallthrough
        }

        // 0x663fc14..0x663fc2c: basic block 10
        // 0x663fc14  mov [rbp+0x28],rbx
        // 0x663fc18  lea r14,[rbp+0x30]
        // 0x663fc1c  xorps xmm0,xmm0
        // 0x663fc1f  movups [rbp+0x30],xmm0
        // 0x663fc23  lea rbx,[rbp+0x40]
        // 0x663fc27  test rdi,rdi
        // 0x663fc2a  je short 0x663FC4E
        // -> if ? == 0 goto L_0x663fc4e
        // -> if ? != 0 goto L_0x663fc2c
        L_0x663fc14:;
        {
            ptr_28 = rbx;
            xmm_30 = _mm_setzero_si128();
            rbx = &ptr_40; // lea rbx, [rbp+0x40]

            if (rdi == nullptr) {
                goto L_0x663fc4e;
            }
            // fallthrough
        }

        // 0x663fc2c..0x663fc4c: basic block 11
        // 0x663fc2c  lock inc dword ptr [rdi+8]
        // 0x663fc30  mov rcx,[rbp+0x20]
        // 0x663fc34  movaps xmm0,[rbp+0x90]
        // 0x663fc3b  movups [rbp+0x30],xmm0
        // 0x663fc3f  mov qword ptr [rbp+0x78],0
        // 0x663fc47  test rcx,rcx
        // 0x663fc4a  jne short 0x663FC69
        // -> if ? != 0 goto L_0x663fc69
        // -> if ? == 0 goto L_0x663fc4c
        L_0x663fc2c:;
        {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8));
            void* rcx_val = ptr_20;
            xmm_30 = xmm_90;
            ptr_78 = nullptr;
            if (rcx_val != nullptr) {
                goto L_0x663fc69;
            }
            goto L_0x663fc4c;
        }

        // 0x663fc4c..0x663fc4e: basic block 12
        // 0x663fc4c  jmp short 0x663FC8B
        // -> if jmp goto L_0x663fc8b
        L_0x663fc4c:;
        {
            goto L_0x663fc8b;
        }

        // 0x663fc4e..0x663fc69: basic block 13
        // 0x663fc4e  mov rax,[rbp+0x90]
        // 0x663fc55  mov [rbp+0x30],rax
        // 0x663fc59  mov qword ptr [rbp+0x38],0
        // 0x663fc61  mov qword ptr [rbp+0x78],0
        // -> if fallthrough goto L_0x663fc69
        L_0x663fc4e:;
        {
            uint64_t* xmm_90_ptr = reinterpret_cast<uint64_t*>(&xmm_90);
            uint64_t* xmm_30_ptr = reinterpret_cast<uint64_t*>(&xmm_30);
            *xmm_30_ptr = *xmm_90_ptr;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm_30) + 8) = 0;
            ptr_78 = nullptr;
            // fallthrough
        }

        // 0x663fc69..0x663fc8b: basic block 14
        // 0x663fc69  mov rax,[rcx]
        // 0x663fc6c  mov rax,[rax]
        // 0x663fc6f  mov [rbp+0x80],rbx
        // 0x663fc76  mov rdx,rbx
        // 0x663fc79  call qword ptr [0xF99FFA0]
        // 0x663fc7f  nop
        // 0x663fc80  mov [rbp+0x78],rax
        // 0x663fc84  mov rbx,[rbp+0x80]
        // -> if fallthrough goto L_0x663fc8b
        L_0x663fc69:;
        {
            void* rcx_val = ptr_20;
            void* vtable = *reinterpret_cast<void**>(rcx_val);
            using Fn = void*(*)(void* rcx, void* rdx);
            Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(vtable));
            ptr_80 = rbx;
            void* rax_val = fn(rcx_val, rbx);
            ptr_78 = rax_val;
            rbx = ptr_80;
            // fallthrough
        }

        // 0x663fc8b..0x663fcb9: basic block 15
        // 0x663fc8b  mov qword ptr [rbp-0x20],0
        // 0x663fc93  mov rcx,[0x1233E1A8]
        // 0x663fc9a  mov rax,[rcx]
        // 0x663fc9d  mov rax,[rax+8]
        // 0x663fca1  mov edx,0x60
        // 0x663fca6  call qword ptr [0xF99FFA0]
        // 0x663fcac  nop
        // 0x663fcad  mov rdi,rax
        // 0x663fcb0  test rax,rax
        // 0x663fcb3  je 0x663FEA4
        // -> if ret@663fca6 == 0 goto L_0x663fea4
        // -> if ret@663fca6 != 0 goto L_0x663fcb9
        L_0x663fc8b:;
        {
            local_m20 = nullptr;
            void* global_1233E1A8 = native::gameData<void*>(0x1233E1A8);
            void* rcx_val = *reinterpret_cast<void**>(global_1233E1A8);
            rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_val) + 8);
            void* vtable = *reinterpret_cast<void**>(rax);
            using AllocFn = void*(*)(void* rcx, uint32_t size);
            AllocFn alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(vtable));
            rdi = alloc_fn(rax, 0x60);
            if (rdi == nullptr) {
                goto L_0x663fea4;
            }
            // fallthrough
        }

        // 0x663fcb9..0x663fcf3: basic block 16
        // 0x663fcb9  lea rax,[0xF2BEE10]
        // 0x663fcc0  mov [rdi],rax
        // 0x663fcc3  mov rax,[rbp+0x28]
        // 0x663fcc7  mov [rdi+8],rax
        // 0x663fccb  mov rax,[rbp+0x30]
        // 0x663fccf  mov [rdi+0x10],rax
        // 0x663fcd3  mov rax,[rbp+0x38]
        // 0x663fcd7  mov [rdi+0x18],rax
        // 0x663fcdb  xorps xmm0,xmm0
        // 0x663fcde  movups [r14],xmm0
        // 0x663fce2  mov qword ptr [rdi+0x58],0
        // 0x663fcea  mov rcx,[rbp+0x78]
        // 0x663fcee  test rcx,rcx
        // 0x663fcf1  je short 0x663FD3A
        // -> if ? == 0 goto L_0x663fd3a
        // -> if ? != 0 goto L_0x663fcf3
        L_0x663fcb9:;
        {
            void* vtable_ptr = reinterpret_cast<void*>(native::imageBase() + 0xF2BEE10);
            *reinterpret_cast<void**>(rdi) = vtable_ptr;
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 8) = ptr_28;
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x10) = *reinterpret_cast<void**>(&xmm_30);
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x18) = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm_30) + 8);
            __m128i xmm0_zero = _mm_setzero_si128();
            *reinterpret_cast<__m128i*>(r14) = xmm0_zero;
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x58) = nullptr;
            void* rcx_val = ptr_78;
            if (rcx_val == nullptr) {
                goto L_0x663fd3a;
            }
            // fallthrough
        }

        // 0x663fcf3..0x663fcf8: basic block 17
        // 0x663fcf3  cmp rcx,rbx
        // 0x663fcf6  je short 0x663FCFE
        // -> if ? == ? goto L_0x663fcfe
        // -> if ? != ? goto L_0x663fcf8
        L_0x663fcf3:;
        {
            if (ptr_78 == rbx) {
                goto L_0x663fcfe;
            }
            goto L_0x663fcf8;
        }

        // 0x663fcf8..0x663fcfe: basic block 18
        // 0x663fcf8  mov [rdi+0x58],rcx
        // 0x663fcfc  jmp short 0x663FD32
        // -> if jmp goto L_0x663fd32
        L_0x663fcf8:;
        {
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x58) = ptr_78;
            goto L_0x663fd32;
        }

        // 0x663fcfe..0x663fd1f: basic block 19
        // 0x663fcfe  mov rdx,rdi
        // 0x663fd01  add rdx,0x20
        // 0x663fd05  mov rax,[rcx]
        // 0x663fd08  mov rax,[rax+8]
        // 0x663fd0c  call qword ptr [0xF99FFA0]
        // 0x663fd12  mov [rdi+0x58],rax
        // 0x663fd16  mov rcx,[rbp+0x78]
        // 0x663fd1a  test rcx,rcx
        // 0x663fd1d  je short 0x663FD3A
        // -> if ? == 0 goto L_0x663fd3a
        // -> if ? != 0 goto L_0x663fd1f
        L_0x663fcfe:;
        {
            void* rdx_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x20);
            void* vtable = *reinterpret_cast<void**>(ptr_78);
            using Fn = void*(*)(void* rcx, void* rdx);
            Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8));
            void* rax_val = fn(ptr_78, rdx_val);
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x58) = rax_val;
            void* rcx_val2 = ptr_78;
            if (rcx_val2 == nullptr) {
                goto L_0x663fd3a;
            }
            // fallthrough
        }

        // 0x663fd1f..0x663fd32: basic block 20
        // 0x663fd1f  cmp rcx,rbx
        // 0x663fd22  setne dl
        // 0x663fd25  mov rax,[rcx]
        // 0x663fd28  mov rax,[rax+0x20]
        // 0x663fd2c  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0x663fd32
        L_0x663fd1f:;
        {
            uint8_t dl = (ptr_78 != rbx) ? 1 : 0;
            void* vtable = *reinterpret_cast<void**>(ptr_78);
            using Fn = void(*)(void* rcx, uint8_t dl);
            Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x20));
            fn(ptr_78, dl);
            // fallthrough
        }

        // 0x663fd32..0x663fd3a: basic block 21
        // 0x663fd32  mov qword ptr [rbp+0x78],0
        // -> if fallthrough goto L_0x663fd3a
        L_0x663fd32:;
        {
            ptr_78 = nullptr;
            // fallthrough
        }

        // 0x663fd3a..0x663fd50: basic block 22
        // 0x663fd3a  mov [rbp-0x20],rdi
        // 0x663fd3e  mov rcx,[rsi+0x168]
        // 0x663fd45  call 0xABD50
        // 0x663fd4a  nop
        // 0x663fd4b  test rax,rax
        // 0x663fd4e  je short 0x663FD66
        // -> if ret@663fd45 == 0 goto L_0x663fd66
        // -> if ret@663fd45 != 0 goto L_0x663fd50
        L_0x663fd3a:;
        {
            local_m20 = rdi;
            void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x168);
            rax = reinterpret_cast<void*>(sub_abd50(rcx_val));
            if (rax == nullptr) {
                goto L_0x663fd66;
            }
            // fallthrough
        }

        // 0x663fd50..0x663fd66: basic block 23
        // 0x663fd50  lea rdx,[rbp-0x58]
        // 0x663fd54  mov rcx,rax
        // 0x663fd57  call 0x5F6920
        // 0x663fd5c  nop
        // 0x663fd5d  mov rdi,[rbp-0x20]
        // 0x663fd61  test rdi,rdi
        // 0x663fd64  je short 0x663FD88
        // -> if ? == 0 goto L_0x663fd88
        // -> if ? != 0 goto L_0x663fd66
        L_0x663fd50:;
        {
            sub_5f6920(rax, &xmm_m58);
            rdi = local_m20;
            if (rdi == nullptr) {
                goto L_0x663fd88;
            }
            // fallthrough
        }

        // 0x663fd66..0x663fd88: basic block 24
        // 0x663fd66  lea rax,[rbp-0x58]
        // 0x663fd6a  cmp rdi,rax
        // 0x663fd6d  setne dl
        // 0x663fd70  mov rax,[rdi]
        // 0x663fd73  mov rax,[rax+0x20]
        // 0x663fd77  mov rcx,rdi
        // 0x663fd7a  call qword ptr [0xF99FFA0]
        // 0x663fd80  mov qword ptr [rbp-0x20],0
        // -> if fallthrough goto L_0x663fd88
        L_0x663fd66:;
        {
            uint8_t dl = (rdi != &xmm_m58) ? 1 : 0;
            void* vtable = *reinterpret_cast<void**>(rdi);
            using Fn = void(*)(void* rcx, uint8_t dl);
            Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x20));
            fn(rdi, dl);
            local_m20 = nullptr;
            // fallthrough
        }

        // 0x663fd88..0x663fd91: basic block 25
        // 0x663fd88  mov rcx,[rbp+0x78]
        // 0x663fd8c  test rcx,rcx
        // 0x663fd8f  je short 0x663FDAC
        // -> if ? == 0 goto L_0x663fdac
        // -> if ? != 0 goto L_0x663fd91
        L_0x663fd88:;
        {
            if (ptr_78 == nullptr) {
                goto L_0x663fdac;
            }
            // fallthrough
        }

        // 0x663fd91..0x663fdac: basic block 26
        // 0x663fd91  cmp rcx,rbx
        // 0x663fd94  setne dl
        // 0x663fd97  mov rax,[rcx]
        // 0x663fd9a  mov rax,[rax+0x20]
        // 0x663fd9e  call qword ptr [0xF99FFA0]
        // 0x663fda4  mov qword ptr [rbp+0x78],0
        // -> if fallthrough goto L_0x663fdac
        L_0x663fd91:;
        {
            uint8_t dl = (ptr_78 != rbx) ? 1 : 0;
            void* vtable = *reinterpret_cast<void**>(ptr_78);
            using Fn = void(*)(void* rcx, uint8_t dl);
            Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x20));
            fn(ptr_78, dl);
            ptr_78 = nullptr;
            // fallthrough
        }

        // 0x663fdac..0x663fdbc: basic block 27
        // 0x663fdac  mov rsi,[rbp+0x38]
        // 0x663fdb0  test rsi,rsi
        // 0x663fdb3  mov r14,[rbp+0xA0]
        // 0x663fdba  je short 0x663FDE7
        // -> if ? == 0 goto L_0x663fde7
        // -> if ? != 0 goto L_0x663fdbc
        L_0x663fdac:;
        {
            rsi_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm_30) + 8); // [rbp+0x38]
            r14 = saved_a2;
            if (rsi_val == nullptr) {
                goto L_0x663fde7;
            }
            rsi_val_save = rsi_val;

            // 0x663fdbc..0x663fdc2: basic block 28
            // 0x663fdbc  lock dec dword ptr [rsi+8]
            // 0x663fdc0  jne short 0x663FDE7
            // -> if (Dec ?, ?) != 0 goto L_0x663fde7
            // -> if (Dec ?, ?) == 0 goto L_0x663fdc2
            L_0x663fdbc:;
            {
                long refcount = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi_val_save) + 8));
                if (refcount != 0) {
                    goto L_0x663fde7;
                }
                // fallthrough
            }

            // 0x663fdc2..0x663fdd7: basic block 29
            // 0x663fdc2  mov rax,[rsi]
            // 0x663fdc5  mov rax,[rax]
            // 0x663fdc8  mov rcx,rsi
            // 0x663fdcb  call qword ptr [0xF99FFA0]
            // 0x663fdd1  lock dec dword ptr [rsi+0xC]
            // 0x663fdd5  jne short 0x663FDE7
            // -> if (Dec ?, ?) != 0 goto L_0x663fde7
            // -> if (Dec ?, ?) == 0 goto L_0x663fdd7
            L_0x663fdc2:;
            {
                void* vtable = *reinterpret_cast<void**>(rsi_val_save);
                using Fn = void(*)(void* rcx);
                Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(vtable));
                fn(rsi_val_save);
                long refcount2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi_val_save) + 0xC));
                if (refcount2 != 0) {
                    goto L_0x663fde7;
                }
                // fallthrough
            }

            // 0x663fdd7..0x663fde7: basic block 30
            // 0x663fdd7  mov rax,[rsi]
            // 0x663fdda  mov rax,[rax+8]
            // 0x663fdde  mov rcx,rsi
            // 0x663fde1  call qword ptr [0xF99FFA0]
            // -> if fallthrough goto L_0x663fde7
            L_0x663fdd7:;
            {
                void* vtable = *reinterpret_cast<void**>(rsi_val_save);
                using Fn = void(*)(void* rcx);
                Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8));
                fn(rsi_val_save);
                // fallthrough
            }

            // 0x663fde7..0x663fdee: basic block 31
            // 0x663fde7  mov rdi,[rbp+0x98]
            // -> if fallthrough goto L_0x663fdee
            L_0x663fde7:;
            {
                rdi = ptr_98;
                // fallthrough
            }

            // 0x663fdee..0x663fdf3: basic block 32
            // 0x663fdee  test rdi,rdi
            // 0x663fdf1  je short 0x663FE1E
            // -> if ? == 0 goto L_0x663fe1e
            // -> if ? != 0 goto L_0x663fdf3
            L_0x663fdee:;
            {
                if (rdi == nullptr) {
                    goto L_0x663fe1e;
                }
                // fallthrough
            }

            // 0x663fdf3..0x663fdf9: basic block 33
            // 0x663fdf3  lock dec dword ptr [rdi+8]
            // 0x663fdf7  jne short 0x663FE1E
            // -> if (Dec ?, ?) != 0 goto L_0x663fe1e
            // -> if (Dec ?, ?) == 0 goto L_0x663fdf9
            L_0x663fdf3:;
            {
                long refcount = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8));
                if (refcount != 0) {
                    goto L_0x663fe1e;
                }
                // fallthrough
            }

            // 0x663fdf9..0x663fe0e: basic block 34
            // 0x663fdf9  mov rax,[rdi]
            // 0x663fdfc  mov rax,[rax]
            // 0x663fdff  mov rcx,rdi
            // 0x663fe02  call qword ptr [0xF99FFA0]
            // 0x663fe08  lock dec dword ptr [rdi+0xC]
            // 0x663fe0c  jne short 0x663FE1E
            // -> if (Dec ?, ?) != 0 goto L_0x663fe1e
            // -> if (Dec ?, ?) == 0 goto L_0x663fe0e
            L_0x663fdf9:;
            {
                void* vtable = *reinterpret_cast<void**>(rdi);
                using Fn = void(*)(void* rcx);
                Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(vtable));
                fn(rdi);
                long refcount2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC));
                if (refcount2 != 0) {
                    goto L_0x663fe1e;
                }
                // fallthrough
            }

            // 0x663fe0e..0x663fe1e: basic block 35
            // 0x663fe0e  mov rax,[rdi]
            // 0x663fe11  mov rax,[rax+8]
            // 0x663fe15  mov rcx,rdi
            // 0x663fe18  call qword ptr [0xF99FFA0]
            // -> if fallthrough goto L_0x663fe1e
            L_0x663fe0e:;
            {
                void* vtable = *reinterpret_cast<void**>(rdi);
                using Fn = void(*)(void* rcx);
                Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8));
                fn(rdi);
                // fallthrough
            }

            // 0x663fe1e..0x663fe27: basic block 36
            // 0x663fe1e  mov rcx,[rbp+0x20]
            // 0x663fe22  test rcx,rcx
            // 0x663fe25  je short 0x663FE3E
            // -> if ? == 0 goto L_0x663fe3e
            // -> if ? != 0 goto L_0x663fe27
            L_0x663fe1e:;
            {
                void* rcx_val = ptr_20;
                if (rcx_val == nullptr) {
                    goto L_0x663fe3e;
                }
                // fallthrough
            }

            // 0x663fe27..0x663fe3e: basic block 37
            // 0x663fe27  lea rax,[rbp-0x18]
            // 0x663fe2b  cmp rcx,rax
            // 0x663fe2e  setne dl
            // 0x663fe31  mov rax,[rcx]
            // 0x663fe34  mov rax,[rax+0x20]
            // 0x663fe38  call qword ptr [0xF99FFA0]
            // -> if fallthrough goto L_0x663fe3e
            L_0x663fe27:;
            {
                uint8_t dl = (ptr_20 != &local_18) ? 1 : 0;
                void* vtable = *reinterpret_cast<void**>(ptr_20);
                using Fn = void(*)(void* rcx, uint8_t dl);
                Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x20));
                fn(ptr_20, dl);
                // fallthrough
            }

            // 0x663fe3e..0x663fe47: basic block 38
            // 0x663fe3e  mov rsi,[r14+8]
            // 0x663fe42  test rsi,rsi
            // 0x663fe45  je short 0x663FE72
            // -> if ? == 0 goto L_0x663fe72
            // -> if ? != 0 goto L_0x663fe47
            L_0x663fe3e:;
            {
                rsi_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 8);
                if (rsi_val == nullptr) {
                    goto L_0x663fe72;
                }
                rsi_val_save2 = rsi_val;

                // 0x663fe47..0x663fe4d: basic block 39
                // 0x663fe47  lock dec dword ptr [rsi+8]
                // 0x663fe4b  jne short 0x663FE72
                // -> if (Dec ?, ?) != 0 goto L_0x663fe72
                // -> if (Dec ?, ?) == 0 goto L_0x663fe4d
                L_0x663fe47:;
                {
                    long refcount = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi_val_save2) + 8));
                    if (refcount != 0) {
                        goto L_0x663fe72;
                    }
                    // fallthrough
                }

                // 0x663fe4d..0x663fe62: basic block 40
                // 0x663fe4d  mov rax,[rsi]
                // 0x663fe50  mov rax,[rax]
                // 0x663fe53  mov rcx,rsi
                // 0x663fe56  call qword ptr [0xF99FFA0]
                // 0x663fe5c  lock dec dword ptr [rsi+0xC]
                // 0x663fe60  jne short 0x663FE72
                // -> if (Dec ?, ?) != 0 goto L_0x663fe72
                // -> if (Dec ?, ?) == 0 goto L_0x663fe62
                L_0x663fe4d:;
                {
                    void* vtable = *reinterpret_cast<void**>(rsi_val_save2);
                    using Fn = void(*)(void* rcx);
                    Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(vtable));
                    fn(rsi_val_save2);
                    long refcount2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi_val_save2) + 0xC));
                    if (refcount2 != 0) {
                        goto L_0x663fe72;
                    }
                    // fallthrough
                }

                // 0x663fe62..0x663fe72: basic block 41
                // 0x663fe62  mov rax,[rsi]
                // 0x663fe65  mov rax,[rax+8]
                // 0x663fe69  mov rcx,rsi
                // 0x663fe6c  call qword ptr [0xF99FFA0]
                // -> if fallthrough goto L_0x663fe72
                L_0x663fe62:;
                {
                    void* vtable = *reinterpret_cast<void**>(rsi_val_save2);
                    using Fn = void(*)(void* rcx);
                    Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8));
                    fn(rsi_val_save2);
                    // fallthrough
                }

                // 0x663fe72..0x663fe82: basic block 42
                // 0x663fe72  mov rax,[rbp+0x88]
                // 0x663fe79  mov rcx,[rax+0x38]
                // 0x663fe7d  test rcx,rcx
                // 0x663fe80  je short 0x663FE96
                // -> if ? == 0 goto L_0x663fe96
                // -> if ? != 0 goto L_0x663fe82
                L_0x663fe72:;
                {
                    void* rax_val = saved_a4; // [rbp+0x88]
                    void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_val) + 0x38);
                    if (rcx_val == nullptr) {
                        goto L_0x663fe96;
                    }
                    // fallthrough
                }

                // 0x663fe82..0x663fe96: basic block 43
                // 0x663fe82  cmp rcx,rax
                // 0x663fe85  setne dl
                // 0x663fe88  mov rax,[rcx]
                // 0x663fe8b  mov rax,[rax+0x20]
                // 0x663fe8f  call qword ptr [0xF99FFA0]
                // 0x663fe95  nop
                // -> if fallthrough goto L_0x663fe96
                L_0x663fe82:;
                {
                    void* rax_val = saved_a4;
                    void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_val) + 0x38);
                    uint8_t dl = (rcx_val != rax_val) ? 1 : 0;
                    void* vtable = *reinterpret_cast<void**>(rcx_val);
                    using Fn = void(*)(void* rcx, uint8_t dl);
                    Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x20));
                    fn(rcx_val, dl);
                    // fallthrough
                }

                // 0x663fe96..0x663fea4: basic block 44
                // 0x663fe96  add rsp,0x130
                // 0x663fe9d  pop rbx
                // 0x663fe9e  pop rdi
                // 0x663fe9f  pop rsi
                // 0x663fea0  pop r14
                // 0x663fea2  pop rbp
                // 0x663fea3  ret
                // -> (fall-through / ret / end)
                L_0x663fe96:;
                {
                    return 0;
                }
            }
        }
    }

    // 0x663fea4..0x663feb4: basic block 45
    // 0x663fea4  mov ecx,0x60
    // 0x663fea9  call 0x9BC830
    // 0x663feae  nop
    // 0x663feaf  jmp 0x663FCB9
    // -> if jmp goto L_0x663fcb9
    L_0x663fea4:;
    {
        using AllocFn = void*(*)(uint32_t size);
        void* rax_val = reinterpret_cast<AllocFn>(native::imageBase() + 0x9BC830)(0x60);
        rdi = rax_val;
        goto L_0x663fcb9;
    }

    // 0x663feb4..0x663febb: basic block 46
    // 0x663feb4  call 0x1166E0
    // 0x663feb9  nop
    // 0x663feba  int3
    // -> (fall-through / ret / end)
    L_0x663feb4:;
    {
        reinterpret_cast<void(*)()>(native::imageBase() + 0x1166E0)();
        __debugbreak();
    }

    return 0;
}

} // namespace native::helpers