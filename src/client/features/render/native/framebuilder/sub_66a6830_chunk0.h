#pragma once

// LIFT 0x66a6830 size 0x2097 1.26.62.01 Shadow volume builder
// CHUNK 0x66a6830..0x66a7cc8 (entry chunk, size 0x1498)

#include <cstdint>
#include <cstddef>
#include <immintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {

// Frame layout for sub_66a6830 (size 0x668, rbp = frame_base + 0x80)
struct Sub66a6830Frame {
    uint8_t data[0x668];

    // Accessors using rbp-relative offsets (rbp = frame_base + 0x80)
    template<typename T>
    inline T* FB_PTR(size_t rbp_offset) {
        return reinterpret_cast<T*>(data + 0x80 + rbp_offset);
    }
    template<typename T>
    inline const T* FB_CPTR(size_t rbp_offset) const {
        return reinterpret_cast<const T*>(data + 0x80 + rbp_offset);
    }

    uint64_t* rbx_save() { return FB_PTR<uint64_t>(0x00); }
    uint64_t* rsi_save() { return FB_PTR<uint64_t>(0x08); }
    uint64_t* rdi_save() { return FB_PTR<uint64_t>(0x10); }
    uint64_t* r12_save() { return FB_PTR<uint64_t>(0x18); }
    uint64_t* r13_save() { return FB_PTR<uint64_t>(0x20); }
    uint64_t* r14_save() { return FB_PTR<uint64_t>(0x28); }
    uint64_t* r15_save() { return FB_PTR<uint64_t>(0x30); }
    uint64_t* rbp_save() { return FB_PTR<uint64_t>(0x38); }

    uint64_t* owned_ptr() { return FB_PTR<uint64_t>(0x1D8); }

    __m128* record_xmm6() { return FB_PTR<__m128>(0x200); }
    __m128* record_xmm7() { return FB_PTR<__m128>(0x210); }
    __m128* record_xmm8() { return FB_PTR<__m128>(0x220); }
    __m128* record_xmm9() { return FB_PTR<__m128>(0x230); }
    uint8_t* record_ownership() { return FB_PTR<uint8_t>(0x240); }

    uint64_t* sv_shadowvolume_ptr() { return FB_PTR<uint64_t>(0x248); }
    uint64_t* sv_shadowvolume_len() { return FB_PTR<uint64_t>(0x250); }
    uint64_t* sv_shadowoverlay_ptr() { return FB_PTR<uint64_t>(0x258); }
    uint64_t* sv_shadowoverlay_len() { return FB_PTR<uint64_t>(0x260); }

    uint64_t* a3_r12() { return FB_PTR<uint64_t>(0x268); }

    uint64_t* out_rec_ptr() { return FB_PTR<uint64_t>(0x280); }
    uint64_t* out_rec_tag() { return FB_PTR<uint64_t>(0x288); }

    uint64_t* a2_r15() { return FB_PTR<uint64_t>(0x358); }

    uint64_t* str_shadowcolor_ptr() { return FB_PTR<uint64_t>(0x360); }
    uint64_t* str_shadowcolor_size() { return FB_PTR<uint64_t>(0x368); }
    uint64_t* str_shadowcolor_cap() { return FB_PTR<uint64_t>(0x370); }

    uint64_t* rec_ptr_3c0() { return FB_PTR<uint64_t>(0x3C0); }
    uint64_t* rec_ptr_3d0() { return FB_PTR<uint64_t>(0x3D0); }

    uint8_t* record_88() { return FB_PTR<uint8_t>(0x3D8); }

    uint64_t* switch_dest_ptr() { return FB_PTR<uint64_t>(0x4D0); }
    uint64_t* switch_dest_val() { return FB_PTR<uint64_t>(0x4D8); }
    uint8_t* variant_tag() { return FB_PTR<uint8_t>(0x538); }

    __m128* subrec_xmm0() { return FB_PTR<__m128>(0x500); }
    __m128* subrec_xmm1() { return FB_PTR<__m128>(0x510); }
    __m128* subrec_xmm2() { return FB_PTR<__m128>(0x520); }
    __m128* subrec_xmm3() { return FB_PTR<__m128>(0x530); }

    uint64_t* vec_begin() { return FB_PTR<uint64_t>(0x560); }
    uint64_t* vec_end() { return FB_PTR<uint64_t>(0x568); }

    uint64_t* a0_r14() { return FB_PTR<uint64_t>(0x578); }
    uint64_t* a1_flag() { return FB_PTR<uint64_t>(0x580); }
    uint64_t* eh_state() { return FB_PTR<uint64_t>(0x588); }

    __m128* saved_xmm6() { return FB_PTR<__m128>(0x590); }
    __m128* saved_xmm7() { return FB_PTR<__m128>(0x5A0); }
    __m128* saved_xmm8() { return FB_PTR<__m128>(0x5B0); }
    __m128* saved_xmm9() { return FB_PTR<__m128>(0x5C0); }
    __m128* saved_xmm10() { return FB_PTR<__m128>(0x5D0); }

    const float** arg5_float3() { return FB_PTR<const float*>(0x650); }
};

static_assert(sizeof(Sub66a6830Frame) == 0x668, "Sub66a6830Frame size mismatch");

// Chunk 0 state: live registers at chunk boundary 0x66a7cc8
struct Sub66a6830Chunk0State {
    Sub66a6830Frame* frame;
    uint64_t rax;
    uint64_t rbx;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    uint64_t rsp;
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
};

// Forward declarations for callees in the lift set
void sub_aa6580(void* rcx, void* rdx, void* r8);
void sub_1751590(void* rcx);
void sub_4de9fa0(void* rcx, void* rdx);
void sub_4dedd00(void* rcx, void* rdx);
void sub_4e69050(void* rcx, void* rdx);
void sub_4e69370(void* rcx, void* rdx);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_5679db0(void* rcx, void* rdx, void* r8);
void sub_567db00(void* rcx);
void sub_5aba5c0(uint64_t rcx);
void sub_66a6190(void* rcx, void* rdx, void* r8);
void sub_66a9ad0(void* rcx);
void sub_66a9c10(void* rcx);
void sub_675e440(void* rcx, void* rdx, void* r8, void* r9);
void sub_675f3b0(void* rcx);
void sub_675fb30(void* rcx, void* rdx);
void sub_6760560(void* rcx, void* r8, void* r9);
void sub_6760710(void* rcx, void* rdx, void* r8);
void sub_6760a80(void* rcx, void* r8);
void sub_6760e60(void* rcx);
void sub_67d50c0(void* rcx, void* rdx, void* r8);
void sub_bbd7c70(void* rcx, void* rdx, uint64_t r8);
void sub_e869ff0(void* rcx, void* rdx);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx);

// Boundary callees (using native::Boundary)
inline Boundary<void, void*> boundary_sub_73150{"sub_73150"};
inline Boundary<void> boundary_sub_75740{"sub_75740"};
inline Boundary<void> boundary_sub_75b60{"sub_75b60"};
inline Boundary<void, void*, void*> boundary_sub_79580{"sub_79580"};
inline Boundary<void, void*> boundary_sub_9bc830{"sub_9bc830"};
inline Boundary<void, void*, void*> boundary_sub_1770a70{"sub_1770a70"};
inline Boundary<void, void*, void*> boundary_sub_1ef6f90{"sub_1ef6f90"};
inline Boundary<void, void*, void*> boundary_sub_5aba6d0{"sub_5aba6d0"};
inline Boundary<void, void*> boundary_sub_e935740{"sub_e935740"};
inline Boundary<void, void*> boundary_sub_e938cb0{"sub_e938cb0"};
inline Boundary<void, void*> boundary_sub_e938d70{"sub_e938d70"};

// Magic-static guard addresses
constexpr uint32_t RVA_129F8CC8 = 0x129F8CC8;
constexpr uint32_t RVA_129F8CE0 = 0x129F8CE0;
constexpr uint32_t RVA_129CA5E0 = 0x129CA5E0;
constexpr uint32_t RVA_128767C8 = 0x128767C8;
constexpr uint32_t RVA_129F8CB8 = 0x129F8CB8;
constexpr uint32_t RVA_129F8CD0 = 0x129F8CD0;
constexpr uint32_t RVA_F5CF1BF = 0xF5CF1BF;
constexpr uint32_t RVA_F51E40C = 0xF51E40C;
constexpr uint32_t RVA_F0A4080 = 0xF0A4080;
constexpr uint32_t RVA_EFD32F0 = 0xEFD32F0;
constexpr uint32_t RVA_EF5EAAC = 0xEF5EAAC;
constexpr uint32_t RVA_EEC8060 = 0xEEC8060;
constexpr uint32_t RVA_EF1D470 = 0xEF1D470;
constexpr uint32_t RVA_F2BF818 = 0xF2BF818;
constexpr uint32_t RVA_F2BF828 = 0xF2BF828;
constexpr uint32_t RVA_129F8CF0 = 0x129F8CF0;
constexpr uint32_t RVA_129F8CE8 = 0x129F8CE8;
constexpr uint32_t RVA_1233E1B0 = 0x1233E1B0;
constexpr uint32_t RVA_1233E1A8 = 0x1233E1A8;
constexpr uint32_t RVA_F99FFA0 = 0xF99FFA0;

// Chunk 0 entry point
void sub_66a6830_chunk0_impl(Sub66a6830Chunk0State* state);

} // namespace native