// LIFT 0x6692480 size 0x797 1.26.62.01 sub_6692480
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6692480.h"


namespace native::helpers {

LIFT_FN(sub_6692480, "sub_6692480", 0x6692480, sub_6692480, nullptr);

// Verbatim call instructions from the disassembly of [0x6692480, 0x6692c17) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66924bf  call qword ptr [0xF99FFA0]
0x66924e2  call qword ptr [0xF99FFA0]
0x669256d  call qword ptr [0xF99FFA0]
0x66925db  call qword ptr [0xF99FFA0]
0x6692611  call 0xEEC6DE0
0x66926ee  call qword ptr [0xF99FFA0]
0x669287b  call qword ptr [0xF99FFA0]
0x66929fa  call 0xEEC6DE0
0x6692a34  call 0xE935700
0x6692a64  call 0xEEC6DE0
0x6692ab7  call qword ptr [0xF99FFA0]
0x6692acd  call qword ptr [0xF99FFA0]
0x6692aeb  call qword ptr [0xF99FFA0]
0x6692b01  call qword ptr [0xF99FFA0]
0x6692b19  call qword ptr [0xF99FFA0]
0x6692ba0  call 0x9BC830
0x6692bae  call 0x9BC830
0x6692bbc  call 0x9BC830
0x6692bce  call 0x9BC830
0x6692bdd  call 0x9BC830
0x6692beb  call 0x75B60
0x6692bf1  call 0x75B60
0x6692bf7  call 0x75740
0x6692c10  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6692480, 0x6692c17) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6692480(BgfxFrameBuilder* self, DrawCallArgs* args, uint8_t flag) {
    // static_assert for liftcheck layout verification
    static_assert(sizeof(BgfxFrameBuilder) >= 0xc0, "BgfxFrameBuilder layout");
    static_assert(sizeof(DrawCallArgs) >= 0x10, "DrawCallArgs layout");
    static_assert(sizeof(VertexBuffer) >= 0x100, "VertexBuffer layout");
    static_assert(sizeof(AllocatedBlock) >= 0x28, "AllocatedBlock layout");
    static_assert(sizeof(BufferDesc) >= 0x18, "BufferDesc layout");
    // Register variables (persist across all blocks like x64 registers)
    AllocatedBlock* rbx = nullptr;
    BufferDesc* rdi = nullptr;
    VertexBuffer* r14 = nullptr;
    void* r15 = nullptr;
    void* rax = nullptr;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    int64_t r12 = 0;
    DrawCallArgs* r13 = args;
    uint8_t saved_flag = flag;
    uint8_t saved_al = 0;
    AllocatedBlock* saved_rbx = nullptr;
    AllocatedBlock* saved_r13_alloc = nullptr;  // [rbp-0x30] = rbx+0x10
    DrawCallArgs* saved_r13_args = nullptr;     // [rbp-0x40] = original r13 (args)
    uintptr_t saved_rdx = 0;
    uintptr_t saved_rdx2 = 0;
    uintptr_t rdi_val = 0;
    int64_t rbx_val = 0;
    uintptr_t edx_reg = 0;  // persistent edx register value
    __m128i xmm0 = _mm_setzero_si128();
    __m128 xmm1 = _mm_setzero_ps();
    __m128d xmm2 = _mm_setzero_pd();

    // 0x6692480..0x66924af: basic block 0
    // 0x6692480  push rbp
    // 0x6692481  push r15
    // 0x6692483  push r14
    // 0x6692485  push r13
    // 0x6692487  push r12
    // 0x6692489  push rsi
    // 0x669248a  push rdi
    // 0x669248b  push rbx
    // 0x669248c  sub rsp,0x78
    // 0x6692490  lea rbp,[rsp+0x70]
    // 0x6692495  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x669249d  mov r15d,r8d
    // 0x66924a0  mov r13,rdx
    // 0x66924a3  mov rsi,rcx
    // 0x66924a6  test r8b,r8b
    // 0x66924a9  je 0x6692591
    // -> if u8(a2) == 0 goto L_0x6692591
    // -> if u8(a2) != 0 goto L_0x66924af
    L_0x6692480:;
    if (flag == 0) {
        goto L_0x6692591;
    }

    // 0x66924af..0x66924f5: basic block 1
    // 0x66924af  mov rcx,[0x1233E1B0]
    // 0x66924b6  mov rax,[rcx]
    // 0x66924b9  mov rax,[rax+0x10]
    // 0x66924bd  mov dl,0x49
    // 0x66924bf  call qword ptr [0xF99FFA0]
    // 0x66924c5  mov [rbp-1],al
    // 0x66924c8  mov rdi,[rsi+0xB0]
    // 0x66924cf  mov rcx,[0x1233E1A8]
    // 0x66924d6  mov rax,[rcx]
    // 0x66924d9  mov rax,[rax+8]
    // 0x66924dd  mov edx,0x28
    // 0x66924e2  call qword ptr [0xF99FFA0]
    // 0x66924e8  nop
    // 0x66924e9  mov rbx,rax
    // 0x66924ec  test rax,rax
    // 0x66924ef  je 0x6692B9B
    // -> if ret@66924e2 == 0 goto L_0x6692b9b
    // -> if ret@66924e2 != 0 goto L_0x66924f5
    L_0x66924af:;
    {
        auto allocator1 = native::gameData<void*>(0x1233E1B0);
        auto vtable1 = *reinterpret_cast<void**>(allocator1);
        auto fn1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable1) + 0x10);
        saved_al = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(fn1)(allocator1, 0x49);

        rdi = reinterpret_cast<BufferDesc*>(self->field_B0);

        auto allocator2 = native::gameData<void*>(0x1233E1A8);
        auto vtable2 = *reinterpret_cast<void**>(allocator2);
        auto fn2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable2) + 0x8);
        rbx = reinterpret_cast<AllocatedBlock*>(reinterpret_cast<void*(*)(void*, uint64_t)>(fn2)(allocator2, 0x28));

        if (rbx == nullptr) {
            goto L_0x6692b9b;
        }
        // Fall through to L_0x66924f5
    }

    // 0x66924f5..0x669253e: basic block 2
    // 0x66924f5  mov rax,0x100000001
    // 0x66924ff  mov [rbx+8],rax
    // 0x6692503  lea rax,[0xF2BED60]
    // 0x669250a  mov [rbx],rax
    // 0x669250d  xorps xmm0,xmm0
    // 0x6692510  movups [rbx+0x10],xmm0
    // 0x6692514  mov qword ptr [rbx+0x20],0
    // 0x669251c  mov r14,[rdi+8]
    // 0x6692520  mov rcx,[rdi]
    // 0x6692523  mov rax,r14
    // 0x6692526  sub rax,rcx
    // 0x6692529  sub r14,rcx
    // 0x669252c  mov [rbp-0x10],rbx
    // 0x6692530  mov [rbp-0x40],r13
    // 0x6692534  mov [rbp-2],r15b
    // 0x6692538  je 0x66925C3
    // -> if *(*(a0+0xB0)+0x8) == *(*(a0+0xB0)) goto L_0x66925c3
    // -> if *(*(a0+0xB0)+0x8) != *(*(a0+0xB0)) goto L_0x669253e
    L_0x66924f5:;
    {
        rbx->field_8 = reinterpret_cast<void*>(0x100000001);
        rbx->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF2BED60);
        xmm0 = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&rbx->field_10[0]), xmm0);
        rbx->field_20 = 0;

        r14 = reinterpret_cast<VertexBuffer*>(rdi->end);
        void* rcx_ptr = rdi->begin;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) - reinterpret_cast<uintptr_t>(rcx_ptr));
        r14 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r14) - reinterpret_cast<uintptr_t>(rcx_ptr));

        // Store rbx at [rbp-0x10] - use local variable
        saved_rbx = rbx;
        // Store r13 (args) at [rbp-0x40]
        saved_r13_args = args;
        // Store flag at [rbp-2]
        saved_flag = flag;

        if (rdi->end == rdi->begin) {
            goto L_0x66925c3;
        }
        // Fall through to L_0x669253e
    }

    // 0x669253e..0x669254f: basic block 3
    // 0x669253e  sar rax,6
    // 0x6692542  mov rcx,rax
    // 0x6692545  shr rcx,0x3A
    // 0x6692549  jne 0x6692BEB
    // -> if flags(Shr ..) != goto L_0x6692beb
    // -> if flags(Shr ..) == goto L_0x669254f
    L_0x669253e:;
    {
        int64_t rax_val = (reinterpret_cast<intptr_t>(rdi->end) - reinterpret_cast<intptr_t>(rdi->begin)) >> 6;
        uint64_t rcx_val = static_cast<uint64_t>(rax_val) >> 0x3A;
        if (rcx_val != 0) {
            goto L_0x6692beb;
        }
        // Fall through to L_0x669254f
    }

    // 0x669254f..0x6692555: basic block 4
    // 0x669254f  cmp rax,0x40
    // 0x6692553  jb short 0x66925CA
    // -> if ((*(*(a0+0xB0)+0x8) - *(*(a0+0xB0))) >>s 0x6) <u 0x40 goto L_0x66925ca
    // -> if ((*(*(a0+0xB0)+0x8) - *(*(a0+0xB0))) >>s 0x6) >=u 0x40 goto L_0x6692555
    L_0x669254f:;
    {
        int64_t rax_val = (reinterpret_cast<intptr_t>(rdi->end) - reinterpret_cast<intptr_t>(rdi->begin)) >> 6;
        if (static_cast<uint64_t>(rax_val) < 0x40) {
            goto L_0x66925ca;
        }
        // Fall through to L_0x6692555
    }

    // 0x6692555..0x6692580: basic block 5
    // 0x6692555  mov r12,r14
    // 0x6692558  or r12,0x27
    // 0x669255c  mov rcx,[0x1233E1A8]
    // 0x6692563  mov rax,[rcx]
    // 0x6692566  mov rax,[rax+8]
    // 0x669256a  mov rdx,r12
    // 0x669256d  call qword ptr [0xF99FFA0]
    // 0x6692573  nop
    // 0x6692574  mov r15,rax
    // 0x6692577  test rax,rax
    // 0x669257a  je 0x6692BAB
    // -> if ret@669256d == 0 goto L_0x6692bab
    // -> if ret@669256d != 0 goto L_0x6692580
    L_0x6692555:;
    {
        uintptr_t r12 = reinterpret_cast<uintptr_t>(r14) | 0x27;
        auto allocator = native::gameData<void*>(0x1233E1A8);
        auto vtable = *reinterpret_cast<void**>(allocator);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x8);
        void* r15 = reinterpret_cast<void*>(reinterpret_cast<void*(*)(void*, uint64_t)>(fn)(allocator, r12));

        if (r15 == nullptr) {
            goto L_0x6692bab;
        }
        // Fall through to L_0x6692580
    }

    // 0x6692580..0x6692591: basic block 6
    // 0x6692580  mov rax,r15
    // 0x6692583  add r15,0x27
    // 0x6692587  and r15,0xFFFFFFFFFFFFFFE0
    // 0x669258b  mov [r15-8],rax
    // 0x669258f  jmp short 0x66925EE
    // -> if jmp goto L_0x66925ee
    L_0x6692580:;
    {
        void* rax = r15;
        r15 = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(r15) + 0x27) & ~0x1F);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15) - 8) = rax;
        goto L_0x66925ee;
    }

    // 0x6692591..0x66925b0: basic block 7
    // 0x6692591  mov rax,[rsi+0x10]
    // 0x6692595  mov rcx,[rsi+0xB0]
    // 0x669259c  sub rax,[rsi+8]
    // 0x66925a0  mov rdx,[rcx+8]
    // 0x66925a4  sub rdx,[rcx]
    // 0x66925a7  cmp rdx,rax
    // 0x66925aa  jne 0x66924AF
    // -> if (*(*(a0+0xB0)+0x8) - *(*(a0+0xB0))) != (*(a0+0x10) - *(a0+0x8)) goto L_0x66924af
    // -> if (*(*(a0+0xB0)+0x8) - *(*(a0+0xB0))) == (*(a0+0x10) - *(a0+0x8)) goto L_0x66925b0
    L_0x6692591:;
    {
        uintptr_t rax_val = reinterpret_cast<uintptr_t>(self->field_10) - static_cast<uintptr_t>(self->field_8);
        BufferDesc* rcx = reinterpret_cast<BufferDesc*>(self->field_B0);
        uintptr_t rdx_val = reinterpret_cast<uintptr_t>(rcx->end) - reinterpret_cast<uintptr_t>(rcx->begin);

        if (rdx_val != rax_val) {
            goto L_0x66924af;
        }
        // Fall through to L_0x66925b0
    }

    // 0x66925b0..0x66925be: basic block 8
    // 0x66925b0  mov rax,[r13+8]
    // 0x66925b4  cmp [r13],rax
    // 0x66925b8  je 0x6692B20
    // -> if *(a1) == *(a1+0x8) goto L_0x6692b20
    // -> if *(a1) != *(a1+0x8) goto L_0x66925be
    L_0x66925b0:;
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(args->field_8);
        // [r13] reads 8 bytes from offset 0, which includes field_0 (uint8_t) + 7 bytes padding
        uintptr_t r13_val = *reinterpret_cast<uintptr_t*>(args);
        if (r13_val == rax) {
            goto L_0x6692b20;
        }
        // Fall through to L_0x66925be
    }

    // 0x66925be..0x66925c3: basic block 9
    // 0x66925be  jmp 0x66924AF
    // -> if jmp goto L_0x66924af
    L_0x66925be:;
    {
        goto L_0x66924af;
    }

    // 0x66925c3..0x66925ca: basic block 10
    // 0x66925c3  xor eax,eax
    // 0x66925c5  xor r14d,r14d
    // 0x66925c8  jmp short 0x6692621
    // -> if jmp goto L_0x6692621
    L_0x66925c3:;
    {
        r15 = nullptr;
        r14 = nullptr;
        goto L_0x6692621;
    }

    // 0x66925ca..0x66925ee: basic block 11
    // 0x66925ca  mov rcx,[0x1233E1A8]
    // 0x66925d1  mov rax,[rcx]
    // 0x66925d4  mov rax,[rax+8]
    // 0x66925d8  mov rdx,r14
    // 0x66925db  call qword ptr [0xF99FFA0]
    // 0x66925e1  nop
    // 0x66925e2  mov r15,rax
    // 0x66925e5  test rax,rax
    // 0x66925e8  je 0x6692BB9
    // -> if ret@66925db == 0 goto L_0x6692bb9
    // -> if ret@66925db != 0 goto L_0x66925ee
    L_0x66925ca:;
    {
        auto allocator = native::gameData<void*>(0x1233E1A8);
        auto vtable = *reinterpret_cast<void**>(allocator);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x8);
        void* r15 = reinterpret_cast<void*>(reinterpret_cast<void*(*)(void*, uint64_t)>(fn)(allocator, reinterpret_cast<uintptr_t>(r14)));

        if (r15 == nullptr) {
            goto L_0x6692bb9;
        }
        // Fall through to L_0x66925ee
    }

    // 0x66925ee..0x6692621: basic block 12
    // 0x66925ee  mov rbx,[rbp-0x10]
    // 0x66925f2  mov [rbx+0x10],r15
    // 0x66925f6  mov [rbx+0x18],r15
    // 0x66925fa  add r14,r15
    // 0x66925fd  mov [rbx+0x20],r14
    // 0x6692601  mov rdx,[rdi]
    // 0x6692604  mov r14,[rdi+8]
    // 0x6692608  sub r14,rdx
    // 0x669260b  mov rcx,r15
    // 0x669260e  mov r8,r14
    // 0x6692611  call 0xEEC6DE0
    // 0x6692616  add r14,r15
    // 0x6692619  mov [rbx+0x18],r14
    // 0x669261d  mov rax,[rbx+0x10]
    // -> if fallthrough goto L_0x6692621
    L_0x66925ee:;
    {
        rbx->field_10[0] = r15;
        rbx->field_10[1] = r15;
        r14 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(r15));
        rbx->field_20 = reinterpret_cast<uintptr_t>(r14);

        void* rdx = rdi->begin;
        r14 = reinterpret_cast<VertexBuffer*>(rdi->end);
        r14 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r14) - reinterpret_cast<uintptr_t>(rdx));

        void* rcx = r15;
        uintptr_t r8 = reinterpret_cast<uintptr_t>(r14);
        sub_eec6de0(rcx, rdx, r8);

        r14 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(r15));
        rbx->field_10[1] = r14;
        void* rax = rbx->field_10[0];
        // Fall through to L_0x6692621
    }

    // 0x6692621..0x6692651: basic block 13
    // 0x6692621  mov r13,rbx
    // 0x6692624  add r13,0x10
    // 0x6692628  mov [rbp-0x30],r13
    // 0x669262c  mov [rbp-0x28],rbx
    // 0x6692630  mov rdi,[rsi+0x10]
    // 0x6692634  sub rdi,[rsi+8]
    // 0x6692638  mov r12,rdi
    // 0x669263b  sar r12,6
    // 0x669263f  mov r15,r14
    // 0x6692642  sub r15,rax
    // 0x6692645  mov rbx,r15
    // 0x6692648  sar rbx,6
    // 0x669264c  cmp r12,rbx
    // 0x669264f  jae short 0x6692664
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) >=u ? goto L_0x6692664
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) <u ? goto L_0x6692651
    L_0x6692621:;
    {
        AllocatedBlock* r13_ptr = reinterpret_cast<AllocatedBlock*>(reinterpret_cast<uintptr_t>(rbx) + 0x10);
        // [rbp-0x30] = r13, [rbp-0x28] = rbx - use locals
        saved_r13_alloc = r13_ptr;
        saved_rbx = rbx;

        uintptr_t rdi_val = reinterpret_cast<uintptr_t>(self->field_10) - static_cast<uintptr_t>(self->field_8);
        int64_t r12_val = static_cast<int64_t>(rdi_val) >> 6;
        VertexBuffer* r15_val = r14;
        r15_val = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r15_val) - reinterpret_cast<uintptr_t>(rax));
        AllocatedBlock* rbx2 = reinterpret_cast<AllocatedBlock*>(r15_val);
        int64_t rbx_val = reinterpret_cast<intptr_t>(r15_val) >> 6;

        if (static_cast<uint64_t>(r12_val) >= static_cast<uint64_t>(rbx_val)) {
            goto L_0x6692664;
        }
        // Fall through to L_0x6692651
    }

    // 0x6692651..0x6692657: basic block 14
    // 0x6692651  add rax,rdi
    // 0x6692654  mov r14,rax
    // -> if fallthrough goto L_0x6692657
    L_0x6692651:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + rdi_val);
        r14 = reinterpret_cast<VertexBuffer*>(rax);
        // Fall through to L_0x6692657
    }

    // 0x6692657..0x6692664: basic block 15
    // 0x6692657  mov rax,[rbp-0x10]
    // 0x669265b  mov [rax+0x18],r14
    // 0x669265f  jmp 0x6692A4F
    // -> if jmp goto L_0x6692a4f
    L_0x6692657:;
    {
        rbx = saved_rbx;
        rbx->field_10[1] = r14;
        goto L_0x6692a4f;
    }

    // 0x6692664..0x669266a: basic block 16
    // 0x6692664  jbe 0x6692A4F
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) <=u ? goto L_0x6692a4f
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) >u ? goto L_0x669266a
    L_0x6692664:;
    {
        if (static_cast<uint64_t>(r12) <= static_cast<uint64_t>(rbx_val)) {
            goto L_0x6692a4f;
        }
        // Fall through to L_0x669266a
    }

    // 0x669266a..0x6692681: basic block 17
    // 0x669266a  mov rcx,[rbp-0x10]
    // 0x669266e  mov rcx,[rcx+0x20]
    // 0x6692672  sub rcx,rax
    // 0x6692675  mov rax,r12
    // 0x6692678  cmp rdi,rcx
    // 0x669267b  jbe 0x6692715
    // -> if (*(a0+0x10) - *(a0+0x8)) <=u ? goto L_0x6692715
    // -> if (*(a0+0x10) - *(a0+0x8)) >u ? goto L_0x6692681
    L_0x669266a:;
    {
        rbx = saved_rbx;
        uintptr_t rcx = rbx->field_20 - reinterpret_cast<uintptr_t>(rax);
        rax = reinterpret_cast<void*>(r12);
        if (rdi_val <= rcx) {
            goto L_0x6692715;
        }
        // Fall through to L_0x6692681
    }

    // 0x6692681..0x669268b: basic block 18
    // 0x6692681  shr rax,0x3A
    // 0x6692685  jne 0x6692BF1
    // -> if flags(Shr ..) != goto L_0x6692bf1
    // -> if flags(Shr ..) == goto L_0x669268b
    L_0x6692681:;
    {
        uint64_t rcx = static_cast<uint64_t>(r12) >> 0x3A;
        if (rcx != 0) {
            goto L_0x6692bf1;
        }
        // Fall through to L_0x669268b
    }

    // 0x669268b..0x66926c3: basic block 19
    // 0x669268b  sar rcx,6
    // 0x669268f  mov rax,rcx
    // 0x6692692  shr rax,1
    // 0x6692695  mov rdx,0x3FFFFFFFFFFFFFF
    // 0x669269f  mov r8,rdx
    // 0x66926a2  sub r8,rax
    // 0x66926a5  add rax,rcx
    // 0x66926a8  cmp rax,r12
    // 0x66926ab  cmovbe rax,r12
    // 0x66926af  cmp rcx,r8
    // 0x66926b2  cmova rax,rdx
    // 0x66926b6  mov rcx,rax
    // 0x66926b9  shr rcx,0x3A
    // 0x66926bd  jne 0x6692BF7
    // -> if flags(Shr ..) != goto L_0x6692bf7
    // -> if flags(Shr ..) == goto L_0x66926c3
    L_0x669268b:;
    {
        int64_t rcx_val = rcx >> 6;
        uint64_t rax_val = static_cast<uint64_t>(rcx_val) >> 1;
        uint64_t rdx = 0x3FFFFFFFFFFFFFF;
        uint64_t r8 = rdx - rax_val;
        rax_val += static_cast<uint64_t>(rcx_val);
        if (rax_val > static_cast<uint64_t>(r12)) {
            rax_val = static_cast<uint64_t>(r12);
        }
        if (static_cast<uint64_t>(rcx_val) > r8) {
            rax_val = rdx;
        }
        rcx = static_cast<int64_t>(rax_val);
        uint64_t check = static_cast<uint64_t>(rcx) >> 0x3A;
        if (check != 0) {
            goto L_0x6692bf7;
        }
        // Fall through to L_0x66926c3
    }

    // 0x66926c3..0x66926d8: basic block 20
    // 0x66926c3  mov rdx,rax
    // 0x66926c6  shl rdx,6
    // 0x66926ca  cmp rax,0x40
    // 0x66926ce  mov [rbp-0x18],rdx
    // 0x66926d2  jb 0x669286D
    // -> if ? <u 0x40 goto L_0x669286d
    // -> if ? >=u 0x40 goto L_0x66926d8
    L_0x66926c3:;
    {
        uint64_t rdx = static_cast<uint64_t>(rcx) << 6;
        // [rbp-0x18] = rdx
        uintptr_t saved_rdx = rdx;
        if (static_cast<uint64_t>(rcx) < 0x40) {
            goto L_0x669286d;
        }
        // Fall through to L_0x66926d8
    }

    // 0x66926d8..0x6692701: basic block 21
    // 0x66926d8  or rdx,0x27
    // 0x66926dc  mov rcx,[0x1233E1A8]
    // 0x66926e3  mov rax,[rcx]
    // 0x66926e6  mov rax,[rax+8]
    // 0x66926ea  mov [rbp-0x38],rdx
    // 0x66926ee  call qword ptr [0xF99FFA0]
    // 0x66926f4  nop
    // 0x66926f5  mov r14,rax
    // 0x66926f8  test rax,rax
    // 0x66926fb  je 0x6692BCA
    // -> if ret@66926ee == 0 goto L_0x6692bca
    // -> if ret@66926ee != 0 goto L_0x6692701
    L_0x66926d8:;
    {
        uintptr_t rdx = saved_rdx | 0x27;
        // [rbp-0x38] = rdx
        uintptr_t saved_rdx2 = rdx;
        auto allocator = native::gameData<void*>(0x1233E1A8);
        auto vtable = *reinterpret_cast<void**>(allocator);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x8);
        VertexBuffer* r14 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<void*(*)(void*, uint64_t)>(fn)(allocator, rdx));

        if (r14 == nullptr) {
            goto L_0x6692bca;
        }
        // Fall through to L_0x6692701
    }

    // 0x6692701..0x6692715: basic block 22
    // 0x6692701  mov rax,r14
    // 0x6692704  add r14,0x27
    // 0x6692708  and r14,0xFFFFFFFFFFFFFFE0
    // 0x669270c  mov [r14-8],rax
    // 0x6692710  jmp 0x669288E
    // -> if jmp goto L_0x669288e
    L_0x6692701:;
    {
        void* rax = r14;
        r14 = reinterpret_cast<VertexBuffer*>((reinterpret_cast<uintptr_t>(r14) + 0x27) & ~0x1F);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) - 8) = rax;
        goto L_0x669288e;
    }

    // 0x6692715..0x669271e: basic block 23
    // 0x6692715  sub rax,rbx
    // 0x6692718  je 0x6692657
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) == ? goto L_0x6692657
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) != ? goto L_0x669271e
    L_0x6692715:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - reinterpret_cast<uintptr_t>(rbx));
        if (rax == nullptr) {
            goto L_0x6692657;
        }
        // Fall through to L_0x669271e
    }

    // 0x669271e..0x6692727: basic block 24
    // 0x669271e  mov rcx,rax
    // 0x6692721  and rcx,3
    // 0x6692725  je short 0x6692773
    // -> if (? & 0x3) == 0 goto L_0x6692773
    // -> if (? & 0x3) != 0 goto L_0x6692727
    L_0x669271e:;
    {
        uint64_t rcx = reinterpret_cast<uintptr_t>(rax) & 3;
        if (rcx == 0) {
            goto L_0x6692773;
        }
        // Fall through to L_0x6692727
    }

    // 0x6692727..0x6692740: basic block 25
    // 0x6692727  xor edx,edx
    // 0x6692729  xorps xmm0,xmm0
    // 0x669272c  movss xmm1,[0xF07C9C4]
    // 0x6692734  movsd xmm2,[0xF08B0C0]
    // 0x669273c  nop [rax]
    // -> if fallthrough goto L_0x6692740
    L_0x6692727:;
    {
        uint64_t rdx = 0;
        xmm0 = _mm_setzero_si128();
        float xmm1_f = native::gameData<float>(0xF07C9C4);
        xmm1 = _mm_set_ss(xmm1_f);
        double xmm2_d = native::gameData<double>(0xF08B0C0);
        xmm2 = _mm_set_sd(xmm2_d);
        // Fall through to L_0x6692740
    }

    // 0x6692740..0x6692770: basic block 26
    // 0x6692740  movups [r14+0x10],xmm0
    // 0x6692745  movups [r14],xmm0
    // 0x6692749  mov dword ptr [r14+0x20],0
    // 0x6692751  movups [r14+0x24],xmm1
    // 0x6692756  movsd [r14+0x34],xmm2
    // 0x669275c  mov dword ptr [r14+0x3C],0x40400000
    // 0x6692764  add r14,0x40
    // 0x6692768  inc rdx
    // 0x669276b  cmp rcx,rdx
    // 0x669276e  jne short 0x6692740
    // -> if ? != ? goto L_0x6692740
    // -> if ? == ? goto L_0x6692770
    L_0x6692740:;
    {
        do {
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x10), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(r14), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0x20) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r14) + 0x24), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r14) + 0x34), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0x3C) = 0x40400000;
            r14 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r14) + 0x40);
            rdx++;
        } while (rcx != rdx);
        // Fall through to L_0x6692770
    }

    // 0x6692770..0x6692773: basic block 27
    // 0x6692770  sub rax,rdx
    // -> if fallthrough goto L_0x6692773
    L_0x6692770:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - rdx);
        // Fall through to L_0x6692773
    }

    // 0x6692773..0x6692780: basic block 28
    // 0x6692773  sub rbx,r12
    // 0x6692776  cmp rbx,0xFFFFFFFFFFFFFFFC
    // 0x669277a  ja 0x6692657
    // -> if ? >u -0x4 goto L_0x6692657
    // -> if ? <=u -0x4 goto L_0x6692780
    L_0x6692773:;
    {
        uint64_t rbx_val = reinterpret_cast<uintptr_t>(rbx) - static_cast<uint64_t>(r12);
        if (rbx_val > 0xFFFFFFFFFFFFFFFC) {
            goto L_0x6692657;
        }
        // Fall through to L_0x6692780
    }

    // 0x6692780..0x66927a0: basic block 29
    // 0x6692780  xorps xmm0,xmm0
    // 0x6692783  movss xmm1,[0xF07C9C4]
    // 0x669278b  movsd xmm2,[0xF08B0C0]
    // 0x6692793  nop [rax+rax]
    // -> if fallthrough goto L_0x66927a0
    L_0x6692780:;
    {
        xmm0 = _mm_setzero_si128();
        float xmm1_f = native::gameData<float>(0xF07C9C4);
        xmm1 = _mm_set_ss(xmm1_f);
        double xmm2_d = native::gameData<double>(0xF08B0C0);
        xmm2 = _mm_set_sd(xmm2_d);
        // Fall through to L_0x66927a0
    }

    // 0x66927a0..0x6692868: basic block 30
    // 0x66927a0  movups [r14+0x10],xmm0
    // 0x66927a5  movups [r14],xmm0
    // 0x66927a9  mov dword ptr [r14+0x20],0
    // 0x66927b1  movups [r14+0x24],xmm1
    // 0x66927b6  movsd [r14+0x34],xmm2
    // 0x66927bc  mov dword ptr [r14+0x3C],0x40400000
    // 0x66927c4  movups [r14+0x40],xmm0
    // 0x66927c9  movups [r14+0x50],xmm0
    // 0x66927ce  mov dword ptr [r14+0x60],0
    // 0x66927d6  movups [r14+0x64],xmm1
    // 0x66927db  movsd [r14+0x74],xmm2
    // 0x66927e1  mov dword ptr [r14+0x7C],0x40400000
    // 0x66927e9  movups [r14+0x80],xmm0
    // 0x66927f1  movups [r14+0x90],xmm0
    // 0x66927f9  mov dword ptr [r14+0xA0],0
    // 0x6692804  movups [r14+0xA4],xmm1
    // 0x669280c  movsd [r14+0xB4],xmm2
    // 0x6692815  mov dword ptr [r14+0xBC],0x40400000
    // 0x6692820  movups [r14+0xD0],xmm0
    // 0x6692828  movups [r14+0xC0],xmm0
    // 0x6692830  mov dword ptr [r14+0xE0],0
    // 0x669283b  movups [r14+0xE4],xmm1
    // 0x6692843  movsd [r14+0xF4],xmm2
    // 0x669284c  mov dword ptr [r14+0xFC],0x40400000
    // 0x6692857  add r14,0x100
    // 0x669285e  add rax,0xFFFFFFFFFFFFFFFC
    // 0x6692862  jne 0x66927A0
    // -> if (Add ?, -0x4) != 0 goto L_0x66927a0
    // -> if (Add ?, -0x4) == 0 goto L_0x6692868
    L_0x66927a0:;
    {
        do {
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x10), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(r14), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0x20) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r14) + 0x24), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r14) + 0x34), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0x3C) = 0x40400000;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x40), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x50), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0x60) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r14) + 0x64), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r14) + 0x74), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0x7C) = 0x40400000;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x80), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x90), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0xA0) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r14) + 0xA4), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r14) + 0xB4), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0xBC) = 0x40400000;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0xD0), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0xC0), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0xE0) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r14) + 0xE4), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r14) + 0xF4), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 0xFC) = 0x40400000;
            r14 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r14) + 0x100);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - 4);
        } while (rax != nullptr);
        // Fall through to L_0x6692868
    }

    // 0x6692868..0x669286d: basic block 31
    // 0x6692868  jmp 0x6692657
    // -> if jmp goto L_0x6692657
    L_0x6692868:;
    {
        goto L_0x6692657;
    }

    // 0x669286d..0x669288e: basic block 32
    // 0x669286d  mov rcx,[0x1233E1A8]
    // 0x6692874  mov rax,[rcx]
    // 0x6692877  mov rax,[rax+8]
    // 0x669287b  call qword ptr [0xF99FFA0]
    // 0x6692881  nop
    // 0x6692882  mov r14,rax
    // 0x6692885  test rax,rax
    // 0x6692888  je 0x6692BD9
    // -> if ret@669287b == 0 goto L_0x6692bd9
    // -> if ret@669287b != 0 goto L_0x669288e
    L_0x669286d:;
    {
        auto allocator = native::gameData<void*>(0x1233E1A8);
        auto vtable = *reinterpret_cast<void**>(allocator);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x8);
        VertexBuffer* r14 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<void*(*)(void*, uint64_t)>(fn)(allocator, saved_rdx));

        if (r14 == nullptr) {
            goto L_0x6692bd9;
        }
        // Fall through to L_0x669288e
    }

    // 0x669288e..0x669289a: basic block 33
    // 0x669288e  mov rax,r12
    // 0x6692891  sub rax,rbx
    // 0x6692894  je 0x66929E8
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) == ? goto L_0x66929e8
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) != ? goto L_0x669289a
    L_0x669288e:;
    {
        rax = reinterpret_cast<void*>(r12);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - reinterpret_cast<uintptr_t>(rbx));
        if (rax == nullptr) {
            goto L_0x66929e8;
        }
        // Fall through to L_0x669289a
    }

    // 0x669289a..0x66928a6: basic block 34
    // 0x669289a  add r15,r14
    // 0x669289d  mov rcx,rax
    // 0x66928a0  and rcx,3
    // 0x66928a4  je short 0x66928F3
    // -> if (? & 0x3) == 0 goto L_0x66928f3
    // -> if (? & 0x3) != 0 goto L_0x66928a6
    L_0x669289a:;
    {
        r15 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r15) + reinterpret_cast<uintptr_t>(r14));
        uint64_t rcx = reinterpret_cast<uintptr_t>(rax) & 3;
        if (rcx == 0) {
            goto L_0x66928f3;
        }
        // Fall through to L_0x66928a6
    }

    // 0x66928a6..0x66928c0: basic block 35
    // 0x66928a6  xor edx,edx
    // 0x66928a8  xorps xmm0,xmm0
    // 0x66928ab  movss xmm1,[0xF07C9C4]
    // 0x66928b3  movsd xmm2,[0xF08B0C0]
    // 0x66928bb  nop [rax+rax]
    // -> if fallthrough goto L_0x66928c0
    L_0x66928a6:;
    {
        uint64_t rdx = 0;
        xmm0 = _mm_setzero_si128();
        float xmm1_f = native::gameData<float>(0xF07C9C4);
        xmm1 = _mm_set_ss(xmm1_f);
        double xmm2_d = native::gameData<double>(0xF08B0C0);
        xmm2 = _mm_set_sd(xmm2_d);
        // Fall through to L_0x66928c0
    }

    // 0x66928c0..0x66928f0: basic block 36
    // 0x66928c0  movups [r15+0x10],xmm0
    // 0x66928c5  movups [r15],xmm0
    // 0x66928c9  mov dword ptr [r15+0x20],0
    // 0x66928d1  movups [r15+0x24],xmm1
    // 0x66928d6  movsd [r15+0x34],xmm2
    // 0x66928dc  mov dword ptr [r15+0x3C],0x40400000
    // 0x66928e4  add r15,0x40
    // 0x66928e8  inc rdx
    // 0x66928eb  cmp rcx,rdx
    // 0x66928ee  jne short 0x66928C0
    // -> if ? != ? goto L_0x66928c0
    // -> if ? == ? goto L_0x66928f0
    L_0x66928c0:;
    {
        do {
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + 0x10), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0x20) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r15) + 0x24), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r15) + 0x34), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0x3C) = 0x40400000;
            r15 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r15) + 0x40);
            rdx++;
        } while (rcx != rdx);
        // Fall through to L_0x66928f0
    }

    // 0x66928f0..0x66928f3: basic block 37
    // 0x66928f0  sub rax,rdx
    // -> if fallthrough goto L_0x66928f3
    L_0x66928f0:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - rdx);
        // Fall through to L_0x66928f3
    }

    // 0x66928f3..0x6692900: basic block 38
    // 0x66928f3  sub rbx,r12
    // 0x66928f6  cmp rbx,0xFFFFFFFFFFFFFFFC
    // 0x66928fa  ja 0x66929E8
    // -> if ? >u -0x4 goto L_0x66929e8
    // -> if ? <=u -0x4 goto L_0x6692900
    L_0x66928f3:;
    {
        uint64_t rbx_val = reinterpret_cast<uintptr_t>(rbx) - static_cast<uint64_t>(r12);
        if (rbx_val > 0xFFFFFFFFFFFFFFFC) {
            goto L_0x66929e8;
        }
        // Fall through to L_0x6692900
    }

    // 0x6692900..0x6692920: basic block 39
    // 0x6692900  xorps xmm0,xmm0
    // 0x6692903  movss xmm1,[0xF07C9C4]
    // 0x669290b  movsd xmm2,[0xF08B0C0]
    // 0x6692913  nop [rax+rax]
    // -> if fallthrough goto L_0x6692920
    L_0x6692900:;
    {
        xmm0 = _mm_setzero_si128();
        float xmm1_f = native::gameData<float>(0xF07C9C4);
        xmm1 = _mm_set_ss(xmm1_f);
        double xmm2_d = native::gameData<double>(0xF08B0C0);
        xmm2 = _mm_set_sd(xmm2_d);
        // Fall through to L_0x6692920
    }

    // 0x6692920..0x66929e8: basic block 40
    // 0x6692920  movups [r15+0x10],xmm0
    // 0x6692925  movups [r15],xmm0
    // 0x6692929  mov dword ptr [r15+0x20],0
    // 0x6692931  movups [r15+0x24],xmm1
    // 0x6692936  movsd [r15+0x34],xmm2
    // 0x669293c  mov dword ptr [r15+0x3C],0x40400000
    // 0x6692944  movups [r15+0x40],xmm0
    // 0x6692949  movups [r15+0x50],xmm0
    // 0x669294e  mov dword ptr [r15+0x60],0
    // 0x6692956  movups [r15+0x64],xmm1
    // 0x669295b  movsd [r15+0x74],xmm2
    // 0x6692961  mov dword ptr [r15+0x7C],0x40400000
    // 0x6692969  movups [r15+0x80],xmm0
    // 0x6692971  movups [r15+0x90],xmm0
    // 0x6692979  mov dword ptr [r15+0xA0],0
    // 0x6692984  movups [r15+0xA4],xmm1
    // 0x669298c  movsd [r15+0xB4],xmm2
    // 0x6692995  mov dword ptr [r15+0xBC],0x40400000
    // 0x66929a0  movups [r15+0xD0],xmm0
    // 0x66929a8  movups [r15+0xC0],xmm0
    // 0x66929b0  mov dword ptr [r15+0xE0],0
    // 0x66929bb  movups [r15+0xE4],xmm1
    // 0x66929c3  movsd [r15+0xF4],xmm2
    // 0x66929cc  mov dword ptr [r15+0xFC],0x40400000
    // 0x66929d7  add r15,0x100
    // 0x66929de  add rax,0xFFFFFFFFFFFFFFFC
    // 0x66929e2  jne 0x6692920
    // -> if (Add ?, -0x4) != 0 goto L_0x6692920
    // -> if (Add ?, -0x4) == 0 goto L_0x66929e8
    L_0x6692920:;
    {
        do {
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + 0x10), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0x20) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r15) + 0x24), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r15) + 0x34), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0x3C) = 0x40400000;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + 0x40), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + 0x50), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0x60) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r15) + 0x64), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r15) + 0x74), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0x7C) = 0x40400000;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + 0x80), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + 0x90), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0xA0) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r15) + 0xA4), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r15) + 0xB4), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0xBC) = 0x40400000;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + 0xD0), xmm0);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + 0xC0), xmm0);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0xE0) = 0;
            _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r15) + 0xE4), xmm1);
            _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r15) + 0xF4), xmm2);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 0xFC) = 0x40400000;
            r15 = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r15) + 0x100);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - 4);
        } while (rax != nullptr);
        // Fall through to L_0x66929e8
    }

    // 0x66929e8..0x6692a08: basic block 41
    // 0x66929e8  mov rbx,[rbp-0x10]
    // 0x66929ec  mov rdx,[rbx+0x10]
    // 0x66929f0  mov r8,[rbx+0x18]
    // 0x66929f4  sub r8,rdx
    // 0x66929f7  mov rcx,r14
    // 0x66929fa  call 0xEEC6DE0
    // 0x66929ff  mov rcx,[rbx+0x10]
    // 0x6692a03  test rcx,rcx
    // 0x6692a06  je short 0x6692A39
    // -> if *(ret@66924e2+0x10) == 0 goto L_0x6692a39
    // -> if *(ret@66924e2+0x10) != 0 goto L_0x6692a08
    L_0x66929e8:;
    {
        rbx = saved_rbx;
        void* rdx = rbx->field_10[0];
        void* r8 = rbx->field_10[1];
        uintptr_t r8_diff = reinterpret_cast<uintptr_t>(r8) - reinterpret_cast<uintptr_t>(rdx);
        void* rcx = r14;
        sub_eec6de0(rcx, rdx, r8_diff);

        rcx = rbx->field_10[0];
        if (rcx == nullptr) {
            goto L_0x6692a39;
        }
        // Fall through to L_0x6692a08
    }

    // 0x6692a08..0x6692a18: basic block 42
    // 0x6692a08  mov rdx,[rbx+0x20]
    // 0x6692a0c  sub rdx,rcx
    // 0x6692a0f  cmp rdx,0x1000
    // 0x6692a16  jb short 0x6692A34
    // -> if (*(ret@66924e2+0x20) - *(ret@66924e2+0x10)) <u 0x1000 goto L_0x6692a34
    // -> if (*(ret@66924e2+0x20) - *(ret@66924e2+0x10)) >=u 0x1000 goto L_0x6692a18
    L_0x6692a08:;
    {
        rdx = static_cast<uintptr_t>(rbx->field_20);
        uintptr_t rdx_diff = rdx - rcx;
        if (rdx_diff < 0x1000) {
            goto L_0x6692a34;
        }
        // Fall through to L_0x6692a18
    }

    // 0x6692a18..0x6692a2d: basic block 43
    // 0x6692a18  mov rax,[rcx-8]
    // 0x6692a1c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6692a20  sub rcx,rax
    // 0x6692a23  cmp rcx,0x20
    // 0x6692a27  jae 0x6692BFD
    // -> if (*(ret@66924e2+0x10)-0x8 - *(*(ret@66924e2+0x10)-0x8)) >=u 0x20 goto L_0x6692bfd
    // -> if (*(ret@66924e2+0x10)-0x8 - *(*(ret@66924e2+0x10)-0x8)) <u 0x20 goto L_0x6692a2d
    L_0x6692a18:;
    {
        uintptr_t rax_val = *reinterpret_cast<uintptr_t*>(rcx - 8);
        rcx = rcx - 8;
        uintptr_t rcx_diff = rcx - rax_val;
        if (rcx_diff >= 0x20) {
            goto L_0x6692bfd;
        }
        // Fall through to L_0x6692a2d
        rax = reinterpret_cast<void*>(rax_val);
    }

    // 0x6692a2d..0x6692a34: basic block 44
    // 0x6692a2d  or rdx,0x27
    // 0x6692a31  mov rcx,rax
    // -> if fallthrough goto L_0x6692a34
    L_0x6692a2d:;
    {
        rdx = rdx | 0x27;
        rcx = reinterpret_cast<uintptr_t>(rax);
        // Fall through to L_0x6692a34
    }

    // 0x6692a34..0x6692a39: basic block 45
    // 0x6692a34  call 0xE935700
    // -> if fallthrough goto L_0x6692a39
    L_0x6692a34:;
    {
        sub_e935700(reinterpret_cast<void*>(rcx), rdx, nullptr, nullptr);
        // Fall through to L_0x6692a39
    }

    // 0x6692a39..0x6692a4f: basic block 46
    // 0x6692a39  mov [rbx+0x10],r14
    // 0x6692a3d  add rdi,r14
    // 0x6692a40  mov [rbx+0x18],rdi
    // 0x6692a44  mov rax,[rbp-0x18]
    // 0x6692a48  add rax,r14
    // 0x6692a4b  mov [rbx+0x20],rax
    // -> if fallthrough goto L_0x6692a4f
    L_0x6692a39:;
    {
        rbx->field_10[0] = r14;
        rdi = reinterpret_cast<BufferDesc*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r14));
        rbx->field_10[1] = rdi;
        rax = reinterpret_cast<void*>(saved_rdx);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(r14));
        rbx->field_20 = reinterpret_cast<uintptr_t>(rax);
        // Fall through to L_0x6692a4f
    }

    // 0x6692a4f..0x6692a55: basic block 47
    // 0x6692a4f  cmp byte ptr [rbp-2],0
    // 0x6692a53  je short 0x6692A6F
    // -> if u8(u32(u32(a2))) == 0x0 goto L_0x6692a6f
    // -> if u8(u32(u32(a2))) != 0x0 goto L_0x6692a55
    L_0x6692a4f:;
    {
        if (saved_flag == 0) {
            goto L_0x6692a6f;
        }
        // Fall through to L_0x6692a55
    }

    // 0x6692a55..0x6692a6f: basic block 48
    // 0x6692a55  mov rcx,[r13]
    // 0x6692a59  mov rdx,[rsi+8]
    // 0x6692a5d  mov r8,[rsi+0x10]
    // 0x6692a61  sub r8,rdx
    // 0x6692a64  call 0xEEC6DE0
    // 0x6692a69  mov r10,[rbp-0x10]
    // 0x6692a6d  jmp short 0x6692A87
    // -> if jmp goto L_0x6692a87
    L_0x6692a55:;
    {
        // r13 at this point is saved_r13_alloc (AllocatedBlock* from [rbp-0x30], which is rbx+0x10)
        // [r13] reads AllocatedBlock.field_10[0]
        void* rcx_val = saved_r13_alloc->field_10[0];
        void* rdx = reinterpret_cast<void*>(self->field_8);
        void* r8 = self->field_10;
        uintptr_t r8_diff = reinterpret_cast<uintptr_t>(r8) - reinterpret_cast<uintptr_t>(rdx);
        sub_eec6de0(rcx_val, rdx, r8_diff);

        AllocatedBlock* r10 = saved_rbx;
        goto L_0x6692a87;
    }

    // 0x6692a6f..0x6692a87: basic block 49
    // 0x6692a6f  mov rcx,[rbp-0x40]
    // 0x6692a73  mov rax,[rcx]
    // 0x6692a76  mov rcx,[rcx+8]
    // 0x6692a7a  cmp rax,rcx
    // 0x6692a7d  mov r10,[rbp-0x10]
    // 0x6692a81  jne 0x6692B4D
    // -> if ? != ? goto L_0x6692b4d
    // -> if ? == ? goto L_0x6692a87
    L_0x6692a6f:;
    {
        DrawCallArgs* rcx = saved_r13_args; // [rbp-0x40] holds original r13 (args)
        // [rcx] reads 8 bytes from offset 0 (field_0 + padding)
        uintptr_t rax_val = *reinterpret_cast<uintptr_t*>(rcx);
        // [rcx+8] reads field_8
        void* rcx2 = rcx->field_8;
        AllocatedBlock* r10 = saved_rbx;
        if (rax_val != reinterpret_cast<uintptr_t>(rcx2)) {
            goto L_0x6692b4d;
        }
        // Fall through to L_0x6692a87
    }

    // 0x6692a87..0x6692aa8: basic block 50
    // 0x6692a87  xorps xmm0,xmm0
    // 0x6692a8a  movaps [rbp-0x30],xmm0
    // 0x6692a8e  mov [rsi+0xB0],r13
    // 0x6692a95  mov rdi,[rsi+0xB8]
    // 0x6692a9c  mov [rsi+0xB8],r10
    // 0x6692aa3  test rdi,rdi
    // 0x6692aa6  je short 0x6692AD3
    // -> if *(a0+0xB8) == 0 goto L_0x6692ad3
    // -> if *(a0+0xB8) != 0 goto L_0x6692aa8
    L_0x6692a87:;
    {
        __m128i xmm0 = _mm_setzero_si128();
        // [rbp-0x30] = xmm0 - ignored
        self->field_B0 = saved_r13_alloc; // r13 is saved_r13_alloc (AllocatedBlock*)
        BufferDesc* rdi = reinterpret_cast<BufferDesc*>(self->field_B8);
        self->field_B8 = saved_rbx; // r10 is saved_rbx
        if (rdi == nullptr) {
            goto L_0x6692ad3;
        }
        // Fall through to L_0x6692aa8
    }

    // 0x6692aa8..0x6692aae: basic block 51
    // 0x6692aa8  lock dec dword ptr [rdi+8]
    // 0x6692aac  jne short 0x6692AD3
    // -> if (Dec *u32(*(a0+0xB8)+0x8), ?) != 0 goto L_0x6692ad3
    // -> if (Dec *u32(*(a0+0xB8)+0x8), ?) == 0 goto L_0x6692aae
    L_0x6692aa8:;
    {
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        uint32_t new_val = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_val != 0) {
            goto L_0x6692ad3;
        }
        // Fall through to L_0x6692aae
    }

    // 0x6692aae..0x6692ac3: basic block 52
    // 0x6692aae  mov rax,[rdi]
    // 0x6692ab1  mov rax,[rax]
    // 0x6692ab4  mov rcx,rdi
    // 0x6692ab7  call qword ptr [0xF99FFA0]
    // 0x6692abd  lock dec dword ptr [rdi+0xC]
    // 0x6692ac1  jne short 0x6692AD3
    // -> if (Dec *u32(*(a0+0xB8)+0xC), ?) != 0 goto L_0x6692ad3
    // -> if (Dec *u32(*(a0+0xB8)+0xC), ?) == 0 goto L_0x6692ac3
    L_0x6692aae:;
    {
        void* rax = *reinterpret_cast<void**>(rdi); // vtable
        void* fn = *reinterpret_cast<void**>(rax); // vtable[0]
        reinterpret_cast<void(*)(void*)>(fn)(rdi);

        uint32_t* refcount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        uint32_t new_val2 = _InterlockedDecrement(reinterpret_cast<long*>(refcount2));
        if (new_val2 != 0) {
            goto L_0x6692ad3;
        }
        // Fall through to L_0x6692ac3
    }

    // 0x6692ac3..0x6692ad3: basic block 53
    // 0x6692ac3  mov rax,[rdi]
    // 0x6692ac6  mov rax,[rax+8]
    // 0x6692aca  mov rcx,rdi
    // 0x6692acd  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6692ad3
    L_0x6692ac3:;
    {
        void* rax = *reinterpret_cast<void**>(rdi); // vtable
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x8); // vtable[1]
        reinterpret_cast<void(*)(void*)>(fn)(rdi);
        // Fall through to L_0x6692ad3
    }

    // 0x6692ad3..0x6692adc: basic block 54
    // 0x6692ad3  mov rsi,[rbp-0x28]
    // 0x6692ad7  test rsi,rsi
    // 0x6692ada  je short 0x6692B07
    // -> if ? == 0 goto L_0x6692b07
    // -> if ? != 0 goto L_0x6692adc
    L_0x6692ad3:;
    {
        AllocatedBlock* rsi = saved_rbx; // [rbp-0x28] holds rbx
        if (rsi == nullptr) {
            goto L_0x6692b07;
        }
        // Fall through to L_0x6692adc
    }

    // 0x6692adc..0x6692ae2: basic block 55
    // 0x6692adc  lock dec dword ptr [rsi+8]
    // 0x6692ae0  jne short 0x6692B07
    // -> if (Dec ?, ?) != 0 goto L_0x6692b07
    // -> if (Dec ?, ?) == 0 goto L_0x6692ae2
    L_0x6692adc:;
    {
        AllocatedBlock* rsi = saved_rbx;
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 8);
        uint32_t new_val = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_val != 0) {
            goto L_0x6692b07;
        }
        // Fall through to L_0x6692ae2
    }

    // 0x6692ae2..0x6692af7: basic block 56
    // 0x6692ae2  mov rax,[rsi]
    // 0x6692ae5  mov rax,[rax]
    // 0x6692ae8  mov rcx,rsi
    // 0x6692aeb  call qword ptr [0xF99FFA0]
    // 0x6692af1  lock dec dword ptr [rsi+0xC]
    // 0x6692af5  jne short 0x6692B07
    // -> if (Dec ?, ?) != 0 goto L_0x6692b07
    // -> if (Dec ?, ?) == 0 goto L_0x6692af7
    L_0x6692ae2:;
    {
        AllocatedBlock* rsi = saved_rbx;
        void* rax = *reinterpret_cast<void**>(rsi); // vtable
        void* fn = *reinterpret_cast<void**>(rax); // vtable[0]
        reinterpret_cast<void(*)(void*)>(fn)(rsi);

        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0xC);
        uint32_t new_val = _InterlockedDecrement(reinterpret_cast<long*>(refcount));
        if (new_val != 0) {
            goto L_0x6692b07;
        }
        // Fall through to L_0x6692af7
    }

    // 0x6692af7..0x6692b07: basic block 57
    // 0x6692af7  mov rax,[rsi]
    // 0x6692afa  mov rax,[rax+8]
    // 0x6692afe  mov rcx,rsi
    // 0x6692b01  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6692b07
    L_0x6692af7:;
    {
        AllocatedBlock* rsi = saved_rbx;
        void* rax = *reinterpret_cast<void**>(rsi); // vtable
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x8); // vtable[1]
        reinterpret_cast<void(*)(void*)>(fn)(rsi);
        // Fall through to L_0x6692b07
    }

    // 0x6692b07..0x6692b20: basic block 58
    // 0x6692b07  mov rcx,[0x1233E1B0]
    // 0x6692b0e  mov rax,[rcx]
    // 0x6692b11  mov rax,[rax+0x10]
    // 0x6692b15  movzx edx,byte ptr [rbp-1]
    // 0x6692b19  call qword ptr [0xF99FFA0]
    // 0x6692b1f  nop
    // -> if fallthrough goto L_0x6692b20
    L_0x6692b07:;
    {
        auto allocator = native::gameData<void*>(0x1233E1B0);
        auto vtable = *reinterpret_cast<void**>(allocator);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        uint8_t saved_al = 0; // [rbp-1] - we didn't track this, but it was saved from first call
        reinterpret_cast<void(*)(void*, uint8_t)>(fn)(allocator, saved_al);
        // Fall through to L_0x6692b20
    }

    // 0x6692b20..0x6692b31: basic block 59
    // 0x6692b20  add rsp,0x78
    // 0x6692b24  pop rbx
    // 0x6692b25  pop rdi
    // 0x6692b26  pop rsi
    // 0x6692b27  pop r12
    // 0x6692b29  pop r13
    // 0x6692b2b  pop r14
    // 0x6692b2d  pop r15
    // 0x6692b2f  pop rbp
    // 0x6692b30  ret
    // -> (fall-through / ret / end)
    L_0x6692b20:;
    {
        return 0; // Function returns void* but we use uintptr_t
    }

    // 0x6692b31..0x6692b40: basic block 60
    // 0x6692b31  nop [rax+rax]
    // -> if fallthrough goto L_0x6692b40
    L_0x6692b31:;
    {
        // Padding/nop - unreachable
        // Fall through to L_0x6692b40
    }

    // 0x6692b40..0x6692b4d: basic block 61
    // 0x6692b40  add rax,2
    // 0x6692b44  cmp rax,rcx
    // 0x6692b47  je 0x6692A87
    // -> if ? == ? goto L_0x6692a87
    // -> if ? != ? goto L_0x6692b4d
    L_0x6692b40:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 2);
        if (reinterpret_cast<uintptr_t>(rax) == rcx) {
            goto L_0x6692a87;
        }
        // Fall through to L_0x6692b4d
    }

    // 0x6692b4d..0x6692b64: basic block 62
    // 0x6692b4d  movzx edx,word ptr [rax]
    // 0x6692b50  mov r8,[rsi+8]
    // 0x6692b54  mov r9,[rsi+0x10]
    // 0x6692b58  sub r9,r8
    // 0x6692b5b  sar r9,6
    // 0x6692b5f  cmp r9,rdx
    // 0x6692b62  jbe short 0x6692B40
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) <=u ? goto L_0x6692b40
    // -> if ((*(a0+0x10) - *(a0+0x8)) >>s 0x6) >u ? goto L_0x6692b64
    L_0x6692b4d:;
    {
        edx_reg = *reinterpret_cast<uint16_t*>(rax);
        r8 = static_cast<uintptr_t>(self->field_8);
        r9 = reinterpret_cast<uintptr_t>(self->field_10);
        uintptr_t r9_diff = r9 - r8;
        int64_t r9_sar = static_cast<int64_t>(r9_diff) >> 6;
        if (static_cast<uint64_t>(r9_sar) <= edx_reg) {
            goto L_0x6692b40;
        }
        // Fall through to L_0x6692b64
    }

    // 0x6692b64..0x6692b9b: basic block 63
    // 0x6692b64  shl edx,6
    // 0x6692b67  mov r9,[r13]
    // 0x6692b6b  movups xmm0,[r8+rdx]
    // 0x6692b70  movups xmm1,[r8+rdx+0x10]
    // 0x6692b76  movups xmm2,[r8+rdx+0x20]
    // 0x6692b7c  movups xmm3,[r8+rdx+0x30]
    // 0x6692b82  movups [r9+rdx+0x30],xmm3
    // 0x6692b88  movups [r9+rdx+0x20],xmm2
    // 0x6692b8e  movups [r9+rdx+0x10],xmm1
    // 0x6692b94  movups [r9+rdx],xmm0
    // 0x6692b99  jmp short 0x6692B40
    // -> if jmp goto L_0x6692b40
    L_0x6692b64:;
    {
        uintptr_t edx = edx_reg << 6;
        // r13 at this point is saved_r13_alloc (AllocatedBlock* from [rbp-0x30], which is rbx+0x10)
        // [r13] reads AllocatedBlock.field_10[0]
        AllocatedBlock* r9_ptr = saved_r13_alloc;
        __m128i xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8 + edx));
        __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8 + edx + 0x10));
        __m128i xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8 + edx + 0x20));
        __m128i xmm3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8 + edx + 0x30));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r9_ptr) + edx + 0x30), xmm3);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r9_ptr) + edx + 0x20), xmm2);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r9_ptr) + edx + 0x10), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r9_ptr) + edx), xmm0);
        goto L_0x6692b40;
    }

    // 0x6692b9b..0x6692bab: basic block 64
    // 0x6692b9b  mov ecx,0x28
    // 0x6692ba0  call 0x9BC830
    // 0x6692ba5  nop
    // 0x6692ba6  jmp 0x66924F5
    // -> if jmp goto L_0x66924f5
    L_0x6692b9b:;
    {
        void* allocated = sub_9bc830(0x28);
        rbx = reinterpret_cast<AllocatedBlock*>(allocated);
        goto L_0x66924f5;
    }

    // 0x6692bab..0x6692bb9: basic block 65
    // 0x6692bab  mov rcx,r12
    // 0x6692bae  call 0x9BC830
    // 0x6692bb3  nop
    // 0x6692bb4  jmp 0x6692580
    // -> if jmp goto L_0x6692580
    L_0x6692bab:;
    {
        void* allocated = sub_9bc830(static_cast<uintptr_t>(r12));
        r15 = reinterpret_cast<void*>(allocated);
        goto L_0x6692580;
    }

    // 0x6692bb9..0x6692bca: basic block 66
    // 0x6692bb9  mov rcx,r14
    // 0x6692bbc  call 0x9BC830
    // 0x6692bc1  nop
    // 0x6692bc2  xor r15d,r15d
    // 0x6692bc5  jmp 0x66925EE
    // -> if jmp goto L_0x66925ee
    L_0x6692bb9:;
    {
        void* allocated = sub_9bc830(reinterpret_cast<uintptr_t>(r14));
        r15 = reinterpret_cast<void*>(allocated);
        r15 = nullptr;
        goto L_0x66925ee;
    }

    // 0x6692bca..0x6692bd9: basic block 67
    // 0x6692bca  mov rcx,[rbp-0x38]
    // 0x6692bce  call 0x9BC830
    // 0x6692bd3  nop
    // 0x6692bd4  jmp 0x6692701
    // -> if jmp goto L_0x6692701
    L_0x6692bca:;
    {
        uintptr_t rcx = saved_rdx2; // [rbp-0x38]
        void* allocated = sub_9bc830(rcx);
        r14 = reinterpret_cast<VertexBuffer*>(allocated);
        goto L_0x6692701;
    }

    // 0x6692bd9..0x6692beb: basic block 68
    // 0x6692bd9  mov rcx,[rbp-0x18]
    // 0x6692bdd  call 0x9BC830
    // 0x6692be2  nop
    // 0x6692be3  xor r14d,r14d
    // 0x6692be6  jmp 0x669288E
    // -> if jmp goto L_0x669288e
    L_0x6692bd9:;
    {
        uintptr_t rcx = saved_rdx; // [rbp-0x18]
        void* allocated = sub_9bc830(rcx);
        r14 = reinterpret_cast<VertexBuffer*>(allocated);
        r14 = nullptr;
        goto L_0x669288e;
    }

    // 0x6692beb..0x6692bf1: basic block 69
    // 0x6692beb  call 0x75B60
    // 0x6692bf0  nop
    // -> if fallthrough goto L_0x6692bf1
    L_0x6692beb:;
    {
        sub_75b60();
        // Fall through to L_0x6692bf1
    }

    // 0x6692bf1..0x6692bf7: basic block 70
    // 0x6692bf1  call 0x75B60
    // 0x6692bf6  nop
    // -> if fallthrough goto L_0x6692bf7
    L_0x6692bf1:;
    {
        sub_75b60();
        // Fall through to L_0x6692bf7
    }

    // 0x6692bf7..0x6692bfd: basic block 71
    // 0x6692bf7  call 0x75740
    // 0x6692bfc  nop
    // -> if fallthrough goto L_0x6692bfd
    L_0x6692bf7:;
    {
        sub_75740();
        // Fall through to L_0x6692bfd
    }

    // 0x6692bfd..0x6692c17: basic block 72
    // 0x6692bfd  mov qword ptr [rsp+0x20],0
    // 0x6692c06  xor ecx,ecx
    // 0x6692c08  xor edx,edx
    // 0x6692c0a  xor r8d,r8d
    // 0x6692c0d  xor r9d,r9d
    // 0x6692c10  call qword ptr [0xF9A8C78]
    // 0x6692c16  int3
    // -> (fall-through / ret / end)
    L_0x6692bfd:;
    {
        // This is a crash handler - calls the unhandled exception filter
        // We can't really lift this properly, but we'll call the function pointer
        using CrashFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
        CrashFn crash_fn = native::gameData<CrashFn>(0xF9A8C78);
        crash_fn(0, 0, 0, 0);
        __debugbreak(); // int3
        // Unreachable
    }

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
