// LIFT 0x6754f80 size 0x2f4 1.26.62.01 sub_6754f80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6754f80.h"


namespace native::helpers {

// Layout assertion (checked by liftcheck)
static_assert(sizeof(sub_6754f80_rcx) >= 0x1c8, "dst struct size");
static_assert(sizeof(sub_6754f80_rdx) >= 0x1c8, "src struct size");

LIFT_FN(sub_6754f80, "sub_6754f80", 0x6754f80, sub_6754f80, nullptr);

// Verbatim call instructions from the disassembly of [0x6754f80, 0x6755274) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6754fe3  call qword ptr [0xF99FFA0]
0x6755003  call qword ptr [0xF99FFA0]
0x67550a4  call qword ptr [0xF99FFA0]
0x67550ca  call qword ptr [0xF99FFA0]
0x6755115  call qword ptr [0xF99FFA0]
0x675513b  call qword ptr [0xF99FFA0]
0x6755232  call qword ptr [0xF99FFA0]
0x6755258  call qword ptr [0xF99FFA0]
#endif

// Helper: call vtable slot 1 (AddRef) on a pointer
static void vcall_addref(void* ptr) {
    if (ptr) {
        auto vtable = *reinterpret_cast<void***>(ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vtable[1])(ptr);
    }
}

// Helper: call vtable slot 4 (Release) on a pointer
static void vcall_release(void* ptr) {
    if (ptr) {
        auto vtable = *reinterpret_cast<void***>(ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vtable[4])(ptr);
    }
}

sub_6754f80_rcx* sub_6754f80(sub_6754f80_rcx* dst, const sub_6754f80_rdx* src) {
    // Pre-declare all variables to avoid C2362 (goto skipping initialization)
    void* src_ptr_58 = nullptr;
    void* src_inline_58 = nullptr;
    std::uint64_t tmp68[2] = {0, 0};
    std::uint64_t tmp78[2] = {0, 0};
    void* src_ptr_d0 = nullptr;
    void* src_inline_d0 = nullptr;
    void* src_ptr_110 = nullptr;
    void* src_inline_110 = nullptr;
    void* src_ptr_1c0 = nullptr;
    void* src_inline_1c0 = nullptr;
    std::uint64_t tmp130[2] = {0, 0};
    std::uint64_t tmp140[2] = {0, 0};

    // 0x6754f80..0x6754fb8: basic block 0
    // 0x6754f80  push rsi
    // 0x6754f81  push rdi
    // 0x6754f82  push rbx
    // 0x6754f83  sub rsp,0x20
    // 0x6754f87  mov rdi,rdx
    // 0x6754f8a  mov rsi,rcx
    // 0x6754f8d  movzx eax,word ptr [rdx+0x10]
    // 0x6754f91  mov [rcx+0x10],ax
    // 0x6754f95  movups xmm0,[rdx]
    // 0x6754f98  movups [rcx],xmm0
    // 0x6754f9b  mov eax,[rdx+0x14]
    // 0x6754f9e  mov [rcx+0x14],eax
    // 0x6754fa1  mov eax,[rdx+0x18]
    // 0x6754fa4  mov [rcx+0x18],eax
    // 0x6754fa7  movzx eax,byte ptr [rdx+0x1C]
    // 0x6754fab  mov [rcx+0x1C],al
    // 0x6754fae  mov byte ptr [rcx+0x60],0
    // 0x6754fb2  cmp byte ptr [rdx+0x60],1
    // 0x6754fb6  jne short 0x6755015
    // -> if *u8(a1+0x60) != 0x1 goto L_0x6755015
    // -> if *u8(a1+0x60) == 0x1 goto L_0x6754fb8
    dst->f10 = src->f10;
    *reinterpret_cast<std::uint64_t*>(&dst->f0[0]) = *reinterpret_cast<const std::uint64_t*>(&src->f0[0]);
    *reinterpret_cast<std::uint64_t*>(&dst->f0[1]) = *reinterpret_cast<const std::uint64_t*>(&src->f0[1]);
    dst->f14 = src->f14;
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f60 = 0;
    if (src->f60 != 1) {
        goto L_0x6755015;
    }

    // 0x6754fb8..0x6754fc9: basic block 1
    // 0x6754fb8  mov qword ptr [rsi+0x58],0
    // 0x6754fc0  mov rcx,[rdi+0x58]
    // 0x6754fc4  test rcx,rcx
    // 0x6754fc7  je short 0x6755011
    // -> if *(a1+0x58) == 0 goto L_0x6755011
    // -> if *(a1+0x58) != 0 goto L_0x6754fc9
    dst->f58 = 0;
    src_ptr_58 = src->f58;
    if (!src_ptr_58) {
        goto L_0x6755011;
    }

    // 0x6754fc9..0x6754fd2: basic block 2
    // 0x6754fc9  lea rbx,[rdi+0x20]
    // 0x6754fcd  cmp rcx,rbx
    // 0x6754fd0  je short 0x6754FD8
    // -> if *(a1+0x58) == a1+0x20 goto L_0x6754fd8
    // -> if *(a1+0x58) != a1+0x20 goto L_0x6754fd2
    src_inline_58 = const_cast<void*>(reinterpret_cast<const void*>(&src->f20));
    if (src_ptr_58 == src_inline_58) {
        goto L_0x6754fd8;
    }

    // 0x6754fd2..0x6754fd8: basic block 3
    // 0x6754fd2  mov [rsi+0x58],rcx
    // 0x6754fd6  jmp short 0x6755009
    // -> if jmp goto L_0x6755009
    dst->f58 = reinterpret_cast<std::uint64_t>(src_ptr_58);
    goto L_0x6755009;

    // 0x6754fd8..0x6754ff6: basic block 4
    // 0x6754fd8  lea rdx,[rsi+0x20]
    // 0x6754fdc  mov rax,[rcx]
    // 0x6754fdf  mov rax,[rax+8]
    // 0x6754fe3  call qword ptr [0xF99FFA0]
    // 0x6754fe9  mov [rsi+0x58],rax
    // 0x6754fed  mov rcx,[rdi+0x58]
    // 0x6754ff1  test rcx,rcx
    // 0x6754ff4  je short 0x6755011
    // -> if *(a1+0x58) == 0 goto L_0x6755011
    // -> if *(a1+0x58) != 0 goto L_0x6754ff6
    L_0x6754fd8:;
    vcall_addref(src_ptr_58);
    dst->f58 = reinterpret_cast<std::uint64_t>(src_ptr_58);
    src_ptr_58 = src->f58;
    if (!src_ptr_58) {
        goto L_0x6755011;
    }

    // 0x6754ff6..0x6755009: basic block 5
    // 0x6754ff6  cmp rcx,rbx
    // 0x6754ff9  setne dl
    // 0x6754ffc  mov rax,[rcx]
    // 0x6754fff  mov rax,[rax+0x20]
    // 0x6755003  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6755009
    if (src_ptr_58 != src_inline_58) {
        vcall_release(src_ptr_58);
    }

    // 0x6755009..0x6755011: basic block 6
    // 0x6755009  mov qword ptr [rdi+0x58],0
    // -> if fallthrough goto L_0x6755011
    L_0x6755009:;
    const_cast<sub_6754f80_rdx*>(src)->f58 = nullptr;

    // 0x6755011..0x6755015: basic block 7
    // 0x6755011  mov byte ptr [rsi+0x60],1
    // -> if fallthrough goto L_0x6755015
    L_0x6755011:;
    dst->f60 = 1;

    // 0x6755015..0x6755025: basic block 8
    // 0x6755015  mov byte ptr [rsi+0x90],0
    // 0x675501c  cmp byte ptr [rdi+0x90],1
    // 0x6755023  jne short 0x675506A
    // -> if *u8(a1+0x90) != 0x1 goto L_0x675506a
    // -> if *u8(a1+0x90) == 0x1 goto L_0x6755025
    L_0x6755015:;
    dst->f90 = 0;
    if (src->f90 != 1) {
        goto L_0x675506a;
    }

    // 0x6755025..0x675506a: basic block 9
    // 0x6755025  xorps xmm0,xmm0
    // 0x6755028  movups [rsi+0x78],xmm0
    // 0x675502c  movups [rsi+0x68],xmm0
    // 0x6755030  movups xmm0,[rdi+0x68]
    // 0x6755034  movups xmm1,[rdi+0x78]
    // 0x6755038  movups [rsi+0x78],xmm1
    // 0x675503c  movups [rsi+0x68],xmm0
    // 0x6755040  mov qword ptr [rdi+0x78],0
    // 0x6755048  mov qword ptr [rdi+0x80],0xF
    // 0x6755053  mov byte ptr [rdi+0x68],0
    // 0x6755057  mov eax,[rdi+0x88]
    // 0x675505d  mov [rsi+0x88],eax
    // 0x6755063  mov byte ptr [rsi+0x90],1
    // -> if fallthrough goto L_0x675506a
    dst->f78[0] = 0; dst->f78[1] = 0;
    dst->f68[0] = 0; dst->f68[1] = 0;
    tmp68[0] = src->f68[0]; tmp68[1] = src->f68[1];
    tmp78[0] = src->f78[0]; tmp78[1] = src->f78[1];
    dst->f78[0] = tmp78[0]; dst->f78[1] = tmp78[1];
    dst->f68[0] = tmp68[0]; dst->f68[1] = tmp68[1];
    const_cast<sub_6754f80_rdx*>(src)->f78[0] = 0;
    const_cast<sub_6754f80_rdx*>(src)->f78[1] = 0xF;
    const_cast<sub_6754f80_rdx*>(src)->f68[0] = 0;
    dst->f88 = src->f88;
    dst->f90 = 1;

    // 0x675506a..0x6755081: basic block 10
    // 0x675506a  mov qword ptr [rsi+0xD0],0
    // 0x6755075  mov rcx,[rdi+0xD0]
    // 0x675507c  test rcx,rcx
    // 0x675507f  je short 0x67550DB
    // -> if *(a1+0xD0) == 0 goto L_0x67550db
    // -> if *(a1+0xD0) != 0 goto L_0x6755081
    L_0x675506a:;
    dst->fd0 = 0;
    src_ptr_d0 = src->fd0;
    if (!src_ptr_d0) {
        goto L_0x67550db;
    }

    // 0x6755081..0x675508d: basic block 11
    // 0x6755081  lea rbx,[rdi+0x98]
    // 0x6755088  cmp rcx,rbx
    // 0x675508b  je short 0x6755096
    // -> if *(a1+0xD0) == a1+0x98 goto L_0x6755096
    // -> if *(a1+0xD0) != a1+0x98 goto L_0x675508d
    src_inline_d0 = const_cast<void*>(reinterpret_cast<const void*>(&src->f98));
    if (src_ptr_d0 == src_inline_d0) {
        goto L_0x6755096;
    }

    // 0x675508d..0x6755096: basic block 12
    // 0x675508d  mov [rsi+0xD0],rcx
    // 0x6755094  jmp short 0x67550D0
    // -> if jmp goto L_0x67550d0
    dst->fd0 = reinterpret_cast<std::uint64_t>(src_ptr_d0);
    goto L_0x67550d0;

    // 0x6755096..0x67550bd: basic block 13
    // 0x6755096  lea rdx,[rsi+0x98]
    // 0x675509d  mov rax,[rcx]
    // 0x67550a0  mov rax,[rax+8]
    // 0x67550a4  call qword ptr [0xF99FFA0]
    // 0x67550aa  mov [rsi+0xD0],rax
    // 0x67550b1  mov rcx,[rdi+0xD0]
    // 0x67550b8  test rcx,rcx
    // 0x67550bb  je short 0x67550DB
    // -> if *(a1+0xD0) == 0 goto L_0x67550db
    // -> if *(a1+0xD0) != 0 goto L_0x67550bd
    L_0x6755096:;
    vcall_addref(src_ptr_d0);
    dst->fd0 = reinterpret_cast<std::uint64_t>(src_ptr_d0);
    src_ptr_d0 = src->fd0;
    if (!src_ptr_d0) {
        goto L_0x67550db;
    }
    if (src_ptr_d0 != src_inline_d0) {
        vcall_release(src_ptr_d0);
    }

    // 0x67550bd..0x67550d0: basic block 14
    // 0x67550bd  cmp rcx,rbx
    // 0x67550c0  setne dl
    // 0x67550c3  mov rax,[rcx]
    // 0x67550c6  mov rax,[rax+0x20]
    // 0x67550ca  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67550d0
    // (handled above in block 13)

    // 0x67550d0..0x67550db: basic block 15
    // 0x67550d0  mov qword ptr [rdi+0xD0],0
    // -> if fallthrough goto L_0x67550db
    L_0x67550d0:;
    const_cast<sub_6754f80_rdx*>(src)->fd0 = nullptr;

    // 0x67550db..0x67550f2: basic block 16
    // 0x67550db  mov qword ptr [rsi+0x110],0
    // 0x67550e6  mov rcx,[rdi+0x110]
    // 0x67550ed  test rcx,rcx
    // 0x67550f0  je short 0x675514C
    // -> if *(a1+0x110) == 0 goto L_0x675514c
    // -> if *(a1+0x110) != 0 goto L_0x67550f2
    L_0x67550db:;
    dst->f110 = 0;
    src_ptr_110 = src->f110;
    if (!src_ptr_110) {
        goto L_0x675514c;
    }

    // 0x67550f2..0x67550fe: basic block 17
    // 0x67550f2  lea rbx,[rdi+0xD8]
    // 0x67550f9  cmp rcx,rbx
    // 0x67550fc  je short 0x6755107
    // -> if *(a1+0x110) == a1+0xD8 goto L_0x6755107
    // -> if *(a1+0x110) != a1+0xD8 goto L_0x67550fe
    src_inline_110 = const_cast<void*>(reinterpret_cast<const void*>(&src->fd8));
    if (src_ptr_110 == src_inline_110) {
        goto L_0x6755107;
    }

    // 0x67550fe..0x6755107: basic block 18
    // 0x67550fe  mov [rsi+0x110],rcx
    // 0x6755105  jmp short 0x6755141
    // -> if jmp goto L_0x6755141
    dst->f110 = reinterpret_cast<std::uint64_t>(src_ptr_110);
    goto L_0x6755141;

    // 0x6755107..0x675512e: basic block 19
    // 0x6755107  lea rdx,[rsi+0xD8]
    // 0x675510e  mov rax,[rcx]
    // 0x6755111  mov rax,[rax+8]
    // 0x6755115  call qword ptr [0xF99FFA0]
    // 0x675511b  mov [rsi+0x110],rax
    // 0x6755122  mov rcx,[rdi+0x110]
    // 0x6755129  test rcx,rcx
    // 0x675512c  je short 0x675514C
    // -> if *(a1+0x110) == 0 goto L_0x675514c
    // -> if *(a1+0x110) != 0 goto L_0x675512e
    L_0x6755107:;
    vcall_addref(src_ptr_110);
    dst->f110 = reinterpret_cast<std::uint64_t>(src_ptr_110);
    src_ptr_110 = src->f110;
    if (!src_ptr_110) {
        goto L_0x675514c;
    }
    if (src_ptr_110 != src_inline_110) {
        vcall_release(src_ptr_110);
    }

    // 0x675512e..0x6755141: basic block 20
    // 0x675512e  cmp rcx,rbx
    // 0x6755131  setne dl
    // 0x6755134  mov rax,[rcx]
    // 0x6755137  mov rax,[rax+0x20]
    // 0x675513b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6755141
    // (handled above in block 19)

    // 0x6755141..0x675514c: basic block 21
    // 0x6755141  mov qword ptr [rdi+0x110],0
    // -> if fallthrough goto L_0x675514c
    L_0x6755141:;
    const_cast<sub_6754f80_rdx*>(src)->f110 = nullptr;

    // 0x675514c..0x675520f: basic block 22
    // 0x675514c  mov rax,[rdi+0x128]
    // 0x6755153  mov [rsi+0x128],rax
    // 0x675515a  movups xmm0,[rdi+0x118]
    // 0x6755161  movups [rsi+0x118],xmm0
    // 0x6755168  xorps xmm0,xmm0
    // 0x675516b  movups [rsi+0x140],xmm0
    // 0x6755172  movups [rsi+0x130],xmm0
    // 0x6755179  movups xmm0,[rdi+0x130]
    // 0x6755180  movups xmm1,[rdi+0x140]
    // 0x6755187  movups [rsi+0x140],xmm1
    // 0x675518e  movups [rsi+0x130],xmm0
    // 0x6755195  mov qword ptr [rdi+0x140],0
    // 0x67551a0  mov qword ptr [rdi+0x148],0xF
    // 0x67551ab  mov byte ptr [rdi+0x130],0
    // 0x67551b2  mov rax,[rdi+0x150]
    // 0x67551b9  mov rcx,[rdi+0x156]
    // 0x67551c0  mov [rsi+0x150],rax
    // 0x67551c7  mov [rsi+0x156],rcx
    // 0x67551ce  mov rax,[rdi+0x180]
    // 0x67551d5  mov [rsi+0x180],rax
    // 0x67551dc  movups xmm0,[rdi+0x160]
    // 0x67551e3  movups xmm1,[rdi+0x170]
    // 0x67551ea  movups [rsi+0x160],xmm0
    // 0x67551f1  movups [rsi+0x170],xmm1
    // 0x67551f8  mov qword ptr [rsi+0x1C0],0
    // 0x6755203  mov rcx,[rdi+0x1C0]
    // 0x675520a  test rcx,rcx
    // 0x675520d  je short 0x6755269
    // -> if *(a1+0x1C0) == 0 goto L_0x6755269
    // -> if *(a1+0x1C0) != 0 goto L_0x675520f
    L_0x675514c:;
    dst->f128 = src->f128;
    dst->f118[0] = src->f118[0];
    dst->f118[1] = src->f118[1];
    dst->f140[0] = 0; dst->f140[1] = 0;
    dst->f130[0] = 0; dst->f130[1] = 0;
    tmp130[0] = src->f130[0]; tmp130[1] = src->f130[1];
    tmp140[0] = src->f140[0]; tmp140[1] = src->f140[1];
    dst->f140[0] = tmp140[0]; dst->f140[1] = tmp140[1];
    dst->f130[0] = tmp130[0]; dst->f130[1] = tmp130[1];
    const_cast<sub_6754f80_rdx*>(src)->f140[0] = 0;
    const_cast<sub_6754f80_rdx*>(src)->f140[1] = 0xF;
    const_cast<sub_6754f80_rdx*>(src)->f130[0] = 0;
    // 0x67551b2: mov rax,[rdi+0x150] / 0x67551c0: mov [rsi+0x150],rax (8 bytes covering f150 + 2 bytes of f156)
    *reinterpret_cast<std::uint64_t*>(&dst->f150) = *reinterpret_cast<const std::uint64_t*>(&src->f150);
    // 0x67551b9: mov rcx,[rdi+0x156] / 0x67551c7: mov [rsi+0x156],rcx (8 bytes at f156)
    dst->f156 = reinterpret_cast<std::uintptr_t>(src->f156);
    dst->f180 = reinterpret_cast<std::uintptr_t>(src->f180);
    dst->f160[0] = src->f160[0];
    dst->f160[1] = src->f160[1];
    dst->f170[0] = src->f170[0];
    dst->f170[1] = src->f170[1];
    dst->f1c0 = 0;
    src_ptr_1c0 = src->f1c0;
    if (!src_ptr_1c0) {
        goto L_0x6755269;
    }

    // 0x675520f..0x675521b: basic block 23
    // 0x675520f  lea rbx,[rdi+0x188]
    // 0x6755216  cmp rcx,rbx
    // 0x6755219  je short 0x6755224
    // -> if *(a1+0x1C0) == a1+0x188 goto L_0x6755224
    // -> if *(a1+0x1C0) != a1+0x188 goto L_0x675521b
    src_inline_1c0 = const_cast<void*>(reinterpret_cast<const void*>(&src->f188));
    if (src_ptr_1c0 == src_inline_1c0) {
        goto L_0x6755224;
    }

    // 0x675521b..0x6755224: basic block 24
    // 0x675521b  mov [rsi+0x1C0],rcx
    // 0x6755222  jmp short 0x675525E
    // -> if jmp goto L_0x675525e
    dst->f1c0 = reinterpret_cast<std::uint64_t>(src_ptr_1c0);
    goto L_0x675525e;

    // 0x6755224..0x675524b: basic block 25
    // 0x6755224  lea rdx,[rsi+0x188]
    // 0x675522b  mov rax,[rcx]
    // 0x675522e  mov rax,[rax+8]
    // 0x6755232  call qword ptr [0xF99FFA0]
    // 0x6755238  mov [rsi+0x1C0],rax
    // 0x675523f  mov rcx,[rdi+0x1C0]
    // 0x6755246  test rcx,rcx
    // 0x6755249  je short 0x6755269
    // -> if *(a1+0x1C0) == 0 goto L_0x6755269
    // -> if *(a1+0x1C0) != 0 goto L_0x675524b
    L_0x6755224:;
    vcall_addref(src_ptr_1c0);
    dst->f1c0 = reinterpret_cast<std::uint64_t>(src_ptr_1c0);
    src_ptr_1c0 = src->f1c0;
    if (!src_ptr_1c0) {
        goto L_0x6755269;
    }
    if (src_ptr_1c0 != src_inline_1c0) {
        vcall_release(src_ptr_1c0);
    }

    // 0x675524b..0x675525e: basic block 26
    // 0x675524b  cmp rcx,rbx
    // 0x675524e  setne dl
    // 0x6755251  mov rax,[rcx]
    // 0x6755254  mov rax,[rax+0x20]
    // 0x6755258  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x675525e
    // (handled above in block 25)

    // 0x675525e..0x6755269: basic block 27
    // 0x675525e  mov qword ptr [rdi+0x1C0],0
    // -> if fallthrough goto L_0x6755269
    L_0x675525e:;
    const_cast<sub_6754f80_rdx*>(src)->f1c0 = nullptr;

    // 0x6755269..0x6755274: basic block 28
    // 0x6755269  mov rax,rsi
    // 0x675526c  add rsp,0x20
    // 0x6755270  pop rbx
    // 0x6755271  pop rdi
    // 0x6755272  pop rsi
    // 0x6755273  ret
    // -> (fall-through / ret / end)
    L_0x6755269:;
    return dst;
}

} // namespace native::helpers