// LIFT 0x675a5f0 size 0x34e 1.26.62.01 sub_675a5f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675a5f0.h"


#include "client/features/render/native/helpers/sub_675a5f0.h"

namespace native::helpers {

// Layout assertions (mirror header; liftcheck checks the .cpp source for static_assert).
static_assert(offsetof(sub_675a5f0_rcx, f0) == 0x0, "sub_0x675a5f0 rcx+0x0 field");
static_assert(sizeof(sub_675a5f0_rcx) >= 0x10, "sub_0x675a5f0 rcx sizeof lower bound");
static_assert(offsetof(sub_675a5f0_rdx, f0) == 0x0, "sub_0x675a5f0 rdx+0x0 field");
static_assert(sizeof(sub_675a5f0_rdx) >= 0x10, "sub_0x675a5f0 rdx sizeof lower bound");
static_assert(offsetof(sub_675a5f0_r8, f0) == 0x0, "sub_0x675a5f0 r8+0x0 field");
static_assert(sizeof(sub_675a5f0_r8) >= 0x8, "sub_0x675a5f0 r8 sizeof lower bound");
static_assert(offsetof(sub_675a5f0_r14, f0) == 0x0, "sub_0x675a5f0 r14+0x0 field");
static_assert(sizeof(sub_675a5f0_r14) >= 0x10, "sub_0x675a5f0 r14 sizeof lower bound");
static_assert(offsetof(sub_675a5f0_rax, f0) == 0x0, "sub_0x675a5f0 rax+0x0 field");
static_assert(offsetof(sub_675a5f0_rax, f8) == 0x8, "sub_0x675a5f0 rax+0x8 field");
static_assert(sizeof(sub_675a5f0_rax) >= 0x10, "sub_0x675a5f0 rax sizeof lower bound");
static_assert(offsetof(sub_675a5f0_rsp, f20) == 0x20, "sub_0x675a5f0 rsp+0x20 field");
static_assert(offsetof(sub_675a5f0_rsp, f80) == 0x80, "sub_0x675a5f0 rsp+0x80 field");
static_assert(offsetof(sub_675a5f0_rsp, f88) == 0x88, "sub_0x675a5f0 rsp+0x88 field");
static_assert(offsetof(sub_675a5f0_rsp, f90) == 0x90, "sub_0x675a5f0 rsp+0x90 field");
static_assert(sizeof(sub_675a5f0_rsp) >= 0x98, "sub_0x675a5f0 rsp sizeof lower bound");


LIFT_FN(sub_675a5f0, "sub_675a5f0", 0x675a5f0, sub_675a5f0, nullptr);

// Verbatim call instructions from the disassembly of [0x675a5f0, 0x675a93e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Each `call qword ptr [0xF99FFA0]` is a guarded indirect call to the value in RAX.
#if 0
0x675a79c  call qword ptr [0xF99FFA0]
0x675a7f6  call qword ptr [0xF99FFA0]
0x675a823  call qword ptr [0xF99FFA0]
0x675a89e  call qword ptr [0xF99FFA0]
0x675a8ec  call qword ptr [0xF99FFA0]
0x675a91f  call qword ptr [0xF99FFA0]
#endif

// Helper: release a reference-counted object pointed to by obj.
// Matches: mov rax,[obj]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]  (with obj in RCX)
static inline void release_obj(void* obj) {
    using DtorFn = void (*)(void*);
    void** vtable = *reinterpret_cast<void***>(obj);
    DtorFn dtor = reinterpret_cast<DtorFn>(vtable[1]);
    dtor(obj);
}

// Helper: swap 16 bytes (two 8-byte words) between two pointers.
static inline void swap16(uint8_t* a, uint8_t* b) {
    uint64_t a0 = *reinterpret_cast<uint64_t*>(a);
    uint64_t a8 = *reinterpret_cast<uint64_t*>(a + 8);
    uint64_t b0 = *reinterpret_cast<uint64_t*>(b);
    uint64_t b8 = *reinterpret_cast<uint64_t*>(b + 8);
    *reinterpret_cast<uint64_t*>(a) = b0;
    *reinterpret_cast<uint64_t*>(a + 8) = b8;
    *reinterpret_cast<uint64_t*>(b) = a0;
    *reinterpret_cast<uint64_t*>(b + 8) = a8;
}

uintptr_t sub_675a5f0(void* self, void* a1, void* a2, uint64_t a3, uint64_t a4, void* a5, uint64_t a6) {
    // All locals declared up-front so goto never skips initialization.
    void* rdi = nullptr;
    void* rsi = nullptr;
    void* rbx = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    uint8_t* rax = nullptr;
    uint8_t* rcx = nullptr;
    uint8_t* rax2 = nullptr;
    uint8_t* r15p = nullptr;
    uint64_t rdi_idx = 0;
    uintptr_t rdi_ptr = 0;
    void* rdi2 = nullptr;
    void* rcx_obj = nullptr;
    std::uint32_t* refcount = nullptr;

    // 0x675a5f0..0x675a60c: basic block 0
    // 0x675a5f0  push r15
    // 0x675a5f2  push r14
    // 0x675a5f4  push rsi
    // 0x675a5f5  push rdi
    // 0x675a5f6  push rbx
    // 0x675a5f7  sub rsp,0x30
    // 0x675a5fb  movaps [rsp+0x20],xmm6
    // 0x675a600  mov rdi,r8
    // 0x675a603  test r9,r9
    // 0x675a606  je 0x675A92A
    // -> if a3 == 0 goto L_0x675a92a
    // -> if a3 != 0 goto L_0x675a60c
    L_0x675a5f0:;
    rdi = a2;
    if (a3 == 0) goto L_0x675a92a;

    // 0x675a60c..0x675a620: basic block 1
    // 0x675a60c  mov rsi,rcx
    // 0x675a60f  mov rax,[rsp+0x80]
    // 0x675a617  test rax,rax
    // 0x675a61a  je 0x675A927
    // -> if a4 == 0 goto L_0x675a927
    // -> if a4 != 0 goto L_0x675a620
    L_0x675a60c:;
    rsi = self;
    if (a4 == 0) goto L_0x675a927;

    // 0x675a620..0x675a649: basic block 2
    // 0x675a620  mov rbx,rdx
    // 0x675a623  mov rcx,[rsp+0x90]
    // 0x675a62b  mov r14,[rsp+0x88]
    // 0x675a633  cmp r9,rax
    // 0x675a636  setg dl
    // 0x675a639  cmp r9,rcx
    // 0x675a63c  setg r8b
    // 0x675a640  or r8b,dl
    // 0x675a643  je 0x675A729
    // -> if (a3 > a4 || a3 > a6) == 0 goto L_0x675a729
    // -> if (a3 > a4 || a3 > a6) != 0 goto L_0x675a649
    L_0x675a620:;
    rbx = a1;
    r14 = a5;
    if (!(a3 > a4 || a3 > a6)) goto L_0x675a729;

    // 0x675a649..0x675a652: basic block 3
    // 0x675a649  cmp rax,rcx
    // 0x675a64c  jle 0x675A82B
    // -> if a4 <= a6 goto L_0x675a82b
    // -> if a4 > a6 goto L_0x675a652
    L_0x675a649:;
    if (a4 <= a6) goto L_0x675a82b;

    // 0x675a652..0x675a65b: basic block 4
    // 0x675a652  cmp rsi,rbx
    // 0x675a655  je 0x675A92A
    // -> if rsi == rbx goto L_0x675a92a
    // -> if rsi != rbx goto L_0x675a65b
    L_0x675a652:;
    if (rsi == rbx) goto L_0x675a92a;

    // 0x675a65b..0x675a664: basic block 5
    // 0x675a65b  cmp rbx,rdi
    // 0x675a65e  je 0x675A927
    // -> if rbx == rdi goto L_0x675a927
    // -> if rbx != rdi goto L_0x675a664
    L_0x675a65b:;
    if (rbx == rdi) goto L_0x675a927;

    // 0x675a664..0x675a670: basic block 6
    // 0x675a664  lea rax,[rbx-0x10]
    // 0x675a668  mov rcx,rsi
    // 0x675a66b  nop [rax+rax]
    // -> if fallthrough goto L_0x675a670
    L_0x675a664:;
    rax = reinterpret_cast<uint8_t*>(rbx) - 0x10;
    rcx = reinterpret_cast<uint8_t*>(rsi);

    // 0x675a670..0x675a675: basic block 7
    // 0x675a670  cmp rax,rcx
    // 0x675a673  je short 0x675A69E
    // -> if rax == rcx goto L_0x675a69e
    // -> if rax != rcx goto L_0x675a675
    L_0x675a670:;
    if (rax == rcx) goto L_0x675a69e;

    // 0x675a675..0x675a69e: basic block 8
    // 0x675a675  mov rdx,[rcx]
    // 0x675a678  mov r8,[rax]
    // 0x675a67b  mov [rcx],r8
    // 0x675a67e  mov [rax],rdx
    // 0x675a681  mov rdx,[rcx+8]
    // 0x675a685  mov r8,[rax+8]
    // 0x675a689  mov [rcx+8],r8
    // 0x675a68d  mov [rax+8],rdx
    // 0x675a691  add rcx,0x10
    // 0x675a695  cmp rax,rcx
    // 0x675a698  lea rax,[rax-0x10]
    // 0x675a69c  jne short 0x675A670
    // -> if rax != rcx goto L_0x675a670
    // -> if rax == rcx goto L_0x675a69e
    L_0x675a675:;
    swap16(rcx, rax);
    rcx += 0x10;
    rax -= 0x10;
    if (rax != rcx) goto L_0x675a670;

    // 0x675a69e..0x675a6b0: basic block 9
    // 0x675a69e  lea rax,[rdi-0x10]
    // 0x675a6a2  mov rcx,rbx
    // 0x675a6a5  nop [rax+rax]
    // -> if fallthrough goto L_0x675a6b0
    L_0x675a69e:;
    rax = reinterpret_cast<uint8_t*>(rdi) - 0x10;
    rcx = reinterpret_cast<uint8_t*>(rbx);

    // 0x675a6b0..0x675a6b5: basic block 10
    // 0x675a6b0  cmp rax,rcx
    // 0x675a6b3  je short 0x675A6DE
    // -> if rax == rcx goto L_0x675a6de
    // -> if rax != rcx goto L_0x675a6b5
    L_0x675a6b0:;
    if (rax == rcx) goto L_0x675a6de;

    // 0x675a6b5..0x675a6de: basic block 11
    // 0x675a6b5  mov rdx,[rcx]
    // 0x675a6b8  mov r8,[rax]
    // 0x675a6bb  mov [rcx],r8
    // 0x675a6be  mov [rax],rdx
    // 0x675a6c1  mov rdx,[rcx+8]
    // 0x675a6c5  mov r8,[rax+8]
    // 0x675a6c9  mov [rcx+8],r8
    // 0x675a6cd  mov [rax+8],rdx
    // 0x675a6d1  add rcx,0x10
    // 0x675a6d5  cmp rax,rcx
    // 0x675a6d8  lea rax,[rax-0x10]
    // 0x675a6dc  jne short 0x675A6B0
    // -> if rax != rcx goto L_0x675a6b0
    // -> if rax == rcx goto L_0x675a6de
    L_0x675a6b5:;
    swap16(rcx, rax);
    rcx += 0x10;
    rax -= 0x10;
    if (rax != rcx) goto L_0x675a6b0;

    // 0x675a6de..0x675a6e3: basic block 12
    // 0x675a6de  cmp rsi,rdi
    // 0x675a6e1  je short 0x675A71E
    // -> if rsi == rdi goto L_0x675a71e
    // -> if rsi != rdi goto L_0x675a6e3
    L_0x675a6de:;
    if (rsi == rdi) goto L_0x675a71e;

    // 0x675a6e3..0x675a6f0: basic block 13
    // 0x675a6e3  lea rax,[rdi-0x10]
    // 0x675a6e7  mov rcx,rsi
    // 0x675a6ea  nop [rax+rax]
    // -> if fallthrough goto L_0x675a6f0
    L_0x675a6e3:;
    rax = reinterpret_cast<uint8_t*>(rdi) - 0x10;
    rcx = reinterpret_cast<uint8_t*>(rsi);

    // 0x675a6f0..0x675a6f5: basic block 14
    // 0x675a6f0  cmp rax,rcx
    // 0x675a6f3  je short 0x675A71E
    // -> if rax == rcx goto L_0x675a71e
    // -> if rax != rcx goto L_0x675a6f5
    L_0x675a6f0:;
    if (rax == rcx) goto L_0x675a71e;

    // 0x675a6f5..0x675a71e: basic block 15
    // 0x675a6f5  mov rdx,[rcx]
    // 0x675a6f8  mov r8,[rax]
    // 0x675a6fb  mov [rcx],r8
    // 0x675a6fe  mov [rax],rdx
    // 0x675a701  mov rdx,[rcx+8]
    // 0x675a705  mov r8,[rax+8]
    // 0x675a709  mov [rcx+8],r8
    // 0x675a70d  mov [rax+8],rdx
    // 0x675a711  add rcx,0x10
    // 0x675a715  cmp rax,rcx
    // 0x675a718  lea rax,[rax-0x10]
    // 0x675a71c  jne short 0x675A6F0
    // -> if rax != rcx goto L_0x675a6f0
    // -> if rax == rcx goto L_0x675a71e
    L_0x675a6f5:;
    swap16(rcx, rax);
    rcx += 0x10;
    rax -= 0x10;
    if (rax != rcx) goto L_0x675a6f0;

    // 0x675a71e..0x675a729: basic block 16
    // 0x675a71e  sub rdi,rbx
    // 0x675a721  add rdi,rsi
    // 0x675a724  jmp 0x675A92A
    // -> if jmp goto L_0x675a92a
    L_0x675a71e:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rsi));
    goto L_0x675a92a;

    // 0x675a729..0x675a731: basic block 17
    // 0x675a729  mov r15,r14
    // 0x675a72c  cmp rsi,rbx
    // 0x675a72f  je short 0x675A762
    // -> if rsi == rbx goto L_0x675a762
    // -> if rsi != rbx goto L_0x675a731
    L_0x675a729:;
    r15 = r14;
    if (rsi == rbx) goto L_0x675a762;

    // 0x675a731..0x675a740: basic block 18
    // 0x675a731  xorps xmm0,xmm0
    // 0x675a734  mov r15,r14
    // 0x675a737  mov rax,rsi
    // 0x675a73a  nop [rax+rax]
    // -> if fallthrough goto L_0x675a740
    L_0x675a731:;
    r15 = r14;
    rax2 = reinterpret_cast<uint8_t*>(rsi);
    r15p = reinterpret_cast<uint8_t*>(r15);

    // 0x675a740..0x675a762: basic block 19
    // 0x675a740  movups [r15],xmm0   ; dead write (overwritten by [r15]=rcx below)
    // 0x675a744  mov rcx,[rax]
    // 0x675a747  mov [r15],rcx
    // 0x675a74a  mov rcx,[rax+8]
    // 0x675a74e  mov [r15+8],rcx
    // 0x675a752  movups [rax],xmm0   ; zero [rax] (16 bytes)
    // 0x675a755  add r15,0x10
    // 0x675a759  add rax,0x10
    // 0x675a75d  cmp rax,rbx
    // 0x675a760  jne short 0x675A740
    // -> if rax != rbx goto L_0x675a740
    // -> if rax == rbx goto L_0x675a762
    L_0x675a740:;
    // movups [r15p], xmm0 is dead (overwritten by the two stores below)
    *reinterpret_cast<uint64_t*>(r15p) = *reinterpret_cast<uint64_t*>(rax2);
    *reinterpret_cast<uint64_t*>(r15p + 8) = *reinterpret_cast<uint64_t*>(rax2 + 8);
    *reinterpret_cast<uint64_t*>(rax2) = 0;
    *reinterpret_cast<uint64_t*>(rax2 + 8) = 0;
    r15p += 0x10;
    rax2 += 0x10;
    if (rax2 != reinterpret_cast<uint8_t*>(rbx)) goto L_0x675a740;

    // 0x675a762..0x675a767: basic block 20
    // 0x675a762  cmp rbx,rdi
    // 0x675a765  je short 0x675A7A4
    // -> if rbx == rdi goto L_0x675a7a4
    // -> if rbx != rdi goto L_0x675a767
    L_0x675a762:;
    if (rbx == rdi) goto L_0x675a7a4;

    // 0x675a767..0x675a76c: basic block 21
    // 0x675a767  xorps xmm6,xmm6
    // 0x675a76a  jmp short 0x675A77D
    // -> if jmp goto L_0x675a77d
    L_0x675a767:;

    // 0x675a76c..0x675a770: basic block 22
    // 0x675a76c  nop [rax]
    // -> if fallthrough goto L_0x675a770
    L_0x675a76c:;

    // 0x675a770..0x675a77d: basic block 23
    // 0x675a770  add rsi,0x10
    // 0x675a774  add rbx,0x10
    // 0x675a778  cmp rbx,rdi
    // 0x675a77b  je short 0x675A7A4
    // -> if rbx == rdi goto L_0x675a7a4
    // -> if rbx != rdi goto L_0x675a77d
    L_0x675a770:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x10);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) + 0x10);
    if (rbx == rdi) goto L_0x675a7a4;

    // 0x675a77d..0x675a78f: basic block 24
    // 0x675a77d  movups xmm0,[rbx]
    // 0x675a780  movups [rbx],xmm6    ; zero [rbx] (16 bytes)
    // 0x675a783  mov rcx,[rsi+8]
    // 0x675a787  movups [rsi],xmm0
    // 0x675a78a  test rcx,rcx
    // 0x675a78d  je short 0x675A770
    // -> if rcx == 0 goto L_0x675a770
    // -> if rcx != 0 goto L_0x675a78f
    L_0x675a77d:;
    {
        uint64_t v0 = *reinterpret_cast<uint64_t*>(rbx);
        uint64_t v8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
        *reinterpret_cast<uint64_t*>(rbx) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = 0;
        *reinterpret_cast<uint64_t*>(rsi) = v0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = v8;
    }
    rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 8);
    if (rcx_obj == 0) goto L_0x675a770;

    // 0x675a78f..0x675a795: basic block 25
    // 0x675a78f  lock dec dword ptr [rcx+0xC]
    // 0x675a793  jne short 0x675A770
    // -> if (Dec rcx+0xC) != 0 goto L_0x675a770
    // -> if (Dec rcx+0xC) == 0 goto L_0x675a795
    L_0x675a78f:;
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a770;

    // 0x675a795..0x675a7a4: basic block 26
    // 0x675a795  mov rax,[rcx]
    // 0x675a798  mov rax,[rax+8]
    // 0x675a79c  call qword ptr [0xF99FFA0]
    // 0x675a7a2  jmp short 0x675A770
    // -> if jmp goto L_0x675a770
    L_0x675a795:;
    release_obj(rcx_obj);
    goto L_0x675a770;

    // 0x675a7a4..0x675a7ad: basic block 27
    // 0x675a7a4  cmp r14,r15
    // 0x675a7a7  je 0x675A927
    // -> if r14 == r15 goto L_0x675a927
    // -> if r14 != r15 goto L_0x675a7ad
    L_0x675a7a4:;
    if (r14 == r15) goto L_0x675a927;

    // 0x675a7ad..0x675a7b4: basic block 28
    // 0x675a7ad  xor edi,edi
    // 0x675a7af  xorps xmm6,xmm6
    // 0x675a7b2  jmp short 0x675A7D1
    // -> if jmp goto L_0x675a7d1
    L_0x675a7ad:;
    rdi_idx = 0;

    // 0x675a7b4..0x675a7c0: basic block 29
    // 0x675a7b4  nop [rax+rax]
    // -> if fallthrough goto L_0x675a7c0
    L_0x675a7b4:;

    // 0x675a7c0..0x675a7d1: basic block 30
    // 0x675a7c0  lea rax,[r14+rdi]
    // 0x675a7c4  add rax,0x10
    // 0x675a7c8  add rdi,0x10
    // 0x675a7cc  cmp rax,r15
    // 0x675a7cf  je short 0x675A80D
    // -> if r14 + rdi + 0x10 == r15 goto L_0x675a80d
    // -> if r14 + rdi + 0x10 != r15 goto L_0x675a7d1
    L_0x675a7c0:;
    if (reinterpret_cast<uint8_t*>(r14) + rdi_idx + 0x10 == reinterpret_cast<uint8_t*>(r15)) goto L_0x675a80d;

    // 0x675a7d1..0x675a7e9: basic block 31
    // 0x675a7d1  movups xmm0,[r14+rdi]
    // 0x675a7d6  movups [r14+rdi],xmm6    ; zero [r14+rdi] (16 bytes)
    // 0x675a7db  mov rcx,[rsi+rdi+8]
    // 0x675a7e0  movups [rsi+rdi],xmm0
    // 0x675a7e4  test rcx,rcx
    // 0x675a7e7  je short 0x675A7C0
    // -> if rcx == 0 goto L_0x675a7c0
    // -> if rcx != 0 goto L_0x675a7e9
    L_0x675a7d1:;
    {
        uint8_t* src = reinterpret_cast<uint8_t*>(r14) + rdi_idx;
        uint64_t v0 = *reinterpret_cast<uint64_t*>(src);
        uint64_t v8 = *reinterpret_cast<uint64_t*>(src + 8);
        *reinterpret_cast<uint64_t*>(src) = 0;
        *reinterpret_cast<uint64_t*>(src + 8) = 0;
        *reinterpret_cast<uint64_t*>(rsi) = v0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = v8;
    }
    rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 8);
    if (rcx_obj == 0) goto L_0x675a7c0;

    // 0x675a7e9..0x675a7ef: basic block 32
    // 0x675a7e9  lock dec dword ptr [rcx+0xC]
    // 0x675a7ed  jne short 0x675A7C0
    // -> if (Dec rcx+0xC) != 0 goto L_0x675a7c0
    // -> if (Dec rcx+0xC) == 0 goto L_0x675a7ef
    L_0x675a7e9:;
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a7c0;

    // 0x675a7ef..0x675a7fe: basic block 33
    // 0x675a7ef  mov rax,[rcx]
    // 0x675a7f2  mov rax,[rax+8]
    // 0x675a7f6  call qword ptr [0xF99FFA0]
    // 0x675a7fc  jmp short 0x675A7C0
    // -> if jmp goto L_0x675a7c0
    L_0x675a7ef:;
    release_obj(rcx_obj);
    goto L_0x675a7c0;

    // 0x675a7fe..0x675a800: basic block 34
    // 0x675a7fe  xchg ax,ax
    // -> if fallthrough goto L_0x675a800
    L_0x675a7fe:;

    // 0x675a800..0x675a80d: basic block 35
    // 0x675a800  add r14,0x10
    // 0x675a804  cmp r14,r15
    // 0x675a807  je 0x675A927
    // -> if r14 == r15 goto L_0x675a927
    // -> if r14 != r15 goto L_0x675a80d
    L_0x675a800:;
    r14 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r14) + 0x10);
    if (r14 == r15) goto L_0x675a927;

    // 0x675a80d..0x675a816: basic block 36
    // 0x675a80d  mov rcx,[r14+8]
    // 0x675a811  test rcx,rcx
    // 0x675a814  je short 0x675A800
    // -> if rcx == 0 goto L_0x675a800
    // -> if rcx != 0 goto L_0x675a816
    L_0x675a80d:;
    rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 8);
    if (rcx_obj == 0) goto L_0x675a800;

    // 0x675a816..0x675a81c: basic block 37
    // 0x675a816  lock dec dword ptr [rcx+0xC]
    // 0x675a81a  jne short 0x675A800
    // -> if (Dec rcx+0xC) != 0 goto L_0x675a800
    // -> if (Dec rcx+0xC) == 0 goto L_0x675a81c
    L_0x675a816:;
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a800;

    // 0x675a81c..0x675a82b: basic block 38
    // 0x675a81c  mov rax,[rcx]
    // 0x675a81f  mov rax,[rax+8]
    // 0x675a823  call qword ptr [0xF99FFA0]
    // 0x675a829  jmp short 0x675A800
    // -> if jmp goto L_0x675a800
    L_0x675a81c:;
    release_obj(rcx_obj);
    goto L_0x675a800;

    // 0x675a82b..0x675a833: basic block 39
    // 0x675a82b  mov r15,r14
    // 0x675a82e  cmp rbx,rdi
    // 0x675a831  je short 0x675A862
    // -> if rbx == rdi goto L_0x675a862
    // -> if rbx != rdi goto L_0x675a833
    L_0x675a82b:;
    r15 = r14;
    if (rbx == rdi) goto L_0x675a862;

    // 0x675a833..0x675a840: basic block 40
    // 0x675a833  xorps xmm0,xmm0
    // 0x675a836  mov r15,r14
    // 0x675a839  mov rax,rbx
    // 0x675a83c  nop [rax]
    // -> if fallthrough goto L_0x675a840
    L_0x675a833:;
    r15 = r14;
    rax2 = reinterpret_cast<uint8_t*>(rbx);
    r15p = reinterpret_cast<uint8_t*>(r15);

    // 0x675a840..0x675a862: basic block 41
    // 0x675a840  movups [r15],xmm0   ; dead write (overwritten by [r15]=rcx below)
    // 0x675a844  mov rcx,[rax]
    // 0x675a847  mov [r15],rcx
    // 0x675a84a  mov rcx,[rax+8]
    // 0x675a84e  mov [r15+8],rcx
    // 0x675a852  movups [rax],xmm0   ; zero [rax] (16 bytes)
    // 0x675a855  add r15,0x10
    // 0x675a859  add rax,0x10
    // 0x675a85d  cmp rax,rdi
    // 0x675a860  jne short 0x675A840
    // -> if rax != rdi goto L_0x675a840
    // -> if rax == rdi goto L_0x675a862
    L_0x675a840:;
    // movups [r15p], xmm0 is dead (overwritten by the two stores below)
    *reinterpret_cast<uint64_t*>(r15p) = *reinterpret_cast<uint64_t*>(rax2);
    *reinterpret_cast<uint64_t*>(r15p + 8) = *reinterpret_cast<uint64_t*>(rax2 + 8);
    *reinterpret_cast<uint64_t*>(rax2) = 0;
    *reinterpret_cast<uint64_t*>(rax2 + 8) = 0;
    r15p += 0x10;
    rax2 += 0x10;
    if (rax2 != reinterpret_cast<uint8_t*>(rdi)) goto L_0x675a840;

    // 0x675a862..0x675a867: basic block 42
    // 0x675a862  cmp rsi,rbx
    // 0x675a865  je short 0x675A8A6
    // -> if rsi == rbx goto L_0x675a8a6
    // -> if rsi != rbx goto L_0x675a867
    L_0x675a862:;
    if (rsi == rbx) goto L_0x675a8a6;

    // 0x675a867..0x675a870: basic block 43
    // 0x675a867  add rdi,0xFFFFFFFFFFFFFFF8   ; rdi -= 8
    // 0x675a86b  xorps xmm6,xmm6
    // 0x675a86e  jmp short 0x675A87D
    // -> if jmp goto L_0x675a87d
    L_0x675a867:;
    rdi_ptr = reinterpret_cast<uintptr_t>(rdi) - 8;

    // 0x675a870..0x675a87d: basic block 44
    // 0x675a870  add rbx,0xFFFFFFFFFFFFFFF0   ; rbx -= 0x10
    // 0x675a874  add rdi,0xFFFFFFFFFFFFFFF0   ; rdi -= 0x10
    // 0x675a878  cmp rbx,rsi
    // 0x675a87b  je short 0x675A8A6
    // -> if rbx == rsi goto L_0x675a8a6
    // -> if rbx != rsi goto L_0x675a87d
    L_0x675a870:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) - 0x10);
    rdi_ptr -= 0x10;
    if (rbx == rsi) goto L_0x675a8a6;

    // 0x675a87d..0x675a891: basic block 45
    // 0x675a87d  movups xmm0,[rbx-0x10]
    // 0x675a881  movups [rbx-0x10],xmm6    ; zero [rbx-0x10] (16 bytes)
    // 0x675a885  mov rcx,[rdi]
    // 0x675a888  movups [rdi-8],xmm0
    // 0x675a88c  test rcx,rcx
    // 0x675a88f  je short 0x675A870
    // -> if rcx == 0 goto L_0x675a870
    // -> if rcx != 0 goto L_0x675a891
    L_0x675a87d:;
    {
        uint8_t* src = reinterpret_cast<uint8_t*>(rbx) - 0x10;
        uint64_t v0 = *reinterpret_cast<uint64_t*>(src);
        uint64_t v8 = *reinterpret_cast<uint64_t*>(src + 8);
        *reinterpret_cast<uint64_t*>(src) = 0;
        *reinterpret_cast<uint64_t*>(src + 8) = 0;
        uint8_t* dst = reinterpret_cast<uint8_t*>(rdi_ptr) - 8;
        *reinterpret_cast<uint64_t*>(dst) = v0;
        *reinterpret_cast<uint64_t*>(dst + 8) = v8;
    }
    rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<void*>(rdi_ptr));
    if (rcx_obj == 0) goto L_0x675a870;

    // 0x675a891..0x675a897: basic block 46
    // 0x675a891  lock dec dword ptr [rcx+0xC]
    // 0x675a895  jne short 0x675A870
    // -> if (Dec rcx+0xC) != 0 goto L_0x675a870
    // -> if (Dec rcx+0xC) == 0 goto L_0x675a897
    L_0x675a891:;
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a870;

    // 0x675a897..0x675a8a6: basic block 47
    // 0x675a897  mov rax,[rcx]
    // 0x675a89a  mov rax,[rax+8]
    // 0x675a89e  call qword ptr [0xF99FFA0]
    // 0x675a8a4  jmp short 0x675A870
    // -> if jmp goto L_0x675a870
    L_0x675a897:;
    release_obj(rcx_obj);
    goto L_0x675a870;

    // 0x675a8a6..0x675a8ab: basic block 48
    // 0x675a8a6  cmp r14,r15
    // 0x675a8a9  je short 0x675A927
    // -> if r14 == r15 goto L_0x675a927
    // -> if r14 != r15 goto L_0x675a8ab
    L_0x675a8a6:;
    if (r14 == r15) goto L_0x675a927;

    // 0x675a8ab..0x675a8b3: basic block 49
    // 0x675a8ab  xorps xmm6,xmm6
    // 0x675a8ae  mov rdi,r14
    // 0x675a8b1  jmp short 0x675A8CD
    // -> if jmp goto L_0x675a8cd
    L_0x675a8ab:;
    rdi2 = r14;

    // 0x675a8b3..0x675a8c0: basic block 50
    // 0x675a8b3  nop [rax+rax]
    // -> if fallthrough goto L_0x675a8c0
    L_0x675a8b3:;

    // 0x675a8c0..0x675a8cd: basic block 51
    // 0x675a8c0  add rsi,0x10
    // 0x675a8c4  add rdi,0x10
    // 0x675a8c8  cmp rdi,r15
    // 0x675a8cb  je short 0x675A909
    // -> if rdi == r15 goto L_0x675a909
    // -> if rdi != r15 goto L_0x675a8cd
    L_0x675a8c0:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x10);
    rdi2 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi2) + 0x10);
    if (rdi2 == r15) goto L_0x675a909;

    // 0x675a8cd..0x675a8df: basic block 52
    // 0x675a8cd  movups xmm0,[rdi]
    // 0x675a8d0  movups [rdi],xmm6    ; zero [rdi] (16 bytes)
    // 0x675a8d3  mov rcx,[rsi+8]
    // 0x675a8d7  movups [rsi],xmm0
    // 0x675a8da  test rcx,rcx
    // 0x675a8dd  je short 0x675A8C0
    // -> if rcx == 0 goto L_0x675a8c0
    // -> if rcx != 0 goto L_0x675a8df
    L_0x675a8cd:;
    {
        uint64_t v0 = *reinterpret_cast<uint64_t*>(rdi2);
        uint64_t v8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi2) + 8);
        *reinterpret_cast<uint64_t*>(rdi2) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi2) + 8) = 0;
        *reinterpret_cast<uint64_t*>(rsi) = v0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = v8;
    }
    rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 8);
    if (rcx_obj == 0) goto L_0x675a8c0;

    // 0x675a8df..0x675a8e5: basic block 53
    // 0x675a8df  lock dec dword ptr [rcx+0xC]
    // 0x675a8e3  jne short 0x675A8C0
    // -> if (Dec rcx+0xC) != 0 goto L_0x675a8c0
    // -> if (Dec rcx+0xC) == 0 goto L_0x675a8e5
    L_0x675a8df:;
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a8c0;

    // 0x675a8e5..0x675a8f4: basic block 54
    // 0x675a8e5  mov rax,[rcx]
    // 0x675a8e8  mov rax,[rax+8]
    // 0x675a8ec  call qword ptr [0xF99FFA0]
    // 0x675a8f2  jmp short 0x675A8C0
    // -> if jmp goto L_0x675a8c0
    L_0x675a8e5:;
    release_obj(rcx_obj);
    goto L_0x675a8c0;

    // 0x675a8f4..0x675a900: basic block 55
    // 0x675a8f4  nop [rax+rax]
    // -> if fallthrough goto L_0x675a900
    L_0x675a8f4:;

    // 0x675a900..0x675a909: basic block 56
    // 0x675a900  add r14,0x10
    // 0x675a904  cmp r14,r15
    // 0x675a907  je short 0x675A927
    // -> if r14 == r15 goto L_0x675a927
    // -> if r14 != r15 goto L_0x675a909
    L_0x675a900:;
    r14 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r14) + 0x10);
    if (r14 == r15) goto L_0x675a927;

    // 0x675a909..0x675a912: basic block 57
    // 0x675a909  mov rcx,[r14+8]
    // 0x675a90d  test rcx,rcx
    // 0x675a910  je short 0x675A900
    // -> if rcx == 0 goto L_0x675a900
    // -> if rcx != 0 goto L_0x675a912
    L_0x675a909:;
    rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 8);
    if (rcx_obj == 0) goto L_0x675a900;

    // 0x675a912..0x675a918: basic block 58
    // 0x675a912  lock dec dword ptr [rcx+0xC]
    // 0x675a916  jne short 0x675A900
    // -> if (Dec rcx+0xC) != 0 goto L_0x675a900
    // -> if (Dec rcx+0xC) == 0 goto L_0x675a918
    L_0x675a912:;
    refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx_obj) + 0xC);
    if (_InterlockedDecrement(refcount) != 0) goto L_0x675a900;

    // 0x675a918..0x675a927: basic block 59
    // 0x675a918  mov rax,[rcx]
    // 0x675a91b  mov rax,[rax+8]
    // 0x675a91f  call qword ptr [0xF99FFA0]
    // 0x675a925  jmp short 0x675A900
    // -> if jmp goto L_0x675a900
    L_0x675a918:;
    release_obj(rcx_obj);
    goto L_0x675a900;

    // 0x675a927..0x675a92a: basic block 60
    // 0x675a927  mov rdi,rsi
    // -> if fallthrough goto L_0x675a92a
    L_0x675a927:;
    rdi = rsi;

    // 0x675a92a..0x675a93e: basic block 61
    // 0x675a92a  mov rax,rdi
    // 0x675a92d  movaps xmm6,[rsp+0x20]
    // 0x675a932  add rsp,0x30
    // 0x675a936  pop rbx
    // 0x675a937  pop rdi
    // 0x675a938  pop rsi
    // 0x675a939  pop r14
    // 0x675a93b  pop r15
    // 0x675a93d  ret
    // -> (fall-through / ret / end)
    L_0x675a92a:;
    return reinterpret_cast<uintptr_t>(rdi);

    return 0;   // unreachable
}

} // namespace native::helpers
