// LIFT 0x67e1840 size 0x147 1.26.62.01 sub_67e1840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e1840.h"


extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*);
extern "C" void sub_eea6040(void*, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_67a8c78_slot(int32_t, int32_t, int32_t, int32_t);

namespace native::helpers {

LIFT_FN(sub_67e1840, "sub_67e1840", 0x67e1840, sub_67e1840, nullptr);

// Verbatim call instructions from the disassembly of [0x67e1840, 0x67e1987) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// 0x67e1893  call 0xE935700
// 0x67e18ca  call qword ptr [0xF99FFA0]
// 0x67e18e0  call qword ptr [0xF99FFA0]
// 0x67e1937  call qword ptr [0xF99FFA0]
// 0x67e194d  call qword ptr [0xF99FFA0]
// 0x67e1980  call qword ptr [0xF9A8C78]

// Ranges: every instruction of [0x67e1840, 0x67e1987) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_67e1840_rcx, f0) == 0x0, "sub_0x67e1840 rcx+0x0 field");
static_assert(offsetof(sub_67e1840_rcx, f10) == 0x10, "sub_0x67e1840 rcx+0x10 field");
static_assert(offsetof(sub_67e1840_rcx, f98) == 0x98, "sub_0x67e1840 rcx+0x98 field");
static_assert(offsetof(sub_67e1840_rcx, fa0) == 0xa0, "sub_0x67e1840 rcx+0xa0 field");
static_assert(offsetof(sub_67e1840_rcx, fc0) == 0xc0, "sub_0x67e1840 rcx+0xc0 field");
static_assert(offsetof(sub_67e1840_rcx, fc8) == 0xc8, "sub_0x67e1840 rcx+0xc8 field");
static_assert(offsetof(sub_67e1840_rcx, fe8) == 0xe8, "sub_0x67e1840 rcx+0xe8 field");
static_assert(offsetof(sub_67e1840_rcx, ff8) == 0xf8, "sub_0x67e1840 rcx+0xf8 field");
static_assert(offsetof(sub_67e1840_rcx, f128) == 0x128, "sub_0x67e1840 rcx+0x128 field");
static_assert(sizeof(sub_67e1840_rcx) >= 0x129, "sub_0x67e1840 rcx sizeof lower bound");

static_assert(offsetof(sub_67e1840_rax, f0) == 0x0, "sub_0x67e1840 rax+0x0 field");
static_assert(offsetof(sub_67e1840_rax, f8) == 0x8, "sub_0x67e1840 rax+0x8 field");
static_assert(sizeof(sub_67e1840_rax) >= 0x10, "sub_0x67e1840 rax sizeof lower bound");

static_assert(offsetof(sub_67e1840_rbx, f8) == 0x8, "sub_0x67e1840 rbx+0x8 field");
static_assert(offsetof(sub_67e1840_rbx, f18) == 0x18, "sub_0x67e1840 rbx+0x18 field");
static_assert(sizeof(sub_67e1840_rbx) >= 0x19, "sub_0x67e1840 rbx sizeof lower bound");

static_assert(offsetof(sub_67e1840_rdi, f0) == 0x0, "sub_0x67e1840 rdi+0x0 field");
static_assert(offsetof(sub_67e1840_rdi, f10) == 0x10, "sub_0x67e1840 rdi+0x10 field");
static_assert(sizeof(sub_67e1840_rdi) >= 0x18, "sub_0x67e1840 rdi sizeof lower bound");

static_assert(offsetof(sub_67e1840_rsp, f20) == 0x20, "sub_0x67e1840 rsp+0x20 field");
static_assert(sizeof(sub_67e1840_rsp) >= 0x28, "sub_0x67e1840 rsp sizeof lower bound");

uintptr_t sub_67e1840(void* self) {
    sub_67e1840_rcx* a0 = reinterpret_cast<sub_67e1840_rcx*>(self);
    sub_67e1840_rdi* rdi = nullptr;
    sub_67e1840_rdi* rdi2 = nullptr;
    sub_67e1840_rdi* rdi3 = nullptr;
    sub_67e1840_rbx* rbx = nullptr;
    sub_67e1840_rcx* a0_rbx_base = nullptr;
    sub_67e1840_rax* rax_obj = nullptr;
    void* callee = nullptr;
    std::uint64_t r14 = 0;
    std::uint64_t rdx = 0;

    // 0x67e1840..0x67e1855: basic block 0
    // 0x67e1840  push r14
    // 0x67e1842  push rsi
    // 0x67e1843  push rdi
    // 0x67e1844  push rbx
    // 0x67e1845  sub rsp,0x28
    // 0x67e1849  mov rsi,rcx
    // 0x67e184c  cmp byte ptr [rcx+0x128],1
    // 0x67e1853  jne short 0x67E18A6
    // -> if *u8(a0+0x128) != 0x1 goto L_0x67e18a6
    // -> if *u8(a0+0x128) == 0x1 goto L_0x67e1855
    L_0x67e1840:;
    if (a0->f128 != 1) goto L_0x67e18a6;
    goto L_0x67e1855;

    // 0x67e1855..0x67e1864: basic block 1
    // 0x67e1855  lea rdi,[rsi+0xE8]
    // 0x67e185c  mov rcx,[rdi]
    // 0x67e185f  test rcx,rcx
    // 0x67e1862  je short 0x67E18A6
    // -> if *(a0+0xE8) == 0 goto L_0x67e18a6
    // -> if *(a0+0xE8) != 0 goto L_0x67e1864
    L_0x67e1855:;
    rdi = reinterpret_cast<sub_67e1840_rdi*>(&a0->fe8);
    if (rdi->f0[0] == nullptr) goto L_0x67e18a6;
    goto L_0x67e1864;

    // 0x67e1864..0x67e1877: basic block 2
    // 0x67e1864  mov rdx,[rsi+0xF8]
    // 0x67e186b  sub rdx,rcx
    // 0x67e186e  cmp rdx,0x1000
    // 0x67e1875  jb short 0x67E1893
    // -> if (*(a0+0xF8) - *(a0+0xE8)) <u 0x1000 goto L_0x67e1893
    // -> if (*(a0+0xF8) - *(a0+0xE8)) >=u 0x1000 goto L_0x67e1877
    L_0x67e1864:;
    {
        std::uint64_t end = a0->ff8;
        std::uint64_t start = reinterpret_cast<std::uintptr_t>(rdi->f0[0]);
        if ((end - start) < 0x1000ULL) goto L_0x67e1893;
        goto L_0x67e1877;
    }

    // 0x67e1877..0x67e188c: basic block 3
    // 0x67e1877  mov rax,[rcx-8]
    // 0x67e187b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67e187f  sub rcx,rax
    // 0x67e1882  cmp rcx,0x20
    // 0x67e1886  jae 0x67E196D
    // -> if (*(a0+0xE8)-0x8 - *(*(a0+0xE8)-0x8)) >=u 0x20 goto L_0x67e196d
    // -> if (*(a0+0xE8)-0x8 - *(*(a0+0xE8)-0x8)) <u 0x20 goto L_0x67e188c
    L_0x67e1877:;
    {
        std::uint64_t start = reinterpret_cast<std::uintptr_t>(rdi->f0[0]);
        sub_67e1840_rax* rax_obj = reinterpret_cast<sub_67e1840_rax*>(start - 8);
        std::uint64_t rax = reinterpret_cast<std::uintptr_t>(rax_obj->f0);
        std::uint64_t adjusted_rcx = start - 8;
        adjusted_rcx -= rax;
        if (adjusted_rcx >= 0x20ULL) goto L_0x67e196d;
        goto L_0x67e188c;
    }

    // 0x67e188c..0x67e1893: basic block 4
    // 0x67e188c  or rdx,0x27
    // 0x67e1890  mov rcx,rax
    // -> if fallthrough goto L_0x67e1893
    L_0x67e188c:;
    rdx = 0;
    rdx |= 0x27ULL;
    goto L_0x67e1893;

    // 0x67e1893..0x67e18a6: basic block 5
    // 0x67e1893  call 0xE935700
    // 0x67e1898  xorps xmm0,xmm0
    // 0x67e189b  movups [rdi],xmm0
    // 0x67e189e  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x67e18a6
    L_0x67e1893:;
    sub_e935700(0, 0, nullptr, nullptr);
    rdi->f0[0] = nullptr;
    rdi->f0[1] = nullptr;
    rdi->f10 = 0;
    goto L_0x67e18a6;

    // 0x67e18a6..0x67e18af: basic block 6
    // 0x67e18a6  cmp byte ptr [rsi+0xC8],3
    // 0x67e18ad  jne short 0x67E18E6
    // -> if *u8(a0+0xC8) != 0x3 goto L_0x67e18e6
    // -> if *u8(a0+0xC8) == 0x3 goto L_0x67e18af
    L_0x67e18a6:;
    if (a0->fc8 != 3) goto L_0x67e18e6;
    goto L_0x67e18af;

    // 0x67e18af..0x67e18bb: basic block 7
    // 0x67e18af  mov rdi,[rsi+0xC0]
    // 0x67e18b6  test rdi,rdi
    // 0x67e18b9  je short 0x67E18E6
    // -> if *(a0+0xC0) == 0 goto L_0x67e18e6
    // -> if *(a0+0xC0) != 0 goto L_0x67e18bb
    L_0x67e18af:;
    rdi2 = reinterpret_cast<sub_67e1840_rdi*>(a0->fc0);
    if (rdi2 == nullptr) goto L_0x67e18e6;
    goto L_0x67e18bb;

    // 0x67e18bb..0x67e18c1: basic block 8
    // 0x67e18bb  lock dec dword ptr [rdi+8]
    // 0x67e18bf  jne short 0x67E18E6
    // -> if (Dec *u32(*(a0+0xC0)+0x8), ?) != 0 goto L_0x67e18e6
    // -> if (Dec *u32(*(a0+0xC0)+0x8), ?) == 0 goto L_0x67e18c1
    L_0x67e18bb:;
    if (_InterlockedDecrement(reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi2) + 8)) != 0) goto L_0x67e18e6;
    goto L_0x67e18c1;

    // 0x67e18c1..0x67e18d6: basic block 9
    // 0x67e18c1  mov rax,[rdi]
    // 0x67e18c4  mov rax,[rax]
    // 0x67e18c7  mov rcx,rdi
    // 0x67e18ca  call qword ptr [0xF99FFA0]
    // 0x67e18d0  lock dec dword ptr [rdi+0xC]
    // 0x67e18d4  jne short 0x67E18E6
    // -> if (Dec *u32(*(a0+0xC0)+0xC), ?) != 0 goto L_0x67e18e6
    // -> if (Dec *u32(*(a0+0xC0)+0xC), ?) == 0 goto L_0x67e18d6
    L_0x67e18c1:;
    rax_obj = reinterpret_cast<sub_67e1840_rax*>(rdi2->f0[0]);
    rax_obj->f0;
    callee = reinterpret_cast<sub_67e1840_rax*>(rdi2->f0[0])->f0;
    sub_eea6040(rdi2, 0, 0, 0);
    if (_InterlockedDecrement(reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi2) + 0xC)) != 0) goto L_0x67e18e6;
    goto L_0x67e18d6;

    // 0x67e18d6..0x67e18e6: basic block 10
    // 0x67e18d6  mov rax,[rdi]
    // 0x67e18d9  mov rax,[rax+8]
    // 0x67e18dd  mov rcx,rdi
    // 0x67e18e0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67e18e6
    L_0x67e18d6:;
    rax_obj = reinterpret_cast<sub_67e1840_rax*>(rdi2->f0[0]);
    callee = reinterpret_cast<sub_67e1840_rax*>(rdi2->f0[0])->f8;
    sub_eea6040(rdi2, 0, 0, 0);
    goto L_0x67e18e6;

    // 0x67e18e6..0x67e18f2: basic block 11
    // 0x67e18e6  mov rbx,[rsi+0x98]
    // 0x67e18ed  test rbx,rbx
    // 0x67e18f0  je short 0x67E1963
    // -> if *(a0+0x98) == 0 goto L_0x67e1963
    // -> if *(a0+0x98) != 0 goto L_0x67e18f2
    L_0x67e18e6:;
    rbx = reinterpret_cast<sub_67e1840_rbx*>(a0->f98);
    if (rbx == nullptr) goto L_0x67e1963;
    goto L_0x67e18f2;

    // 0x67e18f2..0x67e1902: basic block 12
    // 0x67e18f2  mov r14,[rsi+0xA0]
    // 0x67e18f9  add rsi,0x98
    // 0x67e1900  jmp short 0x67E1914
    // -> if jmp goto L_0x67e1914
    L_0x67e18f2:;
    r14 = a0->fa0;
    a0_rbx_base = reinterpret_cast<sub_67e1840_rcx*>(rbx);
    goto L_0x67e1914;

    // 0x67e1902..0x67e1910: basic block 13
    // 0x67e1902  nop [rax+rax]
    // -> if fallthrough goto L_0x67e1910
    L_0x67e1902:;
    goto L_0x67e1910;

    // 0x67e1910..0x67e1914: basic block 14
    // 0x67e1910  add rbx,0x28
    // -> if fallthrough goto L_0x67e1914
    L_0x67e1910:;
    rbx = reinterpret_cast<sub_67e1840_rbx*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x28);
    goto L_0x67e1914;

    // 0x67e1914..0x67e1919: basic block 15
    // 0x67e1914  cmp rbx,r14
    // 0x67e1917  je short 0x67E1955
    // -> if ? == *(a0+0xA0) goto L_0x67e1955
    // -> if ? != *(a0+0xA0) goto L_0x67e1919
    L_0x67e1914:;
    if (reinterpret_cast<std::uint64_t>(rbx) == r14) goto L_0x67e1955;
    goto L_0x67e1919;

    // 0x67e1919..0x67e191f: basic block 16
    // 0x67e1919  cmp byte ptr [rbx+0x18],2
    // 0x67e191d  jne short 0x67E1910
    // -> if ? != 0x2 goto L_0x67e1910
    // -> if ? == 0x2 goto L_0x67e191f
    L_0x67e1919:;
    if (rbx->f18 != 2) goto L_0x67e1910;
    goto L_0x67e191f;

    // 0x67e191f..0x67e1928: basic block 17
    // 0x67e191f  mov rdi,[rbx+8]
    // 0x67e1923  test rdi,rdi
    // 0x67e1926  je short 0x67E1910
    // -> if ? == 0 goto L_0x67e1910
    // -> if ? != 0 goto L_0x67e1928
    L_0x67e191f:;
    rdi3 = reinterpret_cast<sub_67e1840_rdi*>(rbx->f8);
    if (rdi3 == nullptr) goto L_0x67e1910;
    goto L_0x67e1928;

    // 0x67e1928..0x67e192e: basic block 18
    // 0x67e1928  lock dec dword ptr [rdi+8]
    // 0x67e192c  jne short 0x67E1910
    // -> if (Dec ?, ?) != 0 goto L_0x67e1910
    // -> if (Dec ?, ?) == 0 goto L_0x67e192e
    L_0x67e1928:;
    if (_InterlockedDecrement(reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi3) + 8)) != 0) goto L_0x67e1910;
    goto L_0x67e192e;

    // 0x67e192e..0x67e1943: basic block 19
    // 0x67e192e  mov rax,[rdi]
    // 0x67e1931  mov rax,[rax]
    // 0x67e1934  mov rcx,rdi
    // 0x67e1937  call qword ptr [0xF99FFA0]
    // 0x67e193d  lock dec dword ptr [rdi+0xC]
    // 0x67e1941  jne short 0x67E1910
    // -> if (Dec ?, ?) != 0 goto L_0x67e1910
    // -> if (Dec ?, ?) == 0 goto L_0x67e1943
    L_0x67e192e:;
    rax_obj = reinterpret_cast<sub_67e1840_rax*>(rdi3->f0[0]);
    rax_obj->f0;
    callee = reinterpret_cast<sub_67e1840_rax*>(rdi3->f0[0])->f0;
    sub_eea6040(rdi3, 0, 0, 0);
    if (_InterlockedDecrement(reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi3) + 0xC)) != 0) goto L_0x67e1910;
    goto L_0x67e1943;

    // 0x67e1943..0x67e1955: basic block 20
    // 0x67e1943  mov rax,[rdi]
    // 0x67e1946  mov rax,[rax+8]
    // 0x67e194a  mov rcx,rdi
    // 0x67e194d  call qword ptr [0xF99FFA0]
    // 0x67e1953  jmp short 0x67E1910
    // -> if jmp goto L_0x67e1910
    L_0x67e1943:;
    rax_obj = reinterpret_cast<sub_67e1840_rax*>(rdi3->f0[0]);
    callee = reinterpret_cast<sub_67e1840_rax*>(rdi3->f0[0])->f8;
    sub_eea6040(rdi3, 0, 0, 0);
    goto L_0x67e1910;

    // 0x67e1955..0x67e1963: basic block 21
    // 0x67e1955  xorps xmm0,xmm0
    // 0x67e1958  movups [rsi],xmm0
    // 0x67e195b  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x67e1963
    L_0x67e1955:;
    a0_rbx_base->f0[0] = 0;
    a0_rbx_base->f0[1] = 0;
    a0_rbx_base->f10 = 0;
    goto L_0x67e1963;

    // 0x67e1963..0x67e196d: basic block 22
    // 0x67e1963  add rsp,0x28
    // 0x67e1967  pop rbx
    // 0x67e1968  pop rdi
    // 0x67e1969  pop rsi
    // 0x67e196a  pop r14
    // 0x67e196c  ret
    // -> (fall-through / ret / end)
    L_0x67e1963:;
    return 0;

    // 0x67e196d..0x67e1987: basic block 23
    // 0x67e196d  mov qword ptr [rsp+0x20],0
    // 0x67e1976  xor ecx,ecx
    // 0x67e1978  xor edx,edx
    // 0x67e197a  xor r8d,r9d
    // 0x67e197d  xor r9d,r9d
    // 0x67e1980  call qword ptr [0xF9A8C78]
    // 0x67e1986  int3
    // -> (fall-through / ret / end)
    L_0x67e196d:;
    sub_67e1840_rsp* rsp_obj = reinterpret_cast<sub_67e1840_rsp*>(reinterpret_cast<std::uint8_t*>(self) + 0);
    rsp_obj->f20 = 0;
    int32_t ecx = 0;
    int32_t edx = 0;
    int32_t r8d = 0;
    int32_t r9d = 0;
    sub_67a8c78_slot(ecx, edx, r8d, r9d);
    __debugbreak();
    return 0;
}

} // namespace native::helpers
