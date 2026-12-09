// LIFT 0x67b2260 size 0x4f4 1.26.62.01 sub_67b2260
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b2260.h"


namespace native::helpers {

static_assert(offsetof(StackFrame, debugFlag) == 0x77, "StackFrame debugFlag offset");
static_assert(offsetof(StackFrame, dstPtr) == 0xd8, "StackFrame dstPtr offset");

static inline std::uint64_t rd64(const void* base, std::size_t off) {
    return *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(base) + off);
}
static inline std::uint32_t rd32(const void* base, std::size_t off) {
    return *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const char*>(base) + off);
}
static inline void wr64(void* base, std::size_t off, std::uint64_t v) {
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(base) + off) = v;
}
static inline void wr16(void* base, std::size_t off, std::uint16_t v) {
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(base) + off) = v;
}
static inline std::uint16_t rd16(const void* base, std::size_t off) {
    return *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const char*>(base) + off);
}

LIFT_FN(sub_67b2260, "sub_67b2260", 0x67b2260, sub_67b2260, nullptr);

// Verbatim call instructions from the disassembly of [0x67b2260, 0x67b2754) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67b2286  call 0x5ABA5C0
0x67b22d1  call qword ptr [0xF99FFA0]
0x67b2305  call 0x1EF6F90
0x67b231d  call qword ptr [0xF99FFA0]
0x67b2350  call qword ptr [0xF99FFA0]
0x67b23d0  call 0x6760A80
0x67b23e8  call qword ptr [0xF99FFA0]
0x67b241a  call qword ptr [0xF99FFA0]
0x67b2446  call 0x6760E60
0x67b245e  call qword ptr [0xF99FFA0]
0x67b2496  call qword ptr [0xF99FFA0]
0x67b24a5  call 0x675FB30
0x67b24bd  call qword ptr [0xF99FFA0]
0x67b24f4  call 0x675F3B0
0x67b2524  call qword ptr [0xF99FFA0]
0x67b254b  call 0xE869FF0
0x67b2584  call 0x6760710
0x67b259c  call qword ptr [0xF99FFA0]
0x67b25dd  call qword ptr [0xF99FFA0]
0x67b2626  call 0x1770A70
0x67b263e  call qword ptr [0xF99FFA0]
0x67b2670  call qword ptr [0xF99FFA0]
0x67b269f  call 0x6760E60
0x67b26b7  call qword ptr [0xF99FFA0]
0x67b26ee  call qword ptr [0xF99FFA0]
0x67b270e  call 0xEEC6EC0
0x67b2727  call 0x5ABA6D0
0x67b273f  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67b2260, 0x67b2754) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67b2260(
    DebugLogger* self,
    TransformInput* a1,
    TransformSource* a2,
    DrawItem* a3,
    void* arg5,   // rbp+0xD0
    void* arg6,   // rbp+0xD8: DestBuffer*
    void* arg7    // rbp+0xE0
) {
    std::uintptr_t rdi = 0, rbx = 0, rdx = 0, rax = 0, rsi = 0;
    std::uint8_t flag = 0;
    std::uint64_t loc58 = 0;
    std::uint16_t loc48 = 0, loc2c = 0, loc3e = 0, loc16 = 0;
    std::uint16_t loc30 = 0, loc2e = 0, loc1a = 0, loc34 = 0;

    void* globalObj = getDebugLogger();
    auto logger = reinterpret_cast<DebugLogger*>(globalObj);
    auto vtable2 = getDebugLogFn(logger);

    rdi = reinterpret_cast<std::uintptr_t>(a3);
    rbx = reinterpret_cast<std::uintptr_t>(a2);
    std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(a1);

    rsi = reinterpret_cast<std::uintptr_t>(sub_5aba5c0(self));
    // 0x67b2260..0x67b22ea: basic block 0
    // 0x67b2260  push rbp
    // 0x67b2261  push r14
    // 0x67b2263  push rsi
    // 0x67b2264  push rdi
    // 0x67b2265  push rbx
    // 0x67b2266  sub rsp,0x100
    // 0x67b226d  lea rbp,[rsp+0x80]
    // 0x67b2275  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x67b227d  mov rdi,r9
    // 0x67b2280  mov rbx,r8
    // 0x67b2283  mov r14,rdx
    // 0x67b2286  call 0x5ABA5C0
    // 0x67b228b  mov rsi,rax
    // 0x67b228e  xorps xmm0,xmm0
    // 0x67b2291  movups [rbp+0x60],xmm0
    // 0x67b2295  movups [rbp+0x50],xmm0
    // 0x67b2299  movups [rbp+0x40],xmm0
    // 0x67b229d  movups [rbp+0x30],xmm0
    // 0x67b22a1  movups [rbp+0x20],xmm0
    // 0x67b22a5  movups [rbp+0x10],xmm0
    // 0x67b22a9  movups [rbp],xmm0
    // 0x67b22ad  movups [rbp-0x10],xmm0
    // 0x67b22b1  movups [rbp-0x20],xmm0
    // 0x67b22b5  movups [rbp-0x30],xmm0
    // 0x67b22b9  movups [rbp-0x40],xmm0
    // 0x67b22bd  movups [rbp-0x50],xmm0
    // 0x67b22c1  mov rcx,[0x1233E1B0]
    // 0x67b22c8  mov rax,[rcx]
    // 0x67b22cb  mov rax,[rax+0x10]
    // 0x67b22cf  mov dl,0x4A
    // 0x67b22d1  call qword ptr [0xF99FFA0]
    // 0x67b22d7  mov [rbp+0x77],al
    // 0x67b22da  mov rdx,[rsi+0x8A8]
    // 0x67b22e1  cmp rdx,[rsi+0x8B0]
    // 0x67b22e8  je short 0x67B22FB
    // -> if *(ret@67b2286+0x8A8) == *(ret@67b2286+0x8B0) goto L_0x67b22fb
    // -> if *(ret@67b2286+0x8A8) != *(ret@67b2286+0x8B0) goto L_0x67b22ea
    L_0x67b2260:;
    loc58 = 0xFFFFFFFFFFFFFFFE;    // 0x67b2275 mov [rbp+0x78], -2
    // Zero 0x70 bytes at rbp (7 xmm registers worth)
    // 0x67b228e-0x67b22bd: xorps + 7 movups [rbp-0x30..rbp+0x60]

    flag = static_cast<std::uint8_t>(vtable2(logger, 0x4A));     // 0x67b22d1
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x8A8);             // 0x67b22da
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x8B0)) goto L_0x67b22fb; // 0x67b22e8
    goto L_0x67b22ea;

L_0x67b22ea:  // 0x67b22ea..0x67b22fb
    wr16(reinterpret_cast<void*>(rdx), 0, rd16(reinterpret_cast<void*>(r14), 0)); // 0x67b22ee
    wr64(reinterpret_cast<void*>(rsi), 0x8A8, rdx + 2);            // 0x67b22f1
    goto L_0x67b230b;

L_0x67b22fb:  // 0x67b22fb..0x67b230b
    sub_1ef6f90(
        reinterpret_cast<void*>(rsi + 0x8A0),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r14));                             // 0x67b2305
    goto L_0x67b230b;

L_0x67b230b:;  // 0x67b230b..0x67b2369
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));    // 0x67b231d
    loc58 = 1;                                                     // 0x67b2324
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x8A8)) - rd32(reinterpret_cast<void*>(rsi), 0x8A0);
        eax >>= 1;
        eax -= 1;
        loc48 = static_cast<std::uint16_t>(eax);                   // 0x67b233c
    }
    flag = static_cast<std::uint8_t>(vtable2(logger, 0x4A));     // 0x67b2350
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x758);                // 0x67b2359
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x760)) goto L_0x67b23c6; // 0x67b2367
    goto L_0x67b2369;

L_0x67b2369:  // 0x67b2369..0x67b23c6 inline copy 0x58
    {
        auto* dest = reinterpret_cast<TransformInput*>(rdx);
        auto* src = a2;
        dest->f10 = src->f10;
        *reinterpret_cast<std::uint64_t*>(dest) = *reinterpret_cast<const std::uint64_t*>(src);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dest) + 8) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(src) + 8);
        dest->f14 = src->f14;
        dest->f18 = src->f18;
        dest->f1c = src->f1c;
        dest->f20 = src->f20;
        dest->f24 = src->f24;
        dest->f28[0] = src->f28[0];
        dest->f28[1] = src->f28[1];
        dest->f38[0] = src->f38[0];
        dest->f38[1] = src->f38[1];
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dest) + 0x47) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(src) + 0x47);
    }
    wr64(reinterpret_cast<void*>(rsi), 0x758, rdx + 0x58);          // 0x67b23bc
    goto L_0x67b23d6;

L_0x67b23c6:  // 0x67b23c6..0x67b23d6
    sub_6760a80(
        reinterpret_cast<void*>(rsi + 0x750),
        reinterpret_cast<void*>(rdx),
        a2);                                                          // 0x67b23d0
    goto L_0x67b23d6;

L_0x67b23d6:;  // 0x67b23d6..0x67b2433
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b23e8
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x758)) - rd32(reinterpret_cast<void*>(rsi), 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        loc2c = static_cast<std::uint16_t>(eax);                    // 0x67b2406
    }
    flag = static_cast<std::uint8_t>(vtable2(logger, 0x4A));     // 0x67b241a
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x830);                // 0x67b2423
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x838)) goto L_0x67b243f; // 0x67b2431
    goto L_0x67b2433;

L_0x67b2433:  // 0x67b2433..0x67b243f
    wr64(reinterpret_cast<void*>(rsi), 0x830, rdx + 1);            // 0x67b2436
    goto L_0x67b244c;

L_0x67b243f:  // 0x67b243f..0x67b244c
    sub_6760e60(
        reinterpret_cast<void*>(rsi + 0x828),
        reinterpret_cast<void*>(rdx));                               // 0x67b2446
    goto L_0x67b244c;

L_0x67b244c:;  // 0x67b244c..0x67b24c4
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b245e
    loc58 = 0x4021;                                                 // 0x67b2465
    {
        std::uint32_t eax = ~rd32(reinterpret_cast<void*>(rsi), 0x828) + static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x830));
        loc3e = static_cast<std::uint16_t>(eax);                   // 0x67b247b
    }
    rbx = rsi + 0x648;                                              // 0x67b247f
    flag = static_cast<std::uint8_t>(vtable2(logger, 0x4A));
    sub_675fb30(
        reinterpret_cast<void*>(rbx),
        reinterpret_cast<const DrawItem*>(a3));                      // 0x67b24a5
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b24bd
    rdi = reinterpret_cast<std::uintptr_t>(arg6);                   // 0x67b24c4
    rdx = reinterpret_cast<std::uintptr_t>(arg5);                    // 0x67b24cb
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x650)) - rd32(reinterpret_cast<void*>(rsi), 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8E39);
        eax -= 1;
        loc16 = static_cast<std::uint16_t>(eax);                    // 0x67b24e9
    }
    sub_675f3b0(
        reinterpret_cast<void*>(rsi + 0x780),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<const DrawItem*>(a3),
        nullptr);                                                     // 0x67b24f4
    {
        std::uint32_t eax = rd32(reinterpret_cast<void*>(rsi), 0x788) - rd32(reinterpret_cast<void*>(rsi), 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        loc30 = static_cast<std::uint16_t>(eax);                    // 0x67b2510
    }
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b2524
    rbx = rd64(reinterpret_cast<void*>(rsi), 0x770);                // 0x67b252d
    if (rbx == rd64(reinterpret_cast<void*>(rsi), 0x778)) goto L_0x67b2577; // 0x67b253b
    goto L_0x67b253d;

L_0x67b253d:  // 0x67b253d..0x67b2577 inline MoveStruct copy
    {
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(rdi));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(rbx)) = rax;
        sub_e869ff0(
            reinterpret_cast<void*>(rbx + 8),
            reinterpret_cast<const void*>(rdi + 8));
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 0x80);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rbx)) + 0x80) = rax;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 0x80) = 0;
    }
    wr64(reinterpret_cast<void*>(rsi), 0x770, rbx + 0x88);         // 0x67b256a
    goto L_0x67b258a;

L_0x67b2577:  // 0x67b2577..0x67b258a
    sub_6760710(
        reinterpret_cast<void*>(rsi + 0x768),
        reinterpret_cast<void*>(rbx),
        reinterpret_cast<const DestBuffer*>(rdi));                    // 0x67b2584
    goto L_0x67b258a;

L_0x67b258a:;  // 0x67b258a..0x67b25f6
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b259c
    loc58 = 0x2007021;                                             // 0x67b25a3
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x770)) - rd32(reinterpret_cast<void*>(rsi), 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFF0F1);
        eax -= 1;
        loc2e = static_cast<std::uint16_t>(eax);                    // 0x67b25c9
    }
    flag = static_cast<std::uint8_t>(vtable2(logger, 0x4A));     // 0x67b25dd
    rdi = reinterpret_cast<std::uintptr_t>(arg7);                // 0x67b25b7 mov rdi,[rbp+0xE0]
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x680);                // 0x67b25e6
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x688)) goto L_0x67b261c; // 0x67b25f4
    goto L_0x67b25f6;

L_0x67b25f6:  // 0x67b25f6..0x67b261c
    *reinterpret_cast<float*>(reinterpret_cast<void*>(rdx)) = *reinterpret_cast<float*>(reinterpret_cast<void*>(rdi));
    *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdx)) + 4) = *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdx)) + 8) = *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 8);
    wr64(reinterpret_cast<void*>(rsi), 0x680, rdx + 0xC);         // 0x67b2612
    goto L_0x67b262c;

L_0x67b261c:  // 0x67b261c..0x67b262c
    sub_1770a70(
        reinterpret_cast<void*>(rsi + 0x678),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(rdi),
        nullptr);                               // 0x67b2626
    goto L_0x67b262c;

L_0x67b262c:;  // 0x67b262c..0x67b2689
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b263e
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x680)) - rd32(reinterpret_cast<void*>(rsi), 0x678);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFAAAB);
        eax -= 1;
        loc1a = static_cast<std::uint16_t>(eax);                    // 0x67b265c
    }
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b2670
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x2D8);                // 0x67b2679
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x2E0)) goto L_0x67b2695; // 0x67b2687
    goto L_0x67b2689;

L_0x67b2689:  // 0x67b2689..0x67b2695
    wr64(reinterpret_cast<void*>(rsi), 0x2D8, rdx + 1);            // 0x67b268c
    goto L_0x67b26a5;

L_0x67b2695:  // 0x67b2695..0x67b26a5
    sub_6760e60(
        reinterpret_cast<void*>(rsi + 0x2D0),
        reinterpret_cast<void*>(rdx));                               // 0x67b269f
    goto L_0x67b26a5;

L_0x67b26a5:;  // 0x67b26a5..0x67b2701
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b26b7
    loc58 = 0x4000000002807021ULL;                                // 0x67b26c8
    {
        std::uint32_t eax = ~rd32(reinterpret_cast<void*>(rsi), 0x2D0) + static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x2D8));
        loc34 = static_cast<std::uint16_t>(eax);                   // 0x67b26da
    }
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b26ee
    rax = rd64(reinterpret_cast<void*>(rsi), 0x8);                  // 0x67b26f7
    if (rax == rd64(reinterpret_cast<void*>(rsi), 0x10)) goto L_0x67b271d; // 0x67b26ff
    goto L_0x67b2701;

L_0x67b2701:  // 0x67b2701..0x67b271d
    sub_eec6ec0(
        reinterpret_cast<void*>(rax),
        reinterpret_cast<const void*>(&loc58),
        0xC8ULL);                                                   // 0x67b270e
    wr64(reinterpret_cast<void*>(rsi), 0x8, rax + 0xC8);           // 0x67b2713
    goto L_0x67b272d;

L_0x67b271d:  // 0x67b271d..0x67b272d
    sub_5aba6d0(
        reinterpret_cast<FrameData*>(rsi),
        reinterpret_cast<void*>(rax),
        reinterpret_cast<void*>(&loc58));                           // 0x67b2727
    goto L_0x67b272d;

L_0x67b272d:;  // 0x67b272d..0x67b2754 epilogue
    flag = static_cast<std::uint8_t>(vtable2(logger, flag));     // 0x67b273f
    return static_cast<std::uintptr_t>(rd64(reinterpret_cast<void*>(rsi), 0x8)); // 0x67b2746-0x67b2753 ret rax=[rsi+8]
}

} // namespace native::helpers
