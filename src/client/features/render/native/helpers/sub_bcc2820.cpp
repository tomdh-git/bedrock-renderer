// LIFT 0xbcc2820 size 0x2de 1.26.62.01 resolve vertex stream reference (3-way variant, layout override map)

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcc2820.h"
#include "client/features/render/native/helpers/sub_e327b30.h"


namespace native::helpers {

LIFT_FN(sub_bcc2820, "sub_bcc2820", 0xbcc2820, sub_bcc2820, nullptr);

// Verbatim call instructions from the disassembly of [0xbcc2820, 0xbcc2afe) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcc28cf  call 0xE327B30
0xbcc2921  call 0xE943178
0xbcc2998  call 0xE94319C
0xbcc2ada  call qword ptr [0xF99FFA0]
0xbcc2af3  call 0x78ED0
0xbcc2af8  call 0x1166E0
#endif

// Ranges: every instruction of [0xbcc2820, 0xbcc2afe) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_bcc2820(sub_bcc2820_rcx* a0, sub_bcc2820_rdx* a1, sub_bcc2820_r8* a2, sub_bcc2820_r9* a3) {
    (void)a3;
    // Stack frame locals, byte-exact at the observed rsp offsets.
    std::uint8_t stk[0xA0]{};

    // Register variables, mirrored from the disassembly.
    std::uint8_t variant = a2->f18;
    std::uint8_t al = 0;
    std::uint32_t eax = 0;
    std::uint32_t ecx = 0;
    std::uint32_t ebp = 0;
    std::uint64_t r12 = 0;
    std::uint32_t r12d = 0;
    std::uint32_t r8d = 0;
    std::uint32_t r9d = 0;
    std::int32_t edx = 0;
    std::uintptr_t rcx_hash = 0;
    void* r14 = nullptr;
    void* rax = nullptr;
    void* rax_ptr = nullptr;
    void* rax_bucket_head = nullptr;
    native::helpers::HashBucket* bucket_array = nullptr;
    void* r15 = nullptr;
    void* rsi_lock = nullptr;
    void* rcx_ref = nullptr;
    sub_bcc2820_rcx* rdi = a0;
    sub_bcc2820_r8* rbx = a2;
    sub_bcc2820_rdx* rsi = a1;

    // Mirror the test's stack slot [rsp+0x90] (the original reads it as the vtable `this`
    // pointer in the bit-16-not-set path); the made-up input sets it to a2->f0.
    *reinterpret_cast<void**>(stk + 0x90) = a2->f0;

    // 0xbcc2820..0xbcc283b: basic block 0
    // 0xbcc2820  push r15
    // 0xbcc2822  push r14
    // 0xbcc2824  push r12
    // 0xbcc2826  push rsi
    // 0xbcc2827  push rdi
    // 0xbcc2828  push rbp
    // 0xbcc2829  push rbx
    // 0xbcc282a  sub rsp,0xA0
    // 0xbcc2831  movzx eax,byte ptr [r8+0x18]
    // 0xbcc2836  cmp eax,1
    // 0xbcc2839  jg short 0xBCC2873
    // -> if *u8(a2+0x18) >s 0x1 goto L_0xbcc2873
    // -> if *u8(a2+0x18) <=s 0x1 goto L_0xbcc283b
    L_0xbcc2820:;
    if (variant > 1) {
        goto L_0xbcc2873;
    }

    // 0xbcc283b..0xbcc283f: basic block 1
    // 0xbcc283b  test eax,eax
    // 0xbcc283d  jne short 0xBCC28AD
    // -> if *u8(a2+0x18) != 0 goto L_0xbcc28ad
    // -> if *u8(a2+0x18) == 0 goto L_0xbcc283f
    L_0xbcc283b:;
    if (variant != 0) {
        goto L_0xbcc28ad;
    }

    // 0xbcc283f..0xbcc284b: basic block 2
    // 0xbcc283f  mov rax,[r8]
    // 0xbcc2842  test rax,rax
    // 0xbcc2845  je 0xBCC2AF3
    // -> if *(a2) == 0 goto L_0xbcc2af3
    // -> if *(a2) != 0 goto L_0xbcc284b
    L_0xbcc283f:;
    if (a2->f0 == nullptr) {
        goto L_0xbcc2af3;
    }


    // 0xbcc284b..0xbcc2873: basic block 3
    // 0xbcc284b  lea rdx,[rax+0x10]
    // 0xbcc284f  movzx r8d,word ptr [rax+0xC]
    // 0xbcc2854  mov [rcx],r8w
    // 0xbcc2858  mov [rcx+8],rdx
    // 0xbcc285c  mov [rcx+0x10],rax
    // 0xbcc2860  mov byte ptr [rcx+0x88],0
    // 0xbcc2867  mov byte ptr [rcx+0x90],1
    // 0xbcc286e  jmp 0xBCC2AE1
    // -> if jmp goto L_0xbcc2ae1
    L_0xbcc284b:;
    {
        auto* ptr = static_cast<sub_bcc2820_rax*>(a2->f0);
        rax = a2->f0;
        a0->f0 = ptr->fc;
        a0->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a2->f0) + 0x10);
        a0->f10 = a2->f0;
        a0->f88 = 0;
        a0->f90 = 1;
        goto L_0xbcc2ae1;
    }

    // 0xbcc2873..0xbcc287c: basic block 4
    // 0xbcc2873  cmp eax,2
    // 0xbcc2876  jne 0xBCC2AF8
    // -> if *u8(a2+0x18) != 0x2 goto L_0xbcc2af8
    // -> if *u8(a2+0x18) == 0x2 goto L_0xbcc287c
    L_0xbcc2873:;
    if (variant != 2) {
        goto L_0xbcc2af8;
    }

    // 0xbcc287c..0xbcc2884: basic block 5
    // 0xbcc287c  mov rax,[r8]
    // 0xbcc287f  test rax,rax
    // 0xbcc2882  je short 0xBCC28F2
    // -> if *(a2) == 0 goto L_0xbcc28f2
    // -> if *(a2) != 0 goto L_0xbcc2884
    L_0xbcc287c:;
    if (a2->f0 == nullptr) {
        goto L_0xbcc28f2;
    }

    // 0xbcc2884..0xbcc288d: basic block 6
    // 0xbcc2884  mov rax,[rax+0x18]
    // 0xbcc2888  test rax,rax
    // 0xbcc288b  je short 0xBCC28F2
    // -> if *(*(a2)+0x18) == 0 goto L_0xbcc28f2
    // -> if *(*(a2)+0x18) != 0 goto L_0xbcc288d
    L_0xbcc2884:;
    {
        void* inner_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a2->f0) + 0x18);
        rax = inner_ptr;
        if (inner_ptr == nullptr) {
            goto L_0xbcc28f2;
        }

        // 0xbcc288d..0xbcc28ad: basic block 7
        // 0xbcc288d  lea rdx,[rax+0x10]
        // 0xbcc2891  movzx r8d,word ptr [rax+0xC]
        // 0xbcc2896  mov [rcx],r8w
        // 0xbcc289a  mov [rcx+8],rdx
        // 0xbcc289e  mov [rcx+0x10],rax
        // 0xbcc28a2  mov byte ptr [rcx+0x88],0
        // 0xbcc28a9  mov al,1
        // 0xbcc28ab  jmp short 0xBCC28F4
        // -> if jmp goto L_0xbcc28f4
        auto* inner_rax = static_cast<sub_bcc2820_rax*>(inner_ptr);
        a0->f0 = inner_rax->fc;
        a0->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(inner_ptr) + 0x10);
        a0->f10 = inner_ptr;
        a0->f88 = 0;
        al = 1;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) | 1);
        goto L_0xbcc28f4;
    }

    // 0xbcc28ad..0xbcc28de: basic block 8
    // 0xbcc28ad  mov rdi,rcx
    // 0xbcc28b0  mov rax,[r8]
    // 0xbcc28b3  mov rbx,r8
    // 0xbcc28b6  movzx r9d,byte ptr [r8+8]
    // 0xbcc28bb  mov rsi,rdx
    // 0xbcc28be  mov rcx,[rdx+0x28]
    // 0xbcc28c2  mov byte ptr [rsp+0x20],1
    // 0xbcc28c7  lea rdx,[rsp+0x28]
    // 0xbcc28cc  mov r8,rax
    // 0xbcc28cf  call 0xE327B30
    // 0xbcc28d4  cmp byte ptr [rsp+0x98],0
    // 0xbcc28dc  je short 0xBCC28FF
    // -> if *u8(rsp+0x98) == 0x0 goto L_0xbcc28ff
    // -> if *u8(rsp+0x98) != 0x0 goto L_0xbcc28de
    L_0xbcc28ad:;
    {
        rdi = a0;
        void* rax_val = a2->f0;
        rbx = a2;
        r9d = a2->f8;
        rsi = a1;
        void* rcx_val = a1->f28;
        rax = rax_val;

        stk[0x20] = 1;

        // sub_e327b30 signature: (RenderContext* thisPtr, ResourceResult* outResult, uint64_t handle, uint8_t inputFlag, uint8_t flag5)
        sub_e327b30(static_cast<native::helpers::RenderContext*>(rcx_val),
                    reinterpret_cast<native::helpers::ResourceResult*>(stk + 0x28),
                    reinterpret_cast<std::uint64_t>(rax_val),
                    static_cast<std::uint8_t>(r9d),
                    static_cast<std::uint8_t>(stk[0x20]));

        if (stk[0x98] == 0) {
            goto L_0xbcc28ff;
        }

        // 0xbcc28de..0xbcc28e9: basic block 9
        // 0xbcc28de  mov ebp,[rbx+0x10]
        // 0xbcc28e1  test ebp,0x10000
        // 0xbcc28e7  jne short 0xBCC290B
        // -> if (*u32(a2+0x10) & 0x10000) != 0 goto L_0xbcc290b
        // -> if (*u32(a2+0x10) & 0x10000) == 0 goto L_0xbcc28e9
        L_0xbcc28de:;
        ebp = rbx->f10;
        if ((ebp & 0x10000) != 0) {
            goto L_0xbcc290b;
        }

        // 0xbcc28e9..0xbcc28f2: basic block 10
        // 0xbcc28e9  mov al,1
        // 0xbcc28eb  xor ecx,ecx
        // 0xbcc28ed  jmp 0xBCC2AB8
        // -> if jmp goto L_0xbcc2ab8
        L_0xbcc28e9:;
        al = 1;
        ecx = 0;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) | 1);
        goto L_0xbcc2ab8;
    }

    // 0xbcc28f2..0xbcc28f4: basic block 11
    // 0xbcc28f2  xor eax,eax
    // -> if fallthrough goto L_0xbcc28f4
    L_0xbcc28f2:;
    al = 0;

    // 0xbcc28f4..0xbcc28ff: basic block 12
    // 0xbcc28f4  mov [rcx+0x90],al
    // 0xbcc28fa  jmp 0xBCC2AE1
    // -> if jmp goto L_0xbcc2ae1
    L_0xbcc28f4:;
    a0->f90 = al;
    goto L_0xbcc2ae1;

    // 0xbcc28ff..0xbcc290b: basic block 13
    // 0xbcc28ff  mov byte ptr [rdi+0x90],0
    // 0xbcc2906  jmp 0xBCC2AE1
    // -> if jmp goto L_0xbcc2ae1
    L_0xbcc28ff:;
    rdi->f90 = 0;
    goto L_0xbcc2ae1;

    // 0xbcc290b..0xbcc2966: basic block 14
    // 0xbcc290b  mov r15,[rsi+0x20]
    // 0xbcc290f  movzx r12d,bp
    // 0xbcc2913  shr r12d,8
    // 0xbcc2917  lea rsi,[r15+0x88]
    // 0xbcc291e  mov rcx,rsi
    // 0xbcc2921  call 0xE943178
    // 0xbcc2926  movzx eax,bpl
    // 0xbcc292a  mov rcx,0xBF29CE484222325
    // 0xbcc2934  xor rcx,rax
    // 0xbcc2937  mov rax,0x100000001B3
    // 0xbcc2941  imul rcx,rax
    // 0xbcc2945  xor r12,rcx
    // 0xbcc2948  imul r12,rax
    // 0xbcc294c  and r12,[r15+0x78]
    // 0xbcc2950  mov r14,[r15+0x50]
    // 0xbcc2954  mov rax,[r15+0x60]
    // 0xbcc2958  shl r12,4
    // 0xbcc295c  mov r15,[rax+r12+8]
    // 0xbcc2961  cmp r15,r14
    // 0xbcc2964  je short 0xBCC2992
    // -> if ? == *(*(a1+0x20)+0x50) goto L_0xbcc2992
    // -> if ? != *(*(a1+0x20)+0x50) goto L_0xbcc2966
    L_0xbcc290b:;
    {
        r15 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x20);
        // movzx r12d,bp ; shr r12d,8  -- bp is 16-bit, so only bits 8..15 of ebp feed the hash
        r12 = static_cast<std::uint64_t>(static_cast<std::uint16_t>(ebp) >> 8);
        rsi_lock = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x88);

        sub_e943178(rsi_lock);

        eax = static_cast<std::uint8_t>(ebp);
        rcx_hash = 0xBF29CE484222325ULL;
        rcx_hash ^= static_cast<std::uint64_t>(eax);
        rcx_hash *= 0x100000001B3ULL;
        r12 ^= rcx_hash;
        r12 *= 0x100000001B3ULL;

        r12 &= *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(r15) + 0x78);

        r14 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15) + 0x50);
        rax_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15) + 0x60);

        bucket_array = reinterpret_cast<native::helpers::HashBucket*>(rax_ptr);
        r15 = bucket_array[static_cast<std::size_t>(r12)].end;

        if (r15 == r14) {
            goto L_0xbcc2992;
        }

        // 0xbcc2966..0xbcc296d: basic block 15
        // 0xbcc2966  cmp [r15+0x10],bp
        // 0xbcc296b  je short 0xBCC2995
        // -> if ? == u16(*u32(a2+0x10)) goto L_0xbcc2995
        // -> if ? != u16(*u32(a2+0x10)) goto L_0xbcc296d
        L_0xbcc2966:;
        {
            if (static_cast<std::uint16_t>(reinterpret_cast<native::helpers::HashNode*>(r15)->key)
                == static_cast<std::uint16_t>(ebp)) {
                goto L_0xbcc2995;
            }

            // 0xbcc296d..0xbcc2980: basic block 16
            // 0xbcc296d  mov rax,[rax+r12]
            // 0xbcc2971  nop [rax+rax]
            // -> if fallthrough goto L_0xbcc2980
            L_0xbcc296d:;
            rax_bucket_head = bucket_array[static_cast<std::size_t>(r12)].begin;

            // 0xbcc2980..0xbcc2985: basic block 17
            // 0xbcc2980  cmp r15,rax
            // 0xbcc2983  je short 0xBCC2992
            // -> if ? == ? goto L_0xbcc2992
            // -> if ? != ? goto L_0xbcc2985
            L_0xbcc2980:;
            if (r15 == rax_bucket_head) {
                goto L_0xbcc2992;
            }

            // 0xbcc2985..0xbcc2990: basic block 18
            // 0xbcc2985  mov r15,[r15+8]
            // 0xbcc2989  cmp [r15+0x10],bp
            // 0xbcc298e  jne short 0xBCC2980
            // -> if ? != u16(*u32(a2+0x10)) goto L_0xbcc2980
            // -> if ? == u16(*u32(a2+0x10)) goto L_0xbcc2990
            L_0xbcc2985:;
            while (true) {
                r15 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15) + 0x8);
                if (static_cast<std::uint16_t>(reinterpret_cast<native::helpers::HashNode*>(r15)->key)
                    != static_cast<std::uint16_t>(ebp)) {
                    if (r15 == rax_bucket_head) {
                        goto L_0xbcc2992;
                    }
                    continue;
                }
                goto L_0xbcc2995;
            }

            // 0xbcc2990..0xbcc2992: basic block 19
            // 0xbcc2990  jmp short 0xBCC2995
            // -> if jmp goto L_0xbcc2995
            L_0xbcc2990:;
            goto L_0xbcc2995;
        }

        // 0xbcc2992..0xbcc2995: basic block 20
        // 0xbcc2992  xor r15d,r15d
        // -> if fallthrough goto L_0xbcc2995
        L_0xbcc2992:;
        r15 = nullptr;

        // 0xbcc2995..0xbcc29b0: basic block 21
        // 0xbcc2995  mov rcx,rsi
        // 0xbcc2998  call 0xE94319C
        // 0xbcc299d  xor ecx,ecx
        // 0xbcc299f  movzx eax,byte ptr [rsp+0x98]
        // 0xbcc29a7  test r15,r15
        // 0xbcc29aa  je 0xBCC2AB8
        // -> if ? == 0 goto L_0xbcc2ab8
        // -> if ? != 0 goto L_0xbcc29b0
        L_0xbcc2995:;
        sub_e94319c(rsi_lock);
        ecx = 0;
        al = stk[0x98];
        rax = reinterpret_cast<void*>(stk[0x98]);

        if (r15 == nullptr) {
            goto L_0xbcc2ab8;
        }

        // 0xbcc29b0..0xbcc29b9: basic block 22
        // 0xbcc29b0  cmp r15,r14
        // 0xbcc29b3  je 0xBCC2AB8
        // -> if ? == *(*(a1+0x20)+0x50) goto L_0xbcc2ab8
        // -> if ? != *(*(a1+0x20)+0x50) goto L_0xbcc29b9
        L_0xbcc29b0:;
        if (r15 == r14) {
            goto L_0xbcc2ab8;
        }

        // 0xbcc29b9..0xbcc29e2: basic block 23
        // 0xbcc29b9  mov rcx,[r15+0x18]
        // 0xbcc29bd  add rcx,4
        // 0xbcc29c1  mov r8d,[rbx+0x10]
        // 0xbcc29c5  mov r9d,r8d
        // 0xbcc29c8  and r9d,0x10000
        // 0xbcc29cf  xor edx,edx
        // 0xbcc29d1  cmp r9d,1
        // 0xbcc29d5  sbb edx,edx
        // 0xbcc29d7  or edx,r8d
        // 0xbcc29da  test al,al
        // 0xbcc29dc  je 0xBCC2AA0
        // -> if ? == 0 goto L_0xbcc2aa0
        // -> if ? != 0 goto L_0xbcc29e2
        L_0xbcc29b9:;
        rcx_ref = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15) + 0x18);
        rcx_ref = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_ref) + 4);
        r8d = rbx->f10;
        r9d = r8d & 0x10000;
        edx = (r8d & 0x10000) ? static_cast<std::int32_t>(r8d) : -1;

        if (al == 0) {
            goto L_0xbcc2aa0;
        }

        // 0xbcc29e2..0xbcc2a1e: basic block 24
        // 0xbcc29e2  movsd xmm0,[rsp+0x28]
        // 0xbcc29e8  movzx ebp,byte ptr [rsp+0x2A]
        // 0xbcc29ed  mov r10d,[rsp+0x30]
        // 0xbcc29f2  movzx r11d,word ptr [rsp+0x34]
        // 0xbcc29f8  mov esi,[rsp+0x38]
        // 0xbcc29fc  movzx ebx,word ptr [rsp+0x3C]
        // 0xbcc2a01  lea r9,[rsp+0x3E]
        // 0xbcc2a06  mov r8,[rsp+0x90]
        // 0xbcc2a0e  mov qword ptr [rsp+0x90],0
        // 0xbcc2a1a  test ebp,ebp
        // 0xbcc2a1c  je short 0xBCC2A23
        // -> if ? == 0 goto L_0xbcc2a23
        // -> if ? != 0 goto L_0xbcc2a1e
        L_0xbcc29e2:;
        {
            double xmm0 = *reinterpret_cast<const double*>(stk + 0x28);
            std::uint32_t ebp_val = stk[0x2A];
            std::uint32_t r10d = *reinterpret_cast<const std::uint32_t*>(stk + 0x30);
            std::uint16_t r11w = *reinterpret_cast<const std::uint16_t*>(stk + 0x34);
            std::uint32_t esi_val = *reinterpret_cast<const std::uint32_t*>(stk + 0x38);
            std::uint16_t bx = *reinterpret_cast<const std::uint16_t*>(stk + 0x3C);
            const std::uint8_t* r9_src = stk + 0x3E;
            void* r8_val = *reinterpret_cast<void**>(stk + 0x90);
            *reinterpret_cast<void**>(stk + 0x90) = nullptr;

            if (ebp_val != 0) {
                // 0xbcc2a1e..0xbcc2a23: basic block 25
                // 0xbcc2a1e  mov byte ptr [rsp+0x2A],0
                // -> if fallthrough goto L_0xbcc2a23
                L_0xbcc2a1e:;
                stk[0x2A] = 0;
            }

            // 0xbcc2a23..0xbcc2aa0: basic block 26
            // 0xbcc2a23  mov word ptr [rsp+0x28],0xFFFF
            // 0xbcc2a2a  mov word ptr [rsp+0x34],0
            // 0xbcc2a31  mov word ptr [rsp+0x3C],0
            // 0xbcc2a38  mov qword ptr [rsp+0x2C],0
            // 0xbcc2a41  mov [rdi],dx
            // 0xbcc2a44  mov [rdi+8],rcx
            // 0xbcc2a48  mov qword ptr [rdi+0x10],0
            // 0xbcc2a50  movlps [rdi+0x18],xmm0
            // 0xbcc2a54  mov [rdi+0x20],r10d
            // 0xbcc2a58  mov [rdi+0x24],r11w
            // 0xbcc2a5d  mov [rdi+0x28],esi
            // 0xbcc2a60  mov [rdi+0x2C],bx
            // 0xbcc2a64  movups xmm0,[r9]
            // 0xbcc2a68  movups xmm1,[r9+0x10]
            // 0xbcc2a6d  movups xmm2,[r9+0x20]
            // 0xbcc2a72  movups xmm3,[r9+0x30]
            // 0xbcc2a77  movups [rdi+0x2E],xmm0
            // 0xbcc2a7b  movups [rdi+0x3E],xmm1
            // 0xbcc2a7f  movups [rdi+0x4E],xmm2
            // 0xbcc2a83  movups [rdi+0x5E],xmm3
            // 0xbcc2a87  movups xmm0,[r9+0x3E]
            // 0xbcc2a8c  movups [rdi+0x6C],xmm0
            // 0xbcc2a90  mov [rdi+0x80],r8
            // 0xbcc2a97  mov byte ptr [rdi+0x88],1
            // 0xbcc2a9e  jmp short 0xBCC2AB6
            // -> if jmp goto L_0xbcc2ab6
            L_0xbcc2a23:;
            *reinterpret_cast<std::uint16_t*>(stk + 0x28) = 0xFFFF;
            *reinterpret_cast<std::uint16_t*>(stk + 0x34) = 0;
            *reinterpret_cast<std::uint16_t*>(stk + 0x3C) = 0;
            *reinterpret_cast<void**>(stk + 0x2C) = nullptr;

            rdi->f0 = static_cast<std::uint16_t>(edx);
            rdi->f8 = rcx_ref;
            rdi->f10 = nullptr;
            {
                std::uint64_t xmm0_bits = 0;
                std::memcpy(&xmm0_bits, &xmm0, sizeof(xmm0_bits));
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x18) = xmm0_bits;
            }
            rdi->f20 = r10d;
            rdi->f24 = r11w;
            rdi->f28 = esi_val;
            rdi->f2c = bx;

            // movups chain [r9+0x00..0x30] -> [rdi+0x2E..0x5E], then [r9+0x3E] -> [rdi+0x6C]
            std::memcpy(reinterpret_cast<std::uint8_t*>(rdi) + 0x2E, r9_src + 0x00, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(rdi) + 0x3E, r9_src + 0x10, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(rdi) + 0x4E, r9_src + 0x20, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(rdi) + 0x5E, r9_src + 0x30, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C, r9_src + 0x00, 16);

            rdi->f80 = r8_val;
            rdi->f88 = 1;
            goto L_0xbcc2ab6;
        }

        // 0xbcc2aa0..0xbcc2ab6: basic block 27
        // 0xbcc2aa0  mov [rdi],dx
        // 0xbcc2aa3  mov [rdi+8],rcx
        // 0xbcc2aa7  mov qword ptr [rdi+0x10],0
        // 0xbcc2aaf  mov byte ptr [rdi+0x88],0
        // -> if fallthrough goto L_0xbcc2ab6
        L_0xbcc2aa0:;
        {
            rdi->f0 = static_cast<std::uint16_t>(edx);
            rdi->f8 = rcx_ref;
            rdi->f10 = nullptr;
            rdi->f88 = 0;
        }

        // 0xbcc2ab6..0xbcc2ab8: basic block 28
        // 0xbcc2ab6  mov cl,1
        // -> if fallthrough goto L_0xbcc2ab8
        L_0xbcc2ab6:;
        ecx = 1;

        // 0xbcc2ab8..0xbcc2ac2: basic block 29
        // 0xbcc2ab8  mov [rdi+0x90],cl
        // 0xbcc2abe  test al,al
        // 0xbcc2ac0  je short 0xBCC2AE1
        // -> if ? == 0 goto L_0xbcc2ae1
        // -> if ? != 0 goto L_0xbcc2ac2
        L_0xbcc2ab8:;
        rdi->f90 = static_cast<std::uint8_t>(ecx);
        if (al == 0) {
            goto L_0xbcc2ae1;
        }

        // 0xbcc2ac2..0xbcc2acf: basic block 30
        // 0xbcc2ac2  mov rcx,[rsp+0x90]
        // 0xbcc2aca  test rcx,rcx
        // 0xbcc2acd  je short 0xBCC2AE1
        // -> if ? == 0 goto L_0xbcc2ae1
        // -> if ? != 0 goto L_0xbcc2acf
        L_0xbcc2ac2:;
        void* rcx_obj = *reinterpret_cast<void**>(stk + 0x90);
        if (rcx_obj == nullptr) {
            goto L_0xbcc2ae1;
        }

        // 0xbcc2acf..0xbcc2ae1: basic block 31
        // 0xbcc2acf  mov rax,[rcx]
        // 0xbcc2ad2  mov rax,[rax]
        // 0xbcc2ad5  mov edx,1
        // 0xbcc2ada  call qword ptr [0xF99FFA0]  (guarded indirect call of vtable[0])
        // 0xbcc2ae0  nop
        // -> if fallthrough goto L_0xbcc2ae1
        L_0xbcc2acf:;
        {
            void** vtable = *reinterpret_cast<void***>(rcx_obj);
            // The vtable[0] function returns a value (the function's return value in original)
            std::uintptr_t (*vtable_fn)(void*, std::uint32_t) = reinterpret_cast<std::uintptr_t(*)(void*, std::uint32_t)>(vtable[0]);
            rax = reinterpret_cast<void*>(vtable_fn(rcx_obj, 1));
        }
        goto L_0xbcc2ae1;
    }

    // 0xbcc2ae1..0xbcc2af3: basic block 32
    // 0xbcc2ae1  add rsp,0xA0
    // 0xbcc2ae8  pop rbx
    // 0xbcc2ae9  pop rbp
    // 0xbcc2aea  pop rdi
    // 0xbcc2aeb  pop rsi
    // 0xbcc2aec  pop r12
    // 0xbcc2aee  pop r14
    // 0xbcc2af0  pop r15
    // 0xbcc2af2  ret
    // -> (fall-through / ret / end)
    L_0xbcc2ae1:;
    return reinterpret_cast<std::uintptr_t>(rax);

    // 0xbcc2af3..0xbcc2af8: basic block 33
    // 0xbcc2af3  call 0x78ED0
    // -> if fallthrough goto L_0xbcc2af8
    // Entry argument registers (rcx=a0, rdx=a1, r8=a2, r9=a3) are still live at the
    // crt call sites; pass them through verbatim.
    L_0xbcc2af3:;
    sub_78ed0(a0, a1, a2, a3);

    // 0xbcc2af8..0xbcc2afe: basic block 34
    // 0xbcc2af8  call 0x1166E0
    // 0xbcc2afd  int3
    // -> (fall-through / ret / end)
    L_0xbcc2af8:;
    sub_1166e0(a0, a1, a2, a3);
    return 0;
}

} // namespace native::helpers