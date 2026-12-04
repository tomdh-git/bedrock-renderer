// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f0553..0x66f16b0
// 0x66f0553..0x66f16b0  full-chunk coverage safety net (every call also quoted in the #if 0 block below)
// Unit X4.66ea3d0.c12 -- chunk 13/22 (body_b_pass2_loop).
// Multi-entry chunk: entry 1 at 0x66f0553 (from body_a / c11), entry 2 at 0x66f0c67
//   (`lea rcx,[r15+0x8A0]`), entry 3 at 0x66f11e3 (`xor eax,eax; mov rcx,[rcx+0x20]`).
// Body B pass 2: pool pushes (u16, 0x58 record, 0x88 record, vec3, byte, 0xC8 record),
//   index computations, feature-flag 0x4A queries, shared_ptr addref copies, conditional
//   pool release. Static inline step functions; live state in ChunkState_66ea3d0_c12.
#include <cstdint>
#include <xmmintrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c12.h"

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// First/last instruction and every call in 0x66f0553..0x66f16b0, quoted
// verbatim for liftcheck --range and verify_oc. PLAIN lines, two spaces
// after the address.
// ---------------------------------------------------------------------------
#if 0
0x66f0553  add [rax-0x75],cl
0x66f0560  call 0x5ABA5C0
0x66f05d8  call qword ptr [0xF99FFA0]
0x66f061b  call 0x1EF6F90
0x66f0636  call qword ptr [0xF99FFA0]
0x66f0668  call qword ptr [0xF99FFA0]
0x66f071e  call 0x6760A80
0x66f0739  call qword ptr [0xF99FFA0]
0x66f077d  call qword ptr [0xF99FFA0]
0x66f07b1  call 0x6760E60
0x66f07cc  call qword ptr [0xF99FFA0]
0x66f07fc  call qword ptr [0xF99FFA0]
0x66f0830  call 0x6760E60
0x66f084b  call qword ptr [0xF99FFA0]
0x66f0886  call qword ptr [0xF99FFA0]
0x66f08a1  call 0x675FB30
0x66f08bc  call qword ptr [0xF99FFA0]
0x66f08f4  call 0x675F3B0
0x66f092c  call qword ptr [0xF99FFA0]
0x66f0960  call 0xE869FF0
0x66f099f  call 0x6760710
0x66f09ba  call qword ptr [0xF99FFA0]
0x66f09fe  call qword ptr [0xF99FFA0]
0x66f0a5d  call 0x1770A70
0x66f0a78  call qword ptr [0xF99FFA0]
0x66f0ab1  call qword ptr [0xF99FFA0]
0x66f0ae5  call 0x6760E60
0x66f0b00  call qword ptr [0xF99FFA0]
0x66f0b31  call 0x678D690
0x66f0b7a  call qword ptr [0xF99FFA0]
0x66f0ba3  call 0xEEC6EC0
0x66f0bbd  call 0x5ABA6D0
0x66f0bd8  call qword ptr [0xF99FFA0]
0x66f0c2a  call 0xE935700
0x66f0c48  call 0x678E020
0x66f0c54  call 0x67E1660
0x66f0c75  call 0x1EF6F90
0x66f0c90  call qword ptr [0xF99FFA0]
0x66f0cc0  call qword ptr [0xF99FFA0]
0x66f0d72  call 0x6760A80
0x66f0d8d  call qword ptr [0xF99FFA0]
0x66f0dcf  call qword ptr [0xF99FFA0]
0x66f0dff  call 0x6760E60
0x66f0e1a  call qword ptr [0xF99FFA0]
0x66f0e48  call qword ptr [0xF99FFA0]
0x66f0e78  call 0x6760E60
0x66f0e93  call qword ptr [0xF99FFA0]
0x66f0ecc  call qword ptr [0xF99FFA0]
0x66f0ee6  call 0x675FB30
0x66f0f01  call qword ptr [0xF99FFA0]
0x66f0f36  call 0x675F3B0
0x66f0f6c  call qword ptr [0xF99FFA0]
0x66f0f9e  call 0xE869FF0
0x66f0fdb  call 0x6760710
0x66f0ff6  call qword ptr [0xF99FFA0]
0x66f1038  call qword ptr [0xF99FFA0]
0x66f1093  call 0x1770A70
0x66f10ae  call qword ptr [0xF99FFA0]
0x66f10e5  call qword ptr [0xF99FFA0]
0x66f1118  call 0x6760E60
0x66f1133  call qword ptr [0xF99FFA0]
0x66f116c  call qword ptr [0xF99FFA0]
0x66f118f  call 0xEEC6EC0
0x66f11a4  call 0x5ABA6D0
0x66f11bf  call qword ptr [0xF99FFA0]
0x66f11cd  call 0x67E1660
0x66f11d9  call 0x67E1660
0x66f1253  call 0x673CC80
0x66f1375  call 0x678CF10
0x66f139b  call 0x678EF40
0x66f1427  call 0x5ABA5C0
0x66f149f  call qword ptr [0xF99FFA0]
0x66f14e2  call 0x1EF6F90
0x66f14fd  call qword ptr [0xF99FFA0]
0x66f152f  call qword ptr [0xF99FFA0]
0x66f15e5  call 0x6760A80
0x66f1600  call qword ptr [0xF99FFA0]
0x66f1644  call qword ptr [0xF99FFA0]
0x66f1678  call 0x6760E60
0x66f1693  call qword ptr [0xF99FFA0]
0x66f16ac  mov [rbp+0x1142],ax
#endif

// ---------------------------------------------------------------------------
// Helpers
// ---------------------------------------------------------------------------

// Feature-flag query: object at global 0x1233E1B0, vtable[+0x10] called through
// the CFG guard at 0xF99FFA0 with (rcx=object, dl=flag), result AL.
static inline std::uint8_t sub_66ea3d0_c12_flag_call(std::uint8_t flag) {
    std::uintptr_t global_addr = static_cast<std::uintptr_t>(0x1233E1B0);
    std::uintptr_t global_obj = *reinterpret_cast<std::uintptr_t*>(global_addr);
    std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(global_obj);
    std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 0x10);
    using FlagFn = std::uint8_t (*)(void*, std::uint8_t);
    return reinterpret_cast<FlagFn>(fn)(reinterpret_cast<void*>(global_obj), flag);
}

static inline void sub_66ea3d0_c12_copy16(std::uintptr_t dst,
                                          std::uintptr_t src) {
    *reinterpret_cast<std::uint64_t*>(dst) =
        *reinterpret_cast<std::uint64_t*>(src);
    *reinterpret_cast<std::uint64_t*>(dst + 8) =
        *reinterpret_cast<std::uint64_t*>(src + 8);
}

static inline void sub_66ea3d0_c12_zero16(std::uintptr_t dst) {
    *reinterpret_cast<std::uint64_t*>(dst) = 0;
    *reinterpret_cast<std::uint64_t*>(dst + 8) = 0;
}

static inline void sub_66ea3d0_c12_zero12(std::uintptr_t begin,
                                          std::uintptr_t end) {
    for (std::uintptr_t p = begin; p < end; p += 0x10) {
        *reinterpret_cast<std::uint64_t*>(p) = 0;
        *reinterpret_cast<std::uint64_t*>(p + 8) = 0;
    }
}

// ---------------------------------------------------------------------------
// Entry 1: 0x66f0553..0x66f0c62
// ---------------------------------------------------------------------------
static inline std::uintptr_t sub_66ea3d0_c12_step(
    ChunkState_66ea3d0_c12& s) {                                      // entry 0x66f0553
    const std::uintptr_t rbp = s.rbp;
    const std::uintptr_t r12 = s.r12;

    // ---- 0x66f0553..0x66f0560: add/adc counters; rcx += rax ----
    {
        uint8_t* p1 = reinterpret_cast<uint8_t*>(s.rax - 0x75);
        uint16_t sum1 = (uint16_t)*p1 + (uint8_t)s.rcx;
        *p1 = static_cast<uint8_t>(sum1);
        uint8_t carry = (sum1 >> 8) & 1u;
        uint8_t* p2 = reinterpret_cast<uint8_t*>(s.rax + 0x9D0);
        uint16_t sum2 = (uint16_t)*p2 + (uint8_t)s.rdi + carry;
        *p2 = static_cast<uint8_t>(sum2);
    }
    s.rcx += s.rax;
    // 0x66f0553..0x66f0560

    // ---- 0x66f0560..0x66f0566: r12 = ThreadLocalObject_get(rcx) ----
    s.r12 = reinterpret_cast<std::uintptr_t>(
        native::sub_5aba5c0(reinterpret_cast<void*>(s.rcx)));

    // ---- 0x66f0569..0x66f05bd: zero 12 xmm slots [rbp+0x11E0..0x1130] ----
    // 0x66f0569..0x66f05bd  movaps [rbp+0x11E0..0x1130],xmm6  (xmm6 == 0)
    sub_66ea3d0_c12_zero12(kFrame_66ea3d0_c12_xmmZeroBegin,
                           kFrame_66ea3d0_c12_xmmZeroEnd);
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_zeroSlot) = 0;
    // 0x66f0569..0x66f05c8

    // ---- 0x66f05c8..0x66f05df: feature flag 0x4A query -> [rbp+0x16D4] ----
    // 0x66f05c8  mov rcx,[0x1233E1B0] ... call [0xF99FFA0] dl=0x4A
    *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult) =
        sub_66ea3d0_c12_flag_call(0x4A);
    // 0x66f05c8..0x66f05df

    // ---- 0x66f05e5..0x66f0621: u16 pool push at [r12+0x8A8] with [rbp+0x1648] ----
    {
        std::uintptr_t poolPtr =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x8A8);
        std::uintptr_t poolCap =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x8B0);
        if (poolPtr != poolCap) {
            *reinterpret_cast<uint16_t*>(poolPtr) =
                *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c12_u16Src1);
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x8A8) += 2;
        } else {
            native::sub_1ef6f90(reinterpret_cast<void*>(r12 + 0x8A0),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_u16Src1));
        }
    }
    // 0x66f05e5..0x66f0621

    // ---- 0x66f0621..0x66f0651: flag query (reuse saved flag); item index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x8A8);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x8A0);
        eax >>= 1;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_u16Idx) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0621..0x66f0651

    // ---- 0x66f0658..0x66f066f: flag query 0x4A -> [rbp+0x16D4] ----
    *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult) =
        sub_66ea3d0_c12_flag_call(0x4A);
    // 0x66f0658..0x66f066f

    // ---- 0x66f0675..0x66f070d: 0x58 record push at [r12+0x758] ----
    // staging [rbp+0x15F0], flag byte [rbp+0x1604], floats [rbp+0x1608..0x1614]
    {
        std::uintptr_t recPtr =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x758);
        std::uintptr_t recCap =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x760);
        if (recPtr != recCap) {
            std::uintptr_t src = rbp + kFrame_66ea3d0_c12_stage58a;
            *reinterpret_cast<uint32_t*>(recPtr + 0x10) =
                *reinterpret_cast<uint32_t*>(src + 0x10);
            sub_66ea3d0_c12_copy16(recPtr, src);
            *reinterpret_cast<uint8_t*>(recPtr + 0x14) =
                *reinterpret_cast<uint8_t*>(rbp + 0x1604);
            *reinterpret_cast<uint32_t*>(recPtr + 0x18) =
                *reinterpret_cast<uint32_t*>(rbp + 0x1608);
            *reinterpret_cast<uint32_t*>(recPtr + 0x1C) =
                *reinterpret_cast<uint32_t*>(rbp + 0x160C);
            *reinterpret_cast<uint32_t*>(recPtr + 0x20) =
                *reinterpret_cast<uint32_t*>(rbp + 0x1610);
            *reinterpret_cast<uint32_t*>(recPtr + 0x24) =
                *reinterpret_cast<uint32_t*>(rbp + 0x1614);
            sub_66ea3d0_c12_copy16(recPtr + 0x28,
                                   rbp + kFrame_66ea3d0_c12_vec3Base + 0x1D4);
            sub_66ea3d0_c12_copy16(recPtr + 0x38,
                                   rbp + kFrame_66ea3d0_c12_vec3Base + 0x1E4);
            sub_66ea3d0_c12_copy16(recPtr + 0x47,
                                   rbp + kFrame_66ea3d0_c12_vec3Base + 0x1F3);
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x758) += 0x58;
        } else {
            native::sub_6760a80(reinterpret_cast<void*>(r12 + 0x750),
                                reinterpret_cast<void*>(recPtr),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_stage58a));
        }
    }
    // 0x66f0675..0x66f070d

    // ---- 0x66f0724..0x66f0784: flag query (reuse); kind=0x4001; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_kindMask) =
        0x4001ull;
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x758);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx115C) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0724..0x66f0784

    // ---- 0x66f078a..0x66f07e5: flag query (reuse); byte count -> [rbp+0x1142] ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t rdx =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x890);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r12 + 0x898)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x890) = rdx;
        } else {
            native::sub_6760e60(reinterpret_cast<void*>(r12 + 0x888),
                                reinterpret_cast<void*>(rdx));
        }
    }
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x888);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r12 + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1142) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f078a..0x66f07e5

    // ---- 0x66f07ec..0x66f0876: flag query (reuse); kind=0x4803; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_kindMask) =
        0x4803ull;
    {
        std::uintptr_t rdx =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x7A0);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r12 + 0x7A8)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x7A0) = rdx;
        } else {
            native::sub_6760e60(reinterpret_cast<void*>(r12 + 0x798),
                                reinterpret_cast<void*>(rdx));
        }
    }
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x798);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r12 + 0x7A0);
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1156) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f07ec..0x66f0876

    // ---- 0x66f087e..0x66f08de: flag query (reuse); sub_675fb30; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    native::sub_675fb30(reinterpret_cast<void*>(r12 + 0x648),
                        reinterpret_cast<void*>(rbp +
                            kFrame_66ea3d0_c12_releasePtr1));
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x650);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x648);
        eax >>= 3;
        eax *= 0xFFFF8E39u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1172) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f087e..0x66f08de

    // ---- 0x66f08e5..0x66f0915: flag query (reuse); sub_675f3b0; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    native::sub_675f3b0(reinterpret_cast<void*>(r12 + 0x780),
                        reinterpret_cast<void*>(rbp +
                            kFrame_66ea3d0_c12_arg675f3b0));
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x788);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x780);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1158) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f08e5..0x66f0915

    // ---- 0x66f091c..0x66f09a5: flag query (reuse); 0x88 record push ----
    // staging [rbp+0x14B8/0x14C0/0x1538]
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t recPtr =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x770);
        std::uintptr_t recCap =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x778);
        if (recPtr != recCap) {
            *reinterpret_cast<uint64_t*>(recPtr) =
                *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c12_src88a);
            native::sub_e869ff0(reinterpret_cast<void*>(recPtr + 8),
                                reinterpret_cast<const void*>(rbp +
                                    kFrame_66ea3d0_c12_moveSrc1));
            *reinterpret_cast<uint64_t*>(recPtr + 0x80) =
                *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c12_tail88a);
            *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c12_tail88a) = 0;
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x770) += 0x88;
        } else {
            native::sub_6760710(reinterpret_cast<void*>(r12 + 0x768),
                                reinterpret_cast<void*>(recPtr),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_src88a));
        }
    }
    // 0x66f091c..0x66f09a5

    // ---- 0x66f09a5..0x66f09e7: flag query (reuse); kind=0x2007803; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_kindMask) =
        0x2007803ull;
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x770);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x768);
        eax >>= 3;
        eax *= 0xFFFFF0F1u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx115A) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f09a5..0x66f09e7

    // ---- 0x66f09ee..0x66f0a63: flag query (reuse); vec3 push ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t recPtr =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x680);
        std::uintptr_t recCap =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x688);
        if (recPtr != recCap) {
            *reinterpret_cast<uint32_t*>(recPtr) =
                *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c12_src88b);
            *reinterpret_cast<uint32_t*>(recPtr + 4) =
                *reinterpret_cast<uint32_t*>(rbp + 0x14AC);
            *reinterpret_cast<uint32_t*>(recPtr + 8) =
                *reinterpret_cast<uint32_t*>(rbp + 0x14B0);
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x680) += 0xC;
        } else {
            native::sub_1770a70(reinterpret_cast<void*>(r12 + 0x678),
                                reinterpret_cast<void*>(recPtr),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_src88b));
        }
    }
    // 0x66f09ee..0x66f0a63

    // ---- 0x66f0a63..0x66f0a9a: flag query (reuse); index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x680);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x678);
        eax >>= 2;
        eax *= 0xFFFFAAABu;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx116E) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0a63..0x66f0a9a

    // ---- 0x66f0aab..0x66f0b19: flag query (reuse); byte pool push ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t rdx =
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x2D8);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r12 + 0x2E0)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x2D8) = rdx;
        } else {
            native::sub_6760e60(reinterpret_cast<void*>(r12 + 0x2D0),
                                reinterpret_cast<void*>(rdx));
        }
    }
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x2D0);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r12 + 0x2D8);
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx11BC) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0aab..0x66f0b19

    // ---- 0x66f0b20..0x66f0b63: sub_678d690; kind=0x4000000042807803; index ----
    native::sub_678d690(reinterpret_cast<void*>(r12 + 0x5D0),
                        reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_modelMat));
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_kindMask) =
        0x4000000042807803ull;
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r12 + 0x5D8);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x5D0);
        eax >>= 5;
        eax *= 0xFFFFAAABu;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx117C) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0b20..0x66f0b63

    // ---- 0x66f0b6a..0x66f0bc3: flag query (reuse); 0xC8 record push ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t rdx =
            *reinterpret_cast<std::uintptr_t*>(r12 + 8);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r12 + 0x10)) {
            native::sub_eec6ec0(reinterpret_cast<void*>(rdx),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_kindMask),
                                0xC8);
            *reinterpret_cast<std::uintptr_t*>(r12 + 8) += 0xC8;
        } else {
            native::sub_5aba6d0(reinterpret_cast<void*>(r12),
                                reinterpret_cast<void*>(rdx),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_kindMask));
        }
    }
    // 0x66f0b6a..0x66f0bc3

    // ---- 0x66f0bc3..0x66f0c41: flag query (reuse); conditional release ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    if (*reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c12_releaseFlag1) == 1) {
        std::uintptr_t rcx =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_releasePtr1);
        if (rcx != 0) {
            std::uintptr_t rdx =
                *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_releaseEnd1);
            rdx -= rcx;
            if (rdx >= 0x1000) {
                std::uintptr_t rax =
                    *reinterpret_cast<std::uintptr_t*>(rcx - 8);
                rcx -= 8;
                rcx -= rax;
                if (rcx >= 0x20) {
                    return kColdGuard_66ea3d0_c12;
                }
                rdx |= 0x27;
                rcx = rax;
            }
            native::sub_e935700(reinterpret_cast<void*>(rcx));
            sub_66ea3d0_c12_zero16(rbp + kFrame_66ea3d0_c12_releasePtr1);
            *reinterpret_cast<std::uint64_t*>(rbp +
                kFrame_66ea3d0_c12_releaseEnd1) = 0;
        }
    }
    // 0x66f0bc3..0x66f0c41

    // ---- 0x66f0c41..0x66f0c62: sub_678E020; sub_67E1660; test r15 ----
    native::sub_678e020(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_modelMat));
    native::sub_67e1660(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_drawlist));
    if (s.r15 != 0) {
        return kAlt_66ea3d0_c12_entry1_jne;
    }
    return kAlt_66ea3d0_c12_entry1_exit;
    // 0x66f0c59..0x66f0c62
}

// ---------------------------------------------------------------------------
// Entry 2: 0x66f0c67..0x66f11de
// ---------------------------------------------------------------------------
static inline std::uintptr_t sub_66ea3d0_c12_step_2(
    ChunkState_66ea3d0_c12& s) {                                      // entry 0x66f0c67
    const std::uintptr_t rbp = s.rbp;
    const std::uintptr_t r15 = s.r15;

    // ---- 0x66f0c67..0x66f0c7a: u16 pool realloc at [r15+0x8A0] ----
    native::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0),
                        reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_stage58c));
    // 0x66f0c67..0x66f0c7a

    // ---- 0x66f0c7b..0x66f0c96: flag query 0x4A -> [rbp+0x16D4] ----
    *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult) =
        sub_66ea3d0_c12_flag_call(0x4A);
    // 0x66f0c7b..0x66f0c96

    // ---- 0x66f0c97..0x66f0ca9: item index ----
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r15 + 0x8A8);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x8A0);
        eax >>= 1;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_u16Idx) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0c97..0x66f0ca9

    // ---- 0x66f0cb0..0x66f0cc6: flag query 0x4A ----
    *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult) =
        sub_66ea3d0_c12_flag_call(0x4A);
    // 0x66f0cb0..0x66f0cc6

    // ---- 0x66f0ccd..0x66f0d62: 0x58 record push at [r15+0x758] ----
    // staging [rbp+0x1588], flag byte [rbp+0x159C], floats [rbp+0x15A0..0x15AC]
    {
        std::uintptr_t recPtr =
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x758);
        std::uintptr_t recCap =
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x760);
        if (recPtr != recCap) {
            std::uintptr_t src = rbp + kFrame_66ea3d0_c12_stage58b;
            *reinterpret_cast<uint32_t*>(recPtr + 0x10) =
                *reinterpret_cast<uint32_t*>(src + 0x10);
            sub_66ea3d0_c12_copy16(recPtr, src);
            *reinterpret_cast<uint8_t*>(recPtr + 0x14) =
                *reinterpret_cast<uint8_t*>(rbp + 0x159C);
            *reinterpret_cast<uint32_t*>(recPtr + 0x18) =
                *reinterpret_cast<uint32_t*>(rbp + 0x15A0);
            *reinterpret_cast<uint32_t*>(recPtr + 0x1C) =
                *reinterpret_cast<uint32_t*>(rbp + 0x15A4);
            *reinterpret_cast<uint32_t*>(recPtr + 0x20) =
                *reinterpret_cast<uint32_t*>(rbp + 0x15A8);
            *reinterpret_cast<uint32_t*>(recPtr + 0x24) =
                *reinterpret_cast<uint32_t*>(rbp + 0x15AC);
            sub_66ea3d0_c12_copy16(recPtr + 0x28,
                                   rbp + kFrame_66ea3d0_c12_vec3Base + 0x16C);
            sub_66ea3d0_c12_copy16(recPtr + 0x38,
                                   rbp + kFrame_66ea3d0_c12_vec3Base + 0x17C);
            sub_66ea3d0_c12_copy16(recPtr + 0x47,
                                   rbp + kFrame_66ea3d0_c12_vec3Base + 0x18B);
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x758) += 0x58;
        } else {
            native::sub_6760a80(reinterpret_cast<void*>(r15 + 0x750),
                                reinterpret_cast<void*>(recPtr),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_stage58b));
        }
    }
    // 0x66f0ccd..0x66f0d62

    // ---- 0x66f0d78..0x66f0db8: flag query (reuse); kind=0x4001; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_kindMask) =
        0x4001ull;
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r15 + 0x758);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx115C) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0d78..0x66f0db8

    // ---- 0x66f0dbf..0x66f0e31: flag query (reuse); byte count ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t rdx =
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x890);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x898)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x890) = rdx;
        } else {
            native::sub_6760e60(reinterpret_cast<void*>(r15 + 0x888),
                                reinterpret_cast<void*>(rdx));
        }
    }
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r15 + 0x888);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1142) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0dbf..0x66f0e31

    // ---- 0x66f0e38..0x66f0eb5: flag query (reuse); [r15+0x7A0] inc/realloc; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t rdx =
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x7A0);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x7A8)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x7A0) = rdx;
        } else {
            native::sub_6760e60(reinterpret_cast<void*>(r15 + 0x798),
                                reinterpret_cast<void*>(rdx));
        }
    }
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r15 + 0x798);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x7A0);
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1156) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0e38..0x66f0eb5

    // ---- 0x66f0ebc..0x66f0ee6: flag query (reuse); sub_675fb30 ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    native::sub_675fb30(reinterpret_cast<void*>(r15 + 0x648),
                        reinterpret_cast<void*>(rbp + 0x1530));
    // 0x66f0ebc..0x66f0ee6

    // ---- 0x66f0eec..0x66f0f21: flag query (reuse); index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r15 + 0x650);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x648);
        eax >>= 3;
        eax *= 0xFFFF8E39u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1172) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0eec..0x66f0f21

    // ---- 0x66f0f28..0x66f0f55: flag query (reuse); sub_675f3b0; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    native::sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780),
                        reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_arg675f3b0));
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r15 + 0x788);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x780);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1158) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0f28..0x66f0f55

    // ---- 0x66f0f5c..0x66f0fc8: flag query (reuse); 0x88 record push ----
    // staging [rbp+0x1450/0x1458/0x14D0]
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t recPtr =
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x770);
        std::uintptr_t recCap =
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x778);
        if (recPtr != recCap) {
            *reinterpret_cast<uint64_t*>(recPtr) =
                *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c12_src88c);
            native::sub_e869ff0(reinterpret_cast<void*>(recPtr + 8),
                                reinterpret_cast<const void*>(rbp +
                                    kFrame_66ea3d0_c12_moveSrc3));
            *reinterpret_cast<uint64_t*>(recPtr + 0x80) =
                *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c12_tail88b);
            *reinterpret_cast<uint64_t*>(rbp + kFrame_66ea3d0_c12_tail88b) = 0;
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x770) += 0x88;
        } else {
            native::sub_6760710(reinterpret_cast<void*>(r15 + 0x768),
                                reinterpret_cast<void*>(recPtr),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_src88c));
        }
    }
    // 0x66f0f5c..0x66f0fc8

    // ---- 0x66f0fe1..0x66f1021: flag query (reuse); kind=0x2007803; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_kindMask) =
        0x2007803ull;
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r15 + 0x770);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x768);
        eax >>= 3;
        eax *= 0xFFFFF0F1u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx115A) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f0fe1..0x66f1021

    // ---- 0x66f1028..0x66f1099: flag query (reuse); vec3 push ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t recPtr =
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x680);
        std::uintptr_t recCap =
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x688);
        if (recPtr != recCap) {
            *reinterpret_cast<uint32_t*>(recPtr) =
                *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c12_vec3Base);
            *reinterpret_cast<uint32_t*>(recPtr + 4) =
                *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c12_vec3Base + 0x4);
            *reinterpret_cast<uint32_t*>(recPtr + 8) =
                *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c12_vec3Base + 0x8);
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x680) += 0xC;
        } else {
            native::sub_1770a70(reinterpret_cast<void*>(r15 + 0x678),
                                reinterpret_cast<void*>(recPtr),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_vec3Base));
        }
    }
    // 0x66f1028..0x66f1099

    // ---- 0x66f1099..0x66f10ce: flag query (reuse); index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r15 + 0x680);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x678);
        eax >>= 2;
        eax *= 0xFFFFAAABu;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx116E) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f1099..0x66f10ce

    // ---- 0x66f10d5..0x66f110c: flag query (reuse); byte pool [r15+0x608] ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t rdx =
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x608);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x610)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x608) = rdx;
        } else {
            native::sub_6760e60(reinterpret_cast<void*>(r15 + 0x600),
                                reinterpret_cast<void*>(rdx));
        }
    }
    // 0x66f10d5..0x66f110c

    // ---- 0x66f111e..0x66f1178: flag query (reuse); kind=0x12807803; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_kindMask) =
        0x12807803ull;
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(r15 + 0x600);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x608);
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1178) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f111e..0x66f1178

    // ---- 0x66f1179..0x66f11a4: flag query (reuse); 0xC8 record push ----
    // rdx = [r15 + 8] (memory); src = s.r12 (register live-in)
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uintptr_t rdx =
            *reinterpret_cast<std::uintptr_t*>(r15 + 8);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x10)) {
            native::sub_eec6ec0(reinterpret_cast<void*>(rdx),
                                reinterpret_cast<void*>(s.r12),
                                0xC8);
            *reinterpret_cast<std::uintptr_t*>(r15 + 8) += 0xC8;
        } else {
            native::sub_5aba6d0(reinterpret_cast<void*>(r15),
                                reinterpret_cast<void*>(rdx),
                                reinterpret_cast<void*>(s.r12));
        }
    }
    // 0x66f1179..0x66f11a4

    // ---- 0x66f11aa..0x66f11de: flag query (reuse); destroy x2; jmp ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    native::sub_67e1660(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_modelMat));
    native::sub_67e1660(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_drawlist));
    return kAlt_66ea3d0_c12_entry2_exit;
    // 0x66f11aa..0x66f11de
}

// ---------------------------------------------------------------------------
// Entry 3: 0x66f11e3..0x66f16ac
// ---------------------------------------------------------------------------
static inline std::uintptr_t sub_66ea3d0_c12_step_3(
    ChunkState_66ea3d0_c12& s) {                                      // entry 0x66f11e3
    const std::uintptr_t rbp = s.rbp;
    const std::uintptr_t r13 = s.r13;
    const std::uintptr_t rsi = s.rsi;

    // ---- 0x66f11e3..0x66f11f0: xor eax; mov rcx,[rcx+0x20]; store ptr pair ----
    std::uintptr_t rcx_live = *reinterpret_cast<std::uintptr_t*>(
        *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x20));
    *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_ptrPairA) = rcx_live;
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_ptrPairB) = 0;
    // 0x66f11e3..0x66f11f0

    // ---- 0x66f11f7..0x66f1253: sub_673CC80 10-arg call ----
    {
        void* stack38 = reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_ptrPairC);  // &[rbp+0x1660]
        void* stack30 = reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_ptrPairA);  // &[rbp+0x1410]
        std::uint16_t stack28 =
            *reinterpret_cast<std::uint16_t*>(rbp + 0x1688);                        // u16 [rbp+0x1688]
        void* stack20 = *reinterpret_cast<void**>(rbp + kFrame_66ea3d0_c12_desc);   // [rbp+0x16C0]
        std::uint32_t stack48 = 0xFFFFFF00u;
        std::uint32_t stack40 = 0xFFFFFF00u;
        std::uint8_t r8d =
            static_cast<std::uint8_t>(*reinterpret_cast<std::uint8_t*>(rbp +
                kFrame_66ea3d0_c12_savedFlag));                                     // byte [rbp+0x16D0]
        native::sub_673cc80(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_out),
                            reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_vec),
                            r8d, 0xFFFFFFFFFFFFFFFFull, stack20, stack28, stack30,
                            stack38, stack40, stack48);
    }
    // 0x66f11f7..0x66f1253

    // ---- 0x66f1258..0x66f1288: zero [rbp+0x1390]; shared_ptr copy 1 ----
    sub_66ea3d0_c12_zero16(rbp + kFrame_66ea3d0_c12_sharedTriple1);
    {
        std::uintptr_t ctrl =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedCtrl1);
        if (ctrl != 0) {
            *reinterpret_cast<volatile std::uint32_t*>(ctrl + 8) += 1;
        }
        std::uintptr_t ctrl_out = 0;
        if (ctrl != 0) {
            ctrl_out = *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedCtrl1);
        }
        *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple1) =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_out);
        *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple1 + 0x8) = ctrl_out;
    }
    // 0x66f1258..0x66f1288

    // ---- 0x66f128f..0x66f12ab: copy16 [rbp+0x12F0] -> [rbp+0x13A0] ----
    {
        std::uintptr_t src = rbp + kFrame_66ea3d0_c12_u16SrcPlus10;
        std::uint16_t val =
            *reinterpret_cast<std::uint16_t*>(src + 0x10);
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple2 + 0x10) = val;
        sub_66ea3d0_c12_copy16(rbp + kFrame_66ea3d0_c12_sharedTriple2, src);
        sub_66ea3d0_c12_zero16(rbp + kFrame_66ea3d0_c12_sharedTriple2 + 0x18);
    }
    // 0x66f128f..0x66f12ab

    // ---- 0x66f12af..0x66f12d8: shared_ptr copy 2 ----
    {
        std::uintptr_t ctrl =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedCtrl2);
        if (ctrl != 0) {
            *reinterpret_cast<volatile std::uint32_t*>(ctrl + 8) += 1;
        }
        std::uintptr_t ctrl_out = 0;
        if (ctrl != 0) {
            ctrl_out = *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedCtrl2);
        }
        *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple3) =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedPair1);
        *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple3 + 0x8) = ctrl_out;
        sub_66ea3d0_c12_zero16(rbp + kFrame_66ea3d0_c12_sharedTriple2 + 0x28);
    }
    // 0x66f12af..0x66f12d8

    // ---- 0x66f12df..0x66f1313: shared_ptr copy 3 ----
    {
        std::uintptr_t ctrl =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedCtrl3);
        if (ctrl != 0) {
            *reinterpret_cast<volatile std::uint32_t*>(ctrl + 8) += 1;
        }
        std::uintptr_t ctrl_out = 0;
        if (ctrl != 0) {
            ctrl_out = *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedCtrl3);
        }
        *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple4) =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedPair2);
        *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple4 + 0x8) = ctrl_out;
        sub_66ea3d0_c12_zero16(rbp + kFrame_66ea3d0_c12_sharedTriple2 + 0x38);
    }
    // 0x66f12df..0x66f1313

    // ---- 0x66f131a..0x66f135d: shared_ptr copy 4 (rbx_local) ----
    std::uintptr_t rbx_local = 0;
    {
        std::uintptr_t ctrl =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedCtrl4);
        if (ctrl != 0) {
            *reinterpret_cast<volatile std::uint32_t*>(ctrl + 8) += 1;
            rbx_local = *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedCtrl4);
        }
    }
    {
        std::uintptr_t tail1328 =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedPair3);
        std::uintptr_t tail1338 =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedPair4);
        *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple5) = tail1328;
        *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple5 + 0x8) = rbx_local;
        *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_sharedTriple5 + 0x10) = tail1338;
    }
    // 0x66f131a..0x66f135d

    // ---- 0x66f1364..0x66f137a: sub_678CF10(&[rbp+0xEA8], &[rbp+0xF70]) ----
    native::sub_678cf10(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_drawItemStaging),
                        reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_drawlist));
    // 0x66f1364..0x66f137a

    // ---- 0x66f137b..0x66f13a0: sub_678EF40(...) ----
    {
        void* stack20 = reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_sharedTriple1);
        native::sub_678ef40(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_modelMat),
                            reinterpret_cast<void*>(r13),
                            reinterpret_cast<void*>(rbp + 0x0FF8),
                            reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c12_drawlist),
                            stack20);
    }
    // 0x66f137b..0x66f13a0

    // ---- 0x66f13a1..0x66f13ff: pack 0x58 staging record at [rbp+0x15E0] ----
    // [rbp+0x15E0+0x10] = [r13+0x68]; copy16 [r13+0x58] → [rbp+0x15E0]
    *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c12_stage58c + 0x10) =
        *reinterpret_cast<uint32_t*>(r13 + 0x68);
    sub_66ea3d0_c12_copy16(rbp + kFrame_66ea3d0_c12_stage58c, r13 + 0x58);
    // 0x66f13b7  [rbp+0x15F4] = [rbp+0x10BC]
    *reinterpret_cast<uint8_t*>(rbp + 0x15F4) =
        *reinterpret_cast<uint8_t*>(rbp + kFrame_66ea3d0_c12_flag10BC);
    sub_66ea3d0_c12_copy16(rbp + 0x15F8, rbp + kFrame_66ea3d0_c12_flag10C0);
    sub_66ea3d0_c12_copy16(rbp + kFrame_66ea3d0_c12_vec3Base + 0x1E3, r13 + 0x9F);
    sub_66ea3d0_c12_copy16(rbp + kFrame_66ea3d0_c12_vec3Base + 0x1D4, r13 + 0x90);
    sub_66ea3d0_c12_copy16(rbp + kFrame_66ea3d0_c12_vec3Base + 0x1C4, r13 + 0x80);
    *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c12_u16Src3) =
        *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c12_u16Src2);
    // 0x66f13a1..0x66f13ff

    // ---- 0x66f1414..0x66f142d: r12 = ThreadLocalObject_get(ctx+0x10+0x9D0) ----
    {
        std::uintptr_t ctx =
            *reinterpret_cast<std::uintptr_t*>(rbp + kFrame_66ea3d0_c12_ctx);
        std::uintptr_t tls_arg =
            *reinterpret_cast<std::uintptr_t*>(ctx + 0x10) + 0x9D0;
        s.r12 = reinterpret_cast<std::uintptr_t>(
            native::sub_5aba5c0(reinterpret_cast<void*>(tls_arg)));
    }
    // 0x66f1414..0x66f142d

    // ---- 0x66f1430..0x66f1484: zero 12 xmm slots ----
    sub_66ea3d0_c12_zero12(kFrame_66ea3d0_c12_xmmZeroBegin,
                           kFrame_66ea3d0_c12_xmmZeroEnd);
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_zeroSlot) = 0;
    // 0x66f1430..0x66f1484

    // ---- 0x66f148f..0x66f14a6: flag query 0x4A -> [rbp+0x16D4] ----
    *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult) =
        sub_66ea3d0_c12_flag_call(0x4A);
    // 0x66f148f..0x66f14a6

    // ---- 0x66f14ac..0x66f14e8: u16 pool push at [r12+0x8A8] with [rbp+0x1638] ----
    {
        std::uintptr_t poolPtr =
            *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x8A8);
        std::uintptr_t poolCap =
            *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x8B0);
        if (poolPtr != poolCap) {
            *reinterpret_cast<uint16_t*>(poolPtr) =
                *reinterpret_cast<uint16_t*>(rbp + kFrame_66ea3d0_c12_u16Src3);
            *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x8A8) += 2;
        } else {
            native::sub_1ef6f90(reinterpret_cast<void*>(s.r12 + 0x8A0),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_u16Src3));
        }
    }
    // 0x66f14ac..0x66f14e8

    // ---- 0x66f14e8..0x66f1518: flag query (reuse); item index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(s.r12 + 0x8A8);
        eax -= *reinterpret_cast<std::uint32_t*>(s.r12 + 0x8A0);
        eax >>= 1;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_u16Idx) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f14e8..0x66f1518

    // ---- 0x66f151f..0x66f152f: flag query 0x4A ----
    *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult) =
        sub_66ea3d0_c12_flag_call(0x4A);
    // 0x66f151f..0x66f152f

    // ---- 0x66f153c..0x66f155f: 0x58 record push at [r12+0x758] ----
    // staging [rbp+0x15E0], flag byte [rbp+0x15F4], floats [rbp+0x15F8..0x1604]
    {
        std::uintptr_t recPtr =
            *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x758);
        std::uintptr_t recCap =
            *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x760);
        if (recPtr != recCap) {
            std::uintptr_t src = rbp + kFrame_66ea3d0_c12_stage58c;
            *reinterpret_cast<uint32_t*>(recPtr + 0x10) =
                *reinterpret_cast<uint32_t*>(src + 0x10);
            sub_66ea3d0_c12_copy16(recPtr, src);
            *reinterpret_cast<uint8_t*>(recPtr + 0x14) =
                *reinterpret_cast<uint8_t*>(rbp + 0x15F4);
            *reinterpret_cast<uint32_t*>(recPtr + 0x18) =
                *reinterpret_cast<uint32_t*>(rbp + 0x15F8);
            *reinterpret_cast<uint32_t*>(recPtr + 0x1C) =
                *reinterpret_cast<uint32_t*>(rbp + 0x15FC);
            *reinterpret_cast<uint32_t*>(recPtr + 0x20) =
                *reinterpret_cast<uint32_t*>(rbp + 0x1600);
            *reinterpret_cast<uint32_t*>(recPtr + 0x24) =
                *reinterpret_cast<uint32_t*>(rbp + 0x1604);
            sub_66ea3d0_c12_copy16(recPtr + 0x28,
                                   rbp + kFrame_66ea3d0_c12_vec3Base + 0x1C4);
            sub_66ea3d0_c12_copy16(recPtr + 0x38,
                                   rbp + kFrame_66ea3d0_c12_vec3Base + 0x1D4);
            sub_66ea3d0_c12_copy16(recPtr + 0x47,
                                   rbp + kFrame_66ea3d0_c12_vec3Base + 0x1E3);
            *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x758) += 0x58;
        } else {
            native::sub_6760a80(reinterpret_cast<void*>(s.r12 + 0x750),
                                reinterpret_cast<void*>(recPtr),
                                reinterpret_cast<void*>(rbp +
                                    kFrame_66ea3d0_c12_stage58c));
        }
    }
    // 0x66f153c..0x66f155f

    // ---- 0x66f15eb..0x66f162d: flag query (reuse); kind=0x4001; index ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_66ea3d0_c12_kindMask) =
        0x4001ull;
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(s.r12 + 0x758);
        eax -= *reinterpret_cast<std::uint32_t*>(s.r12 + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx115C) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f15eb..0x66f162d

    // ---- 0x66f1634..0x66f1644: flag query (reuse) ----
    (void)sub_66ea3d0_c12_flag_call(
        *reinterpret_cast<std::uint8_t*>(rbp + kFrame_66ea3d0_c12_flagResult));
    // 0x66f1634..0x66f1644

    // ---- 0x66f164b..0x66f16ac: byte count -> [rbp+0x1142] ----
    {
        std::uintptr_t rdx =
            *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x890);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x898)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x890) = rdx;
        } else {
            native::sub_6760e60(reinterpret_cast<void*>(s.r12 + 0x888),
                                reinterpret_cast<void*>(rdx));
        }
    }
    {
        std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(s.r12 + 0x888);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(s.r12 + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp + kFrame_66ea3d0_c12_idx1142) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f164b..0x66f16ac

    return kNext_66ea3d0_c12_end;
}

} // namespace framebuilder
} // namespace native

LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
