#pragma once

#include "../Lift.h"

namespace native {

// Lifted callees (from function row - lift set)
void sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
void sub_9bd3c0(void* rcx);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);
void sub_568ad40(void* rcx, void* rdx);
void sub_568c420(void* rcx, void* rdx);
void sub_5693a80(void* rcx, void* rdx);
void sub_56b8630(void* rcx, void* r8, void* r9, void* rdx);
void sub_56d5810(void* rcx);
void sub_bc8c720(void* rcx);
void sub_bc8c890(void* rcx, void* rdx);
void sub_e86b370(void* rcx, void* rdx);

// Auto-unresolved->lift callees (classified as lift, not yet lifted)
void sub_eec5870(void* rcx, int edx);
void sub_e869ff0(void* rcx, void* rdx);
void sub_eec6ec0(void* rcx, void* r8, void* rdx);
void sub_eec6de0(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx, void* rdx, void* r8, void* r9, void* rsi, void* rdi);

// Boundary calls
namespace boundary {
    void sub_73150(void* rcx, void* rdx);
    void sub_75720(void);
    void sub_75740(void* rcx, void* rdx, void* r8, void* r9);
    void sub_76a8a0(void* rcx, void* rdx);
    void sub_78ed0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9);
    void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);
    void* sub_9bc830(size_t rcx);
    void sub_9bd2e0(void* rcx);
    void sub_e938cb0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_e938d70(void* rcx, void* rdx);
}

// Removed sub_eea6040 declaration since it's an indirect call via register

// Frame layout constants
constexpr uint64_t FRAME_SIZE = 0xD08;
constexpr uint64_t RBP_OFFSET = 0x80;
constexpr uint64_t XMM6_SAVE_OFFSET = 0xC70;
constexpr uint64_t STACK_COOKIE_OFFSET = 0xC68;
constexpr uint64_t STACK_COOKIE_VALUE = 0xFFFFFFFFFFFFFFFEULL;

static_assert(FRAME_SIZE == 0xD08, "FRAME_SIZE mismatch");
static_assert(RBP_OFFSET == 0x80, "RBP_OFFSET mismatch");

// Local slot offsets from rbp
constexpr uint64_t SLOT_C60 = 0xC60;
constexpr uint64_t SLOT_C58 = 0xC58; // arg1 (rcx)
constexpr uint64_t SLOT_C50 = 0xC50;
constexpr uint64_t SLOT_C48 = 0xC48;
constexpr uint64_t SLOT_C40 = 0xC40;
constexpr uint64_t SLOT_C38 = 0xC38;
constexpr uint64_t SLOT_C30 = 0xC30;
constexpr uint64_t SLOT_C28 = 0xC28;
constexpr uint64_t SLOT_C20 = 0xC20;
constexpr uint64_t SLOT_C18 = 0xC18;
constexpr uint64_t SLOT_C10 = 0xC10;
constexpr uint64_t SLOT_C08 = 0xC08;
constexpr uint64_t SLOT_C00 = 0xC00;
constexpr uint64_t SLOT_BF8 = 0xBF8;
constexpr uint64_t SLOT_BF0 = 0xBF0;
constexpr uint64_t SLOT_BE8 = 0xBE8;
constexpr uint64_t SLOT_BD8 = 0xBD8;
constexpr uint64_t SLOT_BC8 = 0xBC8;
constexpr uint64_t SLOT_BC0 = 0xBC0;
constexpr uint64_t SLOT_BB8 = 0xBB8;
constexpr uint64_t SLOT_BB0 = 0xBB0;
constexpr uint64_t SLOT_BA8 = 0xBA8;
constexpr uint64_t SLOT_BA0 = 0xBA0;
constexpr uint64_t SLOT_B98 = 0xB98;
constexpr uint64_t SLOT_B90 = 0xB90;
constexpr uint64_t SLOT_B88 = 0xB88;
constexpr uint64_t SLOT_B80 = 0xB80;
constexpr uint64_t SLOT_B78 = 0xB78;
constexpr uint64_t SLOT_B70 = 0xB70;
constexpr uint64_t SLOT_B68 = 0xB68;
constexpr uint64_t SLOT_B60 = 0xB60;
constexpr uint64_t SLOT_B58 = 0xB58;
constexpr uint64_t SLOT_B50 = 0xB50;
constexpr uint64_t SLOT_B48 = 0xB48;
constexpr uint64_t SLOT_B40 = 0xB40;
constexpr uint64_t SLOT_B38 = 0xB38;
constexpr uint64_t SLOT_B30 = 0xB30;
constexpr uint64_t SLOT_B28 = 0xB28;
constexpr uint64_t SLOT_B22 = 0xB22;
constexpr uint64_t SLOT_B18 = 0xB18;
constexpr uint64_t SLOT_B10 = 0xB10;
constexpr uint64_t SLOT_B0A = 0xB0A;
constexpr uint64_t SLOT_B00 = 0xB00;
constexpr uint64_t SLOT_AF8 = 0xAF8;
constexpr uint64_t SLOT_AF4 = 0xAF4;
constexpr uint64_t SLOT_AF0 = 0xAF0;
constexpr uint64_t SLOT_AE8 = 0xAE8;
constexpr uint64_t SLOT_AE2 = 0xAE2;
constexpr uint64_t SLOT_AD8 = 0xAD8;
constexpr uint64_t SLOT_ACC = 0xACC;
constexpr uint64_t SLOT_AC8 = 0xAC8;
constexpr uint64_t SLOT_AC0 = 0xAC0;
constexpr uint64_t SLOT_ABA = 0xABA;
constexpr uint64_t SLOT_AB0 = 0xAB0;
constexpr uint64_t SLOT_AA8 = 0xAA8;
constexpr uint64_t SLOT_AA4 = 0xAA4;
constexpr uint64_t SLOT_AA0 = 0xAA0;
constexpr uint64_t SLOT_A98 = 0xA98;
constexpr uint64_t SLOT_A90 = 0xA90;
constexpr uint64_t SLOT_A88 = 0xA88;
constexpr uint64_t SLOT_A80 = 0xA80;
constexpr uint64_t SLOT_A78 = 0xA78;
constexpr uint64_t SLOT_A70 = 0xA70;
constexpr uint64_t SLOT_A68 = 0xA68;
constexpr uint64_t SLOT_A60 = 0xA60;
constexpr uint64_t SLOT_A58 = 0xA58;
constexpr uint64_t SLOT_A48 = 0xA48;
constexpr uint64_t SLOT_A38 = 0xA38;
constexpr uint64_t SLOT_A28 = 0xA28;
constexpr uint64_t SLOT_A18 = 0xA18;
constexpr uint64_t SLOT_A10 = 0xA10;
constexpr uint64_t SLOT_A08 = 0xA08;
constexpr uint64_t SLOT_A00 = 0xA00;
constexpr uint64_t SLOT_9F8 = 0x9F8;
constexpr uint64_t SLOT_9C8 = 0x9C8;
constexpr uint64_t SLOT_9C0 = 0x9C0;
constexpr uint64_t SLOT_9B8 = 0x9B8;
constexpr uint64_t SLOT_9B0 = 0x9B0;
constexpr uint64_t SLOT_9A0 = 0x9A0;
constexpr uint64_t SLOT_990 = 0x990;
constexpr uint64_t SLOT_980 = 0x980;
constexpr uint64_t SLOT_970 = 0x970;
constexpr uint64_t SLOT_960 = 0x960;
constexpr uint64_t SLOT_950 = 0x950;
constexpr uint64_t SLOT_940 = 0x940;
constexpr uint64_t SLOT_930 = 0x930;
constexpr uint64_t SLOT_920 = 0x920;
constexpr uint64_t SLOT_91D = 0x91D;
constexpr uint64_t SLOT_91C = 0x91C;
constexpr uint64_t SLOT_914 = 0x914;
constexpr uint64_t SLOT_910 = 0x910;
constexpr uint64_t SLOT_90C = 0x90C;
constexpr uint64_t SLOT_904 = 0x904;
constexpr uint64_t SLOT_8FC = 0x8FC;
constexpr uint64_t SLOT_8FA = 0x8FA;
constexpr uint64_t SLOT_8F2 = 0x8F2;
constexpr uint64_t SLOT_8EC = 0x8EC;
constexpr uint64_t SLOT_8E8 = 0x8E8;
constexpr uint64_t SLOT_8E4 = 0x8E4;
constexpr uint64_t SLOT_8DC = 0x8DC;
constexpr uint64_t SLOT_8D8 = 0x8D8;
constexpr uint64_t SLOT_8C8 = 0x8C8;
constexpr uint64_t SLOT_8BC = 0x8BC;
constexpr uint64_t SLOT_8B8 = 0x8B8;
constexpr uint64_t SLOT_8B4 = 0x8B4;
constexpr uint64_t SLOT_8B2 = 0x8B2;
constexpr uint64_t SLOT_8B0 = 0x8B0;
constexpr uint64_t SLOT_8AC = 0x8AC;
constexpr uint64_t SLOT_8A8 = 0x8A8;
constexpr uint64_t SLOT_8A4 = 0x8A4;
constexpr uint64_t SLOT_894 = 0x894;
constexpr uint64_t SLOT_890 = 0x890;
constexpr uint64_t SLOT_880 = 0x880;
constexpr uint64_t SLOT_87C = 0x87C;
constexpr uint64_t SLOT_86C = 0x86C;
constexpr uint64_t SLOT_868 = 0x868;
constexpr uint64_t SLOT_858 = 0x858;
constexpr uint64_t SLOT_850 = 0x850;
constexpr uint64_t SLOT_840 = 0x840;
constexpr uint64_t SLOT_83C = 0x83C;
constexpr uint64_t SLOT_82C = 0x82C;
constexpr uint64_t SLOT_828 = 0x828;
constexpr uint64_t SLOT_818 = 0x818;
constexpr uint64_t SLOT_810 = 0x810;
constexpr uint64_t SLOT_808 = 0x808;
constexpr uint64_t SLOT_800 = 0x800;
constexpr uint64_t SLOT_7FC = 0x7FC;
constexpr uint64_t SLOT_7EC = 0x7EC;
constexpr uint64_t SLOT_7E8 = 0x7E8;
constexpr uint64_t SLOT_7D8 = 0x7D8;
constexpr uint64_t SLOT_7D4 = 0x7D4;
constexpr uint64_t SLOT_7C4 = 0x7C4;
constexpr uint64_t SLOT_7BC = 0x7BC;
constexpr uint64_t SLOT_7AC = 0x7AC;
constexpr uint64_t SLOT_7A8 = 0x7A8;
constexpr uint64_t SLOT_798 = 0x798;
constexpr uint64_t SLOT_794 = 0x794;
constexpr uint64_t SLOT_784 = 0x784;
constexpr uint64_t SLOT_780 = 0x780;
constexpr uint64_t SLOT_778 = 0x778;
constexpr uint64_t SLOT_770 = 0x770;
constexpr uint64_t SLOT_760 = 0x760;
constexpr uint64_t SLOT_758 = 0x758;
constexpr uint64_t SLOT_750 = 0x750;
constexpr uint64_t SLOT_748 = 0x748;
constexpr uint64_t SLOT_740 = 0x740;
constexpr uint64_t SLOT_738 = 0x738;
constexpr uint64_t SLOT_728 = 0x728;
constexpr uint64_t SLOT_720 = 0x720;
constexpr uint64_t SLOT_710 = 0x710;
constexpr uint64_t SLOT_700 = 0x700;
constexpr uint64_t SLOT_6E0 = 0x6E0;
constexpr uint64_t SLOT_6D0 = 0x6D0;
constexpr uint64_t SLOT_6C8 = 0x6C8;
constexpr uint64_t SLOT_6B8 = 0x6B8;
constexpr uint64_t SLOT_6A8 = 0x6A8;
constexpr uint64_t SLOT_6A0 = 0x6A0;
constexpr uint64_t SLOT_690 = 0x690;
constexpr uint64_t SLOT_680 = 0x680;
constexpr uint64_t SLOT_678 = 0x678;
constexpr uint64_t SLOT_668 = 0x668;
constexpr uint64_t SLOT_658 = 0x658;
constexpr uint64_t SLOT_650 = 0x650;
constexpr uint64_t SLOT_640 = 0x640;
constexpr uint64_t SLOT_630 = 0x630;
constexpr uint64_t SLOT_628 = 0x628;
constexpr uint64_t SLOT_620 = 0x620;
constexpr uint64_t SLOT_5E8 = 0x5E8;
constexpr uint64_t SLOT_350 = 0x350;
constexpr uint64_t SLOT_348 = 0x348;
constexpr uint64_t SLOT_340 = 0x340;
constexpr uint64_t SLOT_338 = 0x338;
constexpr uint64_t SLOT_330 = 0x330;
constexpr uint64_t SLOT_328 = 0x328;
constexpr uint64_t SLOT_2B0 = 0x2B0;
constexpr uint64_t SLOT_2A8 = 0x2A8;
constexpr uint64_t SLOT_2A0 = 0x2A0;
constexpr uint64_t SLOT_NEG_58 = (uint64_t)-0x58;
constexpr uint64_t SLOT_NEG_50 = (uint64_t)-0x50;
constexpr uint64_t SLOT_NEG_48 = (uint64_t)-0x48;
constexpr uint64_t SLOT_NEG_40 = (uint64_t)-0x40;
constexpr uint64_t SLOT_NEG_38 = (uint64_t)-0x38;
constexpr uint64_t SLOT_NEG_30 = (uint64_t)-0x30;
constexpr uint64_t SLOT_D08 = 0xD08;
constexpr uint64_t SLOT_D10 = 0xD10;
constexpr uint64_t SLOT_D18 = 0xD18;
constexpr uint64_t SLOT_D20 = 0xD20;
constexpr uint64_t SLOT_D28 = 0xD28;
constexpr uint64_t SLOT_CF0 = 0xCF0;
constexpr uint64_t SLOT_CF8 = 0xCF8;
constexpr uint64_t SLOT_D00 = 0xD00;

// RVA constants
constexpr uint64_t RVA_12AE1B58 = 0x12AE1B58;
constexpr uint64_t RVA_12AE1B60 = 0x12AE1B60;
constexpr uint64_t RVA_12AE1B68 = 0x12AE1B68;
constexpr uint64_t RVA_12AE1B70 = 0x12AE1B70;
constexpr uint64_t RVA_12AE1B78 = 0x12AE1B78;
constexpr uint64_t RVA_12AE1B80 = 0x12AE1B80;
constexpr uint64_t RVA_12AE1B88 = 0x12AE1B88;
constexpr uint64_t RVA_12AE1B98 = 0x12AE1B98;
constexpr uint64_t RVA_12AE1BA0 = 0x12AE1BA0;
constexpr uint64_t RVA_12AE1BA8 = 0x12AE1BA8;
constexpr uint64_t RVA_1233E1A8 = 0x1233E1A8;
constexpr uint64_t RVA_128767C8 = 0x128767C8;
constexpr uint64_t RVA_EFD3400 = 0xEFD3400;
constexpr uint64_t RVA_F09A740 = 0xF09A740;
constexpr uint64_t RVA_F25C7F0 = 0xF25C7F0;
constexpr uint64_t RVA_F44B2C0 = 0xF44B2C0;
constexpr uint64_t RVA_F44B2E0 = 0xF44B2E0;
constexpr uint64_t RVA_F44B310 = 0xF44B310;
constexpr uint64_t RVA_F441220 = 0xF441220;
constexpr uint64_t RVA_F5B67DB = 0xF5B67DB;
constexpr uint64_t RVA_F99FFA0 = 0xF99FFA0;
constexpr uint64_t RVA_F9A8C78 = 0xF9A8C78;
constexpr uint64_t RVA_F563B27 = 0xF563B27;
constexpr uint64_t RVA_F549A53 = 0xF549A53;
constexpr uint64_t RVA_F5182C0 = 0xF5182C0;
constexpr uint64_t RVA_F7E41CA = 0xF7E41CA;
constexpr uint64_t SLOT_268 = 0x268;
constexpr uint64_t SLOT_AD0 = 0xAD0;
constexpr uint64_t SLOT_BE0 = 0xBE0;
constexpr uint64_t SLOT_C68 = 0xC68;
constexpr uint64_t SLOT_C70 = 0xC70;
constexpr uint64_t SLOT_730 = 0x730;
constexpr uint64_t SLOT_6F0 = 0x6F0;

// Main function signature (12 parameters: rcx, rdx, r8, r9 + 8 stack args)
void sub_bc8a380(
    uintptr_t arg1,
    uintptr_t arg2,
    uintptr_t arg3,
    uintptr_t arg4,
    uintptr_t arg5,
    uintptr_t arg6,
    uintptr_t arg7,
    uintptr_t arg8,
    uintptr_t arg9,
    uintptr_t arg10,
    uintptr_t arg11,
    uintptr_t arg12
);

static_assert(sizeof(uintptr_t) == 8, "64-bit architecture required");

} // namespace native