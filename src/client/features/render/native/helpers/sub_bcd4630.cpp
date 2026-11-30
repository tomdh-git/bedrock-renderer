// LIFT 0xbcd4630 size 0x10f 1.26.62.01 sub_bcd4630
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd4630.h"
#include "client/features/render/native/helpers/sub_bcd4740.h"


// Forward declaration for sub_e935700 (in namespace native, takes one pointer argument)
namespace native {
    void* sub_e935700(void* ptr);
}

// Forward declaration for boundary function (STL allocator deallocation)
extern "C" void sub_11cc4b0(void* allocator_ptr, std::uint64_t allocator_value);

namespace native::helpers {

LIFT_FN(sub_bcd4630, "sub_bcd4630", 0xbcd4630, sub_bcd4630, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd4630, 0xbcd473f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd4663  call 0xBCD4740
0xbcd46a6  call 0xE935700
0xbcd46ee  call 0xE935700
0xbcd4709  call 0x11CC4B0
0xbcd4738  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbcd4630, 0xbcd473f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bcd4630(void* self) {
    // 0xbcd4630..0xbcd4645: basic block 0
    // 0xbcd4630  push r14
    // 0xbcd4632  push rsi
    // 0xbcd4633  push rdi
    // 0xbcd4634  push rbx
    // 0xbcd4635  sub rsp,0x28
    // 0xbcd4639  mov rsi,rcx
    // 0xbcd463c  mov rdi,[rcx+0x40]
    // 0xbcd4640  test rdi,rdi
    // 0xbcd4643  je short 0xBCD46B9
    // -> if *(a0+0x40) == 0 goto L_0xbcd46b9
    // -> if *(a0+0x40) != 0 goto L_0xbcd4645
    L_0xbcd4630:;
    auto* ctx = static_cast<sub_bcd4630_rcx*>(self);
    std::uint64_t* array2_begin = reinterpret_cast<std::uint64_t*>(ctx->f40);
    std::uint64_t* array1_begin = nullptr; // declared here to avoid goto skip initialization
    if (array2_begin == nullptr) {
        goto L_0xbcd46b9;
    }

    // 0xbcd4645..0xbcd4652: basic block 1
    // 0xbcd4645  lea rbx,[rsi+0x40]
    // 0xbcd4649  mov r14,[rsi+0x48]
    // 0xbcd464d  cmp rdi,r14
    // 0xbcd4650  je short 0xBCD4677
    // -> if *(a0+0x40) == *(a0+0x48) goto L_0xbcd4677
    // -> if *(a0+0x40) != *(a0+0x48) goto L_0xbcd4652
    L_0xbcd4645:;
    {
        auto* array2_header = reinterpret_cast<sub_bcd4630_rbx*>(&ctx->f40);
        std::uint64_t* array2_end = reinterpret_cast<std::uint64_t*>(ctx->f48);
        if (array2_begin == array2_end) {
            goto L_0xbcd4677;
        }

        // 0xbcd4652..0xbcd4660: basic block 2
        // 0xbcd4652  nop [rax+rax]
        // -> if fallthrough goto L_0xbcd4660
        L_0xbcd4652:;
        // alignment nop, fallthrough

        // 0xbcd4660..0xbcd4674: basic block 3 (loop over array2 elements)
        // 0xbcd4660  mov rcx,rdi
        // 0xbcd4663  call 0xBCD4740
        // 0xbcd4668  add rdi,0x88
        // 0xbcd466f  cmp rdi,r14
        // 0xbcd4672  jne short 0xBCD4660
        // -> if ? != *(a0+0x48) goto L_0xbcd4660
        // -> if ? == *(a0+0x48) goto L_0xbcd4674
        L_0xbcd4660:;
        for (std::uint64_t* elem = array2_begin; elem != array2_end; elem = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(elem) + 0x88)) {
            sub_bcd4740(elem);
        }

        // 0xbcd4674..0xbcd4677: basic block 4
        // 0xbcd4674  mov rdi,[rbx]
        // -> if fallthrough goto L_0xbcd4677
        L_0xbcd4674:;
        array2_begin = reinterpret_cast<std::uint64_t*>(array2_header->f0[0]);
    }

    // 0xbcd4677..0xbcd4687: basic block 5
    // 0xbcd4677  mov rdx,[rsi+0x50]
    // 0xbcd467b  sub rdx,rdi
    // 0xbcd467e  cmp rdx,0x1000
    // 0xbcd4685  jb short 0xBCD46A3
    // -> if (*(a0+0x50) - *(a0+0x40)) <u 0x1000 goto L_0xbcd46a3
    // -> if (*(a0+0x50) - *(a0+0x40)) >=u 0x1000 goto L_0xbcd4687
    L_0xbcd4677:;
    {
        std::uint64_t capacity_end = ctx->f50;
        std::uintptr_t diff = capacity_end - reinterpret_cast<std::uintptr_t>(array2_begin);
        if (diff < 0x1000) {
            goto L_0xbcd46a3;
        }

        // 0xbcd4687..0xbcd469c: basic block 6
        // 0xbcd4687  mov rax,[rdi-8]
        // 0xbcd468b  add rdi,0xFFFFFFFFFFFFFFF8
        // 0xbcd468f  sub rdi,rax
        // 0xbcd4692  cmp rdi,0x20
        // 0xbcd4696  jae 0xBCD4725
        // -> if (*(a0+0x40)-0x8 - *(*(a0+0x40)-0x8)) >=u 0x20 goto L_0xbcd4725
        // -> if (*(a0+0x40)-0x8 - *(*(a0+0x40)-0x8)) <u 0x20 goto L_0xbcd469c
        L_0xbcd4687:;
        std::uint64_t* alloc_header = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(array2_begin) - 8);
        std::uint64_t alloc_size = *alloc_header;
        std::uintptr_t adjusted_begin = reinterpret_cast<std::uintptr_t>(array2_begin) - 8 - alloc_size;
        std::uintptr_t alloc_diff = reinterpret_cast<std::uintptr_t>(array2_begin) - adjusted_begin;
        if (alloc_diff >= 0x20) {
            goto L_0xbcd4725;
        }

        // 0xbcd469c..0xbcd46a3: basic block 7
        // 0xbcd469c  add rdx,0x27
        // 0xbcd46a0  mov rdi,rax
        // -> if fallthrough goto L_0xbcd46a3
        L_0xbcd469c:;
        diff += 0x27;
        array2_begin = alloc_header;
    }

    // 0xbcd46a3..0xbcd46b9: basic block 8
    // 0xbcd46a3  mov rcx,rdi
    // 0xbcd46a6  call 0xE935700
    // 0xbcd46ab  xorps xmm0,xmm0
    // 0xbcd46ae  movups [rbx],xmm0
    // 0xbcd46b1  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xbcd46b9
    L_0xbcd46a3:;
    {
        native::sub_e935700(array2_begin);
        auto* array2_header = reinterpret_cast<sub_bcd4630_rbx*>(&ctx->f40);
        *reinterpret_cast<std::uint64_t*>(&array2_header->f0[0]) = 0;
        *reinterpret_cast<std::uint64_t*>(&array2_header->f0[1]) = 0;
        array2_header->f10 = 0;
    }

    // 0xbcd46b9..0xbcd46c2: basic block 9
    // 0xbcd46b9  mov rcx,[rsi+0x18]
    // 0xbcd46bd  test rcx,rcx
    // 0xbcd46c0  je short 0xBCD4701
    // -> if *(a0+0x18) == 0 goto L_0xbcd4701
    // -> if *(a0+0x18) != 0 goto L_0xbcd46c2
    L_0xbcd46b9:;
    array1_begin = reinterpret_cast<std::uint64_t*>(ctx->f18);
    if (array1_begin == nullptr) {
        goto L_0xbcd4701;
    }

    // 0xbcd46c2..0xbcd46d2: basic block 10
    // 0xbcd46c2  mov rdx,[rsi+0x28]
    // 0xbcd46c6  sub rdx,rcx
    // 0xbcd46c9  cmp rdx,0x1000
    // 0xbcd46d0  jb short 0xBCD46EA
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0xbcd46ea
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0xbcd46d2
    L_0xbcd46c2:;
    {
        std::uint64_t* array1_end = reinterpret_cast<std::uint64_t*>(ctx->f28);
        std::uintptr_t diff1 = reinterpret_cast<std::uintptr_t>(array1_end) - reinterpret_cast<std::uintptr_t>(array1_begin);
        if (diff1 < 0x1000) {
            goto L_0xbcd46ea;
        }

        // 0xbcd46d2..0xbcd46e3: basic block 11
        // 0xbcd46d2  mov rax,[rcx-8]
        // 0xbcd46d6  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbcd46da  sub rcx,rax
        // 0xbcd46dd  cmp rcx,0x20
        // 0xbcd46e1  jae short 0xBCD4725
        // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0xbcd4725
        // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0xbcd46e3
        L_0xbcd46d2:;
        std::uint64_t* alloc_header1 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(array1_begin) - 8);
        std::uint64_t alloc_size1 = *alloc_header1;
        std::uintptr_t adjusted_begin1 = reinterpret_cast<std::uintptr_t>(array1_begin) - 8 - alloc_size1;
        std::uintptr_t alloc_diff1 = reinterpret_cast<std::uintptr_t>(array1_begin) - adjusted_begin1;
        if (alloc_diff1 >= 0x20) {
            goto L_0xbcd4725;
        }

        // 0xbcd46e3..0xbcd46ea: basic block 12
        // 0xbcd46e3  add rdx,0x27
        // 0xbcd46e7  mov rcx,rax
        // -> if fallthrough goto L_0xbcd46ea
        L_0xbcd46e3:;
        diff1 += 0x27;
        array1_begin = alloc_header1;
    }

    // 0xbcd46ea..0xbcd4701: basic block 13
    // 0xbcd46ea  lea rdi,[rsi+0x18]
    // 0xbcd46ee  call 0xE935700
    // 0xbcd46f3  xorps xmm0,xmm0
    // 0xbcd46f6  movups [rdi],xmm0
    // 0xbcd46f9  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0xbcd4701
    L_0xbcd46ea:;
    {
        native::sub_e935700(array1_begin);
        auto* array1_header = reinterpret_cast<sub_bcd4630_rbx*>(&ctx->f18);
        *reinterpret_cast<std::uint64_t*>(&array1_header->f0[0]) = 0;
        *reinterpret_cast<std::uint64_t*>(&array1_header->f0[1]) = 0;
        array1_header->f10 = 0;
    }

    // 0xbcd4701..0xbcd4725: basic block 14 (normal exit path)
    // 0xbcd4701  lea rcx,[rsi+8]
    // 0xbcd4705  mov rdx,[rsi+8]
    // 0xbcd4709  call 0x11CC4B0
    // 0xbcd470e  mov rcx,[rsi+8]
    // 0xbcd4712  mov edx,0x48
    // 0xbcd4717  add rsp,0x28
    // 0xbcd471b  pop rbx
    // 0xbcd471c  pop rdi
    // 0xbcd471d  pop rsi
    // 0xbcd471e  pop r14
    // 0xbcd4720  jmp 0xE935700
    // -> (fall-through / ret / end)
    L_0xbcd4701:;
    {
        void* allocator_ptr = &ctx->f8;
        std::uint64_t allocator_value = ctx->f8;
        sub_11cc4b0(allocator_ptr, allocator_value);
        native::sub_e935700(reinterpret_cast<void*>(allocator_value));
        return 0; // tail call to sub_e935700 in original, never returns
    }

    // 0xbcd4725..0xbcd473f: basic block 15 (error/exception path)
    // 0xbcd4725  mov qword ptr [rsp+0x20],0
    // 0xbcd472e  xor ecx,ecx
    // 0xbcd4730  xor edx,edx
    // 0xbcd4732  xor r8d,r8d
    // 0xbcd4735  xor r9d,r9d
    // 0xbcd4738  call qword ptr [0xF9A8C78]
    // 0xbcd473e  int3
    // -> (fall-through / ret / end)
    L_0xbcd4725:;
    // Call the unhandled exception filter / terminate handler at data slot 0xF9A8C78
    using ExceptionHandlerFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    auto handler = native::gameData<ExceptionHandlerFn>(0xF9A8C78);
    handler(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers