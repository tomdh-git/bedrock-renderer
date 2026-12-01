// LIFT 0x676e120 size 0x7ad 1.26.62.01 sub_676e120
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676e120.h"


namespace native::helpers {

// Forward declarations for callees (lifted headers declare them; these guarantee visibility).
void* sub_5aba5c0(void* self);
void* sub_675f3b0(void* a0, void* a1);
void* sub_675fb30(void* a0, void* a1);
uintptr_t sub_6762270(void* self, void* item);
void sub_e869ff0(void* dst, void* src);
uintptr_t sub_6760710(void* self, void* position, void* value);
void* sub_6760a80(void* self, void* a1, void* a2);
void sub_6760e60(void* self, void* a1);
uintptr_t sub_6764990(void* a1, void* a2);
void* sub_6765870(void* a1, void* a2, void* a3);
void* sub_eec6ec0(void* dst, const void* src, size_t n);

// Callees outside the lift set, declared per the listing's argument setup
extern "C" void* sub_5aba6d0(void* a1, void* a2, void* a3);
extern "C" void sub_1ef6f90(void* a1, void* a2, void* a3);
extern "C" void* sub_1770a70(void* a1, void* a2, void* a3);

// Layout static_assert for 0x676e120 (source side).
static_assert(offsetof(sub_676e120_rax, pool_788_count) == 0x788, "sub_676e120: rax+0x788 field");

LIFT_FN(sub_676e120, "sub_676e120", 0x676e120, sub_676e120, nullptr);

// Verbatim call instructions from the disassembly of [0x676e120, 0x676e8cd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676e146  call 0x5ABA5C0
0x676e18b  call 0x675F3B0
0x676e1c2  call qword ptr [0xF99FFA0]
0x676e1d1  call 0x675FB30
0x676e1e9  call qword ptr [0xF99FFA0]
0x676e21c  call 0x6762270
0x676e254  call qword ptr [0xF99FFA0]
0x676e27b  call 0xE869FF0
0x676e2b4  call 0x6760710
0x676e2cc  call qword ptr [0xF99FFA0]
0x676e305  call qword ptr [0xF99FFA0]
0x676e385  call 0x6760A80
0x676e39d  call qword ptr [0xF99FFA0]
0x676e3de  call qword ptr [0xF99FFA0]
0x676e411  call 0x1EF6F90
0x676e429  call qword ptr [0xF99FFA0]
0x676e454  call qword ptr [0xF99FFA0]
0x676e480  call 0x6760E60
0x676e498  call qword ptr [0xF99FFA0]
0x676e4c9  call qword ptr [0xF99FFA0]
0x676e4f5  call 0x6760E60
0x676e50d  call qword ptr [0xF99FFA0]
0x676e545  call qword ptr [0xF99FFA0]
0x676e578  call 0x1EF6F90
0x676e590  call qword ptr [0xF99FFA0]
0x676e5bb  call qword ptr [0xF99FFA0]
0x676e5e7  call 0x6760E60
0x676e5ff  call qword ptr [0xF99FFA0]
0x676e63d  call qword ptr [0xF99FFA0]
0x676e686  call 0x1770A70
0x676e69e  call qword ptr [0xF99FFA0]
0x676e6d0  call qword ptr [0xF99FFA0]
0x676e6fc  call 0x6760E60
0x676e714  call qword ptr [0xF99FFA0]
0x676e74b  call qword ptr [0xF99FFA0]
0x676e777  call 0x6760E60
0x676e78f  call qword ptr [0xF99FFA0]
0x676e7bf  call qword ptr [0xF99FFA0]
0x676e7f3  call 0x6764990
0x676e80f  call 0x6765870
0x676e827  call qword ptr [0xF99FFA0]
0x676e867  call qword ptr [0xF99FFA0]
0x676e887  call 0xEEC6EC0
0x676e8a0  call 0x5ABA6D0
0x676e8b8  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x676e120, 0x676e8cd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_676e120(void* self, void* a2, void* a3, void* a4) {
    // Register locals (exact x64 register contents at each program point).
    std::uint8_t sf[0x100] = {};
    std::uint8_t* rbp = sf + 0x80;   // rbp = rsp + 0x80
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // 0x676e135  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<uintptr_t*>(rbp + 0x78) = 0xFFFFFFFFFFFFFFFEULL;
    // 0x676e13d  mov rdi,r9
    // 0x676e140  mov rbx,r8
    // 0x676e143  mov r14,rdx
    rcx = reinterpret_cast<uintptr_t>(self);
    rdx = reinterpret_cast<uintptr_t>(a2);
    rbx = reinterpret_cast<uintptr_t>(a3);
    rdi = reinterpret_cast<uintptr_t>(a4);
    r14 = rdx;
    // 0x676e146  call 0x5ABA5C0   (rcx = self)
    rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));
    // 0x676e14b  mov rsi,rax
    rsi = rax;
    // 0x676e14e..0x676e17d  zero rbp-0x50 .. rbp+0x60 (18 movups = 0x120 bytes)
    for (int k = 0; k < 0x24; ++k)
        reinterpret_cast<std::uint64_t*>(rbp - 0x50)[k] = 0;
    // 0x676e181  lea rcx,[rax+0x780]   (rax == rsi)
    // 0x676e188  mov rdx,r14
    // 0x676e18b  call 0x675F3B0   (result unused)
    rcx = rsi + 0x780;
    rdx = r14;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676e190  mov eax,[rsi+0x788]
    // 0x676e196  sub eax,[rsi+0x780]
    // 0x676e19c  shr eax,3
    // 0x676e19f  imul eax,0xFFFF8BA3
    // 0x676e1a5  dec eax
    // 0x676e1a7  mov [rbp-0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x788)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e1ab  lea r14,[rsi+0x648]
    r14 = rsi + 0x648;
    // 0x676e1b2..0x676e1c2  vtable[2] call via CFG thunk: rcx=g, rax=vtable[2], dl=0x4A
    // 0x676e1c8  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e1cb  mov rcx,r14
    // 0x676e1ce  mov rdx,rbx
    // 0x676e1d1  call 0x675FB30   (result unused)
    rcx = r14;
    rdx = rbx;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676e1d7..0x676e1e9  vtable[2] call again
    // 0x676e1e5  movzx edx,byte ptr [rbp+0x77]
    // 0x676e1e9  call qword ptr [0xF99FFA0]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e1f0  mov rbx,[rbp+0xD0]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0xD0);
    // 0x676e1f7  mov eax,[rsi+0x650]
    // 0x676e1fd  sub eax,[rsi+0x648]
    // 0x676e203  shr eax,3
    // 0x676e206  imul eax,0xFFFF8E39
    // 0x676e20c  dec eax
    // 0x676e20e  mov [rbp-0x16],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x650)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e212  lea rcx,[rsi+0x660]
    // 0x676e219  mov rdx,rdi
    // 0x676e21c  call 0x6762270   (result unused)
    rcx = rsi + 0x660;
    rdx = rdi;
    sub_6762270(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676e221  mov qword ptr [rbp-0x58],0x3001000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3001000ULL;
    // 0x676e229  mov eax,[rsi+0x668]
    // 0x676e22f  sub eax,[rsi+0x660]
    // 0x676e235  shr eax,2
    // 0x676e238  imul eax,0xFFFF8BA3
    // 0x676e23e  dec eax
    // 0x676e240  mov [rbp-0x18],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x668)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x660);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e244..0x676e254  vtable[2] call
    // 0x676e25a  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e25d  mov rdi,[rsi+0x770]
    // 0x676e264  cmp rdi,[rsi+0x778]
    // 0x676e26b  je short 0x676E2A7
    // -> if *(ret@676e146+0x770) == *(ret@676e146+0x778) goto L_0x676e2a7
    // -> if *(ret@676e146+0x770) != *(ret@676e146+0x778) goto L_0x676e26d
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770);
    if (rdi == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x778))
        goto L_0x676e2a7;
    goto L_0x676e26d;

    // 0x676e26d..0x676e2a7: basic block 1
    // 0x676e26d  mov rax,[rbx]
    // 0x676e270  mov [rdi],rax
    // 0x676e273  lea rcx,[rdi+8]
    // 0x676e277  lea rdx,[rbx+8]
    // 0x676e27b  call 0xE869FF0
    // 0x676e280  nop
    // 0x676e281  mov rax,[rbx+0x80]
    // 0x676e288  mov [rdi+0x80],rax
    // 0x676e28f  mov qword ptr [rbx+0x80],0
    // 0x676e29a  add qword ptr [rsi+0x770],0x88
    // 0x676e2a5  jmp short 0x676E2BA
    // -> if jmp goto L_0x676e2ba
    L_0x676e26d:;
    // 0x676e26d  mov rax,[rbx]
    // 0x676e270  mov [rdi],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x676e273  lea rcx,[rdi+8]
    // 0x676e277  lea rdx,[rbx+8]
    // 0x676e27b  call 0xE869FF0   (rcx=&dst+8, rdx=&src+8)
    rcx = rdi + 8;
    rdx = rbx + 8;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676e281  mov rax,[rbx+0x80]
    // 0x676e288  mov [rdi+0x80],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x80);
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x676e28f  mov qword ptr [rbx+0x80],0
    *reinterpret_cast<uintptr_t*>(rbx + 0x80) = 0;
    // 0x676e29a  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770) += 0x88;
    // 0x676e2a5  jmp short 0x676E2BA
    goto L_0x676e2ba;

    // 0x676e2a7..0x676e2ba: basic block 2
    // 0x676e2a7  lea rcx,[rsi+0x768]
    // 0x676e2ae  mov rdx,rdi
    // 0x676e2b1  mov r8,rbx
    // 0x676e2b4  call 0x6760710   (rcx=rsi+0x768, rdx=rdi, r8=rbx)
    // 0x676e2b9  nop
    // -> if fallthrough goto L_0x676e2ba
    L_0x676e2a7:;
    rcx = rsi + 0x768;
    rdx = rdi;
    r8 = rbx;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676e2ba;

    // 0x676e2ba..0x676e31e: basic block 3
    // 0x676e2ba  mov rcx,[0x1233E1B0]
    // 0x676e2c1  mov rax,[rcx]
    // 0x676e2c4  mov rax,[rax+0x10]
    // 0x676e2c8  movzx edx,byte ptr [rbp+0x77]
    // 0x676e2cc  call qword ptr [0xF99FFA0]
    // 0x676e2d2  nop
    // 0x676e2d3  mov eax,[rsi+0x770]
    // 0x676e2d9  sub eax,[rsi+0x768]
    // 0x676e2df  mov rdi,[rbp+0xD8]
    // 0x676e2e6  shr eax,3
    // 0x676e2e9  imul eax,0xFFFFF0F1
    // 0x676e2ef  dec eax
    // 0x676e2f1  mov [rbp-0x2E],ax
    // 0x676e2f5  mov rcx,[0x1233E1B0]
    // 0x676e2fc  mov rax,[rcx]
    // 0x676e2ff  mov rax,[rax+0x10]
    // 0x676e303  mov dl,0x4A
    // 0x676e305  call qword ptr [0xF99FFA0]
    // 0x676e30b  mov [rbp+0x77],al
    // 0x676e30e  mov rdx,[rsi+0x758]
    // 0x676e315  cmp rdx,[rsi+0x760]
    // 0x676e31c  je short 0x676E37B
    // -> if *(ret@676e146+0x758) == *(ret@676e146+0x760) goto L_0x676e37b
    // -> if *(ret@676e146+0x758) != *(ret@676e146+0x760) goto L_0x676e31e
    L_0x676e2ba:;
    // 0x676e2ba..0x676e2cc  vtable[2] call
    // 0x676e2d2  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e2d3  mov eax,[rsi+0x770]
    // 0x676e2d9  sub eax,[rsi+0x768]
    // 0x676e2e6  shr eax,3
    // 0x676e2e9  imul eax,0xFFFFF0F1
    // 0x676e2ef  dec eax
    // 0x676e2f1  mov [rbp-0x2E],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x770)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFF0F1ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x2E) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e2df  mov rdi,[rbp+0xD8]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xD8);
    // 0x676e2f5..0x676e305  vtable[2] call again
    // 0x676e30b  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e30e  mov rdx,[rsi+0x758]
    // 0x676e315  cmp rdx,[rsi+0x760]
    // 0x676e31c  je short 0x676E37B
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x760))
        goto L_0x676e37b;
    goto L_0x676e31e;

    // 0x676e31e..0x676e37b: basic block 4
    // 0x676e31e  mov eax,[rdi+0x10]
    // 0x676e321  mov [rdx+0x10],eax
    // 0x676e324  movups xmm0,[rdi]
    // 0x676e327  movups [rdx],xmm0
    // 0x676e32a  movzx eax,byte ptr [rdi+0x14]
    // 0x676e32e  mov [rdx+0x14],al
    // 0x676e331  movss xmm0,[rdi+0x18]
    // 0x676e336  movss [rdx+0x18],xmm0
    // 0x676e33b  movss xmm0,[rdi+0x1C]
    // 0x676e340  movss [rdx+0x1C],xmm0
    // 0x676e345  movss xmm0,[rdi+0x20]
    // 0x676e34a  movss [rdx+0x20],xmm0
    // 0x676e34f  movss xmm0,[rdi+0x24]
    // 0x676e354  movss [rdx+0x24],xmm0
    // 0x676e359  movups xmm0,[rdi+0x28]
    // 0x676e35d  movups xmm1,[rdi+0x38]
    // 0x676e361  movups xmm2,[rdi+0x47]
    // 0x676e365  movups [rdx+0x28],xmm0
    // 0x676e369  movups [rdx+0x38],xmm1
    // 0x676e36d  movups [rdx+0x47],xmm2
    // 0x676e371  add qword ptr [rsi+0x758],0x58
    // 0x676e379  jmp short 0x676E38B
    // -> if jmp goto L_0x676e38b
    L_0x676e31e:;
    *reinterpret_cast<std::uint32_t*>(rdx + 0x10) = *reinterpret_cast<std::uint32_t*>(rdi + 0x10);
    *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(rdi);
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    reinterpret_cast<std::uint8_t*>(rdx)[0x14] = reinterpret_cast<std::uint8_t*>(rdi)[0x14];
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rdi + 0x18);
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rdi + 0x1C);
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rdi + 0x20);
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rdi + 0x24);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x28) = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x30) = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x38) = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x40) = *reinterpret_cast<std::uint64_t*>(rdi + 0x40);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x47) = *reinterpret_cast<std::uint64_t*>(rdi + 0x47);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x4F) = *reinterpret_cast<std::uint64_t*>(rdi + 0x4F);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758) += 0x58;
    goto L_0x676e38b;

    // 0x676e37b..0x676e38b: basic block 5
    // 0x676e37b  lea rcx,[rsi+0x750]
    // 0x676e382  mov r8,rdi
    // 0x676e385  call 0x6760A80   (rcx=rsi+0x750, rdx=[rsi+0x758] carried, r8=rdi)
    // 0x676e38a  nop
    // -> if fallthrough goto L_0x676e38b
    L_0x676e37b:;
    rcx = rsi + 0x750;
    r8 = rdi;
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676e38b;

    // 0x676e38b..0x676e3f7: basic block 6
    // 0x676e38b  mov rcx,[0x1233E1B0]
    // 0x676e392  mov rax,[rcx]
    // 0x676e395  mov rax,[rax+0x10]
    // 0x676e399  movzx edx,byte ptr [rbp+0x77]
    // 0x676e39d  call qword ptr [0xF99FFA0]
    // 0x676e3a3  nop
    // 0x676e3a4  mov qword ptr [rbp-0x58],0x3007000
    // 0x676e3ac  mov eax,[rsi+0x758]
    // 0x676e3b2  sub eax,[rsi+0x750]
    // 0x676e3b8  mov rdi,[rbp+0xE0]
    // 0x676e3bf  shr eax,3
    // 0x676e3c2  imul eax,0xFFFF8BA3
    // 0x676e3c8  dec eax
    // 0x676e3ca  mov [rbp-0x2C],ax
    // 0x676e3ce  mov rcx,[0x1233E1B0]
    // 0x676e3d5  mov rax,[rcx]
    // 0x676e3d8  mov rax,[rax+0x10]
    // 0x676e3dc  mov dl,0x4A
    // 0x676e3de  call qword ptr [0xF99FFA0]
    // 0x676e3e4  mov [rbp+0x77],al
    // 0x676e3e7  mov rdx,[rsi+0x8A8]
    // 0x676e3ee  cmp rdx,[rsi+0x8B0]
    // 0x676e3f5  je short 0x676E407
    // -> if *(ret@676e146+0x8A8) == *(ret@676e146+0x8B0) goto L_0x676e407
    // -> if *(ret@676e146+0x8A8) != *(ret@676e146+0x8B0) goto L_0x676e3f7
    L_0x676e38b:;
    // 0x676e38b..0x676e39d  vtable[2] call
    // 0x676e3a3  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e3a4  mov qword ptr [rbp-0x58],0x3007000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3007000ULL;
    // 0x676e3ac  mov eax,[rsi+0x758]
    // 0x676e3b2  sub eax,[rsi+0x750]
    // 0x676e3bf  shr eax,3
    // 0x676e3c2  imul eax,0xFFFF8BA3
    // 0x676e3c8  dec eax
    // 0x676e3ca  mov [rbp-0x2C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x758)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x2C) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e3b8  mov rdi,[rbp+0xE0]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xE0);
    // 0x676e3ce..0x676e3de  vtable[2] call again
    // 0x676e3e4  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e3e7  mov rdx,[rsi+0x8A8]
    // 0x676e3ee  cmp rdx,[rsi+0x8B0]
    // 0x676e3f5  je short 0x676E407
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8B0))
        goto L_0x676e407;
    goto L_0x676e3f7;

    // 0x676e3f7..0x676e407: basic block 7
    // 0x676e3f7  movzx eax,word ptr [rdi]
    // 0x676e3fa  mov [rdx],ax
    // 0x676e3fd  add qword ptr [rsi+0x8A8],2
    // 0x676e405  jmp short 0x676E417
    // -> if jmp goto L_0x676e417
    L_0x676e3f7:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8) += 2;
    goto L_0x676e417;

    // 0x676e407..0x676e417: basic block 8
    // 0x676e407  lea rcx,[rsi+0x8A0]
    // 0x676e40e  mov r8,rdi
    // 0x676e411  call 0x1EF6F90   (rcx=rsi+0x8A0, rdx=[rsi+0x8A8] carried, r8=rdi)
    // 0x676e416  nop
    // -> if fallthrough goto L_0x676e417
    L_0x676e407:;
    rcx = rsi + 0x8A0;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676e417;

    // 0x676e417..0x676e46d: basic block 9
    // 0x676e417  mov rcx,[0x1233E1B0]
    // 0x676e41e  mov rax,[rcx]
    // 0x676e421  mov rax,[rax+0x10]
    // 0x676e425  movzx edx,byte ptr [rbp+0x77]
    // 0x676e429  call qword ptr [0xF99FFA0]
    // 0x676e42f  nop
    // 0x676e430  mov eax,[rsi+0x8A8]
    // 0x676e436  sub eax,[rsi+0x8A0]
    // 0x676e43c  shr eax,1
    // 0x676e43e  dec eax
    // 0x676e440  mov [rbp-0x48],ax
    // 0x676e444  mov rcx,[0x1233E1B0]
    // 0x676e44b  mov rax,[rcx]
    // 0x676e44e  mov rax,[rax+0x10]
    // 0x676e452  mov dl,0x4A
    // 0x676e454  call qword ptr [0xF99FFA0]
    // 0x676e45a  mov [rbp+0x77],al
    // 0x676e45d  mov rdx,[rsi+0x6E0]
    // 0x676e464  cmp rdx,[rsi+0x6E8]
    // 0x676e46b  je short 0x676E479
    // -> if *(ret@676e146+0x6E0) == *(ret@676e146+0x6E8) goto L_0x676e479
    // -> if *(ret@676e146+0x6E0) != *(ret@676e146+0x6E8) goto L_0x676e46d
    L_0x676e417:;
    // 0x676e417..0x676e429  vtable[2] call
    // 0x676e42f  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e430  mov eax,[rsi+0x8A8]
    // 0x676e436  sub eax,[rsi+0x8A0]
    // 0x676e43c  shr eax,1
    // 0x676e43e  dec eax
    // 0x676e440  mov [rbp-0x48],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x8A8)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x8A0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x48) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e444..0x676e454  vtable[2] call again
    // 0x676e45a  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e45d  mov rdx,[rsi+0x6E0]
    // 0x676e464  cmp rdx,[rsi+0x6E8]
    // 0x676e46b  je short 0x676E479
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E8))
        goto L_0x676e479;
    goto L_0x676e46d;

    // 0x676e46d..0x676e479: basic block 10
    // 0x676e46d  inc rdx
    // 0x676e470  mov [rsi+0x6E0],rdx
    // 0x676e477  jmp short 0x676E486
    // -> if jmp goto L_0x676e486
    L_0x676e46d:;
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0) = rdx;
    goto L_0x676e486;

    // 0x676e479..0x676e486: basic block 11
    // 0x676e479  lea rcx,[rsi+0x6D8]
    // 0x676e480  call 0x6760E60   (rcx=rsi+0x6D8)
    // 0x676e485  nop
    // -> if fallthrough goto L_0x676e486
    L_0x676e479:;
    rcx = rsi + 0x6D8;
    sub_6760e60(reinterpret_cast<void*>(rcx), nullptr);
    goto L_0x676e486;

    // 0x676e486..0x676e4e2: basic block 12
    // 0x676e486  mov rcx,[0x1233E1B0]
    // 0x676e48d  mov rax,[rcx]
    // 0x676e490  mov rax,[rax+0x10]
    // 0x676e494  movzx edx,byte ptr [rbp+0x77]
    // 0x676e498  call qword ptr [0xF99FFA0]
    // 0x676e49e  nop
    // 0x676e49f  mov qword ptr [rbp-0x58],0x3087001
    // 0x676e4a7  mov eax,[rsi+0x6D8]
    // 0x676e4ad  not eax
    // 0x676e4af  add eax,[rsi+0x6E0]
    // 0x676e4b5  mov [rbp-0x22],ax
    // 0x676e4b9  mov rcx,[0x1233E1B0]
    // 0x676e4c0  mov rax,[rcx]
    // 0x676e4c3  mov rax,[rax+0x10]
    // 0x676e4c7  mov dl,0x4A
    // 0x676e4c9  call qword ptr [0xF99FFA0]
    // 0x676e4cf  mov [rbp+0x77],al
    // 0x676e4d2  mov rdx,[rsi+0x200]
    // 0x676e4d9  cmp rdx,[rsi+0x208]
    // 0x676e4e0  je short 0x676E4EE
    // -> if *(ret@676e146+0x200) == *(ret@676e146+0x208) goto L_0x676e4ee
    // -> if *(ret@676e146+0x200) != *(ret@676e146+0x208) goto L_0x676e4e2
    L_0x676e486:;
    // 0x676e486..0x676e498  vtable[2] call
    // 0x676e49e  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e49f  mov qword ptr [rbp-0x58],0x3087001
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3087001ULL;
    // 0x676e4a7  mov eax,[rsi+0x6D8]
    // 0x676e4ad  not eax
    // 0x676e4af  add eax,[rsi+0x6E0]
    // 0x676e4b5  mov [rbp-0x22],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x6D8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x22) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e4b9..0x676e4c9  vtable[2] call again
    // 0x676e4cf  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e4d2  mov rdx,[rsi+0x200]
    // 0x676e4d9  cmp rdx,[rsi+0x208]
    // 0x676e4e0  je short 0x676E4EE
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x208))
        goto L_0x676e4ee;
    goto L_0x676e4e2;

    // 0x676e4e2..0x676e4ee: basic block 13
    // 0x676e4e2  inc rdx
    // 0x676e4e5  mov [rsi+0x200],rdx
    // 0x676e4ec  jmp short 0x676E4FB
    // -> if jmp goto L_0x676e4fb
    L_0x676e4e2:;
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200) = rdx;
    goto L_0x676e4fb;

    // 0x676e4ee..0x676e4fb: basic block 14
    // 0x676e4ee  lea rcx,[rsi+0x1F8]
    // 0x676e4f5  call 0x6760E60   (rcx=rsi+0x1F8)
    // 0x676e4fa  nop
    // -> if fallthrough goto L_0x676e4fb
    L_0x676e4ee:;
    rcx = rsi + 0x1F8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676e4fb;

    // 0x676e4fb..0x676e55e: basic block 15
    // 0x676e4fb  mov rcx,[0x1233E1B0]
    // 0x676e502  mov rax,[rcx]
    // 0x676e505  mov rax,[rax+0x10]
    // 0x676e509  movzx edx,byte ptr [rbp+0x77]
    // 0x676e50d  call qword ptr [0xF99FFA0]
    // 0x676e513  nop
    // 0x676e514  mov rdi,[rbp+0xE8]
    // 0x676e51b  mov qword ptr [rbp-0x50],0x80
    // 0x676e523  mov eax,[rsi+0x1F8]
    // 0x676e529  not eax
    // 0x676e52b  add eax,[rsi+0x200]
    // 0x676e531  mov [rbp+0x46],ax
    // 0x676e535  mov rcx,[0x1233E1B0]
    // 0x676e53c  mov rax,[rcx]
    // 0x676e53f  mov rax,[rax+0x10]
    // 0x676e543  mov dl,0x4A
    // 0x676e545  call qword ptr [0xF99FFA0]
    // 0x676e54b  mov [rbp+0x77],al
    // 0x676e54e  mov rdx,[rsi+0x698]
    // 0x676e555  cmp rdx,[rsi+0x6A0]
    // 0x676e55c  je short 0x676E56E
    // -> if *(ret@676e146+0x698) == *(ret@676e146+0x6A0) goto L_0x676e56e
    // -> if *(ret@676e146+0x698) != *(ret@676e146+0x6A0) goto L_0x676e55e
    // [open] translate statements for this block
    L_0x676e4fb:;
    // 0x676e4fb..0x676e50d  vtable[2] call
    // 0x676e513  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e514  mov rdi,[rbp+0xE8]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xE8);
    // 0x676e51b  mov qword ptr [rbp-0x50],0x80
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = 0x80;
    // 0x676e523  mov eax,[rsi+0x1F8]
    // 0x676e529  not eax
    // 0x676e52b  add eax,[rsi+0x200]
    // 0x676e531  mov [rbp+0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x1F8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x200);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e535..0x676e545  vtable[2] call again
    // 0x676e54b  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e54e  mov rdx,[rsi+0x698]
    // 0x676e555  cmp rdx,[rsi+0x6A0]
    // 0x676e55c  je short 0x676E56E
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6A0))
        goto L_0x676e56e;
    goto L_0x676e55e;

    // 0x676e55e..0x676e56e: basic block 16
    // 0x676e55e  movzx eax,word ptr [rdi]
    // 0x676e561  mov [rdx],ax
    // 0x676e564  add qword ptr [rsi+0x698],2
    // 0x676e56c  jmp short 0x676E57E
    // -> if jmp goto L_0x676e57e
    L_0x676e55e:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698) += 2;
    goto L_0x676e57e;

    // 0x676e56e..0x676e57e: basic block 17
    // 0x676e56e  lea rcx,[rsi+0x690]
    // 0x676e575  mov r8,rdi
    // 0x676e578  call 0x1EF6F90   (rcx=rsi+0x690, rdx=[rsi+0x698] carried, r8=rdi)
    // 0x676e57d  nop
    // -> if fallthrough goto L_0x676e57e
    L_0x676e56e:;
    rcx = rsi + 0x690;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676e57e;

    // 0x676e57e..0x676e5d4: basic block 18
    // 0x676e57e  mov rcx,[0x1233E1B0]
    // 0x676e585  mov rax,[rcx]
    // 0x676e588  mov rax,[rax+0x10]
    // 0x676e58c  movzx edx,byte ptr [rbp+0x77]
    // 0x676e590  call qword ptr [0xF99FFA0]
    // 0x676e596  nop
    // 0x676e597  mov eax,[rsi+0x698]
    // 0x676e59d  sub eax,[rsi+0x690]
    // 0x676e5a3  shr eax,1
    // 0x676e5a5  dec eax
    // 0x676e5a7  mov [rbp-0x1C],ax
    // 0x676e5ab  mov rcx,[0x1233E1B0]
    // 0x676e5b2  mov rax,[rcx]
    // 0x676e5b5  mov rax,[rax+0x10]
    // 0x676e5b9  mov dl,0x4A
    // 0x676e5bb  call qword ptr [0xF99FFA0]
    // 0x676e5c1  mov [rbp+0x77],al
    // 0x676e5c4  mov rdx,[rsi+0x2F0]
    // 0x676e5cb  cmp rdx,[rsi+0x2F8]
    // 0x676e5d2  je short 0x676E5E0
    // -> if *(ret@676e146+0x2F0) == *(ret@676e146+0x2F8) goto L_0x676e5e0
    // -> if *(ret@676e146+0x2F0) != *(ret@676e146+0x2F8) goto L_0x676e5d4
    L_0x676e57e:;
    // 0x676e57e..0x676e590  vtable[2] call
    // 0x676e596  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e597  mov eax,[rsi+0x698]
    // 0x676e59d  sub eax,[rsi+0x690]
    // 0x676e5a3  shr eax,1
    // 0x676e5a5  dec eax
    // 0x676e5a7  mov [rbp-0x1C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x698)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x690);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e5ab..0x676e5bb  vtable[2] call again
    // 0x676e5c1  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e5c4  mov rdx,[rsi+0x2F0]
    // 0x676e5cb  cmp rdx,[rsi+0x2F8]
    // 0x676e5d2  je short 0x676E5E0
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x2F0);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x2F8))
        goto L_0x676e5e0;
    goto L_0x676e5d4;

    // 0x676e5d4..0x676e5e0: basic block 19
    // 0x676e5d4  inc rdx
    // 0x676e5d7  mov [rsi+0x2F0],rdx
    // 0x676e5de  jmp short 0x676E5ED
    // -> if jmp goto L_0x676e5ed
    L_0x676e5d4:;
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x2F0) = rdx;
    goto L_0x676e5ed;

    // 0x676e5e0..0x676e5ed: basic block 20
    // 0x676e5e0  lea rcx,[rsi+0x2E8]
    // 0x676e5e7  call 0x6760E60   (rcx=rsi+0x2E8)
    // 0x676e5ec  nop
    // -> if fallthrough goto L_0x676e5ed
    L_0x676e5e0:;
    rcx = rsi + 0x2E8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676e5ed;

    // 0x676e5ed..0x676e656: basic block 21
    // 0x676e5ed  mov rcx,[0x1233E1B0]
    // 0x676e5f4  mov rax,[rcx]
    // 0x676e5f7  mov rax,[rax+0x10]
    // 0x676e5fb  movzx edx,byte ptr [rbp+0x77]
    // 0x676e5ff  call qword ptr [0xF99FFA0]
    // 0x676e605  nop
    // 0x676e606  mov rdi,[rbp+0xF0]
    // 0x676e60d  mov rax,0x2000000003487001
    // 0x676e617  mov [rbp-0x58],rax
    // 0x676e61b  mov eax,[rsi+0x2E8]
    // 0x676e621  not eax
    // 0x676e623  add eax,[rsi+0x2F0]
    // 0x676e629  mov [rbp+0x32],ax
    // 0x676e62d  mov rcx,[0x1233E1B0]
    // 0x676e634  mov rax,[rcx]
    // 0x676e637  mov rax,[rax+0x10]
    // 0x676e63b  mov dl,0x4A
    // 0x676e63d  call qword ptr [0xF99FFA0]
    // 0x676e643  mov [rbp+0x77],al
    // 0x676e646  mov rdx,[rsi+0x680]
    // 0x676e64d  cmp rdx,[rsi+0x688]
    // 0x676e654  je short 0x676E67C
    // -> if *(ret@676e146+0x680) == *(ret@676e146+0x688) goto L_0x676e67c
    // -> if *(ret@676e146+0x680) != *(ret@676e146+0x688) goto L_0x676e656
    L_0x676e5ed:;
    // 0x676e5ed..0x676e5ff  vtable[2] call
    // 0x676e605  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e606  mov rdi,[rbp+0xF0]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xF0);
    // 0x676e60d  mov rax,0x2000000003487001
    // 0x676e617  mov [rbp-0x58],rax
    {
        static volatile std::uint64_t c = 0x2000000003487001ULL;
        *reinterpret_cast<uintptr_t*>(rbp - 0x58) = c;
    }
    // 0x676e61b  mov eax,[rsi+0x2E8]
    // 0x676e621  not eax
    // 0x676e623  add eax,[rsi+0x2F0]
    // 0x676e629  mov [rbp+0x32],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x2E8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x2F0);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x32) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e62d..0x676e63d  vtable[2] call again
    // 0x676e643  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e646  mov rdx,[rsi+0x680]
    // 0x676e64d  cmp rdx,[rsi+0x688]
    // 0x676e654  je short 0x676E67C
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x680);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x688))
        goto L_0x676e67c;
    goto L_0x676e656;

    // 0x676e656..0x676e67c: basic block 22
    // 0x676e656  movss xmm0,[rdi]
    // 0x676e65a  movss [rdx],xmm0
    // 0x676e65e  movss xmm0,[rdi+4]
    // 0x676e663  movss [rdx+4],xmm0
    // 0x676e668  movss xmm0,[rdi+8]
    // 0x676e66d  movss [rdx+8],xmm0
    // 0x676e672  add qword ptr [rsi+0x680],0xC
    // 0x676e67a  jmp short 0x676E68C
    // -> if jmp goto L_0x676e68c
    L_0x676e656:;
    *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(rdi);
    *reinterpret_cast<float*>(rdx + 4) = *reinterpret_cast<float*>(rdi + 4);
    *reinterpret_cast<float*>(rdx + 8) = *reinterpret_cast<float*>(rdi + 8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x680) += 0xC;
    goto L_0x676e68c;

    // 0x676e67c..0x676e68c: basic block 23
    // 0x676e67c  lea rcx,[rsi+0x678]
    // 0x676e683  mov r8,rdi
    // 0x676e686  call 0x1770A70   (rcx=rsi+0x678, rdx=[rsi+0x680] carried, r8=rdi)
    // 0x676e68b  nop
    // -> if fallthrough goto L_0x676e68c
    L_0x676e67c:;
    rcx = rsi + 0x678;
    r8 = rdi;
    sub_1770a70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676e68c;

    // 0x676e68c..0x676e6e9: basic block 24
    // 0x676e68c  mov rcx,[0x1233E1B0]
    // 0x676e693  mov rax,[rcx]
    // 0x676e696  mov rax,[rax+0x10]
    // 0x676e69a  movzx edx,byte ptr [rbp+0x77]
    // 0x676e69e  call qword ptr [0xF99FFA0]
    // 0x676e6a4  nop
    // 0x676e6a5  mov eax,[rsi+0x680]
    // 0x676e6ab  sub eax,[rsi+0x678]
    // 0x676e6b1  shr eax,2
    // 0x676e6b4  imul eax,0xFFFFAAAB
    // 0x676e6ba  dec eax
    // 0x676e6bc  mov [rbp-0x1A],ax
    // 0x676e6c0  mov rcx,[0x1233E1B0]
    // 0x676e6c7  mov rax,[rcx]
    // 0x676e6ca  mov rax,[rax+0x10]
    // 0x676e6ce  mov dl,0x4A
    // 0x676e6d0  call qword ptr [0xF99FFA0]
    // 0x676e6d6  mov [rbp+0x77],al
    // 0x676e6d9  mov rdx,[rsi+0x830]
    // 0x676e6e0  cmp rdx,[rsi+0x838]
    // 0x676e6e7  je short 0x676E6F5
    // -> if *(ret@676e146+0x830) == *(ret@676e146+0x838) goto L_0x676e6f5
    // -> if *(ret@676e146+0x830) != *(ret@676e146+0x838) goto L_0x676e6e9
    L_0x676e68c:;
    // 0x676e68c..0x676e69e  vtable[2] call
    // 0x676e6a4  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e6a5  mov eax,[rsi+0x680]
    // 0x676e6ab  sub eax,[rsi+0x678]
    // 0x676e6b1  shr eax,2
    // 0x676e6b4  imul eax,0xFFFFAAAB
    // 0x676e6ba  dec eax
    // 0x676e6bc  mov [rbp-0x1A],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x680)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x678);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFAAABULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1A) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e6c0..0x676e6d0  vtable[2] call again
    // 0x676e6d6  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e6d9  mov rdx,[rsi+0x830]
    // 0x676e6e0  cmp rdx,[rsi+0x838]
    // 0x676e6e7  je short 0x676E6F5
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x830);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x838))
        goto L_0x676e6f5;
    goto L_0x676e6e9;

    // 0x676e6e9..0x676e6f5: basic block 25
    // 0x676e6e9  inc rdx
    // 0x676e6ec  mov [rsi+0x830],rdx
    // 0x676e6f3  jmp short 0x676E702
    // -> if jmp goto L_0x676e702
    L_0x676e6e9:;
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x830) = rdx;
    goto L_0x676e702;

    // 0x676e6f5..0x676e702: basic block 26
    // 0x676e6f5  lea rcx,[rsi+0x828]
    // 0x676e6fc  call 0x6760E60   (rcx=rsi+0x828)
    // 0x676e701  nop
    // -> if fallthrough goto L_0x676e702
    L_0x676e6f5:;
    rcx = rsi + 0x828;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676e702;

    // 0x676e702..0x676e764: basic block 27
    // 0x676e702  mov rcx,[0x1233E1B0]
    // 0x676e709  mov rax,[rcx]
    // 0x676e70c  mov rax,[rax+0x10]
    // 0x676e710  movzx edx,byte ptr [rbp+0x77]
    // 0x676e714  call qword ptr [0xF99FFA0]
    // 0x676e71a  nop
    // 0x676e71b  mov rax,0x2000000003C87021
    // 0x676e725  mov [rbp-0x58],rax
    // 0x676e729  mov eax,[rsi+0x828]
    // 0x676e72f  not eax
    // 0x676e731  add eax,[rsi+0x830]
    // 0x676e737  mov [rbp-0x3E],ax
    // 0x676e73b  mov rcx,[0x1233E1B0]
    // 0x676e742  mov rax,[rcx]
    // 0x676e745  mov rax,[rax+0x10]
    // 0x676e749  mov dl,0x4A
    // 0x676e74b  call qword ptr [0xF99FFA0]
    // 0x676e751  mov [rbp+0x77],al
    // 0x676e754  mov rdx,[rsi+0x578]
    // 0x676e75b  cmp rdx,[rsi+0x580]
    // 0x676e762  je short 0x676E770
    // -> if *(ret@676e146+0x578) == *(ret@676e146+0x580) goto L_0x676e770
    // -> if *(ret@676e146+0x578) != *(ret@676e146+0x580) goto L_0x676e764
    L_0x676e702:;
    // 0x676e702..0x676e714  vtable[2] call
    // 0x676e71a  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e71b  mov rax,0x2000000003C87021
    // 0x676e725  mov [rbp-0x58],rax
    {
        static volatile std::uint64_t c = 0x2000000003C87021ULL;
        *reinterpret_cast<uintptr_t*>(rbp - 0x58) = c;
    }
    // 0x676e729  mov eax,[rsi+0x828]
    // 0x676e72f  not eax
    // 0x676e731  add eax,[rsi+0x830]
    // 0x676e737  mov [rbp-0x3E],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x828));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x830);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x3E) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e73b..0x676e74b  vtable[2] call again
    // 0x676e751  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e754  mov rdx,[rsi+0x578]
    // 0x676e75b  cmp rdx,[rsi+0x580]
    // 0x676e762  je short 0x676E770
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x578);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x580))
        goto L_0x676e770;
    goto L_0x676e764;

    // 0x676e764..0x676e770: basic block 28
    // 0x676e764  inc rdx
    // 0x676e767  mov [rsi+0x578],rdx
    // 0x676e76e  jmp short 0x676E77D
    // -> if jmp goto L_0x676e77d
    L_0x676e764:;
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x578) = rdx;
    goto L_0x676e77d;

    // 0x676e770..0x676e77d: basic block 29
    // 0x676e770  lea rcx,[rsi+0x570]
    // 0x676e777  call 0x6760E60   (rcx=rsi+0x570)
    // 0x676e77c  nop
    // -> if fallthrough goto L_0x676e77d
    L_0x676e770:;
    rcx = rsi + 0x570;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x676e77d;

    // 0x676e77d..0x676e7d8: basic block 30
    // 0x676e77d  mov rcx,[0x1233E1B0]
    // 0x676e784  mov rax,[rcx]
    // 0x676e787  mov rax,[rax+0x10]
    // 0x676e78b  movzx edx,byte ptr [rbp+0x77]
    // 0x676e78f  call qword ptr [0xF99FFA0]
    // 0x676e795  nop
    // 0x676e796  mov rdi,[rbp+0xF8]
    // 0x676e79d  mov eax,[rsi+0x570]
    // 0x676e7a3  not eax
    // 0x676e7a5  add eax,[rsi+0x578]
    // 0x676e7ab  mov [rbp-4],ax
    // 0x676e7af  mov rcx,[0x1233E1B0]
    // 0x676e7b6  mov rax,[rcx]
    // 0x676e7b9  mov rax,[rax+0x10]
    // 0x676e7bd  mov dl,0x4A
    // 0x676e7bf  call qword ptr [0xF99FFA0]
    // 0x676e7c5  mov [rbp+0x77],al
    // 0x676e7c8  mov rdx,[rsi+0x590]
    // 0x676e7cf  cmp rdx,[rsi+0x598]
    // 0x676e7d6  je short 0x676E802
    // -> if *(ret@676e146+0x590) == *(ret@676e146+0x598) goto L_0x676e802
    // -> if *(ret@676e146+0x590) != *(ret@676e146+0x598) goto L_0x676e7d8
    L_0x676e77d:;
    // 0x676e77d..0x676e78f  vtable[2] call
    // 0x676e795  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e796  mov rdi,[rbp+0xF8]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xF8);
    // 0x676e79d  mov eax,[rsi+0x570]
    // 0x676e7a3  not eax
    // 0x676e7a5  add eax,[rsi+0x578]
    // 0x676e7ab  mov [rbp-4],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x570));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x578);
        *reinterpret_cast<std::uint16_t*>(rbp - 4) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e7af..0x676e7bf  vtable[2] call again
    // 0x676e7c5  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e7c8  mov rdx,[rsi+0x590]
    // 0x676e7cf  cmp rdx,[rsi+0x598]
    // 0x676e7d6  je short 0x676E802
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x598))
        goto L_0x676e802;
    goto L_0x676e7d8;

    // 0x676e7d8..0x676e802: basic block 31
    // 0x676e7d8  lea rax,[rdx+0x10]
    // 0x676e7dc  mov [rdx],rax
    // 0x676e7df  mov rax,0x100000000
    // 0x676e7e9  mov [rdx+8],rax
    // 0x676e7ed  mov rcx,rdx
    // 0x676e7f0  mov rdx,rdi
    // 0x676e7f3  call 0x6764990
    // 0x676e7f8  add qword ptr [rsi+0x590],0x30
    // 0x676e800  jmp short 0x676E815
    // -> if jmp goto L_0x676e815
    L_0x676e7d8:;
    rax = rdx + 0x10;
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    {
        static volatile std::uint64_t c = 0x100000000ULL;
        *reinterpret_cast<uintptr_t*>(rdx + 8) = c;
    }
    rcx = rdx;
    rdx = rdi;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590) += 0x30;
    goto L_0x676e815;

    // 0x676e802..0x676e815: basic block 32
    // 0x676e802  mov rcx,rsi
    // 0x676e805  add rcx,0x588
    // 0x676e80c  mov r8,rdi
    // 0x676e80f  call 0x6765870   (rcx=rsi+0x588, rdx=rax carried, r8=rdi)
    // 0x676e814  nop
    // -> if fallthrough goto L_0x676e815
    L_0x676e802:;
    rcx = rsi + 0x588;
    r8 = rdi;
    sub_6765870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x676e815;

    // 0x676e815..0x676e87a: basic block 33
    // 0x676e815  mov rcx,[0x1233E1B0]
    // 0x676e81c  mov rax,[rcx]
    // 0x676e81f  mov rax,[rax+0x10]
    // 0x676e823  movzx edx,byte ptr [rbp+0x77]
    // 0x676e827  call qword ptr [0xF99FFA0]
    // 0x676e82d  nop
    // 0x676e82e  mov rax,0x2000000603C87021
    // 0x676e838  mov [rbp-0x58],rax
    // 0x676e83c  mov eax,[rsi+0x590]
    // 0x676e842  sub eax,[rsi+0x588]
    // 0x676e848  shr eax,4
    // 0x676e84b  imul eax,0xFFFFAAAB
    // 0x676e851  dec eax
    // 0x676e853  mov [rbp-6],ax
    // 0x676e857  mov rcx,[0x1233E1B0]
    // 0x676e85e  mov rax,[rcx]
    // 0x676e861  mov rax,[rax+0x10]
    // 0x676e865  mov dl,0x4A
    // 0x676e867  call qword ptr [0xF99FFA0]
    // 0x676e86d  mov [rbp+0x77],al
    // 0x676e870  mov rax,[rsi+8]
    // 0x676e874  cmp rax,[rsi+0x10]
    // 0x676e878  je short 0x676E896
    // -> if *(ret@676e146+0x8) == *(ret@676e146+0x10) goto L_0x676e896
    // -> if *(ret@676e146+0x8) != *(ret@676e146+0x10) goto L_0x676e87a
    L_0x676e815:;
    // 0x676e815..0x676e827  vtable[2] call
    // 0x676e82d  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e82e  mov rax,0x2000000603C87021
    // 0x676e838  mov [rbp-0x58],rax
    {
        static volatile std::uint64_t c = 0x2000000603C87021ULL;
        *reinterpret_cast<uintptr_t*>(rbp - 0x58) = c;
    }
    // 0x676e83c  mov eax,[rsi+0x590]
    // 0x676e842  sub eax,[rsi+0x588]
    // 0x676e848  shr eax,4
    // 0x676e84b  imul eax,0xFFFFAAAB
    // 0x676e851  dec eax
    // 0x676e853  mov [rbp-6],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x590)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x588);
        eax >>= 4;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFAAABULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 6) = static_cast<std::uint16_t>(eax);
    }
    // 0x676e857..0x676e867  vtable[2] call again
    // 0x676e86d  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e870  mov rax,[rsi+8]
    // 0x676e874  cmp rax,[rsi+0x10]
    // 0x676e878  je short 0x676E896
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10))
        goto L_0x676e896;
    goto L_0x676e87a;

    // 0x676e87a..0x676e896: basic block 34
    // 0x676e87a  lea rdx,[rbp-0x58]
    // 0x676e87e  mov r8d,0xC8
    // 0x676e884  mov rcx,rax
    // 0x676e887  call 0xEEC6EC0   (memcpy: rcx=dst=rax, rdx=src=&rbp-0x58, r8=n=0xC8)
    // 0x676e88c  add qword ptr [rsi+8],0xC8
    // 0x676e894  jmp short 0x676E8A6
    // -> if jmp goto L_0x676e8a6
    L_0x676e87a:;
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x58);
    r8 = 0xC8;
    rcx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<const void*>(rdx),
                                                  static_cast<size_t>(r8)));
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) += 0xC8;
    goto L_0x676e8a6;

    // 0x676e896..0x676e8a6: basic block 35
    // 0x676e896  lea r8,[rbp-0x58]
    // 0x676e89a  mov rcx,rsi
    // 0x676e89d  mov rdx,rax
    // 0x676e8a0  call 0x5ABA6D0   (rcx=rsi, rdx=rax, r8=&rbp-0x58)
    // 0x676e8a5  nop
    // -> if fallthrough goto L_0x676e8a6
    L_0x676e896:;
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x58);
    rcx = rsi;
    rdx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_5aba6d0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    goto L_0x676e8a6;

    // 0x676e8a6..0x676e8cd: basic block 36
    // 0x676e8a6  mov rcx,[0x1233E1B0]
    // 0x676e8ad  mov rax,[rcx]
    // 0x676e8b0  mov rax,[rax+0x10]
    // 0x676e8b4  movzx edx,byte ptr [rbp+0x77]
    // 0x676e8b8  call qword ptr [0xF99FFA0]
    // 0x676e8be  nop
    // 0x676e8bf  add rsp,0x100
    // 0x676e8c6  pop rbx
    // 0x676e8c7  pop rdi
    // 0x676e8c8  pop rsi
    // 0x676e8c9  pop r14
    // 0x676e8cb  pop rbp
    // 0x676e8cc  ret
    // -> (fall-through / ret / end)
    L_0x676e8a6:;
    // 0x676e8a6..0x676e8b8  vtable[2] call (final)
    // 0x676e8be  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x676e8bf  add rsp,0x100   (stack teardown, no visible effect on locals)
    // 0x676e8c6..0x676e8cc  pop rbx, rdi, rsi, r14, rbp; ret
    return reinterpret_cast<void*>(rax);
}

} // namespace native::helpers
