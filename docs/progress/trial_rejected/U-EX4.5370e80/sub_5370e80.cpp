// LIFT 0x5370e80 size 0x139 1.26.62.01 insert<AimAssistHighlight> thin clone (Effect tag 6), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5370e80.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5370e80, "sub_5370e80", 0x5370e80, sub_5370e80, nullptr);

// Verbatim call instructions from the disassembly of [0x5370e80, 0x5370fb9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5370ee8  call 0x39A7D40
0x5370f09  call qword ptr [0xF99FFA0]
0x5370f28  call 0x77A2500
0x5370f41  call 0xE938CB0
0x5370f96  call 0x2FE330
0x5370fa3  call 0xE935740
0x5370faf  call 0xE938D70
#endif

// Ranges: every instruction of [0x5370e80, 0x5370fb9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using VtableSlot108Fn = void (*)(void* self, void* args);

std::uint64_t sub_5370e80(void* self, void* a2) {
    // Stack frame layout matching the disassembly's rbp-relative accesses
    sub_5370e80_rbp frame{};
    frame.f40 = 0xFFFFFFFFFFFFFFFEULL;  // 0x5370e93: mov qword ptr [rbp+0x40], -2

    // Pre-declare variables used across labels to avoid goto initialization skipping
    std::uint32_t counter;
    std::uint32_t threadIndex;
    void* teb;
    void* tlsSlot;
    std::uint32_t tlsValue;
    std::uint8_t result39a7d40;
    void* vtable;
    VtableSlot108Fn slot108;
    void* r8;
    void* rcx;
    void* rdx;

    // 0x5370e80..0x5370ec2: basic block 0
    // 0x5370ea1  mov eax,[0x129C6E98]
    // 0x5370ea7  mov ecx,[0x128767C8]
    // 0x5370ead  mov rdx,gs:[0x58]
    // 0x5370eb6  mov rcx,[rdx+rcx*8]
    // 0x5370eba  cmp eax,[rcx+4]
    // 0x5370ec0  jg short 0x5370F3A
    // -> if *u32(&data_129c6e98) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x5370f3a
    // -> if *u32(&data_129c6e98) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x5370ec2
    L_0x5370e80:;
    counter = ::native::gameData<std::uint32_t>(0x129C6E98);
    threadIndex = ::native::gameData<std::uint32_t>(0x128767C8);
    teb = (void*)__readgsqword(0x58);
    tlsSlot = *reinterpret_cast<void**>((char*)teb + threadIndex * 8);
    tlsValue = *reinterpret_cast<std::uint32_t*>((char*)tlsSlot + 4);

    if ((std::int32_t)counter > (std::int32_t)tlsValue) {
        goto L_0x5370f3a;
    }

    // 0x5370ec2..0x5370f16: basic block 1
    // 0x5370ec2  lea rcx,[0x129C6D60]
    // 0x5370ec9  mov [rbp+0x20],rcx
    // 0x5370ecd  mov byte ptr [rbp+0x28],0
    // 0x5370ed1  lea rbx,[rbp+0x30]
    // 0x5370ed5  mov qword ptr [rbp+0x38],0
    // 0x5370edd  mov byte ptr [rbp-0x18],0
    // 0x5370ee1  lea r8,[rbp-0x50]
    // 0x5370ee5  mov rdx,rbx
    // 0x5370ee8  call 0x39A7D40
    // 0x5370eed  mov [rbp+0x28],al
    // 0x5370ef0  mov [rbp+0x10],rdi
    // 0x5370ef4  mov byte ptr [rbp+0x18],6
    // 0x5370ef8  mov rax,[rsi]
    // 0x5370efb  mov rax,[rax+0x360]
    // 0x5370f02  lea rdx,[rbp+0x10]
    // 0x5370f06  mov rcx,rsi
    // 0x5370f09  call qword ptr [0xF99FFA0]
    // 0x5370f0f  nop
    // 0x5370f10  cmp byte ptr [rbp+0x28],1
    // 0x5370f14  jne short 0x5370F2E
    // -> if ? != 0x1 goto L_0x5370f2e
    // -> if ? == 0x1 goto L_0x5370f16
    L_0x5370ec2:;
    frame.f20 = ::native::imageBase() + 0x129C6D60;  // lea rcx, [0x129C6D60]
    frame.f28 = 0;
    frame.f38 = 0;  // mov qword ptr [rbp+0x38], 0 (rbx = rbp+0x30)

    // sub_39a7d40(void* self, void* out, void* src)
    // rcx = frame.f20 (data_129c6d60)
    // rdx = &frame.f30 (rbp+0x30, rbx)
    // r8 = rbp-0x50 (rbp-0x50)
    result39a7d40 = sub_39a7d40(reinterpret_cast<void*>(frame.f20), &frame.f30, reinterpret_cast<void*>((char*)&frame - 0x50));
    frame.f28 = result39a7d40;

    frame.f10 = reinterpret_cast<std::uintptr_t>(a2);  // mov [rbp+0x10], rdi
    frame.f18 = 6;  // Effect tag 6 = AimAssistHighlight

    // Vtable call: slot 108 (0x360/8) - call the function pointer loaded into RAX
    // 0x5370ef8: mov rax, [rsi] (vtable)
    // 0x5370efb: mov rax, [rax+0x360] (slot 108)
    // 0x5370f09: call qword ptr [0xF99FFA0] (guarded call -> jumps to RAX)
    vtable = *reinterpret_cast<void**>(self);
    slot108 = reinterpret_cast<VtableSlot108Fn>(*reinterpret_cast<void**>((char*)vtable + 0x360));
    slot108(self, &frame.f10);

    if (frame.f28 != 1) {
        goto L_0x5370f2e;
    }

    // 0x5370f16..0x5370f2e: basic block 2
    // 0x5370f16  mov r8,[rbp+0x20]
    // 0x5370f1a  add r8,0x60
    // 0x5370f1e  lea rcx,[0x1244FD00]
    // 0x5370f25  mov rdx,rbx
    // 0x5370f28  call 0x77A2500
    // 0x5370f2d  nop
    // -> if fallthrough goto L_0x5370f2e
    L_0x5370f16:;
    r8 = reinterpret_cast<void*>(frame.f20 + 0x60);
    rcx = reinterpret_cast<void*>(::native::imageBase() + 0x1244FD00);
    rdx = &frame.f30;
    // sub_77a2500(void* a1, sub_77a2500_rdx* a2, sub_77a2500_r8* a3)
    sub_77a2500(rcx, reinterpret_cast<sub_77a2500_rdx*>(rdx), reinterpret_cast<sub_77a2500_r8*>(r8));

    // 0x5370f2e..0x5370f3a: basic block 3
    // 0x5370f2e  add rsp,0xC8
    // 0x5370f35  pop rbx
    // 0x5370f36  pop rdi
    // 0x5370f37  pop rsi
    // 0x5370f38  pop rbp
    // 0x5370f39  ret
    // -> (fall-through / ret / end)
    L_0x5370f2e:;
    return 0;

    // 0x5370f3a..0x5370f53: basic block 4
    // 0x5370f3a  lea rcx,[0x129C6E98]
    // 0x5370f41  call 0xE938CB0
    // 0x5370f46  cmp dword ptr [0x129C6E98],0xFFFFFFFF
    // 0x5370f4d  jne 0x5370EC2
    // -> if *u32(&data_129c6e98) != -0x1 goto L_0x5370ec2
    // -> if *u32(&data_129c6e98) == -0x1 goto L_0x5370f53
    L_0x5370f3a:;
    sub_e938cb0(::native::gameData<std::uint32_t*>(0x129C6E98));
    if (::native::gameData<std::uint32_t>(0x129C6E98) != 0xFFFFFFFF) {
        goto L_0x5370ec2;
    }

    // 0x5370f53..0x5370fb9: basic block 5
    // 0x5370f53  lea rax,[0xF52E07A]
    // 0x5370f5a  mov [rbp],rax
    // 0x5370f5e  mov qword ptr [rbp+8],0x15
    // 0x5370f66  movups xmm0,[0xF0BCBF8]
    // 0x5370f6d  movaps [rbp-0x10],xmm0
    // 0x5370f71  lea rax,[0xF248FF0]
    // 0x5370f78  mov [rsp+0x28],rax
    // 0x5370f7d  mov dword ptr [rsp+0x20],0
    // 0x5370f85  lea rcx,[0x129C6D60]
    // 0x5370f8c  lea rdx,[rbp-0x10]
    // 0x5370f90  mov r9,rbp
    // 0x5370f93  mov r8b,1
    // 0x5370f96  call 0x2FE330
    // 0x5370f9b  nop
    // 0x5370f9c  lea rcx,[0x53DED60]
    // 0x5370fa3  call 0xE935740
    // 0x5370fa8  lea rcx,[0x129C6E98]
    // 0x5370faf  call 0xE938D70
    // 0x5370fb4  jmp 0x5370EC2
    // -> if jmp goto L_0x5370ec2
    L_0x5370f53:;
    frame.f0 = ::native::imageBase() + 0xF52E07A;  // "FrameBuilder - Insert"
    frame.f8 = 0x15;

    // movups xmm0, [0xF0BCBF8] -> movaps [rbp-0x10], xmm0
    // 16 bytes at rbp-0x10 (not in struct, stack local)
    __m128i xmm0 = *reinterpret_cast<__m128i*>(::native::imageBase() + 0xF0BCBF8);
    *reinterpret_cast<__m128i*>((char*)&frame - 0x10) = xmm0;

    // Stack args for sub_2fe330:
    // rcx = a0 = data_129c6d60 (dest struct)
    // rdx = a1 = &frame-0x10 (src 16 bytes)
    // r8b = a2 = 1 (truncated to byte)
    // r9 = a3 = &frame (object with vtable ptr at +0, qword at +8)
    // [rsp+0x20] = 16-byte local copy of a1->f0 (already done via xmm0 store)
    // [rsp+0x80] = a4 = 0 (u32)
    // [rsp+0x88] = a5 = data_f248ff0 (r14 ptr)
    // Note: The stack frame for sub_5370e80 has rsp+0xC8 allocated, with rbp = rsp+0x80.
    // So rsp+0x20 is at rbp-0x60, rsp+0x80 is at rbp, rsp+0x88 is at rbp+8.
    // But sub_2fe330 expects its own stack frame. We're calling it directly, so we need to set up args per x64 ABI.
    // rcx, rdx, r8, r9 are register args. 5th and 6th args go on stack at [rsp+0x20] and [rsp+0x28] relative to caller's rsp.
    // Our current rsp has 0xC8 allocated, rbp = rsp+0x80.
    // For the call to sub_2fe330, the 5th arg goes at [rsp+0x20] (caller's rsp), 6th at [rsp+0x28].
    // But the disassembly shows: mov [rsp+0x28], rax (data_f248ff0), mov dword ptr [rsp+0x20], 0.
    // This is relative to sub_5370e80's rsp (before the call).
    // So we need to write to our stack frame at rsp+0x20 and rsp+0x28.

    // sub_2fe330 signature:
    // uintptr_t sub_2fe330(sub_2fe330_rcx* a0, const sub_2fe330_rdx* a1, std::uint32_t a2,
    //                      sub_2fe330_r9* a3, std::uint32_t a4, void* a5);

    void* rcx_2fe330 = reinterpret_cast<void*>(::native::imageBase() + 0x129C6D60);
    void* rdx_2fe330 = reinterpret_cast<void*>((char*)&frame - 0x10);
    std::uint32_t r8b_2fe330 = 1;
    void* r9_2fe330 = &frame;
    std::uint32_t rsp20 = 0;
    void* rsp28 = reinterpret_cast<void*>(::native::imageBase() + 0xF248FF0);

    // Write stack args for sub_2fe330 (5th and 6th args)
    *reinterpret_cast<std::uint32_t*>((char*)&frame - 0x80 + 0x20) = rsp20;  // rsp+0x20 relative to our rsp
    *reinterpret_cast<void**>((char*)&frame - 0x80 + 0x28) = rsp28;  // rsp+0x28 relative to our rsp

    sub_2fe330(reinterpret_cast<sub_2fe330_rcx*>(rcx_2fe330),
               reinterpret_cast<const sub_2fe330_rdx*>(rdx_2fe330),
               r8b_2fe330,
               reinterpret_cast<sub_2fe330_r9*>(r9_2fe330),
               rsp20,
               rsp28);

    sub_e935740(reinterpret_cast<void*>(::native::imageBase() + 0x53DED60));
    sub_e938d70(::native::gameData<std::uint32_t*>(0x129C6E98));

    goto L_0x5370ec2;
}

} // namespace native::helpers
