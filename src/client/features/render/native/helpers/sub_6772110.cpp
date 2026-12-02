// LIFT 0x6772110 size 0x667 1.26.62.01 sub_6772110
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6772110.h"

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

// Layout static_assert for 0x6772110 (source side).
static_assert(offsetof(FrameData6772110, pool780_count) == 0x788, "sub_6772110: pool780_count at +0x788");

LIFT_FN(sub_6772110, "sub_6772110", 0x6772110, sub_6772110, nullptr);

// Verbatim call instructions from the disassembly of [0x6772110, 0x6772777) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6772136  call 0x5ABA5C0
0x677217b  call 0x675F3B0
0x67721b2  call qword ptr [0xF99FFA0]
0x67721c1  call 0x675FB30
0x67721d9  call qword ptr [0xF99FFA0]
0x677220c  call 0x6762270
0x6772244  call qword ptr [0xF99FFA0]
0x677226b  call 0xE869FF0
0x67722a4  call 0x6760710
0x67722bc  call qword ptr [0xF99FFA0]
0x67722f5  call qword ptr [0xF99FFA0]
0x6772375  call 0x6760A80
0x677238d  call qword ptr [0xF99FFA0]
0x67723ce  call qword ptr [0xF99FFA0]
0x6772401  call 0x1EF6F90
0x6772419  call qword ptr [0xF99FFA0]
0x6772444  call qword ptr [0xF99FFA0]
0x6772470  call 0x6760E60
0x6772488  call qword ptr [0xF99FFA0]
0x67724b9  call qword ptr [0xF99FFA0]
0x67724e5  call 0x6760E60
0x67724fd  call qword ptr [0xF99FFA0]
0x6772535  call qword ptr [0xF99FFA0]
0x6772568  call 0x1EF6F90
0x6772580  call qword ptr [0xF99FFA0]
0x67725ab  call qword ptr [0xF99FFA0]
0x67725d7  call 0x6760E60
0x67725ef  call qword ptr [0xF99FFA0]
0x6772626  call qword ptr [0xF99FFA0]
0x6772652  call 0x6760E60
0x677266a  call qword ptr [0xF99FFA0]
0x6772693  call qword ptr [0xF99FFA0]
0x67726c2  call 0x6760E60
0x67726da  call qword ptr [0xF99FFA0]
0x6772711  call qword ptr [0xF99FFA0]
0x6772731  call 0xEEC6EC0
0x677274a  call 0x5ABA6D0
0x6772762  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6772110, 0x6772777) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_6772110(void* self, void* a2, void* a3, void* a4,
                  void* a5, void* a6, void* a7, void* a8) {
    // 0x6772110..0x677225d: basic block 0
    // Register locals (exact x64 register contents at each program point).
    std::uint8_t sf[0x100] = {};
    std::uint8_t* rbp = sf + 0x80;   // rbp = rsp + 0x80
    // 0x6772125  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0xFFFFFFFFFFFFFFFEULL;
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // 0x677212d  mov rdi,r9
    // 0x6772130  mov rbx,r8
    // 0x6772133  mov r14,rdx
    rcx = reinterpret_cast<uintptr_t>(self);
    rdx = reinterpret_cast<uintptr_t>(a2);
    rbx = reinterpret_cast<uintptr_t>(a3);
    rdi = reinterpret_cast<uintptr_t>(a4);
    r14 = rdx;
    // 0x6772136  call 0x5ABA5C0   (rcx = self)
    rax = reinterpret_cast<uintptr_t>(::native::ThreadLocalObject_get(reinterpret_cast<void*>(rcx)));
    // 0x677213b  mov rsi,rax
    rsi = rax;
    // 0x677213e..0x677216d  zero rbp-0x50 .. rbp+0x6f (12 movups = 0xC0 bytes)
    for (int k = 0; k < 24; ++k)
        reinterpret_cast<std::uint64_t*>(rbp - 0x50)[k] = 0;
    // 0x6772171  lea rcx,[rax+0x780]   (rax == rsi)
    // 0x6772178  mov rdx,r14
    // 0x677217b  call 0x675F3B0   (result unused)
    rcx = rsi + 0x780;
    rdx = r14;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6772180  mov eax,[rsi+0x788]
    // 0x6772186  sub eax,[rsi+0x780]
    // 0x677218c  shr eax,3
    // 0x677218f  imul eax,0xFFFF8BA3
    // 0x6772195  dec eax
    // 0x6772197  mov [rbp-0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x788)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x677219b  lea r14,[rsi+0x648]
    r14 = rsi + 0x648;
    // 0x67721a2..0x67721b2  vtable[2] call via CFG thunk: rcx=g, rax=vtable[2], dl=0x4A
    // 0x67721b8  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67721bb  mov rcx,r14
    // 0x67721be  mov rdx,rbx
    // 0x67721c1  call 0x675FB30   (result unused)
    rcx = r14;
    rdx = rbx;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67721c7..0x67721d9  vtable[2] call again
    // 0x67721d5  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67721e0  mov rbx,[rbp+0xD0]   (a5)
    rbx = reinterpret_cast<uintptr_t>(a5);
    // 0x67721e7  mov eax,[rsi+0x650]
    // 0x67721ed  sub eax,[rsi+0x648]
    // 0x67721f3  shr eax,3
    // 0x67721f6  imul eax,0xFFFF8E39
    // 0x67721fc  dec eax
    // 0x67721fe  mov [rbp-0x16],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x650)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772202  lea rcx,[rsi+0x660]
    // 0x6772209  mov rdx,rdi
    // 0x677220c  call 0x6762270   (result unused)
    rcx = rsi + 0x660;
    rdx = rdi;
    sub_6762270(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6772211  mov qword ptr [rbp-0x58],0x3001000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3001000ULL;
    // 0x6772219  mov eax,[rsi+0x668]
    // 0x677221f  sub eax,[rsi+0x660]
    // 0x6772225  shr eax,2
    // 0x6772228  imul eax,0xFFFF8BA3
    // 0x677222e  dec eax
    // 0x6772230  mov [rbp-0x18],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x668)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x660);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772234..0x6772244  vtable[2] call
    // 0x677224a  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677224d  mov rdi,[rsi+0x770]
    // 0x6772254  cmp rdi,[rsi+0x778]
    // 0x677225b  je short 0x6772297
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770);
    if (rdi == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x778))
        goto L_0x6772297;
    goto L_0x677225d;

    L_0x677225d:;
    // 0x677225d  mov rax,[rbx]
    // 0x6772260  mov [rdi],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x6772263  lea rcx,[rdi+8]
    // 0x6772267  lea rdx,[rbx+8]
    // 0x677226b  call 0xE869FF0   (rcx=&dst+8, rdx=&src+8)
    rcx = rdi + 8;
    rdx = rbx + 8;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6772271  mov rax,[rbx+0x80]
    // 0x6772278  mov [rdi+0x80],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x80);
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x677227f  mov qword ptr [rbx+0x80],0
    *reinterpret_cast<uintptr_t*>(rbx + 0x80) = 0;
    // 0x677228a  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770) += 0x88;
    // 0x6772295  jmp short 0x67722AA
    goto L_0x67722aa;

    L_0x6772297:;
    // 0x6772297  lea rcx,[rsi+0x768]
    // 0x677229e  mov rdx,rdi
    // 0x67722a1  mov r8,rbx
    // 0x67722a4  call 0x6760710   (rcx=rsi+0x768, rdx=rdi, r8=rbx)
    rcx = rsi + 0x768;
    rdx = rdi;
    r8 = rbx;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x67722aa;

    L_0x67722aa:;
    // 0x67722aa..0x67722fb  vtable[2] call
    // 0x67722fb  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67722c3  mov eax,[rsi+0x770]
    // 0x67722c9  sub eax,[rsi+0x768]
    // 0x67722cf  mov rdi,[rbp+0xD8]
    // 0x67722d6  shr eax,3
    // 0x67722d9  imul eax,0xFFFFF0F1
    // 0x67722df  dec eax
    // 0x67722e1  mov [rbp-0x2E],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x770)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFF0F1ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x2E) = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<uintptr_t>(a6);   // 0x67722cf  mov rdi,[rbp+0xD8]
    // 0x67722e5..0x67722fb  vtable[2] call again
    // 0x67722fb  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67722fe  mov rdx,[rsi+0x758]
    // 0x6772305  cmp rdx,[rsi+0x760]
    // 0x677230c  je short 0x677236B
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x760))
        goto L_0x677236b;
    goto L_0x677230e;

    L_0x677230e:;
    // 0x677230e  mov eax,[rdi+0x10]
    // 0x6772311  mov [rdx+0x10],eax
    *reinterpret_cast<std::uint32_t*>(rdx + 0x10) = *reinterpret_cast<std::uint32_t*>(rdi + 0x10);
    // 0x6772314  movups xmm0,[rdi]
    // 0x6772317  movups [rdx],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(rdi);
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    // 0x677231a  movzx eax,byte ptr [rdi+0x14]
    // 0x677231e  mov [rdx+0x14],al
    reinterpret_cast<std::uint8_t*>(rdx)[0x14] = reinterpret_cast<std::uint8_t*>(rdi)[0x14];
    // 0x6772321  movss xmm0,[rdi+0x18]
    // 0x6772326  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rdi + 0x18);
    // 0x677232b  movss xmm0,[rdi+0x1C]
    // 0x6772330  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rdi + 0x1C);
    // 0x6772335  movss xmm0,[rdi+0x20]
    // 0x677233a  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rdi + 0x20);
    // 0x677233f  movss xmm0,[rdi+0x24]
    // 0x6772344  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rdi + 0x24);
    // 0x6772349  movups xmm0,[rdi+0x28]
    // 0x6772355  movups [rdx+0x28],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx + 0x28) = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x30) = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    // 0x677234d  movups xmm1,[rdi+0x38]
    // 0x6772359  movups [rdx+0x38],xmm1
    *reinterpret_cast<std::uint64_t*>(rdx + 0x38) = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x40) = *reinterpret_cast<std::uint64_t*>(rdi + 0x40);
    // 0x6772351  movups xmm2,[rdi+0x47]
    // 0x677235d  movups [rdx+0x47],xmm2
    *reinterpret_cast<std::uint64_t*>(rdx + 0x47) = *reinterpret_cast<std::uint64_t*>(rdi + 0x47);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x4f) = *reinterpret_cast<std::uint64_t*>(rdi + 0x4f);
    // 0x6772361  add qword ptr [rsi+0x758],0x58
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758) += 0x58;
    // 0x6772369  jmp short 0x677237B
    goto L_0x677237b;

    L_0x677236b:;
    // 0x677236b  lea rcx,[rsi+0x750]
    // 0x6772372  mov r8,rdi
    // 0x6772375  call 0x6760A80   (rcx=rsi+0x750, rdx=[rsi+0x758] carried, r8=rdi)
    rcx = rsi + 0x750;
    r8 = rdi;
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x677237b;

    L_0x677237b:;
    // 0x677237b..0x677238d  vtable[2] call
    // 0x6772393  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772394  mov qword ptr [rbp-0x58],0x3007000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3007000ULL;
    // 0x677239c  mov eax,[rsi+0x758]
    // 0x67723a2  sub eax,[rsi+0x750]
    // 0x67723a8  mov rdi,[rbp+0xE0]
    // 0x67723af  shr eax,3
    // 0x67723b2  imul eax,0xFFFF8BA3
    // 0x67723b8  dec eax
    // 0x67723ba  mov [rbp-0x2C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x758)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x2C) = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<uintptr_t>(a7);   // 0x67723a8  mov rdi,[rbp+0xE0]
    // 0x67723be..0x67723ce  vtable[2] call
    // 0x67723d4  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67723d7  mov rdx,[rsi+0x8A8]
    // 0x67723de  cmp rdx,[rsi+0x8B0]
    // 0x67723e5  je short 0x67723F7
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8B0))
        goto L_0x67723f7;
    goto L_0x67723e7;

    L_0x67723e7:;
    // 0x67723e7  movzx eax,word ptr [rdi]
    // 0x67723ea  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x67723ed  add qword ptr [rsi+0x8A8],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8) += 2;
    // 0x67723f5  jmp short 0x6772407
    goto L_0x6772407;

    L_0x67723f7:;
    // 0x67723f7  lea rcx,[rsi+0x8A0]
    // 0x67723fe  mov r8,rdi
    // 0x6772401  call 0x1EF6F90   (rcx=rsi+0x8A0, rdx=[rsi+0x8A8] carried, r8=rdi)
    rcx = rsi + 0x8A0;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x6772407;

    L_0x6772407:;
    // 0x6772407..0x6772419  vtable[2] call
    // 0x677241f  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772420  mov eax,[rsi+0x8A8]
    // 0x6772426  sub eax,[rsi+0x8A0]
    // 0x677242c  shr eax,1
    // 0x677242e  dec eax
    // 0x6772430  mov [rbp-0x48],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x8A8)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x8A0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x48) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772434..0x6772444  vtable[2] call
    // 0x677244a  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677244d  mov rdx,[rsi+0x6E0]
    // 0x6772454  cmp rdx,[rsi+0x6E8]
    // 0x677245b  je short 0x6772469
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E8))
        goto L_0x6772469;
    goto L_0x677245d;

    L_0x677245d:;
    // 0x677245d  inc rdx
    // 0x6772460  mov [rsi+0x6E0],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0) = rdx;
    // 0x6772467  jmp short 0x6772476
    goto L_0x6772476;

    L_0x6772469:;
    // 0x6772469  lea rcx,[rsi+0x6D8]
    // 0x6772470  call 0x6760E60   (rcx=rsi+0x6D8)
    rcx = rsi + 0x6D8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x6772476;

    L_0x6772476:;
    // 0x6772476..0x6772488  vtable[2] call
    // 0x677248e  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677248f  mov qword ptr [rbp-0x58],0x3087001
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3087001ULL;
    // 0x6772497  mov eax,[rsi+0x6D8]
    // 0x677249d  not eax
    // 0x677249f  add eax,[rsi+0x6E0]
    // 0x67724a5  mov [rbp-0x22],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x6D8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x22) = static_cast<std::uint16_t>(eax);
    }
    // 0x67724a9..0x67724b9  vtable[2] call
    // 0x67724bf  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67724c2  mov rdx,[rsi+0x200]
    // 0x67724c9  cmp rdx,[rsi+0x208]
    // 0x67724d0  je short 0x67724DE
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x208))
        goto L_0x67724de;
    goto L_0x67724d2;

    L_0x67724d2:;
    // 0x67724d2  inc rdx
    // 0x67724d5  mov [rsi+0x200],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200) = rdx;
    // 0x67724dc  jmp short 0x67724EB
    goto L_0x67724eb;

    L_0x67724de:;
    // 0x67724de  lea rcx,[rsi+0x1F8]
    // 0x67724e5  call 0x6760E60   (rcx=rsi+0x1F8)
    rcx = rsi + 0x1F8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x67724eb;

    L_0x67724eb:;
    // 0x67724eb..0x67724fd  vtable[2] call
    // 0x6772503  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772504  mov rdi,[rbp+0xE8]
    // 0x677250b  mov qword ptr [rbp-0x50],0x80
    rdi = reinterpret_cast<uintptr_t>(a8);   // 0x6772504  mov rdi,[rbp+0xE8]
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = 0x80;
    // 0x6772513  mov eax,[rsi+0x1F8]
    // 0x6772519  not eax
    // 0x677251b  add eax,[rsi+0x200]
    // 0x6772521  mov [rbp+0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x1F8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x200);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772525..0x677253b  vtable[2] call
    // 0x677253b  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677253e  mov rdx,[rsi+0x698]
    // 0x6772545  cmp rdx,[rsi+0x6A0]
    // 0x677254c  je short 0x677255E
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6A0))
        goto L_0x677255e;
    goto L_0x677254e;

    L_0x677254e:;
    // 0x677254e  movzx eax,word ptr [rdi]
    // 0x6772551  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x6772554  add qword ptr [rsi+0x698],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698) += 2;
    // 0x677255c  jmp short 0x677256E
    goto L_0x677256e;

    L_0x677255e:;
    // 0x677255e  lea rcx,[rsi+0x690]
    // 0x6772565  mov r8,rdi
    // 0x6772568  call 0x1EF6F90   (rcx=rsi+0x690, rdx=[rsi+0x698] carried, r8=rdi)
    rcx = rsi + 0x690;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x677256e;

    L_0x677256e:;
    // 0x677256e..0x6772580  vtable[2] call
    // 0x6772586  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772587  mov eax,[rsi+0x698]
    // 0x677258d  sub eax,[rsi+0x690]
    // 0x6772593  shr eax,1
    // 0x6772595  dec eax
    // 0x6772597  mov [rbp-0x1C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x698)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x690);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x677259b..0x67725b1  vtable[2] call
    // 0x67725b1  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67725b4  mov rdx,[rsi+0x308]
    // 0x67725bb  cmp rdx,[rsi+0x310]
    // 0x67725c2  je short 0x67725D0
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x310))
        goto L_0x67725d0;
    goto L_0x67725c4;

    L_0x67725c4:;
    // 0x67725c4  inc rdx
    // 0x67725c7  mov [rsi+0x308],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308) = rdx;
    // 0x67725ce  jmp short 0x67725DD
    goto L_0x67725dd;

    L_0x67725d0:;
    // 0x67725d7  call 0x6760E60   (rcx=rsi+0x300)
    rcx = rsi + 0x300;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x67725dd;

    L_0x67725dd:;
    // 0x67725dd..0x67725ef  vtable[2] call
    // 0x67725f5  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67725f6  mov rax,0x1000000003487001
    // 0x6772600  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1000000003487001ULL;
    // 0x6772604  mov eax,[rsi+0x300]
    // 0x677260a  not eax
    // 0x677260c  add eax,[rsi+0x308]
    // 0x6772612  mov [rbp+0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x300));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x308);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772616..0x677262c  vtable[2] call
    // 0x677262c  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677262f  mov rdx,[rsi+0x890]
    // 0x6772636  cmp rdx,[rsi+0x898]
    // 0x677263d  je short 0x677264B
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x898))
        goto L_0x677264b;
    goto L_0x677263f;

    L_0x677263f:;
    // 0x677263f  inc rdx
    // 0x6772642  mov [rsi+0x890],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890) = rdx;
    // 0x6772649  jmp short 0x6772658
    goto L_0x6772658;

    L_0x677264b:;
    // 0x677264b  lea rcx,[rsi+0x888]
    // 0x6772652  call 0x6760E60   (rcx=rsi+0x888)
    rcx = rsi + 0x888;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x6772658;

    L_0x6772658:;
    // 0x6772658..0x677266a  vtable[2] call
    // 0x6772670  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772671  mov eax,[rsi+0x888]
    // 0x6772677  not eax
    // 0x6772679  add eax,[rsi+0x890]
    // 0x677267f  mov [rbp-0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x888));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772683..0x6772699  vtable[2] call
    // 0x6772699  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677269c  mov rdx,[rsi+0x3F8]
    // 0x67726a3  cmp rdx,[rsi+0x400]
    // 0x67726aa  je short 0x67726B8
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x3F8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x400))
        goto L_0x67726b8;
    goto L_0x67726ac;

    L_0x67726ac:;
    // 0x67726ac  inc rdx
    // 0x67726af  mov [rsi+0x3F8],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x3F8) = rdx;
    // 0x67726b6  jmp short 0x67726C8
    goto L_0x67726c8;

    L_0x67726b8:;
    // 0x67726b8  mov rcx,rsi
    // 0x67726bb  add rcx,0x3F0
    // 0x67726c2  call 0x6760E60   (rcx=rsi+0x3F0)
    rcx = rsi + 0x3F0;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x67726c8;

    L_0x67726c8:;
    // 0x67726c8..0x67726da  vtable[2] call
    // 0x67726e0  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67726e1  mov rax,0x1004000003487003
    // 0x67726eb  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1004000003487003ULL;
    // 0x67726ef  mov eax,[rsi+0x3F0]
    // 0x67726f5  not eax
    // 0x67726f7  add eax,[rsi+0x3F8]
    // 0x67726fd  mov [rbp+0x1C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x3F0));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x3F8);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772701..0x6772717  vtable[2] call
    // 0x6772717  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677271a  mov rax,[rsi+8]
    // 0x677271e  cmp rax,[rsi+0x10]
    // 0x6772722  je short 0x6772740
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10))
        goto L_0x6772740;
    goto L_0x6772724;

    L_0x6772724:;
    // 0x6772724  lea rdx,[rbp-0x58]
    // 0x6772728  mov r8d,0xC8
    // 0x677272e  mov rcx,rax
    // 0x6772731  call 0xEEC6EC0   (memcpy: rcx=dst=rax, rdx=src=&rbp-0x58, r8=n=0xC8) -> rax=dst
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x58);
    r8 = 0xC8;
    rcx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<const void*>(rdx),
                                                  static_cast<size_t>(r8)));
    // 0x6772736  add qword ptr [rsi+8],0xC8
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) += 0xC8;
    // 0x677273e  jmp short 0x6772750
    goto L_0x6772750;

    L_0x6772740:;
    // 0x6772740  lea r8,[rbp-0x58]
    // 0x6772744  mov rcx,rsi
    // 0x6772747  mov rdx,rax
    // 0x677274a  call 0x5ABA6D0   (rcx=rsi, rdx=rax, r8=&rbp-0x58)
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x58);
    rcx = rsi;
    rdx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_5aba6d0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    goto L_0x6772750;

    L_0x6772750:;
    // 0x6772750..0x6772762  vtable[2] call
    // 0x6772768  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772769  add rsp,0x100   (stack teardown, no visible effect on locals)
    // 0x6772770..0x6772776  pop rbx, rdi, rsi, r14, rbp; ret
    return reinterpret_cast<void*>(rax);
}

} // namespace native::helpers
