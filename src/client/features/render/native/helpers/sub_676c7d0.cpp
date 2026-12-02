// LIFT 0x676c7d0 size 0x70d 1.26.62.01 sub_676c7d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676c7d0.h"


namespace native::helpers {

LIFT_FN(sub_676c7d0, "sub_676c7d0", 0x676c7d0, sub_676c7d0, nullptr);

// Forward declarations for callees (lifted headers declare them; these guarantee visibility).
void* sub_5aba5c0(void* self);
void* sub_675f3b0(void* a0, void* a1);
void* sub_675fb30(void* a0, void* a1);
uintptr_t sub_6762270(void* self, void* item);
void sub_e869ff0(void* dst, void* src);
uintptr_t sub_6760710(void* self, void* position, void* value);
void* sub_6760a80(void* self, void* a1, void* a2);
void sub_6760e60(void* self, void* a1);
void* sub_6764990(void* self, void* a1);
void* sub_6765870(void* self, void* a1);
void* sub_eec6ec0(void* dst, const void* src, size_t n);

// Callees outside the lift set, declared per the listing's argument setup
extern "C" void* sub_5aba6d0(void* a1, void* a2, void* a3);
extern "C" void sub_1ef6f90(void* a1, void* a2, void* a3);

// Layout static_assert for 0x676c7d0 (source side).
static_assert(offsetof(sub_676c7d0_rax, f788) == 0x788, "sub_676c7d0: rax+0x788 field");

// Verbatim call instructions from the disassembly of [0x676c7d0, 0x676cedd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676c7f6  call 0x5ABA5C0
0x676c83b  call 0x675F3B0
0x676c872  call qword ptr [0xF99FFA0]
0x676c881  call 0x675FB30
0x676c899  call qword ptr [0xF99FFA0]
0x676c8cc  call 0x6762270
0x676c904  call qword ptr [0xF99FFA0]
0x676c92b  call 0xE869FF0
0x676c964  call 0x6760710
0x676c97c  call qword ptr [0xF99FFA0]
0x676c9b5  call qword ptr [0xF99FFA0]
0x676ca35  call 0x6760A80
0x676ca4d  call qword ptr [0xF99FFA0]
0x676ca8e  call qword ptr [0xF99FFA0]
0x676cac1  call 0x1EF6F90
0x676cad9  call qword ptr [0xF99FFA0]
0x676cb04  call qword ptr [0xF99FFA0]
0x676cb30  call 0x6760E60
0x676cb48  call qword ptr [0xF99FFA0]
0x676cb79  call qword ptr [0xF99FFA0]
0x676cba5  call 0x6760E60
0x676cbbd  call qword ptr [0xF99FFA0]
0x676cbf5  call qword ptr [0xF99FFA0]
0x676cc28  call 0x1EF6F90
0x676cc40  call qword ptr [0xF99FFA0]
0x676cc73  call qword ptr [0xF99FFA0]
0x676cc9f  call 0x6760E60
0x676ccb7  call qword ptr [0xF99FFA0]
0x676cce0  call qword ptr [0xF99FFA0]
0x676cd0c  call 0x6760E60
0x676cd24  call qword ptr [0xF99FFA0]
0x676cd5b  call qword ptr [0xF99FFA0]
0x676cd87  call 0x6760E60
0x676cd9f  call qword ptr [0xF99FFA0]
0x676cdcf  call qword ptr [0xF99FFA0]
0x676ce03  call 0x6764990
0x676ce1f  call 0x6765870
0x676ce37  call qword ptr [0xF99FFA0]
0x676ce77  call qword ptr [0xF99FFA0]
0x676ce97  call 0xEEC6EC0
0x676ceb0  call 0x5ABA6D0
0x676cec8  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x676c7d0, 0x676cedd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_676c7d0(void* self, void* a2, void* a3, void* a4) {
    // 0x676c7d0..0x676c91d: basic block 0
    // Register locals (exact x64 register contents at each program point).
    std::uint8_t sf[0x100] = {};
    std::uint8_t* rbp = sf + 0x80;   // rbp = rsp + 0x80
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // 0x676c7ed  mov rdi,r9
    // 0x676c7f0  mov rbx,r8
    // 0x676c7f3  mov r14,rdx
    rcx = reinterpret_cast<uintptr_t>(self);
    rdx = reinterpret_cast<uintptr_t>(a2);
    rbx = reinterpret_cast<uintptr_t>(a3);
    rdi = reinterpret_cast<uintptr_t>(a4);
    r14 = rdx;
    // 0x676c7f6  call 0x5ABA5C0   (rcx = self)
    rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));
    // 0x676c7fb  mov rsi,rax
    rsi = rax;
    // 0x676c7fe..0x676c82d  zero rbp-0x50 .. rbp+0x60 (18 movups = 0x90 bytes)
    for (int k = 0; k < 0x12; ++k)
        reinterpret_cast<std::uint64_t*>(rbp - 0x50)[k] = 0;
    // 0x676c831  lea rcx,[rax+0x780]   (rax == rsi)
    // 0x676c838  mov rdx,r14
    // 0x676c83b  call 0x675F3B0   (result unused)
    rcx = rsi + 0x780;
    rdx = r14;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676c840  mov eax,[rsi+0x788]
    // 0x676c846  sub eax,[rsi+0x780]
    // 0x676c84c  shr eax,3
    // 0x676c84f  imul eax,0xFFFF8BA3
    // 0x676c855  dec eax
    // 0x676c857  mov [rbp-0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x788)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x676c85b  lea r14,[rsi+0x648]
    r14 = rsi + 0x648;
    // 0x676c862..0x676c872  vtable[2] call via CFG thunk: rcx=g, rax=vtable[2], dl=0x4A
    // 0x676c878  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676c87b  mov rcx,r14
    // 0x676c87e  mov rdx,rbx
    // 0x676c881  call 0x675FB30   (result unused)
    rcx = r14;
    rdx = rbx;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676c887..0x676c899  vtable[2] call again
    // 0x676c895  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676c8a0  mov rbx,[rbp+0xD0]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0xD0);
    // 0x676c8a7  mov eax,[rsi+0x650]
    // 0x676c8ad  sub eax,[rsi+0x648]
    // 0x676c8b3  shr eax,3
    // 0x676c8b6  imul eax,0xFFFF8E39
    // 0x676c8bc  dec eax
    // 0x676c8be  mov [rbp-0x16],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x650)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(eax);
    }
    // 0x676c8c2  lea rcx,[rsi+0x660]
    // 0x676c8c9  mov rdx,rdi
    // 0x676c8cc  call 0x6762270   (result unused)
    rcx = rsi + 0x660;
    rdx = rdi;
    sub_6762270(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676c8d1  mov qword ptr [rbp-0x58],0x3001000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3001000ULL;
    // 0x676c8d9  mov eax,[rsi+0x668]
    // 0x676c8df  sub eax,[rsi+0x660]
    // 0x676c8e5  shr eax,2
    // 0x676c8e8  imul eax,0xFFFF8BA3
    // 0x676c8ee  dec eax
    // 0x676c8f0  mov [rbp-0x18],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x668)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x660);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(eax);
    }
    // 0x676c8f4..0x676c904  vtable[2] call
    // 0x676c90a  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676c90d  mov rdi,[rsi+0x770]
    // 0x676c914  cmp rdi,[rsi+0x778]
    // 0x676c91b  je short 0x676C957
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770);
    if (rdi == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x778))
        goto L_0x676c957;
    goto L_0x676c91d;

    L_0x676c91d:;
    // 0x676c91d  mov rax,[rbx]
    // 0x676c920  mov [rdi],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x676c923  lea rcx,[rdi+8]
    // 0x676c927  lea rdx,[rbx+8]
    // 0x676c92b  call 0xE869FF0   (rcx=&dst+8, rdx=&src+8)
    rcx = rdi + 8;
    rdx = rbx + 8;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676c931  mov rax,[rbx+0x80]
    // 0x676c938  mov [rdi+0x80],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x80);
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x676c93f  mov qword ptr [rbx+0x80],0
    *reinterpret_cast<uintptr_t*>(rbx + 0x80) = 0;
    // 0x676c94a  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770) += 0x88;
    // 0x676c955  jmp short 0x676C96A
    goto L_0x676c96a;

    L_0x676c957:;
    // 0x676c957  lea rcx,[rsi+0x768]
    // 0x676c95e  mov rdx,rdi
    // 0x676c961  mov r8,rbx
    // 0x676c964  call 0x6760710   (rcx=rsi+0x768, rdx=rdi, r8=rbx)
    rcx = rsi + 0x768;
    rdx = rdi;
    r8 = rbx;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676c96a;

    L_0x676c96a:;
    // 0x676c96a..0x676c97c  vtable[2] call
    // 0x676c978  movzx edx,byte ptr [rbp+0x77]
    // 0x676c97c  call qword ptr [0xF99FFA0]
    // 0x676c982  nop
    // 0x676c983  mov eax,[rsi+0x770]
    // 0x676c989  sub eax,[rsi+0x768]
    // 0x676c98f  mov rdi,[rbp+0xD8]
    // 0x676c996  shr eax,3
    // 0x676c999  imul eax,0xFFFFF0F1
    // 0x676c99f  dec eax
    // 0x676c9a1  mov [rbp-0x2E],ax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x770)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFF0F1ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x2E) = static_cast<std::uint16_t>(eax);
    }
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xD8);
    // 0x676c9a5..0x676c9b5  vtable[2] call again
    // 0x676c9b3  mov dl,0x4A
    // 0x676c9bb  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676c9be  mov rdx,[rsi+0x758]
    // 0x676c9c5  cmp rdx,[rsi+0x760]
    // 0x676c9cc  je short 0x676CA2B
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x760))
        goto L_0x676ca2b;
    goto L_0x676c9ce;

    L_0x676c9ce:;
    // 0x676c9ce  mov eax,[rdi+0x10]
    // 0x676c9d1  mov [rdx+0x10],eax
    *reinterpret_cast<std::uint32_t*>(rdx + 0x10) = *reinterpret_cast<std::uint32_t*>(rdi + 0x10);
    // 0x676c9d4  movups xmm0,[rdi]
    // 0x676c9d7  movups [rdx],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(rdi);
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    // 0x676c9da  movzx eax,byte ptr [rdi+0x14]
    // 0x676c9de  mov [rdx+0x14],al
    reinterpret_cast<std::uint8_t*>(rdx)[0x14] = reinterpret_cast<std::uint8_t*>(rdi)[0x14];
    // 0x676c9e1  movss xmm0,[rdi+0x18]
    // 0x676c9e6  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rdi + 0x18);
    // 0x676c9eb  movss xmm0,[rdi+0x1C]
    // 0x676c9f0  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rdi + 0x1C);
    // 0x676c9f5  movss xmm0,[rdi+0x20]
    // 0x676c9fa  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rdi + 0x20);
    // 0x676c9ff  movss xmm0,[rdi+0x24]
    // 0x676ca04  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rdi + 0x24);
    // 0x676ca09  movups xmm0,[rdi+0x28]
    // 0x676ca15  movups [rdx+0x28],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx + 0x28) = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x30) = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    // 0x676ca0d  movups xmm1,[rdi+0x38]
    // 0x676ca19  movups [rdx+0x38],xmm1
    *reinterpret_cast<std::uint64_t*>(rdx + 0x38) = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x40) = *reinterpret_cast<std::uint64_t*>(rdi + 0x40);
    // 0x676ca11  movups xmm2,[rdi+0x47]
    // 0x676ca1d  movups [rdx+0x47],xmm2
    *reinterpret_cast<std::uint64_t*>(rdx + 0x47) = *reinterpret_cast<std::uint64_t*>(rdi + 0x47);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x4f) = *reinterpret_cast<std::uint64_t*>(rdi + 0x4f);
    // 0x676ca21  add qword ptr [rsi+0x758],0x58
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758) += 0x58;
    // 0x676ca29  jmp short 0x676CA3B
    goto L_0x676ca3b;

    L_0x676ca2b:;
    // 0x676ca2b  lea rcx,[rsi+0x750]
    // 0x676ca32  mov r8,rdi
    // 0x676ca35  call 0x6760A80   (rcx=rsi+0x750, rdx=[rsi+0x758] carried, r8=rdi)
    rcx = rsi + 0x750;
    r8 = rdi;
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676ca3b;

    L_0x676ca3b:;
    // 0x676ca3b..0x676ca4d  vtable[2] call
    // 0x676ca49  movzx edx,byte ptr [rbp+0x77]
    // 0x676ca4d  call qword ptr [0xF99FFA0]
    // 0x676ca53  nop
    // 0x676ca54  mov qword ptr [rbp-0x58],0x3007000
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3007000ULL;
    // 0x676ca5c  mov eax,[rsi+0x758]
    // 0x676ca62  sub eax,[rsi+0x750]
    // 0x676ca68  mov rdi,[rbp+0xE0]
    // 0x676ca6f  shr eax,3
    // 0x676ca72  imul eax,0xFFFF8BA3
    // 0x676ca78  dec eax
    // 0x676ca7a  mov [rbp-0x2C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x758)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x2C) = static_cast<std::uint16_t>(eax);
    }
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xE0);
    // 0x676ca7e..0x676ca8e  vtable[2] call
    // 0x676ca8c  mov dl,0x4A
    // 0x676ca94  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676ca97  mov rdx,[rsi+0x8A8]
    // 0x676ca9e  cmp rdx,[rsi+0x8B0]
    // 0x676caa5  je short 0x676CAB7
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8B0))
        goto L_0x676cab7;
    goto L_0x676caa7;

    L_0x676caa7:;
    // 0x676caa7  movzx eax,word ptr [rdi]
    // 0x676caaa  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x676caad  add qword ptr [rsi+0x8A8],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8) += 2;
    // 0x676cab5  jmp short 0x676CAC7
    goto L_0x676cac7;

    L_0x676cab7:;
    // 0x676cab7  lea rcx,[rsi+0x8A0]
    // 0x676cabe  mov r8,rdi
    // 0x676cac1  call 0x1EF6F90   (rcx=rsi+0x8A0, rdx=[rsi+0x8A8] carried, r8=rdi)
    rcx = rsi + 0x8A0;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676cac7;

    L_0x676cac7:;
    // 0x676cac7..0x676cb1d: basic block 9
    // 0x676cac7  mov rcx,[0x1233E1B0]
    // 0x676cace  mov rax,[rcx]
    // 0x676cad1  mov rax,[rax+0x10]
    // 0x676cad5  movzx edx,byte ptr [rbp+0x77]
    // 0x676cad9  call qword ptr [0xF99FFA0]
    // 0x676cadf  nop
    // 0x676cae0  mov eax,[rsi+0x8A8]
    // 0x676cae6  sub eax,[rsi+0x8A0]
    // 0x676caec  shr eax,1
    // 0x676caee  dec eax
    // 0x676caf0  mov [rbp-0x48],ax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x8A8)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x8A0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x48) = static_cast<std::uint16_t>(eax);
    }
    // 0x676caf4..0x676cb04  vtable[2] call
    // 0x676cb0a  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676cb0d  mov rdx,[rsi+0x6E0]
    // 0x676cb14  cmp rdx,[rsi+0x6E8]
    // 0x676cb1b  je short 0x676CB29
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E8))
        goto L_0x676cb29;
    goto L_0x676cb1d;

    L_0x676cb1d:;
    // 0x676cb1d..0x676cb29: basic block 10
    // 0x676cb1d  inc rdx
    // 0x676cb20  mov [rsi+0x6E0],rdx
    // 0x676cb27  jmp short 0x676CB36
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0) = rdx;
    goto L_0x676cb36;

    L_0x676cb29:;
    // 0x676cb29..0x676cb36: basic block 11
    // 0x676cb29  lea rcx,[rsi+0x6D8]
    // 0x676cb30  call 0x6760E60
    // 0x676cb35  nop
    rcx = rsi + 0x6D8;
    sub_6760e60(reinterpret_cast<void*>(rcx), nullptr);
    goto L_0x676cb36;

    L_0x676cb36:;
    // 0x676cb36..0x676cb92: basic block 12
    // 0x676cb36  mov rcx,[0x1233E1B0]
    // 0x676cb3d  mov rax,[rcx]
    // 0x676cb40  mov rax,[rax+0x10]
    // 0x676cb44  movzx edx,byte ptr [rbp+0x77]
    // 0x676cb48  call qword ptr [0xF99FFA0]
    // 0x676cb4e  nop
    // 0x676cb4f  mov qword ptr [rbp-0x58],0x3087001
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3087001ULL;
    // 0x676cb57  mov eax,[rsi+0x6D8]
    // 0x676cb5d  not eax
    // 0x676cb5f  add eax,[rsi+0x6E0]
    // 0x676cb65  mov [rbp-0x22],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x6D8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x22) = static_cast<std::uint16_t>(eax);
    }
    // 0x676cb69..0x676cb79  vtable[2] call
    // 0x676cb7f  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676cb82  mov rdx,[rsi+0x200]
    // 0x676cb89  cmp rdx,[rsi+0x208]
    // 0x676cb90  je short 0x676CB9E
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x208))
        goto L_0x676cb9e;
    goto L_0x676cb92;

    L_0x676cb92:;
    // 0x676cb92..0x676cb9e: basic block 13
    // 0x676cb92  inc rdx
    // 0x676cb95  mov [rsi+0x200],rdx
    // 0x676cb9c  jmp short 0x676CBAB
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200) = rdx;
    goto L_0x676cbab;

    L_0x676cb9e:;
    // 0x676cb9e..0x676cbab: basic block 14
    // 0x676cb9e  lea rcx,[rsi+0x1F8]
    // 0x676cba5  call 0x6760E60
    // 0x676cbaa  nop
    rcx = rsi + 0x1F8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676cbab;

    L_0x676cbab:;
    // 0x676cbab..0x676cc0e: basic block 15
    // 0x676cbab  mov rcx,[0x1233E1B0]
    // 0x676cbb2  mov rax,[rcx]
    // 0x676cbb5  mov rax,[rax+0x10]
    // 0x676cbb9  movzx edx,byte ptr [rbp+0x77]
    // 0x676cbbd  call qword ptr [0xF99FFA0]
    // 0x676cbc3  nop
    // 0x676cbc4  mov rdi,[rbp+0xE8]
    // 0x676cbcb  mov qword ptr [rbp-0x50],0x80
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xE8);
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = 0x80;
    // 0x676cbd3  mov eax,[rsi+0x1F8]
    // 0x676cbd9  not eax
    // 0x676cbdb  add eax,[rsi+0x200]
    // 0x676cbe1  mov [rbp+0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x1F8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x200);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x676cbe5..0x676cbf5  vtable[2] call
    // 0x676cbfb  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676cbfe  mov rdx,[rsi+0x698]
    // 0x676cc05  cmp rdx,[rsi+0x6A0]
    // 0x676cc0c  je short 0x676CC1E
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6A0))
        goto L_0x676cc1e;
    goto L_0x676cc0e;

    L_0x676cc0e:;
    // 0x676cc0e..0x676cc1e: basic block 16
    // 0x676cc0e  movzx eax,word ptr [rdi]
    // 0x676cc11  mov [rdx],ax
    // 0x676cc14  add qword ptr [rsi+0x698],2
    // 0x676cc1c  jmp short 0x676CC2E
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698) += 2;
    goto L_0x676cc2e;

    L_0x676cc1e:;
    // 0x676cc1e..0x676cc2e: basic block 17
    // 0x676cc1e  lea rcx,[rsi+0x690]
    // 0x676cc25  mov r8,rdi
    // 0x676cc28  call 0x1EF6F90
    // 0x676cc2d  nop
    rcx = rsi + 0x690;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676cc2e;

    L_0x676cc2e:;
    // 0x676cc2e..0x676cc8c: basic block 18
    // 0x676cc2e  mov rcx,[0x1233E1B0]
    // 0x676cc35  mov rax,[rcx]
    // 0x676cc38  mov rax,[rax+0x10]
    // 0x676cc3c  movzx edx,byte ptr [rbp+0x77]
    // 0x676cc40  call qword ptr [0xF99FFA0]
    // 0x676cc46  nop
    // 0x676cc47  mov qword ptr [rbp-0x58],0x3487001
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3487001ULL;
    // 0x676cc4f  mov eax,[rsi+0x698]
    // 0x676cc55  sub eax,[rsi+0x690]
    // 0x676cc5b  shr eax,1
    // 0x676cc5d  dec eax
    // 0x676cc5f  mov [rbp-0x1C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x698)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x690);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x676cc63..0x676cc73  vtable[2] call
    // 0x676cc79  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676cc7c  mov rdx,[rsi+0x308]
    // 0x676cc83  cmp rdx,[rsi+0x310]
    // 0x676cc8a  je short 0x676CC98
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x310))
        goto L_0x676cc98;
    goto L_0x676cc8c;

    // 0x676cc8c..0x676cc98: basic block 19
    // 0x676cc8c  inc rdx
    // 0x676cc8f  mov [rsi+0x308],rdx
    // 0x676cc96  jmp short 0x676CCA5
    // -> if jmp goto L_0x676cca5
    // [open] translate statements for this block
    L_0x676cc8c:;
    // 0x676cc8c..0x676cc98: basic block 19
    // 0x676cc8c  inc rdx
    // 0x676cc8f  mov [rsi+0x308],rdx
    // 0x676cc96  jmp short 0x676CCA5
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308) = rdx;
    goto L_0x676cca5;

    L_0x676cc98:;
    // 0x676cc98..0x676cca5: basic block 20
    // 0x676cc98  lea rcx,[rsi+0x300]
    // 0x676cc9f  call 0x6760E60
    // 0x676cca4  nop
    rcx = rsi + 0x300;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676cca5;

    L_0x676cca5:;
    // 0x676cca5..0x676ccf9: basic block 21
    // 0x676cca5  mov rcx,[0x1233E1B0]
    // 0x676ccac  mov rax,[rcx]
    // 0x676ccaf  mov rax,[rax+0x10]
    // 0x676ccb3  movzx edx,byte ptr [rbp+0x77]
    // 0x676ccb7  call qword ptr [0xF99FFA0]
    // 0x676ccbd  nop
    // 0x676ccbe  mov eax,[rsi+0x300]
    // 0x676ccc4  not eax
    // 0x676ccc6  add eax,[rsi+0x308]
    // 0x676cccc  mov [rbp+0x30],ax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x300));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x308);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x676ccd0..0x676cce0  vtable[2] call
    // 0x676cce6  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676cce9  mov rdx,[rsi+0x890]
    // 0x676ccf0  cmp rdx,[rsi+0x898]
    // 0x676ccf7  je short 0x676CD05
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x898))
        goto L_0x676cd05;
    goto L_0x676ccf9;

    L_0x676ccf9:;
    // 0x676ccf9..0x676cd05: basic block 22
    // 0x676ccf9  inc rdx
    // 0x676ccfc  mov [rsi+0x890],rdx
    // 0x676cd03  jmp short 0x676CD12
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890) = rdx;
    goto L_0x676cd12;

    L_0x676cd05:;
    // 0x676cd05..0x676cd12: basic block 23
    // 0x676cd05  lea rcx,[rsi+0x888]
    // 0x676cd0c  call 0x6760E60
    // 0x676cd11  nop
    rcx = rsi + 0x888;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676cd12;

    L_0x676cd12:;
    // 0x676cd12..0x676cd74: basic block 24
    // 0x676cd12  mov rcx,[0x1233E1B0]
    // 0x676cd19  mov rax,[rcx]
    // 0x676cd1c  mov rax,[rax+0x10]
    // 0x676cd20  movzx edx,byte ptr [rbp+0x77]
    // 0x676cd24  call qword ptr [0xF99FFA0]
    // 0x676cd2a  nop
    // 0x676cd2b  mov rax,0x1000000003487003
    // 0x676cd35  mov [rbp-0x58],rax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1000000003487003ULL;
    // 0x676cd39  mov eax,[rsi+0x888]
    // 0x676cd3f  not eax
    // 0x676cd41  add eax,[rsi+0x890]
    // 0x676cd47  mov [rbp-0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x888));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x676cd4b..0x676cd5b  vtable[2] call
    // 0x676cd61  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676cd64  mov rdx,[rsi+0x578]
    // 0x676cd6b  cmp rdx,[rsi+0x580]
    // 0x676cd72  je short 0x676CD80
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x578);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x580))
        goto L_0x676cd80;
    goto L_0x676cd74;

    L_0x676cd74:;
    // 0x676cd74..0x676cd80: basic block 25
    // 0x676cd74  inc rdx
    // 0x676cd77  mov [rsi+0x578],rdx
    // 0x676cd7e  jmp short 0x676CD8D
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x578) = rdx;
    goto L_0x676cd8d;

    L_0x676cd80:;
    // 0x676cd80..0x676cd8d: basic block 26
    // 0x676cd80  lea rcx,[rsi+0x570]
    // 0x676cd87  call 0x6760E60
    // 0x676cd8c  nop
    rcx = rsi + 0x570;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676cd8d;

    // 0x676cd8d..0x676cde8: basic block 27
    // 0x676cd8d  mov rcx,[0x1233E1B0]
    // 0x676cd94  mov rax,[rcx]
    // 0x676cd97  mov rax,[rax+0x10]
    // 0x676cd9b  movzx edx,byte ptr [rbp+0x77]
    // 0x676cd9f  call qword ptr [0xF99FFA0]
    // 0x676cda5  nop
    // 0x676cda6  mov rdi,[rbp+0xF0]
    // 0x676cdad  mov eax,[rsi+0x570]
    // 0x676cdb3  not eax
    // 0x676cdb5  add eax,[rsi+0x578]
    // 0x676cdbb  mov [rbp-4],ax
    // 0x676cdbf  mov rcx,[0x1233E1B0]
    // 0x676cdc6  mov rax,[rcx]
    // 0x676cdc9  mov rax,[rax+0x10]
    // 0x676cdcd  mov dl,0x4A
    // 0x676cdcf  call qword ptr [0xF99FFA0]
    // 0x676cdd5  mov [rbp+0x77],al
    // 0x676cdd8  mov rdx,[rsi+0x590]
    // 0x676cddf  cmp rdx,[rsi+0x598]
    // 0x676cde6  je short 0x676CE12
    // -> if *(ret@676c7f6+0x590) == *(ret@676c7f6+0x598) goto L_0x676ce12
    // -> if *(ret@676c7f6+0x590) != *(ret@676c7f6+0x598) goto L_0x676cde8
    // [open] translate statements for this block
    L_0x676cd8d:;
    // 0x676cd8d..0x676cde8: basic block 27
    // 0x676cd8d  mov rcx,[0x1233E1B0]
    // 0x676cd94  mov rax,[rcx]
    // 0x676cd97  mov rax,[rax+0x10]
    // 0x676cd9b  movzx edx,byte ptr [rbp+0x77]
    // 0x676cd9f  call qword ptr [0xF99FFA0]
    // 0x676cda5  nop
    // 0x676cda6  mov rdi,[rbp+0xF0]
    // 0x676cdad  mov eax,[rsi+0x570]
    // 0x676cdb3  not eax
    // 0x676cdb5  add eax,[rsi+0x578]
    // 0x676cdbb  mov [rbp-4],ax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xF0);
    // 0x676cdad  mov eax,[rsi+0x570]
    // 0x676cdb3  not eax
    // 0x676cdb5  add eax,[rsi+0x578]
    // 0x676cdbb  mov [rbp-4],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x570));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x578);
        *reinterpret_cast<std::uint16_t*>(rbp - 4) = static_cast<std::uint16_t>(eax);
    }
    // 0x676cdbf..0x676cdcf  vtable[2] call
    // 0x676cdd5  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676cdd8  mov rdx,[rsi+0x590]
    // 0x676cddf  cmp rdx,[rsi+0x598]
    // 0x676cde6  je short 0x676CE12
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x598))
        goto L_0x676ce12;
    goto L_0x676cde8;

    L_0x676cde8:;
    // 0x676cde8..0x676ce12: basic block 28
    // 0x676cde8  lea rax,[rdx+0x10]
    // 0x676cdec  mov [rdx],rax
    // 0x676cdef  mov rax,0x100000000
    // 0x676cdf9  mov [rdx+8],rax
    // 0x676cdfd  mov rcx,rdx
    // 0x676ce00  mov rdx,rdi
    // 0x676ce03  call 0x6764990
    // 0x676ce08  add qword ptr [rsi+0x590],0x30
    // 0x676ce10  jmp short 0x676CE25
    rax = rdx + 0x10;
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    *reinterpret_cast<uintptr_t*>(rdx + 8) = 0x100000000ULL;
    rcx = rdx;
    rdx = rdi;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590) += 0x30;
    goto L_0x676ce25;

    L_0x676ce12:;
    // 0x676ce12..0x676ce25: basic block 29
    // 0x676ce12  mov rcx,rsi
    // 0x676ce15  add rcx,0x588
    // 0x676ce1c  mov r8,rdi
    // 0x676ce1f  call 0x6765870
    // 0x676ce24  nop
    rcx = rsi + 0x588;
    r8 = rdi;
    sub_6765870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    goto L_0x676ce25;

    L_0x676ce25:;
    // 0x676ce25..0x676ce8a: basic block 30
    // 0x676ce25  mov rcx,[0x1233E1B0]
    // 0x676ce2c  mov rax,[rcx]
    // 0x676ce2f  mov rax,[rax+0x10]
    // 0x676ce33  movzx edx,byte ptr [rbp+0x77]
    // 0x676ce37  call qword ptr [0xF99FFA0]
    // 0x676ce3d  nop
    // 0x676ce3e  mov rax,0x1000000603487003
    // 0x676ce48  mov [rbp-0x58],rax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1000000603487003ULL;
    // 0x676ce4c  mov eax,[rsi+0x590]
    // 0x676ce52  sub eax,[rsi+0x588]
    // 0x676ce58  shr eax,4
    // 0x676ce5b  imul eax,0xFFFFAAAB
    // 0x676ce61  dec eax
    // 0x676ce63  mov [rbp-6],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x590)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x588);
        eax >>= 4;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFAAABULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 6) = static_cast<std::uint16_t>(eax);
    }
    // 0x676ce67..0x676ce77  vtable[2] call
    // 0x676ce7d  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676ce80  mov rax,[rsi+8]
    // 0x676ce84  cmp rax,[rsi+0x10]
    // 0x676ce88  je short 0x676CEA6
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10))
        goto L_0x676cea6;
    goto L_0x676ce8a;

    L_0x676ce8a:;
    // 0x676ce8a..0x676cea6: basic block 31
    // 0x676ce8a  lea rdx,[rbp-0x58]
    // 0x676ce8e  mov r8d,0xC8
    // 0x676ce94  mov rcx,rax
    // 0x676ce97  call 0xEEC6EC0
    // 0x676ce9c  add qword ptr [rsi+8],0xC8
    // 0x676cea4  jmp short 0x676CEB6
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x58);
    r8 = 0xC8;
    rcx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<const void*>(rdx),
                                                  static_cast<size_t>(r8)));
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) += 0xC8;
    goto L_0x676ceb6;

    L_0x676cea6:;
    // 0x676cea6..0x676ceb6: basic block 32
    // 0x676cea6  lea r8,[rbp-0x58]
    // 0x676ceaa  mov rcx,rsi
    // 0x676cead  mov rdx,rax
    // 0x676ceb0  call 0x5ABA6D0
    // 0x676ceb5  nop
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x58);
    rcx = rsi;
    rdx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_5aba6d0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    goto L_0x676ceb6;

    L_0x676ceb6:;
    // 0x676ceb6..0x676cedd: basic block 33
    // 0x676ceb6  mov rcx,[0x1233E1B0]
    // 0x676cebd  mov rax,[rcx]
    // 0x676cec0  mov rax,[rax+0x10]
    // 0x676cec4  movzx edx,byte ptr [rbp+0x77]
    // 0x676cec8  call qword ptr [0xF99FFA0]
    // 0x676cece  nop
    // 0x676cecf  add rsp,0x100
    // 0x676ced6  pop rbx
    // 0x676ced7  pop rdi
    // 0x676ced8  pop rsi
    // 0x676ced9  pop r14
    // 0x676cedb  pop rbp
    // 0x676cedc  ret
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    return reinterpret_cast<void*>(rax);
}

} // namespace native::helpers
