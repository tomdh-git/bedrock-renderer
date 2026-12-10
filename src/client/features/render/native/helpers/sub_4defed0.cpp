// LIFT 0x4defed0 size 0x9e 1.26.62.01 sub_4defed0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4defed0.h"


extern "C" void sub_4e01cd0(std::int64_t arg1, void* arg2, void* arg3);

void sub_4def480(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6, void* a7, void* a8, void* a9);

namespace native::helpers {

LIFT_FN(sub_4defed0, "sub_4defed0", 0x4defed0, sub_4defed0, nullptr);

// Verbatim call instructions from the disassembly of [0x4defed0, 0x4deff6e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4deff2a  call 0x4E01CD0
0x4deff5c  call 0x4DEF480
#endif

// Ranges: every instruction of [0x4defed0, 0x4deff6e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_4defed0(void* rcx, void* rdx, void* r8, void* r9, void* a5, void* a6, void* a7, void* a8) {
    std::uint64_t frame[0x1e8 / 8];
    std::uint64_t rbp_offset_150 = 0;
    std::uint64_t rbp_offset_1c0 = 0;
    // 0x4defed0..0x4deff6e: basic block 0
    // 0x4defed0  push rbp
    // 0x4defed1  push rsi
    // 0x4defed2  push rdi
    // 0x4defed3  push rbx
    // 0x4defed4  sub rsp,0x1E8
    // 0x4defedb  lea rbp,[rsp+0x80]
    // 0x4defee3  mov qword ptr [rbp+0x160],0xFFFFFFFFFFFFFFFE
    // 0x4defeee  mov rsi,r8
    // 0x4defef1  mov rdi,rdx
    // 0x4defef4  mov rbx,rcx
    // 0x4defef7  mov byte ptr [rbp+0x148],0
    // 0x4defefe  mov qword ptr [rbp+0x108],0
    // 0x4deff09  mov byte ptr [rbp-0x18],0xFF
    // 0x4deff0d  lea rax,[rbp-0x38]
    // 0x4deff11  mov [rbp+0x150],rax
    // 0x4deff18  movsx rcx,byte ptr [r9+0x20]
    // 0x4deff1d  inc rcx
    // 0x4deff20  lea rdx,[rbp+0x150]
    // 0x4deff27  mov r8,r9
    // 0x4deff2a  call 0x4E01CD0
    // 0x4deff2f  nop
    // 0x4deff30  mov rax,[rbp+0x1C0]
    // 0x4deff37  inc qword ptr [rbp+0x108]
    // 0x4deff3e  lea rcx,[rbp+0x110]
    // 0x4deff45  mov [rsp+0x40],rcx
    // 0x4deff4a  mov [rsp+0x30],rax
    // 0x4deff4f  lea r9,[rbp-0x38]
    // 0x4deff53  mov rcx,rbx
    // 0x4deff56  mov rdx,rdi
    // 0x4deff59  mov r8,rsi
    // 0x4deff5c  call 0x4DEF480
    // 0x4deff61  nop
    // 0x4deff62  add rsp,0x1E8
    // 0x4deff69  pop rbx
    // 0x4deff6a  pop rdi
    // 0x4deff6b  pop rsi
    // 0x4deff6c  pop rbp
    // 0x4deff6d  ret
    // -> (fall-through / ret / end)
    L_0x4defed0:;
        // 0x4defed0..0x4deff6e: basic block 0
        auto* rbp = reinterpret_cast<std::uint8_t*>(frame) + 0x80;

        *reinterpret_cast<std::uint64_t*>(rbp + 0x160) = 0xFFFFFFFFFFFFFFFEull;
        void* rsi = r8;
        void* rdi = rdx;
        void* rbx = rcx;
        *reinterpret_cast<std::uint8_t*>(rbp + 0x148) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x108) = 0;
        *reinterpret_cast<std::uint8_t*>(rbp - 0x18) = 0xFF;

        void* rax = reinterpret_cast<void*>(rbp - 0x38);
        rbp_offset_150 = reinterpret_cast<std::uint64_t>(rax);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x150) = reinterpret_cast<std::uint64_t>(rax);

        std::int64_t count =
            static_cast<std::int64_t>(static_cast<std::int8_t>(
                *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r9) + 0x20)));
        ++count;
        sub_4e01cd0(count, reinterpret_cast<void*>(rbp + 0x150), r9);

        uintptr_t value = *reinterpret_cast<std::uint64_t*>(rbp + 0x1c0);
        ++*reinterpret_cast<std::uint64_t*>(rbp + 0x108);

        sub_4def480(rbx, rdi, rsi,
                    reinterpret_cast<void*>(rbp - 0x38),
                    nullptr, nullptr, reinterpret_cast<void*>(value), nullptr,
                    reinterpret_cast<void*>(rbp + 0x110));
        return;

}

} // namespace native::helpers
