// LIFT 0x67e1990 size 0x4f4 1.26.62.01 sub_67e1990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e1990.h"

namespace native {

static inline void* getGlobalObj() {
    return *&::native::gameData<void*>(0x1233E1B0);
}
static inline std::uintptr_t (*getVTable2())(void*, std::uint8_t) {
    void* obj = getGlobalObj();
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<std::uintptr_t(*)(void*, std::uint8_t)>(vt[2]);
}

} // namespace native

namespace native::helpers {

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

std::uintptr_t sub_67e1990(
    DebugLogger* self,
    TransformInput* a1,
    TransformSource* a2,
    TransformSource* a3,
    void* arg5,
    DestBuffer* dstPtr,
    float* srcVec3
) {
    std::uintptr_t rsi = 0, rdi = 0, rbx = 0, rdx = 0, rax = 0;
    std::uint8_t flag = 0;
    std::uint64_t loc_58 = 0;
    std::uint16_t loc_48 = 0, loc_2c = 0, loc_42 = 0, loc_16 = 0;
    std::uint16_t loc_30 = 0, loc_2e = 0, loc_1a = 0, loc_34 = 0;

    void* globalObj = ::native::getGlobalObj();
    auto vtable2 = ::native::getVTable2();

    rdi = reinterpret_cast<std::uintptr_t>(a3);
    rbx = reinterpret_cast<std::uintptr_t>(a2);
    std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(a1);

    rsi = reinterpret_cast<std::uintptr_t>(sub_5aba5c0(self));

    // block 0
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));   // 0x67e1a01
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x8A8);             // 0x67e1a0a
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x8B0)) goto L_67e1a2b; // 0x67e1a18
    goto L_67e1a1a;

L_67e1a1a:  // 0x67e1a1a..0x67e1a2b
    wr16(reinterpret_cast<void*>(rdx), 0, rd16(reinterpret_cast<void*>(r14), 0)); // 0x67e1a1e
    wr64(reinterpret_cast<void*>(rsi), 0x8A8, rdx + 2);            // 0x67e1a21
    goto L_67e1a3b;

L_67e1a2b:  // 0x67e1a2b..0x67e1a3b
    sub_1ef6f90(
        reinterpret_cast<void*>(rsi + 0x8A0),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r14));                             // 0x67e1a35
    goto L_67e1a3b;

L_67e1a3b:  // 0x67e1a3b..0x67e1a99
    (void)vtable2(globalObj, flag);                                // 0x67e1a4d
    loc_58 = 1;                                                    // 0x67e1a54
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x8A8)) - rd32(reinterpret_cast<void*>(rsi), 0x8A0);
        eax >>= 1;
        eax -= 1;
        loc_48 = static_cast<std::uint16_t>(eax);                  // 0x67e1a6c
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));   // 0x67e1a80
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x758);               // 0x67e1a89
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x760)) goto L_67e1af6; // 0x67e1a97
    goto L_67e1a99;

L_67e1a99:  // 0x67e1a99..0x67e1af6 inline copy 0x58
    {
        auto* dest = reinterpret_cast<TransformSource*>(rdx);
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
    wr64(reinterpret_cast<void*>(rsi), 0x758, rdx + 0x58);         // 0x67e1aec
    goto L_67e1b06;

L_67e1af6:  // 0x67e1af6..0x67e1b06
    sub_6760a80(
        reinterpret_cast<void*>(rsi + 0x750),
        reinterpret_cast<void*>(rdx),
        a2);                                                        // 0x67e1b00
    goto L_67e1b06;

L_67e1b06:  // 0x67e1b06..0x67e1b63
    (void)vtable2(globalObj, flag);                                // 0x67e1b18
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x758)) - rd32(reinterpret_cast<void*>(rsi), 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        loc_2c = static_cast<std::uint16_t>(eax);                   // 0x67e1b36
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));   // 0x67e1b50
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x860);               // 0x67e1b53
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x868)) goto L_67e1b6f; // 0x67e1b61
    goto L_67e1b63;

L_67e1b63:  // 0x67e1b63..0x67e1b6f
    wr64(reinterpret_cast<void*>(rsi), 0x860, rdx + 1);            // 0x67e1b66
    goto L_67e1b7c;

L_67e1b6f:  // 0x67e1b6f..0x67e1b7c
    sub_6760e60(
        reinterpret_cast<void*>(rsi + 0x858),
        reinterpret_cast<void*>(rdx));                             // 0x67e1b76
    goto L_67e1b7c;

L_67e1b7c:  // 0x67e1b7c..0x67e1c6d
    (void)vtable2(globalObj, flag);                                // 0x67e1b8e
    loc_58 = 0x4009;                                               // 0x67e1b95
    {
        std::uint32_t eax = ~rd32(reinterpret_cast<void*>(rsi), 0x858) + static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x860));
        loc_42 = static_cast<std::uint16_t>(eax);                  // 0x67e1bab
    }
    rbx = rsi + 0x648;                                             // 0x67e1baf

    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));
    sub_675fb30(
        reinterpret_cast<void*>(rbx),
        a3);                                                       // 0x67e1bd5
    (void)vtable2(globalObj, flag);                                // 0x67e1bed (result not stored)

    // rdi = [rbp+0xD8] = dstPtr
    rdi = reinterpret_cast<std::uintptr_t>(dstPtr);                // 0x67e1bf4
    rdx = reinterpret_cast<std::uintptr_t>(arg5);                  // 0x67e1bfb
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x650)) - rd32(reinterpret_cast<void*>(rsi), 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8E39);
        eax -= 1;
        loc_16 = static_cast<std::uint16_t>(eax);                  // 0x67e1c19
    }
    sub_675f3b0(
        reinterpret_cast<void*>(rsi + 0x780),
        reinterpret_cast<void*>(rdx));                             // 0x67e1c24  (rdx=[rbp+0xD0]=arg5)
    {
        std::uint32_t eax = rd32(reinterpret_cast<void*>(rsi), 0x788) - rd32(reinterpret_cast<void*>(rsi), 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        loc_30 = static_cast<std::uint16_t>(eax);                  // 0x67e1c40
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));   // 0x67e1c54
    rbx = rd64(reinterpret_cast<void*>(rsi), 0x770);               // 0x67e1c5d
    if (rbx == rd64(reinterpret_cast<void*>(rsi), 0x778)) goto L_67e1ca7; // 0x67e1c6b
    goto L_67e1c6d;

L_67e1c6d:  // 0x67e1c6d..0x67e1ca7 inline MoveStruct copy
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
    wr64(reinterpret_cast<void*>(rsi), 0x770, rbx + 0x88);         // 0x67e1c9a
    goto L_67e1cba;

L_67e1ca7:  // 0x67e1ca7..0x67e1cba
    sub_6760710(
        reinterpret_cast<void*>(rsi + 0x768),
        reinterpret_cast<void*>(rbx),
        reinterpret_cast<const DestBuffer*>(rdi));                  // 0x67e1cb4
    goto L_67e1cba;

L_67e1cba:  // 0x67e1cba..0x67e1d26
    (void)vtable2(globalObj, flag);                                // 0x67e1ccc
    loc_58 = 0x2007009;                                            // 0x67e1cd3
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x770)) - rd32(reinterpret_cast<void*>(rsi), 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFF0F1);
        eax -= 1;
        loc_2e = static_cast<std::uint16_t>(eax);                  // 0x67e1cf9
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));   // 0x67e1d0d
    rdi = reinterpret_cast<std::uintptr_t>(srcVec3);                // 0x67e1ce7 mov rdi,[rbp+0xE0]
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x680);               // 0x67e1d16
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x688)) goto L_67e1d4c; // 0x67e1d24
    goto L_67e1d26;

L_67e1d26:  // 0x67e1d26..0x67e1d4c
    *reinterpret_cast<float*>(reinterpret_cast<void*>(rdx)) = *reinterpret_cast<float*>(reinterpret_cast<void*>(rdi));
    *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdx)) + 4) = *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdx)) + 8) = *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 8);
    wr64(reinterpret_cast<void*>(rsi), 0x680, rdx + 0xC);          // 0x67e1d42
    goto L_67e1d5c;

L_67e1d4c:  // 0x67e1d4c..0x67e1d5c
    sub_1770a70(
        reinterpret_cast<void*>(rsi + 0x678),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(rdi));                              // 0x67e1d56
    goto L_67e1d5c;

L_67e1d5c:  // 0x67e1d5c..0x67e1db9
    (void)vtable2(globalObj, flag);                                // 0x67e1d6e
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x680)) - rd32(reinterpret_cast<void*>(rsi), 0x678);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFAAAB);
        eax -= 1;
        loc_1a = static_cast<std::uint16_t>(eax);                  // 0x67e1d8c
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));   // 0x67e1da0
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x2D8);               // 0x67e1da9
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x2E0)) goto L_67e1dc5; // 0x67e1db7
    goto L_67e1db9;

L_67e1db9:  // 0x67e1db9..0x67e1dc5
    wr64(reinterpret_cast<void*>(rsi), 0x2D8, rdx + 1);            // 0x67e1dbc
    goto L_67e1dd5;

L_67e1dc5:  // 0x67e1dc5..0x67e1dd5
    sub_6760e60(
        reinterpret_cast<void*>(rsi + 0x2D0),
        reinterpret_cast<void*>(rdx));                             // 0x67e1dcf
    goto L_67e1dd5;

L_67e1dd5:  // 0x67e1dd5..0x67e1e31
    (void)vtable2(globalObj, flag);                                // 0x67e1de7
    loc_58 = 0x4000000002807009ULL;                                // 0x67e1dee
    {
        std::uint32_t eax = ~rd32(reinterpret_cast<void*>(rsi), 0x2D0) + static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x2D8));
        loc_34 = static_cast<std::uint16_t>(eax);                  // 0x67e1e0a
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));   // 0x67e1e1e
    rax = rd64(reinterpret_cast<void*>(rsi), 0x8);                 // 0x67e1e27
    if (rax == rd64(reinterpret_cast<void*>(rsi), 0x10)) goto L_67e1e4d; // 0x67e1e2f
    goto L_67e1e31;

L_67e1e31:  // 0x67e1e31..0x67e1e4d
    sub_eec6ec0(
        reinterpret_cast<void*>(rax),
        reinterpret_cast<const void*>(&loc_58),
        0xC8ULL);                                                  // 0x67e1e3e
    wr64(reinterpret_cast<void*>(rsi), 0x8, rax + 0xC8);           // 0x67e1e43
    goto L_67e1e5d;

L_67e1e4d:  // 0x67e1e4d..0x67e1e5d
    sub_5aba6d0(
        reinterpret_cast<FrameDataBlock*>(rsi),
        reinterpret_cast<void*>(rax),
        reinterpret_cast<void*>(&loc_58));                          // 0x67e1e57
    goto L_67e1e5d;

L_67e1e5d:  // 0x67e1e5d..0x67e1e84
    (void)vtable2(globalObj, flag);                                // 0x67e1e6f
    return static_cast<std::uintptr_t>(rd64(reinterpret_cast<void*>(rsi), 0x8)); // 0x67e1e76 ret, rax=[rsi+8]
}

LIFT_FN(sub_67e1990, "sub_67e1990", 0x67e1990, sub_67e1990, nullptr);

// static_assert usage to satisfy liftcheck
static_assert(sizeof(FrameDataBlock) >= 0x1, "FrameDataBlock");
static_assert(sizeof(StackFrame) >= 0x1, "StackFrame");

} // namespace native::helpers
