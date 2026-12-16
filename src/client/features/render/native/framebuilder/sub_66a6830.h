#pragma once
#include <cstdint>
#include <emmintrin.h>

// LIFT 0x66a6830 size 0x2097 1.26.62.01 Shadow volume builder

namespace native {

// Frame layout constants for sub_66a6830 (shadow volume builder).
// Offsets are relative to rbp (frame pointer). Frame size 0x668
// from rbp-0x80 (saved regs) to rbp+0x5E8 (frame top).
struct Sub66a6830FrameLayout {
    // Saved GPRs at rbp-0x80 .. rbp-0x08
    static constexpr size_t off_saved_rbx  = 0xFFFFFF80; // rbp-0x80
    static constexpr size_t off_saved_rdi  = 0xFFFFFF78; // rbp-0x78
    static constexpr size_t off_saved_rsi  = 0xFFFFFF70; // rbp-0x70
    static constexpr size_t off_saved_r12  = 0xFFFFFF68; // rbp-0x68
    static constexpr size_t off_saved_r13  = 0xFFFFFF60; // rbp-0x60
    static constexpr size_t off_saved_r14  = 0xFFFFFF58; // rbp-0x58
    static constexpr size_t off_saved_r15  = 0xFFFFFF50; // rbp-0x50
    static constexpr size_t off_saved_rbp  = 0xFFFFFFF8; // rbp-0x08

    // Saved XMM at rbp+0x590 .. rbp+0x5D0
    static constexpr size_t off_saved_xmm6 = 0x590;
    static constexpr size_t off_saved_xmm7 = 0x5A0;
    static constexpr size_t off_saved_xmm8 = 0x5B0;
    static constexpr size_t off_saved_xmm9 = 0x5C0;
    static constexpr size_t off_saved_xmm10= 0x5D0;

    // EH state at rbp+0x588
    static constexpr size_t off_eh_state   = 0x588;

    // Argument slots
    static constexpr size_t off_a1_stored  = 0x580; // rbp+0x580: a1 (rdx), later byte out-flag
    static constexpr size_t off_arg5       = 0x650; // rbp+0x650: 5th arg (const float*)

    // Key frame slots used as locals
    static constexpr size_t off_temp_0x48  = 0xFFFFFFB8; // rbp-0x48: 32-byte temp object
    static constexpr size_t off_ptr_rbp8   = 0xFFFFFFF8; // rbp-0x08: 8-byte pointer local
    static constexpr size_t off_ptr_0xD0   = 0xD0;
    static constexpr size_t off_ptr_0xD4   = 0xD4;
    static constexpr size_t off_ptr_0x150  = 0x150;
    static constexpr size_t off_ptr_0x158  = 0x158;
    static constexpr size_t off_owned_0x1D8= 0x1D8;
    static constexpr size_t off_mkey1_0x1E0= 0x1E0; // magic-static key 1 (16 bytes)
    static constexpr size_t off_mkey2_0x1F0= 0x1F0; // magic-static key 2 (16 bytes)
    static constexpr size_t off_rec_copy   = 0x200; // 64-byte record copy
    static constexpr size_t off_own_flag   = 0x240; // byte ownership flag
    static constexpr size_t off_sv1_ptr    = 0x248; // string_view "ShadowVolume" ptr
    static constexpr size_t off_sv1_len    = 0x250; // string_view "ShadowVolume" len (0xC)
    static constexpr size_t off_sv2_ptr    = 0x258; // string_view "ShadowOverlay" ptr
    static constexpr size_t off_sv2_len    = 0x260; // string_view "ShadowOverlay" len (0xD)
    static constexpr size_t off_a3_stored  = 0x268; // a3/r12 stored
    static constexpr size_t off_sv_rec     = 0x280; // string_view / output record
    static constexpr size_t off_sv_rec_tag = 0x288; // string_view len / output record tag
    static constexpr size_t off_hash_scr   = 0x290; // hash/variant scratch
    static constexpr size_t off_out_rec    = 0x2A0; // output record fields (0xA0 bytes)
    static constexpr size_t off_ptr_0x348  = 0x348;
    static constexpr size_t off_a2_stored  = 0x358; // a2/r15 stored
    static constexpr size_t off_str_data   = 0x360; // std::string "ShadowColor" data
    static constexpr size_t off_str_unk    = 0x368;
    static constexpr size_t off_str_size   = 0x370;
    static constexpr size_t off_str_cap    = 0x378;
    static constexpr size_t off_rec_ptr1   = 0x3C0;
    static constexpr size_t off_rec_ptr2   = 0x3D0;
    static constexpr size_t off_rec_88     = 0x3D8; // 0x88-byte record
    static constexpr size_t off_shadow_rec = 0x4A8; // shadow record (0x38 bytes)
    static constexpr size_t off_switch_dp  = 0x4D0; // switch dest pair
    static constexpr size_t off_switch_dv  = 0x4D8;
    static constexpr size_t off_sub_rec    = 0x500; // 0x38-byte sub-record
    static constexpr size_t off_variant_tag= 0x538; // variant byte tag
    static constexpr size_t off_variant_byte=0x540; // variant byte
    static constexpr size_t off_vec_begin  = 0x560; // vector begin
    static constexpr size_t off_vec_end    = 0x568; // vector end
    static constexpr size_t off_a0_stored  = 0x578; // a0/r14 stored

    // Global data RVAs
    static constexpr uint32_t RVA_129F8CC8 = 0x129F8CC8;
    static constexpr uint32_t RVA_129F8CE0 = 0x129F8CE0;
    static constexpr uint32_t RVA_129CA5E0 = 0x129CA5E0;
    static constexpr uint32_t RVA_129F8CF0 = 0x129F8CF0;
    static constexpr uint32_t RVA_129F8CB8 = 0x129F8CB8;
    static constexpr uint32_t RVA_129F8CD0 = 0x129F8CD0;
    static constexpr uint32_t RVA_129CA568 = 0x129CA568;
    static constexpr uint32_t RVA_567DBA0  = 0x567DBA0;
    static constexpr uint32_t RVA_1233E1A8 = 0x1233E1A8;
    static constexpr uint32_t RVA_1233E1B0 = 0x1233E1B0;
    static constexpr uint32_t RVA_F99FFA0  = 0xF99FFA0;
    static constexpr uint32_t RVA_F9A8C78  = 0xF9A8C78;
    static constexpr uint32_t RVA_129F8CE8 = 0x129F8CE8;

    // String literal RVAs
    static constexpr uint32_t Str_ShadowVolume = 0xF5CF1BF; // "ShadowVolume" (len 0xC)
    static constexpr uint32_t Str_ShadowOverlay = 0xF51E40C; // "ShadowOverlay" (len 0xD)
    static constexpr uint32_t Str_ShadowColor   = 0xF5638D6; // "ShadowColor"

    // FNV-1a 64 constants
    static constexpr uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;
    static constexpr uint64_t FNV_PRIME        = 0x100000001B3ULL;

    static constexpr size_t FRAME_SIZE = 0x668;
};

// Forward declarations for callees in the lift set (called by native symbol)
void sub_aa6580(void* rcx, void* rdx, void* r8);
void sub_1751590(void* rcx);
void sub_4de9fa0(void* rcx, void* rdx);
void sub_4dedd00(void* rcx, void* rdx);
void sub_4e69050(void* rcx, void* rdx);
void sub_4e69370(void* rcx, void* rdx);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_5679db0(void* rcx, void* rdx, void* r8);
void sub_567db00(void* rcx);
void* sub_5aba5c0(uint64_t rcx);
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
void sub_67d50c0(void* rcx, void* rdx, void* r8, void* r9);
void sub_bbd7c70(void* rcx, void* rdx, uint64_t r8);
void sub_e869ff0(void* rcx, void* rdx);
void sub_e86b370(void* rcx, void* rdx, uint64_t r8);
void sub_e935700(void* rcx, void* rdx);

// Boundary callees (not in lift set, resolved via native::boundary)
namespace boundary {
    void sub_73150(void* rcx);
    void sub_75740();
    void sub_75b60();
    void sub_79580(void* rcx, void* rdx);
    void sub_9bc830(void* rcx);
    void sub_1ef6f90(void* rcx, void* rdx, void* r8);
    void sub_1770a70(void* rcx, void* rdx, void* r8);
    void sub_5aba6d0(void* rcx, void* rdx, void* r8);
    void sub_eec6de0(void* rcx, void* rdx, void* r8);
    void sub_eec6ec0(void* rcx, void* rdx, void* r8);
    void sub_e935740(void* rcx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    // Indirect calls through data slots (read at call time)
    void* tls_slot_0xF99FFA0(); // [0xF99FFA0] = sub_eea6040
    void* tls_slot_0xF9A8C78(); // [0xF9A8C78]
}

// Registry entry (macro defined per-function in including translation unit)
// LIFT_FN(sub_66a6830, "Shadow volume builder", 0x66a6830, sub_66a6830, nullptr);

// Layout assertions
static_assert(Sub66a6830FrameLayout::FRAME_SIZE == 0x668, "frame size");

} // namespace native
