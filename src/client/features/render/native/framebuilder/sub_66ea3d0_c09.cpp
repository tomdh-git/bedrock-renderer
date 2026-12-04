// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ed500..0x66ee122
// Unit X4.66ea3d0.c09 -- chunk 10/22 (body_a_pool_pushes).
// Static inline step functions; live state is passed in ChunkState_66ea3d0_c09
// (docs/functions/66ea3d0.md section 'Chunk state (c09)').
// The chunk is the seasons tail at 0x66ed500, the alternate entry at
// 0x66ed973 and the non-seasons body at 0x66ed987.
#include "client/features/render/native/framebuilder/sub_66ea3d0_c09.h"

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// First/last instruction and every call in 0x66ed500..0x66ee122, quoted
// verbatim for liftcheck --range and verify_oc. PLAIN lines, two spaces
// after the address.
// ---------------------------------------------------------------------------
#if 0
0x66ed500  mov eax,[r15+0x758]
0x66ed530  call qword ptr [0xF99FFA0]
0x66ed560  call 0x6760E60
0x66ed57b  call qword ptr [0xF99FFA0]
0x66ed5b4  call qword ptr [0xF99FFA0]
0x66ed5ce  call 0x675FB30
0x66ed5e9  call qword ptr [0xF99FFA0]
0x66ed61e  call 0x675F3B0
0x66ed654  call qword ptr [0xF99FFA0]
0x66ed687  call 0xE869FF0
0x66ed6c5  call 0x6760710
0x66ed6e0  call qword ptr [0xF99FFA0]
0x66ed722  call qword ptr [0xF99FFA0]
0x66ed77d  call 0x1770A70
0x66ed798  call qword ptr [0xF99FFA0]
0x66ed7cf  call qword ptr [0xF99FFA0]
0x66ed7ff  call 0x6760E60
0x66ed81a  call qword ptr [0xF99FFA0]
0x66ed849  call 0x678D690
0x66ed890  call qword ptr [0xF99FFA0]
0x66ed8b7  call 0xEEC6EC0
0x66ed8d0  call 0x5ABA6D0
0x66ed8eb  call qword ptr [0xF99FFA0]
0x66ed936  call 0xE935700
0x66ed954  call 0x678E020
0x66ed960  call 0x67E1660
0x66ed9e2  call 0x673CC80
0x66edb03  call 0x67A75D0
0x66edb29  call 0x678EF40
0x66edbab  call 0x5ABA5C0
0x66edc12  call qword ptr [0xF99FFA0]
0x66edc51  call 0x1EF6F90
0x66edc6c  call qword ptr [0xF99FFA0]
0x66edca7  call qword ptr [0xF99FFA0]
0x66edd4e  call 0x6760A80
0x66edd69  call qword ptr [0xF99FFA0]
0x66edda0  call qword ptr [0xF99FFA0]
0x66eddd0  call 0x6760E60
0x66eddeb  call qword ptr [0xF99FFA0]
0x66ede19  call qword ptr [0xF99FFA0]
0x66ede33  call 0x675FB30
0x66ede4e  call qword ptr [0xF99FFA0]
0x66ede83  call 0x675F3B0
0x66edec4  call qword ptr [0xF99FFA0]
0x66edef7  call 0xE869FF0
0x66edf35  call 0x6760710
0x66edf50  call qword ptr [0xF99FFA0]
0x66edf87  call qword ptr [0xF99FFA0]
0x66edfb7  call 0x6760E60
0x66edfd2  call qword ptr [0xF99FFA0]
0x66ee001  call 0x678D690
0x66ee048  call qword ptr [0xF99FFA0]
0x66ee06f  call 0xEEC6EC0
0x66ee088  call 0x5ABA6D0
0x66ee0a3  call qword ptr [0xF99FFA0]
0x66ee0ee  call 0xE935700
0x66ee10c  call 0x678F260
0x66ee118  call 0x67E23F0
0x66ee120  je short 0x66EE150
#endif

// 0x1233E1B0 holds the object whose vtable slot +0x10 is the feature-flag
// query. The original calls the loaded RAX through the CFG guard at
// 0xF99FFA0; the guarded target is the same RAX value.
static inline std::uint8_t sub_66ea3d0_c09_flag_call(std::uint8_t flag) {
    std::uintptr_t global_addr = static_cast<std::uintptr_t>(0x1233E1B0);
    std::uintptr_t global_obj = *reinterpret_cast<std::uintptr_t*>(global_addr);
    std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(global_obj);
    std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 0x10);
    using FlagFn = std::uint8_t (*)(void*, std::uint8_t);
    return reinterpret_cast<FlagFn>(fn)(reinterpret_cast<void*>(global_obj), flag);
}

static inline void sub_66ea3d0_c09_copy16(std::uintptr_t dst,
                                          std::uintptr_t src) {
    *reinterpret_cast<std::uint64_t*>(dst) =
        *reinterpret_cast<std::uint64_t*>(src);
    *reinterpret_cast<std::uint64_t*>(dst + 8) =
        *reinterpret_cast<std::uint64_t*>(src + 8);
}

static inline void sub_66ea3d0_c09_zero16(std::uintptr_t dst) {
    *reinterpret_cast<std::uint64_t*>(dst) = 0;
    *reinterpret_cast<std::uint64_t*>(dst + 8) = 0;
}

static inline std::uintptr_t sub_66ea3d0_c09_step(
    ChunkState_66ea3d0_c09& s) {
    const std::uintptr_t rbp = s.rbp;
    const std::uintptr_t r15 = s.r15;

    // ---- 0x66ed500..0x66ed519: pool 0x750 index ----
    std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x758);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x750);
    eax >>= 3;
    eax *= 0xFFFF8BA3u;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x115C) =
        static_cast<std::uint16_t>(eax);
    // 0x66ed500..0x66ed519

    // ---- 0x66ed520..0x66ed537: flag query 0x4A, save AL at [rbp+0x16D0] ----
    std::uint8_t flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66ed530  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66ed520..0x66ed537

    // ---- 0x66ed53d..0x66ed565: byte pool 0x858 push (increment only) ----
    std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x860);
    if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x868)) {
        ++rdx;
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x860) = rdx;
    } else {
        native::helpers::sub_6760e60(
            reinterpret_cast<void*>(r15 + 0x858), reinterpret_cast<void*>(rdx));
        // 0x66ed560  call 0x6760E60
    }
    // 0x66ed53d..0x66ed565

    // ---- 0x66ed566..0x66ed581: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66ed57b  call qword ptr [0xF99FFA0]
    // 0x66ed566..0x66ed581

    // ---- 0x66ed582..0x66ed59d: kind mask 0x4009; byte count 0x1146 ----
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) = 0x4009ull;
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x858);
    eax = ~eax;
    eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x860);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1146) =
        static_cast<std::uint16_t>(eax);
    // 0x66ed582..0x66ed59d

    // ---- 0x66ed5a4..0x66ed5ba: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66ed5b4  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66ed5a4..0x66ed5ba

    // ---- 0x66ed5c0..0x66ed5d3: sub_675FB30(&[r15+0x648], &[rbp+0x1598]) ----
    native::helpers::sub_675fb30(reinterpret_cast<void*>(r15 + 0x648),
                                 reinterpret_cast<void*>(rbp + 0x1598));
    // 0x66ed5ce  call 0x675FB30
    // 0x66ed5c0..0x66ed5d3

    // ---- 0x66ed5d4..0x66ed5ef: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66ed5e9  call qword ptr [0xF99FFA0]
    // 0x66ed5d4..0x66ed5ef

    // ---- 0x66ed5f0..0x66ed609: pool 0x648 index ----
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x650);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x648);
    eax >>= 3;
    eax *= 0xFFFF8E39u;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1172) =
        static_cast<std::uint16_t>(eax);
    // 0x66ed5f0..0x66ed609

    // ---- 0x66ed610..0x66ed623: sub_675F3B0(&[r15+0x780], &[rbp+0x1540]) ----
    native::helpers::sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780),
                                 reinterpret_cast<void*>(rbp + 0x1540));
    // 0x66ed61e  call 0x675F3B0
    // 0x66ed610..0x66ed623

    // ---- 0x66ed624..0x66ed63d: pool 0x780 index ----
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x788);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x780);
    eax >>= 3;
    eax *= 0xFFFF8BA3u;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1158) =
        static_cast<std::uint16_t>(eax);
    // 0x66ed624..0x66ed63d

    // ---- 0x66ed644..0x66ed65a: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66ed654  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66ed644..0x66ed65a

    // ---- 0x66ed660..0x66ed6ca: 0x88 record push at [r15+0x770] ----
    std::uintptr_t r12 = *reinterpret_cast<std::uintptr_t*>(r15 + 0x770);
    if (r12 != *reinterpret_cast<std::uintptr_t*>(r15 + 0x778)) {
        *reinterpret_cast<std::uint64_t*>(r12) =
            *reinterpret_cast<std::uint64_t*>(rbp + 0x14B8);
        native::d3d12::sub_e869ff0(
            reinterpret_cast<native::d3d12::MoveStruct*>(r12 + 8),
            reinterpret_cast<const native::d3d12::MoveStruct*>(rbp + 0x14C0));
        // 0x66ed687  call 0xE869FF0
        *reinterpret_cast<std::uint64_t*>(r12 + 0x80) =
            *reinterpret_cast<std::uint64_t*>(rbp + 0x1538);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x1538) = 0;
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x770) += 0x88;
    } else {
        native::helpers::sub_6760710(
            reinterpret_cast<void*>(r15 + 0x768), reinterpret_cast<void*>(r12),
            reinterpret_cast<void*>(rbp + 0x14B8));
        // 0x66ed6c5  call 0x6760710
    }
    // 0x66ed660..0x66ed6ca

    // ---- 0x66ed6cb..0x66ed6e6: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66ed6e0  call qword ptr [0xF99FFA0]
    // 0x66ed6cb..0x66ed6e6

    // ---- 0x66ed6e7..0x66ed70b: kind mask 0x2007009; pool 0x768 index ----
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) = 0x2007009ull;
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x770);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x768);
    eax >>= 3;
    eax *= 0xFFFFF0F1u;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x115A) =
        static_cast<std::uint16_t>(eax);
    // 0x66ed6e7..0x66ed70b

    // ---- 0x66ed712..0x66ed728: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66ed722  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66ed712..0x66ed728

    // ---- 0x66ed729..0x66ed782: vec3 push at [r15+0x680] ----
    rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x680);
    if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x688)) {
        *reinterpret_cast<std::uint32_t*>(rdx) =
            *reinterpret_cast<std::uint32_t*>(rbp + 0x14A8);
        *reinterpret_cast<std::uint32_t*>(rdx + 4) =
            *reinterpret_cast<std::uint32_t*>(rbp + 0x14AC);
        *reinterpret_cast<std::uint32_t*>(rdx + 8) =
            *reinterpret_cast<std::uint32_t*>(rbp + 0x14B0);
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x680) += 0xC;
    } else {
        boundary::sub_1770a70(reinterpret_cast<void*>(r15 + 0x678),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(rbp + 0x14A8));
        // 0x66ed77d  call 0x1770A70
    }
    // 0x66ed729..0x66ed782

    // ---- 0x66ed783..0x66ed79e: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66ed798  call qword ptr [0xF99FFA0]
    // 0x66ed783..0x66ed79e

    // ---- 0x66ed79f..0x66ed7b8: pool 0x678 index ----
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x680);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x678);
    eax >>= 2;
    eax *= 0xFFFFAAABu;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x116E) =
        static_cast<std::uint16_t>(eax);
    // 0x66ed79f..0x66ed7b8

    // ---- 0x66ed7bf..0x66ed7d5: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66ed7cf  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66ed7bf..0x66ed7d5

    // ---- 0x66ed7d6..0x66ed804: byte pool 0x2D0 push (increment only) ----
    rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x2D8);
    if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x2E0)) {
        ++rdx;
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x2D8) = rdx;
    } else {
        native::helpers::sub_6760e60(
            reinterpret_cast<void*>(r15 + 0x2D0), reinterpret_cast<void*>(rdx));
        // 0x66ed7ff  call 0x6760E60
    }
    // 0x66ed7d6..0x66ed804

    // ---- 0x66ed805..0x66ed820: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66ed81a  call qword ptr [0xF99FFA0]
    // 0x66ed805..0x66ed820

    // ---- 0x66ed821..0x66ed837: byte count 0x11BC ----
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x2D0);
    eax = ~eax;
    eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x2D8);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x11BC) =
        static_cast<std::uint16_t>(eax);
    // 0x66ed821..0x66ed837

    // ---- 0x66ed838..0x66ed84e: sub_678D690(&[r15+0x5D0], &[rbp+0x1440]) ----
    native::helpers::sub_678d690(reinterpret_cast<void*>(r15 + 0x5D0),
                                 reinterpret_cast<void*>(rbp + 0x1440));
    // 0x66ed849  call 0x678D690
    // 0x66ed838..0x66ed84e

    // ---- 0x66ed84f..0x66ed879: kind mask 0x4000000042807009; pool 0x5D0 index ----
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) =
        0x4000000042807009ull;
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x5D8);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x5D0);
    eax >>= 5;
    eax *= 0xFFFFAAABu;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x117C) =
        static_cast<std::uint16_t>(eax);
    // 0x66ed84f..0x66ed879

    // ---- 0x66ed880..0x66ed896: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66ed890  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66ed880..0x66ed896

    // ---- 0x66ed897..0x66ed8d5: 0xC8 record push at [r15+8] ----
    rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 8);
    if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x10)) {
        native::helpers::sub_eec6ec0(reinterpret_cast<void*>(rdx),
                                     reinterpret_cast<void*>(rbp + 0x1130),
                                     0xC8);
        // 0x66ed8b7  call 0xEEC6EC0
        *reinterpret_cast<std::uintptr_t*>(r15 + 8) += 0xC8;
    } else {
        boundary::sub_5aba6d0(reinterpret_cast<void*>(r15),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(rbp + 0x1130));
        // 0x66ed8d0  call 0x5ABA6D0
    }
    // 0x66ed897..0x66ed8d5

    // ---- 0x66ed8d6..0x66ed8f1: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66ed8eb  call qword ptr [0xF99FFA0]
    // 0x66ed8d6..0x66ed8f1

    // ---- 0x66ed8f2..0x66ed94c: conditional pool 0x1598 release ----
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x15D8) == 1) {
        std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1598);
        if (rcx != 0) {
            rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x15A8);
            rdx -= rcx;
            if (rdx >= 0x1000) {
                std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
                rcx -= 8;
                rcx -= rax;
                if (rcx >= 0x20) {
                    return kColdGuard_66ea3d0_c09;
                }
                rdx |= 0x27;
                rcx = rax;
            }
            native::sub_e935700(reinterpret_cast<void*>(rcx));
            // 0x66ed936  call 0xE935700
            sub_66ea3d0_c09_zero16(rbp + 0x1598);
            *reinterpret_cast<std::uint64_t*>(rbp + 0x15A8) = 0;
        }
    }
    // 0x66ed8f2..0x66ed94c

    // ---- 0x66ed94d..0x66ed964: sub_678E020(&[rbp+0x1440]); sub_67E1660(&[rbp+0xF70]) ----
    native::helpers::sub_678e020(reinterpret_cast<void*>(rbp + 0x1440));
    // 0x66ed954  call 0x678E020
    native::helpers::sub_67e1660(reinterpret_cast<void*>(rbp + 0xF70));
    // 0x66ed960  call 0x67E1660
    // 0x66ed94d..0x66ed964

    // ---- 0x66ed965..0x66ed96e: success flag test ----
    if (s.rbx != 0) {
        return kNext_66ea3d0_c09;
    }
    return kAlt_66ea3d0_c09;
    // 0x66ed965..0x66ed96e
}

static inline std::uintptr_t sub_66ea3d0_c09_step_other(
    ChunkState_66ea3d0_c09& s) {
    // ---- 0x66ed973..0x66ed986: capture [rcx+0x20], zero the second slot ----
    std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x20);
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1660) = rcx;
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x1668) = 0;
    // 0x66ed973..0x66ed986

    return sub_66ea3d0_c09_body_other(s);
}

static inline std::uintptr_t sub_66ea3d0_c09_body_other(
    ChunkState_66ea3d0_c09& s) {
    const std::uintptr_t rbp = s.rbp;
    const std::uintptr_t r13 = s.r13;
    const std::uintptr_t r14 = s.r14;
    const std::uintptr_t rsi = s.rsi;

    // ---- 0x66ed987..0x66ed9e6: sub_673CC80 10-argument call ----
    void* stack38 = reinterpret_cast<void*>(rbp + 0x1370);
    void* stack30 = reinterpret_cast<void*>(rbp + 0x1660);
    std::uint16_t stack28 = *reinterpret_cast<std::uint16_t*>(rbp + 0x16D4);
    void* stack20 = *reinterpret_cast<void**>(rbp + 0x16C0);
    std::uint32_t stack48 = 0xFFFFFF00u;
    std::uint32_t stack40 = 0xFFFFFF00u;
    std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(rbp + 0x16B0);
    native::helpers::sub_673cc80(
        reinterpret_cast<void*>(rbp + 0x12E0),
        reinterpret_cast<void*>(rbp + 0x1420), static_cast<std::uint8_t>(r8d),
        static_cast<std::uint64_t>(0xFFFFFFFFFFFFFFFFull), stack20, stack28,
        stack30, stack38, stack40, stack48);
    // 0x66ed9e2  call 0x673CC80
    // 0x66ed987..0x66ed9e6

    // ---- 0x66ed9e7..0x66eda3a: first shared_ptr copy and 0x28 entry copy ----
    sub_66ea3d0_c09_zero16(rbp + 0x1390);
    std::uintptr_t ctrl = *reinterpret_cast<std::uintptr_t*>(rbp + 0x12E8);
    if (ctrl != 0) {
        *reinterpret_cast<volatile std::uint32_t*>(ctrl + 8) += 1;
    }
    std::uintptr_t ctrl_out = 0;
    if (ctrl != 0) {
        ctrl_out = *reinterpret_cast<std::uintptr_t*>(rbp + 0x12E8);
    }
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x1390) =
        *reinterpret_cast<std::uintptr_t*>(rbp + 0x12E0);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x1398) = ctrl_out;

    std::uint16_t entry_u10 =
        *reinterpret_cast<std::uint16_t*>(rbp + 0x12F0 + 0x10);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x13A0 + 0x10) = entry_u10;
    sub_66ea3d0_c09_copy16(rbp + 0x13A0, rbp + 0x12F0);
    sub_66ea3d0_c09_zero16(rbp + 0x13A0 + 0x18);
    // 0x66ed9e7..0x66eda3a

    // ---- 0x66eda3e..0x66eda75: second shared_ptr copy and zero at +0x28 ----
    ctrl = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1310);
    if (ctrl != 0) {
        *reinterpret_cast<volatile std::uint32_t*>(ctrl + 8) += 1;
    }
    ctrl_out = 0;
    if (ctrl != 0) {
        ctrl_out = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1310);
    }
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x13B8) =
        *reinterpret_cast<std::uintptr_t*>(rbp + 0x1308);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x13C0) = ctrl_out;
    sub_66ea3d0_c09_zero16(rbp + 0x13A0 + 0x28);
    // 0x66eda3e..0x66eda75

    // ---- 0x66eda79..0x66edab0: third shared_ptr copy and zero at +0x38 ----
    ctrl = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1320);
    if (ctrl != 0) {
        *reinterpret_cast<volatile std::uint32_t*>(ctrl + 8) += 1;
    }
    ctrl_out = 0;
    if (ctrl != 0) {
        ctrl_out = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1320);
    }
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x13C8) =
        *reinterpret_cast<std::uintptr_t*>(rbp + 0x1318);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x13D0) = ctrl_out;
    sub_66ea3d0_c09_zero16(rbp + 0x13A0 + 0x38);
    // 0x66eda79..0x66edab0

    // ---- 0x66edab4..0x66edacf: fourth shared_ptr copy, rbx = control or 0 ----
    std::uintptr_t rbx_local = 0;
    ctrl = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1330);
    if (ctrl != 0) {
        *reinterpret_cast<volatile std::uint32_t*>(ctrl + 8) += 1;
        rbx_local = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1330);
    }
    // 0x66edab4..0x66edacf

    // ---- 0x66edacf..0x66edaeb: finish fourth shared_ptr triple ----
    std::uintptr_t tail1328 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1328);
    std::uintptr_t tail1338 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1338);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x13D8) = tail1328;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x13E0) = rbx_local;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x13E8) = tail1338;
    // 0x66edacf..0x66edaeb

    // ---- 0x66edaf2..0x66edb08: sub_67A75D0(&[rbp+0xEA8], r15=&[rbp+0xF70]) ----
    std::uintptr_t r15 = rbp + 0xF70;
    native::helpers::sub_67a75d0(reinterpret_cast<void*>(rbp + 0xEA8),
                                 reinterpret_cast<void*>(r15));
    // 0x66edb03  call 0x67A75D0
    // 0x66edaf2..0x66edb08

    // ---- 0x66edb09..0x66edb2e: sub_678EF40(&1440, r13, &FF8, &F70, &1390) ----
    void* ef40_stack20 = reinterpret_cast<void*>(rbp + 0x1390);
    native::helpers::sub_678ef40(
        reinterpret_cast<void*>(rbp + 0x1440), reinterpret_cast<void*>(r13),
        reinterpret_cast<void*>(rbp + 0xFF8), reinterpret_cast<void*>(r15),
        ef40_stack20);
    // 0x66edb29  call 0x678EF40
    // 0x66edb09..0x66edb2e

    // ---- 0x66edb2f..0x66edb97: pack 0x58 staging record ----
    *reinterpret_cast<std::uint32_t*>(rbp + 0x15D8 + 0x10) =
        *reinterpret_cast<std::uint32_t*>(r13 + 0x60);
    sub_66ea3d0_c09_copy16(rbp + 0x15D8, r13 + 0x50);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x15EC) =
        *reinterpret_cast<std::uint8_t*>(rbp + 0x10B4);
    sub_66ea3d0_c09_copy16(rbp + 0x15F0, rbp + 0x10B8);
    sub_66ea3d0_c09_copy16(rsi + 0x1BC, r13 + 0x78);
    sub_66ea3d0_c09_copy16(rsi + 0x1CC, r13 + 0x88);
    sub_66ea3d0_c09_copy16(rsi + 0x1DB, r13 + 0x97);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1630) =
        *reinterpret_cast<std::uint16_t*>(rbp + 0x10F8);
    // 0x66edb2f..0x66edb97

    // ---- 0x66edb98..0x66edbb3: r15 = ThreadLocalObject_get(ctx[0x10]+0x9D0) ----
    std::uintptr_t ctx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x16A8);
    std::uintptr_t tls_arg = *reinterpret_cast<std::uintptr_t*>(ctx + 0x10);
    tls_arg += 0x9D0;
    r15 = reinterpret_cast<std::uintptr_t>(
        native::ThreadLocalObject_get(reinterpret_cast<void*>(tls_arg)));
    // 0x66edbab  call 0x5ABA5C0
    // 0x66edb98..0x66edbb3

    // ---- 0x66edbb4..0x66edbfa: zero 12 xmm slots at [r14-0x28..0xD8] ----
    for (int i = 0; i < 12; ++i) {
        sub_66ea3d0_c09_zero16(r14 - 0x28 - i * 0x10);
    }
    // 0x66edbb4..0x66edbfa

    // ---- 0x66edc02..0x66edc18: flag query 0x4A, save AL ----
    std::uint8_t flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66edc12  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66edc02..0x66edc18

    // ---- 0x66edc19..0x66edc56: u16 push at [r15+0x8A0] ----
    std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x8A8);
    if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x8B0)) {
        *reinterpret_cast<std::uint16_t*>(rdx) =
            *reinterpret_cast<std::uint16_t*>(rbp + 0x1630);
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x8A8) += 2;
    } else {
        boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(rbp + 0x1630));
        // 0x66edc51  call 0x1EF6F90
    }
    // 0x66edc19..0x66edc56

    // ---- 0x66edc57..0x66edc72: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66edc6c  call qword ptr [0xF99FFA0]
    // 0x66edc57..0x66edc72

    // ---- 0x66edc73..0x66edc90: kind mask 1; item index at 0x1140 ----
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) = 1;
    std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x8A8);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x8A0);
    eax >>= 1;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1140) =
        static_cast<std::uint16_t>(eax);
    // 0x66edc73..0x66edc90

    // ---- 0x66edc97..0x66edcad: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66edca7  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66edc97..0x66edcad

    // ---- 0x66edcae..0x66edd53: 0x58 record push at [r15+0x750] ----
    rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x758);
    if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x760)) {
        std::uintptr_t src = rbp + 0x15D8;
        *reinterpret_cast<std::uint32_t*>(rdx + 0x10) =
            *reinterpret_cast<std::uint32_t*>(src + 0x10);
        sub_66ea3d0_c09_copy16(rdx, src);
        *reinterpret_cast<std::uint8_t*>(rdx + 0x14) =
            *reinterpret_cast<std::uint8_t*>(rbp + 0x15EC);
        *reinterpret_cast<std::uint32_t*>(rdx + 0x18) =
            *reinterpret_cast<std::uint32_t*>(rbp + 0x15F0);
        *reinterpret_cast<std::uint32_t*>(rdx + 0x1C) =
            *reinterpret_cast<std::uint32_t*>(rbp + 0x15F4);
        *reinterpret_cast<std::uint32_t*>(rdx + 0x20) =
            *reinterpret_cast<std::uint32_t*>(rbp + 0x15F8);
        *reinterpret_cast<std::uint32_t*>(rdx + 0x24) =
            *reinterpret_cast<std::uint32_t*>(rbp + 0x15FC);
        sub_66ea3d0_c09_copy16(rdx + 0x28, rsi + 0x1BC);
        sub_66ea3d0_c09_copy16(rdx + 0x38, rsi + 0x1CC);
        sub_66ea3d0_c09_copy16(rdx + 0x47, rsi + 0x1DB);
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x758) += 0x58;
    } else {
        native::helpers::sub_6760a80(reinterpret_cast<void*>(r15 + 0x750),
                                     reinterpret_cast<void*>(rdx),
                                     reinterpret_cast<void*>(rbp + 0x15D8));
        // 0x66edd4e  call 0x6760A80
    }
    // 0x66edcae..0x66edd53

    // ---- 0x66edd54..0x66edd6f: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66edd69  call qword ptr [0xF99FFA0]
    // 0x66edd54..0x66edd6f

    // ---- 0x66edd70..0x66edd89: pool 0x750 index ----
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x758);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x750);
    eax >>= 3;
    eax *= 0xFFFF8BA3u;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x115C) =
        static_cast<std::uint16_t>(eax);
    // 0x66edd70..0x66edd89

    // ---- 0x66edd90..0x66edda6: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66edda0  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66edd90..0x66edda6

    // ---- 0x66eddad..0x66eddd5: byte pool 0x858 push (increment only) ----
    rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x860);
    if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x868)) {
        ++rdx;
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x860) = rdx;
    } else {
        native::helpers::sub_6760e60(
            reinterpret_cast<void*>(r15 + 0x858), reinterpret_cast<void*>(rdx));
        // 0x66eddd0  call 0x6760E60
    }
    // 0x66eddad..0x66eddd5

    // ---- 0x66eddd6..0x66eddf1: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66eddeb  call qword ptr [0xF99FFA0]
    // 0x66eddd6..0x66eddf1

    // ---- 0x66eddf2..0x66ede08: byte count 0x1146 ----
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x858);
    eax = ~eax;
    eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x860);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1146) =
        static_cast<std::uint16_t>(eax);
    // 0x66eddf2..0x66ede08

    // ---- 0x66ede09..0x66ede24: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66ede19  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66ede09..0x66ede24

    // ---- 0x66ede25..0x66ede38: sub_675FB30(&[r15+0x648], &[rbp+0x1588]) ----
    native::helpers::sub_675fb30(reinterpret_cast<void*>(r15 + 0x648),
                                 reinterpret_cast<void*>(rbp + 0x1588));
    // 0x66ede33  call 0x675FB30
    // 0x66ede25..0x66ede38

    // ---- 0x66ede39..0x66ede54: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66ede4e  call qword ptr [0xF99FFA0]
    // 0x66ede39..0x66ede54

    // ---- 0x66ede55..0x66ede6e: pool 0x648 index ----
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x650);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x648);
    eax >>= 3;
    eax *= 0xFFFF8E39u;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1172) =
        static_cast<std::uint16_t>(eax);
    // 0x66ede55..0x66ede6e

    // ---- 0x66ede75..0x66ede88: sub_675F3B0(&[r15+0x780], &[rbp+0x1530]) ----
    native::helpers::sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780),
                                 reinterpret_cast<void*>(rbp + 0x1530));
    // 0x66ede83  call 0x675F3B0
    // 0x66ede75..0x66ede88

    // ---- 0x66ede89..0x66edeab: kind mask 0x2005009; pool 0x780 index ----
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) = 0x2005009ull;
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x788);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x780);
    eax >>= 3;
    eax *= 0xFFFF8BA3u;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1158) =
        static_cast<std::uint16_t>(eax);
    // 0x66ede89..0x66edeab

    // ---- 0x66edeb4..0x66edeca: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66edec4  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66edeb4..0x66edeca

    // ---- 0x66eded0..0x66edf3a: 0x88 record push at [r15+0x770] ----
    std::uintptr_t r12 = *reinterpret_cast<std::uintptr_t*>(r15 + 0x770);
    if (r12 != *reinterpret_cast<std::uintptr_t*>(r15 + 0x778)) {
        *reinterpret_cast<std::uint64_t*>(r12) =
            *reinterpret_cast<std::uint64_t*>(rbp + 0x14A8);
        native::d3d12::sub_e869ff0(
            reinterpret_cast<native::d3d12::MoveStruct*>(r12 + 8),
            reinterpret_cast<const native::d3d12::MoveStruct*>(rbp + 0x14B0));
        // 0x66edef7  call 0xE869FF0
        *reinterpret_cast<std::uint64_t*>(r12 + 0x80) =
            *reinterpret_cast<std::uint64_t*>(rbp + 0x1528);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x1528) = 0;
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x770) += 0x88;
    } else {
        native::helpers::sub_6760710(
            reinterpret_cast<void*>(r15 + 0x768), reinterpret_cast<void*>(r12),
            reinterpret_cast<void*>(rbp + 0x14A8));
        // 0x66edf35  call 0x6760710
    }
    // 0x66eded0..0x66edf3a

    // ---- 0x66edf3b..0x66edf56: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66edf50  call qword ptr [0xF99FFA0]
    // 0x66edf3b..0x66edf56

    // ---- 0x66edf57..0x66edf70: pool 0x768 index ----
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x770);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x768);
    eax >>= 3;
    eax *= 0xFFFFF0F1u;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x115A) =
        static_cast<std::uint16_t>(eax);
    // 0x66edf57..0x66edf70

    // ---- 0x66edf77..0x66edf8d: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66edf87  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66edf77..0x66edf8d

    // ---- 0x66edf94..0x66edfbc: byte pool 0x2D0 push (increment only) ----
    rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x2D8);
    if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x2E0)) {
        ++rdx;
        *reinterpret_cast<std::uintptr_t*>(r15 + 0x2D8) = rdx;
    } else {
        native::helpers::sub_6760e60(
            reinterpret_cast<void*>(r15 + 0x2D0), reinterpret_cast<void*>(rdx));
        // 0x66edfb7  call 0x6760E60
    }
    // 0x66edf94..0x66edfbc

    // ---- 0x66edfbd..0x66edfd8: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66edfd2  call qword ptr [0xF99FFA0]
    // 0x66edfbd..0x66edfd8

    // ---- 0x66edfd9..0x66edfef: byte count 0x11BC ----
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x2D0);
    eax = ~eax;
    eax += *reinterpret_cast<std::uint32_t*>(r15 + 0x2D8);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x11BC) =
        static_cast<std::uint16_t>(eax);
    // 0x66edfd9..0x66edfef

    // ---- 0x66edff0..0x66ee006: sub_678D690(&[r15+0x5D0], &[rbp+0x1440]) ----
    native::helpers::sub_678d690(reinterpret_cast<void*>(r15 + 0x5D0),
                                 reinterpret_cast<void*>(rbp + 0x1440));
    // 0x66ee001  call 0x678D690
    // 0x66edff0..0x66ee006

    // ---- 0x66ee007..0x66ee031: kind mask 0x4000000042007009; pool 0x5D0 index ----
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1130) =
        0x4000000042007009ull;
    eax = *reinterpret_cast<std::uint32_t*>(r15 + 0x5D8);
    eax -= *reinterpret_cast<std::uint32_t*>(r15 + 0x5D0);
    eax >>= 5;
    eax *= 0xFFFFAAABu;
    --eax;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x117C) =
        static_cast<std::uint16_t>(eax);
    // 0x66ee007..0x66ee031

    // ---- 0x66ee038..0x66ee04e: flag query 0x4A, save AL ----
    flag = sub_66ea3d0_c09_flag_call(0x4A);
    // 0x66ee048  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0) = flag;
    // 0x66ee038..0x66ee04e

    // ---- 0x66ee055..0x66ee08d: 0xC8 record push at [r15+8] ----
    rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 8);
    if (rdx != *reinterpret_cast<std::uintptr_t*>(r15 + 0x10)) {
        native::helpers::sub_eec6ec0(reinterpret_cast<void*>(rdx),
                                     reinterpret_cast<void*>(rbp + 0x1130),
                                     0xC8);
        // 0x66ee06f  call 0xEEC6EC0
        *reinterpret_cast<std::uintptr_t*>(r15 + 8) += 0xC8;
    } else {
        boundary::sub_5aba6d0(reinterpret_cast<void*>(r15),
                              reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(rbp + 0x1130));
        // 0x66ee088  call 0x5ABA6D0
    }
    // 0x66ee055..0x66ee08d

    // ---- 0x66ee08e..0x66ee0a9: flag query with saved flag, result discarded ----
    flag = *reinterpret_cast<std::uint8_t*>(rbp + 0x16D0);
    (void)sub_66ea3d0_c09_flag_call(flag);
    // 0x66ee0a3  call qword ptr [0xF99FFA0]
    // 0x66ee08e..0x66ee0a9

    // ---- 0x66ee0aa..0x66ee104: conditional pool 0x1588 release ----
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x15C8) == 1) {
        std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1588);
        if (rcx != 0) {
            rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1598);
            rdx -= rcx;
            if (rdx >= 0x1000) {
                std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
                rcx -= 8;
                rcx -= rax;
                if (rcx >= 0x20) {
                    return kColdGuard_66ea3d0_c09;
                }
                rdx |= 0x27;
                rcx = rax;
            }
            native::sub_e935700(reinterpret_cast<void*>(rcx));
            // 0x66ee0ee  call 0xE935700
            sub_66ea3d0_c09_zero16(rbp + 0x1588);
            *reinterpret_cast<std::uint64_t*>(rbp + 0x1598) = 0;
        }
    }
    // 0x66ee0aa..0x66ee104

    // ---- 0x66ee105..0x66ee11c: sub_678F260(&[rbp+0x1440]); sub_67E23F0(&[rbp+0xF70]) ----
    native::helpers::sub_678f260(reinterpret_cast<void*>(rbp + 0x1440));
    // 0x66ee10c  call 0x678F260
    native::helpers::sub_67e23f0(reinterpret_cast<void*>(rbp + 0xF70));
    // 0x66ee118  call 0x67E23F0
    // 0x66ee105..0x66ee11c

    // ---- 0x66ee11d..0x66ee120: success flag test ----
    if (rbx_local != 0) {
        return kNext_66ea3d0_c09;
    }
    return kAlt_66ea3d0_c09;
    // 0x66ee11d..0x66ee120
}

}  // namespace framebuilder
}  // namespace native

LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
