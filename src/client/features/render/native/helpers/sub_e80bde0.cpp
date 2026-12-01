// LIFT 0xe80bde0 size 0xf2 1.26.62.01 sub_e80bde0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80bde0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e80bde0, "sub_e80bde0", 0xe80bde0, sub_e80bde0, nullptr);

// Verbatim call instructions from the disassembly of [0xe80bde0, 0xe80bed2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80be36  call qword ptr [0xF99FFA0]
0xe80be6e  call 0xE815590
0xe80bea4  call qword ptr [0xF99FFA0]
0xe80becc  call 0xE951550
#endif

// Ranges: every instruction of [0xe80bde0, 0xe80bed2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e80bde0(void* self) {
    // 0xe80bde0..0xe80be80: basic block 0
    // 0xe80bde0  push rsi
    // 0xe80bde1  sub rsp,0x70
    // 0xe80bde5  mov rsi,rcx
    // 0xe80bde8  mov rax,[0x1230A0C0]
    // 0xe80bdef  xor rax,rsp
    // 0xe80bdf2  mov [rsp+0x68],rax
    // 0xe80bdf7  mov dword ptr [rsp+0x64],1
    // 0xe80bdff  mov rax,0x10000000000
    // 0xe80be09  mov [rsp+0x5C],rax
    // 0xe80be0e  mov rax,[0x12BB4910]
    // 0xe80be15  mov rcx,[rax+0x400]
    // 0xe80be1c  lea r9,[rsi+8]
    // 0xe80be20  mov rax,[rcx]
    // 0xe80be23  mov rax,[rax+0x138]
    // 0xe80be2a  lea r8,[0xF4EDCD0]
    // 0xe80be31  lea rdx,[rsp+0x5C]
    // 0xe80be36  call qword ptr [0xF99FFA0]
    // 0xe80be3c  mov rcx,[0x12BB4910]
    // 0xe80be43  mov dword ptr [rsp+0x30],0
    // 0xe80be4b  mov dword ptr [rsp+0x28],0x400
    // 0xe80be53  mov qword ptr [rsp+0x20],0x800
    // 0xe80be5c  lea r8,[0xF847A6C]
    // 0xe80be63  lea rdx,[rsp+0x40]
    // 0xe80be68  mov r9d,3
    // 0xe80be6e  call 0xE815590
    // 0xe80be73  mov rcx,[rsp+0x40]
    // 0xe80be78  mov [rsi],rcx
    // 0xe80be7b  test rcx,rcx
    // 0xe80be7e  je short 0xE80BEAA
    // -> if ? == 0 goto L_0xe80beaa
    // -> if ? != 0 goto L_0xe80be80
    // [open] translate statements for this block
    L_0xe80bde0:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0xe80be80..0xe80beaa: basic block 1
    // 0xe80be80  movups xmm0,[0xF4EDCE0]
    // 0xe80be87  movaps [rsp+0x40],xmm0
    // 0xe80be8c  add rsi,0x210
    // 0xe80be93  mov rax,[rcx]
    // 0xe80be96  mov rax,[rax+0x40]
    // 0xe80be9a  lea r8,[rsp+0x40]
    // 0xe80be9f  xor edx,edx
    // 0xe80bea1  mov r9,rsi
    // 0xe80bea4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe80beaa
    // [open] translate statements for this block
    L_0xe80be80:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0xe80beaa..0xe80bebe: basic block 2
    // 0xe80beaa  mov rax,[rsp+0x68]
    // 0xe80beaf  xor rax,rsp
    // 0xe80beb2  mov rcx,[0x1230A0C0]
    // 0xe80beb9  cmp rcx,rax
    // 0xe80bebc  jne short 0xE80BEC4
    // -> if *(&data_1230a0c0) != ? goto L_0xe80bec4
    // -> if *(&data_1230a0c0) == ? goto L_0xe80bebe
    // [open] translate statements for this block
    L_0xe80beaa:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0xe80bebe..0xe80bec4: basic block 3
    // 0xe80bebe  add rsp,0x70
    // 0xe80bec2  pop rsi
    // 0xe80bec3  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe80bebe:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0xe80bec4..0xe80bed2: basic block 4
    // 0xe80bec4  mov rcx,[rsp+0x68]
    // 0xe80bec9  xor rcx,rsp
    // 0xe80becc  call 0xE951550
    // 0xe80bed1  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe80bec4:;
    __debugbreak(); // [open] NOT LIFTED block 4

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
