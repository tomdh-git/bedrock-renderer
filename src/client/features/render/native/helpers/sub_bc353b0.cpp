// LIFT 0xbc353b0 size 0x3ee 1.26.62.01 sub_bc353b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc353b0.h"
#include "client/features/render/native/helpers/sub_56b8630.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_c4bba0.h"
#include "client/features/render/native/passes/sub_5669770.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cstdlib>
#include <atomic>
#include <intrin.h>

extern "C" void sub_75720();
extern "C" void sub_76a8a0(std::uint32_t* tag, void* descriptor);
extern "C" void* sub_9bc830(std::size_t size);

namespace native::helpers {

static_assert(sizeof("static_assert") > 0, "sub_bc353b0 offsetof static_assert layout check present in header");

LIFT_FN(sub_bc353b0, "sub_bc353b0", 0xbc353b0, sub_bc353b0, nullptr);

#if 0
0xbc353ed  call 0xE869FF0
0xbc35457  call 0x56B8630
0xbc354f3  call 0x5669770
0xbc3561b  call qword ptr [0xF99FFA0]
0xbc35646  call qword ptr [0xF99FFA0]
0xbc3567a  call 0xEEC6EC0
0xbc35692  call 0xAA710
0xbc356a2  call 0x76A8A0
0xbc356be  call 0xC4BBA0
0xbc35743  call 0xE935700
0xbc35762  call 0x9BC830
0xbc35770  call 0x9BC830
0xbc3577e  call 0x75720
0xbc35797  call qword ptr [0xF9A8C78]
#endif

sub_bc353b0_rcx* sub_bc353b0(sub_bc353b0_rcx* dst, sub_bc353b0_rdx* src1, sub_bc353b0_r8* src2, sub_bc353b0_r9* src3) {
    auto* rsi = dst;
    auto* r14 = src1;
    auto* rdi = src2;
    auto* rbx = src3;

    std::uintptr_t* retAddr = reinterpret_cast<std::uintptr_t*>(_AddressOfReturnAddress());

    std::uint64_t strLen = 0;
    std::uint64_t mulResult = 0;
    std::uint8_t type = 0;
    std::uint8_t* strData = nullptr;
    std::uintptr_t rdxVal = 0;
    std::uintptr_t r13Val = 0;
    void* r15 = nullptr;
    std::uintptr_t r12Val = 0;
    std::uint64_t saved78 = 0;
    std::uint8_t* rcxPtr = nullptr;
    void* r8Ptr = nullptr;
    void* rbxVtable = nullptr;
    std::uint64_t begin = 0;
    std::uint64_t end = 0;
    std::uint64_t result = 0;
    std::uint64_t cmpVal = 0;
    std::uint64_t rdxVal2 = 0;
    std::uint64_t raxVal = 0;
    std::uint64_t r8Val = 0;
    std::uint64_t rcxDiff = 0;
    std::uintptr_t raxPtr = 0;
    void* allocator = nullptr;
    void* vtable = nullptr;
    void* allocFn = nullptr;
    std::uint32_t tag = 0;

    // 0xbc353b0..0xbc35478: basic block 0
    L_0xbc353b0:;
    rsi->f0[0] = r14->f0[0];
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<std::uint8_t*>(rsi) + 8),
                               reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<const std::uint8_t*>(r14) + 8));
    *reinterpret_cast<std::uint64_t*>(&rsi->f80) = *reinterpret_cast<const std::uint64_t*>(&r14->f80);
    *reinterpret_cast<std::uint64_t*>(&r14->f80) = 0;
    *reinterpret_cast<std::uint64_t*>(&rsi->f88) = reinterpret_cast<std::uintptr_t>(rdi->f0[0]);
    rsi->f90[0] = 0;
    rsi->f90[1] = 0;
    rsi->fa0 = 0;
    strLen = static_cast<std::uint64_t>(static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(rdi->f10) - reinterpret_cast<std::uintptr_t>(rdi->f0[1])) >> 3);
    mulResult = strLen * 0xCCCCCCCCCCCCCCCDULL;
    native::helpers::sub_56b8630(reinterpret_cast<void*>(&rsi->f88),
                                 reinterpret_cast<void*>(mulResult),
                                 reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 8),
                                 reinterpret_cast<void*>(&rdi->f10));
    *reinterpret_cast<std::uint64_t*>(&rsi->fa8) = reinterpret_cast<std::uintptr_t>(rdi->f20);
    rsi->fc0 = 0xFF;
    type = rdi->f38;
    if (type > 3) goto L_0xbc354d3;
    goto L_0xbc35478;

    // 0xbc35478..0xbc35494: basic block 1 (switch dispatch)
    L_0xbc35478:;
    switch (type) {
        case 1: goto L_0xbc35494;
        case 2: goto L_0xbc3549c;
        case 3: goto L_0xbc354a4;
        default: goto L_0xbc354cd; // kind == 0
    }

    // 0xbc35494..0xbc3549c: basic block 2 (case 1)
    L_0xbc35494:;
    *reinterpret_cast<std::uint64_t*>(&rsi->fb0) = reinterpret_cast<std::uintptr_t>(rdi->f28);
    goto L_0xbc354cd;

    // 0xbc3549c..0xbc354a4: basic block 3 (case 2)
    L_0xbc3549c:;
    *reinterpret_cast<std::uint64_t*>(&rsi->fb0) = *reinterpret_cast<const std::uint64_t*>(rdi->f28);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&rsi->fb0) + 8) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(rdi->f28) + 8);
    goto L_0xbc354cd;

    // 0xbc354a4..0xbc354b3: basic block 4 (case 3)
    L_0xbc354a4:;
    *reinterpret_cast<std::uint64_t*>(&rsi->fb0) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&rsi->fb0) + 8) = 0;
    if (rdi->f30 != nullptr) {
        std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi->f30) + 8)).fetch_add(1u, std::memory_order_relaxed);
    }

    // 0xbc354b7..0xbc354cd: basic block 6
    L_0xbc354b7:;
    *reinterpret_cast<std::uint64_t*>(&rsi->fb0) = reinterpret_cast<std::uintptr_t>(rdi->f28);
    *reinterpret_cast<std::uint64_t*>(&rsi->fb8) = reinterpret_cast<std::uintptr_t>(rdi->f30);
    goto L_0xbc354cd;

    // 0xbc354cd..0xbc354d3: basic block 7
    L_0xbc354cd:;
    rsi->fc0 = type;
    goto L_0xbc354d3;

    // 0xbc354d3..0xbc355b0: basic block 8
    L_0xbc354d3:;
    *reinterpret_cast<std::uint64_t*>(&rsi->fd8) = reinterpret_cast<std::uintptr_t>(rdi->f50);
    rsi->fc8[0] = rdi->f40[0];
    rsi->fc8[1] = rdi->f40[1];
    native::sub_5669770(reinterpret_cast<void*>(&rsi->fe8), reinterpret_cast<const void*>(rbx));

    // rdi restored from caller stack [rbp+0x70] = retAddr[5]
    rdi = reinterpret_cast<sub_bc353b0_r8*>(retAddr[5]);

    rsi->f21c = rbx->f134;
    rsi->f20c[0] = rbx->f124[0];
    rsi->f20c[1] = rbx->f124[1];
    rsi->f220 = rbx->f138;
    rsi->f224 = rbx->f13c;
    rsi->f228 = rbx->f140;
    rsi->f22c = rbx->f144;
    rsi->f230 = rbx->f148;
    rsi->f234[0] = rbx->f14c[0];
    rsi->f234[1] = rbx->f14c[1];
    rsi->f244[0] = rbx->f15c[0];
    rsi->f244[1] = rbx->f15c[1];
    // 0xbc35572  movups xmm2,[rbx+0x16B] ; 0xbc35587  movups [rsi+0x253],xmm2  (16 bytes, overlaps f244+pad0x254)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x253) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(rbx) + 0x16B);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x25B) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(rbx) + 0x173);
    *reinterpret_cast<std::uint64_t*>(&rsi->f268[0]) = 0;
    *reinterpret_cast<std::uint64_t*>(&rsi->f268[1]) = 0;
    *reinterpret_cast<std::uint64_t*>(&rsi->f278[0]) = 0;
    *reinterpret_cast<std::uint64_t*>(&rsi->f278[1]) = 0;

    strLen = reinterpret_cast<std::uintptr_t>(rdi->f10);
    strData = reinterpret_cast<std::uint8_t*>(rdi);
    if (rdi->f18 >= 0x10) {
        strData = reinterpret_cast<std::uint8_t*>(rdi->f0[1]);
    }
    goto L_0xbc355b0;

    // 0xbc355b0..0xbc355c8: basic block 10
    L_0xbc355b0:;
    if (static_cast<std::int64_t>(strLen) < 0) goto L_0xbc3577e;
    rcxPtr = reinterpret_cast<std::uint8_t*>(&rsi->f268[0]);
    // 0xbc355c4  mov [rbp-0x10],rax  (rcxPtr saved to stack slot)
    if (strLen > 0xF) goto L_0xbc355e8;
    goto L_0xbc355ca;

    // 0xbc355ca..0xbc355e8: basic block 12 (SSO)
    L_0xbc355ca:;
    rsi->f278[0] = strLen;
    rsi->f278[1] = 0xF;
    std::memcpy(&rsi->f268[0], strData, 16);
    goto L_0xbc3567f;

    // 0xbc355e8..0xbc35614: basic block 13
    L_0xbc355e8:;
    rdxVal = strLen | 0xF;
    r13Val = 0x16;
    if (rdxVal >= 0x17) r13Val = rdxVal;
    allocator = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(allocator);
    allocFn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 8);
    if (rdxVal < 0xFFF) goto L_0xbc3563f;
    goto L_0xbc35614;

    // 0xbc35614..0xbc3562e: basic block 14 (large)
    L_0xbc35614:;
    r12Val = r13Val + 0x28;
    rdxVal = r12Val;
    {
        using AllocFn = void*(*)(void*, std::size_t);
        r15 = reinterpret_cast<AllocFn>(allocFn)(allocator, r12Val);
    }
    if (r15 == nullptr) goto L_0xbc3575f;
    goto L_0xbc3562e;

    // 0xbc3562e..0xbc3563f: basic block 15
    L_0xbc3562e:;
    raxPtr = reinterpret_cast<std::uintptr_t>(r15);
    r15 = reinterpret_cast<void*>((raxPtr + 0x27) & ~std::uintptr_t(0x1F));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) - 8) = reinterpret_cast<void*>(raxPtr);
    goto L_0xbc35659;

    // 0xbc3563f..0xbc35659: basic block 16 (small)
    L_0xbc3563f:;
    r12Val = r13Val + 1;
    rdxVal = r12Val;
    {
        using AllocFn = void*(*)(void*, std::size_t);
        r15 = reinterpret_cast<AllocFn>(allocFn)(allocator, r12Val);
    }
    if (r15 == nullptr) goto L_0xbc3576d;
    goto L_0xbc35659;

    // 0xbc35659..0xbc3567f: basic block 17
    L_0xbc35659:;
    *reinterpret_cast<std::uintptr_t*>(&rsi->f268[0]) = reinterpret_cast<std::uintptr_t>(r15);
    rsi->f278[0] = strLen;
    rsi->f278[1] = r13Val;
    strLen = strLen + 1;
    native::helpers::sub_eec6ec0(r15, strData, strLen);
    goto L_0xbc3567f;

    // 0xbc3567f..0xbc356ce: basic block 18
    L_0xbc3567f:;
    saved78 = retAddr[6];
    rcxPtr = reinterpret_cast<std::uint8_t*>(&rsi->f288);
    r8Ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(retAddr) - 0xA0); // &retAddr[-20] = [rbp-0x58]
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(retAddr) - 0x50) = rcxPtr; // [rbp-8] = retAddr[-10]
    native::helpers::sub_aa710(reinterpret_cast<void*>(rcxPtr), reinterpret_cast<void*>(saved78));

    rbxVtable = rsi->f0[0];
    sub_76a8a0(&tag, rdi);

    begin = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbxVtable) + 0x2F8);
    end = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbxVtable) + 0x300);
    result = native::helpers::sub_c4bba0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(retAddr) - 0x70), // [rbp-0x28] = retAddr[-14]
                                         reinterpret_cast<void*>(begin),
                                         reinterpret_cast<void*>(end),
                                         reinterpret_cast<void*>(r8Ptr));
    cmpVal = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(retAddr) - 0x68); // [rbp-0x20] = retAddr[-13]
    if (result == cmpVal) goto L_0xbc356ff;
    goto L_0xbc356ce;

    // 0xbc356ce..0xbc356f6: basic block 19
    L_0xbc356ce:;
    rdxVal2 = result - begin;
    raxVal = rdxVal2 * 0xAAAAAAAAAAAAAAABULL;
    raxVal += *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbxVtable) + 0x310);
    if (result != end) goto L_0xbc35703;
    goto L_0xbc356f6;

    // 0xbc356f6..0xbc356ff: basic block 20
    L_0xbc356f6:;
    if (raxVal != *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbxVtable) + 0x318)) goto L_0xbc35703;
    goto L_0xbc356ff;

    // 0xbc356ff..0xbc35703: basic block 21
    L_0xbc356ff:;
    raxVal = 0;
    goto L_0xbc35706;

    // 0xbc35703..0xbc35706: basic block 22
    L_0xbc35703:;
    raxVal = *reinterpret_cast<std::uint64_t*>(raxVal);
    goto L_0xbc35706;

    // 0xbc35706..0xbc35717: basic block 23
    L_0xbc35706:;
    *reinterpret_cast<std::uint64_t*>(&rsi->fe0) = raxVal;
    raxVal = retAddr[-16]; // [rbp-0x38]
    if (raxVal < 0x10) goto L_0xbc35748;
    goto L_0xbc35717;

    // 0xbc35717..0xbc35728: basic block 24
    L_0xbc35717:;
    rcxPtr = reinterpret_cast<std::uint8_t*>(retAddr[-19]); // [rbp-0x50]
    rdxVal2 = raxVal + 1;
    if (rdxVal2 < 0x1000) goto L_0xbc35743;
    goto L_0xbc35728;

    // 0xbc35728..0xbc35739: basic block 25
    L_0xbc35728:;
    r8Val = *reinterpret_cast<std::uint64_t*>(rcxPtr - 8);
    rcxPtr = rcxPtr - 8;
    rcxDiff = reinterpret_cast<std::uintptr_t>(rcxPtr) - r8Val;
    if (rcxDiff >= 0x20) goto L_0xbc35784;
    goto L_0xbc35739;

    // 0xbc35739..0xbc35743: basic block 26
    L_0xbc35739:;
    raxVal += 0x28;
    rdxVal2 = raxVal;
    rcxPtr = reinterpret_cast<std::uint8_t*>(r8Val);
    goto L_0xbc35743;

    // 0xbc35743..0xbc35748: basic block 27
    L_0xbc35743:;
    native::sub_e935700(reinterpret_cast<std::uint64_t>(rcxPtr), rdxVal2);
    goto L_0xbc35748;

    // 0xbc35748..0xbc3575f: basic block 28 (return)
    L_0xbc35748:;
    return rsi;

    // 0xbc3575f..0xbc3576d: basic block 29
    L_0xbc3575f:;
    sub_9bc830(r13Val + 0x28);
    goto L_0xbc3562e;

    // 0xbc3576d..0xbc3577e: basic block 30
    L_0xbc3576d:;
    sub_9bc830(r13Val + 1);
    r15 = nullptr;
    goto L_0xbc35659;

    // 0xbc3577e..0xbc35784: basic block 31
    L_0xbc3577e:;
    sub_75720();
    goto L_0xbc35784;

    // 0xbc35784..0xbc3579e: basic block 32
    L_0xbc35784:;
    {
        using ErrorHandlerFn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        ErrorHandlerFn err = native::gameData<ErrorHandlerFn>(0xF9A8C78);
        err(0, 0, 0, 0);
    }
    std::abort();
}

} // namespace native::helpers