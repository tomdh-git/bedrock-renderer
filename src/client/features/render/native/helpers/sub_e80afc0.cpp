// LIFT 0xe80afc0 size 0x27d 1.26.62.01 sub_e80afc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80afc0.h"


static_assert(offsetof(native::helpers::StackFrame_sub_e80afc0, stack_cookie) == 0x30, "sub_0xe80afc0 stack_cookie layout");

namespace native {

// sub_ebce430: direct call target (not in lift set, no header available)
// Called with rcx=buffer, rdx=0, r8d=4; return value unused.
void sub_ebce430(void* buffer, int zero, int size);

// sub_e951550: CRT boundary (/GS cookie-failure, noreturn)
extern "C" void __declspec(noreturn) sub_e951550(std::uintptr_t cookie);

// sub_e81a0c0: lift set, declared in sub_e81a0c0.h (global scope, C linkage)
extern "C" void sub_e81a0c0(void* rcx);

} // namespace native

namespace native::helpers {

std::uintptr_t sub_e80afc0(void* self, std::uint32_t iteration_value) {
    // 0xe80afc0..0xe80b033: block 0 - prologue + iteration 1
    StackFrame_sub_e80afc0 frame = {};
    std::uintptr_t rsp_proxy = reinterpret_cast<std::uintptr_t>(&frame);
    std::uint64_t cookie_global = native::gameData<std::uint64_t>(0x1230A0C0);
    frame.stack_cookie = cookie_global ^ rsp_proxy;

    void* buffer = &frame.iteration_value;  // rbx = rsp+0x20
    RendererContextD3D12_sub_e80afc0* ctx = static_cast<RendererContextD3D12_sub_e80afc0*>(self);
    std::uint32_t r14d = 0;

    using Vfn13 = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);

    // ----- iteration 1 (flag=2, globals 0x1285DC98/0x1285DC9C) -----
    // 0xe80afe2  call sub_ebce430(buffer, 0, 4)
    native::sub_ebce430(buffer, 0, 4);
    // 0xe80aff2  mov [rsp+0x20], edi
    frame.iteration_value = static_cast<std::uint8_t>(iteration_value);
    // 0xe80aff6  mov qword ptr [rsp+0x24], 2
    frame.iteration_flag = 2;

    auto* subsystem_obj = reinterpret_cast<SubsystemObject_sub_e80afc0*>(ctx->subsystem);
    auto* vtable = reinterpret_cast<SubsystemVTable_sub_e80afc0*>(subsystem_obj->vtable);
    Vfn13 vfn13 = reinterpret_cast<Vfn13>(vtable->vfn_slot13);
    // 0xe80b01b  call guarded vfn_slot13(subsystem, 4, buffer, 0x10)
    std::int32_t result = vfn13(ctx->subsystem, 4, buffer, 0x10);
    // 0xe80b026  mov eax,[rsp+0x2C]  (f2c read from buffer+0x0c, may have been modified by vfn13)
    std::uint32_t f2c = frame.vcall_result;
    // 0xe80b023  setns cl   -> cl = (result >= 0)
    // 0xe80b02c  setne dl   -> dl = (f2c != 0)
    // 0xe80b02f  test cl, dl
    // 0xe80b031  je short 0xE80B04D  (fail path)
    if (result >= 0 && f2c != 0) {
        // 0xe80b033..0xe80b04d: block 1 (success path)
        // 0xe80b033  mov ecx,[rsp+0x24]
        // 0xe80b037  mov [0x1285DC98],ecx
        native::gameData<std::uint64_t>(0x1285DC98) = frame.iteration_flag;
        // 0xe80b03d  dec eax
        // 0xe80b03f  mov [0x1285DC9C],eax
        native::gameData<std::int32_t>(0x1285DC9C) = static_cast<std::int32_t>(f2c) - 1;
        // 0xe80b045  mov r14d,1
        r14d = 1;
    } else {
        // 0xe80b04d..0xe80b05e: block 2 (fail path)
        // 0xe80b04d  mov rax,[0x1285DC90]
        // 0xe80b054  mov [0x1285DC98],rax
        native::gameData<std::uint64_t>(0x1285DC98) = native::gameData<std::uint64_t*>(0x1285DC90)[0];
        // 0xe80b05b  xor r14d,r14d
        r14d = 0;
    }

    // ----- iteration 2 (flag=4, globals 0x1285DCA0/0x1285DCA4) -----
    // 0xe80b05e..0xe80b0b4: block 3
    native::sub_ebce430(buffer, 0, 4);
    frame.iteration_value = static_cast<std::uint8_t>(iteration_value);
    frame.iteration_flag = 4;

    result = vfn13(ctx->subsystem, 4, buffer, 0x10);
    f2c = frame.vcall_result;

    if (result >= 0 && f2c != 0) {
        // 0xe80b0b4..0xe80b0ce: block 4 (success path)
        native::gameData<std::uint64_t>(0x1285DCA0) = frame.iteration_flag;
        native::gameData<std::int32_t>(0x1285DCA4) = static_cast<std::int32_t>(f2c) - 1;
        r14d = 2;
    } else {
        // 0xe80b0ce..0xe80b0e0: block 5 (fail path)
        native::gameData<std::uint64_t>(0x1285DCA0) = native::gameData<std::uint64_t*>(0x1285DC90)[r14d];
    }

    // ----- iteration 3 (flag=8, globals 0x1285DCA8/0x1285DCAC) -----
    // 0xe80b0e0..0xe80b136: block 6
    native::sub_ebce430(buffer, 0, 4);
    frame.iteration_value = static_cast<std::uint8_t>(iteration_value);
    frame.iteration_flag = 8;

    result = vfn13(ctx->subsystem, 4, buffer, 0x10);
    f2c = frame.vcall_result;

    if (result >= 0 && f2c != 0) {
        // 0xe80b136..0xe80b150: block 7 (success path)
        native::gameData<std::uint64_t>(0x1285DCA8) = frame.iteration_flag;
        native::gameData<std::int32_t>(0x1285DCAC) = static_cast<std::int32_t>(f2c) - 1;
        r14d = 3;
    } else {
        // 0xe80b150..0xe80b162: block 8 (fail path)
        native::gameData<std::uint64_t>(0x1285DCA8) = native::gameData<std::uint64_t*>(0x1285DC90)[r14d];
    }

    // ----- iteration 4 (flag=0x10, globals 0x1285DCB0/0x1285DCB4) -----
    // 0xe80b162..0xe80b1b8: block 9
    native::sub_ebce430(buffer, 0, 4);
    frame.iteration_value = static_cast<std::uint8_t>(iteration_value);
    frame.iteration_flag = 0x10;

    result = vfn13(ctx->subsystem, 4, buffer, 0x10);
    f2c = frame.vcall_result;

    if (result >= 0 && f2c != 0) {
        // 0xe80b1b8..0xe80b1cc: block 10 (success path, no r14d update)
        native::gameData<std::uint64_t>(0x1285DCB0) = frame.iteration_flag;
        native::gameData<std::int32_t>(0x1285DCB4) = static_cast<std::int32_t>(f2c) - 1;
    } else {
        // 0xe80b1cc..0xe80b1de: block 11 (fail path)
        native::gameData<std::uint64_t>(0x1285DCB0) = native::gameData<std::uint64_t*>(0x1285DC90)[r14d];
    }

    // 0xe80b1de..0xe80b211: block 12 - callback loop setup
    // 0xe80b1de  mov rdi,[rsi+0x19F60]  callback_array_begin
    // 0xe80b1e5  mov rsi,[rsi+0x19F68]  callback_array_end
    void** callback_begin = reinterpret_cast<void**>(ctx->callback_array_begin);
    void** callback_end = reinterpret_cast<void**>(ctx->callback_array_end);

    // 0xe80b1ec  cmp rdi,rsi
    // 0xe80b1ef  je short 0xE80B211
    // 0xe80b200..0xe80b211: block 14 - callback loop
    while (callback_begin != callback_end) {
        // 0xe80b200  mov rcx,[rdi]
        // 0xe80b203  call sub_e81a0c0
        native::sub_e81a0c0(*reinterpret_cast<void**>(callback_begin));
        // 0xe80b208  add rdi,8
        ++callback_begin;
        // 0xe80b20c  cmp rdi,rsi
        // 0xe80b20f  jne short 0xE80B200
    }

    // 0xe80b211..0xe80b225: block 15-16 - cookie check + return
    // 0xe80b211  mov rax,[rsp+0x30]
    // 0xe80b216  xor rax,rsp
    // 0xe80b219  mov rcx,[0x1230A0C0]
    // 0xe80b220  cmp rcx,rax
    // 0xe80b223  jne short 0xE80B22F
    if ((frame.stack_cookie ^ rsp_proxy) != cookie_global) {
        // 0xe80b22f..0xe80b23d: block 17 - cookie failure
        native::sub_e951550(frame.stack_cookie ^ rsp_proxy);
    }
    // 0xe80b225  add rsp,0x38
    // 0xe80b22e  ret  (rax = cookie_global)

    return cookie_global;
}

LIFT_FN(sub_e80afc0, "sub_e80afc0", 0xe80afc0, sub_e80afc0, nullptr);

} // namespace native::helpers