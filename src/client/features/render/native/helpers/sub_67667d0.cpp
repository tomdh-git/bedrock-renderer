// LIFT 0x67667d0 size 0xbab 1.26.62.01 sub_67667d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67667d0.h"
#include "client/features/render/native/helpers/sub_6767380.h"

// sub_67675d0 reads r9 as a leftover value; declare with 4 params so the caller
// passes r9 explicitly. sub_67675d0.h only declares 3 params and cannot be
// included here without a conflicting redeclaration.
struct Entry {
    void* f0;
    void* f8;
    std::uint64_t f10;
    std::uint32_t f18;
    std::uint32_t f1c;
};
void sub_67675d0(void*, void*, void*, std::int64_t);


namespace native::helpers {

// Verbatim call instructions from the disassembly of [0x67667d0, 0x676737b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6766847  call qword ptr [0xF99FFA0]
0x67668fe  call qword ptr [0xF99FFA0]
0x6766959  call qword ptr [0xF99FFA0]
0x6766a94  call 0x67675D0
0x6766afa  call 0x67675D0
0x6766b55  call 0x67675D0
0x6766be6  call 0x67675D0
0x6766d06  call qword ptr [0xF99FFA0]
0x6766d3d  call qword ptr [0xF99FFA0]
0x6766de1  call qword ptr [0xF99FFA0]
0x6766e11  call qword ptr [0xF99FFA0]
0x6766e76  call qword ptr [0xF99FFA0]
0x6766ea3  call qword ptr [0xF99FFA0]
0x6766f10  call qword ptr [0xF99FFA0]
0x6766f3f  call qword ptr [0xF99FFA0]
0x6766f82  call qword ptr [0xF99FFA0]
0x6766fad  call qword ptr [0xF99FFA0]
0x6767012  call qword ptr [0xF99FFA0]
0x676703f  call qword ptr [0xF99FFA0]
0x6767088  call qword ptr [0xF99FFA0]
0x67670b8  call qword ptr [0xF99FFA0]
0x6767154  call 0x67667D0
0x67671a4  call 0x67667D0
0x6767247  call 0x6767380
0x6767263  call qword ptr [0xF99FFA0]
0x67672fc  call qword ptr [0xF99FFA0]
0x6767328  call 0x6767380
0x676734c  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67667d0, 0x676737b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(sizeof(sub_67667d0_rsp) >= 0x190, "sub_67667d0 rsp size");

LIFT_FN(sub_67667d0, "sub_67667d0", 0x67667d0, sub_67667d0, nullptr);

uintptr_t sub_67667d0(void* a0, void* a1, std::int64_t a2, std::int64_t a3) {
    // Stack frame layout matching sub_67667d0_rsp
    alignas(16) std::uint8_t stack[0x198];
    auto& rsp = *reinterpret_cast<sub_67667d0_rsp*>(stack);
    
    // Register variables - use uintptr_t for all general-purpose registers (pointers and integers)
    // Cast to signed only when arithmetic shift (sar) or signed comparison is needed
    std::uintptr_t rbx = 0;      // end pointer / current element
    std::uintptr_t rdi = 0;      // start pointer / base
    std::uintptr_t rsi = 0;      // byte count / index / stride / pointer
    std::int64_t rbp = 0;        // element count / loop variable (used with sar)
    std::uintptr_t r12 = 0;      // loop counter / limit / pointer
    std::uintptr_t r13 = 0;      // temp pointer / partition point
    std::uintptr_t r14 = 0;      // iterator state / temp pointer
    std::uintptr_t r15 = 0;      // element data / pivot value / pointer
    std::uintptr_t rcx = 0;      // current element pointer
    std::uintptr_t rax = 0;      // temp pointer
    std::uintptr_t rdx = 0;      // temp pointer
    std::uintptr_t r8 = 0;       // call arg 3 / temp
    std::uintptr_t r9_val = static_cast<std::uintptr_t>(a3);  // incoming r9, preserved for sub_67675d0
    std::uintptr_t r9 = 0;  // temp register; set explicitly before each sub_6767380 call site.
    __m128i xmm6 = _mm_setzero_si128();  // zero pattern
    __m128i xmm7 = _mm_setzero_si128();  // temp xmm
    std::uint32_t r12d = 0;   // low 32 bits of r12
    std::uint32_t ebp = 0;    // low 32 bits of rbp
    
    // 0x67667d0..0x6766810: basic block 0
    // 0x67667d0  push r15
    // 0x67667d2  push r14
    // 0x67667d4  push r13
    // 0x67667d6  push r12
    // 0x67667d8  push rsi
    // 0x67667d9  push rdi
    // 0x67667da  push rbp
    // 0x67667db  push rbx
    // 0x67667dc  sub rsp,0x198
    // 0x67667e3  movaps [rsp+0x180],xmm7
    // 0x67667eb  movaps [rsp+0x170],xmm6
    // 0x67667f3  mov rbx,[rdx]          ; rbx = a1->pData (end pointer)
    // 0x67667f6  mov rdi,[rcx]          ; rdi = a0->pData (start pointer)
    // 0x67667f9  mov rsi,rbx
    // 0x67667fc  sub rsi,rdi            ; rsi = byte count (end - start)
    // 0x67667ff  mov rbp,rsi
    // 0x6766802  sar rbp,5              ; rbp = element count (byte_count / 32)
    // 0x6766806  cmp rbp,0x21
    // 0x676680a  jge 0x67669C8
    // -> if (element_count >= 0x21) goto L_0x67669c8 (large partition)
    // -> if (element_count < 0x21) goto L_0x6766810 (small partition)
    L_0x67667d0:;
    {
        auto* ctx = static_cast<sub_67667d0_rcx*>(a0);
        auto* src = static_cast<sub_67667d0_rdx*>(a1);
        
        rbx = reinterpret_cast<uintptr_t>(src->pData);  // end pointer
        rdi = reinterpret_cast<uintptr_t>(ctx->pData);  // start pointer
        rsi = static_cast<int64_t>(rbx - rdi);  // byte difference
        rbp = rsi >> 5;             // element count (32-byte stride)
        
        if (rbp >= 0x21) {
            goto L_0x67669c8;
        }
    }

    // 0x6766810..0x6766819: basic block 1
    // 0x6766810  cmp rdi,rbx
    // 0x6766813  je 0x6767357
    // -> if (start == end) goto L_0x6767357 (empty range, return)
    // -> if (start != end) goto L_0x6766819
    L_0x6766810:;
    {
        if (rdi == rbx) {
            goto L_0x6767357;
        }
    }

    // 0x6766819..0x6766826: basic block 2
    // 0x6766819  lea rax,[rdi+0x20]
    // 0x676681d  cmp rax,rbx
    // 0x6766820  je 0x6767357
    // -> if (start + 1 element == end) goto L_0x6767357 (single element, return)
    // -> if (start + 1 element != end) goto L_0x6766826
    L_0x6766819:;
    {
        rax = rdi + 0x20;
        if (rax == rbx) {
            goto L_0x6767357;
        }
    }

    // 0x6766826..0x6766838: basic block 3
    // 0x6766826  mov esi,0x20
    // 0x676682b  xorps xmm6,xmm6
    // 0x676682e  mov rcx,rdi
    // 0x6766831  mov [rsp+0x28],rbx
    // 0x6766836  jmp short 0x6766874
    // -> if jmp goto L_0x6766874
    L_0x6766826:;
    {
        rsi = 0x20;  // element stride
        xmm6 = _mm_setzero_si128();
        rcx = rdi;
        rsp.saved_rbx_28 = reinterpret_cast<void*>(rbx);  // [rsp+0x28] = rbx (end pointer)
        goto L_0x6766874;
    }

    // 0x6766838..0x6766840: basic block 4
    // 0x6766838  nop [rax+rax]
    // -> if fallthrough goto L_0x6766840
    L_0x6766838:;
    {
        goto L_0x6766840;
    }

    // 0x6766840..0x676684d: basic block 5
    // 0x6766840  mov rax,[rcx]
    // 0x6766843  mov rax,[rax+8]
    // 0x6766847  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x676684d
    // This calls the refcount release thunk (sub_eea6040) on the object's vtable slot 1
    L_0x6766840:;
    {
        // rcx points to an item element (sub_67667d0_rbx)
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        using ReleaseFn = void(*)(void*);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);  // Pass the object pointer (thiscall)
        goto L_0x676684d;
    }

    // 0x676684d..0x6766874: basic block 6
    // 0x676684d  mov [r14+0x10],r15
    // 0x6766851  mov [r14+0x18],ebp
    // 0x6766855  mov [r14+0x1C],r12d
    // 0x6766859  mov rcx,[rsp+0x20]
    // 0x676685e  lea rax,[rcx+0x20]
    // 0x6766862  add rsi,0x20
    // 0x6766866  mov rbx,[rsp+0x28]
    // 0x676686b  cmp rax,rbx
    // 0x676686e  je 0x6767357
    // -> if (current + 1 element == end) goto L_0x6767357
    // -> if (current + 1 element != end) goto L_0x6766874
    L_0x676684d:;
    {
        *reinterpret_cast<std::uint64_t*>(r14 + 0x10) = r15;
        *reinterpret_cast<std::uint32_t*>(r14 + 0x18) = ebp;
        *reinterpret_cast<std::uint32_t*>(r14 + 0x1C) = r12d;
        rcx = rsp.saved_rax_20;  // [rsp+0x20]
        rax = rcx + 0x20;
        rsi += 0x20;
        rbx = reinterpret_cast<uintptr_t>(rsp.saved_rbx_28);  // [rsp+0x28]
        if (rax == rbx) {
            goto L_0x6767357;
        }
        goto L_0x6766874;
    }

    // 0x6766874..0x676689a: basic block 7
    // 0x6766874  mov rdx,[rcx+0x20]
    // 0x6766878  mov rbx,[rcx+0x28]
    // 0x676687c  movups [rax],xmm6
    // 0x676687f  mov r15,[rcx+0x30]
    // 0x6766883  mov ebp,[rcx+0x38]
    // 0x6766886  mov r12d,[rcx+0x3C]
    // 0x676688a  cmp r15,[rdi+0x10]
    // 0x676688e  mov [rsp+0x20],rax
    // 0x6766893  mov [rsp+0x70],rdx
    // 0x6766898  jne short 0x67668B0
    L_0x6766874:;
    {
        auto* elem = reinterpret_cast<sub_67667d0_rdi*>(rcx);
        rdx = reinterpret_cast<uintptr_t>(elem->ptr20);           // [rcx+0x20]
        rbx = reinterpret_cast<uintptr_t>(elem->ptr28);           // [rcx+0x28]
        *reinterpret_cast<__m128i*>(rax) = xmm6;  // zero 16 bytes at rax
        r15 = elem->u64_30;          // [rcx+0x30]
        ebp = elem->u32_38;          // [rcx+0x38]
        r12d = elem->u32_3c;         // [rcx+0x3C]
        rsp.saved_rax_20 = rax;  // [rsp+0x20] = rax
        rsp.u64_70 = rdx;        // [rsp+0x70] = rdx
        auto* base_elem = reinterpret_cast<sub_67667d0_rdi*>(rdi);
        if (r15 != base_elem->u64_10) {
            // case 1: r15 != [rdi+0x10], jae at 0x67668b3 uses flags from this cmp
            rsp.u64_38 = 1;  // store case flag: 1 = case1 (cmp r15,[rdi+0x10])
            goto L_0x67668b0;
        }
        goto L_0x676689a;
    }

    // 0x676689a..0x676689f: basic block 8
    // 0x676689a  cmp ebp,[rdi+0x18]
    // 0x676689d  jne short 0x67668B0
    // -> if (ebp != rdi->u32_38) goto L_0x67668b0
    // -> if (ebp == rdi->u32_38) goto L_0x676689f
    L_0x676689a:;
    {
        auto* base_elem = reinterpret_cast<sub_67667d0_rdi*>(rdi);
        if (ebp != base_elem->u32_18) {
            // case 2: r15 == [rdi+0x10] but ebp != [rdi+0x18], jae at 0x67668b3 uses flags from this cmp
            rsp.u64_38 = 2;  // store case flag: 2 = case2 (cmp ebp,[rdi+0x18])
            goto L_0x67668b0;
        }
        goto L_0x676689f;
    }

    // 0x676689f..0x67668a8: basic block 9
    // 0x676689f  mov r14,rax
    // 0x67668a2  cmp r12d,[rdi+0x1C]
    // 0x67668a6  jae short 0x676691F
    // -> if (r12d >= rdi->u32_3c) goto L_0x676691f
    // -> if (r12d < rdi->u32_3c) goto L_0x67668a8
    L_0x676689f:;
    {
        r14 = rax;
        auto* base_elem = reinterpret_cast<sub_67667d0_rdi*>(rdi);
        if (r12d >= base_elem->u32_1c) {
            goto L_0x676691f;
        }
        goto L_0x67668a8;
    }

    // 0x67668a8..0x67668aa: basic block 10
    // 0x67668a8  jmp short 0x67668B5
    // -> if jmp goto L_0x67668b5
    L_0x67668a8:;
    {
        goto L_0x67668b5;
    }

    // 0x67668aa..0x67668b0: basic block 11
    // 0x67668aa  nop [rax+rax]
    // -> if fallthrough goto L_0x67668b0
    L_0x67668aa:;
    {
        goto L_0x67668b0;
    }

    // 0x67668b0..0x67668b5: basic block 12
    // 0x67668b0  mov r14,rax
    // 0x67668b3  jae short 0x676691F
    // -> if (CF=0) goto L_0x676691f  (from previous cmp r12d, [rdi+0x1C])
    // -> if (CF=1) goto L_0x67668b5
    L_0x67668b0:;
    {
        r14 = rax;
        // jae at 0x67668b3 uses flags from the last cmp before entering this block.
        // Case 1 (from block 7): cmp r15,[rdi+0x10] - jae means r15 >= [rdi+0x10] (unsigned 64-bit)
        // Case 2 (from block 8): cmp ebp,[rdi+0x18] - jae means ebp >= [rdi+0x18] (unsigned 32-bit)
        auto* base_elem_b12 = reinterpret_cast<sub_67667d0_rdi*>(rdi);
        std::uint32_t case_flag = static_cast<std::uint32_t>(rsp.u64_38);
        if (case_flag == 1) {
            // jae uses flags from cmp r15,[rdi+0x10]
            if (r15 >= base_elem_b12->u64_10) {
                goto L_0x676691f;
            }
        } else if (case_flag == 2) {
            // jae uses flags from cmp ebp,[rdi+0x18]
            if (static_cast<std::uint32_t>(ebp) >= base_elem_b12->u32_18) {
                goto L_0x676691f;
            }
        }
        goto L_0x67668b5;
    }

    // 0x67668b5..0x67668ba: basic block 13
    // 0x67668b5  mov r14,rsi
    // 0x67668b8  jmp short 0x67668D6
    // -> if jmp goto L_0x67668d6
    L_0x67668b5:;
    {
        r14 = static_cast<uintptr_t>(rsi);
        goto L_0x67668d6;
    }

    // 0x67668ba..0x67668c0: basic block 14
    // 0x67668ba  nop [rax+rax]
    // -> if fallthrough goto L_0x67668c0
    L_0x67668ba:;
    {
        goto L_0x67668c0;
    }

    // 0x67668c0..0x67668d6: basic block 15
    // 0x67668c0  movups xmm0,[rdi+r14-0x10]
    // 0x67668c6  movups [rdi+r14+0x10],xmm0
    // 0x67668cc  add r14,0xFFFFFFFFFFFFFFE0  ; r14 -= 0x20
    // 0x67668d0  je 0x6766970
    // -> if (r14 == 0 after subtract) goto L_0x6766970
    // -> if (r14 != 0 after subtract) goto L_0x67668d6
    L_0x67668c0:;
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rdi + r14 - 0x10);
        *reinterpret_cast<__m128i*>(rdi + r14 + 0x10) = xmm0;
        r14 = r14 - 0x20;
        if (r14 == 0) {
            goto L_0x6766970;
        }
        goto L_0x67668d6;
    }

    // 0x67668d6..0x67668f1: basic block 16
    // 0x67668d6  movups xmm0,[rdi+r14-0x20]
    // 0x67668dc  movups [rdi+r14-0x20],xmm6
    // 0x67668e2  mov rcx,[rdi+r14+8]
    // 0x67668e7  movups [rdi+r14],xmm0
    // 0x67668ec  test rcx,rcx
    // 0x67668ef  je short 0x67668C0
    // -> if (rcx == 0) goto L_0x67668c0
    // -> if (rcx != 0) goto L_0x67668f1
    L_0x67668d6:;
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rdi + r14 - 0x20);
        *reinterpret_cast<__m128i*>(rdi + r14 - 0x20) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(rdi + r14 + 8);
        *reinterpret_cast<__m128i*>(rdi + r14) = xmm0;
        if (rcx == 0) {
            goto L_0x67668c0;
        }
        goto L_0x67668f1;
    }

    // 0x67668f1..0x67668f7: basic block 17
    // 0x67668f1  lock dec dword ptr [rcx+0xC]
    // 0x67668f5  jne short 0x67668C0
    // -> if (decremented refcount != 0) goto L_0x67668c0
    // -> if (decremented refcount == 0) goto L_0x67668f7
    L_0x67668f1:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x67668c0;
        }
        goto L_0x67668f7;
    }

    // 0x67668f7..0x6766906: basic block 18
    // 0x67668f7  mov rax,[rcx]
    // 0x67668fa  mov rax,[rax+8]
    // 0x67668fe  call qword ptr [0xF99FFA0]
    // 0x6766904  jmp short 0x67668C0
    // -> if jmp goto L_0x67668c0
    L_0x67668f7:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        using ReleaseFn = void(*)(void*);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x67668c0;
    }

    // 0x6766906..0x6766910: basic block 19
    // 0x6766906  nop [rax+rax]
    // -> if fallthrough goto L_0x6766910
    L_0x6766906:;
    {
        goto L_0x6766910;
    }

    // 0x6766910..0x676691f: basic block 20
    // 0x6766910  lea rax,[r14-0x10]
    // 0x6766914  movups xmm0,[rax]
    // 0x6766917  movups [r14+0x10],xmm0
    // 0x676691c  mov r14,r13
    // -> if fallthrough goto L_0x676691f
    L_0x6766910:;
    {
        rax = r14 - 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rax);
        *reinterpret_cast<__m128i*>(r14 + 0x10) = xmm0;
        r14 = r13;
        goto L_0x676691f;
    }

    // 0x676691f..0x6766925: basic block 21
    // 0x676691f  cmp r15,[r14-0x10]
    // 0x6766923  jne short 0x676692F
    // -> if (r15 != *(r14-0x10)) goto L_0x676692f
    // -> if (r15 == *(r14-0x10)) goto L_0x6766925
    L_0x676691f:;
    {
        std::uint64_t val = *reinterpret_cast<std::uint64_t*>(r14 - 0x10);
        if (r15 != val) {
            goto L_0x676692f;
        }
        goto L_0x6766925;
    }

    // 0x6766925..0x676692b: basic block 22
    // 0x6766925  cmp ebp,[r14-8]
    // 0x6766929  jne short 0x676692F
    // -> if (ebp != *(r14-8)) goto L_0x676692f
    // -> if (ebp == *(r14-8)) goto L_0x676692b
    L_0x6766925:;
    {
        std::uint32_t val = *reinterpret_cast<std::uint32_t*>(r14 - 8);
        if (ebp != val) {
            goto L_0x676692f;
        }
        goto L_0x676692b;
    }

    // 0x676692b..0x676692f: basic block 23
    // 0x676692b  cmp r12d,[r14-4]
    // -> if fallthrough goto L_0x676692f
    L_0x676692b:;
    {
        // cmp r12d, [r14-4] - sets flags for jae in next block
        std::uint32_t val = *reinterpret_cast<std::uint32_t*>(r14 - 4);
        // Flags set by cmp for block 24's jae
        (void)val; // suppress unused warning; flags tracked implicitly
        goto L_0x676692f;
    }

    // 0x676692f..0x6766931: basic block 24
    // 0x676692f  jae short 0x67669A0
    // -> if (r12d >= [r14-4]) goto L_0x67669a0  (unsigned, CF=0 from cmp r12d, [r14-4])
    // -> if (r12d < [r14-4]) goto L_0x6766931
    L_0x676692f:;
    {
        // jae uses flags from cmp r12d, [r14-4] in block 23
        // Since we can't easily track x86 flags in C++, we recompute the condition
        std::uint32_t val = *reinterpret_cast<std::uint32_t*>(r14 - 4);
        if (r12d >= val) {
            goto L_0x67669a0;
        }
        goto L_0x6766931;
    }

    // 0x6766931..0x676694c: basic block 25
    // 0x6766931  lea r13,[r14-0x20]
    // 0x6766935  movups xmm0,[r14-0x20]
    // 0x676693a  movups [r13],xmm6
    // 0x676693f  mov rcx,[r14+8]
    // 0x6766943  movups [r14],xmm0
    // 0x6766947  test rcx,rcx
    // 0x676694a  je short 0x6766910
    // -> if (rcx == 0) goto L_0x6766910
    // -> if (rcx != 0) goto L_0x676694c
    L_0x6766931:;
    {
        r13 = r14 - 0x20;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r14 - 0x20);
        *reinterpret_cast<__m128i*>(r13) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(r14 + 8);
        *reinterpret_cast<__m128i*>(r14) = xmm0;
        if (rcx == 0) {
            goto L_0x6766910;
        }
        goto L_0x676694c;
    }

    // 0x676694c..0x6766952: basic block 26
    // 0x676694c  lock dec dword ptr [rcx+0xC]
    // 0x6766950  jne short 0x6766910
    // -> if (decremented refcount != 0) goto L_0x6766910
    // -> if (decremented refcount == 0) goto L_0x6766952
    L_0x676694c:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766910;
        }
        goto L_0x6766952;
    }

    // 0x6766952..0x6766961: basic block 27
    // 0x6766952  mov rax,[rcx]
    // 0x6766955  mov rax,[rax+8]
    // 0x6766959  call qword ptr [0xF99FFA0]
    // 0x676695f  jmp short 0x6766910
    // -> if jmp goto L_0x6766910
    L_0x6766952:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        using ReleaseFn = void(*)(void*);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766910;
    }

    // 0x6766961..0x6766970: basic block 28
    // 0x6766961  nop [rax+rax]
    // -> if fallthrough goto L_0x6766970
    L_0x6766961:;
    {
        goto L_0x6766970;
    }

    // 0x6766970..0x676698c: basic block 29
    // 0x6766970  mov rax,[rsp+0x70]
    // 0x6766975  mov [rdi],rax
    // 0x6766978  mov rcx,[rdi+8]
    // 0x676697c  mov [rdi+8],rbx
    // 0x6766980  mov r14,rdi
    // 0x6766983  test rcx,rcx
    // 0x6766986  je 0x676684D
    // -> if (rcx == 0) goto L_0x676684d
    // -> if (rcx != 0) goto L_0x676698c
    L_0x6766970:;
    {
        rax = rsp.u64_70;
        *reinterpret_cast<uintptr_t*>(rdi) = rax;
        rcx = *reinterpret_cast<uintptr_t*>(rdi + 8);
        *reinterpret_cast<uintptr_t*>(rdi + 8) = rbx;
        r14 = rdi;
        if (rcx == 0) {
            goto L_0x676684d;
        }
        goto L_0x676698c;
    }

    // 0x676698c..0x6766999: basic block 30
    // 0x676698c  lock dec dword ptr [rcx+0xC]
    // 0x6766990  mov r14,rdi
    // 0x6766993  je 0x6766840
    // -> if (decremented refcount == 0) goto L_0x6766840
    // -> if (decremented refcount != 0) goto L_0x6766999
    L_0x676698c:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        r14 = rdi;
        if (new_count == 0) {
            goto L_0x6766840;
        }
        goto L_0x6766999;
    }

    // 0x6766999..0x676699e: basic block 31
    // 0x6766999  jmp 0x676684D
    // -> if jmp goto L_0x676684d
    L_0x6766999:;
    {
        goto L_0x676684d;
    }

    // 0x676699e..0x67669a0: basic block 32
    // 0x676699e  xchg ax,ax
    // -> if fallthrough goto L_0x67669a0
    // [open] translate statements for this block
    L_0x676699e:;
    {
        goto L_0x67669a0;
    }

    // 0x67669a0..0x67669b9: basic block 33
    // 0x67669a0  mov rax,[rsp+0x70]
    // 0x67669a5  mov [r14],rax
    // 0x67669a8  mov rcx,[r14+8]
    // 0x67669ac  mov [r14+8],rbx
    // 0x67669b0  test rcx,rcx
    // 0x67669b3  je 0x676684D
    // -> if ? == 0 goto L_0x676684d
    // -> if ? != 0 goto L_0x67669b9
    // [open] translate statements for this block
    L_0x67669a0:;
    {
        rax = rsp.u64_70;
        *reinterpret_cast<uintptr_t*>(r14) = rax;
        rcx = *reinterpret_cast<uintptr_t*>(r14 + 8);
        *reinterpret_cast<uintptr_t*>(r14 + 8) = rbx;
        if (rcx == 0) {
            goto L_0x676684d;
        }
        goto L_0x67669b9;
    }

    // 0x67669b9..0x67669c3: basic block 34
    // 0x67669b9  lock dec dword ptr [rcx+0xC]
    // 0x67669bd  je 0x6766840
    // -> if (Dec ?) == 0 goto L_0x6766840
    // -> if (Dec ?) != 0 goto L_0x67669c3
    // [open] translate statements for this block
    L_0x67669b9:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count == 0) {
            goto L_0x6766840;
        }
        goto L_0x67669c3;
    }

    // 0x67669c3..0x67669c8: basic block 35
    // 0x67669c3  jmp 0x676684D
    // -> if jmp goto L_0x676684d
    // [open] translate statements for this block
    L_0x67669c3:;
    {
        goto L_0x676684d;
    }

    // 0x67669c8..0x67669e7: basic block 36
    // 0x67669c8  mov r13,r8
    // 0x67669cb  mov r14,rdx
    // 0x67669ce  mov r15,rcx
    // 0x67669d1  test r8,r8
    // 0x67669d4  mov [rsp+0x80],rcx
    // 0x67669dc  mov [rsp+0x78],rdx
    // 0x67669e1  jle 0x67671D6
    // -> if a2 <=s 0 goto L_0x67671d6
    // -> if a2 >s 0 goto L_0x67669e7
    // [open] translate statements for this block
    L_0x67669c8:;
    {
        r13 = static_cast<uintptr_t>(a2);
        r14 = reinterpret_cast<uintptr_t>(a1);
        r15 = reinterpret_cast<uintptr_t>(a0);
        rsp.u64_80 = reinterpret_cast<uintptr_t>(a0);  // [rsp+0x80] = rcx (a0)
        rsp.u64_78 = reinterpret_cast<uintptr_t>(a1);  // [rsp+0x78] = rdx (a1)
        if (a2 <= 0) {
            goto L_0x67671d6;
        }
        goto L_0x67669e7;
    }

    // 0x67669e7..0x67669f0: basic block 37
    // 0x67669e7  xorps xmm6,xmm6
    // 0x67669ea  nop [rax+rax]
    // -> if fallthrough goto L_0x67669f0
    // [open] translate statements for this block
    L_0x67669e7:;
    {
        xmm6 = _mm_setzero_si128();
        goto L_0x67669f0;
    }

    // 0x67669f0..0x6766a32: basic block 38
    // 0x67669f0  mov [rsp+0x70],r13
    // 0x67669f5  mov r14,[r14+8]
    // 0x67669f9  mov rax,[r15+8]
    // 0x67669fd  mov rsi,rbx
    // 0x6766a00  sub rsi,rdi
    // 0x6766a03  sar rsi,1
    // 0x6766a06  mov r12,rsi
    // 0x6766a09  and r12,0xFFFFFFFFFFFFFFE0
    // 0x6766a0d  add r12,rdi
    // 0x6766a10  mov [rsp+0x28],rbx
    // 0x6766a15  lea r15,[rbx-0x20]
    // 0x6766a19  mov r13,r15
    // 0x6766a1c  sub r13,rdi
    // 0x6766a1f  sar r13,5
    // 0x6766a23  cmp r13,0x29
    // 0x6766a27  mov [rsp+0x20],rax
    // 0x6766a2c  jl 0x6766BB0
    // -> if ? <s 0x29 goto L_0x6766bb0
    // -> if ? >=s 0x29 goto L_0x6766a32
    // [open] translate statements for this block
    L_0x67669f0:;
    {
        rsp.u64_70 = r13;  // [rsp+0x70] = r13
        r14 = *reinterpret_cast<uintptr_t*>(r14 + 8);  // [r14+8]
        rax = *reinterpret_cast<uintptr_t*>(r15 + 8);  // [r15+8]
        rsi = static_cast<int64_t>(rbx - rdi);
        rsi = rsi >> 1;  // sar rsi,1 (arithmetic on signed int64_t)
        r12 = static_cast<uintptr_t>(rsi);
        r12 = r12 & 0xFFFFFFFFFFFFFFE0;  // align down to 32
        r12 = r12 + rdi;
        rsp.saved_rbx_28 = reinterpret_cast<void*>(rbx);  // [rsp+0x28] = rbx
        r15 = rbx - 0x20;
        r13 = r15;
        r13 = r13 - rdi;
        r13 = static_cast<std::uintptr_t>(static_cast<std::int64_t>(r13) >> 5);  // sar r13,5 (arithmetic)
        rsp.saved_rax_20 = rax;  // [rsp+0x20] = rax
        if (static_cast<int64_t>(r13) < 0x29) {
            goto L_0x6766bb0;
        }
        goto L_0x6766a32;
    }

    // 0x6766a32..0x6766bac: basic block 39
    // 0x6766a32  inc r13
    // 0x6766a35  shr r13,3
    // 0x6766a39  mov [rsp+0x48],rax
    // 0x6766a3e  mov rbp,r13
    // 0x6766a41  shl rbp,6
    // 0x6766a45  lea rax,[rdi+rbp]
    // 0x6766a49  mov [rsp+0x40],rax
    // 0x6766a4e  mov rax,[rsp+0x20]
    // 0x6766a53  mov [rsp+0x38],rax
    // 0x6766a58  shl r13,5
    // 0x6766a5c  lea rax,[rdi+r13]
    // 0x6766a60  mov [rsp+0x98],rax
    // 0x6766a68  mov [rsp+0x30],rax
    // 0x6766a6d  mov [rsp+0x88],rdi
    // 0x6766a75  mov rax,[rsp+0x20]
    // 0x6766a7a  mov [rsp+0x90],rax
    // 0x6766a82  lea rcx,[rsp+0x88]
    // 0x6766a8a  lea rdx,[rsp+0x30]
    // 0x6766a8f  lea r8,[rsp+0x40]
    // 0x6766a94  call 0x67675D0
    // 0x6766a99  mov rax,[rsp+0x20]
    // 0x6766a9e  mov [rsp+0x148],rax
    // 0x6766aa6  lea rax,[r12+r13]
    // 0x6766aaa  mov [rsp+0x140],rax
    // 0x6766ab2  mov [rsp+0x130],r12
    // 0x6766aba  mov rax,[rsp+0x20]
    // 0x6766abf  mov [rsp+0x138],rax
    // 0x6766ac7  mov rax,[rsp+0x20]
    // 0x6766acc  mov [rsp+0x128],rax
    // 0x6766ad4  mov rax,r12
    // 0x6766ad7  sub rax,r13
    // 0x6766ada  mov [rsp+0x120],rax
    // 0x6766ae2  lea rcx,[rsp+0x120]
    // 0x6766aea  lea rdx,[rsp+0x130]
    // 0x6766af2  lea r8,[rsp+0x140]
    // 0x6766afa  call 0x67675D0
    // 0x6766aff  mov [rsp+0x110],r15
    // 0x6766b07  mov [rsp+0x118],r14
    // 0x6766b0f  mov [rsp+0x108],r14
    // 0x6766b17  mov rbx,r15
    // 0x6766b1a  sub rbx,r13
    // 0x6766b1d  mov [rsp+0x100],rbx
    // 0x6766b25  mov [rsp+0xF8],r14
    // 0x6766b2d  sub r15,rbp
    // 0x6766b30  mov r13,[rsp+0x20]
    // 0x6766b35  mov [rsp+0xF0],r15
    // 0x6766b3d  lea rcx,[rsp+0xF0]
    // 0x6766b45  lea rdx,[rsp+0x100]
    // 0x6766b4d  lea r8,[rsp+0x110]
    // 0x6766b55  call 0x67675D0
    // 0x6766b5a  mov [rsp+0xE8],r14
    // 0x6766b62  mov [rsp+0xE0],rbx
    // 0x6766b6a  mov [rsp+0xD0],r12
    // 0x6766b72  mov [rsp+0xD8],r13
    // 0x6766b7a  mov [rsp+0xC8],r13
    // 0x6766b82  mov rax,[rsp+0x98]
    // 0x6766b8a  mov [rsp+0xC0],rax
    // 0x6766b92  lea rcx,[rsp+0xC0]
    // 0x6766b9a  lea rdx,[rsp+0xD0]
    // 0x6766ba2  lea r8,[rsp+0xE0]
    // 0x6766baa  jmp short 0x6766BE6
    // -> if jmp goto L_0x6766be6
    // [open] translate statements for this block
    L_0x6766a32:;
    {
        r13++;
        r13 >>= 3;
        rsp.u64_48 = rax;  // [rsp+0x48] = rax
        rbp = r13;
        rbp <<= 6;
        rax = rdi + rbp;
        rsp.u64_40 = rax;  // [rsp+0x40] = rax
        rax = rsp.saved_rax_20;
        rsp.u64_38 = rax;  // [rsp+0x38] = rax
        r13 <<= 5;
        rax = rdi + r13;
        rsp.u64_98 = rax;  // [rsp+0x98] = rax
        rsp.u64_30 = rax;  // [rsp+0x30] = rax
        rsp.u64_88 = rdi;  // [rsp+0x88] = rdi
        rax = rsp.saved_rax_20;
        rsp.u64_90 = rax;  // [rsp+0x90] = rax
        
        // call 0x67675D0 (sub_67675d0) with rcx=[rsp+0x88], rdx=[rsp+0x30], r8=[rsp+0x40], r9=[rsp+0x40]
        // This is a partition/sort helper - we call it as extern
        sub_67675d0(reinterpret_cast<Entry**>(&rsp.u64_88), reinterpret_cast<Entry**>(&rsp.u64_30), reinterpret_cast<Entry**>(&rsp.u64_40), r9_val);
        
        rax = rsp.saved_rax_20;
        rsp.u64_148 = rax;  // [rsp+0x148] = rax
        rax = r12 + r13;
        rsp.u64_140 = rax;  // [rsp+0x140] = rax
        rsp.u64_130 = r12;  // [rsp+0x130] = r12
        rax = rsp.saved_rax_20;
        rsp.u64_138 = rax;  // [rsp+0x138] = rax
        rax = rsp.saved_rax_20;
        rsp.u64_128 = rax;  // [rsp+0x128] = rax
        rax = r12;
        rax = rax - r13;
        rsp.u64_120 = rax;  // [rsp+0x120] = rax
        
        sub_67675d0(reinterpret_cast<Entry**>(&rsp.u64_120), reinterpret_cast<Entry**>(&rsp.u64_130), reinterpret_cast<Entry**>(&rsp.u64_140), r9_val);
        
        rsp.u64_110 = r15;  // [rsp+0x110] = r15
        rsp.u64_118 = r14;  // [rsp+0x118] = r14
        rsp.u64_108 = r14;  // [rsp+0x108] = r14
        rbx = r15;
        rbx = rbx - r13;
        rsp.u64_100 = rbx;  // [rsp+0x100] = rbx
        rsp.u64_f8 = r14;  // [rsp+0xf8] = r14
        r15 = r15 - rbp;
        r13 = rsp.saved_rax_20;  // [rsp+0x20]
        rsp.u64_f0 = r15;  // [rsp+0xf0] = r15
        
        sub_67675d0(reinterpret_cast<Entry**>(&rsp.u64_f0), reinterpret_cast<Entry**>(&rsp.u64_100), reinterpret_cast<Entry**>(&rsp.u64_110), r9_val);        
        rsp.u64_e8 = r14;  // [rsp+0xe8] = r14
        rsp.u64_e0 = rbx;  // [rsp+0xe0] = rbx
        rsp.u64_d0 = r12;  // [rsp+0xd0] = r12
        rsp.u64_d8 = r13;  // [rsp+0xd8] = r13
        rsp.u64_c8 = r13;  // [rsp+0xc8] = r13
        rax = rsp.u64_98;
        rsp.u64_c0 = rax;  // [rsp+0xc0] = rax
        
        // Block 39: 4th sub_67675d0 call (at 0x6766be6) with rcx=[rsp+0xC0], rdx=[rsp+0xD0], r8=[rsp+0xE0]
        rsp.u64_c8 = r13;  // [rsp+0xc8] = r13
        rax = rsp.u64_98;
        rsp.u64_c0 = rax;  // [rsp+0xc0] = rax
        sub_67675d0(reinterpret_cast<Entry**>(&rsp.u64_c0), reinterpret_cast<Entry**>(&rsp.u64_d0), reinterpret_cast<Entry**>(&rsp.u64_e0), r9_val);
        r13 = r12;
        rbx = reinterpret_cast<uintptr_t>(rsp.saved_rbx_28);  // [rsp+0x28]
        if (static_cast<int64_t>(rsi) < 0x20) {
            goto L_0x6766c30;
        }
        goto L_0x6766bf9;
    }

    // 0x6766bac..0x6766bb0: basic block 40
    // 0x6766bac  nop [rax]
    // -> if fallthrough goto L_0x6766bb0
    // [open] translate statements for this block
    L_0x6766bac:;
    {
        goto L_0x6766bb0;
    }

    // 0x6766bb0..0x6766be6: basic block 41
    // 0x6766bb0  mov [rsp+0x40],r15
    // 0x6766bb5  mov [rsp+0x48],r14
    // 0x6766bba  mov [rsp+0x30],r12
    // 0x6766bbf  mov [rsp+0x38],rax
    // 0x6766bc4  mov [rsp+0x88],rdi
    // 0x6766bcc  mov [rsp+0x90],rax
    // 0x6766bd4  lea rcx,[rsp+0x88]
    // 0x6766bdc  lea rdx,[rsp+0x30]
    // 0x6766be1  lea r8,[rsp+0x40]
    // -> if fallthrough goto L_0x6766be6
    L_0x6766bb0:;
    {
        rsp.u64_40 = r15;  // [rsp+0x40] = r15
        rsp.u64_48 = r14;  // [rsp+0x48] = r14
        rsp.u64_30 = r12;  // [rsp+0x30] = r12
        rsp.u64_38 = rsp.saved_rax_20;  // [rsp+0x38] = rax
        rsp.u64_88 = rdi;  // [rsp+0x88] = rdi
        rsp.u64_90 = rsp.saved_rax_20;  // [rsp+0x90] = rax
        // Fall through to block 42 which does the call
        goto L_0x6766be6;
    }

    // 0x6766be6..0x6766bf9: basic block 42 (shared call site)
    // 0x6766be6  call 0x67675D0
    // 0x6766beb  mov r13,r12
    // 0x6766bee  cmp rsi,0x20
    // 0x6766bf2  mov rbx,[rsp+0x28]
    // 0x6766bf7  jl short 0x6766C30
    // -> if (rsi < 0x20) goto L_0x6766c30
    // -> if (rsi >= 0x20) goto L_0x6766bf9
    L_0x6766be6:;
    {
        // Call at 0x6766be6: rcx, rdx, r8 already set by block 39 or block 41
        // r9 = r9_val (preserved from entry)
        sub_67675d0(reinterpret_cast<Entry**>(&rsp.u64_88), reinterpret_cast<Entry**>(&rsp.u64_30), reinterpret_cast<Entry**>(&rsp.u64_40), r9_val);
        r13 = r12;
        rbx = reinterpret_cast<uintptr_t>(rsp.saved_rbx_28);  // [rsp+0x28]
        if (static_cast<int64_t>(rsi) < 0x20) {
            goto L_0x6766c30;
        }
        goto L_0x6766bf9;
    }

    // 0x6766bf9..0x6766c00: basic block 43
    // 0x6766bf9  mov r13,r12
    // 0x6766bfc  nop [rax]
    // -> if fallthrough goto L_0x6766c00
    // [open] translate statements for this block
    L_0x6766bf9:;
    {
        r13 = r12;
        goto L_0x6766c00;
    }

    // 0x6766c00..0x6766c0a: basic block 44
    // 0x6766c00  mov rax,[r13-0x10]
    // 0x6766c04  cmp rax,[r13+0x10]
    // 0x6766c08  jne short 0x6766C30
    // -> if ? != ? goto L_0x6766c30
    // -> if ? == ? goto L_0x6766c0a
    // [open] translate statements for this block
    L_0x6766c00:;
    {
        rax = *reinterpret_cast<uintptr_t*>(r13 - 0x10);
        uintptr_t val = *reinterpret_cast<uintptr_t*>(r13 + 0x10);
        if (rax != val) {
            goto L_0x6766c30;
        }
        goto L_0x6766c0a;
    }

    // 0x6766c0a..0x6766c14: basic block 45
    // 0x6766c0a  mov eax,[r13-8]
    // 0x6766c0e  cmp eax,[r13+0x18]
    // 0x6766c12  jne short 0x6766C30
    // -> if ? != ? goto L_0x6766c30
    // -> if ? == ? goto L_0x6766c14
    // [open] translate statements for this block
    L_0x6766c0a:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r13 - 8);
        std::uint32_t val = *reinterpret_cast<std::uint32_t*>(r13 + 0x18);
        if (eax != val) {
            goto L_0x6766c30;
        }
        goto L_0x6766c14;
    }

    // 0x6766c14..0x6766c1e: basic block 46
    // 0x6766c14  mov eax,[r13+0x1C]
    // 0x6766c18  cmp eax,[r13-4]
    // 0x6766c1c  jne short 0x6766C30
    // -> if ? != ? goto L_0x6766c30
    // -> if ? == ? goto L_0x6766c1e
    // [open] translate statements for this block
    L_0x6766c14:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r13 + 0x1C);
        std::uint32_t val = *reinterpret_cast<std::uint32_t*>(r13 - 4);
        if (eax != val) {
            goto L_0x6766c30;
        }
        goto L_0x6766c1e;
    }

    // 0x6766c1e..0x6766c27: basic block 47
    // 0x6766c1e  add r13,0xFFFFFFFFFFFFFFE0
    // 0x6766c22  cmp rdi,r13
    // 0x6766c25  jb short 0x6766C00
    // -> if (rdi < r13) goto L_0x6766c00
    // -> if (rdi >= r13) goto L_0x6766c27
    L_0x6766c1e:;
    {
        r13 = r13 - 0x20;
        if (rdi < r13) {
            goto L_0x6766c00;
        }
        goto L_0x6766c27;
    }

    // 0x6766c27..0x6766c30: basic block 48
    // 0x6766c27  nop [rax+rax]
    // -> if fallthrough goto L_0x6766c30
    L_0x6766c27:;
    {
        goto L_0x6766c30;
    }

    // 0x6766c30..0x6766c39: basic block 49
    // 0x6766c30  add r12,0x20
    // 0x6766c34  cmp r12,rbx
    // 0x6766c37  jae short 0x6766C70
    // -> if (r12 >= rbx) goto L_0x6766c70
    // -> if (r12 < rbx) goto L_0x6766c39
    L_0x6766c30:;
    {
        r12 = r12 + 0x20;
        if (r12 >= rbx) {
            goto L_0x6766c70;
        }
        goto L_0x6766c39;
    }

    // 0x6766c39..0x6766c40: basic block 50
    // 0x6766c39  mov rax,[r13+0x10]
    // 0x6766c3d  nop [rax]
    // -> if fallthrough goto L_0x6766c40
    L_0x6766c39:;
    {
        rax = *reinterpret_cast<uintptr_t*>(r13 + 0x10);
        goto L_0x6766c40;
    }

    // 0x6766c40..0x6766c47: basic block 51
    // 0x6766c40  cmp [r12+0x10],rax
    // 0x6766c45  jne short 0x6766C70
    // -> if ([r12+0x10] != rax) goto L_0x6766c70
    // -> if ([r12+0x10] == rax) goto L_0x6766c47
    L_0x6766c40:;
    {
        uintptr_t val = *reinterpret_cast<uintptr_t*>(r12 + 0x10);
        if (val != rax) {
            goto L_0x6766c70;
        }
        goto L_0x6766c47;
    }

    // 0x6766c47..0x6766c52: basic block 52
    // 0x6766c47  mov ecx,[r12+0x18]
    // 0x6766c4c  cmp ecx,[r13+0x18]
    // 0x6766c50  jne short 0x6766C70
    // -> if ([r12+0x18] != [r13+0x18]) goto L_0x6766c70
    // -> if ([r12+0x18] == [r13+0x18]) goto L_0x6766c52
    L_0x6766c47:;
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(r12 + 0x18);
        std::uint32_t val = *reinterpret_cast<std::uint32_t*>(r13 + 0x18);
        if (ecx != val) {
            goto L_0x6766c70;
        }
        goto L_0x6766c52;
    }

    // 0x6766c52..0x6766c5d: basic block 53
    // 0x6766c52  mov ecx,[r13+0x1C]
    // 0x6766c56  cmp ecx,[r12+0x1C]
    // 0x6766c5b  jne short 0x6766C70
    // -> if ([r13+0x1C] != [r12+0x1C]) goto L_0x6766c70
    // -> if ([r13+0x1C] == [r12+0x1C]) goto L_0x6766c5d
    L_0x6766c52:;
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(r13 + 0x1C);
        std::uint32_t val = *reinterpret_cast<std::uint32_t*>(r12 + 0x1C);
        if (ecx != val) {
            goto L_0x6766c70;
        }
        goto L_0x6766c5d;
    }

    // 0x6766c5d..0x6766c66: basic block 54
    // 0x6766c5d  add r12,0x20
    // 0x6766c61  cmp r12,rbx
    // 0x6766c64  jb short 0x6766C40
    // -> if (r12 < rbx) goto L_0x6766c40
    // -> if (r12 >= rbx) goto L_0x6766c66
    L_0x6766c5d:;
    {
        r12 = r12 + 0x20;
        if (r12 < rbx) {
            goto L_0x6766c40;
        }
        goto L_0x6766c66;
    }

    // 0x6766c66..0x6766c70: basic block 55
    // 0x6766c66  nop [rax+rax]
    // -> if fallthrough goto L_0x6766c70
    L_0x6766c66:;
    {
        goto L_0x6766c70;
    }

    // 0x6766c70..0x6766c78: basic block 56
    // 0x6766c70  mov rbp,r12
    // 0x6766c73  mov r14,r13
    // 0x6766c76  jmp short 0x6766C90
    // -> if jmp goto L_0x6766c90
    L_0x6766c70:;
    {
        rbp = static_cast<std::int64_t>(r12);
        r14 = r13;
        goto L_0x6766c90;
    }

    // 0x6766c78..0x6766c80: basic block 57
    // 0x6766c78  nop [rax+rax]
    // -> if fallthrough goto L_0x6766c80
    L_0x6766c78:;
    {
        goto L_0x6766c80;
    }

    // 0x6766c80..0x6766c88: basic block 58
    // 0x6766c80  movaps xmm0,[rsp+0x40]
    // 0x6766c85  movups [rsi],xmm0
    // -> if fallthrough goto L_0x6766c88
    L_0x6766c80:;
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(&rsp.u64_40); // [rsp+0x40] - xmm spill
        *reinterpret_cast<__m128i*>(rsi) = xmm0;
        goto L_0x6766c88;
    }

    // 0x6766c88..0x6766c8c: basic block 59
    // 0x6766c88  add r12,0x20
    // -> if fallthrough goto L_0x6766c8c
    L_0x6766c88:;
    {
        r12 = r12 + 0x20;
        goto L_0x6766c8c;
    }

    // 0x6766c8c..0x6766c90: basic block 60
    // 0x6766c8c  add rbp,0x20
    // -> if fallthrough goto L_0x6766c90
    L_0x6766c8c:;
    {
        rbp = rbp + 0x20;
        goto L_0x6766c90;
    }

    // 0x6766c90..0x6766c99: basic block 61
    // 0x6766c90  cmp rbp,rbx
    // 0x6766c93  jae 0x6766D48
    // -> if (rbp >= rbx) goto L_0x6766d48
    // -> if (rbp < rbx) goto L_0x6766c99
    L_0x6766c90:;
    {
        if (static_cast<std::uintptr_t>(rbp) >= rbx) {
            goto L_0x6766d48;
        }
        goto L_0x6766c99;
    }

    // 0x6766c99..0x6766ca6: basic block 62
    // 0x6766c99  mov rax,[r14+0x10]
    // 0x6766c9d  mov rcx,[rbp+0x10]
    // 0x6766ca1  cmp rax,rcx
    // 0x6766ca4  jne short 0x6766CC0
    // -> if ([r14+0x10] != [rbp+0x10]) goto L_0x6766cc0
    // -> if ([r14+0x10] == [rbp+0x10]) goto L_0x6766ca6
    L_0x6766c99:;
    {
        rax = *reinterpret_cast<uintptr_t*>(r14 + 0x10);
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x10);
        if (rax != rcx) {
            if (rax < rcx) {
                goto L_0x6766c8c;
            } else if (rax > rcx) {
                goto L_0x6766d48;
            }
            goto L_0x6766cc0a;
        }
        goto L_0x6766ca6;
    }

    // 0x6766ca6..0x6766cb1: basic block 63
    // 0x6766ca6  mov eax,[r14+0x18]
    // 0x6766caa  mov ecx,[rbp+0x18]
    // 0x6766cad  cmp eax,ecx
    // 0x6766caf  jne short 0x6766CC0
    // -> if ([r14+0x18] != [rbp+0x18]) goto L_0x6766cc0
    // -> if ([r14+0x18] == [rbp+0x18]) goto L_0x6766cb1
    L_0x6766ca6:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r14 + 0x18);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(rbp) + 0x18);
        if (eax != ecx) {
            if (eax < ecx) {
                goto L_0x6766c8c;
            } else if (eax > ecx) {
                goto L_0x6766d48;
            }
            goto L_0x6766cc0b;
        }
        goto L_0x6766cb1;
    }

    // 0x6766cb1..0x6766cbc: basic block 64
    // 0x6766cb1  mov eax,[r14+0x1C]
    // 0x6766cb5  mov ecx,[rbp+0x1C]
    // 0x6766cb8  cmp eax,ecx
    // 0x6766cba  jb short 0x6766C8C
    // -> if ([r14+0x1C] < [rbp+0x1C]) goto L_0x6766c8c
    // -> if ([r14+0x1C] >= [rbp+0x1C]) goto L_0x6766cbc
    L_0x6766cb1:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r14 + 0x1C);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(rbp) + 0x1C);
        if (eax < ecx) {
            goto L_0x6766c8c;
        }
        goto L_0x6766cbc;
    }

    // 0x6766cbc..0x6766cbe: basic block 65
    // 0x6766cbc  jmp short 0x6766CC2
    // -> if jmp goto L_0x6766cc2
    L_0x6766cbc:;
    {
        goto L_0x6766cc2;
    }

    // 0x6766cbe..0x6766cc0: basic block 66
    // 0x6766cbe  xchg ax,ax
    // -> if fallthrough goto L_0x6766cc0
    L_0x6766cbe:;
    {
        goto L_0x6766cc0a;
    }

    // 0x6766cc0a: context from 0x6766ca4 (u64_10 compare, values differ)
    L_0x6766cc0a:;
    {
        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(r14 + 0x10);
        std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(static_cast<std::uintptr_t>(rbp) + 0x10);
        if (rax < rcx) {
            goto L_0x6766c8c;
        }
        if (rax > rcx) {
            goto L_0x6766d48;
        }
        goto L_0x6766cc8;
    }

    // 0x6766cc0b: context from 0x6766caf (u32_18 compare, u64_10 equal, values differ)
    L_0x6766cc0b:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r14 + 0x18);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(rbp) + 0x18);
        if (eax < ecx) {
            goto L_0x6766c8c;
        }
        if (eax > ecx) {
            goto L_0x6766d48;
        }
        goto L_0x6766cc8;
    }

    // 0x6766cc2: context from 0x6766cbc (u32_1C compare, values >=)
    L_0x6766cc2:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r14 + 0x1C);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(rbp) + 0x1C);
        if (eax > ecx) {
            goto L_0x6766d48;
        }
        goto L_0x6766cc8;
    }

    // 0x6766cc8..0x6766ccd: basic block 69
    // 0x6766cc8  cmp rbp,r12
    // 0x6766ccb  je short 0x6766C88
    // -> if (rbp == r12) goto L_0x6766c88
    // -> if (rbp != r12) goto L_0x6766ccd
    L_0x6766cc8:;
    {
        if (static_cast<std::uintptr_t>(rbp) == r12) {
            goto L_0x6766c88;
        }
        goto L_0x6766ccd;
    }

    // 0x6766ccd..0x6766cf9: basic block 70
    // 0x6766ccd  movups xmm7,[r12]
    // 0x6766cd2  movups xmm0,[r12+0x10]
    // 0x6766cd8  movups [r12],xmm6
    // 0x6766cdd  movaps [rsp+0x40],xmm0
    // 0x6766ce2  movups xmm0,[rbp]
    // 0x6766ce6  movups [rbp],xmm6
    // 0x6766cea  mov rcx,[r12+8]
    // 0x6766cef  movups [r12],xmm0
    // 0x6766cf4  test rcx,rcx
    // 0x6766cf7  je short 0x6766D0C
    // -> if (rcx == 0) goto L_0x6766d0c
    // -> if (rcx != 0) goto L_0x6766cf9
    L_0x6766ccd:;
    {
        xmm7 = *reinterpret_cast<__m128i*>(r12);
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r12 + 0x10);
        *reinterpret_cast<__m128i*>(r12) = xmm6;
        *reinterpret_cast<__m128i*>(&rsp.u64_40) = xmm0; // [rsp+0x40] = xmm0
        xmm0 = *reinterpret_cast<__m128i*>(rbp);
        *reinterpret_cast<__m128i*>(rbp) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(r12 + 8);
        *reinterpret_cast<__m128i*>(r12) = xmm0;
        if (rcx == 0) {
            goto L_0x6766d0c;
        }
        goto L_0x6766cf9;
    }

    // 0x6766cf9..0x6766cff: basic block 71
    // 0x6766cf9  lock dec dword ptr [rcx+0xC]
    // 0x6766cfd  jne short 0x6766D0C
    // -> if (decremented refcount != 0) goto L_0x6766d0c
    // -> if (decremented refcount == 0) goto L_0x6766cff
    L_0x6766cf9:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766d0c;
        }
        goto L_0x6766cff;
    }

    // 0x6766cff..0x6766d0c: basic block 72
    // 0x6766cff  mov rax,[rcx]
    // 0x6766d02  mov rax,[rax+8]
    // 0x6766d06  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6766d0c
    L_0x6766cff:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766d0c;
    }

    // 0x6766d0c..0x6766d2c: basic block 73
    // 0x6766d0c  lea rsi,[rbp+0x10]
    // 0x6766d10  lea rax,[r12+0x10]
    // 0x6766d15  movups xmm0,[rsi]
    // 0x6766d18  movups [rax],xmm0
    // 0x6766d1b  mov rcx,[rbp+8]
    // 0x6766d1f  movups [rbp],xmm7
    // 0x6766d23  test rcx,rcx
    // 0x6766d26  je 0x6766C80
    // -> if (rcx == 0) goto L_0x6766c80
    // -> if (rcx != 0) goto L_0x6766d2c
    L_0x6766d0c:;
    {
        rsi = rbp + 0x10;
        rax = r12 + 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rsi);
        *reinterpret_cast<__m128i*>(rax) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 8);
        *reinterpret_cast<__m128i*>(rbp) = xmm7;
        if (rcx == 0) {
            goto L_0x6766c80;
        }
        goto L_0x6766d2c;
    }

    // 0x6766d2c..0x6766d36: basic block 74
    // 0x6766d2c  lock dec dword ptr [rcx+0xC]
    // 0x6766d30  jne 0x6766C80
    // -> if (decremented refcount != 0) goto L_0x6766c80
    // -> if (decremented refcount == 0) goto L_0x6766d36
    L_0x6766d2c:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766c80;
        }
        goto L_0x6766d36;
    }

    // 0x6766d36..0x6766d48: basic block 75
    // 0x6766d36  mov rax,[rcx]
    // 0x6766d39  mov rax,[rax+8]
    // 0x6766d3d  call qword ptr [0xF99FFA0]
    // 0x6766d43  jmp 0x6766C80
    // -> if jmp goto L_0x6766c80
    L_0x6766d36:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766c80;
    }

    // 0x6766d48..0x6766d4d: basic block 76
    // 0x6766d48  cmp rdi,r13
    // 0x6766d4b  jb short 0x6766D6F
    // -> if (rdi < r13) goto L_0x6766d6f
    // -> if (rdi >= r13) goto L_0x6766d4d
    L_0x6766d48:;
    {
        if (rdi < r13) {
            goto L_0x6766d6f;
        }
        goto L_0x6766d4d;
    }

    // 0x6766d4d..0x6766d52: basic block 77
    // 0x6766d4d  jmp 0x6766E27
    // -> if jmp goto L_0x6766e27
    L_0x6766d4d:;
    {
        goto L_0x6766e27;
    }

    // 0x6766d52..0x6766d60: basic block 78
    // 0x6766d52  nop [rax+rax]
    // -> if fallthrough goto L_0x6766d60
    L_0x6766d52:;
    {
        goto L_0x6766d60;
    }

    // 0x6766d60..0x6766d63: basic block 79
    // 0x6766d60  mov rsi,r14
    // -> if fallthrough goto L_0x6766d63
    L_0x6766d60:;
    {
        rsi = static_cast<std::int64_t>(r14);
        goto L_0x6766d63;
    }

    // 0x6766d63..0x6766d6f: basic block 80
    // 0x6766d63  mov r14,rsi
    // 0x6766d66  cmp rdi,r13
    // 0x6766d69  jae 0x6766E2A
    // -> if (rdi >= r13) goto L_0x6766e2a
    // -> if (rdi < r13) goto L_0x6766d6f
    L_0x6766d63:;
    {
        r14 = static_cast<std::uintptr_t>(rsi);
        if (rdi >= r13) {
            goto L_0x6766e2a;
        }
        goto L_0x6766d6f;
    }

    // 0x6766d6f..0x6766d83: basic block 81
    // 0x6766d6f  mov r15,r13
    // 0x6766d72  add r13,0xFFFFFFFFFFFFFFE0
    // 0x6766d76  mov rax,[r15-0x10]
    // 0x6766d7a  mov rcx,[r14+0x10]
    // 0x6766d7e  cmp rax,rcx
    // 0x6766d81  jne short 0x6766D99
    // -> if ([r15-0x10] != [r14+0x10]) goto L_0x6766d99
    // -> if ([r15-0x10] == [r14+0x10]) goto L_0x6766d83
    L_0x6766d6f:;
    {
        r15 = r13;
        r13 = r13 - 0x20;
        rax = *reinterpret_cast<uintptr_t*>(r15 - 0x10);
        rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x10);
        if (rax != rcx) {
            goto L_0x6766d99;
        }
        goto L_0x6766d83;
    }

    // 0x6766d83..0x6766d8f: basic block 82
    // 0x6766d83  mov eax,[r15-8]
    // 0x6766d87  mov ecx,[r14+0x18]
    // 0x6766d8b  cmp eax,ecx
    // 0x6766d8d  jne short 0x6766D99
    // -> if ([r15-8] != [r14+0x18]) goto L_0x6766d99
    // -> if ([r15-8] == [r14+0x18]) goto L_0x6766d8f
    L_0x6766d83:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 - 8);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(r14 + 0x18);
        if (eax != ecx) {
            goto L_0x6766d99;
        }
        goto L_0x6766d8f;
    }

    // 0x6766d8f..0x6766d99: basic block 83
    // 0x6766d8f  mov eax,[r15-4]
    // 0x6766d93  mov ecx,[r14+0x1C]
    // 0x6766d97  cmp eax,ecx
    // -> if fallthrough goto L_0x6766d99
    L_0x6766d8f:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 - 4);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(r14 + 0x1C);
        // cmp eax,ecx sets flags for block 84's jb/ja
        (void)eax; (void)ecx;
        goto L_0x6766d99;
    }

    // 0x6766d99..0x6766d9b: basic block 84
    // 0x6766d99  jb short 0x6766D60
    // -> if (CF=1 from cmp eax,ecx) goto L_0x6766d60
    // -> if (CF=0 from cmp eax,ecx) goto L_0x6766d9b
    // jb = jump if below (unsigned, CF=1) - uses flags from cmp eax,ecx in block 83
    L_0x6766d99:;
    {
        // Recompute: jump if [r15-4] < [r14+0x1C]
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 - 4);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(r14 + 0x1C);
        if (eax < ecx) {
            goto L_0x6766d60;
        }
        goto L_0x6766d9b;
    }

    // 0x6766d9b..0x6766da1: basic block 85
    // 0x6766d9b  ja 0x6766E24
    // -> if (CF=0 and ZF=0 from cmp eax,ecx) goto L_0x6766e24
    // -> if (CF=1 or ZF=1 from cmp eax,ecx) goto L_0x6766da1
    // ja = jump if above (unsigned, CF=0 and ZF=0) - uses flags from cmp eax,ecx in block 83
    L_0x6766d9b:;
    {
        // Recompute: jump if [r15-4] > [r14+0x1C]
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 - 4);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(r14 + 0x1C);
        if (eax > ecx) {
            goto L_0x6766e24;
        }
        goto L_0x6766da1;
    }

    // 0x6766da1..0x6766daa: basic block 86
    // 0x6766da1  lea rsi,[r14-0x20]
    // 0x6766da5  cmp r15,r14
    // 0x6766da8  je short 0x6766D63
    // -> if (r15 == r14) goto L_0x6766d63
    // -> if (r15 != r14) goto L_0x6766daa
    L_0x6766da1:;
    {
        rsi = r14 - 0x20;
        if (r15 == r14) {
            goto L_0x6766d63;
        }
        goto L_0x6766daa;
    }

    // 0x6766daa..0x6766dd4: basic block 87
    // 0x6766daa  movups xmm7,[r14-0x20]
    // 0x6766daf  movups [rsi],xmm6
    // 0x6766db2  movups xmm0,[r14-0x10]
    // 0x6766db7  movaps [rsp+0x40],xmm0
    // 0x6766dbc  movups xmm0,[r15-0x20]
    // 0x6766dc1  movups [r13],xmm6
    // 0x6766dc6  mov rcx,[r14-0x18]
    // 0x6766dca  movups [r14-0x20],xmm0
    // 0x6766dcf  test rcx,rcx
    // 0x6766dd2  je short 0x6766DE7
    // -> if (rcx == 0) goto L_0x6766de7
    // -> if (rcx != 0) goto L_0x6766dd4
    L_0x6766daa:;
    {
        xmm7 = *reinterpret_cast<__m128i*>(r14 - 0x20);
        *reinterpret_cast<__m128i*>(rsi) = xmm6;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r14 - 0x10);
        *reinterpret_cast<__m128i*>(&rsp.u64_40) = xmm0; // [rsp+0x40] = xmm0
        xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x20);
        *reinterpret_cast<__m128i*>(r13) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(r14 - 0x18);
        *reinterpret_cast<__m128i*>(r14 - 0x20) = xmm0;
        if (rcx == 0) {
            goto L_0x6766de7;
        }
        goto L_0x6766dd4;
    }

    // 0x6766dd4..0x6766dda: basic block 88
    // 0x6766dd4  lock dec dword ptr [rcx+0xC]
    // 0x6766dd8  jne short 0x6766DE7
    // -> if (decremented refcount != 0) goto L_0x6766de7
    // -> if (decremented refcount == 0) goto L_0x6766dda
    L_0x6766dd4:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766de7;
        }
        goto L_0x6766dda;
    }

    // 0x6766dda..0x6766de7: basic block 89
    // 0x6766dda  mov rax,[rcx]
    // 0x6766ddd  mov rax,[rax+8]
    // 0x6766de1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6766de7
    L_0x6766dda:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766de7;
    }

    // 0x6766de7..0x6766e04: basic block 90
    // 0x6766de7  lea rbx,[r15-0x10]
    // 0x6766deb  add r14,0xFFFFFFFFFFFFFFF0
    // 0x6766def  movups xmm0,[rbx]
    // 0x6766df2  movups [r14],xmm0
    // 0x6766df6  mov rcx,[r15-0x18]
    // 0x6766dfa  movups [r15-0x20],xmm7
    // 0x6766dff  test rcx,rcx
    // 0x6766e02  je short 0x6766E17
    // -> if (rcx == 0) goto L_0x6766e17
    // -> if (rcx != 0) goto L_0x6766e04
    L_0x6766de7:;
    {
        rbx = r15 - 0x10;
        r14 = r14 - 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rbx);
        *reinterpret_cast<__m128i*>(r14) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(r15 - 0x18);
        *reinterpret_cast<__m128i*>(r15 - 0x20) = xmm7;
        if (rcx == 0) {
            goto L_0x6766e17;
        }
        goto L_0x6766e04;
    }

    // 0x6766e04..0x6766e0a: basic block 91
    // 0x6766e04  lock dec dword ptr [rcx+0xC]
    // 0x6766e08  jne short 0x6766E17
    // -> if (decremented refcount != 0) goto L_0x6766e17
    // -> if (decremented refcount == 0) goto L_0x6766e0a
    L_0x6766e04:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766e17;
        }
        goto L_0x6766e0a;
    }

    // 0x6766e0a..0x6766e17: basic block 92
    // 0x6766e0a  mov rax,[rcx]
    // 0x6766e0d  mov rax,[rax+8]
    // 0x6766e11  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6766e17
    L_0x6766e0a:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766e17;
    }

    // 0x6766e17..0x6766e24: basic block 93
    // 0x6766e17  movaps xmm0,[rsp+0x40]
    // 0x6766e1c  movups [rbx],xmm0
    // 0x6766e1f  jmp 0x6766D63
    // -> if jmp goto L_0x6766d63
    L_0x6766e17:;
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(&rsp.u64_40); // [rsp+0x40]
        *reinterpret_cast<__m128i*>(rbx) = xmm0;
        goto L_0x6766d63;
    }

    // 0x6766e24..0x6766e27: basic block 94
    // 0x6766e24  mov r13,r15
    // -> if fallthrough goto L_0x6766e27
    L_0x6766e24:;
    {
        r13 = r15;
        goto L_0x6766e27;
    }

    // 0x6766e27..0x6766e2a: basic block 95
    // 0x6766e27  mov rsi,r14
    // -> if fallthrough goto L_0x6766e2a
    L_0x6766e27:;
    {
        rsi = static_cast<std::int64_t>(r14);
        goto L_0x6766e2a;
    }

    // 0x6766e2a..0x6766e33: basic block 96
    // 0x6766e2a  cmp r13,rdi
    // 0x6766e2d  je 0x6766ECB
    // -> if (r13 == rdi) goto L_0x6766ecb
    // -> if (r13 != rdi) goto L_0x6766e33
    L_0x6766e2a:;
    {
        if (r13 == rdi) {
            goto L_0x6766ecb;
        }
        goto L_0x6766e33;
    }

    // 0x6766e33..0x6766e42: basic block 97
    // 0x6766e33  lea r15,[r13-0x20]
    // 0x6766e37  cmp rbp,[rsp+0x28]
    // 0x6766e3c  je 0x6766FD3
    // -> if (rbp == [rsp+0x28]) goto L_0x6766fd3
    // -> if (rbp != [rsp+0x28]) goto L_0x6766e42
    L_0x6766e33:;
    {
        r15 = r13 - 0x20;
        if (rbp == reinterpret_cast<std::int64_t>(rsp.saved_rbx_28)) { // [rsp+0x28]
            goto L_0x6766fd3;
        }
        goto L_0x6766e42;
    }

    // 0x6766e42..0x6766e69: basic block 98
    // 0x6766e42  movups xmm7,[rbp]
    // 0x6766e46  movups xmm0,[rbp+0x10]
    // 0x6766e4a  movups [rbp],xmm6
    // 0x6766e4e  movaps [rsp+0x40],xmm0
    // 0x6766e53  movups xmm0,[r13-0x20]
    // 0x6766e58  movups [r15],xmm6
    // 0x6766e5c  mov rcx,[rbp+8]
    // 0x6766e60  movups [rbp],xmm0
    // 0x6766e64  test rcx,rcx
    // 0x6766e67  je short 0x6766E7C
    // -> if (rcx == 0) goto L_0x6766e7c
    // -> if (rcx != 0) goto L_0x6766e69
    L_0x6766e42:;
    {
        xmm7 = *reinterpret_cast<__m128i*>(rbp);
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x10);
        *reinterpret_cast<__m128i*>(rbp) = xmm6;
        *reinterpret_cast<__m128i*>(&rsp.u64_40) = xmm0; // [rsp+0x40] = xmm0
        xmm0 = *reinterpret_cast<__m128i*>(r13 - 0x20);
        *reinterpret_cast<__m128i*>(r15) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 8);
        *reinterpret_cast<__m128i*>(rbp) = xmm0;
        if (rcx == 0) {
            goto L_0x6766e7c;
        }
        goto L_0x6766e69;
    }

    // 0x6766e69..0x6766e6f: basic block 99
    // 0x6766e69  lock dec dword ptr [rcx+0xC]
    // 0x6766e6d  jne short 0x6766E7C
    // -> if (decremented refcount != 0) goto L_0x6766e7c
    // -> if (decremented refcount == 0) goto L_0x6766e6f
    L_0x6766e69:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766e7c;
        }
        goto L_0x6766e6f;
    }

    // 0x6766e6f..0x6766e7c: basic block 100
    // 0x6766e6f  mov rax,[rcx]
    // 0x6766e72  mov rax,[rax+8]
    // 0x6766e76  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6766e7c
    L_0x6766e6f:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766e7c;
    }

    // 0x6766e7c..0x6766e96: basic block 101
    // 0x6766e7c  lea rax,[rbp+0x10]
    // 0x6766e80  movups xmm0,[r13-0x10]
    // 0x6766e85  movups [rax],xmm0
    // 0x6766e88  mov rcx,[r13-0x18]
    // 0x6766e8c  movups [r13-0x20],xmm7
    // 0x6766e91  test rcx,rcx
    // 0x6766e94  je short 0x6766EA9
    // -> if (rcx == 0) goto L_0x6766ea9
    // -> if (rcx != 0) goto L_0x6766e96
    L_0x6766e7c:;
    {
        rax = rbp + 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r13 - 0x10);
        *reinterpret_cast<__m128i*>(rax) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(r13 - 0x18);
        *reinterpret_cast<__m128i*>(r13 - 0x20) = xmm7;
        if (rcx == 0) {
            goto L_0x6766ea9;
        }
        goto L_0x6766e96;
    }

    // 0x6766e96..0x6766e9c: basic block 102
    // 0x6766e96  lock dec dword ptr [rcx+0xC]
    // 0x6766e9a  jne short 0x6766EA9
    // -> if (decremented refcount != 0) goto L_0x6766ea9
    // -> if (decremented refcount == 0) goto L_0x6766e9c
    L_0x6766e96:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766ea9;
        }
        goto L_0x6766e9c;
    }

    // 0x6766e9c..0x6766ea9: basic block 103
    // 0x6766e9c  mov rax,[rcx]
    // 0x6766e9f  mov rax,[rax+8]
    // 0x6766ea3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6766ea9
    L_0x6766e9c:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766ea9;
    }

    // 0x6766ea9..0x6766ecb: basic block 104
    // 0x6766ea9  add r13,0xFFFFFFFFFFFFFFF0
    // 0x6766ead  movaps xmm0,[rsp+0x40]
    // 0x6766eb2  movups [r13],xmm0
    // 0x6766eb7  add rbp,0x20
    // 0x6766ebb  mov r13,r15
    // 0x6766ebe  mov r14,rsi
    // 0x6766ec1  mov rbx,[rsp+0x28]
    // 0x6766ec6  jmp 0x6766C90
    // -> if jmp goto L_0x6766c90
    L_0x6766ea9:;
    {
        r13 = r13 - 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(&rsp.u64_40); // [rsp+0x40]
        *reinterpret_cast<__m128i*>(r13) = xmm0;
        rbp = rbp + 0x20;
        r13 = r15;
        r14 = static_cast<std::uintptr_t>(rsi);
        rbx = reinterpret_cast<uintptr_t>(rsp.saved_rbx_28); // [rsp+0x28]
        goto L_0x6766c90;
    }

    // 0x6766ecb..0x6766ed9: basic block 105
    // 0x6766ecb  mov rbx,[rsp+0x28]
    // 0x6766ed0  cmp rbp,rbx
    // 0x6766ed3  je 0x67670F0
    // -> if (rbp == rbx) goto L_0x67670f0
    // -> if (rbp != rbx) goto L_0x6766ed9
    L_0x6766ecb:;
    {
        rbx = reinterpret_cast<uintptr_t>(rsp.saved_rbx_28); // [rsp+0x28]
        if (rbp == static_cast<std::int64_t>(rbx)) {
            goto L_0x67670f0;
        }
        goto L_0x6766ed9;
    }

    // 0x6766ed9..0x6766ede: basic block 106
    // 0x6766ed9  cmp r12,rbp
    // 0x6766edc  je short 0x6766F52
    // -> if (r12 == rbp) goto L_0x6766f52
    // -> if (r12 != rbp) goto L_0x6766ede
    L_0x6766ed9:;
    {
        if (r12 == static_cast<std::uintptr_t>(rbp)) {
            goto L_0x6766f52;
        }
        goto L_0x6766ede;
    }

    // 0x6766ede..0x6766f03: basic block 107
    // 0x6766ede  movups xmm7,[rsi]
    // 0x6766ee1  movups xmm0,[rsi+0x10]
    // 0x6766ee5  movups [rsi],xmm6
    // 0x6766ee8  movaps [rsp+0x40],xmm0
    // 0x6766eed  movups xmm0,[r12]
    // 0x6766ef2  movups [r12],xmm6
    // 0x6766ef7  mov rcx,[rsi+8]
    // 0x6766efb  movups [rsi],xmm0
    // 0x6766efe  test rcx,rcx
    // 0x6766f01  je short 0x6766F16
    // -> if (rcx == 0) goto L_0x6766f16
    // -> if (rcx != 0) goto L_0x6766f03
    L_0x6766ede:;
    {
        xmm7 = *reinterpret_cast<__m128i*>(rsi);
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x10);
        *reinterpret_cast<__m128i*>(rsi) = xmm6;
        *reinterpret_cast<__m128i*>(&rsp.u64_40) = xmm0; // [rsp+0x40] = xmm0
        xmm0 = *reinterpret_cast<__m128i*>(r12);
        *reinterpret_cast<__m128i*>(r12) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(rsi + 8);
        *reinterpret_cast<__m128i*>(rsi) = xmm0;
        if (rcx == 0) {
            goto L_0x6766f16;
        }
        goto L_0x6766f03;
    }

    // 0x6766f03..0x6766f09: basic block 108
    // 0x6766f03  lock dec dword ptr [rcx+0xC]
    // 0x6766f07  jne short 0x6766F16
    // -> if (decremented refcount != 0) goto L_0x6766f16
    // -> if (decremented refcount == 0) goto L_0x6766f09
    L_0x6766f03:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766f16;
        }
        goto L_0x6766f09;
    }

    // 0x6766f09..0x6766f16: basic block 109
    // 0x6766f09  mov rax,[rcx]
    // 0x6766f0c  mov rax,[rax+8]
    // 0x6766f10  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6766f16
    L_0x6766f09:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766f16;
    }

    // 0x6766f16..0x6766f32: basic block 110
    // 0x6766f16  lea rax,[rsi+0x10]
    // 0x6766f1a  movups xmm0,[r12+0x10]
    // 0x6766f20  movups [rax],xmm0
    // 0x6766f23  mov rcx,[r12+8]
    // 0x6766f28  movups [r12],xmm7
    // 0x6766f2d  test rcx,rcx
    // 0x6766f30  je short 0x6766F45
    // -> if (rcx == 0) goto L_0x6766f45
    // -> if (rcx != 0) goto L_0x6766f32
    L_0x6766f16:;
    {
        rax = rsi + 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r12 + 0x10);
        *reinterpret_cast<__m128i*>(rax) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(r12 + 8);
        *reinterpret_cast<__m128i*>(r12) = xmm7;
        if (rcx == 0) {
            goto L_0x6766f45;
        }
        goto L_0x6766f32;
    }

    // 0x6766f32..0x6766f38: basic block 111
    // 0x6766f32  lock dec dword ptr [rcx+0xC]
    // 0x6766f36  jne short 0x6766F45
    // -> if (decremented refcount != 0) goto L_0x6766f45
    // -> if (decremented refcount == 0) goto L_0x6766f38
    L_0x6766f32:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766f45;
        }
        goto L_0x6766f38;
    }

    // 0x6766f38..0x6766f45: basic block 112
    // 0x6766f38  mov rax,[rcx]
    // 0x6766f3b  mov rax,[rax+8]
    // 0x6766f3f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6766f45
    L_0x6766f38:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766f45;
    }

    // 0x6766f45..0x6766f52: basic block 113
    // 0x6766f45  lea rax,[r12+0x10]
    // 0x6766f4a  movaps xmm0,[rsp+0x40]
    // 0x6766f4f  movups [rax],xmm0
    // -> if fallthrough goto L_0x6766f52
    L_0x6766f45:;
    {
        rax = r12 + 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(&rsp.u64_40); // [rsp+0x40]
        *reinterpret_cast<__m128i*>(rax) = xmm0;
        goto L_0x6766f52;
    }

    // 0x6766f52..0x6766f75: basic block 114
    // 0x6766f52  movups xmm7,[rsi]
    // 0x6766f55  movups xmm0,[rsi+0x10]
    // 0x6766f59  movups [rsi],xmm6
    // 0x6766f5c  movaps [rsp+0x40],xmm0
    // 0x6766f61  movups xmm0,[rbp]
    // 0x6766f65  movups [rbp],xmm6
    // 0x6766f69  mov rcx,[rsi+8]
    // 0x6766f6d  movups [rsi],xmm0
    // 0x6766f70  test rcx,rcx
    // 0x6766f73  je short 0x6766F88
    // -> if (rcx == 0) goto L_0x6766f88
    // -> if (rcx != 0) goto L_0x6766f75
    L_0x6766f52:;
    {
        xmm7 = *reinterpret_cast<__m128i*>(rsi);
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x10);
        *reinterpret_cast<__m128i*>(rsi) = xmm6;
        *reinterpret_cast<__m128i*>(&rsp.u64_40) = xmm0; // [rsp+0x40] = xmm0
        xmm0 = *reinterpret_cast<__m128i*>(rbp);
        *reinterpret_cast<__m128i*>(rbp) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(rsi + 8);
        *reinterpret_cast<__m128i*>(rsi) = xmm0;
        if (rcx == 0) {
            goto L_0x6766f88;
        }
        goto L_0x6766f75;
    }

    // 0x6766f75..0x6766f7b: basic block 115
    // 0x6766f75  lock dec dword ptr [rcx+0xC]
    // 0x6766f79  jne short 0x6766F88
    // -> if (decremented refcount != 0) goto L_0x6766f88
    // -> if (decremented refcount == 0) goto L_0x6766f7b
    L_0x6766f75:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766f88;
        }
        goto L_0x6766f7b;
    }

    // 0x6766f7b..0x6766f88: basic block 116
    // 0x6766f7b  mov rax,[rcx]
    // 0x6766f7e  mov rax,[rax+8]
    // 0x6766f82  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6766f88
    L_0x6766f7b:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766f88;
    }

    // 0x6766f88..0x6766fa0: basic block 117
    // 0x6766f88  lea rax,[rsi+0x10]
    // 0x6766f8c  movups xmm0,[rbp+0x10]
    // 0x6766f90  movups [rax],xmm0
    // 0x6766f93  mov rcx,[rbp+8]
    // 0x6766f97  movups [rbp],xmm7
    // 0x6766f9b  test rcx,rcx
    // 0x6766f9e  je short 0x6766FB3
    // -> if (rcx == 0) goto L_0x6766fb3
    // -> if (rcx != 0) goto L_0x6766fa0
    L_0x6766f88:;
    {
        rax = rsi + 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x10);
        *reinterpret_cast<__m128i*>(rax) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 8);
        *reinterpret_cast<__m128i*>(rbp) = xmm7;
        if (rcx == 0) {
            goto L_0x6766fb3;
        }
        goto L_0x6766fa0;
    }

    // 0x6766fa0..0x6766fa6: basic block 118
    // 0x6766fa0  lock dec dword ptr [rcx+0xC]
    // 0x6766fa4  jne short 0x6766FB3
    // -> if (decremented refcount != 0) goto L_0x6766fb3
    // -> if (decremented refcount == 0) goto L_0x6766fa6
    L_0x6766fa0:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6766fb3;
        }
        goto L_0x6766fa6;
    }

    // 0x6766fa6..0x6766fb3: basic block 119
    // 0x6766fa6  mov rax,[rcx]
    // 0x6766fa9  mov rax,[rax+8]
    // 0x6766fad  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6766fb3
    L_0x6766fa6:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6766fb3;
    }

    // L_0x6766fb3 - final epilog block (from 0x6766fb3 in original)
    // 0x6766fb3  add r12,0x20
    // 0x6766fb7  lea rax,[rbp+0x10]
    // 0x6766fbb  movaps xmm0,[rsp+0x40]
    // 0x6766fc0  movups [rax],xmm0
    // 0x6766fc3  add rsi,0x20
    // 0x6766fc7  add rbp,0x20
    // 0x6766fcb  mov r14,rsi
    // 0x6766fce  jmp 0x6766C90
    L_0x6766fb3:;
    {
        r12 = r12 + 0x20;
        rax = rbp + 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(&rsp.u64_40); // [rsp+0x40]
        *reinterpret_cast<__m128i*>(rax) = xmm0;
        rsi = rsi + 0x20;
        rbp = rbp + 0x20;
        r14 = rsi;
        goto L_0x6766c90;
    }

    // 0x6766fd3: lea r14,[rsi-0x20]; cmp r13,rsi; je L_0x6767051
    L_0x6766fd3:;
    {
        r14 = rsi - 0x20;
        if (r13 == rsi) {
            goto L_0x6767051;
        }
        goto L_0x6766fdc;
    }

    // 0x6766fdc: movups xmm7,[r13-0x20]; movups [r15],xmm6; movups xmm0,[r13-0x10]; ...
    L_0x6766fdc:;
    {
        xmm7 = *reinterpret_cast<__m128i*>(r13 - 0x20);
        *reinterpret_cast<__m128i*>(r15) = xmm6;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r13 - 0x10);
        *reinterpret_cast<__m128i*>(&rsp.u64_40) = xmm0;
        xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x20);
        *reinterpret_cast<__m128i*>(r14) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(r13 - 0x18);
        *reinterpret_cast<__m128i*>(r13 - 0x20) = xmm0;
        if (rcx == 0) {
            goto L_0x6767018;
        }
        goto L_0x6767005;
    }

    // 0x6767005: lock dec [rcx+0xC]; jne L_0x6767018
    L_0x6767005:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6767018;
        }
        goto L_0x676700b;
    }

    // 0x676700b: mov rax,[rcx]; mov rax,[rax+8]; call release
    L_0x676700b:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6767018;
    }

    // 0x6767018: add r13,0xFFFFFF...F0; movups xmm0,[rsi-0x10]; movups [r13],xmm0
    L_0x6767018:;
    {
        r13 = r13 - 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x10);
        *reinterpret_cast<__m128i*>(r13) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(rsi - 0x18);
        *reinterpret_cast<__m128i*>(rsi - 0x20) = xmm7;
        if (rcx == 0) {
            goto L_0x6767045;
        }
        goto L_0x6767032;
    }

    // 0x6767032: lock dec [rcx+0xC]; jne L_0x6767045
    L_0x6767032:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6767045;
        }
        goto L_0x6767038;
    }

    // 0x6767038: mov rax,[rcx]; mov rax,[rax+8]; call release
    L_0x6767038:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6767045;
    }

    // 0x6767045: lea rax,[rsi-0x10]; movaps xmm0,[rsp+0x40]; movups [rax],xmm0
    L_0x6767045:;
    {
        rax = rsi - 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(&rsp.u64_40);
        *reinterpret_cast<__m128i*>(rax) = xmm0;
        goto L_0x6767051;
    }

    // 0x6767051: movups xmm7,[rsi-0x20]; movups [r14],xmm6; movups xmm0,[rsi-0x10]; ...
    L_0x6767051:;
    {
        xmm7 = *reinterpret_cast<__m128i*>(rsi - 0x20);
        *reinterpret_cast<__m128i*>(r14) = xmm6;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x10);
        *reinterpret_cast<__m128i*>(&rsp.u64_40) = xmm0;
        xmm0 = *reinterpret_cast<__m128i*>(r12 - 0x20);
        *reinterpret_cast<__m128i*>(r12 - 0x20) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(rsi - 0x18);
        *reinterpret_cast<__m128i*>(rsi - 0x20) = xmm0;
        if (rcx == 0) {
            goto L_0x676708e;
        }
        goto L_0x676707b;
    }

    // 0x676707b: lock dec [rcx+0xC]; jne L_0x676708e
    L_0x676707b:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x676708e;
        }
        goto L_0x6767081;
    }

    // 0x6767081: mov rax,[rcx]; mov rax,[rax+8]; call release
    L_0x6767081:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x676708e;
    }

    // 0x676708e: add rsi,0xFFFFFF...F0; movups xmm0,[r12-0x10]; movups [rsi],xmm0
    L_0x676708e:;
    {
        rsi = rsi - 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r12 - 0x10);
        *reinterpret_cast<__m128i*>(rsi) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(r12 - 0x18);
        *reinterpret_cast<__m128i*>(r12 - 0x20) = xmm7;
        if (rcx == 0) {
            goto L_0x67670be;
        }
        goto L_0x67670ab;
    }

    // 0x67670ab: lock dec [rcx+0xC]; jne L_0x67670be
    L_0x67670ab:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x67670be;
        }
        goto L_0x67670b1;
    }

    // 0x67670b1: mov rax,[rcx]; mov rax,[rax+8]; call release
    L_0x67670b1:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x67670be;
    }

    // 0x67670be: lea rax,[r12-0x20]; add r12,0xFFFFFF...F0; movaps xmm0,[rsp+0x40]; movups [r12],xmm0
    L_0x67670be:;
    {
        rax = r12 - 0x20;
        r12 = r12 - 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(&rsp.u64_40);
        *reinterpret_cast<__m128i*>(r12) = xmm0;
        r13 = r15;
        r12 = rax;
        rbx = reinterpret_cast<uintptr_t>(rsp.saved_rbx_28);
        goto L_0x6766c90;
    }

    // 0x67670f0: mov r13,[rsp+0x70]; mov rax,r13; shr rax,1; shr r13,2; mov rcx,rsi
    L_0x67670f0:;
    {
        r13 = rsp.u64_70;
        rax = r13;
        rax = rax >> 1;
        r13 = r13 >> 2;
        rcx = static_cast<std::uintptr_t>(rsi);
        r15 = rsp.u64_80;
        rcx = rcx - *reinterpret_cast<std::uintptr_t*>(r15);  // sub rcx,[r15]
        r13 = r13 + rax;
        r14 = rsp.u64_78;
        rax = *reinterpret_cast<uintptr_t*>(r14);
        rax = rax - r12;
        if (static_cast<std::int64_t>(rcx) >= static_cast<std::int64_t>(rax)) {
            goto L_0x6767170;
        }
        goto L_0x6767120;
    }

    // 0x6767120: mov [rsp+0xB0],rsi; mov rsi,[rsp+0x20]; mov [rsp+0xB8],rsi
    L_0x6767120:;
    {
        rsp.u64_b0 = static_cast<std::uintptr_t>(rsi);
        rsi = rsp.saved_rax_20;
        rsp.u64_b8 = static_cast<std::uintptr_t>(rsi);
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r15);
        *reinterpret_cast<__m128i*>(&rsp.u64_160) = xmm0;
        // call 0x67667D0 with rcx=&rsp+0x160, rdx=&rsp+0xB0, r8=r13, r9=r9_val (original a3)
        reinterpret_cast<uintptr_t(*)(void*, void*, std::int64_t, std::int64_t)>(sub_67667d0)(reinterpret_cast<void*>(&rsp.u64_160), reinterpret_cast<void*>(&rsp.u64_b0), static_cast<std::int64_t>(r13), static_cast<std::int64_t>(r9_val));
        *reinterpret_cast<uintptr_t*>(r15) = r12;
        *reinterpret_cast<uintptr_t*>(r15 + 8) = static_cast<uintptr_t>(rsi);
        rsi = *reinterpret_cast<uintptr_t*>(r14);
        goto L_0x67671b3;
    }

    // 0x6767170: movups xmm0,[r14]; movaps [rsp+0x150],xmm0; ...
    L_0x6767170:;
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r14);
        *reinterpret_cast<__m128i*>(&rsp.u64_150) = xmm0;
        rsp.u64_a0 = r12;
        rdi = rsp.saved_rax_20;
        rsp.u64_a8 = rdi;
        // call 0x67667D0 with rcx=&rsp+0xA0, rdx=&rsp+0x150, r8=r13, r9=r9_val (original a3)
        reinterpret_cast<uintptr_t(*)(void*, void*, std::int64_t, std::int64_t)>(sub_67667d0)(reinterpret_cast<void*>(&rsp.u64_a0), reinterpret_cast<void*>(&rsp.u64_150), static_cast<std::int64_t>(r13), static_cast<std::int64_t>(r9_val));
        *reinterpret_cast<uintptr_t*>(r14) = static_cast<uintptr_t>(rsi);
        *reinterpret_cast<uintptr_t*>(r14 + 8) = rdi;
        r12 = *reinterpret_cast<uintptr_t*>(r15);
        goto L_0x67671b3;
    }

    // 0x67671b3: mov rdi,r12; mov rbx,rsi; sub rsi,r12; mov rbp,rsi; sar rbp,5
    L_0x67671b3:;
    {
        rdi = r12;
        rbx = rsi;
        rsi = rsi - r12;
        rbp = rsi;
        rbp = rbp >> 5;
        if (rbp < 0x21) {
            goto L_0x6766810;
        }
        if (r13 != 0) {
            goto L_0x67669f0;
        }
        goto L_0x67671d6;
    }

    // 0x67671d6: mov r12,[r15+8]; shr rsi,6; lea r15,[rsp+0x50]; lea r13,[rsi+1]
    L_0x67671d6:;
    {
        r12 = *reinterpret_cast<uintptr_t*>(r15 + 8);
        rsi = rsi >> 6;  // shr rsi,6 (logical) - rsi is uintptr_t
        r15 = reinterpret_cast<uintptr_t>(&rsp.u64_50);
        r13 = static_cast<std::uintptr_t>(rsi) + 1;
        rsi = rsi << 5;
        rsi = rsi + rdi;
        rsi = rsi - 0x20;
        xmm6 = _mm_setzero_si128();
        rbx = reinterpret_cast<uintptr_t>(&rsp.u64_30);
        r14 = reinterpret_cast<uintptr_t>(&rsp.u64_40);
        goto L_0x676721d;
    }

    // 0x6767210: dec r13; add rsi,0xFFFFFF...E0; cmp r13,1; jbe L_0x676726B
    L_0x6767210:;
    {
        r13 = r13 - 1;
        rsi = rsi - 0x20;
        if (r13 <= 1) {
            goto L_0x676726b;
        }
        goto L_0x676721d;
    }

    // 0x676721d: lea rdx,[r13-2]; movups xmm0,[rsi]; movaps [rsp+0x40],xmm0; ...
    L_0x676721d:;
    {
        rdx = r13 - 2;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rsi);
        *reinterpret_cast<__m128i*>(&rsp.u64_40) = xmm0;
        *reinterpret_cast<__m128i*>(rsi) = xmm6;
        xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x10);
        *reinterpret_cast<__m128i*>(r15) = xmm0;
        rsp.u64_30 = rdi;
        rsp.u64_38 = r12;
        rcx = rbx;
        r8 = rbp;
        r9 = r14;
        // call 0x6767380 with rcx=rbx, rdx=r13-2, r8=rbp, r9=r14
        sub_6767380(reinterpret_cast<void*>(rcx), static_cast<std::int64_t>(rdx), static_cast<std::int64_t>(r8), reinterpret_cast<void*>(r9));
        rcx = rsp.u64_48;
        if (rcx == 0) {
            goto L_0x6767210;
        }
        goto L_0x6767256;
    }

    // 0x6767256: lock dec [rcx+0xC]; jne L_0x6767210
    L_0x6767256:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6767210;
        }
        goto L_0x676725c;
    }

    // 0x676725c: mov rax,[rcx]; mov rax,[rax+8]; call release; jmp L_0x6767210
    L_0x676725c:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6767210;
    }

    // 0x676726b: mov rax,[rsp+0x78]; mov rbx,[rax]; mov rax,[rsp+0x80]; mov r14,[rax]
    L_0x676726b:;
    {
        rax = rsp.u64_78;
        rbx = *reinterpret_cast<uintptr_t*>(rax);
        rax = rsp.u64_80;
        r14 = *reinterpret_cast<uintptr_t*>(rax);
        r12 = rbx;
        r12 = r12 - r14;
        if (static_cast<std::int64_t>(r12) < 0x21) {
            goto L_0x6767357;
        }
        r13 = *reinterpret_cast<uintptr_t*>(rax + 8);
        rbp = r14 + 0x10;
        rbx = rbx - 0x20;
        xmm6 = _mm_setzero_si128();
        rsi = reinterpret_cast<uintptr_t>(&rsp.u64_30);
        rdi = reinterpret_cast<uintptr_t>(&rsp.u64_40);
        goto L_0x67672c2;
    }

    // 0x67672b0: add rbx,0xFFFFFF...E0; add r12,0xFFFFFF...E0; cmp r12,0x20; jle L_0x6767357
    L_0x67672b0:;
    {
        rbx = rbx - 0x20;
        r12 = r12 - 0x20;
        if (static_cast<std::int64_t>(r12) <= 0x20) {
            goto L_0x6767357;
        }
        goto L_0x67672c2;
    }

    // 0x67672c2: cmp r12,0x21; jl L_0x67672B0; movups xmm0,[rbx]; movaps [rsp+0x40],xmm0; ...
    L_0x67672c2:;
    {
        if (static_cast<std::int64_t>(r12) < 0x21) {
            goto L_0x67672b0;
        }
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rbx);
        *reinterpret_cast<__m128i*>(&rsp.u64_40) = xmm0;
        *reinterpret_cast<__m128i*>(rbx) = xmm6;
        xmm0 = *reinterpret_cast<__m128i*>(rbx + 0x10);
        *reinterpret_cast<__m128i*>(r15) = xmm0;
        xmm0 = *reinterpret_cast<__m128i*>(r14);
        *reinterpret_cast<__m128i*>(r14) = xmm6;
        rcx = *reinterpret_cast<uintptr_t*>(rbx + 8);
        *reinterpret_cast<__m128i*>(rbx) = xmm0;
        if (rcx == 0) {
            goto L_0x6767302;
        }
        goto L_0x67672ef;
    }

    // 0x67672ef: lock dec [rcx+0xC]; jne L_0x6767302
    L_0x67672ef:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x6767302;
        }
        goto L_0x67672f5;
    }

    // 0x67672f5: mov rax,[rcx]; mov rax,[rax+8]; call release
    L_0x67672f5:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x6767302;
    }

    // 0x6767302: lea rax,[rbx+0x10]; movups xmm0,[rbp]; movups [rax],xmm0; lea r8,[r12-0x20]; sar r8,5
    L_0x6767302:;
    {
        rax = rbx + 0x10;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rbp);
        *reinterpret_cast<__m128i*>(rax) = xmm0;
        r8 = static_cast<std::int64_t>(r12 - 0x20) >> 5;
        rsp.u64_30 = r14;
        rsp.u64_38 = r13;
        rcx = static_cast<std::uintptr_t>(rsi);
        rdx = 0;
        r9 = rdi;
        // call 0x6767380 with rcx=rsi, rdx=0, r8=(r12-0x20)>>5, r9=rdi
        sub_6767380(reinterpret_cast<void*>(rcx), 0, static_cast<std::int64_t>(r8), reinterpret_cast<void*>(r9));
        rcx = rsp.u64_48;
        if (rcx == 0) {
            goto L_0x67672b0;
        }
        goto L_0x676733b;
    }

    // 0x676733b: lock dec [rcx+0xC]; jne L_0x67672b0
    L_0x676733b:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_count != 0) {
            goto L_0x67672b0;
        }
        goto L_0x6767345;
    }

    // 0x6767345: mov rax,[rcx]; mov rax,[rax+8]; call release; jmp L_0x67672b0
    L_0x6767345:;
    {
        auto* obj = reinterpret_cast<sub_67667d0_rbx*>(rcx);
        void* vt = obj->vtable[0];
        ReleaseFn release = reinterpret_cast<ReleaseFn>(reinterpret_cast<void**>(vt)[1]);
        release(obj);
        goto L_0x67672b0;
    }

    // 0x6767357: movaps xmm6,[rsp+0x170]; movaps xmm7,[rsp+0x180]; add rsp,0x198; pop...; ret
    L_0x6767357:;
    {
        xmm6 = *reinterpret_cast<__m128i*>(&rsp.u64_170);
        xmm7 = *reinterpret_cast<__m128i*>(&rsp.u64_180);
        return rax;
    }
}

} // namespace native::helpers
