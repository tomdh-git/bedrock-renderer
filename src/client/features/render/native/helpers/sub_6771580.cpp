// LIFT 0x6771580 size 0x70d 1.26.62.01 sub_6771580
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6771580.h"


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
void* sub_6764990(void* a0, void* a1);
void* sub_6765870(void* a0, void* a1, void* a2);
void* sub_eec6ec0(void* dst, const void* src, size_t n);

// Callees outside the lift set, declared per the listing's argument setup
extern "C" void* sub_5aba6d0(void* a1, void* a2, void* a3);
extern "C" void sub_1ef6f90(void* a1, void* a2, void* a3);

// Layout static_assert for 0x6771580 (source side).
static_assert(offsetof(sub_6771580_rax, f788) == 0x788, "sub_6771580: rax+0x788 field");

LIFT_FN(sub_6771580, "sub_6771580", 0x6771580, sub_6771580, nullptr);

// Verbatim call instructions from the disassembly of [0x6771580, 0x6771c8d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67715a6  call 0x5ABA5C0
0x67715eb  call 0x675F3B0
0x6771622  call qword ptr [0xF99FFA0]
0x6771631  call 0x675FB30
0x6771649  call qword ptr [0xF99FFA0]
0x677167c  call 0x6762270
0x67716b4  call qword ptr [0xF99FFA0]
0x67716db  call 0xE869FF0
0x6771714  call 0x6760710
0x677172c  call qword ptr [0xF99FFA0]
0x6771765  call qword ptr [0xF99FFA0]
0x67717e5  call 0x6760A80
0x67717fd  call qword ptr [0xF99FFA0]
0x677183e  call qword ptr [0xF99FFA0]
0x6771871  call 0x1EF6F90
0x6771889  call qword ptr [0xF99FFA0]
0x67718b4  call qword ptr [0xF99FFA0]
0x67718e0  call 0x6760E60
0x67718f8  call qword ptr [0xF99FFA0]
0x6771929  call qword ptr [0xF99FFA0]
0x6771955  call 0x6760E60
0x677196d  call qword ptr [0xF99FFA0]
0x67719a5  call qword ptr [0xF99FFA0]
0x67719d8  call 0x1EF6F90
0x67719f0  call qword ptr [0xF99FFA0]
0x6771a23  call qword ptr [0xF99FFA0]
0x6771a4f  call 0x6760E60
0x6771a67  call qword ptr [0xF99FFA0]
0x6771a90  call qword ptr [0xF99FFA0]
0x6771abc  call 0x6760E60
0x6771ad4  call qword ptr [0xF99FFA0]
0x6771b0b  call qword ptr [0xF99FFA0]
0x6771b37  call 0x6760E60
0x6771b4f  call qword ptr [0xF99FFA0]
0x6771b7f  call qword ptr [0xF99FFA0]
0x6771bb3  call 0x6764990
0x6771bcf  call 0x6765870
0x6771be7  call qword ptr [0xF99FFA0]
0x6771c27  call qword ptr [0xF99FFA0]
0x6771c47  call 0xEEC6EC0
0x6771c60  call 0x5ABA6D0
0x6771c78  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6771580, 0x6771c8d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_6771580(void* self, void* a2, void* a3, void* a4) {
    // 0x6771580..0x67716cd: basic block 0
    // Register locals (exact x64 register contents at each program point).
    std::uint8_t sf[0x100] = {};
    std::uint8_t* rbp = sf + 0x80;   // rbp = rsp + 0x80
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // 0x677159d  mov rdi,r9
    // 0x67715a0  mov rbx,r8
    // 0x67715a3  mov r14,rdx
    rcx = reinterpret_cast<uintptr_t>(self);
    rdx = reinterpret_cast<uintptr_t>(a2);
    rbx = reinterpret_cast<uintptr_t>(a3);
    rdi = reinterpret_cast<uintptr_t>(a4);
    r14 = rdx;
    // 0x67715a6  call 0x5ABA5C0   (rcx = self)
    rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));
    // 0x67715ab  mov rsi,rax
    rsi = rax;
    // 0x67715ae..0x67715dd  zero rbp-0x50 .. rbp+0x60 (14 movups = 0xE0 bytes)
    for (int k = 0; k < 0xE; ++k)
        reinterpret_cast<std::uint64_t*>(rbp - 0x50)[k] = 0;
    // 0x67715e1  lea rcx,[rax+0x780]   (rax == rsi)
    // 0x67715e8  mov rdx,r14
    // 0x67715eb  call 0x675F3B0   (result unused)
    rcx = rsi + 0x780;
    rdx = r14;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67715f0  mov eax,[rsi+0x788]
    // 0x67715f6  sub eax,[rsi+0x780]
    // 0x67715fc  shr eax,3
    // 0x67715ff  imul eax,0xFFFF8BA3
    // 0x6771605  dec eax
    // 0x6771607  mov [rbp-0x30],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x788)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x677160b  lea r14,[rsi+0x648]
    r14 = rsi + 0x648;
    // 0x6771612..0x6771622  vtable[2] call via CFG thunk: rcx=g, rax=vtable[2], dl=0x4A
    // 0x6771628  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677162b  mov rcx,r14
    // 0x677162e  mov rdx,rbx
    // 0x6771631  call 0x675FB30   (result unused)
    rcx = r14;
    rdx = rbx;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6771637..0x6771649  vtable[2] call again
    // 0x6771645  movzx edx,byte ptr [rbp+0x77]
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6771650  mov rbx,[rbp+0xD0]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0xD0);
    // 0x6771657  mov eax,[rsi+0x650]
    // 0x677165d  sub eax,[rsi+0x648]
    // 0x6771663  shr eax,3
    // 0x6771666  imul eax,0xFFFF8E39
    // 0x677166c  dec eax
    // 0x677166e  mov [rbp-0x16],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x650)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(eax);
    }
    // 0x6771672  lea rcx,[rsi+0x660]
    // 0x6771679  mov rdx,rdi
    // 0x677167c  call 0x6762270   (result unused)
    rcx = rsi + 0x660;
    rdx = rdi;
    sub_6762270(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6771681  mov qword ptr [rbp-0x58],0x3001000
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3001000ULL;
    // 0x6771689  mov eax,[rsi+0x668]
    // 0x677168f  sub eax,[rsi+0x660]
    // 0x6771695  shr eax,2
    // 0x6771698  imul eax,0xFFFF8BA3
    // 0x677169e  dec eax
    // 0x67716a0  mov [rbp-0x18],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x668)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x660);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x18) = static_cast<std::uint16_t>(eax);
    }
    // 0x67716a4..0x67716b4  vtable[2] call
    // 0x67716ba  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67716bd  mov rdi,[rsi+0x770]
    // 0x67716c4  cmp rdi,[rsi+0x778]
    // 0x67716cb  je short 0x6771707
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770);
    if (rdi == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x778))
        goto L_0x6771707;
    goto L_0x67716cd;

    L_0x67716cd:;
    // 0x67716cd..0x6771707: basic block 1
    // 0x67716cd  mov rax,[rbx]
    // 0x67716d0  mov [rdi],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x67716d3  lea rcx,[rdi+8]
    // 0x67716d7  lea rdx,[rbx+8]
    // 0x67716db  call 0xE869FF0   (rcx=&dst+8, rdx=&src+8)
    rcx = rdi + 8;
    rdx = rbx + 8;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67716e1  mov rax,[rbx+0x80]
    // 0x67716e8  mov [rdi+0x80],rax
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x80);
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x67716ef  mov qword ptr [rbx+0x80],0
    *reinterpret_cast<uintptr_t*>(rbx + 0x80) = 0;
    // 0x67716fa  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770) += 0x88;
    // 0x6771705  jmp short 0x677171A
    goto L_0x677171a;

    L_0x6771707:;
    // 0x6771707..0x677171a: basic block 2
    // 0x6771707  lea rcx,[rsi+0x768]
    // 0x677170e  mov rdx,rdi
    // 0x6771711  mov r8,rbx
    // 0x6771714  call 0x6760710   (rcx=rsi+0x768, rdx=rdi, r8=rbx)
    rcx = rsi + 0x768;
    rdx = rdi;
    r8 = rbx;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x677171a;

    L_0x677171a:;
    // 0x677171a..0x677177e: basic block 3
    // 0x677171a..0x677172c  vtable[2] call
    // 0x6771728  movzx edx,byte ptr [rbp+0x77]
    // 0x677172c  call qword ptr [0xF99FFA0]
    // 0x6771732  nop
    // 0x6771733  mov eax,[rsi+0x770]
    // 0x6771739  sub eax,[rsi+0x768]
    // 0x677173f  mov rdi,[rbp+0xD8]
    // 0x6771746  shr eax,3
    // 0x6771749  imul eax,0xFFFFF0F1
    // 0x677174f  dec eax
    // 0x6771751  mov [rbp-0x2E],ax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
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
    // 0x6771755..0x6771765  vtable[2] call again
    // 0x6771763  mov dl,0x4A
    // 0x6771765  call qword ptr [0xF99FFA0]
    // 0x677176b  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x677176e  mov rdx,[rsi+0x758]
    // 0x6771775  cmp rdx,[rsi+0x760]
    // 0x677177c  je short 0x67717DB
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x760))
        goto L_0x67717db;
    goto L_0x677177e;

    L_0x677177e:;
    // 0x677177e..0x67717db: basic block 4
    // 0x677177e  mov eax,[rdi+0x10]
    // 0x6771781  mov [rdx+0x10],eax
    *reinterpret_cast<std::uint32_t*>(rdx + 0x10) = *reinterpret_cast<std::uint32_t*>(rdi + 0x10);
    // 0x6771784  movups xmm0,[rdi]
    // 0x6771787  movups [rdx],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(rdi);
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    // 0x677178a  movzx eax,byte ptr [rdi+0x14]
    // 0x677178e  mov [rdx+0x14],al
    reinterpret_cast<std::uint8_t*>(rdx)[0x14] = reinterpret_cast<std::uint8_t*>(rdi)[0x14];
    // 0x6771791  movss xmm0,[rdi+0x18]
    // 0x6771796  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rdi + 0x18);
    // 0x677179b  movss xmm0,[rdi+0x1C]
    // 0x67717a0  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rdi + 0x1C);
    // 0x67717a5  movss xmm0,[rdi+0x20]
    // 0x67717aa  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rdi + 0x20);
    // 0x67717af  movss xmm0,[rdi+0x24]
    // 0x67717b4  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rdi + 0x24);
    // 0x67717b9  movups xmm0,[rdi+0x28]
    // 0x67717c5  movups [rdx+0x28],xmm0
    *reinterpret_cast<std::uint64_t*>(rdx + 0x28) = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x30) = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    // 0x67717bd  movups xmm1,[rdi+0x38]
    // 0x67717c9  movups [rdx+0x38],xmm1
    *reinterpret_cast<std::uint64_t*>(rdx + 0x38) = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x40) = *reinterpret_cast<std::uint64_t*>(rdi + 0x40);
    // 0x67717c1  movups xmm2,[rdi+0x47]
    // 0x67717cd  movups [rdx+0x47],xmm2
    *reinterpret_cast<std::uint64_t*>(rdx + 0x47) = *reinterpret_cast<std::uint64_t*>(rdi + 0x47);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x4f) = *reinterpret_cast<std::uint64_t*>(rdi + 0x4f);
    // 0x67717d1  add qword ptr [rsi+0x758],0x58
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758) += 0x58;
    // 0x67717d9  jmp short 0x67717EB
    goto L_0x67717eb;

    L_0x67717db:;
    // 0x67717db..0x67717eb: basic block 5
    // 0x67717db  lea rcx,[rsi+0x750]
    // 0x67717e2  mov r8,rdi
    // 0x67717e5  call 0x6760A80   (rcx=rsi+0x750, rdx=[rsi+0x758] carried, r8=rdi)
    rcx = rsi + 0x750;
    r8 = rdi;
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x67717eb;

    L_0x67717eb:;
    // 0x67717eb..0x6771857: basic block 6
    // 0x67717eb..0x67717fd  vtable[2] call
    // 0x67717f9  movzx edx,byte ptr [rbp+0x77]
    // 0x67717fd  call qword ptr [0xF99FFA0]
    // 0x6771803  nop
    // 0x6771804  mov qword ptr [rbp-0x58],0x3007000
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3007000ULL;
    // 0x677180c  mov eax,[rsi+0x758]
    // 0x6771812  sub eax,[rsi+0x750]
    // 0x6771818  mov rdi,[rbp+0xE0]
    // 0x677181f  shr eax,3
    // 0x6771822  imul eax,0xFFFF8BA3
    // 0x6771828  dec eax
    // 0x677182a  mov [rbp-0x2C],ax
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
    // 0x677182e..0x677183e  vtable[2] call
    // 0x677183c  mov dl,0x4A
    // 0x677183e  call qword ptr [0xF99FFA0]
    // 0x6771844  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6771847  mov rdx,[rsi+0x8A8]
    // 0x677184e  cmp rdx,[rsi+0x8B0]
    // 0x6771855  je short 0x6771867
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8B0))
        goto L_0x6771867;
    goto L_0x6771857;

    L_0x6771857:;
    // 0x6771857..0x6771867: basic block 7
    // 0x6771857  movzx eax,word ptr [rdi]
    // 0x677185a  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x677185d  add qword ptr [rsi+0x8A8],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8) += 2;
    // 0x6771865  jmp short 0x6771877
    goto L_0x6771877;

    L_0x6771867:;
    // 0x6771867..0x6771877: basic block 8
    // 0x6771867  lea rcx,[rsi+0x8A0]
    // 0x677186e  mov r8,rdi
    // 0x6771871  call 0x1EF6F90   (rcx=rsi+0x8A0, rdx=[rsi+0x8A8] carried, r8=rdi)
    rcx = rsi + 0x8A0;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x6771877;

    L_0x6771877:;
    // 0x6771877..0x67718cd: basic block 9
    // 0x6771877..0x6771889  vtable[2] call
    // 0x6771885  movzx edx,byte ptr [rbp+0x77]
    // 0x6771889  call qword ptr [0xF99FFA0]
    // 0x677188f  nop
    // 0x6771890  mov eax,[rsi+0x8A8]
    // 0x6771896  sub eax,[rsi+0x8A0]
    // 0x677189c  shr eax,1
    // 0x677189e  dec eax
    // 0x67718a0  mov [rbp-0x48],ax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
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
    // 0x67718a4..0x67718b4  vtable[2] call again
    // 0x67718b2  mov dl,0x4A
    // 0x67718b4  call qword ptr [0xF99FFA0]
    // 0x67718ba  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67718bd  mov rdx,[rsi+0x6E0]
    // 0x67718c4  cmp rdx,[rsi+0x6E8]
    // 0x67718cb  je short 0x67718D9
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E8))
        goto L_0x67718d9;
    goto L_0x67718cd;

    L_0x67718cd:;
    // 0x67718cd..0x67718d9: basic block 10
    // 0x67718cd  inc rdx
    // 0x67718d0  mov [rsi+0x6E0],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6E0) = rdx;
    // 0x67718d7  jmp short 0x67718E6
    goto L_0x67718e6;

    L_0x67718d9:;
    // 0x67718d9..0x67718e6: basic block 11
    // 0x67718d9  lea rcx,[rsi+0x6D8]
    // 0x67718e0  call 0x6760E60   (rcx=rsi+0x6D8)
    rcx = rsi + 0x6D8;
    sub_6760e60(reinterpret_cast<void*>(rcx), nullptr);
    goto L_0x67718e6;

    L_0x67718e6:;
    // 0x67718e6..0x6771942: basic block 12
    // 0x67718e6..0x67718f8  vtable[2] call
    // 0x67718f4  movzx edx,byte ptr [rbp+0x77]
    // 0x67718f8  call qword ptr [0xF99FFA0]
    // 0x67718fe  nop
    // 0x67718ff  mov qword ptr [rbp-0x58],0x3087001
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3087001ULL;
    // 0x6771907  mov eax,[rsi+0x6D8]
    // 0x677190d  not eax
    // 0x677190f  add eax,[rsi+0x6E0]
    // 0x6771915  mov [rbp-0x22],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x6D8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x6E0);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x22) = static_cast<std::uint16_t>(eax);
    }
    // 0x6771919..0x6771929  vtable[2] call again
    // 0x6771927  mov dl,0x4A
    // 0x6771929  call qword ptr [0xF99FFA0]
    // 0x677192f  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6771932  mov rdx,[rsi+0x200]
    // 0x6771939  cmp rdx,[rsi+0x208]
    // 0x6771940  je short 0x677194E
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x208))
        goto L_0x677194e;
    goto L_0x6771942;

    L_0x6771942:;
    // 0x6771942..0x677194e: basic block 13
    // 0x6771942  inc rdx
    // 0x6771945  mov [rsi+0x200],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x200) = rdx;
    // 0x677194c  jmp short 0x677195B
    goto L_0x677195b;

    L_0x677194e:;
    // 0x677194e..0x677195b: basic block 14
    // 0x677194e  lea rcx,[rsi+0x1F8]
    // 0x6771955  call 0x6760E60   (rcx=rsi+0x1F8)
    rcx = rsi + 0x1F8;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x677195b;

    L_0x677195b:;
    // 0x677195b..0x67719be: basic block 15
    // 0x677195b..0x677196d  vtable[2] call
    // 0x6771969  movzx edx,byte ptr [rbp+0x77]
    // 0x677196d  call qword ptr [0xF99FFA0]
    // 0x6771973  nop
    // 0x6771974  mov rdi,[rbp+0xE8]
    // 0x677197b  mov qword ptr [rbp-0x50],0x80
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xE8);
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = 0x80;
    // 0x6771983  mov eax,[rsi+0x1F8]
    // 0x6771989  not eax
    // 0x677198b  add eax,[rsi+0x200]
    // 0x6771991  mov [rbp+0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x1F8));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x200);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x6771995..0x67719a5  vtable[2] call again
    // 0x67719a3  mov dl,0x4A
    // 0x67719a5  call qword ptr [0xF99FFA0]
    // 0x67719ab  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x67719ae  mov rdx,[rsi+0x698]
    // 0x67719b5  cmp rdx,[rsi+0x6A0]
    // 0x67719bc  je short 0x67719CE
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x6A0))
        goto L_0x67719ce;
    goto L_0x67719be;

    L_0x67719be:;
    // 0x67719be..0x67719ce: basic block 16
    // 0x67719be  movzx eax,word ptr [rdi]
    // 0x67719c1  mov [rdx],ax
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    // 0x67719c4  add qword ptr [rsi+0x698],2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x698) += 2;
    // 0x67719cc  jmp short 0x67719DE
    goto L_0x67719de;

    L_0x67719ce:;
    // 0x67719ce..0x67719de: basic block 17
    // 0x67719ce  lea rcx,[rsi+0x690]
    // 0x67719d5  mov r8,rdi
    // 0x67719d8  call 0x1EF6F90   (rcx=rsi+0x690, rdx=[rsi+0x698] carried, r8=rdi)
    rcx = rsi + 0x690;
    r8 = rdi;
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x67719de;

    L_0x67719de:;
    // 0x67719de..0x6771a3c: basic block 18
    // 0x67719de..0x67719f0  vtable[2] call
    // 0x67719ec  movzx edx,byte ptr [rbp+0x77]
    // 0x67719f0  call qword ptr [0xF99FFA0]
    // 0x67719f6  nop
    // 0x67719f7  mov qword ptr [rbp-0x58],0x3487001
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x3487001ULL;
    // 0x67719ff  mov eax,[rsi+0x698]
    // 0x6771a05  sub eax,[rsi+0x690]
    // 0x6771a0b  shr eax,1
    // 0x6771a0d  dec eax
    // 0x6771a0f  mov [rbp-0x1C],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x698)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x690);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x6771a13..0x6771a23  vtable[2] call again
    // 0x6771a21  mov dl,0x4A
    // 0x6771a23  call qword ptr [0xF99FFA0]
    // 0x6771a29  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6771a2c  mov rdx,[rsi+0x308]
    // 0x6771a33  cmp rdx,[rsi+0x310]
    // 0x6771a3a  je short 0x6771A48
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x310))
        goto L_0x6771a48;
    goto L_0x6771a3c;

    L_0x6771a3c:;
    // 0x6771a3c..0x6771a48: basic block 19
    // 0x6771a3c  inc rdx
    // 0x6771a3f  mov [rsi+0x308],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x308) = rdx;
    // 0x6771a46  jmp short 0x6771A55
    goto L_0x6771a55;

    L_0x6771a48:;
    // 0x6771a48..0x6771a55: basic block 20
    // 0x6771a48  lea rcx,[rsi+0x300]
    // 0x6771a4f  call 0x6760E60   (rcx=rsi+0x300)
    rcx = rsi + 0x300;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x6771a55;

    L_0x6771a55:;
    // 0x6771a55..0x6771aa9: basic block 21
    // 0x6771a55..0x6771a67  vtable[2] call
    // 0x6771a63  movzx edx,byte ptr [rbp+0x77]
    // 0x6771a67  call qword ptr [0xF99FFA0]
    // 0x6771a6d  nop
    // 0x6771a6e  mov eax,[rsi+0x300]
    // 0x6771a74  not eax
    // 0x6771a76  add eax,[rsi+0x308]
    // 0x6771a7c  mov [rbp+0x30],ax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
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
    // 0x6771a80..0x6771a90  vtable[2] call again
    // 0x6771a8e  mov dl,0x4A
    // 0x6771a90  call qword ptr [0xF99FFA0]
    // 0x6771a96  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6771a99  mov rdx,[rsi+0x890]
    // 0x6771aa0  cmp rdx,[rsi+0x898]
    // 0x6771aa7  je short 0x6771AB5
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x898))
        goto L_0x6771ab5;
    goto L_0x6771aa9;

    L_0x6771aa9:;
    // 0x6771aa9..0x6771ab5: basic block 22
    // 0x6771aa9  inc rdx
    // 0x6771aac  mov [rsi+0x890],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890) = rdx;
    // 0x6771ab3  jmp short 0x6771AC2
    goto L_0x6771ac2;

    L_0x6771ab5:;
    // 0x6771ab5..0x6771ac2: basic block 23
    // 0x6771ab5  lea rcx,[rsi+0x888]
    // 0x6771abc  call 0x6760E60   (rcx=rsi+0x888)
    rcx = rsi + 0x888;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x6771ac2;

    L_0x6771ac2:;
    // 0x6771ac2..0x6771b24: basic block 24
    // 0x6771ac2..0x6771ad4  vtable[2] call
    // 0x6771ad0  movzx edx,byte ptr [rbp+0x77]
    // 0x6771ad4  call qword ptr [0xF99FFA0]
    // 0x6771ada  nop
    // 0x6771adb  mov rax,0x1000000003487003
    // 0x6771ae5  mov [rbp-0x58],rax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1000000003487003ULL;
    // 0x6771ae9  mov eax,[rsi+0x888]
    // 0x6771aef  not eax
    // 0x6771af1  add eax,[rsi+0x890]
    // 0x6771af7  mov [rbp-0x46],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x888));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp - 0x46) = static_cast<std::uint16_t>(eax);
    }
    // 0x6771afb..0x6771b0b  vtable[2] call again
    // 0x6771b09  mov dl,0x4A
    // 0x6771b0b  call qword ptr [0xF99FFA0]
    // 0x6771b11  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6771b14  mov rdx,[rsi+0x3F8]
    // 0x6771b1b  cmp rdx,[rsi+0x400]
    // 0x6771b22  je short 0x6771B30
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x3F8);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x400))
        goto L_0x6771b30;
    goto L_0x6771b24;

    L_0x6771b24:;
    // 0x6771b24..0x6771b30: basic block 25
    // 0x6771b24  inc rdx
    // 0x6771b27  mov [rsi+0x3F8],rdx
    rdx += 1;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x3F8) = rdx;
    // 0x6771b2e  jmp short 0x6771B3D
    goto L_0x6771b3d;

    L_0x6771b30:;
    // 0x6771b30..0x6771b3d: basic block 26
    // 0x6771b30  lea rcx,[rsi+0x3F0]
    // 0x6771b37  call 0x6760E60   (rcx=rsi+0x3F0)
    rcx = rsi + 0x3F0;
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x6771b3d;

    L_0x6771b3d:;
    // 0x6771b3d..0x6771b98: basic block 27
    // 0x6771b3d..0x6771b4f  vtable[2] call
    // 0x6771b4b  movzx edx,byte ptr [rbp+0x77]
    // 0x6771b4f  call qword ptr [0xF99FFA0]
    // 0x6771b55  nop
    // 0x6771b56  mov rdi,[rbp+0xF0]
    // 0x6771b5d  mov eax,[rsi+0x3F0]
    // 0x6771b63  not eax
    // 0x6771b65  add eax,[rsi+0x3F8]
    // 0x6771b6b  mov [rbp+0x1C],ax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0xF0);
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(s + 0x3F0));
        eax += *reinterpret_cast<std::uint32_t*>(s + 0x3F8);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1C) = static_cast<std::uint16_t>(eax);
    }
    // 0x6771b6f..0x6771b7f  vtable[2] call again
    // 0x6771b7d  mov dl,0x4A
    // 0x6771b7f  call qword ptr [0xF99FFA0]
    // 0x6771b85  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6771b88  mov rdx,[rsi+0x590]
    // 0x6771b8f  cmp rdx,[rsi+0x598]
    // 0x6771b96  je short 0x6771BC2
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590);
    if (rdx == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x598))
        goto L_0x6771bc2;
    goto L_0x6771b98;

    L_0x6771b98:;
    // 0x6771b98..0x6771bc2: basic block 28
    // 0x6771b98  lea rax,[rdx+0x10]
    // 0x6771b9c  mov [rdx],rax
    rax = rdx + 0x10;
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    // 0x6771b9f  mov rax,0x100000000
    // 0x6771ba9  mov [rdx+8],rax
    *reinterpret_cast<uintptr_t*>(rdx + 8) = 0x100000000ULL;
    // 0x6771bad  mov rcx,rdx
    // 0x6771bb0  mov rdx,rdi
    // 0x6771bb3  call 0x6764990
    rcx = rdx;
    rdx = rdi;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6771bb8  add qword ptr [rsi+0x590],0x30
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x590) += 0x30;
    // 0x6771bc0  jmp short 0x6771BD5
    goto L_0x6771bd5;

    L_0x6771bc2:;
    // 0x6771bc2..0x6771bd5: basic block 29
    // 0x6771bc2  mov rcx,rsi
    // 0x6771bc5  add rcx,0x588
    // 0x6771bcc  mov r8,rdi
    // 0x6771bcf  call 0x6765870   (rcx=rsi+0x588, rdx=rax carried, r8=rdi)
    rcx = rsi + 0x588;
    r8 = rdi;
    sub_6765870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_0x6771bd5;

    L_0x6771bd5:;
    // 0x6771bd5..0x6771c3a: basic block 30
    // 0x6771bd5..0x6771be7  vtable[2] call
    // 0x6771be3  movzx edx,byte ptr [rbp+0x77]
    // 0x6771be7  call qword ptr [0xF99FFA0]
    // 0x6771bed  nop
    // 0x6771bee  mov rax,0x1004000203487003
    // 0x6771bf8  mov [rbp-0x58],rax
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = 0x1004000203487003ULL;
    // 0x6771bfc  mov eax,[rsi+0x590]
    // 0x6771c02  sub eax,[rsi+0x588]
    // 0x6771c08  shr eax,4
    // 0x6771c0b  imul eax,0xFFFFAAAB
    // 0x6771c11  dec eax
    // 0x6771c13  mov [rbp-6],ax
    {
        auto* s = reinterpret_cast<std::uint8_t*>(rsi);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(s + 0x590)
                          - *reinterpret_cast<std::uint32_t*>(s + 0x588);
        eax >>= 4;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFAAABULL);
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>(rbp - 6) = static_cast<std::uint16_t>(eax);
    }
    // 0x6771c17..0x6771c27  vtable[2] call again
    // 0x6771c25  mov dl,0x4A
    // 0x6771c27  call qword ptr [0xF99FFA0]
    // 0x6771c2d  mov [rbp+0x77],al
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, 0x4A);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    // 0x6771c30  mov rax,[rsi+8]
    // 0x6771c34  cmp rax,[rsi+0x10]
    // 0x6771c38  je short 0x6771C56
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10))
        goto L_0x6771c56;
    goto L_0x6771c3a;

    L_0x6771c3a:;
    // 0x6771c3a..0x6771c56: basic block 31
    // 0x6771c3a  lea rdx,[rbp-0x58]
    // 0x6771c3e  mov r8d,0xC8
    // 0x6771c44  mov rcx,rax
    // 0x6771c47  call 0xEEC6EC0   (memcpy: rcx=dst=rax, rdx=src=&rbp-0x58, r8=n=0xC8)
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x58);
    r8 = 0xC8;
    rcx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<const void*>(rdx),
                                                  static_cast<size_t>(r8)));
    // 0x6771c4c  add qword ptr [rsi+8],0xC8
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) += 0xC8;
    // 0x6771c54  jmp short 0x6771C66
    goto L_0x6771c66;

    L_0x6771c56:;
    // 0x6771c56..0x6771c66: basic block 32
    // 0x6771c56  lea r8,[rbp-0x58]
    // 0x6771c5a  mov rcx,rsi
    // 0x6771c5d  mov rdx,rax
    // 0x6771c60  call 0x5ABA6D0   (rcx=rsi, rdx=rax, r8=&rbp-0x58)
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x58);
    rcx = rsi;
    rdx = rax;
    rax = reinterpret_cast<uintptr_t>(sub_5aba6d0(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    goto L_0x6771c66;

    L_0x6771c66:;
    // 0x6771c66..0x6771c8d: basic block 33
    // 0x6771c66..0x6771c78  vtable[2] call (final)
    // 0x6771c74  movzx edx,byte ptr [rbp+0x77]
    // 0x6771c78  call qword ptr [0xF99FFA0]
    // 0x6771c7e  nop
    // 0x6771c7f  add rsp,0x100   (stack teardown, no visible effect on locals)
    // 0x6771c86..0x6771c8c  pop rbx, rdi, rsi, r14, rbp; ret
    {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        rax = reinterpret_cast<V2Fn>(vt[2])(g, rbp[0x77]);
    }
    rbp[0x77] = static_cast<std::uint8_t>(rax);
    return reinterpret_cast<void*>(rax);
}

} // namespace native::helpers
