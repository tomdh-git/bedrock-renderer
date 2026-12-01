// LIFT 0xe83d7d0 size 0x671 1.26.62.01 sub_e83d7d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83d7d0.h"
#include "client/features/render/native/helpers/sub_e84d3f0.h"
#include "client/features/render/native/helpers/sub_ebce650.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/d3d12/sub_e84d560.h"


namespace native::helpers {

LIFT_FN(sub_e83d7d0, "sub_e83d7d0", 0xe83d7d0, sub_e83d7d0, nullptr);

// Verbatim call instructions from the disassembly of [0xe83d7d0, 0xe83de41).
// Guarded indirect calls `call qword ptr [0xF99FFA0]` / `call r10` are lifted as
// `reinterpret_cast<AllocFn>(rax)(...)` per the guarded-indirect-call rule (the
// value in RAX is the allocator vtable slot 1 target; sub_eea6040 is never called).
#if 0
0xe83d857  call 0xEBCE610
0xe83d88e  call qword ptr [0xF99FFA0]
0xe83d8ad  call 0xEBCE650
0xe83d8fe  call 0xEBCE610
0xe83d94e  call r10
0xe83d9fd  call qword ptr [0xF99FFA0]
0xe83da3a  call 0xEBCE650
0xe83da70  call qword ptr [0xF99FFA0]
0xe83da82  call 0x9BC830
0xe83dae3  call 0xEBCE610
0xe83db31  call r10
0xe83db56  call 0xEBCE650
0xe83db89  call 0xE84D3F0
0xe83dba8  call 0xE84D3F0
0xe83dc2f  call r10
0xe83dc72  call 0xE935700
0xe83dcae  call 0xE84D560
0xe83dcee  call r10
0xe83dd4e  call 0xEBCE650
0xe83ddab  call 0xEBCE610
0xe83de01  call r10
0xe83de10  call 0x9BC830
0xe83de1b  call 0x75740
0xe83de21  call 0x75740
0xe83de3a  call qword ptr [0xF9A8C78]
#endif

extern "C" void sub_75740(void);
extern "C" void sub_9bc830(void* ptr);

// Allocator vtable-slot-1 indirect call target, materialised in RAX before each
// guarded indirect call site.  Args: rcx=allocator, rdx, r8, r9, [rsp+0x20], [rsp+0x28].
using AllocFn = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8,
                              uintptr_t r9, uintptr_t a5, uintptr_t a6);

// Layout assertions for the dereferenced state structs (offsets proven from the listing).
static_assert(offsetof(sub_e83d7d0_rbp, f38) == 0x38, "sub_e83d7d0 rbp self field");
static_assert(offsetof(sub_e83d7d0_rbp, f20) == 0x20, "sub_e83d7d0 rbp flag field");
static_assert(offsetof(sub_e83d7d0_rbp, f18) == 0x18, "sub_e83d7d0 rbp slot field");
static_assert(offsetof(sub_e83d7d0_rbp, f30) == 0x30, "sub_e83d7d0 rbp cursor field");
static_assert(offsetof(sub_e83d7d0_rdi, f20) == 0x20, "sub_e83d7d0 rdi elem ptr field");
static_assert(offsetof(sub_e83d7d0_rdi, f28) == 0x28, "sub_e83d7d0 rdi elem len field");
static_assert(offsetof(sub_e83d7d0_rdi, f3c964c0) == 0x3c964c0, "sub_e83d7d0 rdi end field");
static_assert(offsetof(sub_e83d7d0_r13, f20) == 0x20, "sub_e83d7d0 r13 dst field");
static_assert(offsetof(sub_e83d7d0_r13, f28) == 0x28, "sub_e83d7d0 r13 len field");
static_assert(offsetof(sub_e83d7d0_r13, f0) == 0x0, "sub_e83d7d0 r13 data field");

uintptr_t sub_e83d7d0(void* self, uint32_t pR11d, uint16_t pWord, uint32_t pEcx,
                      uintptr_t pRax, void* pRdi, uint32_t pR8d, uint16_t pR9w)
{
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint8_t frame[0x200];
    std::uint8_t* bp = frame + 0x100;   // bp[off] == rbp+off
    const uintptr_t selfVal = (uintptr_t)self;

    // ---- block 0: 0xe83d7d0..0xe83d84f ----
L_0xe83d7d0:
    *(uintptr_t*)(bp + 0x40) = 0xFFFFFFFFFFFFFFFEULL;
    *(uintptr_t*)(bp + 0x38) = selfVal;
    rdi = (uintptr_t)pRdi;
    rax = pRax;
    rcx = (uintptr_t)pEcx;
    r10 = (uintptr_t)pWord;
    r11 = (uintptr_t)pR11d;
    *(uint16_t*)(bp - 8) = (uint16_t)r10;
    *(uint32_t*)(bp - 4) = pR8d;
    *(uint16_t*)(bp + 0) = pR9w;
    *(uint32_t*)(bp + 4) = (uint32_t)r11;
    *(uint16_t*)(bp + 8) = (uint16_t)r10;
    *(uint32_t*)(bp + 0xC) = (uint32_t)rcx;
    *(uintptr_t*)(bp + 0x10) = pRax;
    r15 = (uintptr_t)native::imageBase() + 0xF847A07;
    *(uintptr_t*)(bp + 0x18) = r15;
    *(uint32_t*)(bp + 0x20) = 0;
    if (*(uint32_t*)(rdi + 8) == 0) goto L_0xe83d8b6;
    goto L_0xe83d84f;

    // ---- block 1: 0xe83d84f..0xe83d86e ----
L_0xe83d84f:
    rcx = rdi;
    rdx = 0x7FFFFFFF;
    rax = (uintptr_t)native::helpers::sub_ebce610((void*)rcx, (int)rdx);
    rbx = (uint32_t)rax;
    rsi = (uint32_t)rax;
    rcx = native::gameData<uintptr_t>(0x12ADF800);
    rbx = (uint32_t)(rbx + 1);
    if (rcx == 0) goto L_0xe83d899;
    goto L_0xe83d86e;

    // ---- block 2: 0xe83d86e..0xe83d899 ----
L_0xe83d86e:
    r8 = (uintptr_t)(int64_t)(int32_t)rbx;
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    *(uint32_t*)(bp - 0x58) = 0;
    *(uintptr_t*)(bp - 0x60) = 0;
    rdx = 0;
    r9 = 0;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx, r8, r9, *(uintptr_t*)(bp - 0x60), *(uintptr_t*)(bp - 0x58));
    r14 = rax;
    goto L_0xe83d89c;

    // ---- block 3: 0xe83d899 ----
L_0xe83d899:
    r14 = 0;
    goto L_0xe83d89c;

    // ---- block 4: 0xe83d89c..0xe83d8b6 ----
L_0xe83d89c:
    *(uint32_t*)(bp + 0x20) = (uint32_t)rsi;
    rcx = r14;
    rdx = rbx;
    r8 = rdi;
    r9 = 0x7FFFFFFF;
    (void)native::sub_ebce650((char*)rcx, (int)rdx, (native::SrcDesc*)(uintptr_t)r8, (int)r9);
    *(uintptr_t*)(bp + 0x18) = r14;
    goto L_0xe83d8b6;

    // ---- block 5: 0xe83d8b6..0xe83d8d2 ----
L_0xe83d8b6:
    rsi = (uintptr_t)(bp + 0x18);
    rax = selfVal;
    rdi = *(uintptr_t*)(rax + 0x3C964C0);
    if (rdi == *(uintptr_t*)(rax + 0x3C964C8)) goto L_0xe83d95a;
    goto L_0xe83d8d2;

    // ---- block 6: 0xe83d8d2..0xe83d8f6 ----
L_0xe83d8d2: {
    uint64_t m0[2], m1[2];
    memcpy(m0, bp - 8, 16);
    memcpy(m1, bp + 8, 16);
    *(uint64_t*)(rdi + 0x10) = m1[0];
    *(uint64_t*)(rdi + 0x18) = m1[1];
    *(uint64_t*)(rdi + 0x00) = m0[0];
    *(uint64_t*)(rdi + 0x08) = m0[1];
    *(uintptr_t*)(rdi + 0x20) = r15;
    *(uint32_t*)(rdi + 0x28) = 0;
    if (*(uint32_t*)(bp + 0x20) == 0) goto L_0xe83da44;
    goto L_0xe83d8f6;
    }

    // ---- block 7: 0xe83d8f6..0xe83d916 ----
L_0xe83d8f6:
    rcx = rsi;
    rdx = 0x7FFFFFFF;
    rax = (uintptr_t)native::helpers::sub_ebce610((void*)rcx, (int)rdx);
    rbx = rax;
    rcx = native::gameData<uintptr_t>(0x12ADF800);
    if (rcx == 0) goto L_0xe83da21;
    goto L_0xe83d916;

    // ---- block 8: 0xe83d916..0xe83d921 ----
L_0xe83d916:
    if (*(uint32_t*)(rdi + 0x28) == 0) goto L_0xe83d925;
    rdx = 0;
    goto L_0xe83d921;

    // ---- block 9: 0xe83d921 ----
L_0xe83d921:
    rdx = *(uintptr_t*)(rdi + 0x20);
    goto L_0xe83d925;

    // ---- block 10: 0xe83d925..0xe83d95a ----
L_0xe83d925:
    r14 = (uint32_t)(rbx + 1);
    r8 = (uintptr_t)(int64_t)(int32_t)r14;
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    *(uint32_t*)(bp - 0x58) = 0;
    *(uintptr_t*)(bp - 0x60) = 0;
    r9 = 0;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx, r8, r9, *(uintptr_t*)(bp - 0x60), *(uintptr_t*)(bp - 0x58));
    r12 = rax;
    goto L_0xe83da28;

    // ---- block 11: 0xe83d95a..0xe83d9bd ----
L_0xe83d95a:
    rax = selfVal + 0x3C964B8;
    rbx = rdi;
    *(uintptr_t*)(bp + 0x30) = rax;
    rbx = rbx - *(uintptr_t*)rax;
    rax = rbx;
    rax = (uintptr_t)((int64_t)rax >> 4);
    {
        uint64_t rcx64 = 0xAAAAAAAAAAAAAAABULL;
        rcx64 = rcx64 * rax;
        r8 = rcx64 + 1;
        rsi = rcx64;
        rsi = rsi >> 1;
        rax = 0x555555555555555ULL;
        rdx = rax;
        rdx = rdx - rsi;
        rsi = rsi + rcx64;
        if (rsi <= r8) rsi = r8;
        if (rcx64 > rdx) rsi = 0x555555555555555ULL;
    }
    rcx = 0x555555555555556ULL;
    if (rsi >= rcx) goto L_0xe83de1b;
    goto L_0xe83d9bd;

    // ---- block 12: 0xe83d9bd..0xe83d9ca ----
L_0xe83d9bd:
    if (rsi == 0) goto L_0xe83da88;
    goto L_0xe83d9ca;

    // ---- block 13: 0xe83d9ca..0xe83d9df ----
L_0xe83d9ca:
    rcx = rsi;
    rcx = rcx << 4;
    r12 = rcx + rcx * 2;
    if (rsi < 0x56) goto L_0xe83da5f;
    goto L_0xe83d9df;

    // ---- block 14: 0xe83d9df..0xe83d9e8 ----
L_0xe83d9df:
    if (rsi == rax) goto L_0xe83de21;
    goto L_0xe83d9e8;

    // ---- block 15: 0xe83d9e8..0xe83da10 ----
L_0xe83d9e8:
    r12 = r12 + 0x27;
    rcx = native::gameData<uintptr_t>(0x1233E1A8);
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    rdx = r12;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx, r8, r9, *(uintptr_t*)(bp - 0x60), *(uintptr_t*)(bp - 0x58));
    r14 = rax;
    if (rax == 0) goto L_0xe83de0d;
    goto L_0xe83da10;

    // ---- block 16: 0xe83da10..0xe83da21 ----
L_0xe83da10:
    rax = r14;
    r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    *(uintptr_t*)(r14 - 8) = rax;
    goto L_0xe83da8b;

    // ---- block 17: 0xe83da21..0xe83da28 ----
L_0xe83da21:
    r14 = (uint32_t)(rbx + 1);
    r12 = 0;
    goto L_0xe83da28;

    // ---- block 18: 0xe83da28..0xe83da44 ----
L_0xe83da28:
    *(uint32_t*)(rdi + 0x28) = (uint32_t)rbx;
    rcx = r12;
    rdx = r14;
    r8 = rsi;
    r9 = 0x7FFFFFFF;
    (void)native::sub_ebce650((char*)rcx, (int)rdx, (native::SrcDesc*)(uintptr_t)r8, (int)r9);
    *(uintptr_t*)(rdi + 0x20) = r12;
    goto L_0xe83da44;

    // ---- block 19: 0xe83da44..0xe83da5a ----
L_0xe83da44:
    rax = selfVal;
    *(uintptr_t*)(rax + 0x3C964C0) = *(uintptr_t*)(rax + 0x3C964C0) + 0x30;
    if (*(uint32_t*)(bp + 0x20) != 0) goto L_0xe83dcb9;
    goto L_0xe83dcf2;

    // ---- block 20: 0xe83da5a ----
L_0xe83da5a:
    goto L_0xe83dcf2;

    // ---- block 21: 0xe83da5f..0xe83da7f ----
L_0xe83da5f:
    rcx = native::gameData<uintptr_t>(0x1233E1A8);
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    rdx = r12;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx, r8, r9, *(uintptr_t*)(bp - 0x60), *(uintptr_t*)(bp - 0x58));
    r14 = rax;
    if (rax != 0) goto L_0xe83da8b;
    goto L_0xe83da7f;

    // ---- block 22: 0xe83da7f ----
L_0xe83da7f:
    rcx = r12;
    sub_9bc830((void*)rcx);
    goto L_0xe83da88;

    // ---- block 23: 0xe83da88 ----
L_0xe83da88:
    r14 = 0;
    goto L_0xe83da8b;

    // ---- block 24: 0xe83da8b..0xe83dada ----
L_0xe83da8b:
    r13 = r14 + rbx;
    r12 = r14 + rbx;
    r12 = r12 + 0x30;
    rax = *(uintptr_t*)(bp + 0x30);
    *(uintptr_t*)(bp - 0x38) = rax;
    *(uintptr_t*)(bp - 0x30) = r14;
    *(uintptr_t*)(bp - 0x28) = rsi;
    *(uintptr_t*)(bp - 0x20) = r12;
    *(uintptr_t*)(bp - 0x18) = r12;
    {
        uint64_t m0[2], m1[2];
        memcpy(m0, bp - 8, 16);
        memcpy(m1, bp + 8, 16);
        *(uint64_t*)(r14 + rbx + 0x10) = m1[0];
        *(uint64_t*)(r14 + rbx + 0x18) = m1[1];
        *(uint64_t*)(r14 + rbx + 0x00) = m0[0];
        *(uint64_t*)(r14 + rbx + 0x08) = m0[1];
    }
    *(uintptr_t*)(r14 + rbx + 0x20) = r15;
    *(uint32_t*)(r14 + rbx + 0x28) = 0;
    if (*(uint32_t*)(bp + 0x20) == 0) goto L_0xe83db60;
    goto L_0xe83dada;

    // ---- block 25: 0xe83dada..0xe83daf5 ----
L_0xe83dada:
    rcx = (uintptr_t)(bp + 0x18);
    rdx = 0x7FFFFFFF;
    rax = (uintptr_t)native::helpers::sub_ebce610((void*)rcx, (int)rdx);
    rcx = native::gameData<uintptr_t>(0x12ADF800);
    if (rcx == 0) goto L_0xe83db3d;
    goto L_0xe83daf5;

    // ---- block 26: 0xe83daf5..0xe83db01 ----
L_0xe83daf5:
    if (*(uint32_t*)(r13 + 0x28) == 0) goto L_0xe83db05;
    rdx = 0;
    goto L_0xe83db01;

    // ---- block 27: 0xe83db01 ----
L_0xe83db01:
    rdx = *(uintptr_t*)(r13 + 0x20);
    goto L_0xe83db05;

    // ---- block 28: 0xe83db05..0xe83db3d ----
L_0xe83db05:
    rbx = (uint32_t)(rax + 1);
    r8 = (uintptr_t)(int64_t)(int32_t)rbx;
    *(uintptr_t*)(bp + 0x28) = rax;
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    *(uint32_t*)(bp - 0x58) = 0;
    *(uintptr_t*)(bp - 0x60) = 0;
    r9 = 0;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx, r8, r9, *(uintptr_t*)(bp - 0x60), *(uintptr_t*)(bp - 0x58));
    r15 = rax;
    rax = *(uintptr_t*)(bp + 0x28);
    goto L_0xe83db43;

    // ---- block 29: 0xe83db3d ----
L_0xe83db3d:
    rbx = (uint32_t)(rax + 1);
    r15 = 0;
    goto L_0xe83db43;

    // ---- block 30: 0xe83db43..0xe83db60 ----
L_0xe83db43:
    *(uint32_t*)(r13 + 0x28) = (uint32_t)rax;
    rcx = r15;
    rdx = rbx;
    r8 = (uintptr_t)(bp + 0x18);
    r9 = 0x7FFFFFFF;
    (void)native::sub_ebce650((char*)rcx, (int)rdx, (native::SrcDesc*)(uintptr_t)r8, (int)r9);
    *(uintptr_t*)(r13 + 0x20) = r15;
    goto L_0xe83db60;

    // ---- block 31: 0xe83db60..0xe83db7c ----
L_0xe83db60:
    *(uintptr_t*)(bp - 0x20) = r13;
    rax = selfVal;
    r15 = *(uintptr_t*)(rax + 0x3C964B8);
    if (rdi == *(uintptr_t*)(rax + 0x3C964C0)) goto L_0xe83dd06;
    goto L_0xe83db7c;

    // ---- block 32: 0xe83db7c..0xe83dbae ----
L_0xe83db7c:
    rcx = r15;
    rdx = rdi;
    r8 = r14;
    r9 = *(uintptr_t*)(bp + 0x30);
    native::helpers::sub_e84d3f0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    *(uintptr_t*)(bp - 0x20) = r14;
    rax = selfVal;
    rdx = *(uintptr_t*)(rax + 0x3C964C0);
    rcx = rdi;
    r8 = r12;
    r9 = *(uintptr_t*)(bp + 0x30);
    native::helpers::sub_e84d3f0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    goto L_0xe83dbae;

    // ---- block 33: 0xe83dbae..0xe83dbc6 ----
L_0xe83dbae:
    *(uintptr_t*)(bp - 0x30) = 0;
    rax = *(uintptr_t*)(bp + 0x30);
    rdi = *(uintptr_t*)rax;
    if (rdi == 0) goto L_0xe83dc77;
    goto L_0xe83dbc6;

    // ---- block 34: 0xe83dbc6..0xe83dbd6 ----
L_0xe83dbc6:
    rax = selfVal;
    rbx = *(uintptr_t*)(rax + 0x3C964C0);
    if (rdi == rbx) goto L_0xe83dc3c;
    goto L_0xe83dbd6;

    // ---- block 35: 0xe83dbd6 ----
L_0xe83dbd6:
    r15 = (uintptr_t)native::imageBase() + 0xF847A07;
    goto L_0xe83dbf4;

    // ---- block 36: 0xe83dbdf ----
L_0xe83dbdf:
    goto L_0xe83dbe0;

    // ---- block 37: 0xe83dbe0 ----
L_0xe83dbe0:
    *(uintptr_t*)(rdi + 0x20) = r15;
    *(uint32_t*)(rdi + 0x28) = 0;
    goto L_0xe83dbeb;

    // ---- block 38: 0xe83dbeb..0xe83dbf4 ----
L_0xe83dbeb:
    rdi = rdi + 0x30;
    if (rdi == rbx) goto L_0xe83dc35;
    goto L_0xe83dbf4;

    // ---- block 39: 0xe83dbf4 ----
L_0xe83dbf4:
    if (*(uint32_t*)(rdi + 0x28) == 0) goto L_0xe83dbeb;
    goto L_0xe83dbfa;

    // ---- block 40: 0xe83dbfa..0xe83dc06 ----
L_0xe83dbfa:
    rcx = native::gameData<uintptr_t>(0x12ADF800);
    if (rcx == 0) goto L_0xe83dbe0;
    goto L_0xe83dc06;

    // ---- block 41: 0xe83dc06..0xe83dc35 ----
L_0xe83dc06:
    rdx = *(uintptr_t*)(rdi + 0x20);
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    *(uint32_t*)(bp - 0x58) = 0;
    *(uintptr_t*)(bp - 0x60) = 0;
    r8 = 0;
    r9 = 0;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx, r8, r9, *(uintptr_t*)(bp - 0x60), *(uintptr_t*)(bp - 0x58));
    goto L_0xe83dbe0;

    // ---- block 42: 0xe83dc35 ----
L_0xe83dc35:
    rax = *(uintptr_t*)(bp + 0x30);
    rdi = *(uintptr_t*)rax;
    goto L_0xe83dc3c;

    // ---- block 43: 0xe83dc3c..0xe83dc53 ----
L_0xe83dc3c:
    rax = selfVal;
    rdx = *(uintptr_t*)(rax + 0x3C964C8);
    rdx = rdx - rdi;
    if (rdx < 0x1000) goto L_0xe83dc6f;
    goto L_0xe83dc53;

    // ---- block 44: 0xe83dc53..0xe83dc68 ----
L_0xe83dc53:
    rax = *(uintptr_t*)(rdi - 8);
    rdi = rdi + 0xFFFFFFFFFFFFFFF8ULL;
    rdi = rdi - rax;
    if (rdi >= 0x20) goto L_0xe83de27;
    goto L_0xe83dc68;

    // ---- block 45: 0xe83dc68..0xe83dc6f ----
L_0xe83dc68:
    rdx = rdx + 0x27;
    rdi = rax;
    goto L_0xe83dc6f;

    // ---- block 46: 0xe83dc6f..0xe83dc77 ----
L_0xe83dc6f:
    rcx = rdi;
    rax = (uintptr_t)native::sub_e935700((void*)rcx);
    goto L_0xe83dc77;

    // ---- block 47: 0xe83dc77..0xe83dcb9 ----
L_0xe83dc77:
    rcx = selfVal;
    *(uintptr_t*)(rcx + 0x3C964B8) = r14;
    rax = *(uintptr_t*)(bp - 0x10);
    rax = rax + rax * 2;
    rax = rax << 4;
    rax = rax + r14;
    *(uintptr_t*)(rcx + 0x3C964C0) = rax;
    rax = rsi + rsi * 2;
    rax = rax << 4;
    rax = rax + r14;
    *(uintptr_t*)(rcx + 0x3C964C8) = rax;
    rcx = (uintptr_t)(bp - 0x38);
    native::d3d12::sub_e84d560((void*)rcx);
    if (*(uint32_t*)(bp + 0x20) == 0) goto L_0xe83dcf2;
    goto L_0xe83dcb9;

    // ---- block 48: 0xe83dcb9..0xe83dcc5 ----
L_0xe83dcb9:
    rcx = native::gameData<uintptr_t>(0x12ADF800);
    if (rcx == 0) goto L_0xe83dcf2;
    goto L_0xe83dcc5;

    // ---- block 49: 0xe83dcc5..0xe83dcf2 ----
L_0xe83dcc5:
    rdx = *(uintptr_t*)(bp + 0x18);
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    *(uint32_t*)(bp - 0x58) = 0;
    *(uintptr_t*)(bp - 0x60) = 0;
    r8 = 0;
    r9 = 0;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx, r8, r9, *(uintptr_t*)(bp - 0x60), *(uintptr_t*)(bp - 0x58));
    goto L_0xe83dcf2;

    // ---- block 50: 0xe83dcf2..end ----
L_0xe83dcf2:
    return rax;

    // ---- block 51: 0xe83dd06..0xe83dd1b ----
L_0xe83dd06:
    *(uintptr_t*)(bp - 0x50) = r14;
    rax = *(uintptr_t*)(bp + 0x30);
    *(uintptr_t*)(bp - 0x40) = rax;
    if (r15 == rdi) goto L_0xe83dbae;
    goto L_0xe83dd1b;

    // ---- block 52: 0xe83dd1b ----
L_0xe83dd1b:
    r15 = r15 + 0x20;
    rcx = r14;
    goto L_0xe83dd75;

    // ---- block 53: 0xe83dd24 ----
L_0xe83dd24:
    goto L_0xe83dd30;

    // ---- block 54: 0xe83dd30..0xe83dd38 ----
L_0xe83dd30:
    rbx = (uint32_t)(r12 + 1);
    r13 = 0;
    goto L_0xe83dd38;

    // ---- block 55: 0xe83dd38..0xe83dd5c ----
L_0xe83dd38:
    rax = *(uintptr_t*)(bp + 0x28);
    *(uint32_t*)(rax + 0x28) = (uint32_t)r12;
    rcx = r13;
    rdx = rbx;
    r8 = r15;
    r9 = 0x7FFFFFFF;
    (void)native::sub_ebce650((char*)rcx, (int)rdx, (native::SrcDesc*)(uintptr_t)r8, (int)r9);
    rcx = *(uintptr_t*)(bp + 0x28);
    *(uintptr_t*)(rcx + 0x20) = r13;
    goto L_0xe83dd5c;

    // ---- block 56: 0xe83dd5c..0xe83dd75 ----
L_0xe83dd5c:
    rax = r15 - 0x20;
    rcx = rcx + 0x30;
    r15 = r15 + 0x30;
    rax = rax + 0x30;
    if (rax == rdi) goto L_0xe83dbae;
    goto L_0xe83dd75;

    // ---- block 57: 0xe83dd75..0xe83dd9f ----
L_0xe83dd75: {
    uint64_t x0[2], x1[2];
    memcpy(x0, (void*)(r15 - 0x20), 16);
    memcpy(x1, (void*)(r15 - 0x10), 16);
    *(uint64_t*)(rcx + 0x10) = x1[0];
    *(uint64_t*)(rcx + 0x18) = x1[1];
    *(uint64_t*)(rcx + 0x00) = x0[0];
    *(uint64_t*)(rcx + 0x08) = x0[1];
    rax = (uintptr_t)native::imageBase() + 0xF847A07;
    *(uintptr_t*)(rcx + 0x20) = rax;
    *(uint32_t*)(rcx + 0x28) = 0;
    if (*(uint32_t*)(r15 + 8) == 0) goto L_0xe83dd5c;
    goto L_0xe83dd9f;
    }

    // ---- block 58: 0xe83dd9f..0xe83ddc4 ----
L_0xe83dd9f:
    *(uintptr_t*)(bp + 0x28) = rcx;
    rcx = r15;
    rdx = 0x7FFFFFFF;
    rax = (uintptr_t)native::helpers::sub_ebce610((void*)rcx, (int)rdx);
    rbx = rax;
    rcx = native::gameData<uintptr_t>(0x12ADF800);
    if (rcx == 0) goto L_0xe83dd30;
    goto L_0xe83ddc4;

    // ---- block 59: 0xe83ddc4..0xe83ddd3 ----
L_0xe83ddc4:
    rax = *(uintptr_t*)(bp + 0x28);
    rdx = 0;
    if (*(uint32_t*)(rax + 0x28) != 0) goto L_0xe83ddd3;
    goto L_0xe83ddd7;

    // ---- block 60: 0xe83ddd3 ----
L_0xe83ddd3:
    rdx = *(uintptr_t*)(rax + 0x20);
    goto L_0xe83ddd7;

    // ---- block 61: 0xe83ddd7..0xe83de0d ----
L_0xe83ddd7:
    rbx = (uint32_t)(r12 + 1);
    r8 = (uintptr_t)(int64_t)(int32_t)rbx;
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    *(uint32_t*)(bp - 0x58) = 0;
    *(uintptr_t*)(bp - 0x60) = 0;
    r9 = 0;
    rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx, r8, r9, *(uintptr_t*)(bp - 0x60), *(uintptr_t*)(bp - 0x58));
    r13 = rax;
    goto L_0xe83dd38;

    // ---- block 62: 0xe83de0d..0xe83de1b ----
L_0xe83de0d:
    rcx = r12;
    sub_9bc830((void*)rcx);
    goto L_0xe83da10;

    // ---- block 63: 0xe83de1b ----
L_0xe83de1b:
    sub_75740();
    goto L_0xe83de21;

    // ---- block 64: 0xe83de21 ----
L_0xe83de21:
    sub_75740();
    goto L_0xe83de27;

    // ---- block 65: 0xe83de27..0xe83de41 ----
L_0xe83de27:
    *(uintptr_t*)(bp - 0x60) = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    rax = native::gameData<uintptr_t>(0xF9A8C78);
    rax = reinterpret_cast<AllocFn>(rax)(0, 0, 0, 0, 0, 0);
    __debugbreak();
    return rax;
}

} // namespace native::helpers
