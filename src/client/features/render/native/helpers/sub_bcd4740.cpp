// LIFT 0xbcd4740 size 0x150 1.26.62.01 sub_bcd4740
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd4740.h"


namespace native::helpers {

// Layout assertions matching the struct definitions in the header
static_assert(offsetof(sub_bcd4740_rcx, list1_container) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_bcd4740_rcx, buffer2_start) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_bcd4740_rcx, buffer2_end) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_bcd4740_rcx, list2_container) == 0x50, "rcx+0x50");
static_assert(offsetof(sub_bcd4740_rcx, buffer1_start) == 0x60, "rcx+0x60");
static_assert(offsetof(sub_bcd4740_rcx, buffer1_end) == 0x70, "rcx+0x70");
static_assert(sizeof(sub_bcd4740_rcx) >= 0x78, "rcx sizeof");
static_assert(offsetof(sub_bcd4740_rax, head) == 0x0, "rax+0x0");
static_assert(offsetof(sub_bcd4740_rax, zero_ptr) == 0x8, "rax+0x8");
static_assert(sizeof(sub_bcd4740_rax) >= 0x10, "rax sizeof");
static_assert(offsetof(sub_bcd4740_rdi, buffer_data) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_bcd4740_rdi, buffer_size) == 0x10, "rdi+0x10");
static_assert(sizeof(sub_bcd4740_rdi) >= 0x18, "rdi sizeof");

LIFT_FN(sub_bcd4740, "sub_bcd4740", 0xbcd4740, sub_bcd4740, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd4740, 0xbcd4890) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd4783  call 0xE935700
0xbcd47c6  call 0xBCD4890
0xbcd47dc  call 0xE935700
0xbcd4816  call 0xE935700
0xbcd4847  call 0x9B250
0xbcd4854  call 0xE935700
0xbcd4889  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbcd4740, 0xbcd4890) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_bcd4740(void* self) {
    auto* rsi = static_cast<sub_bcd4740_rcx*>(self);
    void* call_rcx = nullptr;
    std::uint64_t call_rdx = 0;
    void* rdx = nullptr;
    auto* rdi = reinterpret_cast<sub_bcd4740_rdi*>(&rsi->buffer1_start);

    // 0xbcd4740..0xbcd4753: basic block 0
    // 0xbcd4740  push rsi
    // 0xbcd4741  push rdi
    // 0xbcd4742  push rbx
    // 0xbcd4743  sub rsp,0x30
    // 0xbcd4747  mov rsi,rcx
    // 0xbcd474a  mov rcx,[rcx+0x60]
    // 0xbcd474e  test rcx,rcx
    // 0xbcd4751  je short 0xBCD4796
    // -> if *(a0+0x60) == 0 goto L_0xbcd4796
    // -> if *(a0+0x60) != 0 goto L_0xbcd4753
    L_0xbcd4740:;
    if (rsi->buffer1_start == nullptr) {
        goto L_0xbcd4796;
    }

    // 0xbcd4753..0xbcd4763: basic block 1
    // 0xbcd4753  mov rdx,[rsi+0x70]
    // 0xbcd4757  sub rdx,rcx
    // 0xbcd475a  cmp rdx,0x1000
    // 0xbcd4761  jb short 0xBCD477F
    // -> if (*(a0+0x70) - *(a0+0x60)) <u 0x1000 goto L_0xbcd477f
    // -> if (*(a0+0x70) - *(a0+0x60)) >=u 0x1000 goto L_0xbcd4763
    L_0xbcd4753:;
    call_rdx = reinterpret_cast<std::uintptr_t>(rsi->buffer1_end) - reinterpret_cast<std::uintptr_t>(rsi->buffer1_start);
    call_rcx = rsi->buffer1_start;
    if (call_rdx < 0x1000) {
        goto L_0xbcd477f;
    }

    // 0xbcd4763..0xbcd4778: basic block 2
    // 0xbcd4763  mov rax,[rcx-8]
    // 0xbcd4767  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbcd476b  sub rcx,rax
    // 0xbcd476e  cmp rcx,0x20
    // 0xbcd4772  jae 0xBCD4876
    // -> if (*(a0+0x60)-0x8 - *(*(a0+0x60)-0x8)) >=u 0x20 goto L_0xbcd4876
    // -> if (*(a0+0x60)-0x8 - *(*(a0+0x60)-0x8)) <u 0x20 goto L_0xbcd4778
    L_0xbcd4763:;
    {
        std::uintptr_t buf_minus_8 = reinterpret_cast<std::uintptr_t>(rsi->buffer1_start) - 8;
        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(buf_minus_8);
        std::uint64_t rcx_val = buf_minus_8 - rax;
        if (rcx_val >= 0x20) {
            goto L_0xbcd4876;
        }
        call_rdx += 0x27;
        call_rcx = reinterpret_cast<void*>(rax);
        goto L_0xbcd477f;
    }

    // 0xbcd4778..0xbcd477f: basic block 3
    // 0xbcd4778  add rdx,0x27
    // 0xbcd477c  mov rcx,rax
    // -> if fallthrough goto L_0xbcd477f
    // (handled in block 2 fallthrough)

    // 0xbcd477f..0xbcd4796: basic block 4
    // 0xbcd477f  lea rdi,[rsi+0x60]
    // 0xbcd4783  call 0xE935700
    // 0xbcd4788  xorps xmm0,xmm0
    // 0xbcd478b  movups [rdi],xmm0
    // 0xbcd478e  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0xbcd4796
    L_0xbcd477f:;
    rdi = reinterpret_cast<sub_bcd4740_rdi*>(&rsi->buffer1_start);
    sub_e935700(call_rcx, call_rdx);
    rdi->buffer_data[0] = 0;
    rdi->buffer_data[1] = 0;
    rdi->buffer_size = 0;

    // 0xbcd4796..0xbcd47ad: basic block 5
    // 0xbcd4796  mov rax,[rsi+0x50]
    // 0xbcd479a  mov rcx,[rax+8]
    // 0xbcd479e  mov qword ptr [rcx],0
    // 0xbcd47a5  mov rdx,[rax]
    // 0xbcd47a8  test rdx,rdx
    // 0xbcd47ab  je short 0xBCD47D3
    // -> if *(*(a0+0x50)) == 0 goto L_0xbcd47d3
    // -> if *(*(a0+0x50)) != 0 goto L_0xbcd47ad
    L_0xbcd4796:;
    {
        auto* list2_container = static_cast<sub_bcd4740_rax*>(rsi->list2_container);
        *reinterpret_cast<std::uint64_t*>(list2_container->zero_ptr) = 0;
        rdx = list2_container->head;
        if (rdx == nullptr) {
            goto L_0xbcd47d3;
        }
        // fallthrough to L_0xbcd47ad
        rdi = reinterpret_cast<sub_bcd4740_rdi*>(&rsi->list2_container);
        // block 6 is just lea rdi,[rsi+0x50] and nop - merged here
        // rdx already has list2_container->head
        goto L_0xbcd47c0;
    }

    // 0xbcd47ad..0xbcd47c0: basic block 6
    // 0xbcd47ad  lea rdi,[rsi+0x50]
    // 0xbcd47b1  nop [rax+rax]
    // -> if fallthrough goto L_0xbcd47c0
    // (merged above)

    // 0xbcd47c0..0xbcd47d3: basic block 7 (loop)
    // 0xbcd47c0  mov rbx,[rdx]
    // 0xbcd47c3  mov rcx,rdi
    // 0xbcd47c6  call 0xBCD4890
    // 0xbcd47cb  mov rdx,rbx
    // 0xbcd47ce  test rbx,rbx
    // 0xbcd47d1  jne short 0xBCD47C0
    // -> if ? != 0 goto L_0xbcd47c0
    // -> if ? == 0 goto L_0xbcd47d3
    L_0xbcd47c0:;
    {
        void* current_node = rdx; // rdx at block entry is the current node
        while (current_node != nullptr) {
            void* next_node = *reinterpret_cast<void**>(current_node);
            sub_bcd4890(rdi, current_node);
            current_node = next_node;
        }
        // loop exits when current_node == nullptr, fallthrough to L_0xbcd47d3
    }

    // 0xbcd47d3..0xbcd47ea: basic block 8
    // 0xbcd47d3  mov rcx,[rsi+0x50]
    // 0xbcd47d7  mov edx,0x48
    // 0xbcd47dc  call 0xE935700
    // 0xbcd47e1  mov rcx,[rsi+0x20]
    // 0xbcd47e5  test rcx,rcx
    // 0xbcd47e8  je short 0xBCD4829
    // -> if *(a0+0x20) == 0 goto L_0xbcd4829
    // -> if *(a0+0x20) != 0 goto L_0xbcd47ea
    L_0xbcd47d3:;
    sub_e935700(rsi->list2_container, 0x48);
    if (rsi->buffer2_start == nullptr) {
        goto L_0xbcd4829;
    }

    // 0xbcd47ea..0xbcd47fa: basic block 9
    // 0xbcd47ea  mov rdx,[rsi+0x30]
    // 0xbcd47ee  sub rdx,rcx
    // 0xbcd47f1  cmp rdx,0x1000
    // 0xbcd47f8  jb short 0xBCD4812
    // -> if (*(a0+0x30) - *(a0+0x20)) <u 0x1000 goto L_0xbcd4812
    // -> if (*(a0+0x30) - *(a0+0x20)) >=u 0x1000 goto L_0xbcd47fa
    L_0xbcd47ea:;
    call_rdx = rsi->buffer2_end - reinterpret_cast<std::uintptr_t>(rsi->buffer2_start);
    call_rcx = rsi->buffer2_start;
    if (call_rdx < 0x1000) {
        goto L_0xbcd4812;
    }

    // 0xbcd47fa..0xbcd480b: basic block 10
    // 0xbcd47fa  mov rax,[rcx-8]
    // 0xbcd47fe  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbcd4802  sub rcx,rax
    // 0xbcd4805  cmp rcx,0x20
    // 0xbcd4809  jae short 0xBCD4876
    // -> if (*(a0+0x20)-0x8 - *(*(a0+0x20)-0x8)) >=u 0x20 goto L_0xbcd4876
    // -> if (*(a0+0x20)-0x8 - *(*(a0+0x20)-0x8)) <u 0x20 goto L_0xbcd480b
    L_0xbcd47fa:;
    {
        std::uintptr_t buf_minus_8 = reinterpret_cast<std::uintptr_t>(rsi->buffer2_start) - 8;
        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(buf_minus_8);
        std::uint64_t rcx_val = buf_minus_8 - rax;
        if (rcx_val >= 0x20) {
            goto L_0xbcd4876;
        }
        call_rdx += 0x27;
        call_rcx = reinterpret_cast<void*>(rax);
        goto L_0xbcd4812;
    }

    // 0xbcd480b..0xbcd4812: basic block 11
    // 0xbcd480b  add rdx,0x27
    // 0xbcd480f  mov rcx,rax
    // -> if fallthrough goto L_0xbcd4812
    // (handled in block 10 fallthrough)

    // 0xbcd4812..0xbcd4829: basic block 12
    // 0xbcd4812  lea rdi,[rsi+0x20]
    // 0xbcd4816  call 0xE935700
    // 0xbcd481b  xorps xmm0,xmm0
    // 0xbcd481e  movups [rdi],xmm0
    // 0xbcd4821  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0xbcd4829
    L_0xbcd4812:;
    rdi = reinterpret_cast<sub_bcd4740_rdi*>(&rsi->buffer2_start);
    sub_e935700(call_rcx, call_rdx);
    rdi->buffer_data[0] = 0;
    rdi->buffer_data[1] = 0;
    rdi->buffer_size = 0;

    // 0xbcd4829..0xbcd4840: basic block 13
    // 0xbcd4829  mov rax,[rsi+0x10]
    // 0xbcd482d  mov rcx,[rax+8]
    // 0xbcd4831  mov qword ptr [rcx],0
    // 0xbcd4838  mov rdi,[rax]
    // 0xbcd483b  test rdi,rdi
    // 0xbcd483e  je short 0xBCD4861
    // -> if *(*(a0+0x10)) == 0 goto L_0xbcd4861
    // -> if *(*(a0+0x10)) != 0 goto L_0xbcd4840
    L_0xbcd4829:;
    {
        auto* list1_container = static_cast<sub_bcd4740_rax*>(rsi->list1_container);
        *reinterpret_cast<std::uint64_t*>(list1_container->zero_ptr) = 0;
        void* rdi_val = list1_container->head;
        if (rdi_val == nullptr) {
            goto L_0xbcd4861;
        }
        // fallthrough to loop at L_0xbcd4840
        rdi = reinterpret_cast<sub_bcd4740_rdi*>(rdi_val); // rdi used as node pointer in loop
        goto L_0xbcd4840;
    }

    // 0xbcd4840..0xbcd4861: basic block 14 (loop)
    // 0xbcd4840  mov rbx,[rdi]
    // 0xbcd4843  lea rcx,[rdi+0x10]
    // 0xbcd4847  call 0x9B250
    // 0xbcd484c  mov edx,0x50
    // 0xbcd4851  mov rcx,rdi
    // 0xbcd4854  call 0xE935700
    // 0xbcd4859  mov rdi,rbx
    // 0xbcd485c  test rbx,rbx
    // 0xbcd485f  jne short 0xBCD4840
    // -> if ? != 0 goto L_0xbcd4840
    // -> if ? == 0 goto L_0xbcd4861
    L_0xbcd4840:;
    {
        void* current_node = rdi; // rdi is the current node at loop entry
        while (current_node != nullptr) {
            void* next_node = *reinterpret_cast<void**>(current_node);
            sub_9b250(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_node) + 0x10));
            sub_e935700(current_node, 0x50);
            current_node = next_node;
        }
        // loop exits, fallthrough to L_0xbcd4861
    }

    // 0xbcd4861..0xbcd4876: basic block 15
    // 0xbcd4861  mov rcx,[rsi+0x10]
    // 0xbcd4865  mov edx,0x50
    // 0xbcd486a  add rsp,0x30
    // 0xbcd486e  pop rbx
    // 0xbcd486f  pop rdi
    // 0xbcd4870  pop rsi
    // 0xbcd4871  jmp 0xE935700
    // -> (fall-through / ret / end)
    L_0xbcd4861:;
    // Tail call to sub_e935700(rsi->list1_container, 0x50)
    // The original does jmp, so sub_bcd4740 returns whatever sub_e935700 returns in rax.
    return sub_e935700(rsi->list1_container, 0x50);

    // 0xbcd4876..0xbcd4890: basic block 16 (error handler)
    // 0xbcd4876  mov qword ptr [rsp+0x20],0
    // 0xbcd487f  xor ecx,ecx
    // 0xbcd4881  xor edx,edx
    // 0xbcd4883  xor r8d,r8d
    // 0xbcd4886  xor r9d,r9d
    // 0xbcd4889  call qword ptr [0xF9A8C78]
    // 0xbcd488f  int3
    // -> (fall-through / ret / end)
    L_0xbcd4876:;
    // Error path: call the error handler with 4 zero args, then int3 (breakpoint)
    // The error handler function pointer is at [0xF9A8C78]
    auto error_handler = native::gameData<void(*)()>(0xF9A8C78);
    error_handler();
    __debugbreak(); // int3
    return 0; // unreachable
}

} // namespace native::helpers