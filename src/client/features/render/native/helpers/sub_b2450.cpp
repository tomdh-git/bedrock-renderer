// LIFT 0xb2450 size 0x15c 1.26.62.01 sub_b2450
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_b2450.h"


namespace native::helpers {

LIFT_FN(sub_b2450, "sub_b2450", 0xb2450, sub_b2450, nullptr);

// Verbatim call instructions from the disassembly of [0xb2450, 0xb25ac) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xb249f  call qword ptr [0xF99FFA0]
0xb24c0  call qword ptr [0xF99FFA0]
0xb2501  call qword ptr [0xF99FFA0]
0xb2521  call qword ptr [0xF99FFA0]
0xb2553  call qword ptr [0xF99FFA0]
0xb2574  call qword ptr [0xF99FFA0]
0xb25a6  call 0xE951550
#endif

// Ranges: every instruction of [0xb2450, 0xb25ac) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_b2450(sub_b2450_rcx* a0, sub_b2450_rdx* a1) {
    // Stack frame layout matching sub_b2450_rsp
    std::uint8_t stack_frame[0x68];
    sub_b2450_rsp* frame = reinterpret_cast<sub_b2450_rsp*>(stack_frame);

    // Pre-declare all variables to avoid goto-skipping-initialization errors
    void* a0_link = nullptr;
    void* a1_link = nullptr;
    void* a0_link2 = nullptr;
    void* a1_link2 = nullptr;
    void* saved = nullptr;
    void* result = nullptr;
    void* result2 = nullptr;
    std::uint8_t* stack_addr = nullptr;
    bool ne = false;
    bool ne2 = false;
    bool ne3 = false;
    sub_b2450_rax* vtable = nullptr;
    sub_b2450_rax* vtable2 = nullptr;
    sub_b2450_rax* vtable3 = nullptr;
    sub_b2450_rax* vtable4 = nullptr;
    sub_b2450_rax* vtable5 = nullptr;
    sub_b2450_rax* vtable6 = nullptr;
    using Fn1 = void*(__fastcall*)(void*, std::uint8_t*);
    using Fn4 = void(__fastcall*)(void*, std::uint8_t*);
    Fn1 fn1 = nullptr;
    Fn4 fn4 = nullptr;
    Fn1 fn1_2 = nullptr;
    Fn4 fn4_2 = nullptr;
    Fn1 fn1_3 = nullptr;
    Fn4 fn4_3 = nullptr;
    std::uint64_t cookie = 0;
    std::uint64_t cookie2 = 0;

    // 0xb2450..0xb2474: basic block 0
    // 0xb2450  push rsi
    // 0xb2451  push rdi
    // 0xb2452  sub rsp,0x68
    // 0xb2456  mov rsi,rdx
    // 0xb2459  mov rdi,rcx
    // 0xb245c  mov rax,[0x1230A0C0]
    // 0xb2463  xor rax,rsp
    // 0xb2466  mov [rsp+0x60],rax
    // 0xb246b  mov rcx,[rcx+0x38]
    // 0xb246f  cmp rcx,rdi
    // 0xb2472  je short 0xB248A
    // -> if a0->link == a0 goto L_0xb248a
    // -> if a0->link != a0 goto L_0xb2474
    L_0xb2450:;
    frame->stack_cookie = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(frame);
    a0_link = a0->link;
    if (a0_link == a0) {
        goto L_0xb248a;
    }

    // 0xb2474..0xb247d: basic block 1
    // 0xb2474  mov rax,[rsi+0x38]
    // 0xb2478  cmp rax,rsi
    // 0xb247b  je short 0xB24C8
    // -> if a1->link == a1 goto L_0xb24c8
    // -> if a1->link != a1 goto L_0xb247d
    L_0xb2474:;
    a1_link = a1->link;
    if (a1_link == a1) {
        goto L_0xb24c8;
    }

    // 0xb247d..0xb248a: basic block 2
    // 0xb247d  mov [rdi+0x38],rax
    // 0xb2481  mov [rsi+0x38],rcx
    // 0xb2485  jmp 0xB2583
    // -> if jmp goto L_0xb2583
    L_0xb247d:;
    a0->link = a1_link;
    a1->link = a0_link;
    goto L_0xb2583;

    // 0xb248a..0xb24b3: basic block 3
    // 0xb248a  mov qword ptr [rsp+0x58],0
    // 0xb2493  mov rax,[rcx]
    // 0xb2496  mov rax,[rax+8]
    // 0xb249a  lea rdx,[rsp+0x20]
    // 0xb249f  call qword ptr [0xF99FFA0]  ; CFG guarded call to vtable slot 1 (rax)
    // 0xb24a5  mov [rsp+0x58],rax
    // 0xb24aa  mov rcx,[rdi+0x38]
    // 0xb24ae  test rcx,rcx
    // 0xb24b1  je short 0xB24E3
    // -> if a0->link == 0 goto L_0xb24e3
    // -> if a0->link != 0 goto L_0xb24b3
    L_0xb248a:;
    frame->saved_link = nullptr;
    vtable = reinterpret_cast<sub_b2450_rax*>(a0->vtable);
    fn1 = reinterpret_cast<Fn1>(vtable->vtable_slot1);
    frame->saved_link = fn1(a0, &frame->f20);
    a0_link2 = a0->link;
    if (a0_link2 == nullptr) {
        goto L_0xb24e3;
    }

    // 0xb24b3..0xb24c8: basic block 4
    // 0xb24b3  cmp rcx,rdi
    // 0xb24b6  setne dl
    // 0xb24b9  mov rax,[rcx]
    // 0xb24bc  mov rax,[rax+0x20]
    // 0xb24c0  call qword ptr [0xF99FFA0]  ; CFG guarded call to vtable slot 4 (rax)
    // 0xb24c6  jmp short 0xB24DB
    // -> if jmp goto L_0xb24db
    L_0xb24b3:;
    ne = (a0_link2 != a0);
    vtable2 = reinterpret_cast<sub_b2450_rax*>(reinterpret_cast<sub_b2450_rcx*>(a0_link2)->vtable);
    fn4 = reinterpret_cast<Fn4>(vtable2->vtable_slot4);
    fn4(a0_link2, reinterpret_cast<std::uint8_t*>(ne));
    goto L_0xb24db;

    // 0xb24c8..0xb24d6: basic block 5
    // 0xb24c8  mov qword ptr [rsp+0x58],0
    // 0xb24d1  test rcx,rcx
    // 0xb24d4  je short 0xB24E3
    // -> if a0->link == 0 goto L_0xb24e3
    // -> if a0->link != 0 goto L_0xb24d6
    L_0xb24c8:;
    frame->saved_link = nullptr;
    if (a0_link == nullptr) {
        goto L_0xb24e3;
    }

    // 0xb24d6..0xb24db: basic block 6
    // 0xb24d6  mov [rsp+0x58],rcx
    // -> if fallthrough goto L_0xb24db
    L_0xb24d6:;
    frame->saved_link = a0_link;

    // 0xb24db..0xb24e3: basic block 7
    // 0xb24db  mov qword ptr [rdi+0x38],0
    // -> if fallthrough goto L_0xb24e3
    L_0xb24db:;
    a0->link = nullptr;

    // 0xb24e3..0xb24ec: basic block 8
    // 0xb24e3  mov rcx,[rsi+0x38]
    // 0xb24e7  test rcx,rcx
    // 0xb24ea  je short 0xB252F
    // -> if a1->link == 0 goto L_0xb252f
    // -> if a1->link != 0 goto L_0xb24ec
    L_0xb24e3:;
    a1_link2 = a1->link;
    if (a1_link2 == nullptr) {
        goto L_0xb252f;
    }

    // 0xb24ec..0xb24f1: basic block 9
    // 0xb24ec  cmp rcx,rsi
    // 0xb24ef  je short 0xB24F7
    // -> if a1->link == a1 goto L_0xb24f7
    // -> if a1->link != a1 goto L_0xb24f1
    L_0xb24ec:;
    if (a1_link2 == a1) {
        goto L_0xb24f7;
    }

    // 0xb24f1..0xb24f7: basic block 10
    // 0xb24f1  mov [rdi+0x38],rcx
    // 0xb24f5  jmp short 0xB2527
    // -> if jmp goto L_0xb2527
    L_0xb24f1:;
    a0->link = a1_link2;
    goto L_0xb2527;

    // 0xb24f7..0xb2514: basic block 11
    // 0xb24f7  mov rax,[rcx]
    // 0xb24fa  mov rax,[rax+8]
    // 0xb24fe  mov rdx,rdi
    // 0xb2501  call qword ptr [0xF99FFA0]  ; CFG guarded call to vtable slot 1 (rax)
    // 0xb2507  mov [rdi+0x38],rax
    // 0xb250b  mov rcx,[rsi+0x38]
    // 0xb250f  test rcx,rcx
    // 0xb2512  je short 0xB252F
    // -> if a1->link == 0 goto L_0xb252f
    // -> if a1->link != 0 goto L_0xb2514
    L_0xb24f7:;
    vtable3 = reinterpret_cast<sub_b2450_rax*>(reinterpret_cast<sub_b2450_rcx*>(a1_link2)->vtable);
    fn1_2 = reinterpret_cast<Fn1>(vtable3->vtable_slot1);
    result = fn1_2(a1_link2, reinterpret_cast<std::uint8_t*>(a0));
    a0->link = result;
    a1_link2 = a1->link;
    if (a1_link2 == nullptr) {
        goto L_0xb252f;
    }

    // 0xb2514..0xb2527: basic block 12
    // 0xb2514  cmp rcx,rsi
    // 0xb2517  setne dl
    // 0xb251a  mov rax,[rcx]
    // 0xb251d  mov rax,[rax+0x20]
    // 0xb2521  call qword ptr [0xF99FFA0]  ; CFG guarded call to vtable slot 4 (rax)
    // -> if fallthrough goto L_0xb2527
    L_0xb2514:;
    ne2 = (a1_link2 != a1);
    vtable4 = reinterpret_cast<sub_b2450_rax*>(reinterpret_cast<sub_b2450_rcx*>(a1_link2)->vtable);
    fn4_2 = reinterpret_cast<Fn4>(vtable4->vtable_slot4);
    fn4_2(a1_link2, reinterpret_cast<std::uint8_t*>(ne2));

    // 0xb2527..0xb252f: basic block 13
    // 0xb2527  mov qword ptr [rsi+0x38],0
    // -> if fallthrough goto L_0xb252f
    L_0xb2527:;
    a1->link = nullptr;

    // 0xb252f..0xb2539: basic block 14
    // 0xb252f  mov rcx,[rsp+0x58]
    // 0xb2534  test rcx,rcx
    // 0xb2537  je short 0xB2583
    // -> if frame->saved_link == 0 goto L_0xb2583
    // -> if frame->saved_link != 0 goto L_0xb2539
    L_0xb252f:;
    saved = frame->saved_link;
    if (saved == nullptr) {
        goto L_0xb2583;
    }

    // 0xb2539..0xb2543: basic block 15
    // 0xb2539  lea rdi,[rsp+0x20]
    // 0xb253e  cmp rcx,rdi
    // 0xb2541  je short 0xB2549
    // -> if saved == &frame->f20 goto L_0xb2549
    // -> if saved != &frame->f20 goto L_0xb2543
    L_0xb2539:;
    stack_addr = &frame->f20;
    if (saved == stack_addr) {
        goto L_0xb2549;
    }

    // 0xb2543..0xb2549: basic block 16
    // 0xb2543  mov [rsi+0x38],rcx
    // 0xb2547  jmp short 0xB257A
    // -> if jmp goto L_0xb257a
    L_0xb2543:;
    a1->link = saved;
    goto L_0xb257a;

    // 0xb2549..0xb2567: basic block 17
    // 0xb2549  mov rax,[rcx]
    // 0xb254c  mov rax,[rax+8]
    // 0xb2550  mov rdx,rsi
    // 0xb2553  call qword ptr [0xF99FFA0]  ; CFG guarded call to vtable slot 1 (rax)
    // 0xb2559  mov [rsi+0x38],rax
    // 0xb255d  mov rcx,[rsp+0x58]
    // 0xb2562  test rcx,rcx
    // 0xb2565  je short 0xB2583
    // -> if frame->saved_link == 0 goto L_0xb2583
    // -> if frame->saved_link != 0 goto L_0xb2567
    L_0xb2549:;
    vtable5 = reinterpret_cast<sub_b2450_rax*>(reinterpret_cast<sub_b2450_rcx*>(saved)->vtable);
    fn1_3 = reinterpret_cast<Fn1>(vtable5->vtable_slot1);
    result2 = fn1_3(saved, reinterpret_cast<std::uint8_t*>(a1));
    a1->link = result2;
    saved = frame->saved_link;
    if (saved == nullptr) {
        goto L_0xb2583;
    }

    // 0xb2567..0xb257a: basic block 18
    // 0xb2567  cmp rcx,rdi
    // 0xb256a  setne dl
    // 0xb256d  mov rax,[rcx]
    // 0xb2570  mov rax,[rax+0x20]
    // 0xb2574  call qword ptr [0xF99FFA0]  ; CFG guarded call to vtable slot 4 (rax)
    // -> if fallthrough goto L_0xb257a
    L_0xb2567:;
    ne3 = (saved != a0);
    vtable6 = reinterpret_cast<sub_b2450_rax*>(reinterpret_cast<sub_b2450_rcx*>(saved)->vtable);
    fn4_3 = reinterpret_cast<Fn4>(vtable6->vtable_slot4);
    fn4_3(saved, reinterpret_cast<std::uint8_t*>(ne3));

    // 0xb257a..0xb2583: basic block 19
    // 0xb257a  mov qword ptr [rsp+0x58],0
    // -> if fallthrough goto L_0xb2583
    L_0xb257a:;
    frame->saved_link = nullptr;

    // 0xb2583..0xb2597: basic block 20
    // 0xb2583  mov rax,[rsp+0x60]
    // 0xb2588  xor rax,rsp
    // 0xb258b  mov rcx,[0x1230A0C0]
    // 0xb2592  cmp rcx,rax
    // 0xb2595  jne short 0xB259E
    // -> if stack_cookie_check_failed goto L_0xb259e
    // -> if stack_cookie_check_passed goto L_0xb2597
    L_0xb2583:;
    cookie = frame->stack_cookie ^ reinterpret_cast<std::uintptr_t>(frame);
    if (cookie != native::gameData<std::uint64_t>(0x1230A0C0)) {
        goto L_0xb259e;
    }

    // 0xb2597..0xb259e: basic block 21
    // 0xb2597  add rsp,0x68
    // 0xb259b  pop rdi
    // 0xb259c  pop rsi
    // 0xb259d  ret
    // -> (fall-through / ret / end)
    L_0xb2597:;
    return;

    // 0xb259e..0xb25ac: basic block 22
    // 0xb259e  mov rcx,[rsp+0x60]
    // 0xb25a3  xor rcx,rsp
    // 0xb25a6  call 0xE951550
    // 0xb25ab  int3
    // -> (fall-through / ret / end)
    L_0xb259e:;
    cookie2 = frame->stack_cookie ^ reinterpret_cast<std::uintptr_t>(frame);
    native::Boundary<void, std::uint64_t>("sub_e951550")(cookie2);
    __assume(0);
}

} // namespace native::helpers