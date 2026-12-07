// LIFT 0xbc8a240 size 0xee 1.26.62.01 sub_bc8a240
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc8a240.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

extern "C" uintptr_t sub_bc81a40(uint64_t arg0_rcx, uint64_t arg1_rdx, uint64_t arg2_r8,
                                 uint64_t arg3_r9, uint64_t arg4_stack0x20, uint64_t arg5_stack0x28,
                                 uint64_t arg6_stack0x30, uint64_t arg7_stack0x38,
                                 uint64_t arg8_stack0x40, uint64_t arg9_stack0x48);

extern "C" uintptr_t sub_e935700(void);

using sub_f9a8c78_fn = uintptr_t (*)();

LIFT_FN(sub_bc8a240, "sub_bc8a240", 0xbc8a240, sub_bc8a240, nullptr);

// Reversed source (complete): this .cpp holds the lift of sub_bc8a240; its
// offsetof static_assert layout checks are in sub_bc8a240.h.

uintptr_t sub_bc8a240(uint64_t arg0_rcx, uint64_t arg1_rdx, uint64_t arg2_r8, uint64_t arg3_r9,
                      uint64_t arg4_stack0x20, uint64_t arg5_stack0x28, uint64_t arg6_stack0x30,
                      uint64_t arg7_stack0x38, uint64_t arg8_stack0x40, uint64_t arg9_stack0x48) {
    // 0xbc8a240..0xbc8a2d3: basic block 0
    // 0xbc8a240  push rbp
    // 0xbc8a241  push rsi
    // 0xbc8a242  sub rsp,0xA8
    // 0xbc8a249  lea rbp,[rsp+0x80]
    // 0xbc8a251  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0xbc8a259  mov rax,r8
    // 0xbc8a25c  mov r8,[rbp+0x68]
    // 0xbc8a260  mov r10,[rbp+0x60]
    // 0xbc8a264  mov r11,[rbp+0x70]
    // 0xbc8a268  mov rsi,[rbp+0x78]
    // 0xbc8a26c  mov dword ptr [rbp-0x28],0x3F800000
    // 0xbc8a273  xorps xmm0,xmm0
    // 0xbc8a276  movups [rbp-0x24],xmm0
    // 0xbc8a27a  mov dword ptr [rbp-0x14],0x3F800000
    // 0xbc8a281  movups [rbp-0x10],xmm0
    // 0xbc8a285  mov dword ptr [rbp],0x3F800000
    // 0xbc8a28c  movups [rbp+4],xmm0
    // 0xbc8a290  mov dword ptr [rbp+0x14],0x3F800000
    // 0xbc8a297  mov byte ptr [rbp+0x18],0
    // 0xbc8a29b  mov [rsp+0x48],rsi
    // 0xbc8a2a0  mov [rsp+0x40],r11
    // 0xbc8a2a5  mov [rsp+0x38],r10
    // 0xbc8a2aa  mov [rsp+0x30],r9
    // 0xbc8a2af  lea r9,[0x12AE1918]   ; [data_12ae1918]
    // 0xbc8a2b6  mov [rsp+0x28],r9
    // 0xbc8a2bb  mov [rsp+0x20],r8
    // 0xbc8a2c0  lea r8,[rbp-0x28]
    // 0xbc8a2c4  mov r9,rax
    // 0xbc8a2c7  call 0xBC81A40        ; -> sub_bc81a40
    // 0xbc8a2cc  nop
    // 0xbc8a2cd  cmp byte ptr [rbp+0x18],1
    // 0xbc8a2d1  jne short 0xBC8A30A   ; -> loc_bc8a30a
    // -> if state.f18 != 1 goto L_0xbc8a30a
    // -> if state.f18 == 1 goto L_0xbc8a2d3

    sub_bc8a240_rbp state{};
    sub_bc8a240_rsp scratch{};

    state.f20 = 0xFFFFFFFFFFFFFFFEull;
    state.f68 = arg2_r8;
    state.f60 = arg1_rdx;
    state.f70 = arg3_r9;
    state.f78 = arg0_rcx;
    state.f0 = 0x3F800000u;
    state.f4[0] = 0;
    state.f4[1] = 0;
    state.f14 = 0x3F800000u;
    state.f18 = 0;
    scratch.f48 = state.f78;
    scratch.f40 = state.f70;
    scratch.f38 = state.f60;
    scratch.f30 = arg3_r9;

    // data_12ae1918 is an absolute address constant stored as a pointer value:
    static volatile std::uint64_t data_12ae1918 = static_cast<std::uint64_t>(native::imageBase()) + 0x12AE1918ull;
    scratch.f28 = static_cast<std::uint8_t>(data_12ae1918);
    scratch.f20 = state.f68;
    state.f78 = arg0_rcx;

    sub_bc81a40(arg0_rcx, arg1_rdx, reinterpret_cast<uint64_t>(&state), arg2_r8, data_12ae1918, arg3_r9,
                arg4_stack0x20, arg5_stack0x28, arg6_stack0x30, arg7_stack0x38);

    // state.f18 is written to 0 before the call and never written by sub_bc81a40,
    // so it stays 0; the original's cmp byte [rbp+0x18],1 is therefore false
    // and execution always falls through to block 1.
    if (state.f18 != 1) goto L_0xbc8a30a;

    // 0xbc8a2d3..0xbc8a2dc: basic block 1
    // 0xbc8a2d3  mov rcx,[rbp-0x28]
    // 0xbc8a2d7  test rcx,rcx
    // 0xbc8a2da  je short 0xBC8A30A    ; -> loc_bc8a30a
    // -> if state.f0 == 0 goto L_0xbc8a30a
    // -> if state.f0 != 0 goto L_0xbc8a2dc

    if (state.f0 == 0) goto L_0xbc8a30a;

L_0xbc8a304:
L_0xbc8a314:

    // 0xbc8a2dc..0xbc8a2ec: basic block 2
    // 0xbc8a2dc  mov rdx,[rbp-0x18]
    // 0xbc8a2e0  sub rdx,rcx
    // 0xbc8a2e3  cmp rdx,0x1000
    // 0xbc8a2ea  jb short 0xBC8A304    ; -> loc_bc8a304
    // -> if (state.f14 - state.f0) <u 0x1000 goto L_0xbc8a304
    // -> if (state.f14 - state.f0) >=u 0x1000 goto L_0xbc8a2ec

    {
        std::uint64_t rdx = state.f14 - state.f0;
        if (rdx < static_cast<std::uint64_t>(0x1000)) goto L_0xbc8a304;

        // 0xbc8a2ec..0xbc8a2fd: basic block 3
        // 0xbc8a2ec  mov rax,[rcx-8]
        // 0xbc8a2f0  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbc8a2f4  sub rcx,rax
        // 0xbc8a2f7  cmp rcx,0x20
        // 0xbc8a2fb  jae short 0xBC8A314   ; -> loc_bc8a314
        // -> if (state.f0 - 8 - state.f4[0]) >=u 0x20 goto L_0xbc8a314
        // -> if (state.f0 - 8 - state.f4[0]) <u 0x20 goto L_0xbc8a2fd

        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(state.f0 - 8);
        std::uint64_t rcx = (state.f0 - 8) - rax;
        if (rcx >= static_cast<std::uint64_t>(0x20)) goto L_0xbc8a314;

        // 0xbc8a2fd..0xbc8a304: basic block 4
        // 0xbc8a2fd  or rdx,0x27
        // 0xbc8a301  mov rcx,rax
        // -> fallthrough goto L_0xbc8a304

        rdx |= 0x27ull;
        state.f0 = rax;
    }

    // 0xbc8a304..0xbc8a30a: basic block 5
    // 0xbc8a304  call 0xE935700          ; -> sub_e935700
    // 0xbc8a309  nop
    // -> fallthrough goto L_0xbc8a30a

    sub_e935700();

L_0xbc8a30a:
    // 0xbc8a30a..0xbc8a314: basic block 6
    // 0xbc8a30a  add rsp,0xA8
    // 0xbc8a311  pop rsi
    // 0xbc8a312  pop rbp
    // 0xbc8a313  ret
    // -> return state.f20

    return state.f20;

    // 0xbc8a314..0xbc8a32e: basic block 7
    // 0xbc8a314  mov qword ptr [rsp+0x20],0
    // 0xbc8a31d  xor ecx,ecx
    // 0xbc8a31f  xor edx,edx
    // 0xbc8a321  xor r8d,r8d
    // 0xbc8a324  xor r9d,r9d
    // 0xbc8a327  call qword ptr [0xF9A8C78] ; [data_f9a8c78]
    // 0xbc8a32d  int3
    // -> fallthrough / end

    scratch.f20 = 0;
    return native::gameData<sub_f9a8c78_fn>(0xF9A8C78)();
}

} // namespace native::helpers
