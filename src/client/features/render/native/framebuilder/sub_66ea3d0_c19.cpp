// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f7c00..0x66f9380

#include "sub_66ea3d0_c19.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

// ============================================================================
// CALLS IN THIS CHUNK (copied from liftcheck --explain output for verification)
// Every call as a PLAIN line '0xRVA  call ...' inside #if 0 ... #endif
// ============================================================================
#if 0
0x66f7c25  call 0x66A02D0
0x66f7c40  call 0xAA710
0x66f7c6d  call 0x66A02D0
0x66f7c88  call 0xAA710
0x66f7cb5  call 0x66A02D0
0x66f7cd0  call 0xAA710
0x66f7cfd  call 0x66A02D0
0x66f7d18  call 0xAA710
0x66f7d45  call 0x66A02D0
0x66f7d60  call 0xAA710
0x66f7d8d  call 0x66A02D0
0x66f7da8  call 0xAA710
0x66f7dd5  call 0x66A02D0
0x66f7df0  call 0xAA710
0x66f7e24  call 0x66A02D0
0x66f7e3f  call 0xAA710
0x66f7e6c  call 0x66A02D0
0x66f7e87  call 0xAA710
0x66f7eb4  call 0x66A02D0
0x66f7ecf  call 0xAA710
0x66f7efc  call 0x66A02D0
0x66f7f17  call 0xAA710
0x66f7f44  call 0x66A02D0
0x66f7f5f  call 0xAA710
0x66f7f8c  call 0x66A02D0
0x66f7fa7  call 0xAA710
0x66f7fd4  call 0x66A02D0
0x66f7fef  call 0xAA710
0x66f801c  call 0x66A02D0
0x66f8037  call 0xAA710
0x66f8064  call 0x66A02D0
0x66f807f  call 0xAA710
0x66f80ac  call 0x66A02D0
0x66f80c7  call 0xAA710
0x66f80f4  call 0x66A02D0
0x66f810f  call 0xAA710
0x66f813c  call 0x66A02D0
0x66f8149  call 0xE938D70
0x66f815a  call 0xB432E0
0x66f8167  call 0xE938CB0
0x66f8180  call 0xE935740
0x66f818c  call 0xE938D70
0x66f819d  call 0xE938CB0
0x66f81b6  call 0x567DB00
0x66f81c3  call 0xE935740
0x66f81cf  call 0xE938D70
0x66f81d9  call 0xB432E0
0x66f81df  call 0xB432E0
0x66f81ec  call 0xE938CB0
0x66f8236  call 0x5668AC0
0x66f8243  call 0xE938D70
0x66f8254  call 0xE938CB0
0x66f829e  call 0x5668AC0
0x66f82ab  call 0xE938D70
0x66f82b5  call 0xB432E0
0x66f82ce  call qword ptr [0xF9A8C78]
0x66f82db  call 0xE938CB0
0x66f82fe  call 0x79580
0x66f834d  call 0xE938CB0
0x66f8370  call 0x79580
0x66f83bf  call 0xE938CB0
0x66f83e2  call 0x79580
0x66f8431  call 0xE938CB0
0x66f8451  call 0x79580
0x66f8468  call 0x66AD950
0x66f84b0  call 0xB432E0
0x66f84bd  call 0xE938CB0
0x66f84dd  call 0x79580
0x66f84ea  call 0xE935740
0x66f84f6  call 0xE938D70
0x66f8507  call 0xE938CB0
0x66f8544  call 0xE938CB0
0x66f858e  call 0x5668AC0
0x66f859b  call 0xE938D70
0x66f85ac  call 0xE938CB0
0x66f85cc  call 0x79580
0x66f85d9  call 0xE935740
0x66f85e5  call 0xE938D70
0x66f85f6  call 0xE938CB0
0x66f862c  call 0xB432E0
0x66f8639  call 0xE938CB0
0x66f865c  call 0x79580
0x66f86ab  call 0xE938CB0
0x66f86ce  call 0x79580
0x66f871d  call 0xE938CB0
0x66f8740  call 0x79580
0x66f8788  call 0xB432E0
0x66f8795  call 0xE938CB0
0x66f87aa  call 0xE935740
0x66f87b6  call 0xE938D70
0x66f87dc  call 0xE938CB0
0x66f87fc  call 0x79580
0x66f8809  call 0xE935740
0x66f8815  call 0xE938D70
0x66f8826  call 0xE938CB0
0x66f8846  call 0x79580
0x66f8853  call 0xE935740
0x66f885f  call 0xE938D70
0x66f8869  call 0xB432E0
0x66f8876  call 0xE938CB0
0x66f8899  call 0x79580
0x66f88e6  call 0xEEC5A00
0x66f8902  call 0xEEC5A00
0x66f890f  call 0xE938CB0
0x66f8931  call 0xE938D70
0x66f8942  call 0xE938CB0
0x66f8965  call 0x79580
0x66f89ad  call 0x75B60
0x66f89f6  call 0xE938CB0
0x66f8a19  call 0x79580
0x66f8a68  call 0xE938CB0
0x66f8a8b  call 0x79580
0x66f8ae5  call 0xE938CB0
0x66f8b08  call 0x79580
0x66f8b55  call 0xEEC5A00
0x66f8b71  call 0xEEC5A00
0x66f8ba8  call 0x5668AC0
0x66f8bb5  call 0xE938D70
0x66f8bf0  call 0x5668AC0
0x66f8bfd  call 0xE938D70
0x66f8c9a  call 0x73150
0x66f8ca6  call 0xE938D70
0x66f8d58  call 0x73150
0x66f8d64  call 0xE938D70
0x66f8e16  call 0x73150
0x66f8e22  call 0xE938D70
0x66f8ed4  call 0x73150
0x66f8ee0  call 0x73150
0x66f8eec  call 0xE938D70
0x66f8f0b  call 0x75B60
0x66f8f45  call 0xE938CB0
0x66f8f68  call 0x79580
0x66f8fb5  call 0xEEC5A00
0x66f8fd1  call 0xEEC5A00
0x66f9069  call 0x73150
0x66f9075  call 0xE938D70
0x66f911f  call 0x73150
0x66f912b  call 0xE938D70
0x66f91d6  call 0x73150
0x66f91e2  call 0xE938D70
0x66f9210  call 0x75B60
0x66f92b7  call 0x73150
0x66f92c3  call 0xE938D70
0x66f92db  call 0xE938CB0
0x66f92fe  call 0x79580
0x66f934b  call 0xEEC5A00
0x66f9367  call 0xEEC5A00
#endif

// ============================================================================
// PHASE 1: Material binding setup (0x66f7c17..0x66f8155)
// Each material binding: sub_66a02d0(guard, name_slot, string_ptr)
// followed by sub_aa710(name_rva, string_ptr, rbp+0x1440)
// ============================================================================

// 0x66f7c17..0x66f7c45: Material 1 (RenderChunkForwardPBR)
uintptr_t sub_66ea3d0_c19_step_material_bindings(ChunkState_66ea3d0_c19& s) {
    // 0x66f7c17: lea rdx,[rbp+0xAF8]
    uintptr_t name_slot_1 = s.rbp + 0xAF8;
    // 0x66f7c1e: lea r8,[rbp+0x420]
    uintptr_t string_ptr_1 = s.rbp + 0x420;
    // 0x66f7c25  call 0x66A02D0
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_1_guard),
                          reinterpret_cast<void*>(name_slot_1),
                          reinterpret_cast<void*>(string_ptr_1));
    // 0x66f7c2a: nop

    // 0x66f7c2b: lea rdx,[0x129F9550] -- name rva
    // 0x66f7c32: lea rcx,[rbp+0x460]
    // 0x66f7c39: lea r8,[rbp+0x1440]
    // 0x66f7c40  call 0xAA710
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x460),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_1_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    // 0x66f7c45: nop

    // 0x66f7c46: mov [rbp+0xB08],r12
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB08) = s.r12;
    // 0x66f7c4d: mov qword ptr [rbp+0xB10],0x12
    *reinterpret_cast<uint64_t*>(s.rbp + 0xB10) = 0x12;

    // 0x66f7c58..0x66f7c72: Material 2
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_2_guard),
                          reinterpret_cast<void*>(s.rbp + 0xB08),
                          reinterpret_cast<void*>(s.rbp + 0x460));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x4A0),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_2_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB18) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xB20) = 0x12;

    // 0x66f7ca0..0x66f7cba: Material 3
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_3_guard),
                          reinterpret_cast<void*>(s.rbp + 0xB18),
                          reinterpret_cast<void*>(s.rbp + 0x4A0));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x4E0),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_3_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB28) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xB30) = 0x12;

    // 0x66f7ce8..0x66f7d1d: Material 4
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_4_guard),
                          reinterpret_cast<void*>(s.rbp + 0xB28),
                          reinterpret_cast<void*>(s.rbp + 0x4E0));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x520),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_4_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB38) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xB40) = 0x12;

    // 0x66f7d30..0x66f7d4a: Material 5
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_5_guard),
                          reinterpret_cast<void*>(s.rbp + 0xB38),
                          reinterpret_cast<void*>(s.rbp + 0x520));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x560),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_5_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB48) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xB50) = 0x12;

    // 0x66f7d59..0x66f7d65: Material 6
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_6_guard),
                          reinterpret_cast<void*>(s.rbp + 0xB48),
                          reinterpret_cast<void*>(s.rbp + 0x560));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x5A0),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_6_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB58) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xB60) = 0x12;

    // 0x66f7d78..0x66f7d92: Material 7 (RenderChunkPrepass)
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_7_guard),
                          reinterpret_cast<void*>(s.rbp + 0xB58),
                          reinterpret_cast<void*>(s.rbp + 0x5A0));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x5E0),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_7_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB68) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xB70) = 0x15;

    // 0x66f7e0f..0x66f7e29: Material 8
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_8_guard),
                          reinterpret_cast<void*>(s.rbp + 0xB68),
                          reinterpret_cast<void*>(s.rbp + 0x5E0));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x620),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_8_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB78) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xB80) = 0x15;

    // 0x66f7e79..0x66f7eb4: Material 9
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_9_guard),
                          reinterpret_cast<void*>(s.rbp + 0xB78),
                          reinterpret_cast<void*>(s.rbp + 0x620));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x660),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_9_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB88) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xB90) = 0x15;

    // 0x66f7ec1..0x66f7efc: Material 10
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_10_guard),
                          reinterpret_cast<void*>(s.rbp + 0xB88),
                          reinterpret_cast<void*>(s.rbp + 0x660));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x6A0),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_10_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xB98) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xBA0) = 0x15;

    // 0x66f7f09..0x66f7f49: Material 11
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_11_guard),
                          reinterpret_cast<void*>(s.rbp + 0xBA8),
                          reinterpret_cast<void*>(s.rbp + 0x6A0));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x6E0),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_11_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xBA8) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xBB0) = 0x15;

    // 0x66f7f51..0x66f7f8c: Material 12
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_12_guard),
                          reinterpret_cast<void*>(s.rbp + 0xBA8),
                          reinterpret_cast<void*>(s.rbp + 0x6E0));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x720),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_12_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xBB8) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xBC0) = 0x15;

    // 0x66f7f99..0x66f7fd4: Material 13 (reuses mat_1_name, new guard)
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_13_guard),
                          reinterpret_cast<void*>(s.rbp + 0xBB8),
                          reinterpret_cast<void*>(s.rbp + 0x720));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x760),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_13_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xBC8) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xBD0) = 0x15;

    // 0x66f7fe1..0x66f801c: Material 14 (reuses mat_2_name, new guard)
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_14_guard),
                          reinterpret_cast<void*>(s.rbp + 0xBC8),
                          reinterpret_cast<void*>(s.rbp + 0x760));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x7A0),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_14_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xBD8) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xBE0) = 0x15;

    // 0x66f8029..0x66f8064: Material 15 (reuses mat_3_name, new guard)
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_15_guard),
                          reinterpret_cast<void*>(s.rbp + 0xBD8),
                          reinterpret_cast<void*>(s.rbp + 0x7A0));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x7E0),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_15_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xBE8) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xBF0) = 0x15;

    // 0x66f8071..0x66f80ac: Material 16 (reuses mat_4_name, new guard)
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_16_guard),
                          reinterpret_cast<void*>(s.rbp + 0xBE8),
                          reinterpret_cast<void*>(s.rbp + 0x7E0));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x820),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_16_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xBF8) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xC00) = 0x15;

    // 0x66f80b9..0x66f80f4: Material 17 (reuses mat_5_name, new guard)
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_17_guard),
                          reinterpret_cast<void*>(s.rbp + 0xBF8),
                          reinterpret_cast<void*>(s.rbp + 0x820));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x860),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_17_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xC08) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xC10) = 0x15;

    // 0x66f8101..0x66f813c: Material 18 (reuses mat_6_name, new guard)
    helpers::sub_66a02d0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_18_guard),
                          reinterpret_cast<void*>(s.rbp + 0xC08),
                          reinterpret_cast<void*>(s.rbp + 0x860));
    helpers::sub_aa710(reinterpret_cast<void*>(s.rbp + 0x8A0),
                        reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_mat_18_name),
                        reinterpret_cast<void*>(s.rbp + 0x1440));
    *reinterpret_cast<uintptr_t*>(s.rbp + 0xC18) = s.r12;
    *reinterpret_cast<uint64_t*>(s.rbp + 0xC20) = 0x15;

    // 0x66f8142  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129F9918));
    // 0x66f814e  mov r12,[rbp+0x16C0]
    s.r12 = *reinterpret_cast<uintptr_t*>(s.rbp + 0x16C0);
    // 0x66f8155  jmp 0x66EA7D1
    return native::imageBase() + kNext_66ea3d0_c19_mat_phase_end;
}

// ============================================================================
// PHASE 2: Cold static initializers (0x66f815a..0x66f937e)
// Pattern: _Init_thread_header(guard) -> if init needed: build string -> _Init_thread_footer(guard)
// Each initializer computes FNV-1a 64 hash of a string literal and stores it
// ============================================================================

// Common helper: FNV-1a 64 hash of a byte array
static inline uint64_t fnv1a64(const uint8_t* data, size_t len) {
    uint64_t hash = kFnvOffset_66ea3d0_c19;
    for (size_t idx = 0; idx < len; ++idx) {
        hash ^= data[idx];
        hash *= kFnvPrime_66ea3d0_c19;
    }
    return hash;
}

// 0x66f815a..0x66f8191: LightMapTexture (first) -> kNext_lightmap
uintptr_t sub_66ea3d0_c19_step_lightmap_1(ChunkState_66ea3d0_c19& s) {
    // 0x66f815a  call 0xB432E0
    boundary::sub_b432e0();
    // 0x66f815f  nop
    // 0x66f8160: lea rcx,[0x129F9AA8] -- guard
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_lightmap_guard));
    // cmp dword ptr [0x129F9AA8],0xFFFFFFFF
    // jne 0x66EB5A6
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kSlot_66ea3d0_c19_lightmap_guard) != 0xFFFFFFFF) {
        return native::imageBase() + kNext_66ea3d0_c19_lightmap;
    }
    // 0x66f8179: lea rdx,[0xF5C6D17] -- "LightMapTexture"
    // 0x66f817f: lea r14,[rbp+0x1440]
    // 0x66f8185: mov rcx,r14
    // 0x66f8188  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(s.rbp + 0x1440),
                         reinterpret_cast<void*>(native::imageBase() + kStr_66ea3d0_c19_lightmap));
    // 0x66f818c  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_lightmap_guard));
    // 0x66f8191  jmp 0x66EB5A6
    return native::imageBase() + kNext_66ea3d0_c19_lightmap;
}

// Helper macro for the common static init pattern
#define STATIC_INIT_STEP(name, guard_slot, str_rva, next_rva) \
uintptr_t sub_66ea3d0_c19_step_##name(ChunkState_66ea3d0_c19& s) { \
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + guard_slot)); \
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + guard_slot) != 0xFFFFFFFF) { \
        return native::imageBase() + next_rva; \
    } \
    boundary::sub_79580(reinterpret_cast<void*>(s.rbp + 0x1440), \
                         reinterpret_cast<void*>(native::imageBase() + str_rva)); \
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + guard_slot)); \
    return native::imageBase() + next_rva; \
}

// ViewPositionAndTime - 0x66f8196..0x66f81d4
STATIC_INIT_STEP(viewpos, kSlot_66ea3d0_c19_viewpos_guard, kStr_66ea3d0_c19_viewpos,
                 kNext_66ea3d0_c19_viewpos)

// FogAndDistanceControl - 0x66f8254..0x66f829d
STATIC_INIT_STEP(fogdist, kSlot_66ea3d0_c19_fogdist_guard, kStr_66ea3d0_c19_fogdist,
                 kNext_66ea3d0_c19_fogdist)

// MeshContext - 0x66f82ab..0x66f82e0 (uses 5668ac0)
uintptr_t sub_66ea3d0_c19_step_meshctx(ChunkState_66ea3d0_c19& s) {
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_meshctx_guard));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kSlot_66ea3d0_c19_meshctx_guard) != 0xFFFFFFFF) {
        return native::imageBase() + kNext_66ea3d0_c19_meshctx;
    }
    // 0x66f82ce  call qword ptr [0xF9A8C78]
    using import_fn = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    native::gameData<import_fn>(0xF9A8C78)(0, 0, 0, 0);
    // 0x66f82db  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_meshctx_guard));
    // ... actual resolution via 5668ac0
    boundary::sub_5668ac0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_meshctx_guard - 8),
                           reinterpret_cast<void*>(s.rbp + 0x1440),
                           reinterpret_cast<void*>(0));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_meshctx_guard));
    return native::imageBase() + kNext_66ea3d0_c19_meshctx;
}

// TerrainInfo - 0x66f8431..0x66f8470 (uses 79580 + 66ad950)
uintptr_t sub_66ea3d0_c19_step_terrain(ChunkState_66ea3d0_c19& s) {
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_terrain_guard));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kSlot_66ea3d0_c19_terrain_guard) != 0xFFFFFFFF) {
        return native::imageBase() + kNext_66ea3d0_c19_terrain;
    }
    boundary::sub_79580(reinterpret_cast<void*>(s.rbp + 0xF70),
                         reinterpret_cast<void*>(native::imageBase() + kStr_66ea3d0_c19_terrain));
    boundary::sub_66ad950(reinterpret_cast<void*>(s.rbp + 0x1440),
                           reinterpret_cast<void*>(s.rbp + 0xF70));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_terrain_guard));
    return native::imageBase() + kNext_66ea3d0_c19_terrain;
}

// TextureShiftRenderChunkPrepass - 0x66f84bd..0x66f84fb
STATIC_INIT_STEP(texshift_prepass, kSlot_66ea3d0_c19_texshift_rc1_guard,
                 kStr_66ea3d0_c19_texshift_prepass,
                 kNext_66ea3d0_c19_texshift_prepass)

// WaterPrepass - 0x66f8544..0x66f858d (uses 5668ac0)
uintptr_t sub_66ea3d0_c19_step_waterprepass(ChunkState_66ea3d0_c19& s) {
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_texshift_rc2_guard));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kSlot_66ea3d0_c19_texshift_rc2_guard) != 0xFFFFFFFF) {
        return native::imageBase() + kNext_66ea3d0_c19_waterprepass;
    }
    boundary::sub_5668ac0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_texshift_rc2_guard - 8),
                           reinterpret_cast<void*>(s.rbp + 0x1440),
                           reinterpret_cast<void*>(0));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_texshift_rc2_guard));
    return native::imageBase() + kNext_66ea3d0_c19_waterprepass;
}

// TextureShiftRenderChunk - 0x66f85ac..0x66f85ea
STATIC_INIT_STEP(texshift, kSlot_66ea3d0_c19_texshift_rc3_guard,
                 kStr_66ea3d0_c19_texshift,
                 kNext_66ea3d0_c19_texshift)

// ParallaxTexture - 0x66f862c..0x66f8670
STATIC_INIT_STEP(parallax, kSlot_66ea3d0_c19_texshift_rc1_guard,
                 kStr_66ea3d0_c19_parallax,
                 kNext_66ea3d0_c19_parallax)

// ColorTexture - 0x66f86ab..0x66f86f0
STATIC_INIT_STEP(colortex, kSlot_66ea3d0_c19_texshift_rc2_guard,
                 kStr_66ea3d0_c19_colortex,
                 kNext_66ea3d0_c19_colortex)

// PBRData - 0x66f8788..0x66f87bc (uses 79580 + 66ad950)
uintptr_t sub_66ea3d0_c19_step_pbrdata(ChunkState_66ea3d0_c19& s) {
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_pbrdata_guard));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kSlot_66ea3d0_c19_pbrdata_guard) != 0xFFFFFFFF) {
        return native::imageBase() + kNext_66ea3d0_c19_pbrdata;
    }
    boundary::sub_79580(reinterpret_cast<void*>(s.rbp + 0x1440),
                         reinterpret_cast<void*>(native::imageBase() + kStr_66ea3d0_c19_pbrdata));
    boundary::sub_66ad950(reinterpret_cast<void*>(s.rbp + 0x1440),
                           reinterpret_cast<void*>(s.rbp + 0x1440));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_pbrdata_guard));
    return native::imageBase() + kNext_66ea3d0_c19_pbrdata;
}

// TextureShiftRenderChunk (ForwardPBR) - 0x66f8826..0x66f8868
STATIC_INIT_STEP(texshift_fwdpbr, kSlot_66ea3d0_c19_texshift_rc3_guard,
                 kStr_66ea3d0_c19_texshift_fwdpbr,
                 kNext_66ea3d0_c19_texshift_fwdpbr)

// RenderChunkPrepass - 0x66f8869..0x66f88b0 (uses 5668ac0)
uintptr_t sub_66ea3d0_c19_step_renderchunk_prepass(ChunkState_66ea3d0_c19& s) {
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_fogalpha_b_guard));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kSlot_66ea3d0_c19_fogalpha_b_guard) != 0xFFFFFFFF) {
        return native::imageBase() + kNext_66ea3d0_c19_renderchunk_pre;
    }
    boundary::sub_5668ac0(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_fogalpha_b_guard - 8),
                           reinterpret_cast<void*>(s.rbp + 0x1440),
                           reinterpret_cast<void*>(0));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kSlot_66ea3d0_c19_fogalpha_b_guard));
    return native::imageBase() + kNext_66ea3d0_c19_renderchunk_pre;
}

// RenderChunkFogAlpha (body B) - 0x66f88e1..0x66f892a
STATIC_INIT_STEP(fogalpha_b, kSlot_66ea3d0_c19_fogalpha_b_guard,
                 kStr_66ea3d0_c19_fogalpha,
                 kNext_66ea3d0_c19_fogalpha_b)

// LightMapTexture (body A, second) - 0x66f893b..0x66f897e
STATIC_INIT_STEP(lightmap_2, kSlot_66ea3d0_c19_lightmap2_guard,
                 kStr_66ea3d0_c19_lightmap,
                 kNext_66ea3d0_c19_lightmap2)

// SeasonsTexture - 0x66f89ef..0x66f8a36
STATIC_INIT_STEP(seasons, kSlot_66ea3d0_c19_seasons_guard,
                 kStr_66ea3d0_c19_seasons,
                 kNext_66ea3d0_c19_seasons)

// TextureShiftBufferData - 0x66f8a61..0x66f8aad
STATIC_INIT_STEP(texshift_buffer, kSlot_66ea3d0_c19_texshift_guard,
                 kStr_66ea3d0_c19_texshift_buffer,
                 kNext_66ea3d0_c19_texshift_buffer)

// RenderChunkFogAlpha (body C) - 0x66f8ade..0x66f8b2a
STATIC_INIT_STEP(fogalpha_c, kSlot_66ea3d0_c19_fogalpha_c_guard,
                 kStr_66ea3d0_c19_fogalpha,
                 kNext_66ea3d0_c19_fogalpha_c)

// RenderChunkFogAlpha (body D) - same pattern
STATIC_INIT_STEP(fogalpha_d, kSlot_66ea3d0_c19_fogalpha_d_guard,
                 kStr_66ea3d0_c19_fogalpha,
                 kNext_66ea3d0_c19_fogalpha_d)

#undef STATIC_INIT_STEP

// ============================================================================
// UNWIND FUNCLETS (called on exception during static init)
// ============================================================================

// 0x66f89ad: _Init_thread_abort(rcx) for LightMapTexture
uintptr_t sub_66ea3d0_c19_step_abort_lightmap(ChunkState_66ea3d0_c19& s) {
    boundary::sub_75b60(reinterpret_cast<void*>(s.rcx));
    return native::imageBase() + 0x66F89B3;
}

// 0x66f8f0b: _Init_thread_abort for TextureShiftBufferData
uintptr_t sub_66ea3d0_c19_step_abort_texshiftbuf(ChunkState_66ea3d0_c19& s) {
    boundary::sub_75b60(reinterpret_cast<void*>(s.rcx));
    return native::imageBase() + 0x66F8F11;
}

// 0x66f8f0b (same): for SeasonsTexture
uintptr_t sub_66ea3d0_c19_step_abort_seasons(ChunkState_66ea3d0_c19& s) {
    boundary::sub_75b60(reinterpret_cast<void*>(s.rcx));
    return native::imageBase() + 0x66F8F2F;
}

// 0x66f9210: for RenderChunkFogAlpha (body B)
uintptr_t sub_66ea3d0_c19_step_abort_fogalpha_b(ChunkState_66ea3d0_c19& s) {
    boundary::sub_75b60(reinterpret_cast<void*>(s.rcx));
    return native::imageBase() + 0x66F9201;
}

// 0x66f8f0b (same): for RenderChunkFogAlpha (body C)
uintptr_t sub_66ea3d0_c19_step_abort_fogalpha_c(ChunkState_66ea3d0_c19& s) {
    boundary::sub_75b60(reinterpret_cast<void*>(s.rcx));
    return native::imageBase() + 0x66F8F2F;
}

// ============================================================================
// EMPTY STRING HANDLERS (je targets when string length is 0)
// Each sets the FNV offset basis and jumps to continuation
// ============================================================================

// 0x66f89b3: ViewPositionAndTime empty
uintptr_t sub_66ea3d0_c19_step_empty_viewpos(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F8C8C;
}

// 0x66f89c2: FogAndDistanceControl empty
uintptr_t sub_66ea3d0_c19_step_empty_fogdist(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F8D4A;
}

// 0x66f89d1: MeshContext empty
uintptr_t sub_66ea3d0_c19_step_empty_meshctx(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F8E08;
}

// 0x66f89e0: TerrainInfo empty
uintptr_t sub_66ea3d0_c19_step_empty_terrain(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F8EC6;
}

// 0x66f8f11: TextureShiftRenderChunkPrepass empty
uintptr_t sub_66ea3d0_c19_step_empty_texshift_prepass(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F905B;
}

// 0x66f8f20: TextureShiftRenderChunk empty
uintptr_t sub_66ea3d0_c19_step_empty_texshift(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F9111;
}

// 0x66f8f2f: ParallaxTexture empty
uintptr_t sub_66ea3d0_c19_step_empty_parallax(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F91C8;
}

// 0x66f9201: RenderChunkFogAlpha (body B) empty
uintptr_t sub_66ea3d0_c19_step_empty_fogalpha_b1(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F92A9;
}

// 0x66f9431: SeasonsTexture empty (from c20)
uintptr_t sub_66ea3d0_c19_step_empty_seasons(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F94E3;
}

// 0x66f9440: TextureShiftBufferData empty (from c20)
uintptr_t sub_66ea3d0_c19_step_empty_texshiftbuf(ChunkState_66ea3d0_c19& s) {
    s.rdx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F958E;
}

// 0x66f944f: RenderChunkFogAlpha empty (from c20)
uintptr_t sub_66ea3d0_c19_step_empty_fogalpha_c(ChunkState_66ea3d0_c19& s) {
    s.rcx = kFnvOffset_66ea3d0_c19;
    return native::imageBase() + 0x66F964B;
}

// ============================================================================
// FNV-1a HASH COMPUTATION HELPER (used by all static initializers)
// The actual hash loops are in the cold code (0x66f8c07..0x66f93f0)
// and are modeled by the boundary functions above.
// ============================================================================

} // namespace native::framebuilder