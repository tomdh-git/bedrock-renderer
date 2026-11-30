// LIFT 0xc2ae5b0 size 0x105 1.26.62.01 sub_c2ae5b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2ae5b0.h"
#include "client/features/render/native/helpers/sub_c2635e0.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_c2ae5b0, "sub_c2ae5b0", 0xc2ae5b0, sub_c2ae5b0, nullptr);

static_assert(offsetof(sub_c2ae5b0_rcx, base0_vt18) == 0x268, "sub_c2ae5b0 layout assertion");
static_assert(offsetof(sub_c2ae5b0_rcx, base64_vt18) == 0x288, "sub_c2ae5b0 layout assertion");

// sub_c2ae800 is outside the lift set; resolved through the game's own code at imageBase()+0xc2ae800.
native::Boundary<void, uintptr_t, void*> sub_c2ae800_boundary("sub_c2ae800");

uintptr_t sub_c2ae5b0(sub_c2ae5b0_rcx* out_state, sub_c2ae5b0_rdx* in_obj) {
    // 0xc2ae5b0..0xc2ae5c6: basic block 0
    // 0xc2ae5b0  push rsi
    // 0xc2ae5b1  push rdi
    // 0xc2ae5b2  sub rsp,0x28
    // 0xc2ae5b6  mov rdi,rdx        ; rdi = in_obj
    // 0xc2ae5b9  mov rsi,rcx        ; rsi = out_state
    // 0xc2ae5bc  call 0xC2635E0     ; rcx = rsi (out_state)
    // 0xc2ae5c1  test rax,rax
    // 0xc2ae5c4  je short 0xC2AE5D1 ; if ret == 0 goto L_0xc2ae5d1
    // 0xc2ae5c6  mov rcx,rax
    // 0xc2ae5c9  mov rdx,rdi        ; rdx = in_obj (+0x0)
    // 0xc2ae5cc  call 0xC2AE800     ; sub_c2ae800(ret, in_obj+0x0)
    // -> if ret@c2ae5bc == 0 goto L_0xc2ae5d1
    // -> if ret@c2ae5bc != 0 goto L_0xc2ae5c6
    L_0xc2ae5b0:;
    uintptr_t v0 = sub_c2635e0(out_state);
    if (v0 != 0) {
        sub_c2ae800_boundary(v0, in_obj);
    }

    // 0xc2ae5d1..0xc2ae5de: basic block 2
    // 0xc2ae5d1  mov rcx,rsi        ; rcx = out_state
    // 0xc2ae5d4  call 0xC2635E0
    // 0xc2ae5d9  test rax,rax
    // 0xc2ae5dc  je short 0xC2AE5EA ; if ret == 0 goto L_0xc2ae5ea
    // 0xc2ae5de  lea rdx,[rdi+0x10] ; rdx = in_obj + 0x10
    // 0xc2ae5e2  mov rcx,rax
    // 0xc2ae5e5  call 0xC2AE800     ; sub_c2ae800(ret, in_obj+0x10)
    // -> if ret@c2ae5d4 == 0 goto L_0xc2ae5ea
    // -> if ret@c2ae5d4 != 0 goto L_0xc2ae5de
    L_0xc2ae5d1:;
    uintptr_t v1 = sub_c2635e0(out_state);
    if (v1 != 0) {
        sub_c2ae800_boundary(v1, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(in_obj) + 0x10));
    }

    // 0xc2ae5ea..0xc2ae5f7: basic block 4
    // 0xc2ae5ea  mov rcx,rsi
    // 0xc2ae5ed  call 0xC2635E0
    // 0xc2ae5f2  test rax,rax
    // 0xc2ae5f5  je short 0xC2AE603 ; if ret == 0 goto L_0xc2ae603
    // 0xc2ae5f7  lea rdx,[rdi+0x20] ; rdx = in_obj + 0x20
    // 0xc2ae5fb  mov rcx,rax
    // 0xc2ae5fe  call 0xC2AE800     ; sub_c2ae800(ret, in_obj+0x20)
    // -> if ret@c2ae5ed == 0 goto L_0xc2ae603
    // -> if ret@c2ae5ed != 0 goto L_0xc2ae5f7
    L_0xc2ae5ea:;
    uintptr_t v2 = sub_c2635e0(out_state);
    if (v2 != 0) {
        sub_c2ae800_boundary(v2, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(in_obj) + 0x20));
    }

    // 0xc2ae603..0xc2ae610: basic block 6
    // 0xc2ae603  mov rcx,rsi
    // 0xc2ae606  call 0xC2635E0
    // 0xc2ae60b  test rax,rax
    // 0xc2ae60e  je short 0xC2AE61C ; if ret == 0 goto L_0xc2ae61c
    // 0xc2ae610  lea rdx,[rdi+0x30] ; rdx = in_obj + 0x30
    // 0xc2ae614  mov rcx,rax
    // 0xc2ae617  call 0xC2AE800     ; sub_c2ae800(ret, in_obj+0x30)
    // -> if ret@c2ae606 == 0 goto L_0xc2ae61c
    // -> if ret@c2ae606 != 0 goto L_0xc2ae610
    L_0xc2ae603:;
    uintptr_t v3 = sub_c2635e0(out_state);
    if (v3 != 0) {
        sub_c2ae800_boundary(v3, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(in_obj) + 0x30));
    }

    // 0xc2ae61c..0xc2ae629: basic block 8
    // 0xc2ae61c  mov rcx,rsi
    // 0xc2ae61f  call 0xC2635E0
    // 0xc2ae624  test rax,rax
    // 0xc2ae627  je short 0xC2AE635 ; if ret == 0 goto L_0xc2ae635
    // 0xc2ae629  lea rdx,[rdi+0x40] ; rdx = in_obj + 0x40
    // 0xc2ae62d  mov rcx,rax
    // 0xc2ae630  call 0xC2AE800     ; sub_c2ae800(ret, in_obj+0x40)
    // -> if ret@c2ae61f == 0 goto L_0xc2ae635
    // -> if ret@c2ae61f != 0 goto L_0xc2ae629
    L_0xc2ae61c:;
    uintptr_t v4 = sub_c2635e0(out_state);
    if (v4 != 0) {
        sub_c2ae800_boundary(v4, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(in_obj) + 0x40));
    }

    // 0xc2ae635..0xc2ae63d: basic block 10
    // 0xc2ae635  mov rax,[rdi]      ; rax = in_obj->base0_vtable
    // 0xc2ae638  test rax,rax
    // 0xc2ae63b  je short 0xC2AE643 ; if rax == 0 goto L_0xc2ae643
    // 0xc2ae63d  mov rax,[rax+0x18] ; rax = rax->base0_vt18
    // 0xc2ae641  jmp short 0xC2AE645
    // 0xc2ae643  xor eax,eax        ; rax = 0
    // -> if *(a1) == 0 goto L_0xc2ae643
    // -> if *(a1) != 0 goto L_0xc2ae63d
    L_0xc2ae635:;
    uintptr_t rax;
    if (in_obj->base0_vtable) {
        rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<uintptr_t* volatile*>(
            reinterpret_cast<uintptr_t>(in_obj->base0_vtable) + 0x18));
    } else {
        rax = 0;
    }

    // 0xc2ae645..0xc2ae64e: basic block 13
    // 0xc2ae645  mov rcx,[rdi+0x10] ; rcx = in_obj->base16_ptr
    // 0xc2ae649  test rcx,rcx
    // 0xc2ae64c  je short 0xC2AE654 ; if rcx == 0 goto L_0xc2ae654
    // 0xc2ae64e  mov rcx,[rcx+0x18] ; rcx = rcx->base16_vt18
    // 0xc2ae652  jmp short 0xC2AE656
    // 0xc2ae654  xor ecx,ecx        ; rcx = 0
    // -> if *(a1+0x10) == 0 goto L_0xc2ae654
    // -> if *(a1+0x10) != 0 goto L_0xc2ae64e
    L_0xc2ae645:;
    uintptr_t rcx_val;
    if (in_obj->base16_ptr) {
        rcx_val = reinterpret_cast<uintptr_t>(in_obj->base16_vt18);
    } else {
        rcx_val = 0;
    }

    // 0xc2ae656..0xc2ae65f: basic block 16
    // 0xc2ae656  mov rdx,[rdi+0x20] ; rdx = in_obj->base32_ptr
    // 0xc2ae65a  test rdx,rdx
    // 0xc2ae65d  je short 0xC2AE665 ; if rdx == 0 goto L_0xc2ae665
    // 0xc2ae65f  mov rdx,[rdx+0x18] ; rdx = rdx->base32_vt18  (r8 struct f18)
    // 0xc2ae663  jmp short 0xC2AE667
    // 0xc2ae665  xor edx,edx        ; rdx = 0
    // -> if *(a1+0x20) == 0 goto L_0xc2ae665
    // -> if *(a1+0x20) != 0 goto L_0xc2ae65f
    L_0xc2ae656:;
    uintptr_t rdx_val;
    if (in_obj->base32_ptr) {
        rdx_val = reinterpret_cast<uintptr_t>(*reinterpret_cast<uintptr_t* volatile*>(reinterpret_cast<uintptr_t>(in_obj->base32_ptr)));
    } else {
        rdx_val = 0;
    }

    // 0xc2ae667..0xc2ae670: basic block 19
    // 0xc2ae667  mov r8,[rdi+0x30]  ; r8 = in_obj->base48_ptr
    // 0xc2ae66b  test r8,r8
    // 0xc2ae66e  je short 0xC2AE676 ; if r8 == 0 goto L_0xc2ae676
    // 0xc2ae670  mov r8,[r8+0x18]   ; r8 = r8->base48_vt18
    // 0xc2ae674  jmp short 0xC2AE679
    // 0xc2ae676  xor r8d,r8d        ; r8 = 0
    // -> if *(a1+0x30) == 0 goto L_0xc2ae676
    // -> if *(a1+0x30) != 0 goto L_0xc2ae670
    L_0xc2ae667:;
    uintptr_t r8_val;
    if (in_obj->base48_ptr) {
        r8_val = reinterpret_cast<uintptr_t>(*reinterpret_cast<uintptr_t* volatile*>(reinterpret_cast<uintptr_t>(in_obj->base48_ptr) + 0x18));
    } else {
        r8_val = 0;
    }

    // 0xc2ae679..0xc2ae682: basic block 22
    // 0xc2ae679  mov r9,[rdi+0x40]  ; r9 = in_obj->base64_ptr
    // 0xc2ae67d  test r9,r9
    // 0xc2ae680  je short 0xC2AE688 ; if r9 == 0 goto L_0xc2ae688
    // 0xc2ae682  mov r9,[r9+0x18]   ; r9 = r9->base64_vt18
    // 0xc2ae686  jmp short 0xC2AE68B
    // 0xc2ae688  xor r9d,r9d        ; r9 = 0
    // -> if *(a1+0x40) == 0 goto L_0xc2ae688
    // -> if *(a1+0x40) != 0 goto L_0xc2ae682
    L_0xc2ae679:;
    uintptr_t r9_val;
    if (in_obj->base64_ptr) {
        r9_val = reinterpret_cast<uintptr_t>(*reinterpret_cast<uintptr_t* volatile*>(reinterpret_cast<uintptr_t>(in_obj->base64_ptr) + 0x18));
    } else {
        r9_val = 0;
    }

    // 0xc2ae68b..0xc2ae6b5: basic block 25
    // 0xc2ae68b  mov [rsi+0x268],rax ; out_state->base0_vt18 = rax
    // 0xc2ae692  mov [rsi+0x270],rcx ; out_state->base16_vt18 = rcx
    // 0xc2ae699  mov [rsi+0x278],rdx ; out_state->base32_vt18 = rdx
    // 0xc2ae6a0  mov [rsi+0x280],r8  ; out_state->base48_vt18 = r8
    // 0xc2ae6a7  mov [rsi+0x288],r9  ; out_state->base64_vt18 = r9
    // 0xc2ae6ae  add rsp,0x28
    // 0xc2ae6b2  pop rdi
    // 0xc2ae6b3  pop rsi
    // 0xc2ae6b4  ret
    // -> (fall-through / ret / end)
    L_0xc2ae68b:;
    out_state->base0_vt18 = rax;
    out_state->base16_vt18 = rcx_val;
    out_state->base32_vt18 = rdx_val;
    out_state->base48_vt18 = r8_val;
    out_state->base64_vt18 = r9_val;
    return rax;
}

} // namespace native::helpers
