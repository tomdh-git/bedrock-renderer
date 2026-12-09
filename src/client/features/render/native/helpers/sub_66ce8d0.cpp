// LIFT 0x66ce8d0 size 0x13f2 1.26.62.01 sub_66ce8d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66ce8d0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

extern "C" void* sub_5aba5c0(void*);
extern "C" void sub_675f3b0(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_6760a80(void*, void*, void*);
extern "C" void sub_6760e60(void*);
extern "C" void sub_6762270(void*);
extern "C" void sub_6764990(void*, void*);
extern "C" void sub_6765870(void*, void*, void*);
extern "C" void sub_6769ee0(void*);
extern "C" void sub_676a480(void*);
extern "C" void sub_676a670(void*, void*, void*);

extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_e935700(void*);
extern "C" void sub_eec6ec0(void*, void*, std::uint32_t, void*);
extern "C" void sub_5aba6d0(void*, void*, void*);
extern "C" void sub_1ef6f90(void*, void*, void*);
extern "C" void sub_78ed0(void*);

using VtableThunkFn3 = void(*)(void*, std::uint8_t);
using VtableThunkFn2 = void(*)(void*, std::uint32_t);
using VtableThunkFn4 = void(*)(void*, void*, void*, void*);

static constexpr std::uintptr_t DATA_1233E1B0 = 0x1233E1B0;
static constexpr std::uintptr_t DATA_1233E1A8 = 0x1233E1A8;
static constexpr std::uintptr_t DATA_F2BFAD0 = 0xF2BFAD0;
static constexpr std::uintptr_t DATA_F99FFA0 = 0xF99FFA0;
static constexpr std::uintptr_t DATA_F9A8C78 = 0xF9A8C78;

LIFT_FN(sub_66ce8d0, "sub_66ce8d0", 0x66ce8d0, sub_66ce8d0, nullptr);

#if 0
0x66ce935  call 0x6769EE0
0x66ce969  call qword ptr [0xF99FFA0]
0x66ce9f9  call 0x676A670
0x66cea2c  call 0x6764990
0x66cea50  call 0x6764990
0x66ceace  call 0xE869FF0
0x66cecb3  call 0x5ABA5C0
0x66ced03  call 0x675F3B0
0x66ced3c  call qword ptr [0xF99FFA0]
0x66ced56  call 0x675FB30
0x66ced71  call qword ptr [0xF99FFA0]
0x66ceda1  call 0x6762270
0x66cedd2  call qword ptr [0xF99FFA0]
0x66cedff  call 0xE869FF0
0x66cee3c  call 0x6760710
0x66cee57  call qword ptr [0xF99FFA0]
0x66cee91  call qword ptr [0xF99FFA0]
0x66cef30  call 0x6760A80
0x66cef4b  call qword ptr [0xF99FFA0]
0x66cef7d  call qword ptr [0xF99FFA0]
0x66cefbc  call 0x1EF6F90
0x66cefd7  call qword ptr [0xF99FFA0]
0x66cf00a  call qword ptr [0xF99FFA0]
0x66cf03a  call 0x6760E60
0x66cf055  call qword ptr [0xF99FFA0]
0x66cf086  call qword ptr [0xF99FFA0]
0x66cf0c5  call 0x1EF6F90
0x66cf0e0  call qword ptr [0xF99FFA0]
0x66cf10b  call qword ptr [0xF99FFA0]
0x66cf13b  call 0x6760E60
0x66cf156  call qword ptr [0xF99FFA0]
0x66cf18d  call qword ptr [0xF99FFA0]
0x66cf1bd  call 0x6760E60
0x66cf1d8  call qword ptr [0xF99FFA0]
0x66cf201  call qword ptr [0xF99FFA0]
0x66cf231  call 0x6760E60
0x66cf24c  call qword ptr [0xF99FFA0]
0x66cf283  call qword ptr [0xF99FFA0]
0x66cf2b3  call 0x6760E60
0x66cf2ce  call qword ptr [0xF99FFA0]
0x66cf2f7  call qword ptr [0xF99FFA0]
0x66cf333  call 0x6764990
0x66cf356  call 0x6765870
0x66cf371  call qword ptr [0xF99FFA0]
0x66cf3b1  call qword ptr [0xF99FFA0]
0x66cf3d5  call 0xEEC6EC0
0x66cf3ee  call 0x5ABA6D0
0x66cf409  call qword ptr [0xF99FFA0]
0x66cf417  call 0x676A480
0x66cf460  call qword ptr [0xF99FFA0]
0x66cf487  call qword ptr [0xF99FFA0]
0x66cf4d0  call qword ptr [0xF99FFA0]
0x66cf501  call qword ptr [0xF99FFA0]
0x66cf54f  call qword ptr [0xF99FFA0]
0x66cf590  call 0xE935700
0x66cf5b9  call 0x5ABA5C0
0x66cf622  call 0x675F3B0
0x66cf667  call qword ptr [0xF99FFA0]
0x66cf679  call 0x675FB30
0x66cf694  call qword ptr [0xF99FFA0]
0x66cf6c7  call 0x6762270
0x66cf6fa  call qword ptr [0xF99FFA0]
0x66cf725  call 0xE869FF0
0x66cf75f  call 0x6760710
0x66cf77a  call qword ptr [0xF99FFA0]
0x66cf7be  call qword ptr [0xF99FFA0]
0x66cf841  call 0x6760A80
0x66cf85c  call qword ptr [0xF99FFA0]
0x66cf895  call qword ptr [0xF99FFA0]
0x66cf8cb  call 0x1EF6F90
0x66cf8e6  call qword ptr [0xF99FFA0]
0x66cf91f  call qword ptr [0xF99FFA0]
0x66cf94e  call 0x6760E60
0x66cf969  call qword ptr [0xF99FFA0]
0x66cf9a4  call qword ptr [0xF99FFA0]
0x66cf9da  call 0x1EF6F90
0x66cf9f5  call qword ptr [0xF99FFA0]
0x66cfa2e  call qword ptr [0xF99FFA0]
0x66cfa5d  call 0x6760E60
0x66cfa78  call qword ptr [0xF99FFA0]
0x66cfaa4  call qword ptr [0xF99FFA0]
0x66cfad3  call 0x6760E60
0x66cfaee  call qword ptr [0xF99FFA0]
0x66cfb2b  call qword ptr [0xF99FFA0]
0x66cfb5a  call 0x6760E60
0x66cfb75  call qword ptr [0xF99FFA0]
0x66cfba1  call qword ptr [0xF99FFA0]
0x66cfbd3  call 0x6760E60
0x66cfbee  call qword ptr [0xF99FFA0]
0x66cfc2b  call qword ptr [0xF99FFA0]
0x66cfc51  call 0xEEC6EC0
0x66cfc6d  call 0x5ABA6D0
0x66cfc88  call qword ptr [0xF99FFA0]
0x66cfca3  call 0x78ED0
0x66cfcbb  call qword ptr [0xF9A8C78]
#endif

inline void call_vtable_thunk_slot10(void* obj, std::uint8_t arg) {
    void** vtable = *reinterpret_cast<void***>(obj);
    void* target = vtable[2];
    reinterpret_cast<VtableThunkFn3>(target)(obj, arg);
}

inline void call_vtable_thunk_slot10_zx(void* obj, std::uint8_t arg) {
    void** vtable = *reinterpret_cast<void***>(obj);
    void* target = vtable[2];
    reinterpret_cast<VtableThunkFn3>(target)(obj, arg);
}

inline void call_data_1233e1b0_slot10(void* obj, std::uint8_t arg) {
    void** slot = *reinterpret_cast<void***>(native::imageBase() + DATA_1233E1B0);
    void* target = slot[2];
    reinterpret_cast<VtableThunkFn3>(target)(obj, arg);
}

inline void call_data_1233e1b0_slot10_zx(void* obj, std::uint32_t arg) {
    void** slot = *reinterpret_cast<void***>(native::imageBase() + DATA_1233E1B0);
    void* target = slot[2];
    reinterpret_cast<VtableThunkFn2>(target)(obj, arg);
}

inline void call_data_1233e1a8_slot10(void* obj, void* arg) {
    void** slot = *reinterpret_cast<void***>(native::imageBase() + DATA_1233E1A8);
    void* target = slot[2];
    reinterpret_cast<VtableThunkFn4>(target)(obj, arg, nullptr, nullptr);
}

inline void call_data_f9a8c78(void) {
    void** slot = *reinterpret_cast<void***>(native::imageBase() + DATA_F9A8C78);
    void* target = *slot;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(target)(nullptr, nullptr, nullptr, nullptr);
}

using JumpTableFn = void(*)(void*, void*, void*);
inline void jump_table_f2bfad0(std::uint8_t index, void* rcx, void* rdx, void* r8) {
    std::int32_t* table = reinterpret_cast<std::int32_t*>(native::imageBase() + DATA_F2BFAD0);
    std::int32_t offset = table[index];
    void* target = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(table) + offset);
    reinterpret_cast<JumpTableFn>(target)(rcx, rdx, r8);
}

void sub_66ce8d0(void* self, void* input, void* frame, float scale) {
    auto* a1 = static_cast<void**>(input);
    auto* a2 = static_cast<void**>(frame);

    if (!*a1 || !*a2) {
        auto* self_rcx = static_cast<sub_66ce8d0_rcx*>(self);
        void* pool_base = reinterpret_cast<void*>(self_rcx->vtable_ptr + 0x9D0);
        void* tls_block = sub_5aba5c0(pool_base);
        sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x780),
                    reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a1) + 0x168));
        return;
    }

    alignas(16) std::uint8_t stack_frame[0x400] = {};
    auto* rbp = reinterpret_cast<sub_66ce8d0_rbp*>(stack_frame + 0x80);
    rbp->field_310 = 0xFFFFFFFFFFFFFFFE;
    rbp->field_388 = scale;

    sub_6769ee0(&rbp->field_2e8);

    void* r12 = rbp->field_2e8;
    void* rax_2f0 = rbp->field_2f0;
    void* rbx = r12;
    rbp->field_300 = reinterpret_cast<std::uint64_t>(rax_2f0);

    if (r12 == rax_2f0) {
        goto loc_66cf50f;
    }

    auto* frame_obj = *reinterpret_cast<void**>(frame);
    void** frame_vtable = *reinterpret_cast<void***>(frame_obj);
    void* vtable_slot_48 = frame_vtable[9];

    reinterpret_cast<void(*)(void*, void*)>(vtable_slot_48)(frame_obj, &rbp->field_2c8);

    rbx = rbp->field_2e8;
    void* r13 = rbp->field_2f0;

    std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(rbx);
    if (diff == 0xFFFFFFFFFFFFFFE0) {
        sub_78ed0(nullptr);
        goto loc_66cfca3_cleanup;
    }

    if (!rbx || !r13 || r13 == rbx) {
        sub_78ed0(nullptr);
        goto loc_66cfca3_cleanup;
    }

    rbp->field_2b8 = reinterpret_cast<std::uint64_t>(&rbp->field_2c8);
    rbp->field_2c0 = 0x100000000;

    if (r13 == rbx) {
        goto loc_66cea08;
    }

    void** r14_ptr = reinterpret_cast<void**>(&rbp->field_2b8);
    void** r15_ptr = reinterpret_cast<void**>(&rbp->field_a0);

    while (rbx != r13) {
        sub_676a670(r14_ptr, r15_ptr, rbx);
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x20);
    }

loc_66cea08:
    void* r13_local = &rbp->field_2c8;
    void** rbp_58 = reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&rbp->field_2b8) - 0x10);
    *rbp_58 = r13_local;
    std::uint64_t* rbp_50 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_2b8) - 0x18);
    *rbp_50 = 0x100000000;

    sub_6764990(rbp_58, &rbp->field_2b8);

    rbp->field_a0 = reinterpret_cast<std::uint64_t>(&rbp->field_b8);
    rbp->field_a8[0] = 0x100000000;
    sub_6764990(&rbp->field_a0, rbp_58);

    auto* rsi_rec = static_cast<sub_66ce8d0_rsi*>(*a1);
    rbp->field_0[0] = rsi_rec->field_4;
    rbp->field_0[1] = rsi_rec->field_8;
    rbp->field_10[0] = rsi_rec->field_1c;
    std::memcpy(&rbp->field_108, &rsi_rec->field_c, 16);
    rbp->field_20[0] = rsi_rec->field_20;
    std::memcpy(&rbp->field_128, &rsi_rec->field_24, 8);
    std::memcpy(&rbp->field_138, &rsi_rec->field_2c, 16);
    std::memcpy(&rbp->field_148, &rsi_rec->field_3c, 16);
    std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp->field_138) + 0x1F),
                reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rsi_rec->field_2c) + 0x1F), 16);
    rbp->field_168 = static_cast<std::uint8_t>(rsi_rec->field_60);

    sub_e869ff0(&rbp->field_168, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rsi_rec->field_68)));

    rbp->field_1e0 = rsi_rec->field_e0;
    const_cast<sub_66ce8d0_rsi*>(rsi_rec)->field_e0 = 0;

    if (rsi_rec->field_100 != 0xFF) {
        std::memcpy(&rbp->field_1e8, &rsi_rec->field_e8, 16);
        rbp->field_1f8 = rsi_rec->field_f8;
        rbp->field_200 = 0;
    } else {
        rbp->field_200 = 0xFF;
    }

loc_66ceb22:
    std::memcpy(&rbp->field_204, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rsi_rec->field_f8) + 0xC), 16);
    rbp->field_258 = 0xFF;

    std::uint8_t val_160 = rsi_rec->field_158;
    if (val_160 > 1) {
        if (val_160 == 2) {
            rbp->field_218[0] = rsi_rec->field_118[0];
        }
        goto loc_66cebca;
    } else if (val_160 != 0) {
        rbp->field_218[0] = rsi_rec->field_118[0];
        rbp->field_218[1] = rsi_rec->field_118[1];
        rbp->field_228[0] = rsi_rec->field_128[0];
        const_cast<sub_66ce8d0_rsi*>(rsi_rec)->field_128[0] = 0;
        const_cast<sub_66ce8d0_rsi*>(rsi_rec)->field_118[0] = 0;
        const_cast<sub_66ce8d0_rsi*>(rsi_rec)->field_118[1] = 0;
    } else {
        std::memcpy(&rbp->field_218, &rsi_rec->field_118, 16);
        std::memcpy(&rbp->field_228, &rsi_rec->field_128, 16);
        std::memcpy(&rbp->field_238, &rsi_rec->field_138, 16);
        std::memcpy(&rbp->field_248, &rsi_rec->field_148, 16);
    }

loc_66cebca:
    rbp->field_258 = val_160;

loc_66cebd0:
    std::memcpy(&rbp->field_260, &rsi_rec->field_160, 16);
    const_cast<sub_66ce8d0_rsi*>(rsi_rec)->field_170[1] = 0;

    std::memcpy(&rbp->field_270, &rsi_rec->field_170, 16);
    const_cast<sub_66ce8d0_rsi*>(rsi_rec)->field_170[0] = 0;
    const_cast<sub_66ce8d0_rsi*>(rsi_rec)->field_170[1] = 0;

    rbp->field_280 = rsi_rec->field_180;

    rbp->field_298 = 0xFF;
    std::uint8_t switch_val = rsi_rec->field_198;
    if (switch_val <= 3) {
        jump_table_f2bfad0(switch_val, &rbp->field_288, reinterpret_cast<void*>(&rsi_rec->field_188), nullptr);
    } else {
        goto loc_66cec8e;
    }

    switch (switch_val) {
        case 0: {
            void* rcx_val = *reinterpret_cast<void**>(&rsi_rec->field_188);
            rbp->field_288 = reinterpret_cast<std::uint64_t>(rcx_val);
            break;
        }
        case 1: {
            std::memcpy(&rbp->field_288, &rsi_rec->field_188, 16);
            break;
        }
        case 2: {
            std::memset(&rbp->field_288, 0, 16);
            void* ref_ptr = rsi_rec->field_190;
            std::uint32_t* ref_count = nullptr;
            if (ref_ptr) {
                ref_count = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ref_ptr) + 8);
                _InterlockedIncrement(ref_count);
            }
            rbp->field_290 = reinterpret_cast<std::uint64_t>(ref_ptr);
            void* rcx_val = *reinterpret_cast<void**>(&rsi_rec->field_188);
            rbp->field_288 = reinterpret_cast<std::uint64_t>(rcx_val);
            break;
        }
        case 3: break;
    }
    rbp->field_298 = switch_val;

loc_66cec8e:
    rbp->field_2b0 = rsi_rec->field_1b0;
    std::memcpy(&rbp->field_2a0, &rsi_rec->field_1a0, 16);

    auto* self_rcx = static_cast<sub_66ce8d0_rcx*>(self);
    void* pool_base = reinterpret_cast<void*>(self_rcx->vtable_ptr + 0x9D0);
    void* tls_block = sub_5aba5c0(pool_base);
    auto* rbx_tls = static_cast<sub_66ce8d0_r13*>(tls_block);

    std::memset(&rbp->field_90, 0, 0x90 + 0x20);

    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x780), &rbp->field_a0);

    std::uint64_t* rbp_m28 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_2c8) - 0x28);
    *rbp_m28 = 0x1000;

    std::uint32_t count_780 = rbx_tls->field_788 - rbx_tls->field_780;
    count_780 = (count_780 >> 3) * 0xFFFF8BA3;
    count_780--;
    rbp->field_0[0] = (rbp->field_0[0] & ~0xFFFF) | count_780;

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x648), &rbp->field_218);

    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    std::uint32_t count_648 = rbx_tls->field_650 - rbx_tls->field_648;
    count_648 = (count_648 >> 3) * 0xFFFF8E39;
    count_648--;
    rbp->field_10[0] = (rbp->field_10[0] & ~0xFFFF0000) | (count_648 << 16);

    sub_6762270(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x660));

    std::uint32_t count_660 = rbx_tls->field_668 - rbx_tls->field_660;
    count_660 = (count_660 >> 2) * 0xFFFF8BA3;
    count_660--;
    rbp->field_10[0] = (rbp->field_10[0] & ~0xFFFF) | count_660;

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    void* r15_ptr = rbx_tls->field_770;
    if (r15_ptr != rbx_tls->field_778) {
        *reinterpret_cast<void**>(r15_ptr) = reinterpret_cast<void*>(rbp->field_160);
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15_ptr) + 8), r14_ptr);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15_ptr) + 0x80) = reinterpret_cast<void*>(rbp->field_1e0);
        rbp->field_1e0 = 0;
        rbx_tls->field_770 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_770) + 0x88);
    } else {
        sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x768), r15_ptr, &rbp->field_160);
    }

loc_66cee42:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    *rbp_m28 = 0x3003000;

    std::uint32_t count_768 = reinterpret_cast<std::uintptr_t>(rbx_tls->field_770) - reinterpret_cast<std::uintptr_t>(rbx_tls->field_768);
    count_768 = (count_768 >> 3) * 0xFFFFF0F1;
    count_768--;
    rbp->field_0[0] = (rbp->field_0[0] & ~0xFFFF00) | (count_768 << 8);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    void* rdx_758 = rbx_tls->field_758;
    if (rdx_758 != rbx_tls->field_760) {
        auto* dest = static_cast<std::uint8_t*>(rdx_758);
        std::uint32_t* src_10 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_108) + 0x10);
        *reinterpret_cast<std::uint32_t*>(dest + 0x10) = *src_10;
        std::memcpy(dest, &rbp->field_108, 16);
        dest[0x14] = static_cast<std::uint8_t>(rbp->field_20[0]);
        *reinterpret_cast<float*>(dest + 0x18) = *reinterpret_cast<float*>(&rbp->field_128);
        *reinterpret_cast<float*>(dest + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(&rbp->field_128) + 4);
        *reinterpret_cast<float*>(dest + 0x20) = *reinterpret_cast<float*>(&rbp->field_138);
        *reinterpret_cast<float*>(dest + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(&rbp->field_138) + 4);
        std::memcpy(dest + 0x28, &rbp->field_138, 16);
        std::memcpy(dest + 0x38, &rbp->field_148, 16);
        std::memcpy(dest + 0x47, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp->field_138) + 0x1F), 16);
        rbx_tls->field_758 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_758) + 0x58);
    } else {
        sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x750), nullptr, nullptr);
    }

loc_66cef36:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    std::uint32_t count_750 = reinterpret_cast<std::uintptr_t>(rbx_tls->field_758) - reinterpret_cast<std::uintptr_t>(rbx_tls->field_750);
    count_750 = (count_750 >> 3) * 0xFFFF8BA3;
    count_750--;
    rbp->field_0[0] = (rbp->field_0[0] & ~0xFFFF0000) | (count_750 << 16);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    void* rdx_8a8 = rbx_tls->field_8a8;
    if (rdx_8a8 != rbx_tls->field_8b0) {
        *reinterpret_cast<std::uint16_t*>(rdx_8a8) = static_cast<std::uint16_t>(rbp->field_0[1]);
        rbx_tls->field_8a8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_8a8) + 2);
    } else {
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x8A0), &rbp->field_0[1], nullptr);
    }

loc_66cefc2:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    *rbp_m28 = 0x3007001;

    std::uint32_t count_8a0 = reinterpret_cast<std::uintptr_t>(rbx_tls->field_8a8) - reinterpret_cast<std::uintptr_t>(rbx_tls->field_8a0);
    count_8a0 = (count_8a0 >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_0) - 0x18) = static_cast<std::uint16_t>(count_8a0);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    if (rbx_tls->field_200 != rbx_tls->field_208) {
        rbx_tls->field_200 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_200) + 1);
    } else {
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x1F8));
    }

loc_66cf040:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_2c8) - 0x20) = 0x80;

    std::uint32_t val_1f8 = rbx_tls->field_1f8;
    val_1f8 = ~val_1f8 + reinterpret_cast<std::uintptr_t>(rbx_tls->field_200);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_0) + 0x76) = static_cast<std::uint16_t>(val_1f8);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    if (rbx_tls->field_698 != rbx_tls->field_6a0) {
        *reinterpret_cast<std::uint16_t*>(rbx_tls->field_698) = static_cast<std::uint16_t>(rbp->field_0[0]);
        rbx_tls->field_698 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_698) + 2);
    } else {
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x690), &rbp->field_0[0], nullptr);
    }

loc_66cf0cb:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    std::uint32_t count_690 = reinterpret_cast<std::uintptr_t>(rbx_tls->field_698) - reinterpret_cast<std::uintptr_t>(rbx_tls->field_690);
    count_690 = (count_690 >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_10) + 0x4) = static_cast<std::uint16_t>(count_690);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    *rbp_m28 = 0x1000000003407001ULL;

    std::uint32_t val_300 = rbx_tls->field_300;
    val_300 = ~val_300 + reinterpret_cast<std::uintptr_t>(rbx_tls->field_308);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_60)) = static_cast<std::uint16_t>(val_300);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    if (rbx_tls->field_578 != rbx_tls->field_580) {
        rbx_tls->field_578 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_578) + 1);
    } else {
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x570));
    }

loc_66cf1c3:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    std::uint32_t val_570 = rbx_tls->field_570;
    val_570 = ~val_570 + reinterpret_cast<std::uintptr_t>(rbx_tls->field_578);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_20) + 0xC) = static_cast<std::uint16_t>(val_570);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    if (rbx_tls->field_6e0 != rbx_tls->field_6e8) {
        rbx_tls->field_6e0 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_6e0) + 1);
    } else {
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x6D8));
    }

loc_66cf237:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    *rbp_m28 = 0x1000000403487001ULL;

    std::uint32_t val_6d8 = rbx_tls->field_6d8;
    val_6d8 = ~val_6d8 + reinterpret_cast<std::uintptr_t>(rbx_tls->field_6e0);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_10) - 0x2) = static_cast<std::uint16_t>(val_6d8);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    if (rbx_tls->field_860 != rbx_tls->field_868) {
        rbx_tls->field_860 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_860) + 1);
    } else {
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x858));
    }

loc_66cf2b9:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    std::uint32_t val_858 = rbx_tls->field_858;
    val_858 = ~val_858 + reinterpret_cast<std::uintptr_t>(rbx_tls->field_860);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_0) - 0x12) = static_cast<std::uint16_t>(val_858);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    if (rbx_tls->field_590 != rbx_tls->field_598) {
        void* entry = rbx_tls->field_590;
        *reinterpret_cast<void**>(entry) = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(entry) + 0x10);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(entry) + 8) = 0x100000000;
        sub_6764990(entry, &rbp->field_a0);
        rbx_tls->field_590 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_590) + 0x30);
    } else {
        sub_6765870(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x588), rbx_tls->field_590, &rbp->field_a0);
    }

loc_66cf35c:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    *rbp_m28 = 0x1000000603487009ULL;

    std::uint32_t count_588 = reinterpret_cast<std::uintptr_t>(rbx_tls->field_590) - reinterpret_cast<std::uintptr_t>(rbx_tls->field_588);
    count_588 = (count_588 >> 4) * 0xFFFFAAAB;
    count_588--;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->field_20) + 0xA) = static_cast<std::uint16_t>(count_588);

    call_data_1233e1b0_slot10(tls_block, 0x4A);
    rbp->field_30f = 0;

    if (rbx_tls->field_0[0] != rbx_tls->field_0[1]) {
        sub_eec6ec0(rbx_tls->field_0[0], &rbp->field_2c8, 0xC8, nullptr);
        rbx_tls->field_0[0] = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->field_0[0]) + 0xC8);
    } else {
        sub_5aba6d0(tls_block, rbx_tls->field_0[0], &rbp->field_2c8);
    }

loc_66cf3f4:
    call_data_1233e1b0_slot10_zx(tls_block, rbp->field_30f);

    sub_676a480(&rbp->field_a0);

    void* rbx_cleanup = *rbp_58;
    std::uint32_t r14_count = *rbp_50;
    if (r14_count != 0) {
        std::uint64_t r14_shifted = static_cast<std::uint64_t>(r14_count) << 5;
        std::uint64_t r15_idx = 0;
        while (r15_idx != r14_shifted) {
            void* rcx_ref = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) + r15_idx + 8);
            if (rcx_ref) {
                std::int32_t* ref_count = reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(rcx_ref) + 0xC);
                if (_InterlockedDecrement(ref_count) == 0) {
                    void** vtable = *reinterpret_cast<void***>(rcx_ref);
                    void* dtor = vtable[1];
                    reinterpret_cast<void(*)(void*)>(dtor)(rcx_ref);
                }
            }
            r15_idx += 0x20;
        }
        rbx_cleanup = *rbp_58;
    }

loc_66cf46c:
    if (r13_local != rbx_cleanup) {
        if (rbx_cleanup) {
            call_data_1233e1a8_slot10(rbx_cleanup, rbx_cleanup);
        }
    }

loc_66cf48e:
    rbx_cleanup = reinterpret_cast<void*>(rbp->field_2b8);
    r14_count = rbp->field_2c0;
    if (r14_count != 0) {
        std::uint64_t r14_shifted = static_cast<std::uint64_t>(r14_count) << 5;
        std::uint64_t r15_idx = 0;
        while (r15_idx != r14_shifted) {
            void* rcx_ref = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) + r15_idx + 8);
            if (rcx_ref) {
                std::int32_t* ref_count = reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(rcx_ref) + 0xC);
                if (_InterlockedDecrement(ref_count) == 0) {
                    void** vtable = *reinterpret_cast<void***>(rcx_ref);
                    void* dtor = vtable[1];
                    reinterpret_cast<void(*)(void*)>(dtor)(rcx_ref);
                }
            }
            r15_idx += 0x20;
        }
        rbx_cleanup = reinterpret_cast<void*>(rbp->field_2b8);
    }

loc_66cf4df:
    if (&rbp->field_2c8 != rbx_cleanup) {
        if (rbx_cleanup) {
            call_data_1233e1a8_slot10(rbx_cleanup, rbx_cleanup);
        }
    }

loc_66cf508:
    rbx_cleanup = rbp->field_2e8;

loc_66cf50f:
    if (rbx_cleanup) {
        void* r14_end = rbp->field_2f0;
        if (rbx_cleanup == r14_end) {
            goto loc_66cf55e;
        }
        while (rbx_cleanup != r14_end) {
            void* rcx_ref = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) + 8);
            if (rcx_ref) {
                std::int32_t* ref_count = reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(rcx_ref) + 0xC);
                if (_InterlockedDecrement(ref_count) == 0) {
                    void** vtable = *reinterpret_cast<void***>(rcx_ref);
                    void* dtor = vtable[1];
                    reinterpret_cast<void(*)(void*)>(dtor)(rcx_ref);
                }
            }
            rbx_cleanup = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) + 0x20);
        }
    loc_66cf557:
        rbx_cleanup = rbp->field_2e8;
    loc_66cf55e:
        std::uintptr_t rdx_val = rbp->field_2f8 - reinterpret_cast<std::uintptr_t>(rbx_cleanup);
        if (rdx_val >= 0x1000) {
            void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) - 8);
            rbx_cleanup = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) - 8);
            std::uintptr_t rbx_diff = reinterpret_cast<std::uintptr_t>(rbx_cleanup) - reinterpret_cast<std::uintptr_t>(rax_val);
            if (rbx_diff >= 0x20) {
                call_data_f9a8c78();
                __debugbreak();
            }
            rdx_val += 0x27;
            rbx_cleanup = rax_val;
        }
    loc_66cf58d:
        sub_e935700(rbx_cleanup);
    }

loc_66cf595:
    if (r12 != reinterpret_cast<void*>(rbp->field_300)) {
        goto loc_66cfc8f;
    }

    goto loc_66cfc8f_epilogue;

loc_66cfca3:
    sub_78ed0(nullptr);

loc_66cfca3_cleanup:
    goto loc_66cfc8f_epilogue;

loc_66cfc8f:
    goto loc_66cfc8f_epilogue;

loc_66cfc8f_epilogue:
    return;
}

} // namespace native::helpers