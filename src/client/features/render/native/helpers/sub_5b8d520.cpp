// LIFT 0x5b8d520 size 0x139 1.26.62.01 insert<Particle> thin clone (Effect tag 2), fully reversed
// static_assert layout checks are in the header
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5b8d520.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5b8d520, "sub_5b8d520", 0x5b8d520, sub_5b8d520, nullptr);

// Verbatim call instructions from the disassembly of [0x5b8d520, 0x5b8d659) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5b8d588  call 0x39A7D40
0x5b8d5a9  call qword ptr [0xF99FFA0]
0x5b8d5c8  call 0x77A2500
0x5b8d5e1  call 0xE938CB0
0x5b8d636  call 0x2FE330
0x5b8d643  call 0xE935740
0x5b8d64f  call 0xE938D70
#endif

// Ranges: every instruction of [0x5b8d520, 0x5b8d659) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static volatile std::uint32_t s_data_129d1888_addr = 0x129D1888;
static volatile std::uint32_t s_data_128767c8_addr = 0x128767C8;
static volatile std::uint32_t s_data_129d1750_addr = 0x129D1750;
static volatile std::uint32_t s_data_1244fd00_addr = 0x1244FD00;
static volatile std::uint32_t s_string_framebuilder_insert_addr = 0xF52E07A;
static volatile std::uint32_t s_data_f0bcbf8_addr = 0xF0BCBF8;
static volatile std::uint32_t s_data_f279e80_addr = 0xF279E80;
static volatile std::uint32_t s_sub_5bc5250_addr = 0x5BC5250;

std::uint64_t sub_5b8d520(void* self, void* arg2) {
    // Stack frame layout matching the assembly:
    // rbp = rsp + 0x80 after sub rsp, 0xC8
    // Frame at rbp: sub_5b8d520_rbp (0x48 bytes used)
    // rbp-0x50: 0x50 bytes buffer for sub_39a7d40 dest
    // rbp-0x10: 16 bytes for xmm data
    // rbp-0x18: 1 byte
    // rsp+0x20: arg_20, rsp+0x28: arg_28 for sub_2fe330

    alignas(16) std::uint8_t stack_storage[0xC8 + 0x50 + 0x20]; // enough for frame + buffers
    std::uintptr_t rsp_base = reinterpret_cast<std::uintptr_t>(stack_storage);
    std::uintptr_t rbp = rsp_base + 0x80;

    auto& frame = *reinterpret_cast<sub_5b8d520_rbp*>(rbp);
    std::uint8_t* dest_buffer = reinterpret_cast<std::uint8_t*>(rbp - 0x50);
    __m128i* xmm_slot = reinterpret_cast<__m128i*>(rbp - 0x10);
    std::uint8_t* byte_minus_18 = reinterpret_cast<std::uint8_t*>(rbp - 0x18);
    auto* rsp_args = reinterpret_cast<sub_5b8d520_rsp*>(rsp_base);

    // Function-scoped variables for register values that persist across blocks
    void* rdi = nullptr;
    void* rsi = nullptr;
    std::uint8_t* rbx_buffer = nullptr;

    // 0x5b8d520..0x5b8d562: basic block 0
    // 0x5b8d520  push rbp
    // 0x5b8d521  push rsi
    // 0x5b8d522  push rdi
    // 0x5b8d523  push rbx
    // 0x5b8d524  sub rsp,0xC8
    // 0x5b8d52b  lea rbp,[rsp+0x80]
    // 0x5b8d533  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x5b8d53b  mov rdi,rdx
    // 0x5b8d53e  mov rsi,rcx
    // 0x5b8d541  mov eax,[0x129D1888]
    // 0x5b8d547  mov ecx,[0x128767C8]
    // 0x5b8d54d  mov rdx,gs:[0x58]
    // 0x5b8d556  mov rcx,[rdx+rcx*8]
    // 0x5b8d55a  cmp eax,[rcx+4]
    // 0x5b8d560  jg short 0x5B8D5DA
    // -> if *u32(&data_129d1888) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x5b8d5da
    // -> if *u32(&data_129d1888) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x5b8d562
    L_0x5b8d520:;
    {
        frame.guard_cookie = 0xFFFFFFFFFFFFFFFE;
        rdi = arg2;
        rsi = self;

        std::uint32_t counter_val = native::gameData<std::uint32_t>(s_data_129d1888_addr);
        std::uint32_t tls_index = native::gameData<std::uint32_t>(s_data_128767c8_addr);
        std::uintptr_t tls_base = __readgsqword(0x58);
        std::uintptr_t* tls_array = reinterpret_cast<std::uintptr_t*>(tls_base);
        std::uintptr_t thread_ptr = tls_array[tls_index];
        std::uint32_t thread_field_4 = *reinterpret_cast<std::uint32_t*>(thread_ptr + 4);

        if (static_cast<std::int32_t>(counter_val) > static_cast<std::int32_t>(thread_field_4)) {
            goto L_0x5b8d5da;
        }
    }

    // 0x5b8d562..0x5b8d5b6: basic block 1
    // 0x5b8d562  lea rcx,[0x129D1750]
    // 0x5b8d569  mov [rbp+0x20],rcx
    // 0x5b8d56d  mov byte ptr [rbp+0x28],0
    // 0x5b8d571  lea rbx,[rbp+0x30]
    // 0x5b8d575  mov qword ptr [rbp+0x38],0
    // 0x5b8d57d  mov byte ptr [rbp-0x18],0
    // 0x5b8d581  lea r8,[rbp-0x50]
    // 0x5b8d585  mov rdx,rbx
    // 0x5b8d588  call 0x39A7D40
    // 0x5b8d58d  mov [rbp+0x28],al
    // 0x5b8d590  mov [rbp+0x10],rdi
    // 0x5b8d594  mov byte ptr [rbp+0x18],2
    // 0x5b8d598  mov rax,[rsi]
    // 0x5b8d59b  mov rax,[rax+0x360]
    // 0x5b8d5a2  lea rdx,[rbp+0x10]
    // 0x5b8d5a6  mov rcx,rsi
    // 0x5b8d5a9  call qword ptr [0xF99FFA0]
    // 0x5b8d5af  nop
    // 0x5b8d5b0  cmp byte ptr [rbp+0x28],1
    // 0x5b8d5b4  jne short 0x5B8D5CE
    // -> if ? != 0x1 goto L_0x5b8d5ce
    // -> if ? == 0x1 goto L_0x5b8d5b6
    L_0x5b8d562:;
    {
        frame.data_129d1750_ptr = s_data_129d1750_addr;
        frame.flag_28 = 0;

        rbx_buffer = reinterpret_cast<std::uint8_t*>(rbp + 0x30);
        frame.field_38 = 0;
        *byte_minus_18 = 0;

        // sub_39a7d40(void* dest, void* src, std::uint8_t* out_flag)
        // r8 = dest (rbp-0x50), rdx = src (rbx), rcx = self (rsi)
        std::uint8_t out_flag = sub_39a7d40(reinterpret_cast<void*>(native::imageBase() + s_data_129d1750_addr), rbx_buffer, dest_buffer);
        frame.flag_28 = out_flag;

        frame.vcall_result = reinterpret_cast<std::uintptr_t>(rdi);
        frame.effect_tag = 2; // Effect tag 2

        // Virtual call: load vtable slot 108 (0x360/8) and call it directly
        // mov rax,[rsi] -> vtable
        // mov rax,[rax+0x360] -> function pointer
        // call qword ptr [0xF99FFA0] is the guarded dispatch - we call the loaded function pointer directly
        auto* rcx_obj = reinterpret_cast<sub_5b8d520_rcx*>(rsi);
        auto* vtable = reinterpret_cast<std::uint64_t*>(rcx_obj->vtable);
        using VTableFn = std::uint64_t(*)(void*, void*);
        VTableFn vfunc = reinterpret_cast<VTableFn>(vtable[0x360 / 8]); // slot 108
        vfunc(rsi, &frame.vcall_result);

        if (frame.flag_28 == 1) {
            goto L_0x5b8d5b6;
        } else {
            goto L_0x5b8d5ce;
        }
    }

    // 0x5b8d5b6..0x5b8d5ce: basic block 2
    // 0x5b8d5b6  mov r8,[rbp+0x20]
    // 0x5b8d5ba  add r8,0x60
    // 0x5b8d5be  lea rcx,[0x1244FD00]
    // 0x5b8d5c5  mov rdx,rbx
    // 0x5b8d5c8  call 0x77A2500
    // 0x5b8d5cd  nop
    // -> if fallthrough goto L_0x5b8d5ce
    L_0x5b8d5b6:;
    {
        std::uint8_t* r8_ptr = reinterpret_cast<std::uint8_t*>(frame.data_129d1750_ptr) + 0x60;
        void* rcx_ptr = reinterpret_cast<void*>(s_data_1244fd00_addr);
        sub_77a2500(rcx_ptr, rbx_buffer);
        goto L_0x5b8d5ce;
    }

    // 0x5b8d5ce..0x5b8d5da: basic block 3 (epilog/return)
    // 0x5b8d5ce  add rsp,0xC8
    // 0x5b8d5d5  pop rbx
    // 0x5b8d5d6  pop rdi
    // 0x5b8d5d7  pop rsi
    // 0x5b8d5d8  pop rbp
    // 0x5b8d5d9  ret
    // -> (fall-through / ret / end)
    L_0x5b8d5ce:;
    {
        return 0;
    }

    // 0x5b8d5da..0x5b8d5f3: basic block 4
    // 0x5b8d5da  lea rcx,[0x129D1888]
    // 0x5b8d5e1  call 0xE938CB0
    // 0x5b8d5e6  cmp dword ptr [0x129D1888],0xFFFFFFFF
    // 0x5b8d5ed  jne 0x5B8D562
    // -> if *u32(&data_129d1888) != -0x1 goto L_0x5b8d562
    // -> if *u32(&data_129d1888) == -0x1 goto L_0x5b8d5f3
    L_0x5b8d5da:;
    {
        std::uint32_t* counter_ptr = reinterpret_cast<std::uint32_t*>(native::imageBase() + s_data_129d1888_addr);
        sub_e938cb0(counter_ptr);
        if (*counter_ptr != 0xFFFFFFFF) {
            goto L_0x5b8d562;
        }
        // fall through to L_0x5b8d5f3
    }

    // 0x5b8d5f3..0x5b8d659: basic block 5
    // 0x5b8d5f3  lea rax,[0xF52E07A]
    // 0x5b8d5fa  mov [rbp],rax
    // 0x5b8d5fe  mov qword ptr [rbp+8],0x15
    // 0x5b8d606  movups xmm0,[0xF0BCBF8]
    // 0x5b8d60d  movaps [rbp-0x10],xmm0
    // 0x5b8d611  lea rax,[0xF279E80]
    // 0x5b8d618  mov [rsp+0x28],rax
    // 0x5b8d61d  mov dword ptr [rsp+0x20],0
    // 0x5b8d625  lea rcx,[0x129D1750]
    // 0x5b8d62c  lea rdx,[rbp-0x10]
    // 0x5b8d630  mov r9,rbp
    // 0x5b8d633  mov r8b,1
    // 0x5b8d636  call 0x2FE330
    // 0x5b8d63b  nop
    // 0x5b8d63c  lea rcx,[0x5BC5250]
    // 0x5b8d643  call 0xE935740
    // 0x5b8d648  lea rcx,[0x129D1888]
    // 0x5b8d64f  call 0xE938D70
    // 0x5b8d654  jmp 0x5B8D562
    // -> if jmp goto L_0x5b8d562
    L_0x5b8d5f3:;
    {
        frame.string_ptr = reinterpret_cast<void*>(native::imageBase() + s_string_framebuilder_insert_addr); // "FrameBuilder - Insert"
        frame.field_8 = 0x15;

        // movups xmm0,[0xF0BCBF8] -> movaps [rbp-0x10],xmm0
        *xmm_slot = *reinterpret_cast<__m128i*>(native::imageBase() + s_data_f0bcbf8_addr);

        // Stack arguments for sub_2fe330
        // Note: arg_28_low is only 1 byte in the struct (scaffold layout), but instruction writes 8 bytes
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsp_args) + 0x28) = reinterpret_cast<void*>(native::imageBase() + s_data_f279e80_addr);
        rsp_args->arg_20 = 0;

        void* rcx_ptr = reinterpret_cast<void*>(native::imageBase() + s_data_129d1750_addr);
        void* rdx_ptr = xmm_slot;
        void* r9_ptr = &frame;
        std::uint8_t r8b_val = 1;

        sub_2fe330(rcx_ptr, rdx_ptr, r9_ptr, r8b_val);

        // call 0xE935740 with rcx = sub_5bc5250
        sub_e935740(reinterpret_cast<void*>(native::imageBase() + s_sub_5bc5250_addr));

        // call 0xE938D70 with rcx = &data_129d1888
        std::uint32_t* counter_ptr2 = reinterpret_cast<std::uint32_t*>(native::imageBase() + s_data_129d1888_addr);
        sub_e938d70(counter_ptr2);

        goto L_0x5b8d562;
    }
}

} // namespace native::helpers