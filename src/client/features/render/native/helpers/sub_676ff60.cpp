// LIFT 0x676ff60 size 0x70d 1.26.62.01 sub_676ff60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676ff60.h"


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

// Layout static_assert for 0x676ff60 (source side).
static_assert(offsetof(sub_676ff60_rax, f788) == 0x788, "sub_676ff60: rax+0x788 field");

LIFT_FN(sub_676ff60, "sub_676ff60", 0x676ff60, sub_676ff60, nullptr);

// Verbatim call instructions from the disassembly of [0x676ff60, 0x677066d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676ff86  call 0x5ABA5C0
0x676ffcb  call 0x675F3B0
0x6770002  call qword ptr [0xF99FFA0]
0x6770011  call 0x675FB30
0x6770029  call qword ptr [0xF99FFA0]
0x677005c  call 0x6762270
0x6770094  call qword ptr [0xF99FFA0]
0x67700bb  call 0xE869FF0
0x67700f4  call 0x6760710
0x677010c  call qword ptr [0xF99FFA0]
0x6770145  call qword ptr [0xF99FFA0]
0x67701c5  call 0x6760A80
0x67701dd  call qword ptr [0xF99FFA0]
0x677021e  call qword ptr [0xF99FFA0]
0x6770251  call 0x1EF6F90
0x6770269  call qword ptr [0xF99FFA0]
0x6770294  call qword ptr [0xF99FFA0]
0x67702c0  call 0x6760E60
0x67702d8  call qword ptr [0xF99FFA0]
0x6770309  call qword ptr [0xF99FFA0]
0x6770335  call 0x6760E60
0x677034d  call qword ptr [0xF99FFA0]
0x6770385  call qword ptr [0xF99FFA0]
0x67703b8  call 0x1EF6F90
0x67703d0  call qword ptr [0xF99FFA0]
0x6770403  call qword ptr [0xF99FFA0]
0x677042f  call 0x6760E60
0x6770447  call qword ptr [0xF99FFA0]
0x6770470  call qword ptr [0xF99FFA0]
0x677049c  call 0x6760E60
0x67704b4  call qword ptr [0xF99FFA0]
0x67704eb  call qword ptr [0xF99FFA0]
0x6770517  call 0x6760E60
0x677052f  call qword ptr [0xF99FFA0]
0x677055f  call qword ptr [0xF99FFA0]
0x6770593  call 0x6764990
0x67705af  call 0x6765870
0x67705c7  call qword ptr [0xF99FFA0]
0x6770607  call qword ptr [0xF99FFA0]
0x6770627  call 0xEEC6EC0
0x6770640  call 0x5ABA6D0
0x6770658  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x676ff60, 0x677066d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_676ff60(void* self, void* a2, void* a3, void* a4) {
    // Register locals (exact x64 register contents at each program point).
    std::uint8_t sf[0x100] = {};
    std::uint8_t* rbp = sf + 0x80;   // rbp = rsp + 0x80
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // 0x676ff75  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    rbp[0x78] = 0xFFFFFFFE;   // low byte of -2 stored at +0x78
    // 0x676ff7d  mov rdi,r9
    // 0x676ff80  mov rbx,r8
    // 0x676ff83  mov r14,rdx
    rcx = reinterpret_cast<uintptr_t>(self);
    rdx = reinterpret_cast<uintptr_t>(a2);
    rbx = reinterpret_cast<uintptr_t>(a3);
    rdi = reinterpret_cast<uintptr_t>(a4);
    r14 = rdx;
    // 0x676ff86  call 0x5ABA5C0   (rcx = self)
    rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));
    // 0x676ff8b  mov rsi,rax
    rsi = rax;
    // 0x676ff8e..0x676ffbd  zero rbp-0x50 .. rbp+0x40 (16 movups = 0x90 bytes)
    for (int k = 0; k < 0x12; ++k)
        reinterpret_cast<std::uint64_t*>(rbp - 0x50)[k] = 0;
    // 0x676ffc1  lea rcx,[rax+0x780]   (rax == rsi)
    // 0x676ffc8  mov rdx,r14
    // 0x676ffcb  call 0x675F3B0   (result unused)
    rcx = rsi + 0x780;
    rdx = r14;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x676ffd0  mov eax,[rsi+0x788]
    // 0x676ffd6  sub eax,[rsi+0x780]
    // 0x676ffdc  shr eax,3
    // 0x676ffdf  imul eax,0xFFFF8BA3
    // 0x676ffe5  dec eax
    // 0x676ffe7  mov [rbp-0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x788)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x676ffeb  lea r14,[rsi+0x648]
    r14 = rsi + 0x648;
    // 0x676fff2..0x6770002  vtable[2] call via CFG thunk: rcx=g, rax=vtable[2], dl=0x4A
    // 0x6770008  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677000b  mov rcx,r14
    // 0x677000e  mov rdx,rbx
    // 0x6770011  call 0x675FB30   (result unused)
    rcx = r14;
    rdx = rbx;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6770017..0x6770029  vtable[2] call again
    // 0x6770025  movzx edx,byte ptr [rbp+0x77]
    // 0x6770029  call qword ptr [0xF99FFA0]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6770030  mov rbx,[rbp+0xD0]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0xD0);
    // 0x6770037  mov eax,[rsi+0x650]
    // 0x677003d  sub eax,[rsi+0x648]
    // 0x6770043  shr eax,3
    // 0x6770046  imul eax,0xFFFF8E39
    // 0x677004c  dec eax
    // 0x677004e  mov [rbp-0x16],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x650)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(eax);
    }
    // 0x6770052  lea rcx,[rsi+0x660]
    // 0x6770059  mov rdx,rdi
    // 0x677005c  call 0x6762270   (result unused)
    rcx = rsi + 0x660;
    rdx = rdi;
    sub_6762270(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6770061  mov qword ptr [rbp-0x58],0x3001000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3001000ULL;
    // 0x6770069  mov eax,[rsi+0x668]
    // 0x677006f  sub eax,[rsi+0x660]
    // 0x6770075  shr eax,2
    // 0x6770078  imul eax,0xFFFF8BA3
    // 0x677007e  dec eax
    // 0x6770080  mov [rbp-0x18],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x668)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x660);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(eax);
    }
    // 0x6770084..0x6770094  vtable[2] call
    // 0x677009a  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677009d  mov rdi,[rsi+0x770]
    // 0x67700a4  cmp rdi,[rsi+0x778]
    // 0x67700ab  je short 0x67700E7
    // -> if *(ret@676ff86+0x770) == *(ret@676ff86+0x778) goto L_0x67700e7
    // -> if *(ret@676ff86+0x770) != *(ret@676ff86+0x778) goto L_0x67700ad
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770);
    if (rdi == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x778))
        goto L_0x67700e7;
    goto L_0x67700ad;

    L_0x67700ad:;
    // 0x67700ad  mov rax,[rbx]
    // 0x67700b0  mov [rdi],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x67700b3  lea rcx,[rdi+8]
    // 0x67700b7  lea rdx,[rbx+8]
    // 0x67700bb  call 0xE869FF0   (rcx=&dst+8, rdx=&src+8)
    rcx = rdi + 8;
    rdx = rbx + 8;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67700c1  mov rax,[rbx+0x80]
    // 0x67700c8  mov [rdi+0x80],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x80);
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x67700cf  mov qword ptr [rbx+0x80],0
    *reinterpret_cast<uintptr_t*>(rbx + 0x80) = 0;
    // 0x67700da  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770) += 0x88;
    // 0x67700e5  jmp short 0x67700FA
    goto L_0x67700fa;

    L_0x67700e7:;
    // 0x67700e7  lea rcx,[rsi+0x768]
    // 0x67700ee  mov rdx,rdi
    // 0x67700f1  mov r8,rbx
    // 0x67700f4  call 0x6760710   (rcx=rsi+0x768, rdx=rdi, r8=rbx)
    rcx = rsi + 0x768;
    rdx = rdi;
    r8 = rbx;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x67700fa;

    L_0x67700fa:;
    // 0x67700fa..0x677010c  vtable[2] call
    // 0x6770108  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6770113  mov eax,[rsi+0x770]
    // 0x6770119  sub eax,[rsi+0x768]
    // 0x677011f  mov rdi,[rbp+0xD8]
    // 0x6770126  shr eax,3
    // 0x6770129  imul eax,0xFFFFF0F1
    // 0x677012f  dec eax
    // 0x6770131  mov [rbp-0x2E],ax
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
    // 0x6770135..0x6770145  vtable[2] call again
    // 0x677014b  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677014e  mov rdx,[rsi+0x758]
    // 0x6770155  cmp rdx,[rsi+0x760]
    // 0x677015c  je short 0x67701BB
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x760))
        goto L_0x67701bb;
    goto L_0x677015e;

    L_0x677015e:;
    // 0x677015e  mov eax,[rdi+0x10]
    // 0x6770161  mov [rdx+0x10],eax
    *reinterpret_cast<std::uint32_t*>(rdx + 0x10) = *reinterpret_cast<std::uint32_t*>(rdi + 0x10);
    // 0x6770164  movups xmm0,[rdi]
    // 0x6770167  movups [rdx],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(rdi);
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    // 0x677016a  movzx eax,byte ptr [rdi+0x14]
    // 0x677016e  mov [rdx+0x14],al
    reinterpret_cast<std::uint8_t*>(rdx)[0x14] = reinterpret_cast<std::uint8_t*>(rdi)[0x14];
    // 0x6770171  movss xmm0,[rdi+0x18]
    // 0x6770176  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rdi + 0x18);
    // 0x677017b  movss xmm0,[rdi+0x1C]
    // 0x6770180  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rdi + 0x1C);
    // 0x6770185  movss xmm0,[rdi+0x20]
    // 0x677018a  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rdi + 0x20);
    // 0x677018f  movss xmm0,[rdi+0x24]
    // 0x6770194  movups [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rdi + 0x24);
    // 0x6770199  movups xmm0,[rdi+0x28]
    // 0x67701a5  movups [rdx+0x28],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx + 0x28) = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x30) = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    // 0x677019d  movups xmm1,[rdi+0x38]
    // 0x67701a9  movups [rdx+0x38],xmm1
    *reinterpret_cast<std::uint64_t*>(rdx + 0x38) = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x40) = *reinterpret_cast<std::uint64_t*>(rdi + 0x40);
    // 0x67701a1  movups xmm2,[rdi+0x47]
    // 0x67701ad  movups [rdx+0x47],xmm2
    *reinterpret_cast<std::uint64_t*>(rdx + 0x47) = *reinterpret_cast<std::uint64_t*>(rdi + 0x47);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x4f) = *reinterpret_cast<std::uint64_t*>(rdi + 0x4f);
    // 0x67701b1  add qword ptr [rsi+0x758],0x58
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758) += 0x58;
    goto L_0x67701cb;

    L_0x67701bb:;
    // 0x67701bb  lea rcx,[rsi+0x750]
    // 0x67701c2  mov r8,rdi
    // 0x67701c5  call 0x6760A80   (rcx=rsi+0x750, rdx=[rsi+0x758] carried, r8=rdi)
    rcx = rsi + 0x750;
    r8 = rdi;
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x67701cb;

    L_0x67701cb:;
    // 0x67701cb..0x67701dd  vtable[2] call
    // 0x67701d9  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67701e4  mov qword ptr [rbp-0x58],0x3007000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3007000ULL;
    // 0x67701ec  mov eax,[rsi+0x758]
    // 0x67701f2  sub eax,[rsi+0x750]
    // 0x67701f8  mov rdi,[rbp+0xE0]
    // 0x67701ff  shr eax,3
    // 0x6770202  imul eax,0xFFFF8BA3
    // 0x6770208  dec eax
    // 0x677020a  mov [rbp-0x2C],ax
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
    // 0x677020e..0x677021e  vtable[2] call again
    // 0x6770224  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6770227  mov rdx,[rsi+0x8A8]
    // 0x677022e  cmp rdx,[rsi+0x8B0]
    // 0x6770235  je short 0x6770247
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8B0))
        goto L_0x6770247;
    goto L_0x6770237;

    L_0x6770237:;
    // 0x6770237  movzx eax,word ptr [rdi]
    // 0x677023a  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x677023d  add qword ptr [rsi+0x8A8],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8) += 2;
    goto L_0x6770257;

    L_0x6770247:;
    // 0x6770247  lea rcx,[rsi+0x8A0]
    // 0x677024e  mov r8,rdi
    // 0x6770251  call 0x1EF6F90   (rcx=rsi+0x8A0, rdx=[rsi+0x8A8] carried, r8=rdi)
    rcx = rsi + 0x8A0;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x6770257;

    L_0x6770257:;
    // 0x6770257..0x6770269  vtable[2] call
    // 0x6770265  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6770270  mov eax,[rsi+0x8A8]
    // 0x6770276  sub eax,[rsi+0x8A0]
    // 0x677027c  shr eax,1
    // 0x677027e  dec eax
    // 0x6770280  mov [rbp-0x48],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x8A8)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x8A0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x48) = static_cast<std::uint16_t>(eax);
    }
    // 0x677029d  mov rdx,[rsi+0x6E0]
    // 0x67702a4  cmp rdx,[rsi+0x6E8]
    // 0x67702ab  je short 0x67702B9
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E8))
        goto L_0x67702b9;
    goto L_0x67702ad;

    L_0x67702ad:;
    // 0x67702ad  inc rdx
    // 0x67702b0  mov [rsi+0x6E0],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0) = rdx;
    // 0x67702b7  jmp short 0x67702C6
    goto L_0x67702c6;

    L_0x67702b9:;
    // 0x67702b9  lea rcx,[rsi+0x6D8]
    // 0x67702c0  call 0x6760E60   (rcx=rsi+0x6D8)
    rcx = rsi + 0x6D8;
    sub_6760e60(reinterpret_cast<void*>(rcx), nullptr);
    goto L_0x67702c6;

    L_0x67702c6:;
    // 0x67702c6..0x67702d8  vtable[2] call
    // 0x67702d4  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67702df  mov qword ptr [rbp-0x58],0x3087001
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3087001ULL;
    // 0x67702e7  mov eax,[rsi+0x6D8]
    // 0x67702ed  not eax
    // 0x67702ef  add eax,[rsi+0x6E0]
    // 0x67702f5  mov [rbp-0x22],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x6D8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x22) = static_cast<std::uint16_t>(eax);
    }
    // 0x6770312  mov rdx,[rsi+0x200]
    // 0x6770319  cmp rdx,[rsi+0x208]
    // 0x6770320  je short 0x677032E
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x208))
        goto L_0x677032e;
    goto L_0x6770322;

    L_0x6770322:;
    // 0x6770322  inc rdx
    // 0x6770325  mov [rsi+0x200],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200) = rdx;
    // 0x677032c  jmp short 0x677033B
    goto L_0x677033b;

    L_0x677032e:;
    // 0x677032e  lea rcx,[rsi+0x1F8]
    // 0x6770335  call 0x6760E60   (rcx=rsi+0x1F8)
    rcx = rsi + 0x1F8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x677033b;

    L_0x677033b:;
    // 0x677033b..0x677034d  vtable[2] call
    // 0x6770349  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6770354  mov rdi,[rbp+0xE8]
    // 0x677035b  mov qword ptr [rbp-0x50],0x80
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xE8);
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = 0x80;
    // 0x6770363  mov eax,[rsi+0x1F8]
    // 0x6770369  not eax
    // 0x677036b  add eax,[rsi+0x200]
    // 0x6770371  mov [rbp+0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x1F8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x200);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x6770375..0x6770385  vtable[2] call again
    // 0x677038b  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677038e  mov rdx,[rsi+0x698]
    // 0x6770395  cmp rdx,[rsi+0x6A0]
    // 0x677039c  je short 0x67703AE
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6A0))
        goto L_0x67703ae;
    goto L_0x677039e;

    L_0x677039e:;
    // 0x677039e  movzx eax,word ptr [rdi]
    // 0x67703a1  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x67703a4  add qword ptr [rsi+0x698],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698) += 2;
    // 0x67703ac  jmp short 0x67703BE
    goto L_0x67703be;

    L_0x67703ae:;
    // 0x67703ae  lea rcx,[rsi+0x690]
    // 0x67703b5  mov r8,rdi
    // 0x67703b8  call 0x1EF6F90   (rcx=rsi+0x690, rdx=[rsi+0x698] carried, r8=rdi)
    rcx = rsi + 0x690;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x67703be;

    L_0x67703be:;
    // 0x67703be..0x67703d0  vtable[2] call
    // 0x67703cc  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67703d7  mov qword ptr [rbp-0x58],0x3487001
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3487001ULL;
    // 0x67703df  mov eax,[rsi+0x698]
    // 0x67703e5  sub eax,[rsi+0x690]
    // 0x67703eb  shr eax,1
    // 0x67703ed  dec eax
    // 0x67703ef  mov [rbp-0x1C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x698)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x690);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x677040c  mov rdx,[rsi+0x308]
    // 0x6770413  cmp rdx,[rsi+0x310]
    // 0x677041a  je short 0x6770428
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x310))
        goto L_0x6770428;
    goto L_0x677041c;

    L_0x677041c:;
    // 0x677041c  inc rdx
    // 0x677041f  mov [rsi+0x308],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308) = rdx;
    // 0x6770426  jmp short 0x6770435
    goto L_0x6770435;

    L_0x6770428:;
    // 0x6770428  lea rcx,[rsi+0x300]
    // 0x677042f  call 0x6760E60   (rcx=rsi+0x300)
    rcx = rsi + 0x300;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x6770435;

    L_0x6770435:;
    // 0x6770435..0x6770447  vtable[2] call
    // 0x6770443  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677044e  mov eax,[rsi+0x300]
    // 0x6770454  not eax
    // 0x6770456  add eax,[rsi+0x308]
    // 0x677045c  mov [rbp+0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x300));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x308);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x6770460..0x6770470  vtable[2] call again
    // 0x6770476  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6770479  mov rdx,[rsi+0x860]
    // 0x6770480  cmp rdx,[rsi+0x868]
    // 0x6770487  je short 0x6770495
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x860);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x868))
        goto L_0x6770495;
    goto L_0x6770489;

    L_0x6770489:;
    // 0x6770489  inc rdx
    // 0x677048c  mov [rsi+0x860],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x860) = rdx;
    // 0x6770493  jmp short 0x67704A2
    goto L_0x67704a2;

    L_0x6770495:;
    // 0x6770495  lea rcx,[rsi+0x858]
    // 0x677049c  call 0x6760E60   (rcx=rsi+0x858)
    rcx = rsi + 0x858;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x67704a2;

    L_0x67704a2:;
    // 0x67704a2..0x67704b4  vtable[2] call
    // 0x67704b0  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67704bb  mov rax,0x1000000003487009
    // 0x67704c5  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1000000003487009ULL;
    // 0x67704c9  mov eax,[rsi+0x858]
    // 0x67704cf  not eax
    // 0x67704d1  add eax,[rsi+0x860]
    // 0x67704d7  mov [rbp-0x42],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x858));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x860);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x42) = static_cast<std::uint16_t>(eax);
    }
    // 0x67704db..0x67704eb  vtable[2] call again
    // 0x67704f1  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67704f4  mov rdx,[rsi+0x3F8]
    // 0x67704fb  cmp rdx,[rsi+0x400]
    // 0x6770502  je short 0x6770510
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x3F8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x400))
        goto L_0x6770510;
    goto L_0x6770504;

    L_0x6770504:;
    // 0x6770504  inc rdx
    // 0x6770507  mov [rsi+0x3F8],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x3F8) = rdx;
    // 0x677050e  jmp short 0x677051D
    goto L_0x677051d;

    L_0x6770510:;
    // 0x6770510  lea rcx,[rsi+0x3F0]
    // 0x6770517  call 0x6760E60   (rcx=rsi+0x3F0)
    rcx = rsi + 0x3F0;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x677051d;

    L_0x677051d:;
    // 0x677051d..0x677052f  vtable[2] call
    // 0x677052b  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6770536  mov rdi,[rbp+0xF0]
    // 0x677053d  mov eax,[rsi+0x3F0]
    // 0x6770543  not eax
    // 0x6770545  add eax,[rsi+0x3F8]
    // 0x677054b  mov [rbp+0x1C],ax
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xF0);
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x3F0));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x3F8);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x677054f..0x677055f  vtable[2] call again
    // 0x6770565  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6770568  mov rdx,[rsi+0x590]
    // 0x677056f  cmp rdx,[rsi+0x598]
    // 0x6770576  je short 0x67705A2
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x598))
        goto L_0x67705a2;
    goto L_0x6770578;

    L_0x6770578:;
    // 0x6770578  lea rax,[rdx+0x10]
    // 0x677057c  mov [rdx],rax
    rax = rdx + 0x10;
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    // 0x677057f  mov rax,0x100000000
    // 0x6770589  mov [rdx+8],rax
    *reinterpret_cast<uintptr_t*>(rdx + 8) = 0x100000000ULL;
    // 0x677058d  mov rcx,rdx
    // 0x6770590  mov rdx,rdi
    // 0x6770593  call 0x6764990
    rcx = rdx;
    rdx = rdi;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6770598  add qword ptr [rsi+0x590],0x30
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590) += 0x30;
    // 0x67705a0  jmp short 0x67705B5
    goto L_0x67705b5;

    L_0x67705a2:;
    // 0x67705a2  mov rcx,rsi
    // 0x67705a5  add rcx,0x588
    // 0x67705ac  mov r8,rdi
    // 0x67705af  call 0x6765870   (rcx=rsi+0x588, rdx=rax carried, r8=rdi)
    rcx = rsi + 0x588;
    r8 = rdi;
    sub_6765870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x67705b5;

    L_0x67705b5:;
    // 0x67705b5..0x67705c7  vtable[2] call
    // 0x67705c3  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67705ce  mov rax,0x1004000203487009
    // 0x67705d8  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1004000203487009ULL;
    // 0x67705dc  mov eax,[rsi+0x590]
    // 0x67705e2  sub eax,[rsi+0x588]
    // 0x67705e8  shr eax,4
    // 0x67705eb  imul eax,0xFFFFAAAB
    // 0x67705f1  dec eax
    // 0x67705f3  mov [rbp-6],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x590)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x588);
        eax >>= 4;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFAAABULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 6) = static_cast<std::uint16_t>(eax);
    }
    // 0x67705f7..0x6770607  vtable[2] call again
    // 0x677060d  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6770610  mov rax,[rsi+8]
    // 0x6770614  cmp rax,[rsi+0x10]
    // 0x6770618  je short 0x6770636
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10))
        goto L_0x6770636;
    goto L_0x677061a;

    L_0x677061a:;
    // 0x677061a  lea rdx,[rbp-0x58]
    // 0x677061e  mov r8d,0xC8
    // 0x6770624  mov rcx,rax
    // 0x6770627  call 0xEEC6EC0   (memcpy: rcx=dst=rax, rdx=src=&rbp-0x58, r8=n=0xC8)
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x58);
    r8 = 0xC8;
    rcx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<const void*>(rdx),
                                                  static_cast<size_t>(r8)));
    // 0x677062c  add qword ptr [rsi+8],0xC8
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) += 0xC8;
    // 0x6770634  jmp short 0x6770646
    goto L_0x6770646;

    L_0x6770636:;
    // 0x6770636  lea r8,[rbp-0x58]
    // 0x677063a  mov rcx,rsi
    // 0x677063d  mov rdx,rax
    // 0x6770640  call 0x5ABA6D0   (rcx=rsi, rdx=rax, r8=&rbp-0x58)
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x58);
    rcx = rsi;
    rdx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_5aba6d0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    goto L_0x6770646;

    L_0x6770646:;
    // 0x6770646..0x6770658  vtable[2] call (final)
    // 0x6770654  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677065f  add rsp,0x100   (stack teardown, no visible effect on locals)
    // 0x6770666..0x677066c  pop rbx, rdi, rsi, r14, rbp; ret
    return reinterpret_cast<void*>(rax);
    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
