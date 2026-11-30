// LIFT 0xbc054a0 size 0x246 1.26.62.01 sub_bc054a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc054a0.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"


namespace native::helpers {

LIFT_FN(sub_bc054a0, "sub_bc054a0", 0xbc054a0, sub_bc054a0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc054a0, 0xbc056e6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc054ef  call 0x56C9FC0
0xbc056a3  call qword ptr [0xF99FFA0]
0xbc056c9  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xbc054a0, 0xbc056e6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_bc054a0_rcx* sub_bc054a0(sub_bc054a0_rcx* dest, sub_bc054a0_rdx* src) {
    // 0xbc054a0..0xbc05513: basic block 0
    // 0xbc054a0  push rbp
    // 0xbc054a1  push rsi
    // 0xbc054a2  push rdi
    // 0xbc054a3  push rbx
    // 0xbc054a4  sub rsp,0x38
    // 0xbc054a8  lea rbp,[rsp+0x30]
    // 0xbc054ad  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc054b5  mov rsi,rdx
    // 0xbc054b8  xorps xmm0,xmm0
    // 0xbc054bb  movups [rcx+0x10],xmm0
    // 0xbc054bf  movups [rcx],xmm0
    // 0xbc054c2  movups xmm0,[rdx]
    // 0xbc054c5  movups xmm1,[rdx+0x10]
    // 0xbc054c9  movups [rcx+0x10],xmm1
    // 0xbc054cd  movups [rcx],xmm0
    // 0xbc054d0  mov qword ptr [rdx+0x10],0
    // 0xbc054d8  mov qword ptr [rdx+0x18],0xF
    // 0xbc054e0  mov byte ptr [rdx],0
    // 0xbc054e3  mov [rbp-8],rcx
    // 0xbc054e7  add rcx,0x20
    // 0xbc054eb  add rdx,0x20
    // 0xbc054ef  call 0x56C9FC0
    // 0xbc054f4  nop
    // 0xbc054f5  mov rbx,[rbp-8]
    // 0xbc054f9  mov byte ptr [rbx+0x328],0xFF
    // 0xbc05500  movzx eax,byte ptr [rsi+0x328]
    // 0xbc05507  movzx ecx,al
    // 0xbc0550a  cmp ecx,1
    // 0xbc0550d  jg 0xBC0561D
    // -> if u32(u32(u8(*u8(a1+0x328)))) >s 0x1 goto L_0xbc0561d
    // -> if u32(u32(u8(*u8(a1+0x328)))) <=s 0x1 goto L_0xbc05513
    L_0xbc054a0:;
    dest->f10[0] = 0;
    dest->f10[1] = 0;
    dest->f0[0] = nullptr;
    dest->f0[1] = nullptr;

    std::uint64_t src_f0_0 = src->f0[0];
    std::uint64_t src_f0_1 = src->f0[1];
    std::uint64_t src_f10_0 = src->f10[0];
    std::uint64_t src_f10_1 = src->f10[1];

    dest->f10[0] = src_f10_0;
    dest->f10[1] = src_f10_1;
    dest->f0[0] = reinterpret_cast<void*>(src_f0_0);
    dest->f0[1] = reinterpret_cast<void*>(src_f0_1);

    src->f10[0] = 0;
    src->f10[1] = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src) + 0x18) = 0xF;
    *reinterpret_cast<std::uint8_t*>(src) = 0;

    sub_bc054a0_rcx* rbx_rcx = dest;
    sub_56c9fc0(
        reinterpret_cast<RenderResource*>(reinterpret_cast<std::uint8_t*>(dest) + 0x20),
        reinterpret_cast<RenderResource*>(reinterpret_cast<std::uint8_t*>(src) + 0x20)
    );

    // rbx aliases dest for high-offset accesses
    sub_bc054a0_rbx* rbx = reinterpret_cast<sub_bc054a0_rbx*>(dest);
    rbx->f328 = 0xFF;
    std::uint32_t ecx = src->f328;

    // 0xbc05513..0xbc0551b: basic block 1
    // 0xbc05513  test ecx,ecx
    // 0xbc05515  jne 0xBC05632
    // -> if u32(u32(u8(*u8(a1+0x328)))) != 0 goto L_0xbc05632
    // -> if u32(u32(u8(*u8(a1+0x328)))) == 0 goto L_0xbc0551b
    L_0xbc05513:;
    if (ecx != 0) {
        goto L_0xbc05632;
    }

    // 0xbc0551b..0xbc0561d: basic block 2
    // 0xbc0551b  movss xmm0,[rsi+0x2E8]
    // 0xbc05523  movss [rbx+0x2E8],xmm0
    // 0xbc0552b  movss xmm0,[rsi+0x2EC]
    // 0xbc05533  movss [rbx+0x2EC],xmm0
    // 0xbc0553b  movss xmm0,[rsi+0x2F0]
    // 0xbc05543  movss [rbx+0x2F0],xmm0
    // 0xbc0554b  movss xmm0,[rsi+0x2F4]
    // 0xbc05553  movss [rbx+0x2F4],xmm0
    // 0xbc0555b  movss xmm0,[rsi+0x2F8]
    // 0xbc05563  movss [rbx+0x2F8],xmm0
    // 0xbc0556b  movss xmm0,[rsi+0x2FC]
    // 0xbc05573  movss [rbx+0x2FC],xmm0
    // 0xbc0557b  movss xmm0,[rsi+0x300]
    // 0xbc05583  movss [rbx+0x300],xmm0
    // 0xbc0558b  movss xmm0,[rsi+0x304]
    // 0xbc05593  movss [rbx+0x304],xmm0
    // 0xbc0559b  movss xmm0,[rsi+0x308]
    // 0xbc055a3  movss [rbx+0x308],xmm0
    // 0xbc055ab  movss xmm0,[rsi+0x30C]
    // 0xbc055b3  movss [rbx+0x30C],xmm0
    // 0xbc055bb  movss xmm0,[rsi+0x310]
    // 0xbc055c3  movss [rbx+0x310],xmm0
    // 0xbc055cb  movss xmm0,[rsi+0x314]
    // 0xbc055d3  movss [rbx+0x314],xmm0
    // 0xbc055db  movss xmm0,[rsi+0x318]
    // 0xbc055e3  movss [rbx+0x318],xmm0
    // 0xbc055eb  movss xmm0,[rsi+0x31C]
    // 0xbc055f3  movss [rbx+0x31C],xmm0
    // 0xbc055fb  movss xmm0,[rsi+0x320]
    // 0xbc05603  movss [rbx+0x320],xmm0
    // 0xbc0560b  movss xmm0,[rsi+0x324]
    // 0xbc05613  movss [rbx+0x324],xmm0
    // 0xbc0561b  jmp short 0xBC05663
    // -> if jmp goto L_0xbc05663
    L_0xbc0551b:;
    {
        float* src_f2e8_floats = reinterpret_cast<float*>(src->f2e8);
        rbx->f2e8[0] = src_f2e8_floats[0];
        rbx->f2e8[1] = src_f2e8_floats[1];
        rbx->f2e8[2] = src_f2e8_floats[2];
        rbx->f2e8[3] = src_f2e8_floats[3];
        float* src_f2f8_floats = reinterpret_cast<float*>(src->f2f8);
        rbx->f2f8 = src_f2f8_floats[0];
        rbx->f2fc = src_f2f8_floats[1];
    }
    rbx->f300 = src->f300;
    rbx->f304 = src->f304;
    rbx->f308 = src->f308;
    rbx->f30c = src->f30c;
    rbx->f310 = src->f310;
    rbx->f314 = src->f314;
    rbx->f318 = src->f318;
    rbx->f31c = src->f31c;
    rbx->f320 = src->f320;
    rbx->f324 = src->f324;
    goto L_0xbc05663;

    // 0xbc0561d..0xbc05622: basic block 3
    // 0xbc0561d  cmp ecx,2
    // 0xbc05620  jne short 0xBC05669
    // -> if u32(u32(u8(*u8(a1+0x328)))) != 0x2 goto L_0xbc05669
    // -> if u32(u32(u8(*u8(a1+0x328)))) == 0x2 goto L_0xbc05622
    L_0xbc0561d:;
    if (ecx != 2) {
        goto L_0xbc05669;
    }

    // 0xbc05622..0xbc05632: basic block 4
    // 0xbc05622  mov rcx,[rsi+0x2E8]
    // 0xbc05629  mov [rbx+0x2E8],rcx
    // 0xbc05630  jmp short 0xBC05663
    // -> if jmp goto L_0xbc05663
    L_0xbc05622:;
    {
        // mov rcx, [rsi+0x2E8] loads first 8 bytes (first void*) of src->f2e8
        // mov [rbx+0x2E8], rcx stores as first 8 bytes of rbx->f2e8 (float[4])
        rbx->f2e8[0] = *reinterpret_cast<float*>(src->f2e8[0]);
        rbx->f2e8[1] = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(src->f2e8) + 4);
    }
    goto L_0xbc05663;

    // 0xbc05632..0xbc05663: basic block 5
    // 0xbc05632  mov rcx,[rsi+0x2F8]
    // 0xbc05639  mov qword ptr [rsi+0x2F8],0
    // 0xbc05644  movups xmm0,[rsi+0x2E8]
    // 0xbc0564b  xorps xmm1,xmm1
    // 0xbc0564e  movups [rsi+0x2E8],xmm1
    // 0xbc05655  movups [rbx+0x2E8],xmm0
    // 0xbc0565c  mov [rbx+0x2F8],rcx
    // -> if fallthrough goto L_0xbc05663
    L_0xbc05632:;
    {
        void* rcx_val = src->f2f8;
        src->f2f8 = nullptr;
        std::uint64_t xmm0_low = *reinterpret_cast<std::uint64_t*>(src->f2e8);
        std::uint64_t xmm0_high = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src->f2e8) + 8);
        src->f2e8[0] = nullptr;
        src->f2e8[1] = nullptr;
        *reinterpret_cast<std::uint64_t*>(&rbx->f2e8[0]) = xmm0_low;
        *reinterpret_cast<std::uint64_t*>(&rbx->f2e8[2]) = xmm0_high;
        rbx->f2f8 = *reinterpret_cast<float*>(rcx_val);
    }
    // fallthrough

    // 0xbc05663..0xbc05669: basic block 6
    // 0xbc05663  mov [rbx+0x328],al
    // -> if fallthrough goto L_0xbc05669
    L_0xbc05663:;
    rbx->f328 = static_cast<std::uint8_t>(ecx);

    // 0xbc05669..0xbc05680: basic block 7
    // 0xbc05669  mov qword ptr [rbx+0x368],0
    // 0xbc05674  mov rcx,[rsi+0x368]
    // 0xbc0567b  test rcx,rcx
    // 0xbc0567e  je short 0xBC056DA
    // -> if *(a1+0x368) == 0 goto L_0xbc056da
    // -> if *(a1+0x368) != 0 goto L_0xbc05680
    L_0xbc05669:;
    rbx->f368 = 0;
    void* src_368 = src->f368;
    if (src_368 == nullptr) {
        goto L_0xbc056da;
    }

    // 0xbc05680..0xbc0568c: basic block 8
    // 0xbc05680  lea rdi,[rsi+0x330]
    // 0xbc05687  cmp rcx,rdi
    // 0xbc0568a  je short 0xBC05695
    // -> if *(a1+0x368) == a1+0x330 goto L_0xbc05695
    // -> if *(a1+0x368) != a1+0x330 goto L_0xbc0568c
    L_0xbc05680:;
    {
        void* rdi_val = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(src) + 0x330);
        if (src_368 == rdi_val) {
            goto L_0xbc05695;
        }

        // 0xbc0568c..0xbc05695: basic block 9
        // 0xbc0568c  mov [rbx+0x368],rcx
        // 0xbc05693  jmp short 0xBC056CF
        // -> if jmp goto L_0xbc056cf
        L_0xbc0568c:;
        rbx->f368 = reinterpret_cast<std::uint64_t>(src_368);
        goto L_0xbc056cf;

        // 0xbc05695..0xbc056bc: basic block 10
        // 0xbc05695  lea rdx,[rbx+0x330]
        // 0xbc0569c  mov rax,[rcx]
        // 0xbc0569f  mov rax,[rax+8]
        // 0xbc056a3  call qword ptr [0xF99FFA0]
        // 0xbc056a9  mov [rbx+0x368],rax
        // 0xbc056b0  mov rcx,[rsi+0x368]
        // 0xbc056b7  test rcx,rcx
        // 0xbc056ba  je short 0xBC056DA
        // -> if *(a1+0x368) == 0 goto L_0xbc056da
        // -> if *(a1+0x368) != 0 goto L_0xbc056bc
        L_0xbc05695:;
        {
            void* rdx_val = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x330);
            sub_bc054a0_rax* vtable = reinterpret_cast<sub_bc054a0_rax*>(src_368);
            using Fn = void* (*)(void*, void*);
            Fn fn = reinterpret_cast<Fn>(vtable->f8);
            void* rax_result = fn(src_368, rdx_val);
            rbx->f368 = reinterpret_cast<std::uint64_t>(rax_result);
            src_368 = src->f368;
            if (src_368 == nullptr) {
                goto L_0xbc056da;
            }
        }

        // 0xbc056bc..0xbc056cf: basic block 11
        // 0xbc056bc  cmp rcx,rdi
        // 0xbc056bf  setne dl
        // 0xbc056c2  mov rax,[rcx]
        // 0xbc056c5  mov rax,[rax+0x20]
        // 0xbc056c9  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0xbc056cf
        L_0xbc056bc:;
        {
            std::uint8_t dl = (src_368 != rdi_val) ? 1 : 0;
            sub_bc054a0_rax* vtable = reinterpret_cast<sub_bc054a0_rax*>(src_368);
            using Fn = void* (*)(void*, std::uint8_t);
            Fn fn = reinterpret_cast<Fn>(vtable->f20);
            fn(src_368, dl);
        }

        // 0xbc056cf..0xbc056da: basic block 12
        // 0xbc056cf  mov qword ptr [rsi+0x368],0
        // -> if fallthrough goto L_0xbc056da
        L_0xbc056cf:;
        src->f368 = nullptr;
    }

    // 0xbc056da..0xbc056e6: basic block 13
    // 0xbc056da  mov rax,rbx
    // 0xbc056dd  add rsp,0x38
    // 0xbc056e1  pop rbx
    // 0xbc056e2  pop rdi
    // 0xbc056e3  pop rsi
    // 0xbc056e4  pop rbp
    // 0xbc056e5  ret
    // -> (fall-through / ret / end)
    L_0xbc056da:;
    return rbx_rcx;
}

} // namespace native::helpers