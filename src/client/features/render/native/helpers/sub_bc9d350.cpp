// LIFT 0xbc9d350 size 0x2e8 1.26.62.01 sub_bc9d350
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc9d350.h"

#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_bc03e70.h"
#include "client/features/render/native/helpers/sub_bc04620.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// STL / allocator routines reached directly by sub_bc9d350. They live in the game
// image and are resolved by rva name, so the declarations below are extern "C".
extern "C" void sub_2679a0(void* vec, void* pos, const void* value);
extern "C" void sub_9d6d0(void* self, std::uint64_t size, void* arg3, const void* src);
extern "C" void sub_9bc830(std::uint64_t size);

namespace native::helpers {

LIFT_FN(sub_bc9d350, "sub_bc9d350", 0xbc9d350, sub_bc9d350, nullptr);

// Verbatim call instructions from the disassembly of [0xbc9d350, 0xbc9d638) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc9d39f  call qword ptr [0xF99FFA0]
0xbc9d3fb  call 0xBC03E70
0xbc9d424  call 0x2679A0
0xbc9d442  call qword ptr [0xF99FFA0]
0xbc9d49e  call 0xBC04620
0xbc9d4ef  call 0x568C420
0xbc9d500  call 0x5693A80
0xbc9d511  call 0x5693A80
0xbc9d566  call 0x9D6D0
0xbc9d585  call 0xEEC6DE0
0xbc9d5cf  call 0x2679A0
0xbc9d5f5  call qword ptr [0xF99FFA0]
0xbc9d60f  call qword ptr [0xF99FFA0]
0xbc9d61f  call 0x9BC830
0xbc9d62e  call 0x9BC830
#endif

// Ranges: every instruction of [0xbc9d350, 0xbc9d638) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bc9d350(void* a0_, void* a1_, std::uint32_t a2) {
    // 0xbc9d350..0xbc9d38c: basic block 0
    // 0xbc9d350  push rbp
    // 0xbc9d351  push r15
    // 0xbc9d353  push r14
    // 0xbc9d355  push r13
    // 0xbc9d357  push r12
    // 0xbc9d359  push rsi
    // 0xbc9d35a  push rdi
    // 0xbc9d35b  push rbx
    // 0xbc9d35c  sub rsp,0x58
    // 0xbc9d360  lea rbp,[rsp+0x50]
    // 0xbc9d365  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc9d36d  mov rsi,rdx
    // 0xbc9d370  mov r12,rcx
    // 0xbc9d373  lea rdi,[rcx+8]
    // 0xbc9d377  lea rbx,[rdx+0x20]
    // 0xbc9d37b  lea r14,[rdx+0x330]
    // 0xbc9d382  cmp r8d,1
    // 0xbc9d386  jne 0xBC9D42F
    // -> if u32(a2) != 0x1 goto L_0xbc9d42f
    // -> if u32(a2) == 0x1 goto L_0xbc9d38c
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;

    sub_bc9d350_a0* const a0 = static_cast<sub_bc9d350_a0*>(a0_);
    sub_bc9d350_a1* const a1 = static_cast<sub_bc9d350_a1*>(a1_);

    void* const p8   = reinterpret_cast<u8*>(a0_) + 0x08;    // rdi = rcx+8
    void* const p20  = reinterpret_cast<u8*>(a1_) + 0x20;    // rbx = rdx+0x20
    void* const p330 = reinterpret_cast<u8*>(a1_) + 0x330;   // r14 = rdx+0x330

    void* r15 = nullptr;                     // allocated object, then payload pointer
    void* r13 = nullptr;                     // allocated object
    void* rax = nullptr;                     // return register
    void* rdx = nullptr;                     // third argument register
    void* ctrl = nullptr;                    // [rbp-0x08]
    void* base = nullptr;                    // rcx for the string view
    void* ins[2] = {nullptr, nullptr};       // [rbp-0x18], [rbp-0x10]
    u8    pair[0x10] = {};                   // [rbp-0x28], [rbp-0x20]
    sub_bc9d350_str* str = nullptr;          // *(a0+0x58)
    void* src = nullptr;                     // second string data
    u8*   dst = nullptr;                     // second string destination
    u64   len = 0;
    u64   cap = 0;
    void* target = nullptr;                  // value fetched from a vtable slot

    // 0xbc9d382  cmp r8d,1 / 0xbc9d386  jne
    if (a2 != 1u) goto L_0xbc9d42f;
    L_0xbc9d350:;

    // 0xbc9d38c..0xbc9d3b4: basic block 1
    // 0xbc9d38c  mov rcx,[0x1233E1A8]
    // 0xbc9d393  mov rax,[rcx]
    // 0xbc9d396  mov rax,[rax+8]
    // 0xbc9d39a  mov edx,0x3D0
    // 0xbc9d39f  call qword ptr [0xF99FFA0]
    // 0xbc9d3a5  mov r15,rax
    // 0xbc9d3a8  mov r13,rax
    // 0xbc9d3ab  test rax,rax
    // 0xbc9d3ae  je 0xBC9D61A
    // -> if ret@bc9d39f == 0 goto L_0xbc9d61a
    // -> if ret@bc9d39f != 0 goto L_0xbc9d3b4
    L_0xbc9d38c:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x3D0);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0xbc9d61a;

    // 0xbc9d3b4..0xbc9d3e3: basic block 2
    // 0xbc9d3b4  mov rax,0x100000001
    // 0xbc9d3be  mov [r13+8],rax
    // 0xbc9d3c2  lea rax,[0xF0E2260]
    // 0xbc9d3c9  mov [rbp-8],r13
    // 0xbc9d3cd  mov [r13],rax
    // 0xbc9d3d1  add r15,0x10
    // 0xbc9d3d5  mov rax,[rsi+0x10]
    // 0xbc9d3d9  cmp qword ptr [rsi+0x18],0x10
    // 0xbc9d3de  mov rcx,rsi
    // 0xbc9d3e1  jb short 0xBC9D3E6
    // -> if *(a1+0x18) <u 0x10 goto L_0xbc9d3e6
    // -> if *(a1+0x18) >=u 0x10 goto L_0xbc9d3e3
    L_0xbc9d3b4:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0E2260u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 < 0x10) goto L_0xbc9d3e6;

    // 0xbc9d3e3..0xbc9d3e6: basic block 3
    // 0xbc9d3e3  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbc9d3e6
    L_0xbc9d3e3:;
    base = a1->f0;

    // 0xbc9d3e6..0xbc9d41d: basic block 4
    // 0xbc9d3e6  mov [rbp-0x28],rcx
    // 0xbc9d3ea  mov [rbp-0x20],rax
    // 0xbc9d3ee  lea r8,[rbp-0x28]
    // 0xbc9d3f2  mov rcx,r15
    // 0xbc9d3f5  mov rdx,r14
    // 0xbc9d3f8  mov r9,rbx
    // 0xbc9d3fb  call 0xBC03E70
    // 0xbc9d400  nop
    // 0xbc9d401  mov [rbp-0x18],r15
    // 0xbc9d405  mov rax,[rbp-8]
    // 0xbc9d409  mov [rbp-0x10],rax
    // 0xbc9d40d  mov rdx,[r12+0x10]
    // 0xbc9d412  cmp rdx,[r12+0x18]
    // 0xbc9d417  jne 0xBC9D4C0
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0xbc9d4c0
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0xbc9d41d
    L_0xbc9d3e6:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_bc03e70(r15, p330, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx != a0->f18) goto L_0xbc9d4c0;

    // 0xbc9d41d..0xbc9d42f: basic block 5
    // 0xbc9d41d  lea r8,[rbp-0x18]
    // 0xbc9d421  mov rcx,rdi
    // 0xbc9d424  call 0x2679A0
    // 0xbc9d429  nop
    // 0xbc9d42a  jmp 0xBC9D5D5
    // -> if jmp goto L_0xbc9d5d5
    L_0xbc9d41d:;
    sub_2679a0(p8, rdx, ins);
    goto L_0xbc9d5d5;

    // 0xbc9d42f..0xbc9d457: basic block 6
    // 0xbc9d42f  mov rcx,[0x1233E1A8]
    // 0xbc9d436  mov rax,[rcx]
    // 0xbc9d439  mov rax,[rax+8]
    // 0xbc9d43d  mov edx,0x3B8
    // 0xbc9d442  call qword ptr [0xF99FFA0]
    // 0xbc9d448  mov r15,rax
    // 0xbc9d44b  mov r13,rax
    // 0xbc9d44e  test rax,rax
    // 0xbc9d451  je 0xBC9D629
    // -> if ret@bc9d442 == 0 goto L_0xbc9d629
    // -> if ret@bc9d442 != 0 goto L_0xbc9d457
    L_0xbc9d42f:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x3B8);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0xbc9d629;

    // 0xbc9d457..0xbc9d486: basic block 7
    // 0xbc9d457  mov rax,0x100000001
    // 0xbc9d461  mov [r13+8],rax
    // 0xbc9d465  lea rax,[0xF221610]
    // 0xbc9d46c  mov [rbp-8],r13
    // 0xbc9d470  mov [r13],rax
    // 0xbc9d474  add r15,0x10
    // 0xbc9d478  mov rax,[rsi+0x10]
    // 0xbc9d47c  cmp qword ptr [rsi+0x18],0x10
    // 0xbc9d481  mov rcx,rsi
    // 0xbc9d484  jb short 0xBC9D489
    // -> if *(a1+0x18) <u 0x10 goto L_0xbc9d489
    // -> if *(a1+0x18) >=u 0x10 goto L_0xbc9d486
    L_0xbc9d457:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF221610u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 < 0x10) goto L_0xbc9d489;

    // 0xbc9d486..0xbc9d489: basic block 8
    // 0xbc9d486  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbc9d489
    L_0xbc9d486:;
    base = a1->f0;

    // 0xbc9d489..0xbc9d4c0: basic block 9
    // 0xbc9d489  mov [rbp-0x28],rcx
    // 0xbc9d48d  mov [rbp-0x20],rax
    // 0xbc9d491  lea r8,[rbp-0x28]
    // 0xbc9d495  mov rcx,r15
    // 0xbc9d498  mov rdx,r14
    // 0xbc9d49b  mov r9,rbx
    // 0xbc9d49e  call 0xBC04620
    // 0xbc9d4a3  nop
    // 0xbc9d4a4  mov [rbp-0x18],r15
    // 0xbc9d4a8  mov rax,[rbp-8]
    // 0xbc9d4ac  mov [rbp-0x10],rax
    // 0xbc9d4b0  mov rdx,[r12+0x10]
    // 0xbc9d4b5  cmp rdx,[r12+0x18]
    // 0xbc9d4ba  je 0xBC9D5C8
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0xbc9d5c8
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0xbc9d4c0
    L_0xbc9d489:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_bc04620(r15, p330, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx == a0->f18) goto L_0xbc9d5c8;

    // 0xbc9d4c0..0xbc9d4cd: basic block 10
    // 0xbc9d4c0  mov [rdx],r15
    // 0xbc9d4c3  mov [rdx+8],rax
    // 0xbc9d4c7  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0xbc9d4cd
    L_0xbc9d4c0:;
    {
        sub_bc9d350_slot* slot = reinterpret_cast<sub_bc9d350_slot*>(rdx);
        slot->f0 = r15;
        slot->f8 = ctrl;
    }
    a0->f10 = reinterpret_cast<u8*>(a0->f10) + 0x10;

    // 0xbc9d4cd..0xbc9d52f: basic block 11
    // 0xbc9d4cd  mov byte ptr [r12+0x60],1
    // 0xbc9d4d3  mov rax,[r12+0x10]
    // 0xbc9d4d8  mov rax,[rax-0x10]
    // 0xbc9d4dc  mov [r12+0x58],rax
    // 0xbc9d4e1  lea rdx,[rsi+0x3F0]
    // 0xbc9d4e8  mov rcx,r12
    // 0xbc9d4eb  mov [rbp-8],r12
    // 0xbc9d4ef  call 0x568C420
    // 0xbc9d4f4  nop
    // 0xbc9d4f5  lea rdx,[rsi+0x3C8]
    // 0xbc9d4fc  mov rcx,[rbp-8]
    // 0xbc9d500  call 0x5693A80
    // 0xbc9d505  nop
    // 0xbc9d506  lea rdx,[rsi+0x3A0]
    // 0xbc9d50d  mov rcx,[rbp-8]
    // 0xbc9d511  call 0x5693A80
    // 0xbc9d516  nop
    // 0xbc9d517  lea r15,[rsi+0x370]
    // 0xbc9d51e  mov rax,[rbp-8]
    // 0xbc9d522  mov r14,[rax+0x58]
    // 0xbc9d526  lea rax,[r14+8]
    // 0xbc9d52a  cmp rax,r15
    // 0xbc9d52d  je short 0xBC9D58E
    // -> if ? == a1+0x370 goto L_0xbc9d58e
    // -> if ? != a1+0x370 goto L_0xbc9d52f
    L_0xbc9d4cd:;
    a0->f60 = 1;
    {
        u8* end = reinterpret_cast<u8*>(a0->f10);
        a0->f58 = *reinterpret_cast<void**>(end - 0x10);
    }
    ctrl = a0_;
    sub_568c420(a0_, reinterpret_cast<u8*>(a1_) + 0x3F0);
    sub_5693a80(a0_, reinterpret_cast<u8*>(a1_) + 0x3C8);
    sub_5693a80(a0_, reinterpret_cast<u8*>(a1_) + 0x3A0);
    r15 = reinterpret_cast<u8*>(a1_) + 0x370;
    rax = ctrl;
    str = static_cast<sub_bc9d350_str*>(a0->f58);
    if (reinterpret_cast<u8*>(str) + 0x08 == r15) goto L_0xbc9d58e;

    // 0xbc9d52f..0xbc9d540: basic block 12
    // 0xbc9d52f  mov rdi,[rsi+0x388]
    // 0xbc9d536  cmp qword ptr [rsi+0x390],0x10
    // 0xbc9d53e  jb short 0xBC9D549
    // -> if *(a1+0x390) <u 0x10 goto L_0xbc9d549
    // -> if *(a1+0x390) >=u 0x10 goto L_0xbc9d540
    L_0xbc9d52f:;
    len = a1->f388;
    if (a1->f390 < 0x10) goto L_0xbc9d549;

    // 0xbc9d540..0xbc9d549: basic block 13
    // 0xbc9d540  mov rsi,[rsi+0x378]
    // 0xbc9d547  jmp short 0xBC9D550
    // -> if jmp goto L_0xbc9d550
    L_0xbc9d540:;
    src = reinterpret_cast<void*>(a1->f378);
    goto L_0xbc9d550;

    // 0xbc9d549..0xbc9d550: basic block 14
    // 0xbc9d549  add rsi,0x378
    // -> if fallthrough goto L_0xbc9d550
    L_0xbc9d549:;
    src = reinterpret_cast<u8*>(a1_) + 0x378;

    // 0xbc9d550..0xbc9d55d: basic block 15
    // 0xbc9d550  lea rbx,[r14+0x10]
    // 0xbc9d554  mov rax,[r14+0x28]
    // 0xbc9d558  cmp rdi,rax
    // 0xbc9d55b  jbe short 0xBC9D56E
    // -> if *(a1+0x388) <=u ? goto L_0xbc9d56e
    // -> if *(a1+0x388) >u ? goto L_0xbc9d55d
    L_0xbc9d550:;
    dst = reinterpret_cast<u8*>(str) + 0x10;
    cap = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x28);
    if (len > cap) goto L_0xbc9d55d;

    // 0xbc9d55d..0xbc9d56e: basic block 16
    // 0xbc9d55d  mov rcx,rbx
    // 0xbc9d560  mov rdx,rdi
    // 0xbc9d563  mov r9,rsi
    // 0xbc9d566  call 0x9D6D0
    // 0xbc9d56b  nop
    // 0xbc9d56c  jmp short 0xBC9D58E
    // -> if jmp goto L_0xbc9d58e
    L_0xbc9d55d:;
    // r8 is not established by the listing for this STL helper; the destination base
    // already in rcx is forwarded unchanged.
    sub_9d6d0(dst, len, dst, src);
    goto L_0xbc9d58e;

    // 0xbc9d56e..0xbc9d574: basic block 17
    // 0xbc9d56e  cmp rax,0x10
    // 0xbc9d572  jb short 0xBC9D578
    // -> if ? <u 0x10 goto L_0xbc9d578
    // -> if ? >=u 0x10 goto L_0xbc9d574
    L_0xbc9d56e:;
    if (cap < 0x10) goto L_0xbc9d578;

    // 0xbc9d574..0xbc9d578: basic block 18
    // 0xbc9d574  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0xbc9d578
    L_0xbc9d574:;
    dst = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(str) + 0x10);

    // 0xbc9d578..0xbc9d58e: basic block 19
    // 0xbc9d578  mov [r14+0x20],rdi
    // 0xbc9d57c  mov rcx,rbx
    // 0xbc9d57f  mov rdx,rsi
    // 0xbc9d582  mov r8,rdi
    // 0xbc9d585  call 0xEEC6DE0
    // 0xbc9d58a  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0xbc9d58e
    L_0xbc9d578:;
    str->f20 = len;
    sub_eec6de0(dst, src, len);
    dst[len] = 0;

    // 0xbc9d58e..0xbc9d5a7: basic block 20
    // 0xbc9d58e  mov rax,[r15]
    // 0xbc9d591  mov [r14+8],rax
    // 0xbc9d595  mov qword ptr [r14+0x30],0
    // 0xbc9d59d  mov rcx,[rbp-8]
    // 0xbc9d5a1  cmp byte ptr [rcx+0x60],0
    // 0xbc9d5a5  je short 0xBC9D5AD
    // -> if ? == 0x0 goto L_0xbc9d5ad
    // -> if ? != 0x0 goto L_0xbc9d5a7
    L_0xbc9d58e:;
    str->f8 = *reinterpret_cast<void**>(r15);
    str->f30 = 0;
    ctrl = a0_;
    if (a0->f60 == 0) goto L_0xbc9d5ad;

    // 0xbc9d5a7..0xbc9d5ad: basic block 21
    // 0xbc9d5a7  mov rax,[rcx+0x58]
    // 0xbc9d5ab  jmp short 0xBC9D5AF
    // -> if jmp goto L_0xbc9d5af
    L_0xbc9d5a7:;
    rax = a0->f58;
    goto L_0xbc9d5af;

    // 0xbc9d5ad..0xbc9d5af: basic block 22
    // 0xbc9d5ad  xor eax,eax
    // -> if fallthrough goto L_0xbc9d5af
    L_0xbc9d5ad:;
    rax = nullptr;

    // 0xbc9d5af..0xbc9d5c8: basic block 23
    // 0xbc9d5af  mov qword ptr [rcx+0x58],0
    // 0xbc9d5b7  add rsp,0x58
    // 0xbc9d5bb  pop rbx
    // 0xbc9d5bc  pop rdi
    // 0xbc9d5bd  pop rsi
    // 0xbc9d5be  pop r12
    // 0xbc9d5c0  pop r13
    // 0xbc9d5c2  pop r14
    // 0xbc9d5c4  pop r15
    // 0xbc9d5c6  pop rbp
    // 0xbc9d5c7  ret
    // -> (fall-through / ret / end)
    L_0xbc9d5af:;
    a0->f58 = nullptr;
    return rax;

    // 0xbc9d5c8..0xbc9d5d5: basic block 24
    // 0xbc9d5c8  lea r8,[rbp-0x18]
    // 0xbc9d5cc  mov rcx,rdi
    // 0xbc9d5cf  call 0x2679A0
    // 0xbc9d5d4  nop
    // -> if fallthrough goto L_0xbc9d5d5
    L_0xbc9d5c8:;
    sub_2679a0(p8, rdx, ins);

    // 0xbc9d5d5..0xbc9d5e2: basic block 25
    // 0xbc9d5d5  mov rdi,[rbp-0x10]
    // 0xbc9d5d9  test rdi,rdi
    // 0xbc9d5dc  je 0xBC9D4CD
    // -> if ? == 0 goto L_0xbc9d4cd
    // -> if ? != 0 goto L_0xbc9d5e2
    L_0xbc9d5d5:;
    if (ins[1] == nullptr) goto L_0xbc9d4cd;

    // 0xbc9d5e2..0xbc9d5ec: basic block 26
    // 0xbc9d5e2  lock dec dword ptr [rdi+8]
    // 0xbc9d5e6  jne 0xBC9D4CD
    // -> if (Dec ?) != 0 goto L_0xbc9d4cd
    // -> if (Dec ?) == 0 goto L_0xbc9d5ec
    if (--reinterpret_cast<sub_bc9d350_ctrl*>(ins[1])->f8 != 0) goto L_0xbc9d4cd;

    // 0xbc9d5ec..0xbc9d605: basic block 27
    // 0xbc9d5ec  mov rax,[rdi]
    // 0xbc9d5ef  mov rax,[rax]
    // 0xbc9d5f2  mov rcx,rdi
    // 0xbc9d5f5  call qword ptr [0xF99FFA0]
    // 0xbc9d5fb  lock dec dword ptr [rdi+0xC]
    // 0xbc9d5ff  jne 0xBC9D4CD
    // -> if (Dec ?) != 0 goto L_0xbc9d4cd
    // -> if (Dec ?) == 0 goto L_0xbc9d605
    {
        sub_bc9d350_ctrl* c = reinterpret_cast<sub_bc9d350_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[0];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    if (--reinterpret_cast<sub_bc9d350_ctrl*>(ins[1])->fc != 0) goto L_0xbc9d4cd;

    // 0xbc9d605..0xbc9d61a: basic block 28
    // 0xbc9d605  mov rax,[rdi]
    // 0xbc9d608  mov rax,[rax+8]
    // 0xbc9d60c  mov rcx,rdi
    // 0xbc9d60f  call qword ptr [0xF99FFA0]
    // 0xbc9d615  jmp 0xBC9D4CD
    // -> if jmp goto L_0xbc9d4cd
    {
        sub_bc9d350_ctrl* c = reinterpret_cast<sub_bc9d350_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[1];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    goto L_0xbc9d4cd;

    // 0xbc9d61a..0xbc9d629: basic block 29
    // 0xbc9d61a  mov ecx,0x3D0
    // 0xbc9d61f  call 0x9BC830
    // 0xbc9d624  jmp 0xBC9D3B4
    // -> if jmp goto L_0xbc9d3b4
    L_0xbc9d61a:;
    sub_9bc830(0x3D0);
    goto L_0xbc9d3b4;

    // 0xbc9d629..0xbc9d638: basic block 30
    // 0xbc9d629  mov ecx,0x3B8
    // 0xbc9d62e  call 0x9BC830
    // 0xbc9d633  jmp 0xBC9D457
    // -> if jmp goto L_0xbc9d457
    L_0xbc9d629:;
    sub_9bc830(0x3B8);
    goto L_0xbc9d457;

}

} // namespace native::helpers
