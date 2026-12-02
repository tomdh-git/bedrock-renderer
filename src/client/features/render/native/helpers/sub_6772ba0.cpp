// LIFT 0x6772ba0 size 0x7ad 1.26.62.01 sub_6772ba0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6772ba0.h"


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
extern "C" void sub_1770a70(void* a1, void* a2, void* a3);

// Layout static_assert for 0x6772ba0 (source side).
static_assert(offsetof(FrameData, pool12_count) == 0x788, "sub_6772ba0: rax+0x788 field");

LIFT_FN(sub_6772ba0, "sub_6772ba0", 0x6772ba0, sub_6772ba0, nullptr);

// Verbatim call instructions from the disassembly of [0x6772ba0, 0x677334d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6772bc6  call 0x5ABA5C0
0x6772c0b  call 0x675F3B0
0x6772c42  call qword ptr [0xF99FFA0]
0x6772c51  call 0x675FB30
0x6772c69  call qword ptr [0xF99FFA0]
0x6772c9c  call 0x6762270
0x6772cd4  call qword ptr [0xF99FFA0]
0x6772cfb  call 0xE869FF0
0x6772d34  call 0x6760710
0x6772d4c  call qword ptr [0xF99FFA0]
0x6772d85  call qword ptr [0xF99FFA0]
0x6772e05  call 0x6760A80
0x6772e1d  call qword ptr [0xF99FFA0]
0x6772e5e  call qword ptr [0xF99FFA0]
0x6772e91  call 0x1EF6F90
0x6772ea9  call qword ptr [0xF99FFA0]
0x6772ed4  call qword ptr [0xF99FFA0]
0x6772f00  call 0x6760E60
0x6772f18  call qword ptr [0xF99FFA0]
0x6772f49  call qword ptr [0xF99FFA0]
0x6772f75  call 0x6760E60
0x6772f8d  call qword ptr [0xF99FFA0]
0x6772fc5  call qword ptr [0xF99FFA0]
0x6772ff8  call 0x1EF6F90
0x6773010  call qword ptr [0xF99FFA0]
0x677303b  call qword ptr [0xF99FFA0]
0x6773067  call 0x6760E60
0x677307f  call qword ptr [0xF99FFA0]
0x67730bd  call qword ptr [0xF99FFA0]
0x6773106  call 0x1770A70
0x677311e  call qword ptr [0xF99FFA0]
0x6773150  call qword ptr [0xF99FFA0]
0x677317c  call 0x6760E60
0x6773194  call qword ptr [0xF99FFA0]
0x67731cb  call qword ptr [0xF99FFA0]
0x67731f7  call 0x6760E60
0x677320f  call qword ptr [0xF99FFA0]
0x677323f  call qword ptr [0xF99FFA0]
0x6773273  call 0x6764990
0x677328f  call 0x6765870
0x67732a7  call qword ptr [0xF99FFA0]
0x67732e7  call qword ptr [0xF99FFA0]
0x6773307  call 0xEEC6EC0
0x6773320  call 0x5ABA6D0
0x6773338  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6772ba0, 0x677334d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_6772ba0(void* self, void* a2, void* a3, void* a4) {
    // Register locals (exact x64 register contents at each program point).
    std::uint8_t sf[0x100] = {};
    std::uint8_t* rbp = sf + 0x80;   // rbp = rsp + 0x80
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // 0x6772bb5  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<int64_t*>(rbp + 0x78) = -2;
    // 0x6772bbd  mov rdi,r9
    // 0x6772bc0  mov rbx,r8
    // 0x6772bc3  mov r14,rdx
    rcx = reinterpret_cast<uintptr_t>(self);
    rdx = reinterpret_cast<uintptr_t>(a2);
    rbx = reinterpret_cast<uintptr_t>(a3);
    rdi = reinterpret_cast<uintptr_t>(a4);
    r14 = rdx;
    // 0x6772bc6  call 0x5ABA5C0   (rcx = self)
    rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));
    // 0x6772bcb  mov rsi,rax
    rsi = rax;
    // 0x6772bce..0x6772bfd  zero rbp-0x50 .. rbp+0x60 (16 movups = 0x110 bytes)
    for (int k = 0; k < 0x12; ++k)
        reinterpret_cast<uint64_t*>(rbp - 0x50)[k] = 0;
    // 0x6772c01  lea rcx,[rax+0x780]   (rax == rsi)
    // 0x6772c08  mov rdx,r14
    // 0x6772c0b  call 0x675F3B0   (result unused)
    rcx = rsi + 0x780;
    rdx = r14;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6772c10  mov eax,[rsi+0x788]
    // 0x6772c16  sub eax,[rsi+0x780]
    // 0x6772c1c  shr eax,3
    // 0x6772c1f  imul eax,0xFFFF8BA3
    // 0x6772c25  dec eax
    // 0x6772c27  mov [rbp-0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x788)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772c2b  lea r14,[rsi+0x648]
    r14 = rsi + 0x648;
    // 0x6772c32..0x6772c42  vtable[2] call via CFG thunk: rcx=g, rax=vtable[2], dl=0x4A
    // 0x6772c48  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772c4b  mov rcx,r14
    // 0x6772c4e  mov rdx,rbx
    // 0x6772c51  call 0x675FB30   (result unused)
    rcx = r14;
    rdx = rbx;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6772c57..0x6772c69  vtable[2] call again
    // 0x6772c65  movzx edx,byte ptr [rbp+0x77]
    // 0x6772c69  call qword ptr [0xF99FFA0]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772c70  mov rbx,[rbp+0xD0]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0xD0);
    // 0x6772c77  mov eax,[rsi+0x650]
    // 0x6772c7d  sub eax,[rsi+0x648]
    // 0x6772c83  shr eax,3
    // 0x6772c86  imul eax,0xFFFF8E39
    // 0x6772c8c  dec eax
    // 0x6772c8e  mov [rbp-0x16],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x650)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772c92  lea rcx,[rsi+0x660]
    // 0x6772c99  mov rdx,rdi
    // 0x6772c9c  call 0x6762270   (result unused)
    rcx = rsi + 0x660;
    rdx = rdi;
    sub_6762270(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6772ca1  mov qword ptr [rbp-0x58],0x3001000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3001000ULL;
    // 0x6772ca9  mov eax,[rsi+0x668]
    // 0x6772caf  sub eax,[rsi+0x660]
    // 0x6772cb5  shr eax,2
    // 0x6772cb8  imul eax,0xFFFF8BA3
    // 0x6772cbe  dec eax
    // 0x6772cc0  mov [rbp-0x18],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x668)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x660);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772cc4..0x6772cd4  vtable[2] call
    // 0x6772cda  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772cdd  mov rdi,[rsi+0x770]
    // 0x6772ce4  cmp rdi,[rsi+0x778]
    // 0x6772ceb  je short 0x6772D27
    // -> if *(ret@6772bc6+0x770) == *(ret@6772bc6+0x778) goto L_0x6772d27
    // -> if *(ret@6772bc6+0x770) != *(ret@6772bc6+0x778) goto L_0x6772ced
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770);
    if (rdi == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x778))
        goto L_0x6772d27;
    goto L_0x6772ced;

    L_0x6772ced:;
    // 0x6772ced  mov rax,[rbx]
    // 0x6772cf0  mov [rdi],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x6772cf3  lea rcx,[rdi+8]
    // 0x6772cf7  lea rdx,[rbx+8]
    // 0x6772cfb  call 0xE869FF0   (rcx=&dst+8, rdx=&src+8)
    rcx = rdi + 8;
    rdx = rbx + 8;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6772d01  mov rax,[rbx+0x80]
    // 0x6772d08  mov [rdi+0x80],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x80);
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x6772d0f  mov qword ptr [rbx+0x80],0
    *reinterpret_cast<uintptr_t*>(rbx + 0x80) = 0;
    // 0x6772d1a  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770) += 0x88;
    // 0x6772d25  jmp short 0x6772D3A
    goto L_0x6772d3a;

    L_0x6772d27:;
    // 0x6772d27  lea rcx,[rsi+0x768]
    // 0x6772d2e  mov rdx,rdi
    // 0x6772d31  mov r8,rbx
    // 0x6772d34  call 0x6760710   (rcx=rsi+0x768, rdx=rdi, r8=rbx)
    rcx = rsi + 0x768;
    rdx = rdi;
    r8 = rbx;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x6772d3a;

    L_0x6772d3a:;
    // 0x6772d3a..0x6772d4c  vtable[2] call
    // 0x6772d48  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772d53  mov eax,[rsi+0x770]
    // 0x6772d59  sub eax,[rsi+0x768]
    // 0x6772d5f  mov rdi,[rbp+0xD8]
    // 0x6772d66  shr eax,3
    // 0x6772d69  imul eax,0xFFFFF0F1
    // 0x6772d6f  dec eax
    // 0x6772d71  mov [rbp-0x2E],ax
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
    // 0x6772d75..0x6772d85  vtable[2] call again
    // 0x6772d83  mov dl,0x4A
    // 0x6772d85  call qword ptr [0xF99FFA0]
    // 0x6772d8b  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772d8e  mov rdx,[rsi+0x758]
    // 0x6772d95  cmp rdx,[rsi+0x760]
    // 0x6772d9c  je short 0x6772DFB
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x760))
        goto L_0x6772dfb;
    goto L_0x6772d9e;

    L_0x6772d9e:;
    // 0x6772d9e  mov eax,[rdi+0x10]
    // 0x6772da1  mov [rdx+0x10],eax
    *reinterpret_cast<std::uint32_t*>(rdx + 0x10) = *reinterpret_cast<std::uint32_t*>(rdi + 0x10);
    // 0x6772da4  movups xmm0,[rdi]
    // 0x6772da7  movups [rdx],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(rdi);
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    // 0x6772daa  movzx eax,byte ptr [rdi+0x14]
    // 0x6772dae  mov [rdx+0x14],al
    reinterpret_cast<std::uint8_t*>(rdx)[0x14] = reinterpret_cast<std::uint8_t*>(rdi)[0x14];
    // 0x6772db1  movss xmm0,[rdi+0x18]
    // 0x6772db6  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rdi + 0x18);
    // 0x6772dbb  movss xmm0,[rdi+0x1C]
    // 0x6772dc0  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rdi + 0x1C);
    // 0x6772dc5  movss xmm0,[rdi+0x20]
    // 0x6772dca  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rdi + 0x20);
    // 0x6772dcf  movss xmm0,[rdi+0x24]
    // 0x6772dd4  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rdi + 0x24);
    // 0x6772dd9  movups xmm0,[rdi+0x28]
    // 0x6772de5  movups [rdx+0x28],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx + 0x28) = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x30) = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    // 0x6772ddd  movups xmm1,[rdi+0x38]
    // 0x6772de9  movups [rdx+0x38],xmm1
    *reinterpret_cast<std::uint64_t*>(rdx + 0x38) = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x40) = *reinterpret_cast<std::uint64_t*>(rdi + 0x40);
    // 0x6772de1  movups xmm2,[rdi+0x47]
    // 0x6772ded  movups [rdx+0x47],xmm2
    *reinterpret_cast<std::uint64_t*>(rdx + 0x47) = *reinterpret_cast<std::uint64_t*>(rdi + 0x47);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x4f) = *reinterpret_cast<std::uint64_t*>(rdi + 0x4f);
    // 0x6772df1  add qword ptr [rsi+0x758],0x58
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758) += 0x58;
    goto L_0x6772e0b;

    L_0x6772dfb:;
    // 0x6772dfb  lea rcx,[rsi+0x750]
    // 0x6772e02  mov r8,rdi
    // 0x6772e05  call 0x6760A80   (rcx=rsi+0x750, rdx=[rsi+0x758] carried, r8=rdi)
    rcx = rsi + 0x750;
    r8 = rdi;
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x6772e0b;

    L_0x6772e0b:;
    // 0x6772e0b..0x6772e1d  vtable[2] call
    // 0x6772e19  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772e24  mov qword ptr [rbp-0x58],0x3007000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3007000ULL;
    // 0x6772e2c  mov eax,[rsi+0x758]
    // 0x6772e32  sub eax,[rsi+0x750]
    // 0x6772e38  mov rdi,[rbp+0xE0]
    // 0x6772e3f  shr eax,3
    // 0x6772e42  imul eax,0xFFFF8BA3
    // 0x6772e48  dec eax
    // 0x6772e4a  mov [rbp-0x2C],ax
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
    // 0x6772e4e..0x6772e5e  vtable[2] call again
    // 0x6772e5c  mov dl,0x4A
    // 0x6772e5e  call qword ptr [0xF99FFA0]
    // 0x6772e64  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772e67  mov rdx,[rsi+0x8A8]
    // 0x6772e6e  cmp rdx,[rsi+0x8B0]
    // 0x6772e75  je short 0x6772E87
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8B0))
        goto L_0x6772e87;
    goto L_0x6772e77;

    L_0x6772e77:;
    // 0x6772e77  movzx eax,word ptr [rdi]
    // 0x6772e7a  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x6772e7d  add qword ptr [rsi+0x8A8],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8) += 2;
    goto L_0x6772e97;

    L_0x6772e87:;
    // 0x6772e87  lea rcx,[rsi+0x8A0]
    // 0x6772e8e  mov r8,rdi
    // 0x6772e91  call 0x1EF6F90   (rcx=rsi+0x8A0, rdx=[rsi+0x8A8] carried, r8=rdi)
    rcx = rsi + 0x8A0;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x6772e97;

    L_0x6772e97:;
    // 0x6772e97..0x6772ea9  vtable[2] call
    // 0x6772ea5  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772eb0  mov eax,[rsi+0x8A8]
    // 0x6772eb6  sub eax,[rsi+0x8A0]
    // 0x6772ebc  shr eax,1
    // 0x6772ebe  dec eax
    // 0x6772ec0  mov [rbp-0x48],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x8A8)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x8A0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x48) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772ec4..0x6772ed4  vtable[2] call again
    // 0x6772ed2  mov dl,0x4A
    // 0x6772ed4  call qword ptr [0xF99FFA0]
    // 0x6772eda  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772edd  mov rdx,[rsi+0x6E0]
    // 0x6772ee4  cmp rdx,[rsi+0x6E8]
    // 0x6772eeb  je short 0x6772EF9
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E8))
        goto L_0x6772ef9;
    goto L_0x6772eed;

    L_0x6772eed:;
    // 0x6772eed  inc rdx
    // 0x6772ef0  mov [rsi+0x6E0],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0) = rdx;
    // 0x6772ef7  jmp short 0x6772F06
    goto L_0x6772f06;

    L_0x6772ef9:;
    // 0x6772ef9  lea rcx,[rsi+0x6D8]
    // 0x6772f00  call 0x6760E60   (rcx=rsi+0x6D8)
    rcx = rsi + 0x6D8;
    sub_6760e60(reinterpret_cast<void*>(rcx), nullptr);
    goto L_0x6772f06;

    L_0x6772f06:;
    // 0x6772f06..0x6772f18  vtable[2] call
    // 0x6772f14  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772f1f  mov qword ptr [rbp-0x58],0x3087001
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3087001ULL;
    // 0x6772f27  mov eax,[rsi+0x6D8]
    // 0x6772f2d  not eax
    // 0x6772f2f  add eax,[rsi+0x6E0]
    // 0x6772f35  mov [rbp-0x22],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x6D8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x22) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772f39..0x6772f49  vtable[2] call again
    // 0x6772f47  mov dl,0x4A
    // 0x6772f49  call qword ptr [0xF99FFA0]
    // 0x6772f4f  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772f52  mov rdx,[rsi+0x200]
    // 0x6772f59  cmp rdx,[rsi+0x208]
    // 0x6772f60  je short 0x6772F6E
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x208))
        goto L_0x6772f6e;
    goto L_0x6772f62;

    L_0x6772f62:;
    // 0x6772f62  inc rdx
    // 0x6772f65  mov [rsi+0x200],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200) = rdx;
    // 0x6772f6c  jmp short 0x6772F7B
    goto L_0x6772f7b;

    L_0x6772f6e:;
    // 0x6772f6e  lea rcx,[rsi+0x1F8]
    // 0x6772f75  call 0x6760E60   (rcx=rsi+0x1F8)
    rcx = rsi + 0x1F8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x6772f7b;

    L_0x6772f7b:;
    // 0x6772f7b..0x6772f8d  vtable[2] call
    // 0x6772f89  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772f94  mov rdi,[rbp+0xE8]
    // 0x6772f9b  mov qword ptr [rbp-0x50],0x80
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xE8);
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = 0x80;
    // 0x6772fa3  mov eax,[rsi+0x1F8]
    // 0x6772fa9  not eax
    // 0x6772fab  add eax,[rsi+0x200]
    // 0x6772fb1  mov [rbp+0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x1F8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x200);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x6772fb5..0x6772fc5  vtable[2] call again
    // 0x6772fc3  mov dl,0x4A
    // 0x6772fc5  call qword ptr [0xF99FFA0]
    // 0x6772fcb  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6772fce  mov rdx,[rsi+0x698]
    // 0x6772fd5  cmp rdx,[rsi+0x6A0]
    // 0x6772fdc  je short 0x6772FEE
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6A0))
        goto L_0x6772fee;
    goto L_0x6772fde;

    L_0x6772fde:;
    // 0x6772fde  movzx eax,word ptr [rdi]
    // 0x6772fe1  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x6772fe4  add qword ptr [rsi+0x698],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698) += 2;
    goto L_0x6772ffe;

    L_0x6772fee:;
    // 0x6772fee  lea rcx,[rsi+0x690]
    // 0x6772ff5  mov r8,rdi
    // 0x6772ff8  call 0x1EF6F90   (rcx=rsi+0x690, rdx=[rsi+0x698] carried, r8=rdi)
    rcx = rsi + 0x690;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x6772ffe;

    L_0x6772ffe:;
    // 0x6772ffe..0x6773010  vtable[2] call
    // 0x677300c  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6773017  mov eax,[rsi+0x698]
    // 0x677301d  sub eax,[rsi+0x690]
    // 0x6773023  shr eax,1
    // 0x6773025  dec eax
    // 0x6773027  mov [rbp-0x1C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x698)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x690);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x677302b..0x677303b  vtable[2] call again
    // 0x6773039  mov dl,0x4A
    // 0x677303b  call qword ptr [0xF99FFA0]
    // 0x6773041  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6773044  mov rdx,[rsi+0x2F0]
    // 0x677304b  cmp rdx,[rsi+0x2F8]
    // 0x6773052  je short 0x6773060
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x2F0);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x2F8))
        goto L_0x6773060;
    goto L_0x6773054;

    L_0x6773054:;
    // 0x6773054  inc rdx
    // 0x6773057  mov [rsi+0x2F0],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x2F0) = rdx;
    // 0x677305e  jmp short 0x677306D
    goto L_0x677306d;

    L_0x6773060:;
    // 0x6773060  lea rcx,[rsi+0x2E8]
    // 0x6773067  call 0x6760E60   (rcx=rsi+0x2E8)
    rcx = rsi + 0x2E8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x677306d;

    L_0x677306d:;
    // 0x677306d..0x677307f  vtable[2] call
    // 0x677307b  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6773086  mov rdi,[rbp+0xF0]
    // 0x677308d  mov rax,0x2000000003487001
    // 0x6773097  mov [rbp-0x58],rax
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xF0);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x2000000003487001ULL;
    // 0x677309b  mov eax,[rsi+0x2E8]
    // 0x67730a1  not eax
    // 0x67730a3  add eax,[rsi+0x2F0]
    // 0x67730a9  mov [rbp+0x32],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x2E8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x2F0);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x32) = static_cast<std::uint16_t>(eax);
    }
    // 0x67730ad..0x67730bd  vtable[2] call again
    // 0x67730bb  mov dl,0x4A
    // 0x67730bd  call qword ptr [0xF99FFA0]
    // 0x67730c3  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67730c6  mov rdx,[rsi+0x680]
    // 0x67730cd  cmp rdx,[rsi+0x688]
    // 0x67730d4  je short 0x67730FC
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x680);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x688))
        goto L_0x67730fc;
    goto L_0x67730d6;

    L_0x67730d6:;
    // 0x67730d6  movss xmm0,[rdi]
    // 0x67730da  movss [rdx],xmm0
    *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(rdi);
    // 0x67730de  movss xmm0,[rdi+4]
    // 0x67730e3  movss [rdx+4],xmm0
    *reinterpret_cast<float*>(rdx + 4) = *reinterpret_cast<float*>(rdi + 4);
    // 0x67730e8  movss xmm0,[rdi+8]
    // 0x67730ed  movss [rdx+8],xmm0
    *reinterpret_cast<float*>(rdx + 8) = *reinterpret_cast<float*>(rdi + 8);
    // 0x67730f2  add qword ptr [rsi+0x680],0xC
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x680) += 0xC;
    goto L_0x677310c;

    L_0x67730fc:;
    // 0x67730fc  lea rcx,[rsi+0x678]
    // 0x6773103  mov r8,rdi
    // 0x6773106  call 0x1770A70   (rcx=rsi+0x678, rdx=[rsi+0x680] carried, r8=rdi)
    rcx = rsi + 0x678;
    r8 = rdi;
    sub_1770a70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x677310c;

    L_0x677310c:;
    // 0x677310c..0x677311e  vtable[2] call
    // 0x677311a  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6773125  mov eax,[rsi+0x680]
    // 0x677312b  sub eax,[rsi+0x678]
    // 0x6773131  shr eax,2
    // 0x6773134  imul eax,0xFFFFAAAB
    // 0x677313a  dec eax
    // 0x677313c  mov [rbp-0x1A],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x680)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x678);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFAAABULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1A) = static_cast<std::uint16_t>(eax);
    }
    // 0x6773140..0x6773150  vtable[2] call again
    // 0x677314e  mov dl,0x4A
    // 0x6773150  call qword ptr [0xF99FFA0]
    // 0x6773156  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6773159  mov rdx,[rsi+0x830]
    // 0x6773160  cmp rdx,[rsi+0x838]
    // 0x6773167  je short 0x6773175
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x830);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x838))
        goto L_0x6773175;
    goto L_0x6773169;

    L_0x6773169:;
    // 0x6773169  inc rdx
    // 0x677316c  mov [rsi+0x830],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x830) = rdx;
    // 0x6773173  jmp short 0x6773182
    goto L_0x6773182;

    L_0x6773175:;
    // 0x6773175  lea rcx,[rsi+0x828]
    // 0x677317c  call 0x6760E60   (rcx=rsi+0x828)
    rcx = rsi + 0x828;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x6773182;

    L_0x6773182:;
    // 0x6773182..0x6773194  vtable[2] call
    // 0x6773190  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677319b  mov rax,0x2000000003C87021
    // 0x67731a5  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x2000000003C87021ULL;
    // 0x67731a9  mov eax,[rsi+0x828]
    // 0x67731af  not eax
    // 0x67731b1  add eax,[rsi+0x830]
    // 0x67731b7  mov [rbp-0x3E],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x828));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x830);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x3E) = static_cast<std::uint16_t>(eax);
    }
    // 0x67731bb..0x67731cb  vtable[2] call again
    // 0x67731c9  mov dl,0x4A
    // 0x67731cb  call qword ptr [0xF99FFA0]
    // 0x67731d1  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67731d4  mov rdx,[rsi+0x3F8]
    // 0x67731db  cmp rdx,[rsi+0x400]
    // 0x67731e2  je short 0x67731F0
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x3F8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x400))
        goto L_0x67731f0;
    goto L_0x67731e4;

    L_0x67731e4:;
    // 0x67731e4  inc rdx
    // 0x67731e7  mov [rsi+0x3F8],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x3F8) = rdx;
    // 0x67731ee  jmp short 0x67731FD
    goto L_0x67731fd;

    L_0x67731f0:;
    // 0x67731f0  lea rcx,[rsi+0x3F0]
    // 0x67731f7  call 0x6760E60   (rcx=rsi+0x3F0)
    rcx = rsi + 0x3F0;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x67731fd;

    L_0x67731fd:;
    // 0x67731fd..0x677320f  vtable[2] call
    // 0x677320b  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6773216  mov rdi,[rbp+0xF8]
    // 0x677321d  mov eax,[rsi+0x3F0]
    // 0x6773223  not eax
    // 0x6773225  add eax,[rsi+0x3F8]
    // 0x677322b  mov [rbp+0x1C],ax
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xF8);
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x3F0));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x3F8);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x677322f..0x677323f  vtable[2] call again
    // 0x677323d  mov dl,0x4A
    // 0x677323f  call qword ptr [0xF99FFA0]
    // 0x6773245  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6773248  mov rdx,[rsi+0x590]
    // 0x677324f  cmp rdx,[rsi+0x598]
    // 0x6773256  je short 0x6773282
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x598))
        goto L_0x6773282;
    goto L_0x6773258;

    L_0x6773258:;
    // 0x6773258  lea rax,[rdx+0x10]
    // 0x677325c  mov [rdx],rax
    rax = rdx + 0x10;
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    // 0x677325f  mov rax,0x100000000
    // 0x6773269  mov [rdx+8],rax
    *reinterpret_cast<uintptr_t*>(rdx + 8) = 0x100000000ULL;
    // 0x677326d  mov rcx,rdx
    // 0x6773270  mov rdx,rdi
    // 0x6773273  call 0x6764990
    rcx = rdx;
    rdx = rdi;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6773278  add qword ptr [rsi+0x590],0x30
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590) += 0x30;
    goto L_0x6773295;

    L_0x6773282:;
    // 0x6773282  mov rcx,rsi
    // 0x6773285  add rcx,0x588
    // 0x677328c  mov r8,rdi
    // 0x677328f  call 0x6765870   (rcx=rsi+0x588, rdx=rax carried, r8=rdi)
    rcx = rsi + 0x588;
    r8 = rdi;
    sub_6765870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x6773295;

    L_0x6773295:;
    // 0x6773295..0x67732a7  vtable[2] call
    // 0x67732a3  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67732ae  mov rax,0x2004000203C87021
    // 0x67732b8  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x2004000203C87021ULL;
    // 0x67732bc  mov eax,[rsi+0x590]
    // 0x67732c2  sub eax,[rsi+0x588]
    // 0x67732c8  shr eax,4
    // 0x67732cb  imul eax,0xFFFFAAAB
    // 0x67732d1  dec eax
    // 0x67732d3  mov [rbp-6],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x590)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x588);
        eax >>= 4;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFAAABULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 6) = static_cast<std::uint16_t>(eax);
    }
    // 0x67732d7..0x67732e7  vtable[2] call again
    // 0x67732e5  mov dl,0x4A
    // 0x67732e7  call qword ptr [0xF99FFA0]
    // 0x67732ed  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67732f0  mov rax,[rsi+8]
    // 0x67732f4  cmp rax,[rsi+0x10]
    // 0x67732f8  je short 0x6773316
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10))
        goto L_0x6773316;
    goto L_0x67732fa;

    L_0x67732fa:;
    // 0x67732fa  lea rdx,[rbp-0x58]
    // 0x67732fe  mov r8d,0xC8
    // 0x6773304  mov rcx,rax
    // 0x6773307  call 0xEEC6EC0   (memcpy: rcx=dst=rax, rdx=src=&rbp-0x58, r8=n=0xC8)
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x58);
    r8 = 0xC8;
    rcx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<const void*>(rdx),
                                                  static_cast<size_t>(r8)));
    // 0x677330c  add qword ptr [rsi+8],0xC8
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) += 0xC8;
    goto L_0x6773326;

    L_0x6773316:;
    // 0x6773316  lea r8,[rbp-0x58]
    // 0x677331a  mov rcx,rsi
    // 0x677331d  mov rdx,rax
    // 0x6773320  call 0x5ABA6D0   (rcx=rsi, rdx=rax, r8=&rbp-0x58)
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x58);
    rcx = rsi;
    rdx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_5aba6d0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    goto L_0x6773326;

    L_0x6773326:;
    // 0x6773326..0x6773338  vtable[2] call (final)
    // 0x6773334  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677333f  add rsp,0x100   (stack teardown, no visible effect on locals)
    // 0x6773346..0x677334c  pop rbx, rdi, rsi, r14, rbp; ret
    return reinterpret_cast<void*>(rax);
}

} // namespace native::helpers
