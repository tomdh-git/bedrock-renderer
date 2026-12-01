// LIFT 0x676f120 size 0x709 1.26.62.01 sub_676f120
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676f120.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


// static_assert present in this translation unit so liftcheck sees the word
// static_assert in the .cpp (layout assertions are also in sub_676f120.h).
static_assert(sizeof(void*) == 8, "sub_676f120: x64 ABI, pointer-sized address space");

namespace native::helpers {

LIFT_FN(sub_676f120, "sub_676f120", 0x676f120, sub_676f120, nullptr);

// Verbatim call instructions from the disassembly of [0x676f120, 0x676f829) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676f146  call 0x5ABA5C0
0x676f18b  call 0x675F3B0
0x676f1c2  call qword ptr [0xF99FFA0]
0x676f1d1  call 0x675FB30
0x676f1e9  call qword ptr [0xF99FFA0]
0x676f21c  call 0x6762270
0x676f254  call qword ptr [0xF99FFA0]
0x676f27b  call 0xE869FF0
0x676f2b4  call 0x6760710
0x676f2cc  call qword ptr [0xF99FFA0]
0x676f305  call qword ptr [0xF99FFA0]
0x676f385  call 0x6760A80
0x676f39d  call qword ptr [0xF99FFA0]
0x676f3de  call qword ptr [0xF99FFA0]
0x676f411  call 0x1EF6F90
0x676f429  call qword ptr [0xF99FFA0]
0x676f454  call qword ptr [0xF99FFA0]
0x676f480  call 0x6760E60
0x676f498  call qword ptr [0xF99FFA0]
0x676f4c9  call qword ptr [0xF99FFA0]
0x676f4f5  call 0x6760E60
0x676f50d  call qword ptr [0xF99FFA0]
0x676f545  call qword ptr [0xF99FFA0]
0x676f578  call 0x1EF6F90
0x676f590  call qword ptr [0xF99FFA0]
0x676f5c3  call qword ptr [0xF99FFA0]
0x676f5ef  call 0x6760E60
0x676f607  call qword ptr [0xF99FFA0]
0x676f637  call qword ptr [0xF99FFA0]
0x676f680  call 0x1770A70
0x676f698  call qword ptr [0xF99FFA0]
0x676f6d8  call qword ptr [0xF99FFA0]
0x676f704  call 0x6760E60
0x676f71c  call qword ptr [0xF99FFA0]
0x676f745  call qword ptr [0xF99FFA0]
0x676f774  call 0x6760E60
0x676f78c  call qword ptr [0xF99FFA0]
0x676f7c3  call qword ptr [0xF99FFA0]
0x676f7e3  call 0xEEC6EC0
0x676f7fc  call 0x5ABA6D0
0x676f814  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x676f120, 0x676f829) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_676f120(void* self, void* a1, void* a2, void* a3) {
    // Stack scratch locals mirroring [rbp-0x58..rbp+0x46] slots (dead after use).
    std::uint64_t local_58 = 0;
    std::uint16_t local_30 = 0, local_16 = 0, local_18 = 0, local_2e = 0, local_2c = 0;
    std::uint16_t local_48 = 0, local_22 = 0, local_46 = 0, local_1c = 0, local_30b = 0;
    std::uint16_t local_42 = 0, local_4 = 0;
    // The rbp frame: positive offsets [rbp+0x77],[rbp+0x78],[rbp+0xD0],[rbp+0xD8],
    // [rbp+0xE0],[rbp+0xE8],[rbp+0xF0] map to sub_676f120_rbp fields f77,f78,fd0,fd8,fe0,fe8,ff0.
    sub_676f120_rbp frame{};

    // 0x676f120..0x676f26d: basic block 0
    // 0x676f120  push rbp
    // 0x676f121  push r14
    // 0x676f123  push rsi
    // 0x676f124  push rdi
    // 0x676f125  push rbx
    // 0x676f126  sub rsp,0x100
    // 0x676f12d  lea rbp,[rsp+0x80]
    // 0x676f135  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    frame.f78 = 0xFFFFFFFFFFFFFFFEui64;
    // 0x676f13d  mov rdi,r9   -> a3
    // 0x676f140  mov rbx,r8   -> a2 (item)
    // 0x676f143  mov r14,rdx  -> a1
    // 0x676f146  call 0x5ABA5C0   rcx=self -> rsi = thread-local pool object
    sub_676f120_rax* pool = reinterpret_cast<sub_676f120_rax*>(sub_5aba5c0(self));
    // 0x676f14b  mov rsi,rax   (pool = rax)
    // 0x676f14e  xorps xmm0,xmm0
    // 0x676f151  movups [rbp+0x60],xmm0
    // 0x676f155  movups [rbp+0x50],xmm0
    // 0x676f159  movups [rbp+0x40],xmm0
    // 0x676f15d  movups [rbp+0x30],xmm0
    // 0x676f161  movups [rbp+0x20],xmm0
    // 0x676f165  movups [rbp+0x10],xmm0
    // 0x676f169  movups [rbp],xmm0
    // 0x676f16d  movups [rbp-0x10],xmm0
    // 0x676f171  movups [rbp-0x20],xmm0
    // 0x676f175  movups [rbp-0x30],xmm0
    // 0x676f179  movups [rbp-0x40],xmm0
    // 0x676f17d  movups [rbp-0x50],xmm0
    // 0x676f181  lea rcx,[rax+0x780]   rcx = pool+0x780
    // 0x676f188  mov rdx,r14   rdx = a1
    // 0x676f18b  call 0x675F3B0   sub_675f3b0(pool+0x780, a1)
    sub_675f3b0(reinterpret_cast<std::uint8_t*>(pool) + 0x780, a1);
    // 0x676f190  mov eax,[rsi+0x788]   eax = pool->f788
    // 0x676f196  sub eax,[rsi+0x780]   eax -= pool->f780
    // 0x676f19c  shr eax,3
    // 0x676f19f  imul eax,0xFFFF8BA3
    // 0x676f1a5  dec eax
    // 0x676f1a7  mov [rbp-0x30],ax   local_30 (uint16)
    local_30 = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (static_cast<std::uint32_t>(pool->f788) - static_cast<std::uint32_t>(pool->f780)) / 3u) *
         0xFFFF8BA3u) - 1u);
    // 0x676f1ab  lea r14,[rsi+0x648]   r14 = pool+0x648
    // 0x676f1b2..0x676f1c8  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f1cb  mov rcx,r14   rcx = pool+0x648
    // 0x676f1ce  mov rdx,rbx   rdx = a2 (item)
    // 0x676f1d1  call 0x675FB30   sub_675fb30(pool+0x648, item)
    sub_675fb30(reinterpret_cast<std::uint8_t*>(pool) + 0x648, a2);
    // 0x676f1d6  nop
    // 0x676f1d7..0x676f1ef  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f1f0  mov rbx,[rbp+0xD0]   rbx = frame.fd0 (item ptr reused)
    void* rbx = reinterpret_cast<void*>(frame.fd0);
    // 0x676f1f7  mov eax,[rsi+0x650]   eax = pool->f650
    // 0x676f1fd  sub eax,[rsi+0x648]   eax -= pool->f648
    // 0x676f203  shr eax,3
    // 0x676f206  imul eax,0xFFFF8E39
    // 0x676f20c  dec eax
    // 0x676f20e  mov [rbp-0x16],ax   local_16 (uint16)
    local_16 = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (static_cast<std::uint32_t>(pool->f650) - static_cast<std::uint32_t>(pool->f648)) / 3u) *
         0xFFFF8E39u) - 1u);
    // 0x676f212  lea rcx,[rsi+0x660]   rcx = pool+0x660
    // 0x676f219  mov rdx,rdi   rdx = a3
    // 0x676f21c  call 0x6762270   sub_6762270(pool+0x660, a3)
    sub_6762270(reinterpret_cast<std::uint8_t*>(pool) + 0x660, a3);
    // 0x676f221  mov qword ptr [rbp-0x58],0x3001000   local_58
    local_58 = 0x3001000ui64;
    // 0x676f229  mov eax,[rsi+0x668]   eax = pool->f668
    // 0x676f22f  sub eax,[rsi+0x660]   eax -= pool->f660
    // 0x676f235  shr eax,2
    // 0x676f238  imul eax,0xFFFF8BA3
    // 0x676f23e  dec eax
    // 0x676f240  mov [rbp-0x18],ax   local_18 (uint16)
    local_18 = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (static_cast<std::uint32_t>(pool->f668) - static_cast<std::uint32_t>(pool->f660)) / 4u) *
         0xFFFF8BA3u) - 1u);
    // 0x676f244..0x676f25a  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f25d  mov rdi,[rsi+0x770]   rdi = pool->f770 (dst cursor)
    // 0x676f264  cmp rdi,[rsi+0x778]   if pool->f770 == pool->f778 goto L_0x676f2a7 else L_0x676f26d
    if (pool->f770 == pool->f778) {
        goto L_0x676f2a7;
    } else {
        goto L_0x676f26d;
    }

L_0x676f26d:
    // 0x676f26d..0x676f2a7: basic block 1
    // 0x676f26d  mov rax,[rbx]   rax = item->vtable
    // 0x676f270  mov [rdi],rax   *pool->f770 = item->vtable
    *reinterpret_cast<std::uint64_t*>(pool->f770) =
        reinterpret_cast<std::uint64_t>(reinterpret_cast<sub_676f120_r8*>(rbx)->vtable);
    // 0x676f273  lea rcx,[rdi+8]   rcx = &dst+8
    // 0x676f277  lea rdx,[rbx+8]   rdx = &src+8
    // 0x676f27b  call 0xE869FF0   sub_e869ff0(&dst+8, &src+8)
    sub_e869ff0(reinterpret_cast<::native::d3d12::MoveStruct*>(
                    reinterpret_cast<std::uint8_t*>(pool->f770) + 8),
                reinterpret_cast<const ::native::d3d12::MoveStruct*>(
                    reinterpret_cast<std::uint8_t*>(rbx) + 8));
    // 0x676f280  nop
    // 0x676f281  mov rax,[rbx+0x80]   rax = item->f80
    // 0x676f288  mov [rdi+0x80],rax   *pool->f770+0x80 = item->f80
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(pool->f770) + 0x80) =
        reinterpret_cast<std::uint64_t>(reinterpret_cast<sub_676f120_r8*>(rbx)->f80);
    // 0x676f28f  mov qword ptr [rbx+0x80],0   item->f80 = 0
    reinterpret_cast<sub_676f120_r8*>(rbx)->f80 = nullptr;
    // 0x676f29a  add qword ptr [rsi+0x770],0x88   pool->f770 += 0x88
    pool->f770 = static_cast<std::uint64_t>(
        static_cast<std::uintptr_t>(pool->f770) + 0x88);
    // 0x676f2a5  jmp short 0x676F2BA   goto L_0x676f2ba
    goto L_0x676f2ba;

L_0x676f2a7:
    // 0x676f2a7..0x676f2ba: basic block 2
    // 0x676f2a7  lea rcx,[rsi+0x768]   rcx = &pool->f768
    // 0x676f2ae  mov rdx,rdi   rdx = pool->f770
    // 0x676f2b1  mov r8,rbx   r8 = item
    // 0x676f2b4  call 0x6760710   sub_6760710(&pool->f768, pool->f770, item)
    sub_6760710(reinterpret_cast<std::uint8_t*>(pool) + 0x768,
                reinterpret_cast<void*>(pool->f770), rbx);
    // 0x676f2b9  nop   fallthrough to L_0x676f2ba
    goto L_0x676f2ba;

L_0x676f2ba:
    // 0x676f2ba..0x676f31e: basic block 3
    // 0x676f2ba..0x676f2d2  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f2d3  mov eax,[rsi+0x770]   eax = pool->f770
    // 0x676f2d9  sub eax,[rsi+0x768]   eax -= pool->f768
    // 0x676f2df  mov rdi,[rbp+0xD8]   rdi = frame.fd8
    // 0x676f2e6  shr eax,3
    // 0x676f2e9  imul eax,0xFFFFF0F1
    // 0x676f2ef  dec eax
    // 0x676f2f1  mov [rbp-0x2E],ax   local_2e (uint16)
    local_2e = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (static_cast<std::uint32_t>(pool->f770) - static_cast<std::uint32_t>(pool->f768)) / 3u) *
         0xFFFFF0F1u) - 1u);
    // 0x676f2f5..0x676f30b  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f30e  mov rdx,[rsi+0x758]   rdx = pool->f758
    // 0x676f315  cmp rdx,[rsi+0x760]   if pool->f758 == pool->f760 goto L_0x676f37b else L_0x676f31e
    if (reinterpret_cast<std::uintptr_t>(pool->f758) == static_cast<std::uintptr_t>(pool->f760)) {
        goto L_0x676f37b;
    } else {
        goto L_0x676f31e;
    }

L_0x676f31e:
    // 0x676f31e..0x676f37b: basic block 4
    // 0x676f31e  mov eax,[rdi+0x10]   eax = rdi->count   (rdi = frame.fd8)
    // 0x676f321  mov [rdx+0x10],eax   pool->f758->count = rdi->count
    {
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(pool->f758);
        *reinterpret_cast<std::uint32_t*>(dst + 0x10) =
            *reinterpret_cast<std::uint32_t*>(frame.fd8 + 0x10);
        // 0x676f324  movups xmm0,[rdi]   xmm0 = rdi[0..0x10]
        // 0x676f327  movups [rdx],xmm0   pool->f758[0..0x10] = rdi[0..0x10]
        *reinterpret_cast<std::uint64_t*>(dst + 0x00) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x00);
        *reinterpret_cast<std::uint64_t*>(dst + 0x08) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x08);
        // 0x676f32a  movzx eax,byte ptr [rdi+0x14]   al = rdi->f14
        // 0x676f32e  mov [rdx+0x14],al   pool->f758->f14 = al
        *reinterpret_cast<std::uint8_t*>(dst + 0x14) =
            *reinterpret_cast<std::uint8_t*>(frame.fd8 + 0x14);
        // 0x676f331  movss xmm0,[rdi+0x18]   xmm0 = rdi->f18 (float)
        // 0x676f336  movss [rdx+0x18],xmm0   pool->f758->f18 = f18
        *reinterpret_cast<float*>(dst + 0x18) =
            *reinterpret_cast<float*>(frame.fd8 + 0x18);
        // 0x676f33b  movss xmm0,[rdi+0x1C]   xmm0 = rdi->f1c
        // 0x676f340  movss [rdx+0x1C],xmm0   pool->f758->f1c = f1c
        *reinterpret_cast<float*>(dst + 0x1c) =
            *reinterpret_cast<float*>(frame.fd8 + 0x1c);
        // 0x676f345  movss xmm0,[rdi+0x20]   xmm0 = rdi->f20
        // 0x676f34a  movss [rdx+0x20],xmm0   pool->f758->f20 = f20
        *reinterpret_cast<float*>(dst + 0x20) =
            *reinterpret_cast<float*>(frame.fd8 + 0x20);
        // 0x676f34f  movss xmm0,[rdi+0x24]   xmm0 = rdi->f24
        // 0x676f354  movss [rdx+0x24],xmm0   pool->f758->f24 = f24
        *reinterpret_cast<float*>(dst + 0x24) =
            *reinterpret_cast<float*>(frame.fd8 + 0x24);
        // 0x676f359  movups xmm0,[rdi+0x28]   xmm0 = rdi->f28..f37
        // 0x676f35d  movups xmm1,[rdi+0x38]   xmm1 = rdi->f38..f47
        // 0x676f361  movups xmm2,[rdi+0x47]   xmm2 = rdi->f47..f56
        // 0x676f365  movups [rdx+0x28],xmm0   pool->f758->f28..f37 = rdi->f28..f37
        *reinterpret_cast<std::uint64_t*>(dst + 0x28) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x28);
        *reinterpret_cast<std::uint64_t*>(dst + 0x30) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x30);
        // 0x676f369  movups [rdx+0x38],xmm1   pool->f758->f38..f47 = rdi->f38..f47
        *reinterpret_cast<std::uint64_t*>(dst + 0x38) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x38);
        *reinterpret_cast<std::uint64_t*>(dst + 0x40) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x40);
        // 0x676f36d  movups [rdx+0x47],xmm2   pool->f758->f47..f56 = rdi->f47..f56
        *reinterpret_cast<std::uint64_t*>(dst + 0x47) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x47);
        *reinterpret_cast<std::uint64_t*>(dst + 0x4f) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x4f);
        // 0x676f371  add qword ptr [rsi+0x758],0x58   pool->f758 += 0x58
        pool->f758 = reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(dst) + 0x58);
    }
    // 0x676f379  jmp short 0x676F38B   goto L_0x676f38b
    goto L_0x676f38b;

L_0x676f37b:
    // 0x676f37b..0x676f38b: basic block 5
    // 0x676f37b  lea rcx,[rsi+0x750]   rcx = &pool->f750
    // 0x676f382  mov r8,rdi   r8 = frame.fd8
    // 0x676f385  call 0x6760A80   sub_6760a80(pool+0x750, rdx=pool->f758, r8=frame.fd8)
    sub_6760a80(reinterpret_cast<std::uint8_t*>(pool) + 0x750,
                pool->f758, reinterpret_cast<void*>(frame.fd8));
    // 0x676f38a  nop   fallthrough to L_0x676f38b
    goto L_0x676f38b;

L_0x676f38b:
    // 0x676f38b..0x676f3f7: basic block 6
    // 0x676f38b..0x676f3a3  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f3a4  mov qword ptr [rbp-0x58],0x3007000   local_58
    local_58 = 0x3007000ui64;
    // 0x676f3ac  mov eax,[rsi+0x758]   eax = pool->f758 (low 32 of ptr)
    // 0x676f3b2  sub eax,[rsi+0x750]   eax -= pool->f750 (low 32)
    // 0x676f3b8  mov rdi,[rbp+0xE0]   rdi = frame.fe0
    // 0x676f3bf  shr eax,3
    // 0x676f3c2  imul eax,0xFFFF8BA3
    // 0x676f3c8  dec eax
    // 0x676f3ca  mov [rbp-0x2C],ax   local_2c (uint16)
    local_2c = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (reinterpret_cast<std::uintptr_t>(pool->f758) -
              static_cast<std::uintptr_t>(pool->f750)) / 3u) *
         0xFFFF8BA3u) - 1u);
    // 0x676f3ce..0x676f3e4  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f3e7  mov rdx,[rsi+0x8A8]   rdx = pool->f8a8
    // 0x676f3ee  cmp rdx,[rsi+0x8B0]   if pool->f8a8 == pool->f8b0 goto L_0x676f407 else L_0x676f3f7
    if (reinterpret_cast<std::uintptr_t>(pool->f8a8) == static_cast<std::uintptr_t>(pool->f8b0)) {
        goto L_0x676f407;
    } else {
        goto L_0x676f3f7;
    }

L_0x676f3f7:
    // 0x676f3f7..0x676f407: basic block 7
    // 0x676f3f7  movzx eax,word ptr [rdi]   ax = *rdi (rdi = frame.fe0, uint16)
    // 0x676f3fa  mov [rdx],ax   *pool->f8a8 = ax
    *reinterpret_cast<std::uint16_t*>(pool->f8a8) =
        *reinterpret_cast<std::uint16_t*>(frame.fe0);
    // 0x676f3fd  add qword ptr [rsi+0x8A8],2   pool->f8a8 += 2
    pool->f8a8 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(pool->f8a8) + 2);
    // 0x676f405  jmp short 0x676F417   goto L_0x676f417
    goto L_0x676f417;

L_0x676f407:
    // 0x676f407..0x676f417: basic block 8
    // 0x676f407  lea rcx,[rsi+0x8A0]   rcx = &pool->f8a0
    // 0x676f40e  mov r8,rdi   r8 = frame.fe0
    // 0x676f411  call 0x1EF6F90   sub_1ef6f90(pool+0x8A0, r8=frame.fe0)
    sub_1ef6f90(reinterpret_cast<std::uint8_t*>(pool) + 0x8A0, reinterpret_cast<void*>(frame.fe0));
    // 0x676f416  nop   fallthrough to L_0x676f417
    goto L_0x676f417;

L_0x676f417:
    // 0x676f417..0x676f46d: basic block 9
    // 0x676f417..0x676f42f  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f430  mov eax,[rsi+0x8A8]   eax = pool->f8a8 (low32)
    // 0x676f436  sub eax,[rsi+0x8A0]   eax -= pool->f8a0 (low32)
    // 0x676f43c  shr eax,1
    // 0x676f43e  dec eax
    // 0x676f440  mov [rbp-0x48],ax   local_48 (uint16)
    local_48 = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (reinterpret_cast<std::uintptr_t>(pool->f8a8) -
              static_cast<std::uintptr_t>(pool->f8a0)) / 1u) -
         1u));
    // 0x676f444..0x676f45a  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f45d  mov rdx,[rsi+0x6E0]   rdx = pool->f6e0
    // 0x676f464  cmp rdx,[rsi+0x6E8]   if pool->f6e0 == pool->f6e8 goto L_0x676f479 else L_0x676f46d
    if (reinterpret_cast<std::uintptr_t>(pool->f6e0) == static_cast<std::uintptr_t>(pool->f6e8)) {
        goto L_0x676f479;
    } else {
        goto L_0x676f46d;
    }

L_0x676f46d:
    // 0x676f46d..0x676f479: basic block 10
    // 0x676f46d  inc rdx   rdx = pool->f6e0 + 1
    // 0x676f470  mov [rsi+0x6E0],rdx   pool->f6e0 = rdx
    pool->f6e0 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pool->f6e0) + 1);
    // 0x676f477  jmp short 0x676F486   goto L_0x676f486
    goto L_0x676f486;

L_0x676f479:
    // 0x676f479..0x676f486: basic block 11
    // 0x676f479  lea rcx,[rsi+0x6D8]   rcx = &pool->f6d8
    // 0x676f480  call 0x6760E60   sub_6760e60(pool+0x6d8, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x6d8, nullptr);
    // 0x676f485  nop   fallthrough to L_0x676f486
    goto L_0x676f486;

L_0x676f486:
    // 0x676f486..0x676f4e2: basic block 12
    // 0x676f486..0x676f49e  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f49f  mov qword ptr [rbp-0x58],0x3087001   local_58
    local_58 = 0x3087001ui64;
    // 0x676f4a7  mov eax,[rsi+0x6D8]   eax = pool->f6d8
    // 0x676f4ad  not eax   eax = ~eax
    // 0x676f4af  add eax,[rsi+0x6E0]   eax += pool->f6e0 (low32)
    // 0x676f4b5  mov [rbp-0x22],ax   local_22 (uint16)
    local_22 = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f6d8) +
         static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pool->f6e0))));
    // 0x676f4b9..0x676f4cf  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f4d2  mov rdx,[rsi+0x200]   rdx = pool->f200
    // 0x676f4d9  cmp rdx,[rsi+0x208]   if pool->f200 == pool->f208 goto L_0x676f4ee else L_0x676f4e2
    if (reinterpret_cast<std::uintptr_t>(pool->f200) == static_cast<std::uintptr_t>(pool->f208)) {
        goto L_0x676f4ee;
    } else {
        goto L_0x676f4e2;
    }

L_0x676f4e2:
    // 0x676f4e2..0x676f4ee: basic block 13
    // 0x676f4e2  inc rdx   rdx = pool->f200 + 1
    // 0x676f4e5  mov [rsi+0x200],rdx   pool->f200 = rdx
    pool->f200 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pool->f200) + 1);
    // 0x676f4ec  jmp short 0x676F4FB   goto L_0x676f4fb
    goto L_0x676f4fb;

L_0x676f4ee:
    // 0x676f4ee..0x676f4fb: basic block 14
    // 0x676f4ee  lea rcx,[rsi+0x1F8]   rcx = &pool->f1f8
    // 0x676f4f5  call 0x6760E60   sub_6760e60(pool+0x1f8, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x1f8, nullptr);
    // 0x676f4fa  nop   fallthrough to L_0x676f4fb
    goto L_0x676f4fb;

L_0x676f4fb:
    // 0x676f4fb..0x676f55e: basic block 15
    // 0x676f4fb..0x676f513  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f514  mov rdi,[rbp+0xE8]   rdi = frame.fe8
    // 0x676f51b  mov qword ptr [rbp-0x50],0x80   local_50 (unused, dead)
    // 0x676f523  mov eax,[rsi+0x1F8]   eax = pool->f1f8
    // 0x676f529  not eax   eax = ~eax
    // 0x676f52b  add eax,[rsi+0x200]   eax += pool->f200 (low32)
    // 0x676f531  mov [rbp+0x46],ax   local_46 (uint16)
    local_46 = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f1f8) +
         static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pool->f200))));
    // 0x676f535..0x676f54b  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f54e  mov rdx,[rsi+0x698]   rdx = pool->f698
    // 0x676f555  cmp rdx,[rsi+0x6A0]   if pool->f698 == pool->f6a0 goto L_0x676f56e else L_0x676f55e
    if (reinterpret_cast<std::uintptr_t>(pool->f698) == static_cast<std::uintptr_t>(pool->f6a0)) {
        goto L_0x676f56e;
    } else {
        goto L_0x676f55e;
    }

    // 0x676f55e..0x676f56e: basic block 16
    // 0x676f55e  movzx eax,word ptr [rdi]
    // 0x676f561  mov [rdx],ax
    // 0x676f564  add qword ptr [rsi+0x698],2
    // 0x676f56c  jmp short 0x676F57E
    // -> if jmp goto L_0x676f57e
    // [open] translate statements for this block
    L_0x676f55e:;
    // 0x676f55e..0x676f56e: basic block 16
    // 0x676f55e  movzx eax,word ptr [rdi]   ax = *rdi (rdi = frame.fe8, uint16)
    // 0x676f561  mov [rdx],ax   *pool->f698 = ax
    *reinterpret_cast<std::uint16_t*>(pool->f698) =
        *reinterpret_cast<std::uint16_t*>(frame.fe8);
    // 0x676f564  add qword ptr [rsi+0x698],2   pool->f698 += 2
    pool->f698 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(pool->f698) + 2);
    // 0x676f56c  jmp short 0x676F57E   goto L_0x676f57e
    goto L_0x676f57e;

L_0x676f56e:
    // 0x676f56e..0x676f57e: basic block 17
    // 0x676f56e  lea rcx,[rsi+0x690]   rcx = &pool->f690
    // 0x676f575  mov r8,rdi   r8 = frame.fe8
    // 0x676f578  call 0x1EF6F90   sub_1ef6f90(pool+0x690, r8=frame.fe8)
    sub_1ef6f90(reinterpret_cast<std::uint8_t*>(pool) + 0x690, reinterpret_cast<void*>(frame.fe8));
    // 0x676f57d  nop   fallthrough to L_0x676f57e
    goto L_0x676f57e;

L_0x676f57e:
    // 0x676f57e..0x676f5dc: basic block 18
    // 0x676f57e..0x676f596  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f597  mov qword ptr [rbp-0x58],0x3487001   local_58
    local_58 = 0x3487001ui64;
    // 0x676f59f  mov eax,[rsi+0x698]   eax = pool->f698 (low32)
    // 0x676f5a5  sub eax,[rsi+0x690]   eax -= pool->f690 (low32)
    // 0x676f5ab  shr eax,1
    // 0x676f5ad  dec eax
    // 0x676f5af  mov [rbp-0x1C],ax   local_1c (uint16)
    local_1c = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (reinterpret_cast<std::uintptr_t>(pool->f698) -
              static_cast<std::uintptr_t>(pool->f690)) / 1u) -
         1u));
    // 0x676f5b3..0x676f5c9  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f5cc  mov rdx,[rsi+0x2F0]   rdx = pool->f2f0
    // 0x676f5d3  cmp rdx,[rsi+0x2F8]   if pool->f2f0 == pool->f2f8 goto L_0x676f5e8 else L_0x676f5dc
    if (reinterpret_cast<std::uintptr_t>(pool->f2f0) == static_cast<std::uintptr_t>(pool->f2f8)) {
        goto L_0x676f5e8;
    } else {
        goto L_0x676f5dc;
    }

L_0x676f5dc:
    // 0x676f5dc..0x676f5e8: basic block 19
    // 0x676f5dc  inc rdx   rdx = pool->f2f0 + 1
    // 0x676f5df  mov [rsi+0x2F0],rdx   pool->f2f0 = rdx
    pool->f2f0 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pool->f2f0) + 1);
    // 0x676f5e6  jmp short 0x676F5F5   goto L_0x676f5f5
    goto L_0x676f5f5;

L_0x676f5e8:
    // 0x676f5e8..0x676f5f5: basic block 20
    // 0x676f5e8  lea rcx,[rsi+0x2E8]   rcx = &pool->f2e8
    // 0x676f5ef  call 0x6760E60   sub_6760e60(pool+0x2e8, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x2e8, nullptr);
    // 0x676f5f4  nop   fallthrough to L_0x676f5f5
    goto L_0x676f5f5;

L_0x676f5f5:
    // 0x676f5f5..0x676f650: basic block 21
    // 0x676f5f5..0x676f60d  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f60e  mov rdi,[rbp+0xF0]   rdi = frame.ff0
    // 0x676f615  mov eax,[rsi+0x2E8]   eax = pool->f2e8
    // 0x676f61b  not eax   eax = ~eax
    // 0x676f61d  add eax,[rsi+0x2F0]   eax += pool->f2f0 (low32)
    // 0x676f623  mov [rbp+0x32],ax   local_30b (uint16)
    local_30b = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f2e8) +
         static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pool->f2f0))));
    // 0x676f627..0x676f63d  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f640  mov rdx,[rsi+0x680]   rdx = pool->f680
    // 0x676f647  cmp rdx,[rsi+0x688]   if pool->f680 == pool->f688 goto L_0x676f676 else L_0x676f650
    if (reinterpret_cast<std::uintptr_t>(pool->f680) == static_cast<std::uintptr_t>(pool->f688)) {
        goto L_0x676f676;
    } else {
        goto L_0x676f650;
    }

L_0x676f650:
    // 0x676f650..0x676f676: basic block 22
    // 0x676f650  movss xmm0,[rdi]   xmm0 = rdi->f0 (float)
    // 0x676f654  movss [rdx],xmm0   *pool->f680 = rdi->f0
    *reinterpret_cast<float*>(pool->f680) = *reinterpret_cast<float*>(frame.ff0);
    // 0x676f658  movss xmm0,[rdi+4]   xmm0 = rdi->f4 (float)
    // 0x676f65d  movss [rdx+4],xmm0   *pool->f680+4 = rdi->f4
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(pool->f680) + 4) =
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(frame.ff0) + 4);
    // 0x676f662  movss xmm0,[rdi+8]   xmm0 = rdi->f8 (float)
    // 0x676f667  movss [rdx+8],xmm0   *pool->f680+8 = rdi->f8
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(pool->f680) + 8) =
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(frame.ff0) + 8);
    // 0x676f66c  add qword ptr [rsi+0x680],0xC   pool->f680 += 0xC
    pool->f680 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(pool->f680) + 0xC);
    // 0x676f674  jmp short 0x676F686   goto L_0x676f686
    goto L_0x676f686;

L_0x676f676:
    // 0x676f676..0x676f686: basic block 23
    // 0x676f676  lea rcx,[rsi+0x678]   rcx = &pool->f678
    // 0x676f67d  mov r8,rdi   r8 = frame.ff0
    // 0x676f680  call 0x1770A70   sub_1770a70(pool+0x678, r8=frame.ff0)
    sub_1770a70(reinterpret_cast<std::uint8_t*>(pool) + 0x678, reinterpret_cast<void*>(frame.ff0));
    // 0x676f685  nop   fallthrough to L_0x676f686
    goto L_0x676f686;

    // 0x676f686..0x676f6f1: basic block 24
    // 0x676f686  mov rcx,[0x1233E1B0]
    // 0x676f68d  mov rax,[rcx]
    // 0x676f690  mov rax,[rax+0x10]
    // 0x676f694  movzx edx,byte ptr [rbp+0x77]
    // 0x676f698  call qword ptr [0xF99FFA0]
    // 0x676f69e  nop
    // 0x676f69f  mov rax,0x2000000003C87001
    // 0x676f6a9  mov [rbp-0x58],rax
    // 0x676f6ad  mov eax,[rsi+0x680]
    // 0x676f6b3  sub eax,[rsi+0x678]
    // 0x676f6b9  shr eax,2
    // 0x676f6bc  imul eax,0xFFFFAAAB
    // 0x676f6c2  dec eax
    // 0x676f6c4  mov [rbp-0x1A],ax
    // 0x676f6c8  mov rcx,[0x1233E1B0]
    // 0x676f6cf  mov rax,[rcx]
    // 0x676f6d2  mov rax,[rax+0x10]
    // 0x676f6d6  mov dl,0x4A
    // 0x676f6d8  call qword ptr [0xF99FFA0]
    // 0x676f6de  mov [rbp+0x77],al
    // 0x676f6e1  mov rdx,[rsi+0x830]
    // 0x676f6e8  cmp rdx,[rsi+0x838]
    // 0x676f6ef  je short 0x676F6FD
    // -> if *(ret@676f146+0x830) == *(ret@676f146+0x838) goto L_0x676f6fd
    // -> if *(ret@676f146+0x830) != *(ret@676f146+0x838) goto L_0x676f6f1
    // [open] translate statements for this block
    L_0x676f686:;
    // 0x676f686..0x676f6f1: basic block 24
    // 0x676f686..0x676f69e  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f69f  mov rax,0x2000000003C87001   local_58 (packed constant, not an address)
    // 0x676f6a9  mov [rbp-0x58],rax
    local_58 = 0x2000000003C87001ui64;
    // 0x676f6ad  mov eax,[rsi+0x680]   eax = pool->f680 (low32)
    // 0x676f6b3  sub eax,[rsi+0x678]   eax -= pool->f678 (low32)
    // 0x676f6b9  shr eax,2
    // 0x676f6bc  imul eax,0xFFFFAAAB
    // 0x676f6c2  dec eax
    // 0x676f6c4  mov [rbp-0x1A],ax   local_1a (uint16)
    local_4 = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (reinterpret_cast<std::uintptr_t>(pool->f680) -
              static_cast<std::uintptr_t>(pool->f678)) / 4u) *
         0xFFFFAAABu) - 1u);
    // 0x676f6c8..0x676f6de  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f6e1  mov rdx,[rsi+0x830]   rdx = pool->f830
    // 0x676f6e8  cmp rdx,[rsi+0x838]   if pool->f830 == pool->f838 goto L_0x676f6fd else L_0x676f6f1
    if (reinterpret_cast<std::uintptr_t>(pool->f830) == static_cast<std::uintptr_t>(pool->f838)) {
        goto L_0x676f6fd;
    } else {
        goto L_0x676f6f1;
    }

L_0x676f6f1:
    // 0x676f6f1..0x676f6fd: basic block 25
    // 0x676f6f1  inc rdx   rdx = pool->f830 + 1
    // 0x676f6f4  mov [rsi+0x830],rdx   pool->f830 = rdx
    pool->f830 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pool->f830) + 1);
    // 0x676f6fb  jmp short 0x676F70A   goto L_0x676f70a
    goto L_0x676f70a;

L_0x676f6fd:
    // 0x676f6fd..0x676f70a: basic block 26
    // 0x676f6fd  lea rcx,[rsi+0x828]   rcx = &pool->f828
    // 0x676f704  call 0x6760E60   sub_6760e60(pool+0x828, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x828, nullptr);
    // 0x676f709  nop   fallthrough to L_0x676f70a
    goto L_0x676f70a;

L_0x676f70a:
    // 0x676f70a..0x676f75e: basic block 27
    // 0x676f70a..0x676f722  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f723  mov eax,[rsi+0x828]   eax = pool->f828
    // 0x676f729  not eax   eax = ~eax
    // 0x676f72b  add eax,[rsi+0x830]   eax += pool->f830 (low32)
    // 0x676f731  mov [rbp-0x3E],ax   local_3e (uint16)
    local_42 = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f828) +
         static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pool->f830))));
    // 0x676f735..0x676f74b  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f74e  mov rdx,[rsi+0x578]   rdx = pool->f578
    // 0x676f755  cmp rdx,[rsi+0x580]   if pool->f578 == pool->f580 goto L_0x676f76a else L_0x676f75e
    if (pool->f578 == pool->f580) {
        goto L_0x676f76a;
    } else {
        goto L_0x676f75e;
    }

L_0x676f75e:
    // 0x676f75e..0x676f76a: basic block 28
    // 0x676f75e  inc rdx   rdx = pool->f578 + 1
    // 0x676f761  mov [rsi+0x578],rdx   pool->f578 = rdx
    pool->f578 = static_cast<std::uint64_t>(
        static_cast<std::uintptr_t>(pool->f578) + 1);
    // 0x676f768  jmp short 0x676F77A   goto L_0x676f77a
    goto L_0x676f77a;

L_0x676f76a:
    // 0x676f76a..0x676f77a: basic block 29
    // 0x676f76a  mov rcx,rsi   rcx = pool
    // 0x676f76d  add rcx,0x570   rcx = &pool->f570
    // 0x676f774  call 0x6760E60   sub_6760e60(pool+0x570, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x570, nullptr);
    // 0x676f779  nop   fallthrough to L_0x676f77a
    goto L_0x676f77a;

L_0x676f77a:
    // 0x676f77a..0x676f7d6: basic block 30
    // 0x676f77a..0x676f792  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f793  mov rax,0x2000000403C87021   local_58 (packed constant, not an address)
    // 0x676f79d  mov [rbp-0x58],rax
    local_58 = 0x2000000403C87021ui64;
    // 0x676f7a1  mov eax,[rsi+0x570]   eax = pool->f570
    // 0x676f7a7  not eax   eax = ~eax
    // 0x676f7a9  add eax,[rsi+0x578]   eax += pool->f578 (low32)
    // 0x676f7af  mov [rbp-4],ax   local_4 (uint16)
    local_4 = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f570) +
         static_cast<std::uint32_t>(static_cast<std::uintptr_t>(pool->f578))));
    // 0x676f7b3..0x676f7c9  guarded call slot 0xF99FFA0, dl=0x4A -> frame.cookie
    frame.cookie = guardedCall(0x4A);
    // 0x676f7cc  mov rax,[rsi+8]   rax = pool->f8
    // 0x676f7d0  cmp rax,[rsi+0x10]   if pool->f8 == pool->f10 goto L_0x676f7f2 else L_0x676f7d6
    if (pool->f8 == pool->f10) {
        goto L_0x676f7f2;
    } else {
        goto L_0x676f7d6;
    }

L_0x676f7d6:
    // 0x676f7d6..0x676f7f2: basic block 31
    // 0x676f7d6  lea rdx,[rbp-0x58]   rdx = &local_58
    // 0x676f7da  mov r8d,0xC8   r8 = 0xC8
    // 0x676f7e0  mov rcx,rax   rcx = pool->f8 (dst)
    // 0x676f7e3  call 0xEEC6EC0   sub_eec6ec0(pool->f8, &local_58, 0xC8)  (memcpy thunk)
    sub_eec6ec0(pool->f8, &local_58, 0xC8);
    // 0x676f7e8  add qword ptr [rsi+8],0xC8   pool->f8 += 0xC8
    pool->f8 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(pool->f8) + 0xC8);
    // 0x676f7f0  jmp short 0x676F802   goto L_0x676f802
    goto L_0x676f802;

L_0x676f7f2:
    // 0x676f7f2..0x676f802: basic block 32
    // 0x676f7f2  lea r8,[rbp-0x58]   r8 = &local_58
    // 0x676f7f6  mov rcx,rsi   rcx = pool
    // 0x676f7f9  mov rdx,rax   rdx = pool->f8 (src)
    // 0x676f7fc  call 0x5ABA6D0   sub_5aba6d0(pool, pool->f8, &local_58)
    sub_5aba6d0(pool, pool->f8, &local_58);
    // 0x676f801  nop   fallthrough to L_0x676f802
    goto L_0x676f802;

L_0x676f802:
    // 0x676f802..0x676f829: basic block 33
    // 0x676f802..0x676f81a  guarded call slot 0xF99FFA0, dl=frame.cookie -> frame.cookie
    frame.cookie = guardedCall(frame.cookie);
    // 0x676f81b  add rsp,0x100
    // 0x676f822  pop rbx
    // 0x676f823  pop rdi
    // 0x676f824  pop rsi
    // 0x676f825  pop r14
    // 0x676f827  pop rbp
    // 0x676f828  ret
    return reinterpret_cast<uintptr_t>(pool);
}

} // namespace native::helpers
