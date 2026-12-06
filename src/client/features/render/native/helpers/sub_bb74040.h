// LIFT 0xbb74040 size 0x283d 1.26.62.01 sub_bb74040
#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for lifted callees in this chunk
void sub_567c8b0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_e86b370(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_c4bba0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_e935700(uint64_t a1, uint64_t a2, uint64_t a4);
void sub_5679db0(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_56b8630(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_e869ff0(uint64_t a1, uint64_t a2);
void sub_bc2be20(uint64_t a1, uint64_t a2);
void sub_76a8a0(uint64_t a1, uint64_t a2);
void sub_bc2bca0(uint64_t a1);
void sub_bc2c040(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_568c420(uint64_t a1, uint64_t a2);
void sub_568cb30(uint64_t a1, uint64_t a2);
void sub_5693a80(uint64_t a1, uint64_t a2);
void sub_56939c0(uint64_t a1, uint64_t a2);

// Boundary callees (stl/crt/alloc/os)
void sub_e9e7970(size_t size); // crt: __chkstk
void sub_9d6d0(uint64_t a1, uint64_t a2, uint32_t a3); // stl
void sub_c4bba0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4); // lift (duplicate forward decl)
void sub_76a8a0(uint64_t a1, uint64_t a2); // stl
void sub_655cea0(uint64_t a1); // stl
// sub_eea6040 called via [0xF99FFA0] - vendor thunk (indirect call guard), do not call directly

// Chunk state for 0xbb74040..0xbb75512 (prologue+setup+early_phases)
struct Sub_bb74040_ChunkState {
    // Preserved registers (saved in prologue)
    uint64_t rbp;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t r9;

    // XMM registers saved at [rbp+0x1050..0x10E0]
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    __m128 xmm11;
    __m128 xmm12;
    __m128 xmm13;
    __m128 xmm14;
    __m128 xmm15;

    // Stack frame base
    uint64_t rsp_initial;

    // Arguments (moved to preserved registers in prologue)
    uint64_t arg1; // rcx -> r15
    uint64_t arg2; // rdx -> rsi
    uint64_t arg3; // r8  -> r13
    uint64_t arg4; // r9  -> r12

    // Key stack slots (relative to rbp)
    // [rbp+0x1048] = -1 (sentinel)
    int64_t sentinel_1048;

    // [rbp+0x1178] = pointer to argument struct (from caller)
    uint64_t arg_struct_ptr;

    // [rbp+0x1190] = pointer to some context object (rbx)
    uint64_t context_ptr;

    // [rbp-0x50]..[rbp-0x48] = string descriptor (16 bytes)
    uint64_t str_ptr;
    uint64_t str_len;

    // [rbp+0x880] = __m128 / uint64_t[2] working buffer
    __m128 work_880;

    // [rbp+0xF50] = output of sub_567c8b0 (8 bytes)
    uint64_t result_567c8b0;

    // [rbp+0x2B8] = pointer from [result_567c8b0+0x18] deref
    uint64_t ptr_2b8;

    // [rbp+0x338] = rdi (saved)
    uint64_t saved_rdi_338;

    // [rbp+0x888] = refcounted pointer (from result_567c8b0)
    uint64_t refptr_888;

    // [rbp+0x890] = __m128 string buffer (16 bytes)
    __m128 strbuf_890;

    // [rbp+0x8A0] = size_t (string capacity)
    uint64_t strcap_8a0;

    // [rbp+0x8A8] = size_t (string length)
    uint64_t strlen_8a8;

    // [rbp+0xF60] = r12 (arg4)
    uint64_t saved_r12_f60;

    // [rbp+0x2C0] = output buffer for sub_e86b370 (16 bytes)
    __m128 out_e86b370;

    // [rbp+0xFE0] = saved xmm0 from arg_struct+0x20
    __m128 saved_xmm_fe0;

    // [rbp+0xFF0] = saved xmm0 from arg_struct+0x30
    __m128 saved_xmm_ff0;

    // [rbp+0x1000] = saved xmm0 from arg_struct+0x40
    __m128 saved_xmm_1000;

    // [rbp+0xE40] = saved xmm0 from arg_struct+0x114
    __m128 saved_xmm_e40;

    // [rbp+0xE50] = saved xmm0 from arg_struct+0xC4
    __m128 saved_xmm_e50;

    // [rbp+0xE60] = saved xmm0 from arg_struct+0xD4
    __m128 saved_xmm_e60;

    // [rbp+0xE70] = saved xmm0 from arg_struct+0xE4
    __m128 saved_xmm_e70;

    // [rbp+0xE80] = saved xmm0 from arg_struct+0xF4
    __m128 saved_xmm_e80;

    // [rbp+0xE90] = saved xmm0 from arg_struct+0x104
    __m128 saved_xmm_e90;

    // [rbp+0xEA0] = saved xmm10 from arg_struct+0xB4
    __m128 saved_xmm_ea0;

    // [rbp+0xEB0] = saved xmm11 from arg_struct+0xA4
    __m128 saved_xmm_eb0;

    // [rbp+0x1038] = saved rcx from arg_struct+0x80
    uint64_t saved_rcx_1038;

    // [rbp+0x1034] = saved ecx from arg_struct+0x90
    uint32_t saved_ecx_1034;

    // [rbp+0x5D0] = uint16_t loop index
    uint16_t loop_idx_5d0;

    // [rbp+0x5D2] = uint8_t flag
    uint8_t flag_5d2;

    // [rbp+0x5D8] = __m128 / uint64_t[2] working buffer
    __m128 work_5d8;

    // [rbp+0x5E0] = uint64_t
    uint64_t val_5e0;

    // [rbp+0x5E8] = __m128
    __m128 work_5e8;

    // [rbp+0x5F8] = uint64_t
    uint64_t val_5f8;

    // [rbp+0x600] = uint8_t
    uint8_t byte_600;

    // [rbp+0x608] = uint64_t (from rbx+8)
    uint64_t ptr_608;

    // [rbp+0x610] = __m128
    __m128 work_610;

    // [rbp+0x620] = uint64_t
    uint64_t val_620;

    // [rbp+0x628] = uint64_t (from rbx+0x28)
    uint64_t ptr_628;

    // [rbp+0x630] = uint64_t
    uint64_t ptr_630;

    // [rbp+0x638] = uint64_t
    uint64_t ptr_638;

    // [rbp+0x640] = uint8_t
    uint8_t byte_640;

    // [rbp+0x648] = __m128 (from rbx+0x48)
    __m128 xmm_648;

    // [rbp+0x658] = uint64_t (from rbx+0x58)
    uint64_t ptr_658;

    // [rbp+0x660] = uint64_t (from rbp+0x2B8)
    uint64_t ptr_660;

    // [rbp+0x668] = output for sub_e869ff0 (16 bytes)
    __m128 out_e869ff0;

    // [rbp+0x6E0] = uint64_t (from rbp+0x338)
    uint64_t ptr_6e0;

    // [rbp+0x6E8] = __m128 (xmm9)
    __m128 xmm_6e8;

    // [rbp+0x6F8] = __m128 (xmm10)
    __m128 xmm_6f8;

    // [rbp+0x708] = __m128 (xmm6)
    __m128 xmm_708;

    // [rbp+0x718] = __m128 (xmm7)
    __m128 xmm_718;

    // [rbp+0x728] = __m128 (xmm8)
    __m128 xmm_728;

    // [rbp+0x738] = __m128 (xmm12)
    __m128 xmm_738;

    // [rbp+0x748] = __m128 (xmm13)
    __m128 xmm_748;

    // [rbp+0x758] = __m128 (xmm14)
    __m128 xmm_758;

    // [rbp+0x768] = uint64_t (from rbp+0x1038)
    uint64_t ptr_768;

    // [rbp+0x770] = __m128 low (xmm15)
    __m128 xmm_770;

    // [rbp+0x778] = uint32_t (from rbp+0x1034)
    uint32_t val_778;

    // [rbp+0x77C] = __m128 (from rbp+0xEA0)
    __m128 xmm_77c;

    // [rbp+0x78C] = __m128 (xmm11)
    __m128 xmm_78c;

    // [rbp+0x79C] = __m128 (from rbp+0xEB0)
    __m128 xmm_79c;

    // [rbp+0x7AC] = __m128 (from rbp+0xE50)
    __m128 xmm_7ac;

    // [rbp+0x7BC] = __m128 (from rbp+0xE60)
    __m128 xmm_7bc;

    // [rbp+0x7CC] = __m128 (from rbp+0xE70)
    __m128 xmm_7cc;

    // [rbp+0x7DC] = __m128 (from rbp+0xE80)
    __m128 xmm_7dc;

    // [rbp+0x7EC] = __m128 (from rbp+0xE90)
    __m128 xmm_7ec;

    // [rbp+0x7FC] = __m128 (from rbp+0xE40)
    __m128 xmm_7fc;

    // [rbp+0x80C] = uint32_t
    uint32_t val_80c;

    // [rbp+0x810] = uint8_t
    uint8_t byte_810;

    // [rbp+0x814] = uint32_t
    uint32_t val_814;

    // [rbp+0x818] = uint16_t
    uint16_t val_818;

    // [rbp+0x81A] = uint8_t
    uint8_t byte_81a;

    // [rbp+0x81C] = uint32_t
    uint32_t val_81c;

    // [rbp+0x820] = uint8_t
    uint8_t byte_820;

    // [rbp+0x824] = __m128
    __m128 xmm_824;

    // [rbp+0x830] = __m128
    __m128 xmm_830;

    // [rbp+0x840] = uint8_t
    uint8_t byte_840;

    // [rbp+0x844] = uint64_t
    uint64_t ptr_844;

    // [rbp+0x84C] = uint32_t
    uint32_t val_84c;

    // [rbp+0x850] = uint8_t
    uint8_t byte_850;

    // [rbp+0x854] = uint64_t
    uint64_t ptr_854;

    // [rbp+0x85A] = uint64_t
    uint64_t val_85a;

    // [rbp+0x862] = uint8_t
    uint8_t byte_862;

    // [rbp+0x864] = uint8_t (from rbx+0xCD0)
    uint8_t byte_864;

    // [rbp+0x865] = uint8_t (from rbx+0x8C8)
    uint8_t byte_865;

    // [rbp+0x866] = uint8_t (from r10b)
    uint8_t byte_866;

    // [rbp+0x868] = float (from constant)
    float float_868;

    // [rbp+0xFA8] = uint64_t (from [0x12ADEBD8]+8)
    uint64_t ptr_fa8;

    // [rbp+0xFA0] = uint64_t (from [0x12ADEBC8]+8)
    uint64_t ptr_fa0;

    // [rbp+0xF98] = uint64_t (from [0x12ADEBC8]+8)
    uint64_t ptr_f98;

    // [rbp+0xF90] = uint64_t (from [0x12ADEBB8]+8)
    uint64_t ptr_f90;

    // [rbp+0xF88] = uint64_t (from [0x12ADEBB8]+8)
    uint64_t ptr_f88;

    // [rbp+0xF78] = uint64_t (from [0x12ADEBA8]+8)
    uint64_t ptr_f78;

    // [rbp+0xF70] = uint64_t (from [0x1233E1A8]->[0]+8)
    uint64_t ptr_f70;

    // [rbp+0x1000] = uint64_t (from rax+0x38)
    uint64_t ptr_1000_2;

    // [rbp+0xFE0] = uint64_t (from rax+8)
    uint64_t ptr_fe0;

    // [rbp+0xFF0] = uint64_t (from rax+0x20)
    uint64_t ptr_ff0;

    // [rbp+0x1020] = __m128
    __m128 xmm_1020;

    // [rbp+0x1010] = __m128
    __m128 xmm_1010;

    // [rbp+0xF80] = uint64_t (from [0x12ADEB98])
    uint64_t ptr_f80;

    // [rbp+0xF68] = uint64_t (from [0x12ADEB88])
    uint64_t ptr_f68;

    // [rbp+0x1038] = r14 (allocated object)
    uint64_t allocated_obj;

    // [rbp+0x1020] = uint64_t (0x16)
    uint64_t val_1020;

    // [rbp+0x1028] = uint64_t (0x1F)
    uint64_t val_1028;

    // [rbp+0xF00] = __m128
    __m128 xmm_f00;

    // [rbp+0xEF0] = __m128
    __m128 xmm_ef0;

    // [rbp+0xF10] = uint64_t
    uint64_t val_f10;

    // [rbp+0xF18] = uint64_t
    uint64_t val_f18;

    // [rbp+0xE20] = uint64_t
    uint64_t ptr_e20;

    // [rbp+0xE28] = uint64_t
    uint64_t ptr_e28;

    // [rbp+0xFB0] = __m128
    __m128 xmm_fb0;

    // [rbp+0xFC0] = __m128
    __m128 xmm_fc0;

    // [rbp+0x2A8] = uint64_t
    uint64_t ptr_2a8;

    // [rbp+0xF20] = uint64_t
    uint64_t ptr_f20;

    // [rbp+0xF28] = uint64_t
    uint64_t ptr_f28;

    // [rbp+0xF40] = uint64_t
    uint64_t ptr_f40;

    // [rbp+0xEE8] = uint64_t
    uint64_t ptr_ee8;

    // [rbp+0xEC8] = uint64_t
    uint64_t ptr_ec8;

    // [rbp+0xEC0] = uint64_t
    uint64_t ptr_ec0;

    // [rbp+0x5A8] = __m128
    __m128 xmm_5a8;

    // [rbp+0x5C8] = uint64_t
    uint64_t ptr_5c8;

    // [rbp+0x5B8] = __m128
    __m128 xmm_5b8;

    // [rbp+0xED8] = uint64_t
    uint64_t ptr_ed8;

    // [rbp+0xEE0] = uint64_t
    uint64_t ptr_ee0;

    // [rbp+0xEC8_2] = uint8_t (overlaps EC8)
    uint8_t byte_ec8;

    // [rbp+0x370] = __m128
    __m128 xmm_370;

    // [rbp+0x380] = __m128
    __m128 xmm_380;

    // [rbp+0x390] = __m128
    __m128 xmm_390;

    // [rbp+0x3A0] = __m128
    __m128 xmm_3a0;

    // [rbp+0x3B0] = __m128
    __m128 xmm_3b0;

    // [rbp+0x3C0] = __m128
    __m128 xmm_3c0;

    // [rbp+0x3D0] = __m128
    __m128 xmm_3d0;

    // [rbp+0x3E0] = __m128
    __m128 xmm_3e0;

    // [rbp+0x3F0] = __m128
    __m128 xmm_3f0;

    // [rbp+0x400] = __m128
    __m128 xmm_400;

    // [rbp+0x410] = __m128
    __m128 xmm_410;

    // [rbp+0x420] = __m128
    __m128 xmm_420;

    // [rbp+0x430] = __m128
    __m128 xmm_430;

    // [rbp+0x440] = __m128
    __m128 xmm_440;

    // [rbp+0x450] = __m128
    __m128 xmm_450;

    // [rbp+0x460] = __m128
    __m128 xmm_460;

    // [rbp+0x470] = uint64_t
    uint64_t ptr_470;

    // [rbp+0x478] = __m128
    __m128 xmm_478;

    // [rbp+0x488] = uint64_t
    uint64_t ptr_488;

    // [rbp+0x490] = uint64_t (r12)
    uint64_t ptr_490;

    // [rbp+0x498] = uint16_t (di)
    uint16_t val_498;

    // [rbp+0x49C] = uint32_t
    uint32_t val_49c;

    // [rbp+0x4A0] = uint8_t
    uint8_t byte_4a0;

    // [rbp+0x4A8] = uint64_t (rbx)
    uint64_t ptr_4a8;

    // [rbp+0x4B2] = uint8_t
    uint8_t byte_4b2;

    // [rbp+0x4B8] = uint64_t
    uint64_t ptr_4b8;

    // [rbp+0x4C0] = uint16_t (di)
    uint16_t val_4c0;

    // [rbp+0x4C4] = uint32_t
    uint32_t val_4c4;

    // [rbp+0x4C8] = uint8_t
    uint8_t byte_4c8;

    // [rbp+0x4D0] = uint64_t
    uint64_t ptr_4d0;

    // [rbp+0x4DA] = uint8_t
    uint8_t byte_4da;

    // [rbp+0x4E0] = uint64_t
    uint64_t ptr_4e0;

    // [rbp+0x4E8] = uint16_t (di)
    uint16_t val_4e8;

    // [rbp+0x4EC] = uint32_t
    uint32_t val_4ec;

    // [rbp+0x4F0] = uint8_t
    uint8_t byte_4f0;

    // [rbp+0x4F8] = uint64_t
    uint64_t ptr_4f8;

    // [rbp+0x502] = uint8_t
    uint8_t byte_502;

    // [rbp+0x508] = uint64_t
    uint64_t ptr_508;

    // [rbp+0x510] = uint16_t (di)
    uint16_t val_510;

    // [rbp+0x514] = uint32_t
    uint32_t val_514;

    // [rbp+0x518] = uint8_t
    uint8_t byte_518;

    // [rbp+0x520] = uint64_t
    uint64_t ptr_520;

    // [rbp+0x52A] = uint8_t
    uint8_t byte_52a;

    // [rbp+0x530] = uint64_t
    uint64_t ptr_530;

    // [rbp+0x538] = uint16_t (di)
    uint16_t val_538;

    // [rbp+0x53C] = uint32_t
    uint32_t val_53c;

    // [rbp+0x540] = uint8_t
    uint8_t byte_540;

    // [rbp+0x548] = uint64_t
    uint64_t ptr_548;

    // [rbp+0x552] = uint8_t
    uint8_t byte_552;

    // [rbp+0x558] = uint64_t
    uint64_t ptr_558;

    // [rbp+0x560] = uint16_t (si)
    uint16_t val_560;

    // [rbp+0x564] = uint32_t
    uint32_t val_564;

    // [rbp+0x568] = uint8_t
    uint8_t byte_568;

    // [rbp+0x570] = uint64_t
    uint64_t ptr_570;

    // [rbp+0x57A] = uint8_t
    uint8_t byte_57a;

    // [rbp+0x580] = uint64_t
    uint64_t ptr_580;

    // [rbp+0x588] = uint16_t (si)
    uint16_t val_588;

    // [rbp+0x58C] = uint32_t
    uint32_t val_58c;

    // [rbp+0x590] = uint8_t
    uint8_t byte_590;

    // [rbp+0x598] = uint64_t
    uint64_t ptr_598;

    // [rbp+0x5A2] = uint8_t
    uint8_t byte_5a2;

    // [rbp+0x368] = uint64_t
    uint64_t ptr_368;

    // [rbp+0x348] = uint64_t
    uint64_t ptr_348;

    // [rbp+0xED0] = uint64_t
    uint64_t ptr_ed0;

    // [rbp+0x350] = __m128
    __m128 xmm_350;

    // [rbp+0x360] = uint64_t
    uint64_t ptr_360;

    // [rbp+0xF38] = uint64_t
    uint64_t ptr_f38;

    // [rbp+0x340] = uint64_t
    uint64_t ptr_340;

    // [rbp+0x890] = __m128 (from rbp-0x40)
    __m128 xmm_890_2;

    // [rbp+0x880] = __m128 (from rbp-0x50)
    __m128 xmm_880_2;

    // [rbp-0x40] = uint64_t
    uint64_t val_m40;

    // [rbp-0x38] = uint64_t (0xF)
    uint64_t val_m38;

    // [rbp-0x50] = uint8_t
    uint8_t byte_m50;

    // [rbp+0x8A0] = pointer for bc2be20
    uint64_t ptr_8a0_2;

    // [rbp+0x2A8] = pointer for bc2be20
    uint64_t ptr_2a8_2;

    // [rbp+0x1040] = r15 (arg1)
    uint64_t arg1_copy;

    // [rbp+0x880] = pointer for sub_5693a80 calls
    uint64_t ptr_880_3;

    // [rbp+0xB40] = rbx for string operations
    uint64_t rbx_save;

    // [rbp+0xB78] = uint64_t
    uint64_t ptr_b78;

    // [rbp+0xDF8] = __m128
    __m128 xmm_df8;

    // [rbp+0xDE8] = __m128
    __m128 xmm_de8;

    // [rbp+0xDC0] = __m128
    __m128 xmm_dc0;

    // [rbp+0xD98] = __m128
    __m128 xmm_d98;

    // [rbp+0xD70] = __m128
    __m128 xmm_d70;

    // [rbp+0xD48] = __m128
    __m128 xmm_d48;

    // [rbp+0xD20] = __m128
    __m128 xmm_d20;

    // [rbp+0xCF8] = __m128
    __m128 xmm_cf8;

    // [rbp+0xCD0] = __m128
    __m128 xmm_cd0;

    // [rbp+0xCB8] = __m128
    __m128 xmm_cb8;

    // [rbp+0xCA0] = __m128
    __m128 xmm_ca0;

    // [rbp+0xC70] = __m128
    __m128 xmm_c70;

    // [rbp+0xC40] = __m128
    __m128 xmm_c40;

    // [rbp+0xC10] = __m128
    __m128 xmm_c10;

    // [rbp+0xBE0] = __m128
    __m128 xmm_be0;

    // [rbp+0xBB0] = __m128
    __m128 xmm_bb0;

    // [rbp+0xB80] = uint64_t
    uint64_t ptr_b80;

    // [rbp+0xB98] = uint64_t
    uint64_t ptr_b98;

    // [rbp+0xBA0] = uint64_t
    uint64_t ptr_ba0;

    // [rbp+0xB88] = uint8_t
    uint8_t byte_b88;

    // [rbp+0xFD0] = uint64_t
    uint64_t ptr_fd0;

    // [rbp+0xFD8] = uint64_t
    uint64_t ptr_fd8;

    // [rbp+0x1050] = saved xmm6
    __m128 saved_xmm6;

    // [rbp+0x1060] = saved xmm7
    __m128 saved_xmm7;

    // [rbp+0x1070] = saved xmm8
    __m128 saved_xmm8;

    // [rbp+0x1080] = saved xmm9
    __m128 saved_xmm9;

    // [rbp+0x1090] = saved xmm10
    __m128 saved_xmm10;

    // [rbp+0x10A0] = saved xmm11
    __m128 saved_xmm11;

    // [rbp+0x10B0] = saved xmm12
    __m128 saved_xmm12;

    // [rbp+0x10C0] = saved xmm13
    __m128 saved_xmm13;

    // [rbp+0x10D0] = saved xmm14
    __m128 saved_xmm14;

    // [rbp+0x10E0] = saved xmm15
    __m128 saved_xmm15;
};

// Layout static asserts
static_assert(sizeof(Sub_bb74040_ChunkState) > 0, "Chunk state must have positive size");

// Lifted function entry for chunk 0xbb74040..0xbb75512
void sub_bb74040_chunk_0(Sub_bb74040_ChunkState* state);

} // namespace native
