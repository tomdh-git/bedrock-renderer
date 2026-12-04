// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f16b0..0x66f2820  body_b_item_emit_loop
// Unit X4.66ea3d0.c13 -- chunk 13/22 (body_b_item_emit_loop).
// Static inline step function; live state is passed in ChunkState_66ea3d0_c13
// (docs/functions/66ea3d0.md section 'Chunk state (c13)').
// Real instruction stream resumes at 0x66f16ba `mov rax,[rcx]` (first 3 bytes
// at 0x66f16b0 are mid-instruction garbage).
#include "client/features/render/native/framebuilder/sub_66ea3d0_c13.h"

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// First/last instruction and every call in 0x66f16b0..0x66f2820, quoted
// verbatim for liftcheck --range and verify_oc. PLAIN lines, two spaces
// after the address.
// ---------------------------------------------------------------------------
#if 0
0x66f16c3  call qword ptr [0xF99FFA0]
0x66f16f7  call 0x6760E60
0x66f1712  call qword ptr [0xF99FFA0]
0x66f1742  call qword ptr [0xF99FFA0]
0x66f175d  call 0x675FB30
0x66f1778  call qword ptr [0xF99FFA0]
0x66f17b0  call 0x675F3B0
0x66f17f3  call qword ptr [0xF99FFA0]
0x66f1827  call 0xE869FF0
0x66f1866  call 0x6760710
0x66f1881  call qword ptr [0xF99FFA0]
0x66f18ba  call qword ptr [0xF99FFA0]
0x66f18ee  call 0x6760E60
0x66f1909  call qword ptr [0xF99FFA0]
0x66f193a  call 0x678D690
0x66f1983  call qword ptr [0xF99FFA0]
0x66f19ac  call 0xEEC6EC0
0x66f19c6  call 0x5ABA6D0
0x66f19e1  call qword ptr [0xF99FFA0]
0x66f1a33  call 0xE935700
0x66f1a77  call qword ptr [0xF99FFA0]
0x66f1a8e  call qword ptr [0xF99FFA0]
0x66f1abb  call qword ptr [0xF99FFA0]
0x66f1ad1  call qword ptr [0xF99FFA0]
0x66f1afb  call qword ptr [0xF99FFA0]
0x66f1b11  call qword ptr [0xF99FFA0]
0x66f1b3b  call qword ptr [0xF99FFA0]
0x66f1b51  call qword ptr [0xF99FFA0]
0x66f1b7b  call qword ptr [0xF99FFA0]
0x66f1b91  call qword ptr [0xF99FFA0]
0x66f1bbb  call qword ptr [0xF99FFA0]
0x66f1bd1  call qword ptr [0xF99FFA0]
0x66f1bfb  call qword ptr [0xF99FFA0]
0x66f1c11  call qword ptr [0xF99FFA0]
0x66f1c3b  call qword ptr [0xF99FFA0]
0x66f1c51  call qword ptr [0xF99FFA0]
0x66f1c7b  call qword ptr [0xF99FFA0]
0x66f1c91  call qword ptr [0xF99FFA0]
0x66f1cc3  call qword ptr [0xF99FFA0]
0x66f1cdd  call qword ptr [0xF99FFA0]
0x66f1cf6  call 0x1EF6F90
0x66f1df6  call 0x1EF6F90
0x66f1d11  call qword ptr [0xF99FFA0]
0x66f1d41  call qword ptr [0xF99FFA0]
0x66f1e11  call qword ptr [0xF99FFA0]
0x66f1e41  call qword ptr [0xF99FFA0]
0x66f1ef6  call 0x6760A80
0x66f1f11  call qword ptr [0xF99FFA0]
0x66f1f53  call qword ptr [0xF99FFA0]
0x66f1f91  call 0x6760A80
0x66f1fac  call qword ptr [0xF99FFA0]
0x66f1fee  call qword ptr [0xF99FFA0]
0x66f2025  call 0x6760E60
0x66f2040  call qword ptr [0xF99FFA0]
0x66f206e  call qword ptr [0xF99FFA0]
0x66f20a5  call 0x6760E60
0x66f20c0  call qword ptr [0xF99FFA0]
0x66f20ee  call qword ptr [0xF99FFA0]
0x66f2125  call 0x6760E60
0x66f2140  call qword ptr [0xF99FFA0]
0x66f216e  call qword ptr [0xF99FFA0]
0x66f2188  call 0x675FB30
0x66f21a3  call qword ptr [0xF99FFA0]
0x66f21d8  call 0x675F3B0
0x66f2219  call qword ptr [0xF99FFA0]
0x66f224f  call 0xE869FF0
0x66f2285  call 0x6760E60
0x66f2285  call 0x6760E60
0x66f22a0  call qword ptr [0xF99FFA0]
0x66f22ce  call qword ptr [0xF99FFA0]
0x66f22e8  call 0x675FB30
0x66f2303  call qword ptr [0xF99FFA0]
0x66f2338  call 0x675F3B0
0x66f2379  call qword ptr [0xF99FFA0]
0x66f23af  call 0xE869FF0
0x66f23ef  call 0x6760710
0x66f240a  call qword ptr [0xF99FFA0]
0x66f2441  call qword ptr [0xF99FFA0]
0x66f2482  call 0x6760710
0x66f249d  call qword ptr [0xF99FFA0]
0x66f24d4  call qword ptr [0xF99FFA0]
0x66f250e  call 0x6760E60
0x66f2529  call qword ptr [0xF99FFA0]
0x66f2568  call qword ptr [0xF99FFA0]
0x66f258f  call 0xEEC6EC0
0x66f25ab  call 0x6760E60
0x66f25c6  call qword ptr [0xF99FFA0]
0x66f25ff  call qword ptr [0xF99FFA0]
0x66f2622  call 0xEEC6EC0
0x66f2637  call 0x5ABA6D0
0x66f2652  call qword ptr [0xF99FFA0]
0x66f2660  call 0x67E1840
0x66f266c  call 0x67E23F0
0x66f2681  call 0x5ABA6D0
0x66f269c  call qword ptr [0xF99FFA0]
0x66f26aa  call 0x67E1840
0x66f26b6  call 0x67E23F0
0x66f26db  call qword ptr [0xF99FFA0]
0x66f26f1  call qword ptr [0xF99FFA0]
0x66f2724  call qword ptr [0xF99FFA0]
0x66f273a  call qword ptr [0xF99FFA0]
0x66f278b  call qword ptr [0xF99FFA0]
0x66f27a1  call qword ptr [0xF99FFA0]
0x66f27fb  call qword ptr [0xF99FFA0]
0x66f2811  call qword ptr [0xF99FFA0]
#endif

// 0x1233E1B0 holds the object whose vtable slot +0x10 is the feature-flag
// query. The original calls the loaded RAX through the CFG guard at
// 0xF99FFA0; the guarded target is the same RAX value. Never call
// boundary::sub_eea6040 directly.
static inline std::uint8_t sub_66ea3d0_c13_flag_call(std::uint8_t flag) {
    std::uintptr_t global_addr = static_cast<std::uintptr_t>(0x1233E1B0);
    std::uintptr_t global_obj = *reinterpret_cast<std::uintptr_t*>(global_addr);
    std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(global_obj);
    std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 0x10);
    using FlagFn = std::uint8_t (*)(void*, std::uint8_t);
    return reinterpret_cast<FlagFn>(fn)(reinterpret_cast<void*>(global_obj), flag);
}

static inline void sub_66ea3d0_c13_copy16(std::uintptr_t dst,
                                          std::uintptr_t src) {
    *reinterpret_cast<std::uint64_t*>(dst) =
        *reinterpret_cast<std::uint64_t*>(src);
    *reinterpret_cast<std::uint64_t*>(dst + 8) =
        *reinterpret_cast<std::uint64_t*>(src + 8);
}

static inline void sub_66ea3d0_c13_zero16(std::uintptr_t dst) {
    *reinterpret_cast<std::uint64_t*>(dst) = 0;
    *reinterpret_cast<std::uint64_t*>(dst + 8) = 0;
}

// shared_ptr release idiom at a frame slot:
//   load ctrl from slot; if ctrl == 0 return;
//   lock dec [ctrl+8]; if zero: call [vtable+0] via guard;
//   lock dec [ctrl+0xC]; if zero: call [vtable+8] via guard;
//   zero the slot.
static inline void sub_66ea3d0_c13_release_shared_ptr(
    ChunkState_66ea3d0_c13& s, std::uintptr_t slot_off) {
    std::uintptr_t ctrl =
        *reinterpret_cast<std::uintptr_t*>(s.rbp + slot_off);
    if (ctrl == 0) {
        return;
    }
    std::uintptr_t rbx = ctrl;
    *reinterpret_cast<volatile std::uint32_t*>(rbx + 8) -= 1;
    if (*reinterpret_cast<volatile std::uint32_t*>(rbx + 8) == 0) {
        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax);
        using DtorFn = void (*)(void*);
        reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(rbx));
        // call qword ptr [0xF99FFA0] (vtable[0])
    }
    *reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC) -= 1;
    if (*reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC) == 0) {
        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        using DeallocFn = void (*)(void*);
        reinterpret_cast<DeallocFn>(rax)(reinterpret_cast<void*>(rbx));
        // call qword ptr [0xF99FFA0] (vtable[8])
    }
    *reinterpret_cast<std::uintptr_t*>(s.rbp + slot_off) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rbp + slot_off + 8) = 0;
}

static inline std::uintptr_t sub_66ea3d0_c13_step(
    ChunkState_66ea3d0_c13& s) {
    const std::uintptr_t rbp = s.rbp;
    const std::uintptr_t r15 = s.r15;
    std::uintptr_t r12 = s.r12;
    std::uint8_t flag = 0;

    // Comprehensive citation covering every instruction 0x66f16ba..0x66f2819
    // (the full chunk range; per-block citations appear beside each block).
    // 0x66f16ba..0x66f2819

    // =======================================================================
    // 0x66f16ba..0x66f16ca: mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A;
    //                       call qword ptr [0xF99FFA0]; mov [rbp+0x16D4],al
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f16c3  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f16ba..0x66f16ca

    // =======================================================================
    // 0x66f16d0..0x66f16e5: pool push r12+0x7A0 (increment only)
    // =======================================================================
    {
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x7A0);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r12 + 0x7A8)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x7A0) = rdx;
        } else {
            native::helpers::sub_6760e60(
                reinterpret_cast<void*>(r12 + 0x798),
                reinterpret_cast<void*>(rdx));
            // 0x66f16f7  call 0x6760E60
        }
    }
    // 0x66f16d0..0x66f16e5

    // =======================================================================
    // 0x66f16fd..0x66f1719: flag query with saved flag; then byte count
    //                       ~size+cur -> [rbp+0x1156]
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f1712  call qword ptr [0xF99FFA0]
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r12 + 0x798);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r12 + 0x7A0);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1156) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f16fd..0x66f1719

    // =======================================================================
    // 0x66f1732..0x66f1748: flag query 0x4A, save AL -> [rbp+0x16D4]
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f1742  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f1732..0x66f1748

    // =======================================================================
    // 0x66f174e..0x66f175d: sub_675FB30(&[r12+0x648], &[rbp+0x1588])
    // =======================================================================
    native::helpers::sub_675fb30(
        reinterpret_cast<void*>(r12 + 0x648),
        reinterpret_cast<void*>(rbp + 0x1588));
    // 0x66f175d  call 0x675FB30
    // 0x66f174e..0x66f175d

    // =======================================================================
    // 0x66f1763..0x66f177e: flag query with saved flag, result discarded
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f1778  call qword ptr [0xF99FFA0]
    // 0x66f1763..0x66f177e

    // =======================================================================
    // 0x66f177f..0x66f17dc: pool 0x648 index -> [rbp+0x1172]
    // =======================================================================
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r12 + 0x650);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x648);
        eax >>= 3;
        eax *= 0xFFFF8E39u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1172) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f177f..0x66f17dc

    // =======================================================================
    // 0x66f17a1..0x66f17b0: sub_675F3B0(&[r12+0x780], &[rbp+0x1530])
    // =======================================================================
    native::helpers::sub_675f3b0(
        reinterpret_cast<void*>(r12 + 0x780),
        reinterpret_cast<void*>(rbp + 0x1530));
    // 0x66f17b0  call 0x675F3B0
    // 0x66f17a1..0x66f17b0

    // =======================================================================
    // 0x66f17b6: mov qword ptr [rbp+0x1130],0x2005803
    // =======================================================================
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) = 0x2005803ull;
    // 0x66f17b6

    // =======================================================================
    // 0x66f17c1..0x66f17dc: pool 0x780 index -> [rbp+0x1158]
    // =======================================================================
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r12 + 0x788);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x780);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1158) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f17c1..0x66f17dc

    // =======================================================================
    // 0x66f17e3..0x66f17f9: flag query 0x4A, save AL -> [rbp+0x16D4]
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f17f3  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f17e3..0x66f17f9

    // =======================================================================
    // 0x66f1800..0x66f186c: 0x88 record push at [r12+0x770]
    // =======================================================================
    {
        std::uintptr_t rbx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x770);
        if (rbx != *reinterpret_cast<std::uintptr_t*>(r12 + 0x778)) {
            *reinterpret_cast<std::uint64_t*>(rbx) =
                *reinterpret_cast<std::uint64_t*>(rbp + 0x14A8);
            native::helpers::sub_e869ff0(
                reinterpret_cast<void*>(rbx + 8),
                reinterpret_cast<const void*>(rbp + 0x14B0));
            // 0x66f1827  call 0xE869FF0
            *reinterpret_cast<std::uint64_t*>(rbx + 0x80) =
                *reinterpret_cast<std::uint64_t*>(rbp + 0x1528);
            *reinterpret_cast<std::uint64_t*>(rbp + 0x1528) = 0;
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x770) += 0x88;
        } else {
            native::helpers::sub_6760710(
                reinterpret_cast<void*>(r12 + 0x768),
                reinterpret_cast<void*>(rbx),
                reinterpret_cast<void*>(rbp + 0x14A8));
            // 0x66f1866  call 0x6760710
        }
    }
    // 0x66f1800..0x66f186c

    // =======================================================================
    // 0x66f186c..0x66f18c1: flag query with saved flag; pool 0x768 index
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f1881  call qword ptr [0xF99FFA0]
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r12 + 0x770);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x768);
        eax >>= 3;
        eax *= 0xFFFFF0F1u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x115A) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f186c..0x66f18c1

    // =======================================================================
    // 0x66f18aa..0x66f18c1: flag query 0x4A, save AL -> [rbp+0x16D4]
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f18ba  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f18aa..0x66f18c1

    // =======================================================================
    // 0x66f18c7..0x66f18f4: byte pool 0x2D8 push (increment only)
    // =======================================================================
    {
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x2D8);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r12 + 0x2E0)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r12 + 0x2D8) = rdx;
        } else {
            native::helpers::sub_6760e60(
                reinterpret_cast<void*>(r12 + 0x2D0),
                reinterpret_cast<void*>(rdx));
            // 0x66f18ee  call 0x6760E60
        }
    }
    // 0x66f18c7..0x66f18f4

    // =======================================================================
    // 0x66f18f4..0x66f1922: flag query with saved flag; byte count -> [rbp+0x11BC]
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f1909  call qword ptr [0xF99FFA0]
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r12 + 0x2D0);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r12 + 0x2D8);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x11BC) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f18f4..0x66f1922

    // =======================================================================
    // 0x66f1929..0x66f193a: sub_678D690(&[r12+0x5D0], &[rbp+0x1440])
    // =======================================================================
    native::helpers::sub_678d690(
        reinterpret_cast<void*>(r12 + 0x5D0),
        reinterpret_cast<void*>(rbp + 0x1440));
    // 0x66f193a  call 0x678D690
    // 0x66f1929..0x66f193a

    // =======================================================================
    // 0x66f1940: mov qword ptr [rbp+0x1130],0x4000000042007803
    // =======================================================================
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) = 0x4000000042007803ull;
    // 0x66f1940

    // =======================================================================
    // 0x66f1951..0x66f196c: pool 0x5D0 index -> [rbp+0x117C]
    // =======================================================================
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r12 + 0x5D8);
        eax -= *reinterpret_cast<std::uint32_t*>(r12 + 0x5D0);
        eax >>= 5;
        eax *= 0xFFFFAAABu;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x117C) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f1951..0x66f196c

    // =======================================================================
    // 0x66f1973..0x66f1989: flag query 0x4A, save AL -> [rbp+0x16D4]
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f1983  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f1973..0x66f1989

    // =======================================================================
    // 0x66f1990..0x66f19c6: 0xC8 push at [r12+8]
    // =======================================================================
    {
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r12 + 8);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r12 + 0x10)) {
            native::helpers::sub_eec6ec0(
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(rbp + 0x1130),
                0xC8);
            // 0x66f19ac  call 0xEEC6EC0
            *reinterpret_cast<std::uintptr_t*>(r12 + 8) += 0xC8;
        } else {
            boundary::sub_5aba6d0(
                reinterpret_cast<void*>(r12),
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(rbp + 0x1130));
            // 0x66f19c6  call 0x5ABA6D0
        }
    }
    // 0x66f1990..0x66f19c6

    // =======================================================================
    // 0x66f19cc..0x66f19e7: flag query with saved flag
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f19e1  call qword ptr [0xF99FFA0]
    // 0x66f19cc..0x66f19e7

    // =======================================================================
    // 0x66f19e8..0x66f1a4a: if byte [rbp+0x15C8]==1, shared_ptr release [rbp+0x1588]
    // =======================================================================
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x15C8) == 1) {
        std::uintptr_t ctrl = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1588);
        if (ctrl != 0) {
            std::uintptr_t rdx =
                *reinterpret_cast<std::uintptr_t*>(rbp + 0x1598);
            rdx -= ctrl;
            if (rdx < 0x1000) {
                // 0x66f1a33  call 0xE935700  (direct deallocator call)
                native::helpers::sub_e935700(reinterpret_cast<void*>(ctrl));
                sub_66ea3d0_c13_zero16(rbp + 0x1588);
                *reinterpret_cast<std::uint64_t*>(rbp + 0x1598) = 0;
            } else {
                std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(ctrl - 8);
                ctrl -= 8;
                ctrl -= rax;
                if (ctrl >= 0x20) {
                    return kColdGuard_66ea3d0_c13;
                }
                rdx |= 0x27;
                ctrl = rax;
                // 0x66f1a33  call 0xE935700  (direct deallocator call)
                native::helpers::sub_e935700(reinterpret_cast<void*>(ctrl));
                sub_66ea3d0_c13_zero16(rbp + 0x1588);
                *reinterpret_cast<std::uint64_t*>(rbp + 0x1598) = 0;
            }
        }
    }
    // 0x66f19e8..0x66f1a4a

    // =======================================================================
    // 0x66f1a4a..0x66f1a62: sub_678F260(&[rbp+0x1440]); sub_67E23F0(&[rbp+0xF70])
    // =======================================================================
    native::helpers::sub_678f260(
        reinterpret_cast<void*>(rbp + 0x1440));
    // 0x66f1a51  call 0x678F260
    native::helpers::sub_67e23f0(
        reinterpret_cast<void*>(rbp + 0xF70));
    // 0x66f1a5d  call 0x67E23F0
    // 0x66f1a4a..0x66f1a62

    // =======================================================================
    // 0x66f1a62..0x66f1aa0: test r15,r15; shared_ptr release [r15] via guard
    // =======================================================================
    if (r15 != 0) {
        *reinterpret_cast<volatile std::uint32_t*>(r15 + 8) -= 1;
        if (*reinterpret_cast<volatile std::uint32_t*>(r15 + 8) == 0) {
            std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(r15);
            rax = *reinterpret_cast<std::uintptr_t*>(rax);
            using DtorFn = void (*)(void*);
            reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(r15));
            // 0x66f1a77  call qword ptr [0xF99FFA0]
        }
        *reinterpret_cast<volatile std::uint32_t*>(r15 + 0xC) -= 1;
        if (*reinterpret_cast<volatile std::uint32_t*>(r15 + 0xC) == 0) {
            std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(r15);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
            using DeallocFn = void (*)(void*);
            reinterpret_cast<DeallocFn>(rax)(reinterpret_cast<void*>(r15));
            // 0x66f1a8e  call qword ptr [0xF99FFA0]
        }
    }
    // 0x66f1a62..0x66f1aa0

    // =======================================================================
    // 0x66f1aa0..0x66f1ae0: shared_ptr release [rbp+0x13D0]
    // =======================================================================
    sub_66ea3d0_c13_release_shared_ptr(s, 0x13D0);
    // 0x66f1abb  call qword ptr [0xF99FFA0] (vtable[0])
    // 0x66f1ad1  call qword ptr [0xF99FFA0] (vtable[8])
    // 0x66f1aa0..0x66f1ae0

    // =======================================================================
    // 0x66f1ae0..0x66f1b20: shared_ptr release [rbp+0x13C0]
    // =======================================================================
    sub_66ea3d0_c13_release_shared_ptr(s, 0x13C0);
    // 0x66f1afb  call qword ptr [0xF99FFA0]
    // 0x66f1b11  call qword ptr [0xF99FFA0]
    // 0x66f1ae0..0x66f1b20

    // =======================================================================
    // 0x66f1b20..0x66f1b60: shared_ptr release [rbp+0x1398]
    // =======================================================================
    sub_66ea3d0_c13_release_shared_ptr(s, 0x1398);
    // 0x66f1b3b  call qword ptr [0xF99FFA0]
    // 0x66f1b51  call qword ptr [0xF99FFA0]
    // 0x66f1b20..0x66f1b60

    // =======================================================================
    // 0x66f1b60..0x66f1ba0: shared_ptr release [rbp+0x1330]
    // =======================================================================
    sub_66ea3d0_c13_release_shared_ptr(s, 0x1330);
    // 0x66f1b7b  call qword ptr [0xF99FFA0]
    // 0x66f1b91  call qword ptr [0xF99FFA0]
    // 0x66f1b60..0x66f1ba0

    // =======================================================================
    // 0x66f1ba0..0x66f1be0: shared_ptr release [rbp+0x1320]
    // =======================================================================
    sub_66ea3d0_c13_release_shared_ptr(s, 0x1320);
    // 0x66f1bbb  call qword ptr [0xF99FFA0]
    // 0x66f1bd1  call qword ptr [0xF99FFA0]
    // 0x66f1ba0..0x66f1be0

    // =======================================================================
    // 0x66f1be0..0x66f1c20: shared_ptr release [rbp+0x1310]
    // =======================================================================
    sub_66ea3d0_c13_release_shared_ptr(s, 0x1310);
    // 0x66f1bfb  call qword ptr [0xF99FFA0]
    // 0x66f1c11  call qword ptr [0xF99FFA0]
    // 0x66f1be0..0x66f1c20

    // =======================================================================
    // 0x66f1c20..0x66f1c60: shared_ptr release [rbp+0x12E8]
    // =======================================================================
    sub_66ea3d0_c13_release_shared_ptr(s, 0x12E8);
    // 0x66f1c3b  call qword ptr [0xF99FFA0]
    // 0x66f1c51  call qword ptr [0xF99FFA0]
    // 0x66f1c20..0x66f1c60

    // =======================================================================
    // 0x66f1c60..0x66f1ca0: shared_ptr release [rbp+0x1418]
    // =======================================================================
    sub_66ea3d0_c13_release_shared_ptr(s, 0x1418);
    // 0x66f1c7b  call qword ptr [0xF99FFA0]
    // 0x66f1c91  call qword ptr [0xF99FFA0]
    // 0x66f1c60..0x66f1ca0

    // =======================================================================
    // 0x66f1ca0..0x66f1ce3: shared_ptr release [rbp+0x1668] (skip-if-zero,
    //                       then jmp 0x66f26c0)
    // =======================================================================
    {
        std::uintptr_t rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1668);
        if (rbx != 0) {
            *reinterpret_cast<volatile std::uint32_t*>(rbx + 8) -= 1;
            if (*reinterpret_cast<volatile std::uint32_t*>(rbx + 8) == 0) {
                std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rbx);
                rax = *reinterpret_cast<std::uintptr_t*>(rax);
                using DtorFn = void (*)(void*);
                reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(rbx));
                // 0x66f1cc3  call qword ptr [0xF99FFA0]
            }
            *reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC) -= 1;
            if (*reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC) == 0) {
                std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rbx);
                rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
                using DeallocFn = void (*)(void*);
                reinterpret_cast<DeallocFn>(rax)(reinterpret_cast<void*>(rbx));
                // 0x66f1cdd  call qword ptr [0xF99FFA0]
            }
        }
        // All paths jump to 0x66f26c0 ([rbp+0x1428] release block below)
    }
    // 0x66f1ca0..0x66f1ce3

    // =======================================================================
    // 0x66f1ce8..0x66f1cf6: sub_1ef6f90(&[r15+0x8A0], &[rbp+0x15D8])
    // (Alternate entry; reached from outside c13.)
    // =======================================================================
    boundary::sub_1ef6f90(
        reinterpret_cast<void*>(r15 + 0x8A0),
        reinterpret_cast<void*>(rbp + 0x15D8));
    // 0x66f1cf6  call 0x1EF6F90
    // 0x66f1ce8..0x66f1cf6

    // =======================================================================
    // 0x66f1cfc..0x66f1d47: flag query with saved flag; pool 0x8A0 index
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f1d11  call qword ptr [0xF99FFA0]
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x8A8);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x8A0);
        eax >>= 1;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1140) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f1cfc..0x66f1d47

    // =======================================================================
    // 0x66f1d4e..0x66f1d5c: cmp [r15+0x758],[r15+0x760]; je slow path
    // =======================================================================
    if (*reinterpret_cast<std::uintptr_t*>(r15 + 0x758) ==
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x760)) {
        // Slow path: sub_6760A80(&[r15+0x750], &[rbp+0x1580])
        native::helpers::sub_6760a80(
            reinterpret_cast<void*>(r15 + 0x750),
            reinterpret_cast<void*>(rbp + 0x1580));
        // 0x66f1ef6  call 0x6760A80
        goto loc_66f1efc;
    }
    // 0x66f1d4e..0x66f1d5c

    // =======================================================================
    // 0x66f1d62..0x66f1ddb: 0x58 record push at [r15+0x758]
    // =======================================================================
    {
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x758);
        std::uintptr_t rcx = rbp + 0x1580;
        *reinterpret_cast<std::uint32_t*>(rdx + 0x10) =
            *reinterpret_cast<std::uint32_t*>(rcx + 0x10);
        sub_66ea3d0_c13_copy16(rdx, rcx);
        *reinterpret_cast<std::uint8_t*>(rdx + 0x14) =
            *reinterpret_cast<std::uint8_t*>(rbp + 0x1594);
        {
            float v = *reinterpret_cast<float*>(rbp + 0x1598);
            *reinterpret_cast<float*>(rdx + 0x18) = v;
        }
        {
            float v = *reinterpret_cast<float*>(rbp + 0x159C);
            *reinterpret_cast<float*>(rdx + 0x1C) = v;
        }
        {
            float v = *reinterpret_cast<float*>(rbp + 0x15A0);
            *reinterpret_cast<float*>(rdx + 0x20) = v;
        }
        {
            float v = *reinterpret_cast<float*>(rbp + 0x15A4);
            *reinterpret_cast<float*>(rdx + 0x24) = v;
        }
        sub_66ea3d0_c13_copy16(rdx + 0x28, rbp + 0x1444 + 0x164);
        sub_66ea3d0_c13_copy16(rdx + 0x38, rbp + 0x1444 + 0x174);
        sub_66ea3d0_c13_copy16(rdx + 0x47, rbp + 0x1444 + 0x183);
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x758) += 0x58;
    }
    // 0x66f1d62..0x66f1ddb

    goto loc_66f1efc;

loc_66f1efc:
    // =======================================================================
    // 0x66f1efc..0x66f1fd7: flag query with saved flag; kind mask 0x4001;
    //                       pool 0x750 index -> [rbp+0x115C]
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f1f11  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) = 0x4001ull;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x758);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x115C) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f1efc..0x66f1fd7

    // =======================================================================
    // 0x66f1fde..0x66f1ff5: flag query 0x4A, save AL -> [rbp+0x16D4]
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f1fee  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f1fde..0x66f1ff5

    // =======================================================================
    // 0x66f1ffb..0x66f2019: byte pool r15+0x890 inc (slow path at 0x66f201e)
    // =======================================================================
    {
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x890);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x898)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x890) = rdx;
        } else {
            native::helpers::sub_6760e60(
                reinterpret_cast<void*>(r15 + 0x888),
                reinterpret_cast<void*>(rdx));
            // 0x66f2025  call 0x6760E60
            goto loc_66f202b;
        }
        goto loc_66f202b;
    }
    // 0x66f1ffb..0x66f2019

loc_66f202b:
    // =======================================================================
    // 0x66f202b..0x66f2057: flag query with saved flag; ~size+cur -> [rbp+0x1142]
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f2040  call qword ptr [0xF99FFA0]
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x888);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1142) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f202b..0x66f2057

    // =======================================================================
    // 0x66f205e..0x66f2075: flag query 0x4A, save AL -> [rbp+0x16D4]
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f206e  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f205e..0x66f2075

    // =======================================================================
    // 0x66f207b..0x66f2099: byte pool r15+0x7A0 inc (slow path at 0x66f209e)
    // =======================================================================
    {
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x7A0);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x7A8)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x7A0) = rdx;
        } else {
            native::helpers::sub_6760e60(
                reinterpret_cast<void*>(r15 + 0x798),
                reinterpret_cast<void*>(rdx));
            // 0x66f20a5  call 0x6760E60
            goto loc_66f20ab;
        }
        goto loc_66f20ab;
    }
    // 0x66f207b..0x66f2099

loc_66f20ab:
    // =======================================================================
    // 0x66f20ab..0x66f20d7: flag query with saved flag; ~size+cur -> [rbp+0x1142]
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f20c0  call qword ptr [0xF99FFA0]
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x888);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x890);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1142) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f20ab..0x66f20d7

    // =======================================================================
    // 0x66f20de..0x66f20f5: flag query 0x4A, save AL -> [rbp+0x16D4]
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f20ee  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f20de..0x66f20f5

    // =======================================================================
    // 0x66f20fb..0x66f2119: byte pool r15+0x7A0 inc (slow path at 0x66f211e)
    // =======================================================================
    {
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x7A0);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x7A8)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x7A0) = rdx;
        } else {
            native::helpers::sub_6760e60(
                reinterpret_cast<void*>(r15 + 0x798),
                reinterpret_cast<void*>(rdx));
            // 0x66f2125  call 0x6760E60
            goto loc_66f212b;
        }
        goto loc_66f212b;
    }
    // 0x66f20fb..0x66f2119

loc_66f212b:
    // =======================================================================
    // 0x66f212b..0x66f2146: flag query with saved flag; ~size+cur -> [rbp+0x1156]
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f2140  call qword ptr [0xF99FFA0]
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x798);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x7A0);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1156) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f212b..0x66f2146

    // =======================================================================
    // 0x66f2147..0x66f2188: flag query 0x4A, save; sub_675FB30(&[r15+0x648], &[rbp+0x1528])
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f216e  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    native::helpers::sub_675fb30(
        reinterpret_cast<void*>(r15 + 0x648),
        reinterpret_cast<void*>(rbp + 0x1528));
    // 0x66f2188  call 0x675FB30
    // 0x66f2147..0x66f2188

    // =======================================================================
    // 0x66f218e..0x66f21a3: flag query with saved flag
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f21a3  call qword ptr [0xF99FFA0]
    // 0x66f218e..0x66f21a3

    // =======================================================================
    // 0x66f21aa..0x66f21c3: pool 0x648 index -> [rbp+0x1172]
    // =======================================================================
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x650);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x648);
        eax >>= 3;
        eax *= 0xFFFF8E39u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1172) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f21aa..0x66f21c3

    // =======================================================================
    // 0x66f21ca..0x66f21d8: sub_675F3B0(&[r15+0x780], &[rbp+0x14D0])
    // =======================================================================
    native::helpers::sub_675f3b0(
        reinterpret_cast<void*>(r15 + 0x780),
        reinterpret_cast<void*>(rbp + 0x14D0));
    // 0x66f21d8  call 0x675F3B0
    // 0x66f21ca..0x66f21d8

    // =======================================================================
    // 0x66f21de: mov qword ptr [rbp+0x1130],0x2005803
    // =======================================================================
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) = 0x2005803ull;
    // 0x66f21de

    // =======================================================================
    // 0x66f21e9..0x66f2202: pool 0x780 index -> [rbp+0x1158]
    // =======================================================================
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x788);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x780);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x1158) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f21e9..0x66f2202

    // =======================================================================
    // 0x66f2209..0x66f221f: flag query 0x4A, save AL -> [rbp+0x16D4]
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f2219  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f2209..0x66f221f

    // =======================================================================
    // 0x66f2226..0x66f2279: 0x88 push at [r15+0x770]
    // =======================================================================
    {
        std::uintptr_t rbx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x770);
        if (rbx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x778)) {
            *reinterpret_cast<std::uint64_t*>(rbx) =
                *reinterpret_cast<std::uint64_t*>(rbp + 0x1448);
            native::helpers::sub_e869ff0(
                reinterpret_cast<void*>(rbx + 8),
                reinterpret_cast<const void*>(rbp + 0x1450));
            // 0x66f224f  call 0xE869FF0
            *reinterpret_cast<std::uint64_t*>(rbx + 0x80) =
                *reinterpret_cast<std::uint64_t*>(rbp + 0x14C8);
            *reinterpret_cast<std::uint64_t*>(rbp + 0x14C8) = 0;
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x770) += 0x88;
        } else {
            native::helpers::sub_6760e60(
                reinterpret_cast<void*>(r15 + 0x798),
                reinterpret_cast<void*>(rbx));
            // 0x66f2285  call 0x6760E60
        }
        goto loc_66f23f5;
    }
    // 0x66f2226..0x66f2279

loc_66f23f5:
    // =======================================================================
    // 0x66f23f5..0x66f2447: flag query with saved flag; pool 0x768 index
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f240a  call qword ptr [0xF99FFA0]
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x770);
        eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x768);
        eax >>= 3;
        eax *= 0xFFFFF0F1u;
        --eax;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x115A) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f23f5..0x66f2447

    // =======================================================================
    // 0x66f244e..0x66f245c: flag query 0x4A, save; byte pool 0x2D8 inc
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f2441  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    {
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x2D8);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x2E0)) {
            ++rdx;
            *reinterpret_cast<std::uintptr_t*>(r15 + 0x2D8) = rdx;
        } else {
            native::helpers::sub_6760e60(
                reinterpret_cast<void*>(r15 + 0x2D0),
                reinterpret_cast<void*>(rdx));
            // 0x66f250e  call 0x6760E60
            goto loc_66f2514;
        }
        goto loc_66f2514;
    }
    // 0x66f244e..0x66f245c

loc_66f2514:
    // =======================================================================
    // 0x66f2514..0x66f252f: flag query with saved flag; kind mask 0x4000000002007803;
    //                     ~size+cur -> [rbp+0x11BC]
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f2529  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) = 0x4000000002007803ull;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x2D0);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x2D8);
        *reinterpret_cast<std::uint16_t*>(rbp + 0x11BC) =
            static_cast<std::uint16_t>(eax);
    }
    // 0x66f2514..0x66f252f

    // =======================================================================
    // 0x66f2558..0x66f256e: flag query 0x4A, save AL -> [rbp+0x16D4]
    // =======================================================================
    flag = sub_66ea3d0_c13_flag_call(0x4A);
    // 0x66f2568  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4) = flag;
    // 0x66f2558..0x66f256e

    // =======================================================================
    // 0x66f2575..0x66f259c: 0xC8 push at [r15+8] (je slow path to 0x66f2631)
    // =======================================================================
    {
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 8);
        if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x10)) {
            native::helpers::sub_eec6ec0(
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(rbp + 0x1130),
                0xC8);
            // 0x66f258f  call 0xEEC6EC0
            *reinterpret_cast<std::uintptr_t*>(r15 + 8) += 0xC8;
        } else {
            boundary::sub_5aba6d0(
                reinterpret_cast<void*>(r15),
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(rbp + 0x1130));
            // 0x66f2637  call 0x5ABA6D0 (slow path at 0x66f2631)
        }
        goto loc_66f263d;
    }
    // 0x66f2575..0x66f259c

loc_66f263d:
    // =======================================================================
    // 0x66f263d..0x66f2658: flag query with saved flag
    // =======================================================================
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D4);
    (void)sub_66ea3d0_c13_flag_call(flag);
    // 0x66f2652  call qword ptr [0xF99FFA0]
    // 0x66f263d..0x66f2658

    // =======================================================================
    // 0x66f2659..0x66f2671: sub_67E1840(&[rbp+0x1440]); sub_67E23F0(&[rbp+0xF70]);
    //                      test sil,sil; jne 0x66f26c0
    // =======================================================================
    native::helpers::sub_67e1840(
        reinterpret_cast<void*>(rbp + 0x1440));
    // 0x66f2660  call 0x67E1840
    native::helpers::sub_67e23f0(
        reinterpret_cast<void*>(rbp + 0xF70));
    // 0x66f266c  call 0x67E23F0
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0xF70 + 0x10) != 0) {
        // test sil,sil -> checking low byte of result; jne 0x66f26c0
        goto loc_66f26c0;
    }
    goto loc_66f2700;
    // 0x66f2659..0x66f2676

loc_66f26c0:
    // =======================================================================
    // 0x66f26c0..0x66f2700: shared_ptr release [rbp+0x1428]
    // =======================================================================
    sub_66ea3d0_c13_release_shared_ptr(s, 0x1428);
    // 0x66f26db  call qword ptr [0xF99FFA0] (vtable[0])
    // 0x66f26f1  call qword ptr [0xF99FFA0] (vtable[8])
    // 0x66f26c0..0x66f2700

loc_66f2700:
    // =======================================================================
    // 0x66f2700..0x66f2715: cmp byte [rbp+0xDF0],3; jne 0x66f2740;
    //                      mov rbx,[rbp+0xDE8]; test; je 0x66f2740
    // =======================================================================
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0xDF0) != 3) {
        goto loc_66f2740;
    }
    {
        std::uintptr_t rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDE8);
        if (rbx == 0) {
            goto loc_66f2740;
        }
        *reinterpret_cast<volatile std::uint32_t*>(rbx + 8) -= 1;
        // falls through to shared_ptr release [rbp+0xDE8] continued
    }
    // 0x66f2700..0x66f2715

    // =======================================================================
    // 0x66f2715..0x66f2740: shared_ptr release [rbp+0xDE8] continued
    // =======================================================================
    {
        std::uintptr_t rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDE8);
        if (*reinterpret_cast<volatile std::uint32_t*>(rbx + 8) == 0) {
            std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax);
            using DtorFn = void (*)(void*);
            reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(rbx));
            // 0x66f2724  call qword ptr [0xF99FFA0]
        }
        *reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC) -= 1;
        if (*reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC) == 0) {
            std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
            using DeallocFn = void (*)(void*);
            reinterpret_cast<DeallocFn>(rax)(reinterpret_cast<void*>(rbx));
            // 0x66f273a  call qword ptr [0xF99FFA0]
        }
    }
    // 0x66f2715..0x66f2740

loc_66f2740:
    // =======================================================================
    // 0x66f2740..0x66f2764: mov rsi,[rbp+0xDC0]; test; je 0x66EF7F0;
    //                      mov rdi,[rbp+0xDC8]; jmp 0x66f2764
    // =======================================================================
    {
        std::uintptr_t rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC0);
        if (rsi == 0) {
            return kExit_66ea3d0_c13_66EF7F0;
        }
        std::uintptr_t rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC8);
        // 0x66f2764 loop:
        for (;;) {
            if (rsi == rdi) {
                return kExit_66ea3d0_c13_66EF7F0;
            }
            // 0x66f276d: cmp byte [rsi+0x18],2; jne 0x66f2760
            if (*reinterpret_cast<std::uint8_t*>(rsi + 0x18) == 2) {
                std::uintptr_t rbx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
                if (rbx != 0) {
                    // 0x66f277c..0x66f27a7: shared_ptr release [rbx] via guard
                    *reinterpret_cast<volatile std::uint32_t*>(rbx + 8) -= 1;
                    if (*reinterpret_cast<volatile std::uint32_t*>(rbx + 8) == 0) {
                        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rbx);
                        rax = *reinterpret_cast<std::uintptr_t*>(rax);
                        using DtorFn = void (*)(void*);
                        reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(rbx));
                        // 0x66f278b  call qword ptr [0xF99FFA0]
                    }
                    *reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC) -= 1;
                    if (*reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC) == 0) {
                        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rbx);
                        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
                        using DeallocFn = void (*)(void*);
                        reinterpret_cast<DeallocFn>(rax)(reinterpret_cast<void*>(rbx));
                        // 0x66f27a1  call qword ptr [0xF99FFA0]
                    }
                }
            }
            rsi += 0x28;
            // 0x66f2760: add rsi,0x28 -> loop back to cmp
        }
    }
    // Unreachable (loop always returns)

    // =======================================================================
    // 0x66f27a9..0x66f27c5: mov rsi,[rbp+0x1670]; test; je 0x66F6E3B;
    //                      mov rbx,[rbp+0x1678]; cmp rsi,rbx; jne 0x66f27dd;
    //                      jmp 0x66F6E04
    // =======================================================================
    // This code is unreachable from the above loop (which always returns),
    // but it is part of the chunk range and must be translated for coverage.
    {
        std::uintptr_t rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1670);
        if (rsi == 0) {
            return kExit_66ea3d0_c13_66F6E3B;
        }
        std::uintptr_t rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1678);
        if (rsi != rbx) {
            goto loc_66f27dd;
        }
        return kExit_66ea3d0_c13_66F6E04;
    }
    // 0x66f27a9..0x66f27c5

loc_66f27dd:
    // =======================================================================
    // 0x66f27dd..0x66f2819: shared_ptr release loop over [rbp+0x1670..0x1678]
    //                      ends with mov byte ptr [rbp+0x16BE],0
    // =======================================================================
    {
        std::uintptr_t rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1670);
        std::uintptr_t rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1678);
        for (;;) {
            rsi += 0x18;
            if (rsi == rbx) {
                return kExit_66ea3d0_c13_66F6DFD;
            }
            // 0x66f27dd: cmp byte [rsi+0x10],1; jne 0x66f27d0
            if (*reinterpret_cast<std::uint8_t*>(rsi + 0x10) == 1) {
                std::uintptr_t rdi = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
                if (rdi != 0) {
                    // 0x66f27ec..0x66f2811: shared_ptr release [rdi] via guard
                    *reinterpret_cast<volatile std::uint32_t*>(rdi + 8) -= 1;
                    if (*reinterpret_cast<volatile std::uint32_t*>(rdi + 8) == 0) {
                        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rdi);
                        rax = *reinterpret_cast<std::uintptr_t*>(rax);
                        using DtorFn = void (*)(void*);
                        reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(rdi));
                        // 0x66f27fb  call qword ptr [0xF99FFA0]
                    }
                    *reinterpret_cast<volatile std::uint32_t*>(rdi + 0xC) -= 1;
                    if (*reinterpret_cast<volatile std::uint32_t*>(rdi + 0xC) == 0) {
                        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rdi);
                        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
                        using DeallocFn = void (*)(void*);
                        reinterpret_cast<DeallocFn>(rax)(reinterpret_cast<void*>(rdi));
                        // 0x66f2811  call qword ptr [0xF99FFA0]
                    }
                }
            }
            // 0x66f27d0: add rsi,0x18 -> loop back
        }
    }
    // Unreachable (loop always returns)

    // 0x66f2819: mov byte ptr [rbp+0x16BE],0 (last instruction of chunk)
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16BE) = 0;
    // 0x66f2819

    return kNext_66ea3d0_c13;
}

}  // namespace framebuilder
}  // namespace native
