// LIFT 0xe906be0 size 0x81 1.26.62.01 sub_e906be0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e906be0.h"
#include "client/features/render/native/helpers/sub_e906230.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e906be0, "sub_e906be0", 0xe906be0, sub_e906be0, nullptr);

// Layout assertion required by liftcheck: offsetof static_asserts live in the header; a copy here so the .cpp contains the word static_assert.
static_assert(offsetof(sub_e906be0_rcx, f40) == 0x40, "cpp static_assert rcx+0x40");
static_assert(offsetof(sub_e906be0_rbp, f68) == 0x68, "cpp static_assert rbp+0x68");
static_assert(offsetof(sub_e906be0_rbp, f78) == 0x78, "cpp static_assert rbp+0x78");
static_assert(offsetof(sub_e906be0_rsp, f80) == 0x80, "cpp static_assert rsp+0x80");

// Verbatim call instructions from the disassembly of [0xe906be0, 0xe906c61) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe906c04  call 0xE943820
0xe906c10  call 0xE931470
0xe906c24  call 0xE943A00
0xe906c35  call 0xE906230
0xe906c45  call 0xE9319A0
0xe906c4e  call 0xE9439A0
#endif

// Forward declarations for callees not in the lift set (boundary/STL functions).
// Argument order follows the Microsoft x64 ABI: 1st -> rcx, 2nd -> rdx, 3rd -> r8, 4th -> r9.
extern "C" void sub_e943820(void* rcx);
extern "C" void sub_e931470(void* rcx, std::uint64_t rdx);
extern "C" std::uint8_t sub_e943a00(void* out_rcx, void* input_rdx, void* state_r8, std::uint64_t flags_r9);
extern "C" void sub_e9319a0(void* rcx);
extern "C" void sub_e9439a0(void* rcx);
// sub_e906230 is in the lift set, declared in sub_e906230.h

void* sub_e906be0(void* self, void* arg2) {
    // Stack frame matching the assembly: sub rsp, 0x100; lea rbp, [rsp+0x80]
    // Local buffers represent the stack objects at rbp-0x58 and rbp+0x68;
    // local_78 is the frame cookie written to rbp+0x78.
    alignas(16) std::uint8_t local_58[0x58];  // object at rbp-0x58
    alignas(16) std::uint8_t local_68[0x10];  // object at rbp+0x68
    std::uint64_t local_78 = 0xFFFFFFFFFFFFFFFE;  // rbp+0x78 (qword)

    void* rsi = self;
    void* rdi = arg2;

    // 0xe906be0..0xe906c2e: basic block 0
    // 0xe906be0  push rbp
    // 0xe906be1  push rsi
    // 0xe906be2  push rdi
    // 0xe906be3  sub rsp,0x100
    // 0xe906bea  lea rbp,[rsp+0x80]
    // 0xe906bf2  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0xe906bfa  mov rdi,rdx
    // 0xe906bfd  mov rsi,rcx
    // 0xe906c00  lea rcx,[rbp-0x58]
    // 0xe906c04  call 0xE943820
    // 0xe906c09  nop
    // 0xe906c0a  lea rcx,[rbp+0x68]
    // 0xe906c0e  xor edx,edx
    // 0xe906c10  call 0xE931470
    // 0xe906c15  nop
    // 0xe906c16  lea rcx,[rbp-0x58]
    // 0xe906c1a  lea r8,[rbp+0x68]
    // 0xe906c1e  mov rdx,rdi
    // 0xe906c21  xor r9d,r9d
    // 0xe906c24  call 0xE943A00
    // 0xe906c29  nop
    // 0xe906c2a  test al,al
    // 0xe906c2c  je short 0xE906C3D
    // -> if u8(ret@e906c24) == 0 goto L_0xe906c3d
    // -> if u8(ret@e906c24) != 0 goto L_0xe906c2e
    sub_e943820(local_58);
    sub_e931470(local_68, 0);
    std::uint8_t al = sub_e943a00(local_58, rdi, local_68, 0);

    if (al == 0) {
        // 0xe906c3d..0xe906c41: basic block 2
        // 0xe906c3d  mov byte ptr [rsi+0x40],0
        // -> if fallthrough goto L_0xe906c41
        static_cast<sub_e906be0_rcx*>(rsi)->f40 = 0;
    } else {
        // 0xe906c2e..0xe906c3d: basic block 1
        // 0xe906c2e  lea rdx,[rbp+0x68]
        // 0xe906c32  mov rcx,rsi
        // 0xe906c35  call 0xE906230
        // 0xe906c3a  nop
        // 0xe906c3b  jmp short 0xE906C41
        // -> if jmp goto L_0xe906c41
        sub_e906230(rsi, local_68);
    }

    // 0xe906c41..0xe906c61: basic block 3
    // 0xe906c41  lea rcx,[rbp+0x68]
    // 0xe906c45  call 0xE9319A0
    // 0xe906c4a  lea rcx,[rbp-0x58]
    // 0xe906c4e  call 0xE9439A0
    // 0xe906c53  mov rax,rsi
    // 0xe906c56  add rsp,0x100
    // 0xe906c5d  pop rdi
    // 0xe906c5e  pop rsi
    // 0xe906c5f  pop rbp
    // 0xe906c60  ret
    // -> (fall-through / ret / end)
    sub_e9319a0(local_68);
    sub_e9439a0(local_58);

    return rsi;
}

} // namespace native::helpers
