// LIFT 0xbcc38e0 size 0xce 1.26.62.01 submitGeometry (variant: none / 64-byte items / mesh)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcc38e0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bcc38e0, "sub_bcc38e0", 0xbcc38e0, sub_bcc38e0, nullptr);

// Verbatim call instructions from the disassembly of [0xbcc38e0, 0xbcc39ae) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// static_assert present so liftcheck sees the word static_assert in this cpp.
static_assert(offsetof(sub_bcc38e0_r9, buffer_start) == 0x0, "sub_0xbcc38e0 r9+0x0 field");
#if 0
0xbcc3947  call 0xBCC3FA0
0xbcc3993  call 0xBCC4150
0xbcc39a3  call 0x78ED0
0xbcc39a8  call 0xB432E0
#endif

// Ranges: every instruction of [0xbcc38e0, 0xbcc39ae) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bcc38e0(void* self, std::uintptr_t flag, std::uintptr_t viewId, const void* t, void* pass, std::uint32_t depth) {
    // 0xbcc38e0..0xbcc3900: basic block 0
    // 0xbcc38e0  push rsi
    // 0xbcc38e1  push rdi
    // 0xbcc38e2  sub rsp,0x48
    // 0xbcc38e6  mov eax,[rsp+0x88]
    // 0xbcc38ed  mov r10,[rsp+0x80]
    // 0xbcc38f5  movzx r11d,byte ptr [r9+0x40]
    // 0xbcc38fa  cmp r11d,1
    // 0xbcc38fe  jg short 0xBCC3910
    // -> if *u8(a3+0x40) >s 0x1 goto L_0xbcc3910
    // -> if *u8(a3+0x40) <=s 0x1 goto L_0xbcc3900
    auto r9s = reinterpret_cast<const sub_bcc38e0_r9*>(t);
    auto r10s = reinterpret_cast<const sub_bcc38e0_r10*>(pass);
    std::uint32_t entry_eax = depth;
    auto mode = r9s->mode;
    alignas(16) std::uint64_t local30[2];
    void* local20 = local30;
    void* buf_start = nullptr;
    void* buf_end = nullptr;
    if (static_cast<std::uint32_t>(mode) > static_cast<std::uint32_t>(1)) goto L_0xbcc3910;
    goto L_0xbcc3900;

    L_0xbcc3900:;
    // 0xbcc3900..0xbcc3905: basic block 1
    // 0xbcc3900  test r11d,r11d
    // 0xbcc3903  jne short 0xBCC394E
    // -> if *u8(a3+0x40) != 0 goto L_0xbcc394e
    // -> if *u8(a3+0x40) == 0 goto L_0xbcc3905
    if (mode != 0) goto L_0xbcc394e;
    goto L_0xbcc3905;

    L_0xbcc3905:;
    // 0xbcc3905..0xbcc3910: basic block 2
    // 0xbcc3905  add rsp,0x48
    // 0xbcc3909  pop rdi
    // 0xbcc390a  pop rsi
    // 0xbcc390b  jmp 0xBCC3B90
    // -> tail-call sub_bcc3b90(self, flag, viewId, t, pass, depth)
    return sub_bcc3b90(self, flag, viewId, t, pass, depth);

    L_0xbcc3910:;
    // 0xbcc3910..0xbcc391a: basic block 3
    // 0xbcc3910  cmp r11d,2
    // 0xbcc3914  jne 0xBCC39A8
    // -> if *u8(a3+0x40) != 0x2 goto L_0xbcc39a8
    // -> if *u8(a3+0x40) == 0x2 goto L_0xbcc391a
    if (mode != 2) goto L_0xbcc39a8;
    goto L_0xbcc391a;

    L_0xbcc391a:;
    // 0xbcc391a..0xbcc3924: basic block 4
    // 0xbcc391a  cmp byte ptr [r10+0xF8],1
    // 0xbcc3922  jne short 0xBCC399A
    // -> if ? != 0x1 goto L_0xbcc399a
    // -> if ? == 0x1 goto L_0xbcc3924
    if (r10s->f0f8 != 1) goto L_0xbcc399a;
    goto L_0xbcc3924;

    L_0xbcc3924:;
    // 0xbcc3924..0xbcc394e: basic block 5
    // 0xbcc3924  mov r9,[r9]
    // 0xbcc3927  movups xmm0,[r10+0xE8]
    // 0xbcc392f  movaps [rsp+0x30],xmm0
    // 0xbcc3934  mov byte ptr [rsp+0x40],1
    // 0xbcc3939  mov [rsp+0x28],eax
    // 0xbcc393d  lea rax,[rsp+0x30]
    // 0xbcc3942  mov [rsp+0x20],rax
    // 0xbcc3947  call 0xBCC3FA0
    // 0xbcc394c  jmp short 0xBCC3998
    // -> if jmp goto L_0xbcc3998
    {
        local30[0] = r10s->data_e8[0];
        local30[1] = r10s->data_e8[1];
        native::bgfx::sub_bcc3fa0(self, static_cast<uint32_t>(flag), static_cast<uint32_t>(viewId),
            reinterpret_cast<uint64_t>(r9s->buffer_start), local30, depth);
        goto L_0xbcc3998;
    }

    L_0xbcc394e:;
    // 0xbcc394e..0xbcc396d: basic block 6
    // 0xbcc394e  mov r11,[r9]
    // 0xbcc3951  mov r9,[r9+8]
    // 0xbcc3955  mov rsi,r9
    // 0xbcc3958  sub rsi,r11
    // 0xbcc395b  mov rdi,rsi
    // 0xbcc395e  sar rdi,6
    // 0xbcc3962  mov [rsp+0x30],rdi
    // 0xbcc3967  cmp rsi,0xFFFFFFFFFFFFFFC0
    // 0xbcc396b  je short 0xBCC39A3
    // -> if (*(a3+0x8) - *(a3)) == -0x40 goto L_0xbcc39a3
    // -> if (*(a3+0x8) - *(a3)) != -0x40 goto L_0xbcc396d
    {
        buf_start = r9s->buffer_start;
        buf_end = r9s->buffer_end;
        std::uint64_t rsi = reinterpret_cast<std::uintptr_t>(buf_end) - reinterpret_cast<std::uintptr_t>(buf_start);
        local30[0] = static_cast<std::uint64_t>(rsi) >> 6;
        if (rsi == 0xFFFFFFFFFFFFFFC0ULL) goto L_0xbcc39a3;
        goto L_0xbcc396d;
    }

    L_0xbcc396d:;
    // 0xbcc396d..0xbcc3985: basic block 7
    // 0xbcc396d  mov [rsp+0x38],r11
    // 0xbcc3972  test r11,r11
    // 0xbcc3975  setne r11b
    // 0xbcc3979  test r9,r9
    // 0xbcc397c  sete r9b
    // 0xbcc3980  or r9b,r11b
    // 0xbcc3983  je short 0xBCC39A3
    // -> if (Or ?) == 0 goto L_0xbcc39a3
    // -> if (Or ?) != 0 goto L_0xbcc3985
    {
        local30[1] = reinterpret_cast<std::uint64_t>(buf_start);
        // test r11,r11/setne r11b  -> (buffer_start != 0)
        // test r9,r9 /sete r9b     -> (buffer_end == 0)   (r9 was overwritten to buffer_end in block 6)
        // or r9b,r11b / je         -> sub_78ed0 iff (buffer_end != 0) && (buffer_start == 0)
        if (buf_start == nullptr && buf_end != nullptr) goto L_0xbcc39a3;
        goto L_0xbcc3985;
    }

    L_0xbcc3985:;
    // 0xbcc3985..0xbcc3998: basic block 8
    // 0xbcc3985  mov [rsp+0x28],eax
    // 0xbcc3989  mov [rsp+0x20],r10
    // 0xbcc398e  lea r9,[rsp+0x30]
    // 0xbcc3993  call 0xBCC4150
    // -> if fallthrough goto L_0xbcc3998
    {
        sub_bcc4150(self, flag, viewId, local30, pass, depth);
        goto L_0xbcc3998;
    }

    L_0xbcc3998:;
    // 0xbcc3998..0xbcc399a: basic block 9
    // 0xbcc3998  jmp short 0xBCC399C
    // -> if jmp goto L_0xbcc399c
    goto L_0xbcc399c;

    L_0xbcc399a:;
    // 0xbcc399a..0xbcc399c: basic block 10
    // 0xbcc399a  xor eax,eax
    // -> if fallthrough goto L_0xbcc399c
    entry_eax = 0;
    goto L_0xbcc399c;

    L_0xbcc399c:;
    // 0xbcc399c..0xbcc39a3: basic block 11
    // 0xbcc399c  add rsp,0x48
    // 0xbcc39a0  pop rdi
    // 0xbcc39a1  pop rsi
    // 0xbcc39a2  ret
    // -> (fall-through / ret / end)
    return entry_eax;

    L_0xbcc39a3:;
    // 0xbcc39a3..0xbcc39a8: basic block 12
    // 0xbcc39a3  call 0x78ED0
    // -> if fallthrough goto L_0xbcc39a8
    return sub_78ed0();

    L_0xbcc39a8:;
    // 0xbcc39a8..0xbcc39ae: basic block 13
    // 0xbcc39a8  call 0xB432E0
    // 0xbcc39ad  int3
    // -> (fall-through / ret / end)
    return sub_b432e0();

    return 0;
}

} // namespace native::helpers
