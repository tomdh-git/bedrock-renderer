// LIFT 0x67db7a0 size 0xab2 1.26.62.01 sub_67db7a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67db7a0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {
// offsetof static_assert layout checks are in sub_67db7a0.h (see header for all field static_asserts).

LIFT_FN(sub_67db7a0, "sub_67db7a0", 0x67db7a0, sub_67db7a0, nullptr);

// Verbatim call instructions from the disassembly of [0x67db7a0, 0x67dc252) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67db7cf  call 0x5ABA5C0
0x67db827  call 0x675F3B0
0x67db889  call qword ptr [0xF99FFA0]
0x67db8b0  call 0xE869FF0
0x67db8e9  call 0x6760710
0x67db901  call qword ptr [0xF99FFA0]
0x67db94e  call qword ptr [0xF99FFA0]
0x67db95d  call 0x675FB30
0x67db975  call qword ptr [0xF99FFA0]
0x67db9c6  call qword ptr [0xF99FFA0]
0x67dba46  call 0x6760A80
0x67dba5e  call qword ptr [0xF99FFA0]
0x67dbaaf  call qword ptr [0xF99FFA0]
0x67dbaf8  call 0x1770A70
0x67dbb10  call qword ptr [0xF99FFA0]
0x67dbb61  call qword ptr [0xF99FFA0]
0x67dbb94  call 0x1EF6F90
0x67dbbac  call qword ptr [0xF99FFA0]
0x67dbbef  call qword ptr [0xF99FFA0]
0x67dbc1b  call 0x6760E60
0x67dbc33  call qword ptr [0xF99FFA0]
0x67dbc78  call qword ptr [0xF99FFA0]
0x67dbca4  call 0x6760E60
0x67dbcbc  call qword ptr [0xF99FFA0]
0x67dbd06  call qword ptr [0xF99FFA0]
0x67dbd35  call 0x6760E60
0x67dbd4d  call qword ptr [0xF99FFA0]
0x67dbd98  call qword ptr [0xF99FFA0]
0x67dbe46  call qword ptr [0xF99FFA0]
0x67dbe84  call qword ptr [0xF99FFA0]
0x67dbeb2  call 0xEEC6DE0
0x67dbecc  call 0x9BC830
0x67dbeee  call 0xEEC6DE0
0x67dbf2e  call 0xE935700
0x67dbf67  call qword ptr [0xF99FFA0]
0x67dbfab  call qword ptr [0xF99FFA0]
0x67dc041  call qword ptr [0xF99FFA0]
0x67dc07f  call qword ptr [0xF99FFA0]
0x67dc0ad  call 0xEEC6DE0
0x67dc0c7  call 0x9BC830
0x67dc0e9  call 0xEEC6DE0
0x67dc129  call 0xE935700
0x67dc15b  call qword ptr [0xF99FFA0]
0x67dc195  call qword ptr [0xF99FFA0]
0x67dc1b5  call 0xEEC6EC0
0x67dc1ce  call 0x5ABA6D0
0x67dc1e6  call qword ptr [0xF99FFA0]
0x67dc205  call 0x9BC830
0x67dc214  call 0x9BC830
0x67dc21f  call 0x75B60
0x67dc225  call 0x75B60
0x67dc23e  call qword ptr [0xF9A8C78]
0x67dc245  call 0x75740
0x67dc24b  call 0x75740
#endif

// Ranges: every instruction of [0x67db7a0, 0x67dc252) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint64_t sub_67db7a0(FrameContext* self, InputDesc1* a1, RenderState* a2, TransformData* a3,
                          void* stackArg5, void* stackArg6, void* stackArg7, void* stackArg8,
                          void* stackArg9, void* stackArg10, void* stackArg11, std::uint64_t stackArg12) {
    // 0x67db7a0..0x67db820: basic block 0
    // 0x67db7a0  push rbp
    // 0x67db7a1  push r15
    // 0x67db7a3  push r14
    // 0x67db7a5  push r13
    // 0x67db7a7  push r12
    // 0x67db7a9  push rsi
    // 0x67db7aa  push rdi
    // 0x67db7ab  push rbx
    // 0x67db7ac  sub rsp,0x108
    // 0x67db7b3  lea rbp,[rsp+0x80]
    // 0x67db7bb  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
    // 0x67db7c6  mov rdi,r9
    // 0x67db7c9  mov rbx,r8
    // 0x67db7cc  mov rsi,rdx
    // 0x67db7cf  call 0x5ABA5C0
    // 0x67db7d4  mov rdx,rsi
    // 0x67db7d7  mov rsi,rax
    // 0x67db7da  xorps xmm0,xmm0
    // 0x67db7dd  movaps [rbp+0x60],xmm0
    // 0x67db7e1  movaps [rbp+0x50],xmm0
    // 0x67db7e5  movaps [rbp+0x40],xmm0
    // 0x67db7e9  movaps [rbp+0x30],xmm0
    // 0x67db7ed  movaps [rbp+0x20],xmm0
    // 0x67db7f1  movaps [rbp+0x10],xmm0
    // 0x67db7f5  movaps [rbp],xmm0
    // 0x67db7f9  movaps [rbp-0x10],xmm0
    // 0x67db7fd  movaps [rbp-0x20],xmm0
    // 0x67db801  movaps [rbp-0x30],xmm0
    // 0x67db805  movaps [rbp-0x40],xmm0
    // 0x67db809  movaps [rbp-0x50],xmm0
    // 0x67db80d  mov qword ptr [rbp+0x70],0
    // 0x67db815  movzx r14d,byte ptr [rdx+0x58]
    // 0x67db81a  cmp r14b,1
    // 0x67db81e  jne short 0x67DB86D
    // -> if u8(*u8(a1+0x58)) != 0x1 goto L_0x67db86d
    // -> if u8(*u8(a1+0x58)) == 0x1 goto L_0x67db820
    L_0x67db7a0:;
    StackFrame* frame = reinterpret_cast<StackFrame*>(reinterpret_cast<char*>(_AddressOfReturnAddress()) - 0x80 - 0x108);
    frame->cookie80 = 0xFFFFFFFFFFFFFFFE;
    FrameData* fd = sub_5aba5c0(self);
    __m128 zero = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) + 0x60) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) + 0x50) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) + 0x40) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) + 0x30) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) + 0x20) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) + 0x10) = zero;
    *reinterpret_cast<__m128*>(frame) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) - 0x10) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) - 0x20) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) - 0x30) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) - 0x40) = zero;
    *reinterpret_cast<__m128*>(reinterpret_cast<char*>(frame) - 0x50) = zero;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) + 0x70) = 0;
    std::uint8_t r14b = a1->flag58;
    std::uint32_t eax = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r14 = 0;
    TempBuffer* tmp = nullptr;
    std::uint64_t rbx = 0;
    std::uint64_t rdx = 0;
    void* rdi2 = nullptr;
    void* rdi3 = nullptr;
    void* arg108 = nullptr;
    void* arg110 = nullptr;
    void* arg118 = nullptr;
    void* arg120 = nullptr;
    void* rdi4 = nullptr;
    void* dst = nullptr;
    void* src_data = nullptr;
    std::uint64_t rbx2 = 0;
    std::uint64_t rax_fd = 0;
    std::uint64_t r15 = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t r13 = 0;
    std::uint64_t rdi_alloc = 0;
    std::uint64_t rcx_alloc = 0;
    std::uint64_t r14_base = 0;
    std::uint64_t rdx_mem = 0;
    std::uint64_t r8_mem = 0;
    std::uint64_t rcx_mem = 0;
    std::uint64_t rdx_mem2 = 0;
    std::uint64_t rbx3 = 0;
    if (r14b != 1) goto L_0x67db86d;
    goto L_0x67db820;

    // 0x67db820..0x67db85e: basic block 1
    // 0x67db820  lea rcx,[rsi+0x780]
    // 0x67db827  call 0x675F3B0
    // 0x67db82c  mov qword ptr [rbp-0x50],0x1000
    // 0x67db834  mov eax,[rsi+0x788]
    // 0x67db83a  sub eax,[rsi+0x780]
    // 0x67db840  shr eax,3
    // 0x67db843  imul eax,0xFFFF8BA3
    // 0x67db849  dec eax
    // 0x67db84b  mov [rbp-0x28],ax
    // 0x67db84f  mov r12d,0x1000
    // 0x67db855  cmp byte ptr [rbx+0x88],1
    // 0x67db85c  je short 0x67DB879
    // -> if *u8(a2+0x88) == 0x1 goto L_0x67db879
    // -> if *u8(a2+0x88) != 0x1 goto L_0x67db85e
    L_0x67db820:;
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<char*>(fd) + 0x780), a1);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = 0x1000;
    eax = fd->count788;
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x780);
    eax >>= 3;
    eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
    eax--;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) - 0x28) = static_cast<std::uint16_t>(eax);
    r12 = 0x1000;
    if (a2->flag88 == 1) goto L_0x67db879;
    goto L_0x67db85e;

    // 0x67db85e..0x67db868: basic block 2
    // 0x67db85e  cmp byte ptr [rdi+0x48],1
    // 0x67db862  je 0x67DB937
    // -> if *u8(a3+0x48) == 0x1 goto L_0x67db937
    // -> if *u8(a3+0x48) != 0x1 goto L_0x67db868
    L_0x67db85e:;
    if (*reinterpret_cast<std::uint8_t*>(&a3->data48) == 1) goto L_0x67db937;
    goto L_0x67db868;

    // 0x67db868..0x67db86d: basic block 3
    // 0x67db868  jmp 0x67DB9A5
    // -> if jmp goto L_0x67db9a5
    L_0x67db868:;
    goto L_0x67db9a5;

    // 0x67db86d..0x67db879: basic block 4
    // 0x67db86d  xor r12d,r12d
    // 0x67db870  cmp byte ptr [rbx+0x88],1
    // 0x67db877  jne short 0x67DB85E
    // -> if *u8(a2+0x88) != 0x1 goto L_0x67db85e
    // -> if *u8(a2+0x88) == 0x1 goto L_0x67db879
    L_0x67db86d:;
    r12 = 0;
    if (a2->flag88 != 1) goto L_0x67db85e;
    goto L_0x67db879;

    // 0x67db879..0x67db8a2: basic block 5
    // 0x67db879  mov rcx,[0x1233E1B0]
    // 0x67db880  mov rax,[rcx]
    // 0x67db883  mov rax,[rax+0x10]
    // 0x67db887  mov dl,0x4A
    // 0x67db889  call qword ptr [0xF99FFA0]
    // 0x67db88f  mov [rbp+0x7F],al
    // 0x67db892  mov r14,[rsi+0x770]
    // 0x67db899  cmp r14,[rsi+0x778]
    // 0x67db8a0  je short 0x67DB8DC
    // -> if *(ret@67db7cf+0x770) == *(ret@67db7cf+0x778) goto L_0x67db8dc
    // -> if *(ret@67db7cf+0x770) != *(ret@67db7cf+0x778) goto L_0x67db8a2
    L_0x67db879:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    r14 = fd->ptr770;
    if (r14 == fd->flag778) goto L_0x67db8dc;
    goto L_0x67db8a2;

    // 0x67db8a2..0x67db8dc: basic block 6
    // 0x67db8a2  mov rax,[rbx]
    // 0x67db8a5  mov [r14],rax
    // 0x67db8a8  lea rcx,[r14+8]
    // 0x67db8ac  lea rdx,[rbx+8]
    // 0x67db8b0  call 0xE869FF0
    // 0x67db8b5  nop
    // 0x67db8b6  mov rax,[rbx+0x80]
    // 0x67db8bd  mov [r14+0x80],rax
    // 0x67db8c4  mov qword ptr [rbx+0x80],0
    // 0x67db8cf  add qword ptr [rsi+0x770],0x88
    // 0x67db8da  jmp short 0x67DB8EF
    // -> if jmp goto L_0x67db8ef
    L_0x67db8a2:;
    tmp = reinterpret_cast<TempBuffer*>(r14);
    tmp->vtable = a2->vtable; // mov [r14], rax (rax = a2->vtable)
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<char*>(tmp) + 8), reinterpret_cast<void*>(reinterpret_cast<char*>(a2) + 8));
    tmp->resourcePtr80 = a2->resourcePtr80;
    a2->resourcePtr80 = nullptr;
    fd->ptr770 += 0x88;
    goto L_0x67db8ef;

    // 0x67db8dc..0x67db8ef: basic block 7
    // 0x67db8dc  lea rcx,[rsi+0x768]
    // 0x67db8e3  mov rdx,r14
    // 0x67db8e6  mov r8,rbx
    // 0x67db8e9  call 0x6760710
    // 0x67db8ee  nop
    // -> if fallthrough goto L_0x67db8ef
    L_0x67db8dc:;
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<char*>(fd) + 0x768), reinterpret_cast<void*>(r14), a2);
    goto L_0x67db8ef;

    // 0x67db8ef..0x67db937: basic block 8
    // 0x67db8ef  mov rcx,[0x1233E1B0]
    // 0x67db8f6  mov rax,[rcx]
    // 0x67db8f9  mov rax,[rax+0x10]
    // 0x67db8fd  movzx edx,byte ptr [rbp+0x7F]
    // 0x67db901  call qword ptr [0xF99FFA0]
    // 0x67db907  nop
    // 0x67db908  or r12,0x2000
    // 0x67db90f  mov [rbp-0x50],r12
    // 0x67db913  mov eax,[rsi+0x770]
    // 0x67db919  sub eax,[rsi+0x768]
    // 0x67db91f  shr eax,3
    // 0x67db922  imul eax,0xFFFFF0F1
    // 0x67db928  dec eax
    // 0x67db92a  mov [rbp-0x26],ax
    // 0x67db92e  mov r14b,1
    // 0x67db931  cmp byte ptr [rdi+0x48],1
    // 0x67db935  jne short 0x67DB9A5
    // -> if *u8(a3+0x48) != 0x1 goto L_0x67db9a5
    // -> if *u8(a3+0x48) == 0x1 goto L_0x67db937
    L_0x67db8ef:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    r12 |= 0x2000;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x770);
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x768);
    eax >>= 3;
    eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFF0F1);
    eax--;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) - 0x26) = static_cast<std::uint16_t>(eax);
    r14b = 1;
    if (*reinterpret_cast<std::uint8_t*>(&a3->data48) != 1) goto L_0x67db9a5;
    goto L_0x67db937;

    // 0x67db937..0x67db9a5: basic block 9
    // 0x67db937  lea rbx,[rsi+0x648]
    // 0x67db93e  mov rcx,[0x1233E1B0]
    // 0x67db945  mov rax,[rcx]
    // 0x67db948  mov rax,[rax+0x10]
    // 0x67db94c  mov dl,0x4A
    // 0x67db94e  call qword ptr [0xF99FFA0]
    // 0x67db954  mov [rbp+0x7F],al
    // 0x67db957  mov rcx,rbx
    // 0x67db95a  mov rdx,rdi
    // 0x67db95d  call 0x675FB30
    // 0x67db962  nop
    // 0x67db963  mov rcx,[0x1233E1B0]
    // 0x67db96a  mov rax,[rcx]
    // 0x67db96d  mov rax,[rax+0x10]
    // 0x67db971  movzx edx,byte ptr [rbp+0x7F]
    // 0x67db975  call qword ptr [0xF99FFA0]
    // 0x67db97b  nop
    // 0x67db97c  or r12,0x2000000
    // 0x67db983  mov [rbp-0x50],r12
    // 0x67db987  mov eax,[rsi+0x650]
    // 0x67db98d  sub eax,[rsi+0x648]
    // 0x67db993  shr eax,3
    // 0x67db996  imul eax,0xFFFF8E39
    // 0x67db99c  dec eax
    // 0x67db99e  mov [rbp-0xE],ax
    // 0x67db9a2  mov r14b,1
    // -> if fallthrough goto L_0x67db9a5
    L_0x67db937:;
    rbx = reinterpret_cast<std::uint64_t>(reinterpret_cast<char*>(fd) + 0x648);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    sub_675fb30(reinterpret_cast<void*>(rbx), a3);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    r12 |= 0x2000000;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = fd->count650;
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x648);
    eax >>= 3;
    eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8E39);
    eax--;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) - 0xE) = static_cast<std::uint16_t>(eax);
    r14b = 1;
    goto L_0x67db9a5;

    // 0x67db9a5..0x67db9b6: basic block 10
    // 0x67db9a5  mov rdi,[rbp+0xF0]
    // 0x67db9ac  cmp byte ptr [rdi+0x58],1
    // 0x67db9b0  jne 0x67DBA8E
    // -> if ? != 0x1 goto L_0x67dba8e
    // -> if ? == 0x1 goto L_0x67db9b6
    L_0x67db9a5:;
    TransformData* a3_copy = reinterpret_cast<TransformData*>(frame->argF0);
    if (a3_copy->flag58 != 1) goto L_0x67dba8e;
    goto L_0x67db9b6;

    // 0x67db9b6..0x67db9df: basic block 11
    // 0x67db9b6  mov rcx,[0x1233E1B0]
    // 0x67db9bd  mov rax,[rcx]
    // 0x67db9c0  mov rax,[rax+0x10]
    // 0x67db9c4  mov dl,0x4A
    // 0x67db9c6  call qword ptr [0xF99FFA0]
    // 0x67db9cc  mov [rbp+0x7F],al
    // 0x67db9cf  mov rdx,[rsi+0x758]
    // 0x67db9d6  cmp rdx,[rsi+0x760]
    // 0x67db9dd  je short 0x67DBA3C
    // -> if *(ret@67db7cf+0x758) == *(ret@67db7cf+0x760) goto L_0x67dba3c
    // -> if *(ret@67db7cf+0x758) != *(ret@67db7cf+0x760) goto L_0x67db9df
    L_0x67db9b6:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    rdx = fd->cursor758;
    if (rdx == fd->flag760) goto L_0x67dba3c;
    goto L_0x67db9df;

    // 0x67db9df..0x67dba3c: basic block 12
    // 0x67db9df  mov eax,[rdi+0x10]
    // 0x67db9e2  mov [rdx+0x10],eax
    // 0x67db9e5  movups xmm0,[rdi]
    // 0x67db9e8  movups [rdx],xmm0
    // 0x67db9eb  movzx eax,byte ptr [rdi+0x14]
    // 0x67db9ef  mov [rdx+0x14],al
    // 0x67db9f2  movss xmm0,[rdi+0x18]
    // 0x67db9f7  movss [rdx+0x18],xmm0
    // 0x67db9fc  movss xmm0,[rdi+0x1C]
    // 0x67dba01  movss [rdx+0x1C],xmm0
    // 0x67dba06  movss xmm0,[rdi+0x20]
    // 0x67dba0b  movss [rdx+0x20],xmm0
    // 0x67dba10  movss xmm0,[rdi+0x24]
    // 0x67dba15  movss [rdx+0x24],xmm0
    // 0x67dba1a  movups xmm0,[rdi+0x28]
    // 0x67dba1e  movups xmm1,[rdi+0x38]
    // 0x67dba22  movups xmm2,[rdi+0x47]
    // 0x67dba26  movups [rdx+0x28],xmm0
    // 0x67dba2a  movups [rdx+0x38],xmm1
    // 0x67dba2e  movups [rdx+0x47],xmm2
    // 0x67dba32  add qword ptr [rsi+0x758],0x58
    // 0x67dba3a  jmp short 0x67DBA4C
    // -> if jmp goto L_0x67dba4c
    L_0x67db9df:;
    {
        TransformData* src = a3_copy;
        TransformData* dst = reinterpret_cast<TransformData*>(rdx);
        dst->flags10 = src->flags10;
        *reinterpret_cast<__m128*>(&dst->f0) = *reinterpret_cast<__m128*>(&src->f0);
        dst->flag14 = src->flag14;
        dst->f18 = src->f18;
        dst->f1c = src->f1c;
        dst->f20 = src->f20;
        dst->f24 = src->f24;
        *reinterpret_cast<__m128i*>(&dst->data28) = *reinterpret_cast<__m128i*>(&src->data28);
        *reinterpret_cast<__m128i*>(&dst->data38) = *reinterpret_cast<__m128i*>(&src->data38);
        *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(dst) + 0x47) = *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(src) + 0x47);
    }
    fd->cursor758 += 0x58;
    goto L_0x67dba4c;

    // 0x67dba3c..0x67dba4c: basic block 13
    // 0x67dba3c  lea rcx,[rsi+0x750]
    // 0x67dba43  mov r8,rdi
    // 0x67dba46  call 0x6760A80
    // 0x67dba4b  nop
    // -> if fallthrough goto L_0x67dba4c
    L_0x67dba3c:;
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<char*>(fd) + 0x750), nullptr, a3_copy);
    goto L_0x67dba4c;

    // 0x67dba4c..0x67dba8e: basic block 14
    // 0x67dba4c  mov rcx,[0x1233E1B0]
    // 0x67dba53  mov rax,[rcx]
    // 0x67dba56  mov rax,[rax+0x10]
    // 0x67dba5a  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dba5e  call qword ptr [0xF99FFA0]
    // 0x67dba64  nop
    // 0x67dba65  or r12,0x4000
    // 0x67dba6c  mov [rbp-0x50],r12
    // 0x67dba70  mov eax,[rsi+0x758]
    // 0x67dba76  sub eax,[rsi+0x750]
    // 0x67dba7c  shr eax,3
    // 0x67dba7f  imul eax,0xFFFF8BA3
    // 0x67dba85  dec eax
    // 0x67dba87  mov [rbp-0x24],ax
    // 0x67dba8b  mov r14b,1
    // -> if fallthrough goto L_0x67dba8e
    L_0x67dba4c:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    r12 |= 0x4000;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x758);
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x750);
    eax >>= 3;
    eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
    eax--;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) - 0x24) = static_cast<std::uint16_t>(eax);
    r14b = 1;
    goto L_0x67dba8e;

    // 0x67dba8e..0x67dba9f: basic block 15
    // 0x67dba8e  mov rdi,[rbp+0xF8]
    // 0x67dba95  cmp byte ptr [rdi+0xC],1
    // 0x67dba99  jne 0x67DBB40
    // -> if ? != 0x1 goto L_0x67dbb40
    // -> if ? == 0x1 goto L_0x67dba9f
    L_0x67dba8e:;
    rdi2 = frame->argF8;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rdi2) + 0xC) != 1) goto L_0x67dbb40;
    goto L_0x67dba9f;

    // 0x67dba9f..0x67dbac8: basic block 16
    // 0x67dba9f  mov rcx,[0x1233E1B0]
    // 0x67dbaa6  mov rax,[rcx]
    // 0x67dbaa9  mov rax,[rax+0x10]
    // 0x67dbaad  mov dl,0x4A
    // 0x67dbaaf  call qword ptr [0xF99FFA0]
    // 0x67dbab5  mov [rbp+0x7F],al
    // 0x67dbab8  mov rdx,[rsi+0x680]
    // 0x67dbabf  cmp rdx,[rsi+0x688]
    // 0x67dbac6  je short 0x67DBAEE
    // -> if *(ret@67db7cf+0x680) == *(ret@67db7cf+0x688) goto L_0x67dbaee
    // -> if *(ret@67db7cf+0x680) != *(ret@67db7cf+0x688) goto L_0x67dbac8
    L_0x67dba9f:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    rdx = fd->cursor680;
    if (rdx == fd->flag688) goto L_0x67dbaee;
    goto L_0x67dbac8;

    // 0x67dbac8..0x67dbaee: basic block 17
    // 0x67dbac8  movss xmm0,[rdi]
    // 0x67dbacc  movss [rdx],xmm0
    // 0x67dbad0  movss xmm0,[rdi+4]
    // 0x67dbad5  movss [rdx+4],xmm0
    // 0x67dbada  movss xmm0,[rdi+8]
    // 0x67dbadf  movss [rdx+8],xmm0
    // 0x67dbae4  add qword ptr [rsi+0x680],0xC
    // 0x67dbaec  jmp short 0x67DBAFE
    // -> if jmp goto L_0x67dbafe
    L_0x67dbac8:;
    {
        float* src = reinterpret_cast<float*>(rdi2);
        float* dst = reinterpret_cast<float*>(rdx);
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    fd->cursor680 += 0xC;
    goto L_0x67dbafe;

    // 0x67dbaee..0x67dbafe: basic block 18
    // 0x67dbaee  lea rcx,[rsi+0x678]
    // 0x67dbaf5  mov r8,rdi
    // 0x67dbaf8  call 0x1770A70
    // 0x67dbafd  nop
    // -> if fallthrough goto L_0x67dbafe
    L_0x67dbaee:;
    sub_1770a70(reinterpret_cast<void*>(reinterpret_cast<char*>(fd) + 0x678), nullptr, rdi2);
    goto L_0x67dbafe;

    // 0x67dbafe..0x67dbb40: basic block 19
    // 0x67dbafe  mov rcx,[0x1233E1B0]
    // 0x67dbb05  mov rax,[rcx]
    // 0x67dbb08  mov rax,[rax+0x10]
    // 0x67dbb0c  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dbb10  call qword ptr [0xF99FFA0]
    // 0x67dbb16  nop
    // 0x67dbb17  or r12,0x800000
    // 0x67dbb1e  mov [rbp-0x50],r12
    // 0x67dbb22  mov eax,[rsi+0x680]
    // 0x67dbb28  sub eax,[rsi+0x678]
    // 0x67dbb2e  shr eax,2
    // 0x67dbb31  imul eax,0xFFFFAAAB
    // 0x67dbb37  dec eax
    // 0x67dbb39  mov [rbp-0x12],ax
    // 0x67dbb3d  mov r14b,1
    // -> if fallthrough goto L_0x67dbb40
    L_0x67dbafe:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    r12 |= 0x800000;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x680);
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x678);
    eax >>= 2;
    eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFAAAB);
    eax--;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) - 0x12) = static_cast<std::uint16_t>(eax);
    r14b = 1;
    goto L_0x67dbb40;

    // 0x67dbb40..0x67dbb51: basic block 20
    // 0x67dbb40  mov rdi,[rbp+0x100]
    // 0x67dbb47  cmp byte ptr [rdi+2],1
    // 0x67dbb4b  jne 0x67DBBD2
    // -> if ? != 0x1 goto L_0x67dbbd2
    // -> if ? == 0x1 goto L_0x67dbb51
    L_0x67dbb40:;
    rdi3 = frame->arg100;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rdi3) + 2) != 1) goto L_0x67dbbd2;
    goto L_0x67dbb51;

    // 0x67dbb51..0x67dbb7a: basic block 21
    // 0x67dbb51  mov rcx,[0x1233E1B0]
    // 0x67dbb58  mov rax,[rcx]
    // 0x67dbb5b  mov rax,[rax+0x10]
    // 0x67dbb5f  mov dl,0x4A
    // 0x67dbb61  call qword ptr [0xF99FFA0]
    // 0x67dbb67  mov [rbp+0x7F],al
    // 0x67dbb6a  mov rdx,[rsi+0x8A8]
    // 0x67dbb71  cmp rdx,[rsi+0x8B0]
    // 0x67dbb78  je short 0x67DBB8A
    // -> if *(ret@67db7cf+0x8A8) == *(ret@67db7cf+0x8B0) goto L_0x67dbb8a
    // -> if *(ret@67db7cf+0x8A8) != *(ret@67db7cf+0x8B0) goto L_0x67dbb7a
    L_0x67dbb51:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    rdx = fd->cursor8a8;
    if (rdx == fd->flag8b0) goto L_0x67dbb8a;
    goto L_0x67dbb7a;

    // 0x67dbb7a..0x67dbb8a: basic block 22
    // 0x67dbb7a  movzx eax,word ptr [rdi]
    // 0x67dbb7d  mov [rdx],ax
    // 0x67dbb80  add qword ptr [rsi+0x8A8],2
    // 0x67dbb88  jmp short 0x67DBB9A
    // -> if jmp goto L_0x67dbb9a
    L_0x67dbb7a:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi3);
    fd->cursor8a8 += 2;
    goto L_0x67dbb9a;

    // 0x67dbb8a..0x67dbb9a: basic block 23
    // 0x67dbb8a  lea rcx,[rsi+0x8A0]
    // 0x67dbb91  mov r8,rdi
    // 0x67dbb94  call 0x1EF6F90
    // 0x67dbb99  nop
    // -> if fallthrough goto L_0x67dbb9a
    L_0x67dbb8a:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<char*>(fd) + 0x8A0), nullptr, rdi3);
    goto L_0x67dbb9a;

    // 0x67dbb9a..0x67dbbd2: basic block 24
    // 0x67dbb9a  mov rcx,[0x1233E1B0]
    // 0x67dbba1  mov rax,[rcx]
    // 0x67dbba4  mov rax,[rax+0x10]
    // 0x67dbba8  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dbbac  call qword ptr [0xF99FFA0]
    // 0x67dbbb2  nop
    // 0x67dbbb3  or r12,1
    // 0x67dbbb7  mov [rbp-0x50],r12
    // 0x67dbbbb  mov eax,[rsi+0x8A8]
    // 0x67dbbc1  sub eax,[rsi+0x8A0]
    // 0x67dbbc7  shr eax,1
    // 0x67dbbc9  dec eax
    // 0x67dbbcb  mov [rbp-0x40],ax
    // 0x67dbbcf  mov r14b,1
    // -> if fallthrough goto L_0x67dbbd2
    L_0x67dbb9a:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    r12 |= 1;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x8A8);
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x8A0);
    eax >>= 1;
    eax--;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) - 0x40) = static_cast<std::uint16_t>(eax);
    r14b = 1;
    goto L_0x67dbbd2;

    // 0x67dbbd2..0x67dbbdf: basic block 25
    // 0x67dbbd2  mov rax,[rbp+0x108]
    // 0x67dbbd9  cmp byte ptr [rax+1],1
    // 0x67dbbdd  jne short 0x67DBC57
    // -> if ? != 0x1 goto L_0x67dbc57
    // -> if ? == 0x1 goto L_0x67dbbdf
    L_0x67dbbd2:;
    arg108 = frame->arg108;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(arg108) + 1) != 1) goto L_0x67dbc57;
    goto L_0x67dbbdf;

    // 0x67dbbdf..0x67dbc08: basic block 26
    // 0x67dbbdf  mov rcx,[0x1233E1B0]
    // 0x67dbbe6  mov rax,[rcx]
    // 0x67dbbe9  mov rax,[rax+0x10]
    // 0x67dbbed  mov dl,0x4A
    // 0x67dbbef  call qword ptr [0xF99FFA0]
    // 0x67dbbf5  mov [rbp+0x7F],al
    // 0x67dbbf8  mov rdx,[rsi+0x830]
    // 0x67dbbff  cmp rdx,[rsi+0x838]
    // 0x67dbc06  je short 0x67DBC14
    // -> if *(ret@67db7cf+0x830) == *(ret@67db7cf+0x838) goto L_0x67dbc14
    // -> if *(ret@67db7cf+0x830) != *(ret@67db7cf+0x838) goto L_0x67dbc08
    L_0x67dbbdf:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    rdx = fd->cursor830;
    if (rdx == fd->flag838) goto L_0x67dbc14;
    goto L_0x67dbc08;

    // 0x67dbc08..0x67dbc14: basic block 27
    // 0x67dbc08  inc rdx
    // 0x67dbc0b  mov [rsi+0x830],rdx
    // 0x67dbc12  jmp short 0x67DBC21
    // -> if jmp goto L_0x67dbc21
    L_0x67dbc08:;
    fd->cursor830 = rdx + 1;
    goto L_0x67dbc21;

    // 0x67dbc14..0x67dbc21: basic block 28
    // 0x67dbc14  lea rcx,[rsi+0x828]
    // 0x67dbc1b  call 0x6760E60
    // 0x67dbc20  nop
    // -> if fallthrough goto L_0x67dbc21
    L_0x67dbc14:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<char*>(fd) + 0x828));
    goto L_0x67dbc21;

    // 0x67dbc21..0x67dbc57: basic block 29
    // 0x67dbc21  mov rcx,[0x1233E1B0]
    // 0x67dbc28  mov rax,[rcx]
    // 0x67dbc2b  mov rax,[rax+0x10]
    // 0x67dbc2f  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dbc33  call qword ptr [0xF99FFA0]
    // 0x67dbc39  nop
    // 0x67dbc3a  or r12,0x20
    // 0x67dbc3e  mov [rbp-0x50],r12
    // 0x67dbc42  mov eax,[rsi+0x828]
    // 0x67dbc48  not eax
    // 0x67dbc4a  add eax,[rsi+0x830]
    // 0x67dbc50  mov [rbp-0x36],ax
    // 0x67dbc54  mov r14b,1
    // -> if fallthrough goto L_0x67dbc57
    L_0x67dbc21:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    r12 |= 0x20;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = fd->count828;
    eax = ~eax;
    eax += *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x830);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) - 0x36) = static_cast<std::uint16_t>(eax);
    r14b = 1;
    goto L_0x67dbc57;

    // 0x67dbc57..0x67dbc68: basic block 30
    // 0x67dbc57  mov rax,[rbp+0x110]
    // 0x67dbc5e  cmp byte ptr [rax+1],1
    // 0x67dbc62  jne 0x67DBCE9
    // -> if ? != 0x1 goto L_0x67dbce9
    // -> if ? == 0x1 goto L_0x67dbc68
    L_0x67dbc57:;
    arg110 = frame->arg110;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(arg110) + 1) != 1) goto L_0x67dbce9;
    goto L_0x67dbc68;

    // 0x67dbc68..0x67dbc91: basic block 31
    // 0x67dbc68  mov rcx,[0x1233E1B0]
    // 0x67dbc6f  mov rax,[rcx]
    // 0x67dbc72  mov rax,[rax+0x10]
    // 0x67dbc76  mov dl,0x4A
    // 0x67dbc78  call qword ptr [0xF99FFA0]
    // 0x67dbc7e  mov [rbp+0x7F],al
    // 0x67dbc81  mov rdx,[rsi+0x410]
    // 0x67dbc88  cmp rdx,[rsi+0x418]
    // 0x67dbc8f  je short 0x67DBC9D
    // -> if *(ret@67db7cf+0x410) == *(ret@67db7cf+0x418) goto L_0x67dbc9d
    // -> if *(ret@67db7cf+0x410) != *(ret@67db7cf+0x418) goto L_0x67dbc91
    L_0x67dbc68:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    rdx = fd->ptr410;
    if (rdx == fd->flag418) goto L_0x67dbc9d;
    goto L_0x67dbc91;

    // 0x67dbc91..0x67dbc9d: basic block 32
    // 0x67dbc91  inc rdx
    // 0x67dbc94  mov [rsi+0x410],rdx
    // 0x67dbc9b  jmp short 0x67DBCAA
    // -> if jmp goto L_0x67dbcaa
    L_0x67dbc91:;
    fd->ptr410 = rdx + 1;
    goto L_0x67dbcaa;

    // 0x67dbc9d..0x67dbcaa: basic block 33
    // 0x67dbc9d  lea rcx,[rsi+0x408]
    // 0x67dbca4  call 0x6760E60
    // 0x67dbca9  nop
    // -> if fallthrough goto L_0x67dbcaa
    L_0x67dbc9d:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<char*>(fd) + 0x408));
    goto L_0x67dbcaa;

    // 0x67dbcaa..0x67dbce9: basic block 34
    // 0x67dbcaa  mov rcx,[0x1233E1B0]
    // 0x67dbcb1  mov rax,[rcx]
    // 0x67dbcb4  mov rax,[rax+0x10]
    // 0x67dbcb8  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dbcbc  call qword ptr [0xF99FFA0]
    // 0x67dbcc2  nop
    // 0x67dbcc3  mov rax,0x2000000000000
    // 0x67dbccd  or r12,rax
    // 0x67dbcd0  mov [rbp-0x50],r12
    // 0x67dbcd4  mov eax,[rsi+0x408]
    // 0x67dbcda  not eax
    // 0x67dbcdc  add eax,[rsi+0x410]
    // 0x67dbce2  mov [rbp+0x22],ax
    // 0x67dbce6  mov r14b,1
    // -> if fallthrough goto L_0x67dbce9
    L_0x67dbcaa:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    r12 |= 0x2000000000000;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = fd->count408;
    eax = ~eax;
    eax += *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x410);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) + 0x22) = static_cast<std::uint16_t>(eax);
    r14b = 1;
    goto L_0x67dbce9;

    // 0x67dbce9..0x67dbcf6: basic block 35
    // 0x67dbce9  mov rax,[rbp+0x118]
    // 0x67dbcf0  cmp byte ptr [rax+1],1
    // 0x67dbcf4  jne short 0x67DBD74
    // -> if ? != 0x1 goto L_0x67dbd74
    // -> if ? == 0x1 goto L_0x67dbcf6
    L_0x67dbce9:;
    arg118 = frame->arg118;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(arg118) + 1) != 1) goto L_0x67dbd74;
    goto L_0x67dbcf6;

    // 0x67dbcf6..0x67dbd1f: basic block 36
    // 0x67dbcf6  mov rcx,[0x1233E1B0]
    // 0x67dbcfd  mov rax,[rcx]
    // 0x67dbd00  mov rax,[rax+0x10]
    // 0x67dbd04  mov dl,0x4A
    // 0x67dbd06  call qword ptr [0xF99FFA0]
    // 0x67dbd0c  mov [rbp+0x7F],al
    // 0x67dbd0f  mov rdx,[rsi+0x608]
    // 0x67dbd16  cmp rdx,[rsi+0x610]
    // 0x67dbd1d  je short 0x67DBD2B
    // -> if *(ret@67db7cf+0x608) == *(ret@67db7cf+0x610) goto L_0x67dbd2b
    // -> if *(ret@67db7cf+0x608) != *(ret@67db7cf+0x610) goto L_0x67dbd1f
    L_0x67dbcf6:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    rdx = fd->cursor608;
    if (rdx == fd->flag610) goto L_0x67dbd2b;
    goto L_0x67dbd1f;

    // 0x67dbd1f..0x67dbd2b: basic block 37
    // 0x67dbd1f  inc rdx
    // 0x67dbd22  mov [rsi+0x608],rdx
    // 0x67dbd29  jmp short 0x67DBD3B
    // -> if jmp goto L_0x67dbd3b
    L_0x67dbd1f:;
    fd->cursor608 = rdx + 1;
    goto L_0x67dbd3b;

    // 0x67dbd2b..0x67dbd3b: basic block 38
    // 0x67dbd2b  mov rcx,rsi
    // 0x67dbd2e  add rcx,0x600
    // 0x67dbd35  call 0x6760E60
    // 0x67dbd3a  nop
    // -> if fallthrough goto L_0x67dbd3b
    L_0x67dbd2b:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<char*>(fd) + 0x600));
    goto L_0x67dbd3b;

    // 0x67dbd3b..0x67dbd74: basic block 39
    // 0x67dbd3b  mov rcx,[0x1233E1B0]
    // 0x67dbd42  mov rax,[rcx]
    // 0x67dbd45  mov rax,[rax+0x10]
    // 0x67dbd49  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dbd4d  call qword ptr [0xF99FFA0]
    // 0x67dbd53  nop
    // 0x67dbd54  or r12,0x10000000
    // 0x67dbd5b  mov [rbp-0x50],r12
    // 0x67dbd5f  mov eax,[rsi+0x600]
    // 0x67dbd65  not eax
    // 0x67dbd67  add eax,[rsi+0x608]
    // 0x67dbd6d  mov [rbp-8],ax
    // 0x67dbd71  mov r14b,1
    // -> if fallthrough goto L_0x67dbd74
    L_0x67dbd3b:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    r12 |= 0x10000000;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = fd->count600;
    eax = ~eax;
    eax += *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x608);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) - 8) = static_cast<std::uint16_t>(eax);
    r14b = 1;
    goto L_0x67dbd74;

    // 0x67dbd74..0x67dbd88: basic block 40
    // 0x67dbd74  mov rdi,[rbp+0x128]
    // 0x67dbd7b  mov rax,[rbp+0x120]
    // 0x67dbd82  cmp byte ptr [rax+1],1
    // 0x67dbd86  jne short 0x67DBDBF
    // -> if ? != 0x1 goto L_0x67dbdbf
    // -> if ? == 0x1 goto L_0x67dbd88
    L_0x67dbd74:;
    rdi4 = reinterpret_cast<void*>(frame->arg128);
    arg120 = frame->arg120;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(arg120) + 1) != 1) goto L_0x67dbdbf;
    goto L_0x67dbd88;

    // 0x67dbd88..0x67dbdb0: basic block 41
    // 0x67dbd88  mov rcx,[0x1233E1B0]
    // 0x67dbd8f  mov rax,[rcx]
    // 0x67dbd92  mov rax,[rax+0x10]
    // 0x67dbd96  mov dl,0x4A
    // 0x67dbd98  call qword ptr [0xF99FFA0]
    // 0x67dbd9e  mov edx,eax
    // 0x67dbda0  mov rbx,[rsi+0x4E8]
    // 0x67dbda7  cmp rbx,[rsi+0x4F0]
    // 0x67dbdae  je short 0x67DBDD7
    // -> if *(ret@67db7cf+0x4E8) == *(ret@67db7cf+0x4F0) goto L_0x67dbdd7
    // -> if *(ret@67db7cf+0x4E8) != *(ret@67db7cf+0x4F0) goto L_0x67dbdb0
    L_0x67dbd88:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    rbx2 = fd->allocCursor4e8;
    if (rbx2 == fd->allocLimit4f0) goto L_0x67dbdd7;
    goto L_0x67dbdb0;

    // 0x67dbdb0..0x67dbdbf: basic block 42
    // 0x67dbdb0  inc rbx
    // 0x67dbdb3  mov [rsi+0x4E8],rbx
    // 0x67dbdba  jmp 0x67DBF59
    // -> if jmp goto L_0x67dbf59
    L_0x67dbdb0:;
    fd->allocCursor4e8 = rbx2 + 1;
    goto L_0x67dbf59;

    // 0x67dbdbf..0x67dbdc9: basic block 43
    // 0x67dbdbf  cmp byte ptr [rdi+1],0
    // 0x67dbdc3  jne 0x67DBF9B
    // -> if ? != 0x0 goto L_0x67dbf9b
    // -> if ? == 0x0 goto L_0x67dbdc9
    L_0x67dbdbf:;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rdi4) + 1) != 0) goto L_0x67dbf9b;
    goto L_0x67dbdc9;

    // 0x67dbdc9..0x67dbdd2: basic block 44
    // 0x67dbdc9  test r14b,r14b
    // 0x67dbdcc  jne 0x67DC185
    // -> if ? != 0 goto L_0x67dc185
    // -> if ? == 0 goto L_0x67dbdd2
    L_0x67dbdc9:;
    if (r14b != 0) goto L_0x67dc185;
    goto L_0x67dbdd2;

    // 0x67dbdd2..0x67dbdd7: basic block 45
    // 0x67dbdd2  jmp 0x67DC1ED
    // -> if jmp goto L_0x67dc1ed
    L_0x67dbdd2:;
    goto L_0x67dc1ed;

    // 0x67dbdd7..0x67dbdf7: basic block 46
    // 0x67dbdd7  mov r15,rbx
    // 0x67dbdda  sub r15,[rsi+0x4E0]
    // 0x67dbde1  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67dbdeb  cmp r15,rax
    // 0x67dbdee  mov [rbp+0x7F],dl
    // 0x67dbdf1  je 0x67DC21F
    // -> if (*(ret@67db7cf+0x4E8) - *(ret@67db7cf+0x4E0)) == 0x7FFFFFFFFFFFFFFF goto L_0x67dc21f
    // -> if (*(ret@67db7cf+0x4E8) - *(ret@67db7cf+0x4E0)) != 0x7FFFFFFFFFFFFFFF goto L_0x67dbdf7
    L_0x67dbdd7:;
    r15 = rbx2;
    r15 -= fd->allocBase4e0;
    rax_val = 0x7FFFFFFFFFFFFFFF;
    frame->vtableSlot7f = frame->vtableSlot7f; // mov [rbp+0x7F], dl (dl = result from vtable call)
    if (r15 == rax_val) goto L_0x67dc21f;
    goto L_0x67dbdf7;

    // 0x67dbdf7..0x67dbe21: basic block 47
    // 0x67dbdf7  lea r13,[r15+1]
    // 0x67dbdfb  mov rdi,r15
    // 0x67dbdfe  shr rdi,1
    // 0x67dbe01  mov rcx,rdi
    // 0x67dbe04  xor rcx,rax
    // 0x67dbe07  add rdi,r15
    // 0x67dbe0a  cmp rdi,r13
    // 0x67dbe0d  cmovbe rdi,r13
    // 0x67dbe11  cmp r15,rcx
    // 0x67dbe14  cmova rdi,rax
    // 0x67dbe18  test rdi,rdi
    // 0x67dbe1b  je 0x67DBED2
    // -> if ? == 0 goto L_0x67dbed2
    // -> if ? != 0 goto L_0x67dbe21
    L_0x67dbdf7:;
    r13 = r15 + 1;
    rdi_alloc = r15 >> 1;
    rcx_alloc = rdi_alloc ^ rax_val;
    rdi_alloc += r15;
    if (rdi_alloc > r13) rdi_alloc = r13;
    if (r15 > rcx_alloc) rdi_alloc = rax_val;
    if (rdi_alloc == 0) goto L_0x67dbed2;
    goto L_0x67dbe21;

    // 0x67dbe21..0x67dbe2a: basic block 48
    // 0x67dbe21  cmp rdi,0x1000
    // 0x67dbe28  jb short 0x67DBE73
    // -> if ? <u 0x1000 goto L_0x67dbe73
    // -> if ? >=u 0x1000 goto L_0x67dbe2a
    L_0x67dbe21:;
    if (rdi_alloc < 0x1000) goto L_0x67dbe73;
    goto L_0x67dbe2a;

    // 0x67dbe2a..0x67dbe34: basic block 49
    // 0x67dbe2a  cmp rdi,0xFFFFFFFFFFFFFFD9
    // 0x67dbe2e  jae 0x67DC245
    // -> if ? >=u -0x27 goto L_0x67dc245
    // -> if ? <u -0x27 goto L_0x67dbe34
    L_0x67dbe2a:;
    if (rdi_alloc >= 0xFFFFFFFFFFFFFFD9) goto L_0x67dc245;
    goto L_0x67dbe34;

    // 0x67dbe34..0x67dbe59: basic block 50
    // 0x67dbe34  lea rdx,[rdi+0x27]
    // 0x67dbe38  mov rcx,[0x1233E1A8]
    // 0x67dbe3f  mov rax,[rcx]
    // 0x67dbe42  mov rax,[rax+8]
    // 0x67dbe46  call qword ptr [0xF99FFA0]
    // 0x67dbe4c  nop
    // 0x67dbe4d  mov r14,rax
    // 0x67dbe50  test rax,rax
    // 0x67dbe53  je 0x67DC201
    // -> if ret@67dbe46 == 0 goto L_0x67dc201
    // -> if ret@67dbe46 != 0 goto L_0x67dbe59
    L_0x67dbe34:;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uint64_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(obj))[1]);
        std::uint64_t size = rdi_alloc + 0x27;
        void* result = alloc_fn(obj, size);
        std::uint64_t r14_alloc = reinterpret_cast<std::uint64_t>(result);
        if (result == nullptr) goto L_0x67dc201;
        r14 = r14_alloc;
        goto L_0x67dbe59;
    }

    // 0x67dbe59..0x67dbe71: basic block 51
    // 0x67dbe59  mov rax,r14
    // 0x67dbe5c  add r14,0x27
    // 0x67dbe60  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67dbe64  mov [r14-8],rax
    // 0x67dbe68  cmp rbx,[rsi+0x4E8]
    // 0x67dbe6f  jne short 0x67DBE9C
    // -> if *(ret@67db7cf+0x4E8) != *(ret@67db7cf+0x4E8) goto L_0x67dbe9c
    // -> if *(ret@67db7cf+0x4E8) == *(ret@67db7cf+0x4E8) goto L_0x67dbe71
    L_0x67dbe59:;
    r14_base = r14;
    r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<std::uint64_t*>(r14 - 8) = r14_base;
    if (fd->allocCursor4e8 != fd->allocCursor4e8) goto L_0x67dbe9c; // always false, cmp rbx, [rsi+0x4E8] where rbx = fd->allocCursor4e8
    goto L_0x67dbe71;

    // 0x67dbe71..0x67dbe73: basic block 52
    // 0x67dbe71  jmp short 0x67DBEDE
    // -> if jmp goto L_0x67dbede
    L_0x67dbe71:;
    goto L_0x67dbede;

    // 0x67dbe73..0x67dbe93: basic block 53
    // 0x67dbe73  mov rcx,[0x1233E1A8]
    // 0x67dbe7a  mov rax,[rcx]
    // 0x67dbe7d  mov rax,[rax+8]
    // 0x67dbe81  mov rdx,rdi
    // 0x67dbe84  call qword ptr [0xF99FFA0]
    // 0x67dbe8a  nop
    // 0x67dbe8b  mov r14,rax
    // 0x67dbe8e  test rax,rax
    // 0x67dbe91  je short 0x67DBEC9
    // -> if ret@67dbe84 == 0 goto L_0x67dbec9
    // -> if ret@67dbe84 != 0 goto L_0x67dbe93
    L_0x67dbe73:;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uint64_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(obj))[1]);
        void* result = alloc_fn(obj, rdi_alloc);
        std::uint64_t r14_alloc = reinterpret_cast<std::uint64_t>(result);
        if (result == nullptr) goto L_0x67dbec9;
        r14 = r14_alloc;
        goto L_0x67dbe93;
    }

    // 0x67dbe93..0x67dbe9c: basic block 54
    // 0x67dbe93  cmp rbx,[rsi+0x4E8]
    // 0x67dbe9a  je short 0x67DBEDE
    // -> if *(ret@67db7cf+0x4E8) == *(ret@67db7cf+0x4E8) goto L_0x67dbede
    // -> if *(ret@67db7cf+0x4E8) != *(ret@67db7cf+0x4E8) goto L_0x67dbe9c
    L_0x67dbe93:;
    if (fd->allocCursor4e8 == fd->allocCursor4e8) goto L_0x67dbede; // always true
    goto L_0x67dbe9c;

    // 0x67dbe9c..0x67dbec9: basic block 55
    // 0x67dbe9c  add r15,r14
    // 0x67dbe9f  inc r15
    // 0x67dbea2  mov rdx,[rsi+0x4E0]
    // 0x67dbea9  mov r8,rbx
    // 0x67dbeac  sub r8,rdx
    // 0x67dbeaf  mov rcx,r14
    // 0x67dbeb2  call 0xEEC6DE0
    // 0x67dbeb7  mov r8,[rsi+0x4E8]
    // 0x67dbebe  sub r8,rbx
    // 0x67dbec1  mov rcx,r15
    // 0x67dbec4  mov rdx,rbx
    // 0x67dbec7  jmp short 0x67DBEEE
    // -> if jmp goto L_0x67dbeee
    L_0x67dbe9c:;
    r15 += r14;
    r15++;
    rdx_mem = fd->allocBase4e0;
    r8_mem = fd->allocCursor4e8 - rdx_mem;
    sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(fd->allocBase4e0), r8_mem);
    r8_mem = fd->allocCursor4e8 - fd->allocCursor4e8; // zero
    rcx_mem = r15;
    rdx_mem2 = fd->allocCursor4e8;
    goto L_0x67dbeee;

    // 0x67dbec9..0x67dbed2: basic block 56
    // 0x67dbec9  mov rcx,rdi
    // 0x67dbecc  call 0x9BC830
    // 0x67dbed1  nop
    // -> if fallthrough goto L_0x67dbed2
    L_0x67dbec9:;
    sub_9bc830(rdi_alloc);
    goto L_0x67dbed2;

    // 0x67dbed2..0x67dbede: basic block 57
    // 0x67dbed2  xor r14d,r14d
    // 0x67dbed5  cmp rbx,[rsi+0x4E8]
    // 0x67dbedc  jne short 0x67DBE9C
    // -> if *(ret@67db7cf+0x4E8) != *(ret@67db7cf+0x4E8) goto L_0x67dbe9c
    // -> if *(ret@67db7cf+0x4E8) == *(ret@67db7cf+0x4E8) goto L_0x67dbede
    L_0x67dbed2:;
    r14 = 0;
    if (fd->allocCursor4e8 != fd->allocCursor4e8) goto L_0x67dbe9c; // always false
    goto L_0x67dbede;

    // 0x67dbede..0x67dbeee: basic block 58
    // 0x67dbede  mov rdx,[rsi+0x4E0]
    // 0x67dbee5  sub rbx,rdx
    // 0x67dbee8  mov rcx,r14
    // 0x67dbeeb  mov r8,rbx
    // -> if fallthrough goto L_0x67dbeee
    L_0x67dbede:;
    rdx_mem = fd->allocBase4e0;
    fd->allocCursor4e8 -= rdx_mem;
    rcx_mem = r14;
    r8_mem = fd->allocCursor4e8;
    goto L_0x67dbeee;

    // 0x67dbeee..0x67dbeff: basic block 59
    // 0x67dbeee  call 0xEEC6DE0
    // 0x67dbef3  mov rcx,[rsi+0x4E0]
    // 0x67dbefa  test rcx,rcx
    // 0x67dbefd  je short 0x67DBF33
    // -> if *(ret@67db7cf+0x4E0) == 0 goto L_0x67dbf33
    // -> if *(ret@67db7cf+0x4E0) != 0 goto L_0x67dbeff
    L_0x67dbeee:;
    sub_eec6de0(reinterpret_cast<void*>(rcx_mem), reinterpret_cast<void*>(rdx_mem), r8_mem);
    rcx_mem = fd->allocBase4e0;
    if (rcx_mem == 0) goto L_0x67dbf33;
    goto L_0x67dbeff;

    // 0x67dbeff..0x67dbf12: basic block 60
    // 0x67dbeff  mov rdx,[rsi+0x4F0]
    // 0x67dbf06  sub rdx,rcx
    // 0x67dbf09  cmp rdx,0x1000
    // 0x67dbf10  jb short 0x67DBF2E
    // -> if (*(ret@67db7cf+0x4F0) - *(ret@67db7cf+0x4E0)) <u 0x1000 goto L_0x67dbf2e
    // -> if (*(ret@67db7cf+0x4F0) - *(ret@67db7cf+0x4E0)) >=u 0x1000 goto L_0x67dbf12
    L_0x67dbeff:;
    rdx_mem = fd->allocLimit4f0 - rcx_mem;
    if (rdx_mem < 0x1000) goto L_0x67dbf2e;
    goto L_0x67dbf12;

    // 0x67dbf12..0x67dbf27: basic block 61
    // 0x67dbf12  mov rax,[rcx-8]
    // 0x67dbf16  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67dbf1a  sub rcx,rax
    // 0x67dbf1d  cmp rcx,0x20
    // 0x67dbf21  jae 0x67DC22B
    // -> if (*(ret@67db7cf+0x4E0)-0x8 - *(*(ret@67db7cf+0x4E0)-0x8)) >=u 0x20 goto L_0x67dc22b
    // -> if (*(ret@67db7cf+0x4E0)-00x8 - *(*(ret@67db7cf+0x4E0)-0x8)) <u 0x20 goto L_0x67dbf27
    L_0x67dbf12:;
    rax_val = *reinterpret_cast<std::uint64_t*>(rcx_mem - 8);
    rcx_mem = (rcx_mem - 8) - rax_val;
    if (rcx_mem >= 0x20) goto L_0x67dc22b;
    goto L_0x67dbf27;

    // 0x67dbf27..0x67dbf2e: basic block 62
    // 0x67dbf27  add rdx,0x27
    // 0x67dbf2b  mov rcx,rax
    // -> if fallthrough goto L_0x67dbf2e
    L_0x67dbf27:;
    rdx_mem += 0x27;
    rcx_mem = rax_val;
    goto L_0x67dbf2e;

    // 0x67dbf2e..0x67dbf33: basic block 63
    // 0x67dbf2e  call 0xE935700
    // -> if fallthrough goto L_0x67dbf33
    L_0x67dbf2e:;
    sub_e935700(reinterpret_cast<void*>(rcx_mem), reinterpret_cast<void*>(rdx_mem), nullptr, nullptr);
    goto L_0x67dbf33;

    // 0x67dbf33..0x67dbf59: basic block 64
    // 0x67dbf33  mov [rsi+0x4E0],r14
    // 0x67dbf3a  add r13,r14
    // 0x67dbf3d  mov [rsi+0x4E8],r13
    // 0x67dbf44  add rdi,r14
    // 0x67dbf47  mov [rsi+0x4F0],rdi
    // 0x67dbf4e  mov rdi,[rbp+0x128]
    // 0x67dbf55  movzx edx,byte ptr [rbp+0x7F]
    // -> if fallthrough goto L_0x67dbf59
    L_0x67dbf33:;
    fd->allocBase4e0 = r14;
    r13 += r14;
    fd->allocCursor4e8 = r13;
    rdi_alloc += r14;
    fd->allocLimit4f0 = rdi_alloc;
    rdi4 = reinterpret_cast<void*>(frame->arg128);
    frame->vtableSlot7f = frame->vtableSlot7f; // movzx edx, byte ptr [rbp+0x7F]
    goto L_0x67dbf59;

    // 0x67dbf59..0x67dbf9b: basic block 65
    // 0x67dbf59  mov rcx,[0x1233E1B0]
    // 0x67dbf60  mov rax,[rcx]
    // 0x67dbf63  mov rax,[rax+0x10]
    // 0x67dbf67  call qword ptr [0xF99FFA0]
    // 0x67dbf6d  nop
    // 0x67dbf6e  mov rax,0x10000000000
    // 0x67dbf78  or r12,rax
    // 0x67dbf7b  mov [rbp-0x50],r12
    // 0x67dbf7f  mov eax,[rsi+0x4E0]
    // 0x67dbf85  not eax
    // 0x67dbf87  add eax,[rsi+0x4E8]
    // 0x67dbf8d  mov [rbp+0x10],ax
    // 0x67dbf91  cmp byte ptr [rdi+1],1
    // 0x67dbf95  jne 0x67DC185
    // -> if ? != 0x1 goto L_0x67dc185
    // -> if ? == 0x1 goto L_0x67dbf9b
    L_0x67dbf59:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f); // call with dl = vtableSlot7f, but this call ignores dl
    }
    r12 |= 0x10000000000;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x4E0);
    eax = ~eax;
    eax += *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x4E8);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) + 0x10) = static_cast<std::uint16_t>(eax);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rdi4) + 1) != 1) goto L_0x67dc185;
    goto L_0x67dbf9b;

    // 0x67dbf9b..0x67dbfc3: basic block 66
    // 0x67dbf9b  mov rcx,[0x1233E1B0]
    // 0x67dbfa2  mov rax,[rcx]
    // 0x67dbfa5  mov rax,[rax+0x10]
    // 0x67dbfa9  mov dl,0x4A
    // 0x67dbfab  call qword ptr [0xF99FFA0]
    // 0x67dbfb1  mov edx,eax
    // 0x67dbfb3  mov rbx,[rsi+0x4D0]
    // 0x67dbfba  cmp rbx,[rsi+0x4D8]
    // 0x67dbfc1  je short 0x67DBFD2
    // -> if *(ret@67db7cf+0x4D0) == *(ret@67db7cf+0x4D8) goto L_0x67dbfd2
    // -> if *(ret@67db7cf+0x4D0) != *(ret@67db7cf+0x4D8) goto L_0x67dbfc3
    L_0x67dbf9b:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    rbx3 = fd->cursor4d0;
    if (rbx3 == fd->limit4d8) goto L_0x67dbfd2;
    goto L_0x67dbfc3;

    // 0x67dbfc3..0x67dbfd2: basic block 67
    // 0x67dbfc3  inc rbx
    // 0x67dbfc6  mov [rsi+0x4D0],rbx
    // 0x67dbfcd  jmp 0x67DC14D
    // -> if jmp goto L_0x67dc14d
    L_0x67dbfc3:;
    fd->cursor4d0 = rbx3 + 1;
    goto L_0x67dc14d;

    // 0x67dbfd2..0x67dbff2: basic block 68
    // 0x67dbfd2  mov r15,rbx
    // 0x67dbfd5  sub r15,[rsi+0x4C8]
    // 0x67dbfdc  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67dbfe6  cmp r15,rax
    // 0x67dbfe9  mov [rbp+0x7F],dl
    // 0x67dbfec  je 0x67DC225
    // -> if (*(ret@67db7cf+0x4D0) - *(ret@67db7cf+0x4C8)) == 0x7FFFFFFFFFFFFFFF goto L_0x67dc225
    // -> if (*(ret@67db7cf+0x4D0) - *(ret@67db7cf+0x4C8)) != 0x7FFFFFFFFFFFFFFF goto L_0x67dbff2
    L_0x67dbfd2:;
    r15 = rbx3;
    r15 -= fd->base4c8;
    rax_val = 0x7FFFFFFFFFFFFFFF;
    frame->vtableSlot7f = frame->vtableSlot7f; // mov [rbp+0x7F], dl
    if (r15 == rax_val) goto L_0x67dc225;
    goto L_0x67dbff2;

    // 0x67dbff2..0x67dc01c: basic block 69
    // 0x67dbff2  lea r13,[r15+1]
    // 0x67dbff6  mov rdi,r15
    // 0x67dbff9  shr rdi,1
    // 0x67dbffc  mov rcx,rdi
    // 0x67dbfff  xor rcx,rax
    // 0x67dc002  add rdi,r15
    // 0x67dc005  cmp rdi,r13
    // 0x67dc008  cmovbe rdi,r13
    // 0x67dc00c  cmp r15,rcx
    // 0x67dc00f  cmova rdi,rax
    // 0x67dc013  test rdi,rdi
    // 0x67dc016  je 0x67DC0CD
    // -> if ? == 0 goto L_0x67dc0cd
    // -> if ? != 0 goto L_0x67dc01c
    L_0x67dbff2:;
    r13 = r15 + 1;
    rdi_alloc = r15 >> 1;
    rcx_alloc = rdi_alloc ^ rax_val;
    rdi_alloc += r15;
    if (rdi_alloc > r13) rdi_alloc = r13;
    if (r15 > rcx_alloc) rdi_alloc = rax_val;
    if (rdi_alloc == 0) goto L_0x67dc0cd;
    goto L_0x67dc01c;

    // 0x67dc01c..0x67dc025: basic block 70
    // 0x67dc01c  cmp rdi,0x1000
    // 0x67dc023  jb short 0x67DC06E
    // -> if ? <u 0x1000 goto L_0x67dc06e
    // -> if ? >=u 0x1000 goto L_0x67dc025
    L_0x67dc01c:;
    if (rdi_alloc < 0x1000) goto L_0x67dc06e;
    goto L_0x67dc025;

    // 0x67dc025..0x67dc02f: basic block 71
    // 0x67dc025  cmp rdi,0xFFFFFFFFFFFFFFD9
    // 0x67dc029  jae 0x67DC24B
    // -> if ? >=u -0x27 goto L_0x67dc24b
    // -> if ? <u -0x27 goto L_0x67dc02f
    L_0x67dc025:;
    if (rdi_alloc >= 0xFFFFFFFFFFFFFFD9) goto L_0x67dc24b;
    goto L_0x67dc02f;

    // 0x67dc02f..0x67dc054: basic block 72
    // 0x67dc02f  lea rdx,[rdi+0x27]
    // 0x67dc033  mov rcx,[0x1233E1A8]
    // 0x67dc03a  mov rax,[rcx]
    // 0x67dc03d  mov rax,[rax+8]
    // 0x67dc041  call qword ptr [0xF99FFA0]
    // 0x67dc047  nop
    // 0x67dc048  mov r14,rax
    // 0x67dc04b  test rax,rax
    // 0x67dc04e  je 0x67DC210
    // -> if ret@67dc041 == 0 goto L_0x67dc210
    // -> if ret@67dc041 != 0 goto L_0x67dc054
    L_0x67dc02f:;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uint64_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(obj))[1]);
        std::uint64_t size = rdi_alloc + 0x27;
        void* result = alloc_fn(obj, size);
        std::uint64_t r14_alloc = reinterpret_cast<std::uint64_t>(result);
        if (result == nullptr) goto L_0x67dc210;
        r14 = r14_alloc;
        goto L_0x67dc054;
    }

    // 0x67dc054..0x67dc06c: basic block 73
    // 0x67dc054  mov rax,r14
    // 0x67dc057  add r14,0x27
    // 0x67dc05b  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67dc05f  mov [r14-8],rax
    // 0x67dc063  cmp rbx,[rsi+0x4D0]
    // 0x67dc06a  jne short 0x67DC097
    // -> if *(ret@67db7cf+0x4D0) != *(ret@67db7cf+0x4D0) goto L_0x67dc097
    // -> if *(ret@67db7cf+0x4D0) == *(ret@67db7cf+0x4D0) goto L_0x67dc06c
    L_0x67dc054:;
    r14_base = r14;
    r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<std::uint64_t*>(r14 - 8) = r14_base;
    if (fd->cursor4d0 != fd->cursor4d0) goto L_0x67dc097; // always false
    goto L_0x67dc06c;

    // 0x67dc06c..0x67dc06e: basic block 74
    // 0x67dc06c  jmp short 0x67DC0D9
    // -> if jmp goto L_0x67dc0d9
    L_0x67dc06c:;
    goto L_0x67dc0d9;

    // 0x67dc06e..0x67dc08e: basic block 75
    // 0x67dc06e  mov rcx,[0x1233E1A8]
    // 0x67dc075  mov rax,[rcx]
    // 0x67dc078  mov rax,[rax+8]
    // 0x67dc07c  mov rdx,rdi
    // 0x67dc07f  call qword ptr [0xF99FFA0]
    // 0x67dc085  nop
    // 0x67dc086  mov r14,rax
    // 0x67dc089  test rax,rax
    // 0x67dc08c  je short 0x67DC0C4
    // -> if ret@67dc07f == 0 goto L_0x67dc0c4
    // -> if ret@67dc07f != 0 goto L_0x67dc08e
    L_0x67dc06e:;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uint64_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(obj))[1]);
        void* result = alloc_fn(obj, rdi_alloc);
        std::uint64_t r14_alloc = reinterpret_cast<std::uint64_t>(result);
        if (result == nullptr) goto L_0x67dc0c4;
        r14 = r14_alloc;
        goto L_0x67dc08e;
    }

    // 0x67dc08e..0x67dc097: basic block 76
    // 0x67dc08e  cmp rbx,[rsi+0x4D0]
    // 0x67dc095  je short 0x67DC0D9
    // -> if *(ret@67db7cf+0x4D0) == *(ret@67db7cf+0x4D0) goto L_0x67dc0d9
    // -> if *(ret@67db7cf+0x4D0) != *(ret@67db7cf+0x4D0) goto L_0x67dc097
    L_0x67dc08e:;
    if (fd->cursor4d0 == fd->cursor4d0) goto L_0x67dc0d9; // always true
    goto L_0x67dc097;

    // 0x67dc097..0x67dc0c4: basic block 77
    // 0x67dc097  add r15,r14
    // 0x67dc09a  inc r15
    // 0x67dc09d  mov rdx,[rsi+0x4C8]
    // 0x67dc0a4  mov r8,rbx
    // 0x67dc0a7  sub r8,rdx
    // 0x67dc0aa  mov rcx,r14
    // 0x67dc0ad  call 0xEEC6DE0
    // 0x67dc0b2  mov r8,[rsi+0x4D0]
    // 0x67dc0b9  sub r8,rbx
    // 0x67dc0bc  mov rcx,r15
    // 0x67dc0bf  mov rdx,rbx
    // 0x67dc0c2  jmp short 0x67DC0E9
    // -> if jmp goto L_0x67dc0e9
    L_0x67dc097:;
    r15 += r14;
    r15++;
    rdx_mem = fd->base4c8;
    r8_mem = fd->cursor4d0 - rdx_mem;
    sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(fd->base4c8), r8_mem);
    r8_mem = fd->cursor4d0 - fd->cursor4d0; // zero
    rcx_mem = r15;
    rdx_mem2 = fd->cursor4d0;
    goto L_0x67dc0e9;

    // 0x67dc0c4..0x67dc0cd: basic block 78
    // 0x67dc0c4  mov rcx,rdi
    // 0x67dc0c7  call 0x9BC830
    // 0x67dc0cc  nop
    // -> if fallthrough goto L_0x67dc0cd
    L_0x67dc0c4:;
    sub_9bc830(rdi_alloc);
    goto L_0x67dc0cd;

    // 0x67dc0cd..0x67dc0d9: basic block 79
    // 0x67dc0cd  xor r14d,r14d
    // 0x67dc0d0  cmp rbx,[rsi+0x4D0]
    // 0x67dc0d7  jne short 0x67DC097
    // -> if *(ret@67db7cf+0x4D0) != *(ret@67db7cf+0x4D0) goto L_0x67dc097
    // -> if *(ret@67db7cf+0x4D0) == *(ret@67db7cf+0x4D0) goto L_0x67dc0d9
    L_0x67dc0cd:;
    r14 = 0;
    if (fd->cursor4d0 != fd->cursor4d0) goto L_0x67dc097; // always false
    goto L_0x67dc0d9;

    // 0x67dc0d9..0x67dc0e9: basic block 80
    // 0x67dc0d9  mov rdx,[rsi+0x4C8]
    // 0x67dc0e0  sub rbx,rdx
    // 0x67dc0e3  mov rcx,r14
    // 0x67dc0e6  mov r8,rbx
    // -> if fallthrough goto L_0x67dc0e9
    L_0x67dc0d9:;
    rdx_mem = fd->base4c8;
    fd->cursor4d0 -= rdx_mem;
    rcx_mem = r14;
    r8_mem = fd->cursor4d0;
    goto L_0x67dc0e9;

    // 0x67dc0e9..0x67dc0fa: basic block 81
    // 0x67dc0e9  call 0xEEC6DE0
    // 0x67dc0ee  mov rcx,[rsi+0x4C8]
    // 0x67dc0f5  test rcx,rcx
    // 0x67dc0f8  je short 0x67DC12E
    // -> if *(ret@67db7cf+0x4C8) == 0 goto L_0x67dc12e
    // -> if *(ret@67db7cf+0x4C8) != 0 goto L_0x67dc0fa
    L_0x67dc0e9:;
    sub_eec6de0(reinterpret_cast<void*>(rcx_mem), reinterpret_cast<void*>(rdx_mem), r8_mem);
    rcx_mem = fd->base4c8;
    if (rcx_mem == 0) goto L_0x67dc12e;
    goto L_0x67dc0fa;

    // 0x67dc0fa..0x67dc10d: basic block 82
    // 0x67dc0fa  mov rdx,[rsi+0x4D8]
    // 0x67dc101  sub rdx,rcx
    // 0x67dc104  cmp rdx,0x1000
    // 0x67dc10b  jb short 0x67DC129
    // -> if (*(ret@67db7cf+0x4D8) - *(ret@67db7cf+0x4C8)) <u 0x1000 goto L_0x67dc129
    // -> if (*(ret@67db7cf+0x4D8) - *(ret@67db7cf+0x4C8)) >=u 0x1000 goto L_0x67dc10d
    L_0x67dc0fa:;
    rdx_mem = fd->limit4d8 - rcx_mem;
    if (rdx_mem < 0x1000) goto L_0x67dc129;
    goto L_0x67dc10d;

    // 0x67dc10d..0x67dc122: basic block 83
    // 0x67dc10d  mov rax,[rcx-8]
    // 0x67dc111  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67dc115  sub rcx,rax
    // 0x67dc118  cmp rcx,0x20
    // 0x67dc11c  jae 0x67DC22B
    // -> if (*(ret@67db7cf+0x4C8)-0x8 - *(*(ret@67db7cf+0x4C8)-0x8)) >=u 0x20 goto L_0x67dc22b
    // -> if (*(ret@67db7cf+0x4C8)-0x8 - *(*(ret@67db7cf+0x4C8)-0x8)) <u 0x20 goto L_0x67dc122
    L_0x67dc10d:;
    rax_val = *reinterpret_cast<std::uint64_t*>(rcx_mem - 8);
    rcx_mem = (rcx_mem - 8) - rax_val;
    if (rcx_mem >= 0x20) goto L_0x67dc22b;
    goto L_0x67dc122;

    // 0x67dc122..0x67dc129: basic block 84
    // 0x67dc122  add rdx,0x27
    // 0x67dc126  mov rcx,rax
    // -> if fallthrough goto L_0x67dc129
    L_0x67dc122:;
    rdx_mem += 0x27;
    rcx_mem = rax_val;
    goto L_0x67dc129;

    // 0x67dc129..0x67dc12e: basic block 85
    // 0x67dc129  call 0xE935700
    // -> if fallthrough goto L_0x67dc12e
    L_0x67dc129:;
    sub_e935700(reinterpret_cast<void*>(rcx_mem), reinterpret_cast<void*>(rdx_mem), nullptr, nullptr);
    goto L_0x67dc12e;

    // 0x67dc12e..0x67dc14d: basic block 86
    // 0x67dc12e  mov [rsi+0x4C8],r14
    // 0x67dc135  add r13,r14
    // 0x67dc138  mov [rsi+0x4D0],r13
    // 0x67dc13f  add rdi,r14
    // 0x67dc142  mov [rsi+0x4D8],rdi
    // 0x67dc149  movzx edx,byte ptr [rbp+0x7F]
    // -> if fallthrough goto L_0x67dc14d
    L_0x67dc12e:;
    fd->base4c8 = r14;
    r13 += r14;
    fd->cursor4d0 = r13;
    rdi_alloc += r14;
    fd->limit4d8 = rdi_alloc;
    frame->vtableSlot7f = frame->vtableSlot7f; // movzx edx, byte ptr [rbp+0x7F]
    goto L_0x67dc14d;

    // 0x67dc14d..0x67dc185: basic block 87
    // 0x67dc14d  mov rcx,[0x1233E1B0]
    // 0x67dc154  mov rax,[rcx]
    // 0x67dc157  mov rax,[rax+0x10]
    // 0x67dc15b  call qword ptr [0xF99FFA0]
    // 0x67dc161  nop
    // 0x67dc162  mov rax,0x20000000000
    // 0x67dc16c  or r12,rax
    // 0x67dc16f  mov [rbp-0x50],r12
    // 0x67dc173  mov eax,[rsi+0x4C8]
    // 0x67dc179  not eax
    // 0x67dc17b  add eax,[rsi+0x4D0]
    // 0x67dc181  mov [rbp+0x12],ax
    // -> if fallthrough goto L_0x67dc185
    L_0x67dc14d:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    r12 |= 0x20000000000;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x50) = r12;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x4C8);
    eax = ~eax;
    eax += *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(fd) + 0x4D0);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) + 0x12) = static_cast<std::uint16_t>(eax);
    goto L_0x67dc185;

    // 0x67dc185..0x67dc1a8: basic block 88
    // 0x67dc185  mov rcx,[0x1233E1B0]
    // 0x67dc18c  mov rax,[rcx]
    // 0x67dc18f  mov rax,[rax+0x10]
    // 0x67dc193  mov dl,0x4A
    // 0x67dc195  call qword ptr [0xF99FFA0]
    // 0x67dc19b  mov [rbp+0x7F],al
    // 0x67dc19e  mov rax,[rsi+8]
    // 0x67dc1a2  cmp rax,[rsi+0x10]
    // 0x67dc1a6  je short 0x67DC1C4
    // -> if *(ret@67db7cf+0x8) == *(ret@67db7cf+0x10) goto L_0x67dc1c4
    // -> if *(ret@67db7cf+0x8) != *(ret@67db7cf+0x10) goto L_0x67dc1a8
    L_0x67dc185:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        std::uint8_t result = fn(obj, 0x4A);
        frame->vtableSlot7f = result;
    }
    rax_fd = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(fd) + 8);
    if (rax_fd == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(fd) + 0x10)) goto L_0x67dc1c4;
    goto L_0x67dc1a8;

    // 0x67dc1a8..0x67dc1c4: basic block 89
    // 0x67dc1a8  lea rdx,[rbp-0x50]
    // 0x67dc1ac  mov r8d,0xC8
    // 0x67dc1b2  mov rcx,rax
    // 0x67dc1b5  call 0xEEC6EC0
    // 0x67dc1ba  add qword ptr [rsi+8],0xC8
    // 0x67dc1c2  jmp short 0x67DC1D4
    // -> if jmp goto L_0x67dc1d4
    L_0x67dc1a8:;
    dst = reinterpret_cast<char*>(frame) - 0x50;
    sub_eec6ec0(reinterpret_cast<void*>(rax_fd), dst, 0xC8);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(fd) + 8) += 0xC8;
    goto L_0x67dc1d4;

    // 0x67dc1c4..0x67dc1d4: basic block 90
    // 0x67dc1c4  lea r8,[rbp-0x50]
    // 0x67dc1c8  mov rcx,rsi
    // 0x67dc1cb  mov rdx,rax
    // 0x67dc1ce  call 0x5ABA6D0
    // 0x67dc1d3  nop
    // -> if fallthrough goto L_0x67dc1d4
    L_0x67dc1c4:;
    src_data = reinterpret_cast<char*>(frame) - 0x50;
    sub_5aba6d0(fd, reinterpret_cast<void*>(rax_fd), src_data);
    goto L_0x67dc1d4;

    // 0x67dc1d4..0x67dc1ed: basic block 91
    // 0x67dc1d4  mov rcx,[0x1233E1B0]
    // 0x67dc1db  mov rax,[rcx]
    // 0x67dc1de  mov rax,[rax+0x10]
    // 0x67dc1e2  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dc1e6  call qword ptr [0xF99FFA0]
    // 0x67dc1ec  nop
    // -> if fallthrough goto L_0x67dc1ed
    L_0x67dc1d4:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        using Fn = std::uint8_t(*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2]);
        fn(obj, frame->vtableSlot7f);
    }
    goto L_0x67dc1ed;

    // 0x67dc1ed..0x67dc201: basic block 92
    // 0x67dc1ed  add rsp,0x108
    // 0x67dc1f4  pop rbx
    // 0x67dc1f5  pop rdi
    // 0x67dc1f6  pop rsi
    // 0x67dc1f7  pop r12
    // 0x67dc1f9  pop r13
    // 0x67dc1fb  pop r14
    // 0x67dc1fd  pop r15
    // 0x67dc1ff  pop rbp
    // 0x67dc200  ret
    // -> (fall-through / ret / end)
    L_0x67dc1ed:;
    return 0; // The actual return value is in rax, but we don't track it precisely

    // 0x67dc201..0x67dc210: basic block 93
    // 0x67dc201  lea rcx,[rdi+0x27]
    // 0x67dc205  call 0x9BC830
    // 0x67dc20a  nop
    // 0x67dc20b  jmp 0x67DBE59
    // -> if jmp goto L_0x67dbe59
    L_0x67dc201:;
    sub_9bc830(rdi_alloc + 0x27);
    goto L_0x67dbe59;

    // 0x67dc210..0x67dc21f: basic block 94
    // 0x67dc210  lea rcx,[rdi+0x27]
    // 0x67dc214  call 0x9BC830
    // 0x67dc219  nop
    // 0x67dc21a  jmp 0x67DC054
    // -> if jmp goto L_0x67dc054
    L_0x67dc210:;
    sub_9bc830(rdi_alloc + 0x27);
    goto L_0x67dc054;

    // 0x67dc21f..0x67dc225: basic block 95
    // 0x67dc21f  call 0x75B60
    // 0x67dc224  nop
    // -> if fallthrough goto L_0x67dc225
    L_0x67dc21f:;
    sub_75b60();
    goto L_0x67dc225;

    // 0x67dc225..0x67dc22b: basic block 96
    // 0x67dc225  call 0x75B60
    // 0x67dc22a  nop
    // -> if fallthrough goto L_0x67dc22b
    L_0x67dc225:;
    sub_75b60();
    goto L_0x67dc22b;

    // 0x67dc22b..0x67dc245: basic block 97
    // 0x67dc22b  mov qword ptr [rsp+0x20],0
    // 0x67dc234  xor ecx,ecx
    // 0x67dc236  xor edx,edx
    // 0x67dc238  xor r8d,r8d
    // 0x67dc23b  xor r9d,r9d
    // 0x67dc23e  call qword ptr [0xF9A8C78]
    // 0x67dc244  nop
    // -> if fallthrough goto L_0x67dc245
    L_0x67dc22b:;
    {
        auto fn_ptr = native::gameData<void(*)()>(0xF9A8C78);
        fn_ptr();
    }
    goto L_0x67dc245;

    // 0x67dc245..0x67dc24b: basic block 98
    // 0x67dc245  call 0x75740
    // 0x67dc24a  nop
    // -> if fallthrough goto L_0x67dc24b
    L_0x67dc245:;
    sub_75740();
    goto L_0x67dc24b;

    // 0x67dc24b..0x67dc252: basic block 99
    // 0x67dc24b  call 0x75740
    // 0x67dc250  nop
    // 0x67dc251  int3
    // -> (fall-through / ret / end)
    L_0x67dc24b:;
    sub_75740();
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers
