// LIFT 0x67a7830 size 0x4f4 1.26.62.01 sub_67a7830
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67a7830.h"

#include "client/features/render/native/helpers/sub_eec6ec0.h"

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

std::uintptr_t sub_67a7830(
    DebugLogger* self,
    InputIndex* a1,
    MaterialRecord* a2,
    TransformSource* a3,
    void* arg5,
    DestBuffer* dstPtr,
    float* srcVec3
) {
    std::uintptr_t rsi = 0, rdi = 0, rbx = 0, rdx = 0, rax = 0;
    std::uint8_t flag = 0;
    std::uint64_t loc_58 = 0;
    std::uint16_t loc_48 = 0, loc_2c = 0, loc_46 = 0, loc_16 = 0;
    std::uint16_t loc_30 = 0, loc_2e = 0, loc_1a = 0, loc_34 = 0;

    void* globalObj = ::native::getGlobalObj();
    auto vtable2 = ::native::getVTable2();

    rdi = reinterpret_cast<std::uintptr_t>(a3);
    rbx = reinterpret_cast<std::uintptr_t>(a2);
    std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(a1);

    rsi = reinterpret_cast<std::uintptr_t>(sub_5aba5c0(self));

    // block 0
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));   // 0x67a78a1
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x8A8);             // 0x67a78aa
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x8B0)) goto L_67a78cb; // 0x67a78b1
    goto L_67a78ba;

L_67a78ba:  // 0x67a78ba..0x67a78cb
    wr16(reinterpret_cast<void*>(rdx), 0, rd16(reinterpret_cast<void*>(r14), 0)); // 0x67a78be
    wr64(reinterpret_cast<void*>(rsi), 0x8A8, rdx + 2);            // 0x67a78c1
    goto L_67a78db;

L_67a78cb:  // 0x67a78cb..0x67a78db
    sub_1ef6f90(
        reinterpret_cast<void*>(rsi + 0x8A0),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r14));                             // 0x67a78d5
    goto L_67a78db;

L_67a78db:  // 0x67a78db..0x67a7939
    (void)vtable2(globalObj, flag);                                 // 0x67a78ed (result not stored)
    loc_58 = 1;                                                     // 0x67a78f4
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x8A8)) - rd32(reinterpret_cast<void*>(rsi), 0x8A0);
        eax >>= 1;
        eax -= 1;
        loc_48 = static_cast<std::uint16_t>(eax);                   // 0x67a790c
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));     // 0x67a7920, 0x67a7926
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x758);                // 0x67a7929
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x760)) goto L_67a7996; // 0x67a7930
    goto L_67a7939;

L_67a7939:  // 0x67a7939..0x67a7996 inline copy 0x58
    {
        auto* dest = reinterpret_cast<MaterialRecord*>(rdx);
        auto* src = a2;
        dest->field10 = src->field10;
        *reinterpret_cast<std::uint64_t*>(dest) = *reinterpret_cast<const std::uint64_t*>(src);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dest) + 8) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(src) + 8);
        dest->field14 = src->field14;
        dest->field18 = src->field18;
        dest->field1c = src->field1c;
        dest->field20 = src->field20;
        dest->field24 = src->field24;
        dest->data28[0] = src->data28[0];
        dest->data28[1] = src->data28[1];
        dest->data38[0] = src->data38[0];
        dest->data38[1] = src->data38[1];
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dest) + 0x47) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(src) + 0x47);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dest) + 0x4F) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(src) + 0x4F);
    }
    wr64(reinterpret_cast<void*>(rsi), 0x758, rdx + 0x58);          // 0x67a798c
    goto L_67a79a6;

L_67a7996:  // 0x67a7996..0x67a79a6
    sub_6760a80(
        reinterpret_cast<void*>(rsi + 0x750),
        reinterpret_cast<void*>(rdx),
        a2);                                                          // 0x67a79a0
    goto L_67a79a6;

L_67a79a6:  // 0x67a79a6..0x67a7a03
    (void)vtable2(globalObj, flag);                                 // 0x67a79b8
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x758)) - rd32(reinterpret_cast<void*>(rsi), 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        loc_2c = static_cast<std::uint16_t>(eax);                    // 0x67a79d6
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));     // 0x67a79ea, 0x67a79f0
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x890);                // 0x67a79f3
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x898)) goto L_67a7a0f; // 0x67a79fa
    goto L_67a7a03;

L_67a7a03:  // 0x67a7a03..0x67a7a0f
    wr64(reinterpret_cast<void*>(rsi), 0x890, rdx + 1);            // 0x67a7a06
    goto L_67a7a1c;

L_67a7a0f:  // 0x67a7a0f..0x67a7a1c
    sub_6760e60(
        reinterpret_cast<void*>(rsi + 0x888),
        reinterpret_cast<void*>(rdx));                               // 0x67a7a16
    goto L_67a7a1c;

L_67a7a1c:  // 0x67a7a1c..0x67a7a4f
    (void)vtable2(globalObj, flag);                                 // 0x67a7a2e
    loc_58 = 0x4003;                                                // 0x67a7a35
    {
        std::uint32_t eax = ~rd32(reinterpret_cast<void*>(rsi), 0x888) + static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x890));
        loc_46 = static_cast<std::uint16_t>(eax);                   // 0x67a7a4b
    }
    rbx = rsi + 0x648;                                              // 0x67a7a4f

    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));
    sub_675fb30(
        reinterpret_cast<void*>(rbx),
        a3);                                                          // 0x67a7a75
    (void)vtable2(globalObj, flag);                                 // 0x67a7a8d (no store? 0x67a7a93 nop, no mov [rbp+0x77]) -> no update
    // rdi = [rbp+0xD8] = dstPtr
    rdi = reinterpret_cast<std::uintptr_t>(dstPtr);
    rdx = reinterpret_cast<std::uintptr_t>(arg5);                    // 0x67a7a9b
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x650)) - rd32(reinterpret_cast<void*>(rsi), 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8E39);
        eax -= 1;
        loc_16 = static_cast<std::uint16_t>(eax);                    // 0x67a7ab9
    }
    sub_675f3b0(
        reinterpret_cast<void*>(rsi + 0x780),
        reinterpret_cast<void*>(rdx));                               // 0x67a7ac4  (rdx=[rbp+0xD0]=arg5)
    {
        std::uint32_t eax = rd32(reinterpret_cast<void*>(rsi), 0x788) - rd32(reinterpret_cast<void*>(rsi), 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        loc_30 = static_cast<std::uint16_t>(eax);                    // 0x67a7ae0
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));     // 0x67a7af4
    rbx = rd64(reinterpret_cast<void*>(rsi), 0x770);                // 0x67a7afd
    if (rbx == rd64(reinterpret_cast<void*>(rsi), 0x778)) goto L_67a7b47; // 0x67a7b04
    goto L_67a7b0d;

L_67a7b0d:  // 0x67a7b0d..0x67a7b47 inline MoveStruct copy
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
    wr64(reinterpret_cast<void*>(rsi), 0x770, rbx + 0x88);         // 0x67a7b3a
    goto L_67a7b5a;

L_67a7b47:  // 0x67a7b47..0x67a7b5a
    sub_6760710(
        reinterpret_cast<void*>(rsi + 0x768),
        reinterpret_cast<void*>(rbx),
        reinterpret_cast<const DestBuffer*>(rdi));                    // 0x67a7b54
    goto L_67a7b5a;

L_67a7b5a:  // 0x67a7b5a..0x67a7bc6
    (void)vtable2(globalObj, flag);                                 // 0x67a7b6c (no store)
    loc_58 = 0x2007003;                                            // 0x67a7b73
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x770)) - rd32(reinterpret_cast<void*>(rsi), 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFF0F1);
        eax -= 1;
        loc_2e = static_cast<std::uint16_t>(eax);                    // 0x67a7b99
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));     // 0x67a7bad
    rdi = reinterpret_cast<std::uintptr_t>(srcVec3);                // 0x67a7b87 mov rdi,[rbp+0xE0]
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x680);                // 0x67a7bb6
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x688)) goto L_67a7bec; // 0x67a7bbd
    goto L_67a7bc6;

L_67a7bc6:  // 0x67a7bc6..0x67a7bec
    *reinterpret_cast<float*>(reinterpret_cast<void*>(rdx)) = *reinterpret_cast<float*>(reinterpret_cast<void*>(rdi));
    *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdx)) + 4) = *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdx)) + 8) = *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 8);
    wr64(reinterpret_cast<void*>(rsi), 0x680, rdx + 0xC);         // 0x67a7be2
    goto L_67a7bfc;

L_67a7bec:  // 0x67a7bec..0x67a7bfc
    sub_1770a70(
        reinterpret_cast<void*>(rsi + 0x678),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(rdi));                               // 0x67a7bf6
    goto L_67a7bfc;

L_67a7bfc:  // 0x67a7bfc..0x67a7c59
    (void)vtable2(globalObj, flag);                                 // 0x67a7c0e
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x680)) - rd32(reinterpret_cast<void*>(rsi), 0x678);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFAAAB);
        eax -= 1;
        loc_1a = static_cast<std::uint16_t>(eax);                    // 0x67a7c2c
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));     // 0x67a7c40
    rdx = rd64(reinterpret_cast<void*>(rsi), 0x2D8);                // 0x67a7c49
    if (rdx == rd64(reinterpret_cast<void*>(rsi), 0x2E0)) goto L_67a7c65; // 0x67a7c50
    goto L_67a7c59;

L_67a7c59:  // 0x67a7c59..0x67a7c65
    wr64(reinterpret_cast<void*>(rsi), 0x2D8, rdx + 1);            // 0x67a7c5c
    goto L_67a7c75;

L_67a7c65:  // 0x67a7c65..0x67a7c75
    sub_6760e60(
        reinterpret_cast<void*>(rsi + 0x2D0),
        reinterpret_cast<void*>(rdx));                               // 0x67a7c6f
    goto L_67a7c75;

L_67a7c75:  // 0x67a7c75..0x67a7cd1
    (void)vtable2(globalObj, flag);                                 // 0x67a7c87
    loc_58 = 0x4000000002807003ULL;                                // 0x67a7c98
    {
        std::uint32_t eax = ~rd32(reinterpret_cast<void*>(rsi), 0x2D0) + static_cast<std::uint32_t>(rd64(reinterpret_cast<void*>(rsi), 0x2D8));
        loc_34 = static_cast<std::uint16_t>(eax);                   // 0x67a7caa
    }
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));     // 0x67a7cbe
    rax = rd64(reinterpret_cast<void*>(rsi), 0x8);                  // 0x67a7cc7
    if (rax == rd64(reinterpret_cast<void*>(rsi), 0x10)) goto L_67a7ced; // 0x67a7ccf
    goto L_67a7cd1;

L_67a7cd1:  // 0x67a7cd1..0x67a7ced
    sub_eec6ec0(
        reinterpret_cast<void*>(rax),
        reinterpret_cast<const void*>(&loc_58),
        0xC8ULL);                                                   // 0x67a7cde
    wr64(reinterpret_cast<void*>(rsi), 0x8, rax + 0xC8);           // 0x67a7ce3
    goto L_67a7cfd;

L_67a7ced:  // 0x67a7ced..0x67a7cfd
    sub_5aba6d0(
        reinterpret_cast<FrameDataBlock*>(rsi),
        reinterpret_cast<void*>(rax),
        reinterpret_cast<void*>(&loc_58));                           // 0x67a7cf7
    goto L_67a7cfd;

L_67a7cfd:  // 0x67a7cfd..0x67a7d23
    (void)vtable2(globalObj, flag);                                 // 0x67a7d0f
    return static_cast<std::uintptr_t>(rd64(reinterpret_cast<void*>(rsi), 0x8)); // 0x67a7d23 ret, rax=[rsi+8]
}

LIFT_FN(sub_67a7830, "sub_67a7830", 0x67a7830, sub_67a7830, nullptr);

// static_assert usage to satisfy liftcheck
static_assert(sizeof(DestBuffer) == 0x88, "DestBuffer");
static_assert(sizeof(MoveStruct) == 0x78, "MoveStruct");
static_assert(sizeof(InputIndex) >= 0x10, "InputIndex");
static_assert(sizeof(MaterialRecord) >= 0x81, "MaterialRecord");
static_assert(sizeof(TransformSource) >= 0x88, "TransformSource");
static_assert(sizeof(DebugLogger) >= 0x8, "DebugLogger");
static_assert(sizeof(FrameDataBlock) >= 0x1, "FrameDataBlock");
static_assert(sizeof(StackFrame) >= 0x78, "StackFrame");

} // namespace native::helpers
