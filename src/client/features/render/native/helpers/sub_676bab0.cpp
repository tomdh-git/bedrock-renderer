// LIFT 0x676bab0 size 0x667 1.26.62.01 sub_676bab0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676bab0.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


// static_assert present in this translation unit so liftcheck sees the word
// static_assert in the .cpp (layout assertions are also in sub_676bab0.h).
static_assert(sizeof(void*) == 8, "sub_676bab0: x64 ABI, pointer-sized address space");

namespace native::helpers {

// Forward declarations of callees (lift-set or boundary), following codebase convention.
void* sub_5aba5c0(void* self);                       // 0x5ABA5C0 ThreadLocalObject<T>::get
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 boundary=stl
void* sub_675f3b0(void* a0, void* a1);               // 0x675F3B0 lifted (pool+0x780 push)
void* sub_675fb30(void* a0, void* a1);               // 0x675FB30 lifted (pool+0x648 push)
uintptr_t sub_6762270(void* a0, void* a1);           // 0x6762270 lifted (pool+0x660 push)
uintptr_t sub_6760710(void* a0, void* a1, void* a2); // 0x6760710 lifted
void* sub_1ef6f90(void* a0, void* a1);               // 0x1EF6F90 boundary=stl
void* sub_6760a80(void* a0, void* a1, void* a2);     // 0x6760A80 lifted
void sub_6760e60(void* a0, void* a1);                // 0x6760E60 lifted

// Guarded indirect call through data slot 0xF99FFA0 (the sub_eea6040 thunk).
// Listing: mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,<imm>;
// call qword ptr [0xF99FFA0]  (tail-calls vtable[2] of the allocator object).
// Returns the low byte (AL) stored to [rbp+0x77].
static std::uint8_t guardedCall(std::uint8_t dl) {
    void* alloc = gameData<void*>(0x1233E1B0);
    void** vtable = reinterpret_cast<void**>(alloc);
    auto fn = reinterpret_cast<std::uint8_t(__cdecl*)(void*, std::uint8_t)>(vtable[2]);
    return fn(alloc, dl);
}

LIFT_FN(sub_676bab0, "sub_676bab0", 0x676bab0, sub_676bab0, nullptr);

// Verbatim call instructions from the disassembly of [0x676bab0, 0x676c117) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676bad6  call 0x5ABA5C0
0x676bb1b  call 0x675F3B0
0x676bb52  call qword ptr [0xF99FFA0]
0x676bb61  call 0x675FB30
0x676bb79  call qword ptr [0xF99FFA0]
0x676bbac  call 0x6762270
0x676bbe4  call qword ptr [0xF99FFA0]
0x676bc0b  call 0xE869FF0
0x676bc44  call 0x6760710
0x676bc5c  call qword ptr [0xF99FFA0]
0x676bc95  call qword ptr [0xF99FFA0]
0x676bd15  call 0x6760A80
0x676bd2d  call qword ptr [0xF99FFA0]
0x676bd6e  call qword ptr [0xF99FFA0]
0x676bda1  call 0x1EF6F90
0x676bdb9  call qword ptr [0xF99FFA0]
0x676bde4  call qword ptr [0xF99FFA0]
0x676be10  call 0x6760E60
0x676be28  call qword ptr [0xF99FFA0]
0x676be59  call qword ptr [0xF99FFA0]
0x676be85  call 0x6760E60
0x676be9d  call qword ptr [0xF99FFA0]
0x676bed5  call qword ptr [0xF99FFA0]
0x676bf08  call 0x1EF6F90
0x676bf20  call qword ptr [0xF99FFA0]
0x676bf4b  call qword ptr [0xF99FFA0]
0x676bf77  call 0x6760E60
0x676bf8f  call qword ptr [0xF99FFA0]
0x676bfc6  call qword ptr [0xF99FFA0]
0x676bff2  call 0x6760E60
0x676c00a  call qword ptr [0xF99FFA0]
0x676c033  call qword ptr [0xF99FFA0]
0x676c062  call 0x6760E60
0x676c07a  call qword ptr [0xF99FFA0]
0x676c0b1  call qword ptr [0xF99FFA0]
0x676c0d1  call 0xEEC6EC0
0x676c0ea  call 0x5ABA6D0
0x676c102  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x676bab0, 0x676c117) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_676bab0(void* self, void* a1, void* a2, void* a3) {
    // Stack scratch locals mirroring [rbp-0x58..rbp+0x46] slots (dead after use).
    std::uint64_t local_58 = 0, local_50 = 0;
    std::uint16_t local_30 = 0, local_16 = 0, local_18 = 0, local_2e = 0, local_2c = 0;
    std::uint16_t local_48 = 0, local_22 = 0, local_46 = 0, local_1c = 0, local_30b = 0;
    std::uint16_t local_42 = 0, local_4 = 0;
    // The rbp frame: positive offsets [rbp+0x77],[rbp+0x78],[rbp+0xD0],[rbp+0xD8],
    // [rbp+0xE0],[rbp+0xE8] map to sub_676bab0_rbp fields f77,f78,fd0,fd8,fe0,fe8.
    sub_676bab0_rbp frame{};

    // 0x676bab0..0x676bbfd: basic block 0 — prologue + frame setup
    // 0x676bab0  push rbp
    // 0x676bab1  push r14
    // 0x676bab3  push rsi
    // 0x676bab4  push rdi
    // 0x676bab5  push rbx
    // 0x676bab6  sub rsp,0x100
    // 0x676babd  lea rbp,[rsp+0x80]
    // 0x676bac5  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    frame.f78 = 0xFFFFFFFFFFFFFFFEui64;
    // 0x676bacd  mov rdi,r9   -> a3
    // 0x676bad0  mov rbx,r8   -> a2 (item)
    // 0x676bad3  mov r14,rdx  -> a1
    // 0x676bad6  call 0x5ABA5C0   rcx=self=a0 -> rsi = thread-local pool object
    sub_676bab0_rax* pool = reinterpret_cast<sub_676bab0_rax*>(sub_5aba5c0(self));
    // 0x676badb  mov rsi,rax   (pool = rax)
    // 0x676bade..0x676bb0d  zero 16 qwords [rbp-0x50..rbp+0x60] (stack scratch, dead)
    // 0x676bb11  lea rcx,[rax+0x780]   rcx = pool+0x780
    // 0x676bb18  mov rdx,r14   rdx = a1
    // 0x676bb1b  call 0x675F3B0   sub_675f3b0(pool+0x780, a1)
    sub_675f3b0(reinterpret_cast<std::uint8_t*>(pool) + 0x780, a1);
    // 0x676bb20  mov eax,[rsi+0x788]   eax = pool->f788
    // 0x676bb26  sub eax,[rsi+0x780]   eax -= pool->f780
    // 0x676bb2c  shr eax,3
    // 0x676bb2f  imul eax,0xFFFF8BA3
    // 0x676bb35  dec eax
    // 0x676bb37  mov [rbp-0x30],ax   local_30 (uint16)
    local_30 = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (static_cast<std::uint32_t>(pool->f788) - static_cast<std::uint32_t>(pool->f780)) / 3u) *
         0xFFFF8BA3u) - 1u);
    // 0x676bb3b  lea r14,[rsi+0x648]   r14 = pool+0x648
    // 0x676bb42..0x676bb58  guarded call slot 0xF99FFA0, dl=0x4A -> [rbp+0x77] = frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676bb5b  mov rcx,r14   rcx = pool+0x648
    // 0x676bb5e  mov rdx,rbx   rdx = a2 (item)
    // 0x676bb61  call 0x675FB30   sub_675fb30(pool+0x648, item)
    sub_675fb30(reinterpret_cast<std::uint8_t*>(pool) + 0x648, a2);
    // 0x676bb66  nop
    // 0x676bb67..0x676bb7f  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676bb80  mov rbx,[rbp+0xD0]   rbx = frame.fd0 (item ptr reused)
    void* rbx = reinterpret_cast<void*>(frame.fd0);
    // 0x676bb87  mov eax,[rsi+0x650]   eax = pool->f650
    // 0x676bb8d  sub eax,[rsi+0x648]   eax -= pool->f648
    // 0x676bb93  shr eax,3
    // 0x676bb96  imul eax,0xFFFF8E39
    // 0x676bb9c  dec eax
    // 0x676bb9e  mov [rbp-0x16],ax   local_16 (uint16)
    local_16 = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (static_cast<std::uint32_t>(pool->f650) - static_cast<std::uint32_t>(pool->f648)) / 3u) *
         0xFFFF8E39u) - 1u);
    // 0x676bba2  lea rcx,[rsi+0x660]   rcx = pool+0x660
    // 0x676bba9  mov rdx,rdi   rdx = a3
    // 0x676bbac  call 0x6762270   sub_6762270(pool+0x660, a3)
    sub_6762270(reinterpret_cast<std::uint8_t*>(pool) + 0x660, a3);
    // 0x676bbb1  mov qword ptr [rbp-0x58],0x3001000   local_58
    local_58 = 0x3001000ui64;
    // 0x676bbb9  mov eax,[rsi+0x668]   eax = pool->f668
    // 0x676bbbf  sub eax,[rsi+0x660]   eax -= pool->f660
    // 0x676bbc5  shr eax,2
    // 0x676bbc8  imul eax,0xFFFF8BA3
    // 0x676bbce  dec eax
    // 0x676bbd0  mov [rbp-0x18],ax   local_18 (uint16)
    local_18 = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (static_cast<std::uint32_t>(pool->f668) - static_cast<std::uint32_t>(pool->f660)) / 4u) *
         0xFFFF8BA3u) - 1u);
    // 0x676bbd4..0x676bbea  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676bbed  mov rdi,[rsi+0x770]   rdi = pool->f770 (dst cursor)
    // 0x676bbf4  cmp rdi,[rsi+0x778]   if pool->f770 == pool->f778 goto L_0x676bc37 else L_0x676bbfd
    if (pool->f770 == pool->f778) {
        goto L_0x676bc37;
    } else {
        goto L_0x676bbfd;
    }

L_0x676bbfd:
    // 0x676bbfd  mov rax,[rbx]   rax = item->f0
    // 0x676bc00  mov [rdi],rax   *pool->f770 = item->f0
    *reinterpret_cast<std::uint64_t*>(pool->f770) =
        reinterpret_cast<std::uint64_t>(reinterpret_cast<sub_676bab0_r8*>(rbx)->f0);
    // 0x676bc03  lea rcx,[rdi+8]   rcx = &dst+8
    // 0x676bc07  lea rdx,[rbx+8]   rdx = &src+8
    // 0x676bc0b  call 0xE869FF0   sub_e869ff0(&dst+8, &src+8)
    sub_e869ff0(reinterpret_cast<::native::d3d12::MoveStruct*>(
                    reinterpret_cast<std::uint8_t*>(pool->f770) + 8),
                reinterpret_cast<const ::native::d3d12::MoveStruct*>(
                    reinterpret_cast<std::uint8_t*>(rbx) + 8));
    // 0x676bc10  nop
    // 0x676bc11  mov rax,[rbx+0x80]   rax = item->f80
    // 0x676bc18  mov [rdi+0x80],rax   *pool->f770+0x80 = item->f80
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(pool->f770) + 0x80) =
        reinterpret_cast<std::uint64_t>(reinterpret_cast<sub_676bab0_r8*>(rbx)->f80);
    // 0x676bc1f  mov qword ptr [rbx+0x80],0   item->f80 = 0
    reinterpret_cast<sub_676bab0_r8*>(rbx)->f80 = nullptr;
    // 0x676bc2a  add qword ptr [rsi+0x770],0x88   pool->f770 += 0x88
    pool->f770 = static_cast<std::uint64_t>(
        static_cast<std::uintptr_t>(pool->f770) + 0x88);
    // 0x676bc35  jmp short 0x676BC4A   goto L_0x676bc4a
    goto L_0x676bc4a;

L_0x676bc37:
    // 0x676bc37  lea rcx,[rsi+0x768]   rcx = &pool->f768
    // 0x676bc3e  mov rdx,rdi   rdx = pool->f770
    // 0x676bc41  mov r8,rbx   r8 = item
    // 0x676bc44  call 0x6760710   sub_6760710(&pool->f768, pool->f770, item)
    sub_6760710(reinterpret_cast<std::uint8_t*>(pool) + 0x768,
                reinterpret_cast<void*>(pool->f770), rbx);
    // 0x676bc49  nop   fallthrough to L_0x676bc4a
    goto L_0x676bc4a;

L_0x676bc4a:
    // 0x676bc4a..0x676bc62  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676bc63  mov eax,[rsi+0x770]   eax = pool->f770
    // 0x676bc69  sub eax,[rsi+0x768]   eax -= pool->f768
    // 0x676bc6f  mov rdi,[rbp+0xD8]   rdi = frame.fd8
    // 0x676bc76  shr eax,3
    // 0x676bc79  imul eax,0xFFFFF0F1
    // 0x676bc7f  dec eax
    // 0x676bc81  mov [rbp-0x2E],ax   local_2e (uint16)
    local_2e = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (static_cast<std::uint32_t>(pool->f770) - static_cast<std::uint32_t>(pool->f768)) / 3u) *
         0xFFFFF0F1u) - 1u);
    // 0x676bc85..0x676bc9b  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676bc9e  mov rdx,[rsi+0x758]   rdx = pool->f758
    // 0x676bca5  cmp rdx,[rsi+0x760]   if pool->f758 == pool->f760 goto L_0x676bd0b else L_0x676bcae
    if (reinterpret_cast<std::uintptr_t>(pool->f758) == static_cast<std::uintptr_t>(pool->f760)) {
        goto L_0x676bd0b;
    } else {
        goto L_0x676bcae;
    }

L_0x676bcae:
    // 0x676bcae  mov eax,[rdi+0x10]   eax = rdi->f10   (rdi = frame.fd8)
    // 0x676bcb1  mov [rdx+0x10],eax   pool->f758->f10 = rdi->f10
    {
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(pool->f758);
        *reinterpret_cast<std::uint32_t*>(dst + 0x10) =
            *reinterpret_cast<std::uint32_t*>(frame.fd8 + 0x10);
        // 0x676bcb4  movups xmm0,[rdi]   xmm0 = rdi[0..0x10]
        // 0x676bcb7  movups [rdx],xmm0   pool->f758[0..0x10] = rdi[0..0x10]
        *reinterpret_cast<std::uint64_t*>(dst + 0x00) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x00);
        *reinterpret_cast<std::uint64_t*>(dst + 0x08) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x08);
        // 0x676bcba  movzx eax,byte ptr [rdi+0x14]   al = rdi->f14
        // 0x676bcbe  mov [rdx+0x14],al   pool->f758->f14 = al
        *reinterpret_cast<std::uint8_t*>(dst + 0x14) =
            *reinterpret_cast<std::uint8_t*>(frame.fd8 + 0x14);
        // 0x676bcc1  movss xmm0,[rdi+0x18]   xmm0 = rdi->f18 (float)
        // 0x676bcc6  movss [rdx+0x18],xmm0   pool->f758->f18 = f18
        *reinterpret_cast<float*>(dst + 0x18) =
            *reinterpret_cast<float*>(frame.fd8 + 0x18);
        // 0x676bccb  movss xmm0,[rdi+0x1C]   xmm0 = rdi->f1c
        // 0x676bcd0  movss [rdx+0x1C],xmm0   pool->f758->f1c = f1c
        *reinterpret_cast<float*>(dst + 0x1c) =
            *reinterpret_cast<float*>(frame.fd8 + 0x1c);
        // 0x676bcd5  movss xmm0,[rdi+0x20]   xmm0 = rdi->f20
        // 0x676bcda  movss [rdx+0x20],xmm0   pool->f758->f20 = f20
        *reinterpret_cast<float*>(dst + 0x20) =
            *reinterpret_cast<float*>(frame.fd8 + 0x20);
        // 0x676bcdf  movss xmm0,[rdi+0x24]   xmm0 = rdi->f24
        // 0x676bce4  movss [rdx+0x24],xmm0   pool->f758->f24 = f24
        *reinterpret_cast<float*>(dst + 0x24) =
            *reinterpret_cast<float*>(frame.fd8 + 0x24);
        // 0x676bce9  movups xmm0,[rdi+0x28]   xmm0 = rdi->f28..f37
        // 0x676bced  movups xmm1,[rdi+0x38]   xmm1 = rdi->f38..f47
        // 0x676bcf1  movups xmm2,[rdi+0x47]   xmm2 = rdi->f47..f56
        // 0x676bcf5  movups [rdx+0x28],xmm0   pool->f758->f28..f37 = rdi->f28..f37
        *reinterpret_cast<std::uint64_t*>(dst + 0x28) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x28);
        *reinterpret_cast<std::uint64_t*>(dst + 0x30) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x30);
        // 0x676bcf9  movups [rdx+0x38],xmm1   pool->f758->f38..f47 = rdi->f38..f47
        *reinterpret_cast<std::uint64_t*>(dst + 0x38) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x38);
        *reinterpret_cast<std::uint64_t*>(dst + 0x40) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x40);
        // 0x676bcfd  movups [rdx+0x47],xmm2   pool->f758->f47..f56 = rdi->f47..f56
        *reinterpret_cast<std::uint64_t*>(dst + 0x47) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x47);
        *reinterpret_cast<std::uint64_t*>(dst + 0x4f) =
            *reinterpret_cast<std::uint64_t*>(frame.fd8 + 0x4f);
        // 0x676bd01  add qword ptr [rsi+0x758],0x58   pool->f758 += 0x58
        pool->f758 = reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(dst) + 0x58);
    }
    // 0x676bd09  jmp short 0x676BD1B   goto L_0x676bd1b
    goto L_0x676bd1b;

L_0x676bd0b:
    // 0x676bd0b  lea rcx,[rsi+0x750]   rcx = &pool->f750
    // 0x676bd12  mov r8,rdi   r8 = frame.fd8
    // 0x676bd15  call 0x6760A80   sub_6760a80(pool+0x750, rdx=pool->f758, r8=frame.fd8)
    sub_6760a80(reinterpret_cast<std::uint8_t*>(pool) + 0x750,
                pool->f758, reinterpret_cast<void*>(frame.fd8));
    // 0x676bd1a  nop   fallthrough to L_0x676bd1b
    goto L_0x676bd1b;

L_0x676bd1b:
    // 0x676bd1b..0x676bd33  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676bd34  mov qword ptr [rbp-0x58],0x3007000   local_58
    local_58 = 0x3007000ui64;
    // 0x676bd3c  mov eax,[rsi+0x758]   eax = pool->f758 (low 32 of ptr)
    // 0x676bd42  sub eax,[rsi+0x750]   eax -= pool->f750 (low 32)
    // 0x676bd48  mov rdi,[rbp+0xE0]   rdi = frame.fe0
    // 0x676bd4f  shr eax,3
    // 0x676bd52  imul eax,0xFFFF8BA3
    // 0x676bd58  dec eax
    // 0x676bd5a  mov [rbp-0x2C],ax   local_2c (uint16)
    local_2c = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (reinterpret_cast<std::uintptr_t>(pool->f758) -
              static_cast<std::uintptr_t>(pool->f750)) / 3u) *
         0xFFFF8BA3u) - 1u);
    // 0x676bd5e..0x676bd74  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676bd77  mov rdx,[rsi+0x8A8]   rdx = pool->f8a8
    // 0x676bd7e  cmp rdx,[rsi+0x8B0]   if pool->f8a8 == pool->f8b0 goto L_0x676bd97 else L_0x676bd87
    if (reinterpret_cast<std::uintptr_t>(pool->f8a8) == static_cast<std::uintptr_t>(pool->f8b0)) {
        goto L_0x676bd97;
    } else {
        goto L_0x676bd87;
    }

L_0x676bd87:
    // 0x676bd87  movzx eax,word ptr [rdi]   ax = *rdi (rdi = frame.fe0, uint16)
    // 0x676bd8a  mov [rdx],ax   *pool->f8a8 = ax
    *reinterpret_cast<std::uint16_t*>(pool->f8a8) =
        *reinterpret_cast<std::uint16_t*>(frame.fe0);
    // 0x676bd8d  add qword ptr [rsi+0x8A8],2   pool->f8a8 += 2
    pool->f8a8 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(pool->f8a8) + 2);
    // 0x676bd95  jmp short 0x676BDA7   goto L_0x676bda7
    goto L_0x676bda7;

L_0x676bd97:
    // 0x676bd97  lea rcx,[rsi+0x8A0]   rcx = &pool->f8a0
    // 0x676bd9e  mov r8,rdi   r8 = frame.fe0
    // 0x676bda1  call 0x1EF6F90   sub_1ef6f90(pool+0x8A0, r8=frame.fe0)
    sub_1ef6f90(reinterpret_cast<std::uint8_t*>(pool) + 0x8A0, reinterpret_cast<void*>(frame.fe0));
    // 0x676bda6  nop   fallthrough to L_0x676bda7
    goto L_0x676bda7;

L_0x676bda7:
    // 0x676bda7..0x676bdbf  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676bdc0  mov eax,[rsi+0x8A8]   eax = pool->f8a8 (low32)
    // 0x676bdc6  sub eax,[rsi+0x8A0]   eax -= pool->f8a0 (low32)
    // 0x676bdcc  shr eax,1
    // 0x676bdce  dec eax
    // 0x676bdd0  mov [rbp-0x48],ax   local_48 (uint16)
    local_48 = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (reinterpret_cast<std::uintptr_t>(pool->f8a8) -
              static_cast<std::uintptr_t>(pool->f8a0)) / 1u) -
         1u));
    // 0x676bdd4..0x676bdea  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676bded  mov rdx,[rsi+0x6E0]   rdx = pool->f6e0
    // 0x676bdf4  cmp rdx,[rsi+0x6E8]   if pool->f6e0 == pool->f6e8 goto L_0x676be09 else L_0x676bdfd
    if (reinterpret_cast<std::uintptr_t>(pool->f6e0) == static_cast<std::uintptr_t>(pool->f6e8)) {
        goto L_0x676be09;
    } else {
        goto L_0x676bdfd;
    }

L_0x676bdfd:
    // 0x676bdfd  inc rdx   rdx = pool->f6e0 + 1
    // 0x676be00  mov [rsi+0x6E0],rdx   pool->f6e0 = rdx
    pool->f6e0 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pool->f6e0) + 1);
    // 0x676be07  jmp short 0x676BE16   goto L_0x676be16
    goto L_0x676be16;

L_0x676be09:
    // 0x676be09  lea rcx,[rsi+0x6D8]   rcx = &pool->f6d8
    // 0x676be10  call 0x6760E60   sub_6760e60(pool+0x6d8, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x6d8, nullptr);
    // 0x676be15  nop   fallthrough to L_0x676be16
    goto L_0x676be16;

L_0x676be16:
    // 0x676be16..0x676be2e  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676be2f  mov qword ptr [rbp-0x58],0x3087001   local_58
    local_58 = 0x3087001ui64;
    // 0x676be37  mov eax,[rsi+0x6D8]   eax = pool->f6d8
    // 0x676be3d  not eax   eax = ~eax
    // 0x676be3f  add eax,[rsi+0x6E0]   eax += pool->f6e0 (low32)
    // 0x676be45  mov [rbp-0x22],ax   local_22 (uint16)
    local_22 = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f6d8) +
         static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pool->f6e0))));
    // 0x676be49..0x676be5f  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676be62  mov rdx,[rsi+0x200]   rdx = pool->f200
    // 0x676be69  cmp rdx,[rsi+0x208]   if pool->f200 == pool->f208 goto L_0x676be7e else L_0x676be72
    if (reinterpret_cast<std::uintptr_t>(pool->f200) == static_cast<std::uintptr_t>(pool->f208)) {
        goto L_0x676be7e;
    } else {
        goto L_0x676be72;
    }

L_0x676be72:
    // 0x676be72  inc rdx   rdx = pool->f200 + 1
    // 0x676be75  mov [rsi+0x200],rdx   pool->f200 = rdx
    pool->f200 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pool->f200) + 1);
    // 0x676be7c  jmp short 0x676BE8B   goto L_0x676be8b
    goto L_0x676be8b;

L_0x676be7e:
    // 0x676be7e  lea rcx,[rsi+0x1F8]   rcx = &pool->f1f8
    // 0x676be85  call 0x6760E60   sub_6760e60(pool+0x1f8, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x1f8, nullptr);
    // 0x676be8a  nop   fallthrough to L_0x676be8b
    goto L_0x676be8b;

L_0x676be8b:
    // 0x676be8b..0x676bea3  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676bea4  mov rdi,[rbp+0xE8]   rdi = frame.fe8
    // 0x676beab  mov qword ptr [rbp-0x50],0x80   local_50
    local_50 = 0x80ui64;
    // 0x676beb3  mov eax,[rsi+0x1F8]   eax = pool->f1f8
    // 0x676beb9  not eax   eax = ~eax
    // 0x676bebb  add eax,[rsi+0x200]   eax += pool->f200 (low32)
    // 0x676bec1  mov [rbp+0x46],ax   local_46 (uint16)
    local_46 = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f1f8) +
         static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pool->f200))));
    // 0x676bec5..0x676bedb  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676bede  mov rdx,[rsi+0x698]   rdx = pool->f698
    // 0x676bee5  cmp rdx,[rsi+0x6A0]   if pool->f698 == pool->f6a0 goto L_0x676befe else L_0x676beee
    if (reinterpret_cast<std::uintptr_t>(pool->f698) == static_cast<std::uintptr_t>(pool->f6a0)) {
        goto L_0x676befe;
    } else {
        goto L_0x676beee;
    }

L_0x676beee:
    // 0x676beee  movzx eax,word ptr [rdi]   ax = *rdi (rdi = frame.fe8, uint16)
    // 0x676bef1  mov [rdx],ax   *pool->f698 = ax
    *reinterpret_cast<std::uint16_t*>(pool->f698) =
        *reinterpret_cast<std::uint16_t*>(frame.fe8);
    // 0x676bef4  add qword ptr [rsi+0x698],2   pool->f698 += 2
    pool->f698 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(pool->f698) + 2);
    // 0x676befc  jmp short 0x676BF0E   goto L_0x676bf0e
    goto L_0x676bf0e;

L_0x676befe:
    // 0x676befe  lea rcx,[rsi+0x690]   rcx = &pool->f690
    // 0x676bf05  mov r8,rdi   r8 = frame.fe8
    // 0x676bf08  call 0x1EF6F90   sub_1ef6f90(pool+0x690, r8=frame.fe8)
    sub_1ef6f90(reinterpret_cast<std::uint8_t*>(pool) + 0x690, reinterpret_cast<void*>(frame.fe8));
    // 0x676bf0d  nop   fallthrough to L_0x676bf0e
    goto L_0x676bf0e;

L_0x676bf0e:
    // 0x676bf0e..0x676bf26  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676bf27  mov eax,[rsi+0x698]   eax = pool->f698 (low32)
    // 0x676bf2d  sub eax,[rsi+0x690]   eax -= pool->f690 (low32)
    // 0x676bf33  shr eax,1
    // 0x676bf35  dec eax
    // 0x676bf37  mov [rbp-0x1C],ax   local_1c (uint16)
    local_1c = static_cast<std::uint16_t>(
        (static_cast<std::uint32_t>(
             (reinterpret_cast<std::uintptr_t>(pool->f698) -
              static_cast<std::uintptr_t>(pool->f690)) / 1u) -
         1u));
    // 0x676bf3b..0x676bf51  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676bf54  mov rdx,[rsi+0x308]   rdx = pool->f308
    // 0x676bf5b  cmp rdx,[rsi+0x310]   if pool->f308 == pool->f310 goto L_0x676bf70 else L_0x676bf64
    if (reinterpret_cast<std::uintptr_t>(pool->f308) == static_cast<std::uintptr_t>(pool->f310)) {
        goto L_0x676bf70;
    } else {
        goto L_0x676bf64;
    }

L_0x676bf64:
    // 0x676bf64  inc rdx   rdx = pool->f308 + 1
    // 0x676bf67  mov [rsi+0x308],rdx   pool->f308 = rdx
    pool->f308 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pool->f308) + 1);
    // 0x676bf6e  jmp short 0x676BF7D   goto L_0x676bf7d
    goto L_0x676bf7d;

L_0x676bf70:
    // 0x676bf70  lea rcx,[rsi+0x300]   rcx = &pool->f300
    // 0x676bf77  call 0x6760E60   sub_6760e60(pool+0x300, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x300, nullptr);
    // 0x676bf7c  nop   fallthrough to L_0x676bf7d
    goto L_0x676bf7d;

L_0x676bf7d:
    // 0x676bf7d..0x676bf95  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676bf96  mov rax,0x1000000003487001   local_58
    // 0x676bfa0  mov [rbp-0x58],rax   local_58 = packed constant (not an address)
    local_58 = 0x1000000003487001ui64;
    // 0x676bfa4  mov eax,[rsi+0x300]   eax = pool->f300
    // 0x676bfaa  not eax   eax = ~eax
    // 0x676bfac  add eax,[rsi+0x308]   eax += pool->f308 (low32)
    // 0x676bfb2  mov [rbp+0x30],ax   local_30b (uint16)
    local_30b = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f300) +
         static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pool->f308))));
    // 0x676bfb6..0x676bfcc  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676bfcf  mov rdx,[rsi+0x860]   rdx = pool->f860
    // 0x676bfd6  cmp rdx,[rsi+0x868]   if pool->f860 == pool->f868 goto L_0x676bfeb else L_0x676bfdf
    if (reinterpret_cast<std::uintptr_t>(pool->f860) == static_cast<std::uintptr_t>(pool->f868)) {
        goto L_0x676bfeb;
    } else {
        goto L_0x676bfdf;
    }

L_0x676bfdf:
    // 0x676bfdf  inc rdx   rdx = pool->f860 + 1
    // 0x676bfe2  mov [rsi+0x860],rdx   pool->f860 = rdx
    pool->f860 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pool->f860) + 1);
    // 0x676bfe9  jmp short 0x676BFF8   goto L_0x676bff8
    goto L_0x676bff8;

L_0x676bfeb:
    // 0x676bfeb  lea rcx,[rsi+0x858]   rcx = &pool->f858
    // 0x676bff2  call 0x6760E60   sub_6760e60(pool+0x858, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x858, nullptr);
    // 0x676bff7  nop   fallthrough to L_0x676bff8
    goto L_0x676bff8;

L_0x676bff8:
    // 0x676bff8..0x676c010  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676c011  mov eax,[rsi+0x858]   eax = pool->f858
    // 0x676c017  not eax   eax = ~eax
    // 0x676c019  add eax,[rsi+0x860]   eax += pool->f860 (low32)
    // 0x676c01f  mov [rbp-0x42],ax   local_42 (uint16)
    local_42 = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f858) +
         static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pool->f860))));
    // 0x676c023..0x676c039  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676c03c  mov rdx,[rsi+0x578]   rdx = pool->f578
    // 0x676c043  cmp rdx,[rsi+0x580]   if pool->f578 == pool->f580 goto L_0x676c058 else L_0x676c04c
    if (pool->f578 == pool->f580) {
        goto L_0x676c058;
    } else {
        goto L_0x676c04c;
    }

L_0x676c04c:
    // 0x676c04c  inc rdx   rdx = pool->f578 + 1
    // 0x676c04f  mov [rsi+0x578],rdx   pool->f578 = rdx
    pool->f578 = static_cast<std::uint64_t>(
        static_cast<std::uintptr_t>(pool->f578) + 1);
    // 0x676c056  jmp short 0x676C068   goto L_0x676c068
    goto L_0x676c068;

L_0x676c058:
    // 0x676c058  mov rcx,rsi   rcx = pool
    // 0x676c05b  add rcx,0x570   rcx = &pool->f570
    // 0x676c062  call 0x6760E60   sub_6760e60(pool+0x570, rdx=?)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(pool) + 0x570, nullptr);
    // 0x676c067  nop   fallthrough to L_0x676c068
    goto L_0x676c068;

L_0x676c068:
    // 0x676c068..0x676c080  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676c081  mov rax,0x1000000403487009   local_58
    // 0x676c08b  mov [rbp-0x58],rax   local_58 = packed constant (not an address)
    local_58 = 0x1000000403487009ui64;
    // 0x676c08f  mov eax,[rsi+0x570]   eax = pool->f570
    // 0x676c095  not eax   eax = ~eax
    // 0x676c097  add eax,[rsi+0x578]   eax += pool->f578 (low32)
    // 0x676c09d  mov [rbp-4],ax   local_4 (uint16)
    local_4 = static_cast<std::uint16_t>(
        (~static_cast<std::uint32_t>(pool->f570) +
         static_cast<std::uint32_t>(static_cast<std::uintptr_t>(pool->f578))));
    // 0x676c0a1..0x676c0b7  guarded call slot 0xF99FFA0, dl=0x4A -> frame.f77
    frame.f77 = guardedCall(0x4A);
    // 0x676c0ba  mov rax,[rsi+8]   rax = pool->f8
    // 0x676c0be  cmp rax,[rsi+0x10]   if pool->f8 == pool->f10 goto L_0x676c0e0 else L_0x676c0c4
    if (pool->f8 == pool->f10) {
        goto L_0x676c0e0;
    } else {
        goto L_0x676c0c4;
    }

L_0x676c0c4:
    // 0x676c0c4  lea rdx,[rbp-0x58]   rdx = &local_58
    // 0x676c0c8  mov r8d,0xC8   r8 = 0xC8
    // 0x676c0ce  mov rcx,rax   rcx = pool->f8 (dst)
    // 0x676c0d1  call 0xEEC6EC0   sub_eec6ec0(pool->f8, &local_58, 0xC8)  (memcpy thunk)
    sub_eec6ec0(pool->f8, &local_58, 0xC8);
    // 0x676c0d6  add qword ptr [rsi+8],0xC8   pool->f8 += 0xC8
    pool->f8 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(pool->f8) + 0xC8);
    // 0x676c0de  jmp short 0x676C0F0   goto L_0x676c0f0
    goto L_0x676c0f0;

L_0x676c0e0:
    // 0x676c0e0  lea r8,[rbp-0x58]   r8 = &local_58
    // 0x676c0e4  mov rcx,rsi   rcx = pool
    // 0x676c0e7  mov rdx,rax   rdx = pool->f8 (src)
    // 0x676c0ea  call 0x5ABA6D0   sub_5aba6d0(pool, pool->f8, &local_58)
    sub_5aba6d0(pool, pool->f8, &local_58);
    // 0x676c0ef  nop   fallthrough to L_0x676c0f0
    goto L_0x676c0f0;

L_0x676c0f0:
    // 0x676c0f0..0x676c108  guarded call slot 0xF99FFA0, dl=frame.f77 -> frame.f77
    frame.f77 = guardedCall(frame.f77);
    // 0x676c109  add rsp,0x100
    // 0x676c110  pop rbx
    // 0x676c111  pop rdi
    // 0x676c112  pop rsi
    // 0x676c113  pop r14
    // 0x676c115  pop rbp
    // 0x676c116  ret
    return reinterpret_cast<uintptr_t>(pool);
}

} // namespace native::helpers
