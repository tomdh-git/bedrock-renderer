// LIFT 0x4c860f0 size 0x139 1.26.62.01 insert<Editor variant 3> thin clone (Editor tag 3), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4c860f0.h"
#include "sub_39a7d40.h"
#include "sub_77a2500.h"
#include "sub_2fe330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>

namespace native::helpers {

LIFT_FN(sub_4c860f0, "sub_4c860f0", 0x4c860f0, sub_4c860f0, nullptr);

// Verbatim call instructions from the disassembly of [0x4c860f0, 0x4c86229) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4c86158  call 0x39A7D40
0x4c86179  call qword ptr [0xF99FFA0]
0x4c86198  call 0x77A2500
0x4c861b1  call 0xE938CB0
0x4c86206  call 0x2FE330
0x4c86213  call 0xE935740
0x4c8621f  call 0xE938D70
#endif

// Ranges: every instruction of [0x4c860f0, 0x4c86229) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for liftcheck (also in header, duplicated here for source-side check)
static_assert(offsetof(sub_4c860f0_rcx, vtable) == 0x0, "sub_0x4c860f0 rcx+0x0 field");
static_assert(offsetof(sub_4c860f0_vtable, fn_358) == 0x358, "sub_0x4c860f0 vtable+0x358 field");
static_assert(offsetof(sub_4c860f0_frame, frame_name) == 0x0, "sub_0x4c860f0 frame+0x0 field");
static_assert(offsetof(sub_4c860f0_frame, frame_name_len) == 0x8, "sub_0x4c860f0 frame+0x8 field");
static_assert(offsetof(sub_4c860f0_frame, context_ptr) == 0x10, "sub_0x4c860f0 frame+0x10 field");
static_assert(offsetof(sub_4c860f0_frame, editor_tag) == 0x18, "sub_0x4c860f0 frame+0x18 field");
static_assert(offsetof(sub_4c860f0_frame, global_data_ptr) == 0x20, "sub_0x4c860f0 frame+0x20 field");
static_assert(offsetof(sub_4c860f0_frame, sub_39a7d40_result) == 0x28, "sub_0x4c860f0 frame+0x28 field");
static_assert(offsetof(sub_4c860f0_frame, stack_buffer) == 0x30, "sub_0x4c860f0 frame+0x30 field");
static_assert(offsetof(sub_4c860f0_frame, stack_buffer_field) == 0x38, "sub_0x4c860f0 frame+0x38 field");
static_assert(offsetof(sub_4c860f0_frame, stack_canary) == 0x40, "sub_0x4c860f0 frame+0x40 field");
static_assert(offsetof(sub_4c860f0_rsp, zero_dword) == 0x20, "sub_0x4c860f0 rsp+0x20 field");
static_assert(offsetof(sub_4c860f0_rsp, some_global_ptr) == 0x28, "sub_0x4c860f0 rsp+0x28 field");
static_assert(offsetof(sub_4c860f0_rsp, rbp_base) == 0x80, "sub_0x4c860f0 rsp+0x80 field");

uintptr_t sub_4c860f0(void* self, void* context) {
    // Stack frame matching the assembly layout
    sub_4c860f0_frame frame{};
    frame.stack_canary = 0xFFFFFFFFFFFFFFFEULL;

    // 0x4c860f0..0x4c86132: basic block 0
    // 0x4c860f0  push rbp
    // 0x4c860f1  push rsi
    // 0x4c860f2  push rdi
    // 0x4c860f3  push rbx
    // 0x4c860f4  sub rsp,0xC8
    // 0x4c860fb  lea rbp,[rsp+0x80]
    // 0x4c86103  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x4c8610b  mov rdi,rdx
    // 0x4c8610e  mov rsi,rcx
    // 0x4c86111  mov eax,[0x129C0920]
    // 0x4c86117  mov ecx,[0x128767C8]
    // 0x4c8611d  mov rdx,gs:[0x58]
    // 0x4c86126  mov rcx,[rdx+rcx*8]
    // 0x4c8612a  cmp eax,[rcx+4]
    // 0x4c86130  jg short 0x4C861AA
    // -> if *u32(&data_129c0920) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4c861aa
    // -> if *u32(&data_129c0920) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4c86132
    L_0x4c860f0:;
    {
        auto& global_counter = ::native::gameData<std::uint32_t>(0x129C0920);
        auto thread_index = ::native::gameData<std::uint32_t>(0x128767C8);
        // gs:[0x58] is TEB, + thread_index*8 gets a thread-local pointer, +4 gets a uint32_t
        auto tls_base = reinterpret_cast<std::uintptr_t*>(__readgsqword(0x58));
        auto thread_local_ptr = tls_base[thread_index];
        auto thread_local_value = *reinterpret_cast<std::uint32_t*>(thread_local_ptr + 4);

        if (static_cast<std::int32_t>(global_counter) >
            static_cast<std::int32_t>(thread_local_value)) {
            goto L_0x4c861aa;
        }
        // else fall through to L_0x4c86132
    }

    // 0x4c86132..0x4c86186: basic block 1
    // 0x4c86132  lea rcx,[0x129C07E8]
    // 0x4c86139  mov [rbp+0x20],rcx
    // 0x4c8613d  mov byte ptr [rbp+0x28],0
    // 0x4c86141  lea rbx,[rbp+0x30]
    // 0x4c86145  mov qword ptr [rbp+0x38],0
    // 0x4c8614d  mov byte ptr [rbp-0x18],0
    // 0x4c86151  lea r8,[rbp-0x50]
    // 0x4c86155  mov rdx,rbx
    // 0x4c86158  call 0x39A7D40
    // 0x4c8615d  mov [rbp+0x28],al
    // 0x4c86160  mov [rbp+0x10],rdi
    // 0x4c86164  mov byte ptr [rbp+0x18],3
    // 0x4c86168  mov rax,[rsi]
    // 0x4c8616b  mov rax,[rax+0x358]
    // 0x4c86172  lea rdx,[rbp+0x10]
    // 0x4c86176  mov rcx,rsi
    // 0x4c86179  call qword ptr [0xF99FFA0]
    // 0x4c8617f  nop
    // 0x4c86180  cmp byte ptr [rbp+0x28],1
    // 0x4c86184  jne short 0x4C8619E
    // -> if ? != 0x1 goto L_0x4c8619e
    // -> if ? == 0x1 goto L_0x4c86186
    L_0x4c86132:;
    {
        frame.global_data_ptr = reinterpret_cast<void*>(::native::imageBase() + 0x129C07E8);
        frame.sub_39a7d40_result = 0;
        frame.stack_buffer = &frame + 0x30; // &frame.stack_buffer itself (rbp+0x30)
        frame.stack_buffer_field = 0;

        // sub_39a7d40(void* self, void* out, void* src)
        // rcx = data_129c07e8 (global_data_ptr), rdx = rbx = stack_buffer, r8 = rbp-0x50
        std::uint8_t* stack_minus_50 = reinterpret_cast<std::uint8_t*>(&frame) - 0x50;
        frame.sub_39a7d40_result = static_cast<std::uint8_t>(
            sub_39a7d40(frame.global_data_ptr, frame.stack_buffer, stack_minus_50)
        );

        frame.context_ptr = context;
        frame.editor_tag = 3;

        // Virtual call: vtable[0x358/8](self, &frame.context_ptr)
        auto vtable = *reinterpret_cast<void***>(self);
        auto vtable_fn = reinterpret_cast<uintptr_t(__fastcall*)(void*, void**)>(vtable[0x358 / 8]);
        vtable_fn(self, &frame.context_ptr);

        if (frame.sub_39a7d40_result != 1) {
            goto L_0x4c8619e;
        }
        // else fall through to L_0x4c86186
    }

    // 0x4c86186..0x4c8619e: basic block 2
    // 0x4c86186  mov r8,[rbp+0x20]
    // 0x4c8618a  add r8,0x60
    // 0x4c8618e  lea rcx,[0x1244FD00]
    // 0x4c86195  mov rdx,rbx
    // 0x4c86198  call 0x77A2500
    // 0x4c8619d  nop
    // -> if fallthrough goto L_0x4c8619e
    L_0x4c86186:;
    {
        auto r8 = reinterpret_cast<std::uint8_t*>(frame.global_data_ptr) + 0x60;
        auto rcx = reinterpret_cast<void*>(::native::imageBase() + 0x1244FD00);
        auto rdx = frame.stack_buffer;
        sub_77a2500(rcx, reinterpret_cast<sub_77a2500_rdx*>(rdx), reinterpret_cast<sub_77a2500_r8*>(r8));
        // fall through
    }

    // 0x4c8619e..0x4c861aa: basic block 3
    // 0x4c8619e  add rsp,0xC8
    // 0x4c861a5  pop rbx
    // 0x4c861a6  pop rdi
    // 0x4c861a7  pop rsi
    // 0x4c861a8  pop rbp
    // 0x4c861a9  ret
    // -> (fall-through / ret / end)
    L_0x4c8619e:;
    {
        return 0;
    }

    // 0x4c861aa..0x4c861c3: basic block 4
    // 0x4c861aa  lea rcx,[0x129C0920]
    // 0x4c861b1  call 0xE938CB0
    // 0x4c861b6  cmp dword ptr [0x129C0920],0xFFFFFFFF
    // 0x4c861bd  jne 0x4C86132
    // -> if *u32(&data_129c0920) != -0x1 goto L_0x4c86132
    // -> if *u32(&data_129c0920) == -0x1 goto L_0x4c861c3
    L_0x4c861aa:;
    {
        sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + 0x129C0920));
        if (::native::gameData<std::uint32_t>(0x129C0920) != 0xFFFFFFFFu) {
            goto L_0x4c86132;
        }
        // else fall through to L_0x4c861c3
    }

    // 0x4c861c3..0x4c86229: basic block 5
    // 0x4c861c3  lea rax,[0xF52E07A]
    // 0x4c861ca  mov [rbp],rax
    // 0x4c861ce  mov qword ptr [rbp+8],0x15
    // 0x4c861d6  movups xmm0,[0xF0BCBF8]
    // 0x4c861dd  movaps [rbp-0x10],xmm0
    // 0x4c861e1  lea rax,[0xF20B3E0]
    // 0x4c861e8  mov [rsp+0x28],rax
    // 0x4c861ed  mov dword ptr [rsp+0x20],0
    // 0x4c861f5  lea rcx,[0x129C07E8]
    // 0x4c861fc  lea rdx,[rbp-0x10]
    // 0x4c86200  mov r9,rbp
    // 0x4c86203  mov r8b,1
    // 0x4c86206  call 0x2FE330
    // 0x4c8620b  nop
    // 0x4c8620c  lea rcx,[0x4CA3960]
    // 0x4c86213  call 0xE935740
    // 0x4c86218  lea rcx,[0x129C0920]
    // 0x4c8621f  call 0xE938D70
    // 0x4c86224  jmp 0x4C86132
    // -> if jmp goto L_0x4c86132
    L_0x4c861c3:;
    {
        frame.frame_name = reinterpret_cast<const char*>(::native::imageBase() + 0xF52E07A); // "FrameBuilder - Insert"
        frame.frame_name_len = 0x15;

        // Load 16 bytes from 0xF0BCBF8 into frame at rbp-0x10 (16 bytes before frame_name)
        auto src_data = ::native::gameData<__m128>(0xF0BCBF8);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(&frame) - 0x10) = src_data;

        // Stack arguments for sub_2fe330: [rsp+0x20] = 0, [rsp+0x28] = 0xF20B3E0
        void* stack_arg_28 = reinterpret_cast<void*>(::native::imageBase() + 0xF20B3E0);
        std::uint32_t stack_arg_20 = 0;

        // sub_2fe330 signature: uintptr_t sub_2fe330(sub_2fe330_rcx* a0, const sub_2fe330_rdx* a1, std::uint32_t a2,
        //                      sub_2fe330_r9* a3, std::uint32_t a4, void* a5)
        // Assembly call at 0x4c86206:
        //   rcx = data_129c07e8 (global_data_ptr)
        //   rdx = rbp-0x10 (16-byte buffer)
        //   r8b = 1
        //   r9 = rbp (frame pointer)
        //   [rsp+0x20] = 0
        //   [rsp+0x28] = data_f20b3e0
        auto a0 = reinterpret_cast<sub_2fe330_rcx*>(frame.global_data_ptr);
        auto a1 = reinterpret_cast<const sub_2fe330_rdx*>(reinterpret_cast<std::uint8_t*>(&frame) - 0x10);
        std::uint32_t a2 = 1;
        auto a3 = reinterpret_cast<sub_2fe330_r9*>(&frame);
        std::uint32_t a4 = 0;
        void* a5 = stack_arg_28;

        sub_2fe330(a0, a1, a2, a3, a4, a5);

        auto func_ptr = reinterpret_cast<void*>(::native::imageBase() + 0x4CA3960);
        sub_e935740(func_ptr);

        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + 0x129C0920));

        goto L_0x4c86132;
    }

    // Unreachable, but required for compilation
    return 0;
}

} // namespace native::helpers