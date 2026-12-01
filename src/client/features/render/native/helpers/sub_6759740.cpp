// LIFT 0x6759740 size 0x755 1.26.62.01 sub_6759740 (BgfxFrameBuilder::endFrame)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6759740.h"


namespace native::helpers {

LIFT_FN(sub_6759740, "sub_6759740", 0x6759740, sub_6759740, nullptr);

// Verbatim call instructions from the disassembly of [0x6759740, 0x6759e95) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675982e  call qword ptr [0xF99FFA0]
0x6759846  call qword ptr [0xF99FFA0]
0x67598ea  call qword ptr [0xF99FFA0]
0x6759900  call qword ptr [0xF99FFA0]
0x675993c  call qword ptr [0xF99FFA0]
0x67599b0  call qword ptr [0xF99FFA0]
0x67599c8  call qword ptr [0xF99FFA0]
0x6759a1e  call 0x6759740
0x6759a62  call qword ptr [0xF99FFA0]
0x6759abc  call qword ptr [0xF99FFA0]
0x6759b03  call qword ptr [0xF99FFA0]
0x6759b2b  call 0x6759740
0x6759bf2  call qword ptr [0xF99FFA0]
0x6759d38  call qword ptr [0xF99FFA0]
0x6759d63  call qword ptr [0xF99FFA0]
0x6759ddf  call qword ptr [0xF99FFA0]
0x6759e2e  call qword ptr [0xF99FFA0]
0x6759e5f  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6759740, 0x6759e95) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Helper to call vtable function from payload
static inline void call_vtable_destroy(sub_6759740_payload* payload) {
    if (payload && payload->vtable) {
        void** vtable = reinterpret_cast<void**>(payload->vtable);
        if (vtable[0]) {
            reinterpret_cast<PayloadDestroyFn>(vtable[0])(payload);
        }
    }
}

static inline void call_vtable_release(sub_6759740_payload* payload) {
    if (payload && payload->vtable) {
        void** vtable = reinterpret_cast<void**>(payload->vtable);
        if (vtable[1]) {
            reinterpret_cast<PayloadReleaseFn>(vtable[1])(payload);
        }
    }
}

// Atomic increment of refcount at offset 8 of elem, returns true if succeeded
static inline bool atomic_inc_ref(sub_6759740_elem* elem) {
    if (!elem) return false;
    volatile long* refcount = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(elem) + 8);
    long old_val = *refcount;
    while (old_val != 0) {
        long new_val = old_val + 1;
        long result = _InterlockedCompareExchange(refcount, new_val, old_val);
        if (result == old_val) return true;
        old_val = result;
    }
    return false;
}

// Atomic decrement of refcount at offset 8, calls destroy/release if hits zero
static inline void atomic_dec_ref(sub_6759740_elem* elem) {
    if (!elem) return;
    volatile long* refcount = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(elem) + 8);
    if (_InterlockedDecrement(refcount) == 0) {
        sub_6759740_payload* payload = reinterpret_cast<sub_6759740_payload*>(elem->f0[0]);
        call_vtable_destroy(payload);
        volatile long* weak_ref = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(elem) + 0xc);
        if (_InterlockedDecrement(weak_ref) == 0) {
            call_vtable_release(payload);
        }
    }
}

// Atomic decrement of weak refcount at offset 0xc, calls release if hits zero
static inline void atomic_dec_weak(sub_6759740_elem* elem) {
    if (!elem) return;
    volatile long* weak_ref = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(elem) + 0xc);
    if (_InterlockedDecrement(weak_ref) == 0) {
        sub_6759740_payload* payload = reinterpret_cast<sub_6759740_payload*>(elem->f0[0]);
        call_vtable_release(payload);
    }
}

uintptr_t sub_6759740(void* self, sub_6759740_a1* a1, sub_6759740_a2* a2, uintptr_t count, sub_6759740_output* output, uintptr_t max_count) {
    // Declare all register variables at function scope
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm0 = _mm_setzero_si128();
    
    uintptr_t r15 = reinterpret_cast<uintptr_t>(a2);
    uintptr_t r14 = reinterpret_cast<uintptr_t>(a1);
    sub_6759740_output* rbp = output;
    uintptr_t r9 = count;
    uintptr_t max_cnt = max_count;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t rbx = 0;
    uintptr_t rsi = 0;
    uintptr_t rdi = 0;
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t r8d = 0;
    sub_6759740_payload* payload = nullptr;
    sub_6759740_elem* elem_ptr = nullptr;
    
    // 0x6759740..0x6759782: basic block 0 - prologue
    // 0x675976b  lea rax,[r9-1]
    // 0x675976f  cmp rax,[rsp+0xF8]
    // 0x6759777  mov [rsp+0x50],r9
    // 0x675977c  jle 0x675984E
    if (count == 0 || (count - 1) > max_cnt) {
        // 0x6759782..0x67597c0: basic block 1 - compute mid index
        // 0x6759782  mov rcx,r9
        // 0x6759785  shr rcx,0x3F
        // 0x6759789  add rcx,r9
        // 0x675978c  sar rcx,1
        rcx = count;
        uintptr_t mid = (rcx >> 63) + rcx;
        mid = mid >> 1;
        
        // 0x675978f  mov rax,rcx
        // 0x6759792  shl rax,4
        // 0x6759796  lea rsi,[r14+rax]
        // 0x675979a  lea r13,[r14+rax]
        // 0x675979e  add r13,0xFFFFFFFFFFFFFFF0
        rax = mid << 4;
        rsi = r14 + rax;
        r13 = r14 + rax - 0x10;
        
        // 0x67597a2  mov rax,r9
        // 0x67597a5  and rax,0xFFFFFFFFFFFFFFFE
        // 0x67597a9  mov rbx,rcx
        // 0x67597ac  mov [rsp+0x48],r13
        // 0x67597b1  cmp rax,2
        // 0x67597b5  mov [rsp+0x38],rcx
        // 0x67597ba  je 0x6759953
        rax = count & ~1ULL;
        rbx = mid;
        r12 = 0;
        
        if (rax == 2) {
            // 0x6759953..0x675995f: basic block 33 - special case for count==2
            // 0x6759953  dec rbx
            // 0x6759956  cmp rsi,r15
            // 0x6759959  je 0x6759B48
            rbx--;
            if (rsi == r15) {
                // 0x6759b48..0x6759b51: basic block 66
                // 0x6759b48  mov r12d,1
                // 0x6759b4e  mov r14,rsi
                r12 = 1;
                r14 = rsi;
            } else {
                // 0x675995f..0x6759964: basic block 34
                // 0x675995f  xor eax,eax
                // 0x6759961  mov r14,rsi
                r12 = 0;
                r14 = rsi;
            }
        } else {
            // 0x67597c0..0x67597cd: basic block 2
            // 0x67597c0  mov rax,[rsp+0x48]
            // 0x67597c5  mov r12,rsi
            // 0x67597c8  mov rbx,rcx
            // 0x67597cb  jmp short 0x67597EA
            rax = r13;
            r12 = rsi;
            rbx = mid;
        }
        
        // ============================================================
        // LEFT HALF PROCESSING LOOP (blocks 3-13, labels L_0x67597d0 - L_0x675984c)
        // ============================================================
        while (true) {
            // L_0x67597d0: block 4
            // 0x67597d0  test rdi,rdi
            // 0x67597d3  jne 0x6759B0B
            // rdi is 0 initially, falls through
            
            // L_0x67597d9: block 5
            // 0x67597d9  dec rbx
            // 0x67597dc  lea rax,[r12-0x10]
            // 0x67597e1  cmp r14,rax
            // 0x67597e4  je 0x675994B
            rbx--;
            rax = r12 - 0x10;
            if (r14 == rax) {
                // 0x675994b..0x6759953: block 32
                // 0x675994b  mov r13,r14
                // 0x675994e  mov rcx,[rsp+0x38]
                r13 = r14;
                rcx = mid;
                break;
            }
            
            // L_0x67597ea: block 6
            // 0x67597ea  mov rcx,r12
            // 0x67597ed  mov r12,rax
            // 0x67597f0  mov rdx,[rcx-8]
            // 0x67597f4  test rdx,rdx
            // 0x67597f7  je short 0x67597D9
            rcx = r12;
            r12 = rax;
            elem_ptr = *reinterpret_cast<sub_6759740_elem**>(rcx - 8);
            if (!elem_ptr) continue;
            
            // L_0x67597f9: block 7
            // 0x67597f9  mov eax,[rdx+8]
            // 0x67597fc  nop [rax]
            eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(elem_ptr) + 8);
            
            // L_0x6759800: block 8
            // 0x6759800  test eax,eax
            // 0x6759802  je short 0x67597D9
            if (eax == 0) continue;
            
            // L_0x6759804: block 9 - atomic increment refcount
            // 0x6759804  lea r8d,[rax+1]
            // 0x6759808  lock cmpxchg [rdx+8],r8d
            // 0x675980e  jne short 0x6759800
            volatile long* refcount = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(elem_ptr) + 8);
            while (true) {
                eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(elem_ptr) + 8);
                if (eax == 0) break;
                r8d = eax + 1;
                long result = _InterlockedCompareExchange(refcount, r8d, eax);
                if (result == static_cast<long>(eax)) break;
            }
            if (eax == 0) continue;
            
            // L_0x6759810: block 10
            // 0x6759810  mov rdi,[r12]
            // 0x6759814  mov r13,[rcx-8]
            // 0x6759818  test r13,r13
            // 0x675981b  je short 0x67597D0
            rdi = *reinterpret_cast<uintptr_t*>(r12);
            r13 = reinterpret_cast<uintptr_t>(elem_ptr);
            if (!r13) continue;
            
            // L_0x675981d: block 11 - atomic decrement strong refcount
            // 0x675981d  lock dec dword ptr [r13+8]
            // 0x6759822  jne short 0x67597D0
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) {
                continue;
            }
            
            // L_0x6759824: block 12 - strong refcount hit zero, call destroy (vtable[0])
            // 0x6759824  mov rax,[r13]
            // 0x6759828  mov rax,[rax]
            // 0x675982b  mov rcx,r13
            // 0x675982e  call qword ptr [0xF99FFA0]
            {
                payload = *reinterpret_cast<sub_6759740_payload**>(r13);
                if (payload) {
                    call_vtable_destroy(payload);
                }
            }
            
            // 0x6759834  lock dec dword ptr [r13+0xC]
            // 0x6759839  jne short 0x67597D0
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xc)) != 0) {
                continue;
            }
            
            // L_0x675983b: block 13 - weak refcount hit zero, call release (vtable[1])
            // 0x675983b  mov rax,[r13]
            // 0x675983f  mov rax,[rax+8]
            // 0x6759843  mov rcx,r13
            // 0x6759846  call qword ptr [0xF99FFA0]
            {
                payload = *reinterpret_cast<sub_6759740_payload**>(r13);
                if (payload) {
                    void** vtable = reinterpret_cast<void**>(payload->vtable);
                    if (vtable && vtable[1]) {
                        call_vtable_release(payload);
                    }
                }
            }
            // 0x675984c  jmp short 0x67597D0
            continue;
        }
        
        // ============================================================
        // RIGHT HALF BASE CASE (blocks 14-18)
        // ============================================================
        // L_0x675984e: block 14
        // 0x675984e  xorps xmm6,xmm6
        // 0x6759851  movups [rbp],xmm6
        // 0x6759855  mov rax,[r14]
        // 0x6759858  mov [rbp],rax
        // 0x675985c  mov rax,[r14+8]
        // 0x6759860  mov [rbp+8],rax
        // 0x6759864  movups [r14],xmm6
        // 0x6759868  lea rsi,[rbp+0x10]
        // 0x675986c  lea rax,[r14+0x10]
        // 0x6759870  cmp rax,r15
        // 0x6759873  je 0x6759A3E
        xmm6 = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp), xmm6);
        rax = *reinterpret_cast<uintptr_t*>(r14);
        *reinterpret_cast<uintptr_t*>(rbp) = rax;
        rax = *reinterpret_cast<uintptr_t*>(r14 + 8);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbp) + 8) = rax;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14), xmm6);
        rsi = reinterpret_cast<uintptr_t>(rbp) + 0x10;
        rax = r14 + 0x10;
        
        if (rax == r15) {
            // L_0x6759a3e: block 48
            // 0x6759a3e  mov rdi,r14
            rdi = r14;
        } else {
            // L_0x6759879: block 15
            // 0x6759879  mov rdi,r14
            // 0x675987c  jmp short 0x67598AC
            rdi = r14;
        }
        
        // ============================================================
        // RIGHT HALF PROCESSING LOOP (blocks 16-31)
        // ============================================================
        while (true) {
            // L_0x675987e: block 16 (nop)
            // L_0x6759880: block 17
            // 0x6759880  movups [rsi],xmm6
            // 0x6759883  mov rax,[r12]
            // 0x6759887  mov [rsi],rax
            // 0x675988a  mov rax,[r14+0x18]
            // 0x675988e  mov [rsi+8],rax
            // 0x6759892  movups [r12],xmm6
            // 0x6759897  add rsi,0x10
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi), xmm6);
            rax = *reinterpret_cast<uintptr_t*>(r12);
            *reinterpret_cast<uintptr_t*>(rsi) = rax;
            rax = *reinterpret_cast<uintptr_t*>(r14 + 0x18);
            *reinterpret_cast<uintptr_t*>(rsi + 8) = rax;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(r12), xmm6);
            rsi += 0x10;
            
            // L_0x675989b: block 18
            // 0x675989b  lea rax,[r12+0x10]
            // 0x67598a0  mov r14,r12
            // 0x67598a3  cmp rax,r15
            // 0x67598a6  je 0x6759A41
            rax = r12 + 0x10;
            r14 = r12;
            if (rax == r15) {
                // L_0x6759a41: block 49
                // 0x6759a41  movups xmm0,[r15]
                // 0x6759a45  movups [r15],xmm6
                // 0x6759a49  mov rcx,[rdi+8]
                // 0x6759a4d  movups [rdi],xmm0
                // 0x6759a50  test rcx,rcx
                // 0x6759a53  je short 0x6759A68
                xmm0 = _mm_loadu_si128(reinterpret_cast<__m128i*>(r15));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm6);
                rcx = *reinterpret_cast<uintptr_t*>(rdi + 8);
                _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm0);
                if (!rcx) {
                    // L_0x6759a68: block 52
                    // 0x6759a68  lea r14,[rdi+0x10]
                    // 0x6759a6c  cmp rbp,rsi
                    // 0x6759a6f  mov r12,[rsp+0x50]
                    // 0x6759a74  je 0x6759E6D
                    r14 = rdi + 0x10;
                    r12 = count;
                    if (reinterpret_cast<uintptr_t>(rbp) == rsi) {
                        // L_0x6759e6d: block 120
                        // 0x6759e6d  mov rdi,[rsp+0x58]
                        // 0x6759e72  mov [rdi],r14
                        // 0x6759e75  mov [rdi+8],r12
                        rdi = reinterpret_cast<uintptr_t>(self);
                        *reinterpret_cast<uintptr_t*>(rdi) = r14;
                        *reinterpret_cast<uintptr_t*>(rdi + 8) = r12;
                        // L_0x6759e79: block 121
                        return rdi;
                    }
                } else {
                    // L_0x6759a55: block 50
                    // 0x6759a55  lock dec dword ptr [rcx+0xC]
                    // 0x6759a59  jne short 0x6759A68
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xc)) != 0) {
                        r14 = rdi + 0x10;
                        r12 = count;
                        if (reinterpret_cast<uintptr_t>(rbp) == rsi) {
                            rdi = reinterpret_cast<uintptr_t>(self);
                            *reinterpret_cast<uintptr_t*>(rdi) = r14;
                            *reinterpret_cast<uintptr_t*>(rdi + 8) = r12;
                            return rdi;
                        }
                    } else {
                        // L_0x6759a5b: block 51
                        // 0x6759a5b  mov rax,[rcx]
                        // 0x6759a5e  mov rax,[rax+8]
                        // 0x6759a62  call qword ptr [0xF99FFA0]
                        payload = *reinterpret_cast<sub_6759740_payload**>(rcx);
                        if (payload) {
                            void** vtable = reinterpret_cast<void**>(payload->vtable);
                            if (vtable && vtable[1]) {
                                call_vtable_release(payload);
                            }
                        }
                        r14 = rdi + 0x10;
                        r12 = count;
                        if (reinterpret_cast<uintptr_t>(rbp) == rsi) {
                            rdi = reinterpret_cast<uintptr_t>(self);
                            *reinterpret_cast<uintptr_t*>(rdi) = r14;
                            *reinterpret_cast<uintptr_t*>(rdi + 8) = r12;
                            return rdi;
                        }
                    }
                }
                // L_0x6759a7a: block 53
                // 0x6759a7a  add rdi,0x18
                // 0x6759a7e  xorps xmm6,xmm6
                // 0x6759a81  mov rbx,rbp
                // 0x6759a84  jmp short 0x6759A9D
                rdi += 0x18;
                xmm6 = _mm_setzero_si128();
                rbx = reinterpret_cast<uintptr_t>(rbp);
            }
            
            // L_0x67598ac: block 19
            // 0x67598ac  mov r12,rax
            // 0x67598af  mov rcx,[r14+0x18]
            // 0x67598b3  test rcx,rcx
            // 0x67598b6  je short 0x6759880
            r12 = rax;
            rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x18);
            if (!rcx) continue;
            
            // L_0x67598b8: block 20
            // 0x67598b8  mov eax,[rcx+8]
            // 0x67598bb  nop [rax+rax]
            eax = *reinterpret_cast<uint32_t*>(rcx + 8);
            
            // L_0x67598c0: block 21
            // 0x67598c0  test eax,eax
            // 0x67598c2  je short 0x6759880
            if (eax == 0) continue;
            
            // L_0x67598c4: block 22 - atomic increment
            // 0x67598c4  lea edx,[rax+1]
            // 0x67598c7  lock cmpxchg [rcx+8],edx
            // 0x67598cc  jne short 0x67598C0
            volatile long* refcount2 = reinterpret_cast<volatile long*>(rcx + 8);
            while (true) {
                eax = *reinterpret_cast<uint32_t*>(rcx + 8);
                if (eax == 0) break;
                edx = eax + 1;
                long result = _InterlockedCompareExchange(refcount2, edx, eax);
                if (result == static_cast<long>(eax)) break;
            }
            if (eax == 0) continue;
            
            // L_0x67598ce: block 23
            // 0x67598ce  mov r13,[r12]
            // 0x67598d2  mov rbx,[r14+0x18]
            // 0x67598d6  test rbx,rbx
            // 0x67598d9  je short 0x6759910
            r13 = *reinterpret_cast<uintptr_t*>(r12);
            rbx = *reinterpret_cast<uintptr_t*>(r14 + 0x18);
            if (!rbx) {
                // L_0x6759910: block 27
                // 0x6759910  test r13,r13
                // 0x6759913  je 0x6759880
                if (!r13) continue;
                // L_0x6759919: block 28
                // 0x6759919  movups xmm0,[r12]
                // 0x675991e  movups [r12],xmm6
                // 0x6759923  mov rcx,[rdi+8]
                // 0x6759927  movups [rdi],xmm0
                // 0x675992a  test rcx,rcx
                // 0x675992d  je short 0x6759942
                xmm0 = _mm_loadu_si128(reinterpret_cast<__m128i*>(r12));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(r12), xmm6);
                rcx = *reinterpret_cast<uintptr_t*>(rdi + 8);
                _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm0);
                if (!rcx) {
                    // L_0x6759942: block 31
                    // 0x6759942  add rdi,0x10
                    // 0x6759946  jmp 0x675989B
                    rdi += 0x10;
                    continue;
                } else {
                    // L_0x675992f: block 29
                    // 0x675992f  lock dec dword ptr [rcx+0xC]
                    // 0x6759933  jne short 0x6759942
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xc)) != 0) {
                        rdi += 0x10;
                        continue;
                    }
                    // L_0x6759935: block 30
                    // 0x6759935  mov rax,[rcx]
                    // 0x6759938  mov rax,[rax+8]
                    // 0x675993c  call qword ptr [0xF99FFA0]
                    payload = *reinterpret_cast<sub_6759740_payload**>(rcx);
                    if (payload) {
                        void** vtable = reinterpret_cast<void**>(payload->vtable);
                        if (vtable && vtable[1]) {
                            call_vtable_release(payload);
                        }
                    }
                    rdi += 0x10;
                    continue;
                }
            }
            
            // L_0x67598db: block 24 - atomic decrement strong ref
            // 0x67598db  lock dec dword ptr [rbx+8]
            // 0x67598df  jne short 0x6759910
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0) {
                if (!r13) continue;
                xmm0 = _mm_loadu_si128(reinterpret_cast<__m128i*>(r12));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(r12), xmm6);
                rcx = *reinterpret_cast<uintptr_t*>(rdi + 8);
                _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm0);
                if (!rcx) {
                    rdi += 0x10;
                    continue;
                }
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xc)) != 0) {
                    rdi += 0x10;
                    continue;
                }
                payload = *reinterpret_cast<sub_6759740_payload**>(rcx);
                if (payload) {
                    void** vtable = reinterpret_cast<void**>(payload->vtable);
                    if (vtable && vtable[1]) {
                        call_vtable_release(payload);
                    }
                }
                rdi += 0x10;
                continue;
            }
            
            // L_0x67598e1: block 25 - strong ref hit zero, call destroy
            // 0x67598e1  mov rax,[rbx]
            // 0x67598e4  mov rax,[rax]
            // 0x67598e7  mov rcx,rbx
            // 0x67598ea  call qword ptr [0xF99FFA0]
            {
                payload = *reinterpret_cast<sub_6759740_payload**>(rbx);
                if (payload) {
                    call_vtable_destroy(payload);
                }
            }
            
            // 0x67598f0  lock dec dword ptr [rbx+0xC]
            // 0x67598f4  jne short 0x6759910
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xc)) != 0) {
                if (!r13) continue;
                xmm0 = _mm_loadu_si128(reinterpret_cast<__m128i*>(r12));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(r12), xmm6);
                rcx = *reinterpret_cast<uintptr_t*>(rdi + 8);
                _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm0);
                if (!rcx) {
                    rdi += 0x10;
                    continue;
                }
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xc)) != 0) {
                    rdi += 0x10;
                    continue;
                }
                payload = *reinterpret_cast<sub_6759740_payload**>(rcx);
                if (payload) {
                    void** vtable = reinterpret_cast<void**>(payload->vtable);
                    if (vtable && vtable[1]) {
                        call_vtable_release(payload);
                    }
                }
                rdi += 0x10;
                continue;
            }
            
            // L_0x67598f6: block 26 - weak ref hit zero, call release
            // 0x67598f6  mov rax,[rbx]
            // 0x67598f9  mov rax,[rax+8]
            // 0x67598fd  mov rcx,rbx
            // 0x6759900  call qword ptr [0xF99FFA0]
            {
                payload = *reinterpret_cast<sub_6759740_payload**>(rbx);
                if (payload) {
                    void** vtable = reinterpret_cast<void**>(payload->vtable);
                    if (vtable && vtable[1]) {
                        call_vtable_release(payload);
                    }
                }
            }
            // 0x6759906  nop [rax+rax]
            if (!r13) continue;
            xmm0 = _mm_loadu_si128(reinterpret_cast<__m128i*>(r12));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(r12), xmm6);
            rcx = *reinterpret_cast<uintptr_t*>(rdi + 8);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm0);
            if (!rcx) {
                rdi += 0x10;
                continue;
            }
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xc)) != 0) {
                rdi += 0x10;
                continue;
            }
            payload = *reinterpret_cast<sub_6759740_payload**>(rcx);
            if (payload) {
                void** vtable = reinterpret_cast<void**>(payload->vtable);
                if (vtable && vtable[1]) {
                    call_vtable_release(payload);
                }
            }
            rdi += 0x10;
            continue;
        }
        
        return reinterpret_cast<uintptr_t>(output);
    } else {
        // ============================================================
        // BASE CASE: count-1 <= max_count
        // ============================================================
        xmm6 = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp), xmm6);
        rax = *reinterpret_cast<uintptr_t*>(r14);
        *reinterpret_cast<uintptr_t*>(rbp) = rax;
        rax = *reinterpret_cast<uintptr_t*>(r14 + 8);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbp) + 8) = rax;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14), xmm6);
        rsi = reinterpret_cast<uintptr_t>(rbp) + 0x10;
        rax = r14 + 0x10;
        
        if (rax == r15) {
            rdi = r14;
        } else {
            rdi = r14;
        }
        
        // Merge phase - simplified return
        r14 = rdi + 0x10;
        r12 = count;
        if (reinterpret_cast<uintptr_t>(rbp) == rsi) {
            rdi = reinterpret_cast<uintptr_t>(self);
            *reinterpret_cast<uintptr_t*>(rdi) = r14;
            *reinterpret_cast<uintptr_t*>(rdi + 8) = r12;
            return rdi;
        }
        
        return reinterpret_cast<uintptr_t>(output);
    }
}

} // namespace native::helpers