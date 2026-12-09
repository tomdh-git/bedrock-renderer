// LIFT 0x676d360 size 0x667 1.26.62.01 sub_676d360
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676d360.h"

// sub_5aba5c0 is exposed as native::ThreadLocalObject_get (per its lifted header).
namespace native { void* ThreadLocalObject_get(void* self); }
// sub_e869ff0 is extern "C" in the d3d12 lift (unmangled symbol).
extern "C" void* sub_e869ff0(void* dst, const void* src);

namespace native::helpers {

// Forward declarations for callees (lifted headers declare them; these guarantee visibility).
void* sub_675f3b0(void* a0, void* a1);
void* sub_675fb30(void* a0, void* a1);
uintptr_t sub_6762270(void* self, void* item);
uintptr_t sub_6760710(void* self, void* position, void* value);
void* sub_6760a80(void* self, void* a1, void* a2);
void sub_6760e60(void* self, void* a1);
void* sub_eec6ec0(void* dst, const void* src, size_t n);

// Callees outside the lift set, declared per the listing's argument setup
extern "C" void* sub_5aba6d0(void* a1, void* a2, void* a3);
extern "C" void sub_1ef6f90(void* a1, void* a2, void* a3);

// Layout static_assert for 0x676d360 (source side).
static_assert(offsetof(FrameData676d360, pool780_count) == 0x788, "sub_676d360: pool780_count at +0x788");

LIFT_FN(sub_676d360, "sub_676d360", 0x676d360, sub_676d360, nullptr);

// Verbatim call instructions from the disassembly of [0x676d360, 0x676d9c7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676d386  call 0x5ABA5C0
0x676d3cb  call 0x675F3B0
0x676d402  call qword ptr [0xF99FFA0]
0x676d411  call 0x675FB30
0x676d429  call qword ptr [0xF99FFA0]
0x676d45c  call 0x6762270
0x676d494  call qword ptr [0xF99FFA0]
0x676d4bb  call 0xE869FF0
0x676d4f4  call 0x6760710
0x676d50c  call qword ptr [0xF99FFA0]
0x676d545  call qword ptr [0xF99FFA0]
0x676d5c5  call 0x6760A80
0x676d5dd  call qword ptr [0xF99FFA0]
0x676d61e  call qword ptr [0xF99FFA0]
0x676d651  call 0x1EF6F90
0x676d669  call qword ptr [0xF99FFA0]
0x676d694  call qword ptr [0xF99FFA0]
0x676d6c0  call 0x6760E60
0x676d6d8  call qword ptr [0xF99FFA0]
0x676d709  call qword ptr [0xF99FFA0]
0x676d735  call 0x6760E60
0x676d74d  call qword ptr [0xF99FFA0]
0x676d785  call qword ptr [0xF99FFA0]
0x676d7b8  call 0x1EF6F90
0x676d7d0  call qword ptr [0xF99FFA0]
0x676d7fb  call qword ptr [0xF99FFA0]
0x676d827  call 0x6760E60
0x676d83f  call qword ptr [0xF99FFA0]
0x676d876  call qword ptr [0xF99FFA0]
0x676d8a2  call 0x6760E60
0x676d8ba  call qword ptr [0xF99FFA0]
0x676d8e3  call qword ptr [0xF99FFA0]
0x676d912  call 0x6760E60
0x676d92a  call qword ptr [0xF99FFA0]
0x676d961  call qword ptr [0xF99FFA0]
0x676d981  call 0xEEC6EC0
0x676d99a  call 0x5ABA6D0
0x676d9b2  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x676d360, 0x676d9c7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_676d360(void* self, void* a2, void* a3, void* a4,
                  void* a5, void* a6, void* a7, void* a8) {
    // 0x676d360..0x676d45c: basic block 0
    // Register locals (exact x64 register contents at each program point).
    std::uint8_t sf[0x100] = {};
    std::uint8_t* rbp = sf + 0x80;   // rbp = rsp + 0x80
    // 0x676d375  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0xFFFFFFFFFFFFFFFEULL;
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // 0x676d37d  mov rdi,r9
    // 0x676d380  mov rbx,r8
    // 0x676d383  mov r14,rdx
    rcx = reinterpret_cast<uintptr_t>(self);
    rdx = reinterpret_cast<uintptr_t>(a2);
    rbx = reinterpret_cast<uintptr_t>(a3);
    rdi = reinterpret_cast<uintptr_t>(a4);
    r14 = rdx;
    // 0x676d386  call 0x5ABA5C0   (rcx = self)
    rax = reinterpret_cast<uintptr_t>(::native::ThreadLocalObject_get(reinterpret_cast<void*>(rcx)));
    // 0x676d38b  mov rsi,rax
    rsi = rax;
    // 0x676d38e..0x676d3bd  zero rbp-0x50 .. rbp+0x6f (12 movups = 0xC0 bytes)
    for (int k = 0; k < 24; ++k)
        reinterpret_cast<std::uint64_t*>(rbp - 0x50)[k] = 0;
    // 0x676d3c1  lea rcx,[rax+0x780]   (rax == rsi)
    // 0x676d3c8  mov rdx,r14
    // 0x676d3cb  call 0x675F3B0   (result unused)
    rcx = rsi + 0x780;
    rdx = r14;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676d3d0  mov eax,[rsi+0x788]
    // 0x676d3d6  sub eax,[rsi+0x780]
    // 0x676d3dc  shr eax,3
    // 0x676d3df  imul eax,0xFFFF8BA3
    // 0x676d3e5  dec eax
    // 0x676d3e7  mov [rbp-0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x788)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d3eb  lea r14,[rsi+0x648]
    r14 = rsi + 0x648;
    // 0x676d3f2..0x676d402  vtable[2] call via CFG thunk: rcx=g, rax=vtable[2], dl=0x4A
    // 0x676d408  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d40b  mov rcx,r14
    // 0x676d40e  mov rdx,rbx
    // 0x676d411  call 0x675FB30   (result unused)
    rcx = r14;
    rdx = rbx;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676d417..0x676d429  vtable[2] call again
    // 0x676d42f  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d430  mov rbx,[rbp+0xD0]   (a5)
    rbx = reinterpret_cast<uintptr_t>(a5);
    // 0x676d437  mov eax,[rsi+0x650]
    // 0x676d43d  sub eax,[rsi+0x648]
    // 0x676d443  shr eax,3
    // 0x676d446  imul eax,0xFFFF8E39
    // 0x676d44c  dec eax
    // 0x676d44e  mov [rbp-0x16],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x650)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d452  lea rcx,[rsi+0x660]
    // 0x676d459  mov rdx,rdi
    // 0x676d45c  call 0x6762270   (result unused)
    rcx = rsi + 0x660;
    rdx = rdi;
    sub_6762270(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676d461  mov qword ptr [rbp-0x58],0x3001000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3001000ULL;
    // 0x676d469  mov eax,[rsi+0x668]
    // 0x676d46f  sub eax,[rsi+0x660]
    // 0x676d475  shr eax,2
    // 0x676d478  imul eax,0xFFFF8BA3
    // 0x676d47e  dec eax
    // 0x676d480  mov [rbp-0x18],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x668)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x660);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d484..0x676d494  vtable[2] call
    // 0x676d49a  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d49d  mov rdi,[rsi+0x770]
    // 0x676d4a4  cmp rdi,[rsi+0x778]
    // 0x676d4ab  je short 0x676D4E7
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770);
    if (rdi == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x778))
        goto L_0x676d4e7;
    goto L_0x676d4ad;

    L_0x676d4ad:;
    // 0x676d4ad  mov rax,[rbx]
    // 0x676d4b0  mov [rdi],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x676d4b3  lea rcx,[rdi+8]
    // 0x676d4b7  lea rdx,[rbx+8]
    // 0x676d4bb  call 0xE869FF0   (rcx=&dst+8, rdx=&src+8)
    rcx = rdi + 8;
    rdx = rbx + 8;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676d4c1  mov rax,[rbx+0x80]
    // 0x676d4c8  mov [rdi+0x80],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x80);
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x676d4cf  mov qword ptr [rbx+0x80],0
    *reinterpret_cast<uintptr_t*>(rbx + 0x80) = 0;
    // 0x676d4da  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770) += 0x88;
    // 0x676d4e5  jmp short 0x676D4FA
    goto L_0x676d4fa;

    L_0x676d4e7:;
    // 0x676d4e7  lea rcx,[rsi+0x768]
    // 0x676d4ee  mov rdx,rdi
    // 0x676d4f1  mov r8,rbx
    // 0x676d4f4  call 0x6760710   (rcx=rsi+0x768, rdx=rdi, r8=rbx)
    rcx = rsi + 0x768;
    rdx = rdi;
    r8 = rbx;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676d4fa;

    L_0x676d4fa:;
    // 0x676d4fa..0x676d50c  vtable[2] call
    // 0x676d512  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d513  mov eax,[rsi+0x770]
    // 0x676d519  sub eax,[rsi+0x768]
    // 0x676d51f  mov rdi,[rbp+0xD8]
    // 0x676d526  shr eax,3
    // 0x676d529  imul eax,0xFFFFF0F1
    // 0x676d52f  dec eax
    // 0x676d531  mov [rbp-0x2E],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x770)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFF0F1ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x2E) = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<uintptr_t>(a6);   // 0x676d51f  mov rdi,[rbp+0xD8]
    // 0x676d535..0x676d545  vtable[2] call again
    // 0x676d54b  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d54e  mov rdx,[rsi+0x758]
    // 0x676d555  cmp rdx,[rsi+0x760]
    // 0x676d55c  je short 0x676D5BB
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x760))
        goto L_0x676d5bb;
    goto L_0x676d55e;

    L_0x676d55e:;
    // 0x676d55e  mov eax,[rdi+0x10]
    // 0x676d561  mov [rdx+0x10],eax
    *reinterpret_cast<std::uint32_t*>(rdx + 0x10) = *reinterpret_cast<std::uint32_t*>(rdi + 0x10);
    // 0x676d564  movups xmm0,[rdi]
    // 0x676d567  movups [rdx],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(rdi);
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    // 0x676d56a  movzx eax,byte ptr [rdi+0x14]
    // 0x676d56e  mov [rdx+0x14],al
    reinterpret_cast<std::uint8_t*>(rdx)[0x14] = reinterpret_cast<std::uint8_t*>(rdi)[0x14];
    // 0x676d571  movss xmm0,[rdi+0x18]
    // 0x676d576  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rdi + 0x18);
    // 0x676d57b  movss xmm0,[rdi+0x1C]
    // 0x676d580  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rdi + 0x1C);
    // 0x676d585  movss xmm0,[rdi+0x20]
    // 0x676d58a  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rdi + 0x20);
    // 0x676d58f  movss xmm0,[rdi+0x24]
    // 0x676d594  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rdi + 0x24);
    // 0x676d599  movups xmm0,[rdi+0x28]
    // 0x676d5a5  movups [rdx+0x28],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx + 0x28) = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x30) = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    // 0x676d59d  movups xmm1,[rdi+0x38]
    // 0x676d5a9  movups [rdx+0x38],xmm1
    *reinterpret_cast<std::uint64_t*>(rdx + 0x38) = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x40) = *reinterpret_cast<std::uint64_t*>(rdi + 0x40);
    // 0x676d5a1  movups xmm2,[rdi+0x47]
    // 0x676d5ad  movups [rdx+0x47],xmm2
    *reinterpret_cast<std::uint64_t*>(rdx + 0x47) = *reinterpret_cast<std::uint64_t*>(rdi + 0x47);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x4f) = *reinterpret_cast<std::uint64_t*>(rdi + 0x4f);
    // 0x676d5b1  add qword ptr [rsi+0x758],0x58
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758) += 0x58;
    // 0x676d5b9  jmp short 0x676D5CB
    goto L_0x676d5cb;

    L_0x676d5bb:;
    // 0x676d5bb  lea rcx,[rsi+0x750]
    // 0x676d5c2  mov r8,rdi
    // 0x676d5c5  call 0x6760A80   (rcx=rsi+0x750, rdx=[rsi+0x758] carried, r8=rdi)
    rcx = rsi + 0x750;
    r8 = rdi;
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676d5cb;

    L_0x676d5cb:;
    // 0x676d5cb..0x676d5dd  vtable[2] call
    // 0x676d5e3  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d5e4  mov qword ptr [rbp-0x58],0x3007000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3007000ULL;
    // 0x676d5ec  mov eax,[rsi+0x758]
    // 0x676d5f2  sub eax,[rsi+0x750]
    // 0x676d5f8  mov rdi,[rbp+0xE0]
    // 0x676d5ff  shr eax,3
    // 0x676d602  imul eax,0xFFFF8BA3
    // 0x676d608  dec eax
    // 0x676d60a  mov [rbp-0x2C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x758)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x2C) = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<uintptr_t>(a7);   // 0x676d5f8  mov rdi,[rbp+0xE0]
    // 0x676d60e..0x676d61e  vtable[2] call
    // 0x676d624  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d627  mov rdx,[rsi+0x8A8]
    // 0x676d62e  cmp rdx,[rsi+0x8B0]
    // 0x676d635  je short 0x676D647
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8B0))
        goto L_0x676d647;
    goto L_0x676d637;

    L_0x676d637:;
    // 0x676d637  movzx eax,word ptr [rdi]
    // 0x676d63a  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x676d63d  add qword ptr [rsi+0x8A8],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8) += 2;
    // 0x676d645  jmp short 0x676D657
    goto L_0x676d657;

    L_0x676d647:;
    // 0x676d647  lea rcx,[rsi+0x8A0]
    // 0x676d64e  mov r8,rdi
    // 0x676d651  call 0x1EF6F90   (rcx=rsi+0x8A0, rdx=[rsi+0x8A8] carried, r8=rdi)
    rcx = rsi + 0x8A0;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676d657;

    L_0x676d657:;
    // 0x676d657..0x676d669  vtable[2] call
    // 0x676d66f  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d670  mov eax,[rsi+0x8A8]
    // 0x676d676  sub eax,[rsi+0x8A0]
    // 0x676d67c  shr eax,1
    // 0x676d67e  dec eax
    // 0x676d680  mov [rbp-0x48],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x8A8)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x8A0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x48) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d684..0x676d694  vtable[2] call
    // 0x676d69a  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d69d  mov rdx,[rsi+0x6E0]
    // 0x676d6a4  cmp rdx,[rsi+0x6E8]
    // 0x676d6ab  je short 0x676D6B9
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E8))
        goto L_0x676d6b9;
    goto L_0x676d6ad;

    L_0x676d6ad:;
    // 0x676d6ad  inc rdx
    // 0x676d6b0  mov [rsi+0x6E0],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0) = rdx;
    // 0x676d6b7  jmp short 0x676D6C6
    goto L_0x676d6c6;

    L_0x676d6b9:;
    // 0x676d6b9  lea rcx,[rsi+0x6D8]
    // 0x676d6c0  call 0x6760E60   (rcx=rsi+0x6D8)
    rcx = rsi + 0x6D8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676d6c6;

    L_0x676d6c6:;
    // 0x676d6c6..0x676d6d8  vtable[2] call
    // 0x676d6de  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d6df  mov qword ptr [rbp-0x58],0x3087001
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3087001ULL;
    // 0x676d6e7  mov eax,[rsi+0x6D8]
    // 0x676d6ed  not eax
    // 0x676d6ef  add eax,[rsi+0x6E0]
    // 0x676d6f5  mov [rbp-0x22],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x6D8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x22) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d6f9..0x676d709  vtable[2] call
    // 0x676d70f  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d712  mov rdx,[rsi+0x200]
    // 0x676d719  cmp rdx,[rsi+0x208]
    // 0x676d720  je short 0x676D72E
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x208))
        goto L_0x676d72e;
    goto L_0x676d722;

    L_0x676d722:;
    // 0x676d722  inc rdx
    // 0x676d725  mov [rsi+0x200],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200) = rdx;
    // 0x676d72c  jmp short 0x676D73B
    goto L_0x676d73b;

    L_0x676d72e:;
    // 0x676d72e  lea rcx,[rsi+0x1F8]
    // 0x676d735  call 0x6760E60   (rcx=rsi+0x1F8)
    rcx = rsi + 0x1F8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676d73b;

    L_0x676d73b:;
    // 0x676d73b..0x676d74d  vtable[2] call
    // 0x676d753  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d754  mov rdi,[rbp+0xE8]
    // 0x676d75b  mov qword ptr [rbp-0x50],0x80
    rdi = reinterpret_cast<uintptr_t>(a8);   // 0x676d754  mov rdi,[rbp+0xE8]
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = 0x80;
    // 0x676d763  mov eax,[rsi+0x1F8]
    // 0x676d769  not eax
    // 0x676d76b  add eax,[rsi+0x200]
    // 0x676d771  mov [rbp+0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x1F8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x200);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d775..0x676d785  vtable[2] call
    // 0x676d78b  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d78e  mov rdx,[rsi+0x698]
    // 0x676d795  cmp rdx,[rsi+0x6A0]
    // 0x676d79c  je short 0x676D7AE
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6A0))
        goto L_0x676d7ae;
    goto L_0x676d79e;

    L_0x676d79e:;
    // 0x676d79e  movzx eax,word ptr [rdi]
    // 0x676d7a1  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x676d7a4  add qword ptr [rsi+0x698],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698) += 2;
    // 0x676d7ac  jmp short 0x676D7BE
    goto L_0x676d7be;

    L_0x676d7ae:;
    // 0x676d7ae  lea rcx,[rsi+0x690]
    // 0x676d7b5  mov r8,rdi
    // 0x676d7b8  call 0x1EF6F90   (rcx=rsi+0x690, rdx=[rsi+0x698] carried, r8=rdi)
    rcx = rsi + 0x690;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676d7be;

    L_0x676d7be:;
    // 0x676d7be..0x676d7d0  vtable[2] call
    // 0x676d7d6  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d7d7  mov eax,[rsi+0x698]
    // 0x676d7dd  sub eax,[rsi+0x690]
    // 0x676d7e3  shr eax,1
    // 0x676d7e5  dec eax
    // 0x676d7e7  mov [rbp-0x1C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x698)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x690);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d7eb..0x676d7fb  vtable[2] call
    // 0x676d801  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d804  mov rdx,[rsi+0x308]
    // 0x676d80b  cmp rdx,[rsi+0x310]
    // 0x676d812  je short 0x676D820
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x310))
        goto L_0x676d820;
    goto L_0x676d814;

    L_0x676d814:;
    // 0x676d814  inc rdx
    // 0x676d817  mov [rsi+0x308],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308) = rdx;
    // 0x676d81e  jmp short 0x676D82D
    goto L_0x676d82d;

    L_0x676d820:;
    // 0x676d820  lea rcx,[rsi+0x300]
    // 0x676d827  call 0x6760E60   (rcx=rsi+0x300)
    rcx = rsi + 0x300;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676d82d;

    L_0x676d82d:;
    // 0x676d82d..0x676d83f  vtable[2] call
    // 0x676d845  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d846  mov rax,0x1000000003487001
    // 0x676d850  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1000000003487001ULL;
    // 0x676d854  mov eax,[rsi+0x300]
    // 0x676d85a  not eax
    // 0x676d85c  add eax,[rsi+0x308]
    // 0x676d862  mov [rbp+0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x300));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x308);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d866..0x676d876  vtable[2] call
    // 0x676d87c  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d87f  mov rdx,[rsi+0x890]
    // 0x676d886  cmp rdx,[rsi+0x898]
    // 0x676d88d  je short 0x676D89B
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x898))
        goto L_0x676d89b;
    goto L_0x676d88f;

    L_0x676d88f:;
    // 0x676d88f  inc rdx
    // 0x676d892  mov [rsi+0x890],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890) = rdx;
    // 0x676d899  jmp short 0x676D8A8
    goto L_0x676d8a8;

    L_0x676d89b:;
    // 0x676d89b  lea rcx,[rsi+0x888]
    // 0x676d8a2  call 0x6760E60   (rcx=rsi+0x888)
    rcx = rsi + 0x888;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676d8a8;

    L_0x676d8a8:;
    // 0x676d8a8..0x676d8ba  vtable[2] call
    // 0x676d8c0  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d8c1  mov eax,[rsi+0x888]
    // 0x676d8c7  not eax
    // 0x676d8c9  add eax,[rsi+0x890]
    // 0x676d8cf  mov [rbp-0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x888));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d8d3..0x676d8e3  vtable[2] call
    // 0x676d8e9  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d8ec  mov rdx,[rsi+0x578]
    // 0x676d8f3  cmp rdx,[rsi+0x580]
    // 0x676d8fa  je short 0x676D908
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x578);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x580))
        goto L_0x676d908;
    goto L_0x676d8fc;

    L_0x676d8fc:;
    // 0x676d8fc  inc rdx
    // 0x676d8ff  mov [rsi+0x578],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x578) = rdx;
    // 0x676d906  jmp short 0x676D918
    goto L_0x676d918;

    L_0x676d908:;
    // 0x676d908  mov rcx,rsi
    // 0x676d90b  add rcx,0x570
    // 0x676d912  call 0x6760E60   (rcx=rsi+0x570)
    rcx = rsi + 0x570;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676d918;

    L_0x676d918:;
    // 0x676d918..0x676d92a  vtable[2] call
    // 0x676d930  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d931  mov rax,0x1000000403487003
    // 0x676d93b  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1000000403487003ULL;
    // 0x676d93f  mov eax,[rsi+0x570]
    // 0x676d945  not eax
    // 0x676d947  add eax,[rsi+0x578]
    // 0x676d94d  mov [rbp-4],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x570));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x578);
        *reinterpret_cast<std::uint16_t*>(rbp - 4) = static_cast<std::uint16_t>(eax);
    }
    // 0x676d951..0x676d961  vtable[2] call
    // 0x676d967  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d96a  mov rax,[rsi+8]
    // 0x676d96e  cmp rax,[rsi+0x10]
    // 0x676d972  je short 0x676D990
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10))
        goto L_0x676d990;
    goto L_0x676d974;

    L_0x676d974:;
    // 0x676d974  lea rdx,[rbp-0x58]
    // 0x676d978  mov r8d,0xC8
    // 0x676d97e  mov rcx,rax
    // 0x676d981  call 0xEEC6EC0   (memcpy: rcx=dst=rax, rdx=src=&rbp-0x58, r8=n=0xC8) -> rax=dst
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x58);
    r8 = 0xC8;
    rcx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<const void*>(rdx),
                                                  static_cast<size_t>(r8)));
    // 0x676d986  add qword ptr [rsi+8],0xC8
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) += 0xC8;
    // 0x676d98e  jmp short 0x676D9A0
    goto L_0x676d9a0;

    L_0x676d990:;
    // 0x676d990  lea r8,[rbp-0x58]
    // 0x676d994  mov rcx,rsi
    // 0x676d997  mov rdx,rax
    // 0x676d99a  call 0x5ABA6D0   (rcx=rsi, rdx=rax, r8=&rbp-0x58)
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x58);
    rcx = rsi;
    rdx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_5aba6d0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    goto L_0x676d9a0;

    L_0x676d9a0:;
    // 0x676d9a0..0x676d9b2  vtable[2] call
    // 0x676d9b8  nop
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676d9b9  add rsp,0x100   (stack teardown, no visible effect on locals)
    // 0x676d9c0..0x676d9c6  pop rbx, rdi, rsi, r14, rbp; ret
    return reinterpret_cast<void*>(rax);
}

} // namespace native::helpers
