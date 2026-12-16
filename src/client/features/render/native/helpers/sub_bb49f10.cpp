// LIFT 0xbb49f10 size 0x185 1.26.62.01 sub_bb49f10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb49f10.h"
#include "client/features/render/native/helpers/sub_5668ac0.h"
#include "client/features/render/native/passes/sub_567c8b0.h"

#include <cstdint>
#include <intrin.h>

namespace native::helpers {

void sub_bb49f10(void* a0, void* a1, void* a2, void* a3, void* a4) {
    // 0xbb49f10..0xbb49f59: seven pushes, sub rsp,0xA0, lea rbp,[rsp+0x80]
    // (rbp = entry_rsp-0x58, so [rbp+0x80] is the fifth argument at
    // entry_rsp+0x28), the -2 cookie store, and the magic-static guard read.
    alignas(16) sub_bb49f10_stack frame;
    std::uint8_t* const rbp = reinterpret_cast<std::uint8_t*>(&frame.rbp_zero[0]);
    frame.localCookie = -2; // 0xbb49f29  mov qword ptr [rbp+0x18],0xFFFFFFFFFFFFFFFE

    // 0xbb49f31..0xbb49f37: rsi=r9, rdi=rdx, rbx=rcx (a0 kept in a view)
    const sub_bb49f10_arg0* const a0v = static_cast<const sub_bb49f10_arg0*>(a0);
    const sub_bb49f10_arg2* const a2v = static_cast<const sub_bb49f10_arg2*>(a2);

    // 0xbb49f3a..0xbb49f59: guard 0x12ADE758 against the per-thread epoch at
    // [TLS block + 4]; a strictly greater guard means "not initialised yet".
    const std::uint32_t guard = ::native::gameData<std::uint32_t>(0x12ADE758);
    const std::uint32_t tlsIndex = ::native::gameData<std::uint32_t>(0x128767C8);
    void* const teb = reinterpret_cast<void*>(__readgsqword(0x58));
    void* const tlsBlock = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(teb) + static_cast<std::size_t>(tlsIndex) * 8);
    const std::uint32_t epoch = *reinterpret_cast<const std::uint32_t*>(
        reinterpret_cast<const std::uint8_t*>(tlsBlock) + 4);

    if (static_cast<std::int32_t>(guard) > static_cast<std::int32_t>(epoch)) {
        goto L_0xbb4a033; // 0xbb49f59  jg 0xBB4A033
    }

L_0xbb49f5f:
    // 0xbb49f5f..0xbb4a020: the resource lookup, the second call, and the
    // shared_ptr release.
    {
        void* const r12 = a4; // 0xbb49f5f  mov r12,[rbp+0x80] (fifth argument)
        void* const r9Val = a2v->fF0;  // 0xbb49f66  mov r9,[r8+0xF0]
        void* const rcxVal = a2v->fF8; // 0xbb49f6d  mov rcx,[r8+0xF8]

        // 0xbb49f74..0xbb49f77: xorps xmm0,xmm0; movaps [rbp],xmm0
        *reinterpret_cast<std::uint64_t*>(rbp + 0x00) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x08) = 0;

        // 0xbb49f7b..0xbb49f86: string_a = { "Core/Screen/Blit", 0x10 }
        frame.string_a.ptr = reinterpret_cast<const char*>(::native::imageBase() + 0xF539A84);
        frame.string_a.len = 0x10;

        // 0xbb49f8e..0xbb49fb3: p5 = &string_a, p6 = rbp, key = 0x12ADE748,
        // output = &[rbp-0x10]. p7..p13 are not read by the callee.
        // 0xbb49fb3  call 0x567C8B0
        (void)::native::passes::sub_567c8b0(
            rcxVal, &frame.output[0],
            reinterpret_cast<void*>(::native::imageBase() + 0x12ADE748),
            r9Val, &frame.string_a, rbp,
            nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);

        // 0xbb49fb8..0xbb49fc7: [a0+0x518] and [a2+0x60] are read after the
        // lookup; [a2+0x60] goes into [rbp] and a2+8 is the third argument.
        void* const raxVal = a0v->f518;   // 0xbb49fb8  mov rax,[rbx+0x518]
        void* const f60Val = a2v->f60;    // 0xbb49fbf  mov rcx,[r15+0x60]
        *reinterpret_cast<void**>(rbp + 0x00) = f60Val; // 0xbb49fc3  mov [rbp],rcx
        void* const a2Plus8 = reinterpret_cast<std::uint8_t*>(a2) + 8; // 0xbb49fc7  add r15,8

        // 0xbb49fcb..0xbb49fe6: p5 = [a0+0x518], p6 = a4, p7 = a1.
        // 0xbb49fe6  call 0xBB4A120
        ::native::sub_bb4a120(a3, &frame.output[0], a2Plus8, rbp, raxVal, r12, a1);

        // 0xbb49fec..0xbb4a020: shared_ptr release: the strong count, then the
        // weak count, and the weak decrement only inside the strong==0 branch
        // (both `jne` after the two `lock dec`s go to the epilogue).
        void* const sharedPtr = frame.output[1];
        if (sharedPtr != nullptr) {
            sub_bb49f10_control* const control = static_cast<sub_bb49f10_control*>(sharedPtr);
            // 0xbb49ff5  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&control->strong)) == 0) {
                using DtorFn = void(__fastcall*)(void*);
                void** const vtable0 = control->vtable;
                // 0xbb4a004  call qword ptr [0xF99FFA0]
                reinterpret_cast<DtorFn>(vtable0[0])(sharedPtr);

                // 0xbb4a00a  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&control->weak)) == 0) {
                    void** const vtable1 = control->vtable;
                    // 0xbb4a01a  call qword ptr [0xF99FFA0]
                    reinterpret_cast<DtorFn>(vtable1[1])(sharedPtr);
                }
            }
        }
    }
    // 0xbb4a021..0xbb4a032: add rsp,0xA0; pop rbx,rdi,rsi,r12,r14,r15,rbp; ret
    return;

L_0xbb4a033:
    // 0xbb4a033..0xbb4a090: thread-safe initialisation: header, construct the
    // 16-byte key at 0x12ADE748 from a zeroed 16-byte source and the string,
    // then footer; the main path re-runs afterwards.
    {
        std::uint32_t* const guardAddr = &::native::gameData<std::uint32_t>(0x12ADE758);
        // 0xbb4a03d  call 0xE938CB0
        ::native::sub_e938cb0(guardAddr);
        if (::native::gameData<std::uint32_t>(0x12ADE758) != 0xFFFFFFFFu) {
            goto L_0xbb49f5f; // 0xbb4a04c  jne 0xBB49F5F
        }
        // 0xbb4a052..0xbb4a055: xorps xmm0,xmm0; movaps [rbp-0x40],xmm0
        *reinterpret_cast<std::uint64_t*>(&frame.zeroBuf[0]) = 0;
        *reinterpret_cast<std::uint64_t*>(&frame.zeroBuf[8]) = 0;
        // 0xbb4a059..0xbb4a064: string_b = { "Core/Screen/Blit", 0x10 }
        frame.string_b.ptr = reinterpret_cast<const char*>(::native::imageBase() + 0xF539A84);
        frame.string_b.len = 0x10;
        // 0xbb4a06c..0xbb4a07b: rcx = key, rdx = &string_b, r8 = &zeroBuf
        // 0xbb4a07b  call 0x5668AC0
        (void)::native::helpers::sub_5668ac0(
            reinterpret_cast<void*>(::native::imageBase() + 0x12ADE748),
            &frame.string_b, &frame.zeroBuf[0]);
        // 0xbb4a088  call 0xE938D70
        ::native::sub_e938d70(guardAddr);
        goto L_0xbb49f5f; // 0xbb4a090  jmp 0xBB49F5F
    }
}

static_assert(sizeof(sub_bb49f10_stack) == 0xA0, "sub_bb49f10_stack size mismatch");
static_assert(alignof(sub_bb49f10_stack) == 16, "sub_bb49f10_stack alignment mismatch");

// Verbatim call instructions of [0xbb49f10, 0xbb4a095), as rdis prints them
// (two spaces after the address).
#if 0
0xbb49fb3  call 0x567C8B0
0xbb49fe6  call 0xBB4A120
0xbb4a004  call qword ptr [0xF99FFA0]
0xbb4a01a  call qword ptr [0xF99FFA0]
0xbb4a03d  call 0xE938CB0
0xbb4a07b  call 0x5668AC0
0xbb4a088  call 0xE938D70
#endif

LIFT_FN(sub_bb49f10, "sub_bb49f10", 0xbb49f10, sub_bb49f10, nullptr);

} // namespace native::helpers
